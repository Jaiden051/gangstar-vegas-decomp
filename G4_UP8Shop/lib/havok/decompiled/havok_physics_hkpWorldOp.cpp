#include "Core/Utils/DecompTypes.h"
#include "havok_physics_hkpWorldOp.h"













// recovered bodies (sources/Recovered)
extern "C" void g4r_174c150(void);
extern "C" void g4r_174c710(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_174d0e0(void);
extern "C" void g4r_1751190(void);
extern "C" void g4r_1779e00(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_174d0e0(void);
extern "C" void g4r_1751190(void);
extern "C" void g4r_1779e00(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_174b990(void);
extern "C" void g4r_17785b0(void);

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::updateEntityBP  (binary VA: 0x174b9d0)
// Original: hkpWorldOperationUtil::updateEntityBP
// ----------------------------------------------------------------------------
hkpWorldOperationUtil::Self * hkpWorldOperationUtil::updateEntityBP(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  hkpWorld::Self *v2;
  int v3;
  char v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  hkLifoAllocator::Self **v14;
  int v15;
  char *v16;
  int v17;
  int v18;
  hkLifoAllocator::Self *v19;
  signed int v20;
  int v21;
  hkLifoAllocator::Self *v22;
  signed int v23;
  hkpWorldOperationUtil::Self *result;
  char *v25;
  hkLifoAllocator::Self *v26;
  signed int v27;
  int v28;
  typedef unsigned int _g4_t_v29;
  typedef hkLifoAllocator::Self *_g4_t_v30;
  typedef unsigned int _g4_t_v31;
  typedef hkLifoAllocator::Self **_g4_t_address;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef signed int _g4_t_v35;
  typedef char *_g4_t_v36;
  typedef char *_g4_t_v37;
  typedef char *_g4_t_v38;
  typedef int _g4_t_v39;
  typedef signed int _g4_t_v40;
  typedef char *_g4_t_v41;
  typedef int _g4_t_v42;
  typedef char *_g4_t_v43;
  typedef int _g4_t_v44;
  typedef signed int _g4_t_v45;
  typedef char *_g4_t_v46;
  typedef int _g4_t_v47;
  typedef uint32_t _g4_t_v48[11];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (4u + sizeof(_g4_t_v29)) > _g4_s0 ? (4u + sizeof(_g4_t_v29)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v30)) > _g4_s1 ? (4u + sizeof(_g4_t_v30)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v31)) > _g4_s2 ? (8u + sizeof(_g4_t_v31)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_address)) > _g4_s3 ? (8u + sizeof(_g4_t_address)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v33)) > _g4_s4 ? (12u + sizeof(_g4_t_v33)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v34)) > _g4_s5 ? (12u + sizeof(_g4_t_v34)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v35)) > _g4_s6 ? (12u + sizeof(_g4_t_v35)) : _g4_s6,
    _g4_s8 = (12u + sizeof(_g4_t_v36)) > _g4_s7 ? (12u + sizeof(_g4_t_v36)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v37)) > _g4_s8 ? (28u + sizeof(_g4_t_v37)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v38)) > _g4_s9 ? (32u + sizeof(_g4_t_v38)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v39)) > _g4_s10 ? (36u + sizeof(_g4_t_v39)) : _g4_s10,
    _g4_s12 = (40u + sizeof(_g4_t_v40)) > _g4_s11 ? (40u + sizeof(_g4_t_v40)) : _g4_s11,
    _g4_s13 = (44u + sizeof(_g4_t_v41)) > _g4_s12 ? (44u + sizeof(_g4_t_v41)) : _g4_s12,
    _g4_s14 = (48u + sizeof(_g4_t_v42)) > _g4_s13 ? (48u + sizeof(_g4_t_v42)) : _g4_s13,
    _g4_s15 = (64u + sizeof(_g4_t_v43)) > _g4_s14 ? (64u + sizeof(_g4_t_v43)) : _g4_s14,
    _g4_s16 = (68u + sizeof(_g4_t_v44)) > _g4_s15 ? (68u + sizeof(_g4_t_v44)) : _g4_s15,
    _g4_s17 = (72u + sizeof(_g4_t_v45)) > _g4_s16 ? (72u + sizeof(_g4_t_v45)) : _g4_s16,
    _g4_s18 = (76u + sizeof(_g4_t_v46)) > _g4_s17 ? (76u + sizeof(_g4_t_v46)) : _g4_s17,
    _g4_s19 = (80u + sizeof(_g4_t_v47)) > _g4_s18 ? (80u + sizeof(_g4_t_v47)) : _g4_s18,
    _g4_s20 = (96u + sizeof(_g4_t_v48)) > _g4_s19 ? (96u + sizeof(_g4_t_v48)) : _g4_s19
  };
  alignas(16) uint8_t _g4_sf[_g4_s20];
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 4u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 4u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 8u);
  _g4_t_address &address = *reinterpret_cast<_g4_t_address *>(_g4_sf + 8u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 12u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 12u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 12u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 12u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 28u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 32u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 36u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 40u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 44u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 48u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 64u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 68u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 72u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 76u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 80u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 96u);

  if ( *((uint32_t *)self + 35) != 0 )
  {
    LOBYTE(v48[0]) = 3;
    v48[1] = (uint32_t)(uintptr_t)(a2);
    return (hkpWorldOperationUtil::Self *)hkpWorld::queueOperation((int)(uintptr_t)(self), (int)(uintptr_t)(v48));
  }
  v2 = a2;
  v3 = *((uint32_t *)a2 + 4);
  *((uint32_t *)self + 35) = 1;
  if ( v3 == 0 )
  {
    *((uint32_t *)self + 35) = 0;
LABEL_36:
    result = self;
    if ( *((uint8_t *)self + 148) == 0 )
    {
      if ( *((uint32_t *)self + 33) != 0 )
      {
        hkpWorld::internal_executePendingOperations(self);
        result = self;
      }
      if ( *((uint32_t *)result + 39) == 1 && *((uint32_t *)result + 34) != 0 )
        return (hkpWorldOperationUtil::Self *)hkpWorld::internal_executePendingBodyOperations(result);
    }
    return result;
  }
  v29 = *((uint32_t *)v2 + 16);
  v31 = *((uint32_t *)v2 + 12);
  if ( v31 > v29 )
  {
    hkpEntityAabbUtil::entityBatchRecalcAabb(*((uint32_t *)self + 28), &a2, 1);
    v31 = *((uint32_t *)v2 + 12);
    v29 = *((uint32_t *)v2 + 16);
  }
  v4 = *((uint8_t *)v2 + 63);
  v5 = *((uint32_t *)v2 + 13);
  v6 = *((uint8_t *)v2 + 61);
  v38 = nullptr;
  v39 = 0;
  v7 = *((uint8_t *)v2 + 62);
  v8 = v5 - (v6 << ((v4) & 31));
  v9 = *((uint32_t *)v2 + 14);
  v40 = 0x80000000;
  v33 = v9 - (v7 << ((v4) & 31));
  v10 = *((uint8_t *)v2 + 60);
  v48[1] = v8;
  v48[0] = v31 - (v10 << ((v4) & 31));
  v48[2] = v33;
  v11 = *((uint8_t *)v2 + 76);
  v12 = *((uint32_t *)v2 + 17) + (*((uint8_t *)v2 + 77) << ((v4) & 31));
  v48[6] = *((uint32_t *)v2 + 18) + (*((uint8_t *)v2 + 78) << ((v4) & 31));
  v48[4] = v29 + (v11 << ((v4) & 31));
  v48[5] = v12;
  v42 = *((uint32_t *)self + 218);
  v13 = v42;
  if ( v42 != 0 )
  {
    address = (hkLifoAllocator::Self **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
    v35 = (8 * v42 + 127) & 0xFFFFFF80;
    v30 = *address;
    v25 = *((char **)*address + 3);
    if ( v35 <= (int32_t)(*((uint32_t *)*address + 2)) && (unsigned int)(uintptr_t)(&v25[v35]) <= *((uint32_t *)*address + 4) )
      *((uint32_t *)v30 + 3) = (uint32_t)(uintptr_t)(&v25[v35]);
    else
      v25 = (char *)hkLifoAllocator::allocateFromNewSlab(v30, v35);
    v38 = v25;
    v40 = v13 | 0x80000000;
    v41 = v25;
    v43 = nullptr;
    v44 = 0;
    v45 = 0x80000000;
    v47 = *((uint32_t *)self + 218);
    v15 = v47;
    if ( v47 != 0 )
    {
      v26 = *address;
      v27 = (8 * v47 + 127) & 0xFFFFFF80;
      v36 = *((char **)*address + 3);
      if ( v27 <= (int32_t)(*((uint32_t *)*address + 2))
        && (unsigned int)(v28 = v27 + *((uint32_t *)*address + 3)) <= *((uint32_t *)v26 + 4) )
      {
        *((uint32_t *)v26 + 3) = v28;
        v16 = v36;
      }
      else
      {
        v16 = (char *)hkLifoAllocator::allocateFromNewSlab(v26, (8 * v47 + 127) & 0xFFFFFF80);
        v15 = v47;
      }
      v14 = address;
    }
    else
    {
      v14 = address;
      v16 = nullptr;
    }
  }
  else
  {
    v14 = (hkLifoAllocator::Self **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
    v38 = nullptr;
    v40 = 0x80000000;
    v41 = nullptr;
    v44 = 0;
    v47 = 0;
    v15 = 0;
    v16 = nullptr;
  }
  v43 = v16;
  v46 = v16;
  v45 = v15 | 0x80000000;
  v37 = (char *)v2 + 36;
  (*(void (**)(uint32_t, char **, uint32_t *, int, char **, char **))(**((uint32_t **)self + 22) + 56))(
    *((uint32_t *)self + 22),
    &v37,
    v48,
    1,
    &v38,
    &v43);
  if ( v44 + v39 > 0 )
  {
    hkpTypedBroadPhaseDispatcher::removeDuplicates(&v38, &v43);
    hkpTypedBroadPhaseDispatcher::removePairs(*((uint32_t *)self + 23), v43, v44);
    v17 = 0;
    if ( *((uint32_t *)self + 29) != 0 )
      v17 = *((uint32_t *)self + 29) + 8;
    hkpTypedBroadPhaseDispatcher::addPairs(*((uint32_t *)self + 23), v38, v39, v17);
  }
  v18 = 0;
  if ( v43 != v46 )
    v18 = v44;
  v44 = v18;
  v19 = *v14;
  v20 = (8 * v47 + 127) & 0xFFFFFF80;
  if ( v20 > (int32_t)(*((uint32_t *)*v14 + 2)) || *((char **)v19 + 3) != &v46[v20] || v46 == *((char **)v19 + 5) )
    hkLifoAllocator::slowBlockFree(v19, v46, (8 * v47 + 127) & 0xFFFFFF80);
  else
    *((uint32_t *)v19 + 3) = (uint32_t)(uintptr_t)(v46);
  v44 = 0;
  if ( v45 >= 0 )
    (*(void (**)(uint32_t *, char *, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v43,
      8 * v45);
  v21 = 0;
  if ( v38 != v41 )
    v21 = v39;
  v39 = v21;
  v45 = 0x80000000;
  v22 = *v14;
  v23 = (8 * v42 + 127) & 0xFFFFFF80;
  v43 = nullptr;
  if ( v23 > (int32_t)(*((uint32_t *)v22 + 2)) || *((char **)v22 + 3) != &v41[v23] || v41 == *((char **)v22 + 5) )
    hkLifoAllocator::slowBlockFree(v22, v41, (8 * v42 + 127) & 0xFFFFFF80);
  else
    *((uint32_t *)v22 + 3) = (uint32_t)(uintptr_t)(v41);
  v39 = 0;
  if ( v40 >= 0 )
    (*(void (**)(uint32_t *, char *, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      v38,
      8 * v40);
  v34 = *((uint32_t *)self + 35);
  result = (hkpWorldOperationUtil::Self *)(v34 - 1);
  *((uint32_t *)self + 35) = v34 - 1;
  if ( v34 == 1 )
    goto LABEL_36;
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::addEntityBP  (binary VA: 0x174bef0)
// Original: hkpWorldOperationUtil::addEntityBP
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::addEntityBP(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  hkpWorld::Self *v2;
  int result;
  int v4;
  int v5;
  char *v6;
  int v7;
  int v8;
  int v9;
  signed int v10;
  hkLifoAllocator::Self *v11;
  hkLifoAllocator::Self **address;
  hkLifoAllocator::Self *v13;
  typedef int _g4_t_v14;
  typedef hkLifoAllocator::Self **_g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef hkLifoAllocator::Self **_g4_t_v19;
  typedef int _g4_t_v20;
  typedef signed int _g4_t_v21;
  typedef char *_g4_t_v22;
  typedef int _g4_t_v23;
  typedef signed int _g4_t_v24;
  typedef char *_g4_t_v25;
  typedef int _g4_t_v26;
  typedef uint32_t _g4_t_v27[11];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_v14)) > _g4_s0 ? (0u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v15)) > _g4_s1 ? (32u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v16)) > _g4_s2 ? (36u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v17)) > _g4_s3 ? (36u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v18)) > _g4_s4 ? (40u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v19)) > _g4_s5 ? (44u + sizeof(_g4_t_v19)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v20)) > _g4_s6 ? (44u + sizeof(_g4_t_v20)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v21)) > _g4_s7 ? (44u + sizeof(_g4_t_v21)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v22)) > _g4_s8 ? (48u + sizeof(_g4_t_v22)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v23)) > _g4_s9 ? (52u + sizeof(_g4_t_v23)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v24)) > _g4_s10 ? (56u + sizeof(_g4_t_v24)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v25)) > _g4_s11 ? (60u + sizeof(_g4_t_v25)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v26)) > _g4_s12 ? (64u + sizeof(_g4_t_v26)) : _g4_s12,
    _g4_s14 = (80u + sizeof(_g4_t_v27)) > _g4_s13 ? (80u + sizeof(_g4_t_v27)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 0u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 32u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 36u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 36u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 40u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 44u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 44u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 44u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 48u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 52u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 56u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 60u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 64u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 80u);

  v2 = a2;
  result = *((uint32_t *)a2 + 4);
  if ( result != 0 )
  {
    v4 = *((uint32_t *)self + 218);
    v22 = nullptr;
    v23 = 0;
    v24 = 0x80000000;
    v26 = v4;
    if ( v4 != 0 )
    {
      v20 = v4;
      address = (hkLifoAllocator::Self **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
      v13 = *address;
      v5 = v20;
      v15 = address;
      v21 = (8 * v20 + 127) & 0xFFFFFF80;
      v16 = *((uint32_t *)*address + 3);
      v18 = v16;
      if ( v21 <= (int32_t)(*((uint32_t *)*address + 2)) && (unsigned int)(v21 + v16) <= *((uint32_t *)v13 + 4) )
      {
        *((uint32_t *)v13 + 3) = v21 + v16;
      }
      else
      {
        v17 = v5;
        v18 = hkLifoAllocator::allocateFromNewSlab(v13, v21);
        v5 = v17;
      }
      v19 = v15;
      v6 = (char *)v18;
    }
    else
    {
      v19 = (hkLifoAllocator::Self **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
      v5 = 0;
      v6 = nullptr;
    }
    v22 = v6;
    v25 = v6;
    v14 = *((uint32_t *)self + 28);
    v24 = v5 | 0x80000000;
    hkpEntityAabbUtil::entityBatchRecalcAabb(v14, &a2, 1);
    v27[0] = *((uint32_t *)a2 + 12);
    v27[1] = *((uint32_t *)a2 + 13);
    v27[2] = *((uint32_t *)a2 + 14);
    v27[3] = *((uint32_t *)a2 + 15);
    v27[4] = *((uint32_t *)a2 + 16);
    v27[5] = *((uint32_t *)a2 + 17);
    v7 = *((uint32_t *)a2 + 19);
    v27[6] = *((uint32_t *)a2 + 18);
    v27[7] = v7;
    (*(void (**)(uint32_t, int, uint32_t *, char **, uint32_t))(**((uint32_t **)self + 22) + 28))(
      *((uint32_t *)self + 22),
      (int)(uintptr_t)(v2) + 36,
      v27,
      &v22,
      0);
    if ( v23 > 0 )
    {
      v8 = 0;
      if ( *((uint32_t *)self + 29) != 0 )
        v8 = *((uint32_t *)self + 29) + 8;
      hkpTypedBroadPhaseDispatcher::addPairs(*((uint32_t *)self + 23), v22, v23, v8);
    }
    v9 = 0;
    if ( v22 != v25 )
      v9 = v23;
    v23 = v9;
    v10 = (8 * v26 + 127) & 0xFFFFFF80;
    v11 = *v19;
    if ( v10 > (int32_t)(*((uint32_t *)*v19 + 2)) || *((char **)v11 + 3) != &v25[v10] || v25 == *((char **)v11 + 5) )
      hkLifoAllocator::slowBlockFree(v11, v25, (8 * v26 + 127) & 0xFFFFFF80);
    else
      *((uint32_t *)v11 + 3) = (uint32_t)(uintptr_t)(v25);
    result = v24;
    v23 = 0;
    if ( v24 >= 0 )
      return (*(int (**)(uint32_t *, char *, int))(hkContainerHeapAllocator::s_alloc + 20))(
               (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
               v22,
               8 * v24);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::addPhantomBP  (binary VA: 0x174c150)
// Original: hkpWorldOperationUtil::addPhantomBP
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::addPhantomBP(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2, hkpPhantom::Self *a3, char *a4, int a5, int a6, char *a7, int a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174c150)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::addEntitySI  (binary VA: 0x174c350)
// Original: hkpWorldOperationUtil::addEntitySI
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::addEntitySI(hkpSimulationIsland::Self **a1, hkpEntity::Self *a2, int a3)
{
  hkpEntity::Self *v3;
  bool v4;
  int v5;
  int result;
  int v7;
  int i;
  int v9;
  int v10;
  int address;
  uint32_t *v12;
  int v13;
  int v14;
  int v15;
  uint32_t *v16;

  v3 = a2;
  v4 = *((uint8_t *)a2 + 232) == 5;
  *((uint32_t *)a2 + 2) = (uint32_t)(uintptr_t)(a1);
  if ( v4 )
    return hkpSimulationIsland::internalAddEntity(a1[8], a2);
  if ( *((uint8_t *)a1 + 196) == 0 )
  {
    v5 = *(uint32_t *)a1[10];
LABEL_4:
    hkpSimulationIsland::internalAddEntity((hkpSimulationIsland::Self *)v5, v3);
    result = *((uint32_t *)v3 + 52);
    *(uint8_t *)(v5 + 36) = result;
    return result;
  }
  if ( a3 != 1 )
  {
    v16 = (uint32_t *)(a1 + 13);
    goto LABEL_18;
  }
  v16 = (uint32_t *)(a1 + 10);
  if ( (int)(uintptr_t)(a1[44]) <= 4 )
  {
LABEL_18:
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v5 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
           *(uint32_t *)(*(uint32_t *)address + 44),
           132);
    hkpSimulationIsland::Construct((hkpSimulationIsland::Self *)v5, (hkpWorld::Self *)a1);
    *(uint8_t *)(v5 + 38) = (a3 == 1) | (4 * (a3 == 1)) | *(uint8_t *)(v5 + 38) & 0xF0;
    v12 = v16;
    v13 = v16[1];
    *(uint16_t *)(v5 + 32) = v13;
    *(uint8_t *)(v5 + 36) = v13;
    v14 = v16[1];
    if ( v14 == (v16[2] & 0x3FFFFFFF) )
    {
      hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, (hkMemoryAllocator::Self *)v16, 4, v15);
      v14 = v16[1];
      v12 = v16;
    }
    *(uint32_t *)(*v12 + 4 * v14) = v5;
    ++v12[1];
    goto LABEL_4;
  }
  v7 = (int)(uintptr_t)(a1[11]) - 1;
  for ( i = 4 * v7; ; i -= 4 )
  {
    if ( v7 < 0 )
    {
      v3 = a2;
      goto LABEL_18;
    }
    v9 = *(uint32_t *)((char *)a1[10] + i);
    if ( v9 != 0 )
    {
      v10 = *(uint32_t *)(v9 + 28);
      if ( (*(uint8_t *)(v9 + 38) & 0xC) != 0 )
      {
        if ( (int32_t)*(uint32_t *)(v9 + 80) >= v10 )
          v10 = *(uint32_t *)(v9 + 80);
        if ( (int)(uintptr_t)(a1[44]) > v10 + 4 )
          break;
      }
    }
    --v7;
  }
  *(uint8_t *)(v9 + 37) = *(uint8_t *)(v9 + 37) & 0xF3 | 4;
  return hkpSimulationIsland::internalAddEntity((hkpSimulationIsland::Self *)v9, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeEntityBP  (binary VA: 0x174c500)
// Original: hkpWorldOperationUtil::removeEntityBP
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::removeEntityBP(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  hkpWorld::Self *v2;
  int result;
  int v4;
  int v5;
  char *v6;
  int v7;
  int v8;
  hkLifoAllocator::Self *v9;
  signed int v10;
  hkLifoAllocator::Self **address;
  hkLifoAllocator::Self *v12;
  typedef hkLifoAllocator::Self **_g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef hkLifoAllocator::Self **_g4_t_v17;
  typedef int _g4_t_v18;
  typedef signed int _g4_t_v19;
  typedef char *_g4_t_v20;
  typedef int _g4_t_v21;
  typedef signed int _g4_t_v22;
  typedef char *_g4_t_v23;
  typedef int _g4_t_v24;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v13)) > _g4_s0 ? (0u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v14)) > _g4_s1 ? (4u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v15)) > _g4_s2 ? (4u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v16)) > _g4_s3 ? (8u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v17)) > _g4_s4 ? (12u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v18)) > _g4_s5 ? (12u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v19)) > _g4_s6 ? (12u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v20)) > _g4_s7 ? (16u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_v21)) > _g4_s8 ? (20u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (24u + sizeof(_g4_t_v22)) > _g4_s9 ? (24u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_v23)) > _g4_s10 ? (28u + sizeof(_g4_t_v23)) : _g4_s10,
    _g4_s12 = (32u + sizeof(_g4_t_v24)) > _g4_s11 ? (32u + sizeof(_g4_t_v24)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 0u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 4u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 12u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 16u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 20u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 24u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 28u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 32u);

  v2 = a2;
  result = *((uint32_t *)a2 + 4);
  if ( result != 0 )
  {
    (*(void (**)(uint32_t, hkpWorld::Self **, int, hkpWorldOperationUtil::Self *, int))(**((uint32_t **)self + 2) + 56))(
      *((uint32_t *)self + 2),
      &a2,
      1,
      self,
      1);
    v4 = *((uint32_t *)self + 218);
    v20 = nullptr;
    v21 = 0;
    v22 = 0x80000000;
    v24 = v4;
    if ( v4 != 0 )
    {
      v18 = v4;
      address = (hkLifoAllocator::Self **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
      v12 = *address;
      v5 = v18;
      v13 = address;
      v19 = (8 * v18 + 127) & 0xFFFFFF80;
      v14 = *((uint32_t *)*address + 3);
      v16 = v14;
      if ( v19 <= (int32_t)(*((uint32_t *)*address + 2)) && (unsigned int)(v19 + v14) <= *((uint32_t *)v12 + 4) )
      {
        *((uint32_t *)v12 + 3) = v19 + v14;
      }
      else
      {
        v15 = v5;
        v16 = hkLifoAllocator::allocateFromNewSlab(v12, v19);
        v5 = v15;
      }
      v17 = v13;
      v6 = (char *)v16;
    }
    else
    {
      v17 = (hkLifoAllocator::Self **)_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE);
      v5 = 0;
      v6 = nullptr;
    }
    v20 = v6;
    v23 = v6;
    v7 = *((uint32_t *)self + 22);
    v22 = v5 | 0x80000000;
    G4_VCALL<void>(v7, 40, (int)(uintptr_t)(v2) + 36, &v20);
    if ( v21 > 0 )
      hkpTypedBroadPhaseDispatcher::removePairs(*((uint32_t *)self + 23), v20, v21);
    v8 = 0;
    if ( v20 != v23 )
      v8 = v21;
    v9 = *v17;
    v21 = v8;
    v10 = (8 * v24 + 127) & 0xFFFFFF80;
    if ( v10 > (int32_t)(*((uint32_t *)v9 + 2)) || *((char **)v9 + 3) != &v23[v10] || v23 == *((char **)v9 + 5) )
      hkLifoAllocator::slowBlockFree(v9, v23, (8 * v24 + 127) & 0xFFFFFF80);
    else
      *((uint32_t *)v9 + 3) = (uint32_t)(uintptr_t)(v23);
    result = v22;
    v21 = 0;
    if ( v22 >= 0 )
      return (*(int (**)(uint32_t *, char *, int))(hkContainerHeapAllocator::s_alloc + 20))(
               (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
               v20,
               8 * v22);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removePhantomBP  (binary VA: 0x174c710)
// Original: hkpWorldOperationUtil::removePhantomBP
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::removePhantomBP(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2, hkpPhantom::Self *a3, int a4, int a5, int a6, char *a7, int a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_174c710)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeAttachedActionsFromFixedIsland  (binary VA: 0x174c8c0)
// Original: hkpWorldOperationUtil::removeAttachedActionsFromFixedIsland
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::removeAttachedActionsFromFixedIsland(int a1, int a2, hkMemoryAllocator::Self *a3)
{
  int v3;
  int result;
  int v5;
  int v6;
  unsigned int count;
  int v8;
  int v9;
  int v10;
  int32_t v11; // kr00_4
  int v12;
  pthread_mutex_t *mutex;
  int v14;

  v3 = 0;
  result = *(uint16_t *)(a2 + 524);
  if ( (uint16_t)result != 0 )
  {
    do
    {
      v5 = *(uint32_t *)(*(uint32_t *)(a2 + 520) + 4 * v3);
      if ( *(uint32_t *)(v5 + 12) == *(uint32_t *)(a1 + 32) )
      {
        v6 = *((uint32_t *)a3 + 1);
        if ( v6 == (*((uint32_t *)a3 + 2) & 0x3FFFFFFF) )
        {
          hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, a3, 4, v12);
          v6 = *((uint32_t *)a3 + 1);
        }
        *(uint32_t *)(*(uint32_t *)a3 + 4 * v6) = v5;
        ++*((uint32_t *)a3 + 1);
        if ( *(uint16_t *)(v5 + 6) != 0 )
        {
          do
          {
            v11 = *(uint32_t *)(v5 + 4);
            HIWORD(v10) = HIWORD(v11);
            LOWORD(v10) = 0;
          }
          while ( v11 != __sync_val_compare_and_swap(
                           (volatile int32_t *)(v5 + 4),
                           v11,
                           v10 | (uint16_t)(v11 + 1)) );
        }
        hkpSimulationIsland::removeAction(*(hkpSimulationIsland::Self **)(a1 + 32), (hkpAction::Self *)v5);
        *(uint8_t *)(*(uint32_t *)(a1 + 32) + 37) = *(uint8_t *)(*(uint32_t *)(a1 + 32) + 37) & 0xCF | 0x10;
        v14 = *(uint32_t *)(a1 + 32);
        mutex = *(pthread_mutex_t **)(a1 + 188);
        count = ((int32_t *)(mutex))[1];
        if ( count != 0 )
        {
          while ( pthread_mutex_trylock(mutex) != 0 )
          {
            if ( --count == 0 )
              goto LABEL_16;
          }
        }
        else
        {
LABEL_16:
          if ( pthread_mutex_lock(mutex) != 0 )
          {
            printf("%s:%d:%s\n", "../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h", 59, "lockMutexWithSpinCount");
            perror("pthread_mutex_lock(&mutex)");
            __builtin_debugtrap();
          }
        }
        if ( *(uint16_t *)(v14 + 34) == 0xFFFF )
        {
          v8 = v14;
          *(uint16_t *)(v14 + 34) = *(uint32_t *)(a1 + 68);
          v9 = *(uint32_t *)(a1 + 68);
          if ( v9 == (*(uint32_t *)(a1 + 72) & 0x3FFFFFFF) )
          {
            hkArrayUtil::reserveMore(
              (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
              (hkMemoryAllocator::Self *)(a1 + 64),
              4,
              v12);
            v8 = v14;
            v9 = *(uint32_t *)(a1 + 68);
          }
          *(uint32_t *)(*(uint32_t *)(a1 + 64) + 4 * v9) = v8;
          ++*(uint32_t *)(a1 + 68);
        }
        if ( pthread_mutex_unlock(*(pthread_mutex_t **)(a1 + 188)) != 0 )
        {
          printf("%s:%d:%s\n", "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl", 38, "leave");
          perror("pthread_mutex_unlock(&m_mutex)");
          __builtin_debugtrap();
        }
        result = *(uint16_t *)(a2 + 524);
      }
      ++v3;
    }
    while ( v3 < (uint16_t)result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeAttachedActionsFromDynamicIsland  (binary VA: 0x174cb50)
// Original: hkpWorldOperationUtil::removeAttachedActionsFromDynamicIsland
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::removeAttachedActionsFromDynamicIsland(int a1, int a2, hkMemoryAllocator::Self *a3)
{
  int result;
  hkpAction::Self *v4;
  int v5;
  int v6;
  int v7;
  pthread_mutex_t *v8;
  unsigned int count;
  int v10;
  int v11;
  int v12;
  int32_t v13; // kr00_4
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int *_g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (12u + sizeof(_g4_t_v14)) > _g4_s0 ? (12u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v15)) > _g4_s1 ? (28u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v16)) > _g4_s2 ? (44u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v17)) > _g4_s3 ? (48u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_v18)) > _g4_s4 ? (52u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v19)) > _g4_s5 ? (56u + sizeof(_g4_t_v19)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v20)) > _g4_s6 ? (60u + sizeof(_g4_t_v20)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 28u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 44u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 48u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 52u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 56u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 60u);

  v16 = 0;
  v15 = *(uint32_t *)(a2 + 200);
  result = a2;
  if ( *(uint16_t *)(a2 + 524) != 0 )
  {
    do
    {
      v4 = *(hkpAction::Self **)(*(uint32_t *)(a2 + 520) + 4 * v16);
      v17 = &v20;
      v18 = 0;
      v19 = -2147483632;
      G4_VCALL<void>(v4, 24, &v17);
      if ( v18 <= 0 )
      {
LABEL_11:
        v7 = *((uint32_t *)a3 + 1);
        if ( v7 == (*((uint32_t *)a3 + 2) & 0x3FFFFFFF) )
        {
          hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, a3, 4, v14);
          v7 = *((uint32_t *)a3 + 1);
        }
        *(uint32_t *)(*(uint32_t *)a3 + 4 * v7) = (uint32_t)(uintptr_t)(v4);
        ++*((uint32_t *)a3 + 1);
        if ( *((uint16_t *)v4 + 3) != 0 )
        {
          do
          {
            v13 = *((uint32_t *)v4 + 1);
            HIWORD(v12) = HIWORD(v13);
            LOWORD(v12) = 0;
          }
          while ( v13 != __sync_val_compare_and_swap(
                           (volatile int32_t *)v4 + 1,
                           v13,
                           v12 | (uint16_t)(v13 + 1)) );
        }
        hkpSimulationIsland::removeAction((hkpSimulationIsland::Self *)v15, v4);
        *(uint8_t *)(v15 + 37) = *(uint8_t *)(v15 + 37) & 0xCF | 0x10;
        v8 = *(pthread_mutex_t **)(a1 + 188);
        count = ((int32_t *)(v8))[1];
        if ( count != 0 )
        {
          while ( pthread_mutex_trylock(v8) != 0 )
          {
            if ( --count == 0 )
              goto LABEL_21;
          }
        }
        else
        {
LABEL_21:
          if ( pthread_mutex_lock(v8) != 0 )
          {
            printf("%s:%d:%s\n", "../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h", 59, "lockMutexWithSpinCount");
            perror("pthread_mutex_lock(&mutex)");
            __builtin_debugtrap();
          }
        }
        if ( *(uint16_t *)(v15 + 34) == 0xFFFF )
        {
          v10 = v15;
          *(uint16_t *)(v15 + 34) = *(uint32_t *)(a1 + 68);
          v11 = *(uint32_t *)(a1 + 68);
          if ( v11 == (*(uint32_t *)(a1 + 72) & 0x3FFFFFFF) )
          {
            hkArrayUtil::reserveMore(
              (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
              (hkMemoryAllocator::Self *)(a1 + 64),
              4,
              v14);
            v10 = v15;
            v11 = *(uint32_t *)(a1 + 68);
          }
          *(uint32_t *)(*(uint32_t *)(a1 + 64) + 4 * v11) = v10;
          ++*(uint32_t *)(a1 + 68);
        }
        if ( pthread_mutex_unlock(*(pthread_mutex_t **)(a1 + 188)) != 0 )
        {
          printf("%s:%d:%s\n", "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl", 38, "leave");
          perror("pthread_mutex_unlock(&m_mutex)");
          __builtin_debugtrap();
        }
      }
      else
      {
        v5 = 0;
        while ( 1 )
        {
          v6 = v17[v5];
          if ( *(uint8_t *)(v6 + 232) != 5 && v6 != a2 )
            break;
          if ( ++v5 == v18 )
            goto LABEL_11;
        }
      }
      v18 = 0;
      if ( v19 >= 0 )
        (*(void (**)(uint32_t *, int *, int))(hkContainerHeapAllocator::s_alloc + 20))(
          (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
          v17,
          4 * v19);
      ++v16;
      result = *(uint16_t *)(a2 + 524);
    }
    while ( v16 < result );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::addConstraintToCriticalLockedIsland  (binary VA: 0x174ce40)
// Original: hkpWorldOperationUtil::addConstraintToCriticalLockedIsland
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::addConstraintToCriticalLockedIsland(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  int result;
  hkpWorld::Self *v3;
  hkpConstraintInstance::Self *v4;
  hkpConstraintInstance::Self *v5;

  hkpWorldConstraintUtil::addConstraint(self, a2, v4);
  result = *((uint32_t *)self + 82);
  if ( result != 0 )
    result = hkpWorldCallbackUtil::fireConstraintAdded(self, a2, v5);
  if ( *((uint16_t *)a2 + 18) != 0 )
    return hkpConstraintCallbackUtil::fireConstraintAdded(a2, v3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland  (binary VA: 0x174cea0)
// Original: hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  hkpWorld::Self *v3;
  hkpConstraintInstance::Self *v4;

  if ( *((uint32_t *)self + 82) != 0 )
    hkpWorldCallbackUtil::fireConstraintRemoved(self, a2, v4);
  if ( *((uint16_t *)a2 + 18) != 0 )
    hkpConstraintCallbackUtil::fireConstraintRemoved(a2, v3);
  return (int)(uintptr_t)(hkpWorldConstraintUtil::removeConstraint(a2, v3));
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::addConstraintImmediately  (binary VA: 0x174cf00)
// Original: hkpWorldOperationUtil::addConstraintImmediately
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorldOperationUtil::addConstraintImmediately(hkpWorldCallbackUtil::Self *a1, hkpWorld::Self *a2, int a3)
{
  bool v3;
  hkpWorld::Self *v5;
  hkpConstraintInstance::Self *v6;
  hkpConstraintInstance::Self *v7;

  ++*((uint32_t *)a1 + 35);
  hkpWorldConstraintUtil::addConstraint(a1, a2, v6);
  if ( a3 != 0 )
  {
    if ( *((uint32_t *)a1 + 82) != 0 )
    {
      hkpWorldCallbackUtil::fireConstraintAdded(a1, a2, v7);
      if ( *((uint16_t *)a2 + 18) == 0 )
        goto LABEL_4;
    }
    else if ( *((uint16_t *)a2 + 18) == 0 )
    {
      goto LABEL_4;
    }
    hkpConstraintCallbackUtil::fireConstraintAdded(a2, v5);
  }
LABEL_4:
  v3 = (*((uint32_t *)a1 + 35))-- == 1;
  if ( v3 && *((uint8_t *)a1 + 148) == 0 )
  {
    if ( *((uint32_t *)a1 + 33) != 0 )
      hkpWorld::internal_executePendingOperations(a1);
    if ( *((uint32_t *)a1 + 39) == 1 && *((uint32_t *)a1 + 34) != 0 )
      hkpWorld::internal_executePendingBodyOperations(a1);
  }
  return a2;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeConstraintImmediately  (binary VA: 0x174cfe0)
// Original: hkpWorldOperationUtil::removeConstraintImmediately
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::removeConstraintImmediately(hkpWorldCallbackUtil::Self *a1, hkpWorldConstraintUtil::Self *a2, int a3)
{
  int result;
  bool v4;
  hkpConstraintInstance::Self *v5;
  hkpConstraintInstance::Self *v6;

  *(uint8_t *)(*((uint32_t *)a2 + 2) + 37) = *(uint8_t *)(*((uint32_t *)a2 + 2) + 37) & 0xFC | 1;
  if ( *((uint32_t *)a1 + 35) != 0 )
  {
    if ( a3 != 0 )
    {
      if ( *((uint32_t *)a1 + 82) != 0 )
        hkpWorldCallbackUtil::fireConstraintRemoved(a1, a2, v6);
      if ( *((uint16_t *)a2 + 18) != 0 )
        hkpConstraintCallbackUtil::fireConstraintRemoved(a2, v5);
    }
    return (int)(uintptr_t)(hkpWorldConstraintUtil::removeConstraint(a2, v5));
  }
  else
  {
    *((uint32_t *)a1 + 35) = 1;
    if ( a3 != 0 && *((uint32_t *)a1 + 82) != 0 )
      hkpWorldCallbackUtil::fireConstraintRemoved(a1, a2, v6);
    result = (int)(uintptr_t)(hkpWorldConstraintUtil::removeConstraint(a2, v5));
    v4 = (*((uint32_t *)a1 + 35))-- == 1;
    if ( v4 && *((uint8_t *)a1 + 148) == 0 )
    {
      result = *((uint32_t *)a1 + 33);
      if ( result != 0 )
        result = hkpWorld::internal_executePendingOperations(a1);
      if ( *((uint32_t *)a1 + 39) == 1 )
      {
        result = *((uint32_t *)a1 + 34);
        if ( result != 0 )
          return hkpWorld::internal_executePendingBodyOperations(a1);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::splitSimulationIsland  (binary VA: 0x174d0e0)
// Original: hkpWorldOperationUtil::splitSimulationIsland
// ----------------------------------------------------------------------------
hkLifoAllocator::Self * hkpWorldOperationUtil::splitSimulationIsland(hkpSimulationIsland::Self *a1, hkpWorld::Self *a2, hkMemoryAllocator::Self *a3, uint32_t *a4)
{
  return (hkLifoAllocator::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_174d0e0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::validateWorld  (binary VA: 0x174ee30)
// Original: hkpWorldOperationUtil::validateWorld
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::validateWorld(hkpWorldOperationUtil::Self *self)
{
  int v1;
  int v2;
  hkpSimulationIsland::Self *v3;
  int v4;
  int v5;
  hkpSimulationIsland::Self *v6;

  v1 = *((uint32_t *)self + 11) - 1;
  v2 = 4 * v1;
  if ( v1 >= 0 )
  {
    do
    {
      --v1;
      v3 = *(hkpSimulationIsland::Self **)(*((uint32_t *)self + 10) + v2);
      v2 -= 4;
      hkpSimulationIsland::isValid(v3);
    }
    while ( v1 != -1 );
  }
  v4 = *((uint32_t *)self + 14) - 1;
  v5 = 4 * v4;
  if ( v4 >= 0 )
  {
    do
    {
      --v4;
      v6 = *(hkpSimulationIsland::Self **)(*((uint32_t *)self + 13) + v5);
      v5 -= 4;
      hkpSimulationIsland::isValid(v6);
    }
    while ( v4 != -1 );
  }
  return ((hkpSimulationIsland::isValid(*((hkpSimulationIsland::Self **)self + 8))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeAttachedConstraints  (binary VA: 0x174eec0)
// Original: hkpWorldOperationUtil::removeAttachedConstraints
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::removeAttachedConstraints(int a1, hkMemoryAllocator::Self *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int32_t v7; // kr00_4
  int result;
  int v9;
  int v10;
  int v11;
  int v12;
  int32_t v13; // kr04_4
  int v14;
  int v15;
  int v16;
  hkpWorldCallbackUtil::Self *v17;
  int v18;

  v2 = a1;
  v17 = *(hkpWorldCallbackUtil::Self **)(a1 + 8);
  v15 = *(uint16_t *)(a1 + 172) - 1;
  if ( *(uint16_t *)(a1 + 172) != 0 )
  {
    v3 = 48 * (*(uint16_t *)(a1 + 172) - 1);
    do
    {
      v5 = *(uint32_t *)(*(uint32_t *)(a1 + 168) + v3);
      if ( *(uint16_t *)(v5 + 6) != 0 )
      {
        do
        {
          v7 = *(uint32_t *)(v5 + 4);
          HIWORD(v6) = HIWORD(v7);
          LOWORD(v6) = 0;
        }
        while ( v7 != __sync_val_compare_and_swap(
                        (volatile int32_t *)(v5 + 4),
                        v7,
                        v6 | (uint16_t)(v7 + 1)) );
      }
      hkpWorldOperationUtil::removeConstraintImmediately(v17, (hkpWorldConstraintUtil::Self *)v5, 0);
      v4 = *((uint32_t *)a2 + 1);
      if ( v4 == (*((uint32_t *)a2 + 2) & 0x3FFFFFFF) )
      {
        hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, a2, 4, v14);
        v4 = *((uint32_t *)a2 + 1);
      }
      --v15;
      v3 -= 48;
      *(uint32_t *)(*(uint32_t *)a2 + 4 * v4) = v5;
      ++*((uint32_t *)a2 + 1);
    }
    while ( v15 != -1 );
    v2 = a1;
  }
  v16 = *(uint32_t *)(v2 + 180) - 1;
  result = v16;
  if ( v16 >= 0 )
  {
    v18 = v2;
    v9 = 4 * v16;
    do
    {
      v11 = *(uint32_t *)(*(uint32_t *)(v18 + 176) + v9);
      if ( *(uint16_t *)(v11 + 6) != 0 )
      {
        do
        {
          v13 = *(uint32_t *)(v11 + 4);
          HIWORD(v12) = HIWORD(v13);
          LOWORD(v12) = 0;
        }
        while ( v13 != __sync_val_compare_and_swap(
                         (volatile int32_t *)(v11 + 4),
                         v13,
                         v12 | (uint16_t)(v13 + 1)) );
      }
      hkpWorldOperationUtil::removeConstraintImmediately(v17, (hkpWorldConstraintUtil::Self *)v11, 0);
      v10 = *((uint32_t *)a2 + 1);
      if ( v10 == (*((uint32_t *)a2 + 2) & 0x3FFFFFFF) )
      {
        hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, a2, 4, v14);
        v10 = *((uint32_t *)a2 + 1);
      }
      result = *(uint32_t *)a2;
      --v16;
      v9 -= 4;
      *(uint32_t *)(*(uint32_t *)a2 + 4 * v10) = v11;
      ++*((uint32_t *)a2 + 1);
    }
    while ( v16 != -1 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeAttachedAgentsConnectingTheEntityAndAFixedPartnerEntityPlus  (binary VA: 0x174f080)
// Original: hkpWorldOperationUtil::removeAttachedAgentsConnectingTheEntityAndAFixedPartnerEntityPlus
// ----------------------------------------------------------------------------
char * hkpWorldOperationUtil::removeAttachedAgentsConnectingTheEntityAndAFixedPartnerEntityPlus(int a1, int a2, uint16_t *a3, int a4)
{
  char *result;
  uint32_t *v5;
  int v6;
  unsigned int v7;
  int v8;
  uint32_t *v9;
  int IslandFromAgentEntry;
  unsigned int *v11;
  unsigned int v12;
  int v13;
  int v14;
  uint16_t *v15;
  char *v16;
  char *v17;
  int v18;
  uint32_t *v19;
  uint32_t *v20;

  result = hkpLinkedCollidable::getCollisionEntriesDeterministicUnchecked_ea16d9d90((hkpLinkedCollidable::Self *)(a2 + 16));
  v5 = (uint32_t *)(result);
  if ( *((int *)result + 1) <= 0 )
    return result;
  if ( a4 == 5 )
  {
    v17 = *((char **)result + 1);
    v8 = 0;
    v9 = (uint32_t *)(result);
    while ( 1 )
    {
      v11 = (unsigned int *)(*v9 + 8 * v8);
      v12 = *v11;
      result = (char *)*(uint8_t *)(*v11 + 14);
      if ( *(uint8_t *)(a1 + 2) != (uint8_t)(uintptr_t)(result) )
        goto LABEL_12;
      v13 = *(char *)(v11[1] + 16) + v11[1];
      if ( *(uint8_t *)(v13 + 232) == 5 )
        break;
      v20 = v9;
      v18 = *(char *)(v11[1] + 16) + v11[1];
      IslandFromAgentEntry = hkpWorldAgentUtil::getIslandFromAgentEntry(
                               v12,
                               *(uint32_t *)(a2 + 200),
                               *(uint32_t *)(v13 + 200));
      v9 = v20;
      if ( *(uint32_t *)(a2 + 200) == IslandFromAgentEntry )
      {
        v14 = *(uint32_t *)(v18 + 200);
        if ( *(uint8_t *)(*v11 + 14) == 2 )
          v15 = (uint16_t *)(v14 + 112);
        else
          v15 = (uint16_t *)(v14 + 92);
        v19 = v20;
        hkAgentNnMachine_CopyAndRelinkAgentEntry(v15, *v11);
        goto LABEL_16;
      }
LABEL_11:
      result = (char *)v9[1];
      v17 = result;
LABEL_12:
      if ( ++v8 >= (int)(uintptr_t)(v17) )
        return result;
    }
    v19 = v9;
    hkAgentNnMachine_CopyAndRelinkAgentEntry(a3, v12);
LABEL_16:
    hkAgentNnMachine_InternalDeallocateEntry((uint16_t *)a1, v12);
    v9 = v19;
    goto LABEL_11;
  }
  v6 = 0;
  v16 = *((char **)result + 1);
  do
  {
    while ( 1 )
    {
      result = (char *)(*v5 + 8 * v6);
      v7 = *(uint32_t *)result;
      if ( *(uint8_t *)(a1 + 2) == *(uint8_t *)(*(uint32_t *)result + 14) )
      {
        result = *((char **)result + 1);
        if ( result[result[16] + 232] == 5 )
          break;
      }
      if ( (int)(uintptr_t)(v16) <= ++v6 )
        return result;
    }
    ++v6;
    hkAgentNnMachine_CopyAndRelinkAgentEntry(a3, v7);
    hkAgentNnMachine_InternalDeallocateEntry((uint16_t *)a1, v7);
    result = (char *)v5[1];
    v16 = result;
  }
  while ( (int)(uintptr_t)(result) > v6 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::internalDeactivateIsland  (binary VA: 0x174f200)
// Original: hkpWorldOperationUtil::internalDeactivateIsland
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::internalDeactivateIsland(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  hkpWorld::Self *v2;
  int result;
  int v4;
  int v5;
  hkSweptTransformUtil::Self *v6; // xmm0_4
  hkpWorld::Self *v7;
  int v8;
  int v9;
  hkMotionState::Self *v10;
  int v11;
  int v12;
  hkpWorld::Self *v13;

  v2 = a2;
  if ( (uint8_t)hkRigidMotionUtilCanDeactivateFinal(
                          (char *)self + 480,
                          *((uint32_t *)a2 + 19),
                          *((uint32_t *)a2 + 20),
                          224) != 0 )
  {
    v4 = *((uint32_t *)self + 14);
    if ( v4 == (*((uint32_t *)self + 15) & 0x3FFFFFFF) )
    {
      hkArrayUtil::reserveMore(
        (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
        (hkpWorldOperationUtil::Self *)((char *)self + 52),
        4,
        v11);
      v4 = *((uint32_t *)self + 14);
    }
    *(uint32_t *)(*((uint32_t *)self + 13) + 4 * v4) = (uint32_t)(uintptr_t)(a2);
    ++*((uint32_t *)self + 14);
    *(uint32_t *)(*((uint32_t *)self + 10) + 4 * *((uint16_t *)a2 + 16)) = *(uint32_t *)(*((uint32_t *)self + 10)
                                                                                         + 4 * *((uint32_t *)self + 11)
                                                                                         - 4);
    *(uint16_t *)(*(uint32_t *)(*((uint32_t *)self + 10) + 4 * *((uint16_t *)a2 + 16)) + 32) = *((uint16_t *)a2 + 16);
    v12 = *((uint32_t *)self + 14);
    --*((uint32_t *)self + 11);
    *((uint16_t *)a2 + 16) = v12 - 1;
    *((uint8_t *)a2 + 38) &= 0xFCu;
    v5 = *((uint32_t *)a2 + 20);
    v6 = *((hkSweptTransformUtil::Self **)self + 120);
    *((uint32_t *)a2 + 18) = (uint32_t)(uintptr_t)(v6);
    if ( v5 > 0 )
    {
      v7 = a2;
      v8 = 0;
      while ( 1 )
      {
        v13 = v7;
        v9 = *(uint32_t *)(*((uint32_t *)v7 + 19) + 4 * v8++);
        hkSweptTransformUtil::freezeMotionState(v6, (int)(uintptr_t)(v9 + 240));
        G4_VCALL<void>(v9 + 224, 80, &unk_1D12E20);
        G4_VCALL<void>(v9 + 224, 84, &unk_1D12E20);
        v7 = v13;
        if ( (int32_t)(*((uint32_t *)v13 + 20)) <= v8 )
          break;
        v6 = *((hkSweptTransformUtil::Self **)v13 + 18);
      }
      v2 = v13;
    }
    return (int)(uintptr_t)(hkpWorldCallbackUtil::fireIslandDeactivated(self, v2, v10));
  }
  else
  {
    result = *((uint8_t *)a2 + 38) & 0xF3 | 4;
    *((uint8_t *)a2 + 38) = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::markIslandInactive  (binary VA: 0x174f3b0)
// Original: hkpWorldOperationUtil::markIslandInactive
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::markIslandInactive(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  pthread_mutex_t *mutex;
  unsigned int count;
  int result;
  hkpWorld::Self *v5;
  int v6;
  int v7;

  *((uint8_t *)a2 + 38) &= 0xF3u;
  mutex = *((pthread_mutex_t **)self + 47);
  count = ((int32_t *)(mutex))[1];
  if ( count != 0 )
  {
    while ( pthread_mutex_trylock(mutex) != 0 )
    {
      if ( --count == 0 )
        goto LABEL_9;
    }
  }
  else
  {
LABEL_9:
    if ( pthread_mutex_lock(mutex) != 0 )
    {
      printf("%s:%d:%s\n", "../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h", 59, "lockMutexWithSpinCount");
      perror("pthread_mutex_lock(&mutex)");
      __builtin_debugtrap();
    }
  }
  if ( *((uint16_t *)a2 + 17) == 0xFFFF )
  {
    v5 = a2;
    *((uint16_t *)a2 + 17) = *((uint32_t *)self + 17);
    v6 = *((uint32_t *)self + 17);
    if ( v6 == (*((uint32_t *)self + 18) & 0x3FFFFFFF) )
    {
      hkArrayUtil::reserveMore(
        (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
        (hkpWorldOperationUtil::Self *)((char *)self + 64),
        4,
        v7);
      v6 = *((uint32_t *)self + 17);
      v5 = a2;
    }
    *(uint32_t *)(*((uint32_t *)self + 16) + 4 * v6) = (uint32_t)(uintptr_t)(v5);
    ++*((uint32_t *)self + 17);
  }
  result = pthread_mutex_unlock(*((pthread_mutex_t **)self + 47));
  if ( result != 0 )
  {
    printf("%s:%d:%s\n", "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl", 38, "leave");
    perror("pthread_mutex_unlock(&m_mutex)");
    __builtin_debugtrap();
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::splitSimulationIsland  (binary VA: 0x174f500)
// Original: hkpWorldOperationUtil::splitSimulationIsland
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::splitSimulationIsland(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  char v2; // bp
  char *v3;
  int v4;
  int result;
  char v6; // bp
  int v7;
  int v8;
  int v9;
  char v10; // bp
  int v11;
  uint32_t *v12;
  int v13;
  hkpWorld::Self *v14;
  uint32_t *v15;
  char v16;
  char v17;

  v2 = *((uint8_t *)a2 + 38);
  v3 = (char *)self + 40;
  if ( (v2 & 1) == 0 )
    v3 = (char *)self + 52;
  *((uint8_t *)a2 + 37) &= 0xFCu;
  v4 = *((uint32_t *)v3 + 1);
  hkpWorldOperationUtil::splitSimulationIsland(a2, self, (hkMemoryAllocator::Self *)v3, nullptr);
  result = (*((uint8_t *)a2 + 38) & 4) != 0;
  if ( (int32_t)(*((uint32_t *)v3 + 1)) > v4 )
  {
    v16 = v4;
    if ( (v2 & 1) != 0 )
    {
      if ( (*((uint8_t *)a2 + 38) & 4) != 0 )
      {
        v6 = v2 & 1;
        v7 = 4 * v4;
        do
        {
          v8 = *(uint32_t *)(*(uint32_t *)v3 + v7);
          v7 += 4;
          *(uint8_t *)(v8 + 38) = v6 | (4 * v6) | *(uint8_t *)(v8 + 38) & 0xF0;
          result = v4 + (uint8_t)(*((uint8_t *)a2 + 36) - v16);
          ++v4;
          *(uint8_t *)(v8 + 36) = result;
        }
        while ( v4 < (int32_t)(*((uint32_t *)v3 + 1)) );
      }
      else
      {
        v17 = v2 & 1;
        v12 = (uint32_t *)(v3);
        v13 = 4 * v4;
        do
        {
          v15 = v12;
          v14 = *(hkpWorld::Self **)(*v12 + v13);
          v13 += 4;
          *((uint8_t *)v14 + 38) = v17 | (4 * v17) | *((uint8_t *)v14 + 38) & 0xF0;
          hkpWorldOperationUtil::markIslandInactive(self, v14);
          v12 = v15;
          result = v4 + (uint8_t)(*((uint8_t *)a2 + 36) - v16);
          ++v4;
          *((uint8_t *)v14 + 36) = result;
        }
        while ( (int32_t)v15[1] > v4 );
      }
    }
    else
    {
      v9 = 4 * v4;
      v10 = v2 & 1;
      do
      {
        v11 = *(uint32_t *)(*(uint32_t *)v3 + v9);
        v9 += 4;
        *(uint8_t *)(v11 + 38) = v10 | *(uint8_t *)(v11 + 38) & 0xF0;
        result = v4 + (uint8_t)(*((uint8_t *)a2 + 36) - v16);
        ++v4;
        *(uint8_t *)(v11 + 36) = result;
      }
      while ( v4 < (int32_t)(*((uint32_t *)v3 + 1)) );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::splitSimulationIslands  (binary VA: 0x174f6a0)
// Original: hkpWorldOperationUtil::splitSimulationIslands
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::splitSimulationIslands(hkpWorldOperationUtil::Self *self)
{
  int v1;
  int v2;
  int result;
  hkpWorld::Self *v4;

  if ( *((uint8_t *)self + 196) != 0 )
  {
    v1 = *((uint32_t *)self + 11) - 1;
    if ( v1 >= 0 )
    {
      v2 = 4 * v1;
      do
      {
        while ( 1 )
        {
          result = *(uint32_t *)(*((uint32_t *)self + 10) + v2);
          if ( (*(uint8_t *)(result + 37) & 1) != 0 )
            break;
          --v1;
          v2 -= 4;
          if ( v1 == -1 )
            return result;
        }
        v4 = *(hkpWorld::Self **)(*((uint32_t *)self + 10) + v2);
        --v1;
        v2 -= 4;
        result = hkpWorldOperationUtil::splitSimulationIsland(self, v4);
      }
      while ( v1 != -1 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::markIslandInactiveMt  (binary VA: 0x174f720)
// Original: hkpWorldOperationUtil::markIslandInactiveMt
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::markIslandInactiveMt(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  pthread_mutex_t *mutex;
  unsigned int count;
  int result;
  hkpWorld::Self *v5;
  int v6;
  int v7;

  *((uint8_t *)a2 + 38) &= 0xF3u;
  mutex = *((pthread_mutex_t **)self + 47);
  count = ((int32_t *)(mutex))[1];
  if ( count != 0 )
  {
    while ( pthread_mutex_trylock(mutex) != 0 )
    {
      if ( --count == 0 )
        goto LABEL_9;
    }
  }
  else
  {
LABEL_9:
    if ( pthread_mutex_lock(mutex) != 0 )
    {
      printf("%s:%d:%s\n", "../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h", 59, "lockMutexWithSpinCount");
      perror("pthread_mutex_lock(&mutex)");
      __builtin_debugtrap();
    }
  }
  if ( *((uint16_t *)a2 + 17) == 0xFFFF )
  {
    v5 = a2;
    *((uint16_t *)a2 + 17) = *((uint32_t *)self + 17);
    v6 = *((uint32_t *)self + 17);
    if ( v6 == (*((uint32_t *)self + 18) & 0x3FFFFFFF) )
    {
      hkArrayUtil::reserveMore(
        (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
        (hkpWorldOperationUtil::Self *)((char *)self + 64),
        4,
        v7);
      v6 = *((uint32_t *)self + 17);
      v5 = a2;
    }
    *(uint32_t *)(*((uint32_t *)self + 16) + 4 * v6) = (uint32_t)(uintptr_t)(v5);
    ++*((uint32_t *)self + 17);
  }
  result = pthread_mutex_unlock(*((pthread_mutex_t **)self + 47));
  if ( result != 0 )
  {
    printf("%s:%d:%s\n", "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl", 38, "leave");
    perror("pthread_mutex_unlock(&m_mutex)");
    __builtin_debugtrap();
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::markIslandActive  (binary VA: 0x174f870)
// Original: hkpWorldOperationUtil::markIslandActive
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::markIslandActive(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  char v2;
  pthread_mutex_t *mutex;
  unsigned int count;
  int result;
  int v6;
  int v7;

  v2 = *((uint8_t *)a2 + 38);
  if ( (v2 & 0xC) == 0 && (v2 & 1) != 0 )
    *((uint8_t *)a2 + 38) = *((uint8_t *)a2 + 38) & 0xCF | 0x10;
  *((uint8_t *)a2 + 38) = *((uint8_t *)a2 + 38) & 0xF3 | 4;
  mutex = *((pthread_mutex_t **)self + 47);
  count = ((int32_t *)(mutex))[1];
  if ( count != 0 )
  {
    while ( pthread_mutex_trylock(mutex) != 0 )
    {
      if ( --count == 0 )
        goto LABEL_12;
    }
  }
  else
  {
LABEL_12:
    if ( pthread_mutex_lock(mutex) != 0 )
    {
      printf("%s:%d:%s\n", "../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h", 59, "lockMutexWithSpinCount");
      perror("pthread_mutex_lock(&mutex)");
      __builtin_debugtrap();
    }
  }
  if ( *((uint16_t *)a2 + 17) == 0xFFFF )
  {
    *((uint16_t *)a2 + 17) = *((uint32_t *)self + 17);
    v6 = *((uint32_t *)self + 17);
    if ( v6 == (*((uint32_t *)self + 18) & 0x3FFFFFFF) )
    {
      hkArrayUtil::reserveMore(
        (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
        (hkpWorldOperationUtil::Self *)((char *)self + 64),
        4,
        v7);
      v6 = *((uint32_t *)self + 17);
    }
    *(uint32_t *)(*((uint32_t *)self + 16) + 4 * v6) = (uint32_t)(uintptr_t)(a2);
    ++*((uint32_t *)self + 17);
  }
  result = pthread_mutex_unlock(*((pthread_mutex_t **)self + 47));
  if ( result != 0 )
  {
    printf("%s:%d:%s\n", "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl", 38, "leave");
    perror("pthread_mutex_unlock(&m_mutex)");
    __builtin_debugtrap();
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeIslandFromDirtyList  (binary VA: 0x174f9f0)
// Original: hkpWorldOperationUtil::removeIslandFromDirtyList
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorldOperationUtil::removeIslandFromDirtyList(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  hkpWorld::Self *result;
  int v3;

  result = a2;
  v3 = *((uint16_t *)a2 + 17);
  if ( (uint16_t)v3 != 0xFFFF )
  {
    *(uint32_t *)(*((uint32_t *)self + 16) + 4 * v3) = 0;
    *((uint16_t *)a2 + 17) = -1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeIsland  (binary VA: 0x174fa20)
// Original: hkpWorldOperationUtil::removeIsland
// ----------------------------------------------------------------------------
hkpWorld::Self * hkpWorldOperationUtil::removeIsland(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  if ( (*((uint8_t *)a2 + 38) & 1) != 0 )
  {
    *(uint32_t *)(*((uint32_t *)self + 10) + 4 * *((uint16_t *)a2 + 16)) = *(uint32_t *)(*((uint32_t *)self + 10)
                                                                                         + 4 * *((uint32_t *)self + 11)
                                                                                         - 4);
    *(uint16_t *)(*(uint32_t *)(*((uint32_t *)self + 10) + 4 * *((uint16_t *)a2 + 16)) + 32) = *((uint16_t *)a2 + 16);
    --*((uint32_t *)self + 11);
  }
  else
  {
    *(uint32_t *)(*((uint32_t *)self + 13) + 4 * *((uint16_t *)a2 + 16)) = *(uint32_t *)(*((uint32_t *)self + 13)
                                                                                         + 4 * *((uint32_t *)self + 14)
                                                                                         - 4);
    *(uint16_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4 * *((uint16_t *)a2 + 16)) + 32) = *((uint16_t *)a2 + 16);
    --*((uint32_t *)self + 14);
  }
  return hkpWorldOperationUtil::removeIslandFromDirtyList(self, a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::removeEntitySI  (binary VA: 0x174fab0)
// Original: hkpWorldOperationUtil::removeEntitySI
// ----------------------------------------------------------------------------
hkpWorldOperationUtil::Self * hkpWorldOperationUtil::removeEntitySI(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2)
{
  int v2;
  hkpWorldOperationUtil::Self *result;

  v2 = *((uint32_t *)a2 + 50);
  *((uint32_t *)a2 + 2) = 0;
  result = (hkpWorldOperationUtil::Self *)hkpSimulationIsland::internalRemoveEntity((hkpSimulationIsland::Self *)v2, a2);
  if ( *(uint16_t *)(v2 + 32) != 0xFFFF )
  {
    result = *(hkpWorldOperationUtil::Self **)(v2 + 80);
    if ( result == nullptr )
    {
      result = self;
      if ( *((uint8_t *)self + 196) != 0 )
      {
        hkpWorldOperationUtil::removeIsland(self, (hkpWorld::Self *)v2);
        return (hkpWorldOperationUtil::Self *)G4_VCALL<int>(v2, 4);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::internalMergeTwoIslands  (binary VA: 0x174fb20)
// Original: hkpWorldOperationUtil::internalMergeTwoIslands
// ----------------------------------------------------------------------------
hkpWorldOperationUtil::Self * hkpWorldOperationUtil::internalMergeTwoIslands(hkpWorldOperationUtil::Self *self, hkpWorld::Self *a2, hkpSimulationIsland::Self *a3)
{
  hkpWorld::Self *v3;
  hkpWorld::Self *v4;
  int v5;
  char v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int16_t v11; // di
  int v12;
  int v13;
  pthread_mutex_t *v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  pthread_mutex_t *v22;
  int v23;
  int *v24;
  int v25;
  int v26;
  bool v27;
  char *v28;
  int v29;
  char v30;
  char v31;
  bool v32;
  unsigned int count;
  int v34;
  int v35;
  hkpWorldOperationUtil::Self *result;
  hkpWorldOperationUtil::Self *v37;
  int v38;
  hkpSimulationIsland::Self *v58;
  hkpSimulationIsland::Self *v59;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef int16_t _g4_t_v47;
  typedef int *_g4_t_v48;
  typedef pthread_mutex_t *_g4_t_mutex;
  typedef pthread_mutex_t *_g4_t_mutexf;
  typedef pthread_mutex_t *_g4_t_mutexa;
  typedef pthread_mutex_t *_g4_t_mutexb;
  typedef pthread_mutex_t *_g4_t_mutexc;
  typedef pthread_mutex_t *_g4_t_mutexd;
  typedef pthread_mutex_t *_g4_t_mutexe;
  typedef pthread_mutex_t *_g4_t_mutexg;
  typedef uint32_t _g4_t_v57[7];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v39)) > _g4_s0 ? (8u + sizeof(_g4_t_v39)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v40)) > _g4_s1 ? (12u + sizeof(_g4_t_v40)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v41)) > _g4_s2 ? (16u + sizeof(_g4_t_v41)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v42)) > _g4_s3 ? (20u + sizeof(_g4_t_v42)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v43)) > _g4_s4 ? (24u + sizeof(_g4_t_v43)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v44)) > _g4_s5 ? (28u + sizeof(_g4_t_v44)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v45)) > _g4_s6 ? (32u + sizeof(_g4_t_v45)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v46)) > _g4_s7 ? (36u + sizeof(_g4_t_v46)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v47)) > _g4_s8 ? (40u + sizeof(_g4_t_v47)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v48)) > _g4_s9 ? (40u + sizeof(_g4_t_v48)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_mutex)) > _g4_s10 ? (44u + sizeof(_g4_t_mutex)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_mutexf)) > _g4_s11 ? (44u + sizeof(_g4_t_mutexf)) : _g4_s11,
    _g4_s13 = (44u + sizeof(_g4_t_mutexa)) > _g4_s12 ? (44u + sizeof(_g4_t_mutexa)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_mutexb)) > _g4_s13 ? (44u + sizeof(_g4_t_mutexb)) : _g4_s13,
    _g4_s15 = (44u + sizeof(_g4_t_mutexc)) > _g4_s14 ? (44u + sizeof(_g4_t_mutexc)) : _g4_s14,
    _g4_s16 = (44u + sizeof(_g4_t_mutexd)) > _g4_s15 ? (44u + sizeof(_g4_t_mutexd)) : _g4_s15,
    _g4_s17 = (44u + sizeof(_g4_t_mutexe)) > _g4_s16 ? (44u + sizeof(_g4_t_mutexe)) : _g4_s16,
    _g4_s18 = (44u + sizeof(_g4_t_mutexg)) > _g4_s17 ? (44u + sizeof(_g4_t_mutexg)) : _g4_s17,
    _g4_s19 = (48u + sizeof(_g4_t_v57)) > _g4_s18 ? (48u + sizeof(_g4_t_v57)) : _g4_s18
  };
  alignas(16) uint8_t _g4_sf[_g4_s19];
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 8u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 12u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 16u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 20u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 24u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 28u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 32u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 36u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 40u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 40u);
  _g4_t_mutex &mutex = *reinterpret_cast<_g4_t_mutex *>(_g4_sf + 44u);
  _g4_t_mutexf &mutexf = *reinterpret_cast<_g4_t_mutexf *>(_g4_sf + 44u);
  _g4_t_mutexa &mutexa = *reinterpret_cast<_g4_t_mutexa *>(_g4_sf + 44u);
  _g4_t_mutexb &mutexb = *reinterpret_cast<_g4_t_mutexb *>(_g4_sf + 44u);
  _g4_t_mutexc &mutexc = *reinterpret_cast<_g4_t_mutexc *>(_g4_sf + 44u);
  _g4_t_mutexd &mutexd = *reinterpret_cast<_g4_t_mutexd *>(_g4_sf + 44u);
  _g4_t_mutexe &mutexe = *reinterpret_cast<_g4_t_mutexe *>(_g4_sf + 44u);
  _g4_t_mutexg &mutexg = *reinterpret_cast<_g4_t_mutexg *>(_g4_sf + 44u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 48u);

  v3 = a2;
  v4 = (hkpWorld::Self *)(a3);
  v5 = *((uint32_t *)a3 + 20);
  if ( (int32_t)(*((uint32_t *)a2 + 20)) <= v5 )
  {
    if ( (int32_t)(*((uint32_t *)a2 + 20)) >= v5 )
    {
      if ( *((uint16_t *)a2 + 16) > *((uint16_t *)a3 + 16) )
      {
        v3 = (hkpWorld::Self *)(a3);
        v4 = a2;
      }
    }
    else
    {
      v3 = (hkpWorld::Self *)(a3);
      v4 = a2;
    }
  }
  v6 = 1;
  ++*((uint32_t *)self + 35);
  if ( (*((uint8_t *)v3 + 38) & 1) == 0 )
    v6 = *((uint8_t *)v4 + 38) & 1;
  HIBYTE(v46) = 1;
  if ( (*((uint8_t *)v3 + 38) & 4) == 0 )
    HIBYTE(v46) = (*((uint8_t *)v4 + 38) & 4) != 0;
  if ( v6 != 0 )
  {
    if ( (*((uint8_t *)v3 + 38) & 1) != 0 )
    {
      if ( (*((uint8_t *)v4 + 38) & 1) == 0 )
      {
        *((uint8_t *)v4 + 38) = *((uint8_t *)v4 + 38) & 0xF3 | 4;
        hkpWorldOperationUtil::internalActivateIsland(self, (int)(uintptr_t)(v4), 0);
      }
    }
    else
    {
      *((uint8_t *)v3 + 38) = *((uint8_t *)v3 + 38) & 0xF3 | 4;
      hkpWorldOperationUtil::internalActivateIsland(self, (int)(uintptr_t)(v3), 0);
    }
  }
  *((uint8_t *)v3 + 37) = (4 * (((*((uint8_t *)v4 + 37) | *((uint8_t *)v3 + 37)) & 0xC) != 0)) | *((uint8_t *)v3 + 37) & 0xF3;
  hkpSimulationIsland::markForWrite(v3);
  hkpSimulationIsland::markForWrite(v4);
  hkpSimulationIsland::markForWrite(*((hkpSimulationIsland::Self **)self + 8));
  hkAgentNnMachine_AppendTrack((int)(uintptr_t)(v3) + 112, (uint16_t *)v4 + 56);
  hkAgentNnMachine_AppendTrack((int)(uintptr_t)(v3) + 92, (uint16_t *)v4 + 46);
  v47 = *((uint32_t *)v3 + 20);
  v7 = *((uint32_t *)v4 + 20) + *((uint32_t *)v3 + 20);
  v8 = *((uint32_t *)v3 + 21) & 0x3FFFFFFF;
  if ( v7 > v8 )
  {
    v9 = 2 * v8;
    mutex = (pthread_mutex_t *)(*((uint32_t *)v4 + 20) + *((uint32_t *)v3 + 20));
    if ( v9 < v7 )
      v9 = *((uint32_t *)v4 + 20) + *((uint32_t *)v3 + 20);
    hkArrayUtil::reserve(
      (hkArrayUtil::Self *)v57,
      (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
      (int *)v3 + 19,
      v9,
      4);
    v7 = (int)(uintptr_t)(mutex);
  }
  *((uint32_t *)v3 + 20) = v7;
  v10 = 0;
  if ( *((int *)v4 + 20) > 0 )
  {
    v58 = (hkpSimulationIsland::Self *)(v3);
    do
    {
      *(uint32_t *)(*((uint32_t *)v58 + 19) + 4 * (uint16_t)(v10 + v47)) = *(uint32_t *)(*((uint32_t *)v4 + 19) + 4 * v10);
      v11 = v10 + v47;
      *(uint32_t *)(*(uint32_t *)(*((uint32_t *)v4 + 19) + 4 * v10) + 200) = (uint32_t)(uintptr_t)(v58);
      v12 = *(uint32_t *)(*((uint32_t *)v4 + 19) + 4 * v10++);
      *(uint16_t *)(v12 + 164) = v11;
    }
    while ( (int32_t)(*((uint32_t *)v4 + 20)) > v10 );
    v3 = (hkpWorld::Self *)(v58);
  }
  v13 = *((uint32_t *)v3 + 16);
  v48 = (int *)((char *)v3 + 60);
  v14 = (pthread_mutex_t *)(v13 + *((uint32_t *)v4 + 16));
  v15 = *((uint32_t *)v3 + 17) & 0x3FFFFFFF;
  if ( (int)(uintptr_t)(v14) > v15 )
  {
    v16 = 2 * v15;
    v45 = *((uint32_t *)v3 + 16);
    if ( v16 < (int)(uintptr_t)(v14) )
      v16 = v13 + *((uint32_t *)v4 + 16);
    mutexf = (pthread_mutex_t *)(v13 + *((uint32_t *)v4 + 16));
    hkArrayUtil::reserve((hkArrayUtil::Self *)v57, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, v48, v16, 4);
    v13 = v45;
    v14 = mutexf;
  }
  *((uint32_t *)v3 + 16) = (uint32_t)(uintptr_t)(v14);
  if ( *((int *)v4 + 16) > 0 )
  {
    mutexa = *((pthread_mutex_t **)v4 + 16);
    v17 = 0;
    do
    {
      v18 = *(uint32_t *)(*((uint32_t *)v4 + 15) + 4 * v17);
      if ( v18 != 0 )
      {
        *(uint32_t *)(*((uint32_t *)v3 + 15) + 4 * v13) = v18;
        v19 = *(uint32_t *)(*((uint32_t *)v3 + 15) + 4 * v13++);
        *(uint32_t *)(v19 + 12) = (uint32_t)(uintptr_t)(v3);
        mutexa = *((pthread_mutex_t **)v4 + 16);
      }
      ++v17;
    }
    while ( v17 < (int)(uintptr_t)(mutexa) );
  }
  v20 = *((uint32_t *)v3 + 17) & 0x3FFFFFFF;
  if ( v20 < v13 )
  {
    v21 = 2 * v20;
    mutexb = (pthread_mutex_t *)v13;
    if ( v13 >= v21 )
      v21 = v13;
    hkArrayUtil::reserve((hkArrayUtil::Self *)v57, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, v48, v21, 4);
    v13 = (int)(uintptr_t)(mutexb);
  }
  *((uint32_t *)v3 + 16) = v13;
  v22 = nullptr;
  mutexc = *((pthread_mutex_t **)v4 + 20);
  if ( (int)(uintptr_t)(mutexc) > 0 )
  {
    do
    {
      v23 = *(uint32_t *)(*((uint32_t *)v4 + 19) + 4 * (uint32_t)(uintptr_t)(v22));
      v24 = *(int **)(v23 + 168);
      v25 = *(uint16_t *)(v23 + 172) - 1;
      if ( v25 != -1 )
      {
        mutexd = v22;
        do
        {
          v26 = *v24;
          --v25;
          v24 += 12;
          *(uint32_t *)(v26 + 8) = (uint32_t)(uintptr_t)(v3);
        }
        while ( v25 != -1 );
        v22 = mutexd;
        mutexc = *((pthread_mutex_t **)v4 + 20);
      }
      v22 = (pthread_mutex_t *)((char *)v22 + 1);
    }
    while ( (int)(uintptr_t)(v22) < (int)(uintptr_t)(mutexc) );
  }
  hkpSimulationIsland::mergeConstraintInfo(v3, v4);
  *((uint32_t *)v3 + 7) += *((uint32_t *)v4 + 7);
  v27 = (*((uint8_t *)v4 + 38) & 1) == 0;
  *((uint32_t *)v4 + 7) = 0;
  if ( v27 )
  {
    v28 = (char *)self + 52;
    LOWORD(v48) = *((uint16_t *)v4 + 16);
    mutexe = (pthread_mutex_t *)((char *)self + 52);
  }
  else
  {
    v28 = (char *)self + 40;
    LOWORD(v48) = *((uint16_t *)v4 + 16);
    mutexe = (pthread_mutex_t *)((char *)self + 40);
  }
  v29 = *((uint32_t *)v28 + 1) - 1;
  if ( (uint16_t)(uintptr_t)(v48) < v29 )
  {
    *(uint32_t *)(((int32_t *)(mutexe))[0] + 4 * (uint16_t)(uintptr_t)(v48)) = *(uint32_t *)(((int32_t *)(mutexe))[0] + 4 * v29);
    *(uint16_t *)(*(uint32_t *)(((int32_t *)(mutexe))[0] + 4 * (uint16_t)(uintptr_t)(v48)) + 32) = (uint16_t)(uintptr_t)(v48);
    v29 = ((int32_t *)(mutexe))[1] - 1;
  }
  ((int32_t *)(mutexe))[1] = v29;
  v30 = 1;
  if ( (*((uint8_t *)v3 + 37) & 1) == 0 )
    v30 = *((uint8_t *)v4 + 37) & 1;
  v31 = v30 | *((uint8_t *)v3 + 37) & 0xFC;
  v32 = true;
  *((uint8_t *)v3 + 37) = v31;
  if ( (v31 & 0x10) == 0 )
    v32 = (*((uint8_t *)v4 + 37) & 0x10) != 0;
  *((uint8_t *)v3 + 37) = (16 * (v32 & 3)) | *((uint8_t *)v3 + 37) & 0xCF;
  *((uint8_t *)v3 + 38) = (4 * (HIBYTE(v46) & 3)) | *((uint8_t *)v3 + 38) & 0xF3;
  if ( *((uint16_t *)v4 + 17) != 0xFFFF )
  {
    mutexe = *((pthread_mutex_t **)self + 47);
    if ( ((int32_t *)(mutexe))[1] != 0 )
    {
      v59 = (hkpSimulationIsland::Self *)(v4);
      count = ((int32_t *)(mutexe))[1];
      do
      {
        if ( pthread_mutex_trylock(mutexe) == 0 )
        {
          v4 = (hkpWorld::Self *)(v59);
          goto LABEL_53;
        }
        --count;
      }
      while ( count != 0 );
      v4 = (hkpWorld::Self *)(v59);
    }
    if ( pthread_mutex_lock(mutexe) != 0 )
    {
      printf("%s:%d:%s\n", "../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h", 59, "lockMutexWithSpinCount");
      perror("pthread_mutex_lock(&mutex)");
      __builtin_debugtrap();
    }
LABEL_53:
    if ( *((uint16_t *)v3 + 17) == 0xFFFF )
    {
      v37 = self;
      *((uint16_t *)v3 + 17) = *((uint32_t *)self + 17);
      v38 = *((uint32_t *)self + 17);
      if ( v38 == (*((uint32_t *)self + 18) & 0x3FFFFFFF) )
      {
        hkArrayUtil::reserveMore(
          (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
          (hkpWorldOperationUtil::Self *)((char *)self + 64),
          4,
          v41);
        v37 = self;
        v38 = *((uint32_t *)self + 17);
      }
      *(uint32_t *)(*((uint32_t *)v37 + 16) + 4 * v38) = (uint32_t)(uintptr_t)(v3);
      ++*((uint32_t *)v37 + 17);
    }
    if ( pthread_mutex_unlock(*((pthread_mutex_t **)self + 47)) != 0 )
    {
      printf("%s:%d:%s\n", "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl", 38, "leave");
      perror("pthread_mutex_unlock(&m_mutex)");
      __builtin_debugtrap();
    }
  }
  hkpWorldOperationUtil::removeIslandFromDirtyList(self, v4);
  G4_VCALL<void>(v4, 4, v39, v40, v41, v42, v43, v44, v45, v46, v48, mutexe, v57[0], v57[1], v57[2], v57[3]);
  if ( (*((uint8_t *)v3 + 38) & 1) != 0 )
  {
    v34 = *((uint16_t *)v3 + 16);
    if ( (uint16_t)v34 != 0 )
    {
      v35 = **((uint32_t **)self + 10);
      if ( (int32_t)(*((uint32_t *)v3 + 20)) > (int32_t)*(uint32_t *)(v35 + 80) )
      {
        *((uint16_t *)v3 + 16) = 0;
        *(uint16_t *)(v35 + 32) = v34;
        **((uint32_t **)self + 10) = (uint32_t)(uintptr_t)(v3);
        *(uint32_t *)(*((uint32_t *)self + 10) + 4 * v34) = v35;
      }
    }
  }
  v57[5] = (uint32_t)(uintptr_t)(v3);
  v57[4] = (uint32_t)(uintptr_t)(self);
  hkpWorld::checkDeterminismOfIslandBroadPhase();
  mutexg = *((pthread_mutex_t **)self + 35);
  result = (hkpWorldOperationUtil::Self *)((char *)&G4_MUTEX_ALIGN(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(mutexg) + (24 * (-1)))) + 23);
  *((uint32_t *)self + 35) = (uint32_t)(uintptr_t)((char *)mutexg - 1);
  if ( mutexg == (pthread_mutex_t *)((char *)&dword_0 + 1) && *((uint8_t *)self + 148) == 0 )
  {
    result = self;
    if ( *((uint32_t *)self + 33) != 0 )
    {
      hkpWorld::internal_executePendingOperations(self);
      result = self;
    }
    if ( *((uint32_t *)result + 39) == 1 && *((uint32_t *)result + 34) != 0 )
      return (hkpWorldOperationUtil::Self *)hkpWorld::internal_executePendingBodyOperations(result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::mergeIslands  (binary VA: 0x1750170)
// Original: hkpWorldOperationUtil::mergeIslands
// ----------------------------------------------------------------------------
hkpWorldOperationUtil::Self * hkpWorldOperationUtil::mergeIslands(hkpWorldOperationUtil::Self *self, hkpWorld::Self **a2, hkpSimulationIsland::Self **a3)
{
  uint32_t v4[7];

  if ( *((uint32_t *)self + 35) == 0 )
    return hkpWorldOperationUtil::internalMergeTwoIslands(self, a2[50], a3[50]);
  v4[2] = (uint32_t)(uintptr_t)(a3);
  LOBYTE(v4[0]) = 13;
  v4[1] = (uint32_t)(uintptr_t)(a2);
  return (hkpWorldOperationUtil::Self *)hkpWorld::queueOperation((int)(uintptr_t)(self), (int)(uintptr_t)(v4));
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::addActionsToEntitysIsland  (binary VA: 0x17501f0)
// Original: hkpWorldOperationUtil::addActionsToEntitysIsland
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::addActionsToEntitysIsland(int a1, int a2, uint32_t *a3)
{
  int result;
  int v4;
  uint32_t *v5;
  int *v6;
  int v7;
  int32_t v8; // kr00_4
  int32_t v9;
  int32_t v10; // ett
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int32_t v16; // kr04_4
  int32_t v17;
  int32_t v18; // ett
  typedef int *_g4_t_v19;
  typedef hkpSimulationIsland::Self *_g4_t_v20;
  typedef int _g4_t_v21;
  typedef int *_g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_v19)) > _g4_s0 ? (0u + sizeof(_g4_t_v19)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v20)) > _g4_s1 ? (24u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v21)) > _g4_s2 ? (28u + sizeof(_g4_t_v21)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v22)) > _g4_s3 ? (32u + sizeof(_g4_t_v22)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v23)) > _g4_s4 ? (36u + sizeof(_g4_t_v23)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v24)) > _g4_s5 ? (40u + sizeof(_g4_t_v24)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v25)) > _g4_s6 ? (44u + sizeof(_g4_t_v25)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 0u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 24u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 32u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 36u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 40u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 44u);

  v23 = 0;
  v24 = -2147483632;
  v20 = *(hkpSimulationIsland::Self **)(a2 + 200);
  v22 = &v25;
  result = a3[1];
  if ( result > 0 )
  {
    v21 = 0;
    v4 = 0;
    v5 = a3;
    do
    {
      v6 = *(int **)(*v5 + 4 * v4);
      if ( v20 == *(hkpSimulationIsland::Self **)(a1 + 32) )
      {
        hkpSimulationIsland::addAction(v20, (hkpAction::Self *)v6);
        if ( *((uint16_t *)v6 + 3) != 0 )
        {
          do
          {
            v16 = v6[1];
            HIWORD(v15) = HIWORD(v16);
            LOWORD(v15) = 0;
            v17 = v15 | (uint16_t)(v16 - 1);
            v18 = v16;
          }
          while ( v18 != __sync_val_compare_and_swap(v6 + 1, v18, v17) );
          if ( (uint16_t)v17 == 0 )
            G4_VCALL<void>(v6, 16);
        }
      }
      else
      {
        hkpSimulationIsland::addAction(v20, (hkpAction::Self *)v6);
        if ( *((uint16_t *)v6 + 3) != 0 )
        {
          do
          {
            v8 = v6[1];
            HIWORD(v7) = HIWORD(v8);
            LOWORD(v7) = 0;
            v9 = v7 | (uint16_t)(v8 - 1);
            v10 = v8;
          }
          while ( v10 != __sync_val_compare_and_swap(v6 + 1, v10, v9) );
          if ( (uint16_t)v9 == 0 )
            G4_VCALL<void>(v6, 16);
        }
        v23 = 0;
        v11 = *v6;
        v19 = v6;
        v12 = 0;
        (*(void (**)(int *, int **))(v11 + 24))(v19, &v22);
        v13 = v23;
        if ( v23 > 0 )
        {
          do
          {
            v14 = v22[v12];
            if ( v14 != a2
              && *(uint8_t *)(v14 + 232) != 5
              && *(uint8_t *)(a2 + 232) != 5
              && *(uint32_t *)(v14 + 200) != *(uint32_t *)(a2 + 200) )
            {
              hkpWorldOperationUtil::mergeIslands(
                *(hkpWorldOperationUtil::Self **)(v14 + 8),
                (hkpWorld::Self **)v14,
                (hkpSimulationIsland::Self **)a2);
              v13 = v23;
            }
            ++v12;
          }
          while ( v12 < v13 );
        }
      }
      v5 = a3;
      v4 = ++v21;
    }
    while ( (int32_t)a3[1] > v21 );
    result = v24;
    v23 = 0;
    if ( v24 >= 0 )
      return (*(int (**)(uint32_t *, int *, int))(hkContainerHeapAllocator::s_alloc + 20))(
               (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
               v22,
               4 * v24);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::internalActivateIsland  (binary VA: 0x17503d0)
// Original: hkpWorldOperationUtil::internalActivateIsland
// ----------------------------------------------------------------------------
int hkpWorldOperationUtil::internalActivateIsland(hkpWorldOperationUtil::Self *a1, hkpWorld::Self *a2, char a3)
{
  hkpWorld::Self *v3;
  int v4;
  int v5;
  int v6;
  hkpWorld::Self *i;
  int v8;
  uint8_t v9;
  int16_t v10;
  int *v11;
  int v12;
  int result;
  int v14;
  int32_t v15; // kr00_4
  int32_t v16;
  int32_t v17; // ett
  int v18;
  int32_t v19; // kr04_4
  int v20;
  int32_t v21; // kr08_4
  int32_t v22;
  int32_t v23; // ett
  int v24;
  int v25;
  int j;
  int v27;
  int v28;
  int v29;
  typedef int _g4_t_v30;
  typedef hkpSimulationIsland::Self *_g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef uint32_t _g4_t_v46[7];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v30)) > _g4_s0 ? (4u + sizeof(_g4_t_v30)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v31)) > _g4_s1 ? (8u + sizeof(_g4_t_v31)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v32)) > _g4_s2 ? (8u + sizeof(_g4_t_v32)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v33)) > _g4_s3 ? (12u + sizeof(_g4_t_v33)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v34)) > _g4_s4 ? (12u + sizeof(_g4_t_v34)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v35)) > _g4_s5 ? (16u + sizeof(_g4_t_v35)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v36)) > _g4_s6 ? (24u + sizeof(_g4_t_v36)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v37)) > _g4_s7 ? (28u + sizeof(_g4_t_v37)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v38)) > _g4_s8 ? (32u + sizeof(_g4_t_v38)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v39)) > _g4_s9 ? (32u + sizeof(_g4_t_v39)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v40)) > _g4_s10 ? (36u + sizeof(_g4_t_v40)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v41)) > _g4_s11 ? (36u + sizeof(_g4_t_v41)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_v42)) > _g4_s12 ? (40u + sizeof(_g4_t_v42)) : _g4_s12,
    _g4_s14 = (40u + sizeof(_g4_t_v43)) > _g4_s13 ? (40u + sizeof(_g4_t_v43)) : _g4_s13,
    _g4_s15 = (44u + sizeof(_g4_t_v44)) > _g4_s14 ? (44u + sizeof(_g4_t_v44)) : _g4_s14,
    _g4_s16 = (44u + sizeof(_g4_t_v45)) > _g4_s15 ? (44u + sizeof(_g4_t_v45)) : _g4_s15,
    _g4_s17 = (48u + sizeof(_g4_t_v46)) > _g4_s16 ? (48u + sizeof(_g4_t_v46)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 4u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 8u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 8u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 12u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 12u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 16u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 24u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 28u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 32u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 32u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 36u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 36u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 40u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 40u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 44u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 44u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 48u);

  v3 = a2;
  *(uint32_t *)(*((uint32_t *)a1 + 13) + 4 * *((uint16_t *)a2 + 16)) = *(uint32_t *)(*((uint32_t *)a1 + 13)
                                                                                     + 4 * *((uint32_t *)a1 + 14)
                                                                                     - 4);
  *(uint16_t *)(*(uint32_t *)(*((uint32_t *)a1 + 13) + 4 * *((uint16_t *)a2 + 16)) + 32) = *((uint16_t *)a2 + 16);
  v4 = *((uint32_t *)a1 + 11);
  v5 = *((uint32_t *)a1 + 12) & 0x3FFFFFFF;
  --*((uint32_t *)a1 + 14);
  if ( v4 == v5 )
  {
    hkArrayUtil::reserveMore(
      (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
      (hkpWorldOperationUtil::Self *)((char *)a1 + 40),
      4,
      v33);
    v4 = *((uint32_t *)a1 + 11);
    v3 = a2;
  }
  *(uint32_t *)(*((uint32_t *)a1 + 10) + 4 * v4) = (uint32_t)(uintptr_t)(v3);
  v6 = *((uint32_t *)a1 + 11) + 1;
  *((uint32_t *)a1 + 11) = v6;
  *((uint16_t *)v3 + 16) = v6 - 1;
  *((uint8_t *)v3 + 38) = *((uint8_t *)v3 + 38) & 0xFC | 1;
  v46[0] = 0;
  v44 = 0;
  *((uint32_t *)a2 + 13) = 0;
  *((uint32_t *)a2 + 14) = 0;
  for ( i = a2; (int32_t)(*((uint32_t *)a2 + 20)) > v44; *(uint16_t *)(v8 + 236) = v10 )
  {
    v8 = *(uint32_t *)(*((uint32_t *)i + 19) + 4 * v44);
    hkSweptTransformUtil::setTimeInformation(v46, v46, v8 + 240);
    *(uint16_t *)(v8 + 234) = 0;
    *(uint16_t *)(v8 + 236) = 0;
    v9 = *((uint8_t *)a1 + 815);
    v37 = v9;
    v38 = *((uint8_t *)a1 + 814);
    v40 = *((uint8_t *)a1 + 813);
    HIBYTE(v36) = *(uint8_t *)(v8 + 233);
    v42 = v40 << 14;
    if ( (uint8_t)(HIBYTE(v36) & 3) > (uint8_t)(v9 & 3) )
      v42 = ~v40 << 14;
    v10 = (uint16_t)v38 << 14;
    if ( v9 < (int)HIBYTE(v36) )
      v10 = ~(uint16_t)v38 << 14;
    ++v44;
    *(uint16_t *)(v8 + 234) = v42;
    i = a2;
  }
  hkpWorldAgentUtil::warpTime(a2, *((uint32_t *)a2 + 18), *((uint32_t *)a1 + 120), *((uint32_t *)a1 + 28));
  v11 = *((int **)a2 + 19);
  v12 = *v11;
  if ( *(uint16_t *)(*v11 + 6) != 0 )
  {
    do
    {
      v19 = *(uint32_t *)(v12 + 4);
      HIWORD(v18) = HIWORD(v19);
      LOWORD(v18) = 0;
    }
    while ( v19 != __sync_val_compare_and_swap(
                     (volatile int32_t *)(v12 + 4),
                     v19,
                     v18 | (uint16_t)(v19 + 1)) );
  }
  hkpWorldCallbackUtil::fireIslandActivated(a1, a2, v31);
  result = *(uint32_t *)(v12 + 200);
  v45 = result;
  if ( (hkpWorld::Self *)result == a2 )
  {
    if ( *(uint16_t *)(v12 + 6) != 0 )
    {
      do
      {
        v21 = *(uint32_t *)(v12 + 4);
        HIWORD(v20) = HIWORD(v21);
        LOWORD(v20) = 0;
        v22 = v20 | (uint16_t)(v21 - 1);
        v23 = v21;
      }
      while ( v23 != __sync_val_compare_and_swap((volatile int32_t *)(v12 + 4), v23, v22) );
      if ( (uint16_t)v22 == 0 )
        G4_VCALL<void>(v12, 16);
    }
    if ( a3 == 0 )
      goto LABEL_37;
    v24 = *(uint32_t *)(v45 + 28) + 3;
    v41 = *((uint32_t *)a1 + 44);
    if ( (int32_t)(*(uint32_t *)(v45 + 80) + 1) >= v24 )
      v24 = *(uint32_t *)(v45 + 80) + 1;
    v43 = v24;
    if ( v24 < (int32_t)(*((uint32_t *)a1 + 44)) && *((uint8_t *)a1 + 196) != 0 )
    {
      v39 = 0;
      while ( 2 )
      {
        result = *((uint32_t *)a1 + 11);
        v25 = result - 1;
        for ( j = 4 * (result - 1); ; j -= 4 )
        {
          if ( v25 < 0 )
          {
            if ( v39 != 0 )
              return result;
            goto LABEL_37;
          }
          result = *(uint32_t *)(*((uint32_t *)a1 + 10) + j);
          if ( v45 != result )
          {
            v27 = *(uint32_t *)(result + 28);
            if ( (*(uint8_t *)(result + 38) & 0xC) != 0 )
            {
              if ( (int32_t)*(uint32_t *)(result + 80) >= v27 )
                v27 = *(uint32_t *)(result + 80);
              if ( v41 > v43 + v27 )
                break;
            }
          }
          --v25;
        }
        *(uint8_t *)(result + 37) = *(uint8_t *)(result + 37) & 0xF3 | 4;
        v29 = **(uint32_t **)(v45 + 76);
        hkpWorldOperationUtil::internalMergeTwoIslands(a1, (hkpWorld::Self *)result, (hkpSimulationIsland::Self *)v45);
        ++v39;
        v45 = *(uint32_t *)(v29 + 200);
        result = *(uint32_t *)(v45 + 28) + 3;
        v41 = *((uint32_t *)a1 + 44);
        if ( (int32_t)(*(uint32_t *)(v45 + 80) + 1) >= result )
          result = *(uint32_t *)(v45 + 80) + 1;
        v43 = result;
        if ( (int32_t)(*((uint32_t *)a1 + 44)) > result && *((uint8_t *)a1 + 196) != 0 )
          continue;
        break;
      }
    }
    else
    {
LABEL_37:
      result = *(uint16_t *)(v45 + 32);
      if ( (uint16_t)result != 0 )
      {
        v28 = **((uint32_t **)a1 + 10);
        if ( (int32_t)*(uint32_t *)(v45 + 80) > (int32_t)*(uint32_t *)(v28 + 80) )
        {
          *(uint16_t *)(v45 + 32) = 0;
          *(uint16_t *)(v28 + 32) = result;
          **((uint32_t **)a1 + 10) = v45;
          *(uint32_t *)(*((uint32_t *)a1 + 10) + 4 * result) = v28;
        }
      }
    }
  }
  else if ( *(uint16_t *)(v12 + 6) != 0 )
  {
    do
    {
      v15 = *(uint32_t *)(v12 + 4);
      HIWORD(v14) = HIWORD(v15);
      LOWORD(v14) = 0;
      v16 = v14 | (uint16_t)(v15 - 1);
      v17 = v15;
      result = __sync_val_compare_and_swap((volatile int32_t *)(v12 + 4), v17, v16);
    }
    while ( v17 != result );
    if ( (uint16_t)v16 == 0 )
      return G4_VCALL<int>(v12, 16, v30, v32, v34, v35, v46, v36, v37, v38, v40, v42, v45, v46[0], v46[1], v46[2], v46[3]);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::replaceMotionObject  (binary VA: 0x17507f0)
// Original: hkpWorldOperationUtil::replaceMotionObject
// ----------------------------------------------------------------------------
__m128i * hkpWorldOperationUtil::replaceMotionObject(__m128i **a1, int a2, char a3, char a4, hkpWorld::Self *a5)
{
  hkpEntity::Self *v5;
  int v6;
  hkpMotion::Self *v7;
  uint16_t EncodedFloat;
  uint16_t v9;
  __m128i v10;
  __m128i v11;
  __m128i *result;
  int v13;
  hkpFixedRigidMotion::Self *v14;
  hkpEntity::Self *v15;
  hkpEntity::Self *v16;
  uint8_t v17;
  int16_t v18; // di
  int v19;
  int16_t v20;
  int v21;
  int16_t v22;
  int v23;
  __m128i *v24;
  unsigned int j;
  const hkpShape::Self **v26;
  int v27;
  int32_t v28; // kr00_4
  int32_t v29;
  int32_t v30; // ett
  int address;
  unsigned int v32;
  int i;
  int32_t v34; // ett
  const hkpShape::Self *v35;
  __m128i *v36; // xmm0_4
  __m128i v37;
  __m128i *v38;
  hkpEntity::Self *v39;
  unsigned int v40;
  int *v41;
  __m128i v42;
  int v43;
  int v44;
  typedef const hkVector4f::Self *_g4_t_v45;
  typedef const hkQuaternionf::Self *_g4_t_v46;
  typedef int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef hkpEntity::Self *_g4_t_v50;
  typedef hkpEntity::Self *_g4_t_v51;
  typedef hkpEntity::Self *_g4_t_v52;
  typedef hkpEntity::Self *_g4_t_v53;
  typedef uint8_t _g4_t_v54;
  typedef int _g4_t_v55;
  typedef float _g4_t_CurrentTime;
  typedef hkpEntity::Self *_g4_t_v57;
  typedef uint8_t _g4_t_v58;
  typedef const hkpShape::Self **_g4_t_v59;
  typedef __m128i *_g4_t_v60;
  typedef int _g4_t_v61;
  typedef float _g4_t_v62[12];
  typedef uint32_t _g4_t_v63[2];
  typedef char _g4_t_v64;
  typedef uint8_t _g4_t_v65[48];
  typedef float _g4_t_v66[16];
  typedef g4_int128_t _g4_t_v67;
  typedef uint32_t _g4_t_v68[9];
  typedef __m128i *_g4_t_v69;
  typedef __m128i *_g4_t_v70;
  typedef char _g4_t_v71;
  typedef int _g4_t_v72;
  typedef int16_t _g4_t_v73;
  typedef int _g4_t_v74;
  enum : size_t {
    _g4_s0 = 480u,
    _g4_s1 = (4u + sizeof(_g4_t_v45)) > _g4_s0 ? (4u + sizeof(_g4_t_v45)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v46)) > _g4_s1 ? (8u + sizeof(_g4_t_v46)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v47)) > _g4_s2 ? (36u + sizeof(_g4_t_v47)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v48)) > _g4_s3 ? (40u + sizeof(_g4_t_v48)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v49)) > _g4_s4 ? (48u + sizeof(_g4_t_v49)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v50)) > _g4_s5 ? (48u + sizeof(_g4_t_v50)) : _g4_s5,
    _g4_s7 = (52u + sizeof(_g4_t_v51)) > _g4_s6 ? (52u + sizeof(_g4_t_v51)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v52)) > _g4_s7 ? (52u + sizeof(_g4_t_v52)) : _g4_s7,
    _g4_s9 = (52u + sizeof(_g4_t_v53)) > _g4_s8 ? (52u + sizeof(_g4_t_v53)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v54)) > _g4_s9 ? (52u + sizeof(_g4_t_v54)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v55)) > _g4_s10 ? (52u + sizeof(_g4_t_v55)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_CurrentTime)) > _g4_s11 ? (52u + sizeof(_g4_t_CurrentTime)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v57)) > _g4_s12 ? (52u + sizeof(_g4_t_v57)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v58)) > _g4_s13 ? (56u + sizeof(_g4_t_v58)) : _g4_s13,
    _g4_s15 = (56u + sizeof(_g4_t_v59)) > _g4_s14 ? (56u + sizeof(_g4_t_v59)) : _g4_s14,
    _g4_s16 = (60u + sizeof(_g4_t_v60)) > _g4_s15 ? (60u + sizeof(_g4_t_v60)) : _g4_s15,
    _g4_s17 = (60u + sizeof(_g4_t_v61)) > _g4_s16 ? (60u + sizeof(_g4_t_v61)) : _g4_s16,
    _g4_s18 = (64u + sizeof(_g4_t_v62)) > _g4_s17 ? (64u + sizeof(_g4_t_v62)) : _g4_s17,
    _g4_s19 = (112u + sizeof(_g4_t_v63)) > _g4_s18 ? (112u + sizeof(_g4_t_v63)) : _g4_s18,
    _g4_s20 = (121u + sizeof(_g4_t_v64)) > _g4_s19 ? (121u + sizeof(_g4_t_v64)) : _g4_s19,
    _g4_s21 = (128u + sizeof(_g4_t_v65)) > _g4_s20 ? (128u + sizeof(_g4_t_v65)) : _g4_s20,
    _g4_s22 = (176u + sizeof(_g4_t_v66)) > _g4_s21 ? (176u + sizeof(_g4_t_v66)) : _g4_s21,
    _g4_s23 = (240u + sizeof(_g4_t_v67)) > _g4_s22 ? (240u + sizeof(_g4_t_v67)) : _g4_s22,
    _g4_s24 = (256u + sizeof(_g4_t_v68)) > _g4_s23 ? (256u + sizeof(_g4_t_v68)) : _g4_s23,
    _g4_s25 = (292u + sizeof(_g4_t_v69)) > _g4_s24 ? (292u + sizeof(_g4_t_v69)) : _g4_s24,
    _g4_s26 = (296u + sizeof(_g4_t_v70)) > _g4_s25 ? (296u + sizeof(_g4_t_v70)) : _g4_s25,
    _g4_s27 = (300u + sizeof(_g4_t_v71)) > _g4_s26 ? (300u + sizeof(_g4_t_v71)) : _g4_s26,
    _g4_s28 = (392u + sizeof(_g4_t_v72)) > _g4_s27 ? (392u + sizeof(_g4_t_v72)) : _g4_s27,
    _g4_s29 = (396u + sizeof(_g4_t_v73)) > _g4_s28 ? (396u + sizeof(_g4_t_v73)) : _g4_s28,
    _g4_s30 = (400u + sizeof(_g4_t_v74)) > _g4_s29 ? (400u + sizeof(_g4_t_v74)) : _g4_s29
  };
  alignas(16) uint8_t _g4_sf[_g4_s30];
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 4u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 8u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 36u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 40u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 48u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 48u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 52u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 52u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 52u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 52u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 52u);
  _g4_t_CurrentTime &CurrentTime = *reinterpret_cast<_g4_t_CurrentTime *>(_g4_sf + 52u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 52u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 56u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 56u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 60u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 60u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 64u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 112u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 121u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 128u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 176u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 240u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 256u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 292u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 296u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 300u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 392u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 396u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 400u);

  v5 = (hkpEntity::Self *)a1;
  if ( a3 == 0 )
  {
    hkpMotion::Construct((hkpMotion::Self *)v63);
    v63[0] = ((uint32_t)(uintptr_t)&off_209EA08);
    v72 = 0;
    v13 = 0;
    v14 = (hkpFixedRigidMotion::Self *)(a1 + 56);
    do
    {
      *(__m128i *)&v63[v13] = *(__m128i *)((char *)v14 + v13 * 4);
      v13 += 4;
    }
    while ( v13 != 72 );
    v46 = (const hkQuaternionf::Self *)(a1 + 88);
    v45 = (const hkVector4f::Self *)(a1 + 72);
    if ( a2 == 5 )
    {
      hkpFixedRigidMotion::Construct(v14, v45, v46);
      v15 = (hkpEntity::Self *)a1;
      v60 = (__m128i *)(a1 + 60);
      std::memcpy(a1 + 60, v65, 48);
      std::memcpy(a1 + 72, v66, 64);
      *((g4_int128_t *)a1 + 22) = v67;
      a1[92] = (__m128i *)v68[0];
      v36 = (__m128i *)v68[8];
      a1[93] = (__m128i *)v68[1];
      a1[100] = v36;
g4_m128_raw(v37) = LODWORD(v66[11]);
      a1[94] = (__m128i *)v68[2];
      a1[95] = (__m128i *)v68[3];
      a1[96] = (__m128i *)v68[4];
      a1[97] = (__m128i *)v68[5];
      a1[98] = (__m128i *)v68[6];
      a1[99] = (__m128i *)v68[7];
      a1[101] = v69;
      a1[102] = v70;
      *((uint8_t *)a1 + 412) = v71;
      *((uint8_t *)a1 + 233) = v64;
      if ( *(float *)g4_m128_ptr<int32_t>(v37) != 0.0 )
      {
        if ( a5 != nullptr )
        {
          CurrentTime = hkpWorld::getCurrentTime(a5);
          v15 = (hkpEntity::Self *)a1;
          v62[0] = CurrentTime;
        }
        else
        {
          v43 = _mm_cvtsi128_si32(v37);
          v44 = (2130706432 - v43) & ((v43 ^ (v43 + 2139095040)) >> 31);
          v62[0] = (float)((float)(2.0
                                 - (float)(*(float *)g4_m128_ptr<int32_t>(v37)
                                         * (float)((float)(2.0
                                                         - (float)(*(float *)g4_m128_ptr<int32_t>(v37)
                                                                 * (float)((float)(2.0
                                                                                 - (float)(*(float *)g4_m128_ptr<int32_t>(v37)
                                                                                         * *(float *)&v44))
                                                                         * *(float *)&v44)))
                                                 * (float)((float)(2.0
                                                                 - (float)(*(float *)g4_m128_ptr<int32_t>(v37) * *(float *)&v44))
                                                         * *(float *)&v44))))
                         * (float)((float)(2.0
                                         - (float)(*(float *)g4_m128_ptr<int32_t>(v37)
                                                 * (float)((float)(2.0
                                                                 - (float)(*(float *)g4_m128_ptr<int32_t>(v37) * *(float *)&v44))
                                                         * *(float *)&v44)))
                                 * (float)((float)(2.0 - (float)(*(float *)g4_m128_ptr<int32_t>(v37) * *(float *)&v44))
                                         * *(float *)&v44)))
                 + v66[7];
        }
        v57 = v15;
        hkSweptTransformUtil::freezeMotionState(v62, v60);
        v15 = v57;
      }
    }
    else
    {
      hkpKeyframedRigidMotion::Construct(v14, v45, v46);
      (*(void (**)(uint32_t *, hkpFixedRigidMotion::Self *))(v63[0] + 120))(v63, v14);
      v15 = (hkpEntity::Self *)a1;
      v60 = (__m128i *)(a1 + 60);
    }
    if ( a4 != 0 )
    {
      v50 = v15;
      address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v32 = (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
              *(uint32_t *)(*(uint32_t *)address + 44),
              288);
      hkpMotion::Construct((hkpMotion::Self *)v32);
      *(uint32_t *)v32 = ((uint32_t)(uintptr_t)&off_209EA08);
      *(uint32_t *)(v32 + 280) = 0;
      v55 = *(uint16_t *)(v32 + 6);
      if ( (unsigned int)(uintptr_t)(v63) >= v32 + 16 || v32 >= (unsigned int)(uintptr_t)(v65) )
      {
        for ( i = 0; i != 72; i += 4 )
          *(__m128i *)(v32 + i * 4) = *(__m128i *)&v63[i];
      }
      else
      {
        v40 = v32;
        v41 = (int *)(v63);
        do
        {
          v42 = *(__m128i *)v41;
          v41 += 4;
          v40 += 16;
          *(__m128i *)(v40 - 16) = v42;
        }
        while ( v41 != &v74 );
      }
      do
        v34 = *(uint32_t *)(v32 + 4);
      while ( v34 != __sync_val_compare_and_swap((volatile int32_t *)(v32 + 4), v34, (v55 << 16) | 1) );
      *((uint16_t *)v50 + 254) = *((char *)v50 + 42);
      v35 = *((const hkpShape::Self **)v50 + 4);
      *((uint32_t *)v50 + 126) = v32;
      hkpEntity::setCachedShapeData(v50, a5, v35);
      v16 = v50;
    }
    else
    {
      v52 = v15;
      (*(void (**)(hkpFixedRigidMotion::Self *, int))(*((uint32_t *)v15 + 56) + 128))(v14, v72);
      v16 = v52;
      *((uint16_t *)v52 + 254) = v73;
    }
    *((uint8_t *)v16 + 42) = a2 != 5;
    *((uint32_t *)v16 + 40) = 0;
    v53 = v16;
    v63[0] = ((uint32_t)(uintptr_t)&off_209EA08);
    hkpKeyframedRigidMotion::Destroy((hkpKeyframedRigidMotion::Self *)v63);
    v5 = v53;
    goto LABEL_19;
  }
  v60 = (__m128i *)(a1 + 60);
  if ( a4 == 0 )
  {
    v24 = a1[126];
    ((void (*)(char *, __m128i *))g4_m128_lane<int32_t>(a1[56][7], 2))((char *)a1 + 224, v24);
g4_m128_lane<int16_t>(*(v24), 5) = 0;
g4_m128_lane<int16_t>(*(v24), 6) = 0;
    *((uint8_t *)a1 + 42) = *((uint16_t *)a1 + 254);
    if ( a1 + 56 >= (__m128i **)&v24[1] || v24 >= v60 )
    {
      for ( j = 0; j != 288; j += 16 )
        *(__m128i *)&a1[j / 4 + 56] = v24[j / 0x10];
    }
    else
    {
      v38 = v24;
      v39 = (hkpEntity::Self *)(a1 + 56);
      do
      {
        v39 = (hkpEntity::Self *)((char *)v39 + 16);
        *((__m128i *)v39 - 1) = *v38++;
      }
      while ( v39 != (hkpEntity::Self *)(a1 + 128) );
    }
    hkString::memSet((hkString::Self *)(a1 + 128), nullptr, 0);
    v26 = (const hkpShape::Self **)a1;
    if (g4_m128_lane<int16_t>(*(v24), 3) != 0 )
    {
      do
      {
        v28 =g4_m128_lane<int32_t>(*(v24), 1);
        HIWORD(v27) = HIWORD(v28);
        LOWORD(v27) = 0;
        v29 = v27 | (uint16_t)(v28 - 1);
        v30 = v28;
      }
      while ( v30 != __sync_val_compare_and_swap(&g4_m128_lane<int32_t>(*(v24), 1), v30, v29) );
      v26 = (const hkpShape::Self **)a1;
      if ( (uint16_t)v29 == 0 )
      {
        (*(void (**)(__m128i *))(g4_m128_lane<int32_t>(*(v24), 0) + 16))(v24);
        v26 = (const hkpShape::Self **)a1;
      }
    }
    v59 = v26;
    hkpEntity::setCachedShapeData((hkpEntity::Self *)v26, a5, v26[4]);
    v5 = (hkpEntity::Self *)v59;
  }
  if ( a2 == *((uint8_t *)v5 + 232) || a2 == 1 )
  {
LABEL_19:
    result = v60;
    goto LABEL_20;
  }
  v51 = v5;
  hkpMotion::Construct((hkpMotion::Self *)v63);
  v63[0] = ((uint32_t)(uintptr_t)&off_209EA08);
  v72 = 0;
  v6 = 0;
  v7 = (hkpMotion::Self *)((hkpEntity::Self *)((char *)v51 + 224));
  do
  {
    *(__m128i *)&v63[v6] = *(__m128i *)((char *)v7 + v6 * 4);
    v6 += 4;
  }
  while ( v6 != 72 );
  (*(void (**)(hkpMotion::Self *, float *))(*((uint32_t *)v51 + 56) + 36))(v7, v62);
  EncodedFloat = hkUFloat8::getEncodedFloat((hkUFloat8::Self *)HIBYTE(v70));
  if ( EncodedFloat != 0 )
    v48 = (EncodedFloat + 243712) << 12;
  else
    v48 = 0;
  v9 = hkUFloat8::getEncodedFloat((hkUFloat8::Self *)BYTE2(v70));
  if ( v9 != 0 )
    v47 = (v9 + 243712) << 12;
  else
    v47 = 0;
  *(float *)&v49 = hkpMotion::getMass((hkpMotion::Self *)v63);
  hkpRigidBody::createDynamicRigidMotion(
    a2,
    (hkVector4f::Self *)v66,
    (hkQuaternionf::Self *)&v67,
    v49,
    (int)(uintptr_t)(v62),
    (int)(uintptr_t)(v68),
    v47,
    v48,
    v7);
  (*(void (**)(uint32_t *, hkpMotion::Self *))(v63[0] + 120))(v63, v7);
  v10 = _mm_cvtsi32_si128((int16_t)(uintptr_t)(v69) << 16);
  *(float *)g4_m128_ptr<int32_t>(v10) = *(float *)g4_m128_ptr<int32_t>(v10) * 1.0039062f;
  *((uint16_t *)v51 + 202) = (unsigned int)_mm_cvtsi128_si32(v10) >> 16;
  v11 = _mm_cvtsi32_si128(SHIWORD(v69) << 16);
  *(float *)g4_m128_ptr<int32_t>(v11) = *(float *)g4_m128_ptr<int32_t>(v11) * 1.0039062f;
  *((uint16_t *)v51 + 203) = (unsigned int)_mm_cvtsi128_si32(v11) >> 16;
  v63[0] = ((uint32_t)(uintptr_t)&off_209EA08);
  hkpKeyframedRigidMotion::Destroy((hkpKeyframedRigidMotion::Self *)v63);
  result = (__m128i *)(a1 + 60);
  v5 = v51;
LABEL_20:
  *((uint32_t *)v5 + 6) = (uint32_t)(uintptr_t)(result);
  if ( a5 != nullptr )
  {
    v17 = *((uint8_t *)a5 + 815);
    v61 = v17;
    v54 = v17 & 3;
    v18 = *((uint8_t *)a5 + 813);
    v19 = *((uint8_t *)a5 + 814);
    v58 = *((uint8_t *)v5 + 233);
    v20 = v18 << 14;
    if ( v54 < (uint8_t)(v58 & 3) )
      v20 = ~v18 << 14;
    v21 = v19 << 14;
    if ( v61 < v58 )
      v21 = ~v19 << 14;
    v22 = v20 | *((uint16_t *)v5 + 117) & 0x3FFF;
    v23 = *((uint16_t *)v5 + 118);
    LOWORD(v23) = v23 & 0x3FFF;
    *((uint16_t *)v5 + 117) = v22;
    result = (__m128i *)(v21 | v23);
    *((uint16_t *)v5 + 118) = (uint16_t)(uintptr_t)(result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::setRigidBodyMotionType  (binary VA: 0x1751190)
// Original: hkpWorldOperationUtil::setRigidBodyMotionType
// ----------------------------------------------------------------------------
void hkpWorldOperationUtil::setRigidBodyMotionType(hkpWorldCallbackUtil::Self **a1, int a2, int a3, int a4)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1751190)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationUtil::cleanupDirtyIslands  (binary VA: 0x1751a60)
// Original: hkpWorldOperationUtil::cleanupDirtyIslands
// ----------------------------------------------------------------------------
void hkpWorldOperationUtil::cleanupDirtyIslands(hkpWorldOperationUtil::Self *self)
{
  int v1;
  int v2;
  int v3;
  hkpWorld::Self *v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  int i;
  int v9;
  hkpWorld::Self *v10;
  int v11;
  hkpWorld::Self *v12;
  bool v13;
  uint32_t *v14;
  int v15;
  int v16;
  uint32_t *v17;
  int v18;
  uint32_t *v19;
  uint32_t *v20;
  uint32_t *v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  uint32_t *v29;
  int v30;
  int v31;
  int v32;
  int v33;
  typedef hkpWorld::Self *_g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef hkpWorld::Self *_g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef hkpWorld::Self *_g4_t_v45;
  typedef int _g4_t_v46;
  typedef uint32_t *_g4_t_v47;
  typedef int _g4_t_v48;
  typedef unsigned int _g4_t_v49;
  typedef unsigned int _g4_t_v50;
  typedef int _g4_t_v51;
  typedef hkpWorld::Self *_g4_t_v52;
  typedef hkpWorld::Self *_g4_t_v53;
  typedef uint8_t _g4_t_v54;
  typedef hkpWorld::Self *_g4_t_v55;
  typedef hkpWorld::Self *_g4_t_v56;
  typedef hkpWorld::Self *_g4_t_v57;
  typedef uint32_t _g4_t_v58[7];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v34)) > _g4_s0 ? (4u + sizeof(_g4_t_v34)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v35)) > _g4_s1 ? (8u + sizeof(_g4_t_v35)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v36)) > _g4_s2 ? (12u + sizeof(_g4_t_v36)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v37)) > _g4_s3 ? (16u + sizeof(_g4_t_v37)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v38)) > _g4_s4 ? (20u + sizeof(_g4_t_v38)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v39)) > _g4_s5 ? (24u + sizeof(_g4_t_v39)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v40)) > _g4_s6 ? (28u + sizeof(_g4_t_v40)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v41)) > _g4_s7 ? (32u + sizeof(_g4_t_v41)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v42)) > _g4_s8 ? (32u + sizeof(_g4_t_v42)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v43)) > _g4_s9 ? (36u + sizeof(_g4_t_v43)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v44)) > _g4_s10 ? (36u + sizeof(_g4_t_v44)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v45)) > _g4_s11 ? (36u + sizeof(_g4_t_v45)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_v46)) > _g4_s12 ? (40u + sizeof(_g4_t_v46)) : _g4_s12,
    _g4_s14 = (40u + sizeof(_g4_t_v47)) > _g4_s13 ? (40u + sizeof(_g4_t_v47)) : _g4_s13,
    _g4_s15 = (40u + sizeof(_g4_t_v48)) > _g4_s14 ? (40u + sizeof(_g4_t_v48)) : _g4_s14,
    _g4_s16 = (44u + sizeof(_g4_t_v49)) > _g4_s15 ? (44u + sizeof(_g4_t_v49)) : _g4_s15,
    _g4_s17 = (44u + sizeof(_g4_t_v50)) > _g4_s16 ? (44u + sizeof(_g4_t_v50)) : _g4_s16,
    _g4_s18 = (44u + sizeof(_g4_t_v51)) > _g4_s17 ? (44u + sizeof(_g4_t_v51)) : _g4_s17,
    _g4_s19 = (48u + sizeof(_g4_t_v52)) > _g4_s18 ? (48u + sizeof(_g4_t_v52)) : _g4_s18,
    _g4_s20 = (48u + sizeof(_g4_t_v53)) > _g4_s19 ? (48u + sizeof(_g4_t_v53)) : _g4_s19,
    _g4_s21 = (48u + sizeof(_g4_t_v54)) > _g4_s20 ? (48u + sizeof(_g4_t_v54)) : _g4_s20,
    _g4_s22 = (48u + sizeof(_g4_t_v55)) > _g4_s21 ? (48u + sizeof(_g4_t_v55)) : _g4_s21,
    _g4_s23 = (48u + sizeof(_g4_t_v56)) > _g4_s22 ? (48u + sizeof(_g4_t_v56)) : _g4_s22,
    _g4_s24 = (48u + sizeof(_g4_t_v57)) > _g4_s23 ? (48u + sizeof(_g4_t_v57)) : _g4_s23,
    _g4_s25 = (52u + sizeof(_g4_t_v58)) > _g4_s24 ? (52u + sizeof(_g4_t_v58)) : _g4_s24
  };
  alignas(16) uint8_t _g4_sf[_g4_s25];
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 4u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 8u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 12u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 16u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 20u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 24u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 28u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 32u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 32u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 36u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 36u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 36u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 40u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 40u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 40u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 44u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 44u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 44u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 48u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 48u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 48u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 48u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 48u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 48u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 52u);

  v58[3] = (uint32_t)(uintptr_t)(&self);
  v34 = (hkpWorld::Self *)(self);
  v1 = *((uint32_t *)self + 17);
  if ( v1 == 0 )
    return;
  v43 = *((uint32_t *)self + 16);
  v2 = *((uint32_t *)self + 17);
  if ( v1 <= 1 )
    goto LABEL_18;
  v37 = 0;
  v35 = v1 - 1;
  v3 = 0;
  while ( 2 )
  {
    v4 = (hkpWorld::Self *)v35;
    v38 = v3;
    v40 = *(uint32_t *)(v43 + 4 * ((v3 + v35) >> 1));
    do
    {
      while ( 1 )
      {
        v46 = v43 + 4 * v38;
        if ( v40 == 0 )
          break;
        if ( *(uint32_t *)v46 != 0 )
        {
          v49 = *(uint32_t *)(**(uint32_t **)(v40 + 76) + 208);
          if ( *(uint32_t *)(**(uint32_t **)(*(uint32_t *)v46 + 76) + 208) >= v49 )
          {
            v52 = v4;
            v5 = (uint32_t *)(v43 + 4 * (uint32_t)(uintptr_t)(v4));
            while ( 1 )
            {
              v6 = *v5;
              v7 = v5;
              if ( *v5 == 0 )
                break;
              --v5;
              if ( v49 >= *(uint32_t *)(**(uint32_t **)(v6 + 76) + 208) )
                break;
              v52 = (hkpWorld::Self *)((char *)v52 - 1);
            }
            v4 = v52;
            goto LABEL_13;
          }
        }
        ++v38;
      }
      v21 = (uint32_t *)(v43 + 4 * (uint32_t)(uintptr_t)(v4));
      while ( 1 )
      {
        v7 = v21--;
        v6 = v21[1];
        if ( v6 == 0 )
          break;
        v4 = (hkpWorld::Self *)((char *)v4 - 1);
      }
LABEL_13:
      if ( v38 > (int)(uintptr_t)(v4) )
        break;
      if ( (hkpWorld::Self *)v38 != v4 )
      {
        *v7 = *(uint32_t *)v46;
        *(uint32_t *)v46 = v6;
      }
      v4 = (hkpWorld::Self *)((char *)v4 - 1);
      ++v38;
    }
    while ( (int)(uintptr_t)(v4) >= v38 );
    v36 = (int)(uintptr_t)(v4);
    if ( v37 >= (int)(uintptr_t)(v4) )
      goto LABEL_15;
    while ( 2 )
    {
      v16 = v36;
      v48 = v37;
      v39 = *(uint32_t *)(v43 + 4 * ((v37 + v36) >> 1));
      do
      {
        while ( 2 )
        {
          v41 = v43 + 4 * v48;
          if ( v39 != 0 )
          {
            if ( *(uint32_t *)v41 == 0
              || (v50 = *(uint32_t *)(**(uint32_t **)(v39 + 76) + 208),
                  *(uint32_t *)(**(uint32_t **)(*(uint32_t *)v41 + 76) + 208) < v50) )
            {
              ++v48;
              continue;
            }
            v55 = (hkpWorld::Self *)v16;
            v17 = (uint32_t *)(v43 + 4 * v16);
            while ( 1 )
            {
              v18 = *v17;
              v19 = v17;
              if ( *v17 == 0 )
                break;
              --v17;
              if ( v50 >= *(uint32_t *)(**(uint32_t **)(v18 + 76) + 208) )
                break;
              v55 = (hkpWorld::Self *)((char *)v55 - 1);
            }
            v16 = (int)(uintptr_t)(v55);
          }
          else
          {
            v20 = (uint32_t *)(v43 + 4 * v16);
            while ( 1 )
            {
              v19 = v20--;
              v18 = v20[1];
              if ( v18 == 0 )
                break;
              --v16;
            }
          }
          break;
        }
        if ( v48 > v16 )
          break;
        if ( v48 != v16 )
        {
          *v19 = *(uint32_t *)v41;
          *(uint32_t *)v41 = v18;
        }
        --v16;
        ++v48;
      }
      while ( v16 >= v48 );
      if ( v37 < v16 )
        hkAlgorithm::quickSortRecursive_2b4e80(
          v43,
          v37,
          v16,
          (void (*)(uint8_t *))&g4r_174b990);
      if ( v48 < v36 )
      {
        v37 = v48;
        continue;
      }
      break;
    }
LABEL_15:
    if ( v35 > v38 )
    {
      v37 = v38;
      v3 = v38;
      continue;
    }
    break;
  }
  v2 = *((uint32_t *)v34 + 17);
LABEL_18:
  if ( v2 > 0 )
  {
    for ( i = 0; i < v2; ++i )
    {
      v9 = *(uint32_t *)(*((uint32_t *)v34 + 16) + 4 * i);
      if ( v9 != 0 )
      {
        *(uint16_t *)(v9 + 34) = i;
        v2 = *((uint32_t *)v34 + 17);
      }
    }
  }
  v10 = v34;
LABEL_24:
  v11 = 4 * v2 - 4;
  while ( v2 != 0 )
  {
    --v2;
    v12 = *(hkpWorld::Self **)(*((uint32_t *)v10 + 16) + v11);
    v11 -= 4;
    *((uint32_t *)v10 + 17) = v2;
    if ( v12 != nullptr )
    {
      v13 = (*((uint8_t *)v12 + 37) & 0x10) == 0;
      *((uint16_t *)v12 + 17) = -1;
      if ( !v13 )
      {
        v53 = *((hkpWorld::Self **)v12 + 16);
        if ( (int)(uintptr_t)(v53) <= 0 )
          goto LABEL_35;
        v14 = *((uint32_t **)v12 + 15);
        v47 = v14;
        if ( *v14 != 0 )
        {
          v15 = 0;
          while ( (hkpWorld::Self *)++v15 != v53 )
          {
            if ( v14[v15] == 0 )
            {
              v28 = v15 + 1;
              goto LABEL_91;
            }
          }
          goto LABEL_35;
        }
        v28 = 1;
        v15 = 0;
LABEL_91:
        if ( (int)(uintptr_t)(v53) > v28 )
        {
          v45 = v12;
          v42 = v10;
          v51 = 4 * v28;
          v29 = v47;
          v30 = 4 * v28;
          while ( 1 )
          {
            v31 = *(uint32_t *)((char *)v29 + v30);
            if ( v31 != 0 )
            {
              v29[v15++] = v31;
              v53 = *((hkpWorld::Self **)v45 + 16);
            }
            ++v28;
            v51 += 4;
            if ( v28 >= (int)(uintptr_t)(v53) )
              break;
            v30 = v51;
            v29 = *((uint32_t **)v45 + 15);
          }
          v12 = v45;
          v10 = v42;
        }
        if ( v15 == -1 )
        {
LABEL_35:
          *((uint8_t *)v12 + 37) &= 0xCFu;
        }
        else
        {
          v32 = *((uint32_t *)v12 + 17) & 0x3FFFFFFF;
          if ( v15 > v32 )
          {
            v33 = 2 * v32;
            v57 = v12;
            if ( v15 >= v33 )
              v33 = v15;
            hkArrayUtil::reserve(
              (hkArrayUtil::Self *)v58,
              (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc,
              (int *)v12 + 15,
              v33,
              4);
            v12 = v57;
          }
          *((uint32_t *)v12 + 16) = v15;
          *((uint8_t *)v12 + 37) &= 0xCFu;
        }
      }
      v54 = *((uint8_t *)v12 + 38);
      if ( ((v54 >> 2) & 3) == (v54 & 3) )
      {
        if ( (v54 & 0x10) != 0 && (v54 & 1) != 0 )
        {
          *((uint8_t *)v12 + 38) = v54 & 0xCF;
LABEL_77:
          v22 = *((uint32_t *)v12 + 7);
          if ( (int32_t)(*((uint32_t *)v12 + 20)) >= v22 )
            v22 = *((uint32_t *)v12 + 20);
          v44 = v22;
          if ( (int32_t)(*((uint32_t *)v10 + 44)) > v22 && *((uint8_t *)v10 + 196) != 0 )
          {
            v56 = v12;
            v23 = *((uint32_t *)v10 + 11) - 1;
            v24 = 4 * v23;
            while ( v23 >= 0 )
            {
              v25 = *(uint32_t *)(*((uint32_t *)v10 + 10) + v24);
              if ( v56 != (hkpWorld::Self *)v25 )
              {
                v26 = *(uint32_t *)(v25 + 80);
                if ( (*(uint8_t *)(v25 + 38) & 0xC) != 0 )
                {
                  if ( v26 < (int32_t)*(uint32_t *)(v25 + 28) )
                    v26 = *(uint32_t *)(v25 + 28);
                  if ( v44 + v26 < (int32_t)(*((uint32_t *)v10 + 44)) )
                  {
                    *(uint8_t *)(v25 + 37) = *(uint8_t *)(v25 + 37) & 0xF3 | 4;
                    v27 = **((uint32_t **)v56 + 19);
                    hkpWorldOperationUtil::internalMergeTwoIslands((hkpWorldOperationUtil::Self *)(v10), v56, (hkpSimulationIsland::Self *)v25);
                    v12 = *(hkpWorld::Self **)(v27 + 200);
                    goto LABEL_77;
                  }
                }
              }
              v24 -= 4;
              --v23;
            }
          }
        }
      }
      else if ( (v54 & 4) != 0 )
      {
        hkpWorldOperationUtil::internalActivateIsland(v10, v12, 1);
      }
      else
      {
        hkpWorldOperationUtil::internalDeactivateIsland((hkpWorldOperationUtil::Self *)(v10), v12);
      }
      v2 = *((uint32_t *)v10 + 17);
      goto LABEL_24;
    }
  }
  hkpWorld::checkDeterminism();
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationQueue::Construct  (binary VA: 0x1778610)
// Original: hkpWorldOperationQueue::hkpWorldOperationQueue
// ----------------------------------------------------------------------------
void hkpWorldOperationQueue::Construct(hkpWorldOperationQueue::Self *self, hkpWorld::Self *a2)
{
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0x80000000;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0x80000000;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0x80000000;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationQueue::Destroy  (binary VA: 0x1778660)
// Original: hkpWorldOperationQueue::~hkpWorldOperationQueue
// ----------------------------------------------------------------------------
void hkpWorldOperationQueue::Destroy(hkpWorldOperationQueue::Self *self)
{
  int v1;
  int v2;
  int v3;

  v1 = *((uint32_t *)self + 9);
  *((uint32_t *)self + 8) = 0;
  if ( v1 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 7),
      16 * v1);
  v2 = *((uint32_t *)self + 6);
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 9) = 0x80000000;
  *((uint32_t *)self + 5) = 0;
  if ( v2 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *((uint32_t *)self + 4),
      32 * v2);
  v3 = *((uint32_t *)self + 2);
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 6) = 0x80000000;
  *((uint32_t *)self + 1) = 0;
  if ( v3 >= 0 )
    (*(void (**)(uint32_t *, uint32_t, int))(hkContainerHeapAllocator::s_alloc + 20))(
      (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
      *(uint32_t *)self,
      32 * v3);
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 2) = 0x80000000;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationQueue::queueOperation  (binary VA: 0x1778730)
// Original: hkpWorldOperationQueue::queueOperation
// ----------------------------------------------------------------------------
int hkpWorldOperationQueue::queueOperation(uint32_t *a1, __m128i *a2)
{
  int v2;
  __m128i *v3;
  int v4;
  __m128i *v5;
  int32_t v6;
  int v7;
  int32_t v8; // kr04_4
  int32_t v9;
  int32_t v10; // ett
  int v11;
  int32_t v13;
  int v14;
  int32_t v15; // kr08_4
  int32_t v16;
  int v17;
  int32_t v18; // kr0C_4
  int32_t v19;
  int v20;
  int32_t v21; // kr10_4
  int32_t v22;
  int v23;
  int32_t v24; // kr14_4
  int32_t v25;
  volatile int32_t *v26;
  int32_t n;
  int32_t v28;
  int v29;
  int32_t v30;
  int v31;
  int32_t v32; // kr18_4
  int32_t v33;
  int v34;
  int32_t v35; // kr1C_4
  int32_t v36;
  int v37;
  int32_t v38; // kr20_4
  int32_t v39;
  int v40;
  int32_t v41; // kr24_4
  int32_t v42;
  int v43;
  int32_t v44; // kr28_4
  int32_t v45;
  int v46;
  int32_t v47; // kr2C_4
  int v48;
  hkString::Self *v49;
  uint32_t v50;
  uint32_t v51;
  int v52;
  int v53;
  int32_t v54; // kr30_4
  int32_t v55;
  int v56;
  int32_t v57; // kr34_4
  int32_t v58;
  int v59;
  int32_t v60; // kr38_4
  int32_t v61;
  int32_t v62;
  int v63;
  int32_t v64; // kr3C_4
  int32_t v65;
  int v66;
  int32_t v67; // kr40_4
  int32_t v68;
  int v69;
  uint32_t *v70;
  uint32_t *v71;
  int v72;
  hkString::Self *v73;
  uint32_t v74;
  uint32_t v75;
  int v76;
  int v77;
  int32_t v78; // kr44_4
  int v79;
  hkString::Self *v80;
  uint32_t v81;
  uint32_t v82;
  int v83;
  int v84;
  int32_t v85; // kr48_4
  int32_t v86;
  int v87;
  int32_t v88; // kr4C_4
  int32_t v89;
  int v90;
  int32_t v91; // kr50_4
  int32_t v92;
  int32_t v93;
  int v94;
  uint32_t *v95;
  int32_t v96;
  int v97;
  int32_t v98; // kr54_4
  int32_t v99;
  int v100;
  int32_t v101; // kr58_4
  int32_t v102;
  int v103;
  int32_t v104; // kr5C_4
  int32_t v105;
  int v106;
  int32_t v107; // kr60_4
  int v108;
  hkString::Self *v109;
  uint32_t v110;
  uint32_t v111;
  int v112;
  int v113;
  int32_t v114; // kr64_4
  int address;
  hkString::Self *v116;
  uint32_t v117;
  uint32_t v118;
  int v119;
  int v120;
  int32_t v121; // kr68_4
  int32_t v122;
  int v123;
  int32_t v124; // kr6C_4
  int32_t v125;
  int32_t v126;
  int v127;
  int32_t v128; // kr70_4
  int32_t v129;
  int v130;
  int32_t v131; // kr74_4
  int32_t v132;
  int v133;
  int32_t v134; // kr78_4
  int32_t v135;
  int v136;
  int32_t v137; // kr7C_4
  int32_t v138;
  int v139;
  int32_t v140; // kr80_4
  int32_t v141;
  int32_t v142;
  int v143;
  int32_t v144; // kr84_4
  int v145;
  int32_t v146; // kr88_4
  int32_t k;
  int32_t v148;
  int v149;
  int32_t j;
  int32_t v151;
  int v152;
  volatile int32_t *v153;
  int32_t i;
  int32_t v155;
  int v156;
  volatile int32_t *v157;
  int32_t m;
  int32_t v159;
  int v160;
  volatile int32_t *v161;
  int32_t ii;
  int32_t v163;
  int v164;
  int v165;
  uint32_t v166;
  uint32_t v167;
  uint32_t v168;
  uint32_t v169;
  uint32_t v170;
  int32_t v171;
  int32_t v172;
  int32_t v173;
  __m128i *v174;
  __m128i *v175;
  __m128i *v176;
  __m128i *v177;
  __m128i *v178;
  __m128i *v179;
  volatile int32_t *v180;
  volatile int32_t *v181;
  int32_t v182;
  int32_t v183;
  int32_t v184;
  __m128i *v185;

  hkReferencedObject::lockAll();
  v2 = a1[1];
  v3 = a2;
  if ( v2 == (a1[2] & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, (hkMemoryAllocator::Self *)a1, 32, v165);
    v2 = a1[1];
    v3 = a2;
  }
  *(uint8_t *)(*a1 + 32 * v2) = 0;
  v4 = a1[1];
  a1[1] = v4 + 1;
  v5 = (__m128i *)(*a1 + 32 * v4);
  ++*(uint32_t *)(a1[3] + 132);
  if ( v3 >= &v5[1] || v5 >= &v3[1] )
  {
    *v5 = *v3;
    v5[1] = v3[1];
  }
  else
  {
g4_m128_lane<int32_t>(*(v5), 0) =g4_m128_lane<int32_t>(*(v3), 0);
g4_m128_lane<int32_t>(*(v5), 1) =g4_m128_lane<int32_t>(*(v3), 1);
g4_m128_lane<int32_t>(*(v5), 2) =g4_m128_lane<int32_t>(*(v3), 2);
g4_m128_lane<int32_t>(*(v5), 3) =g4_m128_lane<int32_t>(*(v3), 3);
g4_m128_lane<int32_t>(v5[1], 0) =g4_m128_lane<int32_t>(v3[1], 0);
g4_m128_lane<int32_t>(v5[1], 1) =g4_m128_lane<int32_t>(v3[1], 1);
g4_m128_lane<int32_t>(v5[1], 2) =g4_m128_lane<int32_t>(v3[1], 2);
g4_m128_lane<int32_t>(v5[1], 3) =g4_m128_lane<int32_t>(v3[1], 3);
  }
  switch (g4_m128_lane<int8_t>(*(v5), 0) )
  {
    case 1:
      v135 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v135 + 6) != 0 )
      {
        do
        {
          v137 = *(uint32_t *)(v135 + 4);
          HIWORD(v136) = HIWORD(v137);
          LOWORD(v136) = 0;
        }
        while ( v137 != __sync_val_compare_and_swap(
                          (volatile int32_t *)(v135 + 4),
                          v137,
                          v136 | (uint16_t)(v137 + 1)) );
      }
      break;
    case 2:
      v132 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v132 + 6) != 0 )
      {
        do
        {
          v134 = *(uint32_t *)(v132 + 4);
          HIWORD(v133) = HIWORD(v134);
          LOWORD(v133) = 0;
        }
        while ( v134 != __sync_val_compare_and_swap(
                          (volatile int32_t *)(v132 + 4),
                          v134,
                          v133 | (uint16_t)(v134 + 1)) );
      }
      break;
    case 3:
      v138 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v138 + 6) != 0 )
      {
        do
        {
          v140 = *(uint32_t *)(v138 + 4);
          HIWORD(v139) = HIWORD(v140);
          LOWORD(v139) = 0;
        }
        while ( v140 != __sync_val_compare_and_swap(
                          (volatile int32_t *)(v138 + 4),
                          v140,
                          v139 | (uint16_t)(v140 + 1)) );
      }
      break;
    case 4:
      v129 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v129 + 6) != 0 )
      {
        do
        {
          v131 = *(uint32_t *)(v129 + 4);
          HIWORD(v130) = HIWORD(v131);
          LOWORD(v130) = 0;
        }
        while ( v131 != __sync_val_compare_and_swap(
                          (volatile int32_t *)(v129 + 4),
                          v131,
                          v130 | (uint16_t)(v131 + 1)) );
      }
      break;
    case 5:
      v125 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v125 + 6) != 0 )
      {
        v182 =g4_m128_lane<int32_t>(*(v5), 1);
        v153 = (volatile int32_t *)(v125 + 4);
        for ( i = v182; ; i = v182 )
        {
          v155 = *(uint32_t *)(i + 4);
          HIWORD(v156) = HIWORD(v155);
          LOWORD(v156) = 0;
          if ( v155 == __sync_val_compare_and_swap(v153, v155, v156 | (uint16_t)(v155 + 1)) )
            break;
        }
      }
      v126 =g4_m128_lane<int32_t>(*(v5), 2);
      if ( *(uint16_t *)(v126 + 6) != 0 )
      {
        do
        {
          v128 = *(uint32_t *)(v126 + 4);
          HIWORD(v127) = HIWORD(v128);
          LOWORD(v127) = 0;
        }
        while ( v128 != __sync_val_compare_and_swap(
                          (volatile int32_t *)(v126 + 4),
                          v128,
                          v127 | (uint16_t)(v128 + 1)) );
      }
      break;
    case 6:
      v122 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v122 + 6) != 0 )
      {
        do
        {
          v124 = *(uint32_t *)(v122 + 4);
          HIWORD(v123) = HIWORD(v124);
          LOWORD(v123) = 0;
        }
        while ( v124 != __sync_val_compare_and_swap(
                          (volatile int32_t *)(v122 + 4),
                          v124,
                          v123 | (uint16_t)(v124 + 1)) );
      }
      break;
    case 7:
      v179 = v3;
      address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v116 = (hkString::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                           *(uint32_t *)(*(uint32_t *)address + 44),
                           4 *g4_m128_lane<uint16_t>(*(v5), 4));
g4_m128_lane<int32_t>(*(v5), 1) = (int32_t)(uintptr_t)(v116);
      hkString::memCpy(v116, (void *)g4_m128_lane<int32_t>(*(v179), 1), 4 *g4_m128_lane<uint16_t>(*(v179), 4));
      v117 =g4_m128_lane<uint32_t>(*(v5), 1);
      v118 = v117 + 4 *g4_m128_lane<uint16_t>(*(v5), 4);
      while ( v118 > v117 )
      {
        v117 += 4;
        v119 = *(uint32_t *)(v117 - 4);
        if ( *(uint16_t *)(v119 + 6) != 0 )
        {
          v170 = v117;
          do
          {
            v121 = *(uint32_t *)(v119 + 4);
            HIWORD(v120) = HIWORD(v121);
            LOWORD(v120) = 0;
          }
          while ( v121 != __sync_val_compare_and_swap(
                            (volatile int32_t *)(v119 + 4),
                            v121,
                            v120 | (uint16_t)(v121 + 1)) );
          v117 = v170;
        }
      }
      break;
    case 8:
      v178 = v3;
      v108 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v109 = (hkString::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v108 + 44) + 8))(
                           *(uint32_t *)(*(uint32_t *)v108 + 44),
                           4 *g4_m128_lane<uint16_t>(*(v5), 4));
g4_m128_lane<int32_t>(*(v5), 1) = (int32_t)(uintptr_t)(v109);
      hkString::memCpy(v109, (void *)g4_m128_lane<int32_t>(*(v178), 1), 4 *g4_m128_lane<uint16_t>(*(v178), 4));
      v110 =g4_m128_lane<uint32_t>(*(v5), 1);
      v111 = v110 + 4 *g4_m128_lane<uint16_t>(*(v5), 4);
      while ( v111 > v110 )
      {
        v110 += 4;
        v112 = *(uint32_t *)(v110 - 4);
        if ( *(uint16_t *)(v112 + 6) != 0 )
        {
          v169 = v110;
          do
          {
            v114 = *(uint32_t *)(v112 + 4);
            HIWORD(v113) = HIWORD(v114);
            LOWORD(v113) = 0;
          }
          while ( v114 != __sync_val_compare_and_swap(
                            (volatile int32_t *)(v112 + 4),
                            v114,
                            v113 | (uint16_t)(v114 + 1)) );
          v110 = v169;
        }
      }
      break;
    case 9:
      v102 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v102 + 6) != 0 )
      {
        do
        {
          v104 = *(uint32_t *)(v102 + 4);
          HIWORD(v103) = HIWORD(v104);
          LOWORD(v103) = 0;
        }
        while ( v104 != __sync_val_compare_and_swap(
                          (volatile int32_t *)(v102 + 4),
                          v104,
                          v103 | (uint16_t)(v104 + 1)) );
      }
      break;
    case 0xA:
      v99 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v99 + 6) != 0 )
      {
        do
        {
          v101 = *(uint32_t *)(v99 + 4);
          HIWORD(v100) = HIWORD(v101);
          LOWORD(v100) = 0;
        }
        while ( v101 != __sync_val_compare_and_swap(
                          (volatile int32_t *)(v99 + 4),
                          v101,
                          v100 | (uint16_t)(v101 + 1)) );
      }
      break;
    case 0xB:
      v105 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v105 + 6) != 0 )
      {
        do
        {
          v107 = *(uint32_t *)(v105 + 4);
          HIWORD(v106) = HIWORD(v107);
          LOWORD(v106) = 0;
        }
        while ( v107 != __sync_val_compare_and_swap(
                          (volatile int32_t *)(v105 + 4),
                          v107,
                          v106 | (uint16_t)(v107 + 1)) );
      }
      break;
    case 0xC:
      v96 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v96 + 6) != 0 )
      {
        do
        {
          v98 = *(uint32_t *)(v96 + 4);
          HIWORD(v97) = HIWORD(v98);
          LOWORD(v97) = 0;
        }
        while ( v98 != __sync_val_compare_and_swap(
                         (volatile int32_t *)(v96 + 4),
                         v98,
                         v97 | (uint16_t)(v98 + 1)) );
      }
      break;
    case 0xD:
      v92 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v92 + 6) != 0 )
      {
        v172 =g4_m128_lane<int32_t>(*(v5), 1);
        v181 = (volatile int32_t *)(v92 + 4);
        for ( j = v172; ; j = v172 )
        {
          v151 = *(uint32_t *)(j + 4);
          HIWORD(v152) = HIWORD(v151);
          LOWORD(v152) = 0;
          if ( v151 == __sync_val_compare_and_swap(v181, v151, v152 | (uint16_t)(v151 + 1)) )
            break;
        }
      }
      v93 =g4_m128_lane<int32_t>(*(v5), 2);
      if ( *(uint16_t *)(v93 + 6) != 0 )
      {
        v171 =g4_m128_lane<int32_t>(*(v5), 2);
        v180 = (volatile int32_t *)(v93 + 4);
        for ( k = v171; ; k = v171 )
        {
          v148 = *(uint32_t *)(k + 4);
          HIWORD(v149) = HIWORD(v148);
          LOWORD(v149) = 0;
          if ( v148 == __sync_val_compare_and_swap(v180, v148, v149 | (uint16_t)(v148 + 1)) )
            break;
        }
      }
      v94 = a1[5];
      if ( v94 == (a1[6] & 0x3FFFFFFF) )
      {
        hkArrayUtil::reserveMore(
          (hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc,
          (hkMemoryAllocator::Self *)(a1 + 4),
          32,
          v165);
        v94 = a1[5];
      }
      v95 = (uint32_t *)(a1[4] + 32 * v94);
      *v95 =g4_m128_lane<int32_t>(*(v5), 0);
      v95[1] =g4_m128_lane<int32_t>(*(v5), 1);
      v95[2] =g4_m128_lane<int32_t>(*(v5), 2);
      v95[3] =g4_m128_lane<int32_t>(*(v5), 3);
      v95[4] =g4_m128_lane<int32_t>(v5[1], 0);
      v95[5] =g4_m128_lane<int32_t>(v5[1], 1);
      v95[6] =g4_m128_lane<int32_t>(v5[1], 2);
      v95[7] =g4_m128_lane<int32_t>(v5[1], 3);
      ++a1[5];
      --a1[1];
      break;
    case 0xE:
      v89 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v89 + 6) != 0 )
      {
        do
        {
          v91 = *(uint32_t *)(v89 + 4);
          HIWORD(v90) = HIWORD(v91);
          LOWORD(v90) = 0;
        }
        while ( v91 != __sync_val_compare_and_swap(
                         (volatile int32_t *)(v89 + 4),
                         v91,
                         v90 | (uint16_t)(v91 + 1)) );
      }
      break;
    case 0xF:
      v86 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v86 + 6) != 0 )
      {
        do
        {
          v88 = *(uint32_t *)(v86 + 4);
          HIWORD(v87) = HIWORD(v88);
          LOWORD(v87) = 0;
        }
        while ( v88 != __sync_val_compare_and_swap(
                         (volatile int32_t *)(v86 + 4),
                         v88,
                         v87 | (uint16_t)(v88 + 1)) );
      }
      break;
    case 0x10:
      v177 = v3;
      v79 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v80 = (hkString::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v79 + 44) + 8))(
                          *(uint32_t *)(*(uint32_t *)v79 + 44),
                          4 *g4_m128_lane<uint16_t>(*(v5), 4));
g4_m128_lane<int32_t>(*(v5), 1) = (int32_t)(uintptr_t)(v80);
      hkString::memCpy(v80, (void *)g4_m128_lane<int32_t>(*(v177), 1), 4 *g4_m128_lane<uint16_t>(*(v177), 4));
      v81 =g4_m128_lane<uint32_t>(*(v5), 1);
      v82 = v81 + 4 *g4_m128_lane<uint16_t>(*(v5), 4);
      while ( v82 > v81 )
      {
        v81 += 4;
        v83 = *(uint32_t *)(v81 - 4);
        if ( *(uint16_t *)(v83 + 6) != 0 )
        {
          v168 = v81;
          do
          {
            v85 = *(uint32_t *)(v83 + 4);
            HIWORD(v84) = HIWORD(v85);
            LOWORD(v84) = 0;
          }
          while ( v85 != __sync_val_compare_and_swap(
                           (volatile int32_t *)(v83 + 4),
                           v85,
                           v84 | (uint16_t)(v85 + 1)) );
          v81 = v168;
        }
      }
      break;
    case 0x11:
      v176 = v3;
      v72 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v73 = (hkString::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v72 + 44) + 8))(
                          *(uint32_t *)(*(uint32_t *)v72 + 44),
                          4 *g4_m128_lane<uint16_t>(*(v5), 4));
g4_m128_lane<int32_t>(*(v5), 1) = (int32_t)(uintptr_t)(v73);
      hkString::memCpy(v73, (void *)g4_m128_lane<int32_t>(*(v176), 1), 4 *g4_m128_lane<uint16_t>(*(v176), 4));
      v74 =g4_m128_lane<uint32_t>(*(v5), 1);
      v75 = v74 + 4 *g4_m128_lane<uint16_t>(*(v5), 4);
      while ( v75 > v74 )
      {
        v74 += 4;
        v76 = *(uint32_t *)(v74 - 4);
        if ( *(uint16_t *)(v76 + 6) != 0 )
        {
          v167 = v74;
          do
          {
            v78 = *(uint32_t *)(v76 + 4);
            HIWORD(v77) = HIWORD(v78);
            LOWORD(v77) = 0;
          }
          while ( v78 != __sync_val_compare_and_swap(
                           (volatile int32_t *)(v76 + 4),
                           v78,
                           v77 | (uint16_t)(v78 + 1)) );
          v74 = v167;
        }
      }
      break;
    case 0x12:
      v68 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v68 + 6) != 0 )
      {
        v185 = v3;
        do
        {
          v146 = *(uint32_t *)(v68 + 4);
          HIWORD(v145) = HIWORD(v146);
          LOWORD(v145) = 0;
        }
        while ( v146 != __sync_val_compare_and_swap(
                          (volatile int32_t *)(v68 + 4),
                          v146,
                          v145 | (uint16_t)(v146 + 1)) );
        v3 = v185;
      }
      v175 = v3;
      v69 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v70 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v69 + 44) + 8))(
                        *(uint32_t *)(*(uint32_t *)v69 + 44),
                        32);
g4_m128_lane<int32_t>(*(v5), 2) = (int32_t)(uintptr_t)(v70);
      v71 = (uint32_t *)g4_m128_lane<int32_t>(*(v175), 2);
      *v70 = *v71;
      v70[1] = v71[1];
      v70[2] = v71[2];
      v70[3] = v71[3];
      v70[4] = v71[4];
      v70[5] = v71[5];
      v70[6] = v71[6];
      v70[7] = v71[7];
      break;
    case 0x13:
      v65 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v65 + 6) != 0 )
      {
        do
        {
          v67 = *(uint32_t *)(v65 + 4);
          HIWORD(v66) = HIWORD(v67);
          LOWORD(v66) = 0;
        }
        while ( v67 != __sync_val_compare_and_swap(
                         (volatile int32_t *)(v65 + 4),
                         v67,
                         v66 | (uint16_t)(v67 + 1)) );
      }
      break;
    case 0x14:
      v61 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v61 + 6) != 0 )
      {
        v183 =g4_m128_lane<int32_t>(*(v5), 1);
        v157 = (volatile int32_t *)(v61 + 4);
        for ( m = v183; ; m = v183 )
        {
          v159 = *(uint32_t *)(m + 4);
          HIWORD(v160) = HIWORD(v159);
          LOWORD(v160) = 0;
          if ( v159 == __sync_val_compare_and_swap(v157, v159, v160 | (uint16_t)(v159 + 1)) )
            break;
        }
      }
      v62 =g4_m128_lane<int32_t>(*(v5), 2);
      if ( *(uint16_t *)(v62 + 6) != 0 )
      {
        do
        {
          v64 = *(uint32_t *)(v62 + 4);
          HIWORD(v63) = HIWORD(v64);
          LOWORD(v63) = 0;
        }
        while ( v64 != __sync_val_compare_and_swap(
                         (volatile int32_t *)(v62 + 4),
                         v64,
                         v63 | (uint16_t)(v64 + 1)) );
      }
      break;
    case 0x15:
      v58 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v58 + 6) != 0 )
      {
        do
        {
          v60 = *(uint32_t *)(v58 + 4);
          HIWORD(v59) = HIWORD(v60);
          LOWORD(v59) = 0;
        }
        while ( v60 != __sync_val_compare_and_swap(
                         (volatile int32_t *)(v58 + 4),
                         v60,
                         v59 | (uint16_t)(v60 + 1)) );
      }
      break;
    case 0x17:
      v55 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v55 + 6) != 0 )
      {
        do
        {
          v57 = *(uint32_t *)(v55 + 4);
          HIWORD(v56) = HIWORD(v57);
          LOWORD(v56) = 0;
        }
        while ( v57 != __sync_val_compare_and_swap(
                         (volatile int32_t *)(v55 + 4),
                         v57,
                         v56 | (uint16_t)(v57 + 1)) );
      }
      break;
    case 0x18:
      v174 = v3;
      v48 = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
      v49 = (hkString::Self *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)v48 + 44) + 8))(
                          *(uint32_t *)(*(uint32_t *)v48 + 44),
                          4 *g4_m128_lane<uint16_t>(*(v5), 4));
g4_m128_lane<int32_t>(*(v5), 1) = (int32_t)(uintptr_t)(v49);
      hkString::memCpy(v49, (void *)g4_m128_lane<int32_t>(*(v174), 1), 4 *g4_m128_lane<uint16_t>(*(v174), 4));
      v50 =g4_m128_lane<uint32_t>(*(v5), 1);
      v51 = v50 + 4 *g4_m128_lane<uint16_t>(*(v5), 4);
      while ( v51 > v50 )
      {
        v50 += 4;
        v52 = *(uint32_t *)(v50 - 4);
        if ( *(uint16_t *)(v52 + 6) != 0 )
        {
          v166 = v50;
          do
          {
            v54 = *(uint32_t *)(v52 + 4);
            HIWORD(v53) = HIWORD(v54);
            LOWORD(v53) = 0;
          }
          while ( v54 != __sync_val_compare_and_swap(
                           (volatile int32_t *)(v52 + 4),
                           v54,
                           v53 | (uint16_t)(v54 + 1)) );
          v50 = v166;
        }
      }
      break;
    case 0x19:
      v45 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v45 + 6) != 0 )
      {
        do
        {
          v47 = *(uint32_t *)(v45 + 4);
          HIWORD(v46) = HIWORD(v47);
          LOWORD(v46) = 0;
        }
        while ( v47 != __sync_val_compare_and_swap(
                         (volatile int32_t *)(v45 + 4),
                         v47,
                         v46 | (uint16_t)(v47 + 1)) );
      }
      break;
    case 0x1A:
      v42 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v42 + 6) != 0 )
      {
        do
        {
          v44 = *(uint32_t *)(v42 + 4);
          HIWORD(v43) = HIWORD(v44);
          LOWORD(v43) = 0;
        }
        while ( v44 != __sync_val_compare_and_swap(
                         (volatile int32_t *)(v42 + 4),
                         v44,
                         v43 | (uint16_t)(v44 + 1)) );
      }
      break;
    case 0x1B:
      v39 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v39 + 6) != 0 )
      {
        do
        {
          v41 = *(uint32_t *)(v39 + 4);
          HIWORD(v40) = HIWORD(v41);
          LOWORD(v40) = 0;
        }
        while ( v41 != __sync_val_compare_and_swap(
                         (volatile int32_t *)(v39 + 4),
                         v41,
                         v40 | (uint16_t)(v41 + 1)) );
      }
      break;
    case 0x1C:
      v36 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v36 + 6) != 0 )
      {
        do
        {
          v38 = *(uint32_t *)(v36 + 4);
          HIWORD(v37) = HIWORD(v38);
          LOWORD(v37) = 0;
        }
        while ( v38 != __sync_val_compare_and_swap(
                         (volatile int32_t *)(v36 + 4),
                         v38,
                         v37 | (uint16_t)(v38 + 1)) );
      }
      break;
    case 0x1D:
      v33 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v33 + 6) != 0 )
      {
        do
        {
          v35 = *(uint32_t *)(v33 + 4);
          HIWORD(v34) = HIWORD(v35);
          LOWORD(v34) = 0;
        }
        while ( v35 != __sync_val_compare_and_swap(
                         (volatile int32_t *)(v33 + 4),
                         v35,
                         v34 | (uint16_t)(v35 + 1)) );
      }
      break;
    case 0x1E:
      v30 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v30 + 6) != 0 )
      {
        do
        {
          v32 = *(uint32_t *)(v30 + 4);
          HIWORD(v31) = HIWORD(v32);
          LOWORD(v31) = 0;
        }
        while ( v32 != __sync_val_compare_and_swap(
                         (volatile int32_t *)(v30 + 4),
                         v32,
                         v31 | (uint16_t)(v32 + 1)) );
      }
      break;
    case 0x1F:
      v25 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v25 + 6) != 0 )
      {
        v173 =g4_m128_lane<int32_t>(*(v5), 1);
        v26 = (volatile int32_t *)(v25 + 4);
        for ( n = v25; ; n = v173 )
        {
          v28 = *(uint32_t *)(n + 4);
          HIWORD(v29) = HIWORD(v28);
          LOWORD(v29) = 0;
          if ( v28 == __sync_val_compare_and_swap(v26, v28, v29 | (uint16_t)(v28 + 1)) )
            break;
        }
      }
      goto LABEL_10;
    case 0x20:
      v6 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v6 + 6) != 0 )
      {
        do
        {
          v8 = *(uint32_t *)(v6 + 4);
          HIWORD(v7) = HIWORD(v8);
          LOWORD(v7) = 0;
          v9 = v7 | (uint16_t)(v8 - 1);
          v10 = v8;
        }
        while ( v10 != __sync_val_compare_and_swap((volatile int32_t *)(v6 + 4), v10, v9) );
        if ( (uint16_t)v9 == 0 )
          G4_VCALL<void>(v6, 16);
      }
LABEL_10:
      v11 = a1[3];
      --a1[1];
      --*(uint32_t *)(v11 + 132);
      break;
    case 0x22:
      v19 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v19 + 6) != 0 )
      {
        do
        {
          v21 = *(uint32_t *)(v19 + 4);
          HIWORD(v20) = HIWORD(v21);
          LOWORD(v20) = 0;
        }
        while ( v21 != __sync_val_compare_and_swap(
                         (volatile int32_t *)(v19 + 4),
                         v21,
                         v20 | (uint16_t)(v21 + 1)) );
      }
      break;
    case 0x23:
      v16 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v16 + 6) != 0 )
      {
        do
        {
          v18 = *(uint32_t *)(v16 + 4);
          HIWORD(v17) = HIWORD(v18);
          LOWORD(v17) = 0;
        }
        while ( v18 != __sync_val_compare_and_swap(
                         (volatile int32_t *)(v16 + 4),
                         v18,
                         v17 | (uint16_t)(v18 + 1)) );
      }
      break;
    case 0x24:
      v13 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v13 + 6) != 0 )
      {
        do
        {
          v15 = *(uint32_t *)(v13 + 4);
          HIWORD(v14) = HIWORD(v15);
          LOWORD(v14) = 0;
        }
        while ( v15 != __sync_val_compare_and_swap(
                         (volatile int32_t *)(v13 + 4),
                         v15,
                         v14 | (uint16_t)(v15 + 1)) );
      }
      break;
    case 0x25:
      v141 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v141 + 6) != 0 )
      {
        v184 =g4_m128_lane<int32_t>(*(v5), 1);
        v161 = (volatile int32_t *)(v141 + 4);
        for ( ii = v184; ; ii = v184 )
        {
          v163 = *(uint32_t *)(ii + 4);
          HIWORD(v164) = HIWORD(v163);
          LOWORD(v164) = 0;
          if ( v163 == __sync_val_compare_and_swap(v161, v163, v164 | (uint16_t)(v163 + 1)) )
            break;
        }
      }
      v142 =g4_m128_lane<int32_t>(*(v5), 2);
      if ( *(uint16_t *)(v142 + 6) != 0 )
      {
        do
        {
          v144 = *(uint32_t *)(v142 + 4);
          HIWORD(v143) = HIWORD(v144);
          LOWORD(v143) = 0;
        }
        while ( v144 != __sync_val_compare_and_swap(
                          (volatile int32_t *)(v142 + 4),
                          v144,
                          v143 | (uint16_t)(v144 + 1)) );
      }
      break;
    case 0x26:
      v22 =g4_m128_lane<int32_t>(*(v5), 1);
      if ( *(uint16_t *)(v22 + 6) != 0 )
      {
        do
        {
          v24 = *(uint32_t *)(v22 + 4);
          HIWORD(v23) = HIWORD(v24);
          LOWORD(v23) = 0;
        }
        while ( v24 != __sync_val_compare_and_swap(
                         (volatile int32_t *)(v22 + 4),
                         v24,
                         v23 | (uint16_t)(v24 + 1)) );
      }
      break;
    default:
      return hkReferencedObject::unlockAll();
  }
  return hkReferencedObject::unlockAll();
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationQueue::queueBodyOperation  (binary VA: 0x1779490)
// Original: hkpWorldOperationQueue::queueBodyOperation
// ----------------------------------------------------------------------------
int hkpWorldOperationQueue::queueBodyOperation(uint32_t *a1, int a2, int a3, int a4, int a5)
{
  int v5;
  int v6;
  uint32_t *v7;
  int v9;
  int32_t v10; // kr00_4
  int v11;
  int32_t v12; // kr04_4
  int v13;

  hkReferencedObject::lockAll();
  ++*(uint32_t *)(a1[3] + 136);
  v5 = a1[8];
  if ( v5 == (a1[9] & 0x3FFFFFFF) )
  {
    hkArrayUtil::reserveMore((hkArrayUtil::Self *)&hkContainerHeapAllocator::s_alloc, (hkMemoryAllocator::Self *)(a1 + 7), 16, v13);
    v5 = a1[8];
  }
  v6 = a1[7];
  a1[8] = v5 + 1;
  v7 = (uint32_t *)(v6 + 16 * v5);
  v7[2] = a4;
  *v7 = a2;
  v7[1] = a3;
  v7[3] = a5;
  if ( *(uint16_t *)(a2 + 6) != 0 )
  {
    do
    {
      v12 = *(uint32_t *)(a2 + 4);
      HIWORD(v11) = HIWORD(v12);
      LOWORD(v11) = 0;
    }
    while ( v12 != __sync_val_compare_and_swap(
                     (volatile int32_t *)(a2 + 4),
                     v12,
                     v11 | (uint16_t)(v12 + 1)) );
  }
  if ( *(uint16_t *)(a3 + 6) != 0 )
  {
    do
    {
      v10 = *(uint32_t *)(a3 + 4);
      HIWORD(v9) = HIWORD(v10);
      LOWORD(v9) = 0;
    }
    while ( v10 != __sync_val_compare_and_swap(
                     (volatile int32_t *)(a3 + 4),
                     v10,
                     v9 | (uint16_t)(v10 + 1)) );
  }
  return hkReferencedObject::unlockAll();
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationQueue::executeAllPendingBodyOperations  (binary VA: 0x1779720)
// Original: hkpWorldOperationQueue::executeAllPendingBodyOperations
// ----------------------------------------------------------------------------
char * hkpWorldOperationQueue::executeAllPendingBodyOperations(hkpWorldOperationQueue::Self *self)
{
  char *result;
  int v2;
  int v3;
  unsigned int v4;
  int v5;
  int v6;
  int i;
  int v8;
  int *v9;
  bool v10;
  int v11;
  uint32_t *v12;
  int *v13;
  bool v14;
  int *v15;
  int v16;
  int *v17;
  int v18;
  int v19;
  int j;
  int v21;
  uint32_t *v22;
  uint32_t *v23;
  int v24;
  int v25;
  int32_t v26; // kr00_4
  int32_t v27;
  int32_t v28; // ett
  int v29;
  int32_t v30; // kr04_4
  int32_t v31;
  int32_t v32; // ett
  typedef int *_g4_t_v33;
  typedef int _g4_t_v34;
  typedef hkpWorldOperationQueue::Self *_g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef int *_g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef int *_g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef int *_g4_t_v50;
  typedef int *_g4_t_v51;
  typedef int _g4_t_v52;
  typedef int _g4_t_v53;
  typedef volatile int32_t *_g4_t_v54;
  typedef int _g4_t_k;
  typedef int _g4_t_v56;
  typedef g4_int128_t _g4_t_v57;
  typedef uint32_t _g4_t_v58[10];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (12u + sizeof(_g4_t_v33)) > _g4_s0 ? (12u + sizeof(_g4_t_v33)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v34)) > _g4_s1 ? (16u + sizeof(_g4_t_v34)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v35)) > _g4_s2 ? (20u + sizeof(_g4_t_v35)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v36)) > _g4_s3 ? (24u + sizeof(_g4_t_v36)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v37)) > _g4_s4 ? (28u + sizeof(_g4_t_v37)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v38)) > _g4_s5 ? (32u + sizeof(_g4_t_v38)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v39)) > _g4_s6 ? (36u + sizeof(_g4_t_v39)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v40)) > _g4_s7 ? (40u + sizeof(_g4_t_v40)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v41)) > _g4_s8 ? (44u + sizeof(_g4_t_v41)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v42)) > _g4_s9 ? (44u + sizeof(_g4_t_v42)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v43)) > _g4_s10 ? (48u + sizeof(_g4_t_v43)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v44)) > _g4_s11 ? (52u + sizeof(_g4_t_v44)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v45)) > _g4_s12 ? (52u + sizeof(_g4_t_v45)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_v46)) > _g4_s13 ? (60u + sizeof(_g4_t_v46)) : _g4_s13,
    _g4_s15 = (64u + sizeof(_g4_t_v47)) > _g4_s14 ? (64u + sizeof(_g4_t_v47)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v48)) > _g4_s15 ? (64u + sizeof(_g4_t_v48)) : _g4_s15,
    _g4_s17 = (64u + sizeof(_g4_t_v49)) > _g4_s16 ? (64u + sizeof(_g4_t_v49)) : _g4_s16,
    _g4_s18 = (68u + sizeof(_g4_t_v50)) > _g4_s17 ? (68u + sizeof(_g4_t_v50)) : _g4_s17,
    _g4_s19 = (68u + sizeof(_g4_t_v51)) > _g4_s18 ? (68u + sizeof(_g4_t_v51)) : _g4_s18,
    _g4_s20 = (68u + sizeof(_g4_t_v52)) > _g4_s19 ? (68u + sizeof(_g4_t_v52)) : _g4_s19,
    _g4_s21 = (68u + sizeof(_g4_t_v53)) > _g4_s20 ? (68u + sizeof(_g4_t_v53)) : _g4_s20,
    _g4_s22 = (68u + sizeof(_g4_t_v54)) > _g4_s21 ? (68u + sizeof(_g4_t_v54)) : _g4_s21,
    _g4_s23 = (72u + sizeof(_g4_t_k)) > _g4_s22 ? (72u + sizeof(_g4_t_k)) : _g4_s22,
    _g4_s24 = (76u + sizeof(_g4_t_v56)) > _g4_s23 ? (76u + sizeof(_g4_t_v56)) : _g4_s23,
    _g4_s25 = (80u + sizeof(_g4_t_v57)) > _g4_s24 ? (80u + sizeof(_g4_t_v57)) : _g4_s24,
    _g4_s26 = (96u + sizeof(_g4_t_v58)) > _g4_s25 ? (96u + sizeof(_g4_t_v58)) : _g4_s25
  };
  alignas(16) uint8_t _g4_sf[_g4_s26];
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 12u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 16u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 20u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 24u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 28u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 32u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 36u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 40u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 44u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 44u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 48u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 52u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 52u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 60u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 64u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 64u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 64u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 68u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 68u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 68u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 68u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 68u);
  _g4_t_k &k = *reinterpret_cast<_g4_t_k *>(_g4_sf + 72u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 76u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 80u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 96u);

  v58[6] = (uint32_t)(uintptr_t)(&self);
  v35 = self;
  result = (char *)self + 28;
  v33 = (int *)((char *)self + 28);
  v37 = *((uint32_t *)self + 8);
  if ( v37 != 0 )
  {
    while ( 1 )
    {
      v2 = *((uint32_t *)v35 + 7);
      *((uint32_t *)v35 + 8) = 0;
      v46 = v2;
      v3 = *((uint32_t *)v35 + 9);
      *((uint32_t *)v35 + 7) = 0;
      *((uint32_t *)v35 + 9) = 0x80000000;
      v34 = v3;
      *(uint32_t *)(*((uint32_t *)v35 + 3) + 136) = 0;
      v4 = *((uint32_t *)v35 + 9) & 0x3FFFFFFF;
      if ( v4 <= 0xF )
      {
        v5 = 2 * v4;
        v6 = 16;
        if ( v5 >= 16 )
          v6 = v5;
        hkArrayUtil::reserve((hkArrayUtil::Self *)&v56, (hkMemoryAllocator::Self *)&hkContainerHeapAllocator::s_alloc, v33, v6, 16);
      }
      if ( v37 > 1 )
        break;
      if ( v37 > 0 )
        goto LABEL_39;
      hkReferencedObject::lockAll();
LABEL_52:
      hkReferencedObject::unlockAll();
      if ( v34 >= 0 )
        (*(void (**)(uint32_t *, int, int))(hkContainerHeapAllocator::s_alloc + 20))(
          (uint32_t *)(&hkContainerHeapAllocator::s_alloc),
          v46,
          16 * v34);
      result = *((char **)v35 + 8);
      v37 = (int)(uintptr_t)(result);
      if ( result == nullptr )
        return result;
    }
    v39 = 0;
    v36 = v37 - 1;
    for ( i = 0; ; i = v43 )
    {
      v43 = i;
      v8 = v37 - 1;
      v57 = *(g4_int128_t *)(v46 + 16 * ((i + v36) >> 1));
      do
      {
        while ( 1 )
        {
          v47 = (int *)(v46 + 16 * v43);
          if ( !hkpWorldBodyOperationQueueSortCmp(v47, &v57) )
            break;
          ++v43;
        }
        v9 = (int *)(16 * v8 + v46);
        while ( 1 )
        {
          v50 = v9;
          v10 = hkpWorldBodyOperationQueueSortCmp(&v57, v9);
          v9 -= 4;
          if ( !v10 )
            break;
          --v8;
        }
        if ( v43 > v8 )
          break;
        if ( v43 != v8 )
        {
          v17 = v50;
          v45 = v50[2];
          v42 = v50[3];
          v53 = v50[1];
          v18 = *v17;
          *v17 = *v47;
          v17[1] = v47[1];
          v17[2] = v47[2];
          v17[3] = v47[3];
          *v47 = v18;
          v47[2] = v45;
          v47[1] = v53;
          v47[3] = v42;
        }
        --v8;
        ++v43;
      }
      while ( v43 <= v8 );
      v38 = v8;
      if ( v39 < v8 )
      {
        while ( 2 )
        {
          v11 = v38;
          v48 = v39;
          v12 = (uint32_t *)(v46 + 16 * ((v39 + v38) >> 1));
          v58[0] = *v12;
          v58[1] = v12[1];
          v58[2] = v12[2];
          v58[3] = v12[3];
          do
          {
            while ( 1 )
            {
              v44 = (int *)(v46 + 16 * v48);
              if ( !hkpWorldBodyOperationQueueSortCmp(v44, v58) )
                break;
              ++v48;
            }
            v13 = (int *)(16 * v11 + v46);
            while ( 1 )
            {
              v51 = v13;
              v14 = hkpWorldBodyOperationQueueSortCmp(v58, v13);
              v13 -= 4;
              if ( !v14 )
                break;
              --v11;
            }
            if ( v48 > v11 )
            {
              if ( v39 >= v11 )
                goto LABEL_19;
              goto LABEL_32;
            }
            if ( v48 != v11 )
            {
              v15 = v51;
              v41 = v51[2];
              v40 = v51[3];
              v52 = v51[1];
              v16 = *v15;
              *v15 = *v44;
              v15[1] = v44[1];
              v15[2] = v44[2];
              v15[3] = v44[3];
              *v44 = v16;
              v44[2] = v41;
              v44[1] = v52;
              v44[3] = v40;
            }
            --v11;
            ++v48;
          }
          while ( v48 <= v11 );
          if ( v39 < v11 )
LABEL_32:
            hkAlgorithm::quickSortRecursive_4f25f5(
              v46,
              v39,
              v11,
              (int (*)(int *, int *))((bool (*)(uint32_t *, uint32_t *))hkpWorldBodyOperationQueueSortCmp));
LABEL_19:
          if ( v48 < v38 )
          {
            v39 = v48;
            continue;
          }
          break;
        }
      }
      if ( v36 <= v43 )
        break;
      v39 = v43;
    }
LABEL_39:
    v19 = v46;
    for ( j = 0; j != v37; ++j )
    {
      LOWORD(v58[0]) = 256;
      v21 = *(uint32_t *)(v19 + 4);
      v19 += 16;
      G4_VCALL<void>(v21, 20, *(uint32_t *)(v19 - 16), v58);
    }
    hkReferencedObject::lockAll();
    v22 = (uint32_t *)v46;
    for ( k = 0; k != v37; ++k )
    {
      v23 = (uint32_t *)*v22;
      v24 = v22[1];
      v54 = (volatile int32_t *)(*v22 + 4);
      if ( *(uint16_t *)(*v22 + 6) != 0 )
      {
        v49 = v22[1];
        do
        {
          v26 = v23[1];
          HIWORD(v25) = HIWORD(v26);
          LOWORD(v25) = 0;
          v27 = v25 | (uint16_t)(v26 - 1);
          v28 = v26;
        }
        while ( v28 != __sync_val_compare_and_swap(v54, v28, v27) );
        v24 = v49;
        if ( (uint16_t)v27 == 0 )
          G4_VCALL<void>(v23, 16);
      }
      if ( *(uint16_t *)(v24 + 6) != 0 )
      {
        do
        {
          v30 = *(uint32_t *)(v24 + 4);
          HIWORD(v29) = HIWORD(v30);
          LOWORD(v29) = 0;
          v31 = v29 | (uint16_t)(v30 - 1);
          v32 = v30;
        }
        while ( v32 != __sync_val_compare_and_swap((volatile int32_t *)(v24 + 4), v32, v31) );
        if ( (uint16_t)v31 == 0 )
          G4_VCALL<void>(v24, 16);
      }
      v22 += 4;
    }
    goto LABEL_52;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: hkpWorldOperationQueue::executeAllPending  (binary VA: 0x1779e00)
// Original: hkpWorldOperationQueue::executeAllPending
// ----------------------------------------------------------------------------
int hkpWorldOperationQueue::executeAllPending(hkpWorldOperationQueue::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1779e00)((uint32_t)(uintptr_t)self);
}


