#include "Core/Utils/DecompTypes.h"
#include "gaia_GaiaSimpleEventDispatcher_gaia.h"

// ----------------------------------------------------------------------------
// Function: gaia::GaiaSimpleEventDispatcher_gaia_ActionData_4c88a2::Destroy  (binary VA: 0x14a5720)
// Original: gaia::GaiaSimpleEventDispatcher<gaia::ActionData>::~GaiaSimpleEventDispatcher
// ----------------------------------------------------------------------------
void gaia::GaiaSimpleEventDispatcher_gaia_ActionData_4c88a2::Destroy(void ***self)
{
  *self = (void **)((uint32_t)(uintptr_t)&off_2095AC8);
  g4_std::Rb_tree_int_pair_int_const_vecto_f10e8c::M_erase(
    (int)(uintptr_t)(self + 1),
    *(self + 3));
}

// ----------------------------------------------------------------------------
// Function: gaia::GaiaSimpleEventDispatcher_gaia_ActionData_4c88a2::Destroy_ea14a5760  (binary VA: 0x14a5760)
// Original: gaia::GaiaSimpleEventDispatcher<gaia::ActionData>::~GaiaSimpleEventDispatcher
// ----------------------------------------------------------------------------
void gaia::GaiaSimpleEventDispatcher_gaia_ActionData_4c88a2::Destroy_ea14a5760(void ***self)
{
  gaia::GaiaSimpleEventDispatcher_gaia_ActionData_4c88a2::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gaia::GaiaSimpleEventDispatcher_gaia_ActionData_4c88a2::Dispatch  (binary VA: 0x14a6d40)
// Original: gaia::GaiaSimpleEventDispatcher<gaia::ActionData>::Dispatch
// ----------------------------------------------------------------------------
void gaia::GaiaSimpleEventDispatcher_gaia_ActionData_4c88a2::Dispatch(uint32_t *a1, int a2, uint8_t a3)
{
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  uint32_t *v10;
  int *v11;
  int v12;
  int *v13;
  int v14;
  void (*v15)(int, uint32_t, int);
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int *v21;
  uint32_t *v22;
  union {
    alignas(16) uint8_t _g4_raw[16];
    int _m0;
    struct { uint8_t _p[4]; void *_m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
    struct { uint8_t _p[12]; int _m; } _s3;
  } _g4_u0;
  int &v23 = _g4_u0._m0;
  void *&v24 = _g4_u0._s1._m;
  int &v25 = _g4_u0._s2._m;
  int &v26 = _g4_u0._s3._m;
  union {
    alignas(16) uint8_t _g4_raw[16];
    int _m0;
    struct { uint8_t _p[4]; void *_m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
    struct { uint8_t _p[12]; int _m; } _s3;
  } _g4_u1;
  int &v27 = _g4_u1._m0;
  void *&v28 = _g4_u1._s1._m;
  int &v29 = _g4_u1._s2._m;
  int &v30 = _g4_u1._s3._m;

  v3 = (uint32_t *)a1[3];
  if ( v3 == nullptr )
  {
    v4 = a1 + 2;
LABEL_28:
    v23 = a2;
    v24 = nullptr;
    v26 = 0;
    v25 = 0;
    g4_std::Rb_tree_int_pair_int_const_vecto_f10e8c::M_insert_unique(
      (int *)&v22,
      a1 + 1,
      (int)(uintptr_t)(v4),
      &v23);
    v4 = v22;
    if ( v24 != nullptr )
      opDelete(v24);
    goto LABEL_8;
  }
  v4 = a1 + 2;
  do
  {
    while ( (int32_t)v3[4] >= a2 )
    {
      v4 = v3;
      v3 = (uint32_t *)v3[2];
      if ( v3 == nullptr )
        goto LABEL_6;
    }
    v3 = (uint32_t *)v3[3];
  }
  while ( v3 != nullptr );
LABEL_6:
  if ( a1 + 2 == v4 || (int32_t)v4[4] > a2 )
    goto LABEL_28;
LABEL_8:
  v5 = ((int32_t)(v4[6] - v4[5])) >> 2;
  v20 = -1431655765 * v5;
  v21 = (int *)opNewArray(4 * v5 + 4);
  *v21 = v20;
  if ( v20 > 0 )
  {
    v6 = 0;
    v7 = 0;
    v8 = (int)(uintptr_t)(a1 + 2);
    do
    {
      v9 = v8;
      v10 = (uint32_t *)a1[3];
      if ( v10 == nullptr )
        goto LABEL_17;
      do
      {
        while ( (int32_t)v10[4] >= a2 )
        {
          v9 = (int)(uintptr_t)(v10);
          v10 = (uint32_t *)v10[2];
          if ( v10 == nullptr )
            goto LABEL_15;
        }
        v10 = (uint32_t *)v10[3];
      }
      while ( v10 != nullptr );
LABEL_15:
      if ( v8 == v9 || (int32_t)*(uint32_t *)(v9 + 16) > a2 )
      {
LABEL_17:
        v27 = a2;
        v18 = v8;
        v28 = nullptr;
        v30 = 0;
        v29 = 0;
        g4_std::Rb_tree_int_pair_int_const_vecto_f10e8c::M_insert_unique(
          (int *)&v22,
          a1 + 1,
          v9,
          &v27);
        v9 = (int)(uintptr_t)(v22);
        v8 = v18;
        if ( v28 != nullptr )
        {
          v19 = (int)(uintptr_t)(v22);
          opDelete(v28);
          v8 = v18;
          v9 = v19;
        }
      }
      v11 = &v21[v7 + 1];
      ++v6;
      v12 = v7 * 4 + *(uint32_t *)(v9 + 20);
      v7 += 3;
      *v11 = *(uint32_t *)v12;
      v11[1] = *(uint32_t *)(v12 + 4);
      *((uint8_t *)v11 + 8) = *(uint8_t *)(v12 + 8);
    }
    while ( v6 != v20 );
    v13 = v21;
    v14 = 0;
    do
    {
      while ( 1 )
      {
        v15 = (void (*)(int, uint32_t, int))v13[1];
        v16 = v13[2];
        if ( *((uint8_t *)v13 + 12) != 0 )
          break;
        ++v14;
        v13 += 3;
        if ( v14 == v20 )
          goto LABEL_24;
      }
      ++v14;
      LOBYTE(v17) = 0;
      v13 += 3;
      v15(v16, a3, v17);
    }
    while ( v14 != v20 );
  }
LABEL_24:
  if ( v21 != (int *)-4 )
    opDeleteArray(v21);
}


