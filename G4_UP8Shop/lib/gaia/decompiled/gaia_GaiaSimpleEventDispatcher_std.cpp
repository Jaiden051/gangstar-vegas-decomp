#include "Core/Utils/DecompTypes.h"
#include "gaia_GaiaSimpleEventDispatcher_std.h"

// ----------------------------------------------------------------------------
// Function: gaia::GaiaSimpleEventDispatcher_string_4c037c::Destroy  (binary VA: 0x14a52d0)
// Original: gaia::GaiaSimpleEventDispatcher<std::string>::~GaiaSimpleEventDispatcher
// ----------------------------------------------------------------------------
void gaia::GaiaSimpleEventDispatcher_string_4c037c::Destroy(void ***self)
{
  *self = (void **)((uint32_t)(uintptr_t)&off_2095AA0);
  g4_std::Rb_tree_int_pair_int_const_vecto_e8e906::M_erase(
    (int)(uintptr_t)(self + 1),
    *(self + 3));
}

// ----------------------------------------------------------------------------
// Function: gaia::GaiaSimpleEventDispatcher_string_4c037c::Destroy_ea14a5310  (binary VA: 0x14a5310)
// Original: gaia::GaiaSimpleEventDispatcher<std::string>::~GaiaSimpleEventDispatcher
// ----------------------------------------------------------------------------
void gaia::GaiaSimpleEventDispatcher_string_4c037c::Destroy_ea14a5310(void ***self)
{
  gaia::GaiaSimpleEventDispatcher_string_4c037c::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gaia::GaiaSimpleEventDispatcher_string_4c037c::Dispatch  (binary VA: 0x14a7390)
// Original: gaia::GaiaSimpleEventDispatcher<std::string>::Dispatch
// ----------------------------------------------------------------------------
void gaia::GaiaSimpleEventDispatcher_string_4c037c::Dispatch(uint32_t *a1, int a2, uint8_t a3, const void *a4)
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
  int i;
  void *v16;
  struct alignas(4) StdPairIntVecBuf {
    int key;
    void *vec_begin;
    int vec_end;
    int vec_cap;
  };
  static_assert(sizeof(StdPairIntVecBuf) == 16, "StdPairIntVecBuf layout");
  int v17;
  int v18;
  int v19;
  void (*v20)(int, uint32_t, int *);
  int v21;
  int *v22;
  alignas(4) int v23[3];
  alignas(4) int v24;
  StdPairIntVecBuf pair1;
  StdPairIntVecBuf pair2;
  int &v25 = pair1.key;
  void *&v26 = pair1.vec_begin;
  int &v27 = pair1.vec_end;
  int &v28 = pair1.vec_cap;
  int &v29 = pair2.key;
  void *&v30 = pair2.vec_begin;
  int &v31 = pair2.vec_end;
  int &v32 = pair2.vec_cap;

  v4 = (uint32_t *)a1[3];
  if ( v4 == nullptr )
  {
    v5 = a1 + 2;
LABEL_30:
    v25 = a2;
    v26 = nullptr;
    v28 = 0;
    v27 = 0;
    g4_std::Rb_tree_int_pair_int_const_vecto_e8e906::M_insert_unique(
      v23,
      a1 + 1,
      (int)(uintptr_t)(v5),
      &v25);
    v5 = (uint32_t *)v23[0];
    if ( v26 != nullptr )
      opDelete(v26);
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
    goto LABEL_30;
LABEL_8:
  v6 = ((int32_t)(v5[6] - v5[5])) >> 2;
  v21 = -1431655765 * v6;
  v22 = (int *)opNewArray(4 * v6 + 4);
  *v22 = v21;
  if ( v21 > 0 )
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
        v29 = a2;
        v17 = v9;
        v30 = nullptr;
        v32 = 0;
        v31 = 0;
        g4_std::Rb_tree_int_pair_int_const_vecto_e8e906::M_insert_unique(
          v23,
          a1 + 1,
          v10,
          &v29);
        v10 = v23[0];
        v9 = v17;
        if ( v30 != nullptr )
        {
          v18 = v23[0];
          opDelete(v30);
          v9 = v17;
          v10 = v18;
        }
      }
      v12 = &v22[v8 + 1];
      ++v7;
      v13 = v8 * 4 + *(uint32_t *)(v10 + 20);
      v8 += 3;
      *v12 = *(uint32_t *)v13;
      v12[1] = *(uint32_t *)(v13 + 4);
      *((uint8_t *)v12 + 8) = *(uint8_t *)(v13 + 8);
    }
    while ( v7 != v21 );
    v14 = v22;
    for ( i = 0; i != v21; ++i )
    {
      if ( *((uint8_t *)v14 + 12) != 0 )
      {
        v20 = (void (*)(int, uint32_t, int *))v14[1];
        v19 = v14[2];
        g4_std::string::construct_copy(&v24, a4);
        v20(v19, a3, &v24);
        v16 = (void *)(v24 - 12);
        if ( (uint32_t *)(v24 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v24 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v16);
        }
      }
      v14 += 3;
    }
  }
  if ( v22 != (int *)-4 )
    opDeleteArray(v22);
}


