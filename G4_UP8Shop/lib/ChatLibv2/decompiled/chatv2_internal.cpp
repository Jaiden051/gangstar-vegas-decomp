#include "Core/Utils/DecompTypes.h"
#include "ChatLibv2/ChatV2LegacyDecls.h"
#include "boost/BoostAsioCoreLegacyDecls.h"
#include "chatv2_internal.h"
extern "C" void g4r_122f6c0(void);
extern "C" void g4r_1265660(void);
extern "C" void g4r_126ab10(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_1252d10(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1253440(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_122fab0(void);
extern "C" void g4r_123ca40(void);






// recovered bodies (sources/Recovered)
extern "C" void g4r_12062f0(void);
extern "C" void g4r_1206ec0(void);
extern "C" void g4r_1207a80(void);
extern "C" void g4r_1208200(void);
extern "C" void g4r_1209a8a(void);
extern "C" void g4r_120a650(void);
extern "C" void g4r_120b4e0(void);
extern "C" void g4r_120c940(void);
extern "C" void g4r_1211180(void);
extern "C" void g4r_1211b10(void);
extern "C" void g4r_1211c20(void);
extern "C" void g4r_1211fa0(void);
extern "C" void g4r_12122f0(void);
extern "C" void g4r_1214ab0(void);
extern "C" void g4r_1215e40(void);
extern "C" void g4r_12160a0(void);
extern "C" void g4r_1217a00(void);
extern "C" void g4r_121b2b0(void);
extern "C" void g4r_121b610(void);
extern "C" void g4r_121f580(void);
extern "C" void g4r_1220570(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1209ee1(void);
extern "C" void g4r_1219690(void);
extern "C" void g4r_121b950(void);
extern "C" int g4_noop_ret0();

template <> template <>
void *rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::ParseArray<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>(
        int a1,
        int a2,
        rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a3);
template <> template <>
void *rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::ParseObject<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>(
        int a1,
        int a2,
        rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a3);

// ----------------------------------------------------------------------------
// Function: sub_12062F0  (binary VA: 0x12062f0)
// Original: sub_12062F0
// ----------------------------------------------------------------------------
int sub_12062F0(int a1, int a2, uint32_t *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_12062f0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_1206EC0  (binary VA: 0x1206ec0)
// Original: sub_1206EC0
// ----------------------------------------------------------------------------
int sub_1206EC0(size_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1206ec0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_1207160  (binary VA: 0x1207160)
// Original: sub_1207160
// ----------------------------------------------------------------------------
int sub_1207160(size_t a1, const char *a2, uint32_t *a3)
{
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int v7;
  uint32_t *v8;
  size_t *v9;
  size_t *v10;
  size_t *v11;
  size_t v12;
  int v13;
  void (*v14)(uint32_t);
  size_t *v15;
  int v16;
  int v17[8];

  v3 = a3;
  if ( strcmp(a2, "fallback-script") != 0 )
  {
    if ( strcmp(a2, "default-script") == 0 )
    {
      *(uint32_t *)(a1 + 16) = *a3;
      return 0;
    }
    v7 = 12;
    if ( strcmp(a2, "increase-x-height") == 0 )
    {
      v8 = (uint32_t *)*a3;
      LOWORD(v7) = 6;
      if ( *a3 != 0 )
      {
        v9 = (size_t *)v8[29];
        if ( v9 == nullptr )
        {
          v10 = (size_t *)ft_mem_alloc(v8[25], v8[4] + 208, v17);
          v7 = v17[0];
          v11 = v10;
          if ( v17[0] != 0 )
            return v7;
          *v10 = (size_t)v8;
          v12 = v8[4];
          v11[51] = a1;
          v11[1] = v12;
          v11[2] = (size_t)(v11 + 52);
          v15 = v11;
          v17[0] = sub_1206EC0(v11);
          v9 = v15;
          if ( v17[0] != 0 )
          {
            v16 = *(uint32_t *)(*v15 + 100);
            do
            {
              v13 = *(size_t *)((char *)v15 + v7 + 16);
              if ( v13 != 0 )
              {
                v14 = *((void (**)(uint32_t))*(&af_writing_system_classes
                                                   + (*(uint32_t **)((char *)&af_style_classes + v7))[1])
                      + 4);
                if ( v14 != nullptr )
                {
                  v14(*(size_t *)((char *)v15 + v7 + 16));
                  v13 = *(size_t *)((char *)v15 + v7 + 16);
                }
                ft_mem_free(v16, v13);
                *(size_t *)((char *)v15 + v7 + 16) = 0;
              }
              v7 += 4;
            }
            while ( v7 != 188 );
            v3 = a3;
            v15[1] = 0;
            v15[2] = 0;
            *v15 = 0;
            ft_mem_free(v16, (int)(uintptr_t)(v15));
            v7 = v17[0];
            v9 = nullptr;
          }
          v9[3] = 0;
          if ( v7 != 0 )
            return v7;
          v8[29] = (uint32_t)(uintptr_t)(v9);
          v8[30] = (uint32_t)(uintptr_t)(((void (*)(uint32_t *))sub_1201CE0));
        }
        v7 = 0;
        v9[3] = v3[1];
      }
    }
    return v7;
  }
  v4 = &af_cyrl_c2cp_style_class;
  v5 = 0;
  do
  {
    if ( v4[2] == *a3 && v4[4] == 10 )
    {
      *(uint32_t *)(a1 + 12) = v5;
      return 0;
    }
    ++v5;
    v4 = (uint32_t *)(uintptr_t)(*(&af_style_classes + v5));
  }
  while ( v4 != nullptr );
  return 6;
}

// ----------------------------------------------------------------------------
// Function: sub_1207370  (binary VA: 0x1207370)
// Original: sub_1207370
// ----------------------------------------------------------------------------
int sub_1207370(int *a1, int a2, int a3, unsigned int a4, int a5)
{
  int v5;
  uint32_t *v6;
  int v7;
  int v8;
  uint32_t *v9;
  int v10;
  int v11;
  int v12;
  void (*v13)(int, uint32_t *);
  int (*v14)(int *, int);
  size_t *v16;
  size_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  int (*v20)(int, uint32_t);
  void (*v21)(int);
  size_t v22;
  size_t *v23;
  int v24;
  void (*v25)(uint32_t);
  typedef int _g4_t_v26;
  typedef uint32_t *_g4_t_v27;
  typedef size_t *_g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef uint32_t _g4_t_v35[7];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v26)) > _g4_s0 ? (0u + sizeof(_g4_t_v26)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v27)) > _g4_s1 ? (8u + sizeof(_g4_t_v27)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v28)) > _g4_s2 ? (8u + sizeof(_g4_t_v28)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v29)) > _g4_s3 ? (12u + sizeof(_g4_t_v29)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v30)) > _g4_s4 ? (16u + sizeof(_g4_t_v30)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v31)) > _g4_s5 ? (20u + sizeof(_g4_t_v31)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v32)) > _g4_s6 ? (24u + sizeof(_g4_t_v32)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v33)) > _g4_s7 ? (24u + sizeof(_g4_t_v33)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v34)) > _g4_s8 ? (32u + sizeof(_g4_t_v34)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v35)) > _g4_s9 ? (36u + sizeof(_g4_t_v35)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 0u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 8u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 8u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 16u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 20u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 24u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 24u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 32u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 36u);

  v5 = 6;
  v6 = *(uint32_t **)(a2 + 4);
  v7 = v6[22];
  if ( v7 == 0 )
    return v5;
  memset(v35, 0, sizeof(v35));
  v8 = *(uint32_t *)(v7 + 16);
  v35[0] = (uint32_t)(uintptr_t)(v6);
  v35[1] = v8;
  v35[2] = *(uint32_t *)(v7 + 20);
  a1[5] = (int)(uintptr_t)(v6);
  v35[5] = (a5 >> 16) & 0xF;
  a1[6] = v6[29];
  FT_GlyphLoader_Rewind(a1[7]);
  v9 = (uint32_t *)a1[6];
  if ( v9 != nullptr )
  {
LABEL_3:
    v34 = 0;
    v5 = 6;
    if ( a4 >= v9[1] )
      return v5;
    v10 = *(uint8_t *)(v9[2] + a4) & 0x7F;
    v32 = (int)*(&af_style_classes + v10);
    v26 = v10 + 4;
    v11 = v9[v10 + 4];
    v31 = (int)*(&af_writing_system_classes + *(uint32_t *)(v32 + 4));
    if ( v11 != 0 )
      goto LABEL_5;
    v29 = *(uint32_t *)(*v9 + 100);
    v27 = v9;
    v18 = (uint32_t *)(ft_mem_alloc(v29, *((uint32_t *)*(&af_writing_system_classes + *(uint32_t *)(v32 + 4)) + 1), &v34));
    v5 = v34;
    v30 = (int)(uintptr_t)(v18);
    v19 = v27;
    if ( v34 != 0 )
      return v5;
    v18[9] = (uint32_t)(uintptr_t)(v27);
    *v18 = v32;
    v20 = *(int (**)(int, uint32_t))(v31 + 8);
    if ( v20 != nullptr )
    {
      v34 = v20(v30, *v27);
      v19 = v27;
      if ( v34 != 0 )
      {
        v21 = *(void (**)(int))(v31 + 16);
        if ( v21 != nullptr )
          v21(v30);
        ft_mem_free(v29, v30);
        v5 = v34;
LABEL_19:
        if ( v5 != 0 )
          return v5;
LABEL_5:
        v12 = (int)*(&af_writing_system_classes + *(uint32_t *)(*(uint32_t *)v11 + 4));
        a1[38] = v11;
        v13 = *(void (**)(int, uint32_t *))(v12 + 12);
        if ( v13 != nullptr )
          v13(v11, v35);
        else
          std::memcpy((void *)(v11 + 4), v35, 28);
        v14 = *(int (**)(int *, int))(v12 + 20);
        if ( v14 == nullptr )
          return sub_1201EB0(a1 + 5, (int)(uintptr_t)(v35), a4, a5 & 0xFFFFF7FA | 0x801, 0);
        v5 = v14(a1 + 8, v11);
        if ( v5 == 0 )
          return sub_1201EB0(a1 + 5, (int)(uintptr_t)(v35), a4, a5 & 0xFFFFF7FA | 0x801, 0);
        return v5;
      }
    }
    else
    {
      v5 = v34;
    }
    v11 = v30;
    v19[v26] = v30;
    goto LABEL_19;
  }
  v16 = (size_t *)ft_mem_alloc(v6[25], v6[4] + 208, &v34);
  v5 = v34;
  v17 = v16;
  if ( v34 != 0 )
  {
    a1[6] = (int)(uintptr_t)(v16);
    return v5;
  }
  *v16 = (size_t)v6;
  v22 = v6[4];
  v17[51] = (size_t)a1;
  v17[1] = v22;
  v17[2] = (size_t)(v17 + 52);
  v28 = v17;
  v34 = sub_1206EC0(v17);
  v23 = v28;
  if ( v34 != 0 )
  {
    v33 = *(uint32_t *)(*v28 + 100);
    do
    {
      v24 = *(size_t *)((char *)v28 + v5 + 16);
      if ( v24 != 0 )
      {
        v25 = *((void (**)(uint32_t))*(&af_writing_system_classes
                                           + (*(uint32_t **)((char *)&af_style_classes + v5))[1])
              + 4);
        if ( v25 != nullptr )
        {
          v25(*(size_t *)((char *)v28 + v5 + 16));
          v24 = *(size_t *)((char *)v28 + v5 + 16);
        }
        ft_mem_free(v33, v24);
        *(size_t *)((char *)v28 + v5 + 16) = 0;
      }
      v5 += 4;
    }
    while ( v5 != 188 );
    v28[1] = 0;
    v28[2] = 0;
    *v28 = 0;
    ft_mem_free(v33, (int)(uintptr_t)(v28));
    v5 = v34;
    v23 = nullptr;
  }
  v23[3] = 0;
  a1[6] = (int)(uintptr_t)(v23);
  if ( v5 == 0 )
  {
    v6[29] = (uint32_t)(uintptr_t)(v23);
    v6[30] = (uint32_t)(uintptr_t)(((void (*)(uint32_t *))sub_1201CE0));
    v9 = (uint32_t *)a1[6];
    goto LABEL_3;
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_1207710  (binary VA: 0x1207710)
// Original: sub_1207710
// ----------------------------------------------------------------------------
int sub_1207710(size_t a1, const char *a2, uint32_t *a3)
{
  int v3;
  uint32_t *v5;
  size_t *v6;
  size_t *v7;
  size_t *v8;
  size_t v9;
  uint32_t *v10;
  size_t *v11;
  size_t *v12;
  int v13;
  void (*v14)(uint32_t);
  size_t *v15;
  size_t *v16;
  int v17;
  alignas(16) int v18[4];

  if ( strcmp(a2, "glyph-to-script-map") == 0 )
  {
    v3 = 6;
    v5 = (uint32_t *)*a3;
    if ( *a3 == 0 )
      return v3;
    v6 = (size_t *)v5[29];
    if ( v6 == nullptr )
    {
      v7 = (size_t *)ft_mem_alloc(v5[25], v5[4] + 208, v18);
      v3 = v18[0];
      v8 = v7;
      if ( v18[0] != 0 )
        return v3;
      *v7 = (size_t)v5;
      v9 = v5[4];
      v8[51] = a1;
      v8[1] = v9;
      v8[2] = (size_t)(v8 + 52);
      v15 = v8;
      v18[0] = sub_1206EC0(v8);
      v6 = v15;
      if ( v18[0] != 0 )
      {
        sub_1201CE0(v15);
        v3 = v18[0];
        v6 = nullptr;
      }
      v6[3] = 0;
      if ( v3 != 0 )
        return v3;
      v5[29] = (uint32_t)(uintptr_t)(v6);
      v5[30] = (uint32_t)(uintptr_t)(((void (*)(uint32_t *))sub_1201CE0));
    }
    a3[1] = v6[2];
    return 0;
  }
  else if ( strcmp(a2, "fallback-script") == 0 )
  {
    *a3 = *((uint32_t *)*(&af_style_classes + *(uint32_t *)(a1 + 12)) + 2);
    return 0;
  }
  else
  {
    if ( strcmp(a2, "default-script") != 0 )
    {
      v3 = 12;
      if ( strcmp(a2, "increase-x-height") == 0 )
      {
        LOWORD(v3) = 6;
        v10 = (uint32_t *)*a3;
        if ( *a3 != 0 )
        {
          v11 = (size_t *)v10[29];
          if ( v11 == nullptr )
          {
            v12 = (size_t *)ft_mem_alloc(v10[25], v10[4] + 208, v18);
            v3 = v18[0];
            v16 = v12;
            if ( v18[0] != 0 )
              return v3;
            *v12 = (size_t)v10;
            v12[1] = v10[4];
            v12[2] = (size_t)(v12 + 52);
            v12[51] = a1;
            v18[0] = sub_1206EC0(v12);
            if ( v18[0] != 0 )
            {
              v17 = *(uint32_t *)(*v16 + 100);
              do
              {
                v13 = *(size_t *)((char *)v16 + v3 + 16);
                if ( v13 != 0 )
                {
                  v14 = *((void (**)(uint32_t))*(&af_writing_system_classes
                                                     + (*(uint32_t **)((char *)&af_style_classes + v3))[1])
                        + 4);
                  if ( v14 != nullptr )
                  {
                    v14(*(size_t *)((char *)v16 + v3 + 16));
                    v13 = *(size_t *)((char *)v16 + v3 + 16);
                  }
                  ft_mem_free(v17, v13);
                  *(size_t *)((char *)v16 + v3 + 16) = 0;
                }
                v3 += 4;
              }
              while ( v3 != 188 );
              v16[1] = 0;
              v16[2] = 0;
              *v16 = 0;
              ft_mem_free(v17, (int)(uintptr_t)(v16));
              v11 = nullptr;
            }
            else
            {
              v11 = v16;
            }
            v11[3] = 0;
            v3 = v18[0];
            if ( v18[0] != 0 )
              return v3;
            v10[29] = (uint32_t)(uintptr_t)(v11);
            v10[30] = (uint32_t)(uintptr_t)(((void (*)(uint32_t *))sub_1201CE0));
          }
          v3 = 0;
          a3[1] = v11[3];
        }
      }
      return v3;
    }
    *a3 = *(uint32_t *)(a1 + 16);
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_1207A80  (binary VA: 0x1207a80)
// Original: sub_1207A80
// ----------------------------------------------------------------------------
int sub_1207A80(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1207a80)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_1208200  (binary VA: 0x1208200)
// Original: sub_1208200
// ----------------------------------------------------------------------------
int sub_1208200(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1208200)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_1208780  (binary VA: 0x1208780)
// Original: sub_1208780
// ----------------------------------------------------------------------------
int sub_1208780(int a1, int a2)
{
  int v2;
  int *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int result;
  bool v11;
  int v12;
  int v13;
  int *v14;
  unsigned int v15;
  int v16;
  int v17; // kr00_4
  unsigned int v18;
  int v19;
  unsigned int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  unsigned int v26;
  int v27;
  unsigned int v28;
  int *v29;
  unsigned int v30;
  unsigned int v31;
  unsigned int v32;
  int16_t v33; // di
  int v34;
  unsigned int v35;
  uint32_t *v36;
  int v37;
  uint32_t *v38;
  bool v39; // cc
  int v40;
  unsigned int v41;
  unsigned int v42;
  unsigned int v43;
  unsigned int v44;
  uint32_t *v45;
  unsigned int v46;
  int v47;
  int v48;
  uint32_t *v49;
  int v50;
  uint32_t *v51;
  typedef int _g4_t_v53;
  typedef int _g4_t_v54;
  typedef int _g4_t_v55;
  typedef signed int _g4_t_v56;
  typedef unsigned int _g4_t_v57;
  typedef uint32_t *_g4_t_v58;
  typedef int *_g4_t_v59;
  typedef int _g4_t_v60;
  typedef int _g4_t_v61;
  typedef unsigned int _g4_t_v62;
  typedef int _g4_t_v63;
  typedef uint32_t *_g4_t_v65;
  typedef unsigned int _g4_t_v66;
  typedef int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef unsigned int _g4_t_v70;
  typedef int _g4_t_v71;
  typedef int _g4_t_v72;
  typedef int _g4_t_v73;
  typedef int _g4_t_v74[32];
  typedef uint32_t _g4_t_s[10];
  typedef unsigned int _g4_t_v76;
  enum : size_t {
    _g4_s0 = 2480u,
    _g4_s1 = (8u + sizeof(_g4_t_v53)) > _g4_s0 ? (8u + sizeof(_g4_t_v53)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v54)) > _g4_s1 ? (16u + sizeof(_g4_t_v54)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v55)) > _g4_s2 ? (20u + sizeof(_g4_t_v55)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v56)) > _g4_s3 ? (24u + sizeof(_g4_t_v56)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v57)) > _g4_s4 ? (28u + sizeof(_g4_t_v57)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v58)) > _g4_s5 ? (28u + sizeof(_g4_t_v58)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v59)) > _g4_s6 ? (32u + sizeof(_g4_t_v59)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v60)) > _g4_s7 ? (32u + sizeof(_g4_t_v60)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v61)) > _g4_s8 ? (36u + sizeof(_g4_t_v61)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v62)) > _g4_s9 ? (36u + sizeof(_g4_t_v62)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v63)) > _g4_s10 ? (40u + sizeof(_g4_t_v63)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v65)) > _g4_s11 ? (48u + sizeof(_g4_t_v65)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_v66)) > _g4_s12 ? (48u + sizeof(_g4_t_v66)) : _g4_s12,
    _g4_s14 = (52u + sizeof(_g4_t_v67)) > _g4_s13 ? (52u + sizeof(_g4_t_v67)) : _g4_s13,
    _g4_s15 = (52u + sizeof(_g4_t_v68)) > _g4_s14 ? (52u + sizeof(_g4_t_v68)) : _g4_s14,
    _g4_s16 = (52u + sizeof(_g4_t_v69)) > _g4_s15 ? (52u + sizeof(_g4_t_v69)) : _g4_s15,
    _g4_s17 = (56u + sizeof(_g4_t_v70)) > _g4_s16 ? (56u + sizeof(_g4_t_v70)) : _g4_s16,
    _g4_s18 = (56u + sizeof(_g4_t_v71)) > _g4_s17 ? (56u + sizeof(_g4_t_v71)) : _g4_s17,
    _g4_s19 = (72u + sizeof(_g4_t_v72)) > _g4_s18 ? (72u + sizeof(_g4_t_v72)) : _g4_s18,
    _g4_s20 = (76u + sizeof(_g4_t_v73)) > _g4_s19 ? (76u + sizeof(_g4_t_v73)) : _g4_s19,
    _g4_s21 = (80u + sizeof(_g4_t_v74)) > _g4_s20 ? (80u + sizeof(_g4_t_v74)) : _g4_s20,
    _g4_s22 = (208u + sizeof(_g4_t_s)) > _g4_s21 ? (208u + sizeof(_g4_t_s)) : _g4_s21,
    _g4_s23 = (248u + sizeof(_g4_t_v76)) > _g4_s22 ? (248u + sizeof(_g4_t_v76)) : _g4_s22
  };
  alignas(16) uint8_t _g4_sf[_g4_s23];
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 8u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 16u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 20u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 24u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 28u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 28u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 32u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 32u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 36u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 36u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 40u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 48u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 48u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 52u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 52u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 52u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 56u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 56u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 72u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 76u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 80u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 208u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 248u);

  v2 = *(uint32_t *)(a2 + 100);
  memset(v74, 0, 0x78u);
  v74[0] = v2;
  *(uint32_t *)(a1 + 52) = 0;
  *(uint32_t *)(a1 + 1120) = 0;
  v3 = (int *)*(&af_script_classes + *(uint32_t *)(*(uint32_t *)a1 + 8));
  af_get_char_index(a1, v3[2], &v72, &v73);
  v4 = v72;
  v5 = a2;
  if ( v72 != 0
    || v3[3] != 0
    && ((af_get_char_index(a1, v3[3], &v72, &v73), v4 = v72, v5 = a2, v72 != 0)
     || v3[4] != 0 && (af_get_char_index(a1, v3[4], &v72, &v73), v4 = v72, v5 = a2, v72 != 0)) )
  {
    v53 = v5;
    if ( FT_Load_Glyph(v5, v4, 1) == 0 )
    {
      v12 = *(uint32_t *)(v53 + 84);
      if ( *(int16_t *)(v12 + 110) > 0 )
      {
        memset(s, 0, 0x884u);
        s[1] = v53;
        s[2] = 0x10000;
        s[3] = 0x10000;
        v74[27] = (int)(uintptr_t)(s);
        v74[25] = 0;
        v76 = *(uint32_t *)(a1 + 40);
        if ( sub_1202D40(v74, (int16_t *)(v12 + 108)) == 0 )
        {
          v55 = 0;
          while ( 1 )
          {
            if ( sub_1202870(v74, v55) != 0 )
              goto LABEL_3;
            v13 = 1;
            v14 = &v74[7 * v55 + 8];
            v15 = v14[5];
            v59 = v14 + 3;
            v70 = v15 + 48 * v14[3];
            v16 = *(uint32_t *)(v74[27] + 40);
            if ( v16 / 256 != 0 )
              v13 = v16 / 256;
            v61 = v13;
            v17 = 6000 * v16;
            if ( v15 < v70 )
            {
              v18 = v15;
              v57 = v15;
              do
              {
                v19 = *(char *)(v18 + 1);
                if ( v19 == v59[6] && *(uint32_t *)(v18 + 40) != *(uint32_t *)(v18 + 44) )
                {
                  v20 = v57;
                  while ( 1 )
                  {
                    v67 = *(int16_t *)(v18 + 2);
                    v21 = *(int16_t *)(v20 + 2);
                    if ( *(char *)(v20 + 1) + v19 == 0 && v67 < v21 )
                    {
                      v22 = *(int16_t *)(v20 + 6);
                      if ( v22 > *(int16_t *)(v18 + 6) )
                        v22 = *(int16_t *)(v18 + 6);
                      v23 = *(int16_t *)(v20 + 4);
                      if ( v23 < *(int16_t *)(v18 + 4) )
                        v23 = *(int16_t *)(v18 + 4);
                      v24 = v22 - v23;
                      if ( v24 >= v61 )
                      {
                        v25 = v21 - v67 + v17 / 2048 / v24;
                        if ( v25 < (int32_t)*(uint32_t *)(v18 + 32) )
                        {
                          *(uint32_t *)(v18 + 32) = v25;
                          *(uint32_t *)(v18 + 20) = v20;
                        }
                        if ( v25 < (int32_t)*(uint32_t *)(v20 + 32) )
                        {
                          *(uint32_t *)(v20 + 32) = v25;
                          *(uint32_t *)(v20 + 20) = v18;
                        }
                      }
                    }
                    v20 += 48;
                    if ( v70 <= v20 )
                      break;
                    v19 = *(char *)(v18 + 1);
                  }
                }
                v18 += 48;
              }
              while ( v70 > v18 );
              v26 = v57;
              do
              {
                v27 = *(uint32_t *)(v26 + 20);
                if ( v27 != 0 && v26 != *(uint32_t *)(v27 + 20) )
                {
                  *(uint32_t *)(v26 + 20) = 0;
                  *(uint32_t *)(v26 + 24) = *(uint32_t *)(v27 + 20);
                }
                v26 += 48;
              }
              while ( v70 > v26 );
            }
            v54 = a1 + 1068 * v55 + 44;
            v28 = 1;
            v29 = &v74[7 * v55 + 8];
            v30 = v29[5];
            v31 = v30 + 48 * v29[3];
            if ( v30 < v31 )
            {
              LOBYTE(v28) = 0;
              do
              {
                v32 = *(uint32_t *)(v30 + 20);
                if ( v32 != 0 && v32 > v30 && *(uint32_t *)(v32 + 20) == v30 )
                {
                  v33 = *(uint16_t *)(v32 + 2);
                  if ( v28 <= 0xF )
                  {
                    v34 = *(int16_t *)(v30 + 2) - v33;
                    v35 = v54 + 12 * v28++;
                    *(uint32_t *)(v35 + 12) = (v34 >> 31) ^ v34;
                    *(uint32_t *)(v35 + 12) -= v34 >> 31;
                  }
                }
                v30 += 48;
              }
              while ( v31 > v30 );
              v62 = v28;
              if ( v28 != 1 )
                break;
            }
LABEL_78:
            ++v55;
            *(uint32_t *)(v54 + 8) = v28;
            if ( v55 == 2 )
              goto LABEL_3;
          }
          v56 = v76 / 0x64;
          v60 = a1 + 1068 * v55 + 56;
          if ( v28 <= 1 )
          {
            v28 = 1;
            goto LABEL_78;
          }
          v36 = (uint32_t *)(a1 + 1068 * v55 + 56);
          v63 = 1;
          do
          {
            v58 = v36 + 3;
            if ( v63 != 0 )
            {
              v37 = v36[3];
              v38 = v36 + 3;
              if ( (int32_t)*v36 > v37 )
              {
                v65 = v36;
                v68 = v63;
                do
                {
                  v40 = v38[1];
                  v71 = v38[2];
                  *v38 = *v36;
                  v38[1] = v36[1];
                  v38[2] = v36[2];
                  v11 = v68-- == 1;
                  v36[1] = v40;
                  *v36 = v37;
                  v36[2] = v71;
                  if ( v11 )
                    break;
                  v38 = v65;
                  v37 = *v65;
                  v39 = (int32_t)(*v65) < (int32_t)(*(v65 - 3));
                  v36 = v65 - 3;
                  v65 -= 3;
                }
                while ( v39 );
              }
            }
            ++v63;
            v36 = v58;
          }
          while ( v63 != v62 );
          v66 = v62 - 1;
          v41 = 0;
          v69 = *(uint32_t *)(a1 + 1068 * v55 + 56);
          v42 = 1;
          while ( 1 )
          {
            if ( v56 >= (int32_t)(*(uint32_t *)(v60 + 12 * v42) - v69) )
            {
              if ( v42 != v66 )
                goto LABEL_67;
              v42 = v62;
            }
            v43 = 0;
            v44 = v41;
            if ( v42 > v41 )
            {
              v45 = (uint32_t *)(v60 + 12 * v41);
              v46 = v41;
              v43 = 0;
              do
              {
                ++v46;
                v43 += *v45;
                *v45 = 0;
                v45 += 3;
              }
              while ( v46 < v42 );
              v44 = v42;
            }
            *(uint32_t *)(v60 + 12 * v41) = v43 / v44;
            if ( v42 < v66 )
            {
              v41 = v42 + 1;
              v47 = *(uint32_t *)(v60 + 12 * ++v42);
              v69 = v47;
              goto LABEL_68;
            }
LABEL_67:
            ++v42;
LABEL_68:
            if ( v62 <= v42 )
            {
              v28 = 1;
              v48 = 1;
              v49 = (uint32_t *)(a1 + 1068 * v55 + 56);
              do
              {
                if ( v49[3] != 0 )
                {
                  v50 = 3 * v28++;
                  v51 = (uint32_t *)(v60 + 4 * v50);
                  *v51 = v49[3];
                  v51[1] = v49[4];
                  v51[2] = v49[5];
                }
                ++v48;
                v49 += 3;
              }
              while ( v48 != v62 );
              goto LABEL_78;
            }
          }
        }
      }
    }
  }
LABEL_3:
  if ( *(uint32_t *)(a1 + 52) != 0 )
    v6 = *(uint32_t *)(a1 + 56);
  else
    v6 = (int32_t)(50 * (int32_t)*(uint32_t *)(a1 + 40)) / 2048;
  *(uint32_t *)(a1 + 248) = v6 / 5;
  v7 = *(uint32_t *)(a1 + 1120);
  *(uint32_t *)(a1 + 252) = v6;
  *(uint8_t *)(a1 + 256) = 0;
  if ( v7 != 0 )
    v8 = *(uint32_t *)(a1 + 1124);
  else
    v8 = (int32_t)(50 * (int32_t)*(uint32_t *)(a1 + 40)) / 2048;
  v9 = v74[0];
  result = a1;
  v11 = v74[0] == 0;
  *(uint32_t *)(a1 + 1316) = v8 / 5;
  *(uint32_t *)(a1 + 1320) = v8;
  *(uint8_t *)(a1 + 1324) = 0;
  if ( !v11 )
  {
    v74[11] = 0;
    v74[12] = 0;
    ft_mem_free(v9, v74[13]);
    memset(&v74[13], 0, 12);
    ft_mem_free(v9, v74[16]);
    v74[16] = 0;
    v74[18] = 0;
    v74[19] = 0;
    ft_mem_free(v9, v74[20]);
    memset(&v74[20], 0, 12);
    ft_mem_free(v9, v74[23]);
    v74[23] = 0;
    ft_mem_free(v9, v74[10]);
    memset(&v74[8], 0, 12);
    return ft_mem_free(v9, v74[7]);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1208F00  (binary VA: 0x1208f00)
// Original: sub_1208F00
// ----------------------------------------------------------------------------
int sub_1208F00(int a1, int a2)
{
  int v2;
  int v3;
  int v5;
  int v6;
  int v7;
  int v8;
  char *v9;
  int v10;
  char v11;
  int Glyph;
  int v13;
  int16_t v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  uint32_t *v24;
  int v25;
  int v26;
  int v27;
  uint32_t *v28;
  int v29;
  int v30;
  int64_t v31; // rax
  int v32;
  int v33;
  bool v34; // cc
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int *v42;
  int v43;
  int v44;
  int v45;
  int v46;
  char v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  int v54;
  int v55;
  int v56;
  int *v57;
  int v58;
  int v59;
  int v60;
  int16_t v61;
  int v62;
  int v63;
  int v64;
  int v65;
  int v66;
  int v67;
  int v68;
  int v69;
  int v70;
  int v71;
  typedef int _g4_t_v72;
  typedef int _g4_t_v73;
  typedef bool _g4_t_v74;
  typedef int _g4_t_v75;
  typedef int _g4_t_v76;
  typedef int _g4_t_v77;
  typedef int _g4_t_v78;
  typedef int _g4_t_v79;
  typedef int _g4_t_v80;
  typedef int _g4_t_v81;
  typedef int _g4_t_v82;
  typedef int *_g4_t_v83;
  typedef uint32_t *_g4_t_v84;
  typedef int64_t _g4_t_v85;
  typedef int _g4_t_v86;
  typedef int _g4_t_v87;
  typedef uint32_t *_g4_t_v88;
  typedef int _g4_t_v89;
  typedef int _g4_t_v90;
  typedef int _g4_t_v91;
  typedef int _g4_t_v92;
  typedef int _g4_t_v93;
  typedef int _g4_t_v94;
  typedef int _g4_t_v95;
  typedef int _g4_t_v96;
  typedef unsigned int _g4_t_v97;
  typedef signed int _g4_t_v98;
  typedef int _g4_t_v99;
  typedef char _g4_t_v100;
  typedef int _g4_t_v101;
  typedef int _g4_t_v102;
  typedef char *_g4_t_v103;
  typedef int _g4_t_v104;
  typedef int _g4_t_v105;
  typedef signed int _g4_t_v106;
  typedef int _g4_t_v107;
  typedef int _g4_t_v108;
  typedef char _g4_t_v109;
  typedef int _g4_t_v110;
  typedef unsigned int _g4_t_v111;
  typedef int _g4_t_v112[54];
  enum : size_t {
    _g4_s0 = 416u,
    _g4_s1 = (0u + sizeof(_g4_t_v72)) > _g4_s0 ? (0u + sizeof(_g4_t_v72)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v73)) > _g4_s1 ? (4u + sizeof(_g4_t_v73)) : _g4_s1,
    _g4_s3 = (11u + sizeof(_g4_t_v74)) > _g4_s2 ? (11u + sizeof(_g4_t_v74)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v75)) > _g4_s3 ? (12u + sizeof(_g4_t_v75)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v76)) > _g4_s4 ? (16u + sizeof(_g4_t_v76)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v77)) > _g4_s5 ? (20u + sizeof(_g4_t_v77)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v78)) > _g4_s6 ? (24u + sizeof(_g4_t_v78)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v79)) > _g4_s7 ? (28u + sizeof(_g4_t_v79)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v80)) > _g4_s8 ? (32u + sizeof(_g4_t_v80)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v81)) > _g4_s9 ? (36u + sizeof(_g4_t_v81)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v82)) > _g4_s10 ? (48u + sizeof(_g4_t_v82)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v83)) > _g4_s11 ? (48u + sizeof(_g4_t_v83)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v84)) > _g4_s12 ? (52u + sizeof(_g4_t_v84)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v85)) > _g4_s13 ? (56u + sizeof(_g4_t_v85)) : _g4_s13,
    _g4_s15 = (64u + sizeof(_g4_t_v86)) > _g4_s14 ? (64u + sizeof(_g4_t_v86)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v87)) > _g4_s15 ? (64u + sizeof(_g4_t_v87)) : _g4_s15,
    _g4_s17 = (68u + sizeof(_g4_t_v88)) > _g4_s16 ? (68u + sizeof(_g4_t_v88)) : _g4_s16,
    _g4_s18 = (72u + sizeof(_g4_t_v89)) > _g4_s17 ? (72u + sizeof(_g4_t_v89)) : _g4_s17,
    _g4_s19 = (76u + sizeof(_g4_t_v90)) > _g4_s18 ? (76u + sizeof(_g4_t_v90)) : _g4_s18,
    _g4_s20 = (80u + sizeof(_g4_t_v91)) > _g4_s19 ? (80u + sizeof(_g4_t_v91)) : _g4_s19,
    _g4_s21 = (84u + sizeof(_g4_t_v92)) > _g4_s20 ? (84u + sizeof(_g4_t_v92)) : _g4_s20,
    _g4_s22 = (84u + sizeof(_g4_t_v93)) > _g4_s21 ? (84u + sizeof(_g4_t_v93)) : _g4_s21,
    _g4_s23 = (84u + sizeof(_g4_t_v94)) > _g4_s22 ? (84u + sizeof(_g4_t_v94)) : _g4_s22,
    _g4_s24 = (88u + sizeof(_g4_t_v95)) > _g4_s23 ? (88u + sizeof(_g4_t_v95)) : _g4_s23,
    _g4_s25 = (88u + sizeof(_g4_t_v96)) > _g4_s24 ? (88u + sizeof(_g4_t_v96)) : _g4_s24,
    _g4_s26 = (88u + sizeof(_g4_t_v97)) > _g4_s25 ? (88u + sizeof(_g4_t_v97)) : _g4_s25,
    _g4_s27 = (88u + sizeof(_g4_t_v98)) > _g4_s26 ? (88u + sizeof(_g4_t_v98)) : _g4_s26,
    _g4_s28 = (92u + sizeof(_g4_t_v99)) > _g4_s27 ? (92u + sizeof(_g4_t_v99)) : _g4_s27,
    _g4_s29 = (92u + sizeof(_g4_t_v100)) > _g4_s28 ? (92u + sizeof(_g4_t_v100)) : _g4_s28,
    _g4_s30 = (96u + sizeof(_g4_t_v101)) > _g4_s29 ? (96u + sizeof(_g4_t_v101)) : _g4_s29,
    _g4_s31 = (96u + sizeof(_g4_t_v102)) > _g4_s30 ? (96u + sizeof(_g4_t_v102)) : _g4_s30,
    _g4_s32 = (100u + sizeof(_g4_t_v103)) > _g4_s31 ? (100u + sizeof(_g4_t_v103)) : _g4_s31,
    _g4_s33 = (100u + sizeof(_g4_t_v104)) > _g4_s32 ? (100u + sizeof(_g4_t_v104)) : _g4_s32,
    _g4_s34 = (104u + sizeof(_g4_t_v105)) > _g4_s33 ? (104u + sizeof(_g4_t_v105)) : _g4_s33,
    _g4_s35 = (104u + sizeof(_g4_t_v106)) > _g4_s34 ? (104u + sizeof(_g4_t_v106)) : _g4_s34,
    _g4_s36 = (104u + sizeof(_g4_t_v107)) > _g4_s35 ? (104u + sizeof(_g4_t_v107)) : _g4_s35,
    _g4_s37 = (108u + sizeof(_g4_t_v108)) > _g4_s36 ? (108u + sizeof(_g4_t_v108)) : _g4_s36,
    _g4_s38 = (108u + sizeof(_g4_t_v109)) > _g4_s37 ? (108u + sizeof(_g4_t_v109)) : _g4_s37,
    _g4_s39 = (112u + sizeof(_g4_t_v110)) > _g4_s38 ? (112u + sizeof(_g4_t_v110)) : _g4_s38,
    _g4_s40 = (128u + sizeof(_g4_t_v111)) > _g4_s39 ? (128u + sizeof(_g4_t_v111)) : _g4_s39,
    _g4_s41 = (132u + sizeof(_g4_t_v112)) > _g4_s40 ? (132u + sizeof(_g4_t_v112)) : _g4_s40
  };
  alignas(16) uint8_t _g4_sf[_g4_s41];
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 0u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 4u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 11u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 12u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 16u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 20u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 24u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 28u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 32u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 36u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 48u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 48u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 52u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 56u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 64u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 64u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 68u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 72u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 76u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 80u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 84u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 84u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 84u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 88u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 88u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 88u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 88u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 92u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 92u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 96u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 96u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 100u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 100u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 104u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 104u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 104u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 108u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 108u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 112u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 128u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 132u);

  v2 = *(uint32_t *)(a2 + 92);
  *(uint32_t *)(a1 + 40) = *(uint16_t *)(a2 + 68);
  v76 = v2;
  v3 = FT_Select_Charmap((uint32_t *)a2, 1970170211);
  if ( v3 != 0 )
    goto LABEL_2;
  sub_1208780(a1, a2);
  v5 = af_blue_stringsets[2 * *(uint32_t *)(*(uint32_t *)a1 + 12)];
  if ( v5 != 518 )
  {
    v88 = &af_blue_stringsets[2 * *(uint32_t *)(*(uint32_t *)a1 + 12)];
    v75 = a1 + 1112;
    do
    {
      v103 = (char *)(&af_blue_strings[v5]);
      v85 = 0;
LABEL_6:
      while ( 1 )
      {
        LOBYTE(v6) = *v103;
        if ( *v103 == 0 )
          break;
        while ( 1 )
        {
          v6 = (uint8_t)v6;
          ++v103;
          if ( (uint8_t)v6 > 0x7Fu )
          {
            if ( (uint8_t)v6 > 0xDFu )
            {
              if ( (uint8_t)v6 > 0xEFu )
              {
                v6 &= 7u;
                v7 = 3;
              }
              else
              {
                v6 &= 0xFu;
                v7 = 2;
              }
            }
            else
            {
              v6 &= 0x1Fu;
              v7 = 1;
            }
            v8 = v7;
            v9 = v103;
            do
            {
              v10 = v6;
              v11 = *v9++;
              v6 = (v10 << 6) | v11 & 0x3F;
              --v8;
            }
            while ( v8 != 0 );
            v103 += v7;
          }
          af_get_char_index(a1, v6, v112, &v111);
          if ( v112[0] == 0 )
            goto LABEL_6;
          Glyph = FT_Load_Glyph(a2, v112[0], 1);
          v13 = *(uint32_t *)(a2 + 84);
          v14 = *(uint16_t *)(v13 + 108);
          v108 = *(uint32_t *)(v13 + 112);
          v89 = *(uint32_t *)(v13 + 116);
          v95 = *(uint32_t *)(v13 + 120);
          if ( Glyph != 0 || *(int16_t *)(v13 + 110) <= 0 )
            goto LABEL_6;
          if ( v14 <= 0 )
          {
            v15 = 0;
            break;
          }
          v105 = 0;
          v91 = 0;
          v92 = 2 * v14;
          v15 = 0;
          v90 = 0;
          v99 = -1;
          v101 = 0;
          do
          {
            v16 = *(int16_t *)(v95 + v105);
            if ( v16 <= v101 )
              goto LABEL_33;
            v17 = v101;
            v18 = v99;
            v86 = *(int16_t *)(v95 + v105);
            if ( (v88[1] & 1) != 0 )
            {
              while ( v18 >= 0 )
              {
                v19 = *(uint32_t *)(v108 + 8 * v17 + 4);
                if ( v19 > v15 )
                  goto LABEL_22;
LABEL_23:
                if ( v86 < ++v17 )
                  goto LABEL_31;
              }
              v19 = *(uint32_t *)(v108 + 8 * v17 + 4);
LABEL_22:
              v18 = v17;
              v15 = v19;
              goto LABEL_23;
            }
            do
            {
              if ( v18 >= 0 )
              {
                v20 = *(uint32_t *)(v108 + 8 * v17 + 4);
                if ( v20 >= v15 )
                  goto LABEL_28;
              }
              else
              {
                v20 = *(uint32_t *)(v108 + 8 * v17 + 4);
              }
              v18 = v17;
              v15 = v20;
LABEL_28:
              ++v17;
            }
            while ( v86 >= v17 );
LABEL_31:
            v16 = *(int16_t *)(v95 + v105);
            if ( v18 != v99 )
            {
              v91 = *(int16_t *)(v95 + v105);
              v90 = v101;
              v99 = v18;
            }
LABEL_33:
            v105 += 2;
            v101 = v16 + 1;
          }
          while ( v105 != v92 );
          if ( v99 < 0 )
            break;
          v21 = v99;
          v93 = *(uint32_t *)(v108 + 8 * v99);
          v22 = -1;
          if ( (*(uint8_t *)(v89 + v99) & 3) == 1 )
            v22 = v99;
          v102 = v22;
          v87 = v22;
          while ( 1 )
          {
            v23 = v21 - 1;
            if ( v21 <= v90 )
              v23 = v91;
            v24 = (uint32_t *)(v108 + 8 * v23);
            v25 = __builtin_abs(v24[1] - v15);
            if ( v25 > 5 && (int)__builtin_abs(*v24 - v93) <= 20 * v25 )
              break;
            if ( (*(uint8_t *)(v89 + v23) & 3) == 1 )
            {
              if ( v102 < 0 )
                v102 = v23;
              v87 = v23;
              if ( v23 == v99 )
                goto LABEL_48;
            }
            else if ( v23 == v99 )
            {
              goto LABEL_48;
            }
            v21 = v23;
          }
          v23 = v21;
LABEL_48:
          v26 = v99;
          v96 = v15;
          while ( 1 )
          {
            v27 = v26 + 1;
            if ( v26 >= v91 )
              v27 = v90;
            v28 = (uint32_t *)(v108 + 8 * v27);
            v29 = __builtin_abs(v28[1] - v96);
            if ( v29 > 5 && (int)__builtin_abs(*v28 - v93) <= 20 * v29 )
              break;
            if ( (*(uint8_t *)(v89 + v27) & 3) == 1 && (v102 = v27, v87 < 0) )
            {
              v87 = v27;
              if ( v27 == v99 )
              {
LABEL_58:
                v84 = (uint32_t *)(v108 + 8 * v27);
                v30 = v96;
                goto LABEL_59;
              }
            }
            else if ( v27 == v99 )
            {
              goto LABEL_58;
            }
            v26 = v27;
          }
          v27 = v26;
          v84 = v28;
          v30 = v96;
LABEL_59:
          if ( (v88[1] & 4) == 0 )
            goto LABEL_85;
          v97 = *(uint32_t *)(a1 + 40);
          v106 = v97 / 0x19;
          v31 = *(uint32_t *)(v108 + 8 * v27) - *(uint32_t *)(v108 + 8 * v23);
          if ( (int)(v97 / 0x19) <= (int)((HIDWORD(v31) ^ v31) - HIDWORD(v31)) || v27 - v23 + 2 > v91 - v90 )
            goto LABEL_85;
          v81 = v23;
          v98 = v97 >> 2;
          v32 = v99;
          while ( 1 )
          {
            v33 = v32 - 1;
            v34 = v32 <= v90;
            v32 = v91;
            if ( !v34 )
              v32 = v33;
            v35 = *(uint32_t *)(v108 + 8 * v32);
            if ( v93 != v35 )
              break;
            if ( v32 == v99 )
              goto LABEL_6;
          }
          if ( v32 == v99 )
            goto LABEL_6;
          v36 = v27;
          v74 = v93 > v35;
          v80 = v27;
          v100 = 0;
          v73 = v27;
          v78 = v30;
          while ( 1 )
          {
LABEL_74:
            v39 = v80;
            if ( v100 == 0 )
            {
              v40 = -1;
              v39 = v36;
              v80 = v36;
              if ( (*(uint8_t *)(v89 + v36) & 3) == 1 )
                v40 = v36;
              v77 = v40;
              v79 = v40;
            }
            v34 = v36 < v91;
            v41 = v36 + 1;
            v36 = v90;
            if ( v34 )
              v36 = v41;
            v100 = 0;
            v42 = (int *)(v108 + 8 * v39);
            v43 = v42[1];
            if ( v98 < (int)__builtin_abs(v78 - v43) )
              goto LABEL_73;
            v83 = (int *)(v108 + 8 * v36);
            v44 = __builtin_abs(v83[1] - v43);
            v72 = v44;
            if ( v44 <= 5 )
              break;
            v94 = *v42;
            v45 = *v83 - *v42;
            v82 = *v83;
            v38 = __builtin_abs(v45);
            if ( v38 > 20 * v44 )
              goto LABEL_70;
            if ( v36 == v81 )
            {
LABEL_84:
              v23 = v81;
              v27 = v73;
              v30 = v78;
              goto LABEL_85;
            }
          }
          v94 = *v42;
          v37 = *v83 - *v42;
          v82 = *v83;
          v38 = __builtin_abs(v37);
LABEL_70:
          if ( (*(uint8_t *)(v89 + v36) & 3) == 1 )
          {
            v77 = v36;
            if ( v79 < 0 )
              v79 = v36;
          }
          if ( v74 != v82 > v94 || v106 > v38 )
          {
            v100 = 1;
LABEL_73:
            if ( v36 == v81 )
              goto LABEL_84;
            goto LABEL_74;
          }
          v107 = v43;
          while ( 1 )
          {
            v34 = v36 < v91;
            v68 = v36 + 1;
            v36 = v90;
            if ( v34 )
              v36 = v68;
            if ( (int)__builtin_abs(*(uint32_t *)(v108 + 8 * v36 + 4) - v107) > 5
              && (int)__builtin_abs(*v84 - v94) <= 20 * v72 )
            {
              break;
            }
            if ( (*(uint8_t *)(v89 + v36) & 3) == 1 )
            {
              v70 = v79;
              if ( v79 < 0 )
                v70 = v36;
              v79 = v70;
            }
            v77 = v36;
            if ( v36 == v81 )
            {
              v69 = v36;
              goto LABEL_144;
            }
          }
          v71 = v36 - 1;
          v34 = v36 <= v90;
          v36 = v91;
          v69 = v77;
          if ( !v34 )
            v36 = v71;
LABEL_144:
          v102 = v69;
          v87 = v79;
          v23 = v80;
          v27 = v36;
          v30 = v107;
LABEL_85:
          v15 = v111 + v30;
          if ( v102 >= 0
            && v87 >= 0
            && __builtin_abs(*(uint32_t *)(v108 + 8 * v102) - *(uint32_t *)(v108 + 8 * v87)) > (int32_t)(*(uint32_t *)(a1 + 40) >> 3) )
          {
            break;
          }
          if ( (*(uint8_t *)(v89 + v23) & 3) == 1 && (*(uint8_t *)(v89 + v27) & 3) == 1 )
            break;
          v112[HIDWORD(v85)++ + 26] = v15;
          LOBYTE(v6) = *v103;
          if ( *v103 == 0 )
            goto LABEL_90;
        }
        v112[(uint32_t)v85 + 1] = v15;
        LODWORD(v85) = v85 + 1;
      }
LABEL_90:
      if ( v85 != 0 )
      {
        v48 = 1;
        if ( (int32_t)HIDWORD(v85) > 1 )
        {
          do
          {
            v49 = v48;
            do
            {
              v50 = v112[v49 + 26];
              v51 = v112[v49 + 25];
              if ( v50 >= v51 )
                break;
              v112[v49 + 26] = v51;
              v112[v49-- + 25] = v50;
            }
            while ( v49 != 0 );
            ++v48;
          }
          while ( HIDWORD(v85) != v48 );
        }
        v52 = 1;
        if ( (unsigned int)v85 > 1 )
        {
          do
          {
            v53 = v52;
            do
            {
              v54 = v112[v53 + 1];
              v55 = v112[v53];
              if ( v54 >= v55 )
                break;
              v112[v53 + 1] = v55;
              v112[v53--] = v54;
            }
            while ( v53 != 0 );
            ++v52;
          }
          while ( (uint32_t)v85 != v52 );
          v56 = *(uint32_t *)(a1 + 1328);
          *(uint32_t *)(a1 + 1328) = v56 + 1;
          v57 = (int *)(v75 + 28 * v56 + 220);
          goto LABEL_117;
        }
        v65 = *(uint32_t *)(a1 + 1328);
        *(uint32_t *)(a1 + 1328) = v65 + 1;
        v66 = v75 + 28 * v65 + 208;
        v57 = (int *)(v75 + 28 * v65 + 220);
        if ( (uint32_t)v85 != 0 )
        {
LABEL_117:
          v58 = (int)v85 >> 1;
          if ( HIDWORD(v85) != 0 )
          {
            v62 = v112[v58 + 1];
            *v57 = v62;
            v63 = v112[(SHIDWORD(v85) >> 1) + 26];
            v57[3] = v63;
            if ( v62 != v63 && (v88[1] & 1) != v62 < v63 )
            {
              v64 = v62 + v63;
              v57[3] = v64 / 2;
              *v57 = v64 / 2;
            }
          }
          else
          {
            v59 = v112[v58 + 1];
            v57[3] = v59;
            *v57 = v59;
          }
        }
        else
        {
          v67 = v112[(SHIDWORD(v85) >> 1) + 26];
          v57[3] = v67;
          *(uint32_t *)(v66 + 12) = v67;
        }
        v57[6] = 0;
        v60 = 4;
        v61 = *((uint16_t *)v88 + 2);
        if ( (v61 & 1) != 0 )
        {
          v57[6] = 2;
          LOBYTE(v60) = 6;
          v61 = *((uint16_t *)v88 + 2);
        }
        if ( (v61 & 2) != 0 )
          v57[6] = v60;
      }
      v88 += 2;
      v5 = *v88;
    }
    while ( *v88 != 518 );
  }
  v104 = 0;
  v109 = 0;
  v46 = 48;
  while ( 1 )
  {
    while ( 1 )
    {
      af_get_char_index(a1, v46, (int *)&v111, v112);
      if ( v111 != 0 && FT_Get_Advance((uint32_t *)a2, v111, 2051, &v110) == 0 )
        break;
      if ( ++v46 == 58 )
        goto LABEL_99;
    }
    if ( v109 == 0 )
    {
      v104 = v110;
      goto LABEL_98;
    }
    if ( v110 != v104 )
      break;
LABEL_98:
    ++v46;
    v109 = 1;
    if ( v46 == 58 )
    {
LABEL_99:
      v47 = 1;
      goto LABEL_100;
    }
  }
  v47 = 0;
LABEL_100:
  *(uint8_t *)(a1 + 32) = v47;
LABEL_2:
  FT_Set_Charmap((uint32_t *)a2, v76);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_1209960  (binary VA: 0x1209960)
// Original: sub_1209960
// ----------------------------------------------------------------------------
int sub_1209960(int a1, int a2)
{
  uint32_t *v2;
  int v3;
  int v5;
  char v6;
  typedef int _g4_t_v7;
  typedef char _g4_t_v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef unsigned int _g4_t_v11;
  typedef int _g4_t_v12;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (7u + sizeof(_g4_t_v8)) > _g4_s1 ? (7u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v9)) > _g4_s2 ? (12u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v10)) > _g4_s3 ? (16u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v11)) > _g4_s4 ? (24u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v12)) > _g4_s5 ? (28u + sizeof(_g4_t_v12)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 7u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 24u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);

  v2 = (uint32_t *)a2;
  v9 = *(uint32_t *)(a2 + 92);
  *(uint32_t *)(a1 + 40) = *(uint16_t *)(a2 + 68);
  v3 = FT_Select_Charmap((uint32_t *)a2, 1970170211);
  if ( v3 != 0 )
  {
    *(uint32_t *)(a2 + 92) = 0;
    goto LABEL_3;
  }
  sub_1207A80(a1, a2);
  v7 = 0;
  v8 = 0;
  v5 = 48;
  while ( 1 )
  {
    while ( 1 )
    {
      af_get_char_index(a1, v5, (int *)&v11, &v12);
      if ( v11 != 0 && FT_Get_Advance((uint32_t *)a2, v11, 2051, &v10) == 0 )
        break;
      if ( ++v5 == 58 )
        goto LABEL_11;
    }
    if ( v8 == 0 )
    {
      v7 = v10;
      goto LABEL_10;
    }
    if ( v10 != v7 )
      break;
LABEL_10:
    ++v5;
    v8 = 1;
    if ( v5 == 58 )
    {
LABEL_11:
      v2 = (uint32_t *)a2;
      v6 = 1;
      goto LABEL_12;
    }
  }
  v2 = (uint32_t *)a2;
  v6 = 0;
LABEL_12:
  *(uint8_t *)(a1 + 32) = v6;
LABEL_3:
  FT_Set_Charmap(v2, v9);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_1209A8A  (binary VA: 0x1209a8a)
// Original: sub_1209A8A
// ----------------------------------------------------------------------------
unsigned int sub_1209A8A(int a1, int a2)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1209a8a)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_1209C7C  (binary VA: 0x1209c7c)
// Original: sub_1209C7C
// ----------------------------------------------------------------------------
int sub_1209C7C(char a1, int a2, int a3, int a4, char a5, char a6)
{
  bool v6;
  int result;
  int v8;
  int v9;
  int v10;
  int v11;
  int i;
  int v13;
  signed int v14;
  unsigned int v15;
  bool v16; // cc
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v23;

  v6 = (a1 & 4) == 0;
  result = a4;
  if ( !v6 )
  {
    v21 = a2 + 1068 * a3 + 44;
    if ( *(uint8_t *)(a2 + 1068 * a3 + 256) == 0 )
    {
      v23 = 0;
      if ( a4 < 0 )
      {
        result = -a4;
        v23 = 1;
      }
      if ( a3 == 1 )
      {
        if ( (a1 & 2) != 0 )
        {
LABEL_30:
          v19 = result;
          v11 = 98;
          for ( i = 0; (int32_t)*(uint32_t *)(v21 + 8) > i; ++i )
          {
            v13 = *(uint32_t *)(v21 + 12 * i + 16);
            v14 = __builtin_abs(result - v13);
            if ( v14 >= v11 )
            {
              v13 = v19;
              v14 = v11;
            }
            v19 = v13;
            v11 = v14;
          }
          v15 = (v19 + 32) & 0xFFFFFFC0;
          if ( result < v19 )
          {
            v18 = v19;
            if ( result < (int)(v15 - 47) )
              v18 = result;
            v20 = v18;
          }
          else
          {
            v16 = result <= (int)(v15 + 47);
            v17 = v19;
            if ( !v16 )
              v17 = result;
            v20 = v17;
          }
          if ( a3 == 1 )
          {
            result = 64;
            if ( v20 > 63 )
              result = (v20 + 16) & 0xFFFFFFC0;
            goto LABEL_57;
          }
          if ( (a1 & 8) == 0 )
          {
            if ( v20 > 47 )
            {
              if ( v20 > 127 )
              {
                result = (v20 + 32) & 0xFFFFFFC0;
              }
              else if ( (int)__builtin_abs(((v20 + 22) & 0xFFFFFFC0) - result) <= 15 )
              {
                result = (v20 + 22) & 0xFFFFFFC0;
              }
              else if ( result <= 47 )
              {
                result = (result + 64) >> 1;
              }
            }
            else
            {
              result = (v20 + 64) >> 1;
            }
            goto LABEL_57;
          }
          result = 64;
          if ( v20 <= 63 )
          {
LABEL_57:
            if ( v23 != 0 )
              return -result;
            return result;
          }
          result = v20;
LABEL_48:
          result = (result + 32) & 0xFFFFFFC0;
          goto LABEL_57;
        }
      }
      else if ( (a1 & 1) != 0 )
      {
        goto LABEL_30;
      }
      if ( (a6 & 2) != 0 && a3 == 1 && result <= 191 )
        goto LABEL_57;
      if ( (a5 & 1) != 0 )
      {
        if ( result <= 79 )
          result = 64;
      }
      else if ( result <= 55 )
      {
        result = 56;
      }
      if ( *(uint32_t *)(a2 + 1068 * a3 + 52) == 0 )
        goto LABEL_57;
      v8 = *(uint32_t *)(a2 + 1068 * a3 + 60);
      if ( (int)__builtin_abs(result - v8) <= 39 )
      {
        result = 48;
        if ( v8 >= 48 )
          result = *(uint32_t *)(a2 + 1068 * a3 + 60);
        goto LABEL_57;
      }
      if ( result <= 191 )
      {
        if ( (result & 0x3Fu) > 9 )
        {
          v9 = result & 0xC0;
          if ( (result & 0x3Fu) > 0x1F )
          {
            v10 = v9 + 54;
            if ( (result & 0x3Fu) <= 0x35 )
              result = v10;
          }
          else
          {
            result = v9 + 10;
          }
        }
        goto LABEL_57;
      }
      goto LABEL_48;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1209E9A  (binary VA: 0x1209e9a)
// Original: sub_1209E9A
// ----------------------------------------------------------------------------
int sub_1209E9A(int a1, int a2, int a3, int a4)
{
  int result;

  result = *(uint32_t *)(a3 + 8)
         + sub_1209C7C(
             *(uint32_t *)(a1 + 104),
             *(uint32_t *)(a1 + 108),
             a2,
             *(uint32_t *)(a4 + 4) - *(uint32_t *)(a3 + 4),
             *(uint8_t *)(a3 + 12),
             *(uint8_t *)(a4 + 12));
  *(uint32_t *)(a4 + 8) = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1209EE1  (binary VA: 0x1209ee1)
// Original: sub_1209EE1
// ----------------------------------------------------------------------------
int sub_1209EE1(char a1, int a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1209ee1)((uint32_t)(uint8_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_120A0A0  (binary VA: 0x120a0a0)
// Original: sub_120A0A0
// ----------------------------------------------------------------------------
int sub_120A0A0(int a1, int a2, int a3, int a4, int a5)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v19;
  int v20;
  int v21;
  int v22;
  int v24;
  int v25;
  int v26;
  int v27;

  v5 = *(uint32_t *)(a1 + 104);
  v20 = 64;
  v24 = v5 & 4;
  if ( (v5 & 4) == 0 )
  {
    if ( (*(uint8_t *)(a2 + 12) & 1) != 0 && (*(uint8_t *)(a3 + 12) & 1) != 0 )
    {
      v6 = 49;
      if ( a5 == 1 )
        v6 = 55;
      v20 = v6;
    }
    else
    {
      v20 = 2 * (a5 == 1) + 59;
    }
  }
  v7 = *(uint32_t *)(a3 + 4);
  v8 = *(uint32_t *)(a2 + 4);
  v9 = sub_1209EE1(v5, *(uint32_t *)(a1 + 108), a5, v7 - v8);
  v10 = (v8 + v7) / 2 + a4 - v9 / 2;
  v11 = ((uint8_t)((v8 + v7) / 2) + (uint8_t)a4 - (uint8_t)(v9 / 2)) & 0x3F;
  v19 = ((uint8_t)v10 + (uint8_t)v9) & 0x3F;
  if ( (((uint8_t)v10 + (uint8_t)v9) & 0x3F) == 0
    || (((uint8_t)((v8 + v7) / 2) + (uint8_t)a4 - (uint8_t)(v9 / 2)) & 0x3F) == 0 )
  {
    goto LABEL_32;
  }
  v22 = 64 - v11;
  if ( v9 <= v20 )
  {
    v12 = 0;
    if ( v19 < v9 )
    {
      v12 = v22;
      if ( v22 > v19 )
        v12 = -v19;
    }
    goto LABEL_33;
  }
  if ( v20 <= 63 && (v22 >= v20 || v11 >= v20 || 64 - v19 >= v20 || v19 >= v20) )
    goto LABEL_32;
  v13 = v9 & 0x3F;
  v25 = v13;
  if ( (unsigned int)v13 <= 0x1F )
  {
    if ( v19 > v13 && v22 > v13 )
      goto LABEL_25;
LABEL_32:
    v12 = 0;
    goto LABEL_33;
  }
  v25 = 64 - v20;
LABEL_25:
  v27 = v20 - v22;
  v21 = v20 - v19;
  v12 = v22 - v25;
  v26 = v19 - v25;
  if ( v27 <= v12 )
    v12 = -v27;
  v14 = v21;
  if ( v26 <= v21 )
    v14 = -v26;
  if ( (int)__builtin_abs(v12) > (int)__builtin_abs(v14) )
    v12 = v14;
LABEL_33:
  if ( v24 == 0 )
  {
    v15 = -14;
    if ( v12 >= -14 )
      v15 = v12;
    v12 = 14;
    if ( v15 <= 14 )
      v12 = v15;
  }
  v16 = v12 + v10;
  v17 = v16 + v9;
  if ( v8 >= v7 )
  {
    *(uint32_t *)(a2 + 8) = v17;
    *(uint32_t *)(a3 + 8) = v16;
  }
  else
  {
    *(uint32_t *)(a2 + 8) = v16;
    *(uint32_t *)(a3 + 8) = v17;
  }
  return v12;
}

// ----------------------------------------------------------------------------
// Function: sub_120A2EC  (binary VA: 0x120a2ec)
// Original: sub_120A2EC
// ----------------------------------------------------------------------------
int sub_120A2EC(unsigned int a1, unsigned int a2, int *a3, int a4, int *a5, int a6)
{
  int result;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;

  result = *a5;
  if ( a1 <= a2 )
  {
    result -= a6;
    v15 = *a3 - a4;
    v16 = result;
    if ( a4 == a6 )
    {
      while ( a2 >= a1 )
      {
        v9 = *(uint32_t *)(a1 + 28);
        result = v9 + v15;
        if ( a4 < v9 )
          result = v9 + v16;
        *(uint32_t *)(a1 + 24) = result;
        a1 += 40;
      }
    }
    else if ( a4 < a6 )
    {
      while ( a2 >= a1 )
      {
        v10 = *(uint32_t *)(a1 + 28);
        if ( a4 < v10 )
        {
          if ( a6 > v10 )
          {
            v17 = *a3;
            result = v17 + FT_MulDiv(v10 - a4, *a5 - *a3, a6 - a4);
          }
          else
          {
            result = v16 + v10;
          }
        }
        else
        {
          result = v15 + v10;
        }
        *(uint32_t *)(a1 + 24) = result;
        a1 += 40;
      }
    }
    else
    {
      result = a6;
      v13 = a4;
      while ( a2 >= a1 )
      {
        v11 = *(uint32_t *)(a1 + 28);
        if ( a6 < v11 )
        {
          if ( v13 > v11 )
          {
            v18 = *a3;
            v14 = v13;
            v12 = FT_MulDiv(v11 - v13, *a5 - *a3, a6 - a4);
            v13 = v14;
            result = v18 + v12;
          }
          else
          {
            result = v15 + v11;
          }
        }
        else
        {
          result = v16 + v11;
        }
        *(uint32_t *)(a1 + 24) = result;
        a1 += 40;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_120A43C  (binary VA: 0x120a43c)
// Original: sub_120A43C
// ----------------------------------------------------------------------------
uint32_t * sub_120A43C(uint32_t *a1, int a2)
{
  uint32_t *v2;
  int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int i;
  unsigned int v7;
  int v8;
  unsigned int j;
  unsigned int k;
  uint32_t *result;
  int v12;
  int v13;
  int v14;
  unsigned int *v15;
  unsigned int v16;
  unsigned int v17;
  unsigned int *v18;
  uint32_t *v19;
  unsigned int v20;

  v19 = (uint32_t *)a1[7];
  v20 = (unsigned int)(uintptr_t)(&v19[10 * a1[6]]);
  v15 = (unsigned int *)a1[10];
  v18 = &v15[a1[9]];
  v2 = v19;
  if ( a2 != 0 )
  {
    while ( (unsigned int)(uintptr_t)(v2) < v20 )
    {
      v2[6] = v2[5];
      v2[7] = v2[2];
      v2 += 10;
    }
    v3 = 128;
  }
  else
  {
    while ( (unsigned int)(uintptr_t)(v2) < v20 )
    {
      v2[6] = v2[4];
      v2[7] = v2[1];
      v2 += 10;
    }
    v3 = 64;
  }
  while ( v15 < v18 )
  {
    v16 = *v15;
    v4 = *v15;
    v5 = *(uint32_t *)(*v15 + 36);
    while ( v4 <= v5 )
    {
      if ( ((uint16_t)v3 & *(uint16_t *)v4) != 0 )
      {
        v17 = v4;
        while ( v4 < v5 )
        {
          i = v4 + 40;
          if ( (*(uint16_t *)(v4 + 40) & (uint16_t)v3) == 0 )
            break;
LABEL_14:
          v4 = i;
        }
        v7 = v4 + 40;
        for ( i = v4 + 40; i <= v5; i += 40 )
        {
          if ( ((uint16_t)v3 & *(uint16_t *)i) != 0 )
          {
            v12 = v3;
            sub_120A2EC(v7, i - 40, (int *)(v4 + 24), *(uint32_t *)(v4 + 28), (int *)(i + 24), *(uint32_t *)(i + 28));
            v3 = v12;
            goto LABEL_14;
          }
        }
        if ( v17 == v4 )
        {
          v8 = *(uint32_t *)(v17 + 24) - *(uint32_t *)(v17 + 28);
          if ( v8 != 0 )
          {
            for ( j = v16; v17 > j; j += 40 )
              *(uint32_t *)(j + 24) = v8 + *(uint32_t *)(j + 28);
            for ( k = v17; ; *(uint32_t *)(k + 24) = v8 + *(uint32_t *)(k + 28) )
            {
              k += 40;
              if ( v5 < k )
                break;
            }
          }
        }
        else
        {
          if ( v4 < v5 )
          {
            v13 = v3;
            sub_120A2EC(v7, v5, (int *)(v4 + 24), *(uint32_t *)(v4 + 28), (int *)(v17 + 24), *(uint32_t *)(v17 + 28));
            v3 = v13;
          }
          if ( v17 > (unsigned int)(uintptr_t)(v19) )
          {
            v14 = v3;
            sub_120A2EC(v16, v17 - 40, (int *)(v4 + 24), *(uint32_t *)(v4 + 28), (int *)(v17 + 24), *(uint32_t *)(v17 + 28));
            v3 = v14;
          }
        }
        break;
      }
      v4 += 40;
    }
    ++v15;
  }
  result = v19;
  if ( a2 != 0 )
  {
    while ( (unsigned int)(uintptr_t)(result) < v20 )
    {
      result[5] = result[6];
      result += 10;
    }
  }
  else
  {
    while ( (unsigned int)(uintptr_t)(result) < v20 )
    {
      result[4] = result[6];
      result += 10;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_120A650  (binary VA: 0x120a650)
// Original: sub_120A650
// ----------------------------------------------------------------------------
int sub_120A650(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_120a650)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_120A690  (binary VA: 0x120a690)
// Original: sub_120A690
// ----------------------------------------------------------------------------
int sub_120A690(uint32_t *a1)
{
  int v1;

  v1 = *a1;
  a1[4] = *(uint32_t *)(*(uint32_t *)(*a1 + 140) + 52);
  a1[5] = *(uint32_t *)(v1 + 144);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_120A6B0  (binary VA: 0x120a6b0)
// Original: sub_120A6B0
// ----------------------------------------------------------------------------
int sub_120A6B0(int a1)
{
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_120A6D0  (binary VA: 0x120a6d0)
// Original: sub_120A6D0
// ----------------------------------------------------------------------------
int sub_120A6D0(int a1, unsigned int a2)
{
  unsigned int v2;
  int v3;
  unsigned int v4;
  unsigned int v5;
  int v6;
  unsigned int v8;

  v2 = 0;
  v3 = *(uint32_t *)(a1 + 20);
  v4 = *(uint32_t *)(a1 + 16);
  while ( 1 )
  {
    if ( v4 <= v2 )
      return 0;
    v5 = (v2 + v4) >> 1;
    v6 = v3 + 8 * v5;
    if ( a2 == *(uint32_t *)v6 )
      return (uint16_t)(*(uint16_t *)(v6 + 4) + 1);
    v8 = (v2 + v4) >> 1;
    if ( a2 < *(uint32_t *)v6 )
      break;
LABEL_3:
    v2 = v5 + 1;
  }
  if ( v2 >= v5 )
    return 0;
  while ( 1 )
  {
    v5 = (v2 + v5) >> 1;
    v6 = v3 + 8 * v5;
    if ( a2 == *(uint32_t *)v6 )
      return (uint16_t)(*(uint16_t *)(v6 + 4) + 1);
    if ( *(uint32_t *)v6 <= a2 )
    {
      v4 = v8;
      goto LABEL_3;
    }
    v8 = v5;
    if ( v2 >= v5 )
      return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_120A750  (binary VA: 0x120a750)
// Original: sub_120A750
// ----------------------------------------------------------------------------
int sub_120A750(int a1, unsigned int *a2)
{
  int v2;
  unsigned int v3;
  unsigned int v4;
  unsigned int i;
  unsigned int v6;
  int v7;
  int result;
  unsigned int v9;
  int v10;
  unsigned int v11;

  v2 = *(uint32_t *)(a1 + 20);
  v3 = *a2 + 1;
  v4 = *(uint32_t *)(a1 + 16);
  for ( i = 0; i < v4; i = v6 + 1 )
  {
    v6 = (v4 + i) >> 1;
    v7 = v2 + 8 * v6;
    if ( v3 == *(uint32_t *)v7 )
      goto LABEL_14;
    v11 = (v4 + i) >> 1;
    if ( v3 < *(uint32_t *)v7 )
    {
      if ( i < v6 )
      {
        while ( 1 )
        {
          v6 = (i + v6) >> 1;
          v7 = v2 + 8 * v6;
          if ( v3 == *(uint32_t *)v7 )
            break;
          if ( v3 >= *(uint32_t *)v7 )
          {
            v4 = v11;
            goto LABEL_3;
          }
          v11 = v6;
          if ( i >= v6 )
            goto LABEL_11;
        }
LABEL_14:
        result = (uint16_t)(*(uint16_t *)(v7 + 4) + 1);
        *a2 = v3;
        return result;
      }
      break;
    }
LABEL_3:
    ;
  }
LABEL_11:
  result = 0;
  v9 = 0;
  if ( *(uint32_t *)(a1 + 16) > i )
  {
    v10 = v2 + 8 * i;
    v9 = *(uint32_t *)v10;
    result = (uint16_t)(*(uint16_t *)(v10 + 4) + 1);
  }
  *a2 = v9;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_120A7F0  (binary VA: 0x120a7f0)
// Original: sub_120A7F0
// ----------------------------------------------------------------------------
int sub_120A7F0(int a1, uint32_t *a2, uint32_t *a3)
{
  *a2 = *(uint32_t *)(a1 + 132);
  *a3 = *(uint32_t *)(a1 + 136);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_120A810  (binary VA: 0x120a810)
// Original: sub_120A810
// ----------------------------------------------------------------------------
int sub_120A810(int *a1, int a2)
{
  int v2;

  v2 = *(uint32_t *)(*a1 + 140);
  FT_Select_Metrics(*a1, a2);
  a1[6] = *(uint32_t *)(v2 + 40) << 6;
  a1[7] = -64 * *(uint32_t *)(v2 + 44);
  a1[9] = *(uint16_t *)(v2 + 4) << 6;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_120A880  (binary VA: 0x120a880)
// Original: sub_120A880
// ----------------------------------------------------------------------------
int sub_120A880(int a1, int *a2, unsigned int a3)
{
  int v3;
  int result;
  int v5;
  uint16_t v6; // bp
  unsigned int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  uint16_t v13;
  int v14;
  int16_t v15;
  int16_t v16;

  v3 = *a2;
  result = 6;
  v5 = *(uint32_t *)(*a2 + 140);
  v6 = *(uint16_t *)(v5 + 278662);
  if ( *(uint32_t *)(*a2 + 16) > a3 )
  {
    v7 = a3 - 1;
    if ( a3 == 0 )
      v7 = *(uint32_t *)(v3 + 164);
    v8 = *(uint32_t *)(v5 + 56) + 36 * v7;
    v9 = *(uint32_t *)(v8 + 28);
    v13 = *(uint16_t *)(v8 + 10);
    v14 = *(uint16_t *)(v8 + 12);
    v15 = *(uint16_t *)(v8 + 16);
    v16 = *(uint16_t *)(v8 + 20);
    v10 = *(uint32_t *)(v8 + 24);
    v11 = *(uint16_t *)(v8 + 14);
    *(uint32_t *)(a1 + 84) = v9;
    *(uint32_t *)(a1 + 76) = v11;
    *(uint32_t *)(a1 + 80) = v14;
    ft_glyphslot_set_bitmap((uint32_t *)a1, v10);
    if ( v6 == 2 )
    {
      *(uint8_t *)(a1 + 94) = 3;
    }
    else if ( v6 > 2u )
    {
      if ( v6 == 4 )
      {
        *(uint8_t *)(a1 + 94) = 4;
      }
      else if ( v6 == 8 )
      {
        *(uint8_t *)(a1 + 94) = 2;
        *(uint16_t *)(a1 + 92) = 256;
      }
    }
    else if ( v6 == 1 )
    {
      *(uint8_t *)(a1 + 94) = 1;
    }
    *(uint32_t *)(a1 + 72) = 1651078259;
    *(uint32_t *)(a1 + 40) = v13 << 6;
    *(uint32_t *)(a1 + 24) = *(uint32_t *)(a1 + 80) << 6;
    v12 = *(uint32_t *)(a1 + 76);
    *(uint32_t *)(a1 + 100) = v15;
    *(uint32_t *)(a1 + 104) = v16;
    *(uint32_t *)(a1 + 32) = v15 << 6;
    *(uint32_t *)(a1 + 36) = v16 << 6;
    *(uint32_t *)(a1 + 28) = v12 << 6;
    ft_synthesize_vertical_metrics((uint32_t *)(a1 + 24), *(uint16_t *)(*(uint32_t *)(v3 + 140) + 6) << 6);
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_120AA00  (binary VA: 0x120aa00)
// Original: sub_120AA00
// ----------------------------------------------------------------------------
int * sub_120AA00(int *result)
{
  int *v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  unsigned int v9;
  int v10;
  unsigned int v11;
  int v12;
  int v13;
  int v14;
  int *v15;
  int v16;
  unsigned int v17;
  int v18;
  int *v19;
  int v20;
  unsigned int v21;
  int v22;
  int v23;
  int v24;
  int *v25;
  int v26;
  unsigned int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int *v35;
  int v36;
  unsigned int v37;
  bool v38;
  int v39;
  int v40;
  int *v41;
  int *v42;
  int *v43;
  int v44;
  int *v45;
  int v46;
  int *v47;
  int *v48;

  v1 = result;
  if ( result != nullptr )
  {
    v2 = result[69666];
    ft_mem_free(v2, *result);
    v3 = v1[32];
    *v1 = 0;
    v46 = v3;
    if ( v3 != 0 )
    {
      v4 = *(uint32_t *)(v3 + 4);
      v5 = *(uint32_t *)(v3 + 12);
      v39 = v4;
      if ( v4 > 0 )
      {
        v48 = v1;
        v6 = 0;
        v7 = v2;
        v8 = v5;
        do
        {
          ft_mem_free(v7, *(uint32_t *)(v8 + 4 * v6));
          *(uint32_t *)(v8 + 4 * v6++) = 0;
        }
        while ( v6 != v39 );
        v2 = v7;
        v1 = v48;
        v5 = *(uint32_t *)(v46 + 12);
      }
      ft_mem_free(v2, v5);
      *(uint32_t *)(v46 + 12) = 0;
      ft_mem_free(v2, v1[32]);
      v1[32] = 0;
    }
    ft_mem_free(v2, v1[21]);
    v9 = v1[18];
    v1[21] = 0;
    v10 = v1[20];
    if ( v9 != 0 )
    {
      v11 = 0;
      v40 = v2;
      do
      {
        while ( 1 )
        {
          v12 = 16 * v11;
          v13 = v10 + 16 * v11;
          if ( *(uint32_t *)(v13 + 4) == 1 )
            break;
          if ( ++v11 >= v9 )
            goto LABEL_13;
        }
        ft_mem_free(v40, *(uint32_t *)(v13 + 12));
        ++v11;
        *(uint32_t *)(v1[20] + v12 + 12) = 0;
        v9 = v1[18];
        v10 = v1[20];
      }
      while ( v11 < v9 );
LABEL_13:
      v2 = v40;
    }
    ft_mem_free(v2, v10);
    v14 = v1[13];
    v1[20] = 0;
    v15 = (int *)v1[14];
    if ( v14 != 0 )
    {
      v41 = v1;
      v16 = v2;
      v17 = 0;
      do
      {
        ++v17;
        ft_mem_free(v16, *v15);
        v18 = v15[6];
        *v15 = 0;
        ft_mem_free(v16, v18);
        v15[6] = 0;
        v15 += 9;
      }
      while ( v41[13] > v17 );
      v2 = v16;
      v1 = v41;
    }
    v19 = (int *)v1[17];
    if ( v1[16] != 0 )
    {
      v42 = v1;
      v20 = v2;
      v21 = 0;
      do
      {
        ++v21;
        ft_mem_free(v20, *v19);
        v22 = v19[6];
        *v19 = 0;
        ft_mem_free(v20, v22);
        v19[6] = 0;
        v19 += 9;
      }
      while ( v42[16] > v21 );
      v2 = v20;
      v1 = v42;
    }
    ft_mem_free(v2, v1[14]);
    v23 = v1[17];
    v1[14] = 0;
    ft_mem_free(v2, v23);
    v24 = v1[28];
    v1[17] = 0;
    v25 = (int *)v1[26];
    if ( v24 != 0 )
    {
      v43 = v1;
      v26 = v2;
      v27 = 0;
      do
      {
        ++v27;
        ft_mem_free(v26, *v25);
        v28 = v25[6];
        *v25 = 0;
        ft_mem_free(v26, v28);
        v25[6] = 0;
        v25 += 9;
      }
      while ( v43[28] > v27 );
      v2 = v26;
      v25 = (int *)v43[26];
      v1 = v43;
    }
    ft_mem_free(v2, (int)(uintptr_t)(v25));
    v29 = v1[69670];
    v1[26] = 0;
    v44 = v29;
    v30 = v1[69672];
    if ( v29 > 0 )
    {
      v47 = v1;
      v31 = 0;
      v32 = v2;
      v33 = v30;
      do
      {
        ft_mem_free(v32, *(uint32_t *)(v33 + 4 * v31));
        *(uint32_t *)(v33 + 4 * v31++) = 0;
      }
      while ( v31 != v44 );
      v2 = v32;
      v1 = v47;
      v30 = v47[69672];
    }
    ft_mem_free(v2, v30);
    v34 = v1[69668];
    v1[69672] = 0;
    v35 = (int *)v1[69667];
    if ( v34 != 0 )
    {
      v45 = v1;
      v36 = v2;
      v37 = 0;
      do
      {
        ft_mem_free(v36, *v35);
        v38 = v35[1] == 1;
        *v35 = 0;
        if ( v38 )
        {
          ft_mem_free(v36, v35[3]);
          v35[3] = 0;
        }
        ++v37;
        v35 += 4;
      }
      while ( v45[69668] > v37 );
      v2 = v36;
      v35 = (int *)v45[69667];
      v1 = v45;
    }
    result = (int *)ft_mem_free(v2, (int)(uintptr_t)(v35));
    v1[69667] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_120AD90  (binary VA: 0x120ad90)
// Original: sub_120AD90
// ----------------------------------------------------------------------------
int sub_120AD90(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int result;

  if ( a1 != 0 )
  {
    v1 = *(uint32_t *)(a1 + 100);
    sub_120AA00(*(int **)(a1 + 140));
    ft_mem_free(v1, *(uint32_t *)(a1 + 144));
    v2 = *(uint32_t *)(a1 + 132);
    *(uint32_t *)(a1 + 144) = 0;
    ft_mem_free(v1, v2);
    v3 = *(uint32_t *)(a1 + 136);
    *(uint32_t *)(a1 + 132) = 0;
    ft_mem_free(v1, v3);
    v4 = *(uint32_t *)(a1 + 20);
    *(uint32_t *)(a1 + 136) = 0;
    ft_mem_free(v1, v4);
    v5 = *(uint32_t *)(a1 + 24);
    *(uint32_t *)(a1 + 20) = 0;
    ft_mem_free(v1, v5);
    v6 = *(uint32_t *)(a1 + 32);
    *(uint32_t *)(a1 + 24) = 0;
    ft_mem_free(v1, v6);
    *(uint32_t *)(a1 + 32) = 0;
    result = ft_mem_free(v1, *(uint32_t *)(a1 + 140));
    *(uint32_t *)(a1 + 140) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_120AE90  (binary VA: 0x120ae90)
// Original: sub_120AE90
// ----------------------------------------------------------------------------
const char * sub_120AE90(int a1, char *a2)
{
  return ft_service_list_lookup((const char **)&off_2036330, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_120AEC0  (binary VA: 0x120aec0)
// Original: sub_120AEC0
// ----------------------------------------------------------------------------
int sub_120AEC0(uint8_t *a1)
{
  uint8_t *v1;
  char v2;
  char *v3;
  int v4;
  uint8_t v5; // si
  int v6;
  int result;
  int v8;
  char v9;
  int v10;
  int v11;
  int v12;

  v1 = a1;
  v2 = *a1;
  v12 = 0;
  if ( v2 == 45 )
  {
    v2 = v1[1];
    v12 = 1;
    ++v1;
  }
  v3 = (char *)&unk_1CD76A0;
  v11 = 10;
  if ( v2 == 48 )
  {
    v9 = v1[1];
    if ( v9 == 88 || v9 == 120 )
    {
      v2 = v1[2];
      v3 = (char *)(&byte_1CD75E0);
      v1 += 2;
      v11 = 16;
    }
  }
  v4 = v2;
  v5 = v2 & 7;
  v6 = (uint8_t)v3[(uint8_t)v2 >> 3];
  result = 0;
  if ( _bittest(&v6, v5) )
  {
    v10 = 0;
    do
    {
      ++v1;
      v10 = v11 * v10 + (uint8_t)byte_1CD7600[v4];
      v4 = (char)*v1;
      v8 = (uint8_t)v3[*v1 >> 3];
    }
    while ( _bittest(&v8, *v1 & 7) );
    result = v10;
  }
  if ( v12 != 0 )
    return -result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_120AFC0  (binary VA: 0x120afc0)
// Original: sub_120AFC0
// ----------------------------------------------------------------------------
int sub_120AFC0(uint8_t *a1)
{
  uint8_t *v1;
  char *v2;
  char v3;
  int v4;
  uint8_t v5; // si
  int v6;
  int result;
  int v8;
  char v9;
  int v10;
  int v11;

  v1 = a1;
  v2 = (char *)&unk_1CD76A0;
  v3 = *a1;
  v11 = 10;
  if ( v3 == 48 )
  {
    v9 = v1[1];
    if ( v9 == 88 || v9 == 120 )
    {
      v3 = v1[2];
      v11 = 16;
      v1 += 2;
      v2 = (char *)(&byte_1CD75E0);
    }
  }
  v4 = v3;
  v5 = v3 & 7;
  v6 = (uint8_t)v2[(uint8_t)v3 >> 3];
  result = 0;
  if ( _bittest(&v6, v5) )
  {
    v10 = 0;
    do
    {
      ++v1;
      v10 = v11 * v10 + (uint8_t)byte_1CD7600[v4];
      v4 = (char)*v1;
      v8 = (uint8_t)v2[*v1 >> 3];
    }
    while ( _bittest(&v8, *v1 & 7) );
    return v10;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_120B080  (binary VA: 0x120b080)
// Original: sub_120B080
// ----------------------------------------------------------------------------
int sub_120B080(int *a1, uint8_t *a2, uint8_t *a3, int a4)
{
  uint8_t *v4;
  uint8_t v5;
  uint8_t *v6;
  bool v7;
  uint8_t v8;
  unsigned int v9;
  uint8_t *v10;
  int v11;
  int v12;
  uint8_t v13;
  int v14;
  int v15;
  unsigned int v16;
  uint8_t v17;
  int v18;
  int v19;
  uint8_t v20;
  int *v21;
  int v22;
  int v23;
  unsigned int v24;
  unsigned int v25;
  char *v26;
  int v27;
  unsigned int v29;
  unsigned int v30;
  int v31;
  typedef char *_g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v36[15];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v32)) > _g4_s0 ? (8u + sizeof(_g4_t_v32)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v33)) > _g4_s1 ? (12u + sizeof(_g4_t_v33)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v34)) > _g4_s2 ? (20u + sizeof(_g4_t_v34)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v36)) > _g4_s3 ? (32u + sizeof(_g4_t_v36)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 8u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 12u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 20u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 32u);

  v4 = a3;
  v34 = 0;
  memset(&v36[4], 0, 0x20u);
  if ( a2 != nullptr )
  {
    v5 = *a2;
    if ( *a2 != 0 )
    {
      v6 = a2;
      do
      {
        if ( v5 != 43 || v6[1] != 0 )
        {
          *((uint8_t *)&v36[4] + (v5 >> 3)) |= 1 << (v5 & 7);
          if ( ++v6 == nullptr )
            break;
        }
        else
        {
          v7 = ++v6 == nullptr;
          v34 = 1;
          if ( v7 )
            break;
        }
        v5 = *v6;
      }
      while ( *v6 != 0 );
    }
  }
  if ( a3 >= &a3[a4] || (v8 = *a3, *a3 == 0) )
  {
    v22 = 0;
    v23 = 0;
    v9 = a1[2];
LABEL_31:
    v24 = v9 + v22;
    v25 = a1[1];
    if ( v24 >= v25 )
    {
      v36[0] = 0;
      if ( v25 >= v24 + 1 )
      {
        v26 = (char *)*a1;
      }
      else
      {
        v27 = 64;
        if ( v25 == 0x1FFFFFFF )
          return v27;
        v30 = v25 + (v25 >> 1) + 5;
        if ( v30 > 0x1FFFFFFF || (v31 = v25 + (v25 >> 1) + 5, v25 > v30) )
        {
          v31 = 0x1FFFFFFF;
          v30 = 0x1FFFFFFF;
        }
        v26 = ft_mem_realloc(a1[3], 4, v25, v31, *a1, v36);
        *a1 = (int)(uintptr_t)(v26);
        v27 = v36[0];
        if ( v36[0] != 0 )
          return v27;
        a1[1] = v30;
        v9 = a1[2];
      }
    }
    else
    {
      v26 = (char *)*a1;
    }
    if ( v23 != 0 )
    {
      *(uint32_t *)&v26[4 * v9++] = (uint32_t)(uintptr_t)(&unk_1CD7688);
      a1[2] = v9;
      v26 = (char *)*a1;
    }
    *(uint32_t *)&v26[4 * v9] = 0;
    return 0;
  }
  v9 = a1[2];
  while ( 1 )
  {
    v10 = v4;
    v11 = *((char *)&v36[4] + (v8 >> 3));
    if ( !_bittest(&v11, v8 & 7) )
    {
      do
      {
        v13 = *++v10;
        if ( *v10 == 0 )
          break;
        v12 = *((char *)&v36[4] + (v13 >> 3));
      }
      while ( !_bittest(&v12, v13 & 7) );
    }
    v14 = a1[1];
    if ( v14 != v9 )
    {
      v15 = *a1;
      v16 = v9 + 1;
      goto LABEL_18;
    }
    v16 = v9 + 1;
    v36[0] = 0;
    if ( v9 >= v9 + 1 )
    {
      v15 = *a1;
      goto LABEL_18;
    }
    if ( v9 == 0x1FFFFFFF )
      return 64;
    v29 = v9 + (v9 >> 1) + 5;
    v33 = v29;
    if ( v29 > 0x1FFFFFFF || v9 > v29 )
    {
      v29 = 0x1FFFFFFF;
      v33 = 0x1FFFFFFF;
    }
    v32 = ft_mem_realloc(a1[3], 4, v14, v29, *a1, v36);
    *a1 = (int)(uintptr_t)(v32);
    v27 = v36[0];
    if ( v36[0] != 0 )
      return v27;
    v9 = a1[2];
    a1[1] = v33;
    v15 = (int)(uintptr_t)(v32);
    v16 = v9 + 1;
LABEL_18:
    if ( v10 <= v4 )
      v4 = (uint8_t *)&unk_1CD7688;
    *(uint32_t *)(v15 + 4 * v9) = (uint32_t)(uintptr_t)(v4);
    a1[2] = v16;
    if ( v34 != 0 )
    {
      v17 = *v10;
      if ( *v10 == 0 || (v18 = *((char *)&v36[4] + (v17 >> 3)), !_bittest(&v18, v17 & 7)) )
      {
        v9 = v16;
        v4 = v10;
        goto LABEL_28;
      }
      v4 = v10;
      do
      {
        *v4++ = 0;
        v20 = *v4;
        if ( *v4 == 0 )
          break;
        v19 = *((char *)&v36[4] + (v20 >> 3));
      }
      while ( _bittest(&v19, v20 & 7) );
      v21 = a1;
      if ( v4 > v10 )
      {
LABEL_27:
        v22 = 1;
        v23 = 1;
        v9 = v21[2];
        if ( *v4 == 0 )
          goto LABEL_29;
        goto LABEL_28;
      }
      goto LABEL_39;
    }
    v9 = v16;
    v4 = v10;
    if ( *v10 != 0 )
    {
      v4 = v10 + 1;
      *v10 = 0;
      v21 = a1;
      if ( v10 + 1 >= v10 )
        goto LABEL_27;
LABEL_39:
      v9 = v21[2];
    }
LABEL_28:
    v22 = 0;
    v23 = 0;
LABEL_29:
    if ( &a3[a4] > v4 )
    {
      v8 = *v4;
      if ( *v4 != 0 )
        continue;
    }
    goto LABEL_31;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_120B430  (binary VA: 0x120b430)
// Original: sub_120B430
// ----------------------------------------------------------------------------
int sub_120B430(int *a1, uint8_t *a2, uint8_t *a3, int a4)
{
  int v5;
  int result;

  v5 = a1[1];
  a1[2] = 0;
  if ( v5 != 0 )
  {
    *(uint32_t *)*a1 = (uint32_t)(uintptr_t)(&unk_1CD7688);
    *(uint32_t *)(*a1 + 4) = (uint32_t)(uintptr_t)(&unk_1CD7688);
    *(uint32_t *)(*a1 + 8) = (uint32_t)(uintptr_t)(&unk_1CD7688);
    *(uint32_t *)(*a1 + 12) = (uint32_t)(uintptr_t)(&unk_1CD7688);
    *(uint32_t *)(*a1 + 16) = (uint32_t)(uintptr_t)(&unk_1CD7688);
  }
  if ( a4 == 0 || *a3 == 0 )
    return 0;
  result = 6;
  if ( a2 != nullptr && *a2 != 0 )
    return sub_120B080(a1, a2, a3, a4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_120B4E0  (binary VA: 0x120b4e0)
// Original: sub_120B4E0
// ----------------------------------------------------------------------------
int sub_120B4E0(int *a1, int *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_120b4e0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_120B5D0  (binary VA: 0x120b5d0)
// Original: sub_120B5D0
// ----------------------------------------------------------------------------
int sub_120B5D0(uint8_t *a1)
{
  int result;
  uint8_t v3; // si
  char *v4;
  int v5;
  int v6;
  int v7;
  char v8;
  uint16_t v9;
  int16_t v10;
  int16_t v11;

  result = 0;
  if ( a1 != nullptr )
  {
    v3 = *a1;
    if ( *a1 != 0 )
    {
      v11 = 0;
      if ( *a1 == 45 )
      {
        v3 = a1[1];
        v11 = 1;
        ++a1;
      }
      v10 = 10;
      v4 = (char *)&unk_1CD76A0;
      if ( v3 == 48 )
      {
        v8 = a1[1];
        if ( v8 == 88 || v8 == 120 )
        {
          v3 = a1[2];
          v10 = 16;
          a1 += 2;
          v4 = (char *)(&byte_1CD75E0);
        }
      }
      v5 = (char)v3;
      result = 0;
      v6 = (uint8_t)v4[v3 >> 3];
      if ( _bittest(&v6, v3 & 7) )
      {
        v9 = 0;
        do
        {
          ++a1;
          v9 = (uint8_t)byte_1CD7600[v5] + v10 * v9;
          v5 = (char)*a1;
          v7 = (uint8_t)v4[*a1 >> 3];
        }
        while ( _bittest(&v7, *a1 & 7) );
        result = v9;
      }
      if ( v11 != 0 )
        return -result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_120B700  (binary VA: 0x120b700)
// Original: sub_120B700
// ----------------------------------------------------------------------------
int sub_120B700(int a1, char *s2, uint32_t *a3)
{
  int v3;
  int result;
  char *v5;
  int v6;
  char v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int v10;
  int *v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  char v19;

  v3 = *(uint32_t *)(a1 + 140);
  v18 = v3;
  if ( v3 == 0 || s2 == nullptr || *(uint32_t *)(v3 + 72) == 0 )
    return 6;
  result = 6;
  v19 = *s2;
  if ( *s2 != 0 )
  {
    v5 = s2;
    v6 = *(uint32_t *)(v18 + 128);
    v7 = *s2;
    v8 = *(uint32_t *)(v6 + 4);
    v9 = *(uint32_t *)(v6 + 12);
    v10 = 0;
    do
    {
      ++v5;
      v10 = v7 + 32 * v10 - v10;
      v7 = *v5;
    }
    while ( *v5 != 0 );
    v11 = (int *)(v9 + 4 * (v10 % v8));
    v12 = v9 + 4 * v8 - 4;
    while ( 1 )
    {
      v13 = *v11;
      if ( *v11 == 0 )
        break;
      if ( v19 == **(uint8_t **)v13 )
      {
        v17 = v12;
        v14 = strcmp(*(const char **)v13, s2);
        v12 = v17;
        if ( v14 == 0 )
        {
          v15 = *(uint32_t *)(v18 + 80) + 16 * *(uint32_t *)(v13 + 4);
          if ( v15 == 0 )
            return 6;
          v16 = *(uint32_t *)(v15 + 4);
          switch ( v16 )
          {
            case 1:
              *a3 = 1;
              a3[1] = *(uint32_t *)(v15 + 12);
              return 0;
            case 2:
              *a3 = 2;
              a3[1] = *(uint32_t *)(v15 + 12);
              return 0;
            case 3:
              *a3 = 3;
              a3[1] = *(uint32_t *)(v15 + 12);
              return 0;
            default:
              return 6;
          }
        }
      }
      if ( v9 > (unsigned int)(uintptr_t)(--v11) )
        v11 = (int *)v12;
    }
    return 6;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_120B860  (binary VA: 0x120b860)
// Original: sub_120B860
// ----------------------------------------------------------------------------
int sub_120B860(uint8_t *a1, int a2, int a3, int a4, int a5)
{
  uint8_t *v5;
  const void *v6;
  size_t v7;
  char *v8;
  int result;
  int v10;
  int v11;
  unsigned int v12;
  uint8_t *v13;
  char v14;
  int v15;
  int v16;
  int v17;
  unsigned int v18;
  int v19;
  unsigned int v20;
  int v21;
  unsigned int v22;
  uint32_t *v23;
  unsigned int v24;
  unsigned int v25;
  uint8_t *v26;
  int v27;
  char *v28;
  char v29;
  char *v30;
  size_t v31;
  char *v32;
  int v33;
  int v34;
  uint8_t *v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int *v43;
  uint32_t *v44;
  int v45;
  uint16_t v46;
  uint8_t *v47;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  int v54;
  int16_t v55;
  int16_t v56;
  int v57;
  int16_t v58; // si
  int16_t v59;
  int16_t v60;
  int16_t v61;
  int16_t v62;
  int16_t v63;
  int v64;
  int16_t v65;
  int16_t v66;
  char v67;
  uint8_t v68;
  uint8_t v69;
  int v70;
  int v71;
  uint8_t *v72;
  int16_t v73;
  int v74;
  uint8_t *v75;
  int v76;
  uint32_t *v77;
  int v78;
  int v79;
  unsigned int v80;
  int v81;
  unsigned int v82;
  int16_t v83;
  char *v84;
  int v85;
  int v86;
  union { int v87; int v88; };
  int v89;
  union { int v90; int v91; };
  union { int v92; char *v93; int *v94; uint8_t *v95; };
  union { int v96; unsigned int v97; };
  alignas(16) int v98[3];
  int v99;

  v5 = a1;
  v98[0] = 0;
  v96 = *(uint32_t *)(a5 + 32);
  v86 = v96;
  v89 = *(uint32_t *)(v96 + 278664);
  if ( memcmp(a1, "COMMENT", 7u) == 0 )
  {
    v6 = a1 + 8;
    v7 = a2 - 8;
    if ( a1[7] == 0 )
    {
      v6 = a1 + 7;
      v7 = a2 - 7;
    }
    v99 = 0;
    v8 = ft_mem_realloc(v89, 1, *(uint32_t *)(v96 + 88), v7 + *(uint32_t *)(v96 + 88) + 1, *(uint32_t *)(v96 + 84), &v99);
    *(uint32_t *)(v96 + 84) = (uint32_t)(uintptr_t)(v8);
    result = v99;
    if ( v99 == 0 )
    {
      v84 = &v8[*(uint32_t *)(v96 + 88)];
      memcpy(v84, v6, v7);
      v84[v7] = 10;
      *(uint32_t *)(v96 + 88) += v7 + 1;
      result = v99;
    }
    v98[0] = result;
    goto LABEL_7;
  }
  v87 = *(uint32_t *)a5;
  if ( (*(uint32_t *)a5 & 0x20) == 0 )
  {
    if ( memcmp(a1, "CHARS", 5u) != 0 )
    {
      v98[0] = 180;
      result = 180;
      v92 = v87 & 0x40;
      goto LABEL_9;
    }
    v10 = *(uint32_t *)(a5 + 139308);
    *(uint32_t *)(a5 + 139312) = 0;
    if ( v10 != 0 )
    {
      **(uint32_t **)(a5 + 139304) = (uint32_t)(uintptr_t)(&unk_1CD7688);
      *(uint32_t *)(*(uint32_t *)(a5 + 139304) + 4) = (uint32_t)(uintptr_t)(&unk_1CD7688);
      *(uint32_t *)(*(uint32_t *)(a5 + 139304) + 8) = (uint32_t)(uintptr_t)(&unk_1CD7688);
      *(uint32_t *)(*(uint32_t *)(a5 + 139304) + 12) = (uint32_t)(uintptr_t)(&unk_1CD7688);
      *(uint32_t *)(*(uint32_t *)(a5 + 139304) + 16) = (uint32_t)(uintptr_t)(&unk_1CD7688);
    }
    if ( a2 != 0 && *a1 != 0 )
    {
      result = sub_120B080((int *)(a5 + 139304), " +", a1, a2);
      v98[0] = result;
      if ( result != 0 )
      {
LABEL_23:
        v92 = *(uint32_t *)a5 & 0x40;
        goto LABEL_9;
      }
    }
    else
    {
      v98[0] = 0;
    }
    v13 = *(uint8_t **)(*(uint32_t *)(a5 + 139304) + 4);
    if ( v13 != nullptr && (v14 = *v13, *v13 != 0) )
    {
      v90 = 10;
      v93 = (char *)&unk_1CD76A0;
      if ( v14 == 48 )
      {
        v67 = v13[1];
        if ( v67 == 88 || v67 == 120 )
        {
          v14 = v13[2];
          v13 += 2;
          v90 = 16;
          v93 = (char *)(uintptr_t)(byte_1CD75E0);
        }
      }
      v15 = v14;
      v16 = (uint8_t)v93[(uint8_t)v14 >> 3];
      if ( _bittest(&v16, v14 & 7) )
      {
        v88 = 0;
        do
        {
          ++v13;
          v88 = v90 * v88 + (uint8_t)byte_1CD7600[v15];
          v15 = (char)*v13;
          v17 = (uint8_t)v93[*v13 >> 3];
        }
        while ( _bittest(&v17, *v13 & 7) );
        v18 = v88;
        *(uint32_t *)(v96 + 48) = v88;
        *(uint32_t *)(a5 + 4) = v88;
        if ( v88 != 0 )
        {
LABEL_46:
          if ( v18 <= 0x10FFFF )
          {
            *(uint32_t *)(v96 + 56) = (uint32_t)(uintptr_t)(ft_mem_realloc(v89, 36, 0, *(uint32_t *)(v96 + 48), 0, v98));
            result = v98[0];
            if ( v98[0] == 0 )
            {
              *(uint32_t *)a5 |= 0x20u;
              return result;
            }
            v92 = *(uint32_t *)a5 & 0x40;
          }
          else
          {
            v98[0] = 6;
            result = 6;
            v92 = *(uint32_t *)a5 & 0x40;
          }
          goto LABEL_9;
        }
      }
      else
      {
        *(uint32_t *)(v96 + 48) = 0;
        *(uint32_t *)(a5 + 4) = 0;
      }
    }
    else
    {
      *(uint32_t *)(v96 + 48) = 0;
      *(uint32_t *)(a5 + 4) = 0;
    }
    *(uint32_t *)(v96 + 48) = 64;
    v18 = *(uint32_t *)(a5 + 4);
    goto LABEL_46;
  }
  if ( memcmp(a1, "ENDFONT", 7u) == 0 )
  {
    qsort(*(void **)(v96 + 56), *(uint32_t *)(v96 + 52), 0x24u, (__compar_fn_t)sub_120A650);
    result = v98[0];
    *(uint32_t *)a5 &= ~1u;
    goto LABEL_7;
  }
  if ( memcmp(a1, "ENDCHAR", 7u) == 0 )
  {
    *(uint32_t *)a5 = v87 & 0xFFFFF03F;
    *(uint32_t *)(a5 + 28) = 0;
    return 0;
  }
  v92 = *(uint32_t *)a5 & 0x40;
  if ( (v87 & 0x40) != 0 && *(uint32_t *)(a5 + 28) == -1 )
  {
    result = 0;
    if ( *(uint32_t *)(*(uint32_t *)(a5 + 36) + 4) == 0 )
      return result;
  }
  if ( memcmp(a1, "STARTCHAR", 9u) == 0 )
  {
    ft_mem_free(v89, *(uint32_t *)(a5 + 24));
    *(uint32_t *)(a5 + 24) = 0;
    v94 = (int *)(a5 + 139304);
    v19 = *(uint32_t *)(a5 + 139308);
    *(uint32_t *)(a5 + 139312) = 0;
    if ( v19 != 0 )
    {
      **(uint32_t **)(a5 + 139304) = (uint32_t)(uintptr_t)(&unk_1CD7688);
      *(uint32_t *)(*(uint32_t *)(a5 + 139304) + 4) = (uint32_t)(uintptr_t)(&unk_1CD7688);
      *(uint32_t *)(*(uint32_t *)(a5 + 139304) + 8) = (uint32_t)(uintptr_t)(&unk_1CD7688);
      *(uint32_t *)(*(uint32_t *)(a5 + 139304) + 12) = (uint32_t)(uintptr_t)(&unk_1CD7688);
      *(uint32_t *)(*(uint32_t *)(a5 + 139304) + 16) = (uint32_t)(uintptr_t)(&unk_1CD7688);
    }
    if ( a2 != 0 && *a1 != 0 )
    {
      result = sub_120B080(v94, " +", a1, a2);
      v98[0] = result;
      if ( result != 0 )
        goto LABEL_23;
    }
    else
    {
      v98[0] = 0;
    }
    v20 = *(uint32_t *)(a5 + 139312);
    if ( v20 != 0 )
    {
      if ( v20 <= 1 )
      {
        *(uint32_t *)(a5 + 139312) = 0;
      }
      else
      {
        v21 = 0;
        v22 = 1;
        do
        {
          ++v22;
          v23 = (uint32_t *)(*v94 + v21);
          v21 += 4;
          *v23 = *(uint32_t *)(*v94 + v21);
          v24 = *(uint32_t *)(a5 + 139312);
        }
        while ( v22 < v24 );
        v97 = v24 - 1;
        *(uint32_t *)(a5 + 139312) = v24 - 1;
        if ( v24 != 1 )
        {
          v25 = 0;
          v26 = **(uint8_t ***)(a5 + 139304);
          v27 = 0;
          do
          {
            v28 = *(char **)(*v94 + 4 * v25);
            v29 = *v28;
            if ( *v28 != 0 )
            {
              v30 = &v28[-v27];
              do
              {
                v26[v27++] = v29;
                v29 = v30[v27];
              }
              while ( v29 != 0 );
              v97 = *(uint32_t *)(a5 + 139312);
            }
            if ( ++v25 >= v97 )
              break;
            v26[v27++] = 32;
            v97 = *(uint32_t *)(a5 + 139312);
          }
          while ( v25 < v97 );
          if ( v26 == (uint8_t *)&unk_1CD7688 || (v26[v27] = 0, v26 != nullptr) )
          {
            v31 = v27 + 1;
            v32 = ft_mem_realloc(v89, 1, 0, v27 + 1, 0, v98);
            *(uint32_t *)(a5 + 24) = (uint32_t)(uintptr_t)(v32);
            result = v98[0];
            if ( v98[0] == 0 )
            {
              memcpy(v32, v26, v31);
              result = v98[0];
              *(uint32_t *)a5 |= 0x40u;
              goto LABEL_7;
            }
            v92 = *(uint32_t *)a5 & 0x40;
            goto LABEL_9;
          }
        }
      }
    }
    v98[0] = 3;
    result = 3;
    v92 = *(uint32_t *)a5 & 0x40;
    goto LABEL_9;
  }
  if ( memcmp(a1, "ENCODING", 8u) == 0 )
  {
    if ( (v87 & 0x40) == 0 )
      return 181;
    v33 = *(uint32_t *)(a5 + 139308);
    *(uint32_t *)(a5 + 139312) = 0;
    if ( v33 != 0 )
    {
      **(uint32_t **)(a5 + 139304) = (uint32_t)(uintptr_t)(&unk_1CD7688);
      *(uint32_t *)(*(uint32_t *)(a5 + 139304) + 4) = (uint32_t)(uintptr_t)(&unk_1CD7688);
      *(uint32_t *)(*(uint32_t *)(a5 + 139304) + 8) = (uint32_t)(uintptr_t)(&unk_1CD7688);
      *(uint32_t *)(*(uint32_t *)(a5 + 139304) + 12) = (uint32_t)(uintptr_t)(&unk_1CD7688);
      *(uint32_t *)(*(uint32_t *)(a5 + 139304) + 16) = (uint32_t)(uintptr_t)(&unk_1CD7688);
    }
    if ( a2 != 0 && *a1 != 0 )
    {
      result = sub_120B080((int *)(a5 + 139304), " +", a1, a2);
      v98[0] = result;
      if ( result != 0 )
        goto LABEL_23;
    }
    else
    {
      v98[0] = 0;
    }
    v34 = *(uint32_t *)(a5 + 139304);
    v35 = *(uint8_t **)(v34 + 4);
    if ( v35 == nullptr || *v35 == 0 )
    {
      v36 = 0;
      *(uint32_t *)(a5 + 28) = 0;
LABEL_84:
      v37 = (v36 >> 5) + 8;
      v38 = *(uint32_t *)(a5 + 4 * v37 + 8);
      if ( (v38 & (1 << ((v36) & 31))) != 0 )
      {
        *(uint32_t *)(a5 + 28) = -1;
        v39 = a5;
        *(uint16_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_44084)->st_name + v96) = 1;
      }
      else
      {
        v79 = v38 | (1 << ((v36) & 31));
        v39 = a5;
        *(uint32_t *)(a5 + 4 * v37 + 8) = v79;
      }
      if ( *(int *)(v39 + 28) >= 0 )
      {
        v40 = v96;
        v41 = *(uint32_t *)(v96 + 52);
        if ( v41 == *(uint32_t *)(v96 + 48) )
        {
          *(uint32_t *)(v96 + 56) = (uint32_t)(uintptr_t)(ft_mem_realloc(v89, 36, v41, v41 + 64, *(uint32_t *)(v96 + 56), v98));
          result = v98[0];
          if ( v98[0] != 0 )
            goto LABEL_23;
          v40 = v96;
          *(uint32_t *)(v96 + 48) += 64;
          v41 = *(uint32_t *)(v96 + 52);
        }
        v42 = *(uint32_t *)(v40 + 56);
        v43 = (int *)a5;
        *(uint32_t *)(v40 + 52) = v41 + 1;
        v44 = (uint32_t *)(v42 + 36 * v41);
        *v44 = *(uint32_t *)(a5 + 24);
        v44[1] = *(uint32_t *)(a5 + 28);
        *(uint32_t *)(a5 + 24) = 0;
LABEL_89:
        v45 = *v43 & 0x3FFFFFFF;
        LOBYTE(v45) = *(uint8_t *)v43 | 0x80;
        *v43 = v45;
        result = v98[0];
        goto LABEL_7;
      }
LABEL_169:
      if ( *(uint32_t *)(*(uint32_t *)(a5 + 36) + 4) != 0 )
      {
        v76 = *(uint32_t *)(v96 + 64);
        if ( v76 == *(uint32_t *)(v96 + 60) )
        {
          *(uint32_t *)(v96 + 68) = (uint32_t)(uintptr_t)(ft_mem_realloc(v89, 36, v76, v76 + 4, *(uint32_t *)(v96 + 68), v98));
          result = v98[0];
          if ( v98[0] != 0 )
            goto LABEL_23;
          *(uint32_t *)(v96 + 60) += 4;
          v76 = *(uint32_t *)(v96 + 64);
        }
        v77 = (uint32_t *)(*(uint32_t *)(v96 + 68) + 36 * v76);
        *v77 = *(uint32_t *)(a5 + 24);
        v78 = *(uint32_t *)(v96 + 64);
        v77[1] = v78;
        *(uint32_t *)(v96 + 64) = v78 + 1;
      }
      else
      {
        ft_mem_free(v89, *(uint32_t *)(a5 + 24));
      }
      v43 = (int *)a5;
      *(uint32_t *)(a5 + 24) = 0;
      goto LABEL_89;
    }
    v74 = sub_120AEC0(v35);
    v36 = v74;
    *(uint32_t *)(a5 + 28) = v74;
    if ( v74 >= -1 )
    {
      if ( v74 != -1 )
      {
LABEL_174:
        if ( v36 > 1114111 )
        {
          v98[0] = 3;
          result = 3;
          v92 = *(uint32_t *)a5 & 0x40;
          goto LABEL_9;
        }
        if ( v36 == -1 )
          goto LABEL_169;
        goto LABEL_84;
      }
    }
    else
    {
      *(uint32_t *)(a5 + 28) = -1;
    }
    if ( *(uint32_t *)(a5 + 139312) <= 2u )
      goto LABEL_169;
    v75 = *(uint8_t **)(v34 + 8);
    v36 = 0;
    if ( v75 != nullptr && *v75 != 0 )
      v36 = sub_120AEC0(v75);
    *(uint32_t *)(a5 + 28) = v36;
    if ( v36 < -1 )
    {
      *(uint32_t *)(a5 + 28) = -1;
      goto LABEL_169;
    }
    goto LABEL_174;
  }
  if ( *(uint32_t *)(a5 + 28) == -1 )
    v11 = *(uint32_t *)(v96 + 68) + 4 * (9 * *(uint32_t *)(v96 + 64) - 9);
  else
    v11 = *(uint32_t *)(v96 + 56) + 4 * (9 * *(uint32_t *)(v96 + 52) - 9);
  v85 = v11;
  if ( (v87 & 0x800) != 0 )
  {
    v12 = *(uint32_t *)(a5 + 8);
    if ( v12 >= *(uint16_t *)(v11 + 14) )
    {
      result = 0;
      if ( v87 >= 0 )
      {
        *(uint32_t *)a5 = v87 | 0x80000000;
        *(uint16_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_44084)->st_name + v96) = 1;
      }
      return result;
    }
    v48 = *(uint32_t *)(v11 + 28);
    v95 = (uint8_t *)(*(uint32_t *)(v85 + 24) + v48 * v12);
    v91 = 2 * v48;
    if ( 2 * v48 != 0 )
    {
      v49 = (uint8_t)byte_1CD75E0[*a1 >> 3];
      if ( _bittest(&v49, *a1 & 7) )
      {
        v50 = (char)*a1;
        v51 = 0;
        v52 = (uint8_t)*v95;
        while ( 1 )
        {
          v52 *= 16;
          LOBYTE(v52) = byte_1CD7600[v50] + v52;
          v53 = v51 + 1;
          *v95 = v52;
          if ( v51 + 1 == v91 )
          {
            v5 = a1;
            v96 = *(uint32_t *)(a5 + 32);
            goto LABEL_105;
          }
          if ( (v51 & 1) != 0 )
          {
            v52 = 0;
            *++v95 = 0;
          }
          v50 = (char)a1[v53];
          v57 = (uint8_t)byte_1CD75E0[a1[v53] >> 3];
          if ( !_bittest(&v57, a1[v53] & 7) )
            break;
          ++v51;
        }
        v5 = a1;
        v87 = *(uint32_t *)a5;
      }
      else
      {
        v53 = 0;
      }
      if ( (v87 & 0x40000000) == 0 )
      {
        *(uint32_t *)a5 = v87 | 0x40000000;
        *(uint16_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_44084)->st_name + v96) = 1;
      }
      v54 = *(uint32_t *)(a5 + 32);
    }
    else
    {
      v53 = 0;
LABEL_105:
      v54 = v96;
    }
    v55 = *(uint16_t *)(v54 + 278662);
    v56 = *(uint16_t *)(v85 + 12);
    if ( v56 != 0 )
      *v95 &= byte_1CD7680[((uint8_t)v55 * (uint8_t)v56) & 7];
    if ( v53 == v91 )
    {
      v68 = v5[v53];
      v69 = v68 & 7;
      v70 = (uint8_t)byte_1CD75E0[v68 >> 3];
      if ( _bittest(&v70, v69) )
      {
        if ( (*(uint32_t *)a5 & 0x40000000) == 0 )
        {
          *(uint32_t *)a5 |= 0x40000000u;
          *(uint16_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_44084)->st_name + v86) = 1;
        }
      }
    }
    result = v98[0];
    ++*(uint32_t *)(a5 + 8);
LABEL_7:
    if ( result == 0 )
      return result;
    goto LABEL_8;
  }
  if ( memcmp(a1, "SWIDTH", 6u) != 0 )
  {
    if ( memcmp(a1, "DWIDTH", 6u) == 0 )
    {
      if ( (v87 & 0x80u) == 0 )
        goto LABEL_73;
      result = sub_120B430((int *)(a5 + 139304), " +", a1, a2);
      v98[0] = result;
      if ( result == 0 )
      {
        v46 = 0;
        v47 = *(uint8_t **)(*(uint32_t *)(a5 + 139304) + 4);
        if ( v47 != nullptr && *v47 != 0 )
          v46 = sub_120AFC0(v47);
        *(uint16_t *)(v85 + 10) = v46;
        if ( (*(uint32_t *)a5 & 0x100) == 0 )
          *(uint16_t *)(v85 + 8) = FT_MulDiv(v46, 72000, *(uint32_t *)(v96 + 20) * *(uint32_t *)(v96 + 16));
        *(uint32_t *)a5 |= 0x200u;
        result = v98[0];
        goto LABEL_7;
      }
LABEL_8:
      v92 = *(uint32_t *)a5 & 0x40;
      goto LABEL_9;
    }
    if ( memcmp(a1, "BBX", 3u) == 0 )
    {
      if ( (v87 & 0x80u) == 0 )
        goto LABEL_73;
      result = sub_120B430((int *)(a5 + 139304), " +", a1, a2);
      v98[0] = result;
      if ( result == 0 )
      {
        *(uint16_t *)(v85 + 12) = sub_120B5D0(*(uint8_t **)(*(uint32_t *)(a5 + 139304) + 4));
        v58 = sub_120B5D0(*(uint8_t **)(*(uint32_t *)(a5 + 139304) + 8));
        *(uint16_t *)(v85 + 14) = v58;
        *(uint16_t *)(v85 + 16) = sub_120B5D0(*(uint8_t **)(*(uint32_t *)(a5 + 139304) + 12));
        v59 = sub_120B5D0(*(uint8_t **)(*(uint32_t *)(a5 + 139304) + 16));
        *(uint16_t *)(v85 + 18) = v59;
        v60 = v59 + v58;
        *(uint16_t *)(v85 + 22) = -v59;
        *(uint16_t *)(v85 + 20) = v59 + v58;
        v61 = *(uint16_t *)(a5 + 18);
        if ( v60 >= v61 )
          v61 = v60;
        v62 = *(uint16_t *)(a5 + 16);
        *(uint16_t *)(a5 + 18) = v61;
        v63 = *(uint16_t *)(a5 + 20);
        if ( *(int16_t *)(v85 + 22) >= v63 )
          v63 = *(uint16_t *)(v85 + 22);
        *(uint16_t *)(a5 + 20) = v63;
        v64 = *(uint32_t *)(v85 + 12) + *(uint16_t *)(v85 + 16);
        *(uint16_t *)(a5 + 22) = v64;
        if ( (int16_t)v64 < v62 )
          LOWORD(v64) = v62;
        *(uint16_t *)(a5 + 16) = v64;
        v65 = *(uint16_t *)(a5 + 12);
        if ( *(int16_t *)(v85 + 16) <= v65 )
          v65 = *(uint16_t *)(v85 + 16);
        *(uint16_t *)(a5 + 12) = v65;
        v66 = *(uint16_t *)(a5 + 14);
        if ( *(int16_t *)(v85 + 16) >= v66 )
          v66 = *(uint16_t *)(v85 + 16);
        *(uint16_t *)(a5 + 14) = v66;
        if ( (*(uint32_t *)a5 & 0x200) == 0 )
          *(uint16_t *)(v85 + 10) = *(uint16_t *)(v85 + 12);
        if ( **(uint32_t **)(a5 + 36) != 0 )
        {
          v83 = FT_MulDiv(*(uint16_t *)(v85 + 10), 72000, *(uint32_t *)(v96 + 20) * *(uint32_t *)(v96 + 16));
          if ( *(uint16_t *)(v85 + 8) != v83 )
          {
            *(uint16_t *)(v85 + 8) = v83;
            if ( *(uint32_t *)(a5 + 28) == -1 )
              *(uint32_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_22084)->st_name
                                  + 4 * ((unsigned int)(*(uint32_t *)(v96 + 64) - 1) >> 5)
                                  + v96) |= 1 << (((*(uint8_t *)(v96 + 64) - 1)) & 31);
            else
              *(uint32_t *)(v96 + 4 * (*(int *)(v85 + 4) >> 5) + 132) |= 1 << ((*(uint32_t *)(v85 + 4)) & 31);
            *(uint32_t *)a5 |= 0x1000u;
            *(uint16_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_44084)->st_name + v96) = 1;
          }
        }
        result = v98[0];
        *(uint32_t *)a5 |= 0x400u;
        goto LABEL_7;
      }
      goto LABEL_8;
    }
    if ( memcmp(a1, "BITMAP", 6u) == 0 )
    {
      if ( (v87 & 0x400) != 0 )
      {
        v80 = (*(uint16_t *)(v96 + 278662) * *(uint16_t *)(v11 + 12) + 7) >> 3;
        v81 = *(uint16_t *)(v85 + 14);
        *(uint32_t *)(v85 + 28) = v80;
        v82 = v80 * v81;
        if ( v82 <= 0xFFFF && v80 <= 0xFFFF )
        {
          *(uint16_t *)(v85 + 32) = v82;
          *(uint32_t *)(v85 + 24) = (uint32_t)(uintptr_t)(ft_mem_realloc(v89, 1, 0, (uint16_t)v82, 0, v98));
          result = v98[0];
          if ( v98[0] == 0 )
          {
            *(uint32_t *)(a5 + 8) = 0;
            *(uint32_t *)a5 |= 0x800u;
            return result;
          }
          goto LABEL_23;
        }
        v98[0] = 184;
        v92 = *(uint32_t *)a5 & 0x40;
        result = 184;
      }
      else
      {
        v98[0] = 183;
        result = 183;
      }
    }
    else
    {
      v98[0] = 3;
      result = 3;
    }
LABEL_9:
    if ( v92 != 0 )
    {
      ft_mem_free(v89, *(uint32_t *)(a5 + 24));
      *(uint32_t *)(a5 + 24) = 0;
      return v98[0];
    }
    return result;
  }
  if ( (v87 & 0x80u) == 0 )
  {
LABEL_73:
    v98[0] = 182;
    result = 182;
    goto LABEL_9;
  }
  v71 = *(uint32_t *)(a5 + 139308);
  *(uint32_t *)(a5 + 139312) = 0;
  if ( v71 != 0 )
  {
    **(uint32_t **)(a5 + 139304) = (uint32_t)(uintptr_t)(&unk_1CD7688);
    *(uint32_t *)(*(uint32_t *)(a5 + 139304) + 4) = (uint32_t)(uintptr_t)(&unk_1CD7688);
    *(uint32_t *)(*(uint32_t *)(a5 + 139304) + 8) = (uint32_t)(uintptr_t)(&unk_1CD7688);
    *(uint32_t *)(*(uint32_t *)(a5 + 139304) + 12) = (uint32_t)(uintptr_t)(&unk_1CD7688);
    *(uint32_t *)(*(uint32_t *)(a5 + 139304) + 16) = (uint32_t)(uintptr_t)(&unk_1CD7688);
  }
  if ( a2 != 0 && *a1 != 0 )
  {
    result = sub_120B080((int *)(a5 + 139304), " +", a1, a2);
    v98[0] = result;
    if ( result != 0 )
      goto LABEL_23;
  }
  else
  {
    v98[0] = 0;
  }
  v72 = *(uint8_t **)(*(uint32_t *)(a5 + 139304) + 4);
  v73 = 0;
  if ( v72 != nullptr && *v72 != 0 )
    v73 = sub_120AFC0(*(uint8_t **)(*(uint32_t *)(a5 + 139304) + 4));
  *(uint16_t *)(v85 + 8) = v73;
  *(uint32_t *)a5 |= 0x100u;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_120C940  (binary VA: 0x120c940)
// Original: sub_120C940
// ----------------------------------------------------------------------------
int sub_120C940(uint32_t *a1, size_t a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_120c940)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_120E290  (binary VA: 0x120e290)
// Original: sub_120E290
// ----------------------------------------------------------------------------
int sub_120E290(uint32_t *a1, const char *a2, char *a3)
{
  int v3;
  int v4;
  unsigned int v5;
  char v6; // di
  const char *v7;
  unsigned int v8;
  int v9;
  unsigned int v10;
  int *v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int result;
  char v17;
  const char *v18;
  unsigned int v19;
  unsigned int v20;
  int v21;
  int *v22;
  int v23;
  int v24;
  int v25;
  int v26;
  unsigned int v27;
  char **v28;
  int v29;
  char *v30;
  char *v31;
  char v32;
  int v33;
  char v34;
  char *v35;
  int v36;
  int v37;
  char *v38;
  int v39;
  char v40;
  char *v41;
  int v42;
  int v43;
  char *v44;
  int v45;
  int v46;
  char v47;
  const char *v48;
  unsigned int v49;
  const char ***v50;
  int v51;
  int v52;
  char v53;
  const char *v54;
  unsigned int v55;
  int *v56;
  char *v57;
  char *v58;
  int v59;
  char v60;
  char v61;
  char v62;
  const char *v63;
  unsigned int v64;
  char v65;
  int v66;
  unsigned int v67;
  const char ***v68;
  int v69;
  int v70;
  const char **v71;
  int v72;
  char v73;
  char *v74;
  int v75;
  int v76;
  int v77;
  char *v78;
  char **v79;
  size_t v80;
  char *v81;
  const char *v82;
  int v83;
  char v84; // si
  const char *v85;
  unsigned int v86;
  const char ***v87;
  const char *v88;
  char *v89;
  int v90;
  int v91;
  int v92;
  char v93;
  char v94;
  const char **v95;
  int v96;
  int *v97;
  int v98;
  int v99;
  const char **v100;
  int v101;
  char v102;
  const char *v103;
  unsigned int v104;
  const char ***v105;
  const char *v106;
  int v107;
  const char **v108;
  const char **v109;
  int32_t v110;
  uint32_t *v111;
  int i;
  const char **v113;
  const char *v114;
  int v115;
  const char *v116;
  unsigned int v117;
  const char ***v118;
  const char *v119;
  int v120;
  const char ***v121;
  typedef int _g4_t_v122;
  typedef int _g4_t_v123;
  typedef int _g4_t_v124;
  typedef unsigned int _g4_t_v125;
  typedef int _g4_t_v126;
  typedef int _g4_t_v127;
  typedef int _g4_t_v128;
  typedef const char ***_g4_t_v129;
  typedef const char *_g4_t_v130;
  typedef int _g4_t_v131;
  typedef int _g4_t_v132;
  typedef char _g4_t_v133;
  typedef char _g4_t_v134;
  typedef const char *_g4_t_v135;
  typedef unsigned int _g4_t_v136;
  typedef unsigned int _g4_t_v137;
  typedef unsigned int _g4_t_v138;
  typedef int _g4_t_v139;
  typedef unsigned int _g4_t_v140;
  typedef int _g4_t_v141;
  typedef unsigned int _g4_t_v142;
  typedef int _g4_t_v143;
  typedef unsigned int _g4_t_v144;
  typedef const char *_g4_t_v145;
  typedef char _g4_t_v146;
  typedef int _g4_t_v147;
  typedef const char *_g4_t_v148;
  typedef int _g4_t_v149;
  typedef int _g4_t_v150;
  typedef int *_g4_t_v151;
  typedef unsigned int _g4_t_v152;
  typedef int _g4_t_v153;
  typedef unsigned int _g4_t_v154;
  typedef int _g4_t_v155;
  typedef int _g4_t_v156;
  typedef char _g4_t_v157;
  typedef int _g4_t_v158;
  typedef unsigned int _g4_t_v159;
  typedef int _g4_t_v160;
  typedef int _g4_t_v161;
  typedef int _g4_t_v162;
  typedef char *_g4_t_v164;
  typedef char *_g4_t_v165;
  typedef int _g4_t_v167;
  typedef int _g4_t_v168;
  typedef char _g4_t_v169;
  typedef int _g4_t_v170;
  typedef int _g4_t_v171;
  typedef unsigned int _g4_t_v172;
  typedef int _g4_t_v173;
  typedef char _g4_t_v174;
  typedef int _g4_t_v175;
  typedef int _g4_t_v176[4];
  typedef int _g4_t_v177[4];
  typedef int _g4_t_v178[4];
  typedef int _g4_t_v179[7];
  enum : size_t {
    _g4_s0 = 240u,
    _g4_s1 = (8u + sizeof(_g4_t_v122)) > _g4_s0 ? (8u + sizeof(_g4_t_v122)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v123)) > _g4_s1 ? (12u + sizeof(_g4_t_v123)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v124)) > _g4_s2 ? (16u + sizeof(_g4_t_v124)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v125)) > _g4_s3 ? (44u + sizeof(_g4_t_v125)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v126)) > _g4_s4 ? (44u + sizeof(_g4_t_v126)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v127)) > _g4_s5 ? (44u + sizeof(_g4_t_v127)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v128)) > _g4_s6 ? (44u + sizeof(_g4_t_v128)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v129)) > _g4_s7 ? (44u + sizeof(_g4_t_v129)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v130)) > _g4_s8 ? (44u + sizeof(_g4_t_v130)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v131)) > _g4_s9 ? (48u + sizeof(_g4_t_v131)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v132)) > _g4_s10 ? (52u + sizeof(_g4_t_v132)) : _g4_s10,
    _g4_s12 = (59u + sizeof(_g4_t_v133)) > _g4_s11 ? (59u + sizeof(_g4_t_v133)) : _g4_s11,
    _g4_s13 = (59u + sizeof(_g4_t_v134)) > _g4_s12 ? (59u + sizeof(_g4_t_v134)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_v135)) > _g4_s13 ? (60u + sizeof(_g4_t_v135)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v136)) > _g4_s14 ? (60u + sizeof(_g4_t_v136)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v137)) > _g4_s15 ? (64u + sizeof(_g4_t_v137)) : _g4_s15,
    _g4_s17 = (64u + sizeof(_g4_t_v138)) > _g4_s16 ? (64u + sizeof(_g4_t_v138)) : _g4_s16,
    _g4_s18 = (64u + sizeof(_g4_t_v139)) > _g4_s17 ? (64u + sizeof(_g4_t_v139)) : _g4_s17,
    _g4_s19 = (64u + sizeof(_g4_t_v140)) > _g4_s18 ? (64u + sizeof(_g4_t_v140)) : _g4_s18,
    _g4_s20 = (64u + sizeof(_g4_t_v141)) > _g4_s19 ? (64u + sizeof(_g4_t_v141)) : _g4_s19,
    _g4_s21 = (64u + sizeof(_g4_t_v142)) > _g4_s20 ? (64u + sizeof(_g4_t_v142)) : _g4_s20,
    _g4_s22 = (68u + sizeof(_g4_t_v143)) > _g4_s21 ? (68u + sizeof(_g4_t_v143)) : _g4_s21,
    _g4_s23 = (72u + sizeof(_g4_t_v144)) > _g4_s22 ? (72u + sizeof(_g4_t_v144)) : _g4_s22,
    _g4_s24 = (72u + sizeof(_g4_t_v145)) > _g4_s23 ? (72u + sizeof(_g4_t_v145)) : _g4_s23,
    _g4_s25 = (72u + sizeof(_g4_t_v146)) > _g4_s24 ? (72u + sizeof(_g4_t_v146)) : _g4_s24,
    _g4_s26 = (72u + sizeof(_g4_t_v147)) > _g4_s25 ? (72u + sizeof(_g4_t_v147)) : _g4_s25,
    _g4_s27 = (72u + sizeof(_g4_t_v148)) > _g4_s26 ? (72u + sizeof(_g4_t_v148)) : _g4_s26,
    _g4_s28 = (72u + sizeof(_g4_t_v149)) > _g4_s27 ? (72u + sizeof(_g4_t_v149)) : _g4_s27,
    _g4_s29 = (76u + sizeof(_g4_t_v150)) > _g4_s28 ? (76u + sizeof(_g4_t_v150)) : _g4_s28,
    _g4_s30 = (76u + sizeof(_g4_t_v151)) > _g4_s29 ? (76u + sizeof(_g4_t_v151)) : _g4_s29,
    _g4_s31 = (80u + sizeof(_g4_t_v152)) > _g4_s30 ? (80u + sizeof(_g4_t_v152)) : _g4_s30,
    _g4_s32 = (80u + sizeof(_g4_t_v153)) > _g4_s31 ? (80u + sizeof(_g4_t_v153)) : _g4_s31,
    _g4_s33 = (80u + sizeof(_g4_t_v154)) > _g4_s32 ? (80u + sizeof(_g4_t_v154)) : _g4_s32,
    _g4_s34 = (80u + sizeof(_g4_t_v155)) > _g4_s33 ? (80u + sizeof(_g4_t_v155)) : _g4_s33,
    _g4_s35 = (80u + sizeof(_g4_t_v156)) > _g4_s34 ? (80u + sizeof(_g4_t_v156)) : _g4_s34,
    _g4_s36 = (80u + sizeof(_g4_t_v157)) > _g4_s35 ? (80u + sizeof(_g4_t_v157)) : _g4_s35,
    _g4_s37 = (80u + sizeof(_g4_t_v158)) > _g4_s36 ? (80u + sizeof(_g4_t_v158)) : _g4_s36,
    _g4_s38 = (80u + sizeof(_g4_t_v159)) > _g4_s37 ? (80u + sizeof(_g4_t_v159)) : _g4_s37,
    _g4_s39 = (80u + sizeof(_g4_t_v160)) > _g4_s38 ? (80u + sizeof(_g4_t_v160)) : _g4_s38,
    _g4_s40 = (80u + sizeof(_g4_t_v161)) > _g4_s39 ? (80u + sizeof(_g4_t_v161)) : _g4_s39,
    _g4_s41 = (80u + sizeof(_g4_t_v162)) > _g4_s40 ? (80u + sizeof(_g4_t_v162)) : _g4_s40,
    _g4_s42 = (84u + sizeof(_g4_t_v164)) > _g4_s41 ? (84u + sizeof(_g4_t_v164)) : _g4_s41,
    _g4_s43 = (84u + sizeof(_g4_t_v165)) > _g4_s42 ? (84u + sizeof(_g4_t_v165)) : _g4_s42,
    _g4_s44 = (88u + sizeof(_g4_t_v167)) > _g4_s43 ? (88u + sizeof(_g4_t_v167)) : _g4_s43,
    _g4_s45 = (88u + sizeof(_g4_t_v168)) > _g4_s44 ? (88u + sizeof(_g4_t_v168)) : _g4_s44,
    _g4_s46 = (92u + sizeof(_g4_t_v169)) > _g4_s45 ? (92u + sizeof(_g4_t_v169)) : _g4_s45,
    _g4_s47 = (92u + sizeof(_g4_t_v170)) > _g4_s46 ? (92u + sizeof(_g4_t_v170)) : _g4_s46,
    _g4_s48 = (92u + sizeof(_g4_t_v171)) > _g4_s47 ? (92u + sizeof(_g4_t_v171)) : _g4_s47,
    _g4_s49 = (92u + sizeof(_g4_t_v172)) > _g4_s48 ? (92u + sizeof(_g4_t_v172)) : _g4_s48,
    _g4_s50 = (92u + sizeof(_g4_t_v173)) > _g4_s49 ? (92u + sizeof(_g4_t_v173)) : _g4_s49,
    _g4_s51 = (92u + sizeof(_g4_t_v174)) > _g4_s50 ? (92u + sizeof(_g4_t_v174)) : _g4_s50,
    _g4_s52 = (92u + sizeof(_g4_t_v175)) > _g4_s51 ? (92u + sizeof(_g4_t_v175)) : _g4_s51,
    _g4_s53 = (96u + sizeof(_g4_t_v176)) > _g4_s52 ? (96u + sizeof(_g4_t_v176)) : _g4_s52,
    _g4_s54 = (112u + sizeof(_g4_t_v177)) > _g4_s53 ? (112u + sizeof(_g4_t_v177)) : _g4_s53,
    _g4_s55 = (128u + sizeof(_g4_t_v178)) > _g4_s54 ? (128u + sizeof(_g4_t_v178)) : _g4_s54,
    _g4_s56 = (144u + sizeof(_g4_t_v179)) > _g4_s55 ? (144u + sizeof(_g4_t_v179)) : _g4_s55
  };
  alignas(16) uint8_t _g4_sf[_g4_s56];
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 8u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 12u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 16u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 44u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 44u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 44u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 44u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 44u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 44u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 48u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 52u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 59u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 59u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 60u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 60u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 64u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 64u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 64u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 64u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 64u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 64u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 68u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 72u);
  _g4_t_v145 &v145 = *reinterpret_cast<_g4_t_v145 *>(_g4_sf + 72u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 72u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 72u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 72u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 72u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 76u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 76u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 80u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 80u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 80u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 80u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 80u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 80u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 80u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 80u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 80u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 80u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 80u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 84u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 84u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 88u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 88u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 92u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 92u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 92u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 92u);
  _g4_t_v173 &v173 = *reinterpret_cast<_g4_t_v173 *>(_g4_sf + 92u);
  _g4_t_v174 &v174 = *reinterpret_cast<_g4_t_v174 *>(_g4_sf + 92u);
  _g4_t_v175 &v175 = *reinterpret_cast<_g4_t_v175 *>(_g4_sf + 92u);
  _g4_t_v176 &v176 = *reinterpret_cast<_g4_t_v176 *>(_g4_sf + 96u);
  _g4_t_v177 &v177 = *reinterpret_cast<_g4_t_v177 *>(_g4_sf + 112u);
  _g4_t_v178 &v178 = *reinterpret_cast<_g4_t_v178 *>(_g4_sf + 128u);
  _g4_t_v179 &v179 = *reinterpret_cast<_g4_t_v179 *>(_g4_sf + 144u);

  v143 = a1[69666];
  v176[0] = 0;
  v3 = a1[32];
  v4 = 0;
  v152 = *(uint32_t *)(v3 + 4);
  v5 = *(uint32_t *)(v3 + 12);
  v169 = *a2;
  if ( *a2 != 0 )
  {
    v6 = *a2;
    v7 = a2;
    v8 = 0;
    do
    {
      ++v7;
      v9 = v6 + 32 * v8;
      v6 = *v7;
      v10 = v9 - v8;
      v8 = v10;
    }
    while ( *v7 != 0 );
    v4 = 4 * (v10 % v152);
  }
  v11 = (int *)(v5 + v4);
  v153 = v5 + 4 * v152 - 4;
  while ( 1 )
  {
    v12 = *v11;
    if ( *v11 == 0 )
      break;
    if ( **(uint8_t **)v12 == v169 )
    {
      v125 = v5;
      v13 = strcmp(*(const char **)v12, a2);
      v5 = v125;
      if ( v13 == 0 )
      {
        v14 = 16 * *(uint32_t *)(v12 + 4) + a1[20];
        v170 = v14;
        v15 = *(uint32_t *)(v14 + 4);
        if ( v15 == 2 )
        {
          v33 = 0;
          if ( a3 != nullptr )
          {
            v33 = 0;
            v34 = *a3;
            if ( *a3 != 0 )
            {
              v155 = 0;
              if ( v34 == 45 )
              {
                v34 = *++a3;
                v155 = 1;
              }
              v35 = (char *)&unk_1CD76A0;
              v167 = 10;
              if ( v34 == 48 )
              {
                v62 = a3[1];
                if ( v62 == 88 || v62 == 120 )
                {
                  v167 = 16;
                  v34 = a3[2];
                  a3 += 2;
                  v35 = (char *)(uintptr_t)(byte_1CD75E0);
                }
              }
              v36 = v34;
              v37 = (uint8_t)v35[(uint8_t)v34 >> 3];
              v33 = 0;
              if ( _bittest(&v37, v34 & 7) )
              {
                v150 = 0;
                v164 = v35;
                v38 = a3;
                do
                {
                  ++v38;
                  v150 = v167 * v150 + (uint8_t)byte_1CD7600[v36];
                  v36 = *v38;
                  v39 = (uint8_t)v164[(uint8_t)*v38 >> 3];
                }
                while ( _bittest(&v39, v36 & 7) );
                v33 = v150;
              }
              if ( v155 != 0 )
                v33 = -v33;
            }
          }
        }
        else
        {
          if ( v15 != 3 )
          {
            result = 0;
            if ( v15 != 1 )
              return result;
            ft_mem_free(v143, *(uint32_t *)(v14 + 12));
            *(uint32_t *)(v14 + 12) = 0;
            if ( a3 != nullptr && *a3 != 0 )
            {
              *(uint32_t *)(v14 + 12) = (uint32_t)(uintptr_t)(ft_mem_strdup(v143, a3, v176));
              return v176[0];
            }
            return v176[0];
          }
          v33 = 0;
          if ( a3 != nullptr )
          {
            v33 = 0;
            v40 = *a3;
            if ( *a3 != 0 )
            {
              v168 = 10;
              v41 = (char *)&unk_1CD76A0;
              if ( v40 == 48 )
              {
                v61 = a3[1];
                if ( v61 == 88 || v61 == 120 )
                {
                  v168 = 16;
                  v40 = a3[2];
                  a3 += 2;
                  v41 = (char *)(uintptr_t)(byte_1CD75E0);
                }
              }
              v42 = v40;
              v43 = (uint8_t)v41[(uint8_t)v40 >> 3];
              v33 = 0;
              if ( _bittest(&v43, v40 & 7) )
              {
                v156 = 0;
                v165 = v41;
                v44 = a3;
                do
                {
                  ++v44;
                  v156 = v168 * v156 + (uint8_t)byte_1CD7600[v42];
                  v42 = *v44;
                  v45 = (uint8_t)v165[(uint8_t)*v44 >> 3];
                }
                while ( _bittest(&v45, v42 & 7) );
                v33 = v156;
              }
            }
          }
        }
        result = 0;
        *(uint32_t *)(v170 + 12) = v33;
        return result;
      }
    }
    if ( v5 > (unsigned int)(uintptr_t)(--v11) )
      v11 = (int *)v153;
  }
  v154 = a1[69670];
  v144 = a1[69672];
  if ( v169 != 0 )
  {
    v17 = v169;
    v18 = a2;
    v19 = 0;
    do
    {
      ++v18;
      v19 = v17 + 32 * v19 - v19;
      v17 = *v18;
    }
    while ( *v18 != 0 );
    v137 = a1[69670];
    v20 = v137;
    v21 = 4 * (v19 % v154);
  }
  else
  {
    v21 = 0;
    v137 = a1[69670];
    v20 = v137;
  }
  v22 = (int *)(v144 + v21);
  v23 = v144 + 4 * v20 - 4;
  while ( 1 )
  {
    v24 = *v22;
    if ( *v22 == 0 )
    {
      v46 = 0;
      v177[0] = 0;
      if ( v169 != 0 )
      {
        v47 = v169;
        v48 = a2;
        v49 = 0;
        do
        {
          ++v48;
          v49 = v47 + 32 * v49 - v49;
          v47 = *v48;
        }
        while ( *v48 != 0 );
        v46 = 4 * (v49 % v154);
      }
      v50 = (const char ***)(v144 + v46);
      while ( *v50 != nullptr )
      {
        if ( v169 == ***v50 )
        {
          v127 = v23;
          v51 = strcmp(**v50, a2);
          v23 = v127;
          if ( v51 == 0 )
            goto LABEL_78;
        }
        if ( v144 > (unsigned int)(uintptr_t)(--v50) )
          v50 = (const char ***)v23;
      }
      v78 = ft_mem_realloc(v143, 16, a1[69668], a1[69668] + 1, a1[69667], v177);
      a1[69667] = (uint32_t)(uintptr_t)(v78);
      result = v177[0];
      if ( v177[0] != 0 )
        return result;
      v79 = (char **)&v78[16 * a1[69668]];
      *v79 = nullptr;
      v79[1] = nullptr;
      v79[2] = nullptr;
      v79[3] = nullptr;
      v80 = strlen(a2) + 1;
      v81 = ft_mem_realloc(v143, 1, 0, v80, 0, v177);
      *v79 = v81;
      result = v177[0];
      if ( v177[0] != 0 )
        return result;
      memcpy(v81, a2, v80);
      v79[1] = (char *)((uint8_t *)(&dword_0 + 1));
      v79[2] = nullptr;
      v139 = a1[69668] + 83;
      v82 = *v79;
      v83 = 0;
      v172 = a1[69670];
      v146 = *v82;
      v159 = a1[69672];
      if ( *v82 != 0 )
      {
        v84 = *v82;
        v85 = v82;
        v86 = 0;
        do
        {
          ++v85;
          v86 = 31 * v86 + v84;
          v84 = *v85;
        }
        while ( *v85 != 0 );
        v83 = 4 * (v86 % v172);
      }
      v87 = (const char ***)(v159 + v83);
      v173 = v159 + 4 * v172 - 4;
      while ( *v87 != nullptr )
      {
        v88 = **v87;
        if ( *v88 == v146 && strcmp(v88, v82) == 0 )
          break;
        if ( v159 > (unsigned int)(uintptr_t)(--v87) )
          v87 = (const char ***)v173;
      }
      v178[0] = 0;
      v108 = *v87;
      if ( *v87 != nullptr )
      {
        v177[0] = 0;
        v108[1] = (const char *)v139;
      }
      else
      {
        v109 = (const char **)ft_mem_alloc(v143, 8, v178);
        result = v178[0];
        if ( v178[0] != 0 )
          return result;
        *v87 = v109;
        *v109 = v82;
        v109[1] = (const char *)v139;
        v110 = a1[69671];
        if ( v110 >= *(int32_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_44094)->st_name + (uint32_t)(uintptr_t)(a1)) )
        {
          v131 = a1[69672];
          v179[0] = 0;
          v162 = a1[69670];
          a1[69670] = 2 * v162;
          *(uint32_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_44094)->st_name + (uint32_t)(uintptr_t)(a1)) = 2 * v162 / 3;
          a1[69672] = (uint32_t)(uintptr_t)(ft_mem_realloc(v143, 4, 0, 2 * v162, 0, v179));
          result = v179[0];
          if ( v179[0] != 0 )
            return result;
          if ( v162 > 0 )
          {
            for ( i = 0; i != v162; ++i )
            {
              v113 = *(const char ***)(v131 + 4 * i);
              if ( v113 != nullptr )
              {
                v114 = *v113;
                v142 = a1[69672];
                v115 = 0;
                v134 = **v113;
                if ( v134 != 0 )
                {
                  v174 = **v113;
                  v116 = *v113;
                  v117 = 0;
                  do
                  {
                    ++v116;
                    v117 = 31 * v117 + v174;
                    v174 = *v116;
                  }
                  while ( *v116 != 0 );
                  v115 = 4 * (v117 % a1[69670]);
                }
                v149 = i;
                v118 = (const char ***)(v142 + v115);
                v175 = v142 + 4 * a1[69670] - 4;
                while ( *v118 != nullptr )
                {
                  v119 = **v118;
                  if ( *v119 == v134 )
                  {
                    v130 = v114;
                    v120 = strcmp(v119, v114);
                    v114 = v130;
                    if ( v120 == 0 )
                      break;
                  }
                  if ( v142 > (unsigned int)(uintptr_t)(--v118) )
                    v118 = (const char ***)v175;
                }
                v121 = v118;
                i = v149;
                *v121 = v113;
              }
            }
          }
          ft_mem_free(v143, v131);
          result = v179[0];
          v178[0] = v179[0];
          if ( v179[0] != 0 )
            return result;
          v111 = a1;
          v110 = a1[69671];
        }
        else
        {
          result = v178[0];
          v111 = a1;
        }
        v111[69671] = v110 + 1;
        v177[0] = result;
        if ( result != 0 )
          return result;
      }
      v176[0] = 0;
      ++a1[69668];
      v169 = *a2;
      v144 = a1[69672];
      v137 = a1[69670];
LABEL_78:
      v52 = 0;
      if ( v169 != 0 )
      {
        v53 = v169;
        v54 = a2;
        v55 = 0;
        do
        {
          ++v54;
          v55 = v53 + 32 * v55 - v55;
          v53 = *v54;
        }
        while ( *v54 != 0 );
        v52 = 4 * (v55 % v137);
      }
      v56 = (int *)(v144 + v52);
      while ( 1 )
      {
        v24 = *v56;
        if ( *v56 == 0 || **(uint8_t **)v24 == v169 && strcmp(*(const char **)v24, a2) == 0 )
          break;
        if ( (unsigned int)(uintptr_t)(--v56) < v144 )
          v56 = (int *)(v144 + 4 * v137 - 4);
      }
      break;
    }
    if ( v169 == **(uint8_t **)v24 )
    {
      v126 = v23;
      v25 = strcmp(*(const char **)v24, a2);
      v23 = v126;
      if ( v25 == 0 )
        break;
    }
    if ( v144 > (unsigned int)(uintptr_t)(--v22) )
      v22 = (int *)v23;
  }
  v26 = a1[19];
  if ( v26 != a1[18] )
    goto LABEL_28;
  if ( v26 != 0 )
  {
    v122 = a1[19];
    v124 = a1[20];
    v123 = v26 + 1;
  }
  else
  {
    v124 = 0;
    v123 = 1;
    v122 = 0;
  }
  v57 = ft_mem_realloc(v143, 16, v122, v123, v124, v176);
  a1[20] = (uint32_t)(uintptr_t)(v57);
  result = v176[0];
  if ( v176[0] == 0 )
  {
    v58 = &v57[16 * a1[18]];
    *(uint32_t *)v58 = 0;
    *((uint32_t *)v58 + 1) = 0;
    *((uint32_t *)v58 + 2) = 0;
    *((uint32_t *)v58 + 3) = 0;
    ++a1[18];
    v26 = a1[19];
LABEL_28:
    v27 = *(uint32_t *)(v24 + 4);
    v28 = (char **)(&(&off_2035E00)[4 * v27]);
    if ( v27 > 0x52 )
      v28 = (char **)(a1[69667] + 16 * v27 - 1328);
    v171 = a1[20] + 16 * v26;
    v29 = v171;
    *(uint32_t *)v171 = (uint32_t)(uintptr_t)(*v28);
    *(uint32_t *)(v171 + 4) = (uint32_t)(uintptr_t)(v28[1]);
    *(uint32_t *)(v171 + 8) = (uint32_t)(uintptr_t)(v28[2]);
    v30 = v28[1];
    if ( v30 == (char *)(uintptr_t)(uint8_t *)&dword_0 + 2 )
    {
      v59 = 0;
      if ( a3 != nullptr )
      {
        v60 = *a3;
        if ( *a3 != 0 )
        {
          v147 = 0;
          if ( v60 == 45 )
          {
            v60 = *++a3;
            v147 = 1;
          }
          v89 = (char *)&unk_1CD76A0;
          v160 = 10;
          if ( v60 == 48 )
          {
            v94 = a3[1];
            if ( v94 == 88 || v94 == 120 )
            {
              v89 = (char *)(uintptr_t)(byte_1CD75E0);
              v160 = 16;
              v60 = a3[2];
              a3 += 2;
            }
          }
          v90 = v60;
          v59 = 0;
          v91 = (uint8_t)v89[(uint8_t)v60 >> 3];
          if ( _bittest(&v91, v60 & 7) )
          {
            do
            {
              ++a3;
              v59 = (uint8_t)byte_1CD7600[v90] + v160 * v59;
              v90 = *a3;
              v92 = (uint8_t)v89[(uint8_t)*a3 >> 3];
            }
            while ( _bittest(&v92, *a3 & 7) );
          }
          if ( v147 != 0 )
            v59 = -v59;
        }
      }
      *(uint32_t *)(v171 + 12) = v59;
    }
    else if ( v30 == (char *)(uintptr_t)(uint8_t *)&dword_0 + 3 )
    {
      v72 = 0;
      if ( a3 != nullptr )
      {
        v73 = *a3;
        if ( *a3 != 0 )
        {
          v158 = 10;
          v74 = (char *)&unk_1CD76A0;
          if ( v73 == 48 )
          {
            v93 = a3[1];
            if ( v93 == 88 || v93 == 120 )
            {
              v158 = 16;
              v74 = (char *)(uintptr_t)(byte_1CD75E0);
              v73 = a3[2];
              a3 += 2;
            }
          }
          v75 = v73;
          v72 = 0;
          v76 = (uint8_t)v74[(uint8_t)v73 >> 3];
          if ( _bittest(&v76, v73 & 7) )
          {
            do
            {
              ++a3;
              v72 = (uint8_t)byte_1CD7600[v75] + v158 * v72;
              v75 = *a3;
              v77 = (uint8_t)v74[(uint8_t)*a3 >> 3];
            }
            while ( _bittest(&v77, *a3 & 7) );
          }
        }
      }
      *(uint32_t *)(v171 + 12) = v72;
    }
    else if ( v30 == (char *)(uintptr_t)(uint8_t *)&dword_0 + 1 )
    {
      *(uint32_t *)(v171 + 12) = 0;
      if ( a3 != nullptr && *a3 != 0 )
      {
        *(uint32_t *)(v29 + 12) = (uint32_t)(uintptr_t)(ft_mem_strdup(v143, a3, v176));
        result = v176[0];
        if ( v176[0] != 0 )
          return result;
      }
    }
    if ( memcmp(a2, "COMMENT", 7u) == 0 )
    {
LABEL_34:
      ++a1[19];
      if ( memcmp(a2, "DEFAULT_CHAR", 0xCu) == 0 )
      {
        a1[9] = *(uint32_t *)(v171 + 12);
        return v176[0];
      }
      if ( memcmp(a2, "FONT_ASCENT", 0xBu) == 0 )
      {
        a1[10] = *(uint32_t *)(v171 + 12);
        return v176[0];
      }
      if ( memcmp(a2, "FONT_DESCENT", 0xCu) == 0 )
      {
        a1[11] = *(uint32_t *)(v171 + 12);
        return v176[0];
      }
      if ( memcmp(a2, "SPACING", 7u) == 0 )
      {
        v31 = *(char **)(v171 + 12);
        result = 3;
        if ( v31 == nullptr )
          return result;
        v32 = *v31;
        if ( *v31 == 80 || v32 == 112 )
        {
          a1[7] = 8;
          return v176[0];
        }
        if ( v32 == 77 || v32 == 109 )
        {
          a1[7] = 16;
          return v176[0];
        }
        if ( v32 == 67 || v32 == 99 )
          a1[7] = 32;
      }
      return v176[0];
    }
    v63 = *(const char **)v171;
    v151 = (int *)a1[32];
    v145 = *(const char **)v171;
    v64 = v151[1];
    v65 = **(uint8_t **)v171;
    v138 = v151[3];
    v66 = 0;
    v135 = (const char *)a1[19];
    v157 = v65;
    if ( v65 != 0 )
    {
      v67 = 0;
      do
      {
        ++v63;
        v67 = v65 + 32 * v67 - v67;
        v65 = *v63;
      }
      while ( *v63 != 0 );
      v66 = 4 * (v67 % v64);
    }
    v68 = (const char ***)(v138 + v66);
    v69 = v138 + 4 * v64 - 4;
    while ( *v68 != nullptr )
    {
      if ( ***v68 == v157 )
      {
        v128 = v69;
        v70 = strcmp(**v68, v145);
        v69 = v128;
        if ( v70 == 0 )
          break;
      }
      if ( v138 > (unsigned int)(uintptr_t)(--v68) )
        v68 = (const char ***)v69;
    }
    v178[0] = 0;
    v71 = *v68;
    if ( *v68 != nullptr )
    {
      v176[0] = 0;
      v71[1] = v135;
      goto LABEL_34;
    }
    v95 = (const char **)ft_mem_alloc(v143, 8, v178);
    result = v178[0];
    if ( v178[0] != 0 )
      return result;
    *v68 = v95;
    *v95 = v145;
    v95[1] = v135;
    v96 = v151[2];
    if ( v96 < *v151 )
    {
      result = v178[0];
      v97 = v151;
      goto LABEL_161;
    }
    v98 = v151[1];
    v132 = v151[3];
    v179[0] = 0;
    v151[1] = 2 * v98;
    *v151 = 2 * v98 / 3;
    v161 = v98;
    v151[3] = (int)(uintptr_t)(ft_mem_realloc(v143, 4, 0, 2 * v98, 0, v179));
    result = v179[0];
    if ( v179[0] == 0 )
    {
      if ( v98 > 0 )
      {
        v99 = 0;
        do
        {
          v100 = *(const char ***)(v132 + 4 * v99);
          if ( v100 != nullptr )
          {
            v101 = 0;
            v148 = *v100;
            v140 = v151[1];
            v136 = v151[3];
            v102 = **v100;
            v133 = v102;
            if ( v102 != 0 )
            {
              v103 = *v100;
              v104 = 0;
              do
              {
                ++v103;
                v104 = 32 * v104 + v102 - v104;
                v102 = *v103;
              }
              while ( *v103 != 0 );
              v101 = 4 * (v104 % v140);
            }
            v105 = (const char ***)(v136 + v101);
            v141 = v136 + 4 * v140 - 4;
            while ( *v105 != nullptr )
            {
              v106 = **v105;
              if ( *v106 == v133 )
              {
                v129 = v105;
                v107 = strcmp(v106, v148);
                v105 = v129;
                if ( v107 == 0 )
                  break;
              }
              if ( v136 > (unsigned int)(uintptr_t)(--v105) )
                v105 = (const char ***)v141;
            }
            *v105 = v100;
          }
          ++v99;
        }
        while ( v99 != v161 );
      }
      ft_mem_free(v143, v132);
      result = v179[0];
      v178[0] = v179[0];
      if ( v179[0] == 0 )
      {
        v97 = v151;
        v96 = v151[2];
LABEL_161:
        v97[2] = v96 + 1;
        v176[0] = result;
        if ( result != 0 )
          return result;
        goto LABEL_34;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_120F360  (binary VA: 0x120f360)
// Original: sub_120F360
// ----------------------------------------------------------------------------
int sub_120F360(uint8_t *a1, int a2, int a3, uint32_t *a4, int *a5)
{
  int v5;
  int v6;
  size_t v7;
  int v8;
  char *v9;
  uint32_t *v11;
  char *v12;
  uint32_t *v13;
  int v14;
  char v15;
  char *v16;
  unsigned int v17;
  char *v18;
  const char ***v19;
  int v20;
  unsigned int v21;
  int v22;
  const char **v23;
  int v24;
  int v25;
  uint8_t *v26;
  uint8_t v27;
  int v28;
  int v29;
  int v30;
  int v31;
  char *v32;
  int v33;
  int v34;
  uint8_t *v35;
  uint8_t v36;
  int v37;
  int v38;
  int v39;
  int v40;
  uint8_t *v41;
  uint8_t v42;
  int v43;
  int v44;
  int v45;
  int v46;
  uint8_t *v47;
  uint8_t v48;
  int v49;
  int v50;
  int v51;
  uint8_t *v52;
  uint8_t v53;
  int v54;
  int v55;
  int v56;
  char *v57;
  int v58;
  int v59;
  uint8_t *v60;
  int v61;
  int v62;
  uint8_t *v63;
  int v64;
  int v65;
  uint8_t *v66;
  int v67;
  int v68;
  unsigned int v69;
  int v70;
  unsigned int v71;
  uint32_t *v72;
  unsigned int v73;
  unsigned int v74;
  unsigned int v75;
  uint8_t *v76;
  int v77;
  char v78;
  char *v79;
  int v80;
  int v81;
  int v82;
  int v83;
  const char *v84;
  size_t v85;
  int v86;
  const char **v87;
  int32_t v88;
  uint32_t *v89;
  int v90;
  const char **v91;
  char v92;
  unsigned int v93;
  int v94;
  const char *v95;
  unsigned int v96;
  const char ***v97;
  int v98;
  const char *v99;
  int v100;
  int v101;
  void *v102;
  bool v103;
  uint32_t *v104;
  char v105;
  char v106;
  char v107;
  char v108;
  char v109;
  int v110;
  int v111;
  int v112;
  int16_t v113;
  uint16_t v114;
  uint16_t v115; // si
  uint16_t v116;
  typedef unsigned int _g4_t_v117;
  typedef char **_g4_t_v118;
  typedef int _g4_t_v119;
  typedef int _g4_t_v120;
  typedef int _g4_t_v121;
  typedef const char *_g4_t_v122;
  typedef int _g4_t_v123;
  typedef int _g4_t_v124;
  typedef unsigned int _g4_t_v125;
  typedef char _g4_t_v126;
  typedef int _g4_t_v127;
  typedef const char *_g4_t_v128;
  typedef uint32_t *_g4_t_v129;
  typedef int _g4_t_v130;
  typedef unsigned int _g4_t_v131;
  typedef int _g4_t_v132;
  typedef int *_g4_t_v133;
  typedef const char **_g4_t_v134;
  typedef char **_g4_t_v135;
  typedef int _g4_t_v136;
  typedef int16_t _g4_t_v137;
  typedef int16_t _g4_t_v138;
  typedef int16_t _g4_t_v139;
  typedef int16_t _g4_t_v140;
  typedef int _g4_t_v141;
  typedef char _g4_t_v142;
  typedef int16_t _g4_t_v143;
  typedef int16_t _g4_t_v144;
  typedef int16_t _g4_t_v145;
  typedef int16_t _g4_t_v146;
  typedef int _g4_t_i;
  typedef const void *_g4_t_v148;
  typedef int _g4_t_v149;
  typedef int _g4_t_v150;
  typedef const char *_g4_t_v151;
  typedef char *_g4_t_v152;
  typedef char *_g4_t_v153;
  typedef char *_g4_t_v154;
  typedef char *_g4_t_v155;
  typedef char *_g4_t_v156;
  typedef char *_g4_t_v157;
  typedef const char *_g4_t_v158;
  typedef int _g4_t_v159[4];
  typedef int _g4_t_v160[4];
  typedef int _g4_t_v161[4];
  typedef int _g4_t_v162[2];
  typedef int _g4_t_v163;
  typedef int _g4_t_v164;
  typedef uint8_t _g4_t_dest[268];
  enum : size_t {
    _g4_s0 = 464u,
    _g4_s1 = (0u + sizeof(_g4_t_v117)) > _g4_s0 ? (0u + sizeof(_g4_t_v117)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v118)) > _g4_s1 ? (0u + sizeof(_g4_t_v118)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v119)) > _g4_s2 ? (0u + sizeof(_g4_t_v119)) : _g4_s2,
    _g4_s4 = (0u + sizeof(_g4_t_v120)) > _g4_s3 ? (0u + sizeof(_g4_t_v120)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_v121)) > _g4_s4 ? (4u + sizeof(_g4_t_v121)) : _g4_s4,
    _g4_s6 = (4u + sizeof(_g4_t_v122)) > _g4_s5 ? (4u + sizeof(_g4_t_v122)) : _g4_s5,
    _g4_s7 = (8u + sizeof(_g4_t_v123)) > _g4_s6 ? (8u + sizeof(_g4_t_v123)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v124)) > _g4_s7 ? (16u + sizeof(_g4_t_v124)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_v125)) > _g4_s8 ? (20u + sizeof(_g4_t_v125)) : _g4_s8,
    _g4_s10 = (27u + sizeof(_g4_t_v126)) > _g4_s9 ? (27u + sizeof(_g4_t_v126)) : _g4_s9,
    _g4_s11 = (32u + sizeof(_g4_t_v127)) > _g4_s10 ? (32u + sizeof(_g4_t_v127)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v128)) > _g4_s11 ? (36u + sizeof(_g4_t_v128)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_v129)) > _g4_s12 ? (40u + sizeof(_g4_t_v129)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v130)) > _g4_s13 ? (44u + sizeof(_g4_t_v130)) : _g4_s13,
    _g4_s15 = (44u + sizeof(_g4_t_v131)) > _g4_s14 ? (44u + sizeof(_g4_t_v131)) : _g4_s14,
    _g4_s16 = (44u + sizeof(_g4_t_v132)) > _g4_s15 ? (44u + sizeof(_g4_t_v132)) : _g4_s15,
    _g4_s17 = (44u + sizeof(_g4_t_v133)) > _g4_s16 ? (44u + sizeof(_g4_t_v133)) : _g4_s16,
    _g4_s18 = (44u + sizeof(_g4_t_v134)) > _g4_s17 ? (44u + sizeof(_g4_t_v134)) : _g4_s17,
    _g4_s19 = (48u + sizeof(_g4_t_v135)) > _g4_s18 ? (48u + sizeof(_g4_t_v135)) : _g4_s18,
    _g4_s20 = (48u + sizeof(_g4_t_v136)) > _g4_s19 ? (48u + sizeof(_g4_t_v136)) : _g4_s19,
    _g4_s21 = (48u + sizeof(_g4_t_v137)) > _g4_s20 ? (48u + sizeof(_g4_t_v137)) : _g4_s20,
    _g4_s22 = (48u + sizeof(_g4_t_v138)) > _g4_s21 ? (48u + sizeof(_g4_t_v138)) : _g4_s21,
    _g4_s23 = (48u + sizeof(_g4_t_v139)) > _g4_s22 ? (48u + sizeof(_g4_t_v139)) : _g4_s22,
    _g4_s24 = (48u + sizeof(_g4_t_v140)) > _g4_s23 ? (48u + sizeof(_g4_t_v140)) : _g4_s23,
    _g4_s25 = (52u + sizeof(_g4_t_v141)) > _g4_s24 ? (52u + sizeof(_g4_t_v141)) : _g4_s24,
    _g4_s26 = (52u + sizeof(_g4_t_v142)) > _g4_s25 ? (52u + sizeof(_g4_t_v142)) : _g4_s25,
    _g4_s27 = (52u + sizeof(_g4_t_v143)) > _g4_s26 ? (52u + sizeof(_g4_t_v143)) : _g4_s26,
    _g4_s28 = (52u + sizeof(_g4_t_v144)) > _g4_s27 ? (52u + sizeof(_g4_t_v144)) : _g4_s27,
    _g4_s29 = (52u + sizeof(_g4_t_v145)) > _g4_s28 ? (52u + sizeof(_g4_t_v145)) : _g4_s28,
    _g4_s30 = (52u + sizeof(_g4_t_v146)) > _g4_s29 ? (52u + sizeof(_g4_t_v146)) : _g4_s29,
    _g4_s31 = (52u + sizeof(_g4_t_i)) > _g4_s30 ? (52u + sizeof(_g4_t_i)) : _g4_s30,
    _g4_s32 = (56u + sizeof(_g4_t_v148)) > _g4_s31 ? (56u + sizeof(_g4_t_v148)) : _g4_s31,
    _g4_s33 = (56u + sizeof(_g4_t_v149)) > _g4_s32 ? (56u + sizeof(_g4_t_v149)) : _g4_s32,
    _g4_s34 = (60u + sizeof(_g4_t_v150)) > _g4_s33 ? (60u + sizeof(_g4_t_v150)) : _g4_s33,
    _g4_s35 = (60u + sizeof(_g4_t_v151)) > _g4_s34 ? (60u + sizeof(_g4_t_v151)) : _g4_s34,
    _g4_s36 = (60u + sizeof(_g4_t_v152)) > _g4_s35 ? (60u + sizeof(_g4_t_v152)) : _g4_s35,
    _g4_s37 = (60u + sizeof(_g4_t_v153)) > _g4_s36 ? (60u + sizeof(_g4_t_v153)) : _g4_s36,
    _g4_s38 = (60u + sizeof(_g4_t_v154)) > _g4_s37 ? (60u + sizeof(_g4_t_v154)) : _g4_s37,
    _g4_s39 = (60u + sizeof(_g4_t_v155)) > _g4_s38 ? (60u + sizeof(_g4_t_v155)) : _g4_s38,
    _g4_s40 = (60u + sizeof(_g4_t_v156)) > _g4_s39 ? (60u + sizeof(_g4_t_v156)) : _g4_s39,
    _g4_s41 = (60u + sizeof(_g4_t_v157)) > _g4_s40 ? (60u + sizeof(_g4_t_v157)) : _g4_s40,
    _g4_s42 = (60u + sizeof(_g4_t_v158)) > _g4_s41 ? (60u + sizeof(_g4_t_v158)) : _g4_s41,
    _g4_s43 = (64u + sizeof(_g4_t_v159)) > _g4_s42 ? (64u + sizeof(_g4_t_v159)) : _g4_s42,
    _g4_s44 = (80u + sizeof(_g4_t_v160)) > _g4_s43 ? (80u + sizeof(_g4_t_v160)) : _g4_s43,
    _g4_s45 = (96u + sizeof(_g4_t_v161)) > _g4_s44 ? (96u + sizeof(_g4_t_v161)) : _g4_s44,
    _g4_s46 = (112u + sizeof(_g4_t_v162)) > _g4_s45 ? (112u + sizeof(_g4_t_v162)) : _g4_s45,
    _g4_s47 = (120u + sizeof(_g4_t_v163)) > _g4_s46 ? (120u + sizeof(_g4_t_v163)) : _g4_s46,
    _g4_s48 = (124u + sizeof(_g4_t_v164)) > _g4_s47 ? (124u + sizeof(_g4_t_v164)) : _g4_s47,
    _g4_s49 = (128u + sizeof(_g4_t_dest)) > _g4_s48 ? (128u + sizeof(_g4_t_dest)) : _g4_s48
  };
  alignas(16) uint8_t _g4_sf[_g4_s49];
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 0u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 0u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 0u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 0u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 4u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 4u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 8u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 16u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 20u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 27u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 32u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 36u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 40u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 44u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 44u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 44u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 44u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 44u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 48u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 48u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 48u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 48u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 48u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 48u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 52u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 52u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 52u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 52u);
  _g4_t_v145 &v145 = *reinterpret_cast<_g4_t_v145 *>(_g4_sf + 52u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 52u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 52u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 56u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 56u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 60u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 60u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 60u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 60u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 60u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 60u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 60u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 60u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 60u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 64u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 80u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 96u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 112u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 120u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 124u);
  _g4_t_dest &dest = *reinterpret_cast<_g4_t_dest *>(_g4_sf + 128u);

  v159[0] = 0;
  v141 = 0;
  v5 = a5[8];
  v150 = v5;
  if ( v5 != 0 )
    v141 = *(uint32_t *)(v5 + 278664);
  if ( memcmp(a1, "COMMENT", 7u) != 0 )
  {
    v130 = *a5;
    if ( (*a5 & 1) == 0 )
    {
      v6 = 176;
      v127 = a5[34830];
      if ( memcmp(a1, "STARTFONT", 9u) == 0 )
      {
        *a5 = 1;
        a5[8] = 0;
        v11 = (uint32_t *)(ft_mem_alloc(v127, (int)(uintptr_t)(&stru_440A4), v159));
        v6 = v159[0];
        v129 = v11;
        if ( v159[0] == 0 )
        {
          a5[8] = (int)(uintptr_t)(v11);
          v11[69666] = a5[34830];
          a5[34830] = 0;
          v161[0] = 0;
          v11[69670] = 241;
          *(uint32_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_44094)->st_name + (uint32_t)(uintptr_t)(v11)) = 80;
          v11[69671] = 0;
          v12 = ft_mem_realloc(v127, 4, 0, 241, 0, v161);
          v129[69672] = (uint32_t)(uintptr_t)(v12);
          v6 = v161[0];
          v159[0] = v161[0];
          if ( v161[0] == 0 )
          {
            v135 = (char **)(&off_2035E00);
            v128 = nullptr;
            v13 = v129;
            while ( 1 )
            {
              v14 = 0;
              v131 = v13[69670];
              v151 = *v135;
              v15 = **v135;
              v142 = v15;
              if ( v15 != 0 )
              {
                v16 = *v135;
                v17 = 0;
                do
                {
                  ++v16;
                  v17 = v15 + 32 * v17 - v17;
                  v15 = *v16;
                }
                while ( *v16 != 0 );
                v14 = 4 * (v17 % v131);
              }
              v18 = v12;
              v19 = (const char ***)&v12[v14];
              v20 = (int)(uintptr_t)(&v12[4 * v131 - 4]);
              v21 = (unsigned int)(uintptr_t)(v18);
              while ( *v19 != nullptr )
              {
                if ( v142 == ***v19 )
                {
                  v117 = v21;
                  v22 = strcmp(**v19, v151);
                  v21 = v117;
                  if ( v22 == 0 )
                    break;
                }
                if ( (unsigned int)(uintptr_t)(--v19) < v21 )
                  v19 = (const char ***)v20;
              }
              v160[0] = 0;
              v23 = *v19;
              if ( *v19 != nullptr )
              {
                v159[0] = 0;
                v23[1] = v128;
              }
              else
              {
                v87 = (const char **)ft_mem_alloc(v127, 8, v160);
                v6 = v160[0];
                if ( v160[0] != 0 )
                  return v6;
                *v19 = v87;
                *v87 = v151;
                v87[1] = v128;
                v88 = v129[69671];
                if ( v88 >= *(int32_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_44094)->st_name + (uint32_t)(uintptr_t)(v129)) )
                {
                  v123 = v129[69672];
                  v90 = v129[69670];
                  v161[0] = 0;
                  v124 = v90;
                  v129[69670] = 2 * v90;
                  *(uint32_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_44094)->st_name + (uint32_t)(uintptr_t)(v129)) = 2 * v90 / 3;
                  v129[69672] = (uint32_t)(uintptr_t)(ft_mem_realloc(v127, 4, 0, 2 * v90, 0, v161));
                  v6 = v161[0];
                  if ( v161[0] != 0 )
                    return v6;
                  if ( v124 > 0 )
                  {
                    for ( i = 0; i != v124; ++i )
                    {
                      v91 = *(const char ***)(v123 + 4 * i);
                      v134 = v91;
                      if ( v91 != nullptr )
                      {
                        v158 = *v91;
                        v92 = **v91;
                        v125 = v129[69670];
                        v93 = v129[69672];
                        v94 = 0;
                        v126 = v92;
                        if ( v92 != 0 )
                        {
                          v95 = v158;
                          v96 = 0;
                          do
                          {
                            ++v95;
                            v96 = v92 + 32 * v96 - v96;
                            v92 = *v95;
                          }
                          while ( *v95 != 0 );
                          v94 = 4 * (v96 % v125);
                        }
                        v97 = (const char ***)(v93 + v94);
                        v98 = v93 + 4 * v125 - 4;
                        while ( *v97 != nullptr )
                        {
                          v99 = **v97;
                          if ( v126 == *v99 )
                          {
                            v120 = v98;
                            v100 = strcmp(v99, v158);
                            v98 = v120;
                            if ( v100 == 0 )
                              break;
                          }
                          if ( v93 > (unsigned int)(uintptr_t)(--v97) )
                            v97 = (const char ***)v98;
                        }
                        *v97 = v134;
                      }
                    }
                  }
                  ft_mem_free(v127, v123);
                  v6 = v161[0];
                  v160[0] = v161[0];
                  if ( v161[0] != 0 )
                    return v6;
                  v89 = v129;
                  v88 = v129[69671];
                }
                else
                {
                  v6 = v160[0];
                  v89 = v129;
                }
                v89[69671] = v88 + 1;
                v159[0] = v6;
                if ( v6 != 0 )
                  return v6;
              }
              ++v128;
              if ( v135 == (char **)(uintptr_t)(&off_2036320) )
                break;
              v13 = v129;
              v135 += 4;
              v12 = (char *)v129[69672];
            }
            v101 = a5[8];
            v102 = ft_mem_alloc(v127, 16, v159);
            v6 = v159[0];
            v103 = v159[0] == 0;
            *(uint32_t *)(v101 + 128) = (uint32_t)(uintptr_t)(v102);
            if ( v103 )
            {
              v104 = *(uint32_t **)(a5[8] + 128);
              v161[0] = 0;
              v104[1] = 241;
              *v104 = 80;
              v104[2] = 0;
              v104[3] = (uint32_t)(uintptr_t)(ft_mem_realloc(v127, 4, 0, 241, 0, v161));
              v6 = v161[0];
              if ( v161[0] == 0 )
              {
                *(uint32_t *)(a5[8] + 28) = *(uint32_t *)(a5[9] + 12);
                *(uint32_t *)(a5[8] + 36) = -1;
              }
            }
          }
        }
      }
      return v6;
    }
    if ( memcmp(a1, "STARTPROPERTIES", 0xFu) == 0 )
    {
      v6 = 179;
      if ( (v130 & 8) != 0 )
      {
        v24 = a5[34827];
        a5[34828] = 0;
        if ( v24 != 0 )
        {
          *(uint32_t *)a5[34826] = (uint32_t)(uintptr_t)(&unk_1CD7688);
          *(uint32_t *)(a5[34826] + 4) = (uint32_t)(uintptr_t)(&unk_1CD7688);
          *(uint32_t *)(a5[34826] + 8) = (uint32_t)(uintptr_t)(&unk_1CD7688);
          *(uint32_t *)(a5[34826] + 12) = (uint32_t)(uintptr_t)(&unk_1CD7688);
          *(uint32_t *)(a5[34826] + 16) = (uint32_t)(uintptr_t)(&unk_1CD7688);
        }
        if ( a2 == 0 || *a1 == 0 )
        {
          v159[0] = 0;
LABEL_36:
          v25 = 0;
          v132 = 0;
          v26 = *(uint8_t **)(a5[34826] + 4);
          if ( v26 != nullptr )
          {
            v27 = *v26;
            if ( *v26 != 0 )
            {
              v136 = 10;
              v152 = (char *)&unk_1CD76A0;
              if ( v27 == 48 )
              {
                v105 = v26[1];
                if ( v105 == 88 || v105 == 120 )
                {
                  v27 = v26[2];
                  v26 += 2;
                  v136 = 16;
                  v152 = (char *)(uintptr_t)(byte_1CD75E0);
                }
              }
              v132 = 0;
              v28 = (char)v27;
              v29 = (uint8_t)v152[v27 >> 3];
              v25 = 0;
              if ( _bittest(&v29, v27 & 7) )
              {
                v149 = 0;
                do
                {
                  ++v26;
                  v149 = v136 * v149 + (uint8_t)byte_1CD7600[v28];
                  v28 = (char)*v26;
                  v30 = (uint8_t)v152[*v26 >> 3];
                }
                while ( _bittest(&v30, *v26 & 7) );
                v25 = v149;
                v132 = v149;
              }
            }
          }
          *(uint32_t *)(a5[8] + 72) = v25;
          v31 = a5[8];
          a5[1] = v25;
          v32 = ft_mem_realloc(v141, 16, 0, v132, 0, v159);
          v6 = v159[0];
          *(uint32_t *)(v31 + 80) = (uint32_t)(uintptr_t)(v32);
          if ( v6 != 0 )
          {
            *(uint32_t *)(a5[8] + 72) = 0;
          }
          else
          {
            *a5 |= 0x10u;
            *a4 = (uint32_t)(uintptr_t)(sub_1210720);
          }
          return v6;
        }
        v6 = sub_120B080(a5 + 34826, " +", a1, a2);
        v159[0] = v6;
        if ( v6 == 0 )
          goto LABEL_36;
      }
    }
    else if ( memcmp(a1, "FONTBOUNDINGBOX", 0xFu) == 0 )
    {
      v6 = 178;
      if ( (v130 & 4) != 0 )
      {
        v33 = a5[34827];
        a5[34828] = 0;
        if ( v33 != 0 )
        {
          *(uint32_t *)a5[34826] = (uint32_t)(uintptr_t)(&unk_1CD7688);
          *(uint32_t *)(a5[34826] + 4) = (uint32_t)(uintptr_t)(&unk_1CD7688);
          *(uint32_t *)(a5[34826] + 8) = (uint32_t)(uintptr_t)(&unk_1CD7688);
          *(uint32_t *)(a5[34826] + 12) = (uint32_t)(uintptr_t)(&unk_1CD7688);
          *(uint32_t *)(a5[34826] + 16) = (uint32_t)(uintptr_t)(&unk_1CD7688);
        }
        if ( a2 != 0 && *a1 != 0 )
        {
          v6 = sub_120B080(a5 + 34826, " +", a1, a2);
          v159[0] = v6;
          if ( v6 != 0 )
            return v6;
        }
        else
        {
          v159[0] = 0;
        }
        LOWORD(v34) = 0;
        v35 = *(uint8_t **)(a5[34826] + 4);
        if ( v35 != nullptr )
        {
          v36 = *v35;
          if ( *v35 != 0 )
          {
            v137 = 0;
            if ( v36 == 45 )
            {
              v36 = v35[1];
              v137 = 1;
              ++v35;
            }
            v143 = 10;
            v153 = (char *)&unk_1CD76A0;
            if ( v36 == 48 )
            {
              v106 = v35[1];
              if ( v106 == 88 || v106 == 120 )
              {
                v36 = v35[2];
                v35 += 2;
                v143 = 16;
                v153 = (char *)(uintptr_t)(byte_1CD75E0);
              }
            }
            v37 = (char)v36;
            v38 = (uint8_t)v153[v36 >> 3];
            v34 = 0;
            if ( _bittest(&v38, v36 & 7) )
            {
              v39 = 0;
              do
              {
                LOWORD(v39) = v143 * v39;
                ++v35;
                v39 += (uint8_t)byte_1CD7600[v37];
                v37 = (char)*v35;
                v40 = (uint8_t)v153[*v35 >> 3];
              }
              while ( _bittest(&v40, v37 & 7) );
              v34 = v39;
            }
            if ( v137 != 0 )
              v34 = -v34;
          }
        }
        *(uint16_t *)(a5[8] + 4) = v34;
        LOWORD(v34) = 0;
        v41 = *(uint8_t **)(a5[34826] + 8);
        if ( v41 != nullptr )
        {
          v42 = *v41;
          if ( *v41 != 0 )
          {
            v138 = 0;
            if ( v42 == 45 )
            {
              v42 = v41[1];
              v138 = 1;
              ++v41;
            }
            v144 = 10;
            v154 = (char *)&unk_1CD76A0;
            if ( v42 == 48 )
            {
              v109 = v41[1];
              if ( v109 == 88 || v109 == 120 )
              {
                v42 = v41[2];
                v41 += 2;
                v144 = 16;
                v154 = (char *)(uintptr_t)(byte_1CD75E0);
              }
            }
            v43 = (char)v42;
            v44 = (uint8_t)v154[v42 >> 3];
            v34 = 0;
            if ( _bittest(&v44, v42 & 7) )
            {
              v45 = 0;
              do
              {
                LOWORD(v45) = v144 * v45;
                ++v41;
                v45 += (uint8_t)byte_1CD7600[v43];
                v43 = (char)*v41;
                v46 = (uint8_t)v154[*v41 >> 3];
              }
              while ( _bittest(&v46, v43 & 7) );
              v34 = v45;
            }
            if ( v138 != 0 )
              v34 = -v34;
          }
        }
        *(uint16_t *)(a5[8] + 6) = v34;
        LOWORD(v34) = 0;
        v47 = *(uint8_t **)(a5[34826] + 12);
        if ( v47 != nullptr )
        {
          v48 = *v47;
          if ( *v47 != 0 )
          {
            v139 = 0;
            if ( v48 == 45 )
            {
              v48 = v47[1];
              v139 = 1;
              ++v47;
            }
            v145 = 10;
            v155 = (char *)&unk_1CD76A0;
            if ( v48 == 48 )
            {
              v108 = v47[1];
              if ( v108 == 88 || v108 == 120 )
              {
                v48 = v47[2];
                v47 += 2;
                v145 = 16;
                v155 = (char *)(uintptr_t)(byte_1CD75E0);
              }
            }
            v49 = (char)v48;
            v50 = (uint8_t)v155[v48 >> 3];
            v34 = 0;
            if ( _bittest(&v50, v48 & 7) )
            {
              do
              {
                LOWORD(v34) = v145 * v34;
                ++v47;
                v34 += (uint8_t)byte_1CD7600[v49];
                v49 = (char)*v47;
                v51 = (uint8_t)v155[*v47 >> 3];
              }
              while ( _bittest(&v51, v49 & 7) );
            }
            if ( v139 != 0 )
              v34 = -v34;
          }
        }
        *(uint16_t *)(a5[8] + 8) = v34;
        LOWORD(v34) = 0;
        v52 = *(uint8_t **)(a5[34826] + 16);
        if ( v52 != nullptr )
        {
          v53 = *v52;
          if ( *v52 != 0 )
          {
            v140 = 0;
            if ( v53 == 45 )
            {
              v53 = v52[1];
              v140 = 1;
              ++v52;
            }
            v146 = 10;
            v156 = (char *)&unk_1CD76A0;
            if ( v53 == 48 )
            {
              v107 = v52[1];
              if ( v107 == 88 || v107 == 120 )
              {
                v53 = v52[2];
                v52 += 2;
                v146 = 16;
                v156 = (char *)(uintptr_t)(byte_1CD75E0);
              }
            }
            v54 = (char)v53;
            v55 = (uint8_t)v156[v53 >> 3];
            v34 = 0;
            if ( _bittest(&v55, v53 & 7) )
            {
              do
              {
                LOWORD(v34) = v146 * v34;
                ++v52;
                v34 += (uint8_t)byte_1CD7600[v54];
                v54 = (char)*v52;
                v56 = (uint8_t)v156[*v52 >> 3];
              }
              while ( _bittest(&v56, v54 & 7) );
            }
            if ( v140 != 0 )
              v34 = -v34;
          }
        }
        *(uint16_t *)(a5[8] + 10) = v34;
        *(uint16_t *)(a5[8] + 12) = *(uint16_t *)(a5[8] + 6) + *(uint16_t *)(a5[8] + 10);
        *(uint16_t *)(a5[8] + 14) = -*(uint16_t *)(a5[8] + 10);
        v6 = 0;
        *a5 |= 8u;
      }
    }
    else if ( memcmp(a1, "FONT", 4u) == 0 )
    {
      v133 = a5 + 34826;
      v68 = a5[34827];
      a5[34828] = 0;
      if ( v68 != 0 )
      {
        *(uint32_t *)a5[34826] = (uint32_t)(uintptr_t)(&unk_1CD7688);
        *(uint32_t *)(a5[34826] + 4) = (uint32_t)(uintptr_t)(&unk_1CD7688);
        *(uint32_t *)(a5[34826] + 8) = (uint32_t)(uintptr_t)(&unk_1CD7688);
        *(uint32_t *)(a5[34826] + 12) = (uint32_t)(uintptr_t)(&unk_1CD7688);
        *(uint32_t *)(a5[34826] + 16) = (uint32_t)(uintptr_t)(&unk_1CD7688);
      }
      if ( a2 != 0 && *a1 != 0 )
      {
        v6 = sub_120B080(v133, " +", a1, a2);
        v159[0] = v6;
        if ( v6 != 0 )
          return v6;
      }
      else
      {
        v159[0] = 0;
      }
      v69 = a5[34828];
      if ( v69 != 0 )
      {
        if ( v69 <= 1 )
        {
          a5[34828] = 0;
        }
        else
        {
          v70 = 0;
          v71 = 1;
          do
          {
            ++v71;
            v72 = (uint32_t *)(*v133 + v70);
            v70 += 4;
            *v72 = *(uint32_t *)(*v133 + v70);
            v73 = a5[34828];
          }
          while ( v71 < v73 );
          v74 = v73 - 1;
          a5[34828] = v74;
          if ( v74 != 0 )
          {
            v75 = 0;
            v76 = *(uint8_t **)a5[34826];
            v77 = 0;
            do
            {
              v157 = *(char **)(*v133 + 4 * v75);
              v78 = *v157;
              if ( *v157 != 0 )
              {
                v79 = &v157[-v77];
                do
                {
                  v76[v77++] = v78;
                  v78 = v79[v77];
                }
                while ( v78 != 0 );
                v74 = a5[34828];
              }
              if ( ++v75 >= v74 )
                break;
              v76[v77++] = 32;
              v74 = a5[34828];
            }
            while ( v75 < v74 );
            if ( v76 == (uint8_t *)&unk_1CD7688 || (v76[v77] = 0, v76 != nullptr) )
            {
              v121 = v77;
              ft_mem_free(v141, *(uint32_t *)a5[8]);
              *(uint32_t *)a5[8] = 0;
              v118 = (char **)a5[8];
              *v118 = ft_mem_realloc(v141, 1, 0, v121 + 1, 0, v159);
              v6 = v159[0];
              if ( v159[0] == 0 )
              {
                memcpy(*(void **)a5[8], v76, v121 + 1);
                v6 = 6;
                v80 = a5[9];
                v81 = a5[8];
                if ( v81 != 0 && *(uint32_t *)v81 != 0 && **(uint8_t **)v81 != 0 )
                {
                  v82 = *(uint32_t *)(v81 + 278664);
                  v162[0] = 0;
                  v162[1] = 0;
                  v163 = 0;
                  v164 = v82;
                  v83 = *(uint32_t *)(v80 + 12);
                  v84 = *(const char **)v81;
                  *(uint32_t *)(v81 + 28) = v83;
                  v122 = v84;
                  v85 = strlen(v84);
                  v86 = v85 + 1;
                  v6 = 6;
                  if ( v85 + 1 <= 0xFF )
                  {
                    memcpy(dest, v122, v85 + 1);
                    v6 = sub_120B430(v162, "-", dest, v86);
                    if ( v6 == 0 && v163 == 15 )
                    {
                      switch ( **(uint8_t **)(v162[0] + 44) )
                      {
                        case 'C':
                        case 'c':
                          *(uint32_t *)(v81 + 28) = 32;
                          break;
                        case 'M':
                        case 'm':
                          *(uint32_t *)(v81 + 28) = 16;
                          break;
                        case 'P':
                        case 'p':
                          *(uint32_t *)(v81 + 28) = 8;
                          break;
                        default:
                          break;
                      }
                    }
                    if ( v164 != 0 )
                    {
                      v119 = v6;
                      ft_mem_free(v164, v162[0]);
                      v6 = v119;
                    }
                    if ( v6 == 0 )
                      *a5 |= 2u;
                  }
                }
              }
              return v6;
            }
          }
        }
      }
      return 3;
    }
    else
    {
      if ( memcmp(a1, "SIZE", 4u) != 0 )
      {
        v6 = 3;
        if ( memcmp(a1, "CHARS", 5u) == 0 )
        {
          LOBYTE(v6) = -77;
          if ( (v130 & 8) != 0 )
          {
            *(uint32_t *)(v150 + 40) = *(int16_t *)(v150 + 12);
            sprintf((char *)dest, (const char *)&off_1B6A480, *(int16_t *)(a5[8] + 12));
            v6 = sub_120E290((uint32_t *)a5[8], "FONT_ASCENT", (char *)dest);
            v159[0] = v6;
            if ( v6 == 0 )
            {
              *(uint32_t *)(a5[8] + 44) = *(int16_t *)(a5[8] + 14);
              sprintf((char *)dest, (const char *)&off_1B6A480, *(int16_t *)(a5[8] + 14));
              v6 = sub_120E290((uint32_t *)a5[8], "FONT_DESCENT", (char *)dest);
              if ( v6 == 0 )
              {
                *(uint16_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_44084)->st_name + a5[8]) = 1;
                *a4 = (uint32_t)(uintptr_t)(sub_120B860);
                return -1;
              }
            }
          }
        }
        return v6;
      }
      v6 = 177;
      if ( (v130 & 2) != 0 )
      {
        v58 = a5[34827];
        a5[34828] = 0;
        if ( v58 != 0 )
        {
          *(uint32_t *)a5[34826] = (uint32_t)(uintptr_t)(&unk_1CD7688);
          *(uint32_t *)(a5[34826] + 4) = (uint32_t)(uintptr_t)(&unk_1CD7688);
          *(uint32_t *)(a5[34826] + 8) = (uint32_t)(uintptr_t)(&unk_1CD7688);
          *(uint32_t *)(a5[34826] + 12) = (uint32_t)(uintptr_t)(&unk_1CD7688);
          *(uint32_t *)(a5[34826] + 16) = (uint32_t)(uintptr_t)(&unk_1CD7688);
        }
        if ( a2 != 0 && *a1 != 0 )
        {
          v6 = sub_120B080(a5 + 34826, " +", a1, a2);
          v159[0] = v6;
          if ( v6 != 0 )
            return v6;
        }
        else
        {
          v159[0] = 0;
        }
        v59 = a5[8];
        v60 = *(uint8_t **)(a5[34826] + 4);
        v61 = 0;
        if ( v60 != nullptr && *v60 != 0 )
          v61 = sub_120AFC0(*(uint8_t **)(a5[34826] + 4));
        *(uint32_t *)(v59 + 16) = v61;
        v62 = a5[8];
        v63 = *(uint8_t **)(a5[34826] + 8);
        v64 = 0;
        if ( v63 != nullptr && *v63 != 0 )
          v64 = sub_120AFC0(*(uint8_t **)(a5[34826] + 8));
        *(uint32_t *)(v62 + 20) = v64;
        v65 = a5[8];
        v66 = *(uint8_t **)(a5[34826] + 12);
        v67 = 0;
        if ( v66 != nullptr && *v66 != 0 )
          v67 = sub_120AFC0(*(uint8_t **)(a5[34826] + 12));
        *(uint32_t *)(v65 + 24) = v67;
        if ( a5[34828] == 5 )
        {
          v110 = a5[8];
          *(uint16_t *)(v110 + 278662) = sub_120B5D0(*(uint8_t **)(a5[34826] + 16));
          LOWORD(v111) = 1;
          v112 = a5[8];
          v113 = *(uint16_t *)(v112 + 278662);
          if ( v113 != 0 )
          {
            v114 = *(uint16_t *)(v112 + 278662);
            v115 = 0;
            v116 = 0;
            do
            {
              if ( (v114 & 1) != 0 )
                v116 = v115;
              ++v115;
              v114 >>= 1;
            }
            while ( v114 != 0 );
            LOWORD(v111) = 8;
            if ( v116 <= 3u )
              v111 = 1 << ((v116) & 31);
          }
          if ( (uint16_t)v111 != v113 )
            *(uint16_t *)(v112 + 278662) = 2 * v111;
        }
        else
        {
          *(uint16_t *)(a5[8] + 278662) = 1;
        }
        v6 = v159[0];
        *a5 |= 4u;
      }
    }
    return v6;
  }
  v6 = 0;
  if ( *(uint32_t *)(a5[9] + 8) == 0 )
    return v6;
  v6 = 0;
  if ( v150 == 0 )
    return v6;
  v7 = a2 - 8;
  v148 = a1 + 8;
  if ( a1[7] == 0 )
  {
    v7 = a2 - 7;
    v148 = a1 + 7;
  }
  v8 = *(uint32_t *)(v150 + 278664);
  v161[0] = 0;
  v9 = ft_mem_realloc(v8, 1, *(uint32_t *)(v150 + 88), v7 + *(uint32_t *)(v150 + 88) + 1, *(uint32_t *)(v150 + 84), v161);
  *(uint32_t *)(v150 + 84) = (uint32_t)(uintptr_t)(v9);
  v6 = v161[0];
  if ( v161[0] != 0 )
    return v6;
  v57 = &v9[*(uint32_t *)(v150 + 88)];
  memcpy(v57, v148, v7);
  v57[v7] = 10;
  *(uint32_t *)(v150 + 88) += v7 + 1;
  return v161[0];
}

// ----------------------------------------------------------------------------
// Function: sub_1210720  (binary VA: 0x1210720)
// Original: sub_1210720
// ----------------------------------------------------------------------------
int sub_1210720(char *s2, int a2, int a3, uint32_t *a4, uint32_t *a5)
{
  char *v5;
  int result;
  char *v7;
  int v8;
  int v9;
  char v10;
  unsigned int v11;
  const char *v12;
  unsigned int v13;
  unsigned int v14;
  const char **v15;
  int v16;
  int v17;
  char v18;
  unsigned int v19;
  const char *v20;
  unsigned int v21;
  unsigned int v22;
  const char **v23;
  char v24;
  char v25;
  char *v26;
  unsigned int v27;
  int v28;
  const char **v29;
  unsigned int v30;
  int v31;
  unsigned int v32;
  const char **v33;
  unsigned int v34;
  unsigned int v35;
  unsigned int v36;
  char *v37;
  int v38;
  char *v39;
  char v40;
  char *v41;
  char *v42;
  char v43;
  char *v44;
  char v45;
  const char ***v46;
  int v47;
  const char **v48;
  int v49;
  const char **v50;
  unsigned int v51;
  char v52;
  typedef int _g4_t_v53;
  typedef unsigned int _g4_t_v54;
  typedef unsigned int _g4_t_v55;
  typedef char _g4_t_v56;
  typedef int *_g4_t_v57;
  typedef const char *_g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef char _g4_t_v61;
  typedef uint32_t *_g4_t_v62;
  typedef unsigned int _g4_t_v63;
  typedef char *_g4_t_v64;
  typedef char _g4_t_s[156];
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (12u + sizeof(_g4_t_v53)) > _g4_s0 ? (12u + sizeof(_g4_t_v53)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v54)) > _g4_s1 ? (16u + sizeof(_g4_t_v54)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v55)) > _g4_s2 ? (16u + sizeof(_g4_t_v55)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v56)) > _g4_s3 ? (16u + sizeof(_g4_t_v56)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v57)) > _g4_s4 ? (16u + sizeof(_g4_t_v57)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v58)) > _g4_s5 ? (20u + sizeof(_g4_t_v58)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v59)) > _g4_s6 ? (24u + sizeof(_g4_t_v59)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v60)) > _g4_s7 ? (24u + sizeof(_g4_t_v60)) : _g4_s7,
    _g4_s9 = (35u + sizeof(_g4_t_v61)) > _g4_s8 ? (35u + sizeof(_g4_t_v61)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v62)) > _g4_s9 ? (36u + sizeof(_g4_t_v62)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v63)) > _g4_s10 ? (40u + sizeof(_g4_t_v63)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v64)) > _g4_s11 ? (44u + sizeof(_g4_t_v64)) : _g4_s11,
    _g4_s13 = (48u + sizeof(_g4_t_s)) > _g4_s12 ? (48u + sizeof(_g4_t_s)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 12u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 16u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 16u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 16u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 16u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 20u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 24u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 24u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 35u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 36u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 40u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 44u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 48u);

  v5 = s2;
  if ( memcmp(s2, "ENDPROPERTIES", 0xDu) == 0 )
  {
    v8 = a5[8];
    v59 = v8;
    if ( v8 != 0 && *(uint32_t *)(v8 + 72) != 0 )
    {
      v9 = *(uint32_t *)(v8 + 128);
      v10 = 70;
      v11 = *(uint32_t *)(v9 + 4);
      v54 = *(uint32_t *)(v9 + 12);
      v12 = "FONT_ASCENT";
      v13 = 0;
      do
      {
        ++v12;
        v13 = v10 + 32 * v13 - v13;
        v10 = *v12;
      }
      while ( *v12 != 0 );
      v14 = v54 + 4 * (v13 % v11);
      while ( 1 )
      {
        v15 = *(const char ***)v14;
        if ( *(uint32_t *)v14 == 0 )
          break;
        if ( **v15 == 70 && strcmp(*v15, "FONT_ASCENT") == 0 )
        {
          v16 = a5[8];
          if ( *(uint32_t *)(v59 + 80) + 16 * *(uint32_t *)(*(uint32_t *)v14 + 4) == 0 )
            break;
          goto LABEL_19;
        }
        v14 -= 4;
        if ( v54 > v14 )
          v14 = v54 + 4 * v11 - 4;
      }
    }
    *(uint32_t *)(v59 + 40) = *(int16_t *)(v59 + 12);
    sprintf(s, (const char *)&off_1B6A480, *(int16_t *)(a5[8] + 12));
    result = sub_120E290((uint32_t *)a5[8], "FONT_ASCENT", s);
    if ( result == 0 )
    {
      *(uint16_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_44084)->st_name + a5[8]) = 1;
      v16 = a5[8];
      v59 = v16;
      if ( v16 != 0 )
      {
LABEL_19:
        if ( *(uint32_t *)(v16 + 72) != 0 )
        {
          v17 = *(uint32_t *)(v16 + 128);
          v18 = 70;
          v19 = *(uint32_t *)(v17 + 4);
          v55 = *(uint32_t *)(v17 + 12);
          v20 = "FONT_DESCENT";
          v21 = 0;
          do
          {
            ++v20;
            v21 = v18 + 32 * v21 - v21;
            v18 = *v20;
          }
          while ( *v20 != 0 );
          v22 = v55 + 4 * (v21 % v19);
          while ( 1 )
          {
            v23 = *(const char ***)v22;
            if ( *(uint32_t *)v22 == 0 )
              break;
            if ( **v23 == 70 && strcmp(*v23, "FONT_DESCENT") == 0 )
            {
              if ( *(uint32_t *)(v59 + 80) + 16 * *(uint32_t *)(*(uint32_t *)v22 + 4) == 0 )
                break;
              goto LABEL_29;
            }
            v22 -= 4;
            if ( v55 > v22 )
              v22 = v55 + 4 * v19 - 4;
          }
        }
        v16 = v59;
      }
      *(uint32_t *)(v16 + 44) = *(int16_t *)(v16 + 14);
      sprintf(s, (const char *)&off_1B6A480, *(int16_t *)(a5[8] + 14));
      result = sub_120E290((uint32_t *)a5[8], "FONT_DESCENT", s);
      if ( result == 0 )
      {
        *(uint16_t *)((char *)&reinterpret_cast<G4Elf32Sym *>(stru_44084)->st_name + a5[8]) = 1;
LABEL_29:
        *a5 &= ~0x10u;
        *a4 = (uint32_t)(uintptr_t)(sub_120B860);
        return 0;
      }
    }
    return result;
  }
  result = 0;
  if ( memcmp(s2, "_XFREE86_GLYPH_RANGES", 0x15u) == 0 )
    return result;
  if ( memcmp(s2, "COMMENT", 7u) == 0 )
  {
    v7 = s2 + 7;
    if ( s2[7] != 0 )
    {
      s2[7] = 0;
      v7 = s2 + 8;
    }
    return sub_120E290((uint32_t *)a5[8], s2, v7);
  }
  v24 = *s2;
  v56 = *s2;
  v62 = (uint32_t *)a5[8];
  v25 = *s2;
  if ( *s2 == 0 || v24 == 32 )
  {
    v26 = s2;
    v61 = *s2;
  }
  else
  {
    v26 = s2;
    if ( v24 == 9 )
    {
LABEL_33:
      v60 = 9;
LABEL_34:
      *v26 = 0;
      v61 = 0;
      v56 = *s2;
      goto LABEL_40;
    }
    while ( 1 )
    {
      v25 = *++v26;
      if ( *v26 == 32 || v25 == 0 )
        break;
      if ( v25 == 9 )
        goto LABEL_33;
    }
    v61 = *v26;
  }
  v60 = -1;
  if ( v25 != 0 )
  {
    v60 = v25;
    goto LABEL_34;
  }
LABEL_40:
  v27 = 0;
  if ( v56 != 0 )
  {
    v44 = s2;
    v63 = v62[69672];
    v45 = v56;
    do
    {
      ++v44;
      v27 = v45 + 32 * v27 - v27;
      v45 = *v44;
    }
    while ( *v44 != 0 );
    v64 = v26;
    v46 = (const char ***)(v63 + 4 * (v27 % v62[69670]));
    v47 = v63 + 4 * v62[69670] - 4;
    while ( 1 )
    {
      v48 = *v46;
      if ( *v46 == nullptr )
      {
        v26 = v64;
        v5 = s2;
        v27 = 0;
        goto LABEL_41;
      }
      if ( v56 == **v48 )
      {
        v53 = v47;
        v49 = strcmp(*v48, s2);
        v47 = v53;
        if ( v49 == 0 )
          break;
      }
      if ( v63 > (unsigned int)(uintptr_t)(--v46) )
        v46 = (const char ***)v47;
    }
    v50 = v48;
    v5 = s2;
    v26 = v64;
    v51 = (unsigned int)(uintptr_t)(v50[1]);
    v27 = (unsigned int)(uintptr_t)(&(&off_2035E00)[4 * v51]);
    if ( v51 > 0x52 )
      v27 = v62[69667] + 16 * v51 - 1328;
  }
LABEL_41:
  if ( v60 != -1 )
  {
    v61 = v60;
    *v26 = v60;
  }
  if ( v27 == 0 || *(uint32_t *)(v27 + 4) == 1 )
  {
    v42 = &v5[a2];
    if ( v61 != 0 )
    {
      v52 = v26[1];
      *v26++ = 0;
      if ( v52 != 0 )
      {
        while ( v52 == 9 || v52 == 32 )
        {
          v52 = *++v26;
          if ( *v26 == 0 )
            goto LABEL_65;
        }
        v26 += v52 == 34;
      }
    }
LABEL_65:
    if ( v42 > v26 )
    {
      v43 = *(v42 - 1);
      if ( v43 == 32 || v43 == 9 )
      {
        while ( 1 )
        {
          *--v42 = 0;
          if ( v42 == v26 )
            break;
          v43 = *(v42 - 1);
          if ( v43 != 9 && v43 != 32 )
            goto LABEL_101;
        }
      }
      else
      {
LABEL_101:
        if ( v43 == 34 )
          *(v42 - 1) = 0;
      }
    }
    return sub_120E290((uint32_t *)a5[8], v5, v26);
  }
  else
  {
    v57 = (int *)(a5 + 34826);
    v28 = a5[34827];
    a5[34828] = 0;
    if ( v28 != 0 )
    {
      *(uint32_t *)a5[34826] = (uint32_t)(uintptr_t)(&unk_1CD7688);
      *(uint32_t *)(a5[34826] + 4) = (uint32_t)(uintptr_t)(&unk_1CD7688);
      *(uint32_t *)(a5[34826] + 8) = (uint32_t)(uintptr_t)(&unk_1CD7688);
      *(uint32_t *)(a5[34826] + 12) = (uint32_t)(uintptr_t)(&unk_1CD7688);
      *(uint32_t *)(a5[34826] + 16) = (uint32_t)(uintptr_t)(&unk_1CD7688);
    }
    if ( a2 == 0 || *v5 == 0 || (result = sub_120B080(v57, " +", (uint8_t *)v5, a2)) == 0 )
    {
      v29 = (const char **)a5[34826];
      v30 = a5[34828];
      v58 = *v29;
      if ( v30 != 0 )
      {
        if ( v30 <= 1 )
        {
          a5[34828] = 0;
        }
        else
        {
          v31 = 0;
          v32 = 1;
          while ( 1 )
          {
            v33 = &v29[v31++];
            ++v32;
            *v33 = v29[v31];
            v34 = a5[34828];
            if ( v32 >= v34 )
              break;
            v29 = (const char **)a5[34826];
          }
          v35 = v34 - 1;
          a5[34828] = v34 - 1;
          if ( v34 != 1 )
          {
            v36 = 0;
            v37 = *(char **)a5[34826];
            v38 = 0;
            do
            {
              v39 = *(char **)(*v57 + 4 * v36);
              v40 = *v39;
              if ( *v39 != 0 )
              {
                v41 = &v39[-v38];
                do
                {
                  v37[v38++] = v40;
                  v40 = v41[v38];
                }
                while ( v40 != 0 );
                v35 = a5[34828];
              }
              if ( ++v36 >= v35 )
                break;
              v37[v38++] = 32;
              v35 = a5[34828];
            }
            while ( v36 < v35 );
            if ( v37 != (char *)&unk_1CD7688 )
              v37[v38] = 0;
            return sub_120E290((uint32_t *)a5[8], v58, v37);
          }
        }
      }
      v37 = nullptr;
      return sub_120E290((uint32_t *)a5[8], v58, v37);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1210E80  (binary VA: 0x1210e80)
// Original: sub_1210E80
// ----------------------------------------------------------------------------
int sub_1210E80(int a1, int a2, int a3, uint32_t *a4)
{
  int v4;

  v4 = *(uint32_t *)(a1 + 532);
  *a4 = 0;
  a4[1] = 0;
  if ( v4 != 0 )
    *a4 = (*(int (**)(int, int, int))(v4 + 84))(a1, a2, a3);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_1210ED0  (binary VA: 0x1210ed0)
// Original: sub_1210ED0
// ----------------------------------------------------------------------------
bool sub_1210ED0(int a1)
{
  return (*(uint8_t *)(a1 + 9) & 2) != 0;
}

// ----------------------------------------------------------------------------
// Function: sub_1210EE0  (binary VA: 0x1210ee0)
// Original: sub_1210EE0
// ----------------------------------------------------------------------------
int sub_1210EE0(int a1)
{
  return *(uint32_t *)(*(uint32_t *)(a1 + 656) + 1304);
}

// ----------------------------------------------------------------------------
// Function: sub_1210F00  (binary VA: 0x1210f00)
// Original: sub_1210F00
// ----------------------------------------------------------------------------
int sub_1210F00(int a1, uint8_t *a2)
{
  int v2;

  v2 = *(uint32_t *)(a1 + 656);
  *a2 = 0;
  if ( v2 != 0 && *(uint32_t *)(v2 + 1456) != 0xFFFF )
    *a2 = 1;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_1210F30  (binary VA: 0x1210f30)
// Original: sub_1210F30
// ----------------------------------------------------------------------------
char sub_1210F30(int a1, unsigned int a2, uint32_t *a3)
{
  uint32_t *v3;
  char result;
  uint16_t v5;

  v3 = *(uint32_t **)(a1 + 656);
  result = 0;
  if ( v3 != nullptr )
  {
    result = 6;
    if ( v3[364] != 0xFFFF && v3[3] >= a2 )
    {
      v5 = *(uint16_t *)(v3[290] + 2 * a2);
      result = 0;
      if ( a3 != nullptr )
        *a3 = v5;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1210F80  (binary VA: 0x1210f80)
// Original: sub_1210F80
// ----------------------------------------------------------------------------
int sub_1210F80(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 156);
  *(uint32_t *)(result + 36) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1210FA0  (binary VA: 0x1210fa0)
// Original: sub_1210FA0
// ----------------------------------------------------------------------------
int sub_1210FA0(int a1)
{
  *(g4_int128_t *)(a1 + 36) = xmmword_1C7CAF0;
  *(uint32_t *)(a1 + 28) = 1;
  *(uint8_t *)(a1 + 32) = 0;
  *(g4_int128_t *)(a1 + 52) = xmmword_1C7CB00;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: nullsub_551  (binary VA: 0x1210fe8)
// Original: nullsub_551
// ----------------------------------------------------------------------------
void nullsub_551()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_1210FF0  (binary VA: 0x1210ff0)
// Original: sub_1210FF0
// ----------------------------------------------------------------------------
int sub_1210FF0(uint32_t *a1)
{
  a1[4] = *(uint32_t *)(*a1 + 656) + 640;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_1211010  (binary VA: 0x1211010)
// Original: sub_1211010
// ----------------------------------------------------------------------------
int sub_1211010(int a1)
{
  *(uint32_t *)(a1 + 16) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_1211020  (binary VA: 0x1211020)
// Original: sub_1211020
// ----------------------------------------------------------------------------
int sub_1211020(int a1, unsigned int a2)
{
  int result;

  result = 0;
  if ( a2 <= 0xFF )
    return *(uint16_t *)(*(uint32_t *)(a1 + 16) + 2 * a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1211040  (binary VA: 0x1211040)
// Original: sub_1211040
// ----------------------------------------------------------------------------
int sub_1211040(int a1, unsigned int *a2)
{
  int result;
  unsigned int v3;
  unsigned int v4;
  int v5;

  result = 0;
  v3 = *a2;
  *a2 = 0;
  if ( v3 <= 0xFE )
  {
    v4 = v3 + 1;
    v5 = *(uint32_t *)(a1 + 16);
    while ( 1 )
    {
      result = *(uint16_t *)(v5 + 2 * v4);
      if ( *(uint16_t *)(v5 + 2 * v4) != 0 )
        break;
      if ( ++v4 == 256 )
        return result;
    }
    *a2 = v4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1211090  (binary VA: 0x1211090)
// Original: sub_1211090
// ----------------------------------------------------------------------------
int sub_1211090(uint32_t *a1)
{
  int result;
  uint32_t *v2;

  result = 163;
  v2 = *(uint32_t **)(*a1 + 656);
  if ( v2[290] != 0 )
    return (*(int (**)(uint32_t, uint32_t *, uint32_t, int (*)(int, int), uint32_t, uint32_t))(v2[739] + 4))(
             *(uint32_t *)(*a1 + 100),
             a1,
             v2[3],
             sub_12148A0,
             0,
             *a1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1211110  (binary VA: 0x1211110)
// Original: sub_1211110
// ----------------------------------------------------------------------------
int sub_1211110(int a1, int a2)
{
  return (*(int (**)(int, int))(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)a1 + 656) + 2956) + 8))(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_1211140  (binary VA: 0x1211140)
// Original: sub_1211140
// ----------------------------------------------------------------------------
int sub_1211140(int a1, int a2)
{
  return (*(int (**)(int, int))(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)a1 + 656) + 2956) + 12))(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: nullsub_552  (binary VA: 0x1211178)
// Original: nullsub_552
// ----------------------------------------------------------------------------
void nullsub_552()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_1211180  (binary VA: 0x1211180)
// Original: sub_1211180
// ----------------------------------------------------------------------------
signed int sub_1211180(int *a1, int a2, int a3, int a4, int a5, int *a6, signed int *a7)
{
  return (signed int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1211180)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: sub_1211470  (binary VA: 0x1211470)
// Original: sub_1211470
// ----------------------------------------------------------------------------
int sub_1211470(uint32_t *a1)
{
  int result;

  result = ft_mem_free(*(uint32_t *)(*a1 + 100), a1[5]);
  a1[5] = 0;
  a1[4] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_12114C0  (binary VA: 0x12114c0)
// Original: sub_12114C0
// ----------------------------------------------------------------------------
int sub_12114C0(int a1)
{
  int v1;
  int v2;
  int Module;

  v1 = *(uint32_t *)(a1 + 4);
  v2 = *(uint32_t *)(*(uint32_t *)(v1 + 656) + 2952);
  if ( v2 != 0 )
  {
    Module = FT_Get_Module(*(uint32_t *)(*(uint32_t *)(v1 + 96) + 4), "pshinter");
    if ( Module != 0 )
      *(uint32_t *)(*(uint32_t *)(a1 + 156) + 36) = (*(int (**)(int))(v2 + 8))(Module);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_1211530  (binary VA: 0x1211530)
// Original: sub_1211530
// ----------------------------------------------------------------------------
int sub_1211530(uint8_t *a1, unsigned int a2, int a3, int *a4)
{
  int v4;
  int v5;
  uint8_t v6; // di
  unsigned int v7;
  int result;
  uint8_t *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  uint8_t v16;
  uint8_t *v17;
  uint8_t v18;
  unsigned int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v27;
  int v28;
  int v30;
  int v31;
  int v32;

  if ( a4 != nullptr )
    *a4 = 0;
  v27 = 0;
  v25 = 0;
  v28 = 0;
  v4 = 0;
  v5 = 4;
LABEL_4:
  if ( v5 != 0 && (unsigned int)(uintptr_t)(++a1) >= a2 )
    goto LABEL_11;
  while ( 1 )
  {
    v6 = *a1;
    v7 = ((int)*a1 >> ((v5) & 31)) & 0xF;
    v5 = 4 - v5;
    if ( v7 == 14 )
    {
      v28 = 1;
      goto LABEL_4;
    }
    if ( v7 > 9 )
      break;
    if ( v4 <= 214748363 )
    {
      if ( v7 != 0 || v4 != 0 )
      {
        ++v27;
        v4 = v7 + 10 * v4;
      }
      else
      {
        v4 = 0;
      }
      goto LABEL_4;
    }
    ++v25;
    if ( v5 != 0 && (unsigned int)(uintptr_t)(++a1) >= a2 )
      goto LABEL_11;
  }
  v9 = a1;
  v30 = 0;
  if ( v7 == 10 )
  {
    v16 = v6;
    v17 = v9;
    v18 = v16;
LABEL_37:
    if ( v5 != 0 )
    {
LABEL_38:
      if ( a2 <= (unsigned int)(uintptr_t)(v17 + 1) )
        goto LABEL_11;
      v18 = *++v17;
    }
    while ( 1 )
    {
      v7 = ((int)v18 >> ((v5) & 31)) & 0xF;
      v5 = 4 - v5;
      if ( v7 > 9 )
        break;
      if ( v7 != 0 || v4 != 0 )
      {
        if ( v30 <= 8 && v4 <= 214748363 )
        {
          ++v30;
          v4 = v7 + 10 * v4;
        }
        goto LABEL_37;
      }
      --v25;
      if ( v5 != 0 )
        goto LABEL_38;
    }
    v9 = v17;
    if ( v7 != 12 )
      goto LABEL_22;
  }
  else if ( v7 != 12 )
  {
LABEL_22:
    v32 = 0;
    if ( v7 != 11 )
    {
      v31 = 0;
      v10 = 0;
      goto LABEL_24;
    }
LABEL_46:
    v31 = 0;
    v10 = 0;
LABEL_47:
    if ( v5 != 0 )
    {
LABEL_48:
      if ( a2 <= (unsigned int)(uintptr_t)(++v9) )
      {
LABEL_11:
        result = 0;
        goto LABEL_12;
      }
    }
    while ( 1 )
    {
      v19 = ((int)*v9 >> ((v5) & 31)) & 0xF;
      v5 = 4 - v5;
      if ( v19 > 9 )
        break;
      if ( v10 > 1000 )
      {
        v31 = 1;
        goto LABEL_47;
      }
      v10 = v19 + 10 * v10;
      if ( v5 != 0 )
        goto LABEL_48;
    }
    if ( v32 != 0 )
    {
      v10 = -v10;
      v32 = 1;
    }
LABEL_24:
    result = 0;
    if ( v4 == 0 )
      goto LABEL_12;
    if ( v31 != 0 )
    {
      result = v32 == 0 ? 0x7FFFFFFF : 0;
      goto LABEL_12;
    }
    v11 = a3 + v25 + v10;
    if ( a4 != nullptr )
    {
      v12 = v27 + v30;
      v13 = v27 + v11;
      if ( v27 + v30 > 5 )
      {
        v20 = (int)*(&off_1CD79AC + v12);
        if ( v4 / v20 <= 0x7FFF )
        {
          result = FT_DivFix(v4, v20);
          *a4 = v13 - 5;
        }
        else
        {
          result = FT_DivFix(v4, (int)*(&off_1CD79B0 + v12));
          *a4 = v13 - 4;
        }
      }
      else if ( v4 > 0x7FFF )
      {
        result = FT_DivFix(v4, 10);
        *a4 = v13 - v12 + 1;
      }
      else
      {
        v14 = v13 - v12;
        if ( v13 > 0 )
        {
          v15 = 5;
          if ( v13 <= 5 )
            v15 = v13;
          if ( v15 - v12 > 0 )
          {
            v4 *= dword_1CD79C0[v15 - v12];
            v14 = v13 - v15;
            if ( v4 > 0x7FFF )
            {
              ++v14;
              v4 /= 10;
            }
          }
        }
        result = v4 << 16;
        *a4 = v14;
      }
      goto LABEL_12;
    }
    result = 0x7FFFFFFF;
    v21 = v11 + v27;
    if ( v11 + v27 > 5 )
      goto LABEL_12;
    result = 0;
    if ( v21 < -5 )
      goto LABEL_12;
    v22 = v30 - v11;
    if ( v21 < 0 )
    {
      v22 += v21;
      v4 /= dword_1CD79C0[-v21];
    }
    if ( v22 == 10 )
    {
      LOBYTE(v22) = 9;
      v4 /= 10;
    }
    else if ( v22 <= 0 )
    {
      result = 0x7FFFFFFF;
      v23 = dword_1CD79C0[-v22] * v4;
      if ( v23 <= 0x7FFF )
        result = v23 << 16;
      goto LABEL_12;
    }
    v24 = dword_1CD79C0[v22];
    result = 0;
    if ( v4 / v24 <= 0x7FFF )
      result = FT_DivFix(v4, v24);
LABEL_12:
    if ( v28 != 0 )
      return -result;
    return result;
  }
  v32 = 1;
  goto LABEL_46;
}

// ----------------------------------------------------------------------------
// Function: sub_1211950  (binary VA: 0x1211950)
// Original: sub_1211950
// ----------------------------------------------------------------------------
int sub_1211950(uint32_t *a1, uint32_t *a2)
{
  int v2;
  int v3;
  void *v4;
  uint32_t *Module;
  int (**service)(uint32_t *, uint32_t *);
  int (*v7)(uint32_t *, uint32_t *);

  v2 = 0;
  v3 = *(uint32_t *)(*(uint32_t *)(*a1 + 96) + 4);
  *a2 = 0;
  a2[1] = 0;
  v4 = (void *)a1[3];
  if ( v4 != &cff_cmap_encoding_class_rec && v4 != &cff_cmap_unicode_class_rec )
  {
    Module = (uint32_t *)FT_Get_Module(v3, "sfnt");
    service = (int (**)(uint32_t *, uint32_t *))ft_module_get_service(Module, (int)(uintptr_t)("tt-cmaps"));
    if ( service != nullptr )
    {
      v7 = *service;
      if ( v7 != nullptr )
        return v7(a1, a2);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_1211A00  (binary VA: 0x1211a00)
// Original: sub_1211A00
// ----------------------------------------------------------------------------
int sub_1211A00(int a1, char *s1)
{
  int v2;
  uint32_t *v3;
  unsigned int v4;
  unsigned int v5;
  const char *s2;
  uint16_t v7;
  int service;

  v2 = 0;
  v3 = *(uint32_t **)(a1 + 656);
  service = ft_module_get_service(*(uint32_t **)(a1 + 96), (int)(uintptr_t)("postscript-cmaps"));
  if ( service != 0 )
  {
    v4 = v3[3];
    if ( v4 != 0 )
    {
      while ( 1 )
      {
        v7 = *(uint16_t *)(v3[290] + 2 * v2);
        if ( v7 <= 0x186u )
          break;
        v5 = v7 - 391;
        if ( v5 < v3[328] )
        {
          s2 = *(const char **)(v3[329] + 4 * v5);
          goto LABEL_6;
        }
LABEL_9:
        if ( ++v2 >= v4 )
          return 0;
      }
      s2 = (const char *)(*(int (**)(uint32_t))(service + 20))(v7);
LABEL_6:
      if ( s2 != nullptr && strcmp(s1, s2) == 0 )
        return v2;
      v4 = v3[3];
      goto LABEL_9;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_1211AC0  (binary VA: 0x1211ac0)
// Original: sub_1211AC0
// ----------------------------------------------------------------------------
int sub_1211AC0(uint32_t *a1, unsigned int a2)
{
  int result;
  unsigned int v4;
  int v5;

  result = 0;
  if ( a2 != 0xFFFF )
  {
    if ( a2 <= 0x186 )
    {
      v5 = a1[739];
      if ( v5 != 0 )
        return (*(int (**)(unsigned int))(v5 + 20))(a2);
    }
    else
    {
      v4 = a2 - 391;
      if ( v4 < a1[328] )
        return *(uint32_t *)(a1[329] + 4 * v4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1211B10  (binary VA: 0x1211b10)
// Original: sub_1211B10
// ----------------------------------------------------------------------------
int sub_1211B10(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1211b10)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_1211C20  (binary VA: 0x1211c20)
// Original: sub_1211C20
// ----------------------------------------------------------------------------
unsigned int sub_1211C20(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1211c20)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_1211F30  (binary VA: 0x1211f30)
// Original: sub_1211F30
// ----------------------------------------------------------------------------
int sub_1211F30(int a1)
{
  int v1;
  int v2;
  bool v3;
  int result;
  int v5;
  uint32_t *v6;

  v1 = *(uint32_t *)(a1 + 392);
  if ( v1 == a1 + 8 )
  {
    v6 = *(uint32_t **)(a1 + 4);
    result = 0;
    if ( v6 != nullptr && *v6 == 0 )
      *v6 = 161;
  }
  else
  {
    *(uint32_t *)(a1 + 392) = v1 - 8;
    v2 = *(uint32_t *)(v1 - 4);
    if ( v2 == 1 )
    {
      v5 = *(uint32_t *)(v1 - 8);
      result = (v5 + 0x2000) >> 14;
      if ( v5 < 0 )
        return -((0x2000 - v5) >> 14);
    }
    else
    {
      v3 = v2 == 2;
      result = *(uint32_t *)(v1 - 8);
      if ( v3 )
        result <<= 16;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1211FA0  (binary VA: 0x1211fa0)
// Original: sub_1211FA0
// ----------------------------------------------------------------------------
int sub_1211FA0(int a1, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1211fa0)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_1212010  (binary VA: 0x1212010)
// Original: sub_1212010
// ----------------------------------------------------------------------------
int sub_1212010(uint32_t *a1)
{
  int result;
  uint32_t *v2;
  int v3;
  int (**v4)(int);
  int v5;
  int i;

  result = (int)(uintptr_t)(a1);
  v2 = (uint32_t *)a1[10];
  v3 = *(uint32_t *)(*a1 + 656);
  if ( v2 != nullptr )
  {
    v4 = *(int (***)(int))(v3 + 2952);
    result = FT_Get_Module(*(uint32_t *)(*(uint32_t *)(*a1 + 96) + 4), "pshinter");
    if ( result != 0 && v4 != nullptr && *v4 != nullptr )
    {
      result = (*v4)(result);
      v5 = result;
      if ( result != 0 )
      {
        result = (*(int (**)(uint32_t))(result + 8))(*v2);
        for ( i = *(uint32_t *)(v3 + 1896); i != 0; --i )
          result = (*(int (**)(uint32_t))(v5 + 8))(v2[i]);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_12120A0  (binary VA: 0x12120a0)
// Original: sub_12120A0
// ----------------------------------------------------------------------------
int sub_12120A0(int a1, uint32_t *a2, char a3)
{
  int v3;
  uint16_t *v4;
  uint16_t *v5;
  uint16_t UShort;
  int result;
  uint8_t Char;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  unsigned int v15;
  typedef uint16_t _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef unsigned int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef uint32_t _g4_t_v22[4];
  typedef uint8_t _g4_t_v23[16];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v17)) > _g4_s0 ? (12u + sizeof(_g4_t_v17)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v18)) > _g4_s1 ? (16u + sizeof(_g4_t_v18)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v19)) > _g4_s2 ? (24u + sizeof(_g4_t_v19)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v20)) > _g4_s3 ? (28u + sizeof(_g4_t_v20)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v21)) > _g4_s4 ? (28u + sizeof(_g4_t_v21)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v22)) > _g4_s5 ? (32u + sizeof(_g4_t_v22)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v23)) > _g4_s6 ? (48u + sizeof(_g4_t_v23)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 16u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 24u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 28u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 32u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 48u);

  v3 = a1;
  v4 = (uint16_t *)a1;
  v19 = a2[7];
  v20 = 32;
  if ( (a1 & 1) != 0 )
  {
    v4 = (uint16_t *)(a1 + 1);
    *(uint8_t *)a1 = 0;
    v20 = 31;
    if ( ((a1 + 1) & 2) == 0 )
      goto LABEL_3;
  }
  else if ( (a1 & 2) == 0 )
  {
    goto LABEL_3;
  }
  *v4++ = 0;
  v20 -= 2;
LABEL_3:
  memset(v4, 0, 4 * (v20 >> 2));
  v5 = &v4[2 * (v20 >> 2)];
  if ( (v20 & 2) != 0 )
    *v5++ = 0;
  if ( (v20 & 1) != 0 )
    *(uint8_t *)v5 = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)(a1 + 4) = FT_Stream_Pos((int)(uintptr_t)(a2));
  UShort = FT_Stream_ReadUShort(a2, v22);
  if ( v22[0] != 0 )
    goto LABEL_8;
  result = 0;
  if ( UShort != 0 )
  {
    v17 = UShort;
    Char = FT_Stream_ReadChar(a2, v22);
    if ( v22[0] == 0 )
    {
      if ( (uint8_t)(Char - 1) <= 3u )
      {
        *(uint8_t *)(v3 + 12) = Char;
        *(uint32_t *)(v3 + 8) = v17;
        v9 = Char * (v17 + 1);
        *(uint32_t *)(v3 + 16) = v9 + *(uint32_t *)(v3 + 4) + 3;
        v22[0] = FT_Stream_Skip(a2, v9 - Char);
        if ( v22[0] != 0 )
          goto LABEL_8;
        v10 = FT_Stream_Read(*(uint32_t **)v3, v23, *(uint8_t *)(v3 + 12));
        if ( v10 != 0 )
        {
          v22[0] = v10;
          goto LABEL_8;
        }
        v21 = *(uint8_t *)(v3 + 12);
        if ( *(uint8_t *)(v3 + 12) != 0 )
        {
          v11 = 0;
          v12 = 0;
          v18 = v3;
          do
          {
            v13 = v12 << 8;
            v14 = (uint8_t)v23[v11++];
            v12 = v13 | v14;
          }
          while ( v11 < v21 );
          v3 = v18;
          v22[0] = 0;
          if ( v12 != 0 )
          {
            v15 = v12 - 1;
            *(uint32_t *)(v18 + 20) = v15;
            if ( a3 != 0 )
              v22[0] = FT_Stream_ExtractFrame((int)(uintptr_t)(a2), v15, (uint32_t *)(v18 + 28));
            else
              v22[0] = FT_Stream_Skip(a2, v15);
            if ( v22[0] == 0 )
              return 0;
            goto LABEL_8;
          }
        }
      }
      v22[0] = 8;
    }
LABEL_8:
    ft_mem_free(v19, *(uint32_t *)(v3 + 24));
    *(uint32_t *)(v3 + 24) = 0;
    return v22[0];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_12122F0  (binary VA: 0x12122f0)
// Original: sub_12122F0
// ----------------------------------------------------------------------------
int * sub_12122F0(int a1, int a2, int a3, int *a4, int a5, char a6, int *a7)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_12122f0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7);
}

// ----------------------------------------------------------------------------
// Function: sub_12125F0  (binary VA: 0x12125f0)
// Original: sub_12125F0
// ----------------------------------------------------------------------------
int sub_12125F0(int a1, int a2)
{
  uint32_t *v2;
  int v3;
  int result;
  uint32_t v5[2];

  v2 = *(uint32_t **)(*(uint32_t *)(a1 + 128) + 48);
  v3 = *(uint32_t *)(a2 + 4);
  if ( v2 != nullptr )
  {
    v5[1] = *(uint32_t *)(a2 + 8) - v3;
    v5[0] = v3;
    return G4_VCALL<int>(v2, 4, v2[1], v5);
  }
  else
  {
    result = *(uint32_t *)(a1 + 656);
    if ( *(uint32_t *)(result + 1204) == 0 )
      return FT_Stream_ReleaseFrame(*(uint32_t *)(result + 1176), (int *)(a2 + 4));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1212680  (binary VA: 0x1212680)
// Original: sub_1212680
// ----------------------------------------------------------------------------
int sub_1212680(int a1, const char *a2, uint32_t *a3)
{
  int v4;

  if ( strcmp(a2, "darkening-parameters") == 0 )
  {
    v4 = 0;
    *a3 = *(uint32_t *)(a1 + 36);
    a3[1] = *(uint32_t *)(a1 + 40);
    a3[2] = *(uint32_t *)(a1 + 44);
    a3[3] = *(uint32_t *)(a1 + 48);
    a3[4] = *(uint32_t *)(a1 + 52);
    a3[5] = *(uint32_t *)(a1 + 56);
    a3[6] = *(uint32_t *)(a1 + 60);
    a3[7] = *(uint32_t *)(a1 + 64);
  }
  else if ( strcmp(a2, "hinting-engine") == 0 )
  {
    v4 = 0;
    *a3 = *(uint32_t *)(a1 + 28);
  }
  else
  {
    v4 = 12;
    if ( strcmp(a2, "no-stem-darkening") == 0 )
    {
      v4 = 0;
      *(uint8_t *)a3 = *(uint8_t *)(a1 + 32);
    }
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: sub_1212770  (binary VA: 0x1212770)
// Original: sub_1212770
// ----------------------------------------------------------------------------
int sub_1212770(int a1, const char *a2, signed int *a3)
{
  signed int v3;
  signed int v4;
  signed int v5;
  signed int v6;
  g4_int128_t v8;
  int v9;
  signed int v10;
  signed int v11;
  signed int v12;
  signed int v13;

  if ( strcmp(a2, "darkening-parameters") == 0 )
  {
    v3 = a3[2];
    v11 = a3[1];
    v12 = a3[3];
    v13 = a3[4];
    v10 = a3[5];
    v4 = *a3;
    v5 = a3[6];
    v6 = a3[7];
    if ( v3 < 0
      || v4 < 0
      || v5 < 0
      || v13 < 0
      || v12 < 0
      || v11 < 0
      || v6 < 0
      || v10 < 0
      || v3 > v13
      || v4 > v3
      || v11 > 500
      || v13 > v5
      || v10 > 500
      || v12 > 500 )
    {
      return 6;
    }
    else
    {
      v9 = 6;
      if ( v6 <= 500 )
      {
        *(uint64_t *)&v8 =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v4), _mm_cvtsi32_si128(v11)), 0);
        *((uint64_t *)&v8 + 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v3), _mm_cvtsi32_si128(v12)), 0);
        v9 = 0;
        *(g4_int128_t *)(a1 + 36) = v8;
        *(uint64_t *)&v8 =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v13), _mm_cvtsi32_si128(v10)), 0);
        *((uint64_t *)&v8 + 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v5), _mm_cvtsi32_si128(v6)), 0);
        *(g4_int128_t *)(a1 + 52) = v8;
      }
    }
  }
  else if ( strcmp(a2, "hinting-engine") == 0 )
  {
    v9 = 7;
    if ( *a3 == 1 )
    {
      v9 = 0;
      *(uint32_t *)(a1 + 28) = 1;
    }
  }
  else
  {
    v9 = 12;
    if ( strcmp(a2, "no-stem-darkening") == 0 )
    {
      v9 = 0;
      *(uint8_t *)(a1 + 32) = *(uint8_t *)a3;
    }
  }
  return v9;
}

// ----------------------------------------------------------------------------
// Function: sub_1212980  (binary VA: 0x1212980)
// Original: sub_1212980
// ----------------------------------------------------------------------------
const char * sub_1212980(int a1, char *a2)
{
  const char *v2;
  int Module;

  v2 = ft_service_list_lookup((const char **)((uint32_t)(uintptr_t)&off_2036A00), a2);
  if ( v2 == nullptr && a1 != 0 && *(uint32_t *)(a1 + 4) != 0 )
  {
    Module = FT_Get_Module(*(uint32_t *)(a1 + 4), "sfnt");
    if ( Module != 0 )
      return (const char *)G4_VCALL<int>(Module, 32, a2);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_1212A10  (binary VA: 0x1212a10)
// Original: sub_1212A10
// ----------------------------------------------------------------------------
int sub_1212A10(int a1, int *a2)
{
  int v2;
  bool v3;
  int16_t *v4;
  int v5;
  int v6;
  int v7;
  int *v8;
  uint8_t *v9;
  int v10;
  int v11;
  int v12;
  int *v13;
  uint8_t *v14;
  int v15;
  int v16;
  int *v17;
  uint8_t *v18;
  int v19;
  int result;
  int v21;
  int v22;
  uint8_t *v23;
  int *v24;
  int v25;
  int16_t v26;
  int v27;
  int v28;
  int v29;
  int v30;

  v2 = *(uint32_t *)(a1 + 28);
  if ( *(uint8_t *)(v2 + 64) == 0 )
  {
    v3 = *(uint8_t *)(v2 + 65) == 0;
    v28 = a2[1];
    v27 = *a2;
    *(uint8_t *)(v2 + 64) = 1;
    v4 = *(int16_t **)(v2 + 20);
    if ( v3 )
    {
      ++*v4;
    }
    else
    {
      v25 = *(uint32_t *)(v2 + 12);
      if ( (unsigned int)(*(int16_t *)(v25 + 20) + *(int16_t *)(v25 + 56) + 1) > *(uint32_t *)(v25 + 8)
        && FT_GlyphLoader_CheckPoints(v25, 0, 1) != 0 )
      {
        goto LABEL_8;
      }
      v26 = *v4;
      if ( *v4 > 0 )
      {
        *(uint16_t *)(*((uint32_t *)v4 + 3) + 2 * v26 - 2) = v4[1] - 1;
        v26 = *v4;
      }
      *v4 = v26 + 1;
    }
    v5 = *(uint32_t *)(v2 + 12);
    if ( (unsigned int)(*(int16_t *)(v5 + 22) + *(int16_t *)(v5 + 58) + 1) <= *(uint32_t *)(v5 + 4)
      || FT_GlyphLoader_CheckPoints(v5, 1, 0) == 0 )
    {
      v6 = *(uint32_t *)(v2 + 20);
      if ( *(uint8_t *)(v2 + 65) != 0 )
      {
        v7 = *(int16_t *)(v6 + 2);
        v8 = (int *)(*(uint32_t *)(v6 + 4) + 8 * v7);
        v9 = (uint8_t *)(*(uint32_t *)(v6 + 8) + v7);
        *v8 = v27 >> 10;
        v8[1] = v28 >> 10;
        *v9 = 1;
      }
      ++*(uint16_t *)(v6 + 2);
    }
  }
LABEL_8:
  v10 = *(uint32_t *)(v2 + 12);
  if ( (unsigned int)(*(int16_t *)(v10 + 22) + *(int16_t *)(v10 + 58) + 3) > *(uint32_t *)(v10 + 4) )
    FT_GlyphLoader_CheckPoints(v10, 3, 0);
  v29 = a2[3];
  v11 = *(uint32_t *)(v2 + 20);
  if ( *(uint8_t *)(v2 + 65) != 0 )
  {
    v12 = *(int16_t *)(v11 + 2);
    v13 = (int *)(*(uint32_t *)(v11 + 4) + 8 * v12);
    v14 = (uint8_t *)(*(uint32_t *)(v11 + 8) + v12);
    *v13 = a2[2] >> 10;
    v13[1] = v29 >> 10;
    *v14 = 2;
  }
  ++*(uint16_t *)(v11 + 2);
  v30 = a2[5];
  v15 = *(uint32_t *)(v2 + 20);
  if ( *(uint8_t *)(v2 + 65) != 0 )
  {
    v16 = *(int16_t *)(v15 + 2);
    v17 = (int *)(*(uint32_t *)(v15 + 4) + 8 * v16);
    v18 = (uint8_t *)(*(uint32_t *)(v15 + 8) + v16);
    *v17 = a2[4] >> 10;
    v17[1] = v30 >> 10;
    *v18 = 2;
  }
  ++*(uint16_t *)(v15 + 2);
  v19 = a2[7];
  result = *(uint32_t *)(v2 + 20);
  if ( *(uint8_t *)(v2 + 65) != 0 )
  {
    v21 = *(int16_t *)(result + 2);
    v22 = 8 * v21;
    v23 = (uint8_t *)(*(uint32_t *)(result + 8) + v21);
    v24 = (int *)(*(uint32_t *)(result + 4) + v22);
    *v24 = a2[6] >> 10;
    v24[1] = v19 >> 10;
    *v23 = 1;
  }
  ++*(uint16_t *)(result + 2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1212C40  (binary VA: 0x1212c40)
// Original: sub_1212C40
// ----------------------------------------------------------------------------
int sub_1212C40(int *a1, int a2)
{
  int (**v2)(int);
  int Module;
  int i;
  int v5;
  int v6;
  int v7;
  int v8;
  int v10;
  int v11;
  int v12;
  uint32_t *v13;

  a1[11] = a2;
  FT_Select_Metrics(*a1, a2);
  v2 = *(int (***)(int))(*(uint32_t *)(*a1 + 656) + 2952);
  Module = FT_Get_Module(*(uint32_t *)(*(uint32_t *)(*a1 + 96) + 4), "pshinter");
  if ( Module != 0 && v2 != nullptr && *v2 != nullptr )
  {
    v11 = (*v2)(Module);
    if ( v11 != 0 )
    {
      v13 = (uint32_t *)a1[10];
      v12 = *(uint32_t *)(*a1 + 656);
      v10 = *(uint32_t *)(v12 + 1392);
      (*(void (**)(uint32_t, int, int, uint32_t, uint32_t))(v11 + 4))(*v13, a1[4], a1[5], 0, 0);
      for ( i = *(uint32_t *)(v12 + 1896); i != 0; --i )
      {
        v7 = *(uint32_t *)(v12 + 4 * i + 1896);
        v8 = *(uint32_t *)(v7 + 68);
        if ( v10 == v8 )
        {
          v5 = a1[4];
          v6 = a1[5];
        }
        else
        {
          v5 = FT_MulDiv(a1[4], v10, *(uint32_t *)(v7 + 68));
          v6 = FT_MulDiv(a1[5], v10, v8);
        }
        (*(void (**)(uint32_t, int, int, uint32_t, uint32_t))(v11 + 4))(v13[i], v5, v6, 0, 0);
      }
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_1212DC0  (binary VA: 0x1212dc0)
// Original: sub_1212DC0
// ----------------------------------------------------------------------------
int sub_1212DC0(int *a1, int *a2)
{
  int v2;
  int (**v3)(int);
  int Module;
  int i;
  int v6;
  int v7;
  int v8;
  int v9;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef uint32_t *_g4_t_v14;
  typedef int _g4_t_v15[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v11)) > _g4_s0 ? (12u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v12)) > _g4_s1 ? (20u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v13)) > _g4_s2 ? (24u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v14)) > _g4_s3 ? (28u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v15)) > _g4_s4 ? (44u + sizeof(_g4_t_v15)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 20u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 24u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 28u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 44u);

  v2 = *a1;
  if ( (*(uint8_t *)(*a1 + 8) & 2) != 0 )
  {
    if ( (*(int (**)(int, int *, int *))(*(uint32_t *)(v2 + 532) + 104))(v2, a2, v15) == 0 )
      return sub_1212C40(a1, v15[0]);
    a1[11] = -1;
    v2 = *a1;
  }
  FT_Request_Metrics(v2, a2);
  v3 = *(int (***)(int))(*(uint32_t *)(*a1 + 656) + 2952);
  Module = FT_Get_Module(*(uint32_t *)(*(uint32_t *)(*a1 + 96) + 4), "pshinter");
  if ( Module != 0 && v3 != nullptr && *v3 != nullptr )
  {
    v12 = (*v3)(Module);
    if ( v12 != 0 )
    {
      v14 = (uint32_t *)a1[10];
      v13 = *(uint32_t *)(*a1 + 656);
      v11 = *(uint32_t *)(v13 + 1392);
      (*(void (**)(uint32_t, int, int, uint32_t, uint32_t))(v12 + 4))(*v14, a1[4], a1[5], 0, 0);
      for ( i = *(uint32_t *)(v13 + 1896); i != 0; --i )
      {
        v8 = *(uint32_t *)(v13 + 4 * i + 1896);
        v9 = *(uint32_t *)(v8 + 68);
        if ( v11 == v9 )
        {
          v6 = a1[4];
          v7 = a1[5];
        }
        else
        {
          v6 = FT_MulDiv(a1[4], v11, *(uint32_t *)(v8 + 68));
          v7 = FT_MulDiv(a1[5], v11, v9);
        }
        (*(void (**)(uint32_t, int, int, uint32_t, uint32_t))(v12 + 4))(v14[i], v6, v7, 0, 0);
      }
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_1212F90  (binary VA: 0x1212f90)
// Original: sub_1212F90
// ----------------------------------------------------------------------------
int sub_1212F90(uint8_t **a1, int a2)
{
  uint8_t *v2;
  uint8_t v3; // si
  unsigned int v4;
  int v5;
  int v6;
  uint8_t *v7;
  int result;

  v2 = *a1;
  v3 = **a1;
  if ( v3 == 30 )
    return sub_1211530(v2, (unsigned int)(uintptr_t)(a1[1]), a2, nullptr);
  v4 = (unsigned int)(uintptr_t)(a1[1]);
  v5 = v3;
  if ( v3 == 28 )
  {
    v6 = 0;
    if ( v4 >= (unsigned int)(uintptr_t)(v2 + 3) )
      v6 = (int16_t)__builtin_bswap16(*(uint16_t *)(v2 + 1));
  }
  else if ( v3 == 29 )
  {
    v6 = 0;
    if ( v4 >= (unsigned int)(uintptr_t)(v2 + 5) )
      v6 = __builtin_bswap32(*(uint32_t *)(v2 + 1));
  }
  else
  {
    v6 = v3 - 139;
    if ( v5 > 246 )
    {
      v6 = 0;
      v7 = v2 + 2;
      if ( v5 > 250 )
      {
        if ( v4 >= (unsigned int)(uintptr_t)(v7) )
        {
          LOWORD(v6) = 251;
          v6 = ((v6 - v5) << 8) - v2[1] - 108;
        }
      }
      else if ( v4 >= (unsigned int)(uintptr_t)(v7) )
      {
        v6 = ((v5 - 247) << 8) + v2[1] + 108;
      }
    }
  }
  if ( a2 != 0 )
    v6 *= dword_1CD79C0[a2];
  result = 0x7FFFFFFF;
  if ( v6 <= 0x7FFF )
  {
    result = -2147483647;
    if ( v6 >= -32767 )
      return v6 << 16;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_12130F0  (binary VA: 0x12130f0)
// Original: sub_12130F0
// ----------------------------------------------------------------------------
int sub_12130F0(uint8_t **a1)
{
  uint8_t *v1;
  uint8_t v2;
  unsigned int v3;
  int result;
  uint8_t *v5;

  v1 = *a1;
  v2 = **a1;
  if ( v2 == 30 )
    return sub_1211530(*a1, (unsigned int)(uintptr_t)(a1[1]), 0, nullptr) >> 16;
  v3 = (unsigned int)(uintptr_t)(a1[1]);
  if ( v2 == 28 )
  {
    result = 0;
    if ( v3 >= (unsigned int)(uintptr_t)(v1 + 3) )
      return (int16_t)__builtin_bswap16(*(uint16_t *)(v1 + 1));
  }
  else if ( v2 == 29 )
  {
    result = 0;
    if ( v3 >= (unsigned int)(uintptr_t)(v1 + 5) )
      return __builtin_bswap32(*(uint32_t *)(v1 + 1));
  }
  else
  {
    result = v2 - 139;
    if ( v2 > 0xF6u )
    {
      result = 0;
      v5 = v1 + 2;
      if ( v2 > 0xFAu )
      {
        if ( v3 >= (unsigned int)(uintptr_t)(v5) )
        {
          LOBYTE(result) = -5;
          return ((result - v2) << 8) - v1[1] - 108;
        }
      }
      else if ( v3 >= (unsigned int)(uintptr_t)(v5) )
      {
        return ((v2 - 247) << 8) + v1[1] + 108;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_12131E0  (binary VA: 0x12131e0)
// Original: sub_12131E0
// ----------------------------------------------------------------------------
int sub_12131E0(uint32_t *a1)
{
  int (**v1)(int);
  int Module;
  int result;
  unsigned int v4;
  int v5;
  unsigned int v6;
  __m128i v7;
  __m128i v8;
  __m128i v9;
  __m128i v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  unsigned int i;
  char *v17;
  int v18;
  unsigned int v19;
  int v20;
  __m128i v21;
  __m128i v22;
  __m128i v23;
  __m128i v24;
  int v25;
  unsigned int v26;
  unsigned int v27;
  unsigned int j;
  char *v29;
  int v30;
  unsigned int v31;
  int v32;
  __m128i v33;
  __m128i v34;
  __m128i v35;
  __m128i v36;
  int v37;
  unsigned int v38;
  unsigned int v39;
  unsigned int k;
  char *v41;
  int v42;
  unsigned int v43;
  int v44;
  __m128i v45;
  __m128i v46;
  __m128i v47;
  __m128i v48;
  int v49;
  unsigned int v50;
  uint8_t v51;
  unsigned int v52;
  int v53;
  unsigned int v54;
  __m128i v55;
  __m128i v56;
  __m128i v57;
  __m128i v58;
  unsigned int v59;
  unsigned int v60;
  unsigned int v61;
  int v62;
  unsigned int v63;
  unsigned int m;
  char *v65;
  int v66;
  unsigned int v67;
  int v68;
  __m128i v69;
  __m128i v70;
  __m128i v71;
  __m128i v72;
  int v73;
  unsigned int v74;
  int v75;
  int v76;
  uint8_t v77;
  unsigned int v78;
  int v79;
  unsigned int v80;
  __m128i v81;
  __m128i v82;
  __m128i v83;
  __m128i v84;
  unsigned int v85;
  unsigned int v86;
  unsigned int v87;
  int v88;
  unsigned int v89;
  unsigned int n;
  char *v91;
  int v92;
  unsigned int v93;
  int v94;
  __m128i v95;
  __m128i v96;
  __m128i v97;
  __m128i v98;
  int v99;
  unsigned int v100;
  unsigned int v101;
  unsigned int ii;
  char *v103;
  int v104;
  unsigned int v105;
  int v106;
  __m128i v107;
  __m128i v108;
  __m128i v109;
  __m128i v110;
  int v111;
  unsigned int v112;
  unsigned int v113;
  unsigned int jj;
  char *v115;
  int v116;
  unsigned int v117;
  int v118;
  __m128i v119;
  __m128i v120;
  __m128i v121;
  __m128i v122;
  int v123;
  unsigned int v124;
  uint8_t v125;
  unsigned int v126;
  int v127;
  unsigned int v128;
  __m128i v129;
  __m128i v130;
  __m128i v131;
  __m128i v132;
  unsigned int v133;
  unsigned int v134;
  unsigned int v135;
  int v136;
  unsigned int v137;
  unsigned int kk;
  char *v139;
  int v140;
  unsigned int v141;
  int v142;
  __m128i v143;
  __m128i v144;
  __m128i v145;
  __m128i v146;
  int v147;
  unsigned int v148;
  int v149;
  uint32_t *v150;
  typedef char *_g4_t_v151;
  typedef int (**_g4_t_v152)(uint32_t, uint32_t *, char *);
  typedef int _g4_t_v153;
  typedef int _g4_t_v154;
  typedef unsigned int _g4_t_v155;
  typedef unsigned int _g4_t_v156;
  typedef unsigned int _g4_t_v157;
  typedef unsigned int _g4_t_v158;
  typedef int _g4_t_v159;
  typedef int _g4_t_v160;
  typedef int _g4_t_v161;
  typedef int _g4_t_v162;
  typedef int _g4_t_v163;
  typedef int _g4_t_v164;
  typedef int _g4_t_v165;
  typedef int _g4_t_v166;
  typedef int _g4_t_v167;
  typedef int _g4_t_v168;
  typedef int _g4_t_v169;
  typedef int _g4_t_v170;
  typedef int _g4_t_v171;
  typedef int _g4_t_v172;
  typedef int _g4_t_v173;
  typedef int _g4_t_v174;
  typedef int _g4_t_v175;
  typedef unsigned int _g4_t_v176;
  typedef unsigned int _g4_t_v177;
  typedef unsigned int _g4_t_v178;
  typedef unsigned int _g4_t_v179;
  typedef unsigned int _g4_t_v180;
  typedef unsigned int _g4_t_v181;
  typedef unsigned int _g4_t_v182;
  typedef unsigned int _g4_t_v183;
  typedef unsigned int _g4_t_v184;
  typedef int _g4_t_v185;
  typedef int _g4_t_v186;
  typedef unsigned int _g4_t_v187;
  typedef unsigned int _g4_t_v188;
  typedef unsigned int _g4_t_v189;
  typedef unsigned int _g4_t_v190;
  typedef unsigned int _g4_t_v191;
  typedef unsigned int _g4_t_v192;
  typedef unsigned int _g4_t_v193;
  typedef unsigned int _g4_t_v194;
  typedef unsigned int _g4_t_v195;
  typedef unsigned int _g4_t_v196;
  typedef int _g4_t_v197;
  typedef unsigned int _g4_t_v198;
  typedef unsigned int _g4_t_v199;
  typedef unsigned int _g4_t_v200;
  typedef unsigned int _g4_t_v201;
  typedef unsigned int _g4_t_v202;
  typedef int _g4_t_v203[4];
  typedef uint32_t _g4_t_v204[55];
  enum : size_t {
    _g4_s0 = 368u,
    _g4_s1 = (12u + sizeof(_g4_t_v151)) > _g4_s0 ? (12u + sizeof(_g4_t_v151)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v152)) > _g4_s1 ? (16u + sizeof(_g4_t_v152)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v153)) > _g4_s2 ? (20u + sizeof(_g4_t_v153)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v154)) > _g4_s3 ? (24u + sizeof(_g4_t_v154)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v155)) > _g4_s4 ? (28u + sizeof(_g4_t_v155)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v156)) > _g4_s5 ? (28u + sizeof(_g4_t_v156)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v157)) > _g4_s6 ? (28u + sizeof(_g4_t_v157)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v158)) > _g4_s7 ? (28u + sizeof(_g4_t_v158)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v159)) > _g4_s8 ? (28u + sizeof(_g4_t_v159)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v160)) > _g4_s9 ? (36u + sizeof(_g4_t_v160)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v161)) > _g4_s10 ? (36u + sizeof(_g4_t_v161)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v162)) > _g4_s11 ? (36u + sizeof(_g4_t_v162)) : _g4_s11,
    _g4_s13 = (36u + sizeof(_g4_t_v163)) > _g4_s12 ? (36u + sizeof(_g4_t_v163)) : _g4_s12,
    _g4_s14 = (40u + sizeof(_g4_t_v164)) > _g4_s13 ? (40u + sizeof(_g4_t_v164)) : _g4_s13,
    _g4_s15 = (40u + sizeof(_g4_t_v165)) > _g4_s14 ? (40u + sizeof(_g4_t_v165)) : _g4_s14,
    _g4_s16 = (40u + sizeof(_g4_t_v166)) > _g4_s15 ? (40u + sizeof(_g4_t_v166)) : _g4_s15,
    _g4_s17 = (40u + sizeof(_g4_t_v167)) > _g4_s16 ? (40u + sizeof(_g4_t_v167)) : _g4_s16,
    _g4_s18 = (40u + sizeof(_g4_t_v168)) > _g4_s17 ? (40u + sizeof(_g4_t_v168)) : _g4_s17,
    _g4_s19 = (40u + sizeof(_g4_t_v169)) > _g4_s18 ? (40u + sizeof(_g4_t_v169)) : _g4_s18,
    _g4_s20 = (40u + sizeof(_g4_t_v170)) > _g4_s19 ? (40u + sizeof(_g4_t_v170)) : _g4_s19,
    _g4_s21 = (40u + sizeof(_g4_t_v171)) > _g4_s20 ? (40u + sizeof(_g4_t_v171)) : _g4_s20,
    _g4_s22 = (44u + sizeof(_g4_t_v172)) > _g4_s21 ? (44u + sizeof(_g4_t_v172)) : _g4_s21,
    _g4_s23 = (44u + sizeof(_g4_t_v173)) > _g4_s22 ? (44u + sizeof(_g4_t_v173)) : _g4_s22,
    _g4_s24 = (44u + sizeof(_g4_t_v174)) > _g4_s23 ? (44u + sizeof(_g4_t_v174)) : _g4_s23,
    _g4_s25 = (44u + sizeof(_g4_t_v175)) > _g4_s24 ? (44u + sizeof(_g4_t_v175)) : _g4_s24,
    _g4_s26 = (44u + sizeof(_g4_t_v176)) > _g4_s25 ? (44u + sizeof(_g4_t_v176)) : _g4_s25,
    _g4_s27 = (44u + sizeof(_g4_t_v177)) > _g4_s26 ? (44u + sizeof(_g4_t_v177)) : _g4_s26,
    _g4_s28 = (44u + sizeof(_g4_t_v178)) > _g4_s27 ? (44u + sizeof(_g4_t_v178)) : _g4_s27,
    _g4_s29 = (44u + sizeof(_g4_t_v179)) > _g4_s28 ? (44u + sizeof(_g4_t_v179)) : _g4_s28,
    _g4_s30 = (48u + sizeof(_g4_t_v180)) > _g4_s29 ? (48u + sizeof(_g4_t_v180)) : _g4_s29,
    _g4_s31 = (48u + sizeof(_g4_t_v181)) > _g4_s30 ? (48u + sizeof(_g4_t_v181)) : _g4_s30,
    _g4_s32 = (48u + sizeof(_g4_t_v182)) > _g4_s31 ? (48u + sizeof(_g4_t_v182)) : _g4_s31,
    _g4_s33 = (48u + sizeof(_g4_t_v183)) > _g4_s32 ? (48u + sizeof(_g4_t_v183)) : _g4_s32,
    _g4_s34 = (48u + sizeof(_g4_t_v184)) > _g4_s33 ? (48u + sizeof(_g4_t_v184)) : _g4_s33,
    _g4_s35 = (48u + sizeof(_g4_t_v185)) > _g4_s34 ? (48u + sizeof(_g4_t_v185)) : _g4_s34,
    _g4_s36 = (48u + sizeof(_g4_t_v186)) > _g4_s35 ? (48u + sizeof(_g4_t_v186)) : _g4_s35,
    _g4_s37 = (48u + sizeof(_g4_t_v187)) > _g4_s36 ? (48u + sizeof(_g4_t_v187)) : _g4_s36,
    _g4_s38 = (48u + sizeof(_g4_t_v188)) > _g4_s37 ? (48u + sizeof(_g4_t_v188)) : _g4_s37,
    _g4_s39 = (48u + sizeof(_g4_t_v189)) > _g4_s38 ? (48u + sizeof(_g4_t_v189)) : _g4_s38,
    _g4_s40 = (48u + sizeof(_g4_t_v190)) > _g4_s39 ? (48u + sizeof(_g4_t_v190)) : _g4_s39,
    _g4_s41 = (48u + sizeof(_g4_t_v191)) > _g4_s40 ? (48u + sizeof(_g4_t_v191)) : _g4_s40,
    _g4_s42 = (52u + sizeof(_g4_t_v192)) > _g4_s41 ? (52u + sizeof(_g4_t_v192)) : _g4_s41,
    _g4_s43 = (52u + sizeof(_g4_t_v193)) > _g4_s42 ? (52u + sizeof(_g4_t_v193)) : _g4_s42,
    _g4_s44 = (52u + sizeof(_g4_t_v194)) > _g4_s43 ? (52u + sizeof(_g4_t_v194)) : _g4_s43,
    _g4_s45 = (52u + sizeof(_g4_t_v195)) > _g4_s44 ? (52u + sizeof(_g4_t_v195)) : _g4_s44,
    _g4_s46 = (52u + sizeof(_g4_t_v196)) > _g4_s45 ? (52u + sizeof(_g4_t_v196)) : _g4_s45,
    _g4_s47 = (52u + sizeof(_g4_t_v197)) > _g4_s46 ? (52u + sizeof(_g4_t_v197)) : _g4_s46,
    _g4_s48 = (56u + sizeof(_g4_t_v198)) > _g4_s47 ? (56u + sizeof(_g4_t_v198)) : _g4_s47,
    _g4_s49 = (56u + sizeof(_g4_t_v199)) > _g4_s48 ? (56u + sizeof(_g4_t_v199)) : _g4_s48,
    _g4_s50 = (56u + sizeof(_g4_t_v200)) > _g4_s49 ? (56u + sizeof(_g4_t_v200)) : _g4_s49,
    _g4_s51 = (56u + sizeof(_g4_t_v201)) > _g4_s50 ? (56u + sizeof(_g4_t_v201)) : _g4_s50,
    _g4_s52 = (56u + sizeof(_g4_t_v202)) > _g4_s51 ? (56u + sizeof(_g4_t_v202)) : _g4_s51,
    _g4_s53 = (64u + sizeof(_g4_t_v203)) > _g4_s52 ? (64u + sizeof(_g4_t_v203)) : _g4_s52,
    _g4_s54 = (80u + sizeof(_g4_t_v204)) > _g4_s53 ? (80u + sizeof(_g4_t_v204)) : _g4_s53
  };
  alignas(16) uint8_t _g4_sf[_g4_s54];
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 12u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 16u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 20u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 24u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 28u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 28u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 28u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 28u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 28u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 36u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 36u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 36u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 36u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 40u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 40u);
  _g4_t_v166 &v166 = *reinterpret_cast<_g4_t_v166 *>(_g4_sf + 40u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 40u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 40u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 40u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 40u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 40u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 44u);
  _g4_t_v173 &v173 = *reinterpret_cast<_g4_t_v173 *>(_g4_sf + 44u);
  _g4_t_v174 &v174 = *reinterpret_cast<_g4_t_v174 *>(_g4_sf + 44u);
  _g4_t_v175 &v175 = *reinterpret_cast<_g4_t_v175 *>(_g4_sf + 44u);
  _g4_t_v176 &v176 = *reinterpret_cast<_g4_t_v176 *>(_g4_sf + 44u);
  _g4_t_v177 &v177 = *reinterpret_cast<_g4_t_v177 *>(_g4_sf + 44u);
  _g4_t_v178 &v178 = *reinterpret_cast<_g4_t_v178 *>(_g4_sf + 44u);
  _g4_t_v179 &v179 = *reinterpret_cast<_g4_t_v179 *>(_g4_sf + 44u);
  _g4_t_v180 &v180 = *reinterpret_cast<_g4_t_v180 *>(_g4_sf + 48u);
  _g4_t_v181 &v181 = *reinterpret_cast<_g4_t_v181 *>(_g4_sf + 48u);
  _g4_t_v182 &v182 = *reinterpret_cast<_g4_t_v182 *>(_g4_sf + 48u);
  _g4_t_v183 &v183 = *reinterpret_cast<_g4_t_v183 *>(_g4_sf + 48u);
  _g4_t_v184 &v184 = *reinterpret_cast<_g4_t_v184 *>(_g4_sf + 48u);
  _g4_t_v185 &v185 = *reinterpret_cast<_g4_t_v185 *>(_g4_sf + 48u);
  _g4_t_v186 &v186 = *reinterpret_cast<_g4_t_v186 *>(_g4_sf + 48u);
  _g4_t_v187 &v187 = *reinterpret_cast<_g4_t_v187 *>(_g4_sf + 48u);
  _g4_t_v188 &v188 = *reinterpret_cast<_g4_t_v188 *>(_g4_sf + 48u);
  _g4_t_v189 &v189 = *reinterpret_cast<_g4_t_v189 *>(_g4_sf + 48u);
  _g4_t_v190 &v190 = *reinterpret_cast<_g4_t_v190 *>(_g4_sf + 48u);
  _g4_t_v191 &v191 = *reinterpret_cast<_g4_t_v191 *>(_g4_sf + 48u);
  _g4_t_v192 &v192 = *reinterpret_cast<_g4_t_v192 *>(_g4_sf + 52u);
  _g4_t_v193 &v193 = *reinterpret_cast<_g4_t_v193 *>(_g4_sf + 52u);
  _g4_t_v194 &v194 = *reinterpret_cast<_g4_t_v194 *>(_g4_sf + 52u);
  _g4_t_v195 &v195 = *reinterpret_cast<_g4_t_v195 *>(_g4_sf + 52u);
  _g4_t_v196 &v196 = *reinterpret_cast<_g4_t_v196 *>(_g4_sf + 52u);
  _g4_t_v197 &v197 = *reinterpret_cast<_g4_t_v197 *>(_g4_sf + 52u);
  _g4_t_v198 &v198 = *reinterpret_cast<_g4_t_v198 *>(_g4_sf + 56u);
  _g4_t_v199 &v199 = *reinterpret_cast<_g4_t_v199 *>(_g4_sf + 56u);
  _g4_t_v200 &v200 = *reinterpret_cast<_g4_t_v200 *>(_g4_sf + 56u);
  _g4_t_v201 &v201 = *reinterpret_cast<_g4_t_v201 *>(_g4_sf + 56u);
  _g4_t_v202 &v202 = *reinterpret_cast<_g4_t_v202 *>(_g4_sf + 56u);
  _g4_t_v203 &v203 = *reinterpret_cast<_g4_t_v203 *>(_g4_sf + 64u);
  _g4_t_v204 &v204 = *reinterpret_cast<_g4_t_v204 *>(_g4_sf + 80u);

  v203[0] = 0;
  v1 = *(int (***)(int))(*(uint32_t *)(*a1 + 656) + 2952);
  Module = FT_Get_Module(*(uint32_t *)(*(uint32_t *)(*a1 + 96) + 4), "pshinter");
  if ( Module == 0
    || v1 == nullptr
    || *v1 == nullptr
    || (v152 = (int (**)(uint32_t, uint32_t *, char *))(*v1)(Module)) == nullptr )
  {
    v150 = a1;
    v153 = v203[0];
    goto LABEL_141;
  }
  v154 = *(uint32_t *)(*a1 + 656);
  v151 = (char *)ft_mem_alloc(*(uint32_t *)(*a1 + 100), 1028, v203);
  result = v203[0];
  if ( v203[0] != 0 )
    return result;
  memset(v204, 0, 0xC4u);
  LOBYTE(v204[2]) = *(uint8_t *)(v154 + 1500);
  v192 = LOBYTE(v204[2]);
  if ( LOBYTE(v204[2]) != 0 )
  {
    if ( 8 * (LOBYTE(v204[2]) >> 3) != 0
      && (v154 + 1504 > (unsigned int)(uintptr_t)(&v204[3]) + 2 * LOBYTE(v204[2])
       || (unsigned int)(uintptr_t)(&v204[3]) > v154 + 1504 + 4 * (unsigned int)LOBYTE(v204[2]))
      && LOBYTE(v204[2]) > 8u )
    {
      v4 = LOBYTE(v204[2]) >> 3;
      v5 = v154;
      v6 = 0;
      do
      {
        v7 = *(__m128i *)(v5 + 1520);
        v8 = *(__m128i *)(v5 + 1504);
        v9 = _mm_unpacklo_epi16(v8, v7);
        v10 = _mm_unpackhi_epi16(v8, v7);
        v11 = v6++;
        v5 += 32;
        *(__m128i *)&v204[4 * v11 + 3] = _mm_unpacklo_epi16(_mm_unpacklo_epi16(v9, v10), _mm_unpackhi_epi16(v9, v10));
      }
      while ( v4 > v6 );
      v12 = 8 * v4;
      if ( v192 == 8 * v4 )
        goto LABEL_15;
      v13 = v154 + 1500;
      v14 = v192;
    }
    else
    {
      v12 = 0;
      v14 = LOBYTE(v204[2]);
      v13 = v154 + 1500;
    }
    do
    {
      *((uint16_t *)&v204[3] + v12) = *(uint32_t *)(v13 + 4 * v12 + 4);
      ++v12;
    }
    while ( v14 > v12 );
  }
LABEL_15:
  BYTE1(v204[2]) = *(uint8_t *)(v154 + 1501);
  v180 = BYTE1(v204[2]);
  if ( BYTE1(v204[2]) != 0 )
  {
    v15 = 4;
    if ( BYTE1(v204[2]) <= 4u )
      v15 = BYTE1(v204[2]);
    for ( i = 0; i < v15; ++i )
      *((uint16_t *)&v204[10] + i) = *(uint32_t *)(v154 + 1500 + 4 * i + 60);
    if ( v180 != v15 )
    {
      v155 = v180 - v15;
      v193 = (v180 - v15) >> 3;
      v172 = 8 * v193;
      if ( 8 * v193 != 0 )
      {
        v17 = (char *)&v204[10] + 2 * v15;
        v18 = v154 + 4 * v15 + 1560;
        v19 = 0;
        v164 = v18;
        v20 = 0;
        do
        {
          v21 = *(__m128i *)(v164 + 2 * v20 + 16);
          v22 = *(__m128i *)(v164 + 2 * v20);
          v23 = _mm_unpacklo_epi16(v22, v21);
          v24 = _mm_unpackhi_epi16(v22, v21);
          ++v19;
          *(__m128i *)&v17[v20] = _mm_unpacklo_epi16(_mm_unpacklo_epi16(v23, v24), _mm_unpackhi_epi16(v23, v24));
          v20 += 16;
        }
        while ( v19 < v193 );
        i += v172;
        if ( v155 == v172 )
          goto LABEL_27;
        v25 = v154 + 1500;
        v26 = v180;
      }
      else
      {
        v26 = v180;
        v25 = v154 + 1500;
      }
      do
      {
        *((uint16_t *)&v204[10] + i) = *(uint32_t *)(v25 + 4 * i + 60);
        ++i;
      }
      while ( v26 > i );
    }
  }
LABEL_27:
  BYTE2(v204[2]) = *(uint8_t *)(v154 + 1502);
  v181 = BYTE2(v204[2]);
  if ( BYTE2(v204[2]) != 0 )
  {
    v27 = 2;
    if ( BYTE2(v204[2]) <= 2u )
      v27 = BYTE2(v204[2]);
    for ( j = 0; j < v27; ++j )
      *((uint16_t *)&v204[15] + j) = *(uint32_t *)(v154 + 1500 + 4 * j + 100);
    if ( v181 != v27 )
    {
      v156 = v181 - v27;
      v194 = (v181 - v27) >> 3;
      v173 = 8 * v194;
      if ( 8 * v194 != 0 )
      {
        v29 = (char *)&v204[15] + 2 * v27;
        v30 = v154 + 4 * v27 + 1600;
        v31 = 0;
        v165 = v30;
        v32 = 0;
        do
        {
          v33 = *(__m128i *)(v165 + 2 * v32 + 16);
          v34 = *(__m128i *)(v165 + 2 * v32);
          v35 = _mm_unpacklo_epi16(v34, v33);
          v36 = _mm_unpackhi_epi16(v34, v33);
          ++v31;
          *(__m128i *)&v29[v32] = _mm_unpacklo_epi16(_mm_unpacklo_epi16(v35, v36), _mm_unpackhi_epi16(v35, v36));
          v32 += 16;
        }
        while ( v31 < v194 );
        j += v173;
        if ( v156 == v173 )
          goto LABEL_39;
        v37 = v154 + 1500;
        v38 = v181;
      }
      else
      {
        v38 = v181;
        v37 = v154 + 1500;
      }
      do
      {
        *((uint16_t *)&v204[15] + j) = *(uint32_t *)(v37 + 4 * j + 100);
        ++j;
      }
      while ( v38 > j );
    }
  }
LABEL_39:
  HIBYTE(v204[2]) = *(uint8_t *)(v154 + 1503);
  v182 = HIBYTE(v204[2]);
  if ( HIBYTE(v204[2]) != 0 )
  {
    v39 = 4;
    if ( HIBYTE(v204[2]) <= 4u )
      v39 = HIBYTE(v204[2]);
    for ( k = 0; k < v39; ++k )
      *((uint16_t *)&v204[22] + k) = *(uint32_t *)(v154 + 1500 + 4 * k + 156);
    if ( v182 != v39 )
    {
      v157 = v182 - v39;
      v195 = (v182 - v39) >> 3;
      v174 = 8 * v195;
      if ( 8 * v195 == 0 )
      {
        v50 = v182;
        v49 = v154 + 1500;
        do
        {
LABEL_50:
          *((uint16_t *)&v204[22] + k) = *(uint32_t *)(v49 + 4 * k + 156);
          ++k;
        }
        while ( v50 > k );
        goto LABEL_51;
      }
      v41 = (char *)&v204[22] + 2 * v39;
      v42 = v154 + 4 * v39 + 1656;
      v43 = 0;
      v166 = v42;
      v44 = 0;
      do
      {
        v45 = *(__m128i *)(v166 + 2 * v44 + 16);
        v46 = *(__m128i *)(v166 + 2 * v44);
        v47 = _mm_unpacklo_epi16(v46, v45);
        v48 = _mm_unpackhi_epi16(v46, v45);
        ++v43;
        *(__m128i *)&v41[v44] = _mm_unpacklo_epi16(_mm_unpacklo_epi16(v47, v48), _mm_unpackhi_epi16(v47, v48));
        v44 += 16;
      }
      while ( v43 < v195 );
      k += v174;
      if ( v157 != v174 )
      {
        v49 = v154 + 1500;
        v50 = v182;
        goto LABEL_50;
      }
    }
  }
LABEL_51:
  v204[27] = *(uint32_t *)(v154 + 1696);
  v204[28] = *(uint32_t *)(v154 + 1700);
  v204[29] = *(uint32_t *)(v154 + 1704);
  LOWORD(v204[30]) = *(uint32_t *)(v154 + 1708);
  v51 = *(uint8_t *)(v154 + 1716);
  HIWORD(v204[30]) = *(uint32_t *)(v154 + 1712);
  LOBYTE(v204[31]) = v51;
  v183 = v51;
  if ( v51 != 0 )
  {
    v52 = v51 >> 3;
    if ( v51 > 7u && 8 * v52 != 0 )
    {
      v53 = v154;
      v54 = 0;
      do
      {
        v55 = *(__m128i *)(v53 + 1736);
        v56 = *(__m128i *)(v53 + 1720);
        v57 = _mm_unpacklo_epi16(v56, v55);
        v58 = _mm_unpackhi_epi16(v56, v55);
        v59 = v54++;
        v53 += 32;
        *(__m128i *)&v204[4 * v59 + 32] = _mm_unpacklo_epi16(_mm_unpacklo_epi16(v57, v58), _mm_unpackhi_epi16(v57, v58));
      }
      while ( v52 > v54 );
      v60 = 8 * v52;
      if ( v183 == 8 * v52 )
        goto LABEL_59;
      v61 = v183;
      v62 = v154 + 1500;
    }
    else
    {
      v60 = 0;
      v62 = v154 + 1500;
      v61 = v183;
    }
    do
    {
      *((uint16_t *)&v204[32] + v60) = *(uint32_t *)(v62 + 4 * v60 + 220);
      ++v60;
    }
    while ( v61 > v60 );
  }
LABEL_59:
  BYTE1(v204[31]) = *(uint8_t *)(v154 + 1717);
  v184 = BYTE1(v204[31]);
  if ( BYTE1(v204[31]) != 0 )
  {
    v63 = 3;
    if ( BYTE1(v204[31]) <= 3u )
      v63 = BYTE1(v204[31]);
    for ( m = 0; m < v63; ++m )
      *((uint16_t *)&v204[38] + m + 1) = *(uint32_t *)(v154 + 1500 + 4 * m + 272);
    if ( v184 != v63 )
    {
      v158 = v184 - v63;
      v196 = (v184 - v63) >> 3;
      v175 = 8 * v196;
      if ( 8 * v196 == 0 )
      {
        v74 = v184;
        v73 = v154 + 1500;
        do
        {
LABEL_70:
          *((uint16_t *)&v204[38] + m + 1) = *(uint32_t *)(v73 + 4 * m + 272);
          ++m;
        }
        while ( v74 > m );
        goto LABEL_71;
      }
      v65 = (char *)&v204[38] + 2 * v63 + 2;
      v66 = v154 + 4 * v63 + 1772;
      v67 = 0;
      v167 = v66;
      v68 = 0;
      do
      {
        v69 = *(__m128i *)(v167 + 2 * v68 + 16);
        v70 = *(__m128i *)(v167 + 2 * v68);
        v71 = _mm_unpacklo_epi16(v70, v69);
        v72 = _mm_unpackhi_epi16(v70, v69);
        ++v67;
        *(__m128i *)&v65[v68] = _mm_unpacklo_epi16(_mm_unpacklo_epi16(v71, v72), _mm_unpackhi_epi16(v71, v72));
        v68 += 16;
      }
      while ( v67 < v196 );
      m += v175;
      if ( v158 != v175 )
      {
        v73 = v154 + 1500;
        v74 = v184;
        goto LABEL_70;
      }
    }
  }
LABEL_71:
  BYTE2(v204[31]) = *(uint8_t *)(v154 + 1824);
  v204[46] = *(uint32_t *)(v154 + 1836);
  v204[1] = *(uint32_t *)(v154 + 1832);
  result = (*v152)(*(uint32_t *)(*a1 + 100), v204, v151);
  v153 = result;
  v203[0] = result;
  if ( result == 0 )
  {
    v159 = *(uint32_t *)(v154 + 1896);
    if ( v159 != 0 )
    {
      do
      {
        v75 = *(uint32_t *)(v154 + 4 * v159 + 1896);
        memset(v204, 0, 0xC4u);
        v197 = v75;
        v76 = v75;
        v77 = *(uint8_t *)(v75 + 176);
        LOBYTE(v204[2]) = v77;
        v198 = v77;
        if ( v77 != 0 )
        {
          v185 = v77 >> 3;
          if ( 8 * v185 != 0
            && (v76 + 180 > (unsigned int)(uintptr_t)(&v204[3]) + 2 * v77
             || (unsigned int)(uintptr_t)(&v204[3]) > v76 + 180 + 4 * (unsigned int)v77)
            && v77 > 8u )
          {
            v78 = v77 >> 3;
            v79 = v197;
            v80 = 0;
            v186 = 8 * v185;
            do
            {
              v81 = *(__m128i *)(v79 + 196);
              v82 = *(__m128i *)(v79 + 180);
              v83 = _mm_unpacklo_epi16(v82, v81);
              v84 = _mm_unpackhi_epi16(v82, v81);
              v85 = v80++;
              v79 += 32;
              *(__m128i *)&v204[4 * v85 + 3] = _mm_unpacklo_epi16(
                                                 _mm_unpacklo_epi16(v83, v84),
                                                 _mm_unpackhi_epi16(v83, v84));
            }
            while ( v78 > v80 );
            v86 = v186;
            if ( v198 == v186 )
              goto LABEL_81;
            v87 = v198;
            v88 = v197 + 176;
          }
          else
          {
            v86 = 0;
            v88 = v197 + 176;
            v87 = v198;
          }
          do
          {
            *((uint16_t *)&v204[3] + v86) = *(uint32_t *)(v88 + 4 * v86 + 4);
            ++v86;
          }
          while ( v87 > v86 );
        }
LABEL_81:
        BYTE1(v204[2]) = *(uint8_t *)(v197 + 177);
        v187 = BYTE1(v204[2]);
        if ( BYTE1(v204[2]) != 0 )
        {
          v89 = 4;
          if ( BYTE1(v204[2]) <= 4u )
            v89 = BYTE1(v204[2]);
          for ( n = 0; n < v89; ++n )
            *((uint16_t *)&v204[10] + n) = *(uint32_t *)(v197 + 176 + 4 * n + 60);
          if ( v187 != v89 )
          {
            v176 = v187 - v89;
            v199 = (v187 - v89) >> 3;
            v168 = 8 * v199;
            if ( 8 * v199 != 0 )
            {
              v91 = (char *)&v204[10] + 2 * v89;
              v92 = v197 + 4 * v89 + 236;
              v93 = 0;
              v160 = v92;
              v94 = 0;
              do
              {
                v95 = *(__m128i *)(v160 + 2 * v94 + 16);
                v96 = *(__m128i *)(v160 + 2 * v94);
                v97 = _mm_unpacklo_epi16(v96, v95);
                v98 = _mm_unpackhi_epi16(v96, v95);
                ++v93;
                *(__m128i *)&v91[v94] = _mm_unpacklo_epi16(_mm_unpacklo_epi16(v97, v98), _mm_unpackhi_epi16(v97, v98));
                v94 += 16;
              }
              while ( v93 < v199 );
              n += v168;
              if ( v176 == v168 )
                goto LABEL_93;
              v99 = v197 + 176;
              v100 = v187;
            }
            else
            {
              v100 = v187;
              v99 = v197 + 176;
            }
            do
            {
              *((uint16_t *)&v204[10] + n) = *(uint32_t *)(v99 + 4 * n + 60);
              ++n;
            }
            while ( v100 > n );
          }
        }
LABEL_93:
        BYTE2(v204[2]) = *(uint8_t *)(v197 + 178);
        v188 = BYTE2(v204[2]);
        if ( BYTE2(v204[2]) != 0 )
        {
          v101 = 2;
          if ( BYTE2(v204[2]) <= 2u )
            v101 = BYTE2(v204[2]);
          for ( ii = 0; ii < v101; ++ii )
            *((uint16_t *)&v204[15] + ii) = *(uint32_t *)(v197 + 176 + 4 * ii + 100);
          if ( v188 != v101 )
          {
            v177 = v188 - v101;
            v200 = (v188 - v101) >> 3;
            v169 = 8 * v200;
            if ( 8 * v200 != 0 )
            {
              v103 = (char *)&v204[15] + 2 * v101;
              v104 = v197 + 4 * v101 + 276;
              v105 = 0;
              v161 = v104;
              v106 = 0;
              do
              {
                v107 = *(__m128i *)(v161 + 2 * v106 + 16);
                v108 = *(__m128i *)(v161 + 2 * v106);
                v109 = _mm_unpacklo_epi16(v108, v107);
                v110 = _mm_unpackhi_epi16(v108, v107);
                ++v105;
                *(__m128i *)&v103[v106] = _mm_unpacklo_epi16(
                                            _mm_unpacklo_epi16(v109, v110),
                                            _mm_unpackhi_epi16(v109, v110));
                v106 += 16;
              }
              while ( v105 < v200 );
              ii += v169;
              if ( v177 == v169 )
                goto LABEL_105;
              v111 = v197 + 176;
              v112 = v188;
            }
            else
            {
              v112 = v188;
              v111 = v197 + 176;
            }
            do
            {
              *((uint16_t *)&v204[15] + ii) = *(uint32_t *)(v111 + 4 * ii + 100);
              ++ii;
            }
            while ( v112 > ii );
          }
        }
LABEL_105:
        HIBYTE(v204[2]) = *(uint8_t *)(v197 + 179);
        v189 = HIBYTE(v204[2]);
        if ( HIBYTE(v204[2]) != 0 )
        {
          v113 = 4;
          if ( HIBYTE(v204[2]) <= 4u )
            v113 = HIBYTE(v204[2]);
          for ( jj = 0; jj < v113; ++jj )
            *((uint16_t *)&v204[22] + jj) = *(uint32_t *)(v197 + 176 + 4 * jj + 156);
          if ( v189 != v113 )
          {
            v178 = v189 - v113;
            v201 = (v189 - v113) >> 3;
            v170 = 8 * v201;
            if ( 8 * v201 == 0 )
            {
              v124 = v189;
              v123 = v197 + 176;
              do
              {
LABEL_116:
                *((uint16_t *)&v204[22] + jj) = *(uint32_t *)(v123 + 4 * jj + 156);
                ++jj;
              }
              while ( v124 > jj );
              goto LABEL_117;
            }
            v115 = (char *)&v204[22] + 2 * v113;
            v116 = v197 + 4 * v113 + 332;
            v117 = 0;
            v162 = v116;
            v118 = 0;
            do
            {
              v119 = *(__m128i *)(v162 + 2 * v118 + 16);
              v120 = *(__m128i *)(v162 + 2 * v118);
              v121 = _mm_unpacklo_epi16(v120, v119);
              v122 = _mm_unpackhi_epi16(v120, v119);
              ++v117;
              *(__m128i *)&v115[v118] = _mm_unpacklo_epi16(
                                          _mm_unpacklo_epi16(v121, v122),
                                          _mm_unpackhi_epi16(v121, v122));
              v118 += 16;
            }
            while ( v117 < v201 );
            jj += v170;
            if ( v178 != v170 )
            {
              v123 = v197 + 176;
              v124 = v189;
              goto LABEL_116;
            }
          }
        }
LABEL_117:
        v204[27] = *(uint32_t *)(v197 + 372);
        v204[28] = *(uint32_t *)(v197 + 376);
        v204[29] = *(uint32_t *)(v197 + 380);
        LOWORD(v204[30]) = *(uint32_t *)(v197 + 384);
        v125 = *(uint8_t *)(v197 + 392);
        HIWORD(v204[30]) = *(uint32_t *)(v197 + 388);
        LOBYTE(v204[31]) = v125;
        v190 = v125;
        if ( v125 != 0 )
        {
          v126 = v125 >> 3;
          if ( v125 > 7u && 8 * v126 != 0 )
          {
            v127 = v197;
            v128 = 0;
            do
            {
              v129 = *(__m128i *)(v127 + 412);
              v130 = *(__m128i *)(v127 + 396);
              v131 = _mm_unpacklo_epi16(v130, v129);
              v132 = _mm_unpackhi_epi16(v130, v129);
              v133 = v128++;
              v127 += 32;
              *(__m128i *)&v204[4 * v133 + 32] = _mm_unpacklo_epi16(
                                                   _mm_unpacklo_epi16(v131, v132),
                                                   _mm_unpackhi_epi16(v131, v132));
            }
            while ( v126 > v128 );
            v134 = 8 * v126;
            if ( v190 == 8 * v126 )
              goto LABEL_125;
            v135 = v190;
            v136 = v197 + 176;
          }
          else
          {
            v134 = 0;
            v136 = v197 + 176;
            v135 = v190;
          }
          do
          {
            *((uint16_t *)&v204[32] + v134) = *(uint32_t *)(v136 + 4 * v134 + 220);
            ++v134;
          }
          while ( v135 > v134 );
        }
LABEL_125:
        BYTE1(v204[31]) = *(uint8_t *)(v197 + 393);
        v191 = BYTE1(v204[31]);
        if ( BYTE1(v204[31]) == 0 )
          goto LABEL_137;
        v137 = 3;
        if ( BYTE1(v204[31]) <= 3u )
          v137 = BYTE1(v204[31]);
        for ( kk = 0; kk < v137; ++kk )
          *((uint16_t *)&v204[38] + kk + 1) = *(uint32_t *)(v197 + 176 + 4 * kk + 272);
        if ( v191 == v137 )
          goto LABEL_137;
        v179 = v191 - v137;
        v202 = (v191 - v137) >> 3;
        v171 = 8 * v202;
        if ( 8 * v202 != 0 )
        {
          v139 = (char *)&v204[38] + 2 * v137 + 2;
          v140 = v197 + 4 * v137 + 448;
          v141 = 0;
          v163 = v140;
          v142 = 0;
          do
          {
            v143 = *(__m128i *)(v163 + 2 * v142 + 16);
            v144 = *(__m128i *)(v163 + 2 * v142);
            v145 = _mm_unpacklo_epi16(v144, v143);
            v146 = _mm_unpackhi_epi16(v144, v143);
            ++v141;
            *(__m128i *)&v139[v142] = _mm_unpacklo_epi16(_mm_unpacklo_epi16(v145, v146), _mm_unpackhi_epi16(v145, v146));
            v142 += 16;
          }
          while ( v141 < v202 );
          kk += v171;
          if ( v179 == v171 )
            goto LABEL_137;
          v147 = v197 + 176;
          v148 = v191;
        }
        else
        {
          v148 = v191;
          v147 = v197 + 176;
        }
        do
        {
          *((uint16_t *)&v204[38] + kk + 1) = *(uint32_t *)(v147 + 4 * kk + 272);
          ++kk;
        }
        while ( v148 > kk );
LABEL_137:
        v149 = v159 - 1;
        BYTE2(v204[31]) = *(uint8_t *)(v197 + 500);
        v204[46] = *(uint32_t *)(v197 + 512);
        v204[1] = *(uint32_t *)(v197 + 508);
        result = (*v152)(*(uint32_t *)(*a1 + 100), v204, &v151[4 * v159]);
        v203[0] = result;
        if ( result != 0 )
          return result;
        --v159;
      }
      while ( v149 != 0 );
    }
    v150 = a1;
    a1[10] = (uint32_t)(uintptr_t)(v151);
LABEL_141:
    v150[11] = -1;
    return v153;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_12140F0  (binary VA: 0x12140f0)
// Original: sub_12140F0
// ----------------------------------------------------------------------------
void sub_12140F0(uint32_t *a1)
{
  uint32_t *v1;
  int v2;
  uint32_t *v3;
  int v4;
  int v5;
  uint16_t *v6;
  unsigned int v7;
  uint16_t *v8;
  int v9;
  int v10;
  uint16_t *v11;
  unsigned int v12;
  uint16_t *v13;
  int v14;
  int v15;
  uint16_t *v16;
  unsigned int v17;
  uint16_t *v18;
  int v19;
  int v20;
  uint16_t *v21;
  unsigned int v22;
  uint16_t *v23;
  int *v24;
  unsigned int v25;
  int v26;
  uint16_t *v27;
  int *v28;
  int v29;
  int v30;
  uint16_t *v31;
  unsigned int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  uint16_t *v38;
  unsigned int v39;
  uint16_t *v40;
  uint32_t *v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  void (*v48)(uint32_t);
  int v49;
  uint32_t *v50;
  int v51;
  int v52;

  if ( a1 == nullptr )
    return;
  v52 = a1[25];
  v1 = a1;
  v2 = a1[133];
  if ( v2 != 0 )
  {
    (*(void (**)(uint32_t *))(v2 + 12))(a1);
    v1 = a1;
  }
  v3 = (uint32_t *)v1[164];
  v50 = v3;
  if ( v3 == nullptr )
    return;
  v51 = v3[1];
  v4 = v3[21];
  if ( v4 != 0 )
  {
    v5 = *(uint32_t *)(v4 + 28);
    if ( v3[28] != 0 )
      FT_Stream_ReleaseFrame(v3[21], v3 + 28);
    ft_mem_free(v5, v50[27]);
    v6 = (uint16_t *)(v50 + 21);
    v50[27] = 0;
    v7 = 32;
    if ( ((unsigned int)(uintptr_t)(v50 + 21) & 1) != 0 )
    {
      v6 = (uint16_t *)((char *)v50 + 85);
      *((uint8_t *)v50 + 84) = 0;
      v7 = 31;
    }
    if ( ((uint8_t)(uintptr_t)(v6) & 2) != 0 )
    {
      *v6 = 0;
      v7 -= 2;
      ++v6;
    }
    memset(v6, 0, 4 * (v7 >> 2));
    v8 = &v6[2 * (v7 >> 2)];
    if ( (v7 & 2) == 0 )
    {
      if ( (v7 & 1) == 0 )
        goto LABEL_14;
      goto LABEL_83;
    }
    *v8++ = 0;
    if ( (v7 & 1) != 0 )
LABEL_83:
      *(uint8_t *)v8 = 0;
  }
LABEL_14:
  v9 = v50[302];
  if ( v9 == 0 )
    goto LABEL_23;
  v10 = *(uint32_t *)(v9 + 28);
  if ( v50[309] != 0 )
    FT_Stream_ReleaseFrame(v50[302], v50 + 309);
  ft_mem_free(v10, v50[308]);
  v11 = (uint16_t *)(v50 + 302);
  v50[308] = 0;
  v12 = 32;
  if ( ((unsigned int)(uintptr_t)(v50 + 302) & 1) != 0 )
  {
    v11 = (uint16_t *)((char *)v50 + 1209);
    *((uint8_t *)v50 + 1208) = 0;
    v12 = 31;
  }
  if ( ((uint8_t)(uintptr_t)(v11) & 2) != 0 )
  {
    *v11 = 0;
    v12 -= 2;
    ++v11;
  }
  memset(v11, 0, 4 * (v12 >> 2));
  v13 = &v11[2 * (v12 >> 2)];
  if ( (v12 & 2) == 0 )
  {
    if ( (v12 & 1) == 0 )
      goto LABEL_23;
    goto LABEL_76;
  }
  *v13++ = 0;
  if ( (v12 & 1) != 0 )
LABEL_76:
    *(uint8_t *)v13 = 0;
LABEL_23:
  v14 = v50[5];
  if ( v14 != 0 )
  {
    v15 = *(uint32_t *)(v14 + 28);
    if ( v50[12] != 0 )
      FT_Stream_ReleaseFrame(v50[5], v50 + 12);
    ft_mem_free(v15, v50[11]);
    v16 = (uint16_t *)(v50 + 5);
    v50[11] = 0;
    v17 = 32;
    if ( ((unsigned int)(uintptr_t)(v50 + 5) & 1) != 0 )
    {
      v16 = (uint16_t *)((char *)v50 + 21);
      *((uint8_t *)v50 + 20) = 0;
      v17 = 31;
    }
    if ( ((uint8_t)(uintptr_t)(v16) & 2) != 0 )
    {
      *v16 = 0;
      v17 -= 2;
      ++v16;
    }
    memset(v16, 0, 4 * (v17 >> 2));
    v18 = &v16[2 * (v17 >> 2)];
    if ( (v17 & 2) != 0 )
    {
      *v18++ = 0;
      if ( (v17 & 1) == 0 )
        goto LABEL_32;
    }
    else if ( (v17 & 1) == 0 )
    {
      goto LABEL_32;
    }
    *(uint8_t *)v18 = 0;
  }
LABEL_32:
  v19 = v50[294];
  if ( v19 == 0 )
    goto LABEL_41;
  v20 = *(uint32_t *)(v19 + 28);
  if ( v50[301] != 0 )
    FT_Stream_ReleaseFrame(v50[294], v50 + 301);
  ft_mem_free(v20, v50[300]);
  v21 = (uint16_t *)(v50 + 294);
  v50[300] = 0;
  v22 = 32;
  if ( ((unsigned int)(uintptr_t)(v50 + 294) & 1) != 0 )
  {
    v21 = (uint16_t *)((char *)v50 + 1177);
    *((uint8_t *)v50 + 1176) = 0;
    v22 = 31;
  }
  if ( ((uint8_t)(uintptr_t)(v21) & 2) != 0 )
  {
    *v21 = 0;
    v22 -= 2;
    ++v21;
  }
  memset(v21, 0, 4 * (v22 >> 2));
  v23 = &v21[2 * (v22 >> 2)];
  if ( (v22 & 2) != 0 )
  {
    *v23++ = 0;
    if ( (v22 & 1) == 0 )
    {
LABEL_41:
      v24 = (int *)(v50);
      v25 = v50[474];
      if ( v25 == 0 )
        goto LABEL_58;
      goto LABEL_42;
    }
  }
  else if ( (v22 & 1) == 0 )
  {
    goto LABEL_41;
  }
  *(uint8_t *)v23 = 0;
  v24 = (int *)(v50);
  v25 = v50[474];
  if ( v25 != 0 )
  {
LABEL_42:
    v26 = 0;
    while ( 1 )
    {
      v28 = (int *)v50[v26 + 475];
      if ( v28 != nullptr )
      {
        v29 = v28[134];
        if ( v29 != 0 )
          break;
LABEL_48:
        ft_mem_free(v51, v28[142]);
        v28[142] = 0;
        v25 = v50[474];
      }
      if ( ++v26 >= v25 )
      {
        ft_mem_free(v51, v50[475]);
        v24 = (int *)(v50);
        v50[475] = 0;
        goto LABEL_58;
      }
    }
    v30 = *(uint32_t *)(v29 + 28);
    if ( v28[141] != 0 )
      FT_Stream_ReleaseFrame(v28[134], v28 + 141);
    v49 = v30;
    v31 = (uint16_t *)(v28 + 134);
    ft_mem_free(v49, v28[140]);
    v28[140] = 0;
    v32 = 32;
    if ( ((unsigned int)(uintptr_t)(v28 + 134) & 1) != 0 )
    {
      v31 = (uint16_t *)((char *)v28 + 537);
      *((uint8_t *)v28 + 536) = 0;
      LOBYTE(v32) = 31;
      if ( (((unsigned int)(uintptr_t)(v28) + 537) & 2) != 0 )
        goto LABEL_56;
    }
    else if ( ((uint8_t)(uintptr_t)(v31) & 2) != 0 )
    {
LABEL_56:
      *v31 = 0;
      v32 -= 2;
      ++v31;
    }
    memset(v31, 0, 4 * (v32 >> 2));
    v27 = &v31[2 * (v32 >> 2)];
    if ( (v32 & 2) != 0 )
      *v27++ = 0;
    if ( (v32 & 1) != 0 )
      *(uint8_t *)v27 = 0;
    goto LABEL_48;
  }
LABEL_58:
  v33 = *v24;
  v24[29] = 0;
  v24[30] = 0;
  v24[31] = 0;
  v34 = *(uint32_t *)(v33 + 28);
  ft_mem_free(v34, v24[291]);
  v35 = v50[290];
  v50[291] = 0;
  v50[292] = 0;
  ft_mem_free(v34, v35);
  v36 = v50[465];
  v50[290] = 0;
  v50[288] = 0;
  v50[289] = 0;
  if ( v36 != 0 )
  {
    v37 = *(uint32_t *)(v36 + 28);
    if ( v50[472] != 0 )
      FT_Stream_ReleaseFrame(v36, v50 + 472);
    ft_mem_free(v37, v50[471]);
    v38 = (uint16_t *)(v50 + 465);
    v50[471] = 0;
    v39 = 32;
    if ( ((unsigned int)(uintptr_t)(v50 + 465) & 1) != 0 )
    {
      v38 = (uint16_t *)((char *)v50 + 1861);
      *((uint8_t *)v50 + 1860) = 0;
      v39 = 31;
    }
    if ( ((uint8_t)(uintptr_t)(v38) & 2) != 0 )
    {
      *v38 = 0;
      v39 -= 2;
      ++v38;
    }
    memset(v38, 0, 4 * (v39 >> 2));
    v40 = &v38[2 * (v39 >> 2)];
    if ( (v39 & 2) != 0 )
      *v40++ = 0;
    if ( (v39 & 1) != 0 )
      *(uint8_t *)v40 = 0;
  }
  ft_mem_free(v51, v50[473]);
  v41 = v50;
  v42 = v50[733];
  v50[473] = 0;
  if ( v42 != 0 )
  {
    FT_Stream_ReleaseFrame(*v50, v50 + 733);
    v41 = v50;
  }
  v43 = v41[740];
  v41[734] = 0;
  *((uint8_t *)v41 + 2924) = 0;
  v41[732] = 0;
  ft_mem_free(v51, v43);
  v44 = v50[326];
  v50[740] = 0;
  ft_mem_free(v51, v44);
  v45 = v50[327];
  v50[326] = 0;
  ft_mem_free(v51, v45);
  v46 = v50[329];
  v50[327] = 0;
  ft_mem_free(v51, v46);
  v47 = v50[330];
  v50[329] = 0;
  ft_mem_free(v51, v47);
  v48 = (void (*)(uint32_t))v50[744];
  v50[330] = 0;
  if ( v48 != nullptr )
  {
    v48(v50[743]);
    ft_mem_free(v51, v50[743]);
    v50[743] = 0;
  }
  ft_mem_free(v52, a1[164]);
  a1[164] = 0;
}

// ----------------------------------------------------------------------------
// Function: sub_12148A0  (binary VA: 0x12148a0)
// Original: sub_12148A0
// ----------------------------------------------------------------------------
int sub_12148A0(int a1, int a2)
{
  uint32_t *v2;
  unsigned int v3;
  int result;
  unsigned int v5;
  int v6;

  v2 = *(uint32_t **)(a1 + 656);
  v3 = *(uint16_t *)(v2[290] + 2 * a2);
  result = 0;
  if ( v3 != 0xFFFF )
  {
    if ( v3 <= 0x186 )
    {
      v6 = v2[739];
      if ( v6 != 0 )
        return (*(int (**)(unsigned int))(v6 + 20))(v3);
    }
    else
    {
      v5 = v3 - 391;
      if ( v5 < v2[328] )
        return *(uint32_t *)(v2[329] + 4 * v5);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1214910  (binary VA: 0x1214910)
// Original: sub_1214910
// ----------------------------------------------------------------------------
int sub_1214910(int a1, int a2, uint8_t *a3, unsigned int a4)
{
  uint32_t *v4;
  int result;
  int v6;
  unsigned int v7;
  uint8_t *v8;
  unsigned int v9;

  v4 = *(uint32_t **)(a1 + 656);
  result = 11;
  v6 = v4[739];
  if ( v6 != 0 )
  {
    v7 = *(uint16_t *)(v4[290] + 2 * a2);
    result = 0;
    if ( v7 != 0xFFFF )
    {
      if ( v7 > 0x186 )
      {
        v9 = v7 - 391;
        if ( v9 >= v4[328] )
          return result;
        v8 = *(uint8_t **)(v4[329] + 4 * v9);
      }
      else
      {
        v8 = (uint8_t *)(*(int (**)(uint32_t))(v6 + 20))(*(uint16_t *)(v4[290] + 2 * a2));
      }
      if ( v8 != nullptr )
        ft_mem_strcpyn(a3, v8, a4);
      return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_12149C0  (binary VA: 0x12149c0)
// Original: sub_12149C0
// ----------------------------------------------------------------------------
int sub_12149C0(int a1)
{
  int v1;
  int result;
  int16_t v3;
  int16_t v4;
  int v5;
  int v6;
  uint32_t *v7;

  v1 = *(uint32_t *)(a1 + 28);
  result = *(uint32_t *)(v1 + 20);
  if ( result != 0 )
  {
    v3 = *(uint16_t *)result;
    v6 = 0;
    if ( *(int16_t *)result > 1 )
      v6 = *(int16_t *)(*(uint32_t *)(result + 12) + 2 * v3 - 4) + 1;
    v4 = *(uint16_t *)(result + 2);
    if ( v4 > 1 )
    {
      v5 = *(uint32_t *)(result + 4);
      v7 = (uint32_t *)(v5 + 8 * v6);
      if ( *v7 == *(uint32_t *)(v5 + 8 * v4 - 8)
        && v7[1] == *(uint32_t *)(v5 + 8 * v4 - 8 + 4)
        && *(uint8_t *)(*(uint32_t *)(result + 8) + v4 - 1) == 1 )
      {
        *(uint16_t *)(result + 2) = --v4;
      }
    }
    if ( v3 > 0 )
    {
      if ( v6 == v4 - 1 )
      {
        *(uint16_t *)result = v3 - 1;
        *(uint16_t *)(result + 2) = v4 - 1;
      }
      else
      {
        result = *(uint32_t *)(result + 12);
        *(uint16_t *)(result + 2 * v3 - 2) = v4 - 1;
      }
    }
  }
  *(uint8_t *)(v1 + 64) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1214AB0  (binary VA: 0x1214ab0)
// Original: sub_1214AB0
// ----------------------------------------------------------------------------
int * sub_1214AB0(int *a1, uint32_t *a2, int a3, int a4, int a5, char a6)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1214ab0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: sub_1215E40  (binary VA: 0x1215e40)
// Original: sub_1215E40
// ----------------------------------------------------------------------------
unsigned int sub_1215E40(int *a1, int a2, uint32_t *a3, int a4, int a5)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1215e40)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_12160A0  (binary VA: 0x12160a0)
// Original: sub_12160A0
// ----------------------------------------------------------------------------
unsigned int sub_12160A0(int *a1, int a2, int *a3, unsigned int a4, int a5, char a6)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_12160a0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: sub_1216720  (binary VA: 0x1216720)
// Original: sub_1216720
// ----------------------------------------------------------------------------
int sub_1216720(int a1, int *a2)
{
  int v2;
  bool v3;
  int16_t *v4;
  int v5;
  int v6;
  int v7;
  int *v8;
  uint8_t *v9;
  int v10;
  int v11;
  int v12;
  int result;
  int v14;
  int v15;
  uint8_t *v16;
  int *v17;
  int v18;
  int16_t v19;
  int v20;
  int v21;

  v2 = *(uint32_t *)(a1 + 28);
  if ( *(uint8_t *)(v2 + 64) == 0 )
  {
    v3 = *(uint8_t *)(v2 + 65) == 0;
    v21 = a2[1];
    v20 = *a2;
    *(uint8_t *)(v2 + 64) = 1;
    v4 = *(int16_t **)(v2 + 20);
    if ( v3 )
    {
      ++*v4;
    }
    else
    {
      v18 = *(uint32_t *)(v2 + 12);
      if ( (unsigned int)(*(int16_t *)(v18 + 20) + *(int16_t *)(v18 + 56) + 1) > *(uint32_t *)(v18 + 8)
        && FT_GlyphLoader_CheckPoints(v18, 0, 1) != 0 )
      {
        goto LABEL_8;
      }
      v19 = *v4;
      if ( *v4 > 0 )
      {
        *(uint16_t *)(*((uint32_t *)v4 + 3) + 2 * v19 - 2) = v4[1] - 1;
        v19 = *v4;
      }
      *v4 = v19 + 1;
    }
    v5 = *(uint32_t *)(v2 + 12);
    if ( (unsigned int)(*(int16_t *)(v5 + 22) + *(int16_t *)(v5 + 58) + 1) <= *(uint32_t *)(v5 + 4)
      || FT_GlyphLoader_CheckPoints(v5, 1, 0) == 0 )
    {
      v6 = *(uint32_t *)(v2 + 20);
      if ( *(uint8_t *)(v2 + 65) != 0 )
      {
        v7 = *(int16_t *)(v6 + 2);
        v8 = (int *)(*(uint32_t *)(v6 + 4) + 8 * v7);
        v9 = (uint8_t *)(*(uint32_t *)(v6 + 8) + v7);
        *v8 = v20 >> 10;
        v8[1] = v21 >> 10;
        *v9 = 1;
      }
      ++*(uint16_t *)(v6 + 2);
    }
  }
LABEL_8:
  v10 = *(uint32_t *)(v2 + 12);
  v11 = a2[3];
  v12 = a2[2];
  if ( (unsigned int)(*(int16_t *)(v10 + 22) + *(int16_t *)(v10 + 58) + 1) <= *(uint32_t *)(v10 + 4)
    || (result = FT_GlyphLoader_CheckPoints(v10, 1, 0)) == 0 )
  {
    result = *(uint32_t *)(v2 + 20);
    if ( *(uint8_t *)(v2 + 65) != 0 )
    {
      v14 = *(int16_t *)(result + 2);
      v15 = 8 * v14;
      v16 = (uint8_t *)(*(uint32_t *)(result + 8) + v14);
      v17 = (int *)(*(uint32_t *)(result + 4) + v15);
      *v17 = v12 >> 10;
      v17[1] = v11 >> 10;
      *v16 = 1;
    }
    ++*(uint16_t *)(result + 2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_12168E0  (binary VA: 0x12168e0)
// Original: sub_12168E0
// ----------------------------------------------------------------------------
char sub_12168E0(int a1, int *a2, int *a3, uint32_t *a4)
{
  uint32_t *v4;
  char result;
  unsigned int v6;
  int v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  int v12;
  int v13;

  v4 = *(uint32_t **)(a1 + 656);
  result = 0;
  if ( v4 != nullptr )
  {
    v6 = v4[364];
    result = 6;
    if ( v6 != 0xFFFF )
    {
      if ( a2 != nullptr )
      {
        v7 = v4[741];
        if ( v7 == 0 )
        {
          if ( v6 <= 0x186 )
          {
            v12 = v4[739];
            if ( v12 != 0 )
              v7 = (*(int (**)(uint32_t))(v12 + 20))(v4[364]);
          }
          else
          {
            v11 = v6 - 391;
            if ( v11 < v4[328] )
              v7 = *(uint32_t *)(v4[329] + 4 * v11);
          }
          v4[741] = v7;
        }
        *a2 = v7;
      }
      if ( a3 != nullptr )
      {
        v8 = v4[742];
        if ( v8 == 0 )
        {
          v9 = v4[365];
          if ( v9 != 0xFFFF )
          {
            if ( v9 <= 0x186 )
            {
              v13 = v4[739];
              if ( v13 != 0 )
                v8 = (*(int (**)(uint32_t))(v13 + 20))(v4[365]);
            }
            else
            {
              v10 = v9 - 391;
              if ( v10 < v4[328] )
                v8 = *(uint32_t *)(v4[329] + 4 * v10);
            }
          }
          v4[742] = v8;
        }
        *a3 = v8;
      }
      result = 0;
      if ( a4 != nullptr )
        *a4 = v4[366];
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1216A00  (binary VA: 0x1216a00)
// Original: sub_1216A00
// ----------------------------------------------------------------------------
int sub_1216A00(int a1, uint32_t *a2)
{
  int result;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  unsigned int v9;
  unsigned int v10;
  int v11;
  unsigned int v12;
  unsigned int v13;
  int v14;
  unsigned int v15;
  unsigned int v16;
  int v17;
  unsigned int v18;
  unsigned int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  union {
    uint32_t *v25;
    uint32_t *v26;
    uint32_t *v27;
    uint32_t *v28;
    uint32_t *v29;
  };
  union {
    int v30;
    int v31;
    int v32;
    int v33;
    int v34;
  };
  alignas(16) int v35[4];

  result = 0;
  v3 = *(uint32_t **)(a1 + 656);
  v35[0] = 0;
  if ( v3 != nullptr )
  {
    v4 = (uint32_t *)v3[740];
    if ( v4 != nullptr )
    {
LABEL_3:
      *a2 = *v4;
      a2[1] = v4[1];
      a2[2] = v4[2];
      a2[3] = v4[3];
      a2[4] = v4[4];
      a2[5] = v4[5];
      a2[6] = v4[6];
      a2[7] = v4[7];
      return result;
    }
    v25 = v3;
    v4 = (uint32_t *)(ft_mem_alloc(*(uint32_t *)(a1 + 100), 32, v35));
    result = v35[0];
    v5 = v25;
    if ( v35[0] == 0 )
    {
      v6 = v25[331];
      v30 = 0;
      if ( v6 != 0xFFFF )
      {
        if ( v6 <= 0x186 )
        {
          v21 = v25[739];
          if ( v21 != 0 )
          {
            v30 = (*(int (**)(unsigned int))(v21 + 20))(v6);
            v5 = v25;
          }
        }
        else
        {
          v7 = v6 - 391;
          if ( v7 < v25[328] )
            v30 = *(uint32_t *)(v25[329] + 4 * v7);
        }
      }
      v8 = v30;
      v31 = 0;
      *v4 = v8;
      v9 = v5[332];
      if ( v9 != 0xFFFF )
      {
        if ( v9 <= 0x186 )
        {
          v22 = v5[739];
          if ( v22 != 0 )
          {
            v27 = v5;
            v31 = (*(int (**)(unsigned int))(v22 + 20))(v9);
            v5 = v27;
          }
        }
        else
        {
          v10 = v9 - 391;
          if ( v10 < v5[328] )
            v31 = *(uint32_t *)(v5[329] + 4 * v10);
        }
      }
      v11 = v31;
      v32 = 0;
      v4[1] = v11;
      v12 = v5[334];
      if ( v12 != 0xFFFF )
      {
        if ( v12 <= 0x186 )
        {
          v23 = v5[739];
          if ( v23 != 0 )
          {
            v28 = v5;
            v32 = (*(int (**)(unsigned int))(v23 + 20))(v12);
            v5 = v28;
          }
        }
        else
        {
          v13 = v12 - 391;
          if ( v13 < v5[328] )
            v32 = *(uint32_t *)(v5[329] + 4 * v13);
        }
      }
      v14 = v32;
      v33 = 0;
      v4[2] = v14;
      v15 = v5[335];
      if ( v15 != 0xFFFF )
      {
        if ( v15 <= 0x186 )
        {
          v24 = v5[739];
          if ( v24 != 0 )
          {
            v29 = v5;
            v33 = (*(int (**)(unsigned int))(v24 + 20))(v15);
            v5 = v29;
          }
        }
        else
        {
          v16 = v15 - 391;
          if ( v16 < v5[328] )
            v33 = *(uint32_t *)(v5[329] + 4 * v16);
        }
      }
      v17 = v33;
      v34 = 0;
      v4[3] = v17;
      v18 = v5[336];
      if ( v18 != 0xFFFF )
      {
        if ( v18 <= 0x186 )
        {
          v20 = v5[739];
          if ( v20 != 0 )
          {
            v26 = v5;
            v34 = (*(int (**)(unsigned int))(v20 + 20))(v18);
            v5 = v26;
          }
        }
        else
        {
          v19 = v18 - 391;
          if ( v19 < v5[328] )
            v34 = *(uint32_t *)(v5[329] + 4 * v19);
        }
      }
      v4[4] = v34;
      v4[5] = v5[338];
      *((uint8_t *)v4 + 24) = *((uint8_t *)v5 + 1348);
      *((uint16_t *)v4 + 13) = v5[339];
      *((uint16_t *)v4 + 14) = v5[340];
      v5[740] = (uint32_t)(uintptr_t)(v4);
      result = v35[0];
      goto LABEL_3;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1216CF0  (binary VA: 0x1216cf0)
// Original: sub_1216CF0
// ----------------------------------------------------------------------------
int sub_1216CF0(int a1)
{
  int result;
  uint32_t *v2;
  char *v3;
  uint8_t v4;
  unsigned int v5;
  int v6;
  char *v7;
  uint8_t v8;
  unsigned int v9;
  int v10;
  char *v11;
  uint8_t v12;
  unsigned int v13;
  int v14;
  unsigned int v15;
  unsigned int v16;
  unsigned int v17;

  result = 161;
  v2 = *(uint32_t **)(a1 + 412);
  if ( *(uint32_t *)(a1 + 404) >= (unsigned int)(a1 + 28) )
  {
    v3 = *(char **)(a1 + 16);
    v4 = *v3;
    if ( *v3 == 30 )
    {
      v6 = sub_1211530(*(uint8_t **)(a1 + 16), *(uint32_t *)(a1 + 20), 0, nullptr) >> 16;
    }
    else
    {
      v5 = *(uint32_t *)(a1 + 20);
      if ( v4 == 28 )
      {
        v6 = 0;
        if ( v5 >= (unsigned int)(uintptr_t)(v3 + 3) )
          v6 = (int16_t)__builtin_bswap16(*(uint16_t *)(v3 + 1));
      }
      else if ( v4 == 29 )
      {
        v6 = 0;
        if ( v5 >= (unsigned int)(uintptr_t)(v3 + 5) )
          v6 = __builtin_bswap32(*(uint32_t *)(v3 + 1));
      }
      else
      {
        v6 = v4 - 139;
        if ( v4 > 0xF6u )
        {
          v16 = (unsigned int)(uintptr_t)(v3 + 2);
          v6 = 0;
          if ( v4 > 0xFAu )
          {
            if ( v5 >= v16 )
            {
              LOBYTE(v6) = -5;
              v6 = ((v6 - v4) << 8) - (uint8_t)v3[1] - 108;
            }
          }
          else if ( v5 >= v16 )
          {
            v6 = ((v4 - 247) << 8) + (uint8_t)v3[1] + 108;
          }
        }
      }
    }
    v2[33] = v6;
    v7 = *(char **)(a1 + 20);
    v8 = *v7;
    if ( *v7 == 30 )
    {
      v10 = sub_1211530(*(uint8_t **)(a1 + 20), *(uint32_t *)(a1 + 24), 0, nullptr) >> 16;
    }
    else
    {
      v9 = *(uint32_t *)(a1 + 24);
      if ( v8 == 28 )
      {
        v10 = 0;
        if ( v9 >= (unsigned int)(uintptr_t)(v7 + 3) )
          v10 = (int16_t)__builtin_bswap16(*(uint16_t *)(v7 + 1));
      }
      else if ( v8 == 29 )
      {
        v10 = 0;
        if ( v9 >= (unsigned int)(uintptr_t)(v7 + 5) )
          v10 = __builtin_bswap32(*(uint32_t *)(v7 + 1));
      }
      else
      {
        v10 = v8 - 139;
        if ( v8 > 0xF6u )
        {
          v17 = (unsigned int)(uintptr_t)(v7 + 2);
          v10 = 0;
          if ( v8 > 0xFAu )
          {
            if ( v9 >= v17 )
            {
              LOBYTE(v10) = -5;
              v10 = ((v10 - v8) << 8) - (uint8_t)v7[1] - 108;
            }
          }
          else if ( v9 >= v17 )
          {
            v10 = ((v8 - 247) << 8) + (uint8_t)v7[1] + 108;
          }
        }
      }
    }
    v2[34] = v10;
    v11 = *(char **)(a1 + 24);
    v12 = *v11;
    if ( *v11 == 30 )
    {
      v14 = sub_1211530(*(uint8_t **)(a1 + 24), *(uint32_t *)(a1 + 28), 0, nullptr) >> 16;
    }
    else
    {
      v13 = *(uint32_t *)(a1 + 28);
      if ( v12 == 28 )
      {
        v14 = 0;
        if ( v13 >= (unsigned int)(uintptr_t)(v11 + 3) )
          v14 = (int16_t)__builtin_bswap16(*(uint16_t *)(v11 + 1));
      }
      else if ( v12 == 29 )
      {
        v14 = 0;
        if ( v13 >= (unsigned int)(uintptr_t)(v11 + 5) )
          v14 = __builtin_bswap32(*(uint32_t *)(v11 + 1));
      }
      else
      {
        v14 = v12 - 139;
        if ( v12 > 0xF6u )
        {
          v14 = 0;
          v15 = (unsigned int)(uintptr_t)(v11 + 2);
          if ( v12 > 0xFAu )
          {
            if ( v13 >= v15 )
            {
              LOBYTE(v14) = -5;
              v14 = ((v14 - v12) << 8) - (uint8_t)v11[1] - 108;
            }
          }
          else if ( v13 >= v15 )
          {
            v14 = ((v12 - 247) << 8) + (uint8_t)v11[1] + 108;
          }
        }
      }
    }
    v2[35] = v14;
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1217050  (binary VA: 0x1217050)
// Original: sub_1217050
// ----------------------------------------------------------------------------
int sub_1217050(int a1)
{
  int result;
  int v2;
  char *v3;
  uint8_t v4;
  unsigned int v5;
  int v6;
  char *v7;
  uint8_t v8;
  unsigned int v9;
  int v10;
  unsigned int v11;
  unsigned int v12;

  result = 161;
  v2 = *(uint32_t *)(a1 + 412);
  if ( *(uint32_t *)(a1 + 404) >= (unsigned int)(a1 + 24) )
  {
    v3 = *(char **)(a1 + 16);
    v4 = *v3;
    if ( *v3 == 30 )
    {
      v6 = sub_1211530(*(uint8_t **)(a1 + 16), *(uint32_t *)(a1 + 20), 0, nullptr) >> 16;
    }
    else
    {
      v5 = *(uint32_t *)(a1 + 20);
      if ( v4 == 28 )
      {
        v6 = 0;
        if ( v5 >= (unsigned int)(uintptr_t)(v3 + 3) )
          v6 = (int16_t)__builtin_bswap16(*(uint16_t *)(v3 + 1));
      }
      else if ( v4 == 29 )
      {
        v6 = 0;
        if ( v5 >= (unsigned int)(uintptr_t)(v3 + 5) )
          v6 = __builtin_bswap32(*(uint32_t *)(v3 + 1));
      }
      else
      {
        v6 = v4 - 139;
        if ( v4 > 0xF6u )
        {
          v12 = (unsigned int)(uintptr_t)(v3 + 2);
          v6 = 0;
          if ( v4 > 0xFAu )
          {
            if ( v5 >= v12 )
            {
              LOBYTE(v6) = -5;
              v6 = ((v6 - v4) << 8) - (uint8_t)v3[1] - 108;
            }
          }
          else if ( v5 >= v12 )
          {
            v6 = ((v4 - 247) << 8) + (uint8_t)v3[1] + 108;
          }
        }
      }
    }
    *(uint32_t *)(v2 + 120) = v6;
    v7 = *(char **)(a1 + 20);
    v8 = *v7;
    if ( *v7 == 30 )
    {
      v10 = sub_1211530(*(uint8_t **)(a1 + 20), *(uint32_t *)(a1 + 24), 0, nullptr) >> 16;
    }
    else
    {
      v9 = *(uint32_t *)(a1 + 24);
      if ( v8 == 28 )
      {
        v10 = 0;
        if ( v9 >= (unsigned int)(uintptr_t)(v7 + 3) )
          v10 = (int16_t)__builtin_bswap16(*(uint16_t *)(v7 + 1));
      }
      else if ( v8 == 29 )
      {
        v10 = 0;
        if ( v9 >= (unsigned int)(uintptr_t)(v7 + 5) )
          v10 = __builtin_bswap32(*(uint32_t *)(v7 + 1));
      }
      else
      {
        v10 = v8 - 139;
        if ( v8 > 0xF6u )
        {
          v10 = 0;
          v11 = (unsigned int)(uintptr_t)(v7 + 2);
          if ( v8 > 0xFAu )
          {
            if ( v9 >= v11 )
            {
              LOBYTE(v10) = -5;
              v10 = ((v10 - v8) << 8) - (uint8_t)v7[1] - 108;
            }
          }
          else if ( v9 >= v11 )
          {
            v10 = ((v8 - 247) << 8) + (uint8_t)v7[1] + 108;
          }
        }
      }
    }
    *(uint32_t *)(v2 + 116) = v10;
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_12172A0  (binary VA: 0x12172a0)
// Original: sub_12172A0
// ----------------------------------------------------------------------------
uint32_t * sub_12172A0(int a1, unsigned int a2)
{
  uint32_t *v2;
  int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  int Frame;
  int v11;
  uint8_t v12;
  int v13;
  int v14;
  int v15;
  int v16;
  uint8_t v17;
  int v18;
  int v19;
  unsigned int v20;
  int v21;
  typedef unsigned int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef uint8_t _g4_t_v24;
  typedef int _g4_t_v25;
  typedef unsigned int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef uint32_t *_g4_t_v28;
  typedef int _g4_t_v29;
  typedef char _g4_t_v30;
  typedef unsigned int _g4_t_v31;
  typedef unsigned int _g4_t_v32;
  typedef const void *_g4_t_v33[4];
  typedef int _g4_t_v34[4];
  typedef uint8_t _g4_t_v35[28];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (12u + sizeof(_g4_t_v22)) > _g4_s0 ? (12u + sizeof(_g4_t_v22)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v23)) > _g4_s1 ? (20u + sizeof(_g4_t_v23)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v24)) > _g4_s2 ? (24u + sizeof(_g4_t_v24)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v25)) > _g4_s3 ? (28u + sizeof(_g4_t_v25)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v26)) > _g4_s4 ? (32u + sizeof(_g4_t_v26)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v27)) > _g4_s5 ? (36u + sizeof(_g4_t_v27)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v28)) > _g4_s6 ? (40u + sizeof(_g4_t_v28)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v29)) > _g4_s7 ? (44u + sizeof(_g4_t_v29)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v30)) > _g4_s8 ? (44u + sizeof(_g4_t_v30)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v31)) > _g4_s9 ? (44u + sizeof(_g4_t_v31)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v32)) > _g4_s10 ? (44u + sizeof(_g4_t_v32)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v33)) > _g4_s11 ? (48u + sizeof(_g4_t_v33)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v34)) > _g4_s12 ? (64u + sizeof(_g4_t_v34)) : _g4_s12,
    _g4_s14 = (80u + sizeof(_g4_t_v35)) > _g4_s13 ? (80u + sizeof(_g4_t_v35)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 20u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 24u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 28u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 32u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 36u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 40u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 44u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 44u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 44u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 44u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 48u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 64u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 80u);

  v2 = nullptr;
  v3 = a1;
  v28 = *(uint32_t **)(a1 + 20);
  v27 = v28[7];
  v29 = a1 + 20;
  if ( a1 == -20 )
    return v2;
  v4 = *(uint32_t *)(a1 + 28);
  if ( a2 >= v4 )
    return v2;
  v2 = *(uint32_t **)(v3 + 44);
  if ( v2 == nullptr )
  {
    v22 = a2;
    if ( FT_Stream_Seek(v28, *(uint32_t *)(v3 + 24) + a2 * *(uint8_t *)(v3 + 32) + 3) != 0 )
      return v2;
    v11 = FT_Stream_Read(*(uint32_t **)(v3 + 20), v35, *(uint8_t *)(v3 + 32));
    v25 = v11;
    v2 = nullptr;
    if ( v11 != 0 )
      return v2;
    v12 = *(uint8_t *)(v3 + 32);
    v13 = v12;
    v24 = v12;
    if ( v12 != 0 )
    {
      v14 = 0;
      v23 = v3;
      do
      {
        v15 = v14 << 8;
        v16 = (uint8_t)v35[v11++];
        v14 = v15 | v16;
      }
      while ( v13 > v11 );
      v26 = v14;
      v3 = v23;
      if ( v14 != 0 )
      {
        v17 = v24;
        v18 = v29;
        v32 = v22;
        while ( 1 )
        {
          v19 = FT_Stream_Read(*(uint32_t **)v18, v35, v17);
          v25 = v19;
          if ( v19 == 0 && *(uint8_t *)(v18 + 12) != 0 )
          {
            v5 = 0;
            do
            {
              v20 = v5 << 8;
              v21 = (uint8_t)v35[v19++];
              v5 = v20 | v21;
            }
            while ( v19 < *(uint8_t *)(v18 + 12) );
            if ( v5 != 0 )
            {
              v3 = v23;
              goto LABEL_21;
            }
          }
          if ( ++v32 >= *(uint32_t *)(v18 + 8) )
            break;
          v17 = *(uint8_t *)(v23 + 32);
        }
        v3 = v23;
        v30 = 1;
      }
      else
      {
        v30 = 0;
      }
    }
    else
    {
      v30 = 0;
      v26 = 0;
    }
    goto LABEL_8;
  }
  v30 = 0;
  v26 = v2[a2];
  v25 = 0;
  if ( v26 == 0 )
  {
LABEL_8:
    v5 = 0;
    v6 = v28[1] + 1;
    goto LABEL_9;
  }
  while ( 1 )
  {
    v5 = v2[++a2];
    if ( v5 != 0 )
      break;
    if ( v4 <= a2 )
    {
      v30 = 1;
      v25 = 0;
      goto LABEL_8;
    }
  }
LABEL_21:
  v6 = v28[1] + 1;
  if ( v6 < v5 )
  {
    v7 = *(uint32_t *)(v3 + 36);
    v30 = 1;
    v25 = 0;
    goto LABEL_23;
  }
  v30 = 1;
  v25 = 0;
LABEL_9:
  v7 = *(uint32_t *)(v3 + 36);
  if ( v7 <= v6 - v5 )
  {
    if ( v26 >= v5 )
      goto LABEL_24;
    goto LABEL_11;
  }
LABEL_23:
  v5 = v6 - v7;
  if ( v26 < v6 - v7 )
  {
LABEL_11:
    if ( v30 != 0 )
    {
      v8 = *(uint32_t *)(v3 + 48);
      v31 = v5 - v26;
      if ( v8 != 0 )
      {
        v33[0] = (const void *)(v8 + v26 - 1);
        Frame = v25;
      }
      else
      {
        v2 = nullptr;
        if ( FT_Stream_Seek(v28, v26 + v7 - 1) != 0 )
          return v2;
        Frame = FT_Stream_ExtractFrame((int)(uintptr_t)(v28), v31, v33);
      }
      goto LABEL_14;
    }
  }
LABEL_24:
  v33[0] = nullptr;
  v31 = 0;
  Frame = v25;
LABEL_14:
  v34[0] = Frame;
  if ( Frame != 0 )
    return nullptr;
  v2 = (uint32_t *)(ft_mem_alloc(v27, v31 + 1, v34));
  if ( v34[0] == 0 )
  {
    memcpy(v2, v33[0], v31);
    *((uint8_t *)v2 + v31) = 0;
  }
  if ( *(uint32_t *)(v3 + 48) == 0 )
    FT_Stream_ReleaseFrame(*(uint32_t *)(v3 + 20), (int *)v33);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sub_1217610  (binary VA: 0x1217610)
// Original: sub_1217610
// ----------------------------------------------------------------------------
int sub_1217610(uint32_t **a1, unsigned int a2, uint32_t *a3, unsigned int *a4)
{
  int result;
  uint32_t *v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  uint32_t *v10;
  uint8_t v11;
  int v12;
  int v13;
  int v14;
  bool v15;
  uint8_t v16;
  int v17;
  unsigned int v18;
  int v19;
  typedef unsigned int _g4_t_v20;
  typedef unsigned int _g4_t_v21;
  typedef unsigned int _g4_t_v22;
  typedef uint8_t *_g4_t_v23;
  typedef unsigned int _g4_t_v24;
  typedef uint32_t *_g4_t_v25;
  typedef char _g4_t_v26;
  typedef int _g4_t_v27;
  typedef unsigned int _g4_t_v28;
  typedef uint8_t _g4_t_v29[16];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v20)) > _g4_s0 ? (4u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v21)) > _g4_s1 ? (4u + sizeof(_g4_t_v21)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v22)) > _g4_s2 ? (12u + sizeof(_g4_t_v22)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v23)) > _g4_s3 ? (12u + sizeof(_g4_t_v23)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v24)) > _g4_s4 ? (16u + sizeof(_g4_t_v24)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v25)) > _g4_s5 ? (20u + sizeof(_g4_t_v25)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v26)) > _g4_s6 ? (24u + sizeof(_g4_t_v26)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v27)) > _g4_s7 ? (24u + sizeof(_g4_t_v27)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v28)) > _g4_s8 ? (28u + sizeof(_g4_t_v28)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v29)) > _g4_s9 ? (32u + sizeof(_g4_t_v29)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 4u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 4u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 12u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 20u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 24u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 24u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 28u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 32u);

  result = 6;
  if ( a1 != nullptr && (unsigned int)(uintptr_t)(a1[2]) > a2 )
  {
    v25 = *a1;
    v6 = a1[6];
    if ( v6 != nullptr )
    {
      v26 = 0;
      v28 = v6[a2];
      result = 0;
      if ( v28 != 0 )
      {
        while ( 1 )
        {
          v7 = v6[++a2];
          if ( v7 != 0 )
            break;
          if ( (unsigned int)(uintptr_t)(a1[2]) <= a2 )
          {
            v26 = 1;
            result = 0;
            goto LABEL_8;
          }
        }
LABEL_15:
        v8 = v25[1] + 1;
        if ( v7 > v8 )
        {
          v26 = 1;
          v22 = (unsigned int)(uintptr_t)(a1[4]);
          result = 0;
          goto LABEL_17;
        }
        v26 = 1;
        result = 0;
LABEL_9:
        v22 = (unsigned int)(uintptr_t)(a1[4]);
        if ( v22 <= v8 - v7 )
        {
          if ( v7 <= v28 )
            goto LABEL_18;
          goto LABEL_11;
        }
LABEL_17:
        v7 = v8 - v22;
        if ( v8 - v22 > v28 )
        {
LABEL_11:
          if ( v26 != 0 )
          {
            v9 = v7 - v28;
            *a4 = v9;
            v10 = a1[7];
            if ( v10 != nullptr )
            {
              *a3 = (uint32_t)(uintptr_t)((char *)v10 + v28 - 1);
            }
            else
            {
              v21 = v9;
              result = FT_Stream_Seek(v25, (unsigned int)(uintptr_t)(a1[4]) + v28 - 1);
              if ( result == 0 )
                return FT_Stream_ExtractFrame((int)(uintptr_t)(v25), v21, a3);
            }
            return result;
          }
        }
LABEL_18:
        *a3 = 0;
        *a4 = 0;
        return result;
      }
      goto LABEL_8;
    }
    v20 = a2;
    result = FT_Stream_Seek(v25, (unsigned int)(uintptr_t)(a1[1]) + a2 * *((uint8_t *)a1 + 12) + 3);
    if ( result == 0 )
    {
      v23 = (uint8_t *)(a1 + 3);
      result = FT_Stream_Read(*a1, v29, *((uint8_t *)a1 + 12));
      if ( result == 0 )
      {
        v11 = *((uint8_t *)a1 + 12);
        v27 = v11;
        if ( v11 != 0 )
        {
          v12 = 0;
          do
          {
            v13 = result << 8;
            v14 = (uint8_t)v29[v12++];
            result = v13 | v14;
          }
          while ( v12 < v27 );
          v28 = result;
          v15 = result == 0;
          result = 0;
          if ( !v15 )
          {
            v16 = *((uint8_t *)a1 + 12);
            v24 = v20;
            while ( 1 )
            {
              result = FT_Stream_Read(*a1, v29, v16);
              if ( result == 0 && *v23 != 0 )
              {
                v17 = 0;
                v7 = 0;
                do
                {
                  v18 = v7 << 8;
                  v19 = (uint8_t)v29[v17++];
                  v7 = v18 | v19;
                }
                while ( v17 < (uint8_t)*v23 );
                if ( v7 != 0 )
                  goto LABEL_15;
              }
              if ( ++v24 >= (unsigned int)(uintptr_t)(a1[2]) )
              {
                v26 = 1;
                goto LABEL_8;
              }
              v16 = *((uint8_t *)a1 + 12);
            }
          }
          v26 = 0;
        }
        else
        {
          v26 = 0;
          v28 = 0;
        }
LABEL_8:
        v7 = 0;
        v8 = v25[1] + 1;
        goto LABEL_9;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_12178D0  (binary VA: 0x12178d0)
// Original: sub_12178D0
// ----------------------------------------------------------------------------
int sub_12178D0(int a1, int *a2, unsigned int a3, uint32_t *a4)
{
  int v4;
  uint16_t *v5;
  int v6;
  signed int v7;
  int16_t v8;
  int v10;
  int v11;
  int v12;
  typedef int _g4_t_v14;
  typedef unsigned int _g4_t_v15;
  typedef uint32_t _g4_t_v16[5];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v14)) > _g4_s0 ? (0u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v15)) > _g4_s1 ? (16u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v16)) > _g4_s2 ? (24u + sizeof(_g4_t_v16)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 0u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 16u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 24u);

  *a4 = 0;
  a4[1] = 0;
  a4[2] = 0;
  a4[3] = 0;
  v4 = *a2;
  v5 = *(uint16_t **)(v4 + 1160);
  v6 = *(uint32_t *)(v4 + 12);
  v7 = 18;
  if ( v5 == nullptr )
    return v7;
  if ( a3 > 0xFF )
    return v7;
  v8 = word_1CD77A0[a3];
  if ( v6 == 0 )
    return v7;
  LOBYTE(v7) = 0;
  if ( v8 == *v5 )
  {
    v7 = 0;
  }
  else
  {
    do
    {
      if ( ++v7 == v6 )
        return 18;
    }
    while ( v8 != v5[v7] );
    if ( v7 < 0 )
      return 18;
  }
  v10 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)a1 + 128) + 48);
  if ( v10 != 0 )
  {
    v7 = (**(int (***)(uint32_t, signed int, uint32_t *))v10)(*(uint32_t *)(v10 + 4), v7, v16);
    v14 = v16[0];
    v15 = v16[1];
  }
  else
  {
    v7 = sub_1217610((uint32_t **)(*(uint32_t *)(*(uint32_t *)a1 + 656) + 1176), v7, &v14, &v15);
  }
  if ( v7 != 0 )
    return v7;
  v11 = v14;
  v12 = v14 + v15;
  a4[1] = v14;
  a4[3] = v11;
  a4[2] = v12;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_1217A00  (binary VA: 0x1217a00)
// Original: sub_1217A00
// ----------------------------------------------------------------------------
int sub_1217A00(int *a1, int a2, signed int a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1217a00)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_1219690  (binary VA: 0x1219690)
// Original: sub_1219690
// ----------------------------------------------------------------------------
int sub_1219690(int a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1219690)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_1219A30  (binary VA: 0x1219a30)
// Original: sub_1219A30
// ----------------------------------------------------------------------------
int * sub_1219A30(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v9;
  int v10;
  int v11;
  int *result;
  int v13;
  bool v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  char v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef unsigned int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int *_g4_t_v28;
  typedef int *_g4_t_v29;
  typedef int _g4_t_v30;
  typedef signed int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef signed int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef uint32_t _g4_t_v36[2];
  typedef uint32_t _g4_t_v37[10];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (12u + sizeof(_g4_t_v21)) > _g4_s0 ? (12u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v22)) > _g4_s1 ? (16u + sizeof(_g4_t_v22)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v23)) > _g4_s2 ? (20u + sizeof(_g4_t_v23)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v24)) > _g4_s3 ? (24u + sizeof(_g4_t_v24)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v25)) > _g4_s4 ? (28u + sizeof(_g4_t_v25)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v26)) > _g4_s5 ? (32u + sizeof(_g4_t_v26)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v27)) > _g4_s6 ? (36u + sizeof(_g4_t_v27)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v28)) > _g4_s7 ? (40u + sizeof(_g4_t_v28)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v29)) > _g4_s8 ? (44u + sizeof(_g4_t_v29)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v30)) > _g4_s9 ? (52u + sizeof(_g4_t_v30)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v31)) > _g4_s10 ? (56u + sizeof(_g4_t_v31)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v32)) > _g4_s11 ? (60u + sizeof(_g4_t_v32)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v33)) > _g4_s12 ? (64u + sizeof(_g4_t_v33)) : _g4_s12,
    _g4_s14 = (68u + sizeof(_g4_t_v34)) > _g4_s13 ? (68u + sizeof(_g4_t_v34)) : _g4_s13,
    _g4_s15 = (72u + sizeof(_g4_t_v35)) > _g4_s14 ? (72u + sizeof(_g4_t_v35)) : _g4_s14,
    _g4_s16 = (76u + sizeof(_g4_t_v36)) > _g4_s15 ? (76u + sizeof(_g4_t_v36)) : _g4_s15,
    _g4_s17 = (84u + sizeof(_g4_t_v37)) > _g4_s16 ? (84u + sizeof(_g4_t_v37)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 16u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 20u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 24u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 28u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 32u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 36u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 40u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 44u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 52u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 56u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 60u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 64u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 68u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 72u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 76u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 84u);

  sub_1211180((int *)a1, *(uint32_t *)(a1 + 11720), *(uint32_t *)(a1 + 11724), a2, a3, &v30, &v31);
  sub_1211180((int *)a1, a4, a5, a6, a7, &v32, &v33);
  *(uint32_t *)(*(uint32_t *)(a1 + 4) + 16) += ((a5 - a3) >> 16) * (a2 >> 16) - ((a4 - a2) >> 16) * (a3 >> 16);
  v23 = v30 + *(uint32_t *)(a1 + 11720);
  v34 = v23;
  v24 = v31 + *(uint32_t *)(a1 + 11724);
  v35 = v24;
  v21 = v32 + a4;
  v25 = v30 + a2;
  v26 = v31 + a3;
  v22 = v33 + a5;
  v27 = a6 + v32;
  v28 = (int *)(a7 + v33);
  if ( *(uint8_t *)(a1 + 11667) != 0 )
  {
    v13 = *(uint32_t *)(a1 + 11728);
    v14 = *(uint8_t *)(a1 + 20) == 0;
    v36[1] = *(uint32_t *)(a1 + 11732);
    v37[6] = 1;
    v15 = a1 + 8;
    v36[0] = v13;
    v29 = (int *)(a1 + 8);
    if ( !v14 )
    {
LABEL_8:
      sub_1215E40((int *)a1, v15, v37, v23, v24);
      (**(void (***)(uint32_t, uint32_t *))(a1 + 4))(*(uint32_t *)(a1 + 4), v36);
      v16 = v37[0];
      *(uint32_t *)(a1 + 11732) = v37[1];
      *(uint32_t *)(a1 + 11728) = v16;
      *(uint32_t *)(a1 + 11704) = v23;
      *(uint32_t *)(a1 + 11708) = v24;
      *(uint8_t *)(a1 + 11667) = 0;
      *(uint8_t *)(a1 + 11664) = 1;
      *(uint32_t *)(a1 + 11712) = v25;
      *(uint32_t *)(a1 + 11716) = v26;
      goto LABEL_2;
    }
    v17 = *(uint32_t *)(a1 + 11740);
    v18 = *(uint32_t *)(a1 + 11736);
    if ( *(uint8_t *)(a1 + 11664) != 0 )
    {
      *(uint8_t *)(a1 + 11665) = 1;
      sub_1219690(a1, v18, v17);
      if ( *(uint8_t *)(a1 + 11744) != 0 )
        sub_12160A0((int *)a1, (int)(uintptr_t)(v29), (int *)(a1 + 11704), *(uint32_t *)(a1 + 11712), *(uint32_t *)(a1 + 11716), 1);
      v20 = *(uint8_t *)(a1 + 20);
      *(uint8_t *)(a1 + 11664) = 0;
      v14 = v20 == 0;
      *(uint8_t *)(a1 + 11665) = 0;
      *(uint8_t *)(a1 + 11744) = 0;
      *(uint32_t *)(a1 + 11736) = v18;
      *(uint32_t *)(a1 + 11720) = v18;
      *(uint32_t *)(a1 + 11740) = v17;
      *(uint32_t *)(a1 + 11724) = v17;
      *(uint8_t *)(a1 + 11667) = 1;
      v19 = *(uint32_t *)(a1 + 11676);
      if ( !v14 && *(uint8_t *)(v19 + 5) == 0 )
        goto LABEL_12;
    }
    else
    {
      *(uint32_t *)(a1 + 11720) = v18;
      *(uint32_t *)(a1 + 11740) = v17;
      *(uint32_t *)(a1 + 11724) = v17;
      *(uint8_t *)(a1 + 11667) = 1;
      v19 = *(uint32_t *)(a1 + 11676);
    }
    sub_1214AB0(v29, *(uint32_t **)(a1 + 11668), *(uint32_t *)(a1 + 11672), v19, *(uint32_t *)(a1 + 11680), 0);
LABEL_12:
    std::memcpy((void *)(a1 + 3876), v29, 3868);
    v15 = a1 + 8;
    goto LABEL_8;
  }
LABEL_2:
  if ( *(uint8_t *)(a1 + 11744) != 0 )
    sub_12160A0((int *)a1, a1 + 8, &v34, v25, v26, 0);
  v9 = v34;
  *(uint32_t *)(a1 + 11764) = v26;
  *(uint32_t *)(a1 + 11776) = v27;
  v10 = *(uint32_t *)(a1 + 11676);
  v11 = v35;
  *(uint32_t *)(a1 + 11752) = v9;
  *(uint32_t *)(a1 + 11756) = v11;
  *(uint32_t *)(a1 + 11768) = v21;
  *(uint32_t *)(a1 + 11760) = v25;
  result = v28;
  *(uint8_t *)(a1 + 11744) = 1;
  *(uint32_t *)(a1 + 11748) = 4;
  *(uint32_t *)(a1 + 11772) = v22;
  *(uint32_t *)(a1 + 11780) = (uint32_t)(uintptr_t)(v28);
  if ( *(uint8_t *)(v10 + 5) != 0 )
    result = sub_1214AB0(
               (int *)(a1 + 8),
               *(uint32_t **)(a1 + 11668),
               *(uint32_t *)(a1 + 11672),
               v10,
               *(uint32_t *)(a1 + 11680),
               0);
  *(uint32_t *)(a1 + 11720) = a6;
  *(uint32_t *)(a1 + 11724) = a7;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1219E30  (binary VA: 0x1219e30)
// Original: sub_1219E30
// ----------------------------------------------------------------------------
unsigned int sub_1219E30(int a1)
{
  int v2;
  int v3;
  unsigned int result;
  int v5;
  bool v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  char v14;
  typedef int _g4_t_v15;
  typedef unsigned int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef unsigned int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int *_g4_t_v21;
  typedef int *_g4_t_v22;
  typedef int _g4_t_v23;
  typedef signed int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef uint32_t _g4_t_v27[2];
  typedef uint32_t _g4_t_v28[10];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v15)) > _g4_s0 ? (0u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v16)) > _g4_s1 ? (4u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v17)) > _g4_s2 ? (8u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v18)) > _g4_s3 ? (12u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v19)) > _g4_s4 ? (16u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v20)) > _g4_s5 ? (20u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v21)) > _g4_s6 ? (24u + sizeof(_g4_t_v21)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v22)) > _g4_s7 ? (28u + sizeof(_g4_t_v22)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v23)) > _g4_s8 ? (44u + sizeof(_g4_t_v23)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v24)) > _g4_s9 ? (48u + sizeof(_g4_t_v24)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v25)) > _g4_s10 ? (52u + sizeof(_g4_t_v25)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v26)) > _g4_s11 ? (56u + sizeof(_g4_t_v26)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v27)) > _g4_s12 ? (60u + sizeof(_g4_t_v27)) : _g4_s12,
    _g4_s14 = (68u + sizeof(_g4_t_v28)) > _g4_s13 ? (68u + sizeof(_g4_t_v28)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 0u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 16u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 20u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 24u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 28u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 44u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 48u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 52u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 56u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 60u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 68u);

  *(uint8_t *)(a1 + 11665) = 1;
  v2 = *(uint32_t *)(a1 + 11736);
  v3 = *(uint32_t *)(a1 + 11720);
  result = *(uint32_t *)(a1 + 11740);
  v16 = result;
  v15 = v2;
  if ( v2 == v3 && result == *(uint32_t *)(a1 + 11724) )
  {
    if ( *(uint8_t *)(a1 + 11744) != 0 )
      result = sub_12160A0((int *)a1, a1 + 8, (int *)(a1 + 11704), *(uint32_t *)(a1 + 11712), *(uint32_t *)(a1 + 11716), 1);
    goto LABEL_6;
  }
  sub_1211180((int *)a1, v3, *(uint32_t *)(a1 + 11724), v2, result, &v23, &v24);
  v5 = *(uint32_t *)(a1 + 11724);
  v17 = v23 + *(uint32_t *)(a1 + 11720);
  v25 = v17;
  v6 = *(uint8_t *)(a1 + 11667) == 0;
  v18 = v24 + v5;
  v26 = v24 + v5;
  v20 = v16 + v24;
  v19 = v15 + v23;
  v21 = (int *)(a1 + 8);
  v22 = (int *)(a1 + 11704);
  if ( !v6 )
  {
    v8 = *(uint32_t *)(a1 + 11728);
    v9 = *(uint32_t *)(a1 + 11732);
    v6 = *(uint8_t *)(a1 + 20) == 0;
    v28[6] = 1;
    v27[0] = v8;
    v27[1] = v9;
    if ( !v6 )
    {
LABEL_11:
      sub_1215E40((int *)a1, (int)(uintptr_t)(v21), v28, v17, v18);
      (**(void (***)(uint32_t, uint32_t *))(a1 + 4))(*(uint32_t *)(a1 + 4), v27);
      *(uint32_t *)(a1 + 11728) = v28[0];
      v10 = v28[1];
      *(uint32_t *)(a1 + 11704) = v17;
      *(uint32_t *)(a1 + 11708) = v18;
      *(uint32_t *)(a1 + 11732) = v10;
      *(uint8_t *)(a1 + 11667) = 0;
      *(uint8_t *)(a1 + 11664) = 1;
      *(uint32_t *)(a1 + 11712) = v19;
      *(uint32_t *)(a1 + 11716) = v20;
      goto LABEL_3;
    }
    v11 = *(uint32_t *)(a1 + 11740);
    v12 = *(uint32_t *)(a1 + 11736);
    if ( *(uint8_t *)(a1 + 11664) != 0 )
    {
      *(uint8_t *)(a1 + 11665) = 1;
      sub_1219690(a1, v12, v11);
      if ( *(uint8_t *)(a1 + 11744) != 0 )
        sub_12160A0((int *)a1, (int)(uintptr_t)(v21), v22, *(uint32_t *)(a1 + 11712), *(uint32_t *)(a1 + 11716), 1);
      v14 = *(uint8_t *)(a1 + 20);
      *(uint8_t *)(a1 + 11664) = 0;
      v6 = v14 == 0;
      *(uint8_t *)(a1 + 11665) = 0;
      *(uint8_t *)(a1 + 11744) = 0;
      *(uint32_t *)(a1 + 11736) = v12;
      *(uint32_t *)(a1 + 11720) = v12;
      *(uint32_t *)(a1 + 11740) = v11;
      *(uint32_t *)(a1 + 11724) = v11;
      *(uint8_t *)(a1 + 11667) = 1;
      v13 = *(uint32_t *)(a1 + 11676);
      if ( !v6 && *(uint8_t *)(v13 + 5) == 0 )
        goto LABEL_15;
    }
    else
    {
      *(uint32_t *)(a1 + 11720) = v12;
      *(uint32_t *)(a1 + 11740) = v11;
      *(uint32_t *)(a1 + 11724) = v11;
      *(uint8_t *)(a1 + 11667) = 1;
      v13 = *(uint32_t *)(a1 + 11676);
    }
    sub_1214AB0(v21, *(uint32_t **)(a1 + 11668), *(uint32_t *)(a1 + 11672), v13, *(uint32_t *)(a1 + 11680), 0);
LABEL_15:
    std::memcpy((void *)(a1 + 3876), v21, 3868);
    goto LABEL_11;
  }
LABEL_3:
  if ( *(uint8_t *)(a1 + 11744) != 0 )
    sub_12160A0((int *)a1, (int)(uintptr_t)(v21), &v25, v19, v20, 0);
  *(uint32_t *)(a1 + 11752) = v25;
  v7 = v26;
  *(uint32_t *)(a1 + 11760) = v19;
  *(uint32_t *)(a1 + 11764) = v20;
  *(uint32_t *)(a1 + 11720) = v15;
  *(uint8_t *)(a1 + 11744) = 1;
  *(uint32_t *)(a1 + 11748) = 2;
  *(uint32_t *)(a1 + 11756) = v7;
  *(uint32_t *)(a1 + 11724) = v16;
  result = sub_12160A0((int *)a1, (int)(uintptr_t)(v21), v22, *(uint32_t *)(a1 + 11712), *(uint32_t *)(a1 + 11716), 1);
LABEL_6:
  *(uint8_t *)(a1 + 11667) = 1;
  *(uint8_t *)(a1 + 11664) = 0;
  *(uint8_t *)(a1 + 11665) = 0;
  *(uint8_t *)(a1 + 11744) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_121A1C0  (binary VA: 0x121a1c0)
// Original: sub_121A1C0
// ----------------------------------------------------------------------------
int sub_121A1C0(uint32_t *a1)
{
  int result;
  uint32_t *v2;
  int v3;
  uint8_t v4;
  unsigned int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  uint8_t v10;
  unsigned int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  uint8_t v16;
  unsigned int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  uint8_t v22;
  unsigned int v23;
  int v24;
  int v25;
  int v26;

  result = 161;
  v2 = (uint32_t *)a1[103];
  if ( a1[101] >= (unsigned int)(uintptr_t)(a1 + 8) )
  {
    v3 = a1[4];
    v4 = *(uint8_t *)v3;
    if ( *(uint8_t *)v3 == 30 )
    {
      v7 = sub_1211530((uint8_t *)v3, a1[5], 0, nullptr);
    }
    else
    {
      v5 = a1[5];
      if ( v4 == 28 )
      {
        v6 = 0;
        if ( v5 < v3 + 3 )
          goto LABEL_42;
        v6 = (int16_t)__builtin_bswap16(*(uint16_t *)(v3 + 1));
        goto LABEL_9;
      }
      if ( v4 != 29 )
      {
        v6 = v4 - 139;
        if ( v4 > 0xF6u )
        {
          if ( v4 <= 0xFAu )
          {
            v6 = 0;
            if ( v5 >= v3 + 2 )
            {
              v6 = ((v4 - 247) << 8) + *(uint8_t *)(v3 + 1) + 108;
              goto LABEL_9;
            }
LABEL_42:
            v7 = v6 << 16;
            goto LABEL_10;
          }
          if ( v5 < v3 + 2 )
          {
            v6 = 0;
            goto LABEL_42;
          }
          v6 = ((251 - v4) << 8) - *(uint8_t *)(v3 + 1) - 108;
        }
LABEL_9:
        v7 = -2147483647;
        if ( v6 < -32767 )
          goto LABEL_10;
        goto LABEL_42;
      }
      v6 = 0;
      if ( v5 < v3 + 5 )
        goto LABEL_42;
      v6 = __builtin_bswap32(*(uint32_t *)(v3 + 1));
      if ( v6 <= 0x7FFF )
        goto LABEL_9;
      v7 = 0x7FFFFFFF;
    }
LABEL_10:
    v8 = FT_RoundFix(v7);
    v2[21] = v8;
    v9 = a1[5];
    v10 = *(uint8_t *)v9;
    if ( *(uint8_t *)v9 == 30 )
    {
      v13 = sub_1211530((uint8_t *)v9, a1[6], 0, nullptr);
    }
    else
    {
      v11 = a1[6];
      if ( v10 == 28 )
      {
        v12 = 0;
        if ( v11 < v9 + 3 )
          goto LABEL_40;
        v12 = (int16_t)__builtin_bswap16(*(uint16_t *)(v9 + 1));
        goto LABEL_17;
      }
      if ( v10 != 29 )
      {
        v12 = v10 - 139;
        if ( v10 > 0xF6u )
        {
          if ( v10 <= 0xFAu )
          {
            v12 = 0;
            if ( v11 >= v9 + 2 )
            {
              v12 = ((v10 - 247) << 8) + *(uint8_t *)(v9 + 1) + 108;
              goto LABEL_17;
            }
LABEL_40:
            v13 = v12 << 16;
            goto LABEL_18;
          }
          if ( v11 < v9 + 2 )
          {
            v12 = 0;
            goto LABEL_40;
          }
          v12 = ((251 - v10) << 8) - *(uint8_t *)(v9 + 1) - 108;
        }
LABEL_17:
        v13 = -2147483647;
        if ( v12 < -32767 )
          goto LABEL_18;
        goto LABEL_40;
      }
      v12 = 0;
      if ( v11 < v9 + 5 )
        goto LABEL_40;
      v12 = __builtin_bswap32(*(uint32_t *)(v9 + 1));
      if ( v12 <= 0x7FFF )
        goto LABEL_17;
      v13 = 0x7FFFFFFF;
    }
LABEL_18:
    v14 = FT_RoundFix(v13);
    v2[22] = v14;
    v15 = a1[6];
    v16 = *(uint8_t *)v15;
    if ( *(uint8_t *)v15 == 30 )
    {
      v19 = sub_1211530((uint8_t *)v15, a1[7], 0, nullptr);
    }
    else
    {
      v17 = a1[7];
      if ( v16 == 28 )
      {
        v18 = 0;
        if ( v17 < v15 + 3 )
          goto LABEL_38;
        v18 = (int16_t)__builtin_bswap16(*(uint16_t *)(v15 + 1));
        goto LABEL_25;
      }
      if ( v16 != 29 )
      {
        v18 = v16 - 139;
        if ( v16 > 0xF6u )
        {
          if ( v16 <= 0xFAu )
          {
            v18 = 0;
            if ( v17 >= v15 + 2 )
            {
              v18 = ((v16 - 247) << 8) + *(uint8_t *)(v15 + 1) + 108;
              goto LABEL_25;
            }
LABEL_38:
            v19 = v18 << 16;
            goto LABEL_26;
          }
          if ( v17 < v15 + 2 )
          {
            v18 = 0;
            goto LABEL_38;
          }
          v18 = ((251 - v16) << 8) - *(uint8_t *)(v15 + 1) - 108;
        }
LABEL_25:
        v19 = -2147483647;
        if ( v18 < -32767 )
          goto LABEL_26;
        goto LABEL_38;
      }
      v18 = 0;
      if ( v17 < v15 + 5 )
        goto LABEL_38;
      v18 = __builtin_bswap32(*(uint32_t *)(v15 + 1));
      if ( v18 <= 0x7FFF )
        goto LABEL_25;
      v19 = 0x7FFFFFFF;
    }
LABEL_26:
    v20 = FT_RoundFix(v19);
    v2[23] = v20;
    v21 = a1[7];
    v22 = *(uint8_t *)v21;
    if ( *(uint8_t *)v21 == 30 )
    {
      v25 = sub_1211530((uint8_t *)v21, a1[8], 0, nullptr);
      goto LABEL_34;
    }
    v23 = a1[8];
    if ( v22 == 28 )
    {
      v24 = 0;
      if ( v23 < v21 + 3 )
        goto LABEL_36;
      v24 = (int16_t)__builtin_bswap16(*(uint16_t *)(v21 + 1));
    }
    else if ( v22 == 29 )
    {
      v24 = 0;
      if ( v23 < v21 + 5 )
        goto LABEL_36;
      v24 = __builtin_bswap32(*(uint32_t *)(v21 + 1));
      if ( v24 > 0x7FFF )
      {
        v25 = 0x7FFFFFFF;
        goto LABEL_34;
      }
    }
    else
    {
      v24 = v22 - 139;
      if ( v22 > 0xF6u )
      {
        if ( v22 > 0xFAu )
        {
          if ( v23 < v21 + 2 )
          {
            v24 = 0;
            goto LABEL_36;
          }
          v24 = ((251 - v22) << 8) - *(uint8_t *)(v21 + 1) - 108;
        }
        else
        {
          v24 = 0;
          if ( v23 < v21 + 2 )
            goto LABEL_36;
          v24 = ((v22 - 247) << 8) + *(uint8_t *)(v21 + 1) + 108;
        }
      }
    }
    v25 = -2147483647;
    if ( v24 < -32767 )
    {
LABEL_34:
      v26 = FT_RoundFix(v25);
      v2[24] = v26;
      return 0;
    }
LABEL_36:
    v25 = v24 << 16;
    goto LABEL_34;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_121A720  (binary VA: 0x121a720)
// Original: sub_121A720
// ----------------------------------------------------------------------------
int sub_121A720(uint32_t *a1)
{
  int result;
  int v2;
  int v3;
  uint8_t v4;
  int v5;
  int v6;
  unsigned int v7;
  int v8;
  unsigned int v9;
  uint8_t v10;
  unsigned int v11;
  int v12;
  unsigned int v13;
  uint8_t v14;
  unsigned int v15;
  int v16;
  unsigned int v17;
  uint8_t v18;
  unsigned int v19;
  int v20;
  unsigned int v21;
  uint8_t v22;
  unsigned int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef unsigned int _g4_t_v36;
  typedef unsigned int _g4_t_v37;
  typedef unsigned int _g4_t_v38;
  typedef unsigned int _g4_t_v39;
  typedef unsigned int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef unsigned int _g4_t_v46;
  typedef int _g4_t_v47;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v29)) > _g4_s0 ? (12u + sizeof(_g4_t_v29)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v30)) > _g4_s1 ? (12u + sizeof(_g4_t_v30)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v31)) > _g4_s2 ? (12u + sizeof(_g4_t_v31)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v32)) > _g4_s3 ? (12u + sizeof(_g4_t_v32)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v33)) > _g4_s4 ? (20u + sizeof(_g4_t_v33)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v34)) > _g4_s5 ? (20u + sizeof(_g4_t_v34)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v35)) > _g4_s6 ? (24u + sizeof(_g4_t_v35)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v36)) > _g4_s7 ? (24u + sizeof(_g4_t_v36)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v37)) > _g4_s8 ? (24u + sizeof(_g4_t_v37)) : _g4_s8,
    _g4_s10 = (24u + sizeof(_g4_t_v38)) > _g4_s9 ? (24u + sizeof(_g4_t_v38)) : _g4_s9,
    _g4_s11 = (24u + sizeof(_g4_t_v39)) > _g4_s10 ? (24u + sizeof(_g4_t_v39)) : _g4_s10,
    _g4_s12 = (28u + sizeof(_g4_t_v40)) > _g4_s11 ? (28u + sizeof(_g4_t_v40)) : _g4_s11,
    _g4_s13 = (28u + sizeof(_g4_t_v41)) > _g4_s12 ? (28u + sizeof(_g4_t_v41)) : _g4_s12,
    _g4_s14 = (28u + sizeof(_g4_t_v42)) > _g4_s13 ? (28u + sizeof(_g4_t_v42)) : _g4_s13,
    _g4_s15 = (28u + sizeof(_g4_t_v43)) > _g4_s14 ? (28u + sizeof(_g4_t_v43)) : _g4_s14,
    _g4_s16 = (28u + sizeof(_g4_t_v44)) > _g4_s15 ? (28u + sizeof(_g4_t_v44)) : _g4_s15,
    _g4_s17 = (28u + sizeof(_g4_t_v45)) > _g4_s16 ? (28u + sizeof(_g4_t_v45)) : _g4_s16,
    _g4_s18 = (28u + sizeof(_g4_t_v46)) > _g4_s17 ? (28u + sizeof(_g4_t_v46)) : _g4_s17,
    _g4_s19 = (32u + sizeof(_g4_t_v47)) > _g4_s18 ? (32u + sizeof(_g4_t_v47)) : _g4_s18
  };
  alignas(16) uint8_t _g4_sf[_g4_s19];
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 12u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 12u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 12u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 20u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 20u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 24u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 24u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 24u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 24u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 24u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 28u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 28u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 28u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 28u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 28u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 28u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 28u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 32u);

  result = 161;
  v2 = a1[103];
  if ( a1[101] < (unsigned int)(uintptr_t)(a1 + 10) )
    return result;
  *(uint8_t *)(v2 + 64) = 1;
  v3 = a1[4];
  v4 = *(uint8_t *)v3;
  if ( *(uint8_t *)v3 == 30 )
  {
    v5 = sub_1211530((uint8_t *)v3, a1[5], 0, &v47);
    goto LABEL_10;
  }
  v40 = a1[5];
  if ( v4 == 28 )
  {
    v5 = 0;
    if ( v40 >= v3 + 3 )
      v5 = ((*(uint8_t *)(v3 + 1) << 8) | *(uint8_t *)(v3 + 2)) << 16;
    goto LABEL_9;
  }
  if ( v4 != 29 )
  {
    if ( v4 <= 0xF6u )
    {
      v5 = (v4 - 139) << 16;
    }
    else if ( v4 > 0xFAu )
    {
      v5 = 0;
      if ( v40 >= v3 + 2 )
      {
        LOBYTE(v5) = -5;
        v5 = (((v5 - v4) << 8) - *(uint8_t *)(v3 + 1) - 108) << 16;
      }
    }
    else
    {
      v5 = 0;
      if ( v40 >= v3 + 2 )
        v5 = (((v4 - 247) << 8) + *(uint8_t *)(v3 + 1) + 108) << 16;
    }
    goto LABEL_9;
  }
  v5 = 0;
  if ( v40 < v3 + 5 )
  {
LABEL_9:
    v47 = 0;
    goto LABEL_10;
  }
  v41 = __builtin_bswap32(*(uint32_t *)(v3 + 1));
  if ( v41 <= 0x7FFF )
  {
    v5 = v41 << 16;
    goto LABEL_9;
  }
  if ( v41 <= 99999 )
  {
    v33 = 5;
  }
  else if ( v41 <= 999999 )
  {
    v33 = 6;
  }
  else if ( v41 <= 9999999 )
  {
    v33 = 7;
  }
  else if ( v41 <= 99999999 )
  {
    v33 = 8;
  }
  else
  {
    v35 = 5;
    v33 = 10;
    if ( v41 > 999999999 )
      goto LABEL_19;
    v33 = 9;
  }
  v35 = v33 - 5;
LABEL_19:
  v8 = dword_1CD79C0[v35];
  if ( v41 / v8 <= 0x7FFF )
  {
    v47 = v35;
    v5 = FT_DivFix(v41, v8);
  }
  else
  {
    v47 = v33 - 4;
    v5 = FT_DivFix(v41, dword_1CD79C0[v33 - 4]);
  }
LABEL_10:
  v6 = v47;
  *(uint32_t *)(v2 + 48) = v5;
  v7 = -v6;
  v47 = v7;
  if ( v7 <= 9 )
  {
    v9 = a1[6];
    v42 = a1[5];
    v10 = *(uint8_t *)v42;
    if ( *(uint8_t *)v42 == 30 )
    {
      v12 = sub_1211530((uint8_t *)v42, v9, v7, nullptr);
      v7 = v47;
    }
    else
    {
      v36 = a1[6];
      if ( v10 == 28 )
      {
        v29 = 0;
        if ( v9 >= v42 + 3 )
          v29 = (int16_t)__builtin_bswap16(*(uint16_t *)(v42 + 1));
      }
      else if ( v10 == 29 )
      {
        v29 = 0;
        if ( v9 >= v42 + 5 )
          v29 = __builtin_bswap32(*(uint32_t *)(v42 + 1));
      }
      else if ( v10 <= 0xF6u )
      {
        v29 = v10 - 139;
      }
      else
      {
        v29 = 0;
        v11 = v42 + 2;
        if ( v10 > 0xFAu )
        {
          if ( v36 >= v11 )
            v29 = ((251 - v10) << 8) - *(uint8_t *)(v42 + 1) - 108;
        }
        else if ( v36 >= v11 )
        {
          v29 = ((v10 - 247) << 8) + *(uint8_t *)(v42 + 1) + 108;
        }
      }
      if ( v7 != 0 )
        v29 *= dword_1CD79C0[v7];
      v12 = 0x7FFFFFFF;
      if ( v29 <= 0x7FFF )
      {
        v12 = -2147483647;
        if ( v29 >= -32767 )
          v12 = v29 << 16;
      }
    }
    *(uint32_t *)(v2 + 56) = v12;
    v43 = a1[6];
    v13 = a1[7];
    v14 = *(uint8_t *)v43;
    if ( *(uint8_t *)v43 == 30 )
    {
      v16 = sub_1211530((uint8_t *)v43, v13, v7, nullptr);
      v7 = v47;
    }
    else
    {
      v37 = a1[7];
      if ( v14 == 28 )
      {
        v30 = 0;
        if ( v13 >= v43 + 3 )
          v30 = (int16_t)__builtin_bswap16(*(uint16_t *)(v43 + 1));
      }
      else if ( v14 == 29 )
      {
        v30 = 0;
        if ( v37 >= v43 + 5 )
          v30 = __builtin_bswap32(*(uint32_t *)(v43 + 1));
      }
      else if ( v14 <= 0xF6u )
      {
        v30 = v14 - 139;
      }
      else
      {
        v30 = 0;
        v15 = v43 + 2;
        if ( v14 > 0xFAu )
        {
          if ( v37 >= v15 )
            v30 = ((251 - v14) << 8) - *(uint8_t *)(v43 + 1) - 108;
        }
        else if ( v37 >= v15 )
        {
          v30 = ((v14 - 247) << 8) + *(uint8_t *)(v43 + 1) + 108;
        }
      }
      if ( v7 != 0 )
        v30 *= dword_1CD79C0[v7];
      v16 = 0x7FFFFFFF;
      if ( v30 <= 0x7FFF )
      {
        v16 = -2147483647;
        if ( v30 >= -32767 )
          v16 = v30 << 16;
      }
    }
    *(uint32_t *)(v2 + 52) = v16;
    v44 = a1[7];
    v17 = a1[8];
    v18 = *(uint8_t *)v44;
    if ( *(uint8_t *)v44 == 30 )
    {
      v20 = sub_1211530((uint8_t *)v44, v17, v7, nullptr);
      v7 = v47;
    }
    else
    {
      v38 = a1[8];
      if ( v18 == 28 )
      {
        v31 = 0;
        if ( v17 >= v44 + 3 )
          v31 = (int16_t)__builtin_bswap16(*(uint16_t *)(v44 + 1));
      }
      else if ( v18 == 29 )
      {
        v31 = 0;
        if ( v38 >= v44 + 5 )
          v31 = __builtin_bswap32(*(uint32_t *)(v44 + 1));
      }
      else if ( v18 <= 0xF6u )
      {
        v31 = v18 - 139;
      }
      else
      {
        v31 = 0;
        v19 = v44 + 2;
        if ( v18 > 0xFAu )
        {
          if ( v38 >= v19 )
            v31 = ((251 - v18) << 8) - *(uint8_t *)(v44 + 1) - 108;
        }
        else if ( v38 >= v19 )
        {
          v31 = ((v18 - 247) << 8) + *(uint8_t *)(v44 + 1) + 108;
        }
      }
      if ( v7 != 0 )
        v31 *= dword_1CD79C0[v7];
      v20 = 0x7FFFFFFF;
      if ( v31 <= 0x7FFF )
      {
        v20 = -2147483647;
        if ( v31 >= -32767 )
          v20 = v31 << 16;
      }
    }
    *(uint32_t *)(v2 + 60) = v20;
    v45 = a1[8];
    v21 = a1[9];
    v22 = *(uint8_t *)v45;
    if ( *(uint8_t *)v45 == 30 )
    {
      v24 = sub_1211530((uint8_t *)v45, v21, v7, nullptr);
      v7 = v47;
    }
    else
    {
      v39 = a1[9];
      if ( v22 == 28 )
      {
        v32 = 0;
        if ( v21 >= v45 + 3 )
          v32 = (int16_t)__builtin_bswap16(*(uint16_t *)(v45 + 1));
      }
      else if ( v22 == 29 )
      {
        v32 = 0;
        if ( v39 >= v45 + 5 )
          v32 = __builtin_bswap32(*(uint32_t *)(v45 + 1));
      }
      else if ( v22 <= 0xF6u )
      {
        v32 = v22 - 139;
      }
      else
      {
        v32 = 0;
        v23 = v45 + 2;
        if ( v22 > 0xFAu )
        {
          if ( v39 >= v23 )
            v32 = ((251 - v22) << 8) - *(uint8_t *)(v45 + 1) - 108;
        }
        else if ( v39 >= v23 )
        {
          v32 = ((v22 - 247) << 8) + *(uint8_t *)(v45 + 1) + 108;
        }
      }
      if ( v7 != 0 )
        v32 *= dword_1CD79C0[v7];
      v24 = 0x7FFFFFFF;
      if ( v32 <= 0x7FFF )
      {
        v24 = -2147483647;
        if ( v32 >= -32767 )
          v24 = v32 << 16;
      }
    }
    *(uint32_t *)(v2 + 72) = v24;
    v25 = a1[9];
    LOBYTE(v26) = *(uint8_t *)v25;
    if ( *(uint8_t *)v25 == 30 )
    {
      v28 = sub_1211530((uint8_t *)v25, a1[10], v7, nullptr);
      v27 = dword_1CD79C0[v47];
    }
    else
    {
      v26 = (uint8_t)v26;
      v46 = a1[10];
      v34 = (uint8_t)v26;
      if ( (uint8_t)v26 == 28 )
      {
        LOBYTE(v26) = 0;
        if ( v46 >= v25 + 3 )
          v26 = (int16_t)__builtin_bswap16(*(uint16_t *)(v25 + 1));
      }
      else if ( (uint8_t)v26 == 29 )
      {
        v26 = 0;
        if ( v46 >= v25 + 5 )
          v26 = __builtin_bswap32(*(uint32_t *)(v25 + 1));
      }
      else if ( (uint8_t)v26 <= 0xF6u )
      {
        v26 = (uint8_t)v26 - 139;
      }
      else if ( (uint8_t)v26 > 0xFAu )
      {
        v26 = 0;
        if ( v46 >= v25 + 2 )
        {
          LOBYTE(v26) = -5;
          v26 = ((v26 - v34) << 8) - *(uint8_t *)(v25 + 1) - 108;
        }
      }
      else
      {
        v26 = 0;
        if ( v46 >= v25 + 2 )
          v26 = ((v34 - 247) << 8) + *(uint8_t *)(v25 + 1) + 108;
      }
      v27 = 1;
      if ( v7 != 0 )
      {
        v27 = dword_1CD79C0[v7];
        v26 *= v27;
      }
      v28 = 0x7FFFFFFF;
      if ( v26 <= 0x7FFF )
      {
        v28 = -2147483647;
        if ( v26 >= -32767 )
          v28 = v26 << 16;
      }
    }
    *(uint32_t *)(v2 + 76) = v28;
    *(uint32_t *)(v2 + 68) = v27;
    return 0;
  }
  else
  {
    *(uint32_t *)(v2 + 48) = 0x10000;
    *(uint32_t *)(v2 + 56) = 0;
    *(uint32_t *)(v2 + 52) = 0;
    *(uint32_t *)(v2 + 60) = 0x10000;
    *(uint32_t *)(v2 + 72) = 0;
    *(uint32_t *)(v2 + 76) = 0;
    *(uint32_t *)(v2 + 68) = 1;
    return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_121B2B0  (binary VA: 0x121b2b0)
// Original: sub_121B2B0
// ----------------------------------------------------------------------------
uint32_t * sub_121B2B0(int a1, int a2, int *a3, uint32_t *a4, uint8_t *a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_121b2b0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_121B610  (binary VA: 0x121b610)
// Original: sub_121B610
// ----------------------------------------------------------------------------
int sub_121B610(int a1, int *a2, int *a3, int a4, uint8_t *a5, char a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_121b610)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)a6);
}

// ----------------------------------------------------------------------------
// Function: sub_121B950  (binary VA: 0x121b950)
// Original: sub_121B950
// ----------------------------------------------------------------------------
int sub_121B950(int a1, uint32_t *a2, void (**a3)(uint32_t, int *), int *a4, char a5, int a6, int a7, uint32_t *a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_121b950)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uint8_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)(uintptr_t)a8);
}

// ----------------------------------------------------------------------------
// Function: sub_121F580  (binary VA: 0x121f580)
// Original: sub_121F580
// ----------------------------------------------------------------------------
int sub_121F580(int *a1, int a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_121f580)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_1220570  (binary VA: 0x1220570)
// Original: sub_1220570
// ----------------------------------------------------------------------------
int sub_1220570(int a1, uint32_t *a2, unsigned int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1220570)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_1221640  (binary VA: 0x1221640)
// Original: sub_1221640
// ----------------------------------------------------------------------------
int sub_1221640(int a1, uint32_t *a2, unsigned int a3, int a4)
{
  int v4;
  uint32_t *v5;
  int result;

  v4 = a4;
  if ( a1 == 0 )
    return 37;
  if ( a2 == nullptr )
    v4 = a4 | 3;
  v5 = nullptr;
  if ( (v4 & 1) != 0 || a2 == nullptr )
    return sub_1220570(a1, v5, a3, v4);
  result = 35;
  if ( *a2 == *(uint32_t *)(a1 + 4) )
  {
    v5 = a2;
    return sub_1220570(a1, v5, a3, v4);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_12216E0  (binary VA: 0x12216e0)
// Original: sub_12216E0
// ----------------------------------------------------------------------------
char sub_12216E0(int a1, unsigned int a2, int a3, int a4, int a5)
{
  int v5;
  uint32_t *v6;
  uint32_t *v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  int v11;
  int v12;
  int v14;
  int v15;

  v5 = a4;
  BYTE1(v5) = BYTE1(a4) | 1;
  v15 = v5;
  LOBYTE(v5) = 0;
  v6 = *(uint32_t **)(a1 + 84);
  if ( a3 != 0 )
  {
    v7 = *(uint32_t **)(a1 + 88);
    LOBYTE(v5) = 37;
    if ( v6 != nullptr )
    {
      v8 = a2;
      v14 = a2 + a3;
      v9 = a2;
      if ( (v15 & 0x10) != 0 )
      {
        while ( 1 )
        {
          v10 = v15;
          if ( v7 == nullptr )
            v10 = a4 | 0x103;
          if ( (v10 & 1) != 0 )
          {
            v7 = nullptr;
          }
          else if ( v7 != nullptr && *v7 != v6[1] )
          {
            goto LABEL_9;
          }
          v12 = sub_1220570((int)(uintptr_t)(v6), v7, v9, v10);
          if ( v12 != 0 )
            break;
          *(uint32_t *)(a5 - 4 * a2 + 4 * v8++) = v6[15];
          if ( v8 == v14 )
            break;
          v7 = *(uint32_t **)(a1 + 88);
          v9 = v8;
        }
        LOBYTE(v5) = v12;
      }
      else
      {
        v11 = v15;
        if ( v7 == nullptr )
          v11 = a4 | 0x103;
        if ( (v11 & 1) != 0 )
          goto LABEL_21;
LABEL_14:
        if ( v7 != nullptr && *v7 != v6[1] )
        {
LABEL_9:
          LOBYTE(v5) = 35;
        }
        else
        {
          while ( 1 )
          {
            v5 = sub_1220570((int)(uintptr_t)(v6), v7, v9, v11);
            if ( v5 != 0 )
              break;
            v9 = v8 + 1;
            *(uint32_t *)(a5 - 4 * a2 + 4 * v8) = v6[14];
            if ( v8 + 1 == v14 )
            {
              LOBYTE(v5) = 0;
              return v5;
            }
            v11 = v15;
            ++v8;
            v7 = *(uint32_t **)(a1 + 88);
            if ( v7 == nullptr )
              v11 = a4 | 0x103;
            if ( (v11 & 1) == 0 )
              goto LABEL_14;
LABEL_21:
            v7 = nullptr;
          }
        }
      }
    }
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sub_1221852  (binary VA: 0x1221852)
// Original: sub_1221852
// ----------------------------------------------------------------------------
int sub_1221852(uint32_t *a1, int a2, int a3)
{
  bool v4;
  uint16_t v5;
  int i;
  char *v7;
  int v8;
  int j;
  int v11;
  alignas(16) int v13;

  v4 = a1[4] == 0;
  v13 = 0;
  if ( v4 )
  {
    v5 = 0;
    for ( i = 0; i != a2; ++i )
    {
      if ( v5 < *(uint16_t *)(a1[2] + 2 * i) )
        v5 = *(uint16_t *)(a1[2] + 2 * i);
    }
    v11 = v5;
    v7 = ft_mem_realloc(a3, 2, 0, v5 + 1, 0, &v13);
    v4 = v13 == 0;
    a1[3] = (uint32_t)(uintptr_t)(v7);
    if ( v4 )
    {
      v8 = a2;
      for ( j = 2 * a2; ; *(uint16_t *)(a1[3] + 2 * *(uint16_t *)(a1[2] + j)) = v8 )
      {
        j -= 2;
        if ( --v8 < 0 )
          break;
      }
      a1[4] = v11;
      a1[5] = a2;
    }
  }
  return v13;
}

// ----------------------------------------------------------------------------
// Function: sub_122191B  (binary VA: 0x122191b)
// Original: sub_122191B
// ----------------------------------------------------------------------------
int sub_122191B(int a1, char **a2, uint32_t *a3)
{
  int *v3;
  int v4;
  int *v5;
  int v6;
  int v7;
  char *v8;
  bool v9;
  uint8_t *v10;
  uint32_t *v11;
  int v12;
  int16_t v13;
  int16_t v14;
  int v15;
  int v16;
  int v17;
  int v18;
  char *v19;
  unsigned int v20;
  unsigned int v21;
  uint32_t *v22;
  unsigned int v23;
  unsigned int v24;
  char *v25;
  int v27;
  int v28;
  union { int v29; int v30; };
  unsigned int v31;
  char *v32;
  union { uint8_t *v33; char *v34; };
  union { uint8_t v36; int v37; int v38; };
  union { int *v39; int v40; };
  union { int v41; uint8_t *v42; char *v43; };
  unsigned int v45;
  alignas(16) int v46[4];
  alignas(16) int v47[7];

  v3 = *(int **)a1;
  v46[0] = 0;
  v4 = v3[7];
  *a2 = nullptr;
  if ( *(uint32_t *)(a1 + 24) == 0 )
  {
    v5 = *(int **)a1;
    v6 = *(uint32_t *)(a1 + 8);
    v47[0] = 0;
    v7 = v5[7];
    if ( v6 == 0 )
      goto LABEL_26;
    v41 = v6 + 1;
    v36 = *(uint8_t *)(a1 + 12);
    v29 = v5[7];
    v8 = ft_mem_realloc(v7, 4, 0, v6 + 1, 0, v47);
    v9 = v47[0] == 0;
    *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(v8);
    v7 = v29;
    if ( !v9
      || (v47[0] = FT_Stream_Seek(v5, *(uint32_t *)(a1 + 4) + 3), v7 = v29, v47[0] != 0)
      || (v31 = v41 * v36,
          v47[0] = FT_Stream_EnterFrame(0, (int)(uintptr_t)(v5), v31, v27, v28),
          v7 = v29,
          v47[0] != 0) )
    {
LABEL_26:
      if ( v47[0] != 0 )
      {
        ft_mem_free(v7, *(uint32_t *)(a1 + 24));
        *(uint32_t *)(a1 + 24) = 0;
      }
      v46[0] = v47[0];
      if ( v47[0] != 0 )
        return v46[0];
      goto LABEL_29;
    }
    v39 = *(int **)(a1 + 24);
    v10 = (uint8_t *)v5[8];
    v42 = v10;
    v33 = &v10[v31];
    switch ( v36 )
    {
      case 2u:
        v38 = v29;
        while ( v33 > v42 )
        {
          v13 = v42[1];
          v14 = *v42 << 8;
          v42 += 2;
          *v39++ = (uint16_t)(v14 | v13);
        }
        break;
      case 3u:
        v38 = v29;
        while ( v33 > v42 )
        {
          v15 = v42[2] | (v42[1] << 8) | (*v42 << 16);
          v42 += 3;
          *v39++ = v15;
        }
        break;
      case 1u:
        v37 = v4;
        v11 = *(uint32_t **)(a1 + 24);
        while ( v33 > v10 )
        {
          v12 = *v10++;
          *v11++ = v12;
        }
        v4 = v37;
        goto LABEL_25;
      default:
        v38 = v29;
        while ( v33 > v42 )
        {
          v16 = v42[3] | (v42[1] << 16) | (*v42 << 24);
          v17 = v42[2] << 8;
          v42 += 4;
          *v39++ = v17 | v16;
        }
        break;
    }
    v7 = v38;
LABEL_25:
    v30 = v7;
    FT_Stream_ExitFrame(v5);
    v7 = v30;
    goto LABEL_26;
  }
LABEL_29:
  v18 = *(uint32_t *)(a1 + 8);
  if ( v18 != 0 )
  {
    v43 = ft_mem_realloc(v4, 4, 0, v18 + 1, 0, v46);
    if ( v46[0] == 0 )
    {
      if ( a3 != nullptr )
      {
        v34 = (char *)ft_mem_alloc(v4, *(uint32_t *)(a1 + 20) + *(uint32_t *)(a1 + 8), v46);
        if ( v46[0] != 0 )
          return v46[0];
      }
      else
      {
        v34 = nullptr;
      }
      v40 = 0;
      v19 = *(char **)(a1 + 28);
      v32 = v19;
      if ( a3 != nullptr )
        v19 = v34;
      *(uint32_t *)v43 = (uint32_t)(uintptr_t)(v19);
      v20 = 0;
      v21 = 1;
      v22 = (uint32_t *)a1;
      while ( v22[2] >= v21 )
      {
        v45 = v20;
        v23 = *(uint32_t *)(v22[6] + 4 * v21) - 1;
        if ( v23 >= v20 )
        {
          v24 = v22[5];
          if ( v23 <= v24 )
            v24 = *(uint32_t *)(v22[6] + 4 * v21) - 1;
          v45 = v24;
        }
        if ( a3 != nullptr )
        {
          v25 = &v34[v40 + v45];
          *(uint32_t *)&v43[4 * v21] = (uint32_t)(uintptr_t)(v25);
          if ( v45 != v20 )
          {
            std::memcpy(*(void **)&v43[4 * v21 - 4], &v32[v20], (unsigned int)(uintptr_t)(&v25[-*(uint32_t *)&v43[4 * v21 - 4]]));
            ++v40;
            *(uint8_t *)(*(uint32_t *)&v43[4 * v21])++ = 0;
          }
        }
        else
        {
          *(uint32_t *)&v43[4 * v21] = (uint32_t)(uintptr_t)(&v32[v45]);
        }
        ++v21;
        v20 = v45;
      }
      *a2 = v43;
      if ( a3 != nullptr )
        *a3 = (uint32_t)(uintptr_t)(v34);
    }
  }
  return v46[0];
}

// ----------------------------------------------------------------------------
// Function: sub_1221CD2  (binary VA: 0x1221cd2)
// Original: sub_1221CD2
// ----------------------------------------------------------------------------
int sub_1221CD2(uint32_t *a1, uint8_t *a2, unsigned int a3)
{
  uint32_t *v3;
  uint8_t *v4;
  unsigned int v5;
  char *v6;
  int v7;
  uint32_t *i;
  unsigned int v9;
  int v10;
  char v11;
  unsigned int v12;
  unsigned int v13;
  uint32_t *v14;
  uint8_t **v15;
  uint16_t *v16;
  int v17;
  int v18;
  char v19;
  int result;
  int v21;
  uint16_t *v22;
  uint32_t *v23;
  uint8_t **v24;
  int v25;
  uint8_t **v26;
  uint8_t *v27;
  uint32_t *v28;

  v3 = a1;
  v4 = a2;
  a1[101] = (uint32_t)(uintptr_t)(a1 + 4);
  v24 = (uint8_t **)(a1 + 4);
  a1[1] = (uint32_t)(uintptr_t)(a2);
  a1[2] = a3;
  a1[3] = (uint32_t)(uintptr_t)(a2);
  while ( 1 )
  {
    if ( (unsigned int)(uintptr_t)(v4) >= a3 )
      return 0;
    v5 = (uint8_t)*v4;
    v6 = (char *)v3[101];
    if ( v5 == 31 || v5 <= 0x1A )
      break;
    if ( v6 - (char *)v24 > 383 )
      return 6;
    *(uint32_t *)v6 = (uint32_t)(uintptr_t)(v4);
    v3[101] = (uint32_t)(uintptr_t)(v6 + 4);
    switch ( v5 )
    {
      case 0x1Eu:
        ++v4;
        while ( v4 != (uint8_t *)a3 )
        {
          if ( *v4 >> 4 == 15 || (*v4 & 0xF) == 0xF )
            goto LABEL_49;
          ++v4;
        }
        return 0;
      case 0x1Cu:
        v4 += 2;
        break;
      case 0x1Du:
        v4 += 4;
        break;
      default:
        v4 += -(v5 < 0xF7) + 1;
        break;
    }
LABEL_49:
    ++v4;
  }
  *(uint32_t *)v6 = (uint32_t)(uintptr_t)(v4);
  if ( v5 != 12 )
    goto LABEL_19;
  if ( (unsigned int)(uintptr_t)(v4 + 1) < a3 )
  {
    v5 = (uint8_t)*++v4;
    BYTE1(v5) |= 1u;
LABEL_19:
    v7 = v3[102] | v5;
    for ( i = (uint32_t *)(&unk_2036440); ; i += 7 )
    {
      v21 = *i;
      if ( *i == 0 )
      {
LABEL_48:
        v3[101] = (uint32_t)(uintptr_t)(v24);
        goto LABEL_49;
      }
      if ( i[1] == v7 )
        break;
    }
    v9 = (v6 - (char *)v24) >> 2;
    v25 = v3[103];
    if ( v21 == 6 || v9 != 0 )
    {
      v22 = (uint16_t *)(v25 + i[2]);
      switch ( v21 )
      {
        case 1:
        case 4:
        case 5:
          v10 = sub_12130F0(v24);
          goto LABEL_28;
        case 2:
          v10 = sub_1212F90(v24, 0);
          goto LABEL_28;
        case 3:
          v10 = sub_1212F90(v24, 3);
LABEL_28:
          v11 = *((uint8_t *)i + 12);
          if ( v11 == 2 )
          {
            *v22 = v10;
          }
          else if ( v11 == 1 )
          {
            *(uint8_t *)v22 = v10;
          }
          else
          {
            *(uint32_t *)v22 = v10;
          }
          goto LABEL_48;
        case 6:
          v12 = i[5];
          v27 = v4;
          if ( v9 <= v12 )
            v12 = v9;
          v13 = v12;
          v28 = v3;
          *(uint8_t *)(v25 + i[6]) = v12;
          v14 = i;
          v15 = v24;
          v16 = v22;
          v17 = 0;
          while ( v13 != 0 )
          {
            v23 = v14;
            v26 = v15 + 1;
            v18 = sub_12130F0(v15);
            v14 = v23;
            v17 += v18;
            v19 = *((uint8_t *)v23 + 12);
            if ( v19 == 2 )
            {
              *v16 = v17;
            }
            else if ( v19 == 1 )
            {
              *(uint8_t *)v16 = v17;
            }
            else
            {
              *(uint32_t *)v16 = v17;
            }
            --v13;
            v16 = (uint16_t *)((char *)v16 + *((uint8_t *)v23 + 12));
            v15 = v26;
          }
          v4 = v27;
          v3 = v28;
          goto LABEL_48;
        default:
          result = ((int (*)(uint32_t *))i[4])(v3);
          if ( result == 0 )
            goto LABEL_48;
          return result;
      }
    }
  }
  return 6;
}

// ----------------------------------------------------------------------------
// Function: sub_1221F13  (binary VA: 0x1221f13)
// Original: sub_1221F13
// ----------------------------------------------------------------------------
int sub_1221F13(int a1, int a2, unsigned int a3, int a4, int a5, int a6)
{
  uint16_t *v7;
  unsigned int v8;
  uint16_t *v9;
  int v10;
  uint8_t *v11;
  unsigned int v12;
  uint16_t *v13;
  unsigned int v14;
  int v15;
  int v16;
  int v17;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef uint8_t *_g4_t_v22;
  typedef unsigned int _g4_t_v23;
  typedef uint32_t _g4_t_v24[111];
  enum : size_t {
    _g4_s0 = 560u,
    _g4_s1 = (8u + sizeof(_g4_t_v19)) > _g4_s0 ? (8u + sizeof(_g4_t_v19)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v20)) > _g4_s1 ? (12u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (40u + sizeof(_g4_t_v22)) > _g4_s2 ? (40u + sizeof(_g4_t_v22)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v23)) > _g4_s3 ? (44u + sizeof(_g4_t_v23)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v24)) > _g4_s4 ? (48u + sizeof(_g4_t_v24)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 8u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 40u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 44u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 48u);

  v22 = nullptr;
  memset(v24, 0, 0x1A0u);
  v24[101] = (uint32_t)(uintptr_t)(&v24[4]);
  v24[102] = 4096;
  v24[0] = a6;
  v24[103] = a1;
  v7 = (uint16_t *)a1;
  v8 = 176;
  if ( (a1 & 1) != 0 )
  {
    *(uint8_t *)a1 = 0;
    v7 = (uint16_t *)(a1 + 1);
    LOBYTE(v8) = -81;
  }
  if ( ((uint8_t)(uintptr_t)(v7) & 2) != 0 )
  {
    *v7++ = 0;
    v8 -= 2;
  }
  memset(v7, 0, 4 * (v8 >> 2));
  v9 = &v7[2 * (v8 >> 2)];
  if ( (v8 & 2) != 0 )
    *v9++ = 0;
  if ( (v8 & 1) != 0 )
    *(uint8_t *)v9 = 0;
  *(uint32_t *)(a1 + 32) = -6553600;
  *(uint32_t *)(a1 + 36) = 3276800;
  *(uint32_t *)(a1 + 44) = 2;
  *(uint32_t *)(a1 + 48) = 0x10000;
  *(uint32_t *)(a1 + 60) = 0x10000;
  *(uint32_t *)(a1 + 156) = 8720;
  *(uint32_t *)a1 = 0xFFFF;
  *(uint32_t *)(a1 + 4) = 0xFFFF;
  *(uint32_t *)(a1 + 8) = 0xFFFF;
  *(uint32_t *)(a1 + 12) = 0xFFFF;
  *(uint32_t *)(a1 + 16) = 0xFFFF;
  *(uint32_t *)(a1 + 20) = 0xFFFF;
  *(uint32_t *)(a1 + 128) = 0xFFFF;
  *(uint32_t *)(a1 + 132) = 0xFFFF;
  *(uint32_t *)(a1 + 136) = 0xFFFF;
  *(uint32_t *)(a1 + 172) = 0xFFFF;
  v10 = sub_1217610((uint32_t **)a2, a3, &v22, &v23);
  if ( v10 == 0 )
    v10 = sub_1221CD2(v24, v22, (unsigned int)(uintptr_t)(&v22[v23]));
  if ( *(uint32_t *)(a2 + 28) == 0 )
    FT_Stream_ReleaseFrame(*(uint32_t *)a2, (int *)&v22);
  if ( v10 == 0 && *(uint32_t *)(a1 + 132) == 0xFFFF )
  {
    if ( *(uint32_t *)(a1 + 116) != 0 && *(uint32_t *)(a1 + 120) != 0 )
    {
      v11 = (uint8_t *)(a1 + 176);
      v12 = 360;
      if ( (((uint8_t)a1 - 80) & 1) != 0 )
      {
        LOBYTE(v12) = 103;
        *v11 = 0;
        v11 = (uint8_t *)(a1 + 177);
      }
      if ( ((uint8_t)(uintptr_t)(v11) & 2) != 0 )
      {
        v12 -= 2;
        *(uint16_t *)v11 = 0;
        v11 += 2;
      }
      memset(v11, 0, 4 * (v12 >> 2));
      v13 = (uint16_t *)(&v11[4 * (v12 >> 2)]);
      if ( (v12 & 2) != 0 )
        *v13++ = 0;
      if ( (v12 & 1) != 0 )
        *(uint8_t *)v13 = 0;
      memset(v24, 0, 0x1A0u);
      v24[101] = (uint32_t)(uintptr_t)(&v24[4]);
      v24[0] = a6;
      *(uint32_t *)(a1 + 376) = 7;
      v14 = *(uint32_t *)(a1 + 116) + a5;
      *(uint32_t *)(a1 + 380) = 1;
      *(uint32_t *)(a1 + 508) = -1;
      *(uint32_t *)(a1 + 516) = 3932;
      *(uint32_t *)(a1 + 372) = 2596864;
      v24[102] = 0x2000;
      v24[103] = a1 + 176;
      v15 = FT_Stream_Seek((uint32_t *)a4, v14);
      if ( v15 != 0 )
        return v15;
      v15 = FT_Stream_EnterFrame(0, a4, *(uint32_t *)(a1 + 120), v19, v20);
      if ( v15 != 0 )
        return v15;
      v16 = sub_1221CD2(v24, *(uint8_t **)(a4 + 32), *(uint32_t *)(a4 + 36));
      FT_Stream_ExitFrame((int *)a4);
      if ( v16 != 0 )
        return v16;
      *(uint8_t *)(a1 + 176) &= ~1u;
    }
    v17 = *(uint32_t *)(a1 + 524);
    if ( v17 != 0 )
    {
      v10 = FT_Stream_Seek((uint32_t *)a4, a5 + *(uint32_t *)(a1 + 116) + v17);
      if ( v10 == 0 )
      {
        v10 = sub_12120A0(a1 + 536, (uint32_t *)a4, 1);
        if ( v10 == 0 )
          return sub_122191B(a1 + 536, (char **)(a1 + 568), nullptr);
      }
    }
  }
  return v10;
}

// ----------------------------------------------------------------------------
// Function: sub_1222250  (binary VA: 0x1222250)
// Original: sub_1222250
// ----------------------------------------------------------------------------
int sub_1222250(int *a1, unsigned int a2, unsigned int a3, int a4, int a5, uint32_t *a6, unsigned int *a7, int a8, uint32_t *a9, unsigned int *a10)
{
  int v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  int v17;
  int v18;
  unsigned int v19;
  int v20;
  int v21;
  unsigned int v22;
  int v23;
  int v24;
  int v25;
  unsigned int v26;
  int v27;
  unsigned int v28;
  unsigned int v29;
  unsigned int v30;
  unsigned int i;
  unsigned int v32;
  int v33;
  int v34;
  int v35;
  bool v36; // cc
  unsigned int v37;
  unsigned int v38;
  int v39;
  unsigned int v40;
  unsigned int v41;
  int v42;
  int v43;
  int v45;
  typedef int _g4_t_v46;
  typedef unsigned int _g4_t_v47;
  typedef unsigned int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef unsigned int *_g4_t_v50;
  typedef int _g4_t_v51;
  typedef unsigned int *_g4_t_v52;
  typedef int _g4_t_v53;
  typedef unsigned int _g4_t_v54;
  typedef unsigned int _g4_t_v55;
  typedef unsigned int _g4_t_v56;
  typedef int _g4_t_v57;
  typedef unsigned int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef int _g4_t_v61;
  typedef unsigned int _g4_t_v62;
  typedef int *_g4_t_v63;
  typedef unsigned int _g4_t_v64;
  typedef int _g4_t_v65;
  typedef int _g4_t_v66;
  typedef unsigned int _g4_t_v67;
  typedef unsigned int _g4_t_v68;
  typedef char _g4_t_v69;
  typedef uint32_t _g4_t_v70[15];
  typedef uint32_t _g4_t_v71[16];
  typedef uint32_t _g4_t_v72[18];
  enum : size_t {
    _g4_s0 = 384u,
    _g4_s1 = (8u + sizeof(_g4_t_v46)) > _g4_s0 ? (8u + sizeof(_g4_t_v46)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v47)) > _g4_s1 ? (12u + sizeof(_g4_t_v47)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v48)) > _g4_s2 ? (16u + sizeof(_g4_t_v48)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v49)) > _g4_s3 ? (28u + sizeof(_g4_t_v49)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v50)) > _g4_s4 ? (32u + sizeof(_g4_t_v50)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v51)) > _g4_s5 ? (36u + sizeof(_g4_t_v51)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v52)) > _g4_s6 ? (40u + sizeof(_g4_t_v52)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v53)) > _g4_s7 ? (44u + sizeof(_g4_t_v53)) : _g4_s7,
    _g4_s9 = (56u + sizeof(_g4_t_v54)) > _g4_s8 ? (56u + sizeof(_g4_t_v54)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v55)) > _g4_s9 ? (60u + sizeof(_g4_t_v55)) : _g4_s9,
    _g4_s11 = (64u + sizeof(_g4_t_v56)) > _g4_s10 ? (64u + sizeof(_g4_t_v56)) : _g4_s10,
    _g4_s12 = (68u + sizeof(_g4_t_v57)) > _g4_s11 ? (68u + sizeof(_g4_t_v57)) : _g4_s11,
    _g4_s13 = (72u + sizeof(_g4_t_v58)) > _g4_s12 ? (72u + sizeof(_g4_t_v58)) : _g4_s12,
    _g4_s14 = (76u + sizeof(_g4_t_v59)) > _g4_s13 ? (76u + sizeof(_g4_t_v59)) : _g4_s13,
    _g4_s15 = (80u + sizeof(_g4_t_v60)) > _g4_s14 ? (80u + sizeof(_g4_t_v60)) : _g4_s14,
    _g4_s16 = (84u + sizeof(_g4_t_v61)) > _g4_s15 ? (84u + sizeof(_g4_t_v61)) : _g4_s15,
    _g4_s17 = (84u + sizeof(_g4_t_v62)) > _g4_s16 ? (84u + sizeof(_g4_t_v62)) : _g4_s16,
    _g4_s18 = (88u + sizeof(_g4_t_v63)) > _g4_s17 ? (88u + sizeof(_g4_t_v63)) : _g4_s17,
    _g4_s19 = (88u + sizeof(_g4_t_v64)) > _g4_s18 ? (88u + sizeof(_g4_t_v64)) : _g4_s18,
    _g4_s20 = (92u + sizeof(_g4_t_v65)) > _g4_s19 ? (92u + sizeof(_g4_t_v65)) : _g4_s19,
    _g4_s21 = (92u + sizeof(_g4_t_v66)) > _g4_s20 ? (92u + sizeof(_g4_t_v66)) : _g4_s20,
    _g4_s22 = (96u + sizeof(_g4_t_v67)) > _g4_s21 ? (96u + sizeof(_g4_t_v67)) : _g4_s21,
    _g4_s23 = (96u + sizeof(_g4_t_v68)) > _g4_s22 ? (96u + sizeof(_g4_t_v68)) : _g4_s22,
    _g4_s24 = (96u + sizeof(_g4_t_v69)) > _g4_s23 ? (96u + sizeof(_g4_t_v69)) : _g4_s23,
    _g4_s25 = (116u + sizeof(_g4_t_v70)) > _g4_s24 ? (116u + sizeof(_g4_t_v70)) : _g4_s24,
    _g4_s26 = (176u + sizeof(_g4_t_v71)) > _g4_s25 ? (176u + sizeof(_g4_t_v71)) : _g4_s25,
    _g4_s27 = (240u + sizeof(_g4_t_v72)) > _g4_s26 ? (240u + sizeof(_g4_t_v72)) : _g4_s26
  };
  alignas(16) uint8_t _g4_sf[_g4_s27];
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 8u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 12u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 16u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 28u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 32u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 36u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 40u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 44u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 56u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 60u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 64u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 68u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 72u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 76u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 80u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 84u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 84u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 88u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 88u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 92u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 92u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 96u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 96u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 96u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 116u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 176u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 240u);

  v63 = a1;
  v67 = a2;
  memset(v71, 0, sizeof(v71));
  do
  {
    v10 = *a1++;
    ++v71[v10];
    --a2;
  }
  while ( a2 != 0 );
  v56 = 0;
  v65 = v71[0];
  if ( v71[0] != v67 )
  {
    v11 = *a7;
    v12 = 1;
    while ( v71[v12] == 0 )
    {
      if ( ++v12 == 16 )
      {
        v13 = 0x10000;
        v57 = 16;
        goto LABEL_8;
      }
    }
    v57 = v12;
    v13 = 1 << ((v12) & 31);
LABEL_8:
    if ( v11 < v12 )
      v11 = v57;
    v58 = v11;
    v14 = 15;
    while ( v71[v14] == 0 )
    {
      if ( --v14 == 0 )
      {
        v49 = 0;
        goto LABEL_14;
      }
    }
    v49 = v14;
    v65 = v71[v14];
LABEL_14:
    v15 = v58;
    v54 = v58;
    if ( v58 > v14 )
    {
      v15 = v49;
      v54 = v49;
      v58 = v49;
    }
    *a7 = v15;
    if ( v12 < v14 )
    {
      v16 = v13 - v71[v12];
      v17 = -3;
      if ( v16 < 0 )
        return v17;
      while ( 1 )
      {
        ++v12;
        v18 = 2 * v16;
        if ( v12 >= v14 )
          break;
        v16 = v18 - v71[v12];
        if ( v16 < 0 )
          return -3;
      }
      v13 = v18;
    }
    v46 = v13 - v65;
    if ( v13 - v65 < 0 )
      return -3;
    v71[v14] = v13;
    v19 = v14 - 1;
    v72[1] = 0;
    if ( v19 != 0 )
    {
      v20 = 0;
      v21 = 0;
      do
      {
        v21 += v71[v20 + 1];
        --v19;
        v72[v20 + 2] = v21;
        ++v20;
      }
      while ( v19 != 0 );
    }
    v22 = 0;
    do
    {
      v23 = v63[v22];
      if ( v23 != 0 )
      {
        v24 = v72[v23];
        a10[v24] = v22;
        v72[v23] = v24 + 1;
      }
      ++v22;
    }
    while ( v67 > v22 );
    v70[0] = 0;
    v25 = v72[v49];
    v72[0] = 0;
    if ( v57 <= v49 )
    {
      v53 = v49 - v57;
      v48 = (unsigned int)(uintptr_t)(&a10[v25]);
      v61 = -v58;
      v52 = a10;
      v64 = 0;
      v26 = 0;
      v27 = 0;
      v59 = -1;
      v50 = &v71[v57];
      while ( 2 )
      {
        v55 = *v50;
        v51 = -*v50;
        while ( v55 != 0 )
        {
          v47 = v26;
          v66 = v61 + v58;
          v68 = v57 - (v61 + v58);
          v60 = v61 + v58 - v57;
          if ( v57 > (int)(v61 + v58) )
          {
            do
            {
              LOBYTE(v28) = v68;
              if ( 1 << ((v68) & 31) > v55 )
              {
                v29 = v68 + v53;
                if ( v54 <= v68 + v53 )
                  v29 = v54;
                if ( v29 > v68 )
                {
                  v28 = v68 + 1;
                  if ( v29 > v68 + 1 )
                  {
                    v30 = 2 * (v51 + (1 << ((v68) & 31)));
                    for ( i = v50[1]; v30 > i; v30 = 2 * v32 )
                    {
                      if ( v29 <= ++v28 )
                        break;
                      v32 = v30 - i;
                      i = v71[v57 + v60 + v28];
                    }
                  }
                }
              }
              v47 = 1 << ((v28) & 31);
              if ( (unsigned int)(*a9 + (1 << ((v28) & 31))) > 0x5A0 )
                return -3;
              v27 = a8 + 8 * *a9;
              v70[v59 + 1] = v27;
              *a9 += v47;
              if ( v59 == -1 )
              {
                v59 = 0;
                *a6 = v27;
              }
              else
              {
                v72[v59 + 1] = v56;
                v62 = v56 >> ((v61) & 31);
                v33 = v59++;
                v34 = v70[v33];
                v64 = ((v27 - v34) >> 3) - v62;
                v35 = v34 + 8 * v62;
                *(uint8_t *)v35 = v28;
                *(uint32_t *)(v35 + 4) = v64;
                *(uint8_t *)(v35 + 1) = v58;
              }
              v68 -= v58;
              v60 += v58;
              v36 = v57 <= (int)(v66 + v58);
              v61 = v66;
              v66 += v58;
            }
            while ( !v36 );
          }
          v26 = v47;
          v69 = -64;
          if ( (unsigned int)(uintptr_t)(v52) < v48 )
          {
            v37 = *v52;
            v64 = *v52;
            if ( *v52 >= a3 )
            {
              v45 = v37 - a3;
              ++v52;
              v69 = *(uint32_t *)(a5 + 4 * v45) + 80;
              v64 = *(uint32_t *)(a4 + 4 * v45);
            }
            else
            {
              ++v52;
              v69 = v37 >= 0x100 ? 0x60 : 0;
            }
          }
          v38 = v56 >> ((v61) & 31);
          if ( v56 >> ((v61) & 31) < v47 )
          {
            v39 = v27 + 8 * v38;
            do
            {
              v38 += 1 << (((v57 - v61)) & 31);
              *(uint8_t *)v39 = v69;
              *(uint32_t *)(v39 + 4) = v64;
              *(uint8_t *)(v39 + 1) = v57 - v61;
              v39 += 8 * (1 << (((v57 - v61)) & 31));
            }
            while ( v38 < v47 );
          }
          v40 = 1 << (((v57 - 1)) & 31);
          if ( (v40 & v56) != 0 )
          {
            v41 = v56;
            do
            {
              v41 ^= v40;
              v40 >>= 1;
            }
            while ( (v41 & v40) != 0 );
            v56 = v41;
          }
          v56 ^= v40;
          if ( (v56 & ((1 << ((v61) & 31)) - 1)) != v72[v59] )
          {
            v42 = v59;
            v43 = v61;
            do
            {
              v43 -= v58;
              --v42;
            }
            while ( (v56 & ((1 << ((v43) & 31)) - 1)) != v72[v42] );
            v59 = v42;
            v61 = v43;
          }
          --v55;
          ++v51;
        }
        ++v57;
        ++v50;
        --v53;
        if ( v57 <= v49 )
          continue;
        break;
      }
    }
    if ( v46 == 0 )
      return 0;
    v17 = -5;
    if ( v49 == 1 )
      return 0;
    return v17;
  }
  *a6 = 0;
  *a7 = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_1222810  (binary VA: 0x1222810)
// Original: sub_1222810
// ----------------------------------------------------------------------------
int sub_1222810(unsigned int a1, uint8_t *a2, unsigned int a3)
{
  int result;
  unsigned int v4;
  unsigned int i;
  int v6;
  int v7;
  int v8;
  uint8_t *v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  unsigned int v40;
  int v41;
  uint8_t *v42;
  int v43;

  result = 1;
  if ( a2 != nullptr )
  {
    v4 = (uint16_t)a1;
    for ( i = HIWORD(a1); a3 != 0; i %= 0xFFF1u )
    {
      v6 = 5552;
      if ( a3 <= 0x15B0 )
        v6 = a3;
      a3 -= v6;
      v7 = v6;
      if ( v6 > 15 )
      {
        v8 = v6;
        v9 = a2;
        do
        {
          v8 -= 16;
          v10 = *v9 + v4;
          v11 = v10 + i;
          v12 = v9[1] + v10;
          v13 = v12 + v11;
          v14 = v9[2] + v12;
          v15 = v14 + v13;
          v16 = v9[3] + v14;
          v17 = v16 + v15;
          v18 = v9[4] + v16;
          v19 = v18 + v17;
          v20 = v9[5] + v18;
          v21 = v20 + v19;
          v22 = v9[6] + v20;
          v23 = v22 + v21;
          v24 = v9[7] + v22;
          v25 = v24 + v23;
          v26 = v9[8] + v24;
          v27 = v26 + v25;
          v28 = v9[9] + v26;
          v29 = v28 + v27;
          v30 = v9[10] + v28;
          v31 = v30 + v29;
          v32 = v9[11] + v30;
          v33 = v32 + v31;
          v34 = v9[12] + v32;
          v35 = v34 + v33;
          v36 = v9[13] + v34;
          v37 = v36 + v35;
          v38 = v9[14] + v36;
          v39 = v38 + v37;
          v4 = v9[15] + v38;
          v9 += 16;
          i = v4 + v39;
        }
        while ( v8 > 15 );
        v40 = (unsigned int)(v6 - 16) >> 4;
        v7 = v6 - 16 - 16 * v40;
        a2 += 16 * v40 + 16;
      }
      if ( v7 != 0 )
      {
        v41 = v7;
        v42 = a2;
        do
        {
          v43 = *v42++;
          v4 += v43;
          i += v4;
          --v41;
        }
        while ( v41 != 0 );
        a2 += v7;
      }
      v4 %= 0xFFF1u;
    }
    return v4 | (i << 16);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1222970  (binary VA: 0x1222970)
// Original: sub_1222970
// ----------------------------------------------------------------------------
int sub_1222970(uint32_t *a1, uint32_t *a2, int a3)
{
  char *v5;
  unsigned int v6;
  const void *src;
  size_t n;
  size_t v9;
  int v10;
  int (*v11)(uint32_t, const void *, size_t);
  int v12;
  char *v13;
  int v14;
  size_t v15;
  int v17;
  const void *v18;
  size_t v19;
  int v20;
  int v21;
  size_t v22;
  const void *v23;
  const void *v24;
  const void *v25;
  const void *v26;
  char *v27;
  char *v28;
  char *dest;

  v5 = (char *)a2[3];
  v6 = a1[13];
  src = (const void *)a1[12];
  dest = v5;
  if ( (unsigned int)(uintptr_t)(src) > v6 )
    v6 = a1[11];
  n = v6 - (uint32_t)(uintptr_t)(src);
  v9 = a2[4];
  if ( n > v9 )
    n = a2[4];
  if ( n != 0 )
  {
    v10 = 0;
    if ( a3 != -5 )
      v10 = a3;
    a3 = v10;
  }
  a2[5] += n;
  a2[4] = v9 - n;
  v11 = (int (*)(uint32_t, const void *, size_t))a1[14];
  if ( v11 != nullptr )
  {
    v23 = src;
    v12 = v11(a1[15], src, n);
    a1[15] = v12;
    src = v23;
    a2[12] = v12;
  }
  v24 = src;
  memcpy(dest, src, n);
  v13 = &dest[n];
  v14 = a1[11];
  v15 = (size_t)v24 + n;
  if ( v14 == v15 )
  {
    v17 = a1[13];
    v18 = (const void *)a1[10];
    if ( v14 == v17 )
    {
      a1[13] = (uint32_t)(uintptr_t)(v18);
      v22 = a2[4];
      v19 = 0;
    }
    else
    {
      v19 = v17 - (uint32_t)(uintptr_t)(v18);
      v22 = a2[4];
      if ( v19 > v22 )
        v19 = a2[4];
      if ( a3 == -5 )
      {
        v20 = 0;
        if ( v19 == 0 )
          v20 = -5;
        a3 = v20;
      }
    }
    a2[5] += v19;
    a2[4] = v22 - v19;
    if ( a1[14] != 0 )
    {
      v25 = v18;
      v27 = v13;
      v21 = ((int (*)(uint32_t, const void *, size_t))a1[14])(a1[15], v18, v19);
      a1[15] = v21;
      v13 = v27;
      a2[12] = v21;
      v18 = v25;
    }
    v26 = v18;
    v28 = v13;
    memcpy(v13, v18, v19);
    v13 = &v28[v19];
    v15 = (size_t)v26 + v19;
  }
  a2[3] = (uint32_t)(uintptr_t)(v13);
  a1[12] = v15;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: sub_1222AF0  (binary VA: 0x1222af0)
// Original: sub_1222AF0
// ----------------------------------------------------------------------------
int sub_1222AF0(int a1, int a2)
{
  return ft_mem_free(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_1222B20  (binary VA: 0x1222b20)
// Original: sub_1222B20
// ----------------------------------------------------------------------------
int sub_1222B20(int a1, int a2)
{
  return ft_mem_free(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_1222B50  (binary VA: 0x1222b50)
// Original: sub_1222B50
// ----------------------------------------------------------------------------
void * sub_1222B50(int a1, int a2, int a3)
{
  int v4[4];

  return ft_mem_alloc(a1, a2 * a3, v4);
}

// ----------------------------------------------------------------------------
// Function: sub_1222B90  (binary VA: 0x1222b90)
// Original: sub_1222B90
// ----------------------------------------------------------------------------
void * sub_1222B90(int a1, int a2, int a3)
{
  int v4[4];

  return ft_mem_alloc(a1, a2 * a3, v4);
}

// ----------------------------------------------------------------------------
// Function: sub_1222BD0  (binary VA: 0x1222bd0)
// Original: sub_1222BD0
// ----------------------------------------------------------------------------
int sub_1222BD0(int a1)
{
  uint32_t *v1;
  int result;
  int v3;
  void (*v4)(uint32_t, int);
  int *v5;
  int v6;
  int (*v7)(uint32_t, uint32_t, uint32_t);
  int v8;
  int v9;
  int v10;

  v1 = *(uint32_t **)(a1 + 12);
  result = *(uint32_t *)(a1 + 28);
  v10 = result;
  if ( v1 != nullptr )
  {
    v3 = v1[10];
    if ( v3 != 0 )
    {
      v4 = (void (*)(uint32_t, int))v1[12];
      if ( v4 != nullptr )
      {
        v5 = *(int **)(v3 + 20);
        if ( v5 != nullptr )
        {
          v6 = *v5;
          if ( (unsigned int)(*v5 - 4) <= 1 )
          {
            v4(v1[13], v5[3]);
            v6 = *v5;
          }
          if ( v6 == 6 )
            ((void (*)(uint32_t, int))v1[12])(v1[13], v5[1]);
          v7 = (int (*)(uint32_t, uint32_t, uint32_t))v5[14];
          v8 = v5[10];
          *v5 = 0;
          v5[7] = 0;
          v5[8] = 0;
          v5[13] = v8;
          v5[12] = v8;
          if ( v7 != nullptr )
          {
            v9 = v7(0, 0, 0);
            v5[15] = v9;
            v1[15] = v9;
            v8 = v5[10];
          }
          ((void (*)(uint32_t, int))v1[12])(v1[13], v8);
          ((void (*)(uint32_t, int))v1[12])(v1[13], v5[9]);
          ((void (*)(uint32_t, int *))v1[12])(v1[13], v5);
          v4 = (void (*)(uint32_t, int))v1[12];
          v3 = v1[10];
        }
        v4(v1[13], v3);
        v1[10] = 0;
      }
    }
    v1[11] = 0;
    v1[12] = 0;
    v1[13] = 0;
    v1[3] = 0;
    v1[6] = 0;
    v1[4] = 0;
    v1[7] = 0;
    v1[2] = 0;
    *v1 = 0;
    v1[1] = 0;
    result = ft_mem_free(v10, (int)(uintptr_t)(v1));
    *(uint32_t *)(a1 + 12) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1222D70  (binary VA: 0x1222d70)
// Original: sub_1222D70
// ----------------------------------------------------------------------------
int sub_1222D70(uint32_t *a1, uint8_t **a2, int a3)
{
  uint32_t *v3;
  char *v4;
  uint8_t *v5;
  unsigned int v6;
  unsigned int v7;
  uint8_t *v8;
  char *src;
  size_t v10;
  size_t v11;
  size_t n;
  int (*v13)(uint32_t, char *, size_t);
  int v14;
  char *v15;
  char *v16;
  unsigned int v18;
  unsigned int v19;
  uint8_t *v20;
  unsigned int v21;
  int v22;
  uint8_t *v23;
  uint8_t v24;
  int v25;
  uint8_t *v26;
  char *v27;
  size_t v28;
  size_t v29;
  size_t v30;
  int (*v31)(uint32_t, char *, size_t);
  int v32;
  char *v33;
  char *v34;
  uint8_t *v35;
  char *v36;
  size_t v37;
  size_t v38;
  size_t v39;
  int (*v40)(uint32_t, char *, size_t);
  int v41;
  char *v42;
  char *v43;
  unsigned int v44;
  uint8_t *v45;
  int v46;
  uint8_t v47;
  unsigned int v48;
  unsigned int v49;
  uint8_t *v50;
  unsigned int v51;
  int v52;
  int v53;
  char *v54;
  unsigned int i;
  int v56;
  bool v57;
  uint8_t *v58;
  size_t v59;
  size_t v60;
  int (*v61)(uint32_t, uint8_t *, size_t);
  int v62;
  char *v63;
  char *v64;
  char *v65;
  size_t v66;
  size_t v67;
  size_t v68;
  int (*v69)(uint32_t, char *, size_t);
  int v70;
  char *v71;
  char *v72;
  char *v73;
  uint32_t *v74;
  uint8_t *v75;
  char *v76;
  size_t v77;
  size_t v78;
  int (*v79)(uint32_t, char *, size_t);
  int v80;
  char *v81;
  char *v82;
  uint8_t *v83;
  char *v84;
  size_t v85;
  size_t v86;
  size_t v87;
  int (*v88)(uint32_t, char *, size_t);
  int v89;
  char *v90;
  char *v91;
  unsigned int v92;
  uint8_t *v93;
  int v94;
  bool v95;
  uint8_t *v96;
  size_t v97;
  int v98;
  bool v99;
  uint8_t *v100;
  char *v101;
  size_t v102;
  size_t v103;
  size_t v104;
  int v105;
  int (*v106)(uint32_t, char *, size_t);
  int v107;
  char *v108;
  char *v109;
  unsigned int v110;
  size_t v111;
  bool v112;
  int v113;
  int (*v114)(uint32_t, char *, size_t);
  int v115;
  char *v116;
  size_t v117;
  bool v118;
  int v119;
  int (*v120)(uint32_t, char *, size_t);
  int v121;
  char *v122;
  char *v123;
  size_t v124;
  char *v125;
  char *v126;
  size_t v127;
  size_t v128;
  size_t v129;
  uint8_t **v130;
  int (*v131)(uint32_t, char *, size_t);
  int v132;
  int v133;
  char *v134;
  size_t v135;
  bool v136;
  int v137;
  int (*v138)(uint32_t, char *, size_t);
  int v139;
  char *v140;
  char *v141;
  size_t v142;
  size_t v143;
  size_t v144;
  uint8_t **v145;
  int (*v146)(uint32_t, char *, size_t);
  int v147;
  char *v148;
  char *v149;
  size_t v150;
  size_t v151;
  size_t v152;
  uint8_t **v153;
  int (*v154)(uint32_t, char *, size_t);
  int v155;
  uint8_t *v156;
  uint8_t **v157;
  size_t v158;
  int v159;
  char *v160;
  size_t v161;
  size_t v162;
  int v163;
  int (*v164)(uint32_t, char *, size_t);
  int v165;
  char *v166;
  const char *v167;
  uint8_t *v168;
  size_t v169;
  char *v170;
  unsigned int v171;
  size_t v172;
  size_t v173;
  char *v174;
  char *v175;
  char *v176;
  char *v177;
  char *v178;
  char *v179;
  char *v180;
  char *v181;
  char *v182;
  char *v183;
  char *v184;
  char *v185;
  char *v186;
  char *v187;
  char *v188;
  char *v189;
  char *v190;
  char *v191;
  uint8_t *dest;
  char *v195;
  uint8_t *v196;
  uint8_t *v197;
  char *v198;
  char *v199;
  uint8_t *v200;
  char *v201;
  uint8_t *v202;
  uint8_t *v203;
  char *v204;
  char *v205;
  char *v206;
  char *v207;
  uint8_t *v208;
  uint8_t *v209;
  uint8_t *v210;
  unsigned int v211;
  bool v212;
  unsigned int v213;
  uint32_t *v214;
  uint32_t *v215;
  uint8_t *v216;
  bool v217;
  bool v218;
  bool v219;
  uint8_t *v220;
  size_t v221;
  int v222;

  v3 = a1;
  v208 = (uint8_t *)a1[1];
  v211 = a1[7];
  v4 = (char *)a1[13];
  v5 = *a2;
  v220 = a2[1];
  v213 = v3[8];
  v6 = v3[12];
  if ( (unsigned int)(uintptr_t)(v4) >= v6 )
    v199 = (char *)(v3[11] - (uint32_t)(uintptr_t)(v4));
  else
    v199 = (char *)(v6 - (uint32_t)(uintptr_t)(v4) - 1);
  v7 = *(uint32_t *)v208;
  while ( v7 <= 9 )
  {
    while ( 2 )
    {
      switch ( v7 )
      {
        case 0u:
          v44 = v208[16];
          *((uint32_t *)v208 + 3) = v44;
          *((uint32_t *)v208 + 2) = *((uint32_t *)v208 + 5);
          *(uint32_t *)v208 = 1;
          goto LABEL_42;
        case 1u:
          v44 = *((uint32_t *)v208 + 3);
LABEL_42:
          if ( v211 >= v44 )
            goto LABEL_48;
          if ( v220 == nullptr )
            goto LABEL_248;
          v214 = v3;
          v19 = v211;
          v45 = v220;
          v195 = v4;
          v21 = v213;
          while ( 1 )
          {
            --v45;
            v46 = *v5 << ((v19) & 31);
            v19 += 8;
            v21 |= v46;
            ++v5;
            if ( v19 >= v44 )
              break;
            if ( v45 == nullptr )
              goto LABEL_136;
          }
          v213 = v21;
          v4 = v195;
          v211 = v19;
          v220 = v45;
          v3 = v214;
          a3 = 0;
LABEL_48:
          v23 = (uint8_t *)(*((uint32_t *)v208 + 2) + 8 * (v213 & dword_1CD9200[v44]));
          v47 = v23[1];
          v211 -= v47;
          v25 = *v23;
          v213 >>= ((v47) & 31);
          if ( *v23 != 0 )
          {
            if ( (v25 & 0x10) != 0 )
            {
              *((uint32_t *)v208 + 2) = v25 & 0xF;
              *((uint32_t *)v208 + 1) = *((uint32_t *)v23 + 1);
              *(uint32_t *)v208 = 2;
              v7 = 2;
            }
            else
            {
              if ( (v25 & 0x40) == 0 )
                goto LABEL_197;
              if ( (v25 & 0x20) == 0 )
              {
                *(uint32_t *)v208 = 9;
                v167 = "invalid literal/length code";
LABEL_272:
                v74 = (uint32_t *)(a2);
                a2[6] = (uint8_t *)v167;
                v3[8] = v213;
                v3[7] = v211;
                a2[1] = v220;
                v168 = (uint8_t *)(v5 - *a2);
                *a2 = v5;
                a2[2] = &a2[2][(uint32_t)(uintptr_t)(v168)];
                v3[13] = (uint32_t)(uintptr_t)(v4);
                v222 = -3;
                return sub_1222970(v3, v74, v222);
              }
              *(uint32_t *)v208 = 7;
              v7 = 7;
            }
          }
          else
          {
            *((uint32_t *)v208 + 2) = *((uint32_t *)v23 + 1);
            *(uint32_t *)v208 = 6;
            v7 = 6;
          }
          continue;
        case 2u:
          v92 = *((uint32_t *)v208 + 2);
          if ( v211 >= v92 )
            goto LABEL_129;
          if ( v220 == nullptr )
            goto LABEL_251;
          v215 = v3;
          v49 = v211;
          v93 = v220;
          v198 = v4;
          v51 = v213;
          while ( 1 )
          {
            --v93;
            v94 = *v5 << ((v49) & 31);
            v49 += 8;
            v51 |= v94;
            ++v5;
            if ( v92 <= v49 )
              break;
            if ( v93 == nullptr )
              goto LABEL_150;
          }
          v213 = v51;
          v4 = v198;
          v211 = v49;
          v220 = v93;
          v3 = v215;
          a3 = 0;
LABEL_129:
          v211 -= v92;
          *((uint32_t *)v208 + 1) += dword_1CD9200[v92] & v213;
          v213 >>= ((v92) & 31);
          v18 = v208[17];
          *((uint32_t *)v208 + 3) = v18;
          *((uint32_t *)v208 + 2) = *((uint32_t *)v208 + 6);
          *(uint32_t *)v208 = 3;
LABEL_14:
          if ( v211 < v18 )
          {
            if ( v220 == nullptr )
            {
LABEL_248:
              v95 = a3 == -5;
              goto LABEL_137;
            }
            v214 = v3;
            v19 = v211;
            v20 = v220;
            v195 = v4;
            v21 = v213;
            while ( 1 )
            {
              --v20;
              v22 = *v5 << ((v19) & 31);
              v19 += 8;
              v21 |= v22;
              ++v5;
              if ( v19 >= v18 )
                break;
              if ( v20 == nullptr )
              {
LABEL_136:
                v213 = v21;
                v211 = v19;
                v4 = v195;
                v3 = v214;
                v95 = false;
                a3 = 0;
LABEL_137:
                v3[8] = v213;
                v3[7] = v211;
                a2[1] = nullptr;
                v96 = (uint8_t *)(v5 - *a2);
                *a2 = v5;
                a2[2] = &a2[2][(uint32_t)(uintptr_t)(v96)];
                v3[13] = (uint32_t)(uintptr_t)(v4);
                v84 = (char *)v3[12];
                v209 = a2[3];
                if ( v84 > v4 )
                  v4 = (char *)v3[11];
                v97 = v4 - v84;
                v86 = (size_t)a2[4];
                v87 = v86;
                if ( v97 <= v86 )
                  v87 = v97;
                if ( v87 != 0 )
                {
                  v98 = 0;
                  if ( !v95 )
                    v98 = a3;
                  a3 = v98;
                }
LABEL_119:
                a2[5] += v87;
                a2[4] = (uint8_t *)(v86 - v87);
                v88 = (int (*)(uint32_t, char *, size_t))v3[14];
                if ( v88 != nullptr )
                {
LABEL_120:
                  v89 = v88(v3[15], v84, v87);
                  v3[15] = v89;
                  a2[12] = (uint8_t *)v89;
                }
LABEL_121:
                memcpy(v209, v84, v87);
                v90 = (char *)&v209[v87];
                v91 = &v84[v87];
                if ( v91 != (char *)v3[11] )
                {
LABEL_122:
                  a2[3] = (uint8_t *)v90;
                  v3[12] = (uint32_t)(uintptr_t)(v91);
                  return a3;
                }
                v123 = (char *)v3[13];
                v109 = (char *)v3[10];
                if ( v91 != v123 )
                {
                  v124 = v123 - v109;
                  v110 = (unsigned int)(uintptr_t)(a2[4]);
                  v111 = v110;
                  if ( v124 <= v110 )
                    v111 = v124;
                  v112 = v111 != 0;
                  if ( a3 == -5 )
                  {
LABEL_166:
                    v57 = !v112;
                    v113 = 0;
                    if ( v57 )
                      v113 = a3;
                    a3 = v113;
                  }
LABEL_169:
                  a2[5] += v111;
                  a2[4] = (uint8_t *)(v110 - v111);
                  v114 = (int (*)(uint32_t, char *, size_t))v3[14];
                  if ( v114 != nullptr )
                  {
                    v178 = v90;
                    v115 = v114(v3[15], v109, v111);
                    v3[15] = v115;
                    a2[12] = (uint8_t *)v115;
                    v90 = v178;
                  }
                  v179 = v90;
                  memcpy(v90, v109, v111);
                  v90 = &v179[v111];
                  v91 = &v109[v111];
                  goto LABEL_122;
                }
LABEL_250:
                v3[13] = (uint32_t)(uintptr_t)(v109);
                v111 = 0;
                v110 = (unsigned int)(uintptr_t)(a2[4]);
                goto LABEL_169;
              }
            }
            v213 = v21;
            v4 = v195;
            v211 = v19;
            v220 = v20;
            v3 = v214;
            a3 = 0;
          }
          v23 = (uint8_t *)(*((uint32_t *)v208 + 2) + 8 * (v213 & dword_1CD9200[v18]));
          v24 = v23[1];
          v211 -= v24;
          v25 = *v23;
          v213 >>= ((v24) & 31);
          if ( (v25 & 0x10) != 0 )
          {
            *((uint32_t *)v208 + 2) = v25 & 0xF;
            *((uint32_t *)v208 + 3) = *((uint32_t *)v23 + 1);
            *(uint32_t *)v208 = 4;
            v7 = 4;
            continue;
          }
          if ( (v25 & 0x40) != 0 )
          {
            *(uint32_t *)v208 = 9;
            v167 = "invalid distance code";
            goto LABEL_272;
          }
LABEL_197:
          *((uint32_t *)v208 + 3) = v25;
          *((uint32_t *)v208 + 2) = (uint32_t)(uintptr_t)(&v23[8 * *((uint32_t *)v23 + 1)]);
          v7 = *(uint32_t *)v208;
          break;
        case 3u:
          v18 = *((uint32_t *)v208 + 3);
          goto LABEL_14;
        case 4u:
          v48 = *((uint32_t *)v208 + 2);
          if ( v211 >= v48 )
            goto LABEL_57;
          if ( v220 == nullptr )
          {
LABEL_251:
            v99 = a3 == -5;
LABEL_151:
            v3[8] = v213;
            v3[7] = v211;
            a2[1] = nullptr;
            v100 = (uint8_t *)(v5 - *a2);
            *a2 = v5;
            a2[2] = &a2[2][(uint32_t)(uintptr_t)(v100)];
            v3[13] = (uint32_t)(uintptr_t)(v4);
            v101 = (char *)v3[12];
            v210 = a2[3];
            if ( v101 > v4 )
              v4 = (char *)v3[11];
            v102 = v4 - v101;
            v103 = (size_t)a2[4];
            v104 = v103;
            if ( v102 <= v103 )
              v104 = v102;
            if ( v104 != 0 )
            {
              v105 = 0;
              if ( !v99 )
                v105 = a3;
              a3 = v105;
            }
            a2[5] += v104;
            a2[4] = (uint8_t *)(v103 - v104);
            v106 = (int (*)(uint32_t, char *, size_t))v3[14];
            if ( v106 != nullptr )
            {
              v107 = v106(v3[15], v101, v104);
              v3[15] = v107;
              a2[12] = (uint8_t *)v107;
            }
            memcpy(v210, v101, v104);
            v90 = (char *)&v210[v104];
            v91 = &v101[v104];
            if ( v91 != (char *)v3[11] )
              goto LABEL_122;
            v108 = (char *)v3[13];
            v109 = (char *)v3[10];
            if ( v91 != v108 )
            {
              v110 = (unsigned int)(uintptr_t)(a2[4]);
              v111 = v108 - v109;
              if ( v108 - v109 > v110 )
                v111 = (size_t)a2[4];
              v112 = v111 != 0;
              if ( a3 != -5 )
                goto LABEL_169;
              goto LABEL_166;
            }
            goto LABEL_250;
          }
          v215 = v3;
          v49 = v211;
          v50 = v220;
          v198 = v4;
          v51 = v213;
          while ( 1 )
          {
            --v50;
            v52 = *v5 << ((v49) & 31);
            v49 += 8;
            v51 |= v52;
            ++v5;
            if ( v48 <= v49 )
              break;
            if ( v50 == nullptr )
            {
LABEL_150:
              v213 = v51;
              v211 = v49;
              v4 = v198;
              v3 = v215;
              v99 = false;
              a3 = 0;
              goto LABEL_151;
            }
          }
          v213 = v51;
          v4 = v198;
          v211 = v49;
          v220 = v50;
          v3 = v215;
          a3 = 0;
LABEL_57:
          v211 -= v48;
          v53 = *((uint32_t *)v208 + 3) + (dword_1CD9200[v48] & v213);
          *((uint32_t *)v208 + 3) = v53;
          v213 >>= ((v48) & 31);
          *(uint32_t *)v208 = 5;
LABEL_59:
          v54 = &v4[-v53];
          for ( i = v3[10]; i > (unsigned int)(uintptr_t)(v54); v54 += v3[11] - i )
            ;
          if ( *((uint32_t *)v208 + 1) != 0 )
          {
            v56 = (int)(uintptr_t)(v199);
            while ( 1 )
            {
              if ( v56 != 0 )
                goto LABEL_81;
              v58 = (uint8_t *)v3[11];
              v200 = (uint8_t *)v3[12];
              if ( v58 == (uint8_t *)(uintptr_t)(v4) )
              {
                v4 = (char *)v3[10];
                if ( (char *)v3[12] == v4 )
                {
                  v4 = (char *)v3[11];
                }
                else
                {
                  v56 = v58 - (uint8_t *)(v4);
                  if ( v200 > (uint8_t *)(uintptr_t)(v4) )
                    v56 = v200 - (uint8_t *)(v4) - 1;
                  if ( v56 != 0 )
                    goto LABEL_81;
                }
              }
              v3[13] = (uint32_t)(uintptr_t)(v4);
              if ( v200 <= (uint8_t *)(uintptr_t)(v4) )
                v58 = (uint8_t *)(v4);
              v59 = v58 - v200;
              v216 = a2[3];
              v60 = (size_t)a2[4];
              if ( v59 > v60 )
                v59 = (size_t)a2[4];
              v212 = a3 == -5;
              if ( v59 != 0 && a3 == -5 )
              {
                v212 = false;
                a3 = 0;
              }
              a2[5] += v59;
              a2[4] = (uint8_t *)(v60 - v59);
              v61 = (int (*)(uint32_t, uint8_t *, size_t))v3[14];
              if ( v61 != nullptr )
              {
                v172 = v59;
                v62 = v61(v3[15], v200, v59);
                v3[15] = v62;
                a2[12] = (uint8_t *)v62;
                v59 = v172;
              }
              v173 = v59;
              memcpy(v216, v200, v59);
              v63 = (char *)&v216[v173];
              v170 = (char *)(&v200[v173]);
              if ( &v200[v173] == (uint8_t *)v3[11] )
              {
                v116 = (char *)v3[13];
                v204 = (char *)v3[10];
                if ( v170 == v116 )
                {
                  v3[13] = v3[10];
                  v169 = 0;
                  v171 = (unsigned int)(uintptr_t)(a2[4]);
                }
                else
                {
                  v171 = (unsigned int)(uintptr_t)(a2[4]);
                  v117 = v116 - v204;
                  if ( v116 - v204 > v171 )
                    v117 = (size_t)a2[4];
                  v169 = v117;
                  v219 = v117 != 0;
                  if ( v212 )
                  {
                    v118 = false;
                    if ( !v219 )
                      v118 = v212;
                    v212 = v118;
                    v119 = 0;
                    if ( !v219 )
                      v119 = a3;
                    a3 = v119;
                  }
                }
                a2[4] = (uint8_t *)(v171 - v169);
                a2[5] += v169;
                v120 = (int (*)(uint32_t, char *, size_t))v3[14];
                if ( v120 != nullptr )
                {
                  v180 = v63;
                  v121 = v120(v3[15], v204, v169);
                  v3[15] = v121;
                  a2[12] = (uint8_t *)v121;
                  v63 = v180;
                }
                v181 = v63;
                memcpy(v63, v204, v169);
                v170 = &v204[v169];
                v63 = &v181[v169];
              }
              a2[3] = (uint8_t *)v63;
              v4 = (char *)v3[13];
              v3[12] = (uint32_t)(uintptr_t)(v170);
              if ( v4 >= v170 )
              {
                v201 = (char *)v3[11];
                v56 = v201 - v4;
              }
              else
              {
                v56 = v170 - v4 - 1;
                v201 = (char *)v3[11];
              }
              if ( v4 == v201 )
              {
                v205 = (char *)v3[10];
                if ( v205 != v170 )
                {
                  v122 = v4;
                  v4 = (char *)v3[10];
                  v56 = v122 - v205;
                  if ( v205 < v170 )
                    v56 = v170 - v205 - 1;
                }
              }
              if ( v56 == 0 )
              {
                v3[8] = v213;
                v3[7] = v211;
                a2[1] = v220;
                v156 = (uint8_t *)(v5 - *a2);
                *a2 = v5;
                a2[2] = &a2[2][(uint32_t)(uintptr_t)(v156)];
                v3[13] = (uint32_t)(uintptr_t)(v4);
                v84 = (char *)v3[12];
                v209 = a2[3];
                if ( v84 > v4 )
                  v4 = (char *)v3[11];
                v157 = a2;
                v87 = v4 - v84;
                v158 = (size_t)a2[4];
                if ( v87 > v158 )
                  v87 = (size_t)a2[4];
                if ( v87 != 0 )
                {
                  v159 = 0;
                  if ( !v212 )
                    v159 = a3;
                  a3 = v159;
                  v157 = a2;
                }
                v157[5] += v87;
                v157[4] = (uint8_t *)(v158 - v87);
                v88 = (int (*)(uint32_t, char *, size_t))v3[14];
                if ( v88 != nullptr )
                  goto LABEL_120;
                goto LABEL_121;
              }
LABEL_81:
              --v56;
              *v4++ = *v54++;
              if ( (char *)v3[11] == v54 )
              {
                v54 = (char *)v3[10];
                v57 = (*((uint32_t *)v208 + 1))-- == 1;
                if ( v57 )
                {
LABEL_83:
                  v199 = (char *)v56;
                  a3 = 0;
                  break;
                }
              }
              else
              {
                v57 = (*((uint32_t *)v208 + 1))-- == 1;
                if ( v57 )
                  goto LABEL_83;
              }
              a3 = 0;
            }
          }
          *(uint32_t *)v208 = 0;
          v7 = 0;
          continue;
        case 5u:
          v53 = *((uint32_t *)v208 + 3);
          goto LABEL_59;
        case 6u:
          if ( v199 != nullptr )
            goto LABEL_149;
          v64 = (char *)v3[11];
          v65 = (char *)v3[12];
          if ( v64 == v4 )
          {
            v4 = (char *)v3[10];
            if ( v65 == v4 )
            {
              v4 = (char *)v3[11];
            }
            else
            {
              v199 = (char *)(v64 - v4);
              if ( v65 > v4 )
                v199 = (char *)(v65 - v4 - 1);
              if ( v199 != nullptr )
                goto LABEL_149;
            }
          }
          v3[13] = (uint32_t)(uintptr_t)(v4);
          if ( v4 < v65 )
            v4 = v64;
          v66 = v4 - v65;
          v202 = a2[3];
          v67 = (size_t)a2[4];
          v68 = v67;
          if ( v66 <= v67 )
            v68 = v66;
          v217 = a3 == -5;
          if ( v68 != 0 && a3 == -5 )
          {
            v217 = false;
            a3 = 0;
          }
          a2[5] += v68;
          a2[4] = (uint8_t *)(v67 - v68);
          v69 = (int (*)(uint32_t, char *, size_t))v3[14];
          if ( v69 != nullptr )
          {
            v174 = v65;
            v70 = v69(v3[15], v65, v68);
            v3[15] = v70;
            a2[12] = (uint8_t *)v70;
            v65 = v174;
          }
          v175 = v65;
          memcpy(v202, v65, v68);
          v71 = (char *)&v202[v68];
          v72 = &v175[v68];
          if ( &v175[v68] == (char *)v3[11] )
          {
            v207 = (char *)v3[10];
            v160 = (char *)v3[13];
            if ( v72 == v160 )
            {
              v3[13] = (uint32_t)(uintptr_t)(v207);
              v161 = 0;
              v162 = (size_t)a2[4];
            }
            else
            {
              v161 = v160 - v207;
              v162 = (size_t)a2[4];
              if ( v161 > v162 )
                v161 = (size_t)a2[4];
              if ( v217 )
              {
                v163 = 0;
                if ( v161 == 0 )
                  v163 = a3;
                a3 = v163;
              }
            }
            a2[5] += v161;
            a2[4] = (uint8_t *)(v162 - v161);
            v164 = (int (*)(uint32_t, char *, size_t))v3[14];
            if ( v164 != nullptr )
            {
              v190 = v71;
              v165 = v164(v3[15], v207, v161);
              v3[15] = v165;
              a2[12] = (uint8_t *)v165;
              v71 = v190;
            }
            v191 = v71;
            memcpy(v71, v207, v161);
            v71 = &v191[v161];
            v72 = &v207[v161];
          }
          a2[3] = (uint8_t *)v71;
          v4 = (char *)v3[13];
          v3[12] = (uint32_t)(uintptr_t)(v72);
          if ( v4 >= v72 )
          {
            v73 = (char *)v3[11];
            v199 = (char *)(v73 - v4);
          }
          else
          {
            v199 = (char *)(v72 - v4 - 1);
            v73 = (char *)v3[11];
          }
          if ( v4 == v73 )
          {
            v166 = (char *)v3[10];
            if ( v166 != v72 )
            {
              v199 = (char *)(v4 - v166);
              v4 = (char *)v3[10];
              if ( v166 < v72 )
                v199 = (char *)(v72 - v166 - 1);
            }
          }
          if ( v199 == nullptr )
          {
            v74 = (uint32_t *)(a2);
            v3[8] = v213;
            v3[7] = v211;
            a2[1] = v220;
            v75 = (uint8_t *)(v5 - *a2);
            *a2 = v5;
            a2[2] = &a2[2][(uint32_t)(uintptr_t)(v75)];
            v3[13] = (uint32_t)(uintptr_t)(v4);
            v222 = a3;
            return sub_1222970(v3, v74, v222);
          }
LABEL_149:
          --v199;
          a3 = 0;
          *v4++ = *((uint32_t *)v208 + 2);
          *(uint32_t *)v208 = 0;
          v7 = 0;
          continue;
        case 7u:
          if ( v211 > 7 )
          {
            v211 -= 8;
            ++v220;
            --v5;
          }
          v3[13] = (uint32_t)(uintptr_t)(v4);
          v203 = a2[3];
          v76 = (char *)v3[12];
          if ( v76 > v4 )
            v4 = (char *)v3[11];
          v77 = v4 - v76;
          v78 = (size_t)a2[4];
          if ( v77 > v78 )
            v77 = (size_t)a2[4];
          v218 = a3 == -5;
          if ( v77 != 0 && a3 == -5 )
          {
            v218 = false;
            a3 = 0;
          }
          a2[5] += v77;
          a2[4] = (uint8_t *)(v78 - v77);
          v79 = (int (*)(uint32_t, char *, size_t))v3[14];
          if ( v79 != nullptr )
          {
            v176 = v76;
            v80 = v79(v3[15], v76, v77);
            v3[15] = v80;
            a2[12] = (uint8_t *)v80;
            v76 = v176;
          }
          v177 = v76;
          memcpy(v203, v76, v77);
          v81 = (char *)&v203[v77];
          v82 = &v177[v77];
          if ( &v177[v77] == (char *)v3[11] )
          {
            v206 = (char *)v3[10];
            v134 = (char *)v3[13];
            if ( v82 == v134 )
            {
              v135 = 0;
              v3[13] = (uint32_t)(uintptr_t)(v206);
              v221 = (size_t)a2[4];
            }
            else
            {
              v135 = v134 - v206;
              v221 = (size_t)a2[4];
              if ( v135 > v221 )
                v135 = (size_t)a2[4];
              if ( v218 )
              {
                v136 = false;
                if ( v135 == 0 )
                  v136 = v218;
                v218 = v136;
                v137 = 0;
                if ( v135 == 0 )
                  v137 = a3;
                a3 = v137;
              }
            }
            a2[5] += v135;
            a2[4] = (uint8_t *)(v221 - v135);
            v138 = (int (*)(uint32_t, char *, size_t))v3[14];
            if ( v138 != nullptr )
            {
              v184 = v81;
              v139 = v138(v3[15], v206, v135);
              v3[15] = v139;
              a2[12] = (uint8_t *)v139;
              v81 = v184;
            }
            v185 = v81;
            memcpy(v81, v206, v135);
            v81 = &v185[v135];
            v82 = &v206[v135];
          }
          a2[3] = (uint8_t *)v81;
          v4 = (char *)v3[13];
          v3[12] = (uint32_t)(uintptr_t)(v82);
          if ( v4 != v82 )
          {
            v3[8] = v213;
            v3[7] = v211;
            a2[1] = v220;
            v83 = (uint8_t *)(v5 - *a2);
            *a2 = v5;
            a2[2] = &a2[2][(uint32_t)(uintptr_t)(v83)];
            v3[13] = (uint32_t)(uintptr_t)(v4);
            v84 = (char *)v3[12];
            v209 = a2[3];
            if ( v4 < v84 )
              v4 = (char *)v3[11];
            v85 = v4 - v84;
            v86 = (size_t)a2[4];
            v87 = v86;
            if ( v85 <= v86 )
              v87 = v85;
            if ( v87 != 0 )
            {
              v133 = 0;
              if ( !v218 )
                v133 = a3;
              a3 = v133;
            }
            goto LABEL_119;
          }
          *(uint32_t *)v208 = 8;
LABEL_25:
          v3[8] = v213;
          v3[7] = v211;
          a2[1] = v220;
          v26 = (uint8_t *)(v5 - *a2);
          *a2 = v5;
          a2[2] = &a2[2][(uint32_t)(uintptr_t)(v26)];
          v27 = (char *)v3[12];
          v3[13] = (uint32_t)(uintptr_t)(v4);
          v196 = a2[3];
          if ( v4 < v27 )
            v4 = (char *)v3[11];
          v28 = v4 - v27;
          v29 = (size_t)a2[4];
          v30 = v29;
          if ( v28 <= v29 )
            v30 = v28;
          a2[5] += v30;
          a2[4] = (uint8_t *)(v29 - v30);
          v31 = (int (*)(uint32_t, char *, size_t))v3[14];
          if ( v31 != nullptr )
          {
            v32 = v31(v3[15], v27, v30);
            v3[15] = v32;
            a2[12] = (uint8_t *)v32;
          }
          memcpy(v196, v27, v30);
          v33 = &v27[v30];
          v34 = (char *)&v196[v30];
          if ( v33 == (char *)v3[11] )
          {
            v125 = (char *)v3[13];
            v126 = (char *)v3[10];
            if ( v33 == v125 )
            {
              v130 = a2;
              v3[13] = (uint32_t)(uintptr_t)(v126);
              v129 = 0;
              v128 = (size_t)a2[4];
            }
            else
            {
              v127 = v125 - v126;
              v128 = (size_t)a2[4];
              v129 = v128;
              if ( v127 <= v128 )
                v129 = v127;
              v130 = a2;
            }
            v130[5] += v129;
            v130[4] = (uint8_t *)(v128 - v129);
            v131 = (int (*)(uint32_t, char *, size_t))v3[14];
            if ( v131 != nullptr )
            {
              v182 = v34;
              v132 = v131(v3[15], v126, v129);
              v3[15] = v132;
              a2[12] = (uint8_t *)v132;
              v34 = v182;
            }
            v183 = v34;
            memcpy(v34, v126, v129);
            v34 = &v183[v129];
            v33 = &v126[v129];
          }
          a2[3] = (uint8_t *)v34;
          v3[12] = (uint32_t)(uintptr_t)(v33);
          return 1;
        case 8u:
          goto LABEL_25;
        case 9u:
          v3[8] = v213;
          v3[7] = v211;
          a2[1] = v220;
          v35 = (uint8_t *)(v5 - *a2);
          *a2 = v5;
          a2[2] = &a2[2][(uint32_t)(uintptr_t)(v35)];
          v36 = (char *)v3[12];
          v3[13] = (uint32_t)(uintptr_t)(v4);
          v197 = a2[3];
          if ( v36 > v4 )
            v4 = (char *)v3[11];
          v37 = v4 - v36;
          v38 = (size_t)a2[4];
          v39 = v38;
          if ( v37 <= v38 )
            v39 = v37;
          a2[5] += v39;
          a2[4] = (uint8_t *)(v38 - v39);
          v40 = (int (*)(uint32_t, char *, size_t))v3[14];
          if ( v40 != nullptr )
          {
            v41 = v40(v3[15], v36, v39);
            v3[15] = v41;
            a2[12] = (uint8_t *)v41;
          }
          memcpy(v197, v36, v39);
          v42 = &v36[v39];
          v43 = (char *)&v197[v39];
          if ( v42 == (char *)v3[11] )
          {
            v148 = (char *)v3[13];
            v149 = (char *)v3[10];
            if ( v42 == v148 )
            {
              v153 = a2;
              v3[13] = (uint32_t)(uintptr_t)(v149);
              v152 = 0;
              v151 = (size_t)a2[4];
            }
            else
            {
              v150 = v148 - v149;
              v151 = (size_t)a2[4];
              v152 = v151;
              if ( v150 <= v151 )
                v152 = v150;
              v153 = a2;
            }
            v153[5] += v152;
            v153[4] = (uint8_t *)(v151 - v152);
            v154 = (int (*)(uint32_t, char *, size_t))v3[14];
            if ( v154 != nullptr )
            {
              v188 = v43;
              v155 = v154(v3[15], v149, v152);
              v3[15] = v155;
              a2[12] = (uint8_t *)v155;
              v43 = v188;
            }
            v189 = v43;
            memcpy(v43, v149, v152);
            v43 = &v189[v152];
            v42 = &v149[v152];
          }
          a2[3] = (uint8_t *)v43;
          v3[12] = (uint32_t)(uintptr_t)(v42);
          return -3;
      }
      break;
    }
  }
  v3[8] = v213;
  v3[7] = v211;
  a2[1] = v220;
  v8 = (uint8_t *)(v5 - *a2);
  *a2 = v5;
  a2[2] = &a2[2][(uint32_t)(uintptr_t)(v8)];
  src = (char *)v3[12];
  v3[13] = (uint32_t)(uintptr_t)(v4);
  dest = a2[3];
  if ( src > v4 )
    v4 = (char *)v3[11];
  v10 = v4 - src;
  v11 = (size_t)a2[4];
  n = v11;
  if ( v10 <= v11 )
    n = v10;
  a2[5] += n;
  a2[4] = (uint8_t *)(v11 - n);
  v13 = (int (*)(uint32_t, char *, size_t))v3[14];
  if ( v13 != nullptr )
  {
    v14 = v13(v3[15], src, n);
    v3[15] = v14;
    a2[12] = (uint8_t *)v14;
  }
  memcpy(dest, src, n);
  v15 = &src[n];
  v16 = (char *)&dest[n];
  if ( v15 == (char *)v3[11] )
  {
    v140 = (char *)v3[13];
    v141 = (char *)v3[10];
    if ( v15 == v140 )
    {
      v145 = a2;
      v3[13] = (uint32_t)(uintptr_t)(v141);
      v144 = 0;
      v143 = (size_t)a2[4];
    }
    else
    {
      v142 = v140 - v141;
      v143 = (size_t)a2[4];
      v144 = v143;
      if ( v142 <= v143 )
        v144 = v142;
      v145 = a2;
    }
    v145[5] += v144;
    v145[4] = (uint8_t *)(v143 - v144);
    v146 = (int (*)(uint32_t, char *, size_t))v3[14];
    if ( v146 != nullptr )
    {
      v186 = v16;
      v147 = v146(v3[15], v141, v144);
      v3[15] = v147;
      a2[12] = (uint8_t *)v147;
      v16 = v186;
    }
    v187 = v16;
    memcpy(v16, v141, v144);
    v16 = &v187[v144];
    v15 = &v141[v144];
  }
  a2[3] = (uint8_t *)v16;
  v3[12] = (uint32_t)(uintptr_t)(v15);
  return -2;
}

// ----------------------------------------------------------------------------
// Function: sub_12240E0  (binary VA: 0x12240e0)
// Original: sub_12240E0
// ----------------------------------------------------------------------------
int sub_12240E0(uint32_t *a1, int a2)
{
  int v3;
  int v4;
  int (*v5)(unsigned int, uint8_t *, unsigned int);
  uint32_t *v6;
  int v7;
  int v8;
  int v9;
  int v10;
  uint32_t *v11;
  int *v12;
  int v13;
  int v14;
  int (*v15)(uint32_t, uint32_t, uint32_t);
  int v16;
  int v18;
  void (*v19)(uint32_t, int);
  int *v20;
  int v21;
  int (*v22)(uint32_t, uint32_t, uint32_t);
  int v23;
  int v24;
  int v25;
  void (*v26)(uint32_t, int);
  int *v27;
  int v28;
  int (*v29)(uint32_t, uint32_t, uint32_t);
  int v30;
  int v31;
  int v33;

  if ( a1 == nullptr )
    return -2;
  a1[6] = 0;
  if ( a1[8] != 0 )
  {
    if ( a1[9] != 0 )
      goto LABEL_4;
  }
  else
  {
    a1[8] = (uint32_t)(uintptr_t)(sub_1222B90);
    v25 = a1[9];
    a1[10] = 0;
    if ( v25 != 0 )
      goto LABEL_4;
  }
  a1[9] = (uint32_t)(uintptr_t)(sub_1222B20);
LABEL_4:
  v3 = ((int (*)(uint32_t, int, int))a1[8])(a1[10], 1, 24);
  a1[7] = v3;
  if ( v3 == 0 )
    return -4;
  *(uint32_t *)(v3 + 20) = 0;
  *(uint32_t *)(a1[7] + 12) = 0;
  if ( a2 < 0 )
  {
    a2 = -a2;
    *(uint32_t *)(a1[7] + 12) = 1;
  }
  v4 = a1[7];
  if ( (unsigned int)(a2 - 8) <= 7 )
  {
    v5 = nullptr;
    *(uint32_t *)(v4 + 16) = a2;
    v33 = a1[7];
    if ( *(uint32_t *)(v33 + 12) == 0 )
      v5 = sub_1222810;
    v6 = (uint32_t *)((int (*)(uint32_t, int, int))a1[8])(a1[10], 1, 64);
    if ( v6 != nullptr )
    {
      v7 = ((int (*)(uint32_t, int, int))a1[8])(a1[10], 8, 1440);
      v6[9] = v7;
      if ( v7 != 0 )
      {
        v8 = ((int (*)(uint32_t, int, int))a1[8])(a1[10], 1, 1 << ((a2) & 31));
        v6[10] = v8;
        if ( v8 != 0 )
        {
          v6[11] = v8 + (1 << ((a2) & 31));
          v6[14] = (uint32_t)(uintptr_t)(v5);
          *v6 = 0;
          v6[7] = 0;
          v6[8] = 0;
          v6[13] = v8;
          v6[12] = v8;
          if ( v5 != nullptr )
          {
            v9 = v5(0, nullptr, 0);
            v6[15] = v9;
            a1[12] = v9;
          }
          v10 = 0;
          *(uint32_t *)(v33 + 20) = (uint32_t)(uintptr_t)(v6);
          v11 = (uint32_t *)a1[7];
          if ( v11 != nullptr )
          {
            a1[5] = 0;
            a1[2] = 0;
            a1[6] = 0;
            *v11 = v11[3] != 0 ? 7 : 0;
            v12 = *(int **)(a1[7] + 20);
            v13 = *v12;
            if ( (unsigned int)(*v12 - 4) <= 1 )
            {
              ((void (*)(uint32_t, int))a1[9])(a1[10], v12[3]);
              v13 = *v12;
            }
            if ( v13 == 6 )
              ((void (*)(uint32_t, int))a1[9])(a1[10], v12[1]);
            v14 = v12[10];
            v10 = 0;
            v12[13] = v14;
            v12[12] = v14;
            v15 = (int (*)(uint32_t, uint32_t, uint32_t))v12[14];
            *v12 = 0;
            v12[7] = 0;
            v12[8] = 0;
            if ( v15 != nullptr )
            {
              v16 = v15(0, 0, 0);
              v12[15] = v16;
              a1[12] = v16;
            }
          }
          return v10;
        }
        ((void (*)(uint32_t, uint32_t))a1[9])(a1[10], v6[9]);
      }
      ((void (*)(uint32_t, uint32_t *))a1[9])(a1[10], v6);
    }
    *(uint32_t *)(v33 + 20) = 0;
    v18 = a1[7];
    if ( v18 != 0 )
    {
      v19 = (void (*)(uint32_t, int))a1[9];
      if ( v19 != nullptr )
      {
        v20 = *(int **)(v18 + 20);
        if ( v20 != nullptr )
        {
          v21 = *v20;
          if ( (unsigned int)(*v20 - 4) <= 1 )
          {
            v19(a1[10], v20[3]);
            v21 = *v20;
          }
          if ( v21 == 6 )
            ((void (*)(uint32_t, int))a1[9])(a1[10], v20[1]);
          v22 = (int (*)(uint32_t, uint32_t, uint32_t))v20[14];
          v23 = v20[10];
          *v20 = 0;
          v20[7] = 0;
          v20[8] = 0;
          v20[13] = v23;
          v20[12] = v23;
          if ( v22 != nullptr )
          {
            v24 = v22(0, 0, 0);
            v20[15] = v24;
            a1[12] = v24;
            v23 = v20[10];
          }
          ((void (*)(uint32_t, int))a1[9])(a1[10], v23);
          ((void (*)(uint32_t, int))a1[9])(a1[10], v20[9]);
          ((void (*)(uint32_t, int *))a1[9])(a1[10], v20);
          v18 = a1[7];
          v19 = (void (*)(uint32_t, int))a1[9];
        }
        v10 = -4;
        v19(a1[10], v18);
        a1[7] = 0;
        return v10;
      }
    }
    return -4;
  }
  if ( v4 == 0 )
    return -2;
  v26 = (void (*)(uint32_t, int))a1[9];
  if ( v26 == nullptr )
    return -2;
  v27 = *(int **)(v4 + 20);
  if ( v27 != nullptr )
  {
    v28 = *v27;
    if ( (unsigned int)(*v27 - 4) <= 1 )
    {
      v26(a1[10], v27[3]);
      v28 = *v27;
    }
    if ( v28 == 6 )
      ((void (*)(uint32_t, int))a1[9])(a1[10], v27[1]);
    v29 = (int (*)(uint32_t, uint32_t, uint32_t))v27[14];
    v30 = v27[10];
    *v27 = 0;
    v27[7] = 0;
    v27[8] = 0;
    v27[13] = v30;
    v27[12] = v30;
    if ( v29 != nullptr )
    {
      v31 = v29(0, 0, 0);
      v27[15] = v31;
      a1[12] = v31;
      v30 = v27[10];
    }
    ((void (*)(uint32_t, int))a1[9])(a1[10], v30);
    ((void (*)(uint32_t, int))a1[9])(a1[10], v27[9]);
    ((void (*)(uint32_t, int *))a1[9])(a1[10], v27);
    v26 = (void (*)(uint32_t, int))a1[9];
    v4 = a1[7];
  }
  v10 = -2;
  v26(a1[10], v4);
  a1[7] = 0;
  return v10;
}

// ----------------------------------------------------------------------------
// Function: sub_12245A0  (binary VA: 0x12245a0)
// Original: sub_12245A0
// ----------------------------------------------------------------------------
int sub_12245A0(uint8_t **a1, int a2)
{
  uint8_t **v2;
  uint8_t *v3;
  int v4;
  uint8_t *v6;
  uint8_t *v7;
  uint8_t *v8;
  uint8_t *v9;
  uint8_t *v10;
  uint8_t *v11;
  uint8_t *v12;
  uint8_t *v13;
  uint8_t *v14;
  uint8_t *v15;
  uint8_t *v16;
  uint8_t *v17;
  uint8_t *v18;
  uint8_t *v19;
  uint8_t *v20;
  uint8_t *v21;
  uint8_t *v22;
  uint8_t *v23;
  uint8_t *v24;
  uint8_t *v25;
  uint8_t *v26;
  uint8_t *v27;
  uint8_t *v28;
  uint8_t *v29;
  uint8_t *v30;
  uint8_t *v31;
  uint8_t *v32;
  uint8_t *v33;
  uint8_t *v34;
  uint8_t *v35;
  uint8_t *v36;
  uint8_t *v37;
  uint8_t *v38;
  uint8_t *v39;
  uint8_t *v40;
  uint8_t *v41;
  unsigned int v42;
  unsigned int v43;
  char *v44;
  unsigned int v45;
  size_t v46;
  int (*v47)(unsigned int, char *, size_t);
  int v48;
  unsigned int *v49;
  char *v50;
  char *v51;
  uint8_t *v52;
  uint8_t *v53;
  int v54;
  uint8_t *v55;
  uint8_t *v56;
  unsigned int v57;
  int v58;
  int v59;
  char *v60;
  size_t v61;
  unsigned int *v62;
  unsigned int v63;
  unsigned int v64;
  int v65;
  int v66;
  int v67;
  unsigned int *v68;
  unsigned int v69;
  int v70;
  unsigned int v71;
  int v72;
  unsigned int i;
  int v74;
  int v75;
  uint8_t *v76;
  unsigned int *v77;
  int v78;
  int v79;
  char *v80;
  unsigned int v81;
  size_t v82;
  int (*v83)(unsigned int, char *, size_t);
  int v84;
  unsigned int *v85;
  char *v86;
  char *v87;
  unsigned int v88;
  size_t v89;
  unsigned int v90;
  int v91;
  unsigned int v92;
  unsigned int v93;
  int v94;
  int v95;
  unsigned int v96;
  size_t v97;
  int v98;
  unsigned int v99;
  char v100;
  int v101;
  int v102;
  unsigned int v103;
  int v104;
  char *v105;
  char *v106;
  size_t v107;
  size_t v108;
  uint8_t *v109;
  size_t v110;
  int (*v111)(unsigned int, char *, size_t);
  int v112;
  char *v113;
  char *v114;
  char *v115;
  char *v116;
  size_t v117;
  bool v118;
  unsigned int *v119;
  unsigned int v120;
  char *v121;
  unsigned int v122;
  size_t v123;
  int (*v124)(unsigned int, char *, size_t);
  int v125;
  unsigned int *v126;
  char *v127;
  char *v128;
  uint8_t *v129;
  int *v130;
  int v131;
  int v132;
  int (*v133)(uint32_t, uint32_t, uint32_t);
  int v134;
  uint8_t *v135;
  unsigned int *v136;
  unsigned int v137;
  size_t v138;
  int (*v139)(unsigned int, char *, size_t);
  int v140;
  char *v141;
  char *v142;
  char *v143;
  unsigned int v144;
  size_t v145;
  int (*v146)(unsigned int, char *, size_t);
  int v147;
  unsigned int *v148;
  char *v149;
  char *v150;
  unsigned int v151;
  size_t v152;
  int (*v153)(unsigned int, char *, size_t);
  int v154;
  char *v155;
  char *v156;
  size_t v157;
  size_t v158;
  int (*v159)(unsigned int, char *, size_t);
  int v160;
  unsigned int v161;
  uint8_t *v162;
  unsigned int v163;
  int v164;
  unsigned int v165;
  unsigned int v166;
  int v167;
  int v168;
  char *v169;
  char *v170;
  size_t v171;
  size_t v172;
  size_t v173;
  int (*v174)(unsigned int, char *, size_t);
  int v175;
  char *v176;
  unsigned int v177;
  size_t v178;
  int (*v179)(unsigned int, char *, size_t);
  int v180;
  char *v181;
  char *v182;
  size_t v183;
  int (*v184)(unsigned int, char *, size_t);
  int v185;
  char *v186;
  char *v187;
  size_t v188;
  size_t v189;
  size_t v190;
  int (*v191)(unsigned int, char *, size_t);
  int v192;
  unsigned int v193;
  size_t v194;
  int (*v195)(unsigned int, char *, size_t);
  int v196;
  char *v197;
  char *v198;
  size_t v199;
  size_t v200;
  int (*v201)(unsigned int, char *, size_t);
  int v202;
  unsigned int *v203;
  unsigned int v204;
  size_t v205;
  int (*v206)(unsigned int, char *, size_t);
  int v207;
  unsigned int v208;
  size_t v209;
  int (*v210)(unsigned int, char *, size_t);
  int v211;
  int v212;
  char *v213;
  char *v214;
  size_t v215;
  size_t v216;
  int (*v217)(unsigned int, char *, size_t);
  int v218;
  unsigned int *v219;
  char *v220;
  char *v221;
  uint8_t *v222;
  int v223;
  unsigned int *v224;
  int v225;
  int v226;
  char *v227;
  size_t v228;
  size_t v229;
  int v230;
  int (*v231)(unsigned int, char *, size_t);
  int v232;
  char *v233;
  size_t v234;
  size_t v235;
  int (*v236)(unsigned int, char *, size_t);
  int v237;
  char *v238;
  unsigned int v239;
  char *v240;
  unsigned int v241;
  size_t v242;
  int (*v243)(unsigned int, char *, size_t);
  int v244;
  char *v245;
  char *v246;
  char *v247;
  size_t v248;
  size_t v249;
  int (*v250)(unsigned int, char *, size_t);
  int v251;
  int v252;
  size_t v253;
  size_t v254;
  int (*v255)(unsigned int, char *, size_t);
  int v256;
  char *v257;
  size_t v258;
  size_t v259;
  int (*v260)(unsigned int, char *, size_t);
  int v261;
  int v262;
  typedef unsigned int *_g4_t_v263;
  typedef uint8_t *_g4_t_v264;
  typedef int _g4_t_v265;
  typedef int _g4_t_v266;
  typedef char *_g4_t_v267;
  typedef char *_g4_t_v268;
  typedef size_t _g4_t_v269;
  typedef char *_g4_t_v270;
  typedef char *_g4_t_v271;
  typedef size_t _g4_t_v272;
  typedef size_t _g4_t_v273;
  typedef size_t _g4_t_v274;
  typedef size_t _g4_t_v275;
  typedef size_t _g4_t_v276;
  typedef size_t _g4_t_v277;
  typedef char *_g4_t_v278;
  typedef char *_g4_t_v279;
  typedef size_t _g4_t_v280;
  typedef size_t _g4_t_v281;
  typedef char *_g4_t_v282;
  typedef char *_g4_t_v283;
  typedef char *_g4_t_v284;
  typedef char *_g4_t_v285;
  typedef size_t _g4_t_v286;
  typedef size_t _g4_t_v287;
  typedef size_t _g4_t_v288;
  typedef size_t _g4_t_v289;
  typedef size_t _g4_t_v290;
  typedef size_t _g4_t_v291;
  typedef char *_g4_t_v292;
  typedef char *_g4_t_v293;
  typedef int _g4_t_v294;
  typedef size_t _g4_t_v295;
  typedef size_t _g4_t_v296;
  typedef size_t _g4_t_v297;
  typedef size_t _g4_t_v298;
  typedef char *_g4_t_v299;
  typedef char *_g4_t_v300;
  typedef char *_g4_t_v301;
  typedef char *_g4_t_v302;
  typedef size_t _g4_t_v303;
  typedef size_t _g4_t_v304;
  typedef char *_g4_t_v305;
  typedef char *_g4_t_v306;
  typedef char *_g4_t_v307;
  typedef char *_g4_t_v308;
  typedef unsigned int *_g4_t_v309;
  typedef int _g4_t_v310;
  typedef char *_g4_t_v311;
  typedef char *_g4_t_v312;
  typedef size_t _g4_t_v313;
  typedef size_t _g4_t_v314;
  typedef char *_g4_t_v315;
  typedef char *_g4_t_v316;
  typedef size_t _g4_t_v317;
  typedef size_t _g4_t_v318;
  typedef char *_g4_t_v319;
  typedef char *_g4_t_v320;
  typedef char *_g4_t_v321;
  typedef char *_g4_t_v322;
  typedef int _g4_t_v323;
  typedef int _g4_t_v324;
  typedef int _g4_t_v325;
  typedef int _g4_t_v326;
  typedef int _g4_t_v327;
  typedef int *_g4_t_v328;
  typedef unsigned int _g4_t_v329;
  typedef int _g4_t_v330;
  typedef int _g4_t_v331;
  typedef unsigned int _g4_t_v332;
  typedef unsigned int _g4_t_v333;
  typedef size_t _g4_t_v334;
  typedef size_t _g4_t_v335;
  typedef char *_g4_t_v336;
  typedef unsigned int *_g4_t_v337;
  typedef uint8_t **_g4_t_v338;
  typedef bool _g4_t_v339;
  typedef bool _g4_t_v340;
  typedef unsigned int _g4_t_v341;
  typedef char _g4_t_v342;
  typedef unsigned int _g4_t_v343;
  typedef uint8_t *_g4_t_v344;
  typedef unsigned int _g4_t_v345;
  typedef unsigned int _g4_t_v346;
  typedef int _g4_t_v347;
  typedef unsigned int _g4_t_v348;
  typedef unsigned int _g4_t_v349;
  typedef int _g4_t_v350;
  typedef unsigned int _g4_t_v351;
  typedef unsigned int _g4_t_v352;
  typedef unsigned int _g4_t_v353;
  typedef unsigned int _g4_t_v354;
  typedef uint8_t *_g4_t_v355;
  typedef char _g4_t_v356;
  typedef unsigned int _g4_t_v357;
  typedef unsigned int _g4_t_v358;
  typedef int *_g4_t_v359;
  typedef uint8_t *_g4_t_v360;
  typedef char *_g4_t_v361;
  typedef uint8_t *_g4_t_v362;
  typedef char *_g4_t_v363;
  typedef char *_g4_t_v364;
  typedef uint8_t *_g4_t_v365;
  typedef char *_g4_t_v366;
  typedef uint8_t *_g4_t_v367;
  typedef uint8_t *_g4_t_v368;
  typedef unsigned int _g4_t_v369;
  typedef uint8_t *_g4_t_v370;
  typedef char *_g4_t_v371;
  typedef uint8_t *_g4_t_v372;
  typedef uint8_t *_g4_t_v373;
  typedef uint8_t *_g4_t_v374;
  typedef char *_g4_t_v375;
  typedef int _g4_t_v376;
  typedef uint8_t *_g4_t_v377;
  typedef char *_g4_t_v378;
  typedef bool _g4_t_v379;
  typedef bool _g4_t_v380;
  typedef char *_g4_t_v381;
  typedef uint8_t *_g4_t_v382;
  typedef size_t _g4_t_v383;
  typedef char *_g4_t_v384;
  typedef bool _g4_t_v385;
  typedef char *_g4_t_v386;
  typedef char *_g4_t_v387;
  typedef char *_g4_t_v388;
  typedef char *_g4_t_v389;
  typedef char *_g4_t_v390;
  typedef bool _g4_t_v391;
  typedef char *_g4_t_v392;
  typedef size_t _g4_t_v393;
  typedef unsigned int _g4_t_v394;
  typedef uint8_t *_g4_t_v395;
  typedef uint8_t *_g4_t_v396;
  typedef uint8_t *_g4_t_v397;
  typedef char *_g4_t_v398;
  typedef uint8_t *_g4_t_v399;
  typedef char *_g4_t_v400;
  typedef unsigned int _g4_t_v401;
  typedef size_t _g4_t_v402;
  typedef uint8_t *_g4_t_v403;
  typedef char *_g4_t_v404;
  typedef char *_g4_t_v405;
  typedef uint8_t *_g4_t_v406;
  typedef uint8_t *_g4_t_v407;
  typedef char *_g4_t_v408;
  typedef uint8_t *_g4_t_v409;
  typedef int _g4_t_v410;
  typedef unsigned int *_g4_t_v411;
  typedef int _g4_t_v412;
  typedef uint8_t *_g4_t_v413;
  typedef unsigned int _g4_t_v414;
  typedef unsigned int _g4_t_v415;
  typedef int _g4_t_v416;
  typedef int _g4_t_v417;
  typedef uint32_t _g4_t_v418[4];
  enum : size_t {
    _g4_s0 = 368u,
    _g4_s1 = (4u + sizeof(_g4_t_v263)) > _g4_s0 ? (4u + sizeof(_g4_t_v263)) : _g4_s0,
    _g4_s2 = (48u + sizeof(_g4_t_v264)) > _g4_s1 ? (48u + sizeof(_g4_t_v264)) : _g4_s1,
    _g4_s3 = (96u + sizeof(_g4_t_v265)) > _g4_s2 ? (96u + sizeof(_g4_t_v265)) : _g4_s2,
    _g4_s4 = (96u + sizeof(_g4_t_v266)) > _g4_s3 ? (96u + sizeof(_g4_t_v266)) : _g4_s3,
    _g4_s5 = (96u + sizeof(_g4_t_v267)) > _g4_s4 ? (96u + sizeof(_g4_t_v267)) : _g4_s4,
    _g4_s6 = (96u + sizeof(_g4_t_v268)) > _g4_s5 ? (96u + sizeof(_g4_t_v268)) : _g4_s5,
    _g4_s7 = (96u + sizeof(_g4_t_v269)) > _g4_s6 ? (96u + sizeof(_g4_t_v269)) : _g4_s6,
    _g4_s8 = (96u + sizeof(_g4_t_v270)) > _g4_s7 ? (96u + sizeof(_g4_t_v270)) : _g4_s7,
    _g4_s9 = (96u + sizeof(_g4_t_v271)) > _g4_s8 ? (96u + sizeof(_g4_t_v271)) : _g4_s8,
    _g4_s10 = (96u + sizeof(_g4_t_v272)) > _g4_s9 ? (96u + sizeof(_g4_t_v272)) : _g4_s9,
    _g4_s11 = (96u + sizeof(_g4_t_v273)) > _g4_s10 ? (96u + sizeof(_g4_t_v273)) : _g4_s10,
    _g4_s12 = (96u + sizeof(_g4_t_v274)) > _g4_s11 ? (96u + sizeof(_g4_t_v274)) : _g4_s11,
    _g4_s13 = (96u + sizeof(_g4_t_v275)) > _g4_s12 ? (96u + sizeof(_g4_t_v275)) : _g4_s12,
    _g4_s14 = (96u + sizeof(_g4_t_v276)) > _g4_s13 ? (96u + sizeof(_g4_t_v276)) : _g4_s13,
    _g4_s15 = (96u + sizeof(_g4_t_v277)) > _g4_s14 ? (96u + sizeof(_g4_t_v277)) : _g4_s14,
    _g4_s16 = (96u + sizeof(_g4_t_v278)) > _g4_s15 ? (96u + sizeof(_g4_t_v278)) : _g4_s15,
    _g4_s17 = (96u + sizeof(_g4_t_v279)) > _g4_s16 ? (96u + sizeof(_g4_t_v279)) : _g4_s16,
    _g4_s18 = (96u + sizeof(_g4_t_v280)) > _g4_s17 ? (96u + sizeof(_g4_t_v280)) : _g4_s17,
    _g4_s19 = (96u + sizeof(_g4_t_v281)) > _g4_s18 ? (96u + sizeof(_g4_t_v281)) : _g4_s18,
    _g4_s20 = (96u + sizeof(_g4_t_v282)) > _g4_s19 ? (96u + sizeof(_g4_t_v282)) : _g4_s19,
    _g4_s21 = (96u + sizeof(_g4_t_v283)) > _g4_s20 ? (96u + sizeof(_g4_t_v283)) : _g4_s20,
    _g4_s22 = (96u + sizeof(_g4_t_v284)) > _g4_s21 ? (96u + sizeof(_g4_t_v284)) : _g4_s21,
    _g4_s23 = (96u + sizeof(_g4_t_v285)) > _g4_s22 ? (96u + sizeof(_g4_t_v285)) : _g4_s22,
    _g4_s24 = (96u + sizeof(_g4_t_v286)) > _g4_s23 ? (96u + sizeof(_g4_t_v286)) : _g4_s23,
    _g4_s25 = (96u + sizeof(_g4_t_v287)) > _g4_s24 ? (96u + sizeof(_g4_t_v287)) : _g4_s24,
    _g4_s26 = (96u + sizeof(_g4_t_v288)) > _g4_s25 ? (96u + sizeof(_g4_t_v288)) : _g4_s25,
    _g4_s27 = (96u + sizeof(_g4_t_v289)) > _g4_s26 ? (96u + sizeof(_g4_t_v289)) : _g4_s26,
    _g4_s28 = (96u + sizeof(_g4_t_v290)) > _g4_s27 ? (96u + sizeof(_g4_t_v290)) : _g4_s27,
    _g4_s29 = (96u + sizeof(_g4_t_v291)) > _g4_s28 ? (96u + sizeof(_g4_t_v291)) : _g4_s28,
    _g4_s30 = (96u + sizeof(_g4_t_v292)) > _g4_s29 ? (96u + sizeof(_g4_t_v292)) : _g4_s29,
    _g4_s31 = (96u + sizeof(_g4_t_v293)) > _g4_s30 ? (96u + sizeof(_g4_t_v293)) : _g4_s30,
    _g4_s32 = (96u + sizeof(_g4_t_v294)) > _g4_s31 ? (96u + sizeof(_g4_t_v294)) : _g4_s31,
    _g4_s33 = (96u + sizeof(_g4_t_v295)) > _g4_s32 ? (96u + sizeof(_g4_t_v295)) : _g4_s32,
    _g4_s34 = (96u + sizeof(_g4_t_v296)) > _g4_s33 ? (96u + sizeof(_g4_t_v296)) : _g4_s33,
    _g4_s35 = (96u + sizeof(_g4_t_v297)) > _g4_s34 ? (96u + sizeof(_g4_t_v297)) : _g4_s34,
    _g4_s36 = (96u + sizeof(_g4_t_v298)) > _g4_s35 ? (96u + sizeof(_g4_t_v298)) : _g4_s35,
    _g4_s37 = (96u + sizeof(_g4_t_v299)) > _g4_s36 ? (96u + sizeof(_g4_t_v299)) : _g4_s36,
    _g4_s38 = (96u + sizeof(_g4_t_v300)) > _g4_s37 ? (96u + sizeof(_g4_t_v300)) : _g4_s37,
    _g4_s39 = (96u + sizeof(_g4_t_v301)) > _g4_s38 ? (96u + sizeof(_g4_t_v301)) : _g4_s38,
    _g4_s40 = (96u + sizeof(_g4_t_v302)) > _g4_s39 ? (96u + sizeof(_g4_t_v302)) : _g4_s39,
    _g4_s41 = (96u + sizeof(_g4_t_v303)) > _g4_s40 ? (96u + sizeof(_g4_t_v303)) : _g4_s40,
    _g4_s42 = (96u + sizeof(_g4_t_v304)) > _g4_s41 ? (96u + sizeof(_g4_t_v304)) : _g4_s41,
    _g4_s43 = (96u + sizeof(_g4_t_v305)) > _g4_s42 ? (96u + sizeof(_g4_t_v305)) : _g4_s42,
    _g4_s44 = (96u + sizeof(_g4_t_v306)) > _g4_s43 ? (96u + sizeof(_g4_t_v306)) : _g4_s43,
    _g4_s45 = (100u + sizeof(_g4_t_v307)) > _g4_s44 ? (100u + sizeof(_g4_t_v307)) : _g4_s44,
    _g4_s46 = (100u + sizeof(_g4_t_v308)) > _g4_s45 ? (100u + sizeof(_g4_t_v308)) : _g4_s45,
    _g4_s47 = (100u + sizeof(_g4_t_v309)) > _g4_s46 ? (100u + sizeof(_g4_t_v309)) : _g4_s46,
    _g4_s48 = (100u + sizeof(_g4_t_v310)) > _g4_s47 ? (100u + sizeof(_g4_t_v310)) : _g4_s47,
    _g4_s49 = (100u + sizeof(_g4_t_v311)) > _g4_s48 ? (100u + sizeof(_g4_t_v311)) : _g4_s48,
    _g4_s50 = (100u + sizeof(_g4_t_v312)) > _g4_s49 ? (100u + sizeof(_g4_t_v312)) : _g4_s49,
    _g4_s51 = (100u + sizeof(_g4_t_v313)) > _g4_s50 ? (100u + sizeof(_g4_t_v313)) : _g4_s50,
    _g4_s52 = (100u + sizeof(_g4_t_v314)) > _g4_s51 ? (100u + sizeof(_g4_t_v314)) : _g4_s51,
    _g4_s53 = (100u + sizeof(_g4_t_v315)) > _g4_s52 ? (100u + sizeof(_g4_t_v315)) : _g4_s52,
    _g4_s54 = (100u + sizeof(_g4_t_v316)) > _g4_s53 ? (100u + sizeof(_g4_t_v316)) : _g4_s53,
    _g4_s55 = (100u + sizeof(_g4_t_v317)) > _g4_s54 ? (100u + sizeof(_g4_t_v317)) : _g4_s54,
    _g4_s56 = (100u + sizeof(_g4_t_v318)) > _g4_s55 ? (100u + sizeof(_g4_t_v318)) : _g4_s55,
    _g4_s57 = (100u + sizeof(_g4_t_v319)) > _g4_s56 ? (100u + sizeof(_g4_t_v319)) : _g4_s56,
    _g4_s58 = (100u + sizeof(_g4_t_v320)) > _g4_s57 ? (100u + sizeof(_g4_t_v320)) : _g4_s57,
    _g4_s59 = (100u + sizeof(_g4_t_v321)) > _g4_s58 ? (100u + sizeof(_g4_t_v321)) : _g4_s58,
    _g4_s60 = (100u + sizeof(_g4_t_v322)) > _g4_s59 ? (100u + sizeof(_g4_t_v322)) : _g4_s59,
    _g4_s61 = (196u + sizeof(_g4_t_v323)) > _g4_s60 ? (196u + sizeof(_g4_t_v323)) : _g4_s60,
    _g4_s62 = (200u + sizeof(_g4_t_v324)) > _g4_s61 ? (200u + sizeof(_g4_t_v324)) : _g4_s61,
    _g4_s63 = (200u + sizeof(_g4_t_v325)) > _g4_s62 ? (200u + sizeof(_g4_t_v325)) : _g4_s62,
    _g4_s64 = (204u + sizeof(_g4_t_v326)) > _g4_s63 ? (204u + sizeof(_g4_t_v326)) : _g4_s63,
    _g4_s65 = (204u + sizeof(_g4_t_v327)) > _g4_s64 ? (204u + sizeof(_g4_t_v327)) : _g4_s64,
    _g4_s66 = (204u + sizeof(_g4_t_v328)) > _g4_s65 ? (204u + sizeof(_g4_t_v328)) : _g4_s65,
    _g4_s67 = (212u + sizeof(_g4_t_v329)) > _g4_s66 ? (212u + sizeof(_g4_t_v329)) : _g4_s66,
    _g4_s68 = (212u + sizeof(_g4_t_v330)) > _g4_s67 ? (212u + sizeof(_g4_t_v330)) : _g4_s67,
    _g4_s69 = (212u + sizeof(_g4_t_v331)) > _g4_s68 ? (212u + sizeof(_g4_t_v331)) : _g4_s68,
    _g4_s70 = (212u + sizeof(_g4_t_v332)) > _g4_s69 ? (212u + sizeof(_g4_t_v332)) : _g4_s69,
    _g4_s71 = (212u + sizeof(_g4_t_v333)) > _g4_s70 ? (212u + sizeof(_g4_t_v333)) : _g4_s70,
    _g4_s72 = (212u + sizeof(_g4_t_v334)) > _g4_s71 ? (212u + sizeof(_g4_t_v334)) : _g4_s71,
    _g4_s73 = (212u + sizeof(_g4_t_v335)) > _g4_s72 ? (212u + sizeof(_g4_t_v335)) : _g4_s72,
    _g4_s74 = (212u + sizeof(_g4_t_v336)) > _g4_s73 ? (212u + sizeof(_g4_t_v336)) : _g4_s73,
    _g4_s75 = (212u + sizeof(_g4_t_v337)) > _g4_s74 ? (212u + sizeof(_g4_t_v337)) : _g4_s74,
    _g4_s76 = (216u + sizeof(_g4_t_v338)) > _g4_s75 ? (216u + sizeof(_g4_t_v338)) : _g4_s75,
    _g4_s77 = (216u + sizeof(_g4_t_v339)) > _g4_s76 ? (216u + sizeof(_g4_t_v339)) : _g4_s76,
    _g4_s78 = (216u + sizeof(_g4_t_v340)) > _g4_s77 ? (216u + sizeof(_g4_t_v340)) : _g4_s77,
    _g4_s79 = (220u + sizeof(_g4_t_v341)) > _g4_s78 ? (220u + sizeof(_g4_t_v341)) : _g4_s78,
    _g4_s80 = (220u + sizeof(_g4_t_v342)) > _g4_s79 ? (220u + sizeof(_g4_t_v342)) : _g4_s79,
    _g4_s81 = (220u + sizeof(_g4_t_v343)) > _g4_s80 ? (220u + sizeof(_g4_t_v343)) : _g4_s80,
    _g4_s82 = (220u + sizeof(_g4_t_v344)) > _g4_s81 ? (220u + sizeof(_g4_t_v344)) : _g4_s81,
    _g4_s83 = (220u + sizeof(_g4_t_v345)) > _g4_s82 ? (220u + sizeof(_g4_t_v345)) : _g4_s82,
    _g4_s84 = (220u + sizeof(_g4_t_v346)) > _g4_s83 ? (220u + sizeof(_g4_t_v346)) : _g4_s83,
    _g4_s85 = (220u + sizeof(_g4_t_v347)) > _g4_s84 ? (220u + sizeof(_g4_t_v347)) : _g4_s84,
    _g4_s86 = (220u + sizeof(_g4_t_v348)) > _g4_s85 ? (220u + sizeof(_g4_t_v348)) : _g4_s85,
    _g4_s87 = (220u + sizeof(_g4_t_v349)) > _g4_s86 ? (220u + sizeof(_g4_t_v349)) : _g4_s86,
    _g4_s88 = (220u + sizeof(_g4_t_v350)) > _g4_s87 ? (220u + sizeof(_g4_t_v350)) : _g4_s87,
    _g4_s89 = (220u + sizeof(_g4_t_v351)) > _g4_s88 ? (220u + sizeof(_g4_t_v351)) : _g4_s88,
    _g4_s90 = (220u + sizeof(_g4_t_v352)) > _g4_s89 ? (220u + sizeof(_g4_t_v352)) : _g4_s89,
    _g4_s91 = (220u + sizeof(_g4_t_v353)) > _g4_s90 ? (220u + sizeof(_g4_t_v353)) : _g4_s90,
    _g4_s92 = (224u + sizeof(_g4_t_v354)) > _g4_s91 ? (224u + sizeof(_g4_t_v354)) : _g4_s91,
    _g4_s93 = (228u + sizeof(_g4_t_v355)) > _g4_s92 ? (228u + sizeof(_g4_t_v355)) : _g4_s92,
    _g4_s94 = (228u + sizeof(_g4_t_v356)) > _g4_s93 ? (228u + sizeof(_g4_t_v356)) : _g4_s93,
    _g4_s95 = (228u + sizeof(_g4_t_v357)) > _g4_s94 ? (228u + sizeof(_g4_t_v357)) : _g4_s94,
    _g4_s96 = (228u + sizeof(_g4_t_v358)) > _g4_s95 ? (228u + sizeof(_g4_t_v358)) : _g4_s95,
    _g4_s97 = (228u + sizeof(_g4_t_v359)) > _g4_s96 ? (228u + sizeof(_g4_t_v359)) : _g4_s96,
    _g4_s98 = (228u + sizeof(_g4_t_v360)) > _g4_s97 ? (228u + sizeof(_g4_t_v360)) : _g4_s97,
    _g4_s99 = (228u + sizeof(_g4_t_v361)) > _g4_s98 ? (228u + sizeof(_g4_t_v361)) : _g4_s98,
    _g4_s100 = (228u + sizeof(_g4_t_v362)) > _g4_s99 ? (228u + sizeof(_g4_t_v362)) : _g4_s99,
    _g4_s101 = (228u + sizeof(_g4_t_v363)) > _g4_s100 ? (228u + sizeof(_g4_t_v363)) : _g4_s100,
    _g4_s102 = (228u + sizeof(_g4_t_v364)) > _g4_s101 ? (228u + sizeof(_g4_t_v364)) : _g4_s101,
    _g4_s103 = (228u + sizeof(_g4_t_v365)) > _g4_s102 ? (228u + sizeof(_g4_t_v365)) : _g4_s102,
    _g4_s104 = (228u + sizeof(_g4_t_v366)) > _g4_s103 ? (228u + sizeof(_g4_t_v366)) : _g4_s103,
    _g4_s105 = (228u + sizeof(_g4_t_v367)) > _g4_s104 ? (228u + sizeof(_g4_t_v367)) : _g4_s104,
    _g4_s106 = (228u + sizeof(_g4_t_v368)) > _g4_s105 ? (228u + sizeof(_g4_t_v368)) : _g4_s105,
    _g4_s107 = (228u + sizeof(_g4_t_v369)) > _g4_s106 ? (228u + sizeof(_g4_t_v369)) : _g4_s106,
    _g4_s108 = (228u + sizeof(_g4_t_v370)) > _g4_s107 ? (228u + sizeof(_g4_t_v370)) : _g4_s107,
    _g4_s109 = (228u + sizeof(_g4_t_v371)) > _g4_s108 ? (228u + sizeof(_g4_t_v371)) : _g4_s108,
    _g4_s110 = (228u + sizeof(_g4_t_v372)) > _g4_s109 ? (228u + sizeof(_g4_t_v372)) : _g4_s109,
    _g4_s111 = (228u + sizeof(_g4_t_v373)) > _g4_s110 ? (228u + sizeof(_g4_t_v373)) : _g4_s110,
    _g4_s112 = (228u + sizeof(_g4_t_v374)) > _g4_s111 ? (228u + sizeof(_g4_t_v374)) : _g4_s111,
    _g4_s113 = (228u + sizeof(_g4_t_v375)) > _g4_s112 ? (228u + sizeof(_g4_t_v375)) : _g4_s112,
    _g4_s114 = (232u + sizeof(_g4_t_v376)) > _g4_s113 ? (232u + sizeof(_g4_t_v376)) : _g4_s113,
    _g4_s115 = (232u + sizeof(_g4_t_v377)) > _g4_s114 ? (232u + sizeof(_g4_t_v377)) : _g4_s114,
    _g4_s116 = (232u + sizeof(_g4_t_v378)) > _g4_s115 ? (232u + sizeof(_g4_t_v378)) : _g4_s115,
    _g4_s117 = (232u + sizeof(_g4_t_v379)) > _g4_s116 ? (232u + sizeof(_g4_t_v379)) : _g4_s116,
    _g4_s118 = (232u + sizeof(_g4_t_v380)) > _g4_s117 ? (232u + sizeof(_g4_t_v380)) : _g4_s117,
    _g4_s119 = (232u + sizeof(_g4_t_v381)) > _g4_s118 ? (232u + sizeof(_g4_t_v381)) : _g4_s118,
    _g4_s120 = (232u + sizeof(_g4_t_v382)) > _g4_s119 ? (232u + sizeof(_g4_t_v382)) : _g4_s119,
    _g4_s121 = (232u + sizeof(_g4_t_v383)) > _g4_s120 ? (232u + sizeof(_g4_t_v383)) : _g4_s120,
    _g4_s122 = (236u + sizeof(_g4_t_v384)) > _g4_s121 ? (236u + sizeof(_g4_t_v384)) : _g4_s121,
    _g4_s123 = (236u + sizeof(_g4_t_v385)) > _g4_s122 ? (236u + sizeof(_g4_t_v385)) : _g4_s122,
    _g4_s124 = (236u + sizeof(_g4_t_v386)) > _g4_s123 ? (236u + sizeof(_g4_t_v386)) : _g4_s123,
    _g4_s125 = (236u + sizeof(_g4_t_v387)) > _g4_s124 ? (236u + sizeof(_g4_t_v387)) : _g4_s124,
    _g4_s126 = (236u + sizeof(_g4_t_v388)) > _g4_s125 ? (236u + sizeof(_g4_t_v388)) : _g4_s125,
    _g4_s127 = (236u + sizeof(_g4_t_v389)) > _g4_s126 ? (236u + sizeof(_g4_t_v389)) : _g4_s126,
    _g4_s128 = (236u + sizeof(_g4_t_v390)) > _g4_s127 ? (236u + sizeof(_g4_t_v390)) : _g4_s127,
    _g4_s129 = (236u + sizeof(_g4_t_v391)) > _g4_s128 ? (236u + sizeof(_g4_t_v391)) : _g4_s128,
    _g4_s130 = (236u + sizeof(_g4_t_v392)) > _g4_s129 ? (236u + sizeof(_g4_t_v392)) : _g4_s129,
    _g4_s131 = (244u + sizeof(_g4_t_v393)) > _g4_s130 ? (244u + sizeof(_g4_t_v393)) : _g4_s130,
    _g4_s132 = (244u + sizeof(_g4_t_v394)) > _g4_s131 ? (244u + sizeof(_g4_t_v394)) : _g4_s131,
    _g4_s133 = (244u + sizeof(_g4_t_v395)) > _g4_s132 ? (244u + sizeof(_g4_t_v395)) : _g4_s132,
    _g4_s134 = (244u + sizeof(_g4_t_v396)) > _g4_s133 ? (244u + sizeof(_g4_t_v396)) : _g4_s133,
    _g4_s135 = (244u + sizeof(_g4_t_v397)) > _g4_s134 ? (244u + sizeof(_g4_t_v397)) : _g4_s134,
    _g4_s136 = (244u + sizeof(_g4_t_v398)) > _g4_s135 ? (244u + sizeof(_g4_t_v398)) : _g4_s135,
    _g4_s137 = (244u + sizeof(_g4_t_v399)) > _g4_s136 ? (244u + sizeof(_g4_t_v399)) : _g4_s136,
    _g4_s138 = (244u + sizeof(_g4_t_v400)) > _g4_s137 ? (244u + sizeof(_g4_t_v400)) : _g4_s137,
    _g4_s139 = (244u + sizeof(_g4_t_v401)) > _g4_s138 ? (244u + sizeof(_g4_t_v401)) : _g4_s138,
    _g4_s140 = (244u + sizeof(_g4_t_v402)) > _g4_s139 ? (244u + sizeof(_g4_t_v402)) : _g4_s139,
    _g4_s141 = (244u + sizeof(_g4_t_v403)) > _g4_s140 ? (244u + sizeof(_g4_t_v403)) : _g4_s140,
    _g4_s142 = (244u + sizeof(_g4_t_v404)) > _g4_s141 ? (244u + sizeof(_g4_t_v404)) : _g4_s141,
    _g4_s143 = (244u + sizeof(_g4_t_v405)) > _g4_s142 ? (244u + sizeof(_g4_t_v405)) : _g4_s142,
    _g4_s144 = (244u + sizeof(_g4_t_v406)) > _g4_s143 ? (244u + sizeof(_g4_t_v406)) : _g4_s143,
    _g4_s145 = (244u + sizeof(_g4_t_v407)) > _g4_s144 ? (244u + sizeof(_g4_t_v407)) : _g4_s144,
    _g4_s146 = (244u + sizeof(_g4_t_v408)) > _g4_s145 ? (244u + sizeof(_g4_t_v408)) : _g4_s145,
    _g4_s147 = (244u + sizeof(_g4_t_v409)) > _g4_s146 ? (244u + sizeof(_g4_t_v409)) : _g4_s146,
    _g4_s148 = (248u + sizeof(_g4_t_v410)) > _g4_s147 ? (248u + sizeof(_g4_t_v410)) : _g4_s147,
    _g4_s149 = (248u + sizeof(_g4_t_v411)) > _g4_s148 ? (248u + sizeof(_g4_t_v411)) : _g4_s148,
    _g4_s150 = (252u + sizeof(_g4_t_v412)) > _g4_s149 ? (252u + sizeof(_g4_t_v412)) : _g4_s149,
    _g4_s151 = (252u + sizeof(_g4_t_v413)) > _g4_s150 ? (252u + sizeof(_g4_t_v413)) : _g4_s150,
    _g4_s152 = (256u + sizeof(_g4_t_v414)) > _g4_s151 ? (256u + sizeof(_g4_t_v414)) : _g4_s151,
    _g4_s153 = (272u + sizeof(_g4_t_v415)) > _g4_s152 ? (272u + sizeof(_g4_t_v415)) : _g4_s152,
    _g4_s154 = (276u + sizeof(_g4_t_v416)) > _g4_s153 ? (276u + sizeof(_g4_t_v416)) : _g4_s153,
    _g4_s155 = (280u + sizeof(_g4_t_v417)) > _g4_s154 ? (280u + sizeof(_g4_t_v417)) : _g4_s154,
    _g4_s156 = (284u + sizeof(_g4_t_v418)) > _g4_s155 ? (284u + sizeof(_g4_t_v418)) : _g4_s155
  };
  alignas(16) uint8_t _g4_sf[_g4_s156];
  _g4_t_v263 &v263 = *reinterpret_cast<_g4_t_v263 *>(_g4_sf + 4u);
  _g4_t_v264 &v264 = *reinterpret_cast<_g4_t_v264 *>(_g4_sf + 48u);
  _g4_t_v265 &v265 = *reinterpret_cast<_g4_t_v265 *>(_g4_sf + 96u);
  _g4_t_v266 &v266 = *reinterpret_cast<_g4_t_v266 *>(_g4_sf + 96u);
  _g4_t_v267 &v267 = *reinterpret_cast<_g4_t_v267 *>(_g4_sf + 96u);
  _g4_t_v268 &v268 = *reinterpret_cast<_g4_t_v268 *>(_g4_sf + 96u);
  _g4_t_v269 &v269 = *reinterpret_cast<_g4_t_v269 *>(_g4_sf + 96u);
  _g4_t_v270 &v270 = *reinterpret_cast<_g4_t_v270 *>(_g4_sf + 96u);
  _g4_t_v271 &v271 = *reinterpret_cast<_g4_t_v271 *>(_g4_sf + 96u);
  _g4_t_v272 &v272 = *reinterpret_cast<_g4_t_v272 *>(_g4_sf + 96u);
  _g4_t_v273 &v273 = *reinterpret_cast<_g4_t_v273 *>(_g4_sf + 96u);
  _g4_t_v274 &v274 = *reinterpret_cast<_g4_t_v274 *>(_g4_sf + 96u);
  _g4_t_v275 &v275 = *reinterpret_cast<_g4_t_v275 *>(_g4_sf + 96u);
  _g4_t_v276 &v276 = *reinterpret_cast<_g4_t_v276 *>(_g4_sf + 96u);
  _g4_t_v277 &v277 = *reinterpret_cast<_g4_t_v277 *>(_g4_sf + 96u);
  _g4_t_v278 &v278 = *reinterpret_cast<_g4_t_v278 *>(_g4_sf + 96u);
  _g4_t_v279 &v279 = *reinterpret_cast<_g4_t_v279 *>(_g4_sf + 96u);
  _g4_t_v280 &v280 = *reinterpret_cast<_g4_t_v280 *>(_g4_sf + 96u);
  _g4_t_v281 &v281 = *reinterpret_cast<_g4_t_v281 *>(_g4_sf + 96u);
  _g4_t_v282 &v282 = *reinterpret_cast<_g4_t_v282 *>(_g4_sf + 96u);
  _g4_t_v283 &v283 = *reinterpret_cast<_g4_t_v283 *>(_g4_sf + 96u);
  _g4_t_v284 &v284 = *reinterpret_cast<_g4_t_v284 *>(_g4_sf + 96u);
  _g4_t_v285 &v285 = *reinterpret_cast<_g4_t_v285 *>(_g4_sf + 96u);
  _g4_t_v286 &v286 = *reinterpret_cast<_g4_t_v286 *>(_g4_sf + 96u);
  _g4_t_v287 &v287 = *reinterpret_cast<_g4_t_v287 *>(_g4_sf + 96u);
  _g4_t_v288 &v288 = *reinterpret_cast<_g4_t_v288 *>(_g4_sf + 96u);
  _g4_t_v289 &v289 = *reinterpret_cast<_g4_t_v289 *>(_g4_sf + 96u);
  _g4_t_v290 &v290 = *reinterpret_cast<_g4_t_v290 *>(_g4_sf + 96u);
  _g4_t_v291 &v291 = *reinterpret_cast<_g4_t_v291 *>(_g4_sf + 96u);
  _g4_t_v292 &v292 = *reinterpret_cast<_g4_t_v292 *>(_g4_sf + 96u);
  _g4_t_v293 &v293 = *reinterpret_cast<_g4_t_v293 *>(_g4_sf + 96u);
  _g4_t_v294 &v294 = *reinterpret_cast<_g4_t_v294 *>(_g4_sf + 96u);
  _g4_t_v295 &v295 = *reinterpret_cast<_g4_t_v295 *>(_g4_sf + 96u);
  _g4_t_v296 &v296 = *reinterpret_cast<_g4_t_v296 *>(_g4_sf + 96u);
  _g4_t_v297 &v297 = *reinterpret_cast<_g4_t_v297 *>(_g4_sf + 96u);
  _g4_t_v298 &v298 = *reinterpret_cast<_g4_t_v298 *>(_g4_sf + 96u);
  _g4_t_v299 &v299 = *reinterpret_cast<_g4_t_v299 *>(_g4_sf + 96u);
  _g4_t_v300 &v300 = *reinterpret_cast<_g4_t_v300 *>(_g4_sf + 96u);
  _g4_t_v301 &v301 = *reinterpret_cast<_g4_t_v301 *>(_g4_sf + 96u);
  _g4_t_v302 &v302 = *reinterpret_cast<_g4_t_v302 *>(_g4_sf + 96u);
  _g4_t_v303 &v303 = *reinterpret_cast<_g4_t_v303 *>(_g4_sf + 96u);
  _g4_t_v304 &v304 = *reinterpret_cast<_g4_t_v304 *>(_g4_sf + 96u);
  _g4_t_v305 &v305 = *reinterpret_cast<_g4_t_v305 *>(_g4_sf + 96u);
  _g4_t_v306 &v306 = *reinterpret_cast<_g4_t_v306 *>(_g4_sf + 96u);
  _g4_t_v307 &v307 = *reinterpret_cast<_g4_t_v307 *>(_g4_sf + 100u);
  _g4_t_v308 &v308 = *reinterpret_cast<_g4_t_v308 *>(_g4_sf + 100u);
  _g4_t_v309 &v309 = *reinterpret_cast<_g4_t_v309 *>(_g4_sf + 100u);
  _g4_t_v310 &v310 = *reinterpret_cast<_g4_t_v310 *>(_g4_sf + 100u);
  _g4_t_v311 &v311 = *reinterpret_cast<_g4_t_v311 *>(_g4_sf + 100u);
  _g4_t_v312 &v312 = *reinterpret_cast<_g4_t_v312 *>(_g4_sf + 100u);
  _g4_t_v313 &v313 = *reinterpret_cast<_g4_t_v313 *>(_g4_sf + 100u);
  _g4_t_v314 &v314 = *reinterpret_cast<_g4_t_v314 *>(_g4_sf + 100u);
  _g4_t_v315 &v315 = *reinterpret_cast<_g4_t_v315 *>(_g4_sf + 100u);
  _g4_t_v316 &v316 = *reinterpret_cast<_g4_t_v316 *>(_g4_sf + 100u);
  _g4_t_v317 &v317 = *reinterpret_cast<_g4_t_v317 *>(_g4_sf + 100u);
  _g4_t_v318 &v318 = *reinterpret_cast<_g4_t_v318 *>(_g4_sf + 100u);
  _g4_t_v319 &v319 = *reinterpret_cast<_g4_t_v319 *>(_g4_sf + 100u);
  _g4_t_v320 &v320 = *reinterpret_cast<_g4_t_v320 *>(_g4_sf + 100u);
  _g4_t_v321 &v321 = *reinterpret_cast<_g4_t_v321 *>(_g4_sf + 100u);
  _g4_t_v322 &v322 = *reinterpret_cast<_g4_t_v322 *>(_g4_sf + 100u);
  _g4_t_v323 &v323 = *reinterpret_cast<_g4_t_v323 *>(_g4_sf + 196u);
  _g4_t_v324 &v324 = *reinterpret_cast<_g4_t_v324 *>(_g4_sf + 200u);
  _g4_t_v325 &v325 = *reinterpret_cast<_g4_t_v325 *>(_g4_sf + 200u);
  _g4_t_v326 &v326 = *reinterpret_cast<_g4_t_v326 *>(_g4_sf + 204u);
  _g4_t_v327 &v327 = *reinterpret_cast<_g4_t_v327 *>(_g4_sf + 204u);
  _g4_t_v328 &v328 = *reinterpret_cast<_g4_t_v328 *>(_g4_sf + 204u);
  _g4_t_v329 &v329 = *reinterpret_cast<_g4_t_v329 *>(_g4_sf + 212u);
  _g4_t_v330 &v330 = *reinterpret_cast<_g4_t_v330 *>(_g4_sf + 212u);
  _g4_t_v331 &v331 = *reinterpret_cast<_g4_t_v331 *>(_g4_sf + 212u);
  _g4_t_v332 &v332 = *reinterpret_cast<_g4_t_v332 *>(_g4_sf + 212u);
  _g4_t_v333 &v333 = *reinterpret_cast<_g4_t_v333 *>(_g4_sf + 212u);
  _g4_t_v334 &v334 = *reinterpret_cast<_g4_t_v334 *>(_g4_sf + 212u);
  _g4_t_v335 &v335 = *reinterpret_cast<_g4_t_v335 *>(_g4_sf + 212u);
  _g4_t_v336 &v336 = *reinterpret_cast<_g4_t_v336 *>(_g4_sf + 212u);
  _g4_t_v337 &v337 = *reinterpret_cast<_g4_t_v337 *>(_g4_sf + 212u);
  _g4_t_v338 &v338 = *reinterpret_cast<_g4_t_v338 *>(_g4_sf + 216u);
  _g4_t_v339 &v339 = *reinterpret_cast<_g4_t_v339 *>(_g4_sf + 216u);
  _g4_t_v340 &v340 = *reinterpret_cast<_g4_t_v340 *>(_g4_sf + 216u);
  _g4_t_v341 &v341 = *reinterpret_cast<_g4_t_v341 *>(_g4_sf + 220u);
  _g4_t_v342 &v342 = *reinterpret_cast<_g4_t_v342 *>(_g4_sf + 220u);
  _g4_t_v343 &v343 = *reinterpret_cast<_g4_t_v343 *>(_g4_sf + 220u);
  _g4_t_v344 &v344 = *reinterpret_cast<_g4_t_v344 *>(_g4_sf + 220u);
  _g4_t_v345 &v345 = *reinterpret_cast<_g4_t_v345 *>(_g4_sf + 220u);
  _g4_t_v346 &v346 = *reinterpret_cast<_g4_t_v346 *>(_g4_sf + 220u);
  _g4_t_v347 &v347 = *reinterpret_cast<_g4_t_v347 *>(_g4_sf + 220u);
  _g4_t_v348 &v348 = *reinterpret_cast<_g4_t_v348 *>(_g4_sf + 220u);
  _g4_t_v349 &v349 = *reinterpret_cast<_g4_t_v349 *>(_g4_sf + 220u);
  _g4_t_v350 &v350 = *reinterpret_cast<_g4_t_v350 *>(_g4_sf + 220u);
  _g4_t_v351 &v351 = *reinterpret_cast<_g4_t_v351 *>(_g4_sf + 220u);
  _g4_t_v352 &v352 = *reinterpret_cast<_g4_t_v352 *>(_g4_sf + 220u);
  _g4_t_v353 &v353 = *reinterpret_cast<_g4_t_v353 *>(_g4_sf + 220u);
  _g4_t_v354 &v354 = *reinterpret_cast<_g4_t_v354 *>(_g4_sf + 224u);
  _g4_t_v355 &v355 = *reinterpret_cast<_g4_t_v355 *>(_g4_sf + 228u);
  _g4_t_v356 &v356 = *reinterpret_cast<_g4_t_v356 *>(_g4_sf + 228u);
  _g4_t_v357 &v357 = *reinterpret_cast<_g4_t_v357 *>(_g4_sf + 228u);
  _g4_t_v358 &v358 = *reinterpret_cast<_g4_t_v358 *>(_g4_sf + 228u);
  _g4_t_v359 &v359 = *reinterpret_cast<_g4_t_v359 *>(_g4_sf + 228u);
  _g4_t_v360 &v360 = *reinterpret_cast<_g4_t_v360 *>(_g4_sf + 228u);
  _g4_t_v361 &v361 = *reinterpret_cast<_g4_t_v361 *>(_g4_sf + 228u);
  _g4_t_v362 &v362 = *reinterpret_cast<_g4_t_v362 *>(_g4_sf + 228u);
  _g4_t_v363 &v363 = *reinterpret_cast<_g4_t_v363 *>(_g4_sf + 228u);
  _g4_t_v364 &v364 = *reinterpret_cast<_g4_t_v364 *>(_g4_sf + 228u);
  _g4_t_v365 &v365 = *reinterpret_cast<_g4_t_v365 *>(_g4_sf + 228u);
  _g4_t_v366 &v366 = *reinterpret_cast<_g4_t_v366 *>(_g4_sf + 228u);
  _g4_t_v367 &v367 = *reinterpret_cast<_g4_t_v367 *>(_g4_sf + 228u);
  _g4_t_v368 &v368 = *reinterpret_cast<_g4_t_v368 *>(_g4_sf + 228u);
  _g4_t_v369 &v369 = *reinterpret_cast<_g4_t_v369 *>(_g4_sf + 228u);
  _g4_t_v370 &v370 = *reinterpret_cast<_g4_t_v370 *>(_g4_sf + 228u);
  _g4_t_v371 &v371 = *reinterpret_cast<_g4_t_v371 *>(_g4_sf + 228u);
  _g4_t_v372 &v372 = *reinterpret_cast<_g4_t_v372 *>(_g4_sf + 228u);
  _g4_t_v373 &v373 = *reinterpret_cast<_g4_t_v373 *>(_g4_sf + 228u);
  _g4_t_v374 &v374 = *reinterpret_cast<_g4_t_v374 *>(_g4_sf + 228u);
  _g4_t_v375 &v375 = *reinterpret_cast<_g4_t_v375 *>(_g4_sf + 228u);
  _g4_t_v376 &v376 = *reinterpret_cast<_g4_t_v376 *>(_g4_sf + 232u);
  _g4_t_v377 &v377 = *reinterpret_cast<_g4_t_v377 *>(_g4_sf + 232u);
  _g4_t_v378 &v378 = *reinterpret_cast<_g4_t_v378 *>(_g4_sf + 232u);
  _g4_t_v379 &v379 = *reinterpret_cast<_g4_t_v379 *>(_g4_sf + 232u);
  _g4_t_v380 &v380 = *reinterpret_cast<_g4_t_v380 *>(_g4_sf + 232u);
  _g4_t_v381 &v381 = *reinterpret_cast<_g4_t_v381 *>(_g4_sf + 232u);
  _g4_t_v382 &v382 = *reinterpret_cast<_g4_t_v382 *>(_g4_sf + 232u);
  _g4_t_v383 &v383 = *reinterpret_cast<_g4_t_v383 *>(_g4_sf + 232u);
  _g4_t_v384 &v384 = *reinterpret_cast<_g4_t_v384 *>(_g4_sf + 236u);
  _g4_t_v385 &v385 = *reinterpret_cast<_g4_t_v385 *>(_g4_sf + 236u);
  _g4_t_v386 &v386 = *reinterpret_cast<_g4_t_v386 *>(_g4_sf + 236u);
  _g4_t_v387 &v387 = *reinterpret_cast<_g4_t_v387 *>(_g4_sf + 236u);
  _g4_t_v388 &v388 = *reinterpret_cast<_g4_t_v388 *>(_g4_sf + 236u);
  _g4_t_v389 &v389 = *reinterpret_cast<_g4_t_v389 *>(_g4_sf + 236u);
  _g4_t_v390 &v390 = *reinterpret_cast<_g4_t_v390 *>(_g4_sf + 236u);
  _g4_t_v391 &v391 = *reinterpret_cast<_g4_t_v391 *>(_g4_sf + 236u);
  _g4_t_v392 &v392 = *reinterpret_cast<_g4_t_v392 *>(_g4_sf + 236u);
  _g4_t_v393 &v393 = *reinterpret_cast<_g4_t_v393 *>(_g4_sf + 244u);
  _g4_t_v394 &v394 = *reinterpret_cast<_g4_t_v394 *>(_g4_sf + 244u);
  _g4_t_v395 &v395 = *reinterpret_cast<_g4_t_v395 *>(_g4_sf + 244u);
  _g4_t_v396 &v396 = *reinterpret_cast<_g4_t_v396 *>(_g4_sf + 244u);
  _g4_t_v397 &v397 = *reinterpret_cast<_g4_t_v397 *>(_g4_sf + 244u);
  _g4_t_v398 &v398 = *reinterpret_cast<_g4_t_v398 *>(_g4_sf + 244u);
  _g4_t_v399 &v399 = *reinterpret_cast<_g4_t_v399 *>(_g4_sf + 244u);
  _g4_t_v400 &v400 = *reinterpret_cast<_g4_t_v400 *>(_g4_sf + 244u);
  _g4_t_v401 &v401 = *reinterpret_cast<_g4_t_v401 *>(_g4_sf + 244u);
  _g4_t_v402 &v402 = *reinterpret_cast<_g4_t_v402 *>(_g4_sf + 244u);
  _g4_t_v403 &v403 = *reinterpret_cast<_g4_t_v403 *>(_g4_sf + 244u);
  _g4_t_v404 &v404 = *reinterpret_cast<_g4_t_v404 *>(_g4_sf + 244u);
  _g4_t_v405 &v405 = *reinterpret_cast<_g4_t_v405 *>(_g4_sf + 244u);
  _g4_t_v406 &v406 = *reinterpret_cast<_g4_t_v406 *>(_g4_sf + 244u);
  _g4_t_v407 &v407 = *reinterpret_cast<_g4_t_v407 *>(_g4_sf + 244u);
  _g4_t_v408 &v408 = *reinterpret_cast<_g4_t_v408 *>(_g4_sf + 244u);
  _g4_t_v409 &v409 = *reinterpret_cast<_g4_t_v409 *>(_g4_sf + 244u);
  _g4_t_v410 &v410 = *reinterpret_cast<_g4_t_v410 *>(_g4_sf + 248u);
  _g4_t_v411 &v411 = *reinterpret_cast<_g4_t_v411 *>(_g4_sf + 248u);
  _g4_t_v412 &v412 = *reinterpret_cast<_g4_t_v412 *>(_g4_sf + 252u);
  _g4_t_v413 &v413 = *reinterpret_cast<_g4_t_v413 *>(_g4_sf + 252u);
  _g4_t_v414 &v414 = *reinterpret_cast<_g4_t_v414 *>(_g4_sf + 256u);
  _g4_t_v415 &v415 = *reinterpret_cast<_g4_t_v415 *>(_g4_sf + 272u);
  _g4_t_v416 &v416 = *reinterpret_cast<_g4_t_v416 *>(_g4_sf + 276u);
  _g4_t_v417 &v417 = *reinterpret_cast<_g4_t_v417 *>(_g4_sf + 280u);
  _g4_t_v418 &v418 = *reinterpret_cast<_g4_t_v418 *>(_g4_sf + 284u);

  v2 = a1;
  if ( a1 == nullptr )
    return -2;
  v3 = a1[7];
  if ( v3 == nullptr || *v2 == nullptr )
    return -2;
  v4 = -5;
  v412 = 5 * (a2 != 4) - 5;
  while ( 2 )
  {
    switch ( *(uint32_t *)v3 )
    {
      case 0:
        v52 = v2[1];
        if ( v52 == nullptr )
          return v4;
        v53 = *v2;
        ++v2[2];
        v2[1] = v52 - 1;
        v54 = *v53;
        *((uint32_t *)v3 + 1) = v54;
        *v2 = v53 + 1;
        v55 = v2[7];
        if ( (v54 & 0xF) != 8 )
        {
          *(uint32_t *)v55 = 13;
          v2[6] = (uint8_t *)("unknown compression method");
          *((uint32_t *)v2[7] + 1) = 5;
          v4 = v412;
          goto LABEL_18;
        }
        if ( (unsigned int)((*((uint32_t *)v55 + 1) >> 4) + 8) <= *((uint32_t *)v55 + 4) )
        {
          *(uint32_t *)v55 = 1;
          v4 = v412;
LABEL_29:
          v39 = v2[1];
          if ( v39 == nullptr )
            return v4;
          v40 = v2[7];
          v2[1] = v39 - 1;
          v41 = *v2;
          ++v2[2];
          v410 = *v41;
          *v2 = v41 + 1;
          if ( v410 + (*((uint32_t *)v40 + 1) << 8) != 31 * ((v410 + (*((uint32_t *)v40 + 1) << 8)) / 0x1Fu) )
          {
            *(uint32_t *)v40 = 13;
            v2[6] = (uint8_t *)("incorrect header check");
            *((uint32_t *)v2[7] + 1) = 5;
            v4 = v412;
            goto LABEL_18;
          }
          if ( (v410 & 0x20) == 0 )
          {
            *(uint32_t *)v40 = 7;
            v4 = v412;
            goto LABEL_18;
          }
          *(uint32_t *)v40 = 2;
          v4 = v412;
LABEL_20:
          v23 = v2[1];
          if ( v23 == nullptr )
            return v4;
          v24 = *v2;
          v25 = v2[7];
          ++v2[2];
          v2[1] = v23 - 1;
          v4 = v412;
          *((uint32_t *)v25 + 2) = *v24 << 24;
          v26 = v2[7];
          *v2 = v24 + 1;
          *(uint32_t *)v26 = 3;
LABEL_22:
          v27 = v2[1];
          if ( v27 == nullptr )
            return v4;
          v28 = *v2;
          v29 = v2[7];
          ++v2[2];
          v2[1] = v27 - 1;
          v4 = v412;
          *((uint32_t *)v29 + 2) += *v28 << 16;
          v30 = v2[7];
          *v2 = v28 + 1;
          *(uint32_t *)v30 = 4;
LABEL_24:
          v31 = v2[1];
          if ( v31 == nullptr )
            return v4;
          v32 = *v2;
          v33 = v2[7];
          ++v2[2];
          v2[1] = v31 - 1;
          v4 = v412;
          *((uint32_t *)v33 + 2) += *v32 << 8;
          v34 = v2[7];
          *v2 = v32 + 1;
          *(uint32_t *)v34 = 5;
LABEL_26:
          v35 = v2[1];
          if ( v35 == nullptr )
            return v4;
          v36 = v2[7];
          v2[1] = v35 - 1;
          v37 = *v2;
          ++v2[2];
          *((uint32_t *)v36 + 2) += *v37;
          *v2 = v37 + 1;
          v38 = v2[7];
          v2[12] = *((uint8_t **)v38 + 2);
          *(uint32_t *)v38 = 6;
          return 2;
        }
        *(uint32_t *)v55 = 13;
        v2[6] = (uint8_t *)("invalid window size");
        *((uint32_t *)v2[7] + 1) = 5;
        v4 = v412;
LABEL_18:
        v3 = v2[7];
        continue;
      case 1:
        goto LABEL_29;
      case 2:
        goto LABEL_20;
      case 3:
        goto LABEL_22;
      case 4:
        goto LABEL_24;
      case 5:
        goto LABEL_26;
      case 6:
        *(uint32_t *)v3 = 13;
        v2[6] = (uint8_t *)("need dictionary");
        *((uint32_t *)v2[7] + 1) = 0;
        return -2;
      case 7:
        v411 = *((unsigned int **)v3 + 5);
        v355 = *v2;
        v393 = (size_t)v2[1];
        v354 = v411[8];
        v341 = v411[7];
        v384 = (char *)v411[13];
        v42 = v411[12];
        if ( (unsigned int)(uintptr_t)(v384) >= v42 )
          v329 = v411[11] - (uint32_t)(uintptr_t)(v384);
        else
          v329 = v42 - (uint32_t)(uintptr_t)(v384) - 1;
        v376 = v4;
        v338 = v2;
        v43 = *v411;
LABEL_38:
        if ( v43 > 9 )
        {
          v411[8] = v354;
          v411[7] = v341;
          v338[2] += v355 - *v338;
          v338[1] = (uint8_t *)v393;
          *v338 = v355;
          v44 = (char *)v411[12];
          v411[13] = (unsigned int)(uintptr_t)(v384);
          v413 = v338[3];
          if ( v44 > v384 )
            v384 = (char *)v411[11];
          v45 = (unsigned int)(uintptr_t)(v338[4]);
          v46 = v45;
          if ( v384 - v44 <= v45 )
            v46 = v384 - v44;
          v338[5] += v46;
          v338[4] = (uint8_t *)(v45 - v46);
          v47 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
          if ( v47 != nullptr )
          {
            v307 = v44;
            v48 = v47(v411[15], v44, v46);
            v411[15] = v48;
            v338[12] = (uint8_t *)v48;
            v44 = v307;
          }
          v308 = v44;
          memcpy(v413, v44, v46);
          v49 = v411;
          v50 = (char *)&v413[v46];
          v51 = &v308[v46];
          if ( &v308[v46] == (char *)v411[11] )
          {
            v181 = (char *)v411[10];
            v182 = (char *)v411[13];
            if ( v51 == v182 )
            {
              v411[13] = (unsigned int)(uintptr_t)(v181);
              v182 = v181;
            }
            v183 = v182 - v181;
            if ( v183 > (unsigned int)(uintptr_t)(v338[4]) )
              v183 = (size_t)v338[4];
            v402 = v183;
            v338[4] -= v183;
            v338[5] += v183;
            v184 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
            if ( v184 != nullptr )
            {
              v282 = v50;
              v185 = v184(v411[15], v181, v183);
              v411[15] = v185;
              v338[12] = (uint8_t *)v185;
              v50 = v282;
            }
            v283 = v50;
            memcpy(v50, v181, v402);
            v51 = &v181[v402];
            v50 = &v283[v402];
            v49 = v411;
          }
          v338[3] = (uint8_t *)v50;
          v4 = -2;
          v49[12] = (unsigned int)(uintptr_t)(v51);
          return v4;
        }
        v56 = v355;
        v57 = v341;
        break;
      case 8:
        goto LABEL_9;
      case 9:
        goto LABEL_11;
      case 0xA:
        goto LABEL_13;
      case 0xB:
        goto LABEL_15;
      case 0xC:
        return 1;
      case 0xD:
        return -3;
      default:
        return -2;
    }
    break;
  }
LABEL_52:
  while ( 2 )
  {
    switch ( v43 )
    {
      case 0u:
        if ( v57 <= 2 )
        {
          if ( v393 == 0 )
          {
            v203 = v411;
            v349 = v57;
            v4 = v376;
            v367 = v56;
            v69 = v349;
            v2 = v338;
            v411[8] = v354;
            v340 = v376 == -5;
            goto LABEL_304;
          }
          v100 = v57;
          --v393;
          v57 += 8;
          v101 = *v56++ << ((v100) & 31);
          v354 |= v101;
          v376 = 0;
        }
        v102 = (uint8_t)(v354 & 7) >> 1;
        v411[6] = v354 & 1;
        if ( v102 == 2 )
        {
          v354 >>= 3;
          v57 -= 3;
          *v411 = 3;
          v43 = 3;
          continue;
        }
        if ( v102 == 3 )
        {
          v368 = v56;
          v2 = v338;
          *v411 = 9;
          v338[6] = (uint8_t *)("invalid block type");
          v411[8] = v354 >> 3;
          v411[7] = v57 - 3;
          v338[2] += v368 - *v338;
          v338[1] = (uint8_t *)v393;
          v213 = v384;
          *v338 = v368;
          v411[13] = (unsigned int)(uintptr_t)(v384);
          v406 = v338[3];
          v214 = (char *)v411[12];
          if ( v214 > v384 )
            v213 = (char *)v411[11];
          v215 = (size_t)v338[4];
          v216 = v213 - v214;
          if ( v216 > v215 )
            v216 = (size_t)v338[4];
          v338[5] += v216;
          v338[4] = (uint8_t *)(v215 - v216);
          v217 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
          if ( v217 != nullptr )
          {
            v292 = v214;
            v218 = v217(v411[15], v214, v216);
            v411[15] = v218;
            v338[12] = (uint8_t *)v218;
            v214 = v292;
          }
          v293 = v214;
          memcpy(v406, v214, v216);
          v219 = v411;
          v220 = (char *)&v406[v216];
          v221 = &v293[v216];
          v390 = v220;
          if ( v221 == (char *)v411[11] )
          {
            v247 = (char *)v411[10];
            if ( v221 == (char *)v411[13] )
              v411[13] = (unsigned int)(uintptr_t)(v247);
            v248 = (size_t)v338[4];
            v249 = v411[13] - (uint32_t)(uintptr_t)(v247);
            if ( v249 > v248 )
              v249 = (size_t)v338[4];
            v338[5] += v249;
            v338[4] = (uint8_t *)(v248 - v249);
            v250 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
            if ( v250 != nullptr )
            {
              v301 = v247;
              v251 = v250(v411[15], v247, v249);
              v411[15] = v251;
              v338[12] = (uint8_t *)v251;
              v247 = v301;
            }
            v302 = v247;
            memcpy(v390, v247, v249);
            v390 += v249;
            v219 = v411;
            v221 = &v302[v249];
          }
          v338[3] = (uint8_t *)v390;
          v219[12] = (unsigned int)(uintptr_t)(v221);
          goto LABEL_99;
        }
        if ( v102 != 1 )
        {
          v103 = v57 - 3;
          v104 = v103 & 7;
          v57 = v103 - v104;
          *v411 = 1;
          v43 = 1;
          v354 = v354 >> 3 >> ((v104) & 31);
          continue;
        }
        v212 = ((int (*)(uint8_t *, int, int))v338[8])(v338[10], 1, 28);
        if ( v212 != 0 )
        {
          *(uint32_t *)v212 = 0;
          *(uint8_t *)(v212 + 16) = 9;
          *(uint8_t *)(v212 + 17) = 5;
          *(uint32_t *)(v212 + 20) = (uint32_t)(uintptr_t)(&unk_1CD80A0);
          *(uint32_t *)(v212 + 24) = (uint32_t)(uintptr_t)(&unk_1CD90A0);
          v354 >>= 3;
          v57 -= 3;
          v411[1] = v212;
          *v411 = 6;
          v43 = 6;
          continue;
        }
        v374 = v56;
        v2 = v338;
        v411[1] = 0;
        v411[8] = v354;
        v411[7] = v57;
        goto LABEL_415;
      case 1u:
        v355 = v56;
        v345 = v57;
        v96 = v354;
        if ( v57 > 0x1F )
          goto LABEL_116;
        if ( v393 == 0 )
          goto LABEL_325;
        v97 = v393;
        v63 = v57;
        v64 = v354;
        while ( 1 )
        {
          --v97;
          v98 = *v56 << ((v63) & 31);
          v63 += 8;
          v64 |= v98;
          ++v56;
          if ( v63 > 0x1F )
            break;
          if ( v97 == 0 )
            goto LABEL_200;
        }
        v393 = v97;
        v355 = v56;
        v345 = v63;
        v354 = v64;
        v376 = 0;
        v96 = v64;
LABEL_116:
        v99 = ~v96 >> 16;
        if ( v99 == (uint16_t)v354 )
        {
          v411[1] = v99;
          v43 = 2;
          if ( v99 == 0 )
            v43 = v411[6] != 0 ? 7 : 0;
          v341 = 0;
          v354 = 0;
          *v411 = v43;
          goto LABEL_38;
        }
        v2 = v338;
        *v411 = 9;
        v338[6] = (uint8_t *)("invalid stored block lengths");
        v411[8] = v354;
        v411[7] = v345;
        goto LABEL_407;
      case 2u:
        v361 = (char *)v56;
        v341 = v57;
        if ( v393 != 0 )
        {
          if ( v329 != 0 )
            goto LABEL_145;
          v105 = (char *)v411[11];
          if ( v384 == v105 )
          {
            v106 = (char *)v411[12];
            v222 = (uint8_t *)v411[10];
            if ( v106 != (char *)(uintptr_t)(v222) )
            {
              v329 = v105 - (char *)(v222);
              if ( v106 > (char *)(uintptr_t)(v222) )
                v329 = v106 - (char *)(v222) - 1;
              v384 = (char *)v411[10];
              if ( v329 != 0 )
                goto LABEL_145;
            }
          }
          else
          {
            v106 = (char *)v411[12];
          }
          if ( v106 <= v384 )
            v105 = v384;
          v411[13] = (unsigned int)(uintptr_t)(v384);
          v107 = v105 - v106;
          v108 = (size_t)v338[4];
          v109 = v338[3];
          v110 = v108;
          if ( v107 <= v108 )
            v110 = v107;
          v385 = v376 == -5;
          if ( v110 != 0 && v376 == -5 )
          {
            v385 = false;
            v376 = 0;
          }
          v338[4] = (uint8_t *)(v108 - v110);
          v338[5] += v110;
          v111 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
          if ( v111 != nullptr )
          {
            v267 = v106;
            v313 = v110;
            v112 = v111(v411[15], v106, v110);
            v411[15] = v112;
            v338[12] = (uint8_t *)v112;
            v110 = v313;
            v106 = v267;
          }
          v268 = v106;
          v314 = v110;
          memcpy(v109, v106, v110);
          v113 = (char *)&v109[v314];
          v114 = &v268[v314];
          if ( &v268[v314] == (char *)v411[11] )
          {
            v227 = (char *)v411[10];
            if ( v114 == (char *)v411[13] )
              v411[13] = (unsigned int)(uintptr_t)(v227);
            v228 = (size_t)v338[4];
            v229 = v411[13] - (uint32_t)(uintptr_t)(v227);
            if ( v229 > v228 )
              v229 = (size_t)v338[4];
            if ( v385 )
            {
              v230 = 0;
              if ( v229 == 0 )
                v230 = v376;
              v376 = v230;
            }
            v338[4] = (uint8_t *)(v228 - v229);
            v338[5] += v229;
            v231 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
            if ( v231 != nullptr )
            {
              v295 = v229;
              v321 = v227;
              v232 = v231(v411[15], v227, v229);
              v411[15] = v232;
              v338[12] = (uint8_t *)v232;
              v227 = v321;
              v229 = v295;
            }
            v296 = v229;
            v322 = v227;
            memcpy(v113, v227, v229);
            v113 += v296;
            v114 = &v322[v296];
          }
          v338[3] = (uint8_t *)v113;
          v115 = (char *)v411[13];
          v411[12] = (unsigned int)(uintptr_t)(v114);
          v384 = v115;
          if ( v115 >= v114 )
          {
            v116 = (char *)v411[11];
            v329 = v116 - v115;
          }
          else
          {
            v329 = v114 - v115 - 1;
            v116 = (char *)v411[11];
          }
          if ( v115 == v116 )
          {
            v239 = v411[10];
            if ( (char *)v239 != v114 )
            {
              v384 = (char *)v411[10];
              if ( v239 >= (unsigned int)(uintptr_t)(v114) )
                v329 = (unsigned int)(uintptr_t)(&v115[-v239]);
              else
                v329 = (unsigned int)(uintptr_t)(&v114[-v239 - 1]);
            }
          }
          if ( v329 != 0 )
          {
LABEL_145:
            v117 = v411[1];
            if ( v393 <= v117 )
              v117 = v393;
            if ( v117 > v329 )
              v117 = v329;
            v269 = v117;
            memcpy(v384, v361, v117);
            v355 = (uint8_t *)&v361[v269];
            v393 -= v269;
            v329 -= v269;
            v384 += v269;
            v118 = v411[1] == v269;
            v411[1] -= v269;
            if ( v118 )
            {
              v376 = 0;
              v43 = v411[6] == 0 ? 0 : 7;
              *v411 = v43;
            }
            else
            {
              v43 = *v411;
              v376 = 0;
            }
            goto LABEL_38;
          }
          v226 = v376;
          v2 = v338;
          v411[8] = v354;
          v411[7] = v341;
LABEL_354:
          v2[1] = (uint8_t *)v393;
          v2[2] += v361 - (char *)*v2;
          *v2 = (uint8_t *)v361;
          v411[13] = (unsigned int)(uintptr_t)(v384);
          v4 = sub_1222970(v411, v2, v226);
          goto LABEL_193;
        }
        v2 = v338;
        v4 = v376;
        v411[8] = v354;
        v411[7] = v341;
        v338[2] += v361 - (char *)*v338;
        *v338 = (uint8_t *)v361;
        v338[1] = nullptr;
        v411[13] = (unsigned int)(uintptr_t)(v384);
        v407 = v338[3];
        v371 = (char *)v411[12];
        if ( v371 > v384 )
          v384 = (char *)v411[11];
        v233 = v384;
        goto LABEL_374;
      case 3u:
        if ( v57 > 0xD )
          goto LABEL_106;
        if ( v393 == 0 )
        {
          v348 = v57;
          v4 = v376;
          v355 = v56;
          v379 = v376 == -5;
          v2 = v338;
          v88 = v348;
LABEL_241:
          v411[8] = v354;
          v411[7] = v88;
LABEL_202:
          v2[2] += v355 - *v2;
          v2[1] = nullptr;
          *v2 = v355;
          v411[13] = (unsigned int)(uintptr_t)(v384);
          v399 = v2[3];
          v363 = (char *)v411[12];
          if ( v363 > v384 )
            v384 = (char *)v411[11];
          v151 = (unsigned int)(uintptr_t)(v2[4]);
          v152 = v384 - v363;
          if ( v384 - v363 > v151 )
            v152 = (size_t)v2[4];
          if ( v152 != 0 && v379 )
          {
            v379 = false;
            v4 = 0;
          }
          v2[5] += v152;
          v2[4] = (uint8_t *)(v151 - v152);
          v153 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
          if ( v153 != nullptr )
          {
            v274 = v152;
            v154 = v153(v411[15], v363, v152);
            v411[15] = v154;
            v2[12] = (uint8_t *)v154;
            v152 = v274;
          }
          v275 = v152;
          memcpy(v399, v363, v152);
          v148 = v411;
          v149 = (char *)&v399[v275];
          v150 = &v363[v275];
          v400 = (char *)&v399[v275];
          if ( &v363[v275] == (char *)v411[11] )
          {
            v364 = (char *)v411[10];
            v155 = (char *)v411[13];
            if ( v150 == v155 )
            {
              v411[13] = (unsigned int)(uintptr_t)(v364);
              v155 = v364;
            }
            v156 = v155;
            v157 = (size_t)v2[4];
            v158 = v156 - v364;
            if ( v158 > v157 )
              v158 = (size_t)v2[4];
            if ( v158 != 0 && v379 )
              v4 = 0;
            goto LABEL_219;
          }
LABEL_192:
          v2[3] = (uint8_t *)v149;
          v148[12] = (unsigned int)(uintptr_t)(v150);
          goto LABEL_193;
        }
        v88 = v57;
        v89 = v393;
        v90 = v354;
        while ( 1 )
        {
          --v89;
          v91 = *v56 << ((v88) & 31);
          v88 += 8;
          v90 |= v91;
          ++v56;
          if ( v88 > 0xD )
            break;
          if ( v89 == 0 )
          {
            v355 = v56;
            v354 = v90;
            v2 = v338;
            v379 = false;
            v4 = 0;
            goto LABEL_241;
          }
        }
        v354 = v90;
        v393 = v89;
        v57 = v88;
        v376 = 0;
LABEL_106:
        v92 = v354 & 0x3FFF;
        v411[1] = v92;
        v93 = v354 & 0x1F;
        if ( v93 > 0x1D || (unsigned int)(v94 = (v92 >> 5) & 0x1F) > 0x1D )
        {
          v372 = v56;
          v2 = v338;
          *v411 = 9;
          v338[6] = (uint8_t *)("too many length or distance symbols");
          v411[8] = v354;
          v411[7] = v57;
          v338[2] += v372 - *v338;
          v338[1] = (uint8_t *)v393;
          *v338 = v372;
          v411[13] = (unsigned int)(uintptr_t)(v384);
          v409 = v338[3];
          v240 = (char *)v411[12];
          if ( v240 > v384 )
            v384 = (char *)v411[11];
          v241 = (unsigned int)(uintptr_t)(v338[4]);
          v242 = v384 - v240;
          if ( v384 - v240 > v241 )
            v242 = (size_t)v338[4];
          v338[5] += v242;
          v338[4] = (uint8_t *)(v241 - v242);
          v243 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
          if ( v243 != nullptr )
          {
            v299 = v240;
            v244 = v243(v411[15], v240, v242);
            v411[15] = v244;
            v338[12] = (uint8_t *)v244;
            v240 = v299;
          }
          v300 = v240;
          memcpy(v409, v240, v242);
          v245 = (char *)&v409[v242];
          v246 = &v300[v242];
          v392 = v245;
          if ( v246 == (char *)v411[11] )
          {
            v257 = (char *)v411[10];
            if ( v246 == (char *)v411[13] )
              v411[13] = (unsigned int)(uintptr_t)(v257);
            v258 = (size_t)v338[4];
            v259 = v411[13] - (uint32_t)(uintptr_t)(v257);
            if ( v259 > v258 )
              v259 = (size_t)v338[4];
            v338[5] += v259;
            v338[4] = (uint8_t *)(v258 - v259);
            v260 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
            if ( v260 != nullptr )
            {
              v305 = v257;
              v261 = v260(v411[15], v257, v259);
              v411[15] = v261;
              v338[12] = (uint8_t *)v261;
              v257 = v305;
            }
            v306 = v257;
            memcpy(v392, v257, v259);
            v392 += v259;
            v246 = &v306[v259];
          }
          v338[3] = (uint8_t *)v392;
          v411[12] = (unsigned int)(uintptr_t)(v246);
          goto LABEL_99;
        }
        v95 = ((int (*)(uint8_t *, unsigned int, int))v338[8])(v338[10], v93 + v94 + 258, 4);
        v411[3] = v95;
        if ( v95 == 0 )
        {
          v373 = v56;
          v2 = v338;
          v411[7] = v57;
          v411[8] = v354;
          v338[1] = (uint8_t *)v393;
          v252 = v373 - *v338;
          *v338 = v373;
          v338[2] += v252;
          v411[13] = (unsigned int)(uintptr_t)(v384);
          v4 = sub_1222970(v411, v338, -4);
          goto LABEL_193;
        }
        v354 >>= 14;
        v57 -= 14;
        v411[2] = 0;
        *v411 = 4;
        v358 = 0;
        v68 = v411;
LABEL_74:
        if ( (v68[1] >> 10) + 4 > v358 )
        {
          v69 = v57;
          v333 = v354;
          while ( 1 )
          {
            if ( v69 <= 2 )
            {
              if ( v393 == 0 )
              {
                v203 = v411;
                v4 = v376;
                v367 = v56;
                v2 = v338;
                v340 = v376 == -5;
                v411[8] = v333;
LABEL_304:
                v203[7] = v69;
                v2[2] += v367 - *v2;
                *v2 = v367;
                v2[1] = nullptr;
                v411[13] = (unsigned int)(uintptr_t)(v384);
                v382 = v2[3];
                v404 = (char *)v411[12];
                if ( v384 < v404 )
                  v384 = (char *)v411[11];
                v204 = (unsigned int)(uintptr_t)(v2[4]);
                v205 = v204;
                if ( v384 - v404 <= v204 )
                  v205 = v384 - v404;
                if ( v205 != 0 && v340 )
                {
                  v340 = false;
                  v4 = 0;
                }
                v2[5] += v205;
                v2[4] = (uint8_t *)(v204 - v205);
                v206 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
                if ( v206 != nullptr )
                {
                  v290 = v205;
                  v207 = v206(v411[15], v404, v205);
                  v411[15] = v207;
                  v2[12] = (uint8_t *)v207;
                  v205 = v290;
                }
                v291 = v205;
                memcpy(v382, v404, v205);
                v148 = v411;
                v149 = (char *)&v382[v291];
                v150 = &v404[v291];
                if ( &v404[v291] == (char *)v411[11] )
                {
                  v405 = (char *)v411[10];
                  v389 = (char *)v411[13];
                  if ( v150 == v389 )
                  {
                    v389 = (char *)v411[10];
                    v411[13] = (unsigned int)(uintptr_t)(v405);
                  }
                  v208 = (unsigned int)(uintptr_t)(v2[4]);
                  v209 = v389 - v405;
                  if ( v389 - v405 > v208 )
                    v209 = (size_t)v2[4];
                  v383 = v209;
                  if ( v209 != 0 && v340 )
                    v4 = 0;
                  v2[5] += v209;
                  v2[4] = (uint8_t *)(v208 - v209);
                  v210 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
                  if ( v210 != nullptr )
                  {
                    v319 = v149;
                    v211 = v210(v411[15], v405, v383);
                    v411[15] = v211;
                    v2[12] = (uint8_t *)v211;
                    v149 = v319;
                  }
                  v320 = v149;
                  memcpy(v149, v405, v383);
                  v149 = &v320[v383];
                  v150 = &v405[v383];
                  v148 = v411;
                }
                goto LABEL_192;
              }
              --v393;
              v70 = *v56++ << ((v69) & 31);
              v333 |= v70;
              v69 += 8;
              v376 = 0;
            }
            v71 = v358++;
            v72 = v333 & 7;
            v69 -= 3;
            v333 >>= 3;
            *(uint32_t *)(v411[3] + 4 * dword_1CD91A0[v71]) = v72;
            v411[2] = v358;
            if ( v358 >= (v411[1] >> 10) + 4 )
            {
              v57 = v69;
              v354 = v333;
              break;
            }
          }
        }
        if ( v358 <= 0x12 )
        {
          v344 = v56;
          for ( i = v358; i != 19; v411[2] = i )
          {
            v74 = dword_1CD91A0[i++];
            *(uint32_t *)(v411[3] + 4 * v74) = 0;
          }
          v56 = v344;
        }
        v411[4] = 7;
        v75 = v411[9];
        v359 = (int *)v411[3];
        v76 = v338[10];
        v418[0] = 0;
        v266 = v75;
        v77 = (unsigned int *)((int (*)(uint8_t *, int, int))v338[8])(v76, 19, 4);
        if ( v77 == nullptr )
        {
          v370 = v56;
          v352 = v57;
          v2 = v338;
          v79 = -4;
          goto LABEL_368;
        }
        v309 = v77;
        v78 = sub_1222250(v359, 0x13u, 0x13u, 0, 0, v411 + 5, v411 + 4, v266, v418, v77);
        if ( v78 == -3 )
        {
          v370 = v56;
          v2 = v338;
          v352 = v57;
          v338[6] = (uint8_t *)("oversubscribed dynamic bit lengths tree");
          goto LABEL_367;
        }
        if ( v78 == -5 || v411[4] == 0 )
        {
          v370 = v56;
          v2 = v338;
          v352 = v57;
          v338[6] = (uint8_t *)("incomplete dynamic bit lengths tree");
LABEL_367:
          ((void (*)(uint8_t *, unsigned int *))v2[9])(v2[10], v309);
          ((void (*)(uint8_t *, unsigned int))v2[9])(v2[10], v411[3]);
          *v411 = 9;
          v79 = -3;
LABEL_368:
          v411[7] = v352;
          v411[8] = v354;
          v2[1] = (uint8_t *)v393;
          v2[2] += v370 - *v2;
          *v2 = v370;
          v411[13] = (unsigned int)(uintptr_t)(v384);
          v4 = sub_1222970(v411, v2, v79);
          goto LABEL_193;
        }
        v263 = v309;
        v310 = v78;
        ((void (*)(uint8_t *, unsigned int *))v338[9])(v338[10], v263);
        v79 = v310;
        if ( v310 != 0 )
        {
          v370 = v56;
          v352 = v57;
          v2 = v338;
          goto LABEL_368;
        }
        v62 = v411;
        v357 = 0;
        v264 = v56;
        v61 = v393;
        v411[2] = 0;
        *v411 = 5;
        while ( 1 )
        {
          while ( 1 )
          {
LABEL_64:
            v331 = v62[1] & 0x1F;
            v343 = v331 + ((v62[1] >> 5) & 0x1F) + 258;
            if ( v343 <= v357 )
            {
              v325 = (v62[1] >> 5) & 0x1F;
              v393 = v61;
              v56 = v264;
              v414 = 9;
              v415 = 6;
              v223 = v411[9];
              v411[5] = 0;
              v350 = v223;
              v328 = (int *)v411[3];
              v418[0] = 0;
              v294 = v331;
              v224 = (unsigned int *)((int (*)(uint8_t *, int, int))v338[8])(v338[10], 288, 4);
              v337 = v224;
              if ( v224 == nullptr )
              {
                v361 = (char *)v264;
                v351 = v57;
                v2 = v338;
                v226 = -4;
LABEL_353:
                v411[8] = v354;
                v411[7] = v351;
                goto LABEL_354;
              }
              v369 = v294 + 257;
              v225 = sub_1222250(
                       v328,
                       v294 + 257,
                       0x101u,
                       (int)(uintptr_t)(&unk_1CD9260),
                       (int)(uintptr_t)(&unk_1CD92E0),
                       &v416,
                       &v414,
                       v350,
                       v418,
                       v224);
              if ( v225 != 0 )
              {
                v361 = (char *)v264;
                v351 = v57;
                v2 = v338;
                if ( v225 == -3 )
                {
                  v226 = -3;
                  v338[6] = (uint8_t *)("oversubscribed literal/length tree");
                }
                else
                {
                  v226 = -4;
                  if ( v225 != -4 )
                    goto LABEL_350;
                }
              }
              else
              {
                if ( v414 == 0 )
                {
                  v361 = (char *)v264;
                  v351 = v57;
                  v2 = v338;
LABEL_350:
                  v226 = -3;
                  v2[6] = (uint8_t *)("incomplete literal/length tree");
                  goto LABEL_351;
                }
                v262 = sub_1222250(
                         &v328[v369],
                         v325 + 1,
                         0,
                         (int)(uintptr_t)(&unk_1CD9360),
                         (int)(uintptr_t)(&unk_1CD93E0),
                         &v417,
                         &v415,
                         v350,
                         v418,
                         v337);
                if ( v262 == 0 )
                {
                  if ( v369 <= 0x101 || v415 != 0 )
                  {
                    ((void (*)(uint8_t *, unsigned int *))v338[9])(v338[10], v337);
                    v330 = v417;
                    v356 = v415;
                    v342 = v414;
                    v265 = v416;
                    v58 = ((int (*)(uint8_t *, int, int))v338[8])(v338[10], 1, 28);
                    if ( v58 == 0 )
                    {
                      v374 = v264;
                      v2 = v338;
                      v411[8] = v354;
                      v411[7] = v57;
LABEL_415:
                      v2[2] += v374 - *v2;
                      v2[1] = (uint8_t *)v393;
                      *v2 = v374;
                      v411[13] = (unsigned int)(uintptr_t)(v384);
                      v4 = sub_1222970(v411, v2, -4);
                      goto LABEL_193;
                    }
                    *(uint32_t *)(v58 + 20) = v265;
                    *(uint8_t *)(v58 + 16) = v342;
                    *(uint32_t *)(v58 + 24) = v330;
                    *(uint8_t *)(v58 + 17) = v356;
                    *(uint32_t *)v58 = 0;
                    v411[1] = v58;
                    ((void (*)(uint8_t *, unsigned int))v338[9])(v338[10], v411[3]);
                    *v411 = 6;
LABEL_58:
                    v411[8] = v354;
                    v411[7] = v57;
                    v338[1] = (uint8_t *)v393;
                    v338[2] += v56 - *v338;
                    *v338 = v56;
                    v411[13] = (unsigned int)(uintptr_t)(v384);
                    v59 = sub_1222D70(v411, v338, v376);
                    if ( v59 != 1 )
                    {
                      v4 = v59;
                      v2 = v338;
                      v371 = (char *)v411[12];
                      v407 = v338[3];
                      v233 = (char *)v411[13];
                      if ( v371 > v233 )
                        v233 = (char *)v411[11];
LABEL_374:
                      v234 = v233 - v371;
                      v235 = (size_t)v2[4];
                      if ( v234 > v235 )
                        v234 = (size_t)v2[4];
                      v391 = v4 == -5;
                      if ( v234 != 0 && v4 == -5 )
                      {
                        v391 = false;
                        v4 = 0;
                      }
                      v2[5] += v234;
                      v2[4] = (uint8_t *)(v235 - v234);
                      v236 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
                      if ( v236 != nullptr )
                      {
                        v297 = v234;
                        v237 = v236(v411[15], v371, v234);
                        v411[15] = v237;
                        v2[12] = (uint8_t *)v237;
                        v234 = v297;
                      }
                      v298 = v234;
                      memcpy(v407, v371, v234);
                      v238 = &v371[v298];
                      v408 = (char *)&v407[v298];
                      if ( &v371[v298] == (char *)v411[11] )
                      {
                        v375 = (char *)v411[10];
                        if ( v238 == (char *)v411[13] )
                          v411[13] = v411[10];
                        v253 = (size_t)v2[4];
                        v254 = v411[13] - (uint32_t)(uintptr_t)(v375);
                        if ( v254 > v253 )
                          v254 = (size_t)v2[4];
                        if ( v391 && v254 != 0 )
                          v4 = 0;
                        v2[5] += v254;
                        v2[4] = (uint8_t *)(v253 - v254);
                        v255 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
                        if ( v255 != nullptr )
                        {
                          v303 = v254;
                          v256 = v255(v411[15], v375, v254);
                          v411[15] = v256;
                          v2[12] = (uint8_t *)v256;
                          v254 = v303;
                        }
                        v304 = v254;
                        memcpy(v408, v375, v254);
                        v408 += v304;
                        v238 = &v375[v304];
                      }
                      v2[3] = (uint8_t *)v408;
                      v411[12] = (unsigned int)(uintptr_t)(v238);
                      goto LABEL_193;
                    }
                    ((void (*)(uint8_t *, unsigned int))v338[9])(v338[10], v411[1]);
                    v56 = *v338;
                    v393 = (size_t)v338[1];
                    v354 = v411[8];
                    v57 = v411[7];
                    v384 = (char *)v411[13];
                    v60 = (char *)v411[12];
                    if ( v384 >= v60 )
                      v329 = v411[11] - (uint32_t)(uintptr_t)(v384);
                    else
                      v329 = v60 - v384 - 1;
                    if ( v411[6] == 0 )
                    {
                      *v411 = 0;
                      v376 = 0;
                      v43 = 0;
                      goto LABEL_52;
                    }
                    v136 = v411;
                    v362 = *v338;
                    v346 = v411[7];
                    v2 = v338;
                    v4 = 0;
                    *v411 = 7;
LABEL_171:
                    v136[13] = (unsigned int)(uintptr_t)(v384);
                    v377 = v2[3];
                    if ( v384 < v60 )
                      v384 = (char *)v136[11];
                    v137 = (unsigned int)(uintptr_t)(v2[4]);
                    v138 = v384 - v60;
                    if ( v384 - v60 > v137 )
                      v138 = (size_t)v2[4];
                    v339 = v4 == -5;
                    v334 = v138;
                    if ( v138 != 0 && v4 == -5 )
                    {
                      v339 = false;
                      v4 = 0;
                    }
                    v2[4] = (uint8_t *)(v137 - v138);
                    v2[5] += v138;
                    v139 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
                    if ( v139 != nullptr )
                    {
                      v270 = v60;
                      v140 = v139(v411[15], v60, v334);
                      v411[15] = v140;
                      v2[12] = (uint8_t *)v140;
                      v60 = v270;
                    }
                    v271 = v60;
                    memcpy(v377, v60, v334);
                    v119 = v411;
                    v141 = (char *)&v377[v334];
                    v142 = &v271[v334];
                    v386 = (char *)&v377[v334];
                    if ( &v271[v334] == (char *)v411[11] )
                    {
                      v336 = (char *)v411[10];
                      v176 = (char *)v411[13];
                      if ( v142 == v176 )
                      {
                        v411[13] = (unsigned int)(uintptr_t)(v336);
                        v176 = v336;
                      }
                      v177 = (unsigned int)(uintptr_t)(v2[4]);
                      v178 = v176 - v336;
                      if ( v176 - v336 > v177 )
                        v178 = (size_t)v2[4];
                      if ( v178 != 0 && v339 )
                      {
                        v339 = false;
                        v4 = 0;
                      }
                      v2[5] += v178;
                      v2[4] = (uint8_t *)(v177 - v178);
                      v179 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
                      if ( v179 != nullptr )
                      {
                        v280 = v178;
                        v180 = v179(v411[15], v336, v178);
                        v411[15] = v180;
                        v2[12] = (uint8_t *)v180;
                        v178 = v280;
                      }
                      v281 = v178;
                      memcpy(v386, v336, v178);
                      v119 = v411;
                      v142 = &v336[v281];
                      v141 = &v386[v281];
                    }
                    v2[3] = (uint8_t *)v141;
                    v143 = (char *)v119[13];
                    v119[12] = (unsigned int)(uintptr_t)(v142);
                    v384 = v143;
                    if ( v143 == v142 )
                    {
                      *v119 = 8;
                      v120 = v346;
LABEL_152:
                      v119[7] = v120;
                      v119[8] = v354;
                      v2[2] += v362 - *v2;
                      v2[1] = (uint8_t *)v393;
                      *v2 = v362;
                      v121 = (char *)v411[12];
                      v411[13] = (unsigned int)(uintptr_t)(v384);
                      v396 = v2[3];
                      if ( v384 < v121 )
                        v384 = (char *)v411[11];
                      v122 = (unsigned int)(uintptr_t)(v2[4]);
                      v123 = v122;
                      if ( v384 - v121 <= v122 )
                        v123 = v384 - v121;
                      v2[5] += v123;
                      v2[4] = (uint8_t *)(v122 - v123);
                      v124 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
                      if ( v124 != nullptr )
                      {
                        v315 = v121;
                        v125 = v124(v411[15], v121, v123);
                        v411[15] = v125;
                        v2[12] = (uint8_t *)v125;
                        v121 = v315;
                      }
                      v316 = v121;
                      memcpy(v396, v121, v123);
                      v126 = v411;
                      v127 = (char *)&v396[v123];
                      v128 = &v316[v123];
                      if ( v128 == (char *)v411[11] )
                      {
                        v387 = (char *)v411[10];
                        v169 = (char *)v411[13];
                        if ( v128 == v169 )
                        {
                          v411[13] = (unsigned int)(uintptr_t)(v387);
                          v169 = v387;
                        }
                        v170 = v169;
                        v171 = (size_t)v2[4];
                        v172 = v170 - v387;
                        v173 = v171;
                        if ( v172 <= v171 )
                          v173 = v172;
                        v2[5] += v173;
                        v2[4] = (uint8_t *)(v171 - v173);
                        v174 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
                        if ( v174 != nullptr )
                        {
                          v278 = v127;
                          v175 = v174(v411[15], v387, v173);
                          v411[15] = v175;
                          v2[12] = (uint8_t *)v175;
                          v127 = v278;
                        }
                        v279 = v127;
                        memcpy(v127, v387, v173);
                        v126 = v411;
                        v127 = &v279[v173];
                        v128 = &v387[v173];
                      }
                      v2[3] = (uint8_t *)v127;
                      v126[12] = (unsigned int)(uintptr_t)(v128);
                      goto LABEL_160;
                    }
                    v119[8] = v354;
                    v119[7] = v346;
                    v2[1] = (uint8_t *)v393;
                    v2[2] += v362 - *v2;
                    *v2 = v362;
                    v411[13] = (unsigned int)(uintptr_t)(v143);
                    v397 = v2[3];
                    v378 = (char *)v411[12];
                    if ( v143 < v378 )
                      v384 = (char *)v411[11];
                    v144 = (unsigned int)(uintptr_t)(v2[4]);
                    v145 = v384 - v378;
                    if ( v384 - v378 > v144 )
                      v145 = (size_t)v2[4];
                    if ( v145 != 0 && v339 )
                    {
                      v339 = false;
                      v4 = 0;
                    }
                    v2[5] += v145;
                    v2[4] = (uint8_t *)(v144 - v145);
                    v146 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
                    if ( v146 != nullptr )
                    {
                      v272 = v145;
                      v147 = v146(v411[15], v378, v145);
                      v411[15] = v147;
                      v2[12] = (uint8_t *)v147;
                      v145 = v272;
                    }
                    v273 = v145;
                    memcpy(v397, v378, v145);
                    v148 = v411;
                    v149 = (char *)&v397[v273];
                    v150 = &v378[v273];
                    v398 = (char *)&v397[v273];
                    if ( &v378[v273] == (char *)v411[11] )
                    {
                      v381 = (char *)v411[10];
                      v197 = (char *)v411[13];
                      if ( v150 == v197 )
                      {
                        v411[13] = (unsigned int)(uintptr_t)(v381);
                        v197 = v381;
                      }
                      v198 = v197;
                      v199 = (size_t)v2[4];
                      v200 = v198 - v381;
                      if ( v200 > v199 )
                        v200 = (size_t)v2[4];
                      if ( v200 != 0 && v339 )
                        v4 = 0;
                      v2[5] += v200;
                      v2[4] = (uint8_t *)(v199 - v200);
                      v201 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
                      if ( v201 != nullptr )
                      {
                        v288 = v200;
                        v202 = v201(v411[15], v381, v200);
                        v411[15] = v202;
                        v2[12] = (uint8_t *)v202;
                        v200 = v288;
                      }
                      v289 = v200;
                      memcpy(v398, v381, v200);
                      v148 = v411;
                      v150 = &v381[v289];
                      v149 = &v398[v289];
                    }
                    goto LABEL_192;
                  }
                  v361 = (char *)v264;
                  v351 = v57;
                  v2 = v338;
                  goto LABEL_437;
                }
                v361 = (char *)v264;
                v351 = v57;
                v2 = v338;
                if ( v262 == -3 )
                {
                  v226 = -3;
                  v338[6] = (uint8_t *)("oversubscribed distance tree");
                }
                else if ( v262 == -5 )
                {
                  v226 = -3;
                  v338[6] = (uint8_t *)("incomplete distance tree");
                }
                else
                {
                  v226 = -4;
                  if ( v262 != -4 )
                  {
LABEL_437:
                    v226 = -3;
                    v2[6] = (uint8_t *)("empty distance tree with lengths");
                  }
                }
              }
LABEL_351:
              ((void (*)(uint8_t *, unsigned int *))v2[9])(v2[10], v337);
              if ( v226 == -3 )
              {
                ((void (*)(uint8_t *, unsigned int))v2[9])(v2[10], v411[3]);
                *v411 = 9;
              }
              goto LABEL_353;
            }
            v394 = v411[4];
            if ( v394 <= v57 )
              goto LABEL_71;
            if ( v61 == 0 )
            {
              v345 = v57;
              v355 = v264;
LABEL_325:
              v4 = v376;
              v2 = v338;
              v63 = v345;
              v379 = v376 == -5;
LABEL_201:
              v411[8] = v354;
              v411[7] = v63;
              goto LABEL_202;
            }
            v63 = v57;
            v56 = v264;
            v64 = v354;
            while ( 1 )
            {
              --v61;
              v65 = *v56++ << ((v63) & 31);
              v64 |= v65;
              v63 += 8;
              if ( v394 <= v63 )
                break;
              if ( v61 == 0 )
              {
LABEL_200:
                v355 = v56;
                v354 = v64;
                v2 = v338;
                v379 = false;
                v4 = 0;
                goto LABEL_201;
              }
            }
            v354 = v64;
            v264 = v56;
            v57 = v63;
            v376 = 0;
LABEL_71:
            v66 = v411[5] + 8 * (dword_1CD9200[v394] & v354);
            v67 = *(uint8_t *)(v66 + 1);
            v326 = v67;
            v332 = *(uint32_t *)(v66 + 4);
            if ( v332 > 0xF )
              break;
            v354 >>= ((v67) & 31);
            v57 -= v67;
            *(uint32_t *)(v411[3] + 4 * v357) = v332;
            v62 = v411;
            v411[2] = ++v357;
          }
          v324 = 7;
          v323 = 11;
          if ( v332 != 18 )
          {
            v323 = 3;
            v324 = v332 - 14;
          }
          if ( v67 + v324 <= v57 )
            goto LABEL_232;
          if ( v61 == 0 )
          {
            v353 = v57;
            v4 = v376;
            v365 = v264;
            v2 = v338;
            v380 = v376 == -5;
            v161 = v353;
LABEL_275:
            v411[8] = v354;
            v411[7] = v161;
            v2[2] += v365 - *v2;
            v2[1] = nullptr;
            *v2 = v365;
            v411[13] = (unsigned int)(uintptr_t)(v384);
            v403 = v2[3];
            v366 = (char *)v411[12];
            if ( v366 > v384 )
              v384 = (char *)v411[11];
            v193 = (unsigned int)(uintptr_t)(v2[4]);
            v194 = v384 - v366;
            if ( v384 - v366 > v193 )
              v194 = (size_t)v2[4];
            if ( v194 != 0 && v380 )
            {
              v380 = false;
              v4 = 0;
            }
            v2[5] += v194;
            v2[4] = (uint8_t *)(v193 - v194);
            v195 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
            if ( v195 != nullptr )
            {
              v286 = v194;
              v196 = v195(v411[15], v366, v194);
              v411[15] = v196;
              v2[12] = (uint8_t *)v196;
              v194 = v286;
            }
            v287 = v194;
            memcpy(v403, v366, v194);
            v148 = v411;
            v149 = (char *)&v403[v287];
            v150 = &v366[v287];
            v400 = (char *)&v403[v287];
            if ( &v366[v287] != (char *)v411[11] )
              goto LABEL_192;
            v364 = (char *)v411[10];
            if ( v150 == (char *)v411[13] )
              v411[13] = v411[10];
            v157 = (size_t)v2[4];
            v158 = v411[13] - (uint32_t)(uintptr_t)(v364);
            if ( v158 > v157 )
              v158 = (size_t)v2[4];
            if ( v380 && v158 != 0 )
              v4 = 0;
LABEL_219:
            v2[5] += v158;
            v2[4] = (uint8_t *)(v157 - v158);
            v159 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
            if ( v159 != nullptr )
            {
              v276 = v158;
              v160 = v159(v411[15], v364, v158);
              v411[15] = v160;
              v2[12] = (uint8_t *)v160;
              v158 = v276;
            }
            v277 = v158;
            memcpy(v400, v364, v158);
            v148 = v411;
            v150 = &v364[v277];
            v149 = &v400[v277];
            goto LABEL_192;
          }
          v161 = v57;
          v162 = v264;
          v163 = v354;
          while ( 1 )
          {
            --v61;
            v164 = *v162++ << ((v161) & 31);
            v163 |= v164;
            v161 += 8;
            if ( v161 >= v326 + v324 )
              break;
            if ( v61 == 0 )
            {
              v365 = v162;
              v354 = v163;
              v2 = v338;
              v380 = false;
              v4 = 0;
              goto LABEL_275;
            }
          }
          v354 = v163;
          v264 = v162;
          v57 = v161;
          v376 = 0;
LABEL_232:
          v57 = v57 - v326 - v324;
          v165 = v354 >> ((v326) & 31) >> ((v324) & 31);
          v327 = v323 + ((v354 >> ((v326) & 31)) & dword_1CD9200[v324]);
          v354 = v165;
          v401 = v357 + v327;
          if ( v357 + v327 > v343 )
            goto LABEL_406;
          if ( v357 == 0 )
            break;
          if ( v332 == 16 )
          {
            v166 = v411[3];
            v347 = *(uint32_t *)(v166 + 4 * v357 - 4);
            goto LABEL_236;
          }
LABEL_235:
          v347 = 0;
          v166 = v411[3];
LABEL_236:
          v335 = v61;
          v167 = 4 * v357;
          v168 = v327;
          while ( 1 )
          {
            *(uint32_t *)(v166 + v167) = v347;
            v167 += 4;
            if ( --v168 == 0 )
              break;
            v166 = v411[3];
          }
          v62 = v411;
          v61 = v335;
          v357 += v327;
          v411[2] = v401;
        }
        if ( v332 != 16 )
          goto LABEL_235;
LABEL_406:
        v355 = v264;
        v2 = v338;
        v393 = v61;
        ((void (*)(uint8_t *, unsigned int))v338[9])(v338[10], v411[3]);
        *v411 = 9;
        v338[6] = (uint8_t *)("invalid bit length repeat");
        v411[7] = v57;
        v411[8] = v354;
LABEL_407:
        v2[2] += v355 - *v2;
        v2[1] = (uint8_t *)v393;
        *v2 = v355;
        v411[13] = (unsigned int)(uintptr_t)(v384);
        v4 = sub_1222970(v411, v2, -3);
LABEL_193:
        if ( v4 == -3 )
        {
LABEL_99:
          v4 = -3;
          *(uint32_t *)v2[7] = 13;
          *((uint32_t *)v2[7] + 1) = 0;
          goto LABEL_18;
        }
        if ( v4 == 0 )
          return v412;
        if ( v4 != 1 )
          return v4;
LABEL_160:
        v129 = v2[7];
        v130 = *((int **)v129 + 5);
        if ( v129 != (uint8_t *)-4 )
          *((uint32_t *)v129 + 1) = v130[15];
        v131 = *v130;
        if ( (unsigned int)(*v130 - 4) <= 1 )
        {
          ((void (*)(uint8_t *, int))v2[9])(v2[10], v130[3]);
          v131 = *v130;
        }
        if ( v131 == 6 )
          ((void (*)(uint8_t *, int))v2[9])(v2[10], v130[1]);
        v132 = v130[10];
        *v130 = 0;
        v130[13] = v132;
        v130[12] = v132;
        v133 = (int (*)(uint32_t, uint32_t, uint32_t))v130[14];
        v130[7] = 0;
        v130[8] = 0;
        if ( v133 != nullptr )
        {
          v134 = v133(0, 0, 0);
          v130[15] = v134;
          v2[12] = (uint8_t *)v134;
        }
        v135 = v2[7];
        if ( *((uint32_t *)v135 + 3) != 0 )
        {
          *(uint32_t *)v135 = 12;
          v4 = v412;
          goto LABEL_18;
        }
        *(uint32_t *)v135 = 8;
        v4 = v412;
LABEL_9:
        v6 = v2[1];
        if ( v6 == nullptr )
          return v4;
        v7 = *v2;
        v8 = v2[7];
        ++v2[2];
        v2[1] = v6 - 1;
        v4 = v412;
        *((uint32_t *)v8 + 2) = *v7 << 24;
        v9 = v2[7];
        *v2 = v7 + 1;
        *(uint32_t *)v9 = 9;
LABEL_11:
        v10 = v2[1];
        if ( v10 == nullptr )
          return v4;
        v11 = *v2;
        v12 = v2[7];
        ++v2[2];
        v2[1] = v10 - 1;
        v4 = v412;
        *((uint32_t *)v12 + 2) += *v11 << 16;
        v13 = v2[7];
        *v2 = v11 + 1;
        *(uint32_t *)v13 = 10;
LABEL_13:
        v14 = v2[1];
        if ( v14 == nullptr )
          return v4;
        v15 = *v2;
        v16 = v2[7];
        ++v2[2];
        v2[1] = v14 - 1;
        v4 = v412;
        *((uint32_t *)v16 + 2) += *v15 << 8;
        v17 = v2[7];
        *v2 = v15 + 1;
        *(uint32_t *)v17 = 11;
LABEL_15:
        v18 = v2[1];
        if ( v18 == nullptr )
          return v4;
        v19 = v2[7];
        v2[1] = v18 - 1;
        v20 = *v2;
        ++v2[2];
        *((uint32_t *)v19 + 2) += *v20;
        *v2 = v20 + 1;
        v21 = v2[7];
        if ( *((uint32_t *)v21 + 1) != *((uint32_t *)v21 + 2) )
        {
          *(uint32_t *)v21 = 13;
          v22 = v2[7];
          v2[6] = (uint8_t *)("incorrect data check");
          *((uint32_t *)v22 + 1) = 5;
          v4 = v412;
          goto LABEL_18;
        }
        *(uint32_t *)v21 = 12;
        return 1;
      case 4u:
        v68 = v411;
        v358 = v411[2];
        goto LABEL_74;
      case 5u:
        v264 = v56;
        v61 = v393;
        v357 = v411[2];
        v62 = v411;
        goto LABEL_64;
      case 6u:
        goto LABEL_58;
      case 7u:
        v136 = v411;
        v362 = v56;
        v346 = v57;
        v2 = v338;
        v4 = v376;
        v60 = (char *)v411[12];
        goto LABEL_171;
      case 8u:
        v362 = v56;
        v2 = v338;
        v119 = v411;
        v120 = v57;
        goto LABEL_152;
      case 9u:
        v360 = v56;
        v2 = v338;
        v411[8] = v354;
        v411[7] = v57;
        v338[2] += v360 - *v338;
        v338[1] = (uint8_t *)v393;
        *v338 = v360;
        v80 = (char *)v411[12];
        v411[13] = (unsigned int)(uintptr_t)(v384);
        v395 = v338[3];
        if ( v80 > v384 )
          v384 = (char *)v411[11];
        v81 = (unsigned int)(uintptr_t)(v338[4]);
        v82 = v81;
        if ( v384 - v80 <= v81 )
          v82 = v384 - v80;
        v338[5] += v82;
        v338[4] = (uint8_t *)(v81 - v82);
        v83 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
        if ( v83 != nullptr )
        {
          v311 = v80;
          v84 = v83(v411[15], v80, v82);
          v411[15] = v84;
          v338[12] = (uint8_t *)v84;
          v80 = v311;
        }
        v312 = v80;
        memcpy(v395, v80, v82);
        v85 = v411;
        v86 = (char *)&v395[v82];
        v87 = &v312[v82];
        if ( &v312[v82] == (char *)v411[11] )
        {
          v388 = (char *)v411[10];
          v186 = (char *)v411[13];
          if ( v87 == v186 )
          {
            v411[13] = (unsigned int)(uintptr_t)(v388);
            v186 = v388;
          }
          v187 = v186;
          v188 = (size_t)v338[4];
          v189 = v187 - v388;
          v190 = v188;
          if ( v189 <= v188 )
            v190 = v189;
          v338[5] += v190;
          v338[4] = (uint8_t *)(v188 - v190);
          v191 = (int (*)(unsigned int, char *, size_t))(uintptr_t)((int (*)(uint32_t, uint32_t, uint32_t))v411[14]);
          if ( v191 != nullptr )
          {
            v284 = v86;
            v317 = v190;
            v192 = v191(v411[15], v388, v190);
            v411[15] = v192;
            v338[12] = (uint8_t *)v192;
            v190 = v317;
            v86 = v284;
          }
          v285 = v86;
          v318 = v190;
          memcpy(v86, v388, v190);
          v86 = &v285[v318];
          v85 = v411;
          v87 = &v388[v318];
        }
        v338[3] = (uint8_t *)v86;
        v85[12] = (unsigned int)(uintptr_t)(v87);
        goto LABEL_99;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_1227730  (binary VA: 0x1227730)
// Original: sub_1227730
// ----------------------------------------------------------------------------
int sub_1227730(int a1, unsigned int a2, char *dest, size_t a4)
{
  unsigned int v6;
  int v7;
  int v8;
  unsigned int v9;
  bool v10;
  int v11;
  uint32_t *v12;
  int (*v13)(uint32_t *, uint32_t, int, int);
  int v14;
  uint8_t *v16;
  uint8_t *src;
  size_t n;
  int v19;
  uint32_t *v20;
  int (*v21)(uint32_t *, uint32_t, int, int);
  int v22;
  int v23;
  size_t v24;
  int v25;
  size_t v26;
  uint32_t *v27;
  int *v28;
  int v29;
  int v30;
  int (*v31)(uint32_t, uint32_t, uint32_t);
  int v32;
  size_t v33;
  size_t v34;
  unsigned int v35;
  int v36;

  v6 = *(uint32_t *)(a1 + 8264);
  if ( v6 > a2 )
  {
    v36 = 0;
    if ( FT_Stream_Seek(*(uint32_t **)a1, *(uint32_t *)(a1 + 68)) != 0 )
      return v36;
    v27 = *(uint32_t **)(a1 + 40);
    if ( v27 != nullptr )
    {
      *(uint32_t *)(a1 + 32) = 0;
      *(uint32_t *)(a1 + 20) = 0;
      *(uint32_t *)(a1 + 36) = 0;
      *v27 = v27[3] != 0 ? 7 : 0;
      v28 = *(int **)(*(uint32_t *)(a1 + 40) + 20);
      v29 = *v28;
      if ( (unsigned int)(*v28 - 4) <= 1 )
      {
        (*(void (**)(uint32_t, int))(a1 + 48))(*(uint32_t *)(a1 + 52), v28[3]);
        v29 = *v28;
      }
      if ( v29 == 6 )
        (*(void (**)(uint32_t, int))(a1 + 48))(*(uint32_t *)(a1 + 52), v28[1]);
      v30 = v28[10];
      *v28 = 0;
      v28[13] = v30;
      v28[12] = v30;
      v31 = (int (*)(uint32_t, uint32_t, uint32_t))v28[14];
      v28[7] = 0;
      v28[8] = 0;
      if ( v31 != nullptr )
      {
        v32 = v31(0, 0, 0);
        v28[15] = v32;
        *(uint32_t *)(a1 + 60) = v32;
      }
    }
    *(uint32_t *)(a1 + 16) = 0;
    *(uint32_t *)(a1 + 12) = a1 + 72;
    *(uint32_t *)(a1 + 28) = 0;
    *(uint32_t *)(a1 + 8264) = 0;
    *(uint32_t *)(a1 + 24) = a1 + 4168;
    v6 = 0;
    *(uint32_t *)(a1 + 8272) = a1 + 8264;
    *(uint32_t *)(a1 + 8268) = a1 + 8264;
  }
  if ( a2 > v6 )
  {
    v7 = *(uint32_t *)(a1 + 8272);
    v35 = a2 - v6;
    v8 = *(uint32_t *)(a1 + 8268);
    while ( 1 )
    {
      v9 = v7 - v8;
      if ( v9 > v35 )
        v9 = v35;
      v10 = v35 == v9;
      v35 -= v9;
      *(uint32_t *)(a1 + 8268) = v9 + v8;
      *(uint32_t *)(a1 + 8264) = v9 + v6;
      if ( v10 )
        break;
      *(uint32_t *)(a1 + 28) = 4096;
      *(uint32_t *)(a1 + 8268) = a1 + 4168;
      *(uint32_t *)(a1 + 24) = a1 + 4168;
      while ( 1 )
      {
        if ( *(uint32_t *)(a1 + 16) == 0 )
        {
          v12 = *(uint32_t **)a1;
          v13 = *(int (**)(uint32_t *, uint32_t, int, int))(*(uint32_t *)a1 + 20);
          if ( v13 != nullptr )
          {
            v14 = v13(v12, v12[2], a1 + 72, 4096);
            if ( v14 == 0 )
              return 0;
          }
          else
          {
            v23 = v12[2];
            v24 = v12[1] - v23;
            if ( v24 > 0x1000 )
            {
              v24 = 4096;
            }
            else if ( v24 == 0 )
            {
              return 0;
            }
            v33 = v24;
            memcpy((void *)(a1 + 72), (const void *)(*v12 + v23), v24);
            v14 = v33;
          }
          v12[2] += v14;
          *(uint32_t *)(a1 + 12) = a1 + 72;
          *(uint32_t *)(a1 + 16) = v14;
        }
        v11 = sub_12245A0((uint8_t **)(a1 + 12), 0);
        if ( v11 == 1 )
          break;
        if ( v11 != 0 )
          return 0;
        if ( *(uint32_t *)(a1 + 28) == 0 )
        {
          v8 = *(uint32_t *)(a1 + 8268);
          v7 = *(uint32_t *)(a1 + 8272);
          goto LABEL_51;
        }
      }
      v7 = *(uint32_t *)(a1 + 24);
      v8 = *(uint32_t *)(a1 + 8268);
      *(uint32_t *)(a1 + 8272) = v7;
      if ( v7 == v8 )
        return 0;
LABEL_51:
      v6 = *(uint32_t *)(a1 + 8264);
    }
  }
  v36 = 0;
  if ( a4 != 0 )
  {
    v16 = *(uint8_t **)(a1 + 8272);
    src = *(uint8_t **)(a1 + 8268);
    do
    {
LABEL_19:
      n = v16 - src;
      if ( n > a4 )
        n = a4;
      memcpy(dest, src, n);
      dest += n;
      v36 += n;
      *(uint32_t *)(a1 + 8268) += n;
      *(uint32_t *)(a1 + 8264) += n;
      a4 -= n;
      if ( a4 == 0 )
        break;
      *(uint32_t *)(a1 + 28) = 4096;
      *(uint32_t *)(a1 + 8268) = a1 + 4168;
      *(uint32_t *)(a1 + 24) = a1 + 4168;
      while ( 1 )
      {
        if ( *(uint32_t *)(a1 + 16) == 0 )
        {
          v20 = *(uint32_t **)a1;
          v21 = *(int (**)(uint32_t *, uint32_t, int, int))(*(uint32_t *)a1 + 20);
          if ( v21 != nullptr )
          {
            v22 = v21(v20, v20[2], a1 + 72, 4096);
            if ( v22 == 0 )
              return v36;
          }
          else
          {
            v25 = v20[2];
            v26 = v20[1] - v25;
            if ( v26 > 0x1000 )
            {
              v26 = 4096;
            }
            else if ( v26 == 0 )
            {
              return v36;
            }
            v34 = v26;
            memcpy((void *)(a1 + 72), (const void *)(*v20 + v25), v26);
            v22 = v34;
          }
          v20[2] += v22;
          *(uint32_t *)(a1 + 12) = a1 + 72;
          *(uint32_t *)(a1 + 16) = v22;
        }
        v19 = sub_12245A0((uint8_t **)(a1 + 12), 0);
        if ( v19 == 1 )
          break;
        if ( v19 != 0 )
          return v36;
        if ( *(uint32_t *)(a1 + 28) == 0 )
        {
          src = *(uint8_t **)(a1 + 8268);
          v16 = *(uint8_t **)(a1 + 8272);
          goto LABEL_19;
        }
      }
      v16 = *(uint8_t **)(a1 + 24);
      src = *(uint8_t **)(a1 + 8268);
      *(uint32_t *)(a1 + 8272) = (uint32_t)(uintptr_t)(v16);
    }
    while ( v16 != src );
  }
  return v36;
}

// ----------------------------------------------------------------------------
// Function: sub_1227B40  (binary VA: 0x1227b40)
// Original: sub_1227B40
// ----------------------------------------------------------------------------
int sub_1227B40(uint32_t *a1, size_t a2, char *a3, size_t a4)
{
  return sub_1227730(a1[3], a2, a3, a4);
}

// ----------------------------------------------------------------------------
// Function: sub_12289C0  (binary VA: 0x12289c0)
// Original: sub_12289C0
// ----------------------------------------------------------------------------
int sub_12289C0(int a1)
{
  uint32_t *v1;
  int v2;
  int result;

  v1 = *(uint32_t **)(a1 + 12);
  v2 = *(uint32_t *)(a1 + 28);
  if ( v1 != nullptr )
  {
    ft_lzwstate_done((int)(uintptr_t)(v1 + 3));
    v1[2] = 0;
    *v1 = 0;
    v1[1] = 0;
    result = ft_mem_free(v2, (int)(uintptr_t)(v1));
    *(uint32_t *)(a1 + 12) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_1229460  (binary VA: 0x1229460)
// Original: sub_1229460
// ----------------------------------------------------------------------------
int sub_1229460(int a1, unsigned int a2, int a3, size_t a4)
{
  int v4;
  unsigned int v5;
  int v6;
  int v7;
  char *v8;
  char *src;
  size_t v10;
  size_t n;
  int v12;
  int v14;
  unsigned int v15;
  unsigned int v16;
  unsigned int v17;
  int v18;
  uint8_t *v19;

  v4 = *(uint32_t *)(a1 + 12);
  v5 = *(uint32_t *)(v4 + 4280);
  if ( a2 < v5 )
  {
    v6 = *(uint32_t *)(v4 + 4284);
    if ( v5 - a2 <= v6 - (v4 + 184) )
    {
      *(uint32_t *)(v4 + 4280) = a2;
      *(uint32_t *)(v4 + 4284) = a2 - v5 + v6;
LABEL_4:
      v7 = 0;
      if ( a4 != 0 )
      {
        v18 = 0;
        v8 = *(char **)(v4 + 4288);
        src = *(char **)(v4 + 4284);
        v19 = (uint8_t *)(v4 + 184);
        v10 = a4;
        do
        {
          n = v8 - src;
          if ( n > v10 )
            n = v10;
          memcpy((void *)(v18 + a3), src, n);
          v18 += n;
          *(uint32_t *)(v4 + 4284) += n;
          *(uint32_t *)(v4 + 4280) += n;
          v10 -= n;
          if ( v10 == 0 )
            break;
          *(uint32_t *)(v4 + 4284) = (uint32_t)(uintptr_t)(v19);
          v12 = ft_lzwstate_io(v4 + 12, v19, 0x1000u);
          src = *(char **)(v4 + 4284);
          v8 = &src[v12];
          *(uint32_t *)(v4 + 4288) = (uint32_t)(uintptr_t)(&src[v12]);
        }
        while ( v12 != 0 );
        return v18;
      }
      return v7;
    }
    v7 = 0;
    if ( FT_Stream_Seek(*(uint32_t **)v4, 0) != 0 )
      return v7;
    ft_lzwstate_reset(v4 + 12);
    *(uint32_t *)(v4 + 4280) = 0;
    *(uint32_t *)(v4 + 4288) = v4 + 4280;
    *(uint32_t *)(v4 + 4284) = v4 + 4280;
    v5 = 0;
  }
  if ( a2 <= v5 )
    goto LABEL_4;
  v14 = *(uint32_t *)(v4 + 4284);
  v15 = *(uint32_t *)(v4 + 4288) - v14;
  if ( a2 - v5 <= v15 )
    v15 = a2 - v5;
  v16 = a2 - v5 - v15;
  *(uint32_t *)(v4 + 4284) = v15 + v14;
  *(uint32_t *)(v4 + 4280) = v15 + v5;
  if ( v16 == 0 )
    goto LABEL_4;
  while ( 1 )
  {
    v17 = 4096;
    if ( v16 < 0x1000 )
      v17 = v16;
    if ( v17 > ft_lzwstate_io(v4 + 12, nullptr, v17) )
      return 0;
    *(uint32_t *)(v4 + 4280) += v17;
    v16 -= v17;
    if ( v16 == 0 )
      goto LABEL_4;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_122C5C7  (binary VA: 0x122c5c7)
// Original: sub_122C5C7
// ----------------------------------------------------------------------------
void sub_122C5C7(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4) + 1, a2, (int)(uintptr_t)(&v4));
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}

// ----------------------------------------------------------------------------
// Function: jcore::Format_string_char_25_string_481dfd  (binary VA: 0x122c8c0)
// Original: jcore::Format<std::string,char [25],std::string>
// ----------------------------------------------------------------------------
uint32_t * jcore::Format_string_char_25_string_481dfd(uint32_t *a1, char *a2, uint32_t *a3)
{
  size_t v3;
  char v4;
  int v5;
  size_t v6;
  char *v7;
  char v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  uint32_t *v14;
  int v15;
  size_t v16;
  char v17;
  void *v18;
  int v20;
  int v21;
  union { char v22; char v23; uint32_t *v24; };
  size_t v25;
  int v26;
  size_t v27;
  union { int v28; size_t v29; };
  union { char *v30; size_t v31; };
  alignas(16) int v32[7];

  if ( *a2 == 0 )
  {
    *a1 = (uint32_t)(uintptr_t)(&dword_213B814);
    return a1;
  }
  v3 = 0;
  v32[0] = (int)(uintptr_t)(&dword_213B814);
  sub_1939D80((int)(uintptr_t)(v32), 0x80u, 0);
  v4 = *a2;
  v30 = a2;
  v26 = 0;
  while ( 1 )
  {
    v7 = v30 + 1;
    if ( v4 != 123 )
    {
      v5 = v32[0];
      v6 = v3 + 1;
      if ( v3 + 1 > *(uint32_t *)(v32[0] - 12) )
      {
        v22 = v4;
        sub_1939D80((int)(uintptr_t)(v32), v3 + 65, 0);
        v5 = v32[0];
        v6 = v3 + 1;
        v4 = v22;
      }
      if ( *(int *)(v5 - 4) >= 0 )
      {
        v25 = v6;
        v23 = v4;
        sub_19397C0(v32);
        v5 = v32[0];
        v6 = v25;
        v4 = v23;
      }
      *(uint8_t *)(v5 + v3) = v4;
      ++v30;
      v3 = v6;
      goto LABEL_8;
    }
    v8 = v30[1];
    if ( v8 == 123 )
    {
      v20 = v32[0];
      if ( v3 + 2 > *(uint32_t *)(v32[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v32), v3 + 66, 0);
        v20 = v32[0];
        v29 = v3 + 1;
        if ( *(int *)(v32[0] - 4) < 0 )
          goto LABEL_40;
      }
      else
      {
        v29 = v3 + 1;
        if ( *(int *)(v32[0] - 4) < 0 )
        {
LABEL_40:
          *(uint8_t *)(v20 + v3) = 123;
          v21 = v32[0];
          if ( *(int *)(v32[0] - 4) >= 0 )
          {
            sub_19397C0(v32);
            v21 = v32[0];
          }
          v30 += 2;
          v3 += 2;
          *(uint8_t *)(v21 + v29) = 123;
          goto LABEL_8;
        }
      }
      sub_19397C0(v32);
      v20 = v32[0];
      goto LABEL_40;
    }
    if ( v8 == 0 )
      goto LABEL_30;
    v31 = v3;
    v9 = 1;
    v10 = 0;
    while ( 1 )
    {
      v8 = *v7;
      if ( (uint8_t)(*v7 - 48) > 9u )
        break;
      v11 = v9 * v10;
      ++v7;
      v9 *= 10;
      v10 = v11 + v8 - 48;
      if ( *v7 == 0 )
      {
        v12 = v10;
        v8 = 0;
        v3 = v31;
        goto LABEL_16;
      }
    }
    v12 = v10;
    v3 = v31;
    if ( v9 == 1 )
LABEL_30:
      v12 = v26++;
    if ( v8 == 58 )
    {
      v8 = v7[1];
      if ( v8 == 120 || v8 == 88 )
      {
        v8 = v7[2];
        v30 = v7 + 3;
      }
      else
      {
        v30 = v7 + 2;
      }
    }
    else
    {
LABEL_16:
      v30 = v7 + 1;
    }
    if ( v8 != 125 )
      break;
    if ( v12 != 0 )
    {
      sub_1939D80((int)(uintptr_t)(v32), v3, 0);
LABEL_8:
      v4 = *v30;
      if ( *v30 == 0 )
        goto LABEL_27;
    }
    else
    {
      v28 = *(uint32_t *)(*a3 - 12);
      if ( v3 + v28 > *(uint32_t *)(v32[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v32), v3 + v28 + 64, 0);
        v28 = *(uint32_t *)(*a3 - 12);
      }
      if ( v28 == 0 )
        goto LABEL_8;
      v13 = 0;
      v27 = v3;
      v14 = a3;
      do
      {
        v15 = v32[0];
        v16 = v13 + v27;
        if ( *(int *)(v32[0] - 4) >= 0 )
        {
          v24 = v14;
          sub_19397C0(v32);
          v15 = v32[0];
          v14 = v24;
        }
        v17 = *(uint8_t *)(*v14 + v13++);
        *(uint8_t *)(v15 + v16) = v17;
      }
      while ( v13 != v28 );
      v3 = v13 + v27;
      v4 = *v30;
      if ( *v30 == 0 )
        goto LABEL_27;
    }
  }
  sub_1939D80((int)(uintptr_t)(v32), v3, 0);
LABEL_27:
  sub_1939D80((int)(uintptr_t)(v32), v3, 0);
  g4_std::string::construct_copy(a1, v32);
  v18 = (void *)(v32[0] - 12);
  if ( (uint32_t *)(v32[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v32[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v18);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: jcore::Format_string_char_28_string_bf9237  (binary VA: 0x122cc90)
// Original: jcore::Format<std::string,char [28],std::string>
// ----------------------------------------------------------------------------
uint32_t * jcore::Format_string_char_28_string_bf9237(uint32_t *a1, char *a2, uint32_t *a3)
{
  size_t v3;
  char v4;
  int v5;
  size_t v6;
  char *v7;
  char v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  uint32_t *v14;
  int v15;
  size_t v16;
  char v17;
  void *v18;
  int v20;
  int v21;
  union { char v22; char v23; uint32_t *v24; };
  size_t v25;
  int v26;
  size_t v27;
  union { int v28; size_t v29; };
  union { char *v30; size_t v31; };
  alignas(16) int v32[7];

  if ( *a2 == 0 )
  {
    *a1 = (uint32_t)(uintptr_t)(&dword_213B814);
    return a1;
  }
  v3 = 0;
  v32[0] = (int)(uintptr_t)(&dword_213B814);
  sub_1939D80((int)(uintptr_t)(v32), 0x80u, 0);
  v4 = *a2;
  v30 = a2;
  v26 = 0;
  while ( 1 )
  {
    v7 = v30 + 1;
    if ( v4 != 123 )
    {
      v5 = v32[0];
      v6 = v3 + 1;
      if ( v3 + 1 > *(uint32_t *)(v32[0] - 12) )
      {
        v22 = v4;
        sub_1939D80((int)(uintptr_t)(v32), v3 + 65, 0);
        v5 = v32[0];
        v6 = v3 + 1;
        v4 = v22;
      }
      if ( *(int *)(v5 - 4) >= 0 )
      {
        v25 = v6;
        v23 = v4;
        sub_19397C0(v32);
        v5 = v32[0];
        v6 = v25;
        v4 = v23;
      }
      *(uint8_t *)(v5 + v3) = v4;
      ++v30;
      v3 = v6;
      goto LABEL_8;
    }
    v8 = v30[1];
    if ( v8 == 123 )
    {
      v20 = v32[0];
      if ( v3 + 2 > *(uint32_t *)(v32[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v32), v3 + 66, 0);
        v20 = v32[0];
        v29 = v3 + 1;
        if ( *(int *)(v32[0] - 4) < 0 )
          goto LABEL_40;
      }
      else
      {
        v29 = v3 + 1;
        if ( *(int *)(v32[0] - 4) < 0 )
        {
LABEL_40:
          *(uint8_t *)(v20 + v3) = 123;
          v21 = v32[0];
          if ( *(int *)(v32[0] - 4) >= 0 )
          {
            sub_19397C0(v32);
            v21 = v32[0];
          }
          v30 += 2;
          v3 += 2;
          *(uint8_t *)(v21 + v29) = 123;
          goto LABEL_8;
        }
      }
      sub_19397C0(v32);
      v20 = v32[0];
      goto LABEL_40;
    }
    if ( v8 == 0 )
      goto LABEL_30;
    v31 = v3;
    v9 = 1;
    v10 = 0;
    while ( 1 )
    {
      v8 = *v7;
      if ( (uint8_t)(*v7 - 48) > 9u )
        break;
      v11 = v9 * v10;
      ++v7;
      v9 *= 10;
      v10 = v11 + v8 - 48;
      if ( *v7 == 0 )
      {
        v12 = v10;
        v8 = 0;
        v3 = v31;
        goto LABEL_16;
      }
    }
    v12 = v10;
    v3 = v31;
    if ( v9 == 1 )
LABEL_30:
      v12 = v26++;
    if ( v8 == 58 )
    {
      v8 = v7[1];
      if ( v8 == 120 || v8 == 88 )
      {
        v8 = v7[2];
        v30 = v7 + 3;
      }
      else
      {
        v30 = v7 + 2;
      }
    }
    else
    {
LABEL_16:
      v30 = v7 + 1;
    }
    if ( v8 != 125 )
      break;
    if ( v12 != 0 )
    {
      sub_1939D80((int)(uintptr_t)(v32), v3, 0);
LABEL_8:
      v4 = *v30;
      if ( *v30 == 0 )
        goto LABEL_27;
    }
    else
    {
      v28 = *(uint32_t *)(*a3 - 12);
      if ( v3 + v28 > *(uint32_t *)(v32[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v32), v3 + v28 + 64, 0);
        v28 = *(uint32_t *)(*a3 - 12);
      }
      if ( v28 == 0 )
        goto LABEL_8;
      v13 = 0;
      v27 = v3;
      v14 = a3;
      do
      {
        v15 = v32[0];
        v16 = v13 + v27;
        if ( *(int *)(v32[0] - 4) >= 0 )
        {
          v24 = v14;
          sub_19397C0(v32);
          v15 = v32[0];
          v14 = v24;
        }
        v17 = *(uint8_t *)(*v14 + v13++);
        *(uint8_t *)(v15 + v16) = v17;
      }
      while ( v13 != v28 );
      v3 = v13 + v27;
      v4 = *v30;
      if ( *v30 == 0 )
        goto LABEL_27;
    }
  }
  sub_1939D80((int)(uintptr_t)(v32), v3, 0);
LABEL_27:
  sub_1939D80((int)(uintptr_t)(v32), v3, 0);
  g4_std::string::construct_copy(a1, v32);
  v18 = (void *)(v32[0] - 12);
  if ( (uint32_t *)(v32[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v32[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v18);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: jcore::parsing::FormatToString_string_jcore_parsing_Pla_57f315  (binary VA: 0x122d9f0)
// Original: jcore::parsing::FormatToString<std::string,jcore::parsing::Placeholder>
// ----------------------------------------------------------------------------
int jcore::parsing::FormatToString_string_jcore_parsing_Pla_57f315(int *a1, unsigned int *a2, uint8_t *a3, int a4)
{
  int *v4;
  uint64_t v5; // xmm0_8
  int Base10DigitCount;
  uint8_t *v7;
  int v8;
  unsigned int v9;
  int v10;
  int *v11;
  unsigned int *v12;
  int v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int result;
  const char *v22;
  unsigned int v23;
  char *v24;
  int v25;
  unsigned int v26;
  unsigned int *v27;
  unsigned int *v28;
  int v29;
  typedef uint64_t _g4_t_v30 __attribute__((aligned(1)));
  typedef unsigned int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int *_g4_t_v33;
  typedef unsigned int _g4_t_v34;
  typedef unsigned int _g4_t_v35;
  typedef unsigned int *_g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef unsigned int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef unsigned int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef unsigned int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef uint8_t *_g4_t_v47;
  typedef int _g4_t_v48;
  typedef uint8_t _g4_t_v49;
  typedef char _g4_t_s[44];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v30)) > _g4_s0 ? (4u + sizeof(_g4_t_v30)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v31)) > _g4_s1 ? (28u + sizeof(_g4_t_v31)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v32)) > _g4_s2 ? (32u + sizeof(_g4_t_v32)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v33)) > _g4_s3 ? (36u + sizeof(_g4_t_v33)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v34)) > _g4_s4 ? (36u + sizeof(_g4_t_v34)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v35)) > _g4_s5 ? (36u + sizeof(_g4_t_v35)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v36)) > _g4_s6 ? (36u + sizeof(_g4_t_v36)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v37)) > _g4_s7 ? (40u + sizeof(_g4_t_v37)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v38)) > _g4_s8 ? (48u + sizeof(_g4_t_v38)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v39)) > _g4_s9 ? (52u + sizeof(_g4_t_v39)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v40)) > _g4_s10 ? (52u + sizeof(_g4_t_v40)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v41)) > _g4_s11 ? (52u + sizeof(_g4_t_v41)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v42)) > _g4_s12 ? (56u + sizeof(_g4_t_v42)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v43)) > _g4_s13 ? (56u + sizeof(_g4_t_v43)) : _g4_s13,
    _g4_s15 = (56u + sizeof(_g4_t_v44)) > _g4_s14 ? (56u + sizeof(_g4_t_v44)) : _g4_s14,
    _g4_s16 = (60u + sizeof(_g4_t_v45)) > _g4_s15 ? (60u + sizeof(_g4_t_v45)) : _g4_s15,
    _g4_s17 = (60u + sizeof(_g4_t_v46)) > _g4_s16 ? (60u + sizeof(_g4_t_v46)) : _g4_s16,
    _g4_s18 = (60u + sizeof(_g4_t_v47)) > _g4_s17 ? (60u + sizeof(_g4_t_v47)) : _g4_s17,
    _g4_s19 = (60u + sizeof(_g4_t_v48)) > _g4_s18 ? (60u + sizeof(_g4_t_v48)) : _g4_s18,
    _g4_s20 = (60u + sizeof(_g4_t_v49)) > _g4_s19 ? (60u + sizeof(_g4_t_v49)) : _g4_s19,
    _g4_s21 = (64u + sizeof(_g4_t_s)) > _g4_s20 ? (64u + sizeof(_g4_t_s)) : _g4_s20
  };
  alignas(16) uint8_t _g4_sf[_g4_s21];
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 4u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 28u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 32u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 36u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 36u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 36u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 36u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 40u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 48u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 52u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 52u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 52u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 56u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 56u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 56u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 60u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 60u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 60u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 60u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 60u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 64u);

  v4 = a1;
  if ( (a3[2] & 0xFE) == 0x20 )
  {
    v22 = "%X";
    if ( (a3[2] & 1) == 0 )
      v22 = "%x";
    sprintf(s, v22, a4);
    result = *a1;
    v23 = *(uint32_t *)(*a1 - 12);
    if ( *a2 + 64 > v23 )
    {
      sub_1939D80((int)(uintptr_t)(a1), *a2 + 128, 0);
      result = *a1;
      v23 = *(uint32_t *)(*a1 - 12);
    }
    v49 = s[0];
    if ( s[0] != 0 )
    {
      v24 = s;
      if ( *a2 < v23 )
      {
        v26 = *a2;
        v41 = v23;
        v27 = a2;
        while ( 1 )
        {
          if ( *(int *)(result - 4) >= 0 )
          {
            v36 = v27;
            sub_19397C0(a1);
            v27 = v36;
            result = *a1;
          }
          *(uint8_t *)(result + v26) = *v24;
          result = (uint8_t)v24[1];
          v26 = *v27 + 1;
          *v27 = v26;
          if ( (uint8_t)result == 0 )
            break;
          ++v24;
          if ( v26 >= v41 )
          {
            v4 = a1;
            v49 = result;
            result = *a1;
            v23 = *(uint32_t *)(*a1 - 12);
            goto LABEL_41;
          }
          result = *a1;
        }
      }
      else
      {
        while ( 1 )
        {
LABEL_41:
          v44 = v23 + 1;
          if ( v23 + 1 > *(uint32_t *)(result - 8) || *(int *)(result - 4) > 0 )
          {
            sub_1939B80(v4, v44);
            result = *v4;
            v23 = *(uint32_t *)(*v4 - 12);
          }
          *(uint8_t *)(result + v23) = v49;
          v25 = *v4;
          if ( (uint32_t *)(*v4 - 12) != dword_213B808 )
          {
            *(uint32_t *)(v25 - 4) = 0;
            *(uint32_t *)(v25 - 12) = v44;
            *(uint8_t *)(v25 + v44) = 0;
          }
          v49 = v24[1];
          result = v49;
          ++*a2;
          if ( v49 == 0 )
            break;
          result = *v4;
          ++v24;
          v23 = *(uint32_t *)(*v4 - 12);
        }
      }
    }
  }
  else
  {
    v39 = __builtin_abs(a4);
    v5 =g4_m128_lane<uint64_t>(_mm_cvtsi32_si128(v39), 0);
    LODWORD(v30) = HIDWORD(v5);
    Base10DigitCount = jcore::parsing::detail::GetBase10DigitCount((jcore::parsing::detail *)v5, v30);
    v7 = a3;
    v38 = Base10DigitCount;
    v8 = *a3;
    if ( Base10DigitCount >= v8 )
      v8 = Base10DigitCount;
    v45 = v8;
    v9 = *a2;
    if ( v8 + *a2 + 1 > *(uint32_t *)(*a1 - 12) )
    {
      sub_1939D80((int)(uintptr_t)(a1), v8 + *a2 + 65, 0);
      v7 = a3;
      v9 = *a2;
    }
    v46 = ((unsigned int)a4 < 0x80000000) + v45 - 1;
    if ( v46 > v38 && v46 - v38 > 0 )
    {
      v10 = v46 - v38 - 1;
      v47 = v7;
      v11 = a1;
      v12 = a2;
      while ( 1 )
      {
        *v12 = v9 + 1;
        v13 = *v11;
        if ( *(int *)(*v11 - 4) >= 0 )
        {
          v33 = v11;
          sub_19397C0(v11);
          v11 = v33;
          v13 = *v33;
        }
        *(uint8_t *)(v13 + v9) = v47[3];
        if ( v10 == 0 )
          break;
        --v10;
        v12 = a2;
        v9 = *a2;
      }
      v4 = v11;
      v9 = *a2;
    }
    if ( a4 < 0 )
    {
      v28 = a2;
      *a2 = v9 + 1;
      v29 = *v4;
      if ( *(int *)(*v4 - 4) >= 0 )
      {
        sub_19397C0(v4);
        v29 = *v4;
        v28 = a2;
      }
      *(uint8_t *)(v29 + v9) = 45;
      v9 = *v28;
    }
    v48 = v38 + v9 - 1;
    if ( v39 > 0x63 )
    {
      do
      {
        v14 = v39 / 0x64;
        v32 = *v4;
        v15 = v39 % 0x64;
        v39 /= 0x64u;
        v31 = v15;
        v16 = 2 * v15;
        if ( *(int *)(*v4 - 4) >= 0 )
        {
          v34 = v14;
          v37 = v16;
          sub_19397C0(v4);
          v16 = v37;
          v32 = *v4;
          v14 = v34;
        }
        *(uint8_t *)(v32 + v48) = jcore::parsing::detail::s_digits[v16 + 1];
        v17 = *v4;
        v42 = v48 - 1;
        if ( *(int *)(*v4 - 4) >= 0 )
        {
          v35 = v14;
          sub_19397C0(v4);
          v17 = *v4;
          v14 = v35;
        }
        v48 -= 2;
        *(uint8_t *)(v17 + v42) = jcore::parsing::detail::s_digits[2 * v31];
      }
      while ( v14 > 0x63 );
    }
    if ( v39 > 9 )
    {
      v43 = *v4;
      v40 = 2 * v39;
      if ( *(int *)(*v4 - 4) >= 0 )
      {
        sub_19397C0(v4);
        v43 = *v4;
      }
      *(uint8_t *)(v43 + v48) = jcore::parsing::detail::s_digits[v40 + 1];
      v19 = *v4;
      v20 = v48 - 1;
      if ( *(int *)(*v4 - 4) >= 0 )
      {
        sub_19397C0(v4);
        v19 = *v4;
        v20 = v48 - 1;
      }
      *(uint8_t *)(v19 + v20) = jcore::parsing::detail::s_digits[v40];
    }
    else
    {
      v18 = *v4;
      if ( *(int *)(*v4 - 4) >= 0 )
      {
        sub_19397C0(v4);
        v18 = *v4;
      }
      *(uint8_t *)(v18 + v48) = v39 + 48;
    }
    result = v38;
    *a2 += v38;
  }
  return result;
}



// ============================================================================
// Address:   0x122e7a0 (size: 1158 bytes)
// Symbol:    sub_122E7A0
// Demangled: sub_122E7A0
// ============================================================================
int *sub_122E7A0()
{
  int *result;
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  sub_1900D70(&unk_2115B70);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2115B70, &unk_20D1280);
  dword_2115B74 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_2115B78 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_2115B7C = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_2115B80 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)(&off_20492E8);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_2115B90 = (int)(uintptr_t)(&dword_20D3F60);
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)(&off_2049328);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_2115BA0 = (int)(uintptr_t)(&dword_20D3F78);
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)(&off_2049368);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_2115BB0 = (int)(uintptr_t)(&dword_20D3F88);
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_2115BB4 = (int)(uintptr_t)(g4_fnstatic_5010b9ba22);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&unk_2115BB8), "UNKNOWN", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_dtor_thunk<std::string>, &unk_2115BB8, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&unk_2115BBC), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_dtor_thunk<std::string>, &unk_2115BBC, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&unk_2115BC0), "HDIDFV", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_dtor_thunk<std::string>, &unk_2115BC0, &unk_20D1280);
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    *(uintptr_t *)(g4_guard_2e1407a5b5) = (uintptr_t)(1);
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))g4_dtor_thunk<boost::asio::detail::service_id<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>>,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
  }
  if ( g4_guard_59462ee45b[0] == 0 )
  {
    g4_guard_59462ee45b[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Core::ChatLibEngine::Self>>::ti_ = (void *)("static char const* boost"
                                                                                                "::detail::sp_typeid_<T>:"
                                                                                                ":name() [with T = boost:"
                                                                                                ":detail::sp_ms_deleter<c"
                                                                                                "hatv2::Core::ChatLibEngine>]");
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]");
  }
  return result;
}


// ============================================================================
// Address:   0x122ec30 (size: 1117 bytes)
// Symbol:    sub_122EC30
// Demangled: sub_122EC30
// ============================================================================
uint32_t *sub_122EC30(uint32_t *a1, char a2)
{
  int v4;
  int v5;
  int v6;
  int v7;
  uint32_t *v8;
  char *v9;
  char *v10;
  size_t size;
  char *v12;
  char *v13;
  int v14;
  char *v15;
  unsigned int v16;
  char *v17;
  size_t v18;
  char *v19;
  int v20;
  char *v21;
  int v22;
  char *v23;
  size_t v24;
  char *v25;
  int v26;
  char *v27;
  int v28;
  char *v29;
  size_t v30;
  char *v31;
  int v32;
  char *v33;
  int v34;
  char *v35;
  size_t v36;
  char *v37;
  int v38;
  char *v39;
  int v40;
  char *v41;
  size_t v42;
  char *v43;
  char *v45;
  size_t v46;
  char *v47;
  int v48;
  char *v49;
  int v50;
  char *v51;
  size_t v52;
  char *v53;
  int v54;
  char *v55;
  int v56;
  char *v57;
  size_t v58;
  char *v59;
  uint32_t *v60;
  char *v61;
  int v62;
  uint8_t *ptr;
  size_t v64;
  char *v65;
  uint32_t *v66;
  char *v67;
  char *v68;
  char *v69;
  char *v70;
  char *v71;
  char *v72;
  char *v73;
  char *v74;
  uint32_t *v75;
  char v76;
  size_t v77;
  size_t v78;
  int v79;
  char *v80;

  v4 = a1[3];
  v5 = a1[4];
  if ( v4 != v5 )
  {
    if ( (unsigned int)(v5 - v4) <= 7 )
    {
      __assert2(
        "../../../../../lib/rapidjson/internal/stack.h",
        91,
        "T* rapidjson::internal::Stack<Allocator>::Top() [with T = rapidjson::Writer<rapidjson::GenericStringBuffer<rapid"
        "json::UTF8<> > >::Level, Allocator = rapidjson::MemoryPoolAllocator<>]",
        "GetSize () >= sizeof (T)");
      v5 = a1[4];
      v7 = 0;
      v6 = *(uint32_t *)(v5 - 4);
      if ( v6 == 0 )
        goto LABEL_10;
    }
    else
    {
      v6 = *(uint32_t *)(v5 - 4);
      v7 = 0;
      if ( v6 == 0 )
        goto LABEL_10;
    }
    if ( *(uint8_t *)(v5 - 8) != 0 )
    {
      v60 = (uint32_t *)*a1;
      v61 = *(char **)(*a1 + 12);
      v62 = (int)(uintptr_t)(v61 + 1);
      if ( (unsigned int)(uintptr_t)(v61 + 1) >= *(uint32_t *)(*a1 + 16) )
      {
        ptr = (uint8_t *)v60[2];
        v75 = (uint32_t *)*a1;
        v79 = v61 - (char *)(ptr);
        v64 = v61 - (char *)(ptr) + 1;
        if ( v64 < 2 * v60[5] )
          v64 = 2 * v60[5];
        v77 = v64;
        v65 = (char *)realloc(ptr, v64);
        v60 = v75;
        v75[5] = v77;
        v61 = &v65[v79];
        v75[2] = (uint32_t)(uintptr_t)(v65);
        v75[4] = (uint32_t)(uintptr_t)(&v65[v77]);
        v62 = (int)(uintptr_t)(&v65[v79 + 1]);
      }
      v60[3] = v62;
      *v61 = 44;
      v7 = *(uint32_t *)(v5 - 4);
      if ( *(uint8_t *)(v5 - 8) != 0 )
        goto LABEL_13;
      goto LABEL_11;
    }
    v76 = (v6 & 1) == 0 ? 44 : 58;
    v8 = (uint32_t *)*a1;
    v9 = *(char **)(*a1 + 12);
    if ( *(uint32_t *)(*a1 + 16) <= (unsigned int)(uintptr_t)(v9 + 1) )
    {
      v10 = &v9[-v8[2]];
      v66 = (uint32_t *)*a1;
      size = (size_t)(v10 + 1);
      if ( (unsigned int)(uintptr_t)(v10 + 1) < 2 * v8[5] )
        size = 2 * v8[5];
      v80 = v10;
      v78 = size;
      v12 = (char *)realloc((void *)v8[2], size);
      v8 = v66;
      v66[5] = v78;
      v66[2] = (uint32_t)(uintptr_t)(v12);
      v66[3] = (uint32_t)(uintptr_t)(&v80[(uint32_t)(uintptr_t)(v12)]);
      v13 = &v12[v78];
      v9 = &v80[(uint32_t)(uintptr_t)(v12)];
      v66[4] = (uint32_t)(uintptr_t)(v13);
    }
    v8[3] = (uint32_t)(uintptr_t)(v9 + 1);
    *v9 = v76;
    v7 = *(uint32_t *)(v5 - 4);
LABEL_10:
    if ( *(uint8_t *)(v5 - 8) != 0 )
    {
LABEL_13:
      *(uint32_t *)(v5 - 4) = v7 + 1;
      goto LABEL_14;
    }
LABEL_11:
    if ( (v7 & 1) == 0 )
    {
      __assert2(
        "../../../../../lib/rapidjson/writer.h",
        387,
        "void rapidjson::Writer<Stream, Encoding, Allocator>::Prefix(rapidjson::Type) [with Stream = rapidjson::GenericSt"
        "ringBuffer<rapidjson::UTF8<> >, Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>]",
        "type == kStringType");
      v7 = *(uint32_t *)(v5 - 4);
    }
    goto LABEL_13;
  }
  __assert2(
    "../../../../../lib/rapidjson/writer.h",
    394,
    "void rapidjson::Writer<Stream, Encoding, Allocator>::Prefix(rapidjson::Type) [with Stream = rapidjson::GenericString"
    "Buffer<rapidjson::UTF8<> >, Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>]",
    "type == kObjectType || type == kArrayType");
LABEL_14:
  v14 = *a1;
  v15 = *(char **)(*a1 + 12);
  v16 = (unsigned int)(uintptr_t)(v15 + 1);
  if ( a2 != 0 )
  {
    if ( *(uint32_t *)(v14 + 16) <= v16 )
    {
      v45 = &v15[-*(uint32_t *)(v14 + 8)];
      v46 = 2 * *(uint32_t *)(v14 + 20);
      v72 = v45;
      if ( (unsigned int)(uintptr_t)(v45 + 1) >= v46 )
        v46 = (size_t)(v45 + 1);
      v47 = (char *)realloc(*(void **)(v14 + 8), v46);
      *(uint32_t *)(v14 + 8) = (uint32_t)(uintptr_t)(v47);
      *(uint32_t *)(v14 + 20) = v46;
      v15 = &v72[(uint32_t)(uintptr_t)(v47)];
      *(uint32_t *)(v14 + 16) = (uint32_t)(uintptr_t)(&v47[v46]);
      *(uint32_t *)(v14 + 12) = (uint32_t)(uintptr_t)(&v72[(uint32_t)(uintptr_t)(v47)]);
    }
    *(uint32_t *)(v14 + 12) = (uint32_t)(uintptr_t)(v15 + 1);
    *v15 = 116;
    v48 = *a1;
    v49 = *(char **)(*a1 + 12);
    v50 = (int)(uintptr_t)(v49 + 1);
    if ( (unsigned int)(uintptr_t)(v49 + 1) >= *(uint32_t *)(*a1 + 16) )
    {
      v51 = &v49[-*(uint32_t *)(v48 + 8)];
      v52 = 2 * *(uint32_t *)(v48 + 20);
      v73 = v51;
      if ( (unsigned int)(uintptr_t)(v51 + 1) >= v52 )
        v52 = (size_t)(v51 + 1);
      v53 = (char *)realloc(*(void **)(v48 + 8), v52);
      *(uint32_t *)(v48 + 8) = (uint32_t)(uintptr_t)(v53);
      *(uint32_t *)(v48 + 20) = v52;
      v49 = &v73[(uint32_t)(uintptr_t)(v53)];
      *(uint32_t *)(v48 + 16) = (uint32_t)(uintptr_t)(&v53[v52]);
      v50 = (int)(uintptr_t)(uintptr_t)(&v73[(uint32_t)(uintptr_t)(v53) + 1]);
    }
    *(uint32_t *)(v48 + 12) = v50;
    *v49 = 114;
    v54 = *a1;
    v55 = *(char **)(*a1 + 12);
    v56 = (int)(uintptr_t)(v55 + 1);
    if ( (unsigned int)(uintptr_t)(v55 + 1) >= *(uint32_t *)(*a1 + 16) )
    {
      v57 = &v55[-*(uint32_t *)(v54 + 8)];
      v58 = 2 * *(uint32_t *)(v54 + 20);
      v74 = v57;
      if ( (unsigned int)(uintptr_t)(v57 + 1) >= v58 )
        v58 = (size_t)(v57 + 1);
      v59 = (char *)realloc(*(void **)(v54 + 8), v58);
      *(uint32_t *)(v54 + 8) = (uint32_t)(uintptr_t)(v59);
      *(uint32_t *)(v54 + 20) = v58;
      v55 = &v74[(uint32_t)(uintptr_t)(v59)];
      *(uint32_t *)(v54 + 16) = (uint32_t)(uintptr_t)(&v59[v58]);
      v56 = (int)(uintptr_t)(uintptr_t)(&v74[(uint32_t)(uintptr_t)(v59) + 1]);
    }
    *(uint32_t *)(v54 + 12) = v56;
    *v55 = 117;
  }
  else
  {
    if ( v16 >= *(uint32_t *)(v14 + 16) )
    {
      v17 = &v15[-*(uint32_t *)(v14 + 8)];
      v18 = 2 * *(uint32_t *)(v14 + 20);
      v67 = v17;
      if ( (unsigned int)(uintptr_t)(v17 + 1) >= v18 )
        v18 = (size_t)(v17 + 1);
      v19 = (char *)realloc(*(void **)(v14 + 8), v18);
      *(uint32_t *)(v14 + 8) = (uint32_t)(uintptr_t)(v19);
      *(uint32_t *)(v14 + 20) = v18;
      v15 = &v67[(uint32_t)(uintptr_t)(v19)];
      *(uint32_t *)(v14 + 16) = (uint32_t)(uintptr_t)(&v19[v18]);
      v16 = (unsigned int)(uintptr_t)(uintptr_t)(&v67[(uint32_t)(uintptr_t)(v19) + 1]);
    }
    *(uint32_t *)(v14 + 12) = v16;
    *v15 = 102;
    v20 = *a1;
    v21 = *(char **)(*a1 + 12);
    v22 = (int)(uintptr_t)(v21 + 1);
    if ( (unsigned int)(uintptr_t)(v21 + 1) >= *(uint32_t *)(*a1 + 16) )
    {
      v23 = &v21[-*(uint32_t *)(v20 + 8)];
      v24 = 2 * *(uint32_t *)(v20 + 20);
      v68 = v23;
      if ( (unsigned int)(uintptr_t)(v23 + 1) >= v24 )
        v24 = (size_t)(v23 + 1);
      v25 = (char *)realloc(*(void **)(v20 + 8), v24);
      *(uint32_t *)(v20 + 8) = (uint32_t)(uintptr_t)(v25);
      *(uint32_t *)(v20 + 20) = v24;
      v21 = &v68[(uint32_t)(uintptr_t)(v25)];
      *(uint32_t *)(v20 + 16) = (uint32_t)(uintptr_t)(&v25[v24]);
      v22 = (int)(uintptr_t)(uintptr_t)(&v68[(uint32_t)(uintptr_t)(v25) + 1]);
    }
    *(uint32_t *)(v20 + 12) = v22;
    *v21 = 97;
    v26 = *a1;
    v27 = *(char **)(*a1 + 12);
    v28 = (int)(uintptr_t)(v27 + 1);
    if ( (unsigned int)(uintptr_t)(v27 + 1) >= *(uint32_t *)(*a1 + 16) )
    {
      v29 = &v27[-*(uint32_t *)(v26 + 8)];
      v30 = 2 * *(uint32_t *)(v26 + 20);
      v69 = v29;
      if ( (unsigned int)(uintptr_t)(v29 + 1) >= v30 )
        v30 = (size_t)(v29 + 1);
      v31 = (char *)realloc(*(void **)(v26 + 8), v30);
      *(uint32_t *)(v26 + 8) = (uint32_t)(uintptr_t)(v31);
      *(uint32_t *)(v26 + 20) = v30;
      v27 = &v69[(uint32_t)(uintptr_t)(v31)];
      *(uint32_t *)(v26 + 16) = (uint32_t)(uintptr_t)(&v31[v30]);
      v28 = (int)(uintptr_t)(uintptr_t)(&v69[(uint32_t)(uintptr_t)(v31) + 1]);
    }
    *(uint32_t *)(v26 + 12) = v28;
    *v27 = 108;
    v32 = *a1;
    v33 = *(char **)(*a1 + 12);
    v34 = (int)(uintptr_t)(v33 + 1);
    if ( (unsigned int)(uintptr_t)(v33 + 1) >= *(uint32_t *)(*a1 + 16) )
    {
      v35 = &v33[-*(uint32_t *)(v32 + 8)];
      v36 = 2 * *(uint32_t *)(v32 + 20);
      v70 = v35;
      if ( (unsigned int)(uintptr_t)(v35 + 1) >= v36 )
        v36 = (size_t)(v35 + 1);
      v37 = (char *)realloc(*(void **)(v32 + 8), v36);
      *(uint32_t *)(v32 + 8) = (uint32_t)(uintptr_t)(v37);
      *(uint32_t *)(v32 + 20) = v36;
      v33 = &v70[(uint32_t)(uintptr_t)(v37)];
      *(uint32_t *)(v32 + 16) = (uint32_t)(uintptr_t)(&v37[v36]);
      v34 = (int)(uintptr_t)(uintptr_t)(&v70[(uint32_t)(uintptr_t)(v37) + 1]);
    }
    *(uint32_t *)(v32 + 12) = v34;
    *v33 = 115;
  }
  v38 = *a1;
  v39 = *(char **)(*a1 + 12);
  v40 = (int)(uintptr_t)(v39 + 1);
  if ( (unsigned int)(uintptr_t)(v39 + 1) >= *(uint32_t *)(*a1 + 16) )
  {
    v41 = &v39[-*(uint32_t *)(v38 + 8)];
    v42 = 2 * *(uint32_t *)(v38 + 20);
    v71 = v41;
    if ( (unsigned int)(uintptr_t)(v41 + 1) >= v42 )
      v42 = (size_t)(v41 + 1);
    v43 = (char *)realloc(*(void **)(v38 + 8), v42);
    *(uint32_t *)(v38 + 8) = (uint32_t)(uintptr_t)(v43);
    *(uint32_t *)(v38 + 20) = v42;
    v39 = &v71[(uint32_t)(uintptr_t)(v43)];
    *(uint32_t *)(v38 + 16) = (uint32_t)(uintptr_t)(&v43[v42]);
    v40 = (int)(uintptr_t)(uintptr_t)(&v71[(uint32_t)(uintptr_t)(v43) + 1]);
  }
  *(uint32_t *)(v38 + 12) = v40;
  *v39 = 101;
  return a1;
}


// ============================================================================
// Address:   0x122f090 (size: 1580 bytes)
// Symbol:    sub_122F090
// Demangled: sub_122F090
// ============================================================================
uint32_t *sub_122F090(uint32_t *a1, uint8_t *a2, int a3)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  uint8_t *v10;
  int v11;
  size_t size;
  void *v13;
  char *v14;
  char *v15;
  size_t v16;
  char *v17;
  int v18;
  char *v19;
  int v20;
  char *v21;
  size_t v22;
  char *v23;
  int v24;
  char *v25;
  int v26;
  size_t v27;
  void *v28;
  int v29;
  uint8_t *v30;
  int v31;
  size_t v32;
  void *v33;
  int v35;
  uint8_t *v36;
  int v37;
  size_t v38;
  void *v39;
  int v40;
  uint8_t *v41;
  int v42;
  size_t v43;
  void *v44;
  char *v45;
  int v46;
  uint8_t *v47;
  int v48;
  size_t v49;
  void *v50;
  char v51;
  int v52;
  char *v53;
  int v54;
  size_t v55;
  void *v56;
  uint32_t *v57;
  char *v58;
  size_t v59;
  char *v60;
  uint32_t *v61;
  uint8_t *v62;
  int v63;
  size_t v64;
  void *v65;
  uint8_t *ptr;
  uint8_t *v67;
  size_t v68;
  size_t v69;
  char *v70;
  char *v71;
  uint8_t *v72;
  uint8_t *v73;
  uint8_t *v74;
  char *v75;
  uint32_t *v76;
  uint32_t *v77;
  uint8_t *v78;
  char *v79;
  size_t v80;
  size_t v81;
  size_t v82;
  size_t v83;
  size_t v84;
  char v85;
  char v86;
  size_t v87;
  char v88;
  size_t v89;
  size_t v90;
  char v91;
  uint8_t *v92;
  uint8_t *i;
  int v94;
  char v95;

  v5 = a1[3];
  v6 = a1[4];
  if ( v5 == v6 )
  {
    __assert2(
      "../../../../../lib/rapidjson/writer.h",
      394,
      "void rapidjson::Writer<Stream, Encoding, Allocator>::Prefix(rapidjson::Type) [with Stream = rapidjson::GenericStri"
      "ngBuffer<rapidjson::UTF8<> >, Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>]",
      "type == kObjectType || type == kArrayType");
    goto LABEL_5;
  }
  if ( (unsigned int)(v6 - v5) <= 7 )
  {
    __assert2(
      "../../../../../lib/rapidjson/internal/stack.h",
      91,
      "T* rapidjson::internal::Stack<Allocator>::Top() [with T = rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjs"
      "on::UTF8<> > >::Level, Allocator = rapidjson::MemoryPoolAllocator<>]",
      "GetSize () >= sizeof (T)");
    v6 = a1[4];
    v8 = 0;
    v7 = *(uint32_t *)(v6 - 4);
    if ( v7 == 0 )
      goto LABEL_4;
LABEL_50:
    if ( *(uint8_t *)(v6 - 8) != 0 )
    {
      v61 = (uint32_t *)*a1;
      v62 = *(uint8_t **)(*a1 + 12);
      v63 = (int)(uintptr_t)(v62 + 1);
      if ( (unsigned int)(uintptr_t)(v62 + 1) >= *(uint32_t *)(*a1 + 16) )
      {
        v92 = &v62[-v61[2]];
        v64 = (size_t)(v92 + 1);
        if ( (unsigned int)(uintptr_t)(v92 + 1) < 2 * v61[5] )
          v64 = 2 * v61[5];
        v77 = (uint32_t *)*a1;
        v90 = v64;
        v65 = realloc((void *)v61[2], v64);
        v61 = v77;
        v77[5] = v90;
        v62 = &v92[(uint32_t)(uintptr_t)(v65)];
        v77[2] = (uint32_t)(uintptr_t)(v65);
        v77[4] = (uint32_t)(uintptr_t)((char *)v65 + v90);
        v63 = (int)(uintptr_t)(uintptr_t)(&v92[(uint32_t)(uintptr_t)(v65) + 1]);
      }
      v61[3] = v63;
      *v62 = 44;
      v8 = *(uint32_t *)(v6 - 4);
    }
    else
    {
      v95 = (v7 & 1) == 0 ? 44 : 58;
      v57 = (uint32_t *)*a1;
      v58 = *(char **)(*a1 + 12);
      if ( *(uint32_t *)(*a1 + 16) <= (unsigned int)(uintptr_t)(v58 + 1) )
      {
        ptr = (uint8_t *)v57[2];
        v94 = v58 - (char *)(ptr);
        v59 = v58 - (char *)(ptr) + 1;
        if ( v59 < 2 * v57[5] )
          v59 = 2 * v57[5];
        v76 = (uint32_t *)*a1;
        v89 = v59;
        v60 = (char *)realloc(ptr, v59);
        v57 = v76;
        v76[5] = v89;
        v76[2] = (uint32_t)(uintptr_t)(v60);
        v76[3] = (uint32_t)(uintptr_t)(&v60[v94]);
        v76[4] = (uint32_t)(uintptr_t)(&v60[v89]);
        v58 = &v60[v94];
      }
      v57[3] = (uint32_t)(uintptr_t)(v58 + 1);
      *v58 = v95;
      v8 = *(uint32_t *)(v6 - 4);
    }
    goto LABEL_4;
  }
  v7 = *(uint32_t *)(v6 - 4);
  v8 = 0;
  if ( v7 != 0 )
    goto LABEL_50;
LABEL_4:
  *(uint32_t *)(v6 - 4) = v8 + 1;
LABEL_5:
  if ( LOBYTE(g4_guard_db374dfca1[0]) == 0
    && _cxa_guard_acquire(g4_guard_db374dfca1) != 0 )
  {
    std::memcpy(
      g4_fnstatic_e269e86e3c,
      "uuuuuuuubtnufruuuuuuuuuuuuuuuuuu",
      32);
    g4_fnstatic_e269e86e3c[34] = 34;
    g4_fnstatic_e269e86e3c[92] = 92;
    _cxa_guard_release(g4_guard_db374dfca1);
  }
  v9 = *a1;
  v10 = *(uint8_t **)(*a1 + 12);
  v11 = (int)(uintptr_t)(v10 + 1);
  if ( (unsigned int)(uintptr_t)(v10 + 1) >= *(uint32_t *)(*a1 + 16) )
  {
    v78 = &v10[-*(uint32_t *)(v9 + 8)];
    size = (size_t)(v78 + 1);
    if ( (unsigned int)(uintptr_t)(v78 + 1) < 2 * *(uint32_t *)(v9 + 20) )
      size = 2 * *(uint32_t *)(v9 + 20);
    v68 = size;
    v13 = realloc(*(void **)(v9 + 8), size);
    *(uint32_t *)(v9 + 8) = (uint32_t)(uintptr_t)(v13);
    *(uint32_t *)(v9 + 20) = v68;
    v10 = &v78[(uint32_t)(uintptr_t)(v13)];
    *(uint32_t *)(v9 + 16) = (uint32_t)(uintptr_t)((char *)v13 + v68);
    v11 = (int)(uintptr_t)(uintptr_t)(&v78[(uint32_t)(uintptr_t)(v13) + 1]);
  }
  *(uint32_t *)(v9 + 12) = v11;
  *v10 = 34;
  for ( i = &a2[a3]; a2 != i; ++a2 )
  {
    while ( 1 )
    {
      v86 = *a2;
      v24 = *a1;
      if ( g4_fnstatic_e269e86e3c[*a2] != 0 )
        break;
      v25 = *(char **)(v24 + 12);
      v26 = (int)(uintptr_t)(v25 + 1);
      if ( (unsigned int)(uintptr_t)(v25 + 1) >= *(uint32_t *)(v24 + 16) )
      {
        v71 = &v25[-*(uint32_t *)(v24 + 8)];
        v27 = (size_t)(v71 + 1);
        if ( (unsigned int)(uintptr_t)(v71 + 1) < 2 * *(uint32_t *)(v24 + 20) )
          v27 = 2 * *(uint32_t *)(v24 + 20);
        v81 = v27;
        v28 = realloc(*(void **)(v24 + 8), v27);
        *(uint32_t *)(v24 + 8) = (uint32_t)(uintptr_t)(v28);
        *(uint32_t *)(v24 + 20) = v81;
        v25 = &v71[(uint32_t)(uintptr_t)(v28)];
        *(uint32_t *)(v24 + 16) = (uint32_t)(uintptr_t)((char *)v28 + v81);
        v26 = (int)(uintptr_t)(uintptr_t)(&v71[(uint32_t)(uintptr_t)(v28) + 1]);
      }
      *(uint32_t *)(v24 + 12) = v26;
      ++a2;
      *v25 = v86;
      if ( a2 == i )
        goto LABEL_28;
    }
    v14 = *(char **)(v24 + 12);
    if ( *(uint32_t *)(v24 + 16) <= (unsigned int)(uintptr_t)(v14 + 1) )
    {
      v15 = &v14[-*(uint32_t *)(v24 + 8)];
      v16 = 2 * *(uint32_t *)(v24 + 20);
      v79 = v15;
      if ( (unsigned int)(uintptr_t)(v15 + 1) >= v16 )
        v16 = (size_t)(v15 + 1);
      v69 = v16;
      v17 = (char *)realloc(*(void **)(v24 + 8), v16);
      *(uint32_t *)(v24 + 8) = (uint32_t)(uintptr_t)(v17);
      *(uint32_t *)(v24 + 20) = v69;
      v14 = &v79[(uint32_t)(uintptr_t)(v17)];
      *(uint32_t *)(v24 + 12) = (uint32_t)(uintptr_t)(&v79[(uint32_t)(uintptr_t)(v17)]);
      *(uint32_t *)(v24 + 16) = (uint32_t)(uintptr_t)(&v17[v69]);
    }
    *(uint32_t *)(v24 + 12) = (uint32_t)(uintptr_t)(v14 + 1);
    *v14 = 92;
    v85 = g4_fnstatic_e269e86e3c[*a2];
    v18 = *a1;
    v19 = *(char **)(*a1 + 12);
    v20 = (int)(uintptr_t)(v19 + 1);
    if ( (unsigned int)(uintptr_t)(v19 + 1) >= *(uint32_t *)(*a1 + 16) )
    {
      v21 = &v19[-*(uint32_t *)(v18 + 8)];
      v22 = 2 * *(uint32_t *)(v18 + 20);
      v70 = v21;
      if ( (unsigned int)(uintptr_t)(v21 + 1) >= v22 )
        v22 = (size_t)(v21 + 1);
      v80 = v22;
      v23 = (char *)realloc(*(void **)(v18 + 8), v22);
      *(uint32_t *)(v18 + 8) = (uint32_t)(uintptr_t)(v23);
      *(uint32_t *)(v18 + 20) = v80;
      v19 = &v70[(uint32_t)(uintptr_t)(v23)];
      *(uint32_t *)(v18 + 16) = (uint32_t)(uintptr_t)(&v23[v80]);
      v20 = (int)(uintptr_t)(uintptr_t)(&v70[(uint32_t)(uintptr_t)(v23) + 1]);
    }
    *(uint32_t *)(v18 + 12) = v20;
    *v19 = v85;
    if ( g4_fnstatic_e269e86e3c[*a2] == 117 )
    {
      v35 = *a1;
      v36 = *(uint8_t **)(*a1 + 12);
      v37 = (int)(uintptr_t)(v36 + 1);
      if ( (unsigned int)(uintptr_t)(v36 + 1) >= *(uint32_t *)(*a1 + 16) )
      {
        v73 = &v36[-*(uint32_t *)(v35 + 8)];
        v38 = (size_t)(v73 + 1);
        if ( (unsigned int)(uintptr_t)(v73 + 1) < 2 * *(uint32_t *)(v35 + 20) )
          v38 = 2 * *(uint32_t *)(v35 + 20);
        v82 = v38;
        v39 = realloc(*(void **)(v35 + 8), v38);
        *(uint32_t *)(v35 + 8) = (uint32_t)(uintptr_t)(v39);
        *(uint32_t *)(v35 + 20) = v82;
        v36 = &v73[(uint32_t)(uintptr_t)(v39)];
        *(uint32_t *)(v35 + 16) = (uint32_t)(uintptr_t)((char *)v39 + v82);
        v37 = (int)(uintptr_t)(uintptr_t)(&v73[(uint32_t)(uintptr_t)(v39) + 1]);
      }
      *(uint32_t *)(v35 + 12) = v37;
      *v36 = 48;
      v40 = *a1;
      v41 = *(uint8_t **)(*a1 + 12);
      v42 = (int)(uintptr_t)(v41 + 1);
      if ( (unsigned int)(uintptr_t)(v41 + 1) >= *(uint32_t *)(*a1 + 16) )
      {
        v74 = &v41[-*(uint32_t *)(v40 + 8)];
        v43 = (size_t)(v74 + 1);
        if ( (unsigned int)(uintptr_t)(v74 + 1) < 2 * *(uint32_t *)(v40 + 20) )
          v43 = 2 * *(uint32_t *)(v40 + 20);
        v83 = v43;
        v44 = realloc(*(void **)(v40 + 8), v43);
        *(uint32_t *)(v40 + 8) = (uint32_t)(uintptr_t)(v44);
        *(uint32_t *)(v40 + 20) = v83;
        v41 = &v74[(uint32_t)(uintptr_t)(v44)];
        *(uint32_t *)(v40 + 16) = (uint32_t)(uintptr_t)((char *)v44 + v83);
        v42 = (int)(uintptr_t)(uintptr_t)(&v74[(uint32_t)(uintptr_t)(v44) + 1]);
      }
      *(uint32_t *)(v40 + 12) = v42;
      *v41 = 48;
      v45 = (char *)a0123456789abcd;
      v91 = *((const uint8_t *)a0123456789abcd + ((char)*a2 >> 4));
      v46 = *a1;
      v47 = *(uint8_t **)(*a1 + 12);
      v48 = (int)(uintptr_t)(v47 + 1);
      if ( (unsigned int)(uintptr_t)(v47 + 1) >= *(uint32_t *)(*a1 + 16) )
      {
        v67 = &v47[-*(uint32_t *)(v46 + 8)];
        v49 = (size_t)(v67 + 1);
        if ( (unsigned int)(uintptr_t)(v67 + 1) < 2 * *(uint32_t *)(v46 + 20) )
          v49 = 2 * *(uint32_t *)(v46 + 20);
        v87 = v49;
        v50 = realloc(*(void **)(v46 + 8), v49);
        *(uint32_t *)(v46 + 8) = (uint32_t)(uintptr_t)(v50);
        *(uint32_t *)(v46 + 20) = v87;
        v47 = &v67[(uint32_t)(uintptr_t)(v50)];
        *(uint32_t *)(v46 + 16) = (uint32_t)(uintptr_t)((char *)v50 + v87);
        v45 = (char *)a0123456789abcd;
        v48 = (int)(uintptr_t)(&v67[(uint32_t)(uintptr_t)(v50) + 1]);
      }
      *(uint32_t *)(v46 + 12) = v48;
      *v47 = v91;
      v51 = v45[*a2 & 0xF];
      v88 = v51;
      v52 = *a1;
      v53 = *(char **)(*a1 + 12);
      v54 = (int)(uintptr_t)(v53 + 1);
      if ( (unsigned int)(uintptr_t)(v53 + 1) >= *(uint32_t *)(*a1 + 16) )
      {
        v75 = &v53[-*(uint32_t *)(v52 + 8)];
        v55 = (size_t)(v75 + 1);
        if ( (unsigned int)(uintptr_t)(v75 + 1) < 2 * *(uint32_t *)(v52 + 20) )
          v55 = 2 * *(uint32_t *)(v52 + 20);
        v84 = v55;
        v56 = realloc(*(void **)(v52 + 8), v55);
        *(uint32_t *)(v52 + 8) = (uint32_t)(uintptr_t)(v56);
        *(uint32_t *)(v52 + 20) = v84;
        v53 = &v75[(uint32_t)(uintptr_t)(v56)];
        *(uint32_t *)(v52 + 16) = (uint32_t)(uintptr_t)((char *)v56 + v84);
        v51 = v88;
        v54 = (int)(uintptr_t)(&v75[(uint32_t)(uintptr_t)(v56) + 1]);
      }
      *(uint32_t *)(v52 + 12) = v54;
      *v53 = v51;
    }
  }
LABEL_28:
  v29 = *a1;
  v30 = *(uint8_t **)(*a1 + 12);
  v31 = (int)(uintptr_t)(v30 + 1);
  if ( (unsigned int)(uintptr_t)(v30 + 1) >= *(uint32_t *)(*a1 + 16) )
  {
    v72 = &v30[-*(uint32_t *)(v29 + 8)];
    v32 = (size_t)(v72 + 1);
    if ( (unsigned int)(uintptr_t)(v72 + 1) < 2 * *(uint32_t *)(v29 + 20) )
      v32 = 2 * *(uint32_t *)(v29 + 20);
    v33 = realloc(*(void **)(v29 + 8), v32);
    *(uint32_t *)(v29 + 8) = (uint32_t)(uintptr_t)(v33);
    *(uint32_t *)(v29 + 20) = v32;
    v30 = &v72[(uint32_t)(uintptr_t)(v33)];
    *(uint32_t *)(v29 + 16) = (uint32_t)(uintptr_t)((char *)v33 + v32);
    v31 = (int)(uintptr_t)(&v72[(uint32_t)(uintptr_t)(v33) + 1]);
  }
  *(uint32_t *)(v29 + 12) = v31;
  *v30 = 34;
  return a1;
}


// ============================================================================
// Address:   0x122f6c0 (size: 1008 bytes)
// Symbol:    sub_122F6C0
// Demangled: sub_122F6C0
// ============================================================================
int *sub_122F6C0(int *a1, uint8_t *a2, uint8_t *a3, unsigned int **a4)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_122f6c0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}


// ============================================================================
// Address:   0x122fab0 (size: 7871 bytes)
// Symbol:    sub_122FAB0
// Demangled: sub_122FAB0
// ============================================================================
int64_t *sub_122FAB0(int64_t *a1, int a2, uint8_t *a3)
{
  return (int64_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_122fab0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


// ============================================================================
// Address:   0x12357ed (size: 111 bytes)
// Symbol:    sub_12357ED
// Demangled: sub_12357ED
// ============================================================================
void  sub_12357ED(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4) + 1, a2, (int)(uintptr_t)(&v4));
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x1235d60 (size: 177 bytes)
// Symbol:    sub_1235D60
// Demangled: sub_1235D60
// ============================================================================
int (**sub_1235D60(uint32_t *a1, int a2, char *a3))(std::exception *)
{
  int v3;
  void *v4;
  typedef int _g4_t_v6;
  typedef uint32_t _g4_t_v7[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (10u + sizeof(_g4_t_v6)) > _g4_s0 ? (10u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v7)) > _g4_s1 ? (12u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 10u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);

  v3 = (int)(uintptr_t)(sub_18F81E0());
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v7), a3, (int)(uintptr_t)(&v6));
  sub_19042E0(a1, v7);
  v4 = (void *)(v7[0] - 12);
  if ( (uint32_t *)(v7[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v7[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  a1[3] = v3;
  a1[2] = a2;
  a1[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  *a1 = ((uint32_t)(uintptr_t)&off_2049550);
  return (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2049550));
}


// ============================================================================
// Address:   0x1236630 (size: 516 bytes)
// Symbol:    sub_1236630
// Demangled: sub_1236630
// ============================================================================
uint32_t *sub_1236630(void **a1, char *a2, int *a3)
{
  void **v3;
  char *v4;
  char *v5;
  int v6;
  char *v7;
  int v8;
  int v9;
  char *v10;
  char *v11;
  int v12;
  char *v14;
  unsigned int v15;
  unsigned int v16;
  int v17;
  int v18;
  uint32_t *v19;
  int v20;
  char *v21;
  uint32_t *v22;
  int v23;
  char *v24;
  char *v25;
  uint32_t *v26;
  void **v27;
  int v28;
  int v29;
  uint32_t *v30;
  unsigned int v31;
  uint8_t *v32;
  int v33;

  v3 = a1;
  v4 = (char *)a1[1];
  if ( v4 != a1[2] )
  {
    v5 = nullptr;
    if ( v4 != nullptr )
    {
      v6 = *((uint32_t *)v4 - 1);
      *(uint32_t *)v4 = *((uint32_t *)v4 - 2);
      *((uint32_t *)v4 + 1) = v6;
      v5 = (char *)a1[1];
    }
    a1[1] = v5 + 8;
    v7 = v5 - 8;
    v29 = *a3;
    v8 = a3[1];
    v9 = (v5 - 8 - a2) >> 3;
    if ( v9 > 0 )
    {
      v10 = &v5[-8 * v9];
      v11 = &v7[-8 * v9];
      do
      {
        v12 = *(uint32_t *)&v11[8 * v9 - 8];
        *(uint32_t *)&v10[8 * v9 - 4] = *(uint32_t *)&v11[8 * v9 - 4];
        *(uint32_t *)&v10[8 * v9-- - 8] = v12;
      }
      while ( v9 != 0 );
    }
    *(uint32_t *)a2 = v29;
    *((uint32_t *)a2 + 1) = v8;
    return (uint32_t *)v29;
  }
  v14 = (char *)*a1;
  v15 = (v4 - (char *)((uint8_t *)*a1)) >> 3;
  if ( v15 != 0 )
  {
    v16 = 2 * v15;
    if ( v15 > 2 * v15 || v16 > 0x1FFFFFFF )
    {
      v33 = -2;
      v17 = (a2 - v14) >> 3;
    }
    else
    {
      v17 = (a2 - v14) >> 3;
      v33 = 4 * v15;
      if ( v16 == 0 )
      {
        v31 = 8;
        v30 = nullptr;
        goto LABEL_13;
      }
    }
    v18 = opNew(v33 * 4);
  }
  else
  {
    v33 = 2;
    v17 = (a2 - v14) >> 3;
    v18 = opNew(8u);
  }
  v30 = (uint32_t *)v18;
  v31 = v18 + 8;
LABEL_13:
  v19 = &v30[2 * v17];
  if ( v19 != nullptr )
  {
    v20 = *a3;
    v19[1] = a3[1];
    *v19 = v20;
  }
  if ( *a1 != a2 )
  {
    v21 = (char *)*a1;
    v32 = (uint8_t *)(*a1);
    v22 = v30;
    do
    {
      if ( v22 != nullptr )
      {
        v23 = *(uint32_t *)v21;
        v22[1] = *((uint32_t *)v21 + 1);
        *v22 = v23;
      }
      v21 += 8;
      v22 += 2;
    }
    while ( v21 != a2 );
    v3 = a1;
    v31 = (unsigned int)(uintptr_t)(&v30[2 * ((unsigned int)(a2 - (char *)((v32 + 8))) >> 3) + 4]);
  }
  v24 = (char *)v3[1];
  if ( v24 != a2 )
  {
    v25 = a2;
    v26 = (uint32_t *)v31;
    v27 = v3;
    do
    {
      if ( v26 != nullptr )
      {
        v28 = *(uint32_t *)v25;
        v26[1] = *((uint32_t *)v25 + 1);
        *v26 = v28;
      }
      v25 += 8;
      v26 += 2;
    }
    while ( v24 != v25 );
    v3 = v27;
    v31 += 8 * ((unsigned int)(v24 - (a2 + 8)) >> 3) + 8;
  }
  if ( *v3 != nullptr )
    opDelete(*v3);
  *v3 = v30;
  v3[1] = (void *)v31;
  v3[2] = &v30[v33];
  return &v30[v33];
}


// ============================================================================
// Address:   0x1236840 (size: 129 bytes)
// Symbol:    sub_1236840
// Demangled: sub_1236840
// ============================================================================
uint32_t *sub_1236840(int a1, int a2, int a3)
{
  uint32_t *result;
  int v4;
  int v5;
  int v6;
  typedef int _g4_t_v7;
  typedef int _g4_t_v8;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v8)) > _g4_s1 ? (4u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);

  result = (uint32_t *)a1;
  v7 = a2;
  v8 = a3;
  v4 = *(uint32_t *)(a1 + 92);
  if ( v4 == *(uint32_t *)(a1 + 96) )
    return sub_1236630((void **)(a1 + 88), (char *)v4, &v7);
  v5 = 0;
  if ( v4 != 0 )
  {
    v6 = v7;
    *(uint32_t *)(v4 + 4) = v8;
    *(uint32_t *)v4 = v6;
    v5 = *(uint32_t *)(a1 + 92);
  }
  *(uint32_t *)(a1 + 92) = v5 + 8;
  return result;
}


// ============================================================================
// Address:   0x1236ff0 (size: 1181 bytes)
// Symbol:    sub_1236FF0
// Demangled: sub_1236FF0
// ============================================================================
int *sub_1236FF0()
{
  int *result;
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  sub_1900D70(&unk_2115D60);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2115D60, &unk_20D1280);
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_2115D64 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)(&off_20492E8);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_2115D70 = (int)(uintptr_t)(&dword_20D3F60);
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)(&off_2049328);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_2115D80 = (int)(uintptr_t)(&dword_20D3F78);
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)(&off_2049368);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_2115D90 = (int)(uintptr_t)(&dword_20D3F88);
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_2115D94 = (int)(uintptr_t)(g4_fnstatic_5010b9ba22);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&unk_2115D98), "UNKNOWN", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_2115D98, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&unk_2115D9C), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_2115D9C, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&unk_2115DA0), "HDIDFV", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_2115DA0, &unk_20D1280);
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))g4_dtor_thunk<boost::asio::detail::service_id<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>>,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
  }
  if ( g4_guard_80566897c7[0] == 0 )
  {
    g4_guard_80566897c7[0] = 1;
    boost::detail::sp_typeid_<boost::_bi::bind_t<void,boost::_mfi::mf1<void,chatv2::Core::ChatLibEngine::Self,boost::shared_ptr<chatv2::Requests::IRequest::Self>>,boost::_bi::list2<boost::_bi::value<chatv2::Core::ChatLibEngine::Self*>,boost::arg<1>>>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::_bi::bind_t<void, boost::_mfi::mf1<void, chatv2::Core::ChatLibEngine::Self, boost::shared_ptr<chatv2::Requests::IRequest::Self> >, boost::_bi::list2<boost::_bi::value<chatv2::Core::ChatLibEngine::Self*>, boost::arg<1> > >]");
  }
  if ( g4_guard_0fb249d983[0] == 0 )
  {
    g4_guard_0fb249d983[0] = 1;
    boost::detail::sp_typeid_<boost::_bi::bind_t<void,boost::_mfi::mf1<void,chatv2::Core::ChatLibEngine::Self,boost::shared_ptr<chatv2::Responses::IServerResponse>>,boost::_bi::list2<boost::_bi::value<chatv2::Core::ChatLibEngine::Self*>,boost::arg<1>>>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::_bi::bind_t<void, boost::_mfi::mf1<void, chatv2::Core::ChatLibEngine::Self, boost::shared_ptr<chatv2::Responses::IServerResponse> >, boost::_bi::list2<boost::_bi::value<chatv2::Core::ChatLibEngine::Self*>, boost::arg<1> > >]");
  }
  if ( g4_guard_b3799a4953[0] == 0 )
  {
    g4_guard_b3799a4953[0] = 1;
    boost::detail::sp_typeid_<boost::_bi::bind_t<void,boost::_mfi::mf1<void,chatv2::Core::ChatLibEngine::Self,boost::shared_ptr<chatv2::Responses::ClientResponse::Self>>,boost::_bi::list2<boost::_bi::value<chatv2::Core::ChatLibEngine::Self*>,boost::arg<1>>>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::_bi::bind_t<void, boost::_mfi::mf1<void, chatv2::Core::ChatLibEngine::Self, boost::shared_ptr<chatv2::Responses::ClientResponse::Self> >, boost::_bi::list2<boost::_bi::value<chatv2::Core::ChatLibEngine::Self*>, boost::arg<1> > >]");
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]");
  }
  return result;
}


// ============================================================================
// Address:   0x1237ecf (size: 89 bytes)
// Symbol:    sub_1237ECF
// Demangled: sub_1237ECF
// ============================================================================
void __noreturn sub_1237ECF()
{
  typedef int _g4_t_v0;
  typedef int (**_g4_t_v1)(int);
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (3u + sizeof(_g4_t_v0)) > _g4_s0 ? (3u + sizeof(_g4_t_v0)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v1)) > _g4_s1 ? (8u + sizeof(_g4_t_v1)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v0 &v0 = *reinterpret_cast<_g4_t_v0 *>(_g4_sf + 3u);
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 8u);

  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&v0) + 1, "Day of month value is out of range 1..31", (int)(uintptr_t)(&v0));
  sub_19042A0(&v1, (char *)&v0 + 1);
  g4_std::string::Destroy((char *)&v0 + 1);
  v1 = (int (**)(int))(uintptr_t)(&off_2068D98);
  std::terminate();
}


// ============================================================================
// Address:   0x1237f28 (size: 89 bytes)
// Symbol:    sub_1237F28
// Demangled: sub_1237F28
// ============================================================================
void __noreturn sub_1237F28()
{
  typedef int _g4_t_v0;
  typedef int (**_g4_t_v1)(int);
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (3u + sizeof(_g4_t_v0)) > _g4_s0 ? (3u + sizeof(_g4_t_v0)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v1)) > _g4_s1 ? (8u + sizeof(_g4_t_v1)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v0 &v0 = *reinterpret_cast<_g4_t_v0 *>(_g4_sf + 3u);
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 8u);

  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&v0) + 1, "Year is out of valid range: 1400..10000", (int)(uintptr_t)(&v0));
  sub_19042A0(&v1, (char *)&v0 + 1);
  g4_std::string::Destroy((char *)&v0 + 1);
  v1 = (int (**)(int))(uintptr_t)(&off_2068DC8);
  std::terminate();
}


// ============================================================================
// Address:   0x1237f81 (size: 89 bytes)
// Symbol:    sub_1237F81
// Demangled: sub_1237F81
// ============================================================================
void __noreturn sub_1237F81()
{
  typedef int _g4_t_v0;
  typedef int (**_g4_t_v1)(int);
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (3u + sizeof(_g4_t_v0)) > _g4_s0 ? (3u + sizeof(_g4_t_v0)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v1)) > _g4_s1 ? (8u + sizeof(_g4_t_v1)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v0 &v0 = *reinterpret_cast<_g4_t_v0 *>(_g4_sf + 3u);
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 8u);

  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&v0) + 1, "Month number is out of range 1..12", (int)(uintptr_t)(&v0));
  sub_19042A0(&v1, (char *)&v0 + 1);
  g4_std::string::Destroy((char *)&v0 + 1);
  v1 = (int (**)(int))(uintptr_t)(&off_2068DB0);
  std::terminate();
}


// ============================================================================
// Address:   0x1238330 (size: 211 bytes)
// Symbol:    sub_1238330
// Demangled: sub_1238330
// ============================================================================
int *sub_1238330()
{
  int *result;

  sub_1900D70(&unk_2115E08);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2115E08, &unk_20D1280);
  dword_2115E0C = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_2115E10 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_2115E14 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  result = (int *)&byte_20D4020;
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
    return (int *)(&dword_20D4030);
  }
  return result;
}


// ============================================================================
// Address:   0x12385c0 (size: 26 bytes)
// Symbol:    sub_12385C0
// Demangled: sub_12385C0
// ============================================================================
int sub_12385C0()
{
  dword_2115E20 = 5;
  return 5;
}


// ============================================================================
// Address:   0x12385e0 (size: 1458 bytes)
// Symbol:    sub_12385E0
// Demangled: sub_12385E0
// ============================================================================
int sub_12385E0()
{
  typedef int _g4_t_v1;
  typedef int _g4_t_v2;
  typedef int _g4_t_v3;
  typedef int _g4_t_v4;
  typedef int _g4_t_v5;
  typedef int _g4_t_v6;
  typedef int _g4_t_v7;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v1)) > _g4_s0 ? (4u + sizeof(_g4_t_v1)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v2)) > _g4_s1 ? (8u + sizeof(_g4_t_v2)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v3)) > _g4_s2 ? (12u + sizeof(_g4_t_v3)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v4)) > _g4_s3 ? (16u + sizeof(_g4_t_v4)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v5)) > _g4_s4 ? (20u + sizeof(_g4_t_v5)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v6)) > _g4_s5 ? (24u + sizeof(_g4_t_v6)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v7)) > _g4_s6 ? (28u + sizeof(_g4_t_v7)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 4u);
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 8u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 12u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 16u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 20u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 24u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 28u);

  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Responses::Messages::ID), "id", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Responses::Messages::ID, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Responses::Messages::SENT), "sent", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Responses::Messages::SENT, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Responses::Messages::MSG), "msg", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Responses::Messages::MSG, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Responses::Messages::SENDER), "sender", (int)(uintptr_t)(&v1) + 3);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Responses::Messages::SENDER, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Responses::Messages::TYPE), "type", (int)(uintptr_t)(&v2));
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Responses::Messages::TYPE, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Responses::Messages::MESSAGE), "message", (int)(uintptr_t)(&v2) + 1);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Responses::Messages::MESSAGE, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Responses::Messages::CREDENTIAL), "credential", (int)(uintptr_t)(&v2) + 2);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Responses::Messages::CREDENTIAL, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Responses::Messages::NICKNAME), "nickname", (int)(uintptr_t)(&v2) + 3);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Responses::Messages::NICKNAME, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Responses::Messages::AVATAR), "avatar", (int)(uintptr_t)(&v3));
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Responses::Messages::AVATAR, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Responses::NUM_MEMBERS), "num_members", (int)(uintptr_t)(&v3) + 1);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Responses::NUM_MEMBERS, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Responses::MOTD), "motd", (int)(uintptr_t)(&v3) + 2);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Responses::MOTD, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Responses::QUOTA_PERIOD), "quota_period", (int)(uintptr_t)(&v3) + 3);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Responses::QUOTA_PERIOD, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Responses::RECONNECT_KEY), "reconnect_key", (int)(uintptr_t)(&v4));
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Responses::RECONNECT_KEY, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Responses::SEND_QUOTA), "send_quota", (int)(uintptr_t)(&v4) + 1);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Responses::SEND_QUOTA, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Responses::TYPE), "type", (int)(uintptr_t)(&v4) + 2);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Responses::TYPE, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Responses::ROOM_INFO), "room_info", (int)(uintptr_t)(&v4) + 3);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Responses::ROOM_INFO, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Responses::INVITATION), "invitation", (int)(uintptr_t)(&v5));
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Responses::INVITATION, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Responses::CMD_URL), "cmd_url", (int)(uintptr_t)(&v5) + 1);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Responses::CMD_URL, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Responses::LISTEN_URL), "listen_url", (int)(uintptr_t)(&v5) + 2);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Responses::LISTEN_URL, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Connectivity::HTTP_VERSION), "HTTP/1.1", (int)(uintptr_t)(&v5) + 3);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Connectivity::HTTP_VERSION, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Connectivity::HTTP_CONTENT_LENGTH), "Content-Length: ", (int)(uintptr_t)(&v6));
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Connectivity::HTTP_CONTENT_LENGTH, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Core::CMD_CLIENT), "cmd client", (int)(uintptr_t)(&v6) + 1);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Core::CMD_CLIENT, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Core::LISTEN_CLIENT), "listen client", (int)(uintptr_t)(&v6) + 2);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Core::LISTEN_CLIENT, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::Requests::SERVICE_NAME), "groupchat", (int)(uintptr_t)(&v6) + 3);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::Requests::SERVICE_NAME, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::System::NIX_EOL), "\r\n", (int)(uintptr_t)(&v7));
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::System::NIX_EOL, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::System::CR), "\r", (int)(uintptr_t)(&v7) + 1);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::System::CR, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::System::LF), (char *)&a0[1], (int)(uintptr_t)(&v7) + 2);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::System::LF, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&chatv2::System::BACKSLASH), "/", (int)(uintptr_t)(&v7) + 3);
  return __cxa_atexit((void (*)(void *))g4_noop_dtor, &chatv2::System::BACKSLASH, &unk_20D1280);
}


// ============================================================================
// Address:   0x1239ef2 (size: 89 bytes)
// Symbol:    sub_1239EF2
// Demangled: sub_1239EF2
// ============================================================================
void __noreturn sub_1239EF2()
{
  typedef int _g4_t_v0;
  typedef int (**_g4_t_v1)(std::exception *);
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (3u + sizeof(_g4_t_v0)) > _g4_s0 ? (3u + sizeof(_g4_t_v0)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v1)) > _g4_s1 ? (8u + sizeof(_g4_t_v1)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v0 &v0 = *reinterpret_cast<_g4_t_v0 *>(_g4_sf + 3u);
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 8u);

  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&v0) + 1, "call to empty boost::function", (int)(uintptr_t)(&v0));
  sub_19042E0(&v1, (char *)&v0 + 1);
  g4_std::string::Destroy((char *)&v0 + 1);
  v1 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495A8));
  std::terminate();
}


// ============================================================================
// Address:   0x1239f4b (size: 111 bytes)
// Symbol:    sub_1239F4B
// Demangled: sub_1239F4B
// ============================================================================
void __noreturn sub_1239F4B(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&v4) + 1, a2, (int)(uintptr_t)(&v4));
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x123a0f0 (size: 1036 bytes)
// Symbol:    sub_123A0F0
// Demangled: sub_123A0F0
// ============================================================================
int *sub_123A0F0()
{
  int *result;

  sub_1900D70(&unk_2115EA0);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2115EA0, &unk_20D1280);
  dword_2115EA4 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_2115EA8 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_2115EAC = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_2115EB0 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)(&off_20492E8);
    _cxa_guard_release((__guard *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_2115EC0 = (int)(uintptr_t)(&dword_20D3F60);
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)(&off_2049328);
    _cxa_guard_release((__guard *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_2115ED0 = (int)(uintptr_t)(&dword_20D3F78);
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)(&off_2049368);
    _cxa_guard_release((__guard *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_2115EE0 = (int)(uintptr_t)(&dword_20D3F88);
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))boost::asio::error::detail::ssl_category::Destroy,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_2115EF0 = (int)(uintptr_t)(g4_fnstatic_5010b9ba22);
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))boost::asio::ssl::detail::openssl_init_true_id_44ca02::Destroy,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))boost::asio::detail::service_id_asio_deadline_timer_serv_784b47::Destroy,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
  }
  if ( g4_guard_66d2ba5a33[0] == 0 )
  {
    g4_guard_66d2ba5a33[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Responses::ArionResponseFactory::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Responses::ArionResponseFactory::Self>]");
  }
  if ( g4_guard_125482b237[0] == 0 )
  {
    g4_guard_125482b237[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Requests::ArionRequestFactory::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Requests::ArionRequestFactory::Self>]");
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]");
  }
  return result;
}


// ============================================================================
// Address:   0x123a750 (size: 178 bytes)
// Symbol:    sub_123A750
// Demangled: sub_123A750
// ============================================================================
int *sub_123A750()
{
  int *result;

  sub_1900D70(&unk_2115F38);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2115F38, &unk_20D1280);
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  result = (int *)&byte_20D4020;
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
    return (int *)(&dword_20D4030);
  }
  return result;
}


// ============================================================================
// Address:   0x123a860 (size: 395 bytes)
// Symbol:    sub_123A860
// Demangled: sub_123A860
// ============================================================================
int sub_123A860(float *a1, unsigned int a2)
{
  float v2; // xmm1_4
  __m128d v3; // xmm0
  __m128d v4; // xmm1
  __m128d v5; // xmm1
  unsigned int v6;
  __m128d v7; // xmm3
  __m128d v8; // xmm1
  void **v9;
  int v10;
  int v11;
  unsigned int *v12;
  int v14;
  unsigned int v15;
  int v17;

  v2 = *a1;
  v3 = g4_to_m128d(0x3A83126Fu);
  if ( *a1 < 0.001f )
  {
    v15 = a2;
    __assert2(
      "../../../../../lib/boost/unordered/detail/table.hpp",
      323,
      "std::size_t boost::unordered::detail::table<Types>::min_buckets_for_size(std::size_t) const [with Types = boost::u"
      "nordered::detail::map<std::allocator<std::pair<const std::basic_string<char>, boost::shared_ptr<chatv2::Core::Ario"
      "nChannel> > >, std::basic_string<char>, boost::shared_ptr<chatv2::Core::ArionChannel>, boost::hash<std::basic_stri"
      "ng<char> >, std::equal_to<std::basic_string<char> > >, std::size_t = unsigned int]",
      "mlf_ >= minimum_max_load_factor");
    a2 = v15;
    v2 = *a1;
  }
  g4_m128_lane_ref<double>(v3, 0) = (double)a2 / v2;
  v4 = _mm_and_pd(v3, g4_to_m128d(0x7FFFFFFFFFFFFFFFuLL));
  if ( g4_m128_lane_ref<double>(v4, 0) < 4503599627370496.0 )
  {
    g4_m128_lane_ref<double>(v4, 0) = g4_m128_lane_ref<double>(v4, 0) + 4503599627370496.0 - 4503599627370496.0;
    v5 = _mm_or_pd(v4, _mm_andn_pd(g4_to_m128d(0x7FFFFFFFFFFFFFFFuLL), v3));
    g4_m128_lane_ref<double>(v3, 0) = g4_m128_lane_ref<double>(v5, 0)
                    - COERCE_DOUBLE(g4_m128_lane<uint64_t>(_mm_cmpgt_sd(v5, v3), 0) & 0x3FF0000000000000LL);
  }
  v6 = 0;
  if ( g4_m128_lane_ref<double>(v3, 0) < 4294967295.0 )
  {
    v7 = g4_to_m128d(0);
    g4_m128_lane_ref<double>(v7, 0) = g4_m128_lane_ref<double>(v3, 0);
    v8 = _mm_cmple_pd(G4_BITCAST<__m128d>(xmmword_1C7C210), v7);
    v6 = _mm_cvtsi128_si32(
           _mm_xor_si128(
             _mm_cvttpd_epi32(_mm_sub_pd(v7, _mm_and_pd(G4_BITCAST<__m128d>(xmmword_1C7C210), v8))),
             _mm_slli_epi32(G4_BITCAST<__m128i>(v8), 0x1Fu)))
       + 1;
  }
  v17 = 38;
  v9 = (void **)&unk_1C81A60;
  v10 = 38;
  while ( 1 )
  {
    v11 = v10 >> 1;
    v12 = (unsigned int *)&v9[v11];
    if ( *v12 >= v6 )
      break;
    v14 = v11;
    v11 = v17;
LABEL_16:
    v9 = (void **)(v12 + 1);
    v10 = v11 - v14 - 1;
    v17 = v10;
    if ( v10 <= 0 )
      goto LABEL_13;
  }
  while ( v11 > 0 )
  {
    v14 = v11 >> 1;
    v12 = (unsigned int *)&v9[v11 >> 1];
    if ( *v12 < v6 )
      goto LABEL_16;
    v11 >>= 1;
  }
LABEL_13:
  if ( (uintptr_t)v9 == (uintptr_t)jpt_628CA1 )
    v9 = (void **)&unk_1C81AF4;
  return (int)(uintptr_t)(*v9);
}


// ============================================================================
// Address:   0x123a9f0 (size: 254 bytes)
// Symbol:    sub_123A9F0
// Demangled: sub_123A9F0
// ============================================================================
uint32_t *sub_123A9F0(uint32_t *a1, uint32_t *a2, unsigned int a3, const void **a4)
{
  int v5;
  unsigned int v6;
  int v7;
  int v9;
  int *v10;
  int v11;
  int v12;

  v5 = 0;
  v12 = a3 % a2[1];
  if ( a2[2] != 0 )
  {
    v9 = a2[5];
    if ( v9 == 0 )
    {
      __assert2(
        "../../../../../lib/boost/unordered/detail/table.hpp",
        234,
        "boost::unordered::detail::table<Types>::bucket_pointer boost::unordered::detail::table<Types>::get_bucket(std::s"
        "ize_t) const [with Types = boost::unordered::detail::map<std::allocator<std::pair<const std::basic_string<char>,"
        " boost::shared_ptr<chatv2::Core::ArionChannel::Self> > >, std::basic_string<char>, boost::shared_ptr<chatv2::Core::Ari"
        "onChannel>, boost::hash<std::basic_string<char> >, std::equal_to<std::basic_string<char> > >, boost::unordered::"
        "detail::table<Types>::bucket_pointer = boost::unordered::detail::ptr_bucket*, std::size_t = unsigned int]",
        "buckets_");
      v9 = a2[5];
    }
    v5 = 0;
    v10 = *(int **)(v9 + 4 * v12);
    if ( v10 != nullptr )
    {
      v11 = *v10;
      if ( v11 != 0 )
        v5 = v11 - 12;
    }
  }
  while ( 1 )
  {
    if ( v5 == 0 )
    {
LABEL_6:
      *a1 = 0;
      return a1;
    }
    v6 = *(uint32_t *)(v5 + 16);
    if ( a3 == v6 )
      break;
    if ( v12 != v6 % a2[1] )
      goto LABEL_6;
LABEL_5:
    v7 = *(uint32_t *)(v5 + 12);
    if ( v7 == 0 )
      goto LABEL_6;
    v5 = v7 - 12;
  }
  if ( *((uint32_t *)*a4 - 3) != *(uint32_t *)(*(uint32_t *)v5 - 12)
    || memcmp(*a4, *(const void **)v5, *((uint32_t *)*a4 - 3)) != 0 )
  {
    goto LABEL_5;
  }
  *a1 = v5;
  return a1;
}


// ============================================================================
// Address:   0x123abc0 (size: 973 bytes)
// Symbol:    sub_123ABC0
// Demangled: sub_123ABC0
// ============================================================================
uint32_t *sub_123ABC0(uint32_t *result, char *a2, uint32_t *a3)
{
  size_t v4;
  char v5;
  int v6;
  size_t v7;
  char *v8;
  char v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  uint32_t *v15;
  int v16;
  size_t v17;
  char v18;
  void *v19;
  int v20;
  int v21;
  union { char v22; char v23; uint32_t *v24; };
  size_t v25;
  int v26;
  uint32_t *v27;
  size_t v28;
  union { int v29; size_t v30; };
  union { char *v31; size_t v32; };
  alignas(16) int v33[7];

  v27 = result;
  if ( *a2 == 0 )
  {
    *result = (uint32_t)(uintptr_t)(&dword_213B814);
    return result;
  }
  v4 = 0;
  v33[0] = (int)(uintptr_t)(&dword_213B814);
  sub_1939D80((int)(uintptr_t)(v33), 0x80u, 0);
  v5 = *a2;
  v31 = a2;
  v26 = 0;
  while ( 1 )
  {
    v8 = v31 + 1;
    if ( v5 != 123 )
    {
      v6 = v33[0];
      v7 = v4 + 1;
      if ( v4 + 1 > *(uint32_t *)(v33[0] - 12) )
      {
        v22 = v5;
        sub_1939D80((int)(uintptr_t)(v33), v4 + 65, 0);
        v6 = v33[0];
        v7 = v4 + 1;
        v5 = v22;
      }
      if ( *(int *)(v6 - 4) >= 0 )
      {
        v25 = v7;
        v23 = v5;
        sub_19397C0(v33);
        v6 = v33[0];
        v7 = v25;
        v5 = v23;
      }
      *(uint8_t *)(v6 + v4) = v5;
      ++v31;
      v4 = v7;
      goto LABEL_8;
    }
    v9 = v31[1];
    if ( v9 == 123 )
    {
      v20 = v33[0];
      if ( v4 + 2 > *(uint32_t *)(v33[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v33), v4 + 66, 0);
        v20 = v33[0];
        v30 = v4 + 1;
        if ( *(int *)(v33[0] - 4) < 0 )
          goto LABEL_40;
      }
      else
      {
        v30 = v4 + 1;
        if ( *(int *)(v33[0] - 4) < 0 )
        {
LABEL_40:
          *(uint8_t *)(v20 + v4) = 123;
          v21 = v33[0];
          if ( *(int *)(v33[0] - 4) >= 0 )
          {
            sub_19397C0(v33);
            v21 = v33[0];
          }
          v31 += 2;
          v4 += 2;
          *(uint8_t *)(v21 + v30) = 123;
          goto LABEL_8;
        }
      }
      sub_19397C0(v33);
      v20 = v33[0];
      goto LABEL_40;
    }
    if ( v9 == 0 )
      goto LABEL_30;
    v32 = v4;
    v10 = 1;
    v11 = 0;
    while ( 1 )
    {
      v9 = *v8;
      if ( (uint8_t)(*v8 - 48) > 9u )
        break;
      v12 = v10 * v11;
      ++v8;
      v10 *= 10;
      v11 = v12 + v9 - 48;
      if ( *v8 == 0 )
      {
        v13 = v11;
        v9 = 0;
        v4 = v32;
        goto LABEL_16;
      }
    }
    v13 = v11;
    v4 = v32;
    if ( v10 == 1 )
LABEL_30:
      v13 = v26++;
    if ( v9 == 58 )
    {
      v9 = v8[1];
      if ( v9 == 120 || v9 == 88 )
      {
        v9 = v8[2];
        v31 = v8 + 3;
      }
      else
      {
        v31 = v8 + 2;
      }
    }
    else
    {
LABEL_16:
      v31 = v8 + 1;
    }
    if ( v9 != 125 )
      break;
    if ( v13 != 0 )
    {
      sub_1939D80((int)(uintptr_t)(v33), v4, 0);
LABEL_8:
      v5 = *v31;
      if ( *v31 == 0 )
        goto LABEL_27;
    }
    else
    {
      v29 = *(uint32_t *)(*a3 - 12);
      if ( v4 + v29 > *(uint32_t *)(v33[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v33), v4 + v29 + 64, 0);
        v29 = *(uint32_t *)(*a3 - 12);
      }
      if ( v29 == 0 )
        goto LABEL_8;
      v14 = 0;
      v28 = v4;
      v15 = a3;
      do
      {
        v16 = v33[0];
        v17 = v14 + v28;
        if ( *(int *)(v33[0] - 4) >= 0 )
        {
          v24 = v15;
          sub_19397C0(v33);
          v16 = v33[0];
          v15 = v24;
        }
        v18 = *(uint8_t *)(*v15 + v14++);
        *(uint8_t *)(v16 + v17) = v18;
      }
      while ( v14 != v29 );
      v4 = v14 + v28;
      v5 = *v31;
      if ( *v31 == 0 )
        goto LABEL_27;
    }
  }
  sub_1939D80((int)(uintptr_t)(v33), v4, 0);
LABEL_27:
  sub_1939D80((int)(uintptr_t)(v33), v4, 0);
  g4_std::string::construct_copy(v27, v33);
  v19 = (void *)(v33[0] - 12);
  if ( (uint32_t *)(v33[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v33[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v19);
  }
  return v27;
}


// ============================================================================
// Address:   0x123b150 (size: 296 bytes)
// Symbol:    sub_123B150
// Demangled: sub_123B150
// ============================================================================
uint32_t *sub_123B150(uint32_t *a1, int a2, int a3, int a4, volatile int32_t **a5)
{
  volatile int32_t *v6;
  volatile int32_t *v7;
  volatile int32_t *v8;
  bool v9;
  volatile int32_t *v11[4];
  volatile int32_t *v12;
  volatile int32_t *v13;
  volatile int32_t *v14;
  int v15;
  volatile int32_t *v16;
  volatile int32_t *v17;

  v6 = *a5;
  v7 = a5[1];
  v13 = *a5;
  v14 = v7;
  if ( v7 != nullptr )
  {
    __sync_add_and_fetch(v7 + 1, 1);
    v11[3] = v13;
    v12 = v14;
    __sync_add_and_fetch(v14 + 1, 1);
    v11[0] = v14;
    __sync_add_and_fetch(v14 + 1, 1);
    v15 = a4;
    v17 = v14;
    v16 = v13;
    __sync_add_and_fetch(v14 + 1, 1);
  }
  else
  {
    v11[3] = v6;
    v12 = nullptr;
    v11[0] = nullptr;
    v16 = v6;
    v15 = a4;
    v17 = nullptr;
  }
  boost::detail::shared_count::Destroy(v11);
  boost::detail::shared_count::Destroy(&v12);
  a1[2] = v15;
  a1[3] = (uint32_t)(uintptr_t)(v16);
  v8 = v17;
  v9 = v17 == nullptr;
  *a1 = a2;
  a1[1] = a3;
  a1[4] = (uint32_t)(uintptr_t)(v8);
  if ( !v9 )
    __sync_add_and_fetch(v8 + 1, 1);
  boost::detail::shared_count::Destroy(&v17);
  boost::detail::shared_count::Destroy(&v14);
  return a1;
}


// ============================================================================
// Address:   0x123ca40 (size: 681 bytes)
// Symbol:    sub_123CA40
// Demangled: sub_123CA40
// ============================================================================
int sub_123CA40(pthread_mutex_t *a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_123ca40)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0x124259d (size: 111 bytes)
// Symbol:    sub_124259D
// Demangled: sub_124259D
// ============================================================================
void  sub_124259D(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4) + 1, a2, (int)(uintptr_t)(&v4));
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x1243080 (size: 146 bytes)
// Symbol:    sub_1243080
// Demangled: sub_1243080
// ============================================================================
int (**sub_1243080(uint32_t *a1))(std::exception *)
{
  void *v1;
  uint16_t v3[3];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v3[1]), "call to empty boost::function", (int)(uintptr_t)(v3));
  sub_19042E0(a1, &v3[1]);
  v1 = (void *)(*(uint32_t *)&v3[1] - 12);
  if ( (uint32_t *)(*(uint32_t *)&v3[1] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v3[1] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  *a1 = ((uint32_t)(uintptr_t)&off_20495A8);
  return (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495A8));
}


// ============================================================================
// Address:   0x1243920 (size: 965 bytes)
// Symbol:    _ZN5jcore6FormatISsA35_cSsEET_RKT0_RKT1_
// Demangled: std::string jcore::Format_std_string_char_35_std_s_ed755c(char [35] const&,std::string const&)
// ============================================================================
uint32_t *jcore::Format_std_string_char_35_std_s_ed755c(uint32_t *a1, char *a2, uint32_t *a3)
{
  size_t v3;
  char v4;
  int v5;
  size_t v6;
  char *v7;
  char v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  uint32_t *v14;
  int v15;
  size_t v16;
  char v17;
  void *v18;
  int v20;
  int v21;
  union { char v22; char v23; uint32_t *v24; };
  size_t v25;
  int v26;
  size_t v27;
  union { int v28; size_t v29; };
  union { char *v30; size_t v31; };
  alignas(16) int v32[7];

  if ( *a2 == 0 )
  {
    *a1 = (uint32_t)(uintptr_t)(&dword_213B814);
    return a1;
  }
  v3 = 0;
  v32[0] = (int)(uintptr_t)(&dword_213B814);
  sub_1939D80((int)(uintptr_t)(v32), 0x80u, 0);
  v4 = *a2;
  v30 = a2;
  v26 = 0;
  while ( 1 )
  {
    v7 = v30 + 1;
    if ( v4 != 123 )
    {
      v5 = v32[0];
      v6 = v3 + 1;
      if ( v3 + 1 > *(uint32_t *)(v32[0] - 12) )
      {
        v22 = v4;
        sub_1939D80((int)(uintptr_t)(v32), v3 + 65, 0);
        v5 = v32[0];
        v6 = v3 + 1;
        v4 = v22;
      }
      if ( *(int *)(v5 - 4) >= 0 )
      {
        v25 = v6;
        v23 = v4;
        sub_19397C0(v32);
        v5 = v32[0];
        v6 = v25;
        v4 = v23;
      }
      *(uint8_t *)(v5 + v3) = v4;
      ++v30;
      v3 = v6;
      goto LABEL_8;
    }
    v8 = v30[1];
    if ( v8 == 123 )
    {
      v20 = v32[0];
      if ( v3 + 2 > *(uint32_t *)(v32[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v32), v3 + 66, 0);
        v20 = v32[0];
        v29 = v3 + 1;
        if ( *(int *)(v32[0] - 4) < 0 )
          goto LABEL_40;
      }
      else
      {
        v29 = v3 + 1;
        if ( *(int *)(v32[0] - 4) < 0 )
        {
LABEL_40:
          *(uint8_t *)(v20 + v3) = 123;
          v21 = v32[0];
          if ( *(int *)(v32[0] - 4) >= 0 )
          {
            sub_19397C0(v32);
            v21 = v32[0];
          }
          v30 += 2;
          v3 += 2;
          *(uint8_t *)(v21 + v29) = 123;
          goto LABEL_8;
        }
      }
      sub_19397C0(v32);
      v20 = v32[0];
      goto LABEL_40;
    }
    if ( v8 == 0 )
      goto LABEL_30;
    v31 = v3;
    v9 = 1;
    v10 = 0;
    while ( 1 )
    {
      v8 = *v7;
      if ( (uint8_t)(*v7 - 48) > 9u )
        break;
      v11 = v9 * v10;
      ++v7;
      v9 *= 10;
      v10 = v11 + v8 - 48;
      if ( *v7 == 0 )
      {
        v12 = v10;
        v8 = 0;
        v3 = v31;
        goto LABEL_16;
      }
    }
    v12 = v10;
    v3 = v31;
    if ( v9 == 1 )
LABEL_30:
      v12 = v26++;
    if ( v8 == 58 )
    {
      v8 = v7[1];
      if ( v8 == 120 || v8 == 88 )
      {
        v8 = v7[2];
        v30 = v7 + 3;
      }
      else
      {
        v30 = v7 + 2;
      }
    }
    else
    {
LABEL_16:
      v30 = v7 + 1;
    }
    if ( v8 != 125 )
      break;
    if ( v12 != 0 )
    {
      sub_1939D80((int)(uintptr_t)(v32), v3, 0);
LABEL_8:
      v4 = *v30;
      if ( *v30 == 0 )
        goto LABEL_27;
    }
    else
    {
      v28 = *(uint32_t *)(*a3 - 12);
      if ( v3 + v28 > *(uint32_t *)(v32[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v32), v3 + v28 + 64, 0);
        v28 = *(uint32_t *)(*a3 - 12);
      }
      if ( v28 == 0 )
        goto LABEL_8;
      v13 = 0;
      v27 = v3;
      v14 = a3;
      do
      {
        v15 = v32[0];
        v16 = v13 + v27;
        if ( *(int *)(v32[0] - 4) >= 0 )
        {
          v24 = v14;
          sub_19397C0(v32);
          v15 = v32[0];
          v14 = v24;
        }
        v17 = *(uint8_t *)(*v14 + v13++);
        *(uint8_t *)(v15 + v16) = v17;
      }
      while ( v13 != v28 );
      v3 = v13 + v27;
      v4 = *v30;
      if ( *v30 == 0 )
        goto LABEL_27;
    }
  }
  sub_1939D80((int)(uintptr_t)(v32), v3, 0);
LABEL_27:
  sub_1939D80((int)(uintptr_t)(v32), v3, 0);
  g4_std::string::construct_copy(a1, v32);
  v18 = (void *)(v32[0] - 12);
  if ( (uint32_t *)(v32[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v32[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v18);
  }
  return a1;
}


// ============================================================================
// Address:   0x12454f0 (size: 1466 bytes)
// Symbol:    sub_12454F0
// Demangled: sub_12454F0
// ============================================================================
int *sub_12454F0()
{
  int *result;
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  sub_1900D70(&unk_2115F40);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2115F40, &unk_20D1280);
  dword_2115F44 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_2115F48 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_2115F4C = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_2115F50 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)(&off_20492E8);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_2115F60 = (int)(uintptr_t)(&dword_20D3F60);
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)(&off_2049328);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_2115F70 = (int)(uintptr_t)(&dword_20D3F78);
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)(&off_2049368);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_2115F80 = (int)(uintptr_t)(&dword_20D3F88);
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_2115F84 = (int)(uintptr_t)(g4_fnstatic_5010b9ba22);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&unk_2115F88), "UNKNOWN", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_2115F88, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&unk_2115F8C), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_2115F8C, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&unk_2115F90), "HDIDFV", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_2115F90, &unk_20D1280);
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))g4_dtor_thunk<boost::asio::detail::service_id<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>>,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
  }
  if ( g4_guard_0efbe5adbc[0] == 0 )
  {
    g4_guard_c80cee66cf[0] = 1;
    boost::detail::sp_typeid_<boost::_bi::bind_t<void,boost::_mfi::mf1<void,chatv2::Requests::ArionRequestFactory::Self,boost::system::error_code::Self const&>,boost::_bi::list2<boost::_bi::value<chatv2::Requests::ArionRequestFactory::Self*>,boost::arg<1>>>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::_bi::bind_t<void, boost::_mfi::mf1<void, chatv2::Requests::ArionRequestFactory::Self, const boost::system::error_code::Self&>, boost::_bi::list2<boost::_bi::value<chatv2::Requests::ArionRequestFactory*>, boost::arg<1> > >]");
  }
  if ( g4_guard_ba7008cfdb[0] == 0 )
  {
    g4_guard_05f1133018[0] = 1;
    boost::detail::sp_typeid_<boost::_bi::bind_t<void,boost::_mfi::mf3<void,chatv2::Requests::ArionRequestFactory::Self,boost::shared_ptr<chatv2::Core::ArionChannel::Self>,std::string const&,chatv2::Core::ChannelType>,boost::_bi::list4<boost::_bi::value<chatv2::Requests::ArionRequestFactory::Self*>,boost::_bi::value<boost::shared_ptr<chatv2::Core::ArionChannel::Self>>,boost::_bi::value<std::string>,boost::_bi::value<chatv2::Core::ChannelType>>>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::_bi::bind_t<void, boost::_mfi::mf3<void, chatv2::Requests::ArionRequestFactory::Self, boost::shared_ptr<chatv2::Core::ArionChannel::Self>, const std::basic_string<char>&, chatv2::Core::ChannelType>, boost::_bi::list4<boost::_bi::value<chatv2::Requests::ArionRequestFactory*>, boost::_bi::value<boost::shared_ptr<chatv2::Core::ArionChannel::Self> >, boost::_bi::value<std::basic_string<char> >, boost::_bi::value<chatv2::Core::ChannelType> > >]");
  }
  if ( g4_guard_334a7616ec[0] == 0 )
  {
    g4_guard_30ec34bae3[0] = 1;
    boost::detail::sp_typeid_<boost::_bi::bind_t<void,boost::_mfi::mf2<void,chatv2::Requests::ArionRequestFactory::Self,boost::shared_ptr<chatv2::Core::ArionChannel::Self>,boost::system::error_code::Self const&>,boost::_bi::list3<boost::_bi::value<chatv2::Requests::ArionRequestFactory::Self*>,boost::_bi::value<boost::shared_ptr<chatv2::Core::ArionChannel::Self>>,boost::arg<1>>>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::_bi::bind_t<void, boost::_mfi::mf2<void, chatv2::Requests::ArionRequestFactory::Self, boost::shared_ptr<chatv2::Core::ArionChannel::Self>, const boost::system::error_code::Self&>, boost::_bi::list3<boost::_bi::value<chatv2::Requests::ArionRequestFactory*>, boost::_bi::value<boost::shared_ptr<chatv2::Core::ArionChannel::Self> >, boost::arg<1> > >]");
  }
  if ( g4_guard_a3d6e2edcf[0] == 0 )
  {
    g4_guard_a3d6e2edcf[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Requests::ReportUserRequest::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Requests::ReportUserRequest::Self>]");
  }
  if ( g4_guard_e1eb5d03ef[0] == 0 )
  {
    g4_guard_e1eb5d03ef[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Requests::SendInviteRequest::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Requests::SendInviteRequest::Self>]");
  }
  if ( g4_guard_7c02817748[0] == 0 )
  {
    g4_guard_7c02817748[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Requests::SendMessageArionRequest::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Requests::SendMessageArionRequest::Self>]");
  }
  if ( g4_guard_d08dd0f408[0] == 0 )
  {
    g4_guard_d08dd0f408[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Requests::LeaveChannelRequest::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Requests::LeaveChannelRequest::Self>]");
  }
  if ( g4_guard_01bdbfd1e5[0] == 0 )
  {
    g4_guard_01bdbfd1e5[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Requests::ChangeNicknameRequest::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Requests::ChangeNicknameRequest::Self>]");
  }
  if ( g4_guard_e736b4b925[0] == 0 )
  {
    g4_guard_e736b4b925[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Requests::SubscribeArionRequest::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Requests::SubscribeArionRequest::Self>]");
  }
  if ( g4_guard_b547f24477[0] == 0 )
  {
    g4_guard_b547f24477[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Requests::ListenArionRequest::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Requests::ListenArionRequest::Self>]");
  }
  if ( g4_guard_80d72cc45b[0] == 0 )
  {
    g4_guard_80d72cc45b[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Core::ArionChannel::Self>>::ti_ = (void *)("static char const* boost:"
                                                                                               ":detail::sp_typeid_<T>::n"
                                                                                               "ame() [with T = boost::de"
                                                                                               "tail::sp_ms_deleter<chatv"
                                                                                               "2::Core::ArionChannel>]");
  }
  if ( g4_guard_50b8f34eb9[0] == 0 )
  {
    g4_guard_50b8f34eb9[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse::Self>]");
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]");
  }
  return result;
}


// ============================================================================
// Address:   0x12466da (size: 111 bytes)
// Symbol:    sub_12466DA
// Demangled: sub_12466DA
// ============================================================================
void __noreturn sub_12466DA(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&v4) + 1, a2, (int)(uintptr_t)(&v4));
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x1246750 (size: 1118 bytes)
// Symbol:    _ZN5jcore6FormatISsA68_cSsN6chatv24Core11ChannelTypeEEET_RKT0_RKT1_RKT2_
// Demangled: std::string jcore::Format_std_string_char_68_std_s_80b2fb(char [68] const&,std::string const&,chatv2::Core::ChannelType const&)
// ============================================================================
uint32_t *jcore::Format_std_string_char_68_std_s_80b2fb(
        uint32_t *a1,
        uint8_t *a2,
        uint32_t *a3,
        int *a4)
{
  char v4;
  uint8_t *v5;
  size_t v6;
  int v7;
  size_t v8;
  uint8_t *v9;
  char v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  uint32_t *v16;
  unsigned int v17;
  int v18;
  char v19;
  void *v20;
  size_t v22;
  int v23;
  unsigned int v24;
  int v25;
  typedef char _g4_t_v26;
  typedef char _g4_t_v27;
  typedef uint32_t *_g4_t_v28;
  typedef uint8_t *_g4_t_v29;
  typedef uint8_t *_g4_t_v30;
  typedef uint8_t *_g4_t_v31;
  typedef uint8_t *_g4_t_v32;
  typedef uint8_t *_g4_t_v33;
  typedef uint8_t *_g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37[2];
  typedef size_t _g4_t_v38;
  typedef uint8_t _g4_t_v39[2];
  typedef char _g4_t_v40;
  typedef char _g4_t_v41;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v26)) > _g4_s0 ? (0u + sizeof(_g4_t_v26)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v27)) > _g4_s1 ? (0u + sizeof(_g4_t_v27)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v28)) > _g4_s2 ? (0u + sizeof(_g4_t_v28)) : _g4_s2,
    _g4_s4 = (0u + sizeof(_g4_t_v29)) > _g4_s3 ? (0u + sizeof(_g4_t_v29)) : _g4_s3,
    _g4_s5 = (0u + sizeof(_g4_t_v30)) > _g4_s4 ? (0u + sizeof(_g4_t_v30)) : _g4_s4,
    _g4_s6 = (0u + sizeof(_g4_t_v31)) > _g4_s5 ? (0u + sizeof(_g4_t_v31)) : _g4_s5,
    _g4_s7 = (0u + sizeof(_g4_t_v32)) > _g4_s6 ? (0u + sizeof(_g4_t_v32)) : _g4_s6,
    _g4_s8 = (0u + sizeof(_g4_t_v33)) > _g4_s7 ? (0u + sizeof(_g4_t_v33)) : _g4_s7,
    _g4_s9 = (4u + sizeof(_g4_t_v34)) > _g4_s8 ? (4u + sizeof(_g4_t_v34)) : _g4_s8,
    _g4_s10 = (8u + sizeof(_g4_t_v35)) > _g4_s9 ? (8u + sizeof(_g4_t_v35)) : _g4_s9,
    _g4_s11 = (12u + sizeof(_g4_t_v36)) > _g4_s10 ? (12u + sizeof(_g4_t_v36)) : _g4_s10,
    _g4_s12 = (32u + sizeof(_g4_t_v37)) > _g4_s11 ? (32u + sizeof(_g4_t_v37)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_v38)) > _g4_s12 ? (40u + sizeof(_g4_t_v38)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v39)) > _g4_s13 ? (44u + sizeof(_g4_t_v39)) : _g4_s13,
    _g4_s15 = (46u + sizeof(_g4_t_v40)) > _g4_s14 ? (46u + sizeof(_g4_t_v40)) : _g4_s14,
    _g4_s16 = (47u + sizeof(_g4_t_v41)) > _g4_s15 ? (47u + sizeof(_g4_t_v41)) : _g4_s15
  };
  alignas(16) uint8_t _g4_sf[_g4_s16];
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 0u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 0u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 0u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 0u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 0u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 0u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 0u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 0u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 4u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 8u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 12u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 32u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 40u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 44u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 46u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 47u);

  if ( *a2 == 0 )
  {
    *a1 = (uint32_t)(uintptr_t)(&dword_213B814);
    return a1;
  }
  v37[0] = (int)(uintptr_t)(&dword_213B814);
  sub_1939D80((int)(uintptr_t)(v37), 0x80u, 0);
  v38 = 0;
  v35 = 0;
  v4 = *a2;
  v5 = a2;
  while ( 1 )
  {
    v9 = v5 + 1;
    if ( v4 != 123 )
    {
      v6 = v38;
      v7 = v37[0];
      v8 = v38 + 1;
      if ( v38 + 1 > *(uint32_t *)(v37[0] - 12) )
      {
        v26 = v4;
        sub_1939D80((int)(uintptr_t)(v37), v38 + 65, 0);
        v6 = v38;
        v7 = v37[0];
        v4 = v26;
        v8 = v38 + 1;
      }
      v38 = v8;
      if ( *(int *)(v7 - 4) >= 0 )
      {
        v27 = v4;
        sub_19397C0(v37);
        v7 = v37[0];
        v4 = v27;
      }
      *(uint8_t *)(v7 + v6) = v4;
      v5 = v9;
      goto LABEL_8;
    }
    v10 = v5[1];
    if ( v10 == 123 )
    {
      v22 = v38;
      v23 = v37[0];
      if ( v38 + 2 > *(uint32_t *)(v37[0] - 12) )
      {
        v33 = v5;
        sub_1939D80((int)(uintptr_t)(v37), v38 + 66, 0);
        v22 = v38;
        v23 = v37[0];
        v5 = v33;
        ++v38;
        if ( *(int *)(v37[0] - 4) < 0 )
          goto LABEL_44;
      }
      else
      {
        ++v38;
        if ( *(int *)(v37[0] - 4) < 0 )
        {
LABEL_44:
          *(uint8_t *)(v23 + v22) = 123;
          v24 = v38++;
          v25 = v37[0];
          if ( *(int *)(v37[0] - 4) >= 0 )
          {
            v32 = v5;
            sub_19397C0(v37);
            v25 = v37[0];
            v5 = v32;
          }
          *(uint8_t *)(v25 + v24) = 123;
          v5 += 2;
          goto LABEL_8;
        }
      }
      v31 = v5;
      sub_19397C0(v37);
      v23 = v37[0];
      v5 = v31;
      goto LABEL_44;
    }
    v39[0] = 0;
    v39[1] = 0;
    v40 = 20;
    v41 = 32;
    if ( v10 == 0 )
      goto LABEL_29;
    v11 = 1;
    v12 = 0;
    while ( 1 )
    {
      v10 = *v9;
      if ( (uint8_t)(*v9 - 48) > 9u )
        break;
      v13 = v11 * v12;
      ++v9;
      v11 *= 10;
      v12 = v13 + v10 - 48;
      if ( *v9 == 0 )
      {
        v14 = v12;
        v10 = 0;
        goto LABEL_16;
      }
    }
    v14 = v12;
    if ( v11 == 1 )
LABEL_29:
      v14 = v35++;
    if ( v10 == 58 )
    {
      v10 = v9[1];
      if ( v10 == 120 )
      {
        v5 = v9 + 3;
        v40 = v40 & 1 | 0x20;
        v10 = v9[2];
      }
      else
      {
        v5 = v9 + 2;
        if ( v10 == 88 )
        {
          v40 = 33;
          v5 = v9 + 3;
          v10 = v9[2];
        }
      }
    }
    else
    {
LABEL_16:
      v5 = v9 + 1;
    }
    if ( v10 != 125 )
      break;
    if ( v14 != 0 )
    {
      v29 = v5;
      if ( v14 == 1 )
        jcore::parsing::FormatToString_string_jcore_parsing_Pla_57f315((int *)v37, &v38, v39, *a4);
      else
        sub_1939D80((int)(uintptr_t)(v37), v38, 0);
      v5 = v29;
      goto LABEL_8;
    }
    v36 = *(uint32_t *)(*a3 - 12);
    if ( v38 + v36 > *(uint32_t *)(v37[0] - 12) )
    {
      v30 = v5;
      sub_1939D80((int)(uintptr_t)(v37), v38 + v36 + 64, 0);
      v5 = v30;
      v36 = *(uint32_t *)(*a3 - 12);
      if ( v36 == 0 )
        goto LABEL_8;
LABEL_21:
      v15 = 0;
      v34 = v5;
      v16 = a3;
      do
      {
        v17 = v38++;
        v18 = v37[0];
        if ( *(int *)(v37[0] - 4) >= 0 )
        {
          v28 = v16;
          sub_19397C0(v37);
          v18 = v37[0];
          v16 = v28;
        }
        v19 = *(uint8_t *)(*v16 + v15++);
        *(uint8_t *)(v18 + v17) = v19;
      }
      while ( v15 != v36 );
      v5 = v34;
      v4 = *v34;
      if ( *v34 == 0 )
        goto LABEL_26;
    }
    else
    {
      if ( v36 != 0 )
        goto LABEL_21;
LABEL_8:
      v4 = *v5;
      if ( *v5 == 0 )
        goto LABEL_26;
    }
  }
  sub_1939D80((int)(uintptr_t)(v37), v38, 0);
LABEL_26:
  sub_1939D80((int)(uintptr_t)(v37), v38, 0);
  g4_std_compat::string_construct_copy(a1, v37);
  v20 = (void *)(v37[0] - 12);
  if ( (uint32_t *)(v37[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v37[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v20);
  }
  return a1;
}


// ============================================================================
// Address:   0x1246bb0 (size: 975 bytes)
// Symbol:    sub_1246BB0
// Demangled: sub_1246BB0
// ============================================================================
int *sub_1246BB0()
{
  int *result;

  sub_1900D70(&unk_2116120);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2116120, &unk_20D1280);
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_2116124 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)(&off_20492E8);
    _cxa_guard_release((__guard *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_2116130 = (int)(uintptr_t)(&dword_20D3F60);
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)(&off_2049328);
    _cxa_guard_release((__guard *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_2116140 = (int)(uintptr_t)(&dword_20D3F78);
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)(&off_2049368);
    _cxa_guard_release((__guard *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_2116150 = (int)(uintptr_t)(&dword_20D3F88);
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))boost::asio::error::detail::ssl_category::Destroy,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_2116160 = (int)(uintptr_t)(g4_fnstatic_5010b9ba22);
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))boost::asio::ssl::detail::openssl_init_true_id_44ca02::Destroy,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))boost::asio::detail::service_id_asio_deadline_timer_serv_784b47::Destroy,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
  }
  if ( g4_guard_50b8f34eb9[0] == 0 )
  {
    g4_guard_50b8f34eb9[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse::Self>]");
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]");
  }
  return result;
}


// ============================================================================
// Address:   0x1247379 (size: 111 bytes)
// Symbol:    sub_1247379
// Demangled: sub_1247379
// ============================================================================
void  sub_1247379(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4) + 1, a2, (int)(uintptr_t)(&v4));
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x12474a0 (size: 975 bytes)
// Symbol:    sub_12474A0
// Demangled: sub_12474A0
// ============================================================================
int *sub_12474A0()
{
  int *result;

  sub_1900D70(&unk_2116170);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2116170, &unk_20D1280);
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_2116174 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)(&off_20492E8);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_2116180 = (int)(uintptr_t)(&dword_20D3F60);
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)(&off_2049328);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_2116190 = (int)(uintptr_t)(&dword_20D3F78);
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)(&off_2049368);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_21161A0 = (int)(uintptr_t)(&dword_20D3F88);
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_21161B0 = (int)(uintptr_t)(g4_fnstatic_5010b9ba22);
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))g4_dtor_thunk<boost::asio::detail::service_id<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>>,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
  }
  if ( g4_guard_3d1c9324ee[0] == 0 )
  {
    g4_guard_3d1c9324ee[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPRequest::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPRequest::Self>]");
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]");
  }
  return result;
}


// ============================================================================
// Address:   0x1248a19 (size: 111 bytes)
// Symbol:    sub_1248A19
// Demangled: sub_1248A19
// ============================================================================
void __noreturn sub_1248A19(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&v4) + 1, a2, (int)(uintptr_t)(&v4));
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x1248b40 (size: 1157 bytes)
// Symbol:    sub_1248B40
// Demangled: sub_1248B40
// ============================================================================
int *sub_1248B40()
{
  int *result;
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  sub_1900D70(&unk_21161E0);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_21161E0, &unk_20D1280);
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_21161E4 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)(&off_20492E8);
    _cxa_guard_release((__guard *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_21161F0 = (int)(uintptr_t)(&dword_20D3F60);
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)(&off_2049328);
    _cxa_guard_release((__guard *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_2116200 = (int)(uintptr_t)(&dword_20D3F78);
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)(&off_2049368);
    _cxa_guard_release((__guard *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_2116210 = (int)(uintptr_t)(&dword_20D3F88);
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))boost::asio::error::detail::ssl_category::Destroy,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_2116214 = (int)(uintptr_t)(g4_fnstatic_5010b9ba22);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_2116218), "UNKNOWN", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_2116218, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_211621C), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_211621C, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_2116220), "HDIDFV", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_2116220, &unk_20D1280);
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))boost::asio::ssl::detail::openssl_init_true_id_44ca02::Destroy,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))boost::asio::detail::service_id_asio_deadline_timer_serv_784b47::Destroy,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
  }
  if ( g4_guard_34c009c630[0] == 0 )
  {
    g4_guard_34c009c630[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPParameter::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPParameter::Self>]");
  }
  if ( g4_guard_3d1c9324ee[0] == 0 )
  {
    g4_guard_3d1c9324ee[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPRequest::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPRequest::Self>]");
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]");
  }
  return result;
}


// ============================================================================
// Address:   0x124b068 (size: 89 bytes)
// Symbol:    sub_124B068
// Demangled: sub_124B068
// ============================================================================
void  sub_124B068()
{
  typedef int _g4_t_v0;
  typedef int (**_g4_t_v1)(std::exception *);
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (3u + sizeof(_g4_t_v0)) > _g4_s0 ? (3u + sizeof(_g4_t_v0)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v1)) > _g4_s1 ? (8u + sizeof(_g4_t_v1)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v0 &v0 = *reinterpret_cast<_g4_t_v0 *>(_g4_sf + 3u);
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 8u);

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v0) + 1, "call to empty boost::function", (int)(uintptr_t)(&v0));
  sub_19042E0(&v1, (char *)&v0 + 1);
  g4_std::string::Destroy((char *)&v0 + 1);
  v1 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495A8));
  std::terminate();
}


// ============================================================================
// Address:   0x124b0c1 (size: 111 bytes)
// Symbol:    sub_124B0C1
// Demangled: sub_124B0C1
// ============================================================================
void  sub_124B0C1(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4) + 1, a2, (int)(uintptr_t)(&v4));
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x124b130 (size: 1530 bytes)
// Symbol:    _ZN5jcore6FormatISsA99_cSsSsSsSsEET_RKT0_RKT1_RKT2_RKT3_RKT4_
// Demangled: std::string jcore::Format_std_string_char_99_std_s_0fead3(char [99] const&,std::string const&,std::string const&,std::string const&,std::string const&)
// ============================================================================
uint32_t *jcore::Format_std_string_char_99_std_s_0fead3(
        uint32_t *a1,
        char *a2,
        uint32_t *a3,
        uint32_t *a4,
        uint32_t *a5,
        uint32_t *a6)
{
  size_t v6;
  char v7;
  int v8;
  size_t v9;
  char *v10;
  char v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  uint32_t *v17;
  int v18;
  size_t v19;
  char v20;
  void *v21;
  int v23;
  uint32_t *v24;
  int v25;
  size_t v26;
  char v27;
  int v28;
  uint32_t *v29;
  int v30;
  size_t v31;
  char v32;
  int v33;
  uint32_t *v34;
  int v35;
  size_t v36;
  char v37;
  int v38;
  int v39;
  union {
    size_t v40;
    uint32_t *v41;
    uint32_t *v42;
    uint32_t *v43;
    uint32_t *v44;
  };
  union { char v45; char v46; };
  int v47;
  union { size_t v48; size_t v49; size_t v50; size_t v51; };
  union { char *v52; size_t v53; };
  union {
    int v54;
    int v55;
    int v56;
    int v57;
    size_t v58;
  };
  alignas(16) int v59[7];

  if ( *a2 == 0 )
  {
    *a1 = (uint32_t)(uintptr_t)(&dword_213B814);
    return a1;
  }
  v6 = 0;
  v59[0] = (int)(uintptr_t)(&dword_213B814);
  sub_1939D80((int)(uintptr_t)(v59), 0x80u, 0);
  v7 = *a2;
  v52 = a2;
  v47 = 0;
  while ( 1 )
  {
    v10 = v52 + 1;
    if ( v7 != 123 )
    {
      v8 = v59[0];
      v9 = v6 + 1;
      if ( v6 + 1 > *(uint32_t *)(v59[0] - 12) )
      {
        v45 = v7;
        sub_1939D80((int)(uintptr_t)(v59), v6 + 65, 0);
        v8 = v59[0];
        v9 = v6 + 1;
        v7 = v45;
      }
      if ( *(int *)(v8 - 4) >= 0 )
      {
        v46 = v7;
        v40 = v9;
        sub_19397C0(v59);
        v8 = v59[0];
        v9 = v40;
        v7 = v46;
      }
      *(uint8_t *)(v8 + v6) = v7;
      ++v52;
      v6 = v9;
      goto LABEL_8;
    }
    v11 = v52[1];
    if ( v11 == 123 )
    {
      v38 = v59[0];
      if ( v6 + 2 > *(uint32_t *)(v59[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v59), v6 + 66, 0);
        v38 = v59[0];
        v58 = v6 + 1;
        if ( *(int *)(v59[0] - 4) < 0 )
          goto LABEL_68;
      }
      else
      {
        v58 = v6 + 1;
        if ( *(int *)(v59[0] - 4) < 0 )
        {
LABEL_68:
          *(uint8_t *)(v38 + v6) = 123;
          v39 = v59[0];
          if ( *(int *)(v59[0] - 4) >= 0 )
          {
            sub_19397C0(v59);
            v39 = v59[0];
          }
          v52 += 2;
          v6 += 2;
          *(uint8_t *)(v39 + v58) = 123;
          goto LABEL_8;
        }
      }
      sub_19397C0(v59);
      v38 = v59[0];
      goto LABEL_68;
    }
    if ( v11 == 0 )
      goto LABEL_32;
    v53 = v6;
    v12 = 1;
    v13 = 0;
    while ( 1 )
    {
      v11 = *v10;
      if ( (uint8_t)(*v10 - 48) > 9u )
        break;
      v14 = v12 * v13;
      ++v10;
      v12 *= 10;
      v13 = v14 + v11 - 48;
      if ( *v10 == 0 )
      {
        v15 = v13;
        v11 = 0;
        v6 = v53;
        goto LABEL_16;
      }
    }
    v15 = v13;
    v6 = v53;
    if ( v12 == 1 )
LABEL_32:
      v15 = v47++;
    if ( v11 == 58 )
    {
      v11 = v10[1];
      if ( v11 == 120 || v11 == 88 )
      {
        v11 = v10[2];
        v52 = v10 + 3;
      }
      else
      {
        v52 = v10 + 2;
      }
    }
    else
    {
LABEL_16:
      v52 = v10 + 1;
    }
    if ( v11 != 125 )
      break;
    if ( v15 == 1 )
    {
      v57 = *(uint32_t *)(*a4 - 12);
      if ( v6 + v57 > *(uint32_t *)(v59[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v59), v6 + v57 + 64, 0);
        v57 = *(uint32_t *)(*a4 - 12);
      }
      if ( v57 != 0 )
      {
        v33 = 0;
        v51 = v6;
        v34 = a4;
        do
        {
          v35 = v59[0];
          v36 = v33 + v51;
          if ( *(int *)(v59[0] - 4) >= 0 )
          {
            v44 = v34;
            sub_19397C0(v59);
            v35 = v59[0];
            v34 = v44;
          }
          v37 = *(uint8_t *)(*v34 + v33++);
          *(uint8_t *)(v35 + v36) = v37;
        }
        while ( v33 != v57 );
        v6 = v33 + v51;
        goto LABEL_28;
      }
      goto LABEL_8;
    }
    if ( v15 != 0 )
    {
      if ( v15 == 2 )
      {
        v55 = *(uint32_t *)(*a5 - 12);
        if ( v6 + v55 > *(uint32_t *)(v59[0] - 12) )
        {
          sub_1939D80((int)(uintptr_t)(v59), v6 + v55 + 64, 0);
          v55 = *(uint32_t *)(*a5 - 12);
        }
        if ( v55 != 0 )
        {
          v23 = 0;
          v49 = v6;
          v24 = a5;
          do
          {
            v25 = v59[0];
            v26 = v23 + v49;
            if ( *(int *)(v59[0] - 4) >= 0 )
            {
              v42 = v24;
              sub_19397C0(v59);
              v25 = v59[0];
              v24 = v42;
            }
            v27 = *(uint8_t *)(*v24 + v23++);
            *(uint8_t *)(v25 + v26) = v27;
          }
          while ( v23 != v55 );
          v6 = v23 + v49;
          goto LABEL_28;
        }
      }
      else if ( v15 == 3 )
      {
        v56 = *(uint32_t *)(*a6 - 12);
        if ( v6 + v56 > *(uint32_t *)(v59[0] - 12) )
        {
          sub_1939D80((int)(uintptr_t)(v59), v6 + v56 + 64, 0);
          v56 = *(uint32_t *)(*a6 - 12);
        }
        if ( v56 != 0 )
        {
          v28 = 0;
          v50 = v6;
          v29 = a6;
          do
          {
            v30 = v59[0];
            v31 = v28 + v50;
            if ( *(int *)(v59[0] - 4) >= 0 )
            {
              v43 = v29;
              sub_19397C0(v59);
              v30 = v59[0];
              v29 = v43;
            }
            v32 = *(uint8_t *)(*v29 + v28++);
            *(uint8_t *)(v30 + v31) = v32;
          }
          while ( v28 != v56 );
          v6 = v28 + v50;
          goto LABEL_28;
        }
      }
      else
      {
        sub_1939D80((int)(uintptr_t)(v59), v6, 0);
      }
LABEL_8:
      v7 = *v52;
      if ( *v52 == 0 )
        goto LABEL_29;
    }
    else
    {
      v54 = *(uint32_t *)(*a3 - 12);
      if ( v6 + v54 > *(uint32_t *)(v59[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v59), v6 + v54 + 64, 0);
        v54 = *(uint32_t *)(*a3 - 12);
      }
      if ( v54 == 0 )
        goto LABEL_8;
      v16 = 0;
      v48 = v6;
      v17 = a3;
      do
      {
        v18 = v59[0];
        v19 = v16 + v48;
        if ( *(int *)(v59[0] - 4) >= 0 )
        {
          v41 = v17;
          sub_19397C0(v59);
          v18 = v59[0];
          v17 = v41;
        }
        v20 = *(uint8_t *)(*v17 + v16++);
        *(uint8_t *)(v18 + v19) = v20;
      }
      while ( v16 != v54 );
      v6 = v16 + v48;
LABEL_28:
      v7 = *v52;
      if ( *v52 == 0 )
        goto LABEL_29;
    }
  }
  sub_1939D80((int)(uintptr_t)(v59), v6, 0);
LABEL_29:
  sub_1939D80((int)(uintptr_t)(v59), v6, 0);
  g4_std::string::construct_copy(a1, v59);
  v21 = (void *)(v59[0] - 12);
  if ( (uint32_t *)(v59[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v59[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v21);
  }
  return a1;
}


// ============================================================================
// Address:   0x124b730 (size: 2066 bytes)
// Symbol:    _ZN5jcore6FormatISsA95_cbN6chatv212Connectivity15ClientStateEnumEbEET_RKT0_RKT1_RKT2_RKT3_
// Demangled: std::string jcore::Format_std_string_char_95_bool_54c903(char [95] const&,bool const&,chatv2::Connectivity::ClientStateEnum const&,bool const&)
// ============================================================================
uint32_t *jcore::Format_std_string_char_95_bool_54c903(
        uint32_t *a1,
        char *a2,
        uint8_t *a3,
        int *a4,
        uint8_t *a5)
{
  char v5;
  size_t v6;
  int v7;
  size_t v8;
  char *v9;
  char v10;
  int v11;
  int v12;
  int v13;
  int v14;
  size_t v15;
  int v16;
  size_t v17;
  size_t v18;
  char v19;
  const char *v20;
  unsigned int v21;
  char *v22;
  void *v23;
  size_t v25;
  int v26;
  size_t v27;
  size_t v28;
  char v29;
  const char *v30;
  unsigned int v31;
  size_t v32;
  int v33;
  unsigned int v34;
  int v35;
  char v36;
  const char *v37;
  unsigned int v38;
  size_t v39;
  int v40;
  size_t v41;
  int v42;
  size_t v43;
  int v44;
  char v45;
  const char *v46;
  unsigned int v47;
  size_t v48;
  int v49;
  typedef char _g4_t_v50;
  typedef char _g4_t_v51;
  typedef char _g4_t_v52;
  typedef char _g4_t_v53;
  typedef char _g4_t_v54;
  typedef char _g4_t_v55;
  typedef char _g4_t_v56;
  typedef char _g4_t_v57;
  typedef char _g4_t_v58;
  typedef char _g4_t_v59;
  typedef int _g4_t_v60;
  typedef unsigned int _g4_t_v61;
  typedef unsigned int _g4_t_v62;
  typedef unsigned int _g4_t_v63;
  typedef unsigned int _g4_t_v64;
  typedef char *_g4_t_v65;
  typedef int _g4_t_v66[4];
  typedef size_t _g4_t_v67[3];
  typedef uint8_t _g4_t_v68[2];
  typedef char _g4_t_v69;
  typedef char _g4_t_v70;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v50)) > _g4_s0 ? (12u + sizeof(_g4_t_v50)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v51)) > _g4_s1 ? (12u + sizeof(_g4_t_v51)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v52)) > _g4_s2 ? (12u + sizeof(_g4_t_v52)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v53)) > _g4_s3 ? (12u + sizeof(_g4_t_v53)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v54)) > _g4_s4 ? (12u + sizeof(_g4_t_v54)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v55)) > _g4_s5 ? (12u + sizeof(_g4_t_v55)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v56)) > _g4_s6 ? (12u + sizeof(_g4_t_v56)) : _g4_s6,
    _g4_s8 = (12u + sizeof(_g4_t_v57)) > _g4_s7 ? (12u + sizeof(_g4_t_v57)) : _g4_s7,
    _g4_s9 = (16u + sizeof(_g4_t_v58)) > _g4_s8 ? (16u + sizeof(_g4_t_v58)) : _g4_s8,
    _g4_s10 = (16u + sizeof(_g4_t_v59)) > _g4_s9 ? (16u + sizeof(_g4_t_v59)) : _g4_s9,
    _g4_s11 = (20u + sizeof(_g4_t_v60)) > _g4_s10 ? (20u + sizeof(_g4_t_v60)) : _g4_s10,
    _g4_s12 = (24u + sizeof(_g4_t_v61)) > _g4_s11 ? (24u + sizeof(_g4_t_v61)) : _g4_s11,
    _g4_s13 = (24u + sizeof(_g4_t_v62)) > _g4_s12 ? (24u + sizeof(_g4_t_v62)) : _g4_s12,
    _g4_s14 = (24u + sizeof(_g4_t_v63)) > _g4_s13 ? (24u + sizeof(_g4_t_v63)) : _g4_s13,
    _g4_s15 = (24u + sizeof(_g4_t_v64)) > _g4_s14 ? (24u + sizeof(_g4_t_v64)) : _g4_s14,
    _g4_s16 = (28u + sizeof(_g4_t_v65)) > _g4_s15 ? (28u + sizeof(_g4_t_v65)) : _g4_s15,
    _g4_s17 = (48u + sizeof(_g4_t_v66)) > _g4_s16 ? (48u + sizeof(_g4_t_v66)) : _g4_s16,
    _g4_s18 = (64u + sizeof(_g4_t_v67)) > _g4_s17 ? (64u + sizeof(_g4_t_v67)) : _g4_s17,
    _g4_s19 = (76u + sizeof(_g4_t_v68)) > _g4_s18 ? (76u + sizeof(_g4_t_v68)) : _g4_s18,
    _g4_s20 = (78u + sizeof(_g4_t_v69)) > _g4_s19 ? (78u + sizeof(_g4_t_v69)) : _g4_s19,
    _g4_s21 = (79u + sizeof(_g4_t_v70)) > _g4_s20 ? (79u + sizeof(_g4_t_v70)) : _g4_s20
  };
  alignas(16) uint8_t _g4_sf[_g4_s21];
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 12u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 12u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 12u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 12u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 12u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 12u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 12u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 12u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 16u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 16u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 20u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 24u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 24u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 24u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 24u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 28u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 48u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 64u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 76u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 78u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 79u);

  if ( *a2 == 0 )
  {
    *a1 = (uint32_t)(uintptr_t)(&dword_213B814);
    return a1;
  }
  v66[0] = (int)(uintptr_t)(&dword_213B814);
  sub_1939D80((int)(uintptr_t)(v66), 0x80u, 0);
  v67[0] = 0;
  v65 = a2;
  v5 = *a2;
  v60 = 0;
  while ( 1 )
  {
    v9 = v65 + 1;
    if ( v5 != 123 )
    {
      v6 = v67[0];
      v7 = v66[0];
      v8 = v67[0] + 1;
      if ( v67[0] + 1 > *(uint32_t *)(v66[0] - 12) )
      {
        v58 = v5;
        sub_1939D80((int)(uintptr_t)(v66), v67[0] + 65, 0);
        v6 = v67[0];
        v7 = v66[0];
        v5 = v58;
        v8 = v67[0] + 1;
      }
      v67[0] = v8;
      if ( *(int *)(v7 - 4) >= 0 )
      {
        v59 = v5;
        sub_19397C0(v66);
        v7 = v66[0];
        v5 = v59;
      }
      *(uint8_t *)(v7 + v6) = v5;
      ++v65;
      goto LABEL_8;
    }
    v10 = v65[1];
    if ( v10 != 123 )
      break;
    v32 = v67[0];
    v33 = v66[0];
    if ( v67[0] + 2 > *(uint32_t *)(v66[0] - 12) )
    {
      sub_1939D80((int)(uintptr_t)(v66), v67[0] + 66, 0);
      v32 = v67[0];
      v33 = v66[0];
      ++v67[0];
      if ( *(int *)(v66[0] - 4) < 0 )
        goto LABEL_57;
LABEL_56:
      sub_19397C0(v66);
      v33 = v66[0];
      goto LABEL_57;
    }
    ++v67[0];
    if ( *(int *)(v66[0] - 4) >= 0 )
      goto LABEL_56;
LABEL_57:
    *(uint8_t *)(v33 + v32) = 123;
    v34 = v67[0]++;
    v35 = v66[0];
    if ( *(int *)(v66[0] - 4) >= 0 )
    {
      sub_19397C0(v66);
      v35 = v66[0];
    }
    *(uint8_t *)(v35 + v34) = 123;
    v65 += 2;
LABEL_8:
    v5 = *v65;
    if ( *v65 == 0 )
      goto LABEL_38;
  }
  v68[0] = 0;
  v68[1] = 0;
  v69 = 20;
  v70 = 32;
  if ( v10 == 0 )
    goto LABEL_31;
  v11 = 1;
  v12 = 0;
  while ( 1 )
  {
    v10 = *v9;
    if ( (uint8_t)(*v9 - 48) > 9u )
      break;
    v13 = v11 * v12;
    ++v9;
    v11 *= 10;
    v12 = v13 + v10 - 48;
    if ( *v9 == 0 )
    {
      v14 = v12;
      v10 = 0;
      goto LABEL_16;
    }
  }
  v14 = v12;
  if ( v11 == 1 )
LABEL_31:
    v14 = v60++;
  if ( v10 == 58 )
  {
    v10 = v9[1];
    if ( v10 == 120 )
    {
      v69 = v69 & 1 | 0x20;
      v10 = v9[2];
      v65 = v9 + 3;
    }
    else
    {
      if ( v10 == 88 )
      {
        v69 = 33;
        v10 = v9[2];
        v22 = v9 + 3;
      }
      else
      {
        v22 = v9 + 2;
      }
      v65 = v22;
    }
  }
  else
  {
LABEL_16:
    v65 = v9 + 1;
  }
  if ( v10 == 125 )
  {
    if ( v14 == 1 )
    {
      jcore::parsing::FormatToString_string_jcore_parsing_Pla_57f315(v66, v67, v68, *a4);
    }
    else if ( v14 != 0 )
    {
      if ( v14 == 2 )
      {
        v25 = v67[0];
        v26 = v66[0];
        v27 = v67[0] + 64;
        v28 = *(uint32_t *)(v66[0] - 12);
        if ( *a5 != 0 )
        {
          if ( v27 > v28 )
          {
            sub_1939D80((int)(uintptr_t)(v66), v67[0] + 128, 0);
            v26 = v66[0];
            v25 = v67[0];
            v28 = *(uint32_t *)(v66[0] - 12);
          }
          v29 = 116;
          v30 = "true";
          if ( v28 <= v25 )
          {
            while ( 1 )
            {
LABEL_78:
              v41 = v28 + 1;
              if ( v28 + 1 > *(uint32_t *)(v26 - 8) || *(int *)(v26 - 4) > 0 )
              {
                v54 = v29;
                sub_1939B80(v66, v28 + 1);
                v26 = v66[0];
                v41 = v28 + 1;
                v29 = v54;
                v28 = *(uint32_t *)(v66[0] - 12);
              }
              *(uint8_t *)(v26 + v28) = v29;
              v42 = v66[0];
              if ( (uint32_t *)(v66[0] - 12) != dword_213B808 )
              {
                *(uint32_t *)(v66[0] - 4) = 0;
                *(uint32_t *)(v42 - 12) = v41;
                *(uint8_t *)(v42 + v41) = 0;
              }
              v29 = v30[1];
              ++v67[0];
              if ( v29 == 0 )
                break;
              v26 = v66[0];
              ++v30;
              v28 = *(uint32_t *)(v66[0] - 12);
            }
          }
          else
          {
            v62 = v28;
            v31 = v25;
            while ( 1 )
            {
              if ( *(int *)(v26 - 4) >= 0 )
              {
                v51 = v29;
                sub_19397C0(v66);
                v26 = v66[0];
                v29 = v51;
              }
              *(uint8_t *)(v26 + v31) = v29;
              v29 = v30[1];
              v31 = ++v67[0];
              if ( v29 == 0 )
                break;
              ++v30;
              v26 = v66[0];
              if ( v31 >= v62 )
              {
                v28 = *(uint32_t *)(v66[0] - 12);
                goto LABEL_78;
              }
            }
          }
        }
        else
        {
          if ( v27 > v28 )
          {
            sub_1939D80((int)(uintptr_t)(v66), v67[0] + 128, 0);
            v26 = v66[0];
            v25 = v67[0];
            v28 = *(uint32_t *)(v66[0] - 12);
          }
          v36 = 102;
          v37 = "false";
          if ( v28 <= v25 )
          {
            while ( 1 )
            {
LABEL_71:
              v39 = v28 + 1;
              if ( v28 + 1 > *(uint32_t *)(v26 - 8) || *(int *)(v26 - 4) > 0 )
              {
                v53 = v36;
                sub_1939B80(v66, v28 + 1);
                v26 = v66[0];
                v39 = v28 + 1;
                v36 = v53;
                v28 = *(uint32_t *)(v66[0] - 12);
              }
              *(uint8_t *)(v26 + v28) = v36;
              v40 = v66[0];
              if ( (uint32_t *)(v66[0] - 12) != dword_213B808 )
              {
                *(uint32_t *)(v66[0] - 4) = 0;
                *(uint32_t *)(v40 - 12) = v39;
                *(uint8_t *)(v40 + v39) = 0;
              }
              v36 = v37[1];
              ++v67[0];
              if ( v36 == 0 )
                break;
              v26 = v66[0];
              ++v37;
              v28 = *(uint32_t *)(v66[0] - 12);
            }
          }
          else
          {
            v63 = v28;
            v38 = v25;
            while ( 1 )
            {
              if ( *(int *)(v26 - 4) >= 0 )
              {
                v52 = v36;
                sub_19397C0(v66);
                v26 = v66[0];
                v36 = v52;
              }
              *(uint8_t *)(v26 + v38) = v36;
              v36 = v37[1];
              v38 = ++v67[0];
              if ( v36 == 0 )
                break;
              ++v37;
              v26 = v66[0];
              if ( v38 >= v63 )
              {
                v28 = *(uint32_t *)(v66[0] - 12);
                goto LABEL_71;
              }
            }
          }
        }
      }
      else
      {
        sub_1939D80((int)(uintptr_t)(v66), v67[0], 0);
      }
    }
    else
    {
      v15 = v67[0];
      v16 = v66[0];
      v17 = v67[0] + 64;
      v18 = *(uint32_t *)(v66[0] - 12);
      if ( *a3 != 0 )
      {
        if ( v17 > v18 )
        {
          sub_1939D80((int)(uintptr_t)(v66), v67[0] + 128, 0);
          v16 = v66[0];
          v15 = v67[0];
          v18 = *(uint32_t *)(v66[0] - 12);
        }
        v19 = 116;
        v20 = "true";
        if ( v18 <= v15 )
        {
          while ( 1 )
          {
LABEL_85:
            v43 = v18 + 1;
            if ( v18 + 1 > *(uint32_t *)(v16 - 8) || *(int *)(v16 - 4) > 0 )
            {
              v55 = v19;
              sub_1939B80(v66, v18 + 1);
              v16 = v66[0];
              v43 = v18 + 1;
              v19 = v55;
              v18 = *(uint32_t *)(v66[0] - 12);
            }
            *(uint8_t *)(v16 + v18) = v19;
            v44 = v66[0];
            if ( (uint32_t *)(v66[0] - 12) != dword_213B808 )
            {
              *(uint32_t *)(v66[0] - 4) = 0;
              *(uint32_t *)(v44 - 12) = v43;
              *(uint8_t *)(v44 + v43) = 0;
            }
            v19 = v20[1];
            ++v67[0];
            if ( v19 == 0 )
              break;
            v16 = v66[0];
            ++v20;
            v18 = *(uint32_t *)(v66[0] - 12);
          }
        }
        else
        {
          v61 = v18;
          v21 = v15;
          while ( 1 )
          {
            if ( *(int *)(v16 - 4) >= 0 )
            {
              v50 = v19;
              sub_19397C0(v66);
              v16 = v66[0];
              v19 = v50;
            }
            *(uint8_t *)(v16 + v21) = v19;
            v19 = v20[1];
            v21 = ++v67[0];
            if ( v19 == 0 )
              break;
            ++v20;
            v16 = v66[0];
            if ( v21 >= v61 )
            {
              v18 = *(uint32_t *)(v66[0] - 12);
              goto LABEL_85;
            }
          }
        }
      }
      else
      {
        if ( v17 > v18 )
        {
          sub_1939D80((int)(uintptr_t)(v66), v67[0] + 128, 0);
          v16 = v66[0];
          v15 = v67[0];
          v18 = *(uint32_t *)(v66[0] - 12);
        }
        v45 = 102;
        v46 = "false";
        if ( v18 <= v15 )
        {
          while ( 1 )
          {
LABEL_101:
            v48 = v18 + 1;
            if ( v18 + 1 > *(uint32_t *)(v16 - 8) || *(int *)(v16 - 4) > 0 )
            {
              v57 = v45;
              sub_1939B80(v66, v18 + 1);
              v16 = v66[0];
              v48 = v18 + 1;
              v45 = v57;
              v18 = *(uint32_t *)(v66[0] - 12);
            }
            *(uint8_t *)(v16 + v18) = v45;
            v49 = v66[0];
            if ( (uint32_t *)(v66[0] - 12) != dword_213B808 )
            {
              *(uint32_t *)(v66[0] - 4) = 0;
              *(uint32_t *)(v49 - 12) = v48;
              *(uint8_t *)(v49 + v48) = 0;
            }
            v45 = v46[1];
            ++v67[0];
            if ( v45 == 0 )
              break;
            v16 = v66[0];
            ++v46;
            v18 = *(uint32_t *)(v66[0] - 12);
          }
        }
        else
        {
          v64 = v18;
          v47 = v15;
          while ( 1 )
          {
            if ( *(int *)(v16 - 4) >= 0 )
            {
              v56 = v45;
              sub_19397C0(v66);
              v16 = v66[0];
              v45 = v56;
            }
            *(uint8_t *)(v16 + v47) = v45;
            v45 = v46[1];
            v47 = ++v67[0];
            if ( v45 == 0 )
              break;
            ++v46;
            v16 = v66[0];
            if ( v47 >= v64 )
            {
              v18 = *(uint32_t *)(v66[0] - 12);
              goto LABEL_101;
            }
          }
        }
      }
    }
    goto LABEL_8;
  }
  sub_1939D80((int)(uintptr_t)(v66), v67[0], 0);
LABEL_38:
  sub_1939D80((int)(uintptr_t)(v66), v67[0], 0);
  g4_std::string::construct_copy(a1, v66);
  v23 = (void *)(v66[0] - 12);
  if ( (uint32_t *)(v66[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v66[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v23);
  }
  return a1;
}


// ============================================================================
// Address:   0x124bf50 (size: 1181 bytes)
// Symbol:    sub_124BF50
// Demangled: sub_124BF50
// ============================================================================
int *sub_124BF50()
{
  int *result;
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  sub_1900D70(&unk_2116250);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2116250, &unk_20D1280);
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_2116254 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)(&off_20492E8);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_2116260 = (int)(uintptr_t)(&dword_20D3F60);
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)(&off_2049328);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_2116270 = (int)(uintptr_t)(&dword_20D3F78);
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)(&off_2049368);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_2116280 = (int)(uintptr_t)(&dword_20D3F88);
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_2116284 = (int)(uintptr_t)(g4_fnstatic_5010b9ba22);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&unk_2116288), "UNKNOWN", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_2116288, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&unk_211628C), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_211628C, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&unk_2116290), "HDIDFV", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_2116290, &unk_20D1280);
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))g4_dtor_thunk<boost::asio::detail::service_id<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>>,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
  }
  if ( g4_guard_34c009c630[0] == 0 )
  {
    g4_guard_34c009c630[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPParameter::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPParameter::Self>]");
  }
  if ( g4_guard_3d1c9324ee[0] == 0 )
  {
    g4_guard_3d1c9324ee[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPRequest::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPRequest::Self>]");
  }
  if ( g4_guard_50b8f34eb9[0] == 0 )
  {
    g4_guard_50b8f34eb9[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse::Self>]");
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]");
  }
  return result;
}


// ============================================================================
// Address:   0x124d825 (size: 111 bytes)
// Symbol:    sub_124D825
// Demangled: sub_124D825
// ============================================================================
void __noreturn sub_124D825(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&v4) + 1, a2, (int)(uintptr_t)(&v4));
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x124d8a0 (size: 1157 bytes)
// Symbol:    sub_124D8A0
// Demangled: sub_124D8A0
// ============================================================================
int *sub_124D8A0()
{
  int *result;
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  sub_1900D70(&unk_21162A0);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_21162A0, &unk_20D1280);
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_21162A4 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)(&off_20492E8);
    _cxa_guard_release((__guard *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_21162B0 = (int)(uintptr_t)(&dword_20D3F60);
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)(&off_2049328);
    _cxa_guard_release((__guard *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_21162C0 = (int)(uintptr_t)(&dword_20D3F78);
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)(&off_2049368);
    _cxa_guard_release((__guard *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_21162D0 = (int)(uintptr_t)(&dword_20D3F88);
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))boost::asio::error::detail::ssl_category::Destroy,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_21162D4 = (int)(uintptr_t)(g4_fnstatic_5010b9ba22);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_21162D8), "UNKNOWN", (int)(uintptr_t)(&v1));
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_21162D8, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_21162DC), "IMEI", (int)(uintptr_t)(&v1) + 1);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_21162DC, &unk_20D1280);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&unk_21162E0), "HDIDFV", (int)(uintptr_t)(&v1) + 2);
  __cxa_atexit((void (*)(void *))g4_std::string::Destroy, &unk_21162E0, &unk_20D1280);
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))boost::asio::ssl::detail::openssl_init_true_id_44ca02::Destroy,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))boost::asio::detail::service_id_asio_deadline_timer_serv_784b47::Destroy,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
  }
  if ( g4_guard_34c009c630[0] == 0 )
  {
    g4_guard_34c009c630[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPParameter::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPParameter::Self>]");
  }
  if ( g4_guard_3d1c9324ee[0] == 0 )
  {
    g4_guard_3d1c9324ee[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPRequest::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPRequest::Self>]");
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]");
  }
  return result;
}


// ============================================================================
// Address:   0x124ddb0 (size: 244 bytes)
// Symbol:    sub_124DDB0
// Demangled: sub_124DDB0
// ============================================================================
int sub_124DDB0(int *a1, uint8_t *a2)
{
  size_t n;
  uint8_t *v4;
  int v5;
  int v6;

  if ( a2 == nullptr )
    __assert2(
      "../../../../../lib/rapidjson/document.h",
      1018,
      "rapidjson::GenericValue<Encoding, Allocator>::Member* rapidjson::GenericValue<Encoding, Allocator>::FindMember(con"
      "st Ch*) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericValue<"
      "Encoding, Allocator>::Ch = char]",
      "name");
  if ( a1[3] != 3 )
    __assert2(
      "../../../../../lib/rapidjson/document.h",
      1019,
      "rapidjson::GenericValue<Encoding, Allocator>::Member* rapidjson::GenericValue<Encoding, Allocator>::FindMember(con"
      "st Ch*) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericValue<"
      "Encoding, Allocator>::Ch = char]",
      "IsObject ()");
  n = 0;
  if ( *a2 != 0 )
  {
    v4 = a2;
    do
      ++v4;
    while ( *v4 != 0 );
    n = v4 - a2;
  }
  v5 = *a1;
  v6 = *a1 + 32 * a1[1];
  if ( v5 == v6 )
    return 0;
  while ( *(uint32_t *)(v5 + 4) != n || memcmp(*(const void **)v5, a2, n) != 0 )
  {
    v5 += 32;
    if ( v5 == v6 )
      return 0;
  }
  return v5;
}


// ============================================================================
// Address:   0x124e160 (size: 599 bytes)
// Symbol:    sub_124E160
// Demangled: sub_124E160
// ============================================================================
char *sub_124E160(int a1)
{
  char *result;
  int v3;
  size_t n;
  char *src;
  unsigned int v6;
  unsigned int *v7;
  unsigned int v8;
  unsigned int v9;
  size_t v10;
  size_t v11;
  size_t v12;
  unsigned int v13;
  unsigned int v14;
  char *dest;
  char *desta;
  int v17;
  rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *v18;
  unsigned int v19;
  unsigned int v20;

  result = *(char **)(a1 + 12);
  v3 = (int)(uintptr_t)(result + 16);
  if ( (unsigned int)(uintptr_t)(result + 16) >= *(uint32_t *)(a1 + 16) )
  {
    n = *(uint32_t *)(a1 + 20);
    src = *(char **)(a1 + 8);
    v17 = result - src;
    v6 = result - src + 16;
    if ( v6 < 2 * n )
      v6 = 2 * n;
    v18 = *(rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> **)a1;
    if ( src != nullptr )
    {
      if ( n < v6 )
      {
        v7 = *(unsigned int **)v18;
        v13 = *(uint32_t *)(*(uint32_t *)v18 + 4);
        dest = (char *)(v13 + 12);
        if ( src == (char *)(*(uint32_t *)v18 + v13 + 12 - n) )
        {
          v20 = v13 + ((v6 - n + 3) & 0xFFFFFFFC);
          v19 = *v7;
          if ( v20 <= *v7 )
          {
            v7[1] = v20;
            if ( ((uint8_t)(uintptr_t)(src) & 3) != 0 )
              __assert2(
                "../../../../../lib/rapidjson/rapidjson.h",
                294,
                "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Realloc(void*, size_t, size_t) [with BaseAllocator "
                "= rapidjson::CrtAllocator, size_t = unsigned int]",
                "((uintptr_t) originalPtr & 3) == 0");
            goto LABEL_17;
          }
        }
        else
        {
          v19 = *v7;
        }
        v9 = (v6 + 3) & 0xFFFFFFFC;
        if ( v19 < v9 + v13 )
        {
          v8 = *((uint32_t *)v18 + 1);
          if ( v9 >= v8 )
            v8 = (v6 + 3) & 0xFFFFFFFC;
          v10 = *(uint32_t *)(a1 + 20);
          v14 = v8;
          v7 = (unsigned int *)malloc(v8 + 12);
          v7[1] = 0;
          *v7 = v14;
          v7[2] = *(uint32_t *)v18;
          *(uint32_t *)v18 = (uint32_t)(uintptr_t)(v7);
          v13 = v7[1];
          dest = (char *)(v13 + 12);
          n = v10;
        }
        desta = &dest[(uint32_t)(uintptr_t)(v7)];
        if ( ((uint8_t)(uintptr_t)(desta) & 3) != 0 )
        {
          v11 = n;
          __assert2(
            "../../../../../lib/rapidjson/rapidjson.h",
            267,
            "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Malloc(size_t) [with BaseAllocator = rapidjson::CrtAllo"
            "cator, size_t = unsigned int]",
            "((uintptr_t) buffer & 3) == 0");
          n = v11;
          v7 = *(unsigned int **)v18;
          v13 = *(uint32_t *)(*(uint32_t *)v18 + 4);
        }
        v7[1] = v13 + v9;
        if ( desta == nullptr )
        {
          v12 = n;
          __assert2(
            "../../../../../lib/rapidjson/rapidjson.h",
            301,
            "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Realloc(void*, size_t, size_t) [with BaseAllocator = ra"
            "pidjson::CrtAllocator, size_t = unsigned int]",
            "newBuffer != 0");
          n = v12;
        }
        src = (char *)memcpy(desta, src, n);
      }
    }
    else
    {
      src = (char *)(void *)(uintptr_t)rapidjson_decompiled::MemoryPoolAllocator_Malloc(
                      *(rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> **)a1,
                      v6);
    }
LABEL_17:
    *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(src);
    result = &src[v17];
    *(uint32_t *)(a1 + 20) = v6;
    *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&src[v6]);
    v3 = (int)(uintptr_t)(&src[v17 + 16]);
  }
  *(uint32_t *)(a1 + 12) = v3;
  return result;
}


// ============================================================================
// Address:   0x124e3c0 (size: 332 bytes)
// Symbol:    sub_124E3C0
// Demangled: sub_124E3C0
// ============================================================================
int sub_124E3C0(
        int a1,
        char **a2,
        rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a3)
{
  char *i;
  char v5;
  char v6;
  const char *v7;
  char *j;
  char v9;
  struct __jmp_buf_tag *env;

  *(uint32_t *)(a1 + 64) = 0;
  *(uint32_t *)(a1 + 68) = 0;
  env = (struct __jmp_buf_tag *)(a1 + 24);
  if ( setjmp(*g4r_jmpbuf(reinterpret_cast<const void *>((a1 + 24)))) != 0 )
  {
    *(uint32_t *)(a1 + 12) = *(uint32_t *)(a1 + 8);
    return 0;
  }
  for ( i = *a2; ; ++i )
  {
    v5 = *i;
    if ( *i != 32 && v5 != 10 && v5 != 13 && v5 != 9 )
      break;
  }
  *a2 = i;
  v6 = *i;
  if ( *i == 0 )
  {
    v7 = "Text only contains white space(s)";
LABEL_12:
    *(uint32_t *)(a1 + 64) = (uint32_t)(uintptr_t)(v7);
    *(uint32_t *)(a1 + 68) = *a2 - a2[1];
    longjmp(env, 1);
  }
  if ( v6 == 91 )
  {
    rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::ParseArray<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>(
      a1,
      (int)(uintptr_t)(a2),
      a3);
  }
  else
  {
    if ( v6 != 123 )
    {
      v7 = "Expect either an object or array at root";
      goto LABEL_12;
    }
    rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::ParseObject<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>(
      a1,
      (int)(uintptr_t)(a2),
      a3);
  }
  for ( j = *a2; ; ++j )
  {
    v9 = *j;
    if ( *j != 32 && v9 != 10 && v9 != 13 && v9 != 9 )
      break;
  }
  *a2 = j;
  if ( *j != 0 )
  {
    v7 = "Nothing should follow the root object or array.";
    goto LABEL_12;
  }
  return 1;
}


// ============================================================================
// Address:   0x12503a0 (size: 9 bytes)
// Symbol:    _ZN9rapidjson12GenericValueINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_12CrtAllocatorEEEED2Ev
// Demangled: rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::~GenericValue()
// ============================================================================
// Alternative name is '_ZN9rapidjson12GenericValueINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_12CrtAllocatorEEEED1Ev'
void rapidjson_decompiled::GenericValue_Destroy()
{
  ;
}


// ============================================================================
// Address:   0x1250932 (size: 89 bytes)
// Symbol:    sub_1250932
// Demangled: sub_1250932
// ============================================================================
void  sub_1250932()
{
  typedef int _g4_t_v0;
  typedef int (**_g4_t_v1)(std::exception *);
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (3u + sizeof(_g4_t_v0)) > _g4_s0 ? (3u + sizeof(_g4_t_v0)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v1)) > _g4_s1 ? (8u + sizeof(_g4_t_v1)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v0 &v0 = *reinterpret_cast<_g4_t_v0 *>(_g4_sf + 3u);
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 8u);

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v0) + 1, "call to empty boost::function", (int)(uintptr_t)(&v0));
  sub_19042E0(&v1, (char *)&v0 + 1);
  g4_std::string::Destroy((char *)&v0 + 1);
  v1 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495A8));
  std::terminate();
}


// ============================================================================
// Address:   0x125098b (size: 111 bytes)
// Symbol:    sub_125098B
// Demangled: sub_125098B
// ============================================================================
void  sub_125098B(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4) + 1, a2, (int)(uintptr_t)(&v4));
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x1250af0 (size: 965 bytes)
// Symbol:    _ZN5jcore6FormatISsA41_cSsEET_RKT0_RKT1_
// Demangled: std::string jcore::Format_std_string_char_41_std_s_682a73(char [41] const&,std::string const&)
// ============================================================================
uint32_t *jcore::Format_std_string_char_41_std_s_682a73(uint32_t *a1, char *a2, uint32_t *a3)
{
  size_t v3;
  char v4;
  int v5;
  size_t v6;
  char *v7;
  char v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  uint32_t *v14;
  int v15;
  size_t v16;
  char v17;
  void *v18;
  int v20;
  int v21;
  union { char v22; char v23; uint32_t *v24; };
  size_t v25;
  int v26;
  size_t v27;
  union { int v28; size_t v29; };
  union { char *v30; size_t v31; };
  alignas(16) int v32[7];

  if ( *a2 == 0 )
  {
    *a1 = (uint32_t)(uintptr_t)(&dword_213B814);
    return a1;
  }
  v3 = 0;
  v32[0] = (int)(uintptr_t)(&dword_213B814);
  sub_1939D80((int)(uintptr_t)(v32), 0x80u, 0);
  v4 = *a2;
  v30 = a2;
  v26 = 0;
  while ( 1 )
  {
    v7 = v30 + 1;
    if ( v4 != 123 )
    {
      v5 = v32[0];
      v6 = v3 + 1;
      if ( v3 + 1 > *(uint32_t *)(v32[0] - 12) )
      {
        v22 = v4;
        sub_1939D80((int)(uintptr_t)(v32), v3 + 65, 0);
        v5 = v32[0];
        v6 = v3 + 1;
        v4 = v22;
      }
      if ( *(int *)(v5 - 4) >= 0 )
      {
        v25 = v6;
        v23 = v4;
        sub_19397C0(v32);
        v5 = v32[0];
        v6 = v25;
        v4 = v23;
      }
      *(uint8_t *)(v5 + v3) = v4;
      ++v30;
      v3 = v6;
      goto LABEL_8;
    }
    v8 = v30[1];
    if ( v8 == 123 )
    {
      v20 = v32[0];
      if ( v3 + 2 > *(uint32_t *)(v32[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v32), v3 + 66, 0);
        v20 = v32[0];
        v29 = v3 + 1;
        if ( *(int *)(v32[0] - 4) < 0 )
          goto LABEL_40;
      }
      else
      {
        v29 = v3 + 1;
        if ( *(int *)(v32[0] - 4) < 0 )
        {
LABEL_40:
          *(uint8_t *)(v20 + v3) = 123;
          v21 = v32[0];
          if ( *(int *)(v32[0] - 4) >= 0 )
          {
            sub_19397C0(v32);
            v21 = v32[0];
          }
          v30 += 2;
          v3 += 2;
          *(uint8_t *)(v21 + v29) = 123;
          goto LABEL_8;
        }
      }
      sub_19397C0(v32);
      v20 = v32[0];
      goto LABEL_40;
    }
    if ( v8 == 0 )
      goto LABEL_30;
    v31 = v3;
    v9 = 1;
    v10 = 0;
    while ( 1 )
    {
      v8 = *v7;
      if ( (uint8_t)(*v7 - 48) > 9u )
        break;
      v11 = v9 * v10;
      ++v7;
      v9 *= 10;
      v10 = v11 + v8 - 48;
      if ( *v7 == 0 )
      {
        v12 = v10;
        v8 = 0;
        v3 = v31;
        goto LABEL_16;
      }
    }
    v12 = v10;
    v3 = v31;
    if ( v9 == 1 )
LABEL_30:
      v12 = v26++;
    if ( v8 == 58 )
    {
      v8 = v7[1];
      if ( v8 == 120 || v8 == 88 )
      {
        v8 = v7[2];
        v30 = v7 + 3;
      }
      else
      {
        v30 = v7 + 2;
      }
    }
    else
    {
LABEL_16:
      v30 = v7 + 1;
    }
    if ( v8 != 125 )
      break;
    if ( v12 != 0 )
    {
      sub_1939D80((int)(uintptr_t)(v32), v3, 0);
LABEL_8:
      v4 = *v30;
      if ( *v30 == 0 )
        goto LABEL_27;
    }
    else
    {
      v28 = *(uint32_t *)(*a3 - 12);
      if ( v3 + v28 > *(uint32_t *)(v32[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v32), v3 + v28 + 64, 0);
        v28 = *(uint32_t *)(*a3 - 12);
      }
      if ( v28 == 0 )
        goto LABEL_8;
      v13 = 0;
      v27 = v3;
      v14 = a3;
      do
      {
        v15 = v32[0];
        v16 = v13 + v27;
        if ( *(int *)(v32[0] - 4) >= 0 )
        {
          v24 = v14;
          sub_19397C0(v32);
          v15 = v32[0];
          v14 = v24;
        }
        v17 = *(uint8_t *)(*v14 + v13++);
        *(uint8_t *)(v15 + v16) = v17;
      }
      while ( v13 != v28 );
      v3 = v13 + v27;
      v4 = *v30;
      if ( *v30 == 0 )
        goto LABEL_27;
    }
  }
  sub_1939D80((int)(uintptr_t)(v32), v3, 0);
LABEL_27:
  sub_1939D80((int)(uintptr_t)(v32), v3, 0);
  g4_std::string::construct_copy(a1, v32);
  v18 = (void *)(v32[0] - 12);
  if ( (uint32_t *)(v32[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v32[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v18);
  }
  return a1;
}


// ============================================================================
// Address:   0x1250ec0 (size: 184 bytes)
// Symbol:    _ZN9rapidjson19MemoryPoolAllocatorINS_12CrtAllocatorEE6MallocEj
// Demangled: rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>::Malloc(unsigned int)
// ============================================================================
int rapidjson_decompiled::MemoryPoolAllocator_Malloc(
        rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *self,
        unsigned int a2)
{
  uint32_t *v2;
  unsigned int v3;
  int v4;
  unsigned int v5;
  int v6;

  v2 = *(uint32_t **)self;
  v3 = (a2 + 3) & 0xFFFFFFFC;
  v4 = *(uint32_t *)(*(uint32_t *)self + 4);
  if ( v3 + v4 > **(uint32_t **)self )
  {
    v5 = *((uint32_t *)self + 1);
    if ( v3 >= v5 )
      v5 = (a2 + 3) & 0xFFFFFFFC;
    v2 = (uint32_t *)(malloc(v5 + 12));
    *v2 = v5;
    v2[1] = 0;
    v2[2] = *(uint32_t *)self;
    *(uint32_t *)self = (uint32_t)(uintptr_t)(v2);
    v4 = v2[1];
  }
  v6 = (int)(uintptr_t)(v2) + v4 + 12;
  if ( (v6 & 3) != 0 )
  {
    __assert2(
      "../../../../../lib/rapidjson/rapidjson.h",
      267,
      "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Malloc(size_t) [with BaseAllocator = rapidjson::CrtAllocator,"
      " size_t = unsigned int]",
      "((uintptr_t) buffer & 3) == 0");
    v2 = *(uint32_t **)self;
    v4 = *(uint32_t *)(*(uint32_t *)self + 4);
  }
  v2[1] = v4 + v3;
  return v6;
}


// ============================================================================
// Address:   0x1250f80 (size: 413 bytes)
// Symbol:    _ZN9rapidjson15GenericDocumentINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_12CrtAllocatorEEEE9EndObjectEj
// Demangled: rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::EndObject(unsigned int)
// ============================================================================
void *rapidjson_decompiled::GenericDocument_EndObject(
        rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *self,
        unsigned int a2)
{
  rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *v2;
  int v3;
  int v4;
  char *src;
  uint32_t *v6;
  char *v7;
  uint32_t *v8;
  int v9;
  unsigned int v10;
  int v11;
  void *result;
  rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *v13;
  unsigned int v14;
  int v15;
  unsigned int n;

  v2 = self;
  n = 32 * a2;
  v3 = *((uint32_t *)self + 7);
  v4 = *((uint32_t *)self + 6);
  if ( v3 - v4 < 32 * a2 )
  {
    __assert2(
      "../../../../../lib/rapidjson/internal/stack.h",
      83,
      "T* rapidjson::internal::Stack<Allocator>::Pop(size_t) [with T = rapidjson::GenericValue<rapidjson::UTF8<> >::Membe"
      "r, Allocator = rapidjson::MemoryPoolAllocator<>, size_t = unsigned int]",
      "GetSize () >= count * sizeof (T)");
    v2 = self;
    v3 = *((uint32_t *)self + 7);
    v4 = *((uint32_t *)self + 6);
  }
  src = (char *)(v3 - n);
  v6 = *((uint32_t **)v2 + 4);
  *((uint32_t *)v2 + 7) = (uint32_t)(uintptr_t)(src);
  v7 = src;
  if ( (unsigned int)(uintptr_t)(&src[-v4]) <= 0xF )
  {
    v13 = v2;
    __assert2(
      "../../../../../lib/rapidjson/internal/stack.h",
      91,
      "T* rapidjson::internal::Stack<Allocator>::Top() [with T = rapidjson::GenericValue<rapidjson::UTF8<> >, Allocator ="
      " rapidjson::MemoryPoolAllocator<>]",
      "GetSize () >= sizeof (T)");
    v7 = *((char **)v13 + 7);
  }
  *((uint32_t *)v7 - 1) = 3;
  v8 = (uint32_t *)*v6;
  v9 = *(uint32_t *)(*v6 + 4);
  if ( v9 + n > *(uint32_t *)*v6 )
  {
    v10 = v6[1];
    if ( n >= v10 )
      v10 = 32 * a2;
    v14 = v10;
    v8 = (uint32_t *)(malloc(v10 + 12));
    v8[1] = 0;
    *v8 = v14;
    v8[2] = *v6;
    *v6 = (uint32_t)(uintptr_t)(v8);
    v9 = v8[1];
  }
  v11 = (int)(uintptr_t)(v8) + v9 + 12;
  if ( (v11 & 3) != 0 )
  {
    v15 = (int)(uintptr_t)(v8) + v9 + 12;
    __assert2(
      "../../../../../lib/rapidjson/rapidjson.h",
      267,
      "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Malloc(size_t) [with BaseAllocator = rapidjson::CrtAllocator,"
      " size_t = unsigned int]",
      "((uintptr_t) buffer & 3) == 0");
    v8 = (uint32_t *)*v6;
    v11 = v15;
    v9 = *(uint32_t *)(*v6 + 4);
  }
  v8[1] = n + v9;
  *((uint32_t *)v7 - 4) = v11;
  result = memcpy((void *)v11, src, n);
  *((uint32_t *)v7 - 2) = a2;
  *((uint32_t *)v7 - 3) = a2;
  return result;
}


// ============================================================================
// Address:   0x1251120 (size: 4508 bytes)
// Symbol:    _ZN9rapidjson13GenericReaderINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_12CrtAllocatorEEEE11ParseStringILj0ENS_19GenericStringStreamIS2_EENS_15GenericDocumentIS2_S5_EEEEvRT0_RT1_
// Demangled: void rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::ParseString<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>(rapidjson::GenericStringStream<rapidjson::UTF8<char>> &,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> &)
// ============================================================================
int rapidjson_decompiled::GenericReader_ParseString_0(
        unsigned int ***a1,
        uint8_t **a2,
        int a3)
{
  uint8_t *v3;
  uint8_t *v4;
  uint8_t *v5;
  int v6;
  int v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int *v10;
  unsigned int v11;
  uint8_t v12;
  char v13;
  uint8_t v14;
  int v15;
  uint8_t v16;
  int v17;
  int v18;
  uint8_t v19;
  int v20;
  int v21;
  uint8_t v22;
  int v23;
  unsigned int v24;
  unsigned int v25;
  uint8_t *v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  unsigned int v35;
  char *v36;
  char *v37;
  size_t v38;
  char *v39;
  int v40;
  unsigned int v41;
  unsigned int v42;
  unsigned int *v43;
  unsigned int v44;
  uint8_t *v45;
  int v46;
  unsigned int **v47;
  unsigned int v48;
  unsigned int *v49;
  unsigned int v50;
  unsigned int *v51;
  unsigned int *v52;
  unsigned int v53;
  unsigned int v54;
  unsigned int **v55;
  int v56;
  unsigned int **v57;
  unsigned int v58;
  unsigned int v59;
  unsigned int *v60;
  unsigned int v61;
  unsigned int v62;
  unsigned int *v63;
  char *v64;
  size_t v65;
  unsigned int **v66;
  int result;
  int *v68;
  uint32_t *v69;
  uint32_t *v70;
  int v71;
  unsigned int v72;
  unsigned int v73;
  unsigned int *v74;
  unsigned int v75;
  unsigned int v76;
  unsigned int *v77;
  unsigned int v78;
  unsigned int *v79;
  size_t v80;
  const char *v81;
  typedef unsigned int _g4_t_v82;
  typedef unsigned int **_g4_t_v83;
  typedef int _g4_t_v84;
  typedef unsigned int **_g4_t_v85;
  typedef int _g4_t_v86;
  typedef char _g4_t_v87;
  typedef char _g4_t_v88;
  typedef char _g4_t_v89;
  typedef int _g4_t_v90;
  typedef int _g4_t_v91;
  typedef unsigned int _g4_t_v92;
  typedef int _g4_t_v93;
  typedef unsigned int **_g4_t_v94;
  typedef int _g4_t_v95;
  typedef char _g4_t_v96;
  typedef unsigned int _g4_t_v97;
  typedef int _g4_t_v98;
  typedef int _g4_t_v99;
  typedef unsigned int _g4_t_v100;
  typedef unsigned int **_g4_t_v101;
  typedef char _g4_t_v102;
  typedef char _g4_t_v103;
  typedef char _g4_t_v104;
  typedef unsigned int **_g4_t_v105;
  typedef unsigned int **_g4_t_v106;
  typedef unsigned int _g4_t_v107;
  typedef uint32_t *_g4_t_v108;
  typedef uint32_t *_g4_t_v109;
  typedef uint32_t *_g4_t_v110;
  typedef unsigned int _g4_t_v111;
  typedef unsigned int _g4_t_v112;
  typedef uint8_t *_g4_t_v113;
  typedef unsigned int _g4_t_v114;
  typedef unsigned int _g4_t_v115;
  typedef unsigned int _g4_t_v116;
  typedef unsigned int _g4_t_v117;
  typedef int _g4_t_v118;
  typedef unsigned int **_g4_t_v119;
  typedef unsigned int **_g4_t_v120;
  typedef unsigned int **_g4_t_v121;
  typedef unsigned int _g4_t_v122;
  typedef int _g4_t_v123;
  typedef uint8_t *_g4_t_v124;
  typedef char *_g4_t_v125;
  typedef unsigned int _g4_t_v126;
  typedef unsigned int **_g4_t_v127;
  typedef size_t _g4_t_v128;
  typedef unsigned int _g4_t_v129;
  typedef char *_g4_t_v130;
  typedef unsigned int _g4_t_v131;
  typedef char *_g4_t_v132;
  typedef unsigned int _g4_t_v133;
  typedef int _g4_t_v134;
  typedef uint8_t *_g4_t_v135;
  typedef unsigned int _g4_t_v136;
  typedef unsigned int _g4_t_v137;
  typedef unsigned int _g4_t_v138;
  typedef unsigned int _g4_t_v139;
  typedef uint8_t *_g4_t_v140;
  typedef size_t _g4_t_v141;
  typedef uint8_t _g4_t_v142;
  typedef uint8_t _g4_t_v143;
  typedef size_t _g4_t_v144;
  typedef size_t _g4_t_v145;
  typedef unsigned int _g4_t_v146;
  typedef int _g4_t_v147;
  typedef int _g4_t_v148;
  typedef unsigned int _g4_t_v149;
  typedef unsigned int _g4_t_v150;
  typedef unsigned int **_g4_t_v151;
  typedef uint8_t _g4_t_v152;
  typedef uint8_t _g4_t_v153;
  typedef unsigned int **_g4_t_v154;
  typedef unsigned int **_g4_t_v155;
  typedef size_t _g4_t_v156;
  typedef unsigned int **_g4_t_v157;
  typedef uint8_t _g4_t_v158;
  typedef uint8_t *_g4_t_v159;
  typedef unsigned int *_g4_t_v160;
  typedef unsigned int _g4_t_v161;
  typedef unsigned int _g4_t_v162;
  typedef unsigned int _g4_t_v163;
  typedef unsigned int *_g4_t_v164;
  typedef unsigned int _g4_t_v165;
  typedef char _g4_t_src;
  typedef char _g4_t_v167;
  typedef char _g4_t_v168;
  typedef char _g4_t_v169;
  typedef int _g4_t_v170;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_v82)) > _g4_s0 ? (8u + sizeof(_g4_t_v82)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v83)) > _g4_s1 ? (12u + sizeof(_g4_t_v83)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v84)) > _g4_s2 ? (12u + sizeof(_g4_t_v84)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v85)) > _g4_s3 ? (12u + sizeof(_g4_t_v85)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v86)) > _g4_s4 ? (12u + sizeof(_g4_t_v86)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v87)) > _g4_s5 ? (12u + sizeof(_g4_t_v87)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v88)) > _g4_s6 ? (12u + sizeof(_g4_t_v88)) : _g4_s6,
    _g4_s8 = (12u + sizeof(_g4_t_v89)) > _g4_s7 ? (12u + sizeof(_g4_t_v89)) : _g4_s7,
    _g4_s9 = (12u + sizeof(_g4_t_v90)) > _g4_s8 ? (12u + sizeof(_g4_t_v90)) : _g4_s8,
    _g4_s10 = (12u + sizeof(_g4_t_v91)) > _g4_s9 ? (12u + sizeof(_g4_t_v91)) : _g4_s9,
    _g4_s11 = (12u + sizeof(_g4_t_v92)) > _g4_s10 ? (12u + sizeof(_g4_t_v92)) : _g4_s10,
    _g4_s12 = (12u + sizeof(_g4_t_v93)) > _g4_s11 ? (12u + sizeof(_g4_t_v93)) : _g4_s11,
    _g4_s13 = (12u + sizeof(_g4_t_v94)) > _g4_s12 ? (12u + sizeof(_g4_t_v94)) : _g4_s12,
    _g4_s14 = (12u + sizeof(_g4_t_v95)) > _g4_s13 ? (12u + sizeof(_g4_t_v95)) : _g4_s13,
    _g4_s15 = (12u + sizeof(_g4_t_v96)) > _g4_s14 ? (12u + sizeof(_g4_t_v96)) : _g4_s14,
    _g4_s16 = (12u + sizeof(_g4_t_v97)) > _g4_s15 ? (12u + sizeof(_g4_t_v97)) : _g4_s15,
    _g4_s17 = (12u + sizeof(_g4_t_v98)) > _g4_s16 ? (12u + sizeof(_g4_t_v98)) : _g4_s16,
    _g4_s18 = (12u + sizeof(_g4_t_v99)) > _g4_s17 ? (12u + sizeof(_g4_t_v99)) : _g4_s17,
    _g4_s19 = (12u + sizeof(_g4_t_v100)) > _g4_s18 ? (12u + sizeof(_g4_t_v100)) : _g4_s18,
    _g4_s20 = (12u + sizeof(_g4_t_v101)) > _g4_s19 ? (12u + sizeof(_g4_t_v101)) : _g4_s19,
    _g4_s21 = (12u + sizeof(_g4_t_v102)) > _g4_s20 ? (12u + sizeof(_g4_t_v102)) : _g4_s20,
    _g4_s22 = (12u + sizeof(_g4_t_v103)) > _g4_s21 ? (12u + sizeof(_g4_t_v103)) : _g4_s21,
    _g4_s23 = (12u + sizeof(_g4_t_v104)) > _g4_s22 ? (12u + sizeof(_g4_t_v104)) : _g4_s22,
    _g4_s24 = (12u + sizeof(_g4_t_v105)) > _g4_s23 ? (12u + sizeof(_g4_t_v105)) : _g4_s23,
    _g4_s25 = (12u + sizeof(_g4_t_v106)) > _g4_s24 ? (12u + sizeof(_g4_t_v106)) : _g4_s24,
    _g4_s26 = (16u + sizeof(_g4_t_v107)) > _g4_s25 ? (16u + sizeof(_g4_t_v107)) : _g4_s25,
    _g4_s27 = (16u + sizeof(_g4_t_v108)) > _g4_s26 ? (16u + sizeof(_g4_t_v108)) : _g4_s26,
    _g4_s28 = (16u + sizeof(_g4_t_v109)) > _g4_s27 ? (16u + sizeof(_g4_t_v109)) : _g4_s27,
    _g4_s29 = (16u + sizeof(_g4_t_v110)) > _g4_s28 ? (16u + sizeof(_g4_t_v110)) : _g4_s28,
    _g4_s30 = (16u + sizeof(_g4_t_v111)) > _g4_s29 ? (16u + sizeof(_g4_t_v111)) : _g4_s29,
    _g4_s31 = (16u + sizeof(_g4_t_v112)) > _g4_s30 ? (16u + sizeof(_g4_t_v112)) : _g4_s30,
    _g4_s32 = (32u + sizeof(_g4_t_v113)) > _g4_s31 ? (32u + sizeof(_g4_t_v113)) : _g4_s31,
    _g4_s33 = (36u + sizeof(_g4_t_v114)) > _g4_s32 ? (36u + sizeof(_g4_t_v114)) : _g4_s32,
    _g4_s34 = (36u + sizeof(_g4_t_v115)) > _g4_s33 ? (36u + sizeof(_g4_t_v115)) : _g4_s33,
    _g4_s35 = (40u + sizeof(_g4_t_v116)) > _g4_s34 ? (40u + sizeof(_g4_t_v116)) : _g4_s34,
    _g4_s36 = (40u + sizeof(_g4_t_v117)) > _g4_s35 ? (40u + sizeof(_g4_t_v117)) : _g4_s35,
    _g4_s37 = (40u + sizeof(_g4_t_v118)) > _g4_s36 ? (40u + sizeof(_g4_t_v118)) : _g4_s36,
    _g4_s38 = (44u + sizeof(_g4_t_v119)) > _g4_s37 ? (44u + sizeof(_g4_t_v119)) : _g4_s37,
    _g4_s39 = (44u + sizeof(_g4_t_v120)) > _g4_s38 ? (44u + sizeof(_g4_t_v120)) : _g4_s38,
    _g4_s40 = (44u + sizeof(_g4_t_v121)) > _g4_s39 ? (44u + sizeof(_g4_t_v121)) : _g4_s39,
    _g4_s41 = (44u + sizeof(_g4_t_v122)) > _g4_s40 ? (44u + sizeof(_g4_t_v122)) : _g4_s40,
    _g4_s42 = (44u + sizeof(_g4_t_v123)) > _g4_s41 ? (44u + sizeof(_g4_t_v123)) : _g4_s41,
    _g4_s43 = (48u + sizeof(_g4_t_v124)) > _g4_s42 ? (48u + sizeof(_g4_t_v124)) : _g4_s42,
    _g4_s44 = (48u + sizeof(_g4_t_v125)) > _g4_s43 ? (48u + sizeof(_g4_t_v125)) : _g4_s43,
    _g4_s45 = (48u + sizeof(_g4_t_v126)) > _g4_s44 ? (48u + sizeof(_g4_t_v126)) : _g4_s44,
    _g4_s46 = (48u + sizeof(_g4_t_v127)) > _g4_s45 ? (48u + sizeof(_g4_t_v127)) : _g4_s45,
    _g4_s47 = (52u + sizeof(_g4_t_v128)) > _g4_s46 ? (52u + sizeof(_g4_t_v128)) : _g4_s46,
    _g4_s48 = (56u + sizeof(_g4_t_v129)) > _g4_s47 ? (56u + sizeof(_g4_t_v129)) : _g4_s47,
    _g4_s49 = (56u + sizeof(_g4_t_v130)) > _g4_s48 ? (56u + sizeof(_g4_t_v130)) : _g4_s48,
    _g4_s50 = (56u + sizeof(_g4_t_v131)) > _g4_s49 ? (56u + sizeof(_g4_t_v131)) : _g4_s49,
    _g4_s51 = (56u + sizeof(_g4_t_v132)) > _g4_s50 ? (56u + sizeof(_g4_t_v132)) : _g4_s50,
    _g4_s52 = (56u + sizeof(_g4_t_v133)) > _g4_s51 ? (56u + sizeof(_g4_t_v133)) : _g4_s51,
    _g4_s53 = (56u + sizeof(_g4_t_v134)) > _g4_s52 ? (56u + sizeof(_g4_t_v134)) : _g4_s52,
    _g4_s54 = (56u + sizeof(_g4_t_v135)) > _g4_s53 ? (56u + sizeof(_g4_t_v135)) : _g4_s53,
    _g4_s55 = (60u + sizeof(_g4_t_v136)) > _g4_s54 ? (60u + sizeof(_g4_t_v136)) : _g4_s54,
    _g4_s56 = (60u + sizeof(_g4_t_v137)) > _g4_s55 ? (60u + sizeof(_g4_t_v137)) : _g4_s55,
    _g4_s57 = (60u + sizeof(_g4_t_v138)) > _g4_s56 ? (60u + sizeof(_g4_t_v138)) : _g4_s56,
    _g4_s58 = (60u + sizeof(_g4_t_v139)) > _g4_s57 ? (60u + sizeof(_g4_t_v139)) : _g4_s57,
    _g4_s59 = (60u + sizeof(_g4_t_v140)) > _g4_s58 ? (60u + sizeof(_g4_t_v140)) : _g4_s58,
    _g4_s60 = (64u + sizeof(_g4_t_v141)) > _g4_s59 ? (64u + sizeof(_g4_t_v141)) : _g4_s59,
    _g4_s61 = (64u + sizeof(_g4_t_v142)) > _g4_s60 ? (64u + sizeof(_g4_t_v142)) : _g4_s60,
    _g4_s62 = (64u + sizeof(_g4_t_v143)) > _g4_s61 ? (64u + sizeof(_g4_t_v143)) : _g4_s61,
    _g4_s63 = (64u + sizeof(_g4_t_v144)) > _g4_s62 ? (64u + sizeof(_g4_t_v144)) : _g4_s62,
    _g4_s64 = (64u + sizeof(_g4_t_v145)) > _g4_s63 ? (64u + sizeof(_g4_t_v145)) : _g4_s63,
    _g4_s65 = (64u + sizeof(_g4_t_v146)) > _g4_s64 ? (64u + sizeof(_g4_t_v146)) : _g4_s64,
    _g4_s66 = (64u + sizeof(_g4_t_v147)) > _g4_s65 ? (64u + sizeof(_g4_t_v147)) : _g4_s65,
    _g4_s67 = (64u + sizeof(_g4_t_v148)) > _g4_s66 ? (64u + sizeof(_g4_t_v148)) : _g4_s66,
    _g4_s68 = (64u + sizeof(_g4_t_v149)) > _g4_s67 ? (64u + sizeof(_g4_t_v149)) : _g4_s67,
    _g4_s69 = (64u + sizeof(_g4_t_v150)) > _g4_s68 ? (64u + sizeof(_g4_t_v150)) : _g4_s68,
    _g4_s70 = (68u + sizeof(_g4_t_v151)) > _g4_s69 ? (68u + sizeof(_g4_t_v151)) : _g4_s69,
    _g4_s71 = (68u + sizeof(_g4_t_v152)) > _g4_s70 ? (68u + sizeof(_g4_t_v152)) : _g4_s70,
    _g4_s72 = (68u + sizeof(_g4_t_v153)) > _g4_s71 ? (68u + sizeof(_g4_t_v153)) : _g4_s71,
    _g4_s73 = (68u + sizeof(_g4_t_v154)) > _g4_s72 ? (68u + sizeof(_g4_t_v154)) : _g4_s72,
    _g4_s74 = (68u + sizeof(_g4_t_v155)) > _g4_s73 ? (68u + sizeof(_g4_t_v155)) : _g4_s73,
    _g4_s75 = (68u + sizeof(_g4_t_v156)) > _g4_s74 ? (68u + sizeof(_g4_t_v156)) : _g4_s74,
    _g4_s76 = (68u + sizeof(_g4_t_v157)) > _g4_s75 ? (68u + sizeof(_g4_t_v157)) : _g4_s75,
    _g4_s77 = (72u + sizeof(_g4_t_v158)) > _g4_s76 ? (72u + sizeof(_g4_t_v158)) : _g4_s76,
    _g4_s78 = (72u + sizeof(_g4_t_v159)) > _g4_s77 ? (72u + sizeof(_g4_t_v159)) : _g4_s77,
    _g4_s79 = (72u + sizeof(_g4_t_v160)) > _g4_s78 ? (72u + sizeof(_g4_t_v160)) : _g4_s78,
    _g4_s80 = (72u + sizeof(_g4_t_v161)) > _g4_s79 ? (72u + sizeof(_g4_t_v161)) : _g4_s79,
    _g4_s81 = (72u + sizeof(_g4_t_v162)) > _g4_s80 ? (72u + sizeof(_g4_t_v162)) : _g4_s80,
    _g4_s82 = (72u + sizeof(_g4_t_v163)) > _g4_s81 ? (72u + sizeof(_g4_t_v163)) : _g4_s81,
    _g4_s83 = (72u + sizeof(_g4_t_v164)) > _g4_s82 ? (72u + sizeof(_g4_t_v164)) : _g4_s82,
    _g4_s84 = (76u + sizeof(_g4_t_v165)) > _g4_s83 ? (76u + sizeof(_g4_t_v165)) : _g4_s83,
    _g4_s85 = (80u + sizeof(_g4_t_src)) > _g4_s84 ? (80u + sizeof(_g4_t_src)) : _g4_s84,
    _g4_s86 = (81u + sizeof(_g4_t_v167)) > _g4_s85 ? (81u + sizeof(_g4_t_v167)) : _g4_s85,
    _g4_s87 = (82u + sizeof(_g4_t_v168)) > _g4_s86 ? (82u + sizeof(_g4_t_v168)) : _g4_s86,
    _g4_s88 = (83u + sizeof(_g4_t_v169)) > _g4_s87 ? (83u + sizeof(_g4_t_v169)) : _g4_s87,
    _g4_s89 = (84u + sizeof(_g4_t_v170)) > _g4_s88 ? (84u + sizeof(_g4_t_v170)) : _g4_s88
  };
  alignas(16) uint8_t _g4_sf[_g4_s89];
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 8u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 12u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 12u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 12u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 12u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 12u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 12u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 12u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 12u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 12u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 12u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 12u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 12u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 12u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 12u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 12u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 12u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 12u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 12u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 12u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 12u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 12u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 12u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 12u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 12u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 16u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 16u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 16u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 16u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 16u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 16u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 32u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 36u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 36u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 40u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 40u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 40u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 44u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 44u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 44u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 44u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 44u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 48u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 48u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 48u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 48u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 52u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 56u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 56u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 56u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 56u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 56u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 56u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 56u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 60u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 60u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 60u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 60u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 60u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 64u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 64u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 64u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 64u);
  _g4_t_v145 &v145 = *reinterpret_cast<_g4_t_v145 *>(_g4_sf + 64u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 64u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 64u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 64u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 64u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 64u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 68u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 68u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 68u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 68u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 68u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 68u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 68u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 72u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 72u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 72u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 72u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 72u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 72u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 72u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 76u);
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 80u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 81u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 82u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 83u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 84u);

  v3 = *a2;
  v113 = a2[1];
  if ( **a2 != 34 )
    __assert2(
      "../../../../../lib/rapidjson/reader.h",
      529,
      "void rapidjson::GenericReader<Encoding, Allocator>::ParseString(Stream&, Handler&) [with unsigned int parseFlags ="
      " 0u, Stream = rapidjson::GenericStringStream<rapidjson::UTF8<> >, Handler = rapidjson::GenericDocument<rapidjson::"
      "UTF8<> >, Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>]",
      "s.Peek () == '\\\"'");
  v4 = v3 + 1;
  v128 = 0;
  while ( 1 )
  {
    v158 = *v4;
    if ( *v4 != 92 )
      break;
LABEL_26:
    v12 = v4[1];
    v13 = g4_fnstatic_aaa2ccdcdc[v12];
    if ( v13 != 0 )
    {
      v45 = (uint8_t *)(a1[3]);
      v46 = (int)(uintptr_t)(v45 + 1);
      if ( v45 + 1 >= (uint8_t *)a1[4] )
      {
        v145 = (size_t)a1[5];
        v118 = (int)(uintptr_t)(a1[2]);
        v140 = &v45[-v118];
        v47 = *a1;
        v48 = (unsigned int)(uintptr_t)(&v45[-v118 + 1]);
        if ( (unsigned int)(uintptr_t)(v140 + 1) < 2 * v145 )
          v48 = 2 * v145;
        v155 = (unsigned int **)v48;
        v121 = *a1;
        if ( v118 != 0 )
        {
          if ( v145 < v48 )
          {
            v160 = *v47;
            v133 = (*v47)[1];
            if ( (unsigned int *)v118 == (unsigned int *)((char *)*v47 + v133 - v145 + 12)
              && (v72 = v133 + ((v48 - v145 + 3) & 0xFFFFFFFC)) <= *v160 )
            {
              v160[1] = v72;
              if ( (v118 & 3) != 0 )
              {
                v96 = v13;
                __assert2(
                  "../../../../../lib/rapidjson/rapidjson.h",
                  294,
                  "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Realloc(void*, size_t, size_t) [with BaseAllocato"
                  "r = rapidjson::CrtAllocator, size_t = unsigned int]",
                  "((uintptr_t) originalPtr & 3) == 0");
                v13 = v96;
              }
            }
            else
            {
              v126 = ((unsigned int)(uintptr_t)(v155) + 3) & 0xFFFFFFFC;
              v49 = *v47;
              if ( v126 + v133 > *v160 )
              {
                v50 = (unsigned int)(uintptr_t)(v121[1]);
                if ( v126 >= v50 )
                  v50 = ((unsigned int)(uintptr_t)(v155) + 3) & 0xFFFFFFFC;
                v87 = v13;
                v161 = v50;
                v51 = (unsigned int *)malloc(v50 + 12);
                v51[1] = 0;
                *v51 = v161;
                v160 = v51;
                v51[2] = (unsigned int)(uintptr_t)(*v121);
                *v121 = v51;
                v49 = v51;
                v13 = v87;
              }
              v134 = (int)(uintptr_t)(v49) + v49[1] + 12;
              if ( (v134 & 3) != 0 )
              {
                v88 = v13;
                __assert2(
                  "../../../../../lib/rapidjson/rapidjson.h",
                  267,
                  "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Malloc(size_t) [with BaseAllocator = rapidjson::C"
                  "rtAllocator, size_t = unsigned int]",
                  "((uintptr_t) buffer & 3) == 0");
                v13 = v88;
                v160 = *v121;
              }
              v160[1] += v126;
              if ( v134 == 0 )
              {
                v104 = v13;
                __assert2(
                  "../../../../../lib/rapidjson/rapidjson.h",
                  301,
                  "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Realloc(void*, size_t, size_t) [with BaseAllocato"
                  "r = rapidjson::CrtAllocator, size_t = unsigned int]",
                  "newBuffer != 0");
                v13 = v104;
              }
              v89 = v13;
              v118 = (int)(uintptr_t)(memcpy((void *)v134, (const void *)v118, v145));
              v13 = v89;
            }
          }
        }
        else
        {
          v150 = (v48 + 3) & 0xFFFFFFFC;
          v164 = *v47;
          v77 = v164;
          if ( v164[1] + v150 > *v164 )
          {
            v78 = (unsigned int)(uintptr_t)(v121[1]);
            if ( v150 >= v78 )
              v78 = (v48 + 3) & 0xFFFFFFFC;
            v102 = v13;
            v112 = v78;
            v79 = (unsigned int *)malloc(v78 + 12);
            v79[1] = 0;
            *v79 = v112;
            v164 = v79;
            v79[2] = (unsigned int)(uintptr_t)(*v121);
            *v121 = v79;
            v77 = v79;
            v13 = v102;
          }
          v118 = (int)(uintptr_t)(v77) + v164[1] + 12;
          if ( (v118 & 3) != 0 )
          {
            v103 = v13;
            __assert2(
              "../../../../../lib/rapidjson/rapidjson.h",
              267,
              "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Malloc(size_t) [with BaseAllocator = rapidjson::CrtAl"
              "locator, size_t = unsigned int]",
              "((uintptr_t) buffer & 3) == 0");
            v13 = v103;
            v164 = *v121;
          }
          v164[1] += v150;
        }
        a1[2] = (unsigned int **)v118;
        v45 = &v140[v118];
        a1[5] = v155;
        a1[4] = (unsigned int **)((char *)v155 + v118);
        v46 = (int)(uintptr_t)(&v140[v118 + 1]);
      }
      a1[3] = (unsigned int **)v46;
      v4 += 2;
      *v45 = v13;
      ++v128;
    }
    else
    {
      if ( v12 != 117 )
      {
        v81 = "Unknown escape character";
LABEL_175:
        a1[16] = (unsigned int **)v81;
        v27 = *a2 - a2[1] - 1;
LABEL_47:
        a1[17] = (unsigned int **)v27;
        longjmp((struct __jmp_buf_tag *)(a1 + 6), 1);
      }
      v14 = v4[2];
      v159 = v4 + 3;
      v15 = (char)v14 - 48;
      if ( (uint8_t)(v14 - 48) > 9u )
      {
        v15 = (char)v14 - 55;
        if ( (uint8_t)(v14 - 65) > 5u )
        {
          if ( (uint8_t)(v14 - 97) > 5u )
            goto LABEL_177;
          v15 = (char)v14 - 87;
        }
      }
      v16 = v4[3];
      v159 = v4 + 4;
      v17 = (char)v16 + 16 * v15;
      v18 = v17 - 48;
      if ( (uint8_t)(v16 - 48) > 9u )
      {
        v18 = v17 - 55;
        if ( (uint8_t)(v16 - 65) > 5u )
        {
          if ( (uint8_t)(v16 - 97) > 5u )
            goto LABEL_177;
          v18 = v17 - 87;
        }
      }
      v19 = v4[4];
      v159 = v4 + 5;
      v20 = (char)v19 + 16 * v18;
      v21 = v20 - 48;
      if ( (uint8_t)(v19 - 48) > 9u )
      {
        v21 = v20 - 55;
        if ( (uint8_t)(v19 - 65) > 5u )
        {
          if ( (uint8_t)(v19 - 97) > 5u )
            goto LABEL_177;
          v21 = v20 - 87;
        }
      }
      v22 = v4[5];
      v159 = v4 + 6;
      v23 = (char)v22 + 16 * v21;
      v24 = v23 - 48;
      if ( (uint8_t)(v22 - 48) > 9u )
      {
        v24 = v23 - 55;
        if ( (uint8_t)(v22 - 65) > 5u )
        {
          if ( (uint8_t)(v22 - 97) > 5u )
            goto LABEL_177;
          v24 = v23 - 87;
        }
      }
      v25 = v24 - 55296;
      if ( v24 - 55296 <= 0x3FF )
      {
        v26 = v4 + 7;
        if ( v4[6] != 92 || (v26 = v4 + 8, v4[7] != 117) )
        {
          v27 = v26 - v113 - 2;
          a1[16] = (unsigned int **)"Missing the second \\u in surrogate pair";
          goto LABEL_47;
        }
        v142 = v4[8];
        v159 = v4 + 9;
        v28 = (char)v142 - 48;
        if ( (uint8_t)(v142 - 48) > 9u )
        {
          v28 = (char)v142 - 55;
          if ( (uint8_t)(v142 - 65) > 5u )
          {
            if ( (uint8_t)(v142 - 97) > 5u )
              goto LABEL_177;
            v28 = (char)v142 - 87;
          }
        }
        v152 = v4[9];
        v159 = v4 + 10;
        v29 = 16 * v28 + (char)v152;
        v30 = v29 - 48;
        if ( (uint8_t)(v152 - 48) > 9u )
        {
          v30 = v29 - 55;
          if ( (uint8_t)(v152 - 65) > 5u )
          {
            if ( (uint8_t)(v152 - 97) > 5u )
              goto LABEL_177;
            v30 = v29 - 87;
          }
        }
        v153 = v4[10];
        v159 = v4 + 11;
        v31 = (char)v153 + 16 * v30;
        v32 = v31 - 48;
        if ( (uint8_t)(v153 - 48) > 9u )
        {
          v32 = v31 - 55;
          if ( (uint8_t)(v153 - 65) > 5u )
          {
            if ( (uint8_t)(v153 - 97) > 5u )
              goto LABEL_177;
            v32 = v31 - 87;
          }
        }
        v159 = v4 + 12;
        v143 = v4[11];
        v33 = (char)v143 + 16 * v32;
        v34 = v33 - 48;
        if ( (uint8_t)(v143 - 48) > 9u )
        {
          v34 = v33 - 55;
          if ( (uint8_t)(v143 - 65) > 5u )
          {
            if ( (uint8_t)(v143 - 97) > 5u )
            {
LABEL_177:
              a1[16] = (unsigned int **)"Incorrect hex digit after \\u escape";
              v27 = v159 - v113 - 1;
              goto LABEL_47;
            }
            v34 = v33 - 87;
          }
        }
        v35 = v34 - 56320;
        if ( v35 > 0x3FF )
        {
          a1[16] = (unsigned int **)"The second \\u in surrogate pair is invalid";
          v27 = v159 - v113 - 2;
          goto LABEL_47;
        }
        v24 = (v35 | (v25 << 10)) + 0x10000;
      }
      if ( v24 > 0x7F )
      {
        if ( v24 > 0x7FF )
        {
          if ( v24 > 0xFFFF )
          {
            if ( v24 > 0x10FFFF )
            {
              v111 = v24;
              __assert2(
                "../../../../../lib/rapidjson/rapidjson.h",
                394,
                "static rapidjson::UTF8<CharType>::Ch* rapidjson::UTF8<CharType>::Encode(rapidjson::UTF8<CharType>::Ch*, "
                "unsigned int) [with CharType = char, rapidjson::UTF8<CharType>::Ch = char]",
                "codepoint <= 0x10FFFF");
              v24 = v111;
            }
            v36 = (char *)&v170;
            src = (v24 >> 18) | 0xF0;
            v167 = (v24 >> 12) & 0x3F | 0x80;
            v169 = v24 & 0x3F | 0x80;
            v168 = (v24 >> 6) & 0x3F | 0x80;
          }
          else
          {
            v36 = &v169;
            src = (v24 >> 12) | 0xE0;
            v168 = v24 & 0x3F | 0x80;
            v167 = (v24 >> 6) & 0x3F | 0x80;
          }
        }
        else
        {
          v167 = v24 & 0x3F | 0x80;
          src = (v24 >> 6) | 0xC0;
          v36 = &v168;
        }
      }
      else
      {
        src = v24;
        v36 = &v167;
      }
      v37 = (char *)a1[3];
      v38 = v36 - &src;
      v39 = &v37[v38];
      if ( &v37[v38] >= (char *)a1[4] )
      {
        v40 = (int)(uintptr_t)(a1[2]);
        v144 = (size_t)a1[5];
        v125 = &v37[-v40];
        v41 = 2 * v144;
        v42 = (unsigned int)(uintptr_t)(&v37[v38 - v40]);
        if ( v42 >= 2 * v144 )
          v41 = v42;
        v154 = (unsigned int **)v41;
        v120 = *a1;
        if ( v40 != 0 )
        {
          if ( v41 > v144 )
          {
            v43 = *v120;
            v138 = (*v120)[1];
            v131 = v138 + 12;
            if ( (unsigned int *)v40 != (unsigned int *)((char *)*v120 + v138 + 12 - v144) )
            {
              v117 = *v43;
              goto LABEL_76;
            }
            v115 = v138 + ((v41 - v144 + 3) & 0xFFFFFFFC);
            v117 = *v43;
            if ( v115 > *v43 )
            {
LABEL_76:
              v82 = (v41 + 3) & 0xFFFFFFFC;
              if ( v82 + v138 > v117 )
              {
                v44 = (unsigned int)(uintptr_t)(v120[1]);
                if ( v82 >= v44 )
                  v44 = (v41 + 3) & 0xFFFFFFFC;
                v85 = a1[2];
                v139 = v44;
                v43 = (unsigned int *)malloc(v44 + 12);
                v43[1] = 0;
                *v43 = v139;
                v43[2] = (unsigned int)(uintptr_t)(*v120);
                *v120 = v43;
                v138 = v43[1];
                v131 = v138 + 12;
                v40 = (int)(uintptr_t)(v85);
              }
              v132 = (char *)v43 + v131;
              if ( ((uint8_t)(uintptr_t)(v132) & 3) != 0 )
              {
                v86 = v40;
                __assert2(
                  "../../../../../lib/rapidjson/rapidjson.h",
                  267,
                  "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Malloc(size_t) [with BaseAllocator = rapidjson::C"
                  "rtAllocator, size_t = unsigned int]",
                  "((uintptr_t) buffer & 3) == 0");
                v40 = v86;
                v43 = *v120;
                v138 = (*v120)[1];
              }
              v43[1] = v138 + v82;
              if ( v132 == nullptr )
              {
                v99 = v40;
                __assert2(
                  "../../../../../lib/rapidjson/rapidjson.h",
                  301,
                  "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Realloc(void*, size_t, size_t) [with BaseAllocato"
                  "r = rapidjson::CrtAllocator, size_t = unsigned int]",
                  "newBuffer != 0");
                v40 = v99;
              }
              v40 = (int)(uintptr_t)(memcpy(v132, (const void *)v40, v144));
            }
            else
            {
              v43[1] = v115;
              if ( (v40 & 3) != 0 )
              {
                v91 = v40;
                __assert2(
                  "../../../../../lib/rapidjson/rapidjson.h",
                  294,
                  "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Realloc(void*, size_t, size_t) [with BaseAllocato"
                  "r = rapidjson::CrtAllocator, size_t = unsigned int]",
                  "((uintptr_t) originalPtr & 3) == 0");
                v40 = v91;
              }
            }
          }
        }
        else
        {
          v74 = **a1;
          v149 = ((unsigned int)(uintptr_t)(v154) + 3) & 0xFFFFFFFC;
          v75 = v74[1];
          if ( v75 + v149 > *v74 )
          {
            v76 = (unsigned int)(uintptr_t)(v120[1]);
            if ( v149 >= v76 )
              v76 = ((unsigned int)(uintptr_t)(v154) + 3) & 0xFFFFFFFC;
            v100 = v76;
            v74 = (unsigned int *)malloc(v76 + 12);
            *v74 = v100;
            v74[1] = 0;
            v74[2] = (unsigned int)(uintptr_t)(*v120);
            *v120 = v74;
            v75 = v74[1];
          }
          v40 = (int)(uintptr_t)(v74) + v75 + 12;
          if ( (v40 & 3) != 0 )
          {
            v98 = (int)(uintptr_t)(v74) + v75 + 12;
            __assert2(
              "../../../../../lib/rapidjson/rapidjson.h",
              267,
              "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Malloc(size_t) [with BaseAllocator = rapidjson::CrtAl"
              "locator, size_t = unsigned int]",
              "((uintptr_t) buffer & 3) == 0");
            v40 = v98;
            v74 = *v120;
            v75 = (*v120)[1];
          }
          v74[1] = v149 + v75;
        }
        v37 = &v125[v40];
        a1[2] = (unsigned int **)v40;
        a1[5] = v154;
        a1[4] = (unsigned int **)((char *)v154 + v40);
        v39 = &v125[v40 + v38];
      }
      a1[3] = (unsigned int **)v39;
      memcpy(v37, &src, v38);
      v128 += v38;
      v4 = v159;
    }
  }
  while ( 1 )
  {
    ++v4;
    if ( v158 == 34 )
      break;
    if ( v158 == 0 )
    {
      a1[16] = (unsigned int **)"Lacks ending quotation before the end of string";
      v27 = *a2 - a2[1] - 1;
      goto LABEL_47;
    }
    if ( v158 <= 0x1Fu )
    {
      v81 = "Incorrect unescaped character in string";
      goto LABEL_175;
    }
    v5 = (uint8_t *)a1[3];
    v6 = (int)(uintptr_t)(v5 + 1);
    if ( v5 + 1 >= (uint8_t *)a1[4] )
    {
      v141 = (size_t)a1[5];
      v7 = (int)(uintptr_t)(a1[2]);
      v8 = 2 * v141;
      v124 = &v5[-v7];
      v9 = (unsigned int)(uintptr_t)(&v5[-v7 + 1]);
      if ( v9 >= 2 * v141 )
        v8 = v9;
      v151 = (unsigned int **)v8;
      v119 = *a1;
      if ( v7 != 0 )
      {
        if ( v8 > v141 )
        {
          v10 = *v119;
          v136 = (*v119)[1];
          v129 = v136 + 12;
          if ( (unsigned int *)v7 != (unsigned int *)((char *)*v119 + v136 + 12 - v141) )
          {
            v116 = *v10;
            goto LABEL_15;
          }
          v114 = v136 + ((v8 - v141 + 3) & 0xFFFFFFFC);
          v116 = *v10;
          if ( v114 > *v10 )
          {
LABEL_15:
            v165 = (v8 + 3) & 0xFFFFFFFC;
            if ( v165 + v136 > v116 )
            {
              v11 = (unsigned int)(uintptr_t)(v119[1]);
              if ( v165 >= v11 )
                v11 = (v8 + 3) & 0xFFFFFFFC;
              v83 = a1[2];
              v137 = v11;
              v10 = (unsigned int *)malloc(v11 + 12);
              v10[1] = 0;
              *v10 = v137;
              v10[2] = (unsigned int)(uintptr_t)(*v119);
              *v119 = v10;
              v136 = v10[1];
              v129 = v136 + 12;
              v7 = (int)(uintptr_t)(v83);
            }
            v130 = (char *)v10 + v129;
            if ( ((uint8_t)(uintptr_t)(v130) & 3) != 0 )
            {
              v84 = v7;
              __assert2(
                "../../../../../lib/rapidjson/rapidjson.h",
                267,
                "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Malloc(size_t) [with BaseAllocator = rapidjson::Crt"
                "Allocator, size_t = unsigned int]",
                "((uintptr_t) buffer & 3) == 0");
              v7 = v84;
              v10 = *v119;
              v136 = (*v119)[1];
            }
            v10[1] = v136 + v165;
            if ( v130 == nullptr )
            {
              v95 = v7;
              __assert2(
                "../../../../../lib/rapidjson/rapidjson.h",
                301,
                "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Realloc(void*, size_t, size_t) [with BaseAllocator "
                "= rapidjson::CrtAllocator, size_t = unsigned int]",
                "newBuffer != 0");
              v7 = v95;
            }
            v7 = (int)(uintptr_t)(memcpy(v130, (const void *)v7, v141));
          }
          else
          {
            v10[1] = v114;
            if ( (v7 & 3) != 0 )
            {
              v90 = v7;
              __assert2(
                "../../../../../lib/rapidjson/rapidjson.h",
                294,
                "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Realloc(void*, size_t, size_t) [with BaseAllocator "
                "= rapidjson::CrtAllocator, size_t = unsigned int]",
                "((uintptr_t) originalPtr & 3) == 0");
              v7 = v90;
            }
          }
        }
      }
      else
      {
        v52 = **a1;
        v146 = ((unsigned int)(uintptr_t)(v151) + 3) & 0xFFFFFFFC;
        v53 = v52[1];
        if ( v53 + v146 > *v52 )
        {
          v54 = (unsigned int)(uintptr_t)(v119[1]);
          if ( v146 >= v54 )
            v54 = ((unsigned int)(uintptr_t)(v151) + 3) & 0xFFFFFFFC;
          v92 = v54;
          v52 = (unsigned int *)malloc(v54 + 12);
          *v52 = v92;
          v52[1] = 0;
          v52[2] = (unsigned int)(uintptr_t)(*v119);
          *v119 = v52;
          v53 = v52[1];
        }
        v7 = (int)(uintptr_t)(v52) + v53 + 12;
        if ( (v7 & 3) != 0 )
        {
          v93 = (int)(uintptr_t)(v52) + v53 + 12;
          __assert2(
            "../../../../../lib/rapidjson/rapidjson.h",
            267,
            "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Malloc(size_t) [with BaseAllocator = rapidjson::CrtAllo"
            "cator, size_t = unsigned int]",
            "((uintptr_t) buffer & 3) == 0");
          v7 = v93;
          v52 = *v119;
          v53 = (*v119)[1];
        }
        v52[1] = v146 + v53;
      }
      v5 = &v124[v7];
      a1[2] = (unsigned int **)v7;
      a1[5] = v151;
      a1[4] = (unsigned int **)((char *)v151 + v7);
      v6 = (int)(uintptr_t)(&v124[v7 + 1]);
    }
    a1[3] = (unsigned int **)v6;
    *v5 = v158;
    ++v128;
    v158 = *v4;
    if ( *v4 == 92 )
      goto LABEL_26;
  }
  v55 = a1[3];
  v135 = v4;
  v56 = (int)(uintptr_t)(v55) + 1;
  if ( (unsigned int **)((char *)v55 + 1) >= a1[4] )
  {
    v57 = a1[2];
    v58 = 2 * (uint32_t)(uintptr_t)(a1[5]);
    v147 = (char *)v55 - (char *)v57;
    v59 = (char *)v55 - (char *)v57 + 1;
    v156 = (size_t)a1[5];
    if ( v59 >= v58 )
      v58 = v59;
    v162 = v58;
    v127 = *a1;
    if ( v57 != nullptr )
    {
      if ( v58 > (unsigned int)(uintptr_t)(a1[5]) )
      {
        v60 = *v127;
        v122 = (*v127)[1];
        if ( v57 == (unsigned int **)((char *)*v127 + v122 - v156 + 12)
          && (v80 = v122 + ((v162 - v156 + 3) & 0xFFFFFFFC)) <= *v60 )
        {
          v60[1] = v80;
          if ( ((uint8_t)(uintptr_t)(v57) & 3) != 0 )
          {
            v105 = v57;
            __assert2(
              "../../../../../lib/rapidjson/rapidjson.h",
              294,
              "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Realloc(void*, size_t, size_t) [with BaseAllocator = "
              "rapidjson::CrtAllocator, size_t = unsigned int]",
              "((uintptr_t) originalPtr & 3) == 0");
            v57 = v105;
          }
        }
        else
        {
          v61 = (v162 + 3) & 0xFFFFFFFC;
          if ( v61 + v122 > *v60 )
          {
            v62 = (unsigned int)(uintptr_t)(v127[1]);
            v94 = a1[2];
            if ( v61 >= v62 )
              v62 = (v162 + 3) & 0xFFFFFFFC;
            v107 = v62;
            v63 = (unsigned int *)malloc(v62 + 12);
            v63[1] = 0;
            *v63 = v107;
            v63[2] = (unsigned int)(uintptr_t)(*v127);
            *v127 = v63;
            v60 = v63;
            v57 = v94;
          }
          v123 = (int)(uintptr_t)(v60) + v60[1] + 12;
          if ( (v123 & 3) != 0 )
          {
            v101 = v57;
            __assert2(
              "../../../../../lib/rapidjson/rapidjson.h",
              267,
              "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Malloc(size_t) [with BaseAllocator = rapidjson::CrtAl"
              "locator, size_t = unsigned int]",
              "((uintptr_t) buffer & 3) == 0");
            v57 = v101;
            v60 = *v127;
          }
          v60[1] += v61;
          if ( v123 == 0 )
          {
            v106 = v57;
            __assert2(
              "../../../../../lib/rapidjson/rapidjson.h",
              301,
              "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Realloc(void*, size_t, size_t) [with BaseAllocator = "
              "rapidjson::CrtAllocator, size_t = unsigned int]",
              "newBuffer != 0");
            v57 = v106;
          }
          v57 = (unsigned int **)memcpy((void *)v123, v57, v156);
        }
      }
    }
    else
    {
      v57 = (unsigned int **)(void *)(uintptr_t)rapidjson_decompiled::MemoryPoolAllocator_Malloc(
                               (rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *)*a1,
                               v58);
    }
    v55 = (unsigned int **)((char *)v57 + v147);
    a1[2] = v57;
    a1[5] = (unsigned int **)v162;
    a1[4] = (unsigned int **)((char *)v57 + v162);
    v56 = (int)(uintptr_t)(v57) + v147 + 1;
  }
  a1[3] = (unsigned int **)v56;
  *(uint8_t *)v55 = 0;
  v64 = (char *)a1[3];
  v65 = v128 + 1;
  if ( v128 + 1 > v64 - (char *)a1[2] )
  {
    __assert2(
      "../../../../../lib/rapidjson/internal/stack.h",
      83,
      "T* rapidjson::internal::Stack<Allocator>::Pop(size_t) [with T = char, Allocator = rapidjson::MemoryPoolAllocator<>"
      ", size_t = unsigned int]",
      "GetSize () >= count * sizeof (T)");
    v64 = (char *)a1[3];
    v65 = v128 + 1;
  }
  v66 = (unsigned int **)&v64[-v65];
  a1[3] = v66;
  v157 = v66;
  v108 = *(uint32_t **)(a3 + 16);
  result = (int)(uintptr_t)sub_124E160(a3 + 16);
  v68 = (int *)result;
  v69 = v108;
  if ( result != 0 )
  {
    if ( v157 == nullptr )
    {
      __assert2(
        "../../../../../lib/rapidjson/document.h",
        1069,
        "void rapidjson::GenericValue<Encoding, Allocator>::SetStringRaw(const Ch*, rapidjson::SizeType, Allocator&) [wit"
        "h Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericValue<Encoding, "
        "Allocator>::Ch = char, rapidjson::SizeType = unsigned int]",
        "s != __null");
      v69 = v108;
    }
    v68[3] = 3145733;
    v70 = (uint32_t *)*v69;
    v163 = (v128 + 4) & 0xFFFFFFFC;
    v71 = *(uint32_t *)(*v69 + 4);
    if ( v71 + v163 > *(uint32_t *)*v69 )
    {
      v73 = v69[1];
      if ( v163 >= v73 )
        v73 = (v128 + 4) & 0xFFFFFFFC;
      v110 = v69;
      v97 = v73;
      v70 = (uint32_t *)(malloc(v73 + 12));
      v70[1] = 0;
      *v70 = v97;
      v69 = v110;
      v70[2] = *v110;
      *v110 = (uint32_t)(uintptr_t)(v70);
      v71 = v70[1];
    }
    v148 = (int)(uintptr_t)(v70) + v71 + 12;
    if ( (v148 & 3) != 0 )
    {
      v109 = v69;
      __assert2(
        "../../../../../lib/rapidjson/rapidjson.h",
        267,
        "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Malloc(size_t) [with BaseAllocator = rapidjson::CrtAllocato"
        "r, size_t = unsigned int]",
        "((uintptr_t) buffer & 3) == 0");
      v70 = (uint32_t *)*v109;
      v71 = *(uint32_t *)(*v109 + 4);
    }
    v70[1] = v163 + v71;
    *v68 = v148;
    v68[1] = v128;
    memcpy((void *)v148, v157, v128);
    result = *v68;
    *(uint8_t *)(*v68 + v128) = 0;
  }
  *a2 = v135;
  a2[1] = v113;
  return result;
}


// ============================================================================
// Address:   0x12522c0 (size: 413 bytes)
// Symbol:    _ZN9rapidjson15GenericDocumentINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_12CrtAllocatorEEEE8EndArrayEj
// Demangled: rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::EndArray(unsigned int)
// ============================================================================
void *rapidjson_decompiled::GenericDocument_EndArray(
        rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *self,
        unsigned int a2)
{
  rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *v2;
  int v3;
  int v4;
  char *src;
  uint32_t *v6;
  char *v7;
  uint32_t *v8;
  int v9;
  unsigned int v10;
  int v11;
  void *result;
  rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *v13;
  unsigned int v14;
  int v15;
  unsigned int n;

  v2 = self;
  n = 16 * a2;
  v3 = *((uint32_t *)self + 7);
  v4 = *((uint32_t *)self + 6);
  if ( v3 - v4 < 16 * a2 )
  {
    __assert2(
      "../../../../../lib/rapidjson/internal/stack.h",
      83,
      "T* rapidjson::internal::Stack<Allocator>::Pop(size_t) [with T = rapidjson::GenericValue<rapidjson::UTF8<> >, Alloc"
      "ator = rapidjson::MemoryPoolAllocator<>, size_t = unsigned int]",
      "GetSize () >= count * sizeof (T)");
    v2 = self;
    v3 = *((uint32_t *)self + 7);
    v4 = *((uint32_t *)self + 6);
  }
  src = (char *)(v3 - n);
  v6 = *((uint32_t **)v2 + 4);
  *((uint32_t *)v2 + 7) = (uint32_t)(uintptr_t)(src);
  v7 = src;
  if ( (unsigned int)(uintptr_t)(&src[-v4]) <= 0xF )
  {
    v13 = v2;
    __assert2(
      "../../../../../lib/rapidjson/internal/stack.h",
      91,
      "T* rapidjson::internal::Stack<Allocator>::Top() [with T = rapidjson::GenericValue<rapidjson::UTF8<> >, Allocator ="
      " rapidjson::MemoryPoolAllocator<>]",
      "GetSize () >= sizeof (T)");
    v7 = *((char **)v13 + 7);
  }
  *((uint32_t *)v7 - 1) = 4;
  v8 = (uint32_t *)*v6;
  v9 = *(uint32_t *)(*v6 + 4);
  if ( v9 + n > *(uint32_t *)*v6 )
  {
    v10 = v6[1];
    if ( n >= v10 )
      v10 = 16 * a2;
    v14 = v10;
    v8 = (uint32_t *)(malloc(v10 + 12));
    v8[1] = 0;
    *v8 = v14;
    v8[2] = *v6;
    *v6 = (uint32_t)(uintptr_t)(v8);
    v9 = v8[1];
  }
  v11 = (int)(uintptr_t)(v8) + v9 + 12;
  if ( (v11 & 3) != 0 )
  {
    v15 = (int)(uintptr_t)(v8) + v9 + 12;
    __assert2(
      "../../../../../lib/rapidjson/rapidjson.h",
      267,
      "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Malloc(size_t) [with BaseAllocator = rapidjson::CrtAllocator,"
      " size_t = unsigned int]",
      "((uintptr_t) buffer & 3) == 0");
    v8 = (uint32_t *)*v6;
    v11 = v15;
    v9 = *(uint32_t *)(*v6 + 4);
  }
  v8[1] = n + v9;
  *((uint32_t *)v7 - 4) = v11;
  result = memcpy((void *)v11, src, n);
  *((uint32_t *)v7 - 2) = a2;
  *((uint32_t *)v7 - 3) = a2;
  return result;
}


// ============================================================================
// Address:   0x1252460 (size: 2224 bytes)
// Symbol:    _ZN9rapidjson13GenericReaderINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_12CrtAllocatorEEEE11ParseNumberILj0ENS_19GenericStringStreamIS2_EENS_15GenericDocumentIS2_S5_EEEEvRT0_RT1_
// Demangled: void rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::ParseNumber<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>(rapidjson::GenericStringStream<rapidjson::UTF8<char>> &,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> &)
// ============================================================================
static int g4_rapidjson_ParseNumber_0(
        int a1,
        int a2,
        int a3)
{
  char *v2;
  char v3;
  const char *v4;
  char *v5;
  int v6;
  char v7;
  double v8; // xmm0_8
  char v9;
  double v10; // xmm1_8
  double v11; // xmm0_8
  char v12;
  double v13; // xmm1_8
  int v14;
  uint32_t *v15;
  int64_t v16; // rax
  unsigned int v17;
  int v18;
  char v20;
  uint8_t *v21;
  char *v22;
  int v23;
  char v24;
  double v25; // xmm1_8
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  unsigned int v31;
  unsigned int v32;
  int64_t v33;
  int64_t v34;
  int v35;
  int v36;
  char v37;
  char v38;
  uint64_t v39;
  char v40;
  int v41;
  int v42;

  v37 = 0;
  v2 = *(char **)a2;
  v36 = *(uint32_t *)(a2 + 4);
  v3 = **(uint8_t **)a2;
  if ( v3 == 45 )
  {
    v3 = v2[1];
    v37 = 1;
    ++v2;
  }
  if ( v3 == 48 )
  {
    v5 = v2 + 1;
    v6 = 0;
    v7 = v2[1];
LABEL_27:
    v9 = 0;
    v39 = 0;
    goto LABEL_28;
  }
  if ( v3 <= 48 || v3 > 57 )
  {
    v4 = "Expect a value here.";
    goto LABEL_6;
  }
  v5 = v2 + 1;
  v6 = v3 - 48;
  v7 = v2[1];
  if ( v37 == 0 )
  {
    while ( 1 )
    {
      if ( v7 <= 47 || v7 > 57 )
        goto LABEL_27;
      if ( v6 == -1 && v7 > 53 )
        break;
      ++v5;
      v6 = v7 + 10 * v6 - 48;
      v7 = *v5;
    }
    v7 = *v5;
    if ( *v5 <= 47 )
    {
      v9 = 1;
      v39 = 0xFFFFFFFFLL;
      goto LABEL_28;
    }
    v39 = 0xFFFFFFFFLL;
    if ( v7 <= 57 )
    {
      while ( 1 )
      {
        v29 = 10 * v39;
        ++v5;
        HIDWORD(v34) = (10 * v39) >> 32;
        v42 = v7 - 48;
        LODWORD(v34) = v29;
        v7 = *v5;
        v39 = v34 + v42;
        if ( *v5 <= 47 )
          break;
        if ( v7 > 57 )
          goto LABEL_77;
        if ( (HIDWORD(v39) & (unsigned int)v39) == 0xFFFFFFFF && v7 > 53 )
        {
          v8 = 1.8446744073709552e19;
          goto LABEL_19;
        }
      }
      v9 = 1;
      goto LABEL_28;
    }
LABEL_77:
    v9 = 1;
LABEL_28:
    v38 = 0;
    v8 = 0.0;
    goto LABEL_29;
  }
  while ( 1 )
  {
    if ( v7 <= 47 || v7 > 57 )
      goto LABEL_27;
    if ( (unsigned int)v6 > 0x7FFFFFFE )
    {
      if ( v6 != 0x7FFFFFFF )
      {
        v39 = (unsigned int)v6;
        goto LABEL_14;
      }
      if ( v7 > 56 )
        break;
    }
    ++v5;
    v6 = v7 + 10 * v6 - 48;
    v7 = *v5;
  }
  v39 = 0x7FFFFFFF;
LABEL_14:
  v7 = *v5;
  if ( *v5 <= 47 || v7 > 57 )
    goto LABEL_77;
  while ( 1 )
  {
    if ( v39 >= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( (~(uint32_t)v39 | HIDWORD(v39) ^ 0x7FFFFFFF) != 0 )
      {
        v8 = (double)v39;
        goto LABEL_19;
      }
      if ( v7 > 56 )
        break;
    }
    ++v5;
    v33 = 10 * v39;
    v41 = v7 - 48;
    v7 = *v5;
    v39 = v33 + v41;
    if ( *v5 <= 47 || v7 > 57 )
    {
      v9 = 1;
      goto LABEL_28;
    }
  }
  v8 = 9.223372036854776e18;
LABEL_19:
  v7 = *v5;
  v38 = 1;
  v9 = 1;
  if ( *v5 > 47 )
  {
    if ( v7 > 57 )
    {
LABEL_117:
      v9 = 1;
      v14 = 0;
      v38 = 1;
      goto LABEL_57;
    }
    if ( v8 >= 1.0e307 )
    {
LABEL_25:
      v4 = "Number too big to store in double";
      goto LABEL_6;
    }
    while ( 1 )
    {
      v10 = v8;
      ++v5;
      v11 = (double)(v7 - 48);
      v7 = *v5;
      v8 = v11 + v10 * 10.0;
      if ( *v5 <= 47 )
        break;
      if ( v7 > 57 )
        goto LABEL_117;
      if ( v8 >= 1.0e307 )
        goto LABEL_25;
    }
    v38 = 1;
    v9 = 1;
  }
LABEL_29:
  if ( v7 != 46 )
  {
    v14 = 0;
    goto LABEL_57;
  }
  if ( v38 == 0 )
  {
    v38 = 1;
    if ( v9 != 0 )
      v8 = (double)v39;
    else
      v8 = (double)(unsigned int)v6;
  }
  v12 = v5[1];
  if ( v12 <= 47 || v12 > 57 )
  {
    v4 = "At least one digit in fraction part";
LABEL_6:
    *(uint32_t *)(a1 + 64) = (uint32_t)(uintptr_t)(v4);
    *(uint32_t *)(a1 + 68) = *(uint32_t *)a2 - *(uint32_t *)(a2 + 4);
    longjmp((struct __jmp_buf_tag *)(a1 + 24), 1);
  }
  v13 = (double)(v12 - 48);
  v14 = -1;
  v7 = v5[2];
  v5 += 2;
  v8 = v8 * 10.0 + v13;
  if ( v7 > 47 )
  {
    while ( v7 <= 57 )
    {
      if ( v14 >= -15 )
      {
        --v14;
        v8 = (double)(v7 - 48) + v8 * 10.0;
      }
      v7 = *++v5;
      if ( *v5 <= 47 )
        goto LABEL_36;
    }
LABEL_57:
    if ( v7 == 101 )
      goto LABEL_58;
  }
LABEL_36:
  if ( v7 == 69 )
  {
LABEL_58:
    if ( v38 == 0 )
    {
      if ( v9 != 0 )
        v8 = (double)v39;
      else
        v8 = (double)(unsigned int)v6;
    }
    v20 = v5[1];
    if ( v20 == 43 )
    {
      v21 = (uint8_t *)(v5 + 2);
      v40 = 0;
      v20 = v5[2];
    }
    else if ( v20 == 45 )
    {
      v21 = (uint8_t *)(v5 + 2);
      v40 = 1;
      v20 = v5[2];
    }
    else
    {
      v21 = (uint8_t *)(v5 + 1);
      v40 = 0;
    }
    if ( v20 <= 47 || v20 > 57 )
    {
      *(uint32_t *)(a1 + 64) = (uint32_t)(uintptr_t)("At least one digit in exponent");
      *(uint32_t *)(a1 + 68) = (uint32_t)(uintptr_t)(&v21[-v36]);
      longjmp((struct __jmp_buf_tag *)(a1 + 24), 1);
    }
    v22 = (char *)(v21 + 1);
    v23 = v20 - 48;
    while ( 1 )
    {
      v24 = *v22;
      v5 = v22;
      if ( *v22 <= 47 || v24 > 57 )
        break;
      ++v22;
      v23 = v24 + 10 * v23 - 48;
      if ( v23 > 308 )
        goto LABEL_25;
    }
    if ( v40 != 0 )
      v23 = -v23;
    v14 += v23;
    if ( v14 > 308 )
    {
      v35 = v14;
      __assert2(
        "../../../../../lib/rapidjson/internal/pow10.h",
        90,
        "double rapidjson::internal::Pow10(int)",
        "n <= 308");
      v14 = v35;
LABEL_72:
      v25 = g4_fnstatic_596ba7a005[v14 + 308] * v8;
LABEL_83:
      if ( v37 != 0 )
        v25 = -v25;
      v26 = (int)(uintptr_t)sub_124E160(a3 + 16);
      if ( v26 != 0 )
      {
        *(uint32_t *)(v26 + 12) = 16902;
        *(double *)v26 = v25;
      }
      goto LABEL_44;
    }
LABEL_82:
    v25 = 0.0;
    if ( v14 < -308 )
      goto LABEL_83;
    goto LABEL_72;
  }
  if ( v38 != 0 )
    goto LABEL_82;
  if ( v9 == 0 )
  {
    if ( v37 != 0 )
    {
      v27 = (int)(uintptr_t)sub_124E160(a3 + 16);
      if ( v27 == 0 )
        goto LABEL_44;
      v28 = -v6;
      *(uint32_t *)(v27 + 12) = 5638;
      *(uint64_t *)v27 = v28;
      if ( v28 < 0 )
        goto LABEL_44;
    }
    else
    {
      v27 = (int)(uintptr_t)sub_124E160(a3 + 16);
      if ( v27 == 0 )
        goto LABEL_44;
      *(uint32_t *)(v27 + 12) = 14854;
      *(uint32_t *)v27 = v6;
      *(uint32_t *)(v27 + 4) = 0;
      if ( v6 < 0 )
        goto LABEL_44;
    }
    *(uint32_t *)(v27 + 12) = 15878;
    goto LABEL_44;
  }
  if ( v37 != 0 )
  {
    v15 = (uint32_t *)sub_124E160(a3 + 16);
    if ( v15 != nullptr )
    {
      v15[3] = 4614;
      *v15 = -(int)v39;
      v16 = -(int64_t)v39;
      v15[1] = (uint64_t)-(int64_t)v39 >> 32;
      if ( (((uint64_t)-(int64_t)v39 >> 32) & 0x80000000) != 0LL )
      {
        if ( v16 >= (int64_t)0xFFFFFFFF80000000LL )
          v15[3] = 5638;
      }
      else
      {
        v17 = (uint64_t)-(int64_t)v39 >> 32;
        v18 = HIDWORD(v16) == 0 ? 15878 : 13830;
        v15[3] = v17 == 0 ? 14854 : 12806;
        if ( (v16 & 0x80000000 | v17) == 0 )
          v15[3] = v18;
      }
    }
  }
  else
  {
    v30 = (int)(uintptr_t)sub_124E160(a3 + 16);
    if ( v30 != 0 )
    {
      *(uint64_t *)v30 = v39;
      *(uint32_t *)(v30 + 12) = ((SHIDWORD(v39) >> 31) & 0xFFFFF000) + 12806;
      v31 = HIDWORD(v39);
      v32 = ((SHIDWORD(v39) >> 31) & 0xFFFFF000) + 13830;
      if ( HIDWORD(v39) == 0 )
      {
        *(uint32_t *)(v30 + 12) = 14854;
        v32 = 15878;
        v31 = 0;
      }
      if ( (v39 & 0x80000000 | v31) == 0 )
        *(uint32_t *)(v30 + 12) = v32;
    }
  }
LABEL_44:
  *(uint32_t *)a2 = (uint32_t)(uintptr_t)(v5);
  *(uint32_t *)(a2 + 4) = v36;
  return v36;
}

int rapidjson_decompiled::GenericReader_ParseNumber_0(int a1, int a2)
{
  return g4_rapidjson_ParseNumber_0(a1, a2, 0);
}


// ============================================================================
// Address:   0x1252d10 (size: 1826 bytes)
// Symbol:    _ZN9rapidjson13GenericReaderINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_12CrtAllocatorEEEE10ParseArrayILj0ENS_19GenericStringStreamIS2_EENS_15GenericDocumentIS2_S5_EEEEvRT0_RT1_
// Demangled: void rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::ParseArray<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>(rapidjson::GenericStringStream<rapidjson::UTF8<char>> &,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> &)
// ============================================================================
template <> template <>
void *rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::ParseArray<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>(
        int a1,
        int a2,
        rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a3)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1252d10)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


// ============================================================================
// Address:   0x1253440 (size: 2065 bytes)
// Symbol:    _ZN9rapidjson13GenericReaderINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_12CrtAllocatorEEEE11ParseObjectILj0ENS_19GenericStringStreamIS2_EENS_15GenericDocumentIS2_S5_EEEEvRT0_RT1_
// Demangled: void rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::ParseObject<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>(rapidjson::GenericStringStream<rapidjson::UTF8<char>> &,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> &)
// ============================================================================
template <> template <>
void *rapidjson::GenericReader<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::ParseObject<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>,rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>(
        int a1,
        int a2,
        rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a3)
{
  return (void *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1253440)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}


// ============================================================================
// Address:   0x1253c60 (size: 1087 bytes)
// Symbol:    sub_1253C60
// Demangled: sub_1253C60
// ============================================================================
int *sub_1253C60()
{
  int *result;

  sub_1900D70(&unk_21162F0);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_21162F0, &unk_20D1280);
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_21162F4 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)(&off_20492E8);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_2116300 = (int)(uintptr_t)(&dword_20D3F60);
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)(&off_2049328);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_2116310 = (int)(uintptr_t)(&dword_20D3F78);
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)(&off_2049368);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_2116320 = (int)(uintptr_t)(&dword_20D3F88);
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_2116330 = (int)(uintptr_t)(g4_fnstatic_5010b9ba22);
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
  }
  if ( g4_guard_fb6c63cd12[0] == 0 )
  {
    g4_guard_fb6c63cd12[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Responses::SubscribeArionResponse::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Responses::SubscribeArionResponse::Self>]");
  }
  if ( g4_guard_a9b6072bcd[0] == 0 )
  {
    g4_guard_a9b6072bcd[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Responses::MessageArionResponse::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Responses::MessageArionResponse::Self>]");
  }
  if ( g4_guard_e4417deb1d[0] == 0 )
  {
    g4_guard_e4417deb1d[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Responses::RoomInfoArionResponse::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Responses::RoomInfoArionResponse::Self>]");
  }
  if ( g4_guard_d17a0396d5[0] == 0 )
  {
    g4_guard_d17a0396d5[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Responses::InviteUserResponse::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Responses::InviteUserResponse::Self>]");
  }
  if ( g4_guard_fb0437fdc5[0] == 0 )
  {
    g4_guard_fb0437fdc5[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Responses::ReportUserResponse::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Responses::ReportUserResponse::Self>]");
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]");
  }
  return result;
}


// ============================================================================
// Address:   0x1254639 (size: 111 bytes)
// Symbol:    sub_1254639
// Demangled: sub_1254639
// ============================================================================
void __noreturn sub_1254639(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&v4) + 1, a2, (int)(uintptr_t)(&v4));
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x12546b0 (size: 1013 bytes)
// Symbol:    sub_12546B0
// Demangled: sub_12546B0
// ============================================================================
int *sub_12546B0()
{
  int *result;

  sub_1900D70(&unk_2116400);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2116400, &unk_20D1280);
  dword_2116404 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_2116408 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_211640C = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_2116410 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)(&off_20492E8);
    _cxa_guard_release((__guard *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_2116420 = (int)(uintptr_t)(&dword_20D3F60);
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)(&off_2049328);
    _cxa_guard_release((__guard *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_2116430 = (int)(uintptr_t)(&dword_20D3F78);
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)(&off_2049368);
    _cxa_guard_release((__guard *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_2116440 = (int)(uintptr_t)(&dword_20D3F88);
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))boost::asio::error::detail::ssl_category::Destroy,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_2116450 = (int)(uintptr_t)(g4_fnstatic_5010b9ba22);
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))boost::asio::ssl::detail::openssl_init_true_id_44ca02::Destroy,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))boost::asio::detail::service_id_asio_deadline_timer_serv_784b47::Destroy,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
  }
  if ( g4_guard_50b8f34eb9[0] == 0 )
  {
    g4_guard_50b8f34eb9[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse::Self>]");
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]");
  }
  return result;
}


// ============================================================================
// Address:   0x12565f4 (size: 111 bytes)
// Symbol:    sub_12565F4
// Demangled: sub_12565F4
// ============================================================================
void  sub_12565F4(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4) + 1, a2, (int)(uintptr_t)(&v4));
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x1256670 (size: 1013 bytes)
// Symbol:    sub_1256670
// Demangled: sub_1256670
// ============================================================================
int *sub_1256670()
{
  int *result;

  sub_1900D70(&unk_2116460);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2116460, &unk_20D1280);
  dword_2116464 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_2116468 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_211646C = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_2116470 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)(&off_20492E8);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_2116480 = (int)(uintptr_t)(&dword_20D3F60);
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)(&off_2049328);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_2116490 = (int)(uintptr_t)(&dword_20D3F78);
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)(&off_2049368);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_21164A0 = (int)(uintptr_t)(&dword_20D3F88);
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_21164B0 = (int)(uintptr_t)(g4_fnstatic_5010b9ba22);
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
  }
  if ( g4_guard_50b8f34eb9[0] == 0 )
  {
    g4_guard_50b8f34eb9[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse::Self>]");
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]");
  }
  return result;
}


// ============================================================================
// Address:   0x1257ee5 (size: 111 bytes)
// Symbol:    sub_1257EE5
// Demangled: sub_1257EE5
// ============================================================================
void __noreturn sub_1257EE5(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&v4) + 1, a2, (int)(uintptr_t)(&v4));
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x1257f60 (size: 1016 bytes)
// Symbol:    _ZN5jcore7parsing14FormatToStringISsNS0_11PlaceholderEEEvRT_RjRKT0_j
// Demangled: void jcore::parsing::FormatToString<std::string,jcore::parsing::Placeholder>(std::string &,unsigned int &,jcore::parsing::Placeholder const&,unsigned int)
// ============================================================================
template <>
int jcore::parsing::FormatToString<std::string,jcore::parsing::Placeholder>(
        int *a1,
        unsigned int *a2,
        uint8_t *a3,
        jcore::parsing::detail *a4)
{
  int *v4;
  uint64_t v5; // xmm0_8
  int Base10DigitCount;
  uint8_t *v7;
  int v8;
  unsigned int v9;
  int v10;
  int v11;
  int *v12;
  unsigned int *v13;
  int v14;
  unsigned int v15;
  unsigned int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int result;
  const char *v23;
  unsigned int v24;
  char *v25;
  int v26;
  unsigned int v27;
  unsigned int *v28;
  typedef uint64_t _g4_t_v29 __attribute__((aligned(1)));
  typedef unsigned int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int *_g4_t_v32;
  typedef unsigned int _g4_t_v33;
  typedef unsigned int _g4_t_v34;
  typedef unsigned int *_g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef unsigned int _g4_t_v38;
  typedef int _g4_t_v39;
  typedef unsigned int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef unsigned int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef uint8_t *_g4_t_v45;
  typedef int _g4_t_v46;
  typedef uint8_t _g4_t_v47;
  typedef char _g4_t_s[44];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v29)) > _g4_s0 ? (4u + sizeof(_g4_t_v29)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v30)) > _g4_s1 ? (28u + sizeof(_g4_t_v30)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v31)) > _g4_s2 ? (32u + sizeof(_g4_t_v31)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v32)) > _g4_s3 ? (36u + sizeof(_g4_t_v32)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v33)) > _g4_s4 ? (36u + sizeof(_g4_t_v33)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v34)) > _g4_s5 ? (36u + sizeof(_g4_t_v34)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v35)) > _g4_s6 ? (36u + sizeof(_g4_t_v35)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v36)) > _g4_s7 ? (40u + sizeof(_g4_t_v36)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v37)) > _g4_s8 ? (48u + sizeof(_g4_t_v37)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v38)) > _g4_s9 ? (52u + sizeof(_g4_t_v38)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v39)) > _g4_s10 ? (52u + sizeof(_g4_t_v39)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v40)) > _g4_s11 ? (52u + sizeof(_g4_t_v40)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v41)) > _g4_s12 ? (56u + sizeof(_g4_t_v41)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v42)) > _g4_s13 ? (56u + sizeof(_g4_t_v42)) : _g4_s13,
    _g4_s15 = (56u + sizeof(_g4_t_v43)) > _g4_s14 ? (56u + sizeof(_g4_t_v43)) : _g4_s14,
    _g4_s16 = (60u + sizeof(_g4_t_v44)) > _g4_s15 ? (60u + sizeof(_g4_t_v44)) : _g4_s15,
    _g4_s17 = (60u + sizeof(_g4_t_v45)) > _g4_s16 ? (60u + sizeof(_g4_t_v45)) : _g4_s16,
    _g4_s18 = (60u + sizeof(_g4_t_v46)) > _g4_s17 ? (60u + sizeof(_g4_t_v46)) : _g4_s17,
    _g4_s19 = (60u + sizeof(_g4_t_v47)) > _g4_s18 ? (60u + sizeof(_g4_t_v47)) : _g4_s18,
    _g4_s20 = (64u + sizeof(_g4_t_s)) > _g4_s19 ? (64u + sizeof(_g4_t_s)) : _g4_s19
  };
  alignas(16) uint8_t _g4_sf[_g4_s20];
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 4u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 28u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 32u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 36u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 36u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 36u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 36u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 40u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 48u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 52u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 52u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 52u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 56u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 56u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 56u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 60u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 60u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 60u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 60u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 64u);

  v4 = a1;
  if ( (a3[2] & 0xFE) != 0x20 )
  {
    v5 =g4_m128_lane<uint64_t>(_mm_cvtsi32_si128((unsigned int)(uintptr_t)(a4)), 0);
    LODWORD(v29) = HIDWORD(v5);
    Base10DigitCount = jcore::parsing::detail::GetBase10DigitCount((jcore::parsing::detail *)v5, v29);
    v7 = a3;
    v37 = Base10DigitCount;
    v8 = *a3;
    if ( Base10DigitCount >= v8 )
      v8 = Base10DigitCount;
    v44 = v8;
    v9 = *a2;
    if ( *a2 + v8 + 1 > *(uint32_t *)(*a1 - 12) )
    {
      sub_1939D80((int)(uintptr_t)(a1), *a2 + v8 + 65, 0);
      v10 = v44;
      v7 = a3;
      v9 = *a2;
      if ( v37 < v44 )
      {
LABEL_6:
        if ( v10 - v37 > 0 )
        {
          v11 = v10 - v37 - 1;
          v45 = v7;
          v12 = a1;
          v13 = a2;
          while ( 1 )
          {
            *v13 = v9 + 1;
            v14 = *v12;
            if ( *(int *)(*v12 - 4) >= 0 )
            {
              v32 = v12;
              sub_19397C0(v12);
              v12 = v32;
              v14 = *v32;
            }
            *(uint8_t *)(v14 + v9) = v45[3];
            if ( v11 == 0 )
              break;
            --v11;
            v13 = a2;
            v9 = *a2;
          }
          v4 = v12;
          v9 = *a2;
        }
      }
    }
    else
    {
      v10 = v8;
      if ( v37 < v8 )
        goto LABEL_6;
    }
    v38 = (unsigned int)(uintptr_t)(a4);
    v46 = v37 + v9 - 1;
    if ( (unsigned int)(uintptr_t)(a4) > 0x63 )
    {
      do
      {
        v15 = v38 / 0x64;
        v31 = *v4;
        v16 = v38 % 0x64;
        v38 /= 0x64u;
        v30 = v16;
        v17 = 2 * v16;
        if ( *(int *)(*v4 - 4) >= 0 )
        {
          v33 = v15;
          v36 = v17;
          sub_19397C0(v4);
          v17 = v36;
          v31 = *v4;
          v15 = v33;
        }
        *(uint8_t *)(v31 + v46) = jcore::parsing::detail::s_digits[v17 + 1];
        v18 = *v4;
        v41 = v46 - 1;
        if ( *(int *)(*v4 - 4) >= 0 )
        {
          v34 = v15;
          sub_19397C0(v4);
          v18 = *v4;
          v15 = v34;
        }
        v46 -= 2;
        *(uint8_t *)(v18 + v41) = jcore::parsing::detail::s_digits[2 * v30];
      }
      while ( v15 > 0x63 );
    }
    if ( v38 > 9 )
    {
      v42 = *v4;
      v39 = 2 * v38;
      if ( *(int *)(*v4 - 4) >= 0 )
      {
        sub_19397C0(v4);
        v42 = *v4;
      }
      *(uint8_t *)(v42 + v46) = jcore::parsing::detail::s_digits[v39 + 1];
      v20 = *v4;
      v21 = v46 - 1;
      if ( *(int *)(*v4 - 4) >= 0 )
      {
        sub_19397C0(v4);
        v20 = *v4;
        v21 = v46 - 1;
      }
      *(uint8_t *)(v20 + v21) = jcore::parsing::detail::s_digits[v39];
    }
    else
    {
      v19 = *v4;
      if ( *(int *)(*v4 - 4) >= 0 )
      {
        sub_19397C0(v4);
        v19 = *v4;
      }
      *(uint8_t *)(v19 + v46) = v38 + 48;
    }
    result = v37;
    *a2 += v37;
    return result;
  }
  v23 = "%X";
  if ( (a3[2] & 1) == 0 )
    v23 = "%x";
  sprintf(s, v23, a4);
  result = *a1;
  v24 = *(uint32_t *)(*a1 - 12);
  if ( *a2 + 64 > v24 )
  {
    sub_1939D80((int)(uintptr_t)(a1), *a2 + 128, 0);
    result = *a1;
    v24 = *(uint32_t *)(*a1 - 12);
  }
  v47 = s[0];
  if ( s[0] != 0 )
  {
    v25 = s;
    if ( *a2 < v24 )
    {
      v27 = *a2;
      v40 = v24;
      v28 = a2;
      while ( 1 )
      {
        if ( *(int *)(result - 4) >= 0 )
        {
          v35 = v28;
          sub_19397C0(a1);
          v28 = v35;
          result = *a1;
        }
        *(uint8_t *)(result + v27) = *v25;
        result = (uint8_t)v25[1];
        v27 = *v28 + 1;
        *v28 = v27;
        if ( (uint8_t)result == 0 )
          break;
        ++v25;
        if ( v27 >= v40 )
        {
          v4 = a1;
          v47 = result;
          result = *a1;
          v24 = *(uint32_t *)(*a1 - 12);
          goto LABEL_41;
        }
        result = *a1;
      }
    }
    else
    {
      while ( 1 )
      {
LABEL_41:
        v43 = v24 + 1;
        if ( v24 + 1 > *(uint32_t *)(result - 8) || *(int *)(result - 4) > 0 )
        {
          sub_1939B80(v4, v43);
          result = *v4;
          v24 = *(uint32_t *)(*v4 - 12);
        }
        *(uint8_t *)(result + v24) = v47;
        v26 = *v4;
        if ( (uint32_t *)(*v4 - 12) != dword_213B808 )
        {
          *(uint32_t *)(v26 - 4) = 0;
          *(uint32_t *)(v26 - 12) = v43;
          *(uint8_t *)(v26 + v43) = 0;
        }
        v47 = v25[1];
        result = v47;
        ++*a2;
        if ( v47 == 0 )
          break;
        result = *v4;
        ++v25;
        v24 = *(uint32_t *)(*v4 - 12);
      }
    }
  }
  return result;
}


// ============================================================================
// Address:   0x1258360 (size: 1013 bytes)
// Symbol:    sub_1258360
// Demangled: sub_1258360
// ============================================================================
int *sub_1258360()
{
  int *result;

  sub_1900D70(&unk_21164C0);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_21164C0, &unk_20D1280);
  dword_21164C4 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_21164C8 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_21164CC = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_21164D0 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)(&off_20492E8);
    _cxa_guard_release((__guard *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_21164E0 = (int)(uintptr_t)(&dword_20D3F60);
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)(&off_2049328);
    _cxa_guard_release((__guard *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_21164F0 = (int)(uintptr_t)(&dword_20D3F78);
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)(&off_2049368);
    _cxa_guard_release((__guard *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_2116500 = (int)(uintptr_t)(&dword_20D3F88);
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))boost::asio::error::detail::ssl_category::Destroy,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_2116510 = (int)(uintptr_t)(g4_fnstatic_5010b9ba22);
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))boost::asio::ssl::detail::openssl_init_true_id_44ca02::Destroy,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))boost::asio::detail::service_id_asio_deadline_timer_serv_784b47::Destroy,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
  }
  if ( g4_guard_50b8f34eb9[0] == 0 )
  {
    g4_guard_50b8f34eb9[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse::Self>]");
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]");
  }
  return result;
}


// ============================================================================
// Address:   0x125937b (size: 111 bytes)
// Symbol:    sub_125937B
// Demangled: sub_125937B
// ============================================================================
void  sub_125937B(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4) + 1, a2, (int)(uintptr_t)(&v4));
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x12593f0 (size: 981 bytes)
// Symbol:    sub_12593F0
// Demangled: sub_12593F0
// ============================================================================
int *sub_12593F0()
{
  int *result;

  sub_1900D70(&unk_2116520);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2116520, &unk_20D1280);
  dword_2116524 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_2116528 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_211652C = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_2116530 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)(&off_20492E8);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_2116540 = (int)(uintptr_t)(&dword_20D3F60);
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)(&off_2049328);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_2116550 = (int)(uintptr_t)(&dword_20D3F78);
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)(&off_2049368);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_2116560 = (int)(uintptr_t)(&dword_20D3F88);
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_2116570 = (int)(uintptr_t)(g4_fnstatic_5010b9ba22);
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]");
  }
  return result;
}


// ============================================================================
// Address:   0x1259ac0 (size: 411 bytes)
// Symbol:    sub_1259AC0
// Demangled: sub_1259AC0
// ============================================================================
uint8_t *sub_1259AC0()
{
  uint8_t *result;
  typedef int _g4_t_v1;
  typedef int _g4_t_v2;
  typedef int _g4_t_v3;
  typedef int _g4_t_v4[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v1)) > _g4_s0 ? (0u + sizeof(_g4_t_v1)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v2)) > _g4_s1 ? (4u + sizeof(_g4_t_v2)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v3)) > _g4_s2 ? (8u + sizeof(_g4_t_v3)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v4)) > _g4_s3 ? (12u + sizeof(_g4_t_v4)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 0u);
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 4u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 8u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);

  sub_1900D70(&unk_2116584);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2116584, &unk_20D1280);
  dword_2116588 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_211658C = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_2116590 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  v4[0] = 1;
  v3 = 1;
  boost::make_shared_c74ee0(
    &chatv2::Utils::ChatLibHeaderOptions::PostHeaderOptions,
    &v3,
    "ChatLibv2",
    v4);
  __cxa_atexit(
    (void (*)(void *))g4_dtor_thunk<boost::shared_ptr<chatv2::Connectivity::HTTPHeaderOptions::Self>>,
    &chatv2::Utils::ChatLibHeaderOptions::PostHeaderOptions,
    &unk_20D1280);
  v2 = 1;
  v1 = 0;
  boost::make_shared_c74ee0(
    &chatv2::Utils::ChatLibHeaderOptions::GetHeaderOptions,
    &v1,
    "ChatLibv2",
    &v2);
  __cxa_atexit(
    (void (*)(void *))g4_dtor_thunk<boost::shared_ptr<chatv2::Connectivity::HTTPHeaderOptions::Self>>,
    &chatv2::Utils::ChatLibHeaderOptions::GetHeaderOptions,
    &unk_20D1280);
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
  }
  result = (uint8_t *)(g4_guard_ee7638ec2b);
  if ( g4_guard_ee7638ec2b[0] == 0 )
  {
    g4_guard_ee7638ec2b[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPHeaderOptions::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPHeaderOptions::Self>]");
    return (uint8_t *)(&boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPHeaderOptions::Self>>::ti_);
  }
  return result;
}


// ============================================================================
// Address:   0x125c920 (size: 211 bytes)
// Symbol:    sub_125C920
// Demangled: sub_125C920
// ============================================================================
int *sub_125C920()
{
  int *result;

  sub_1900D70(&unk_21165B4);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_21165B4, &unk_20D1280);
  dword_21165B8 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_21165BC = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_21165C0 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  result = (int *)&byte_20D4020;
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
    return (int *)(&dword_20D4030);
  }
  return result;
}


// ============================================================================
// Address:   0x125d80c (size: 111 bytes)
// Symbol:    sub_125D80C
// Demangled: sub_125D80C
// ============================================================================
void  sub_125D80C(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4) + 1, a2, (int)(uintptr_t)(&v4));
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x125d880 (size: 949 bytes)
// Symbol:    sub_125D880
// Demangled: sub_125D880
// ============================================================================
int *sub_125D880()
{
  int *result;

  sub_1900D70(&unk_21165D0);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_21165D0, &unk_20D1280);
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_21165D4 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)(&off_20492E8);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_21165E0 = (int)(uintptr_t)(&dword_20D3F60);
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)(&off_2049328);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_21165F0 = (int)(uintptr_t)(&dword_20D3F78);
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)(&off_2049368);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_2116600 = (int)(uintptr_t)(&dword_20D3F88);
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_2116610 = (int)(uintptr_t)(g4_fnstatic_5010b9ba22);
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]");
  }
  return result;
}


// ============================================================================
// Address:   0x125e010 (size: 211 bytes)
// Symbol:    sub_125E010
// Demangled: sub_125E010
// ============================================================================
int *sub_125E010()
{
  int *result;

  sub_1900D70(&unk_2116614);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2116614, &unk_20D1280);
  dword_2116618 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_211661C = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_2116620 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  result = (int *)&byte_20D4020;
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
    return (int *)(&dword_20D4030);
  }
  return result;
}


// ============================================================================
// Address:   0x125e0f0 (size: 103 bytes)
// Symbol:    sub_125E0F0
// Demangled: sub_125E0F0
// ============================================================================
void sub_125E0F0(int a1)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;

  if ( a1 != 0 )
  {
    v2 = *(uint32_t **)(a1 + 12);
    if ( v2 != nullptr )
    {
      do
      {
        (*(void (**)(uint32_t *))(*v2 + 8))(v2);
        v2 = (uint32_t *)v2[4];
      }
      while ( v2 != nullptr );
      v3 = *(uint32_t **)(a1 + 12);
      if ( v3 != nullptr )
      {
        while ( 1 )
        {
          v4 = (uint32_t *)v3[4];
          (*(void (**)(uint32_t *))(*v3 + 4))(v3);
          *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v4);
          if ( v4 == nullptr )
            break;
          v3 = v4;
        }
      }
    }
    pthread_mutex_destroy((pthread_mutex_t *)(a1 + 4));
    operator delete((void *)a1);
  }
}


// ============================================================================
// Address:   0x125e160 (size: 21 bytes)
// Symbol:    sub_125E160
// Demangled: sub_125E160
// ============================================================================
uint32_t *sub_125E160(uint32_t *result, int a2, int a3, int a4)
{
  *result = a2;
  result[1] = a3;
  result[2] = a4;
  return result;
}


// ============================================================================
// Address:   0x125e180 (size: 21 bytes)
// Symbol:    sub_125E180
// Demangled: sub_125E180
// ============================================================================
uint32_t *sub_125E180(uint32_t *result, int a2, int a3, int a4)
{
  *result = a2;
  result[1] = a3;
  result[2] = a4;
  return result;
}


// ============================================================================
// Address:   0x125e1a0 (size: 21 bytes)
// Symbol:    sub_125E1A0
// Demangled: sub_125E1A0
// ============================================================================
uint32_t *sub_125E1A0(uint32_t *result, int a2, int a3, int a4)
{
  *result = a2;
  result[1] = a3;
  result[2] = a4;
  return result;
}


// ============================================================================
// Address:   0x125e1c0 (size: 368 bytes)
// Symbol:    sub_125E1C0
// Demangled: sub_125E1C0
// ============================================================================
char *sub_125E1C0(char *result, int a2)
{
  char *v2;
  char *v3;
  size_t v4;
  size_t n;
  int v6;
  bool v7;
  size_t v8;
  size_t v9;
  size_t v10;
  char *v11;
  int v12;
  size_t v13;
  char *v14;
  char *s;
  size_t v16;
  size_t v17;
  size_t v18;
  size_t v19;
  char *dest;
  size_t v21;

  v2 = *((char **)result + 1);
  v3 = result;
  v4 = (size_t)&v2[-*(uint32_t *)result];
  n = a2 - v4;
  if ( n == 0 )
    return result;
  if ( n <= *((uint32_t *)result + 2) - (int)(uintptr_t)(v2) )
  {
    v16 = n;
    result = (char *)memset(v2, 0, n);
    *((uint32_t *)v3 + 1) += v16;
    return result;
  }
  if ( n > ~v4 )
    sub_1900180("vector::_M_fill_insert");
  v6 = *((uint32_t *)result + 1) - *(uint32_t *)result;
  v21 = 0xFFFFFFFF;
  if ( n >= v4 )
    v6 = n;
  v7 = __CFADD__(v4, v6);
  v8 = v4 + v6;
  if ( !v7 )
  {
    if ( v8 == 0 )
    {
      v21 = 0;
      dest = nullptr;
      goto LABEL_10;
    }
    v21 = v8;
  }
  v17 = n;
  dest = (char *)operator new(v21);
  n = v17;
LABEL_10:
  s = &dest[v4];
  v18 = n;
  v9 = 0;
  memset(s, 0, n);
  v10 = v18;
  if ( v2 != *(char **)v3 )
  {
    v9 = (size_t)&v2[-*(uint32_t *)v3];
    memmove(dest, *(const void **)v3, v9);
    v10 = v18;
  }
  v11 = &dest[v9 + v10];
  v12 = 0;
  v13 = *((uint32_t *)v3 + 1) - (uint32_t)(uintptr_t)(v2);
  if ( v13 != 0 )
  {
    v19 = (size_t)v11;
    v12 = *((uint32_t *)v3 + 1) - (uint32_t)(uintptr_t)(v2);
    memmove(v11, v2, v13);
    v11 = (char *)v19;
  }
  v14 = &v11[v12];
  if ( *(uint32_t *)v3 != 0 )
    operator delete(*(void **)v3);
  *((uint32_t *)v3 + 1) = (uint32_t)(uintptr_t)(v14);
  *(uint32_t *)v3 = (uint32_t)(uintptr_t)(dest);
  *((uint32_t *)v3 + 2) = (uint32_t)(uintptr_t)(&dest[v21]);
  return &dest[v21];
}


// ============================================================================
// Address:   0x125e920 (size: 1485 bytes)
// Symbol:    sub_125E920
// Demangled: sub_125E920
// ============================================================================
uint32_t *sub_125E920(
        uint32_t *result,
        char *a2,
        uint32_t *a3,
        uint32_t *a4,
        uint32_t *a5,
        uint32_t *a6)
{
  size_t v7;
  char v8;
  int v9;
  size_t v10;
  char *v11;
  char v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  uint32_t *v18;
  int v19;
  size_t v20;
  char v21;
  int v22;
  uint32_t *v23;
  int v24;
  size_t v25;
  char v26;
  int v27;
  uint32_t *v28;
  int v29;
  size_t v30;
  char v31;
  int v32;
  uint32_t *v33;
  int v34;
  size_t v35;
  char v36;
  int v37;
  int v38;
  union {
    size_t v39;
    uint32_t *v40;
    uint32_t *v41;
    uint32_t *v42;
    uint32_t *v43;
  };
  union { char v44; char v45; };
  int v46;
  uint32_t *v47;
  union { size_t v48; size_t v49; size_t v50; size_t v51; };
  union { char *v52; size_t v53; };
  union {
    int v54;
    int v55;
    int v56;
    int v57;
    size_t v58;
  };
  alignas(16) int v59[7];

  v47 = result;
  if ( *a2 == 0 )
  {
    *result = (uint32_t)(uintptr_t)(&dword_213B814);
    return result;
  }
  v59[0] = (int)(uintptr_t)(&dword_213B814);
  v7 = 0;
  sub_1939D80((int)(uintptr_t)(v59), 0x80u, 0);
  v8 = *a2;
  v52 = a2;
  v46 = 0;
  while ( 1 )
  {
    v11 = v52 + 1;
    if ( v8 != 123 )
    {
      v9 = v59[0];
      v10 = v7 + 1;
      if ( v7 + 1 > *(uint32_t *)(v59[0] - 12) )
      {
        v44 = v8;
        sub_1939D80((int)(uintptr_t)(v59), v7 + 65, 0);
        v9 = v59[0];
        v10 = v7 + 1;
        v8 = v44;
      }
      if ( *(int *)(v9 - 4) >= 0 )
      {
        v45 = v8;
        v39 = v10;
        sub_19397C0(v59);
        v9 = v59[0];
        v10 = v39;
        v8 = v45;
      }
      *(uint8_t *)(v9 + v7) = v8;
      ++v52;
      v7 = v10;
      goto LABEL_8;
    }
    v12 = v52[1];
    if ( v12 == 123 )
    {
      v37 = v59[0];
      if ( v7 + 2 > *(uint32_t *)(v59[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v59), v7 + 66, 0);
        v37 = v59[0];
        v58 = v7 + 1;
        if ( *(int *)(v59[0] - 4) < 0 )
          goto LABEL_67;
      }
      else
      {
        v58 = v7 + 1;
        if ( *(int *)(v59[0] - 4) < 0 )
        {
LABEL_67:
          *(uint8_t *)(v37 + v7) = 123;
          v38 = v59[0];
          if ( *(int *)(v59[0] - 4) >= 0 )
          {
            sub_19397C0(v59);
            v38 = v59[0];
          }
          v52 += 2;
          v7 += 2;
          *(uint8_t *)(v38 + v58) = 123;
          goto LABEL_8;
        }
      }
      sub_19397C0(v59);
      v37 = v59[0];
      goto LABEL_67;
    }
    if ( v12 == 0 )
      goto LABEL_31;
    v53 = v7;
    v13 = 1;
    v14 = 0;
    while ( 1 )
    {
      v12 = *v11;
      if ( (uint8_t)(*v11 - 48) > 9u )
        break;
      v15 = v13 * v14;
      ++v11;
      v13 *= 10;
      v14 = v15 + v12 - 48;
      if ( *v11 == 0 )
      {
        v16 = v14;
        v12 = 0;
        v7 = v53;
        goto LABEL_16;
      }
    }
    v16 = v14;
    v7 = v53;
    if ( v13 == 1 )
LABEL_31:
      v16 = v46++;
    if ( v12 == 58 )
    {
      v12 = v11[1];
      if ( v12 == 120 || v12 == 88 )
      {
        v12 = v11[2];
        v52 = v11 + 3;
      }
      else
      {
        v52 = v11 + 2;
      }
    }
    else
    {
LABEL_16:
      v52 = v11 + 1;
    }
    if ( v12 != 125 )
      break;
    if ( v16 == 1 )
    {
      v56 = *(uint32_t *)(*a4 - 12);
      if ( v7 + v56 > *(uint32_t *)(v59[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v59), v7 + v56 + 64, 0);
        v56 = *(uint32_t *)(*a4 - 12);
      }
      if ( v56 != 0 )
      {
        v27 = 0;
        v50 = v7;
        v28 = a4;
        do
        {
          v29 = v59[0];
          v30 = v27 + v50;
          if ( *(int *)(v59[0] - 4) >= 0 )
          {
            v42 = v28;
            sub_19397C0(v59);
            v29 = v59[0];
            v28 = v42;
          }
          v31 = *(uint8_t *)(*v28 + v27++);
          *(uint8_t *)(v29 + v30) = v31;
        }
        while ( v27 != v56 );
        v7 = v27 + v50;
        goto LABEL_28;
      }
      goto LABEL_8;
    }
    if ( v16 != 0 )
    {
      if ( v16 == 2 )
      {
        v55 = *(uint32_t *)(*a5 - 12);
        if ( v7 + v55 > *(uint32_t *)(v59[0] - 12) )
        {
          sub_1939D80((int)(uintptr_t)(v59), v7 + v55 + 64, 0);
          v55 = *(uint32_t *)(*a5 - 12);
        }
        if ( v55 != 0 )
        {
          v22 = 0;
          v49 = v7;
          v23 = a5;
          do
          {
            v24 = v59[0];
            v25 = v22 + v49;
            if ( *(int *)(v59[0] - 4) >= 0 )
            {
              v41 = v23;
              sub_19397C0(v59);
              v24 = v59[0];
              v23 = v41;
            }
            v26 = *(uint8_t *)(*v23 + v22++);
            *(uint8_t *)(v24 + v25) = v26;
          }
          while ( v22 != v55 );
          v7 = v22 + v49;
          goto LABEL_28;
        }
      }
      else if ( v16 == 3 )
      {
        v57 = *(uint32_t *)(*a6 - 12);
        if ( v7 + v57 > *(uint32_t *)(v59[0] - 12) )
        {
          sub_1939D80((int)(uintptr_t)(v59), v7 + v57 + 64, 0);
          v57 = *(uint32_t *)(*a6 - 12);
        }
        if ( v57 != 0 )
        {
          v32 = 0;
          v51 = v7;
          v33 = a6;
          do
          {
            v34 = v59[0];
            v35 = v32 + v51;
            if ( *(int *)(v59[0] - 4) >= 0 )
            {
              v43 = v33;
              sub_19397C0(v59);
              v34 = v59[0];
              v33 = v43;
            }
            v36 = *(uint8_t *)(*v33 + v32++);
            *(uint8_t *)(v34 + v35) = v36;
          }
          while ( v32 != v57 );
          v7 = v32 + v51;
          goto LABEL_28;
        }
      }
      else
      {
        sub_1939D80((int)(uintptr_t)(v59), v7, 0);
      }
LABEL_8:
      v8 = *v52;
      if ( *v52 == 0 )
        goto LABEL_29;
    }
    else
    {
      v54 = *(uint32_t *)(*a3 - 12);
      if ( v7 + v54 > *(uint32_t *)(v59[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v59), v7 + v54 + 64, 0);
        v54 = *(uint32_t *)(*a3 - 12);
      }
      if ( v54 == 0 )
        goto LABEL_8;
      v17 = 0;
      v48 = v7;
      v18 = a3;
      do
      {
        v19 = v59[0];
        v20 = v17 + v48;
        if ( *(int *)(v59[0] - 4) >= 0 )
        {
          v40 = v18;
          sub_19397C0(v59);
          v19 = v59[0];
          v18 = v40;
        }
        v21 = *(uint8_t *)(*v18 + v17++);
        *(uint8_t *)(v19 + v20) = v21;
      }
      while ( v17 != v54 );
      v7 = v17 + v48;
LABEL_28:
      v8 = *v52;
      if ( *v52 == 0 )
        goto LABEL_29;
    }
  }
  sub_1939D80((int)(uintptr_t)(v59), v7, 0);
LABEL_29:
  sub_1939D80((int)(uintptr_t)(v59), v7, 0);
  g4_std_compat::string_construct_copy(v47, v59);
  g4_std::string::Destroy(v59);
  return v47;
}


// ============================================================================
// Address:   0x125eef0 (size: 1461 bytes)
// Symbol:    sub_125EEF0
// Demangled: sub_125EEF0
// ============================================================================
int sub_125EEF0(int a1, uint32_t *a2, uint32_t *a3, uint32_t *a4, uint32_t *a5)
{
  size_t v5;
  char v6;
  int v7;
  size_t v8;
  uint8_t *v9;
  char v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  uint32_t *v16;
  int v17;
  size_t v18;
  char v19;
  int v21;
  uint32_t *v22;
  int v23;
  size_t v24;
  char v25;
  int v26;
  uint32_t *v27;
  int v28;
  size_t v29;
  char v30;
  int v31;
  uint32_t *v32;
  int v33;
  size_t v34;
  char v35;
  int v36;
  int v37;
  union {
    size_t v38;
    uint32_t *v39;
    uint32_t *v40;
    uint32_t *v41;
    uint32_t *v42;
  };
  union { char v43; char v44; };
  int v47;
  union { size_t v48; size_t v49; size_t v50; size_t v51; };
  union { const char *v52; size_t v53; };
  union {
    int v54;
    int v55;
    int v56;
    int v57;
    size_t v58;
  };
  alignas(16) int v59[7];

  v5 = 0;
  v59[0] = (int)(uintptr_t)(&dword_213B814);
  sub_1939D80((int)(uintptr_t)(v59), 0x80u, 0);
  v47 = 0;
  v6 = aErrorOnVerifyc[0];
  v52 = " Error on VerifyConnection, identifier : {0}, host: {1}, port: {2}, error message: {3}\n";
  while ( 1 )
  {
    v9 = (uint8_t *)(v52 + 1);
    if ( v6 != 123 )
    {
      v7 = v59[0];
      v8 = v5 + 1;
      if ( v5 + 1 > *(uint32_t *)(v59[0] - 12) )
      {
        v43 = v6;
        sub_1939D80((int)(uintptr_t)(v59), v5 + 65, 0);
        v7 = v59[0];
        v8 = v5 + 1;
        v6 = v43;
      }
      if ( *(int *)(v7 - 4) >= 0 )
      {
        v44 = v6;
        v38 = v8;
        sub_19397C0(v59);
        v7 = v59[0];
        v8 = v38;
        v6 = v44;
      }
      *(uint8_t *)(v7 + v5) = v6;
      ++v52;
      v5 = v8;
      goto LABEL_7;
    }
    v10 = v52[1];
    if ( v10 == 123 )
    {
      v36 = v59[0];
      if ( v5 + 2 > *(uint32_t *)(v59[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v59), v5 + 66, 0);
        v36 = v59[0];
        v58 = v5 + 1;
        if ( *(int *)(v59[0] - 4) < 0 )
          goto LABEL_65;
      }
      else
      {
        v58 = v5 + 1;
        if ( *(int *)(v59[0] - 4) < 0 )
        {
LABEL_65:
          *(uint8_t *)(v36 + v5) = 123;
          v37 = v59[0];
          if ( *(int *)(v59[0] - 4) >= 0 )
          {
            sub_19397C0(v59);
            v37 = v59[0];
          }
          v52 += 2;
          v5 += 2;
          *(uint8_t *)(v37 + v58) = 123;
          goto LABEL_7;
        }
      }
      sub_19397C0(v59);
      v36 = v59[0];
      goto LABEL_65;
    }
    if ( v10 == 0 )
      goto LABEL_30;
    v53 = v5;
    v11 = 1;
    v12 = 0;
    while ( 1 )
    {
      v10 = *v9;
      if ( (uint8_t)(*v9 - 48) > 9u )
        break;
      v13 = v11 * v12;
      ++v9;
      v11 *= 10;
      v12 = v13 + v10 - 48;
      if ( *v9 == 0 )
      {
        v14 = v12;
        v10 = 0;
        v5 = v53;
        goto LABEL_15;
      }
    }
    v14 = v12;
    v5 = v53;
    if ( v11 == 1 )
LABEL_30:
      v14 = v47++;
    if ( v10 == 58 )
    {
      v10 = v9[1];
      if ( v10 == 120 || v10 == 88 )
      {
        v10 = v9[2];
        v52 = (const char *)(v9 + 3);
      }
      else
      {
        v52 = (const char *)(v9 + 2);
      }
    }
    else
    {
LABEL_15:
      v52 = (const char *)(v9 + 1);
    }
    if ( v10 != 125 )
      break;
    if ( v14 == 1 )
    {
      v57 = *(uint32_t *)(*a3 - 12);
      if ( v5 + v57 > *(uint32_t *)(v59[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v59), v5 + v57 + 64, 0);
        v57 = *(uint32_t *)(*a3 - 12);
      }
      if ( v57 != 0 )
      {
        v31 = 0;
        v51 = v5;
        v32 = a3;
        do
        {
          v33 = v59[0];
          v34 = v31 + v51;
          if ( *(int *)(v59[0] - 4) >= 0 )
          {
            v42 = v32;
            sub_19397C0(v59);
            v33 = v59[0];
            v32 = v42;
          }
          v35 = *(uint8_t *)(*v32 + v31++);
          *(uint8_t *)(v33 + v34) = v35;
        }
        while ( v31 != v57 );
        v5 = v31 + v51;
        goto LABEL_27;
      }
      goto LABEL_7;
    }
    if ( v14 != 0 )
    {
      if ( v14 == 2 )
      {
        v55 = *(uint32_t *)(*a4 - 12);
        if ( v5 + v55 > *(uint32_t *)(v59[0] - 12) )
        {
          sub_1939D80((int)(uintptr_t)(v59), v5 + v55 + 64, 0);
          v55 = *(uint32_t *)(*a4 - 12);
        }
        if ( v55 != 0 )
        {
          v21 = 0;
          v49 = v5;
          v22 = a4;
          do
          {
            v23 = v59[0];
            v24 = v21 + v49;
            if ( *(int *)(v59[0] - 4) >= 0 )
            {
              v40 = v22;
              sub_19397C0(v59);
              v23 = v59[0];
              v22 = v40;
            }
            v25 = *(uint8_t *)(*v22 + v21++);
            *(uint8_t *)(v23 + v24) = v25;
          }
          while ( v21 != v55 );
          v5 = v21 + v49;
          goto LABEL_27;
        }
      }
      else if ( v14 == 3 )
      {
        v56 = *(uint32_t *)(*a5 - 12);
        if ( v5 + v56 > *(uint32_t *)(v59[0] - 12) )
        {
          sub_1939D80((int)(uintptr_t)(v59), v5 + v56 + 64, 0);
          v56 = *(uint32_t *)(*a5 - 12);
        }
        if ( v56 != 0 )
        {
          v26 = 0;
          v50 = v5;
          v27 = a5;
          do
          {
            v28 = v59[0];
            v29 = v26 + v50;
            if ( *(int *)(v59[0] - 4) >= 0 )
            {
              v41 = v27;
              sub_19397C0(v59);
              v28 = v59[0];
              v27 = v41;
            }
            v30 = *(uint8_t *)(*v27 + v26++);
            *(uint8_t *)(v28 + v29) = v30;
          }
          while ( v26 != v56 );
          v5 = v26 + v50;
          goto LABEL_27;
        }
      }
      else
      {
        sub_1939D80((int)(uintptr_t)(v59), v5, 0);
      }
LABEL_7:
      v6 = *v52;
      if ( *v52 == 0 )
        goto LABEL_28;
    }
    else
    {
      v54 = *(uint32_t *)(*a2 - 12);
      if ( v5 + v54 > *(uint32_t *)(v59[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v59), v5 + v54 + 64, 0);
        v54 = *(uint32_t *)(*a2 - 12);
      }
      if ( v54 == 0 )
        goto LABEL_7;
      v15 = 0;
      v48 = v5;
      v16 = a2;
      do
      {
        v17 = v59[0];
        v18 = v15 + v48;
        if ( *(int *)(v59[0] - 4) >= 0 )
        {
          v39 = v16;
          sub_19397C0(v59);
          v17 = v59[0];
          v16 = v39;
        }
        v19 = *(uint8_t *)(*v16 + v15++);
        *(uint8_t *)(v17 + v18) = v19;
      }
      while ( v15 != v54 );
      v5 = v15 + v48;
LABEL_27:
      v6 = *v52;
      if ( *v52 == 0 )
        goto LABEL_28;
    }
  }
  sub_1939D80((int)(uintptr_t)(v59), v5, 0);
LABEL_28:
  sub_1939D80((int)(uintptr_t)(v59), v5, 0);
  g4_std_compat::string_construct_copy(a1, v59);
  g4_std::string::Destroy(v59);
  return a1;
}


// ============================================================================
// Address:   0x125f4b0 (size: 150 bytes)
// Symbol:    sub_125F4B0
// Demangled: sub_125F4B0
// ============================================================================
void __noreturn sub_125F4B0(int *a1)
{
  int v1;
  int v2;
  void *v3;
  typedef uint16_t _g4_t_v4[3];
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (6u + sizeof(_g4_t_v4)) > _g4_s0 ? (6u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 6u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v1 = *a1;
  v2 = a1[1];
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&v4[1]), (char *)&unk_1B15112, (int)(uintptr_t)(v4));
  sub_19042E0(v5, &v4[1]);
  v3 = (void *)(*(uint32_t *)&v4[1] - 12);
  if ( (uint32_t *)(*(uint32_t *)&v4[1] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v4[1] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  v5[2] = v1;
  v5[3] = v2;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x125f550 (size: 287 bytes)
// Symbol:    sub_125F550
// Demangled: sub_125F550
// ============================================================================
uint32_t *sub_125F550(uint32_t *a1, int a2, int a3, int a4, int *a5)
{
  volatile int32_t *v6;
  int v7;
  volatile int32_t *v8;
  volatile int32_t *v9;
  bool v10;
  volatile int32_t *v12[3];
  int v13;
  volatile int32_t *v14;
  volatile int32_t *v15;
  int v16;
  int v17;
  volatile int32_t *v18;
  volatile int32_t *v19;

  v6 = (volatile int32_t *)a5[1];
  v7 = *a5;
  v13 = *a5;
  v14 = v6;
  if ( v6 != nullptr )
  {
    __sync_add_and_fetch(v6 + 1, 1);
    v15 = (volatile int32_t *)a5[2];
    v12[0] = v14;
    __sync_add_and_fetch(v14 + 1, 1);
    v16 = a4;
    v12[1] = v15;
    v17 = v13;
    v18 = v14;
    __sync_add_and_fetch(v14 + 1, 1);
    v8 = v15;
  }
  else
  {
    v15 = (volatile int32_t *)a5[2];
    v8 = v15;
    v12[0] = nullptr;
    v12[1] = v15;
    v16 = a4;
    v17 = v7;
    v18 = nullptr;
  }
  v19 = v8;
  boost::detail::shared_count::Destroy(v12);
  a1[1] = a3;
  *a1 = a2;
  a1[2] = v16;
  a1[3] = v17;
  v9 = v18;
  v10 = v18 == nullptr;
  a1[4] = (uint32_t)(uintptr_t)(v18);
  if ( !v10 )
    __sync_add_and_fetch(v9 + 1, 1);
  a1[5] = (uint32_t)(uintptr_t)(v19);
  boost::detail::shared_count::Destroy(&v18);
  boost::detail::shared_count::Destroy(&v14);
  return a1;
}


// ============================================================================
// Address:   0x1262e90 (size: 33 bytes)
// Symbol:    boost_asio_detail_posix_thread_function
// Demangled: boost_asio_detail_posix_thread_function
// ============================================================================
int boost_asio_detail_posix_thread_function(int a1)
{
  (*(void (**)(int))(*(uint32_t *)a1 + 8))(a1);
  (*(void (**)(int))(*(uint32_t *)a1 + 4))(a1);
  return 0;
}


// ============================================================================
// Address:   0x12633a2 (size: 111 bytes)
// Symbol:    sub_12633A2
// Demangled: sub_12633A2
// ============================================================================
void __noreturn sub_12633A2(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&v4) + 1, a2, (int)(uintptr_t)(&v4));
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x1263412 (size: 76 bytes)
// Symbol:    sub_1263412
// Demangled: sub_1263412
// ============================================================================
void __noreturn sub_1263412()
{
  typedef int _g4_t_v0;
  typedef uint8_t _g4_t_v1[20];
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (3u + sizeof(_g4_t_v0)) > _g4_s0 ? (3u + sizeof(_g4_t_v0)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v1)) > _g4_s1 ? (8u + sizeof(_g4_t_v1)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v0 &v0 = *reinterpret_cast<_g4_t_v0 *>(_g4_sf + 3u);
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 8u);

  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&v0) + 1, "boost::asio::streambuf too long", (int)(uintptr_t)(&v0));
  sub_1904260(v1, (char *)&v0 + 1);
  g4_std::string::Destroy((char *)&v0 + 1);
  std::terminate();
}


// ============================================================================
// Address:   0x126345e (size: 33 bytes)
// Symbol:    sub_126345E
// Demangled: sub_126345E
// ============================================================================
void __noreturn sub_126345E()
{
  uint32_t v0[5];

  sub_1243080(v0);
  std::terminate();
}


// ============================================================================
// Address:   0x1265080 (size: 1499 bytes)
// Symbol:    sub_1265080
// Demangled: sub_1265080
// ============================================================================
char **sub_1265080(char **a1, char **a2, char *a3, char *a4)
{
  char *v4;
  size_t v5;
  void **v6;
  size_t v7;
  uint32_t *v8;
  void **v9;
  int v10;
  char *v11;
  char *v12;
  char v13; // di
  int v14;
  char *v15;
  int v16;
  char *v17;
  char v18; // di
  int v19;
  char *v20;
  int v21;
  char *v22;
  char v23; // di
  int v24;
  char *v25;
  int v26;
  char v27; // di
  char *v28;
  int v29;
  char *v30;
  int v31;
  char *v32;
  char v33; // di
  int v34;
  char *v35;
  int v36;
  char *v38;
  char *v39;
  typedef void *_g4_t_v40;
  typedef unsigned int _g4_t_v41;
  typedef char *_g4_t_v42;
  typedef int _g4_t_v43;
  typedef char *_g4_t_v44;
  typedef char *_g4_t_v45;
  typedef int _g4_t_v46;
  typedef char *_g4_t_v47;
  typedef char *_g4_t_v48;
  typedef char *_g4_t_v49;
  typedef char *_g4_t_v50;
  typedef int _g4_t_v51;
  typedef int _g4_t_v52;
  typedef int _g4_t_v53;
  typedef int _g4_t_v54;
  typedef int _g4_t_v55;
  typedef void *_g4_t_dest[2];
  typedef size_t _g4_t_v57;
  typedef uint32_t _g4_t_v58[2];
  typedef int _g4_t_v59;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v40)) > _g4_s0 ? (8u + sizeof(_g4_t_v40)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v41)) > _g4_s1 ? (12u + sizeof(_g4_t_v41)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v42)) > _g4_s2 ? (16u + sizeof(_g4_t_v42)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v43)) > _g4_s3 ? (20u + sizeof(_g4_t_v43)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v44)) > _g4_s4 ? (24u + sizeof(_g4_t_v44)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v45)) > _g4_s5 ? (32u + sizeof(_g4_t_v45)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v46)) > _g4_s6 ? (32u + sizeof(_g4_t_v46)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v47)) > _g4_s7 ? (36u + sizeof(_g4_t_v47)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v48)) > _g4_s8 ? (36u + sizeof(_g4_t_v48)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v49)) > _g4_s9 ? (40u + sizeof(_g4_t_v49)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v50)) > _g4_s10 ? (40u + sizeof(_g4_t_v50)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v51)) > _g4_s11 ? (44u + sizeof(_g4_t_v51)) : _g4_s11,
    _g4_s13 = (44u + sizeof(_g4_t_v52)) > _g4_s12 ? (44u + sizeof(_g4_t_v52)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v53)) > _g4_s13 ? (44u + sizeof(_g4_t_v53)) : _g4_s13,
    _g4_s15 = (44u + sizeof(_g4_t_v54)) > _g4_s14 ? (44u + sizeof(_g4_t_v54)) : _g4_s14,
    _g4_s16 = (44u + sizeof(_g4_t_v55)) > _g4_s15 ? (44u + sizeof(_g4_t_v55)) : _g4_s15,
    _g4_s17 = (48u + sizeof(_g4_t_dest)) > _g4_s16 ? (48u + sizeof(_g4_t_dest)) : _g4_s16,
    _g4_s18 = (56u + sizeof(_g4_t_v57)) > _g4_s17 ? (56u + sizeof(_g4_t_v57)) : _g4_s17,
    _g4_s19 = (64u + sizeof(_g4_t_v58)) > _g4_s18 ? (64u + sizeof(_g4_t_v58)) : _g4_s18,
    _g4_s20 = (72u + sizeof(_g4_t_v59)) > _g4_s19 ? (72u + sizeof(_g4_t_v59)) : _g4_s19
  };
  alignas(16) uint8_t _g4_sf[_g4_s20];
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 8u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 12u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 16u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 20u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 24u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 32u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 32u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 36u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 36u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 40u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 40u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 44u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 44u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 44u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 44u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 44u);
  _g4_t_dest &dest = *reinterpret_cast<_g4_t_dest *>(_g4_sf + 48u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 56u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 64u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 72u);

  dest[0] = nullptr;
  v42 = *a2;
  v4 = *a2;
  v6 = dest;
  v57 = *((uint32_t *)*a2 + 2);
  v5 = v57;
  if ( v57 > 8 )
  {
    v6 = (void **)operator new[](v57);
    dest[0] = v6;
    v4 = *(char **)v42;
    v5 = v57;
  }
  memcpy(v6, v4, v5);
  v7 = v57;
  v58[0] = 0;
  v59 = v57;
  v8 = v58;
  v9 = dest;
  if ( v57 > 8 )
  {
    v8 = (uint32_t *)operator new[](v57);
    v58[0] = (uint32_t)(uintptr_t)(v8);
    v9 = (void **)dest[0];
    v7 = v59;
  }
  memcpy(v8, v9, v7);
  v10 = a4 - a3;
  v41 = v59;
  v40 = (void *)v58[0];
  v43 = (a4 - a3) >> 2;
  if ( v43 <= 0 )
  {
    v44 = a3;
LABEL_51:
    if ( v10 != 2 )
    {
      if ( v10 != 3 )
      {
        if ( v10 == 1 )
        {
          v39 = v44;
LABEL_94:
          if ( sub_5A5C00((int)(uintptr_t)(v58), *v39) )
            goto LABEL_84;
        }
        v44 = a4;
        if ( v41 <= 8 )
          goto LABEL_55;
        goto LABEL_85;
      }
      if ( sub_5A5C00((int)(uintptr_t)(v58), *v44) )
        goto LABEL_84;
      ++v44;
    }
    v38 = v44;
    if ( sub_5A5C00((int)(uintptr_t)(v58), *v44) )
      goto LABEL_84;
    ++v44;
    v39 = v38 + 1;
    goto LABEL_94;
  }
  v11 = (char *)v58;
  v49 = a3;
  if ( (unsigned int)v59 > 8 )
    v11 = (char *)v58[0];
  v45 = v11;
  v47 = &v11[v59];
  while ( 1 )
  {
    v51 = v59;
    v12 = v45;
    v13 = *v49;
    if ( v59 > 0 )
    {
      while ( 1 )
      {
        v14 = v51 >> 1;
        v15 = &v12[v51 >> 1];
        if ( v13 <= *v15 )
          break;
        v16 = v51 >> 1;
        v14 = v51;
LABEL_16:
        v12 = v15 + 1;
        v51 = v14 - v16 - 1;
        if ( v51 <= 0 )
          goto LABEL_17;
      }
      while ( v14 != 0 )
      {
        v16 = v14 >> 1;
        if ( v13 > v12[v14 >> 1] )
        {
          v15 = &v12[v14 >> 1];
          goto LABEL_16;
        }
        v14 >>= 1;
      }
    }
LABEL_17:
    if ( v47 != v12 && v13 >= *v12 )
      break;
    v44 = v49 + 1;
    v52 = v59;
    v17 = v45;
    v18 = v49[1];
    if ( v59 > 0 )
    {
      while ( 1 )
      {
        v19 = v52 >> 1;
        v20 = &v17[v52 >> 1];
        if ( v18 <= *v20 )
          break;
        v21 = v52 >> 1;
        v19 = v52;
LABEL_26:
        v17 = v20 + 1;
        v52 = v19 - v21 - 1;
        if ( v52 <= 0 )
          goto LABEL_27;
      }
      while ( v19 != 0 )
      {
        v21 = v19 >> 1;
        if ( v18 > v17[v19 >> 1] )
        {
          v20 = &v17[v19 >> 1];
          goto LABEL_26;
        }
        v19 >>= 1;
      }
    }
LABEL_27:
    if ( v47 != v17 && v18 >= *v17 )
      goto LABEL_84;
    v44 = v49 + 2;
    v53 = v59;
    v22 = v45;
    v23 = v49[2];
    if ( v59 > 0 )
    {
      while ( 1 )
      {
        v24 = v53 >> 1;
        v25 = &v22[v53 >> 1];
        if ( v23 <= *v25 )
          break;
        v26 = v53 >> 1;
        v24 = v53;
LABEL_36:
        v22 = v25 + 1;
        v53 = v24 - v26 - 1;
        if ( v53 <= 0 )
          goto LABEL_37;
      }
      while ( v24 != 0 )
      {
        v26 = v24 >> 1;
        if ( v23 > v22[v24 >> 1] )
        {
          v25 = &v22[v24 >> 1];
          goto LABEL_36;
        }
        v24 >>= 1;
      }
    }
LABEL_37:
    if ( v47 != v22 && v23 >= *v22 )
      goto LABEL_84;
    v54 = v59;
    v44 = v49 + 3;
    v27 = v49[3];
    v28 = v45;
    if ( v59 > 0 )
    {
      while ( 1 )
      {
        v29 = v54 >> 1;
        v30 = &v28[v54 >> 1];
        if ( v27 <= *v30 )
          break;
        v31 = v54 >> 1;
        v29 = v54;
LABEL_46:
        v28 = v30 + 1;
        v54 = v29 - v31 - 1;
        if ( v54 <= 0 )
          goto LABEL_47;
      }
      while ( v29 != 0 )
      {
        v31 = v29 >> 1;
        if ( v27 > v28[v29 >> 1] )
        {
          v30 = &v28[v29 >> 1];
          goto LABEL_46;
        }
        v29 >>= 1;
      }
    }
LABEL_47:
    if ( v47 != v28 && v27 >= *v28 )
      goto LABEL_84;
    v49 += 4;
    if ( --v43 == 0 )
    {
      v44 = v49;
      v10 = a4 - v49;
      goto LABEL_51;
    }
  }
  v44 = v49;
LABEL_84:
  if ( v41 > 8 )
  {
LABEL_85:
    if ( v40 != nullptr )
      operator delete[](v40);
  }
LABEL_55:
  if ( v57 > 8 && dest[0] != nullptr )
    operator delete[](dest[0]);
  if ( a4 == v44 )
  {
    *a1 = a4;
    a1[1] = a4;
    return a1;
  }
  else
  {
    v48 = v44 + 1;
    if ( *((uint32_t *)v42 + 3) == 0 )
    {
      v46 = *((uint32_t *)v42 + 2);
      v48 = v44;
      do
      {
        v32 = v42;
        v33 = *v48;
        if ( (unsigned int)v46 > 8 )
          v32 = *(char **)v42;
        v50 = &v32[v46];
        v55 = *((uint32_t *)v42 + 2);
        if ( v46 > 0 )
        {
          while ( 1 )
          {
            v34 = v55 >> 1;
            v35 = &v32[v55 >> 1];
            if ( v33 <= *v35 )
              break;
            v36 = v55 >> 1;
            v34 = v55;
LABEL_70:
            v32 = v35 + 1;
            v55 = v34 - v36 - 1;
            if ( v55 <= 0 )
              goto LABEL_71;
          }
          while ( v34 != 0 )
          {
            v36 = v34 >> 1;
            if ( v33 > v32[v34 >> 1] )
            {
              v35 = &v32[v34 >> 1];
              goto LABEL_70;
            }
            v34 >>= 1;
          }
        }
LABEL_71:
        if ( v50 == v32 )
          break;
        if ( v33 < *v32 )
          break;
        ++v48;
      }
      while ( v48 != a4 );
    }
    *a1 = v44;
    a1[1] = v48;
    return a1;
  }
}


// ============================================================================
// Address:   0x1265660 (size: 4251 bytes)
// Symbol:    sub_1265660
// Demangled: sub_1265660
// ============================================================================
char **sub_1265660(char **a1, unsigned int *a2, int a3)
{
  return (char **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1265660)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}


// ============================================================================
// Address:   0x1267820 (size: 1166 bytes)
// Symbol:    sub_1267820
// Demangled: sub_1267820
// ============================================================================
int *sub_1267820()
{
  int *result;

  sub_1900D70(&unk_2116630);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2116630, &unk_20D1280);
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_2116634 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)(&off_20492E8);
    _cxa_guard_release((__guard *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_2116640 = (int)(uintptr_t)(&dword_20D3F60);
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)(&off_2049328);
    _cxa_guard_release((__guard *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_2116650 = (int)(uintptr_t)(&dword_20D3F78);
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)(&off_2049368);
    _cxa_guard_release((__guard *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_2116660 = (int)(uintptr_t)(&dword_20D3F88);
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))boost::asio::error::detail::ssl_category::Destroy,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_2116670 = (int)(uintptr_t)(g4_fnstatic_5010b9ba22);
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))boost::asio::ssl::detail::openssl_init_true_id_44ca02::Destroy,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))boost::asio::detail::service_id_asio_deadline_timer_serv_784b47::Destroy,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( g4_guard_0460c3d472[0] == 0 )
  {
    g4_guard_0460c3d472[0] = 1;
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::detail::service_base<boost::asio::ip::resolver_service<boost::asio::ip::tcp>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
  }
  if ( g4_guard_5a2d419566[0] == 0 )
  {
    g4_guard_0ccb392cf1[0] = 1;
    boost::detail::sp_typeid_<boost::_bi::bind_t<unsigned int,boost::_mfi::mf2<unsigned int,chatv2::Connectivity::TCPClient::Self,boost::system::error_code::Self const&,unsigned int>,boost::_bi::list3<boost::_bi::value<chatv2::Connectivity::TCPClient::Self*>,boost::arg<1>,boost::arg<2>>>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::_bi::bind_t<unsigned int, boost::_mfi::mf2<unsigned int, chatv2::Connectivity::TCPClient::Self, const boost::system::error_code::Self&, unsigned int>, boost::_bi::list3<boost::_bi::value<chatv2::Connectivity::TCPClient*>, boost::arg<1>, boost::arg<2> > >]");
  }
  if ( g4_guard_ff82c8dd3a[0] == 0 )
  {
    g4_guard_c6a8f1d57a[0] = 1;
    boost::detail::sp_typeid_<boost::_bi::bind_t<void,boost::_mfi::mf2<void,chatv2::Connectivity::TCPClient::Self,boost::system::error_code::Self const&,unsigned int>,boost::_bi::list3<boost::_bi::value<chatv2::Connectivity::TCPClient::Self*>,boost::arg<1>,boost::arg<2>>>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::_bi::bind_t<void, boost::_mfi::mf2<void, chatv2::Connectivity::TCPClient::Self, const boost::system::error_code::Self&, unsigned int>, boost::_bi::list3<boost::_bi::value<chatv2::Connectivity::TCPClient*>, boost::arg<1>, boost::arg<2> > >]");
  }
  if ( g4_guard_1e1c01aecf[0] == 0 )
  {
    g4_guard_f037ab2568[0] = 1;
    boost::detail::sp_typeid_<boost::_bi::bind_t<void,boost::_mfi::mf2<void,chatv2::Connectivity::TCPClient::Self,boost::system::error_code::Self const&,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>>,boost::_bi::list3<boost::_bi::value<chatv2::Connectivity::TCPClient::Self*>,boost::arg<1>,boost::_bi::value<boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>>>>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::_bi::bind_t<void, boost::_mfi::mf2<void, chatv2::Connectivity::TCPClient::Self, const boost::system::error_code::Self&, boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> >, boost::_bi::list3<boost::_bi::value<chatv2::Connectivity::TCPClient*>, boost::arg<1>, boost::_bi::value<boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp> > > >]");
  }
  if ( byte_20D42A0 == 0 )
  {
    byte_20D42A0 = 1;
    dword_20D4210 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::algorithm::detail::tok"
                         "en_finderF<boost::algorithm::detail::is_any_ofF<char> >]");
  }
  if ( g4_guard_7423b05951[0] == 0 )
  {
    g4_guard_7423b05951[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Connectivity::SSLSocket::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Connectivity::SSLSocket::Self>]");
  }
  if ( g4_guard_3b900cb0e1[0] == 0 )
  {
    g4_guard_3b900cb0e1[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Connectivity::SimpleSocket::Self>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Connectivity::SimpleSocket::Self>]");
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]");
  }
  return result;
}


// ============================================================================
// Address:   0x1269a17 (size: 111 bytes)
// Symbol:    sub_1269A17
// Demangled: sub_1269A17
// ============================================================================
void  sub_1269A17(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4) + 1, a2, (int)(uintptr_t)(&v4));
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x1269ce0 (size: 949 bytes)
// Symbol:    sub_1269CE0
// Demangled: sub_1269CE0
// ============================================================================
int *sub_1269CE0()
{
  int *result;

  sub_1900D70(&unk_2116730);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2116730, &unk_20D1280);
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  dword_2116734 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)(&off_20492E8);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_2116740 = (int)(uintptr_t)(&dword_20D3F60);
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)(&off_2049328);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_2116750 = (int)(uintptr_t)(&dword_20D3F78);
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)(&off_2049368);
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_2116760 = (int)(uintptr_t)(&dword_20D3F88);
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_2116770 = (int)(uintptr_t)(g4_fnstatic_5010b9ba22);
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]");
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]");
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]");
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]");
  }
  return result;
}


// ============================================================================
// Address:   0x126a0f0 (size: 169 bytes)
// Symbol:    sub_126A0F0
// Demangled: sub_126A0F0
// ============================================================================
unsigned int sub_126A0F0(unsigned int *a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *v4;
  unsigned int result;
  int i;
  int v7;
  char v8;
  uint32_t *v9;
  unsigned int v11;

  v4 = a3;
  v11 = *(uint32_t *)(*a3 - 12);
  result = *a2 + v11;
  if ( result > *(uint32_t *)(*a1 - 12) )
  {
    sub_1939D80((int)(uintptr_t)(a1), result + 64, 0);
    v4 = a3;
    result = *(uint32_t *)(*a3 - 12);
    v11 = result;
  }
  if ( v11 != 0 )
  {
    for ( i = 0; i != v11; ++i )
    {
      v7 = (*a2)++;
      result = *a1;
      if ( *(int *)(*a1 - 4) >= 0 )
      {
        v9 = v4;
        sub_19397C0(a1);
        result = *a1;
        v4 = v9;
      }
      v8 = *(uint8_t *)(*v4 + i);
      *(uint8_t *)(result + v7) = v8;
    }
  }
  return result;
}


// ============================================================================
// Address:   0x126a3b0 (size: 1580 bytes)
// Symbol:    sub_126A3B0
// Demangled: sub_126A3B0
// ============================================================================
uint32_t *sub_126A3B0(uint32_t *a1, uint8_t *a2, int a3)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  uint8_t *v10;
  int v11;
  size_t size;
  void *v13;
  char *v14;
  char *v15;
  size_t v16;
  char *v17;
  int v18;
  char *v19;
  int v20;
  char *v21;
  size_t v22;
  char *v23;
  int v24;
  char *v25;
  int v26;
  size_t v27;
  void *v28;
  int v29;
  uint8_t *v30;
  int v31;
  size_t v32;
  void *v33;
  int v35;
  uint8_t *v36;
  int v37;
  size_t v38;
  void *v39;
  int v40;
  uint8_t *v41;
  int v42;
  size_t v43;
  void *v44;
  char *v45;
  int v46;
  uint8_t *v47;
  int v48;
  size_t v49;
  void *v50;
  char v51;
  int v52;
  char *v53;
  int v54;
  size_t v55;
  void *v56;
  uint32_t *v57;
  char *v58;
  size_t v59;
  char *v60;
  uint32_t *v61;
  uint8_t *v62;
  int v63;
  size_t v64;
  void *v65;
  uint8_t *ptr;
  uint8_t *v67;
  size_t v68;
  size_t v69;
  char *v70;
  char *v71;
  uint8_t *v72;
  uint8_t *v73;
  uint8_t *v74;
  char *v75;
  uint32_t *v76;
  uint32_t *v77;
  uint8_t *v78;
  char *v79;
  size_t v80;
  size_t v81;
  size_t v82;
  size_t v83;
  size_t v84;
  char v85;
  char v86;
  size_t v87;
  char v88;
  size_t v89;
  size_t v90;
  char v91;
  uint8_t *v92;
  uint8_t *i;
  int v94;
  char v95;

  v5 = a1[3];
  v6 = a1[4];
  if ( v5 == v6 )
  {
    __assert2(
      "../../../../../lib/rapidjson/writer.h",
      394,
      "void rapidjson::Writer<Stream, Encoding, Allocator>::Prefix(rapidjson::Type) [with Stream = rapidjson::GenericStri"
      "ngBuffer<rapidjson::UTF8<> >, Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>]",
      "type == kObjectType || type == kArrayType");
    goto LABEL_5;
  }
  if ( (unsigned int)(v6 - v5) <= 7 )
  {
    __assert2(
      "../../../../../lib/rapidjson/internal/stack.h",
      91,
      "T* rapidjson::internal::Stack<Allocator>::Top() [with T = rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjs"
      "on::UTF8<> > >::Level, Allocator = rapidjson::MemoryPoolAllocator<>]",
      "GetSize () >= sizeof (T)");
    v6 = a1[4];
    v8 = 0;
    v7 = *(uint32_t *)(v6 - 4);
    if ( v7 == 0 )
      goto LABEL_4;
LABEL_50:
    if ( *(uint8_t *)(v6 - 8) != 0 )
    {
      v61 = (uint32_t *)*a1;
      v62 = *(uint8_t **)(*a1 + 12);
      v63 = (int)(uintptr_t)(v62 + 1);
      if ( (unsigned int)(uintptr_t)(v62 + 1) >= *(uint32_t *)(*a1 + 16) )
      {
        v92 = &v62[-v61[2]];
        v64 = (size_t)(v92 + 1);
        if ( (unsigned int)(uintptr_t)(v92 + 1) < 2 * v61[5] )
          v64 = 2 * v61[5];
        v77 = (uint32_t *)*a1;
        v90 = v64;
        v65 = realloc((void *)v61[2], v64);
        v61 = v77;
        v77[5] = v90;
        v62 = &v92[(uint32_t)(uintptr_t)(v65)];
        v77[2] = (uint32_t)(uintptr_t)(v65);
        v77[4] = (uint32_t)(uintptr_t)((char *)v65 + v90);
        v63 = (int)(uintptr_t)(&v92[(uint32_t)(uintptr_t)(v65) + 1]);
      }
      v61[3] = v63;
      *v62 = 44;
      v8 = *(uint32_t *)(v6 - 4);
    }
    else
    {
      v95 = (v7 & 1) == 0 ? 44 : 58;
      v57 = (uint32_t *)*a1;
      v58 = *(char **)(*a1 + 12);
      if ( *(uint32_t *)(*a1 + 16) <= (unsigned int)(uintptr_t)(v58 + 1) )
      {
        ptr = (uint8_t *)v57[2];
        v94 = v58 - (char *)(ptr);
        v59 = v58 - (char *)(ptr + 1);
        if ( v59 < 2 * v57[5] )
          v59 = 2 * v57[5];
        v76 = (uint32_t *)*a1;
        v89 = v59;
        v60 = (char *)realloc(ptr, v59);
        v57 = v76;
        v76[5] = v89;
        v76[2] = (uint32_t)(uintptr_t)(v60);
        v76[3] = (uint32_t)(uintptr_t)(&v60[v94]);
        v76[4] = (uint32_t)(uintptr_t)(&v60[v89]);
        v58 = &v60[v94];
      }
      v57[3] = (uint32_t)(uintptr_t)(v58 + 1);
      *v58 = v95;
      v8 = *(uint32_t *)(v6 - 4);
    }
    goto LABEL_4;
  }
  v7 = *(uint32_t *)(v6 - 4);
  v8 = 0;
  if ( v7 != 0 )
    goto LABEL_50;
LABEL_4:
  *(uint32_t *)(v6 - 4) = v8 + 1;
LABEL_5:
  if ( LOBYTE(g4_guard_db374dfca1[0]) == 0
    && _cxa_guard_acquire(g4_guard_db374dfca1) != 0 )
  {
    std::memcpy(
      g4_fnstatic_e269e86e3c,
      "uuuuuuuubtnufruuuuuuuuuuuuuuuuuu",
      32);
    g4_fnstatic_e269e86e3c[34] = 34;
    g4_fnstatic_e269e86e3c[92] = 92;
    _cxa_guard_release(g4_guard_db374dfca1);
  }
  v9 = *a1;
  v10 = *(uint8_t **)(*a1 + 12);
  v11 = (int)(uintptr_t)(v10 + 1);
  if ( (unsigned int)(uintptr_t)(v10 + 1) >= *(uint32_t *)(*a1 + 16) )
  {
    v78 = &v10[-*(uint32_t *)(v9 + 8)];
    size = (size_t)(v78 + 1);
    if ( (unsigned int)(uintptr_t)(v78 + 1) < 2 * *(uint32_t *)(v9 + 20) )
      size = 2 * *(uint32_t *)(v9 + 20);
    v68 = size;
    v13 = realloc(*(void **)(v9 + 8), size);
    *(uint32_t *)(v9 + 8) = (uint32_t)(uintptr_t)(v13);
    *(uint32_t *)(v9 + 20) = v68;
    v10 = &v78[(uint32_t)(uintptr_t)(v13)];
    *(uint32_t *)(v9 + 16) = (uint32_t)(uintptr_t)((char *)v13 + v68);
    v11 = (int)(uintptr_t)(&v78[(uint32_t)(uintptr_t)(v13) + 1]);
  }
  *(uint32_t *)(v9 + 12) = v11;
  *v10 = 34;
  for ( i = &a2[a3]; a2 != i; ++a2 )
  {
    while ( 1 )
    {
      v86 = *a2;
      v24 = *a1;
      if ( g4_fnstatic_e269e86e3c[*a2] != 0 )
        break;
      v25 = *(char **)(v24 + 12);
      v26 = (int)(uintptr_t)(v25 + 1);
      if ( (unsigned int)(uintptr_t)(v25 + 1) >= *(uint32_t *)(v24 + 16) )
      {
        v71 = &v25[-*(uint32_t *)(v24 + 8)];
        v27 = (size_t)(v71 + 1);
        if ( (unsigned int)(uintptr_t)(v71 + 1) < 2 * *(uint32_t *)(v24 + 20) )
          v27 = 2 * *(uint32_t *)(v24 + 20);
        v81 = v27;
        v28 = realloc(*(void **)(v24 + 8), v27);
        *(uint32_t *)(v24 + 8) = (uint32_t)(uintptr_t)(v28);
        *(uint32_t *)(v24 + 20) = v81;
        v25 = &v71[(uint32_t)(uintptr_t)(v28)];
        *(uint32_t *)(v24 + 16) = (uint32_t)(uintptr_t)((char *)v28 + v81);
        v26 = (int)(uintptr_t)(&v71[(uint32_t)(uintptr_t)(v28) + 1]);
      }
      *(uint32_t *)(v24 + 12) = v26;
      ++a2;
      *v25 = v86;
      if ( a2 == i )
        goto LABEL_28;
    }
    v14 = *(char **)(v24 + 12);
    if ( *(uint32_t *)(v24 + 16) <= (unsigned int)(uintptr_t)(v14 + 1) )
    {
      v15 = &v14[-*(uint32_t *)(v24 + 8)];
      v16 = 2 * *(uint32_t *)(v24 + 20);
      v79 = v15;
      if ( (unsigned int)(uintptr_t)(v15 + 1) >= v16 )
        v16 = (size_t)(v15 + 1);
      v69 = v16;
      v17 = (char *)realloc(*(void **)(v24 + 8), v16);
      *(uint32_t *)(v24 + 8) = (uint32_t)(uintptr_t)(v17);
      *(uint32_t *)(v24 + 20) = v69;
      v14 = &v79[(uint32_t)(uintptr_t)(v17)];
      *(uint32_t *)(v24 + 12) = (uint32_t)(uintptr_t)(&v79[(uint32_t)(uintptr_t)(v17)]);
      *(uint32_t *)(v24 + 16) = (uint32_t)(uintptr_t)(&v17[v69]);
    }
    *(uint32_t *)(v24 + 12) = (uint32_t)(uintptr_t)(v14 + 1);
    *v14 = 92;
    v85 = g4_fnstatic_e269e86e3c[*a2];
    v18 = *a1;
    v19 = *(char **)(*a1 + 12);
    v20 = (int)(uintptr_t)(v19 + 1);
    if ( (unsigned int)(uintptr_t)(v19 + 1) >= *(uint32_t *)(*a1 + 16) )
    {
      v21 = &v19[-*(uint32_t *)(v18 + 8)];
      v22 = 2 * *(uint32_t *)(v18 + 20);
      v70 = v21;
      if ( (unsigned int)(uintptr_t)(v21 + 1) >= v22 )
        v22 = (size_t)(v21 + 1);
      v80 = v22;
      v23 = (char *)realloc(*(void **)(v18 + 8), v22);
      *(uint32_t *)(v18 + 8) = (uint32_t)(uintptr_t)(v23);
      *(uint32_t *)(v18 + 20) = v80;
      v19 = &v70[(uint32_t)(uintptr_t)(v23)];
      *(uint32_t *)(v18 + 16) = (uint32_t)(uintptr_t)(&v23[v80]);
      v20 = (int)(uintptr_t)(&v70[(uint32_t)(uintptr_t)(v23) + 1]);
    }
    *(uint32_t *)(v18 + 12) = v20;
    *v19 = v85;
    if ( g4_fnstatic_e269e86e3c[*a2] == 117 )
    {
      v35 = *a1;
      v36 = *(uint8_t **)(*a1 + 12);
      v37 = (int)(uintptr_t)(v36 + 1);
      if ( (unsigned int)(uintptr_t)(v36 + 1) >= *(uint32_t *)(*a1 + 16) )
      {
        v73 = &v36[-*(uint32_t *)(v35 + 8)];
        v38 = (size_t)(v73 + 1);
        if ( (unsigned int)(uintptr_t)(v73 + 1) < 2 * *(uint32_t *)(v35 + 20) )
          v38 = 2 * *(uint32_t *)(v35 + 20);
        v82 = v38;
        v39 = realloc(*(void **)(v35 + 8), v38);
        *(uint32_t *)(v35 + 8) = (uint32_t)(uintptr_t)(v39);
        *(uint32_t *)(v35 + 20) = v82;
        v36 = &v73[(uint32_t)(uintptr_t)(v39)];
        *(uint32_t *)(v35 + 16) = (uint32_t)(uintptr_t)((char *)v39 + v82);
        v37 = (int)(uintptr_t)(&v73[(uint32_t)(uintptr_t)(v39) + 1]);
      }
      *(uint32_t *)(v35 + 12) = v37;
      *v36 = 48;
      v40 = *a1;
      v41 = *(uint8_t **)(*a1 + 12);
      v42 = (int)(uintptr_t)(v41 + 1);
      if ( (unsigned int)(uintptr_t)(v41 + 1) >= *(uint32_t *)(*a1 + 16) )
      {
        v74 = &v41[-*(uint32_t *)(v40 + 8)];
        v43 = (size_t)(v74 + 1);
        if ( (unsigned int)(uintptr_t)(v74 + 1) < 2 * *(uint32_t *)(v40 + 20) )
          v43 = 2 * *(uint32_t *)(v40 + 20);
        v83 = v43;
        v44 = realloc(*(void **)(v40 + 8), v43);
        *(uint32_t *)(v40 + 8) = (uint32_t)(uintptr_t)(v44);
        *(uint32_t *)(v40 + 20) = v83;
        v41 = &v74[(uint32_t)(uintptr_t)(v44)];
        *(uint32_t *)(v40 + 16) = (uint32_t)(uintptr_t)((char *)v44 + v83);
        v42 = (int)(uintptr_t)(&v74[(uint32_t)(uintptr_t)(v44) + 1]);
      }
      *(uint32_t *)(v40 + 12) = v42;
      *v41 = 48;
      v45 = (char *)a0123456789abcd;
      v91 = *((const uint8_t *)a0123456789abcd + ((char)*a2 >> 4));
      v46 = *a1;
      v47 = *(uint8_t **)(*a1 + 12);
      v48 = (int)(uintptr_t)(v47 + 1);
      if ( (unsigned int)(uintptr_t)(v47 + 1) >= *(uint32_t *)(*a1 + 16) )
      {
        v67 = &v47[-*(uint32_t *)(v46 + 8)];
        v49 = (size_t)(v67 + 1);
        if ( (unsigned int)(uintptr_t)(v67 + 1) < 2 * *(uint32_t *)(v46 + 20) )
          v49 = 2 * *(uint32_t *)(v46 + 20);
        v87 = v49;
        v50 = realloc(*(void **)(v46 + 8), v49);
        *(uint32_t *)(v46 + 8) = (uint32_t)(uintptr_t)(v50);
        *(uint32_t *)(v46 + 20) = v87;
        v47 = &v67[(uint32_t)(uintptr_t)(v50)];
        *(uint32_t *)(v46 + 16) = (uint32_t)(uintptr_t)((char *)v50 + v87);
        v45 = (char *)a0123456789abcd;
        v48 = (int)(uintptr_t)(&v67[(uint32_t)(uintptr_t)(v50) + 1]);
      }
      *(uint32_t *)(v46 + 12) = v48;
      *v47 = v91;
      v51 = v45[*a2 & 0xF];
      v88 = v51;
      v52 = *a1;
      v53 = *(char **)(*a1 + 12);
      v54 = (int)(uintptr_t)(v53 + 1);
      if ( (unsigned int)(uintptr_t)(v53 + 1) >= *(uint32_t *)(*a1 + 16) )
      {
        v75 = &v53[-*(uint32_t *)(v52 + 8)];
        v55 = (size_t)(v75 + 1);
        if ( (unsigned int)(uintptr_t)(v75 + 1) < 2 * *(uint32_t *)(v52 + 20) )
          v55 = 2 * *(uint32_t *)(v52 + 20);
        v84 = v55;
        v56 = realloc(*(void **)(v52 + 8), v55);
        *(uint32_t *)(v52 + 8) = (uint32_t)(uintptr_t)(v56);
        *(uint32_t *)(v52 + 20) = v84;
        v53 = &v75[(uint32_t)(uintptr_t)(v56)];
        *(uint32_t *)(v52 + 16) = (uint32_t)(uintptr_t)((char *)v56 + v84);
        v51 = v88;
        v54 = (int)(uintptr_t)(&v75[(uint32_t)(uintptr_t)(v56) + 1]);
      }
      *(uint32_t *)(v52 + 12) = v54;
      *v53 = v51;
    }
  }
LABEL_28:
  v29 = *a1;
  v30 = *(uint8_t **)(*a1 + 12);
  v31 = (int)(uintptr_t)(v30 + 1);
  if ( (unsigned int)(uintptr_t)(v30 + 1) >= *(uint32_t *)(*a1 + 16) )
  {
    v72 = &v30[-*(uint32_t *)(v29 + 8)];
    v32 = (size_t)(v72 + 1);
    if ( (unsigned int)(uintptr_t)(v72 + 1) < 2 * *(uint32_t *)(v29 + 20) )
      v32 = 2 * *(uint32_t *)(v29 + 20);
    v33 = realloc(*(void **)(v29 + 8), v32);
    *(uint32_t *)(v29 + 8) = (uint32_t)(uintptr_t)(v33);
    *(uint32_t *)(v29 + 20) = v32;
    v30 = &v72[(uint32_t)(uintptr_t)(v33)];
    *(uint32_t *)(v29 + 16) = (uint32_t)(uintptr_t)((char *)v33 + v32);
    v31 = (int)(uintptr_t)(&v72[(uint32_t)(uintptr_t)(v33) + 1]);
  }
  *(uint32_t *)(v29 + 12) = v31;
  *v30 = 34;
  return a1;
}


// ============================================================================
// Address:   0x126ab10 (size: 879 bytes)
// Symbol:    sub_126AB10
// Demangled: sub_126AB10
// ============================================================================
int *sub_126AB10(
        int *a1,
        uint8_t *a2,
        uint8_t *a3,
        rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *a4)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_126ab10)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}


// ============================================================================
// Address:   0x126d589 (size: 111 bytes)
// Symbol:    sub_126D589
// Demangled: sub_126D589
// ============================================================================
void  sub_126D589(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v4) + 1, a2, (int)(uintptr_t)(&v4));
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x126d730 (size: 1099 bytes)
// Symbol:    _ZN9rapidjson6WriterINS_19GenericStringBufferINS_4UTF8IcEENS_12CrtAllocatorEEES3_NS_19MemoryPoolAllocatorIS4_EEE4BoolEb
// Demangled: rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Bool(bool)
// ============================================================================
template <>
rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>, rapidjson::CrtAllocator>, rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Bool(
        rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>, rapidjson::CrtAllocator>, rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *self,
        bool a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  uint32_t *v6;
  char *v7;
  int v8;
  size_t size;
  char *v10;
  char *v11;
  int v12;
  char *v13;
  unsigned int v14;
  char *v15;
  size_t v16;
  char *v17;
  int v18;
  char *v19;
  int v20;
  char *v21;
  size_t v22;
  char *v23;
  int v24;
  char *v25;
  int v26;
  char *v27;
  size_t v28;
  char *v29;
  int v30;
  char *v31;
  int v32;
  char *v33;
  size_t v34;
  char *v35;
  int v36;
  char *v37;
  int v38;
  char *v39;
  size_t v40;
  char *v41;
  char *v43;
  size_t v44;
  char *v45;
  int v46;
  char *v47;
  int v48;
  char *v49;
  size_t v50;
  char *v51;
  int v52;
  char *v53;
  int v54;
  char *v55;
  size_t v56;
  char *v57;
  int v58;
  uint8_t *v59;
  int v60;
  size_t v61;
  void *v62;
  uint8_t *ptr;
  size_t v64;
  char v65;
  char *v66;
  char *v67;
  char *v68;
  char *v69;
  char *v70;
  char *v71;
  char *v72;
  char *v73;
  size_t v74;
  uint8_t *v75;
  int v76;

  v2 = *((uint32_t *)self + 3);
  v3 = *((uint32_t *)self + 4);
  if ( v2 != v3 )
  {
    if ( (unsigned int)(v3 - v2) <= 7 )
    {
      __assert2(
        "../../../../../lib/rapidjson/internal/stack.h",
        91,
        "T* rapidjson::internal::Stack<Allocator>::Top() [with T = rapidjson::Writer<rapidjson::GenericStringBuffer<rapid"
        "json::UTF8<> > >::Level, Allocator = rapidjson::MemoryPoolAllocator<>]",
        "GetSize () >= sizeof (T)");
      v3 = *((uint32_t *)self + 4);
      v5 = 0;
      v4 = *(uint32_t *)(v3 - 4);
      if ( v4 == 0 )
        goto LABEL_10;
    }
    else
    {
      v4 = *(uint32_t *)(v3 - 4);
      v5 = 0;
      if ( v4 == 0 )
        goto LABEL_10;
    }
    if ( *(uint8_t *)(v3 - 8) != 0 )
    {
      v58 = *(uint32_t *)self;
      v59 = *(uint8_t **)(*(uint32_t *)self + 12);
      v60 = (int)(uintptr_t)(v59 + 1);
      if ( (unsigned int)(uintptr_t)(v59 + 1) >= *(uint32_t *)(*(uint32_t *)self + 16) )
      {
        v75 = &v59[-*(uint32_t *)(v58 + 8)];
        v61 = (size_t)(v75 + 1);
        if ( (unsigned int)(uintptr_t)(v75 + 1) < 2 * *(uint32_t *)(v58 + 20) )
          v61 = 2 * *(uint32_t *)(v58 + 20);
        v74 = v61;
        v62 = realloc(*(void **)(v58 + 8), v61);
        *(uint32_t *)(v58 + 8) = (uint32_t)(uintptr_t)(v62);
        *(uint32_t *)(v58 + 20) = v74;
        v59 = &v75[(uint32_t)(uintptr_t)(v62)];
        *(uint32_t *)(v58 + 16) = (uint32_t)(uintptr_t)((char *)v62 + v74);
        v60 = (int)(uintptr_t)(&v75[(uint32_t)(uintptr_t)(v62) + 1]);
      }
      *(uint32_t *)(v58 + 12) = v60;
      *v59 = 44;
      v5 = *(uint32_t *)(v3 - 4);
      if ( *(uint8_t *)(v3 - 8) != 0 )
        goto LABEL_13;
      goto LABEL_11;
    }
    v6 = *(uint32_t **)self;
    v7 = *(char **)(*(uint32_t *)self + 12);
    v8 = (v4 & 1) == 0 ? 44 : 58;
    if ( *(uint32_t *)(*(uint32_t *)self + 16) <= (unsigned int)(uintptr_t)(v7 + 1) )
    {
      ptr = (uint8_t *)v6[2];
      v76 = v7 - (char *)(ptr);
      size = v7 - (char *)(ptr + 1);
      if ( size < 2 * v6[5] )
        size = 2 * v6[5];
      v65 = v8;
      v64 = size;
      v10 = (char *)realloc(ptr, size);
      v6[2] = (uint32_t)(uintptr_t)(v10);
      v6[5] = v64;
      v6[3] = (uint32_t)(uintptr_t)(&v10[v76]);
      v11 = &v10[v64];
      v7 = &v10[v76];
      v6[4] = (uint32_t)(uintptr_t)(v11);
      LOBYTE(v8) = v65;
    }
    v6[3] = (uint32_t)(uintptr_t)(v7 + 1);
    *v7 = v8;
    v5 = *(uint32_t *)(v3 - 4);
LABEL_10:
    if ( *(uint8_t *)(v3 - 8) != 0 )
    {
LABEL_13:
      *(uint32_t *)(v3 - 4) = v5 + 1;
      goto LABEL_14;
    }
LABEL_11:
    if ( (v5 & 1) == 0 )
    {
      __assert2(
        "../../../../../lib/rapidjson/writer.h",
        387,
        "void rapidjson::Writer<Stream, Encoding, Allocator>::Prefix(rapidjson::Type) [with Stream = rapidjson::GenericSt"
        "ringBuffer<rapidjson::UTF8<> >, Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>]",
        "type == kStringType");
      v5 = *(uint32_t *)(v3 - 4);
    }
    goto LABEL_13;
  }
  __assert2(
    "../../../../../lib/rapidjson/writer.h",
    394,
    "void rapidjson::Writer<Stream, Encoding, Allocator>::Prefix(rapidjson::Type) [with Stream = rapidjson::GenericString"
    "Buffer<rapidjson::UTF8<> >, Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>]",
    "type == kObjectType || type == kArrayType");
LABEL_14:
  v12 = *(uint32_t *)self;
  v13 = *(char **)(*(uint32_t *)self + 12);
  v14 = (unsigned int)(uintptr_t)(v13 + 1);
  if ( a2 )
  {
    if ( *(uint32_t *)(v12 + 16) <= v14 )
    {
      v43 = &v13[-*(uint32_t *)(v12 + 8)];
      v44 = 2 * *(uint32_t *)(v12 + 20);
      v71 = v43;
      if ( (unsigned int)(uintptr_t)(v43 + 1) >= v44 )
        v44 = (size_t)(v43 + 1);
      v45 = (char *)realloc(*(void **)(v12 + 8), v44);
      *(uint32_t *)(v12 + 8) = (uint32_t)(uintptr_t)(v45);
      *(uint32_t *)(v12 + 20) = v44;
      v13 = &v71[(uint32_t)(uintptr_t)(v45)];
      *(uint32_t *)(v12 + 16) = (uint32_t)(uintptr_t)(&v45[v44]);
      *(uint32_t *)(v12 + 12) = (uint32_t)(uintptr_t)(&v71[(uint32_t)(uintptr_t)(v45)]);
    }
    *(uint32_t *)(v12 + 12) = (uint32_t)(uintptr_t)(v13 + 1);
    *v13 = 116;
    v46 = *(uint32_t *)self;
    v47 = *(char **)(*(uint32_t *)self + 12);
    v48 = (int)(uintptr_t)(v47 + 1);
    if ( (unsigned int)(uintptr_t)(v47 + 1) >= *(uint32_t *)(*(uint32_t *)self + 16) )
    {
      v49 = &v47[-*(uint32_t *)(v46 + 8)];
      v50 = 2 * *(uint32_t *)(v46 + 20);
      v72 = v49;
      if ( (unsigned int)(uintptr_t)(v49 + 1) >= v50 )
        v50 = (size_t)(v49 + 1);
      v51 = (char *)realloc(*(void **)(v46 + 8), v50);
      *(uint32_t *)(v46 + 8) = (uint32_t)(uintptr_t)(v51);
      *(uint32_t *)(v46 + 20) = v50;
      v47 = &v72[(uint32_t)(uintptr_t)(v51)];
      *(uint32_t *)(v46 + 16) = (uint32_t)(uintptr_t)(&v51[v50]);
      v48 = (int)(uintptr_t)(&v72[(uint32_t)(uintptr_t)(v51) + 1]);
    }
    *(uint32_t *)(v46 + 12) = v48;
    *v47 = 114;
    v52 = *(uint32_t *)self;
    v53 = *(char **)(*(uint32_t *)self + 12);
    v54 = (int)(uintptr_t)(v53 + 1);
    if ( (unsigned int)(uintptr_t)(v53 + 1) >= *(uint32_t *)(*(uint32_t *)self + 16) )
    {
      v55 = &v53[-*(uint32_t *)(v52 + 8)];
      v56 = 2 * *(uint32_t *)(v52 + 20);
      v73 = v55;
      if ( (unsigned int)(uintptr_t)(v55 + 1) >= v56 )
        v56 = (size_t)(v55 + 1);
      v57 = (char *)realloc(*(void **)(v52 + 8), v56);
      *(uint32_t *)(v52 + 8) = (uint32_t)(uintptr_t)(v57);
      *(uint32_t *)(v52 + 20) = v56;
      v53 = &v73[(uint32_t)(uintptr_t)(v57)];
      *(uint32_t *)(v52 + 16) = (uint32_t)(uintptr_t)(&v57[v56]);
      v54 = (int)(uintptr_t)(&v73[(uint32_t)(uintptr_t)(v57) + 1]);
    }
    *(uint32_t *)(v52 + 12) = v54;
    *v53 = 117;
  }
  else
  {
    if ( v14 >= *(uint32_t *)(v12 + 16) )
    {
      v15 = &v13[-*(uint32_t *)(v12 + 8)];
      v16 = 2 * *(uint32_t *)(v12 + 20);
      v66 = v15;
      if ( (unsigned int)(uintptr_t)(v15 + 1) >= v16 )
        v16 = (size_t)(v15 + 1);
      v17 = (char *)realloc(*(void **)(v12 + 8), v16);
      *(uint32_t *)(v12 + 8) = (uint32_t)(uintptr_t)(v17);
      *(uint32_t *)(v12 + 20) = v16;
      v13 = &v66[(uint32_t)(uintptr_t)(v17)];
      *(uint32_t *)(v12 + 16) = (uint32_t)(uintptr_t)(&v17[v16]);
      v14 = (unsigned int)(uintptr_t)(&v66[(uint32_t)(uintptr_t)(v17) + 1]);
    }
    *(uint32_t *)(v12 + 12) = v14;
    *v13 = 102;
    v18 = *(uint32_t *)self;
    v19 = *(char **)(*(uint32_t *)self + 12);
    v20 = (int)(uintptr_t)(v19 + 1);
    if ( (unsigned int)(uintptr_t)(v19 + 1) >= *(uint32_t *)(*(uint32_t *)self + 16) )
    {
      v21 = &v19[-*(uint32_t *)(v18 + 8)];
      v22 = 2 * *(uint32_t *)(v18 + 20);
      v67 = v21;
      if ( (unsigned int)(uintptr_t)(v21 + 1) >= v22 )
        v22 = (size_t)(v21 + 1);
      v23 = (char *)realloc(*(void **)(v18 + 8), v22);
      *(uint32_t *)(v18 + 8) = (uint32_t)(uintptr_t)(v23);
      *(uint32_t *)(v18 + 20) = v22;
      v19 = &v67[(uint32_t)(uintptr_t)(v23)];
      *(uint32_t *)(v18 + 16) = (uint32_t)(uintptr_t)(&v23[v22]);
      v20 = (int)(uintptr_t)(&v67[(uint32_t)(uintptr_t)(v23) + 1]);
    }
    *(uint32_t *)(v18 + 12) = v20;
    *v19 = 97;
    v24 = *(uint32_t *)self;
    v25 = *(char **)(*(uint32_t *)self + 12);
    v26 = (int)(uintptr_t)(v25 + 1);
    if ( (unsigned int)(uintptr_t)(v25 + 1) >= *(uint32_t *)(*(uint32_t *)self + 16) )
    {
      v27 = &v25[-*(uint32_t *)(v24 + 8)];
      v28 = 2 * *(uint32_t *)(v24 + 20);
      v68 = v27;
      if ( (unsigned int)(uintptr_t)(v27 + 1) >= v28 )
        v28 = (size_t)(v27 + 1);
      v29 = (char *)realloc(*(void **)(v24 + 8), v28);
      *(uint32_t *)(v24 + 8) = (uint32_t)(uintptr_t)(v29);
      *(uint32_t *)(v24 + 20) = v28;
      v25 = &v68[(uint32_t)(uintptr_t)(v29)];
      *(uint32_t *)(v24 + 16) = (uint32_t)(uintptr_t)(&v29[v28]);
      v26 = (int)(uintptr_t)(&v68[(uint32_t)(uintptr_t)(v29) + 1]);
    }
    *(uint32_t *)(v24 + 12) = v26;
    *v25 = 108;
    v30 = *(uint32_t *)self;
    v31 = *(char **)(*(uint32_t *)self + 12);
    v32 = (int)(uintptr_t)(v31 + 1);
    if ( (unsigned int)(uintptr_t)(v31 + 1) >= *(uint32_t *)(*(uint32_t *)self + 16) )
    {
      v33 = &v31[-*(uint32_t *)(v30 + 8)];
      v34 = 2 * *(uint32_t *)(v30 + 20);
      v69 = v33;
      if ( (unsigned int)(uintptr_t)(v33 + 1) >= v34 )
        v34 = (size_t)(v33 + 1);
      v35 = (char *)realloc(*(void **)(v30 + 8), v34);
      *(uint32_t *)(v30 + 8) = (uint32_t)(uintptr_t)(v35);
      *(uint32_t *)(v30 + 20) = v34;
      v31 = &v69[(uint32_t)(uintptr_t)(v35)];
      *(uint32_t *)(v30 + 16) = (uint32_t)(uintptr_t)(&v35[v34]);
      v32 = (int)(uintptr_t)(&v69[(uint32_t)(uintptr_t)(v35) + 1]);
    }
    *(uint32_t *)(v30 + 12) = v32;
    *v31 = 115;
  }
  v36 = *(uint32_t *)self;
  v37 = *(char **)(*(uint32_t *)self + 12);
  v38 = (int)(uintptr_t)(v37 + 1);
  if ( (unsigned int)(uintptr_t)(v37 + 1) >= *(uint32_t *)(*(uint32_t *)self + 16) )
  {
    v39 = &v37[-*(uint32_t *)(v36 + 8)];
    v40 = 2 * *(uint32_t *)(v36 + 20);
    v70 = v39;
    if ( (unsigned int)(uintptr_t)(v39 + 1) >= v40 )
      v40 = (size_t)(v39 + 1);
    v41 = (char *)realloc(*(void **)(v36 + 8), v40);
    *(uint32_t *)(v36 + 8) = (uint32_t)(uintptr_t)(v41);
    *(uint32_t *)(v36 + 20) = v40;
    v37 = &v70[(uint32_t)(uintptr_t)(v41)];
    *(uint32_t *)(v36 + 16) = (uint32_t)(uintptr_t)(&v41[v40]);
    v38 = (int)(uintptr_t)(&v70[(uint32_t)(uintptr_t)(v41) + 1]);
  }
  *(uint32_t *)(v36 + 12) = v38;
  *v37 = 101;
  return self;
}


// ============================================================================
// Address:   0x126db80 (size: 491 bytes)
// Symbol:    _ZN9rapidjson6WriterINS_19GenericStringBufferINS_4UTF8IcEENS_12CrtAllocatorEEES3_NS_19MemoryPoolAllocatorIS4_EEE6PrefixENS_4TypeE
// Demangled: rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Prefix(rapidjson::Type)
// ============================================================================
template <>
int rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Prefix(
        uint32_t *a1,
        int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  char *v7;
  int v8;
  char *v9;
  size_t size;
  char *v11;
  int result;
  int v13;
  uint8_t *v14;
  int v15;
  size_t v16;
  void *v17;
  size_t v18;
  uint8_t *v19;
  char *v20;

  v2 = a1[3];
  v3 = a1[4];
  if ( v2 != v3 )
  {
    if ( (unsigned int)(v3 - v2) <= 7 )
    {
      __assert2(
        "../../../../../lib/rapidjson/internal/stack.h",
        91,
        "T* rapidjson::internal::Stack<Allocator>::Top() [with T = rapidjson::Writer<rapidjson::GenericStringBuffer<rapid"
        "json::UTF8<> > >::Level, Allocator = rapidjson::MemoryPoolAllocator<>]",
        "GetSize () >= sizeof (T)");
      v3 = a1[4];
      v5 = 0;
      v4 = *(uint32_t *)(v3 - 4);
      if ( v4 == 0 )
        goto LABEL_10;
    }
    else
    {
      v4 = *(uint32_t *)(v3 - 4);
      v5 = 0;
      if ( v4 == 0 )
        goto LABEL_10;
    }
    if ( *(uint8_t *)(v3 - 8) != 0 )
    {
      v13 = *a1;
      v14 = *(uint8_t **)(*a1 + 12);
      v15 = (int)(uintptr_t)(v14 + 1);
      if ( (unsigned int)(uintptr_t)(v14 + 1) >= *(uint32_t *)(*a1 + 16) )
      {
        v19 = &v14[-*(uint32_t *)(v13 + 8)];
        v16 = (size_t)(v19 + 1);
        if ( (unsigned int)(uintptr_t)(v19 + 1) < 2 * *(uint32_t *)(v13 + 20) )
          v16 = 2 * *(uint32_t *)(v13 + 20);
        v17 = realloc(*(void **)(v13 + 8), v16);
        *(uint32_t *)(v13 + 8) = (uint32_t)(uintptr_t)(v17);
        *(uint32_t *)(v13 + 20) = v16;
        v14 = &v19[(uint32_t)(uintptr_t)(v17)];
        *(uint32_t *)(v13 + 16) = (uint32_t)(uintptr_t)((char *)v17 + v16);
        v15 = (int)(uintptr_t)(&v19[(uint32_t)(uintptr_t)(v17) + 1]);
      }
      *(uint32_t *)(v13 + 12) = v15;
      *v14 = 44;
      v5 = *(uint32_t *)(v3 - 4);
      if ( *(uint8_t *)(v3 - 8) != 0 )
        goto LABEL_14;
      goto LABEL_11;
    }
    v6 = *a1;
    v7 = *(char **)(*a1 + 12);
    v8 = (v4 & 1) == 0 ? 44 : 58;
    if ( *(uint32_t *)(*a1 + 16) <= (unsigned int)(uintptr_t)(v7 + 1) )
    {
      v9 = &v7[-*(uint32_t *)(v6 + 8)];
      size = 2 * *(uint32_t *)(v6 + 20);
      v20 = v9;
      if ( (unsigned int)(uintptr_t)(v9 + 1) >= size )
        size = (size_t)(v9 + 1);
      v18 = size;
      v11 = (char *)realloc(*(void **)(v6 + 8), size);
      *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(v11);
      *(uint32_t *)(v6 + 20) = v18;
      v7 = &v20[(uint32_t)(uintptr_t)(v11)];
      *(uint32_t *)(v6 + 12) = (uint32_t)(uintptr_t)(&v20[(uint32_t)(uintptr_t)(v11)]);
      *(uint32_t *)(v6 + 16) = (uint32_t)(uintptr_t)(&v11[v18]);
    }
    *(uint32_t *)(v6 + 12) = (uint32_t)(uintptr_t)(v7 + 1);
    *v7 = v8;
    v5 = *(uint32_t *)(v3 - 4);
LABEL_10:
    if ( *(uint8_t *)(v3 - 8) != 0 )
    {
LABEL_14:
      result = v5 + 1;
      *(uint32_t *)(v3 - 4) = result;
      return result;
    }
LABEL_11:
    if ( (v5 & 1) == 0 && a2 != 5 )
    {
      __assert2(
        "../../../../../lib/rapidjson/writer.h",
        387,
        "void rapidjson::Writer<Stream, Encoding, Allocator>::Prefix(rapidjson::Type) [with Stream = rapidjson::GenericSt"
        "ringBuffer<rapidjson::UTF8<> >, Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>]",
        "type == kStringType");
      v5 = *(uint32_t *)(v3 - 4);
    }
    goto LABEL_14;
  }
  result = a2 - 3;
  if ( (unsigned int)(a2 - 3) > 1 )
    return ((__assert2(
             "../../../../../lib/rapidjson/writer.h",
             394,
             "void rapidjson::Writer<Stream, Encoding, Allocator>::Prefix(rapidjson::Type) [with Stream = rapidjson::Gene"
             "ricStringBuffer<rapidjson::UTF8<> >, Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>]",
             "type == kObjectType || type == kArrayType")), (int)0);
  return result;
}


// ============================================================================
// Address:   0x126dd70 (size: 639 bytes)
// Symbol:    _ZN9rapidjson8internal5StackINS_19MemoryPoolAllocatorINS_12CrtAllocatorEEEE4PushINS_6WriterINS_19GenericStringBufferINS_4UTF8IcEES3_EESA_S4_E5LevelEEEPT_j
// Demangled: rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Level * rapidjson::internal::Stack<rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Push<rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Level>(unsigned int)
// ============================================================================
template <> template <>
char *rapidjson::internal::Stack<rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Push<rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Level>(
        int a1,
        int a2)
{
  int v2;
  char *result;
  char *v4;
  char *src;
  unsigned int v6;
  unsigned int v7;
  unsigned int *v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  unsigned int v13;
  unsigned int v14;
  unsigned int v15;
  unsigned int v16;
  unsigned int v17;
  unsigned int v18;
  size_t n;
  char *dest;
  char *desta;
  int v22;
  rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *v23;
  unsigned int v24;
  unsigned int v25;

  v2 = 8 * a2;
  result = *(char **)(a1 + 12);
  v4 = &result[8 * a2];
  if ( (unsigned int)(uintptr_t)v4 >= *(uint32_t *)(a1 + 16) )
  {
    src = *(char **)(a1 + 8);
    n = *(uint32_t *)(a1 + 20);
    v22 = result - src;
    v6 = 2 * n;
    v7 = v2 + result - src;
    v23 = *(rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> **)a1;
    if ( v7 >= 2 * n )
      v6 = v7;
    if ( src != nullptr )
    {
      if ( n < v6 )
      {
        v8 = *(unsigned int **)v23;
        v17 = *(uint32_t *)(*(uint32_t *)v23 + 4);
        dest = (char *)(v17 + 12);
        if ( src == (char *)(*(uint32_t *)v23 + v17 + 12 - n) )
        {
          v25 = v17 + ((v6 - n + 3) & 0xFFFFFFFC);
          v24 = *v8;
          if ( v25 <= *v8 )
          {
            v8[1] = v25;
            if ( ((uint8_t)(uintptr_t)src & 3) != 0 )
            {
              v14 = v6;
              __assert2(
                "../../../../../lib/rapidjson/rapidjson.h",
                294,
                "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Realloc(void*, size_t, size_t) [with BaseAllocator "
                "= rapidjson::CrtAllocator, size_t = unsigned int]",
                "((uintptr_t) originalPtr & 3) == 0");
              v6 = v14;
            }
            goto LABEL_17;
          }
        }
        else
        {
          v24 = *v8;
        }
        v10 = (v6 + 3) & 0xFFFFFFFC;
        if ( v24 < v10 + v17 )
        {
          v9 = *((uint32_t *)v23 + 1);
          if ( v10 >= v9 )
            v9 = (v6 + 3) & 0xFFFFFFFC;
          v11 = v6;
          v18 = v9;
          v8 = (unsigned int *)malloc(v9 + 12);
          v8[1] = 0;
          *v8 = v18;
          v8[2] = *(uint32_t *)v23;
          *(uint32_t *)v23 = (uint32_t)(uintptr_t)(v8);
          v17 = v8[1];
          dest = (char *)(v17 + 12);
          v6 = v11;
        }
        desta = &dest[(uint32_t)(uintptr_t)v8];
        if ( ((uint8_t)(uintptr_t)desta & 3) != 0 )
        {
          v13 = v6;
          __assert2(
            "../../../../../lib/rapidjson/rapidjson.h",
            267,
            "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Malloc(size_t) [with BaseAllocator = rapidjson::CrtAllo"
            "cator, size_t = unsigned int]",
            "((uintptr_t) buffer & 3) == 0");
          v6 = v13;
          v8 = *(unsigned int **)v23;
          v17 = *(uint32_t *)(*(uint32_t *)v23 + 4);
        }
        v8[1] = v17 + v10;
        if ( desta == nullptr )
        {
          v16 = v6;
          __assert2(
            "../../../../../lib/rapidjson/rapidjson.h",
            301,
            "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Realloc(void*, size_t, size_t) [with BaseAllocator = ra"
            "pidjson::CrtAllocator, size_t = unsigned int]",
            "newBuffer != 0");
          v6 = v16;
        }
        v12 = v6;
        src = (char *)memcpy(desta, src, n);
        v6 = v12;
      }
    }
    else
    {
      v15 = v6;
      src = (char *)(void *)(uintptr_t)rapidjson_decompiled::MemoryPoolAllocator_Malloc(
                      *(rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> **)a1,
                      v6);
      v6 = v15;
    }
LABEL_17:
    *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(src);
    result = &src[v22];
    *(uint32_t *)(a1 + 20) = v6;
    *(uint32_t *)(a1 + 16) = (uint32_t)(uintptr_t)(&src[v6]);
    v4 = &src[v22 + v2];
  }
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(v4);
  return result;
}


// ============================================================================
// Address:   0x126dff0 (size: 133 bytes)
// Symbol:    _ZN9rapidjson19GenericStringBufferINS_4UTF8IcEENS_12CrtAllocatorEE3PutEc
// Demangled: rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>::Put(char)
// ============================================================================
template <>
uint8_t *rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>::Put(
        rapidjson::GenericStringBuffer<rapidjson::UTF8<char>, rapidjson::CrtAllocator> *self,
        char a2)
{
  char *v2;
  char v3;
  uint8_t *result;
  char *v5;
  size_t size;
  void *v7;

  v2 = *((char **)self + 3);
  v3 = a2;
  result = (uint8_t *)(v2 + 1);
  if ( (unsigned int)(uintptr_t)(v2 + 1) >= *((uint32_t *)self + 4) )
  {
    v5 = &v2[-*((uint32_t *)self + 2)];
    size = 2 * *((uint32_t *)self + 5);
    if ( (unsigned int)(uintptr_t)(v5 + 1) >= size )
      size = (size_t)(v5 + 1);
    v7 = realloc(*((void **)self + 2), size);
    v2 = &v5[(uint32_t)(uintptr_t)v7];
    *((uint32_t *)self + 5) = size;
    *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v7);
    *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)v7 + size);
    v3 = a2;
    result = (uint8_t *)(v2 + 1);
  }
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(result);
  *v2 = v3;
  return result;
}


// ============================================================================
// Address:   0x126e080 (size: 2833 bytes)
// Symbol:    _ZNK9rapidjson12GenericValueINS_4UTF8IcEENS_19MemoryPoolAllocatorINS_12CrtAllocatorEEEE6AcceptINS_6WriterINS_19GenericStringBufferIS2_S4_EES2_S5_EEEERKS6_RT_
// Demangled: rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> const& rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Accept<rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>(rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> &)const
// ============================================================================
template <> template <>
const rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Accept<rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>(
        rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *self,
        rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>, rapidjson::CrtAllocator>, rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a2)
{
  rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>, rapidjson::CrtAllocator>, rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *v2;
  int v3;
  int v4;
  uint8_t *v5;
  int v6;
  size_t v7;
  void *v8;
  int v9;
  uint8_t *v10;
  int v11;
  size_t v12;
  void *v13;
  int v14;
  uint8_t *v15;
  int v16;
  size_t v17;
  void *v18;
  int v19;
  uint8_t *v20;
  int v21;
  size_t v22;
  void *v23;
  int64_t v25; // rdi
  uint64_t v26; // kr08_8
  char *v27;
  char v28;
  int v29;
  char *v30;
  int v31;
  size_t v32;
  void *v33;
  char *v34;
  int v35;
  uint8_t *v36;
  int v37;
  size_t v38;
  void *v39;
  int v40;
  int v41;
  int v42;
  uint8_t *v43;
  int v44;
  size_t v45;
  void *v46;
  char *v47;
  int v48;
  uint8_t *v49;
  int v50;
  size_t v51;
  void *v52;
  rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *v53;
  int v54;
  int v55;
  uint8_t *v56;
  int v57;
  size_t v58;
  void *v59;
  int64_t v60; // rax
  uint64_t v61; // rdi
  char *v62;
  char v63;
  int v64;
  char *v65;
  int v66;
  size_t v67;
  void *v68;
  int v69;
  char *v70;
  unsigned int v71;
  char *v72;
  char v73;
  int v74;
  char *v75;
  int v76;
  char *v77;
  size_t v78;
  char *v79;
  unsigned int v80;
  char *v81;
  unsigned int v82;
  char *v83;
  char v84;
  int v85;
  char *v86;
  int v87;
  size_t v88;
  void *v89;
  int i;
  int v91;
  char v92;
  char *v93;
  int v94;
  char *v95;
  size_t v96;
  char *v97;
  typedef rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *_g4_t_v98;
  typedef rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *_g4_t_v99;
  typedef uint8_t *_g4_t_v100;
  typedef uint8_t *_g4_t_v101;
  typedef uint8_t *_g4_t_v102;
  typedef uint8_t *_g4_t_v103;
  typedef size_t _g4_t_v104;
  typedef uint8_t *_g4_t_v105;
  typedef uint8_t *_g4_t_v106;
  typedef uint8_t *_g4_t_v107;
  typedef uint8_t *_g4_t_v108;
  typedef int _g4_t_v109;
  typedef size_t _g4_t_v110;
  typedef size_t _g4_t_v111;
  typedef size_t _g4_t_v112;
  typedef size_t _g4_t_v113;
  typedef size_t _g4_t_v114;
  typedef size_t _g4_t_v115;
  typedef size_t _g4_t_v116;
  typedef int _g4_t_v117;
  typedef char *_g4_t_v118;
  typedef size_t _g4_t_v119;
  typedef size_t _g4_t_v120;
  typedef unsigned int _g4_t_v121;
  typedef char *_g4_t_v122;
  typedef char *_g4_t_v123;
  typedef char *_g4_t_v124;
  typedef int64_t _g4_t_v125;
  typedef char *_g4_t_v126;
  typedef int _g4_t_v127;
  typedef char *_g4_t_v128;
  typedef char _g4_t_v129;
  typedef char *_g4_t_v130;
  typedef char _g4_t_v131;
  typedef char _g4_t_v132;
  typedef char _g4_t_v133;
  typedef char _g4_t_v134;
  typedef char _g4_t_s[124];
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (0u + sizeof(_g4_t_v98)) > _g4_s0 ? (0u + sizeof(_g4_t_v98)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v99)) > _g4_s1 ? (0u + sizeof(_g4_t_v99)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v100)) > _g4_s2 ? (44u + sizeof(_g4_t_v100)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v101)) > _g4_s3 ? (44u + sizeof(_g4_t_v101)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v102)) > _g4_s4 ? (44u + sizeof(_g4_t_v102)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v103)) > _g4_s5 ? (44u + sizeof(_g4_t_v103)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v104)) > _g4_s6 ? (44u + sizeof(_g4_t_v104)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v105)) > _g4_s7 ? (44u + sizeof(_g4_t_v105)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v106)) > _g4_s8 ? (44u + sizeof(_g4_t_v106)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v107)) > _g4_s9 ? (44u + sizeof(_g4_t_v107)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v108)) > _g4_s10 ? (44u + sizeof(_g4_t_v108)) : _g4_s10,
    _g4_s12 = (44u + sizeof(_g4_t_v109)) > _g4_s11 ? (44u + sizeof(_g4_t_v109)) : _g4_s11,
    _g4_s13 = (44u + sizeof(_g4_t_v110)) > _g4_s12 ? (44u + sizeof(_g4_t_v110)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v111)) > _g4_s13 ? (44u + sizeof(_g4_t_v111)) : _g4_s13,
    _g4_s15 = (44u + sizeof(_g4_t_v112)) > _g4_s14 ? (44u + sizeof(_g4_t_v112)) : _g4_s14,
    _g4_s16 = (44u + sizeof(_g4_t_v113)) > _g4_s15 ? (44u + sizeof(_g4_t_v113)) : _g4_s15,
    _g4_s17 = (48u + sizeof(_g4_t_v114)) > _g4_s16 ? (48u + sizeof(_g4_t_v114)) : _g4_s16,
    _g4_s18 = (48u + sizeof(_g4_t_v115)) > _g4_s17 ? (48u + sizeof(_g4_t_v115)) : _g4_s17,
    _g4_s19 = (48u + sizeof(_g4_t_v116)) > _g4_s18 ? (48u + sizeof(_g4_t_v116)) : _g4_s18,
    _g4_s20 = (48u + sizeof(_g4_t_v117)) > _g4_s19 ? (48u + sizeof(_g4_t_v117)) : _g4_s19,
    _g4_s21 = (48u + sizeof(_g4_t_v118)) > _g4_s20 ? (48u + sizeof(_g4_t_v118)) : _g4_s20,
    _g4_s22 = (48u + sizeof(_g4_t_v119)) > _g4_s21 ? (48u + sizeof(_g4_t_v119)) : _g4_s21,
    _g4_s23 = (48u + sizeof(_g4_t_v120)) > _g4_s22 ? (48u + sizeof(_g4_t_v120)) : _g4_s22,
    _g4_s24 = (48u + sizeof(_g4_t_v121)) > _g4_s23 ? (48u + sizeof(_g4_t_v121)) : _g4_s23,
    _g4_s25 = (48u + sizeof(_g4_t_v122)) > _g4_s24 ? (48u + sizeof(_g4_t_v122)) : _g4_s24,
    _g4_s26 = (48u + sizeof(_g4_t_v123)) > _g4_s25 ? (48u + sizeof(_g4_t_v123)) : _g4_s25,
    _g4_s27 = (48u + sizeof(_g4_t_v124)) > _g4_s26 ? (48u + sizeof(_g4_t_v124)) : _g4_s26,
    _g4_s28 = (48u + sizeof(_g4_t_v125)) > _g4_s27 ? (48u + sizeof(_g4_t_v125)) : _g4_s27,
    _g4_s29 = (48u + sizeof(_g4_t_v126)) > _g4_s28 ? (48u + sizeof(_g4_t_v126)) : _g4_s28,
    _g4_s30 = (68u + sizeof(_g4_t_v127)) > _g4_s29 ? (68u + sizeof(_g4_t_v127)) : _g4_s29,
    _g4_s31 = (76u + sizeof(_g4_t_v128)) > _g4_s30 ? (76u + sizeof(_g4_t_v128)) : _g4_s30,
    _g4_s32 = (76u + sizeof(_g4_t_v129)) > _g4_s31 ? (76u + sizeof(_g4_t_v129)) : _g4_s31,
    _g4_s33 = (76u + sizeof(_g4_t_v130)) > _g4_s32 ? (76u + sizeof(_g4_t_v130)) : _g4_s32,
    _g4_s34 = (76u + sizeof(_g4_t_v131)) > _g4_s33 ? (76u + sizeof(_g4_t_v131)) : _g4_s33,
    _g4_s35 = (76u + sizeof(_g4_t_v132)) > _g4_s34 ? (76u + sizeof(_g4_t_v132)) : _g4_s34,
    _g4_s36 = (76u + sizeof(_g4_t_v133)) > _g4_s35 ? (76u + sizeof(_g4_t_v133)) : _g4_s35,
    _g4_s37 = (76u + sizeof(_g4_t_v134)) > _g4_s36 ? (76u + sizeof(_g4_t_v134)) : _g4_s36,
    _g4_s38 = (80u + sizeof(_g4_t_s)) > _g4_s37 ? (80u + sizeof(_g4_t_s)) : _g4_s37
  };
  alignas(16) uint8_t _g4_sf[_g4_s38];
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 0u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 0u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 44u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 44u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 44u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 44u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 44u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 44u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 44u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 44u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 44u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 44u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 44u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 44u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 44u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 44u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 48u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 48u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 48u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 48u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 48u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 48u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 48u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 48u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 48u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 48u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 48u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 48u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 48u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 68u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 76u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 76u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 76u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 76u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 76u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 76u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 76u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 80u);

  v2 = a2;
  v3 = *((uint32_t *)self + 3);
  switch ( (char)v3 )
  {
    case 0:
      rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Prefix(
        a2,
        0);
      v4 = *(uint32_t *)a2;
      v5 = *(uint8_t **)(*(uint32_t *)a2 + 12);
      v6 = (int)(uintptr_t)(v5 + 1);
      if ( (unsigned int)(uintptr_t)(v5 + 1) >= *(uint32_t *)(*(uint32_t *)a2 + 16) )
      {
        v100 = &v5[-*(uint32_t *)(v4 + 8)];
        v7 = (size_t)(v100 + 1);
        if ( (unsigned int)(uintptr_t)(v100 + 1) < 2 * *(uint32_t *)(v4 + 20) )
          v7 = 2 * *(uint32_t *)(v4 + 20);
        v114 = v7;
        v8 = realloc(*(void **)(v4 + 8), v7);
        *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(v8);
        *(uint32_t *)(v4 + 20) = v114;
        v5 = &v100[(uint32_t)(uintptr_t)v8];
        *(uint32_t *)(v4 + 16) = (uint32_t)(uintptr_t)((char *)v8 + v114);
        v6 = (int)(uintptr_t)&v100[(uint32_t)(uintptr_t)v8 + 1];
      }
      *(uint32_t *)(v4 + 12) = v6;
      *v5 = 110;
      v9 = *(uint32_t *)a2;
      v10 = *(uint8_t **)(*(uint32_t *)a2 + 12);
      v11 = (int)(uintptr_t)(v10 + 1);
      if ( (unsigned int)(uintptr_t)(v10 + 1) >= *(uint32_t *)(*(uint32_t *)a2 + 16) )
      {
        v101 = &v10[-*(uint32_t *)(v9 + 8)];
        v12 = (size_t)(v101 + 1);
        if ( (unsigned int)(uintptr_t)(v101 + 1) < 2 * *(uint32_t *)(v9 + 20) )
          v12 = 2 * *(uint32_t *)(v9 + 20);
        v115 = v12;
        v13 = realloc(*(void **)(v9 + 8), v12);
        *(uint32_t *)(v9 + 8) = (uint32_t)(uintptr_t)(v13);
        *(uint32_t *)(v9 + 20) = v115;
        v10 = &v101[(uint32_t)(uintptr_t)v13];
        *(uint32_t *)(v9 + 16) = (uint32_t)(uintptr_t)((char *)v13 + v115);
        v11 = (int)(uintptr_t)&v101[(uint32_t)(uintptr_t)v13 + 1];
      }
      *(uint32_t *)(v9 + 12) = v11;
      *v10 = 117;
      v14 = *(uint32_t *)a2;
      v15 = *(uint8_t **)(*(uint32_t *)a2 + 12);
      v16 = (int)(uintptr_t)(v15 + 1);
      if ( (unsigned int)(uintptr_t)(v15 + 1) >= *(uint32_t *)(*(uint32_t *)a2 + 16) )
      {
        v102 = &v15[-*(uint32_t *)(v14 + 8)];
        v17 = (size_t)(v102 + 1);
        if ( (unsigned int)(uintptr_t)(v102 + 1) < 2 * *(uint32_t *)(v14 + 20) )
          v17 = 2 * *(uint32_t *)(v14 + 20);
        v116 = v17;
        v18 = realloc(*(void **)(v14 + 8), v17);
        *(uint32_t *)(v14 + 8) = (uint32_t)(uintptr_t)(v18);
        *(uint32_t *)(v14 + 20) = v116;
        v15 = &v102[(uint32_t)(uintptr_t)v18];
        *(uint32_t *)(v14 + 16) = (uint32_t)(uintptr_t)((char *)v18 + v116);
        v16 = (int)(uintptr_t)&v102[(uint32_t)(uintptr_t)v18 + 1];
      }
      *(uint32_t *)(v14 + 12) = v16;
      *v15 = 108;
      v19 = *(uint32_t *)a2;
      v20 = *(uint8_t **)(*(uint32_t *)a2 + 12);
      v21 = (int)(uintptr_t)(v20 + 1);
      if ( (unsigned int)(uintptr_t)(v20 + 1) >= *(uint32_t *)(*(uint32_t *)a2 + 16) )
      {
        v103 = &v20[-*(uint32_t *)(v19 + 8)];
        v22 = (size_t)(v103 + 1);
        if ( (unsigned int)(uintptr_t)(v103 + 1) < 2 * *(uint32_t *)(v19 + 20) )
          v22 = 2 * *(uint32_t *)(v19 + 20);
        v23 = realloc(*(void **)(v19 + 8), v22);
        *(uint32_t *)(v19 + 8) = (uint32_t)(uintptr_t)(v23);
        *(uint32_t *)(v19 + 20) = v22;
        v20 = &v103[(uint32_t)(uintptr_t)v23];
        *(uint32_t *)(v19 + 16) = (uint32_t)(uintptr_t)((char *)v23 + v22);
        v21 = (int)(uintptr_t)&v103[(uint32_t)(uintptr_t)v23 + 1];
      }
      *(uint32_t *)(v19 + 12) = v21;
      *v20 = 108;
      return self;
    case 1:
      rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Bool(
        a2,
        false);
      return self;
    case 2:
      rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Bool(
        a2,
        true);
      return self;
    case 3:
      rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Prefix(
        a2,
        3);
      v34 = rapidjson::internal::Stack<rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Push<rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Level>(
              (int)(uintptr_t)a2 + 4,
              1);
      if ( v34 != nullptr )
      {
        *v34 = 0;
        *((uint32_t *)v34 + 1) = 0;
      }
      v35 = *(uint32_t *)a2;
      v36 = *(uint8_t **)(*(uint32_t *)a2 + 12);
      v37 = (int)(uintptr_t)(v36 + 1);
      if ( (unsigned int)(uintptr_t)(v36 + 1) >= *(uint32_t *)(*(uint32_t *)a2 + 16) )
      {
        v105 = &v36[-*(uint32_t *)(v35 + 8)];
        v38 = (size_t)(v105 + 1);
        if ( (unsigned int)(uintptr_t)(v105 + 1) < 2 * *(uint32_t *)(v35 + 20) )
          v38 = 2 * *(uint32_t *)(v35 + 20);
        v119 = v38;
        v39 = realloc(*(void **)(v35 + 8), v38);
        *(uint32_t *)(v35 + 8) = (uint32_t)(uintptr_t)(v39);
        *(uint32_t *)(v35 + 20) = v119;
        v36 = &v105[(uint32_t)(uintptr_t)v39];
        *(uint32_t *)(v35 + 16) = (uint32_t)(uintptr_t)((char *)v39 + v119);
        v37 = (int)(uintptr_t)&v105[(uint32_t)(uintptr_t)v39 + 1];
      }
      *(uint32_t *)(v35 + 12) = v37;
      *v36 = 123;
      v40 = *(uint32_t *)self;
      if ( 32 * *((uint32_t *)self + 1) != 0 )
      {
        do
        {
          sub_126A3B0(a2, *(uint8_t **)v40, *(uint32_t *)(v40 + 4));
          v98 = (rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)(v40 + 16);
          v40 += 32;
          rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Accept<rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>(
            v98,
            a2);
        }
        while ( v40 != *(uint32_t *)self + 32 * *((uint32_t *)self + 1) );
      }
      v41 = *((uint32_t *)a2 + 4);
      if ( (unsigned int)(v41 - *((uint32_t *)a2 + 3)) <= 7 )
      {
        __assert2(
          "../../../../../lib/rapidjson/writer.h",
          114,
          "rapidjson::Writer<Stream, Encoding, Allocator>& rapidjson::Writer<Stream, Encoding, Allocator>::EndObject(rapi"
          "djson::SizeType) [with Stream = rapidjson::GenericStringBuffer<rapidjson::UTF8<> >, Encoding = rapidjson::UTF8"
          "<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::Writer<Stream, Encoding, Allocator> = rapidjson::"
          "Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<> > >, rapidjson::SizeType = unsigned int]",
          "level_stack_.GetSize () >= sizeof (Level)");
        v41 = *((uint32_t *)a2 + 4);
        if ( (unsigned int)(v41 - *((uint32_t *)a2 + 3)) <= 7 )
        {
          __assert2(
            "../../../../../lib/rapidjson/internal/stack.h",
            91,
            "T* rapidjson::internal::Stack<Allocator>::Top() [with T = rapidjson::Writer<rapidjson::GenericStringBuffer<r"
            "apidjson::UTF8<> > >::Level, Allocator = rapidjson::MemoryPoolAllocator<>]",
            "GetSize () >= sizeof (T)");
          v41 = *((uint32_t *)a2 + 4);
        }
      }
      if ( *(uint8_t *)(v41 - 8) != 0 )
      {
        __assert2(
          "../../../../../lib/rapidjson/writer.h",
          115,
          "rapidjson::Writer<Stream, Encoding, Allocator>& rapidjson::Writer<Stream, Encoding, Allocator>::EndObject(rapi"
          "djson::SizeType) [with Stream = rapidjson::GenericStringBuffer<rapidjson::UTF8<> >, Encoding = rapidjson::UTF8"
          "<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::Writer<Stream, Encoding, Allocator> = rapidjson::"
          "Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<> > >, rapidjson::SizeType = unsigned int]",
          "!level_stack_.template Top<Level> ()->inArray");
        v41 = *((uint32_t *)a2 + 4);
      }
      if ( (unsigned int)(v41 - *((uint32_t *)a2 + 3)) <= 7 )
      {
        __assert2(
          "../../../../../lib/rapidjson/internal/stack.h",
          83,
          "T* rapidjson::internal::Stack<Allocator>::Pop(size_t) [with T = rapidjson::Writer<rapidjson::GenericStringBuff"
          "er<rapidjson::UTF8<> > >::Level, Allocator = rapidjson::MemoryPoolAllocator<>, size_t = unsigned int]",
          "GetSize () >= count * sizeof (T)");
        v41 = *((uint32_t *)a2 + 4);
      }
      v42 = *(uint32_t *)a2;
      *((uint32_t *)a2 + 4) = v41 - 8;
      v43 = *(uint8_t **)(v42 + 12);
      v44 = (int)(uintptr_t)(v43 + 1);
      if ( (unsigned int)(uintptr_t)(v43 + 1) >= *(uint32_t *)(v42 + 16) )
      {
        v106 = &v43[-*(uint32_t *)(v42 + 8)];
        v45 = (size_t)(v106 + 1);
        if ( (unsigned int)(uintptr_t)(v106 + 1) < 2 * *(uint32_t *)(v42 + 20) )
          v45 = 2 * *(uint32_t *)(v42 + 20);
        v46 = realloc(*(void **)(v42 + 8), v45);
        *(uint32_t *)(v42 + 8) = (uint32_t)(uintptr_t)(v46);
        *(uint32_t *)(v42 + 20) = v45;
        v43 = &v106[(uint32_t)(uintptr_t)v46];
        *(uint32_t *)(v42 + 16) = (uint32_t)(uintptr_t)((char *)v46 + v45);
        v44 = (int)(uintptr_t)&v106[(uint32_t)(uintptr_t)v46 + 1];
      }
      *(uint32_t *)(v42 + 12) = v44;
      *v43 = 125;
      return self;
    case 4:
      rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Prefix(
        a2,
        4);
      v47 = rapidjson::internal::Stack<rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Push<rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Level>(
              (int)(uintptr_t)a2 + 4,
              1);
      if ( v47 != nullptr )
      {
        *v47 = 1;
        *((uint32_t *)v47 + 1) = 0;
      }
      v48 = *(uint32_t *)a2;
      v49 = *(uint8_t **)(*(uint32_t *)a2 + 12);
      v50 = (int)(uintptr_t)(v49 + 1);
      if ( (unsigned int)(uintptr_t)(v49 + 1) >= *(uint32_t *)(*(uint32_t *)a2 + 16) )
      {
        v107 = &v49[-*(uint32_t *)(v48 + 8)];
        v51 = (size_t)(v107 + 1);
        if ( (unsigned int)(uintptr_t)(v107 + 1) < 2 * *(uint32_t *)(v48 + 20) )
          v51 = 2 * *(uint32_t *)(v48 + 20);
        v120 = v51;
        v52 = realloc(*(void **)(v48 + 8), v51);
        *(uint32_t *)(v48 + 8) = (uint32_t)(uintptr_t)(v52);
        *(uint32_t *)(v48 + 20) = v120;
        v49 = &v107[(uint32_t)(uintptr_t)v52];
        *(uint32_t *)(v48 + 16) = (uint32_t)(uintptr_t)((char *)v52 + v120);
        v50 = (int)(uintptr_t)&v107[(uint32_t)(uintptr_t)v52 + 1];
      }
      *(uint32_t *)(v48 + 12) = v50;
      *v49 = 91;
      v53 = *(rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> **)self;
      if ( 16 * *((uint32_t *)self + 1) != 0 )
      {
        do
        {
          v99 = v53;
          v53 = (rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)((char *)v53 + 16);
          rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Accept<rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>(
            v99,
            a2);
        }
        while ( v53 != (rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)(*(uint32_t *)self + 16 * *((uint32_t *)self + 1)) );
        v2 = a2;
      }
      v54 = *((uint32_t *)v2 + 4);
      if ( (unsigned int)(v54 - *((uint32_t *)v2 + 3)) <= 7 )
      {
        __assert2(
          "../../../../../lib/rapidjson/writer.h",
          132,
          "rapidjson::Writer<Stream, Encoding, Allocator>& rapidjson::Writer<Stream, Encoding, Allocator>::EndArray(rapid"
          "json::SizeType) [with Stream = rapidjson::GenericStringBuffer<rapidjson::UTF8<> >, Encoding = rapidjson::UTF8<"
          ">, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::Writer<Stream, Encoding, Allocator> = rapidjson::W"
          "riter<rapidjson::GenericStringBuffer<rapidjson::UTF8<> > >, rapidjson::SizeType = unsigned int]",
          "level_stack_.GetSize () >= sizeof (Level)");
        v54 = *((uint32_t *)v2 + 4);
        if ( (unsigned int)(v54 - *((uint32_t *)v2 + 3)) <= 7 )
        {
          __assert2(
            "../../../../../lib/rapidjson/internal/stack.h",
            91,
            "T* rapidjson::internal::Stack<Allocator>::Top() [with T = rapidjson::Writer<rapidjson::GenericStringBuffer<r"
            "apidjson::UTF8<> > >::Level, Allocator = rapidjson::MemoryPoolAllocator<>]",
            "GetSize () >= sizeof (T)");
          v54 = *((uint32_t *)v2 + 4);
        }
      }
      if ( *(uint8_t *)(v54 - 8) == 0 )
      {
        __assert2(
          "../../../../../lib/rapidjson/writer.h",
          133,
          "rapidjson::Writer<Stream, Encoding, Allocator>& rapidjson::Writer<Stream, Encoding, Allocator>::EndArray(rapid"
          "json::SizeType) [with Stream = rapidjson::GenericStringBuffer<rapidjson::UTF8<> >, Encoding = rapidjson::UTF8<"
          ">, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::Writer<Stream, Encoding, Allocator> = rapidjson::W"
          "riter<rapidjson::GenericStringBuffer<rapidjson::UTF8<> > >, rapidjson::SizeType = unsigned int]",
          "level_stack_.template Top<Level> ()->inArray");
        v54 = *((uint32_t *)v2 + 4);
      }
      if ( (unsigned int)(v54 - *((uint32_t *)v2 + 3)) <= 7 )
      {
        __assert2(
          "../../../../../lib/rapidjson/internal/stack.h",
          83,
          "T* rapidjson::internal::Stack<Allocator>::Pop(size_t) [with T = rapidjson::Writer<rapidjson::GenericStringBuff"
          "er<rapidjson::UTF8<> > >::Level, Allocator = rapidjson::MemoryPoolAllocator<>, size_t = unsigned int]",
          "GetSize () >= count * sizeof (T)");
        v54 = *((uint32_t *)v2 + 4);
      }
      v55 = *(uint32_t *)v2;
      *((uint32_t *)v2 + 4) = v54 - 8;
      v56 = *(uint8_t **)(v55 + 12);
      v57 = (int)(uintptr_t)(v56 + 1);
      if ( (unsigned int)(uintptr_t)(v56 + 1) >= *(uint32_t *)(v55 + 16) )
      {
        v108 = &v56[-*(uint32_t *)(v55 + 8)];
        v58 = (size_t)(v108 + 1);
        if ( (unsigned int)(uintptr_t)(v108 + 1) < 2 * *(uint32_t *)(v55 + 20) )
          v58 = 2 * *(uint32_t *)(v55 + 20);
        v59 = realloc(*(void **)(v55 + 8), v58);
        *(uint32_t *)(v55 + 8) = (uint32_t)(uintptr_t)(v59);
        *(uint32_t *)(v55 + 20) = v58;
        v56 = &v108[(uint32_t)(uintptr_t)v59];
        *(uint32_t *)(v55 + 16) = (uint32_t)(uintptr_t)((char *)v59 + v58);
        v57 = (int)(uintptr_t)&v108[(uint32_t)(uintptr_t)v59 + 1];
      }
      *(uint32_t *)(v55 + 12) = v57;
      *v56 = 93;
      return self;
    case 5:
      sub_126A3B0(a2, *(uint8_t **)self, *((uint32_t *)self + 1));
      return self;
    case 6:
      if ( (v3 & 0x400) != 0 )
      {
        v69 = *(uint32_t *)self;
        rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Prefix(
          a2,
          6);
        if ( v69 < 0 )
        {
          v69 = -v69;
          rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>::Put(
            *(rapidjson::GenericStringBuffer<rapidjson::UTF8<char>, rapidjson::CrtAllocator> **)a2,
            45);
        }
        v70 = s;
        do
        {
          v71 = v69 % 0xAu + 48;
          v69 /= 0xAu;
          *v70++ = v71;
        }
        while ( v69 != 0 );
        v72 = v70;
        do
        {
          v73 = *--v72;
          v132 = *v72;
          v74 = *(uint32_t *)a2;
          v75 = *(char **)(*(uint32_t *)a2 + 12);
          v76 = (int)(uintptr_t)(v75 + 1);
          if ( (unsigned int)(uintptr_t)(v75 + 1) >= *(uint32_t *)(*(uint32_t *)a2 + 16) )
          {
            v77 = &v75[-*(uint32_t *)(v74 + 8)];
            v78 = 2 * *(uint32_t *)(v74 + 20);
            v123 = v77;
            if ( (unsigned int)(uintptr_t)(v77 + 1) >= v78 )
              v78 = (size_t)(v77 + 1);
            v111 = v78;
            v79 = (char *)realloc(*(void **)(v74 + 8), v78);
            *(uint32_t *)(v74 + 8) = (uint32_t)(uintptr_t)(v79);
            *(uint32_t *)(v74 + 20) = v111;
            v75 = &v123[(uint32_t)(uintptr_t)v79];
            *(uint32_t *)(v74 + 16) = (uint32_t)(uintptr_t)(&v79[v111]);
            v73 = v132;
            v76 = (int)(uintptr_t)&v123[(uint32_t)(uintptr_t)v79 + 1];
          }
          *(uint32_t *)(v74 + 12) = v76;
          *v75 = v73;
        }
        while ( v72 != s );
      }
      else if ( (v3 & 0x800) != 0 )
      {
        v80 = *(uint32_t *)self;
        rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Prefix(
          a2,
          6);
        v81 = s;
        do
        {
          v82 = v80 % 0xA + 48;
          v80 /= 0xAu;
          *v81++ = v82;
        }
        while ( v80 != 0 );
        v83 = v81;
        do
        {
          v84 = *--v83;
          v133 = *v83;
          v85 = *(uint32_t *)a2;
          v86 = *(char **)(*(uint32_t *)a2 + 12);
          v87 = (int)(uintptr_t)(v86 + 1);
          if ( (unsigned int)(uintptr_t)(v86 + 1) >= *(uint32_t *)(*(uint32_t *)a2 + 16) )
          {
            v124 = &v86[-*(uint32_t *)(v85 + 8)];
            v88 = (size_t)(v124 + 1);
            if ( (unsigned int)(uintptr_t)(v124 + 1) < 2 * *(uint32_t *)(v85 + 20) )
              v88 = 2 * *(uint32_t *)(v85 + 20);
            v112 = v88;
            v89 = realloc(*(void **)(v85 + 8), v88);
            *(uint32_t *)(v85 + 8) = (uint32_t)(uintptr_t)(v89);
            *(uint32_t *)(v85 + 20) = v112;
            v86 = &v124[(uint32_t)(uintptr_t)v89];
            *(uint32_t *)(v85 + 16) = (uint32_t)(uintptr_t)((char *)v89 + v112);
            v84 = v133;
            v87 = (int)(uintptr_t)&v124[(uint32_t)(uintptr_t)v89 + 1];
          }
          *(uint32_t *)(v85 + 12) = v87;
          *v86 = v84;
        }
        while ( v83 != s );
      }
      else if ( (v3 & 0x1000) != 0 )
      {
        v109 = *((uint32_t *)self + 1);
        v121 = *(uint32_t *)self;
        rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Prefix(
          a2,
          6);
        v60 = __PAIR64__(v109, v121);
        if ( v109 < 0 )
        {
          rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>::Put(
            *(rapidjson::GenericStringBuffer<rapidjson::UTF8<char>, rapidjson::CrtAllocator> **)a2,
            45);
          v60 = -__SPAIR64__(v109, v121);
        }
        v130 = s;
        v61 = v60;
        do
        {
          *v130++ = v61 % 0xA + 48;
          v61 /= 0xAu;
        }
        while ( v61 != 0 );
        v62 = v130;
        do
        {
          v63 = *--v62;
          v131 = *v62;
          v64 = *(uint32_t *)a2;
          v65 = *(char **)(*(uint32_t *)a2 + 12);
          v66 = (int)(uintptr_t)(v65 + 1);
          if ( (unsigned int)(uintptr_t)(v65 + 1) >= *(uint32_t *)(*(uint32_t *)a2 + 16) )
          {
            v122 = &v65[-*(uint32_t *)(v64 + 8)];
            v67 = (size_t)(v122 + 1);
            if ( (unsigned int)(uintptr_t)(v122 + 1) < 2 * *(uint32_t *)(v64 + 20) )
              v67 = 2 * *(uint32_t *)(v64 + 20);
            v110 = v67;
            v68 = realloc(*(void **)(v64 + 8), v67);
            *(uint32_t *)(v64 + 8) = (uint32_t)(uintptr_t)(v68);
            *(uint32_t *)(v64 + 20) = v110;
            v65 = &v122[(uint32_t)(uintptr_t)v68];
            *(uint32_t *)(v64 + 16) = (uint32_t)(uintptr_t)((char *)v68 + v110);
            v63 = v131;
            v66 = (int)(uintptr_t)&v122[(uint32_t)(uintptr_t)v68 + 1];
          }
          *(uint32_t *)(v64 + 12) = v66;
          *v65 = v63;
        }
        while ( v62 != s );
      }
      else if ( (v3 & 0x2000) != 0 )
      {
        HIDWORD(v25) = *(uint32_t *)self;
        v117 = *((uint32_t *)self + 1);
        rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Prefix(
          a2,
          6);
        v128 = s;
        LODWORD(v25) = v117;
        do
        {
          *v128++ = __PAIR64__(v25, HIDWORD(v25)) % 0xA + 48;
          v26 = __PAIR64__(v25, HIDWORD(v25)) / 0xA;
          LODWORD(v25) = (__PAIR64__(v25, HIDWORD(v25)) / 0xA) >> 32;
          HIDWORD(v25) = v26;
        }
        while ( v25 != 0 );
        v27 = v128;
        do
        {
          v28 = *--v27;
          v129 = *v27;
          v29 = *(uint32_t *)a2;
          v30 = *(char **)(*(uint32_t *)a2 + 12);
          v31 = (int)(uintptr_t)(v30 + 1);
          if ( (unsigned int)(uintptr_t)(v30 + 1) >= *(uint32_t *)(*(uint32_t *)a2 + 16) )
          {
            v118 = &v30[-*(uint32_t *)(v29 + 8)];
            v32 = (size_t)(v118 + 1);
            if ( (unsigned int)(uintptr_t)(v118 + 1) < 2 * *(uint32_t *)(v29 + 20) )
              v32 = 2 * *(uint32_t *)(v29 + 20);
            v104 = v32;
            v33 = realloc(*(void **)(v29 + 8), v32);
            *(uint32_t *)(v29 + 8) = (uint32_t)(uintptr_t)(v33);
            *(uint32_t *)(v29 + 20) = v104;
            v30 = &v118[(uint32_t)(uintptr_t)v33];
            *(uint32_t *)(v29 + 16) = (uint32_t)(uintptr_t)((char *)v33 + v104);
            v28 = v129;
            v31 = (int)(uintptr_t)&v118[(uint32_t)(uintptr_t)v33 + 1];
          }
          *(uint32_t *)(v29 + 12) = v31;
          *v30 = v28;
        }
        while ( v27 != s );
      }
      else
      {
        v125 = *(uint64_t *)self;
        rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Prefix(
          a2,
          6);
        v127 = snprintf(s, 0x64u, "%g", v125);
        if ( v127 <= 0 )
        {
          __assert2(
            "../../../../../lib/rapidjson/writer.h",
            273,
            "void rapidjson::Writer<Stream, Encoding, Allocator>::WriteDouble(double) [with Stream = rapidjson::GenericSt"
            "ringBuffer<rapidjson::UTF8<> >, Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>]",
            "ret >= 1");
        }
        else
        {
          for ( i = 0; i != v127; ++i )
          {
            v91 = *(uint32_t *)a2;
            v92 = s[i];
            v134 = v92;
            v93 = *(char **)(*(uint32_t *)a2 + 12);
            v94 = (int)(uintptr_t)(v93 + 1);
            if ( (unsigned int)(uintptr_t)(v93 + 1) >= *(uint32_t *)(*(uint32_t *)a2 + 16) )
            {
              v95 = &v93[-*(uint32_t *)(v91 + 8)];
              v96 = 2 * *(uint32_t *)(v91 + 20);
              v126 = v95;
              if ( (unsigned int)(uintptr_t)(v95 + 1) >= v96 )
                v96 = (size_t)(v95 + 1);
              v113 = v96;
              v97 = (char *)realloc(*(void **)(v91 + 8), v96);
              *(uint32_t *)(v91 + 8) = (uint32_t)(uintptr_t)(v97);
              *(uint32_t *)(v91 + 20) = v113;
              v93 = &v126[(uint32_t)(uintptr_t)v97];
              *(uint32_t *)(v91 + 16) = (uint32_t)(uintptr_t)(&v97[v113]);
              v92 = v134;
              v94 = (int)(uintptr_t)&v126[(uint32_t)(uintptr_t)v97 + 1];
            }
            *(uint32_t *)(v91 + 12) = v94;
            *v93 = v92;
          }
        }
      }
      return self;
    default:
      return self;
  }
}


// ============================================================================
// Address:   0x126eba0 (size: 1157 bytes)
// Symbol:    sub_126EBA0
// Demangled: sub_126EBA0
// ============================================================================
int *sub_126EBA0()
{
  int *result;
  typedef int _g4_t_v1;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v1)) > _g4_s0 ? (12u + sizeof(_g4_t_v1)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 12u);

  sub_1900D70(&unk_2116780);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2116780, &unk_20D1280);
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = void]";
  }
  dword_2116784 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)&off_20492E8;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_2116790 = (int)(uintptr_t)&dword_20D3F60;
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)&off_2049328;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_21167A0 = (int)(uintptr_t)&dword_20D3F78;
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)&off_2049368;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_21167B0 = (int)(uintptr_t)&dword_20D3F88;
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))boost::asio::error::detail::ssl_category::Destroy,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_21167B4 = (int)(uintptr_t)g4_fnstatic_5010b9ba22;
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)&unk_21167B8, "UNKNOWN", (int)(uintptr_t)&v1);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_21167B8, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)&unk_21167BC, "IMEI", (int)(uintptr_t)&v1 + 1);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_21167BC, &unk_20D1280);
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)&unk_21167C0, "HDIDFV", (int)(uintptr_t)&v1 + 2);
  __cxa_atexit((void (*)(void *))g4_noop_dtor, &unk_21167C0, &unk_20D1280);
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]";
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]";
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]";
  }
  if ( g4_guard_34c009c630[0] == 0 )
  {
    g4_guard_34c009c630[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPParameter::Self>>::ti_ = (void *)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPParameter::Self>]";
  }
  if ( g4_guard_3d1c9324ee[0] == 0 )
  {
    g4_guard_3d1c9324ee[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPRequest::Self>>::ti_ = (void *)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPRequest::Self>]";
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]";
  }
  return result;
}


// ============================================================================
// Address:   0x126f619 (size: 111 bytes)
// Symbol:    sub_126F619
// Demangled: sub_126F619
// ============================================================================
void __noreturn sub_126F619(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)&v4 + 1, a2, (int)(uintptr_t)&v4);
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x126f690 (size: 1013 bytes)
// Symbol:    sub_126F690
// Demangled: sub_126F690
// ============================================================================
int *sub_126F690()
{
  int *result;

  sub_1900D70(&unk_21167D0);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_21167D0, &unk_20D1280);
  dword_21167D4 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_21167D8 = (uint32_t)(uintptr_t)(sub_18F8270());
  dword_21167DC = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = void]";
  }
  dword_21167E0 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)&off_20492E8;
    _cxa_guard_release((__guard *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_21167F0 = (int)(uintptr_t)&dword_20D3F60;
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)&off_2049328;
    _cxa_guard_release((__guard *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_2116800 = (int)(uintptr_t)&dword_20D3F78;
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)&off_2049368;
    _cxa_guard_release((__guard *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_2116810 = (int)(uintptr_t)&dword_20D3F88;
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))boost::asio::error::detail::ssl_category::Destroy,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_2116820 = (int)(uintptr_t)g4_fnstatic_5010b9ba22;
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))boost::asio::ssl::detail::openssl_init_true_id_44ca02::Destroy,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))boost::asio::detail::service_id_asio_deadline_timer_serv_784b47::Destroy,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]";
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]";
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]";
  }
  if ( g4_guard_50b8f34eb9[0] == 0 )
  {
    g4_guard_50b8f34eb9[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse::Self>>::ti_ = (void *)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse::Self>]";
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]";
  }
  return result;
}


// ============================================================================
// Address:   0x1270d06 (size: 89 bytes)
// Symbol:    sub_1270D06
// Demangled: sub_1270D06
// ============================================================================
void  sub_1270D06()
{
  typedef int _g4_t_v0;
  typedef int (**_g4_t_v1)(std::exception *);
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (3u + sizeof(_g4_t_v0)) > _g4_s0 ? (3u + sizeof(_g4_t_v0)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v1)) > _g4_s1 ? (8u + sizeof(_g4_t_v1)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v0 &v0 = *reinterpret_cast<_g4_t_v0 *>(_g4_sf + 3u);
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 8u);

  g4_std::string::construct_from_cstr((int)(uintptr_t)&v0 + 1, "call to empty boost::function", (int)(uintptr_t)&v0);
  sub_19042E0(&v1, (char *)&v0 + 1);
  g4_std::string::Destroy((char *)&v0 + 1);
  v1 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495A8));
  std::terminate();
}


// ============================================================================
// Address:   0x1270d5f (size: 111 bytes)
// Symbol:    sub_1270D5F
// Demangled: sub_1270D5F
// ============================================================================
void  sub_1270D5F(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std::string::construct_from_cstr((int)(uintptr_t)&v4 + 1, a2, (int)(uintptr_t)&v4);
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x1270dd0 (size: 975 bytes)
// Symbol:    sub_1270DD0
// Demangled: sub_1270DD0
// ============================================================================
int *sub_1270DD0()
{
  int *result;

  sub_1900D70(&unk_2116830);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2116830, &unk_20D1280);
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = void]";
  }
  dword_2116834 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)&off_20492E8;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_2116840 = (int)(uintptr_t)&dword_20D3F60;
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)&off_2049328;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_2116850 = (int)(uintptr_t)&dword_20D3F78;
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)&off_2049368;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_2116860 = (int)(uintptr_t)&dword_20D3F88;
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))boost::asio::error::detail::ssl_category::Destroy,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_2116870 = (int)(uintptr_t)g4_fnstatic_5010b9ba22;
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))g4_noop_dtor,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]";
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]";
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]";
  }
  if ( g4_guard_50b8f34eb9[0] == 0 )
  {
    g4_guard_50b8f34eb9[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse::Self>>::ti_ = (void *)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse::Self>]";
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]";
  }
  return result;
}


// ============================================================================
// Address:   0x12726ca (size: 89 bytes)
// Symbol:    sub_12726CA
// Demangled: sub_12726CA
// ============================================================================
void __noreturn sub_12726CA()
{
  typedef int _g4_t_v0;
  typedef int (**_g4_t_v1)(std::exception *);
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (3u + sizeof(_g4_t_v0)) > _g4_s0 ? (3u + sizeof(_g4_t_v0)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v1)) > _g4_s1 ? (8u + sizeof(_g4_t_v1)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v0 &v0 = *reinterpret_cast<_g4_t_v0 *>(_g4_sf + 3u);
  _g4_t_v1 &v1 = *reinterpret_cast<_g4_t_v1 *>(_g4_sf + 8u);

  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)&v0 + 1, "call to empty boost::function", (int)(uintptr_t)&v0);
  sub_19042E0(&v1, (char *)&v0 + 1);
  g4_std::string::Destroy((char *)&v0 + 1);
  v1 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495A8));
  std::terminate();
}


// ============================================================================
// Address:   0x1272723 (size: 111 bytes)
// Symbol:    sub_1272723
// Demangled: sub_1272723
// ============================================================================
void __noreturn sub_1272723(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std_compat::string_construct_from_cstr((int)(uintptr_t)&v4 + 1, a2, (int)(uintptr_t)&v4);
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}


// ============================================================================
// Address:   0x1272fc0 (size: 1003 bytes)
// Symbol:    sub_1272FC0
// Demangled: sub_1272FC0
// ============================================================================
int *sub_1272FC0()
{
  int *result;

  sub_1900D70(&unk_2116880);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_2116880, &unk_20D1280);
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = void]";
  }
  dword_2116884 = (uint32_t)(uintptr_t)(sub_18F81E0());
  if ( byte_20D3F58 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F58) != 0 )
  {
    dword_20D3F60 = (int)(uintptr_t)&off_20492E8;
    _cxa_guard_release((__guard *)&byte_20D3F58);
    __cxa_atexit((void (*)(void *))sub_541A80, &dword_20D3F60, &unk_20D1280);
  }
  dword_2116890 = (int)(uintptr_t)&dword_20D3F60;
  if ( byte_20D3F70 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F70) != 0 )
  {
    dword_20D3F78 = (int)(uintptr_t)&off_2049328;
    _cxa_guard_release((__guard *)&byte_20D3F70);
    __cxa_atexit((void (*)(void *))sub_541AC0, &dword_20D3F78, &unk_20D1280);
  }
  dword_21168A0 = (int)(uintptr_t)&dword_20D3F78;
  if ( byte_20D3F80 == 0 && _cxa_guard_acquire((__guard *)&byte_20D3F80) != 0 )
  {
    dword_20D3F88 = (int)(uintptr_t)&off_2049368;
    _cxa_guard_release((__guard *)&byte_20D3F80);
    __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
  }
  dword_21168B0 = (int)(uintptr_t)&dword_20D3F88;
  if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
    && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
  {
    g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
    _cxa_guard_release(g4_guard_ffc2a7f298);
    __cxa_atexit(
      (void (*)(void *))boost::asio::error::detail::ssl_category::Destroy,
      g4_fnstatic_5010b9ba22,
      &unk_20D1280);
  }
  dword_21168C0 = (int)(uintptr_t)g4_fnstatic_5010b9ba22;
  if ( byte_20D3F90 == 0 )
  {
    byte_20D3F90 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3F98, &unk_20D1280);
  }
  if ( byte_20D3FA0 == 0 )
  {
    byte_20D3FA0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FA8, &unk_20D1280);
  }
  if ( byte_20D3FB0 == 0 )
  {
    byte_20D3FB0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FB8, &unk_20D1280);
  }
  if ( byte_20D3FC0 == 0 )
  {
    byte_20D3FC0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FC8, &unk_20D1280);
  }
  if ( byte_20D3FD0 == 0 )
  {
    byte_20D3FD0 = 1;
    __cxa_atexit((void (*)(void *))(&g4_noop_ret0), &unk_20D3FD8, &unk_20D1280);
  }
  if ( g4_guard_2e1407a5b5[0] == 0 )
  {
    g4_guard_2e1407a5b5[0] = 1;
    boost::asio::ssl::detail::openssl_init_base::instance((boost::asio::ssl::detail::openssl_init_base::Self *)&boost::asio::ssl::detail::openssl_init<true>::instance_);
    __cxa_atexit(
      (void (*)(void *))boost::asio::ssl::detail::openssl_init_true_id_44ca02::Destroy,
      &boost::asio::ssl::detail::openssl_init<true>::instance_,
      &unk_20D1280);
  }
  if ( g4_guard_32675df390[0] == 0 )
  {
    g4_guard_32675df390[0] = 1;
    __cxa_atexit(
      (void (*)(void *))boost::asio::detail::service_id_asio_deadline_timer_serv_784b47::Destroy,
      &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id,
      &unk_20D1280);
  }
  if ( byte_20D3FE0 == 0 )
  {
    byte_20D3FE0 = 1;
    dword_20D3FF0 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::default"
                         "_barrier_reseter]";
  }
  if ( byte_20D4000 == 0 )
  {
    byte_20D4000 = 1;
    dword_20D4010 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::thread_detail::void_fc"
                         "t_ptr_barrier_reseter]";
  }
  if ( byte_20D4020 == 0 )
  {
    byte_20D4020 = 1;
    dword_20D4030 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = unsigned int (*)()]";
  }
  if ( g4_guard_aa0826f4ba[0] == 0 )
  {
    g4_guard_e96c32fba4[0] = 1;
    boost::detail::sp_typeid_<boost::_bi::bind_t<void,boost::_mfi::mf2<void,chatv2::Core::ArionExecutor::Self,boost::shared_ptr<chatv2::Requests::IArionServerRequest::Self>,boost::shared_ptr<chatv2::Connectivity::HTTPResponse::Self>>,boost::_bi::list3<boost::_bi::value<chatv2::Core::ArionExecutor::Self*>,boost::_bi::value<boost::shared_ptr<chatv2::Requests::IArionServerRequest::Self>>,boost::arg<1>>>>::ti_ = (void *)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::_bi::bind_t<void, boost::_mfi::mf2<void, chatv2::Core::ArionExecutor::Self, boost::shared_ptr<chatv2::Requests::IArionServerRequest::Self>, boost::shared_ptr<chatv2::Connectivity::HTTPResponse::Self> >, boost::_bi::list3<boost::_bi::value<chatv2::Core::ArionExecutor*>, boost::_bi::value<boost::shared_ptr<chatv2::Requests::IArionServerRequest::Self> >, boost::arg<1> > >]";
  }
  if ( g4_guard_50b8f34eb9[0] == 0 )
  {
    g4_guard_50b8f34eb9[0] = 1;
    boost::detail::sp_typeid_<boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse::Self>>::ti_ = (void *)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse::Self>]";
  }
  result = (int *)&byte_20D3F20;
  if ( byte_20D3F20 == 0 )
  {
    byte_20D3F20 = 1;
    result = (int *)(&dword_20D3F30);
    dword_20D3F30 = (int)(uintptr_t)"static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::asio::detail::socket_o"
                         "ps::noop_deleter]";
  }
  return result;
}


// ============================================================================
// Address:   0x1273500 (size: 21 bytes)
// Symbol:    sub_1273500
// Demangled: sub_1273500
// ============================================================================
uint32_t *sub_1273500(uint32_t *result, int a2, int a3, int a4)
{
  *result = a2;
  result[1] = a3;
  result[2] = a4;
  return result;
}


// ============================================================================
// Address:   0x1273520 (size: 140 bytes)
// Symbol:    sub_1273520
// Demangled: sub_1273520
// ============================================================================
__m128i *sub_1273520(
        __m128i *result,
        uint32_t *a2,
        uint32_t *a3,
        int a4,
        uint32_t *a5,
        uint32_t **a6)
{
  uint32_t *v7;
  int32_t v8;
  int v9;
  bool v10;
  uint32_t **v11;

  v7 = *a6;
  *result = *(__m128i *)a6;
  while ( a5 != a2 )
  {
    v8 = 0;
    if ( v7 != nullptr )
    {
      *v7 = *a2;
      v9 = a2[1];
      v7[1] = v9;
      if ( v9 != 0 )
        __sync_add_and_fetch((volatile int32_t *)(v9 + 4), 1);
      v8 =g4_m128_lane<int32_t>(*(result), 0);
    }
    a2 += 2;
    if ( a2 == a3 )
    {
      a2 = *(uint32_t **)(a4 + 4);
      a4 += 4;
      a3 = a2 + 128;
    }
    v7 = (uint32_t *)(v8 + 8);
    v10 = v8 + 8 ==g4_m128_lane<int32_t>(*(result), 2);
g4_m128_lane<int32_t>(*(result), 0) = v8 + 8;
    if ( v10 )
    {
      v11 = (uint32_t **)(g4_m128_lane<int32_t>(*(result), 3) + 4);
g4_m128_lane<int32_t>(*(result), 3) = (int32_t)(uintptr_t)v11;
      v7 = *v11;
g4_m128_lane<int32_t>(*(result), 1) = (int32_t)(uintptr_t)*v11;
g4_m128_lane<int32_t>(*(result), 0) = (int32_t)(uintptr_t)v7;
g4_m128_lane<int32_t>(*(result), 2) = (int32_t)(uintptr_t)(v7 + 128);
    }
  }
  return result;
}


// ============================================================================
// Address:   0x12735b0 (size: 158 bytes)
// Symbol:    sub_12735B0
// Demangled: sub_12735B0
// ============================================================================
__m128i *sub_12735B0(__m128i *result, int a2, uint32_t *a3, __m128i *a4)
{
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  int32_t v8;
  int v9;
  int32_t v10;
  bool v11;
  int32_t *v12;
  int32_t v13;
  int v14;

  v4 = *(uint32_t **)(a2 + 8);
  v5 = *(uint32_t **)a2;
  v6 = *(uint32_t *)(a2 + 12);
  *result = *a4;
  v14 = v6;
  while ( a3 != v5 )
  {
    while ( 1 )
    {
      v7 = (uint32_t *)g4_m128_lane<int32_t>(*(result), 0);
      v8 = 0;
      if (g4_m128_lane<int32_t>(*(result), 0) != 0 )
      {
        *v7 = *v5;
        v9 = v5[1];
        v7[1] = v9;
        if ( v9 != 0 )
          __sync_add_and_fetch((volatile int32_t *)(v9 + 4), 1);
        v8 =g4_m128_lane<int32_t>(*(result), 0);
      }
      v5 += 2;
      if ( v4 == v5 )
      {
        v5 = *(uint32_t **)(v14 + 4);
        v14 += 4;
        v4 = v5 + 128;
      }
      v10 = v8 + 8;
      v11 = v10 ==g4_m128_lane<int32_t>(*(result), 2);
g4_m128_lane<int32_t>(*(result), 0) = v10;
      if ( !v11 )
        break;
      v12 = (int32_t *)(g4_m128_lane<int32_t>(*(result), 3) + 4);
g4_m128_lane<int32_t>(*(result), 3) = (int32_t)(uintptr_t)v12;
      v13 = *v12;
g4_m128_lane<int32_t>(*(result), 1) = *v12;
g4_m128_lane<int32_t>(*(result), 0) = v13;
g4_m128_lane<int32_t>(*(result), 2) = v13 + 512;
      if ( a3 == v5 )
        return result;
    }
  }
  return result;
}


// ============================================================================
// Address:   0x1273730 (size: 973 bytes)
// Symbol:    sub_1273730
// Demangled: sub_1273730
// ============================================================================
uint32_t *sub_1273730(uint32_t *result, char *a2, uint32_t *a3)
{
  size_t v4;
  char v5;
  int v6;
  size_t v7;
  char *v8;
  char v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  uint32_t *v15;
  int v16;
  size_t v17;
  char v18;
  void *v19;
  int v20;
  int v21;
  union { char v22; char v23; uint32_t *v24; };
  size_t v25;
  int v26;
  uint32_t *v27;
  size_t v28;
  union { int v29; size_t v30; };
  union { char *v31; size_t v32; };
  alignas(16) int v33[7];

  v27 = result;
  if ( *a2 == 0 )
  {
    *result = (uint32_t)(uintptr_t)(&dword_213B814);
    return result;
  }
  v4 = 0;
  v33[0] = (int)(uintptr_t)&dword_213B814;
  sub_1939D80((int)(uintptr_t)v33, 0x80u, 0);
  v5 = *a2;
  v31 = a2;
  v26 = 0;
  while ( 1 )
  {
    v8 = v31 + 1;
    if ( v5 != 123 )
    {
      v6 = v33[0];
      v7 = v4 + 1;
      if ( v4 + 1 > *(uint32_t *)(v33[0] - 12) )
      {
        v22 = v5;
        sub_1939D80((int)(uintptr_t)v33, v4 + 65, 0);
        v6 = v33[0];
        v7 = v4 + 1;
        v5 = v22;
      }
      if ( *(int *)(v6 - 4) >= 0 )
      {
        v25 = v7;
        v23 = v5;
        sub_19397C0(v33);
        v6 = v33[0];
        v7 = v25;
        v5 = v23;
      }
      *(uint8_t *)(v6 + v4) = v5;
      ++v31;
      v4 = v7;
      goto LABEL_8;
    }
    v9 = v31[1];
    if ( v9 == 123 )
    {
      v20 = v33[0];
      if ( v4 + 2 > *(uint32_t *)(v33[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)v33, v4 + 66, 0);
        v20 = v33[0];
        v30 = v4 + 1;
        if ( *(int *)(v33[0] - 4) < 0 )
          goto LABEL_40;
      }
      else
      {
        v30 = v4 + 1;
        if ( *(int *)(v33[0] - 4) < 0 )
        {
LABEL_40:
          *(uint8_t *)(v20 + v4) = 123;
          v21 = v33[0];
          if ( *(int *)(v33[0] - 4) >= 0 )
          {
            sub_19397C0(v33);
            v21 = v33[0];
          }
          v31 += 2;
          v4 += 2;
          *(uint8_t *)(v21 + v30) = 123;
          goto LABEL_8;
        }
      }
      sub_19397C0(v33);
      v20 = v33[0];
      goto LABEL_40;
    }
    if ( v9 == 0 )
      goto LABEL_30;
    v32 = v4;
    v10 = 1;
    v11 = 0;
    while ( 1 )
    {
      v9 = *v8;
      if ( (uint8_t)(*v8 - 48) > 9u )
        break;
      v12 = v10 * v11;
      ++v8;
      v10 *= 10;
      v11 = v12 + v9 - 48;
      if ( *v8 == 0 )
      {
        v13 = v11;
        v9 = 0;
        v4 = v32;
        goto LABEL_16;
      }
    }
    v13 = v11;
    v4 = v32;
    if ( v10 == 1 )
LABEL_30:
      v13 = v26++;
    if ( v9 == 58 )
    {
      v9 = v8[1];
      if ( v9 == 120 || v9 == 88 )
      {
        v9 = v8[2];
        v31 = v8 + 3;
      }
      else
      {
        v31 = v8 + 2;
      }
    }
    else
    {
LABEL_16:
      v31 = v8 + 1;
    }
    if ( v9 != 125 )
      break;
    if ( v13 != 0 )
    {
      sub_1939D80((int)(uintptr_t)v33, v4, 0);
LABEL_8:
      v5 = *v31;
      if ( *v31 == 0 )
        goto LABEL_27;
    }
    else
    {
      v29 = *(uint32_t *)(*a3 - 12);
      if ( v4 + v29 > *(uint32_t *)(v33[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)v33, v4 + v29 + 64, 0);
        v29 = *(uint32_t *)(*a3 - 12);
      }
      if ( v29 == 0 )
        goto LABEL_8;
      v14 = 0;
      v28 = v4;
      v15 = a3;
      do
      {
        v16 = v33[0];
        v17 = v14 + v28;
        if ( *(int *)(v33[0] - 4) >= 0 )
        {
          v24 = v15;
          sub_19397C0(v33);
          v16 = v33[0];
          v15 = v24;
        }
        v18 = *(uint8_t *)(*v15 + v14++);
        *(uint8_t *)(v16 + v17) = v18;
      }
      while ( v14 != v29 );
      v4 = v14 + v28;
      v5 = *v31;
      if ( *v31 == 0 )
        goto LABEL_27;
    }
  }
  sub_1939D80((int)(uintptr_t)v33, v4, 0);
LABEL_27:
  sub_1939D80((int)(uintptr_t)v33, v4, 0);
  g4_std::string::construct_copy(v27, v33);
  v19 = (void *)(v33[0] - 12);
  if ( (uint32_t *)(v33[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v33[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v19);
  }
  return v27;
}


// ============================================================================
// Address:   0x1273b00 (size: 241 bytes)
// Symbol:    sub_1273B00
// Demangled: sub_1273B00
// ============================================================================
uint32_t *sub_1273B00(uint32_t *a1, int a2, int a3, int a4, int *a5)
{
  int v6;
  volatile int32_t *v7;
  volatile int32_t *v8;
  bool v9;
  volatile int32_t *v11;
  int v12;
  volatile int32_t *v13;
  int v14;
  int v15;
  volatile int32_t *v16;

  v6 = *a5;
  v7 = (volatile int32_t *)a5[1];
  v12 = *a5;
  v13 = v7;
  if ( v7 != nullptr )
  {
    __sync_add_and_fetch(v7 + 1, 1);
    v11 = v13;
    __sync_add_and_fetch(v13 + 1, 1);
    v14 = a4;
    v16 = v13;
    v15 = v12;
    __sync_add_and_fetch(v13 + 1, 1);
  }
  else
  {
    v11 = nullptr;
    v15 = v6;
    v14 = a4;
    v16 = nullptr;
  }
  boost::detail::shared_count::Destroy(&v11);
  a1[2] = v14;
  a1[3] = v15;
  v8 = v16;
  v9 = v16 == nullptr;
  *a1 = a2;
  a1[1] = a3;
  a1[4] = (uint32_t)(uintptr_t)(v8);
  if ( !v9 )
    __sync_add_and_fetch(v8 + 1, 1);
  boost::detail::shared_count::Destroy(&v16);
  boost::detail::shared_count::Destroy(&v13);
  return a1;
}


// ============================================================================
// Address:   0x1273c00 (size: 259 bytes)
// Symbol:    sub_1273C00
// Demangled: sub_1273C00
// ============================================================================
void sub_1273C00(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  int *v5;
  int v6;
  int v7;
  volatile int32_t **v8;
  int v9;
  volatile int32_t **v10;
  int v11;
  volatile int32_t **v12;
  int v13;
  volatile int32_t **v14;
  unsigned int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;

  v17 = *a2;
  v19 = a2[1];
  v15 = a2[3];
  v2 = a1[2];
  v3 = *a1;
  v4 = a1[3];
  v18 = v3;
  v5 = (int *)(v4 + 4);
  v20 = v2;
  v16 = v4;
  if ( v15 > v4 + 4 )
  {
    do
    {
      v6 = *v5;
      v7 = *v5 + 512;
      do
      {
        v8 = (volatile int32_t **)(v6 + 4);
        v6 += 8;
        boost::detail::shared_count::Destroy(v8);
      }
      while ( v6 != v7 );
      ++v5;
    }
    while ( v15 > (unsigned int)(uintptr_t)v5 );
  }
  if ( v15 == v16 )
  {
    if ( v17 != v18 )
    {
      v13 = v18;
      do
      {
        v14 = (volatile int32_t **)(v13 + 4);
        v13 += 8;
        boost::detail::shared_count::Destroy(v14);
      }
      while ( v17 != v13 );
    }
  }
  else
  {
    if ( v18 != v20 )
    {
      v9 = v18;
      do
      {
        v10 = (volatile int32_t **)(v9 + 4);
        v9 += 8;
        boost::detail::shared_count::Destroy(v10);
      }
      while ( v20 != v9 );
    }
    if ( v17 != v19 )
    {
      v11 = v19;
      do
      {
        v12 = (volatile int32_t **)(v11 + 4);
        v11 += 8;
        boost::detail::shared_count::Destroy(v12);
      }
      while ( v17 != v11 );
    }
  }
}


// ============================================================================
// Address:   0x1273e70 (size: 646 bytes)
// Symbol:    sub_1273E70
// Demangled: sub_1273E70
// ============================================================================
uint32_t *sub_1273E70(
        uint32_t *a1,
        int a2,
        int a3,
        int a4,
        int *a5,
        int a6,
        int a7,
        int a8,
        uint32_t *a9)
{
  int v9;
  int *v10;
  char *v11;
  int v12;
  char *v13;
  int v14;
  unsigned int v15;
  int v16;
  unsigned int v18;
  int *v19;
  int v20;
  uint32_t *v21;
  volatile int32_t *v22;
  int v24;
  int v25;
  int *v26;
  int v28;
  int v29;
  int v30;
  int v31;
  uint32_t *v32;
  int v33;
  int v34;
  volatile int32_t *v35;

  v31 = a2;
  v25 = a4;
  v26 = a5;
  v29 = ((a6 - a7) >> 3) + ((((a8 - (int)(uintptr_t)a5) >> 2) - 1) << 6) + ((a4 - a2) >> 3);
  if ( v29 > 0 )
  {
    v32 = (uint32_t *)*a9;
    while ( 1 )
    {
      v9 = (a9[2] - (int)(uintptr_t)v32) >> 3;
      if ( v9 > (v25 - v31) >> 3 )
        v9 = (v25 - v31) >> 3;
      if ( v9 > v29 )
        v9 = v29;
      v30 = v9;
      v28 = 8 * v9;
      v24 = 8 * v9 + v31;
      v33 = (8 * v9) >> 3;
      if ( v33 > 0 )
      {
        v10 = (int *)v31;
        v11 = (char *)v32;
        v21 = v32 + 1;
        do
        {
          v12 = *v10;
          v34 = *v10;
          v35 = (volatile int32_t *)v10[1];
          if ( v35 != nullptr )
          {
            __sync_add_and_fetch(v35 + 1, 1);
            v12 = v34;
          }
          *(uint32_t *)v11 = v12;
          v13 = (char *)(v11 - (char *)v32);
          v11 += 8;
          v10 += 2;
          v22 = *(volatile int32_t **)((char *)v21 + (uint32_t)(uintptr_t)v13);
          *(uint32_t *)((char *)v21 + (uint32_t)(uintptr_t)v13) = (uint32_t)(uintptr_t)(v35);
          v35 = v22;
          boost::detail::shared_count::Destroy(&v35);
          --v33;
        }
        while ( v33 != 0 );
        v32 = (uint32_t *)*a9;
      }
      v14 = v30 + ((v31 - a3) >> 3);
      if ( v14 < 0 )
      {
        v15 = ((unsigned int)v14 >> 6) | 0xFC000000;
      }
      else
      {
        v31 = v24;
        if ( v14 <= 63 )
          goto LABEL_17;
        v15 = v14 >> 6;
      }
      v26 += v15;
      a3 = *v26;
      v25 = *v26 + 512;
      v31 = *v26 + 8 * (v14 - (v15 << 6));
LABEL_17:
      v16 = v30 + (((int)(uintptr_t)v32 - a9[1]) >> 3);
      if ( v16 < 0 )
      {
        v18 = ((unsigned int)v16 >> 6) | 0xFC000000;
        goto LABEL_23;
      }
      if ( v16 > 63 )
      {
        v18 = v16 >> 6;
LABEL_23:
        v19 = (int *)(a9[3] + 4 * v18);
        a9[3] = (uint32_t)(uintptr_t)(v19);
        v20 = *v19;
        a9[1] = v20;
        v32 = (uint32_t *)(v20 + 8 * (v16 - (v18 << 6)));
        a9[2] = v20 + 512;
        *a9 = (uint32_t)(uintptr_t)(v32);
        goto LABEL_20;
      }
      v32 = (uint32_t *)((char *)v32 + v28);
      *a9 = (uint32_t)(uintptr_t)(v32);
LABEL_20:
      v29 -= v30;
      if ( v29 <= 0 )
        goto LABEL_21;
    }
  }
  v32 = (uint32_t *)*a9;
LABEL_21:
  *a1 = (uint32_t)(uintptr_t)(v32);
  a1[1] = a9[1];
  a1[2] = a9[2];
  a1[3] = a9[3];
  return a1;
}


// ============================================================================
// Address:   0x1274880 (size: 630 bytes)
// Symbol:    sub_1274880
// Demangled: sub_1274880
// ============================================================================
void sub_1274880(int (***a1)(int, int, int), int (**a2)(int, int, int))
{
  int (*v2)(int, int, int);
  int (*v3)(int, int, int);
  int (*v4)(int, int, int);
  int (*v5)(int, int, int);
  volatile int32_t *v6;
  volatile int32_t *v7;
  char v8; // si
  int (**v9)(int, int, int);
  int (*v10)(int, int, int);
  volatile int32_t *v11;
  bool v12;
  int (**v13)(int, int, int);
  int (*v15)(int, int, int);
  volatile int32_t *v16;
  int (*v17)(int, int, int);
  int (*v18)(int, int, int);
  int (*v19)(int, int, int);
  int (*v20)(int, int, int);
  volatile int32_t *v21;
  int (*v22)(int, int, int);
  int (*v23)(int, int, int);
  int (*v24)(int, int, int);
  int (*v25)(int, int, int);
  volatile int32_t *v26;
  int (*v27)(int, int, int);
  int (*v28)(int, int, int);
  int (*v29)(int, int, int);
  int (*v30)(int, int, int);
  volatile int32_t *v31;
  int (*v32)(int, int, int);
  int (*v33)(int, int, int);
  int (*v34)(int, int, int);
  int (*v35)(int, int, int);
  volatile int32_t *v36;

  v2 = *a2;
  v3 = a2[1];
  v4 = a2[2];
  v5 = a2[3];
  v6 = (volatile int32_t *)a2[4];
  v17 = v2;
  v18 = v3;
  v19 = v4;
  v20 = v5;
  v21 = v6;
  if ( v6 != nullptr )
  {
    __sync_add_and_fetch(v6 + 1, 1);
    v7 = v21;
    v5 = v20;
    v2 = v17;
    v3 = v18;
    *a1 = nullptr;
    v15 = v19;
    v16 = v7;
    if ( v7 != nullptr )
    {
      __sync_add_and_fetch(v7 + 1, 1);
      v22 = v2;
      v23 = v3;
      v24 = v19;
      v25 = v5;
      v26 = v16;
      __sync_add_and_fetch(v16 + 1, 1);
      v34 = v19;
      v32 = v2;
      v33 = v3;
      v35 = v5;
      v36 = v16;
      __sync_add_and_fetch(v16 + 1, 1);
      goto LABEL_4;
    }
  }
  else
  {
    v15 = v4;
    v16 = nullptr;
    *a1 = nullptr;
  }
  v22 = v2;
  v23 = v3;
  v24 = v15;
  v25 = v5;
  v26 = nullptr;
  v32 = v2;
  v33 = v3;
  v34 = v15;
  v35 = v5;
  v36 = nullptr;
LABEL_4:
  v8 = 0;
  if ( (uint8_t)sub_59D630() == 0 )
  {
    v27 = v32;
    v29 = v34;
    v30 = v35;
    v28 = v33;
    v31 = v36;
    if ( v36 != nullptr )
      __sync_add_and_fetch(v36 + 1, 1);
    v9 = (int (**)(int, int, int))opNew(0x14u);
    v10 = v28;
    *v9 = v27;
    v9[1] = v10;
    v9[2] = v29;
    v9[3] = v30;
    v11 = v31;
    v12 = v31 == nullptr;
    v9[4] = (int (*)(int, int, int))v31;
    if ( !v12 )
      __sync_add_and_fetch(v11 + 1, 1);
    v8 = 1;
    a1[1] = v9;
    boost::detail::shared_count::Destroy(&v31);
  }
  boost::detail::shared_count::Destroy(&v36);
  boost::detail::shared_count::Destroy(&v26);
  v13 = nullptr;
  if ( v8 != 0 )
    v13 = (int (**)(int, int, int))&g4_fnstatic_4b77f5626e;
  *a1 = v13;
  boost::detail::shared_count::Destroy(&v16);
  boost::detail::shared_count::Destroy(&v21);
}


// ============================================================================
// Address:   0x1277cd9 (size: 111 bytes)
// Symbol:    sub_1277CD9
// Demangled: sub_1277CD9
// ============================================================================
void  sub_1277CD9(int *a1, char *a2)
{
  int v2;
  int v3;
  typedef int _g4_t_v4;
  typedef uint32_t _g4_t_v5[12];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (7u + sizeof(_g4_t_v4)) > _g4_s0 ? (7u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 7u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  v2 = *a1;
  v3 = a1[1];
  g4_std::string::construct_from_cstr((int)(uintptr_t)&v4 + 1, a2, (int)(uintptr_t)&v4);
  sub_19042E0(v5, (char *)&v4 + 1);
  g4_std::string::Destroy((char *)&v4 + 1);
  v5[2] = v2;
  v5[3] = v3;
  v5[0] = ((uint32_t)(uintptr_t)&off_2048428);
  v5[4] = (uint32_t)(uintptr_t)(&dword_213B814);
  std::terminate();
}

