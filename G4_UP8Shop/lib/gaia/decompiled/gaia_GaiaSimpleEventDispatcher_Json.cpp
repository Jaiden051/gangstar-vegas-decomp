#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gaia_GaiaSimpleEventDispatcher_Json.h"

// ----------------------------------------------------------------------------
// Function: gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener  (binary VA: 0x14a6810)
// Original: gaia::GaiaSimpleEventDispatcher<Json::Value>::RegisterEventListener
// ----------------------------------------------------------------------------
void gaia::GaiaSimpleEventDispatcher_Json_Value_886827::RegisterEventListener(gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *self, int a2, bool (__high *a3)(void *, bool, Json::Value::Self), void *a4)
{
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  bool v8;
  int v9;
  bool (__high *v11)(void *, bool, Json::Value::Self);
  uint32_t *v10;
  void *v12;
  int v13;
  union {
    alignas(16) uint8_t _g4_raw[16];
    int _m0;
    struct { uint8_t _p[4]; void *_m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
    struct { uint8_t _p[12]; int _m; } _s3;
  } _g4_u0;
  int &v14 = _g4_u0._m0;
  void *&v15 = _g4_u0._s1._m;
  int &v16 = _g4_u0._s2._m;
  int &v17 = _g4_u0._s3._m;

  if ( a3 != nullptr )
  {
    v4 = *((uint32_t **)self + 3);
    v5 = (uint32_t *)((char *)self + 8);
    if ( v4 == nullptr )
      goto LABEL_21;
    do
    {
      while ( (int32_t)v4[4] >= a2 )
      {
        v5 = v4;
        v4 = (uint32_t *)v4[2];
        if ( v4 == nullptr )
          goto LABEL_7;
      }
      v4 = (uint32_t *)v4[3];
    }
    while ( v4 != nullptr );
LABEL_7:
    if ( (uint32_t *)((char *)self + 8) == v5 || (int32_t)v5[4] > a2 )
    {
LABEL_21:
      v14 = a2;
      v15 = nullptr;
      v17 = 0;
      v16 = 0;
      g4_std::Rb_tree_int_pair_int_const_vecto_b93fdb::M_insert_unique(
        (int *)&v10,
        (uint32_t *)self + 1,
        (int)(uintptr_t)(v5),
        &v14);
      v5 = v10;
      if ( v15 != nullptr )
        opDelete(v15);
    }
    v6 = v5[5];
    v7 = (uint32_t *)v5[6];
    if ( v7 == (uint32_t *)v6 )
    {
LABEL_17:
      v8 = v7 == (uint32_t *)v5[7];
      v11 = a3;
      v12 = a4;
      LOBYTE(v13) = 1;
      if ( v8 )
      {
        g4_std::vector_gaia_GaiaSimpleEventDisp_96cc60::M_insert_aux(
          (int)(uintptr_t)(v5 + 5),
          (int)(uintptr_t)(v7),
          (int *)&v11);
      }
      else
      {
        v9 = 0;
        if ( v7 != nullptr )
        {
          *v7 = (uint32_t)(uintptr_t)(a3);
          v7[1] = (uint32_t)(uintptr_t)(v12);
          v7[2] = v13;
          v9 = v5[6];
        }
        v5[6] = v9 + 12;
      }
    }
    else
    {
      while ( *(bool (__high **)(void *, bool, Json::Value::Self))v6 != a3 || *(void **)(v6 + 4) != a4 )
      {
        v6 += 12;
        if ( v7 == (uint32_t *)v6 )
          goto LABEL_17;
      }
      if ( *(uint8_t *)(v6 + 8) == 0 )
        *(uint8_t *)(v6 + 8) = 1;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: gaia::GaiaSimpleEventDispatcher_Json_Value_886827::Destroy  (binary VA: 0x14ed460)
// Original: gaia::GaiaSimpleEventDispatcher<Json::Value>::~GaiaSimpleEventDispatcher
// ----------------------------------------------------------------------------
void gaia::GaiaSimpleEventDispatcher_Json_Value_886827::Destroy(void ***self)
{
  *self = (void **)((uint32_t)(uintptr_t)&off_2095EC8);
  g4_std::Rb_tree_int_pair_int_const_vecto_b93fdb::M_erase(
    (int)(uintptr_t)(self + 1),
    *(self + 3));
}

// ----------------------------------------------------------------------------
// Function: gaia::GaiaSimpleEventDispatcher_Json_Value_886827::Destroy_ea14ed4a0  (binary VA: 0x14ed4a0)
// Original: gaia::GaiaSimpleEventDispatcher<Json::Value>::~GaiaSimpleEventDispatcher
// ----------------------------------------------------------------------------
void gaia::GaiaSimpleEventDispatcher_Json_Value_886827::Destroy_ea14ed4a0(void ***self)
{
  gaia::GaiaSimpleEventDispatcher_Json_Value_886827::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gaia::GaiaSimpleEventDispatcher_Json_Value_886827::Dispatch  (binary VA: 0x14f0020)
// Original: gaia::GaiaSimpleEventDispatcher<Json::Value>::Dispatch
// ----------------------------------------------------------------------------
void gaia::GaiaSimpleEventDispatcher_Json_Value_886827::Dispatch(uint32_t *a1, int a2, uint8_t a3, Json::Value::Self *a4)
{
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  uint32_t *v11;
  int *v12;
  int v13;
  int *v14;
  int v15;
  struct alignas(4) StdPairIntVecBuf {
    int key;
    void *vec_begin;
    int vec_end;
    int vec_cap;
  };
  static_assert(sizeof(StdPairIntVecBuf) == 16, "StdPairIntVecBuf layout");
  int v16;
  int v17;
  int v18;
  void (*v19)(int, uint32_t, uint8_t *);
  int v20;
  int *v21;
  uint32_t *v22;
  alignas(8) uint8_t v23[16];
  StdPairIntVecBuf pair1;
  StdPairIntVecBuf pair2;
  int &v24 = pair1.key;
  void *&v25 = pair1.vec_begin;
  int &v26 = pair1.vec_end;
  int &v27 = pair1.vec_cap;
  int &v28 = pair2.key;
  void *&v29 = pair2.vec_begin;
  int &v30 = pair2.vec_end;
  int &v31 = pair2.vec_cap;

  v4 = (uint32_t *)a1[3];
  if ( v4 == nullptr )
  {
    v5 = a1 + 2;
LABEL_28:
    v24 = a2;
    v25 = nullptr;
    v27 = 0;
    v26 = 0;
    g4_std::Rb_tree_int_pair_int_const_vecto_b93fdb::M_insert_unique(
      (int *)&v22,
      a1 + 1,
      (int)(uintptr_t)(v5),
      &v24);
    v5 = v22;
    if ( v25 != nullptr )
      opDelete(v25);
    goto LABEL_8;
  }
  v5 = a1 + 2;
  do
  {
    while ( (int32_t)v4[4] >= a2 )
    {
      v5 = v4;
      v4 = (uint32_t *)v4[2];
      if ( v4 == nullptr )
        goto LABEL_6;
    }
    v4 = (uint32_t *)v4[3];
  }
  while ( v4 != nullptr );
LABEL_6:
  if ( a1 + 2 == v5 || (int32_t)v5[4] > a2 )
    goto LABEL_28;
LABEL_8:
  v6 = ((int32_t)(v5[6] - v5[5])) >> 2;
  v20 = -1431655765 * v6;
  v21 = (int *)opNewArray(4 * v6 + 4);
  *v21 = v20;
  if ( v20 > 0 )
  {
    v7 = 0;
    v8 = 0;
    v9 = (int)(uintptr_t)(a1 + 2);
    do
    {
      v10 = v9;
      v11 = (uint32_t *)a1[3];
      if ( v11 == nullptr )
        goto LABEL_17;
      do
      {
        while ( (int32_t)v11[4] >= a2 )
        {
          v10 = (int)(uintptr_t)(v11);
          v11 = (uint32_t *)v11[2];
          if ( v11 == nullptr )
            goto LABEL_15;
        }
        v11 = (uint32_t *)v11[3];
      }
      while ( v11 != nullptr );
LABEL_15:
      if ( v9 == v10 || (int32_t)*(uint32_t *)(v10 + 16) > a2 )
      {
LABEL_17:
        v28 = a2;
        v18 = v9;
        v29 = nullptr;
        v31 = 0;
        v30 = 0;
        g4_std::Rb_tree_int_pair_int_const_vecto_b93fdb::M_insert_unique(
          (int *)&v22,
          a1 + 1,
          v10,
          &v28);
        v10 = (int)(uintptr_t)(v22);
        v9 = v18;
        if ( v29 != nullptr )
        {
          v16 = (int)(uintptr_t)(v22);
          opDelete(v29);
          v9 = v18;
          v10 = v16;
        }
      }
      v12 = &v21[v8 + 1];
      ++v7;
      v13 = v8 * 4 + *(uint32_t *)(v10 + 20);
      v8 += 3;
      *v12 = *(uint32_t *)v13;
      v12[1] = *(uint32_t *)(v13 + 4);
      *((uint8_t *)v12 + 8) = *(uint8_t *)(v13 + 8);
    }
    while ( v7 != v20 );
    v14 = v21;
    v15 = 0;
    do
    {
      while ( *((uint8_t *)v14 + 12) == 0 )
      {
        ++v15;
        v14 += 3;
        if ( v15 == v20 )
          goto LABEL_24;
      }
      v19 = (void (*)(int, uint32_t, uint8_t *))v14[1];
      v17 = v14[2];
      ++v15;
      Json::Value::Construct((Json::Value::Self *)v23, a4);
      v14 += 3;
      v19(v17, a3, v23);
      Json::Value::Destroy((Json::Value::Self *)v23);
    }
    while ( v15 != v20 );
  }
LABEL_24:
  if ( v21 != (int *)-4 )
    opDeleteArray(v21);
}


