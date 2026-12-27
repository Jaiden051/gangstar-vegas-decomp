#include "Core/Utils/DecompTypes.h"
#include "glitch_internal_1.h"






// recovered bodies (sources/Recovered)
extern "C" void g4r_dadf00(void);
extern "C" void g4r_dc55e0(void);
extern "C" void g4r_dc58c0(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_dbdf40(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_d8c370(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_d67bc0(void);
}

// ----------------------------------------------------------------------------
// Function: sub_D622F0  (binary VA: 0xd622f0)
// Original: sub_D622F0
// ----------------------------------------------------------------------------
char * sub_D622F0(int *a1, int a2)
{
  int *v2;
  const glitch::collada::SAnimationClipID::Self *v3;
  const glitch::collada::SAnimationClipID::Self *v4;
  const glitch::collada::SAnimationClipID::Self *v5;
  glitch::collada::SAnimationClipID::Self *v6;
  glitch::collada::SAnimationClipID::Self *v8;
  int v9;
  int v10;
  int *v11;

  v2 = a1;
  v3 = (const glitch::collada::SAnimationClipID::Self *)a1[1];
  v4 = (const glitch::collada::SAnimationClipID::Self *)*a1;
  v10 = 0;
  v9 = ((int)(uintptr_t)(v3) - *a1) >> 3;
  v8 = nullptr;
  if ( a2 != 0 )
  {
    v10 = 8 * a2;
    v8 = (glitch::collada::SAnimationClipID::Self *)sub_4EBDC0(8 * a2);
  }
  if ( v4 != v3 )
  {
    v11 = v2;
    v5 = v3;
    v6 = v8;
    do
    {
      if ( v6 != nullptr )
        glitch::collada::SAnimationClipID::Construct(v6, v4);
      v4 = (const glitch::collada::SAnimationClipID::Self *)((char *)v4 + 8);
      v6 = (glitch::collada::SAnimationClipID::Self *)((char *)v6 + 8);
    }
    while ( v5 != v4 );
    v2 = v11;
  }
  if ( *v2 != 0 )
    gll_operator_delete_arr(*v2);
  *v2 = (int)(uintptr_t)(v8);
  v2[1] = (int)(uintptr_t)(v8) + 8 * v9;
  v2[2] = (int)(uintptr_t)(v8) + v10;
  return (char *)v8 + v10;
}

// ----------------------------------------------------------------------------
// Function: sub_D623B0  (binary VA: 0xd623b0)
// Original: sub_D623B0
// ----------------------------------------------------------------------------
char * sub_D623B0(int *a1, const glitch::collada::SAnimationClipID::Self *a2, glitch::collada::SAnimationClipID::Self *a3)
{
  const glitch::collada::SAnimationClipID::Self *v4;
  int *v5;
  glitch::collada::SAnimationClipID::Self *v6;
  int v7;
  int v8;
  int v9;
  int v10;
  char *result;
  int v12;
  unsigned int v13;
  unsigned int v14;
  int v15;
  int v16;
  glitch::collada::SAnimationClipID::Self *v17;
  glitch::collada::SAnimationClipID::Self *v18;
  const glitch::collada::SAnimationClipID::Self *v19;
  glitch::collada::SAnimationClipID::Self *v20;
  glitch::collada::SAnimationClipID::Self *v21;
  const glitch::collada::SAnimationClipID::Self *v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef const glitch::collada::SAnimationClipID::Self *_g4_t_v26;
  typedef int *_g4_t_v27;
  typedef glitch::collada::SAnimationClipID::Self *_g4_t_v28;
  typedef int _g4_t_v29;
  typedef int *_g4_t_v30;
  typedef int _g4_t_v31;
  typedef char *_g4_t_v32;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v23)) > _g4_s0 ? (12u + sizeof(_g4_t_v23)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v24)) > _g4_s1 ? (12u + sizeof(_g4_t_v24)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v25)) > _g4_s2 ? (12u + sizeof(_g4_t_v25)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v26)) > _g4_s3 ? (16u + sizeof(_g4_t_v26)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v27)) > _g4_s4 ? (16u + sizeof(_g4_t_v27)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v28)) > _g4_s5 ? (20u + sizeof(_g4_t_v28)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v29)) > _g4_s6 ? (24u + sizeof(_g4_t_v29)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v30)) > _g4_s7 ? (28u + sizeof(_g4_t_v30)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v31)) > _g4_s8 ? (40u + sizeof(_g4_t_v31)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v32)) > _g4_s9 ? (44u + sizeof(_g4_t_v32)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 12u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 12u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 12u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 16u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 16u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 20u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 24u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 28u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 40u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 44u);

  v4 = a2;
  v5 = a1;
  v6 = (glitch::collada::SAnimationClipID::Self *)a1[1];
  if ( v6 != (glitch::collada::SAnimationClipID::Self *)a1[2] )
  {
    v7 = 0;
    if ( v6 != nullptr )
    {
      glitch::collada::SAnimationClipID::Construct(v6, (glitch::collada::SAnimationClipID::Self *)((char *)v6 - 8));
      v7 = v5[1];
    }
    v5[1] = v7 + 8;
    glitch::collada::SAnimationClipID::Construct((glitch::collada::SAnimationClipID::Self *)&v31, a3);
    v8 = v5[1];
    v9 = (v8 - 16 - (int)(uintptr_t)(a2)) >> 3;
    if ( v9 > 0 )
    {
      v10 = v8 - 8 * v9;
      do
      {
        *(uint32_t *)(v10 + 8 * v9 - 16) = *(uint32_t *)(v10 + 8 * v9 - 24);
        *(uint32_t *)(v10 + 8 * v9 - 12) = *(uint32_t *)(v10 + 8 * v9 - 20);
        --v9;
      }
      while ( v9 != 0 );
    }
    *(uint32_t *)a2 = v31;
    result = v32;
    *((uint32_t *)a2 + 1) = (uint32_t)(uintptr_t)(v32);
    return result;
  }
  v12 = *a1;
  v13 = ((int)(uintptr_t)(v6) - v12) >> 3;
  if ( v13 != 0 )
  {
    v14 = 2 * v13;
    if ( v13 > 2 * v13 || v14 > 0x1FFFFFFF )
    {
      v29 = -8;
      v15 = ((int)(uintptr_t)(a2) - v12) >> 3;
    }
    else
    {
      v29 = 16 * v13;
      v15 = ((int)(uintptr_t)(a2) - v12) >> 3;
      if ( v14 == 0 )
      {
        v16 = 8;
        v28 = nullptr;
        goto LABEL_12;
      }
    }
  }
  else
  {
    v29 = 8;
    v15 = ((int)(uintptr_t)(a2) - v12) >> 3;
  }
  v23 = v15;
  v28 = (glitch::collada::SAnimationClipID::Self *)sub_4EBDC0(v29);
  v15 = v23;
  v16 = (int)(uintptr_t)(v28) + 8;
LABEL_12:
  v17 = (glitch::collada::SAnimationClipID::Self *)((char *)v28 + 8 * v15);
  if ( v17 != nullptr )
  {
    v24 = v16;
    glitch::collada::SAnimationClipID::Construct(v17, a3);
    v16 = v24;
  }
  if ( a2 != (const glitch::collada::SAnimationClipID::Self *)*v5 )
  {
    v26 = v4;
    v30 = v5;
    v18 = v28;
    v19 = (const glitch::collada::SAnimationClipID::Self *)*v5;
    do
    {
      if ( v18 != nullptr )
        glitch::collada::SAnimationClipID::Construct(v18, v19);
      v19 = (const glitch::collada::SAnimationClipID::Self *)((char *)v19 + 8);
      v18 = (glitch::collada::SAnimationClipID::Self *)((char *)v18 + 8);
    }
    while ( a2 != v19 );
    v20 = v18;
    v5 = v30;
    v4 = v26;
    v16 = (int)(uintptr_t)(v20) + 8;
  }
  if ( a2 != (const glitch::collada::SAnimationClipID::Self *)v5[1] )
  {
    v27 = v5;
    v21 = (glitch::collada::SAnimationClipID::Self *)v16;
    v22 = (const glitch::collada::SAnimationClipID::Self *)v5[1];
    do
    {
      if ( v21 != nullptr )
        glitch::collada::SAnimationClipID::Construct(v21, v4);
      v4 = (const glitch::collada::SAnimationClipID::Self *)((char *)v4 + 8);
      v21 = (glitch::collada::SAnimationClipID::Self *)((char *)v21 + 8);
    }
    while ( v22 != v4 );
    v16 = (int)(uintptr_t)(v21);
    v5 = v27;
  }
  if ( *v5 != 0 )
  {
    v25 = v16;
    gll_operator_delete_arr(*v5);
    v16 = v25;
  }
  v5[1] = v16;
  *v5 = (int)(uintptr_t)(v28);
  v5[2] = (int)(uintptr_t)(v28) + v29;
  return (char *)v28 + v29;
}

// ----------------------------------------------------------------------------
// Function: sub_D67BC0  (binary VA: 0xd67bc0)
// Original: sub_D67BC0
// ----------------------------------------------------------------------------
int sub_D67BC0(int a1, int a2, int a3, glitch::collada::CBillboardSceneNode *a4, g4_int128_t a5, g4_int128_t a6, g4_int128_t a7, g4_int128_t a8, g4_int128_t a9, g4_int128_t a10, g4_int128_t a11, g4_int128_t a12, g4_int128_t a13, g4_int128_t a14, g4_int128_t a15, g4_int128_t a16, g4_int128_t a17, g4_int128_t a18, g4_int128_t a19, g4_int128_t a20)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_d67bc0)((uint32_t)a1);
}



// ============================================================================
// Address:   0xd83a40 (size: 668 bytes)
// Symbol:    _ZStplIcSt11char_traitsIcEN6glitch4core10SAllocatorIcLNS2_6memory13E_MEMORY_HINTE0EEEESbIT_T0_T1_ERKSB_PKS8_
// Demangled: std::basic_string<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>> std::operator+<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>>(std::basic_string<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>> const&,char const*)
// ============================================================================
int *g4_std_compat::glitch_string_op_plus(
        int *a1,
        uint32_t *a2,
        char *s)
{
  uint8_t *v3;
  char *src;
  unsigned int n;
  int v6;
  char *v7;
  int v8;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  int *v14;
  size_t v15;
  char *v16;
  uint8_t *v17;
  int *v18;
  uint8_t *dest;
  void *desta;
  unsigned int v21;
  int v22;

  v3 = (uint8_t *)*a2;
  src = s;
  if ( *(int *)(*a2 - 4) < 0 )
  {
    v10 = *((uint32_t *)v3 - 3);
    v11 = *((uint32_t *)v3 - 2);
    if ( v10 > 0x3FFFFFFC )
      sub_1900180("basic_string::_S_create");
    if ( v10 > v11 && v10 < 2 * v11 )
      v10 = 2 * v11;
    if ( v10 + 29 > 0x1000 && v11 < v10 )
    {
      v12 = v10 + 4096 - (((uint16_t)v10 + 29) & 0xFFF);
      v10 = 1073741820;
      if ( v12 <= 0x3FFFFFFC )
        v10 = v12;
    }
    v17 = (uint8_t *)*a2;
    v13 = sub_4EBDC0(v10 + 13);
    *(uint32_t *)(v13 + 4) = v10;
    *(uint32_t *)(v13 + 8) = 0;
    v14 = (int *)v13;
    v22 = 0;
    desta = (void *)(v13 + 12);
    v15 = *((uint32_t *)v17 - 3);
    if ( v15 != 0 )
    {
      if ( v15 == 1 )
      {
        *(uint8_t *)(v13 + 12) = *v17;
      }
      else
      {
        v18 = (int *)v13;
        memcpy(desta, v17, v15);
        v14 = v18;
      }
      v22 = *((uint32_t *)v17 - 3);
    }
    if ( v14 != (int *)(&dword_20D3E6C) )
    {
      v14[2] = 0;
      *v14 = v22;
      *((uint8_t *)v14 + v22 + 12) = 0;
    }
    v3 = (uint8_t *)(desta);
  }
  else if ( v3 - 12 != (uint8_t *)&dword_20D3E6C )
  {
    __sync_add_and_fetch((volatile int32_t *)v3 - 1, 1u);
  }
  *a1 = (int)(uintptr_t)(v3);
  v16 = (char *)(v3);
  n = strlen(s);
  if ( n != 0 )
  {
    v6 = *((uint32_t *)v16 - 3);
    if ( n > 1073741820 - v6 )
      sub_1900180("basic_string::append");
    dest = (uint8_t *)(n + v6);
    v21 = *((uint32_t *)v16 - 2);
    if ( n + v6 <= v21 && *((int *)v16 - 1) <= 0 )
      goto LABEL_34;
    if ( s >= v16 )
    {
      v7 = &v16[v6];
      if ( s <= &v16[v6] )
      {
        if ( dest == (uint8_t *)v21 && *((int *)v16 - 1) <= 0 )
        {
          src = s;
        }
        else
        {
          sub_D42200(a1, (unsigned int)(uintptr_t)(dest));
          src = (char *)(*a1 + s - v16);
          v7 = (char *)(*a1 + *(uint32_t *)(*a1 - 12));
        }
        if ( n == 1 )
          goto LABEL_20;
        goto LABEL_12;
      }
    }
    if ( dest == (uint8_t *)v21 && *((int *)v16 - 1) <= 0 )
    {
LABEL_34:
      v7 = &v16[v6];
    }
    else
    {
      sub_D42200(a1, (unsigned int)(uintptr_t)(dest));
      v7 = (char *)(*(uint32_t *)(*a1 - 12) + *a1);
    }
    if ( n == 1 )
    {
LABEL_20:
      *v7 = *src;
LABEL_13:
      v8 = *a1;
      if ( (int *)(*a1 - 12) != (int *)(&dword_20D3E6C) )
      {
        *(uint32_t *)(v8 - 4) = 0;
        *(uint32_t *)(v8 - 12) = (uint32_t)(uintptr_t)(dest);
        dest[v8] = 0;
      }
      return a1;
    }
LABEL_12:
    memcpy(v7, src, n);
    goto LABEL_13;
  }
  return a1;
}
// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_unsigned_short_pair_unsi_5ddac5::M_erase  (binary VA: 0xd83ff0)
// Original: std::_Rb_tree<unsigned short,std::pair<unsigned short const,glitch::collada::detail::CHardwareMatrixSkinTechnique::SHardwareData>,std::_Select1st<std::pair<unsigned short const,glitch::collada::detail::CHardwareMatrixSkinTechnique::SHardwareData>>,std::less<unsigned short>,glitch::core::SAllocator<std::pair<unsigned short const,glitch::collada::detail::CHardwareMatrixSkinTechnique::SHardwareData>,(glitch::memory::E_MEMORY_HINT)0>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_unsigned_short_pair_unsi_5ddac5::M_erase(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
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
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;

  if ( a2 != 0 )
  {
    while ( 1 )
    {
      v2 = *(uint32_t *)(a2 + 12);
      v21 = v2;
      if ( v2 != 0 )
      {
        while ( 1 )
        {
          v3 = *(uint32_t *)(v2 + 12);
          v22 = v3;
          if ( v3 != 0 )
          {
            while ( 1 )
            {
              v4 = *(uint32_t *)(v3 + 12);
              v23 = v4;
              if ( v4 != 0 )
              {
                while ( 1 )
                {
                  v5 = *(uint32_t *)(v4 + 12);
                  v24 = v5;
                  if ( v5 != 0 )
                  {
                    while ( 1 )
                    {
                      v6 = *(uint32_t *)(v5 + 12);
                      v25 = v6;
                      if ( v6 != 0 )
                      {
                        while ( 1 )
                        {
                          v7 = *(uint32_t *)(v6 + 12);
                          v20 = v7;
                          if ( v7 != 0 )
                          {
                            while ( 1 )
                            {
                              v8 = *(uint32_t *)(v7 + 12);
                              v19 = v8;
                              if ( v8 != 0 )
                              {
                                while ( 1 )
                                {
                                  v9 = *(uint32_t *)(v8 + 12);
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_unsigned_short_pair_unsi_5ddac5::M_erase(
                                        a1,
                                        *(uint32_t *)(v9 + 12));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      gll_operator_delete_arr(v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = *(uint32_t *)(v19 + 8);
                                  gll_operator_delete_arr(v19);
                                  if ( v11 == 0 )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = *(uint32_t *)(v20 + 8);
                              gll_operator_delete_arr(v20);
                              if ( v12 == 0 )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = *(uint32_t *)(v25 + 8);
                          gll_operator_delete_arr(v25);
                          if ( v13 == 0 )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = *(uint32_t *)(v24 + 8);
                      gll_operator_delete_arr(v24);
                      if ( v14 == 0 )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = *(uint32_t *)(v23 + 8);
                  gll_operator_delete_arr(v23);
                  if ( v15 == 0 )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = *(uint32_t *)(v22 + 8);
              gll_operator_delete_arr(v22);
              if ( v16 == 0 )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = *(uint32_t *)(v21 + 8);
          gll_operator_delete_arr(v21);
          if ( v17 == 0 )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = *(uint32_t *)(a2 + 8);
      gll_operator_delete_arr(a2);
      if ( v18 == 0 )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_unsigned_long_long_pair_57e384::M_erase  (binary VA: 0xd841a0)
// Original: std::_Rb_tree<unsigned long long,std::pair<unsigned long long const,glitch::collada::detail::CSoftwareSkinTechnique::SSoftwareColorGenData>,std::_Select1st<std::pair<unsigned long long const,glitch::collada::detail::CSoftwareSkinTechnique::SSoftwareColorGenData>>,std::less<unsigned long long>,glitch::core::SAllocator<std::pair<unsigned long long const,glitch::collada::detail::CSoftwareSkinTechnique::SSoftwareColorGenData>,(glitch::memory::E_MEMORY_HINT)0>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_unsigned_long_long_pair_57e384::M_erase(int a1, int a2)
{
  int v2;
  int v3;
  int v4;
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
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;

  if ( a2 != 0 )
  {
    while ( 1 )
    {
      v2 = *(uint32_t *)(a2 + 12);
      v21 = v2;
      if ( v2 != 0 )
      {
        while ( 1 )
        {
          v3 = *(uint32_t *)(v2 + 12);
          v22 = v3;
          if ( v3 != 0 )
          {
            while ( 1 )
            {
              v4 = *(uint32_t *)(v3 + 12);
              v23 = v4;
              if ( v4 != 0 )
              {
                while ( 1 )
                {
                  v5 = *(uint32_t *)(v4 + 12);
                  v24 = v5;
                  if ( v5 != 0 )
                  {
                    while ( 1 )
                    {
                      v6 = *(uint32_t *)(v5 + 12);
                      v25 = v6;
                      if ( v6 != 0 )
                      {
                        while ( 1 )
                        {
                          v7 = *(uint32_t *)(v6 + 12);
                          v20 = v7;
                          if ( v7 != 0 )
                          {
                            while ( 1 )
                            {
                              v8 = *(uint32_t *)(v7 + 12);
                              v19 = v8;
                              if ( v8 != 0 )
                              {
                                while ( 1 )
                                {
                                  v9 = *(uint32_t *)(v8 + 12);
                                  if ( v9 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_unsigned_long_long_pair_57e384::M_erase(
                                        a1,
                                        *(uint32_t *)(v9 + 12));
                                      v10 = *(uint32_t *)(v9 + 8);
                                      gll_operator_delete_arr(v9);
                                      if ( v10 == 0 )
                                        break;
                                      v9 = v10;
                                    }
                                  }
                                  v11 = *(uint32_t *)(v19 + 8);
                                  gll_operator_delete_arr(v19);
                                  if ( v11 == 0 )
                                    break;
                                  v19 = v11;
                                  v8 = v11;
                                }
                              }
                              v12 = *(uint32_t *)(v20 + 8);
                              gll_operator_delete_arr(v20);
                              if ( v12 == 0 )
                                break;
                              v20 = v12;
                              v7 = v12;
                            }
                          }
                          v13 = *(uint32_t *)(v25 + 8);
                          gll_operator_delete_arr(v25);
                          if ( v13 == 0 )
                            break;
                          v25 = v13;
                          v6 = v13;
                        }
                      }
                      v14 = *(uint32_t *)(v24 + 8);
                      gll_operator_delete_arr(v24);
                      if ( v14 == 0 )
                        break;
                      v24 = v14;
                      v5 = v14;
                    }
                  }
                  v15 = *(uint32_t *)(v23 + 8);
                  gll_operator_delete_arr(v23);
                  if ( v15 == 0 )
                    break;
                  v23 = v15;
                  v4 = v15;
                }
              }
              v16 = *(uint32_t *)(v22 + 8);
              gll_operator_delete_arr(v22);
              if ( v16 == 0 )
                break;
              v22 = v16;
              v3 = v16;
            }
          }
          v17 = *(uint32_t *)(v21 + 8);
          gll_operator_delete_arr(v21);
          if ( v17 == 0 )
            break;
          v21 = v17;
          v2 = v17;
        }
      }
      v18 = *(uint32_t *)(a2 + 8);
      gll_operator_delete_arr(a2);
      if ( v18 == 0 )
        break;
      a2 = v18;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_char_const_pair_char_con_38ba9c::M_erase  (binary VA: 0xd84350)
// Original: std::_Rb_tree<char const*,std::pair<char const* const,boost::intrusive_ptr<glitch::scene::ILODSelector>>,std::_Select1st<std::pair<char const* const,boost::intrusive_ptr<glitch::scene::ILODSelector>>>,std::less<char const*>,std::allocator<std::pair<char const* const,boost::intrusive_ptr<glitch::scene::ILODSelector>>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_char_const_pair_char_con_38ba9c::M_erase(int a1, void *a2)
{
  int v2;
  int v3;
  void *v4;
  void *v5;
  void *v6;
  void *v7;
  void *v8;
  void *v9;
  void *v10;
  void *v11;
  void *v12;
  void *v13;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  void *v18;

  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      v14 = *((void **)a2 + 3);
      if ( v14 != nullptr )
      {
        while ( 1 )
        {
          v15 = *((void **)v14 + 3);
          if ( v15 != nullptr )
          {
            while ( 1 )
            {
              v16 = *((void **)v15 + 3);
              if ( v16 != nullptr )
              {
                while ( 1 )
                {
                  v17 = *((void **)v16 + 3);
                  if ( v17 != nullptr )
                  {
                    while ( 1 )
                    {
                      v18 = *((void **)v17 + 3);
                      if ( v18 != nullptr )
                      {
                        while ( 1 )
                        {
                          v13 = *((void **)v18 + 3);
                          if ( v13 != nullptr )
                          {
                            while ( 1 )
                            {
                              v12 = *((void **)v13 + 3);
                              if ( v12 != nullptr )
                              {
                                while ( 1 )
                                {
                                  v2 = *((uint32_t *)v12 + 3);
                                  if ( v2 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_char_const_pair_char_con_38ba9c::M_erase(
                                        a1,
                                        *(void **)(v2 + 12));
                                      v3 = *(uint32_t *)(v2 + 8);
                                      if ( *(uint32_t *)(v2 + 20) != 0 )
                                        sub_5459C0(*(volatile int32_t **)(v2 + 20));
                                      opDelete((void *)v2);
                                      if ( v3 == 0 )
                                        break;
                                      v2 = v3;
                                    }
                                  }
                                  v4 = *((void **)v12 + 2);
                                  if ( *((uint32_t *)v12 + 5) != 0 )
                                    sub_5459C0(*((volatile int32_t **)v12 + 5));
                                  opDelete(v12);
                                  if ( v4 == nullptr )
                                    break;
                                  v12 = v4;
                                }
                              }
                              v5 = *((void **)v13 + 2);
                              if ( *((uint32_t *)v13 + 5) != 0 )
                                sub_5459C0(*((volatile int32_t **)v13 + 5));
                              opDelete(v13);
                              if ( v5 == nullptr )
                                break;
                              v13 = v5;
                            }
                          }
                          v6 = *((void **)v18 + 2);
                          if ( *((uint32_t *)v18 + 5) != 0 )
                            sub_5459C0(*((volatile int32_t **)v18 + 5));
                          opDelete(v18);
                          if ( v6 == nullptr )
                            break;
                          v18 = v6;
                        }
                      }
                      v7 = *((void **)v17 + 2);
                      if ( *((uint32_t *)v17 + 5) != 0 )
                        sub_5459C0(*((volatile int32_t **)v17 + 5));
                      opDelete(v17);
                      if ( v7 == nullptr )
                        break;
                      v17 = v7;
                    }
                  }
                  v8 = *((void **)v16 + 2);
                  if ( *((uint32_t *)v16 + 5) != 0 )
                    sub_5459C0(*((volatile int32_t **)v16 + 5));
                  opDelete(v16);
                  if ( v8 == nullptr )
                    break;
                  v16 = v8;
                }
              }
              v9 = *((void **)v15 + 2);
              if ( *((uint32_t *)v15 + 5) != 0 )
                sub_5459C0(*((volatile int32_t **)v15 + 5));
              opDelete(v15);
              if ( v9 == nullptr )
                break;
              v15 = v9;
            }
          }
          v10 = *((void **)v14 + 2);
          if ( *((uint32_t *)v14 + 5) != 0 )
            sub_5459C0(*((volatile int32_t **)v14 + 5));
          opDelete(v14);
          if ( v10 == nullptr )
            break;
          v14 = v10;
        }
      }
      v11 = *((void **)a2 + 2);
      if ( *((uint32_t *)a2 + 5) != 0 )
        sub_5459C0(*((volatile int32_t **)a2 + 5));
      opDelete(a2);
      if ( v11 == nullptr )
        break;
      a2 = v11;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::introsort_loop_gnu_cxx_normal_iterator_e86e2a  (binary VA: 0xd84d90)
// Original: std::__introsort_loop<__gnu_cxx::__normal_iterator<glitch::collada::SAnimationClip const**,std::vector<glitch::collada::SAnimationClip const*,glitch::core::SAllocator<glitch::collada::SAnimationClip const*,(glitch::memory::E_MEMORY_HINT)0>>>,int,glitch::collada::SAnimationClipRangeCompare>
// ----------------------------------------------------------------------------
int g4_std::introsort_loop_gnu_cxx_normal_iterator_e86e2a(char *a1, char *a2, int a3)
{
  char *j;
  int result;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  int k;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  char *v17;
  int v18;
  char *m;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  char *v25;
  int v26;
  int v27;
  int *v28;
  int v29;
  int v30;
  int v31;
  int v32;
  char *v33;
  int *v34;
  char *v35;
  char *v36;
  char *v37;
  char *i;
  int v39;
  char *v40;
  char *v41;
  int v42;
  int v43;
  int v44;
  char *v45;
  char *v46;
  int v47;
  int v48;
  int v49;
  int v50;

  j = a2;
  result = a2 - a1;
  if ( a2 - a1 > 67 )
  {
    if ( a3 != 0 )
    {
      for ( i = a2; ; i = j )
      {
        v5 = *(uint32_t *)a1;
        --a3;
        v33 = &a1[4 * (result >> 3)];
        v6 = *(uint32_t *)v33;
        v7 = *(uint32_t *)(*(uint32_t *)a1 + 4);
        v39 = *(uint32_t *)(*(uint32_t *)v33 + 4);
        v8 = *((uint32_t *)i - 1);
        v9 = *(uint32_t *)(v8 + 4);
        v31 = v9;
        if ( v7 >= v39 )
        {
          if ( v7 >= v9 )
          {
            if ( v39 >= v9 )
            {
              *(uint32_t *)a1 = v6;
              *(uint32_t *)v33 = v5;
              v8 = *((uint32_t *)i - 1);
              v7 = *(uint32_t *)(*(uint32_t *)a1 + 4);
              v31 = *(uint32_t *)(v8 + 4);
              goto LABEL_7;
            }
            *(uint32_t *)a1 = v8;
            *((uint32_t *)i - 1) = v5;
LABEL_20:
            v7 = *(uint32_t *)(*(uint32_t *)a1 + 4);
            v31 = *(uint32_t *)(v5 + 4);
            v8 = v5;
          }
        }
        else
        {
          if ( v39 >= v9 )
          {
            if ( v7 >= v9 )
              goto LABEL_7;
            *(uint32_t *)a1 = v8;
            *((uint32_t *)i - 1) = v5;
            goto LABEL_20;
          }
          *(uint32_t *)a1 = v6;
          *(uint32_t *)v33 = v5;
          v8 = *((uint32_t *)i - 1);
          v7 = *(uint32_t *)(*(uint32_t *)a1 + 4);
          v31 = *(uint32_t *)(v8 + 4);
        }
LABEL_7:
        v10 = (unsigned int)(uintptr_t)(i);
        for ( j = a1 + 4; ; j += 4 )
        {
          for ( k = *(uint32_t *)j; (int32_t)(*(uint32_t *)(*(uint32_t *)j + 4)) < v7; k = *(uint32_t *)j )
            j += 4;
          v10 -= 4;
          if ( v31 > v7 )
          {
            do
            {
              v10 -= 4;
              v8 = *(uint32_t *)v10;
            }
            while ( (int32_t)(*(uint32_t *)(*(uint32_t *)v10 + 4)) > v7 );
          }
          if ( v10 <= (unsigned int)(uintptr_t)(j) )
            break;
          *(uint32_t *)j = v8;
          v8 = *(uint32_t *)(v10 - 4);
          *(uint32_t *)v10 = k;
          v7 = *(uint32_t *)(*(uint32_t *)a1 + 4);
          v31 = *(uint32_t *)(v8 + 4);
        }
        g4_std::introsort_loop_gnu_cxx_normal_iterator_e86e2a(
          j,
          i,
          a3);
        result = j - a1;
        if ( j - a1 <= 67 )
          return result;
        if ( a3 == 0 )
          break;
      }
    }
    v18 = result >> 2;
    v45 = j;
    v50 = v18 & 1;
    v42 = (v18 - 1) >> 1;
    v48 = (v18 - 2) >> 1;
    v44 = v48;
    v46 = &a1[4 * v48];
    for ( m = v46; ; m = v46 )
    {
      v20 = *(uint32_t *)m;
      v36 = m;
      v21 = v44;
      v49 = v20;
      v22 = v44;
      if ( v44 < v42 )
      {
        while ( 1 )
        {
          v41 = &a1[8 * v22 + 8];
          v23 = *(uint32_t *)v41;
          v37 = &a1[8 * v22 + 4];
          v24 = 2 * (v22 + 1);
          if ( (int32_t)(*(uint32_t *)(*(uint32_t *)v41 + 4)) < (int32_t)(*(uint32_t *)(*(uint32_t *)v37 + 4)) )
          {
            v23 = *(uint32_t *)v37;
            v24 = 2 * (v22 + 1) - 1;
          }
          v25 = &a1[8 * v22 + 8];
          if ( (int32_t)(*(uint32_t *)(*(uint32_t *)v41 + 4)) < (int32_t)(*(uint32_t *)(*(uint32_t *)v37 + 4)) )
            v25 = &a1[8 * v22 + 4];
          v36 = v25;
          *(uint32_t *)&a1[4 * v22] = v23;
          if ( v24 >= v42 )
            break;
          v22 = v24;
        }
        v21 = v24;
      }
      if ( v50 == 0 && v48 == v21 )
      {
        v36 = &a1[8 * v48 + 4];
        v21 = 2 * v48 + 1;
        *(uint32_t *)&a1[4 * v48] = *(uint32_t *)v36;
      }
      if ( v44 < v21 )
      {
        v26 = (v21 - 1) / 2;
        v27 = *(uint32_t *)&a1[4 * v26];
        if ( (int32_t)*(uint32_t *)(v27 + 4) < (int32_t)*(uint32_t *)(v49 + 4) )
        {
          while ( 1 )
          {
            *(uint32_t *)&a1[4 * v21] = v27;
            v36 = &a1[4 * v26];
            if ( v44 >= v26 )
              break;
            v27 = *(uint32_t *)&a1[4 * ((v26 - 1) / 2)];
            if ( (int32_t)*(uint32_t *)(v27 + 4) >= (int32_t)*(uint32_t *)(v49 + 4) )
              break;
            v21 = v26;
            v26 = (v26 - 1) / 2;
          }
        }
      }
      v46 -= 4;
      *(uint32_t *)v36 = v49;
      if ( v44 == 0 )
        break;
      --v44;
    }
    while ( 1 )
    {
      v45 -= 4;
      v12 = 0;
      v13 = 0;
      v34 = (int *)a1;
      v14 = *(uint32_t *)v45;
      *(uint32_t *)v45 = *(uint32_t *)a1;
      v47 = v14;
      v43 = (v45 - a1) >> 2;
      if ( (v43 - 1) / 2 > 0 )
      {
        while ( 1 )
        {
          v32 = 2 * (v13 + 1);
          v40 = &a1[8 * v13 + 8];
          v15 = *(uint32_t *)v40;
          v35 = &a1[4 * v32 - 4];
          v16 = v32;
          if ( (int32_t)(*(uint32_t *)(*(uint32_t *)v40 + 4)) < (int32_t)(*(uint32_t *)(*(uint32_t *)v35 + 4)) )
          {
            v15 = *(uint32_t *)v35;
            v16 = v32 - 1;
          }
          v17 = &a1[8 * v13 + 8];
          if ( (int32_t)(*(uint32_t *)(*(uint32_t *)v40 + 4)) < (int32_t)(*(uint32_t *)(*(uint32_t *)v35 + 4)) )
            v17 = &a1[4 * v32 - 4];
          v34 = (int *)v17;
          *(uint32_t *)&a1[4 * v13] = v15;
          if ( (v43 - 1) / 2 <= v16 )
            break;
          v13 = v16;
        }
        v12 = v16;
      }
      if ( (v43 & 1) == 0 && v12 == (v43 - 2) / 2 )
        break;
      if ( v12 > 0 )
        goto LABEL_59;
LABEL_36:
      result = v47;
      *v34 = v47;
      if ( v45 - a1 <= 7 )
        return result;
    }
    v28 = v34;
    v12 = 2 * v12 + 1;
    v34 = (int *)&a1[4 * v12];
    *v28 = *v34;
LABEL_59:
    v29 = (v12 - 1) >> 1;
    v30 = *(uint32_t *)&a1[4 * v29];
    if ( (int32_t)*(uint32_t *)(v30 + 4) < (int32_t)*(uint32_t *)(v47 + 4) )
    {
      while ( 1 )
      {
        *(uint32_t *)&a1[4 * v12] = v30;
        v34 = (int *)&a1[4 * v29];
        if ( v29 == 0 )
          break;
        v30 = *(uint32_t *)&a1[4 * ((v29 - 1) >> 1)];
        if ( (int32_t)*(uint32_t *)(v30 + 4) >= (int32_t)*(uint32_t *)(v47 + 4) )
          break;
        v12 = v29;
        v29 = (v29 - 1) >> 1;
      }
    }
    goto LABEL_36;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::lower_bound_gnu_cxx_normal_iterator_29f226  (binary VA: 0xd856f0)
// Original: std::lower_bound<__gnu_cxx::__normal_iterator<boost::intrusive_ptr<glitch::collada::CAnimationIOParam> *,std::vector<boost::intrusive_ptr<glitch::collada::CAnimationIOParam>,glitch::core::SAllocator<boost::intrusive_ptr<glitch::collada::CAnimationIOParam>,(glitch::memory::E_MEMORY_HINT)0>>>,char const*>
// ----------------------------------------------------------------------------
volatile int32_t *** g4_std::lower_bound_gnu_cxx_normal_iterator_29f226(volatile int32_t ***a1, volatile int32_t **a2, int a3, const char **a4)
{
  const char *s;
  volatile int32_t *v5;
  size_t v6;
  size_t n;
  int v8;
  int v9;
  int v10;
  char *Name;
  uint8_t *src;
  int v13;
  size_t v14;
  size_t v15;
  int v16;
  unsigned int v18;
  unsigned int v19;
  unsigned int v20;
  size_t v21;
  int v22;
  uint8_t *v23;
  int v24;
  int *v25;
  int v26;
  int v27;
  size_t v28;
  int v29;
  int v30;
  int v31;
  char *dest;
  volatile int32_t **v33;
  volatile int32_t **v34;
  int v35;

  v34 = a2;
  v35 = (a3 - (int)(uintptr_t)(a2)) >> 2;
LABEL_2:
  if ( v35 > 0 )
  {
    while ( 1 )
    {
      v33 = &v34[v35 >> 1];
      s = *a4;
      v5 = *v33;
      if ( *v33 != nullptr )
        sub_8B1B00(v5 + 1);
      if ( s == nullptr )
        sub_18FFFD0("basic_string::_S_construct null not valid");
      v6 = strlen(s);
      if ( s == &s[v6] )
      {
        dest = (char *)(uintptr_t)(byte_20D3E78);
        goto LABEL_16;
      }
      n = v6;
      if ( v6 > 0x3FFFFFFC )
        goto LABEL_53;
      if ( v6 + 29 > 0x1000 && v6 != 0 )
        break;
      v10 = sub_4EBDC0(v6 + 13);
      *(uint32_t *)(v10 + 4) = n;
      *(uint32_t *)(v10 + 8) = 0;
      dest = (char *)(v10 + 12);
      if ( n != 1 )
        goto LABEL_13;
      *(uint8_t *)(v10 + 12) = *s;
LABEL_14:
      if ( (int *)v10 != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        *(uint32_t *)(v10 + 8) = 0;
        *(uint32_t *)v10 = n;
        dest[n] = 0;
      }
LABEL_16:
      Name = (char *)(glitch::collada::CAnimationIOParam::getName((glitch::collada::CAnimationIOParam::Self *)v5));
      src = *(uint8_t **)Name;
      if ( *(int *)(*(uint32_t *)Name - 4) < 0 )
      {
        v18 = *((uint32_t *)src - 3);
        v19 = *((uint32_t *)src - 2);
        if ( v18 > 0x3FFFFFFC )
LABEL_53:
          sub_1900180("basic_string::_S_create");
        if ( v18 > v19 && v18 < 2 * v19 )
          v18 = 2 * v19;
        if ( v18 + 29 > 0x1000 && v19 < v18 )
        {
          v20 = v18 + 4096 - (((uint16_t)v18 + 29) & 0xFFF);
          v18 = 1073741820;
          if ( v20 <= 0x3FFFFFFC )
            v18 = v20;
        }
        v13 = sub_4EBDC0(v18 + 13);
        *(uint32_t *)(v13 + 4) = v18;
        *(uint32_t *)(v13 + 8) = 0;
        v21 = *((uint32_t *)src - 3);
        v22 = 0;
        v23 = (uint8_t *)(v13 + 12);
        if ( v21 != 0 )
        {
          if ( v21 == 1 )
          {
            *(uint8_t *)(v13 + 12) = *src;
            v22 = *((uint32_t *)src - 3);
          }
          else
          {
            v26 = v13;
            memcpy((void *)(v13 + 12), src, v21);
            v22 = *((uint32_t *)src - 3);
            v13 = v26;
          }
        }
        if ( (int *)v13 == (int *)(uintptr_t)(&dword_20D3E6C) )
        {
          src = v23;
        }
        else
        {
          *(uint32_t *)(v13 + 8) = 0;
          *(uint32_t *)v13 = v22;
          src = v23;
          *(uint8_t *)(v13 + v22 + 12) = 0;
        }
      }
      else
      {
        v13 = (int)(uintptr_t)(src - 12);
        if ( src - 12 != (uint8_t *)&dword_20D3E6C )
          __sync_add_and_fetch((volatile int32_t *)src - 1, 1u);
      }
      v14 = *((uint32_t *)dest - 3);
      v15 = *((uint32_t *)src - 3);
      v28 = v15;
      v25 = (int *)v13;
      if ( v14 <= v15 )
        v15 = *((uint32_t *)dest - 3);
      v16 = memcmp(src, dest, v15);
      if ( v16 == 0 )
        v16 = v28 - v14;
      if ( v25 != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)src - 1, 0xFFFFFFFF) <= 0 )
      {
        v30 = v16;
        gll_operator_delete_arr((int)(uintptr_t)(v25));
        v16 = v30;
      }
      if ( dest - 12 != (char *)&dword_20D3E6C
        && __sync_fetch_and_add((volatile int32_t *)dest - 1, 0xFFFFFFFF) <= 0 )
      {
        v31 = v16;
        gll_operator_delete_arr((int)(uintptr_t)(dest - 12));
        v16 = v31;
      }
      if ( v5 != nullptr )
      {
        v29 = v16;
        sub_5459C0(v5);
        v16 = v29;
      }
      if ( v16 >= 0 )
      {
        v35 >>= 1;
        goto LABEL_2;
      }
      v35 = v35 - (v35 >> 1) - 1;
      v34 = v33 + 1;
      if ( v35 <= 0 )
        goto LABEL_29;
    }
    v8 = ((uint16_t)v6 + 29) & 0xFFF;
    v9 = 1073741820;
    if ( v6 + 4096 - v8 <= 0x3FFFFFFC )
      v9 = v6 + 4096 - v8;
    v24 = v9;
    v10 = sub_4EBDC0(v9 + 13);
    *(uint32_t *)(v10 + 4) = v24;
    *(uint32_t *)(v10 + 8) = 0;
    dest = (char *)(v10 + 12);
LABEL_13:
    v27 = v10;
    memcpy(dest, s, n);
    v10 = v27;
    goto LABEL_14;
  }
LABEL_29:
  *a1 = v34;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::lower_bound_gnu_cxx_normal_iterator_398d8d  (binary VA: 0xd85aa0)
// Original: std::lower_bound<__gnu_cxx::__normal_iterator<boost::intrusive_ptr<glitch::collada::CAnimationIOParam> const*,std::vector<boost::intrusive_ptr<glitch::collada::CAnimationIOParam>,glitch::core::SAllocator<boost::intrusive_ptr<glitch::collada::CAnimationIOParam>,(glitch::memory::E_MEMORY_HINT)0>>>,char const*>
// ----------------------------------------------------------------------------
volatile int32_t *** g4_std::lower_bound_gnu_cxx_normal_iterator_398d8d(volatile int32_t ***a1, volatile int32_t **a2, int a3, const char **a4)
{
  const char *s;
  volatile int32_t *v5;
  size_t v6;
  size_t n;
  int v8;
  int v9;
  int v10;
  char *Name;
  uint8_t *src;
  int v13;
  size_t v14;
  size_t v15;
  int v16;
  unsigned int v18;
  unsigned int v19;
  unsigned int v20;
  size_t v21;
  int v22;
  uint8_t *v23;
  int v24;
  int *v25;
  int v26;
  int v27;
  size_t v28;
  int v29;
  int v30;
  int v31;
  char *dest;
  volatile int32_t **v33;
  volatile int32_t **v34;
  int v35;

  v34 = a2;
  v35 = (a3 - (int)(uintptr_t)(a2)) >> 2;
LABEL_2:
  if ( v35 > 0 )
  {
    while ( 1 )
    {
      v33 = &v34[v35 >> 1];
      s = *a4;
      v5 = *v33;
      if ( *v33 != nullptr )
        sub_8B1B00(v5 + 1);
      if ( s == nullptr )
        sub_18FFFD0("basic_string::_S_construct null not valid");
      v6 = strlen(s);
      if ( s == &s[v6] )
      {
        dest = (char *)(uintptr_t)(byte_20D3E78);
        goto LABEL_16;
      }
      n = v6;
      if ( v6 > 0x3FFFFFFC )
        goto LABEL_53;
      if ( v6 + 29 > 0x1000 && v6 != 0 )
        break;
      v10 = sub_4EBDC0(v6 + 13);
      *(uint32_t *)(v10 + 4) = n;
      *(uint32_t *)(v10 + 8) = 0;
      dest = (char *)(v10 + 12);
      if ( n != 1 )
        goto LABEL_13;
      *(uint8_t *)(v10 + 12) = *s;
LABEL_14:
      if ( (int *)v10 != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        *(uint32_t *)(v10 + 8) = 0;
        *(uint32_t *)v10 = n;
        dest[n] = 0;
      }
LABEL_16:
      Name = (char *)(glitch::collada::CAnimationIOParam::getName((glitch::collada::CAnimationIOParam::Self *)v5));
      src = *(uint8_t **)Name;
      if ( *(int *)(*(uint32_t *)Name - 4) < 0 )
      {
        v18 = *((uint32_t *)src - 3);
        v19 = *((uint32_t *)src - 2);
        if ( v18 > 0x3FFFFFFC )
LABEL_53:
          sub_1900180("basic_string::_S_create");
        if ( v18 > v19 && v18 < 2 * v19 )
          v18 = 2 * v19;
        if ( v18 + 29 > 0x1000 && v19 < v18 )
        {
          v20 = v18 + 4096 - (((uint16_t)v18 + 29) & 0xFFF);
          v18 = 1073741820;
          if ( v20 <= 0x3FFFFFFC )
            v18 = v20;
        }
        v13 = sub_4EBDC0(v18 + 13);
        *(uint32_t *)(v13 + 4) = v18;
        *(uint32_t *)(v13 + 8) = 0;
        v21 = *((uint32_t *)src - 3);
        v22 = 0;
        v23 = (uint8_t *)(v13 + 12);
        if ( v21 != 0 )
        {
          if ( v21 == 1 )
          {
            *(uint8_t *)(v13 + 12) = *src;
            v22 = *((uint32_t *)src - 3);
          }
          else
          {
            v26 = v13;
            memcpy((void *)(v13 + 12), src, v21);
            v22 = *((uint32_t *)src - 3);
            v13 = v26;
          }
        }
        if ( (int *)v13 == (int *)(uintptr_t)(&dword_20D3E6C) )
        {
          src = v23;
        }
        else
        {
          *(uint32_t *)(v13 + 8) = 0;
          *(uint32_t *)v13 = v22;
          src = v23;
          *(uint8_t *)(v13 + v22 + 12) = 0;
        }
      }
      else
      {
        v13 = (int)(uintptr_t)(src - 12);
        if ( src - 12 != (uint8_t *)&dword_20D3E6C )
          __sync_add_and_fetch((volatile int32_t *)src - 1, 1u);
      }
      v14 = *((uint32_t *)dest - 3);
      v15 = *((uint32_t *)src - 3);
      v28 = v15;
      v25 = (int *)v13;
      if ( v14 <= v15 )
        v15 = *((uint32_t *)dest - 3);
      v16 = memcmp(src, dest, v15);
      if ( v16 == 0 )
        v16 = v28 - v14;
      if ( v25 != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)src - 1, 0xFFFFFFFF) <= 0 )
      {
        v30 = v16;
        gll_operator_delete_arr((int)(uintptr_t)(v25));
        v16 = v30;
      }
      if ( dest - 12 != (char *)&dword_20D3E6C
        && __sync_fetch_and_add((volatile int32_t *)dest - 1, 0xFFFFFFFF) <= 0 )
      {
        v31 = v16;
        gll_operator_delete_arr((int)(uintptr_t)(dest - 12));
        v16 = v31;
      }
      if ( v5 != nullptr )
      {
        v29 = v16;
        sub_5459C0(v5);
        v16 = v29;
      }
      if ( v16 >= 0 )
      {
        v35 >>= 1;
        goto LABEL_2;
      }
      v35 = v35 - (v35 >> 1) - 1;
      v34 = v33 + 1;
      if ( v35 <= 0 )
        goto LABEL_29;
    }
    v8 = ((uint16_t)v6 + 29) & 0xFFF;
    v9 = 1073741820;
    if ( v6 + 4096 - v8 <= 0x3FFFFFFC )
      v9 = v6 + 4096 - v8;
    v24 = v9;
    v10 = sub_4EBDC0(v9 + 13);
    *(uint32_t *)(v10 + 4) = v24;
    *(uint32_t *)(v10 + 8) = 0;
    dest = (char *)(v10 + 12);
LABEL_13:
    v27 = v10;
    memcpy(dest, s, n);
    v10 = v27;
    goto LABEL_14;
  }
LABEL_29:
  *a1 = v34;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_D89BF0  (binary VA: 0xd89bf0)
// Original: sub_D89BF0
// ----------------------------------------------------------------------------
uint8_t * sub_D89BF0()
{
  uint8_t *result;

  sub_1900D70(&unk_20E04A0);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20E04A0, &unk_20D1280);
  dword_20E04A4 = 1056964608;
  dword_20E04A8 = 1056964608;
  dword_20E04AC = 1056964608;
  glitch::collada::detail::ISceneNodeAnimatorChannelType::CompatibilityTable = (uintptr_t)glitch::collada::detail::constructCompatibilityTable();
  glf::SpinLock::Construct((glf::SpinLock::Self *)&glitch::collada::detail::ISkinTechnique::ResFileSharedContentLock);
  __cxa_atexit(
    (void (*)(void *))glf::SpinLock::Destroy,
    &glitch::collada::detail::ISkinTechnique::ResFileSharedContentLock,
    &unk_20D1280);
  glitch::collada::CAnimationTrackEx::Construct(
    (int)(uintptr_t)(glitch::collada::animation_track::CFloatEx::s_Instance),
    6u,
    1u);
  glitch::collada::animation_track::CFloatEx::s_Instance[0] = ((uint32_t)(uintptr_t)&off_2079A08);
  __cxa_atexit(
    (void (*)(void *))glitch::collada::animation_track::CFloatEx::Destroy,
    glitch::collada::animation_track::CFloatEx::s_Instance,
    &unk_20D1280);
  glitch::collada::CAnimationTrackEx::Construct(
    (int)(uintptr_t)(glitch::collada::animation_track::CTextureTransformEx::Instance),
    6u,
    5u);
  glitch::collada::animation_track::CTextureTransformEx::Instance[0] = ((uint32_t)(uintptr_t)&off_2077EC8);
  __cxa_atexit(
    (void (*)(void *))glitch::collada::animation_track::CTextureTransformEx::Destroy,
    glitch::collada::animation_track::CTextureTransformEx::Instance,
    &unk_20D1280);
  glitch::collada::CAnimationTrackEx::Construct(
    (int)(uintptr_t)(glitch::collada::animation_track::CVector3dEx::s_Instance),
    6u,
    3u);
  glitch::collada::animation_track::CVector3dEx::s_Instance[0] = ((uint32_t)(uintptr_t)&off_2079A88);
  __cxa_atexit(
    (void (*)(void *))glitch::collada::animation_track::CVector3dEx::Destroy,
    glitch::collada::animation_track::CVector3dEx::s_Instance,
    &unk_20D1280);
  glitch::collada::CAnimationTrackEx::Construct(
    (int)(uintptr_t)(glitch::collada::animation_track::CVisibilityEx::s_Instance),
    4u,
    1u);
  glitch::collada::animation_track::CVisibilityEx::s_Instance[0] = ((uint32_t)(uintptr_t)&off_2079B08);
  __cxa_atexit(
    (void (*)(void *))glitch::collada::animation_track::CVisibilityEx::Destroy,
    glitch::collada::animation_track::CVisibilityEx::s_Instance,
    &unk_20D1280);
  glitch::collada::CAnimationTrackEx::Construct(
    (int)(uintptr_t)(glitch::collada::animation_track::CWeightEx::s_Instance),
    6u,
    1u);
  glitch::collada::animation_track::CWeightEx::s_Instance[0] = ((uint32_t)(uintptr_t)&off_2079B88);
  __cxa_atexit(
    (void (*)(void *))glitch::collada::animation_track::CWeightEx::Destroy,
    glitch::collada::animation_track::CWeightEx::s_Instance,
    &unk_20D1280);
  if ( byte_20D3F40 == 0 )
  {
    byte_20D3F40 = 1;
    dword_20D3F50 = (int)(uintptr_t)("static char const* boost::detail::sp_typeid_<T>::name() [with T = void]");
  }
  glitch::collada::IParametricController::EPSILON_NEAR_ZERO = 927465472;
  if ( g4_guard_83b5c90d56[0] == 0 )
  {
    *(uintptr_t *)(g4_guard_933df89ab5) = (uintptr_t)(1);
    boost::detail::sp_typeid_<boost::_bi::bind_t<void,boost::_mfi::mf2<void,glitch::collada::CAnimationGraph::Self,glitch::collada::CSceneNodeAnimatorSet::Self *,int>,boost::_bi::list3<boost::_bi::value<glitch::collada::CAnimationGraph::Self*>,boost::_bi::value<glitch::collada::CSceneNodeAnimatorSet::Self *>,boost::arg<1>>>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::_bi::bind_t<void, boost::_mfi::mf2<void, glitch::collada::CAnimationGraph::Self, glitch::collada::CSceneNodeAnimatorSet::Self*, int>, boost::_bi::list3<boost::_bi::value<glitch::collada::CAnimationGraph::Self*>, boost::_bi::value<glitch::collada::CSceneNodeAnimatorSet::Self*>, boost::arg<1> > >]");
  }

  if ( g4_guard_53d6e49e71[0] == 0 )
  {
    *(uintptr_t *)(g4_guard_841264bb56) = (uintptr_t)(1);
    boost::detail::sp_typeid_<boost::_bi::bind_t<void,boost::_mfi::mf2<void,glitch::collada::CSceneNodeAnimatorBlenderBase::Self,int,float>,boost::_bi::list3<boost::_bi::value<glitch::collada::CSceneNodeAnimatorBlender::Self *>,boost::_bi::value<int>,boost::arg<1>>>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::_bi::bind_t<void, boost::_mfi::mf2<void, glitch::collada::CSceneNodeAnimatorBlenderBase::Self, int, float>, boost::_bi::list3<boost::_bi::value<glitch::collada::CSceneNodeAnimatorBlender*>, boost::_bi::value<int>, boost::arg<1> > >]");
  }
  if ( g4_guard_3420c1cd04[0] == 0 )
  {
    *(uintptr_t *)(g4_guard_e411eb98ee) = (uintptr_t)(1);
    boost::detail::sp_typeid_<boost::_bi::bind_t<void,boost::_mfi::mf2<void,glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Self,int,float>,boost::_bi::list3<boost::_bi::value<glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Self*>,boost::_bi::value<int>,boost::arg<1>>>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::_bi::bind_t<void, boost::_mfi::mf2<void, glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Self, int, float>, boost::_bi::list3<boost::_bi::value<glitch::collada::CSceneNodeAnimatorSynchronizedBlender*>, boost::_bi::value<int>, boost::arg<1> > >]");
  }
  if ( g4_guard_ec433c039b[0] == 0 )
  {
    *(uintptr_t *)(g4_guard_04bf169a26) = (uintptr_t)(1);
    boost::detail::sp_typeid_<boost::_bi::bind_t<void,boost::_mfi::mf3<void,glitch::collada::CAnimationGraph::Self,glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Self *,int,int>,boost::_bi::list4<boost::_bi::value<glitch::collada::CAnimationGraph::Self*>,boost::_bi::value<glitch::collada::CSceneNodeAnimatorSynchronizedBlender::Self *>,boost::_bi::value<int>,boost::arg<1>>>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::_bi::bind_t<void, boost::_mfi::mf3<void, glitch::collada::CAnimationGraph::Self, glitch::collada::CSceneNodeAnimatorSynchronizedBlender*, int, int>, boost::_bi::list4<boost::_bi::value<glitch::collada::CAnimationGraph::Self*>, boost::_bi::value<glitch::collada::CSceneNodeAnimatorSynchronizedBlender*>, boost::_bi::value<int>, boost::arg<1> > >]");
  }
  if ( g4_guard_412debfe5f[0] == 0 )
  {
    *(uintptr_t *)(g4_guard_412debfe5f) = (uintptr_t)(1);
    boost::detail::sp_typeid_<boost::_bi::bind_t<void,boost::_mfi::mf2<void,glitch::collada::CAnimationGraph::Self,int,glitch::core::vector3d<float> const&>,boost::_bi::list3<boost::_bi::value<glitch::collada::CAnimationGraph::Self*>,boost::_bi::value<unsigned short>,boost::arg<1>>>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::_bi::bind_t<void, boost::_mfi::mf2<void, glitch::collada::CAnimationGraph::Self, int, const glitch::core::vector3d<float>&>, boost::_bi::list3<boost::_bi::value<glitch::collada::CAnimationGraph::Self*>, boost::_bi::value<short unsigned int>, boost::arg<1> > >]");
  }
  if ( g4_guard_8bf78cbc93[0] == 0 )
  {
    *(uintptr_t *)(g4_guard_8bf78cbc93) = (uintptr_t)(1);
    boost::detail::sp_typeid_<boost::_bi::bind_t<void,boost::_mfi::mf2<void,glitch::collada::CAnimationGraph::Self,int,std::basic_string<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>> const&>,boost::_bi::list3<boost::_bi::value<glitch::collada::CAnimationGraph::Self*>,boost::_bi::value<unsigned short>,boost::arg<1>>>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::_bi::bind_t<void, boost::_mfi::mf2<void, glitch::collada::CAnimationGraph::Self, int, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char> >&>, boost::_bi::list3<boost::_bi::value<glitch::collada::CAnimationGraph::Self*>, boost::_bi::value<short unsigned int>, boost::arg<1> > >]");
  }
  if ( g4_guard_f4ba11c0f7[0] == 0 )
  {
    *(uintptr_t *)(g4_guard_5117fefee1) = (uintptr_t)(1);
    boost::detail::sp_typeid_<boost::_bi::bind_t<void,boost::_mfi::mf2<void,glitch::collada::CParametricControllerBlender::Self,int,float>,boost::_bi::list3<boost::_bi::value<glitch::collada::CParametricControllerBlender::Self*>,boost::_bi::value<int>,boost::arg<1>>>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::_bi::bind_t<void, boost::_mfi::mf2<void, glitch::collada::CParametricControllerBlender::Self, int, float>, boost::_bi::list3<boost::_bi::value<glitch::collada::CParametricControllerBlender*>, boost::_bi::value<int>, boost::arg<1> > >]");
  }
  result = (uint8_t *)(g4_guard_bb779befaf);
  if ( g4_guard_55221c00ad[0] == 0 )
  {
    g4_guard_55221c00ad[0] = 1;
    boost::detail::sp_typeid_<boost::_bi::bind_t<void,boost::_mfi::mf2<void,glitch::collada::CParametricControllerBlender::Self,int,std::basic_string<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>> const&>,boost::_bi::list3<boost::_bi::value<glitch::collada::CParametricControllerBlender::Self*>,boost::_bi::value<int>,boost::arg<1>>>>::ti_ = (void *)("static char const* boost::detail::sp_typeid_<T>::name() [with T = boost::_bi::bind_t<void, boost::_mfi::mf2<void, glitch::collada::CParametricControllerBlender::Self, int, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char> >&>, boost::_bi::list3<boost::_bi::value<glitch::collada::CParametricControllerBlender*>, boost::_bi::value<int>, boost::arg<1> > >]");
    return (uint8_t *)(boost::detail::sp_typeid_<boost::_bi::bind_t<void,boost::_mfi::mf2<void,glitch::collada::CParametricControllerBlender::Self,int,std::basic_string<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>> const&>,boost::_bi::list3<boost::_bi::value<glitch::collada::CParametricControllerBlender::Self*>,boost::_bi::value<int>,boost::arg<1>>>>::ti_);
  }
  return result;
}
// ----------------------------------------------------------------------------
// Function: sub_D89ED0  (binary VA: 0xd89ed0)
// Original: sub_D89ED0
// ----------------------------------------------------------------------------
uint8_t * sub_D89ED0(uint8_t *a1, void (*a2)(const char *))
{
  uint8_t v3;
  bool v4; // si
  uint8_t *result;
  uint8_t i;

  v3 = *a1;
  if ( v3 != 0 )
  {
    v4 = false;
    if ( v3 != 0xFF )
      v4 = (*(uint8_t *)(ctype_ + v3 + 1) & 3) != 0;
    if ( v3 == 95 || v4 )
    {
      result = a1 + 1;
      for ( i = a1[1]; i != 0xFF && (*(uint8_t *)(ctype_ + i + 1) & 7) != 0 || i == 95; i = *result )
        ++result;
    }
    else
    {
      a2("invalid identifier");
      return nullptr;
    }
  }
  else
  {
    a2("unexpected end-of-file when parsing macro arguments");
    return nullptr;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_D8AB70  (binary VA: 0xd8ab70)
// Original: sub_D8AB70
// ----------------------------------------------------------------------------
uint32_t * sub_D8AB70(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204AB80);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_D8AB90  (binary VA: 0xd8ab90)
// Original: sub_D8AB90
// ----------------------------------------------------------------------------
uint32_t * sub_D8AB90(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204AB80);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_D8ABF0  (binary VA: 0xd8abf0)
// Original: sub_D8ABF0
// ----------------------------------------------------------------------------
void sub_D8ABF0(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204AB80);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_D8AC20  (binary VA: 0xd8ac20)
// Original: sub_D8AC20
// ----------------------------------------------------------------------------
void sub_D8AC20(uint32_t *a1)
{
  *a1 = (uint32_t)(uintptr_t)(&off_204AB80);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_D8AD40  (binary VA: 0xd8ad40)
// Original: sub_D8AD40
// ----------------------------------------------------------------------------
void sub_D8AD40(glf::Task::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20313A0);
  glf::Task::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_D8AD70  (binary VA: 0xd8ad70)
// Original: sub_D8AD70
// ----------------------------------------------------------------------------
void sub_D8AD70(int a1)
{
  glDeleteTextures(1, (const GLuint *)(a1 + 36));
}

// ----------------------------------------------------------------------------
// Function: sub_D8ADA0  (binary VA: 0xd8ada0)
// Original: sub_D8ADA0
// ----------------------------------------------------------------------------
int sub_D8ADA0(int a1)
{
  return glitch::video::ITexture::bind(*(glitch::video::ITexture::Self **)(a1 + 36), *(uint32_t *)(a1 + 40), 0);
}

// ----------------------------------------------------------------------------
// Function: sub_D8ADE0  (binary VA: 0xd8ade0)
// Original: sub_D8ADE0
// ----------------------------------------------------------------------------
int sub_D8ADE0(int a1)
{
  return glitch::os::Printer::log(a1, 3);
}

// ----------------------------------------------------------------------------
// Function: sub_D8AE10  (binary VA: 0xd8ae10)
// Original: sub_D8AE10
// ----------------------------------------------------------------------------
int sub_D8AE10(int a1, size_t a2)
{
  int v3;

  return glitch::core::allocProcessBuffer(a2, v3);
}

// ----------------------------------------------------------------------------
// Function: sub_D8AE80  (binary VA: 0xd8ae80)
// Original: sub_D8AE80
// ----------------------------------------------------------------------------
int sub_D8AE80(int a1)
{
  return glitch::video::IBuffer::bind(*(glitch::video::IBuffer::Self **)(a1 + 36), *(uint32_t *)(a1 + 40), 0);
}

// ----------------------------------------------------------------------------
// Function: sub_D8B1F0  (binary VA: 0xd8b1f0)
// Original: sub_D8B1F0
// ----------------------------------------------------------------------------
int sub_D8B1F0(uint32_t *a1, int a2, int a3, int a4, uint8_t a5)
{
  int v5;
  int v6;
  void *v8;
  void *v9;

  v5 = glitch::core::allocProcessBuffer(0x18u, (int)(uintptr_t)(v8));
  if ( v5 != -8 )
  {
    *(uint32_t *)(v5 + 16) = 0;
    *(uint32_t *)(v5 + 8) = a2;
    *(uint32_t *)(v5 + 12) = a3;
    *(uint8_t *)(v5 + 20) = 0;
  }
  sub_1901920(v5, a1);
  v6 = a1[1];
  if ( *(uint32_t *)(v6 + 16) != 0 && *(uint8_t *)(v6 + 20) != 0 )
    glitch::core::releaseProcessBuffer(*(glitch::core::Self **)(v6 + 16), v9);
  *(uint32_t *)(v6 + 16) = a4;
  *(uint8_t *)(v6 + 20) = a5;
  return a5;
}

// ----------------------------------------------------------------------------
// Function: sub_D8C010  (binary VA: 0xd8c010)
// Original: sub_D8C010
// ----------------------------------------------------------------------------
size_t sub_D8C010(int *a1, uint32_t *a2)
{
  char *src;
  int v4;
  size_t result;
  int v6;
  unsigned int v7;
  uint32_t *v8;
  int v9;
  char *v10;
  uint32_t *v11;
  char *v12;
  char *v13;
  uint32_t *v14;
  int v15;
  unsigned int v17;
  int v18;
  size_t v19;

  src = (char *)a1[1];
  if ( src == (char *)a1[2] )
  {
    v7 = (int)(uintptr_t)(&src[-*a1]) >> 2;
    v19 = 4;
    if ( v7 != 0 )
    {
      v19 = 0xFFFFFFFC;
      if ( v7 <= 2 * v7 )
      {
        v15 = 8 * v7;
        if ( 2 * v7 > 0x3FFFFFFF )
          v15 = -4;
        v19 = v15;
      }
    }
    v18 = sub_4EBDC0(v19);
    v17 = v18 + 4;
    v8 = (uint32_t *)(v18 + 4 * v7);
    if ( v8 != nullptr )
      *v8 = *a2;
    v9 = *a1;
    if ( src != (char *)*a1 )
    {
      v10 = (char *)*a1;
      v11 = (uint32_t *)v18;
      do
      {
        if ( v11 != nullptr )
          *v11 = *(uint32_t *)v10;
        v10 += 4;
        ++v11;
      }
      while ( src != v10 );
      v17 = v18 + 4 * ((unsigned int)(uintptr_t)(&src[-v9 - 4]) >> 2) + 8;
    }
    v12 = (char *)a1[1];
    if ( src != v12 )
    {
      v13 = src;
      v14 = (uint32_t *)v17;
      do
      {
        if ( v14 != nullptr )
          *v14 = *(uint32_t *)v13;
        v13 += 4;
        ++v14;
      }
      while ( v12 != v13 );
      v17 += 4 * ((unsigned int)(v12 - (src + 4)) >> 2) + 4;
    }
    if ( *a1 != 0 )
      gll_operator_delete_arr(*a1);
    *a1 = v18;
    a1[1] = v17;
    a1[2] = v19 + v18;
    return v19 + v18;
  }
  else
  {
    v4 = 0;
    if ( src != nullptr )
    {
      *(uint32_t *)src = *((uint32_t *)src - 1);
      v4 = a1[1];
    }
    a1[1] = v4 + 4;
    result = (v4 - 4 - (int)(uintptr_t)(src)) >> 2;
    v6 = *a2;
    if ( result != 0 )
      result = (size_t)memmove((void *)(v4 - 4 * result), src, 4 * result);
    *(uint32_t *)src = v6;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_D8C1A0  (binary VA: 0xd8c1a0)
// Original: sub_D8C1A0
// ----------------------------------------------------------------------------
int sub_D8C1A0(int a1, int a2, int a3)
{
  int v3;
  int v4;

  v3 = a1 + *(uint32_t *)(a1 + 8) + 8;
  v4 = a2 + *(uint32_t *)(a2 + 4) + 4 + 8 * *(uint32_t *)(a1 + *(uint32_t *)(a1 + 8) + 32);
  return *(uint32_t *)(v4 + 4) + v4 + *(uint16_t *)(v3 + 28) + a3 * *(uint16_t *)(v3 + 30) + 4;
}

// ----------------------------------------------------------------------------
// Function: sub_D8C1D0  (binary VA: 0xd8c1d0)
// Original: sub_D8C1D0
// ----------------------------------------------------------------------------
void sub_D8C1D0(glf::Task::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20313A0);
  glf::Task::Destroy(a1);
  glf::Task::opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_D8C210  (binary VA: 0xd8c210)
// Original: sub_D8C210
// ----------------------------------------------------------------------------
int sub_D8C210(int a1)
{
  int v2;

  v2 = a1 + 52;
  sub_1900810(a1 + 52);
  *(uint32_t *)(a1 + 164) = 0;
  *(uint8_t *)(a1 + 168) = 0;
  *(uint8_t *)(a1 + 169) = 0;
  *(uint32_t *)(a1 + 172) = 0;
  *(uint32_t *)(a1 + 176) = 0;
  *(uint32_t *)(a1 + 180) = 0;
  *(uint32_t *)(a1 + 184) = 0;
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204C04C);
  *(uint32_t *)(a1 + 52) = (uint32_t)(uintptr_t)(&off_204C060);
  *(uint32_t *)(a1 + 4) = 0;
  sub_19119D0(v2, 0);
  *(uint32_t *)(a1 + 8) = (uint32_t)(uintptr_t)(&off_204C08C);
  *(uint32_t *)(a1 + 52) = (uint32_t)(uintptr_t)(&off_204C0A0);
  sub_19119D0(v2, 0);
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_204BF8C);
  *(uint32_t *)(a1 + 8) = ((uint32_t)(uintptr_t)&off_204BFA0);
  *(uint32_t *)(a1 + 52) = ((uint32_t)(uintptr_t)&off_204BFB4);
  *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(a1 + 40);
  *(uint32_t *)(a1 + 44) = 24;
  *(uint32_t *)(a1 + 12) = ((uint32_t)(uintptr_t)&off_204BFC8);
  *(uint32_t *)(a1 + 48) = (uint32_t)(uintptr_t)(byte_20D3E78);
  return sub_19119D0(v2, a1 + 12);
}

// ----------------------------------------------------------------------------
// Function: sub_D8C370  (binary VA: 0xd8c370)
// Original: sub_D8C370
// ----------------------------------------------------------------------------
int sub_D8C370(int a1, int *a2, int a3, int *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_d8c370)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_D8C7A0  (binary VA: 0xd8c7a0)
// Original: sub_D8C7A0
// ----------------------------------------------------------------------------
uint32_t * sub_D8C7A0(uint32_t *a1, int a2, int a3, int a4, uint32_t *a5)
{
  int v5;
  int v6;
  uint32_t *v7;
  int v8;
  char *dest;
  unsigned int v10;
  const void *src;
  int v12;
  int v13;
  int v15;
  char v18;

  v18 = 1;
  if ( a3 == 0 && a4 != a2 + 4 )
    v18 = *a5 < *(uint32_t *)(a4 + 16);
  v5 = opNew(0x20u);
  v7 = (uint32_t *)v5;
  if ( v5 != -16 )
  {
    v8 = 0;
    *(uint32_t *)(v5 + 16) = *a5;
    dest = nullptr;
    v10 = ((int32_t)(a5[2] - a5[1])) >> 2;
    v7[5] = 0;
    v7[6] = 0;
    v7[7] = 0;
    if ( v10 != 0 )
    {
      if ( v10 > 0x3FFFFFFF )
        sub_18FFEE0(v6, 0);
      v15 = 4 * v10;
      dest = (char *)opNew(4 * v10);
      v8 = v15;
    }
    v7[5] = (uint32_t)(uintptr_t)(dest);
    v7[6] = (uint32_t)(uintptr_t)(dest);
    v7[7] = (uint32_t)(uintptr_t)(&dest[v8]);
    src = (const void *)a5[1];
    v12 = 0;
    v13 = ((int32_t)(a5[2] - (int)(uintptr_t)(src))) >> 2;
    if ( v13 != 0 )
    {
      v12 = 4 * v13;
      memmove(dest, src, 4 * v13);
    }
    v7[6] = (uint32_t)(uintptr_t)(&dest[v12]);
  }
  sub_1904970(v18, v7, a4, a2 + 4);
  ++*(uint32_t *)(a2 + 20);
  *a1 = (uint32_t)(uintptr_t)(v7);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_D8C8F0  (binary VA: 0xd8c8f0)
// Original: sub_D8C8F0
// ----------------------------------------------------------------------------
int sub_D8C8F0(int a1, int a2, unsigned int *a3)
{
  uint32_t *v4;
  unsigned int v5;
  uint32_t *v6;
  char v7; // bp
  unsigned int v8;
  int v10;
  typedef int _g4_t_v12;
  typedef uint32_t _g4_t_v13[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v12)) > _g4_s0 ? (8u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v13)) > _g4_s1 ? (12u + sizeof(_g4_t_v13)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);

  v4 = *(uint32_t **)(a2 + 8);
  if ( v4 == nullptr )
  {
    v4 = (uint32_t *)(a2 + 4);
    goto LABEL_11;
  }
  v5 = *a3;
  while ( 1 )
  {
    v8 = v4[4];
    if ( v8 <= v5 )
      break;
    v6 = (uint32_t *)v4[2];
    v7 = 1;
    if ( v6 == nullptr )
      goto LABEL_7;
LABEL_4:
    v4 = v6;
  }
  v6 = (uint32_t *)v4[3];
  v7 = 0;
  if ( v6 != nullptr )
    goto LABEL_4;
LABEL_7:
  v12 = (int)(uintptr_t)(v4);
  if ( v7 == 0 )
  {
    if ( v5 <= v8 )
      goto LABEL_9;
LABEL_13:
    sub_D8C7A0(v13, a2, 0, v12, a3);
LABEL_14:
    v10 = v13[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v10;
    return a1;
  }
LABEL_11:
  if ( *(uint32_t **)(a2 + 12) == v4 )
  {
    sub_D8C7A0(v13, a2, 0, (int)(uintptr_t)(v4), a3);
    goto LABEL_14;
  }
  v12 = (int)(uintptr_t)(v4);
  v4 = (uint32_t *)sub_19048F0(v4);
  if ( *a3 > v4[4] )
    goto LABEL_13;
LABEL_9:
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v4);
  *(uint8_t *)(a1 + 4) = 0;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_D8D4D0  (binary VA: 0xd8d4d0)
// Original: sub_D8D4D0
// ----------------------------------------------------------------------------
uint32_t * sub_D8D4D0(uint32_t *a1, int a2, void **a3)
{
  int v3;
  size_t v4;
  size_t v5;
  size_t n;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  int v12;
  int v13;
  void *s2;
  int v16;
  int v17;

  v3 = *(uint32_t *)(a2 + 8);
  v17 = a2 + 4;
  if ( v3 != 0 )
  {
    v16 = a2 + 4;
    s2 = *a3;
    v4 = *((uint32_t *)*a3 - 3);
    do
    {
      while ( 1 )
      {
        v5 = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
        n = v5;
        if ( v4 <= v5 )
          n = v4;
        v7 = v5 - v4;
        v8 = memcmp(*(const void **)(v3 + 16), s2, n);
        if ( v8 != 0 )
          v7 = v8;
        if ( v7 < 0 )
          break;
        v16 = v3;
        v3 = *(uint32_t *)(v3 + 8);
        if ( v3 == 0 )
          goto LABEL_10;
      }
      v3 = *(uint32_t *)(v3 + 12);
    }
    while ( v3 != 0 );
LABEL_10:
    if ( v17 != v16 )
    {
      v9 = *(uint32_t *)(*(uint32_t *)(v16 + 16) - 12);
      v10 = v9;
      if ( v4 <= v9 )
        v10 = v4;
      v11 = v4 - v9;
      v12 = memcmp(s2, *(const void **)(v16 + 16), v10);
      v13 = v16;
      if ( v12 == 0 )
        v12 = v11;
      if ( v12 < 0 )
        v13 = v17;
      v17 = v13;
    }
  }
  *a1 = v17;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_D8D5B0  (binary VA: 0xd8d5b0)
// Original: sub_D8D5B0
// ----------------------------------------------------------------------------
int * sub_D8D5B0(uint32_t *a1, unsigned int a2)
{
  uint8_t *v2;
  unsigned int v4;
  unsigned int v5;
  int v6;
  int *v7;
  int v8;
  size_t n;
  int *result;
  int *v11;
  unsigned int v12;
  uint8_t *src;

  v2 = (uint8_t *)*a1;
  v4 = *(uint32_t *)(*a1 - 12);
  v5 = *(uint32_t *)(*a1 - 8);
  if ( a2 >= *((uint32_t *)v2 - 3) )
    v4 = a2;
  if ( v4 > 0x3FFFFFFC )
    sub_1900180("basic_string::_S_create");
  if ( v5 < v4 )
  {
    if ( v4 < 2 * v5 )
      v4 = 2 * v5;
    if ( v4 + 29 > 0x1000 && v4 > v5 )
    {
      v12 = v4 + 4096 - (((uint16_t)v4 + 29) & 0xFFF);
      v4 = 1073741820;
      if ( v12 <= 0x3FFFFFFC )
        v4 = v12;
    }
  }
  src = v2;
  v6 = sub_4EBDC0(v4 + 13);
  *(uint32_t *)(v6 + 4) = v4;
  *(uint32_t *)(v6 + 8) = 0;
  v7 = (int *)v6;
  v8 = 0;
  n = *((uint32_t *)src - 3);
  if ( n != 0 )
  {
    if ( n == 1 )
      *((uint8_t *)v7 + 12) = *src;
    else
      memcpy(v7 + 3, src, n);
    v8 = *((uint32_t *)src - 3);
  }
  result = (int *)(&dword_20D3E6C);
  if ( v7 != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    v7[2] = 0;
    *v7 = v8;
    *((uint8_t *)v7 + v8 + 12) = 0;
  }
  v11 = (int *)(*a1 - 12);
  if ( v11 != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    result = (int *)__sync_fetch_and_add((volatile int32_t *)(*a1 - 4), 0xFFFFFFFF);
    if ( (int)(uintptr_t)(result) <= 0 )
      result = (int *)gll_operator_delete_arr((int)(uintptr_t)(v11));
  }
  *a1 = (uint32_t)(uintptr_t)(v7 + 3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_D8D710  (binary VA: 0xd8d710)
// Original: sub_D8D710
// ----------------------------------------------------------------------------
unsigned int sub_D8D710(unsigned int *a1, uint8_t *a2, size_t n)
{
  unsigned int v4;
  uint8_t *src;
  int v6;
  unsigned int v7;
  uint8_t *dest;
  unsigned int result;
  uint8_t *v10;
  unsigned int v11;

  v4 = *a1;
  src = a2;
  v6 = *(uint32_t *)(v4 - 12);
  v7 = *(uint32_t *)(v4 - 8);
  v11 = v6 + n;
  if ( v6 + n <= v7 && *(int *)(v4 - 4) <= 0 )
    goto LABEL_17;
  if ( v4 <= (unsigned int)(uintptr_t)(a2) )
  {
    dest = (uint8_t *)(v4 + v6);
    if ( (unsigned int)(uintptr_t)(src) <= v4 + v6 )
    {
      v10 = &src[-v4];
      if ( v11 == v7 && *(int *)(v4 - 4) <= 0 )
      {
        src = &v10[v4];
      }
      else
      {
        sub_D8D5B0(a1, v11);
        src = &v10[*a1];
        dest = (uint8_t *)(*a1 + *(uint32_t *)(*a1 - 12));
      }
      if ( n == 1 )
        goto LABEL_15;
LABEL_7:
      memcpy(dest, src, n);
      goto LABEL_8;
    }
  }
  if ( v11 == v7 && *(int *)(v4 - 4) <= 0 )
  {
LABEL_17:
    dest = (uint8_t *)(v4 + v6);
  }
  else
  {
    sub_D8D5B0(a1, v11);
    dest = (uint8_t *)(*(uint32_t *)(*a1 - 12) + *a1);
  }
  if ( n != 1 )
    goto LABEL_7;
LABEL_15:
  *dest = *src;
LABEL_8:
  result = *a1;
  if ( (int *)(*a1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(result - 4) = 0;
    *(uint32_t *)(result - 12) = v11;
    *(uint8_t *)(result + v11) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_D8D830  (binary VA: 0xd8d830)
// Original: sub_D8D830
// ----------------------------------------------------------------------------
int sub_D8D830(int a1)
{
  unsigned int v1;
  unsigned int v3;
  unsigned int v4;
  int v5;
  size_t v6;

  v1 = *(uint32_t *)a1;
  v3 = *(uint32_t *)(a1 + 4);
  if ( v1 > 0x3FFFFFFC )
    sub_1900180("basic_string::_S_create");
  if ( v1 > v3 && v1 < 2 * v3 )
    v1 = 2 * v3;
  if ( v1 + 29 > 0x1000 && v3 < v1 )
  {
    v4 = v1 + 4096 - (((uint16_t)v1 + 29) & 0xFFF);
    v1 = 1073741820;
    if ( v4 <= 0x3FFFFFFC )
      v1 = v4;
  }
  v5 = sub_4EBDC0(v1 + 13);
  *(uint32_t *)(v5 + 4) = v1;
  *(uint32_t *)(v5 + 8) = 0;
  v6 = 0;
  if ( *(uint32_t *)a1 != 0 )
  {
    if ( *(uint32_t *)a1 == 1 )
      *(uint8_t *)(v5 + 12) = *(uint8_t *)(a1 + 12);
    else
      memcpy((void *)(v5 + 12), (const void *)(a1 + 12), *(uint32_t *)a1);
    v6 = *(uint32_t *)a1;
  }
  if ( (int *)v5 != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(v5 + 8) = 0;
    *(uint32_t *)v5 = v6;
    *(uint8_t *)(v5 + v6 + 12) = 0;
  }
  return v5 + 12;
}

// ----------------------------------------------------------------------------
// Function: sub_D8D940  (binary VA: 0xd8d940)
// Original: sub_D8D940
// ----------------------------------------------------------------------------
char ** sub_D8D940(char **a1, const char *s)
{
  size_t v3;
  size_t n;
  unsigned int v5;
  int v6;
  int v7;
  char *v8;
  int v10;
  char *v11;

  if ( s == nullptr )
    sub_18FFFD0("basic_string::_S_construct null not valid");
  v3 = strlen(s);
  if ( s == &s[v3] )
  {
    v8 = (char *)(uintptr_t)(byte_20D3E78);
    goto LABEL_12;
  }
  n = v3;
  if ( v3 > 0x3FFFFFFC )
    sub_1900180("basic_string::_S_create");
  if ( v3 + 29 > 0x1000 && v3 != 0 )
  {
    v5 = v3 + 4096 - (((uint16_t)v3 + 29) & 0xFFF);
    v6 = 1073741820;
    if ( v5 <= 0x3FFFFFFC )
      v6 = v5;
    v10 = v6;
    v7 = sub_4EBDC0(v6 + 13);
    *(uint32_t *)(v7 + 4) = v10;
    *(uint32_t *)(v7 + 8) = 0;
    v8 = (char *)(v7 + 12);
    goto LABEL_9;
  }
  v7 = sub_4EBDC0(v3 + 13);
  *(uint32_t *)(v7 + 4) = n;
  *(uint32_t *)(v7 + 8) = 0;
  v8 = (char *)(v7 + 12);
  if ( n != 1 )
  {
LABEL_9:
    v11 = v8;
    memcpy(v8, s, n);
    v8 = v11;
    goto LABEL_10;
  }
  *(uint8_t *)(v7 + 12) = *s;
LABEL_10:
  if ( (int *)v7 != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(v7 + 8) = 0;
    *(uint32_t *)v7 = n;
    v8[n] = 0;
  }
LABEL_12:
  *a1 = v8;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_D8DAA0  (binary VA: 0xd8daa0)
// Original: sub_D8DAA0
// ----------------------------------------------------------------------------
int sub_D8DAA0(int *a1, int a2, int a3)
{
  int v3;
  int v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  int v11;
  int result;
  uint8_t *src;
  uint8_t *dest;
  size_t n;

  v3 = *a1;
  v5 = *(uint32_t *)(*a1 - 12);
  v6 = *(uint32_t *)(*a1 - 8);
  v7 = v5 + a3 - a2;
  n = v5 - a2;
  if ( v7 <= v6 && *(int *)(v3 - 4) <= 0 )
  {
    if ( a3 != a2 && n != 0 )
    {
      src = (uint8_t *)(v3 + a2);
      dest = (uint8_t *)(a3 + v3);
      if ( n == 1 )
        *dest = *src;
      else
        memmove(dest, src, n);
      v3 = *a1;
    }
  }
  else
  {
    if ( v7 > 0x3FFFFFFC )
      sub_1900180("basic_string::_S_create");
    v8 = v5 + a3 - a2;
    if ( v7 > v6 )
    {
      v8 = 2 * v6;
      if ( v7 >= 2 * v6 )
        v8 = v5 + a3 - a2;
    }
    if ( v8 + 29 > 0x1000 && v6 < v8 )
    {
      v9 = v8 + 4096 - (((uint16_t)v8 + 29) & 0xFFF);
      v8 = 1073741820;
      if ( v9 <= 0x3FFFFFFC )
        v8 = v9;
    }
    v10 = sub_4EBDC0(v8 + 13);
    *(uint32_t *)(v10 + 4) = v8;
    *(uint32_t *)(v10 + 8) = 0;
    v3 = v10 + 12;
    if ( n != 0 )
    {
      if ( n == 1 )
        *(uint8_t *)(v3 + a3) = *(uint8_t *)(*a1 + a2);
      else
        memcpy((void *)(v3 + a3), (const void *)(*a1 + a2), n);
    }
    v11 = *a1;
    if ( (int *)(*a1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C
)      && __sync_fetch_and_add((volatile int32_t *)(v11 - 4), 0xFFFFFFFF) <= 0 )
    {
      gll_operator_delete_arr(v11 - 12);
    }
    *a1 = v3;
  }
  result = v3 - 12;
  if ( (int *)(v3 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(v3 - 4) = 0;
    *(uint32_t *)(v3 - 12) = v7;
    *(uint8_t *)(v3 + v7) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_D8DC70  (binary VA: 0xd8dc70)
// Original: sub_D8DC70
// ----------------------------------------------------------------------------
uint32_t * sub_D8DC70(int a1)
{
  glf::TaskManager::Self *v2;
  uint32_t *result;
  bool v4;

  *(uint32_t *)(a1 + 32) = glf::task_detail::GrabGroup();
  v2 = (glf::TaskManager::Self *)dword_20D5400;
  if ( dword_20D5400 == 0 )
  {
    while ( __sync_val_compare_and_swap(&dword_20D5410, (int32_t)(uintptr_t)(v2), 1) != 0 )
      glf::Thread::Sleep((glf::Thread::Self *)((char *)&dword_0 + 1));
    v2 = (glf::TaskManager::Self *)dword_20D5400;
    if ( dword_20D5400 == 0 )
    {
      v2 = (glf::TaskManager::Self *)opNew(0xE8u);
      glf::TaskManager::Construct(v2);
      _mm_mfence();
      dword_20D5400 = (int)(uintptr_t)(v2);
    }
    v4 = *((uint8_t *)v2 + 228) == 0;
    dword_20D5410 = 0;
    if ( !v4 )
      goto LABEL_3;
    return glf::TaskManager::Push(v2, (glf::Task::Self *)a1, true);
  }
  if ( *(uint8_t *)(dword_20D5400 + 228) == 0 )
    return glf::TaskManager::Push(v2, (glf::Task::Self *)a1, true);
LABEL_3:
  result = (uint32_t *)glf::Task::Start((glf::task_detail::Self **)a1);
  if ( *(uint8_t *)(a1 + 24) != 0 )
    return (uint32_t *)G4_VCALL<int>(a1, 4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_D8DD50  (binary VA: 0xd8dd50)
// Original: sub_D8DD50
// ----------------------------------------------------------------------------
int sub_D8DD50(int result, int a2, double *a3)
{
  float v3; // xmm3_4
  float v4; // xmm4_4
  __m128 v5;
  __m128 v6;
  __m128 v7;
  __m128 v8;
  __m128 v9;
  float v10; // xmm4_4
  float v11; // xmm3_4
  float v12; // xmm7_4
  float v13; // xmm5_4
  float v14;
  unsigned int v15;
  float v16;
  float v17;

  v8 = _mm_xor_ps(g4_m128_u32(*(unsigned int *)(result + 16)), g4_m128_from<__m128>(0x80000000));
g4_m128_raw(v5) = *(unsigned int *)(result + 12);
  v3 = -*(float *)(result + 20);
  v4 = -*(float *)(result + 24);
  v6 = v5;
g4_m128_lane<float>(v5, 0) = (float)((float)((float)(g4_m128_lane<float>(v5, 0) * *(float *)(result + 28))
                                 - (float)(*(float *)result *g4_m128_lane<float>(v8, 0)))
                         - (float)(*(float *)(result + 4) * v3))
                 - (float)(*(float *)(result + 8) * v4);
g4_m128_lane<float>(v6, 0) = (float)((float)((float)(g4_m128_lane<float>(v6, 0) * v4) + (float)(*(float *)result * v3))
                         + (float)(*(float *)(result + 8) * *(float *)(result + 28)))
                 - (float)(*(float *)(result + 4) *g4_m128_lane<float>(v8, 0));
g4_m128_raw(v7) = *(unsigned int *)(result + 12);
g4_m128_lane<float>(v7, 0) = (float)((float)((float)(g4_m128_lane<float>(v7, 0) * v3) + (float)(*(float *)(result + 8) *g4_m128_lane<float>(v8, 0)))
                         + (float)(*(float *)(result + 4) * *(float *)(result + 28)))
                 - (float)(*(float *)result * v4);
g4_m128_lane<float>(v8, 0) = (float)((float)((float)(g4_m128_lane<float>(v8, 0) * *(float *)(result + 12))
                                 + (float)(v4 * *(float *)(result + 4)))
                         + (float)(*(float *)result * *(float *)(result + 28)))
                 - (float)(v3 * *(float *)(result + 8));
  if ( a2 == 4 )
  {
    v10 = (float)((float)((float)(*(float *)(result + 44) *g4_m128_lane<float>(v5, 0))
                        - (float)(*(float *)(result + 32) *g4_m128_lane<float>(v8, 0)))
                - (float)(*(float *)(result + 36) *g4_m128_lane<float>(v7, 0)))
        - (float)(*(float *)(result + 40) *g4_m128_lane<float>(v6, 0));
    *(float *)&v15 = (float)((float)((float)(*(float *)(result + 40) *g4_m128_lane<float>(v5, 0))
                                   + (float)(*(float *)(result + 44) *g4_m128_lane<float>(v6, 0)))
                           + (float)(*(float *)(result + 36) *g4_m128_lane<float>(v8, 0)))
                   - (float)(*(float *)(result + 32) *g4_m128_lane<float>(v7, 0));
    v11 = (float)((float)((float)(*(float *)(result + 44) *g4_m128_lane<float>(v7, 0))
                        + (float)(*(float *)(result + 36) *g4_m128_lane<float>(v5, 0)))
                + (float)(*(float *)(result + 32) *g4_m128_lane<float>(v6, 0)))
        - (float)(*(float *)(result + 40) *g4_m128_lane<float>(v8, 0));
    v12 = -*(float *)(result + 48);
    v14 = *(float *)(result + 60);
    v17 = -*(float *)(result + 52);
    v13 = (float)((float)((float)(g4_m128_lane<float>(v8, 0) * *(float *)(result + 44))
                        + (float)(g4_m128_lane<float>(v5, 0) * *(float *)(result + 32)))
                + (float)(g4_m128_lane<float>(v7, 0) * *(float *)(result + 40)))
        - (float)(g4_m128_lane<float>(v6, 0) * *(float *)(result + 36));
    v16 = -*(float *)(result + 56);
g4_m128_raw(v5) = LODWORD(v14);
g4_m128_raw(v6) = v15;
g4_m128_lane<float>(v5, 0) = (float)((float)((float)(v14 * v10) - (float)(v13 * v12)) - (float)(v17 * v11))
                   - (float)(*(float *)&v15 * v16);
g4_m128_lane<float>(v6, 0) = (float)((float)((float)(*(float *)&v15 * v14) + (float)(v16 * v10)) + (float)(v17 * v13))
                   - (float)(v11 * v12);
g4_m128_raw(v7) = LODWORD(v14);
g4_m128_lane<float>(v7, 0) = (float)((float)((float)(v14 * v11) + (float)(v17 * v10)) + (float)(*(float *)&v15 * v12))
                   - (float)(v16 * v13);
g4_m128_lane<float>(v8, 0) = (float)((float)((float)(v13 * v14) + (float)(v10 * v12)) + (float)(v11 * v16))
                   - (float)(*(float *)&v15 * v17);
  }
g4_m128_lane<uint64_t>(v9, 0) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v8, v7), 0);
g4_m128_lane<uint64_t>(v9, 1) =g4_m128_lane<uint64_t>(_mm_unpacklo_ps(v6, v5), 0);
  _mm_storel_ps(a3, v9);
  _mm_storeh_ps(a3 + 1, v9);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_D8E030  (binary VA: 0xd8e030)
// Original: sub_D8E030
// ----------------------------------------------------------------------------
int * sub_D8E030(int *a1, int *a2, char *s)
{
  int v3;
  char *src;
  int *v6;
  unsigned int n;
  int v8;
  char *v9;
  int v10;
  unsigned int v12;
  unsigned int v13;
  unsigned int v14;

  v3 = *a2;
  src = s;
  v6 = (int *)(v3 - 12);
  if ( *(int *)(v3 - 4) < 0 )
  {
    v3 = sub_D8D830((int)(uintptr_t)(v6));
  }
  else if ( v6 != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    __sync_add_and_fetch((volatile int32_t *)(v3 - 4), 1u);
  }
  *a1 = v3;
  v12 = v3;
  n = strlen(s);
  if ( n != 0 )
  {
    v8 = *(uint32_t *)(v12 - 12);
    if ( n > 1073741820 - v8 )
      sub_1900180("basic_string::append");
    v13 = n + v8;
    v14 = *(uint32_t *)(v12 - 8);
    if ( n + v8 <= v14 && *(int *)(v12 - 4) <= 0 )
      goto LABEL_23;
    if ( (unsigned int)(uintptr_t)(s) >= v12 )
    {
      v9 = (char *)(v12 + v8);
      if ( (unsigned int)(uintptr_t)(s) <= v12 + v8 )
      {
        if ( v13 == v14 && *(int *)(v12 - 4) <= 0 )
        {
          src = s;
        }
        else
        {
          sub_D8D5B0(a1, v13);
          src = &s[*a1 - v12];
          v9 = (char *)(*a1 + *(uint32_t *)(*a1 - 12));
        }
        if ( n == 1 )
          goto LABEL_20;
        goto LABEL_12;
      }
    }
    if ( v13 == v14 && *(int *)(v12 - 4) <= 0 )
    {
LABEL_23:
      v9 = (char *)(v12 + v8);
    }
    else
    {
      sub_D8D5B0(a1, v13);
      v9 = (char *)(*(uint32_t *)(*a1 - 12) + *a1);
    }
    if ( n == 1 )
    {
LABEL_20:
      *v9 = *src;
LABEL_13:
      v10 = *a1;
      if ( (int *)(*a1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        *(uint32_t *)(v10 - 4) = 0;
        *(uint32_t *)(v10 - 12) = v13;
        *(uint8_t *)(v10 + v13) = 0;
      }
      return a1;
    }
LABEL_12:
    memcpy(v9, src, n);
    goto LABEL_13;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_D8E1C0  (binary VA: 0xd8e1c0)
// Original: sub_D8E1C0
// ----------------------------------------------------------------------------
int * sub_D8E1C0(int *a1, uint32_t *a2)
{
  char *v4;
  uint8_t *v5;
  uint8_t *v6;
  uint8_t *src;
  unsigned int v8;
  int v9;
  char *dest;
  size_t n;
  int *v12;
  int v14;
  int v15;
  int *v16;
  int *v17;
  size_t v18;
  size_t v19;
  size_t v20;
  int v21;
  char *v22;
  char *v23;
  char *v24;
  int *v25;
  char *v26;
  int v27;

  v4 = (char *)(uintptr_t)(byte_20D3E78);
  *a1 = (int)(uintptr_t)(byte_20D3E78);
  v5 = (uint8_t *)a2[8];
  if ( v5 != nullptr )
  {
    v6 = (uint8_t *)a2[6];
    src = (uint8_t *)a2[7];
    if ( v5 > v6 )
    {
      if ( v5 != src )
      {
        if ( src != nullptr )
        {
LABEL_6:
          v8 = v5 - src;
          if ( v8 > 0x3FFFFFFC )
            sub_1900180("basic_string::_S_create");
          if ( v8 + 29 > 0x1000 && v8 != 0 )
          {
            v9 = 1073741820;
            v18 = v8;
            if ( v8 + 4096 - (((uint16_t)v8 + 29) & 0xFFF) <= 0x3FFFFFFC )
              v9 = v8 + 4096 - (((uint16_t)v8 + 29) & 0xFFF);
            v21 = v9;
            v25 = (int *)sub_4EBDC0(v9 + 13);
            v25[1] = v21;
            v25[2] = 0;
            dest = (char *)(v25 + 3);
            n = v18;
          }
          else
          {
            v20 = v8;
            v14 = sub_4EBDC0(v8 + 13);
            n = v20;
            dest = (char *)(v14 + 12);
            v25 = (int *)v14;
            *(uint32_t *)(v14 + 4) = v20;
            *(uint32_t *)(v14 + 8) = 0;
            if ( v20 == 1 )
            {
              *(uint8_t *)(v14 + 12) = *src;
              goto LABEL_13;
            }
          }
LABEL_12:
          v22 = dest;
          v19 = n;
          memcpy(dest, src, n);
          n = v19;
          dest = v22;
LABEL_13:
          if ( v25 != (int *)(uintptr_t)(&dword_20D3E6C) )
          {
            v25[2] = 0;
            *v25 = n;
            dest[n] = 0;
          }
          v26 = (char *)*a1;
          v4 = (char *)*a1;
          goto LABEL_16;
        }
LABEL_26:
        sub_18FFFD0("basic_string::_S_construct null not valid");
      }
    }
    else if ( v6 != src )
    {
      if ( src != nullptr )
      {
        v5 = v6;
        goto LABEL_6;
      }
      if ( v6 == nullptr )
      {
        v25 = (int *)sub_4EBDC0(0xDu);
        v25[1] = 0;
        v25[2] = 0;
        dest = (char *)(v25 + 3);
        n = 0;
        goto LABEL_12;
      }
      goto LABEL_26;
    }
    v26 = (char *)(uintptr_t)(byte_20D3E78);
    dest = (char *)(uintptr_t)(byte_20D3E78);
LABEL_16:
    v12 = (int *)(dest - 12);
    v17 = (int *)(v4 - 12);
    if ( dest - 12 != v4 - 12 )
    {
      if ( *((int *)dest - 1) < 0 )
      {
        v23 = dest;
        v27 = sub_D8D830((int)(uintptr_t)(dest - 12));
        v26 = (char *)*a1;
        dest = v23;
        v17 = (int *)(*a1 - 12);
      }
      else if ( v12 == (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        v27 = (int)(uintptr_t)(dest);
      }
      else
      {
        __sync_add_and_fetch((volatile int32_t *)dest - 1, 1u);
        v27 = (int)(uintptr_t)(dest);
        v26 = (char *)*a1;
        v17 = (int *)(*a1 - 12);
      }
      if ( v17 != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)v26 - 1, 0xFFFFFFFF) <= 0 )
      {
        v24 = dest;
        gll_operator_delete_arr((int)(uintptr_t)(v17));
        dest = v24;
      }
      *a1 = v27;
    }
    if ( v12 != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)dest - 1, 0xFFFFFFFF) <= 0 )
      gll_operator_delete_arr((int)(uintptr_t)(v12));
    return a1;
  }
  v15 = a2[12];
  if ( (int *)(v15 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    if ( *(int *)(v15 - 4) < 0 )
      v15 = sub_D8D830(v15 - 12);
    else
      __sync_add_and_fetch((volatile int32_t *)(v15 - 4), 1u);
    v16 = (int *)(*a1 - 12);
    if ( v16 == (int *)(uintptr_t)(&dword_20D3E6C) || __sync_fetch_and_add((volatile int32_t *)(*a1 - 4), 0xFFFFFFFF) > 0 )
    {
      *a1 = v15;
    }
    else
    {
      gll_operator_delete_arr((int)(uintptr_t)(v16));
      *a1 = v15;
    }
  }
  return a1;
}



// ============================================================================
// Address:   0xd8e4e0 (size: 138 bytes)
// Symbol:    sub_D8E4E0
// Demangled: sub_D8E4E0
// ============================================================================
int (**sub_D8E4E0(uint32_t *a1))(int)
{
  glitch::video::CMaterial::Self *v1;
  bool v2;

  v1 = (glitch::video::CMaterial::Self *)a1[1];
  *a1 = (uint32_t)(uintptr_t)(&off_2031670);
  if ( v1 != nullptr )
  {
    v2 = *(uint32_t *)v1 == 2;
    _mm_mfence();
    if ( v2 )
      glitch::video::CMaterial::removeFromRootSceneNode(v1);
    if ( __sync_fetch_and_add((volatile int32_t *)v1, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v1);
      gll_operator_delete_arr((int)(uintptr_t)(v1));
    }
  }
  *a1 = (uint32_t)(uintptr_t)(&off_204AB80);
  return (int (**)(int))(uintptr_t)(&off_204AB80);
}
// ----------------------------------------------------------------------------
// Function: sub_D8E760  (binary VA: 0xd8e760)
// Original: sub_D8E760
// ----------------------------------------------------------------------------
int * sub_D8E760(int *a1, int a2, int a3, int a4, int a5)
{
  int v7;
  int v8;
  volatile int32_t *v9;
  int v10;
  size_t v12;
  size_t n;
  unsigned int v14;
  unsigned int v15;
  unsigned int v16;
  size_t v17;
  int v18;

  LOBYTE(v16) = 1;
  v7 = a2 + 4;
  v18 = v7;
  if ( a3 == 0 && a4 != v7 )
  {
    v12 = *(uint32_t *)(*(uint32_t *)a5 - 12);
    n = *(uint32_t *)(*(uint32_t *)(a4 + 16) - 12);
    v17 = n;
    if ( n > v12 )
      n = *(uint32_t *)(*(uint32_t *)a5 - 12);
    v14 = memcmp(*(const void **)a5, *(const void **)(a4 + 16), n);
    v15 = v12 - v17;
    if ( v14 == 0 )
      v14 = v15;
    v16 = v14 >> 31;
  }
  v8 = sub_4EBDC0(0x18u);
  if ( v8 != -16 )
  {
    v9 = *(volatile int32_t **)a5;
    if ( *(int *)(*(uint32_t *)a5 - 4) < 0 )
    {
      v9 = (volatile int32_t *)sub_D8D830(*(uint32_t *)a5 - 12);
    }
    else if ( (int *)(*(uint32_t *)a5 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      __sync_add_and_fetch(v9 - 1, 1u);
    }
    *(uint32_t *)(v8 + 16) = (uint32_t)(uintptr_t)(v9);
    v10 = *(uint32_t *)(a5 + 4);
    *(uint32_t *)(v8 + 20) = v10;
    if ( v10 != 0 )
      sub_8B1B00((volatile int32_t *)(v10 + 4));
  }
  sub_1904970(v16, v8, a4, v18);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v8;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_D8E8A0  (binary VA: 0xd8e8a0)
// Original: sub_D8E8A0
// ----------------------------------------------------------------------------
int sub_D8E8A0(int a1, int a2, void **a3)
{
  size_t v3;
  size_t i;
  size_t v5;
  uint32_t *v6;
  size_t v7;
  size_t n;
  int v9;
  uint32_t *v10;
  int v11;
  size_t v12;
  uint32_t *v13;
  int v14;
  int v15;
  int v17;
  typedef size_t _g4_t_v18;
  typedef char _g4_t_v19;
  typedef void *_g4_t_s1;
  typedef size_t _g4_t_v23;
  typedef size_t _g4_t_v24;
  typedef int _g4_t_v25[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v18)) > _g4_s0 ? (4u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v19)) > _g4_s1 ? (8u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_s1)) > _g4_s2 ? (12u + sizeof(_g4_t_s1)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v23)) > _g4_s3 ? (24u + sizeof(_g4_t_v23)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v24)) > _g4_s4 ? (24u + sizeof(_g4_t_v24)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v25)) > _g4_s5 ? (28u + sizeof(_g4_t_v25)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 4u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 8u);
  _g4_t_s1 &s1 = *reinterpret_cast<_g4_t_s1 *>(_g4_sf + 12u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 24u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 24u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 28u);

  if ( *(uint32_t *)(a2 + 8) == 0 )
  {
    v11 = a2 + 4;
    goto LABEL_17;
  }
  s1 = *a3;
  v3 = *((uint32_t *)*a3 - 3);
  for ( i = *(uint32_t *)(a2 + 8); ; i = v5 )
  {
    v6 = *(uint32_t **)(i + 16);
    v7 = *(v6 - 3);
    n = v7;
    v18 = i;
    if ( v3 <= v7 )
      n = v3;
    v23 = n;
    v9 = memcmp(s1, *(const void **)(i + 16), n);
    if ( v9 == 0 )
      v9 = v3 - v7;
    if ( v9 >= 0 )
      break;
    v5 = *(uint32_t *)(v18 + 8);
    v19 = 1;
    if ( v5 == 0 )
      goto LABEL_11;
LABEL_4:
    ;
  }
  v5 = *(uint32_t *)(v18 + 12);
  v19 = 0;
  if ( v5 != 0 )
    goto LABEL_4;
LABEL_11:
  v10 = v6;
  v11 = v18;
  v12 = v23;
  v13 = v10;
  v24 = v18;
  if ( v19 == 0 )
    goto LABEL_12;
LABEL_17:
  if ( *(uint32_t *)(a2 + 12) == v11 )
  {
    sub_D8E760(v25, a2, 0, v11, (int)(uintptr_t)(a3));
  }
  else
  {
    v17 = sub_19048F0(v11);
    v13 = *(uint32_t **)(v17 + 16);
    v24 = v11;
    v11 = v17;
    v7 = *(v13 - 3);
    s1 = *a3;
    v3 = *((uint32_t *)*a3 - 3);
    v12 = v7;
    if ( v3 <= v7 )
      v12 = *((uint32_t *)s1 - 3);
LABEL_12:
    v14 = memcmp(v13, s1, v12);
    v15 = v7 - v3;
    if ( v14 != 0 )
      v15 = v14;
    if ( v15 >= 0 )
    {
      *(uint32_t *)a1 = v11;
      *(uint8_t *)(a1 + 4) = 0;
      return a1;
    }
    sub_D8E760(v25, a2, 0, v24, (int)(uintptr_t)(a3));
  }
  *(uint32_t *)a1 = v25[0];
  *(uint8_t *)(a1 + 4) = 1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_D8EB30  (binary VA: 0xd8eb30)
// Original: sub_D8EB30
// ----------------------------------------------------------------------------
int sub_D8EB30(glitch::video::CMaterial::Self *a1, int a2)
{
  char v2; // si
  volatile int32_t *v4;
  uint64_t v5; // rax
  typedef char _g4_t_v7[4];
  typedef volatile int32_t *_g4_t_v8;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v7)) > _g4_s0 ? (4u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v8)) > _g4_s1 ? (28u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 28u);

  v2 = a2;
  *(uint32_t *)v7 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)a1 + 1) + 24) + 12 * a2 + 4) + 32);
  glitch::video::IShader::getBatchBaker((glitch::video::IShader::Self *)&v8, *(int *)v7);
  v4 = v8;
  if ( v8 == nullptr )
    return glitch::video::CMaterial::updateParametersHashCode(a1, v2, 0x22000u);
  sub_8B1B00(v8 + 1);
  if ( v8 != nullptr )
    sub_5459C0(v8);
  v5 = ((int64_t (*)(volatile int32_t *, uint32_t))*(uint32_t *)(*v4 + 40))(v4, *(uint32_t *)v7);
  glitch::video::CMaterial::updateParametersHashCode(a1, v2, v5);
  return sub_5459C0(v4);
}

// ----------------------------------------------------------------------------
// Function: sub_D8ECD0  (binary VA: 0xd8ecd0)
// Original: sub_D8ECD0
// ----------------------------------------------------------------------------
int sub_D8ECD0(volatile int32_t ***a1, volatile int32_t **a2, volatile int32_t **a3)
{
  volatile int32_t **v3;
  volatile int32_t ***v4;
  volatile int32_t **v5;
  volatile int32_t **v6;
  volatile int32_t *v7;
  volatile int32_t **v8;
  int v9;
  int v10;
  volatile int32_t *v11;
  volatile int32_t *v12;
  volatile int32_t *v13;
  int result;
  volatile int32_t **v15;
  unsigned int v16;
  unsigned int v17;
  int v18;
  int v19;
  volatile int32_t **v20;
  volatile int32_t *v21;
  bool v22;
  volatile int32_t **v23;
  volatile int32_t **v24;
  volatile int32_t *v25;
  volatile int32_t **v26;
  volatile int32_t **v27;
  volatile int32_t **v28;
  volatile int32_t **v29;
  volatile int32_t *v30;
  volatile int32_t **v31;
  int v32;
  int v33;
  int v34;
  int v35;
  volatile int32_t **v36;
  int v37;
  size_t v38;
  int v39;
  volatile int32_t *v40;
  volatile int32_t ***v41;
  volatile int32_t ***v42;
  volatile int32_t ***v44;

  v3 = a2;
  v4 = a1;
  v5 = a1[1];
  if ( v5 != a1[2] )
  {
    v6 = nullptr;
    if ( v5 != nullptr )
    {
      v7 = *(v5 - 1);
      *v5 = v7;
      if ( v7 != nullptr )
        sub_8B1B00(v7 + 1);
      v6 = v4[1];
    }
    v8 = v6 + 1;
    v4[1] = v8;
    v40 = *a3;
    if ( *a3 != nullptr )
    {
      sub_8B1B00(*a3 + 1);
      v8 = v4[1];
    }
    v9 = v8 - 2 - a2;
    if ( v9 > 0 )
    {
      v38 = (size_t)(v8 - 3);
      v36 = v8 - 2;
      v10 = -1 * v9;
      do
      {
        v11 = *(volatile int32_t **)(v38 + v10 * 4 + 4 * v9);
        if ( v11 != nullptr )
          sub_8B1B00(v11 + 1);
        v12 = (&v36[v10])[v9];
        (&v36[v10])[v9] = v11;
        if ( v12 != nullptr )
          sub_5459C0(v12);
        --v9;
      }
      while ( v9 != 0 );
    }
    if ( v40 != nullptr )
      sub_8B1B00(v40 + 1);
    v13 = *a2;
    *a2 = v40;
    if ( v13 != nullptr )
      sub_5459C0(v13);
    result = (int)(uintptr_t)(v40);
    if ( v40 != nullptr )
      return sub_5459C0(v40);
    return result;
  }
  v15 = *a1;
  v16 = v5 - v15;
  if ( v16 == 0 )
  {
    v39 = 4;
    v18 = a2 - v15;
    goto LABEL_25;
  }
  v17 = 2 * v16;
  if ( v16 > 2 * v16 || v17 > 0x3FFFFFFF )
  {
    v39 = -4;
    v18 = a2 - v15;
LABEL_25:
    v33 = v18;
    v37 = sub_4EBDC0(v39);
    v18 = v33;
    v19 = v37 + 4;
    goto LABEL_26;
  }
  v39 = 8 * v16;
  v18 = a2 - v15;
  if ( v17 != 0 )
    goto LABEL_25;
  v19 = 4;
  v37 = 0;
LABEL_26:
  v20 = (volatile int32_t **)(v37 + 4 * v18);
  if ( v20 != nullptr )
  {
    v21 = *a3;
    v22 = *a3 == nullptr;
    *v20 = *a3;
    if ( !v22 )
    {
      v34 = v19;
      sub_8B1B00(v21 + 1);
      v19 = v34;
    }
  }
  v23 = *v4;
  if ( a2 != *v4 )
  {
    v44 = v4;
    v24 = (volatile int32_t **)v37;
    do
    {
      if ( v24 != nullptr )
      {
        v25 = *v23;
        v22 = *v23 == nullptr;
        *v24 = *v23;
        if ( !v22 )
          sub_8B1B00(v25 + 1);
      }
      ++v23;
      ++v24;
    }
    while ( a2 != v23 );
    v26 = v24;
    v4 = v44;
    v19 = (int)(uintptr_t)(v26 + 1);
  }
  v27 = v4[1];
  if ( a2 != v27 )
  {
    v41 = v4;
    v28 = v4[1];
    v29 = (volatile int32_t **)v19;
    do
    {
      if ( v29 != nullptr )
      {
        v30 = *v3;
        v22 = *v3 == nullptr;
        *v29 = *v3;
        if ( !v22 )
          sub_8B1B00(v30 + 1);
      }
      ++v3;
      ++v29;
    }
    while ( v28 != v3 );
    v4 = v41;
    v19 = (int)(uintptr_t)(v29);
    v27 = v41[1];
  }
  v31 = *v4;
  if ( *v4 != v27 )
  {
    v42 = v4;
    v32 = v19;
    do
    {
      if ( *v31 != nullptr )
        sub_5459C0(*v31);
      ++v31;
    }
    while ( v31 != v27 );
    v19 = v32;
    v4 = v42;
    v31 = *v42;
  }
  if ( v31 != nullptr )
  {
    v35 = v19;
    gll_operator_delete_arr((int)(uintptr_t)(v31));
    v19 = v35;
  }
  v4[1] = (volatile int32_t **)v19;
  *v4 = (volatile int32_t **)v37;
  v4[2] = (volatile int32_t **)(v37 + v39);
  return v37 + v39;
}



// ============================================================================
// Address:   0xd8ef90 (size: 89 bytes)
// Symbol:    sub_D8EF90
// Demangled: sub_D8EF90
// ============================================================================
int (**sub_D8EF90(int a1))(int)
{
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_2031F80);
  if ( *(uint32_t *)(a1 + 16) != 0 )
    sub_5459C0(*(volatile int32_t **)(a1 + 16));
  if ( *(uint32_t *)(a1 + 12) != 0 )
    sub_5459C0(*(volatile int32_t **)(a1 + 12));
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(&off_204AB80);
  return (int (**)(int))(uintptr_t)(&off_204AB80);
}
// ----------------------------------------------------------------------------
// Function: sub_D8EFF0  (binary VA: 0xd8eff0)
// Original: sub_D8EFF0
// ----------------------------------------------------------------------------
void sub_D8EFF0(volatile int32_t **a1)
{
  *a1 = (volatile int32_t *)&off_2031F80;
  if ( a1[4] != nullptr )
    sub_5459C0(a1[4]);
  if ( a1[3] != nullptr )
    sub_5459C0(a1[3]);
  *a1 = (volatile int32_t *)&off_204AB80;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_D8F0F0  (binary VA: 0xd8f0f0)
// Original: sub_D8F0F0
// ----------------------------------------------------------------------------
char * sub_D8F0F0(uint32_t *a1, int *a2)
{
  char *v2;
  int v3;
  int v4;
  int v5;
  char *result;
  char *v7;
  int v8;
  int v9;
  bool v10;
  int v11;
  size_t v12;
  int v13;
  uint32_t *v14;
  int *v15;
  int v16;
  char *v17;
  uint32_t *v18;
  int v19;
  uint32_t *v20;
  char *v21;
  char *v22;
  int v23;
  volatile int32_t **v24;
  char *v25;
  char *v26;
  char *v27;
  unsigned int v30;
  uint32_t *v31;

  v27 = (char *)a1[16];
  v2 = (char *)a1[15];
  v3 = (v27 - v2) >> 4;
  v4 = (v27 - v2) >> 2;
  v30 = v4;
  if ( v3 > 0 )
  {
    v5 = *a2;
    if ( *(uint32_t *)v2 == *a2 )
    {
      result = (char *)a1[15];
    }
    else if ( v5 == *((uint32_t *)v2 + 1) )
    {
      result = v2 + 4;
    }
    else if ( v5 == *((uint32_t *)v2 + 2) )
    {
      result = v2 + 8;
    }
    else if ( v5 == *((uint32_t *)v2 + 3) )
    {
      result = v2 + 12;
    }
    else
    {
      result = (char *)a1[15];
      do
      {
        result += 16;
        if ( --v3 == 0 )
        {
          v4 = (v27 - result) >> 2;
          goto LABEL_13;
        }
        if ( *(uint32_t *)result == v5 )
          goto LABEL_23;
        v7 = result + 4;
        if ( *((uint32_t *)result + 1) == v5 )
          break;
        v7 = result + 8;
        if ( *((uint32_t *)result + 2) == v5 )
          break;
        v7 = result + 12;
      }
      while ( *((uint32_t *)result + 3) != v5 );
      result = v7;
    }
LABEL_23:
    if ( v27 != result )
      return result;
    goto LABEL_16;
  }
  result = (char *)a1[15];
LABEL_13:
  switch ( v4 )
  {
    case 2:
      v11 = *a2;
LABEL_32:
      if ( *(uint32_t *)result == v11 )
        goto LABEL_23;
      result += 4;
      goto LABEL_27;
    case 3:
      v11 = *a2;
      if ( *(uint32_t *)result == *a2 )
        goto LABEL_23;
      result += 4;
      goto LABEL_32;
    case 1:
      v11 = *a2;
LABEL_27:
      if ( *(uint32_t *)result == v11 )
        goto LABEL_23;
      break;
    default:
      break;
  }
LABEL_16:
  if ( v27 == (char *)a1[17] )
  {
    v12 = 1;
    if ( v30 != 0 )
    {
      if ( v30 > 2 * v30 || 2 * v30 > 0x3FFFFFFF )
        v12 = 0xFFFFFFFF;
      else
        v12 = 2 * v30;
    }
    v13 = opNew(v12 * 4);
    v14 = (uint32_t *)(v13 + 4);
    v31 = (uint32_t *)v13;
    v15 = (int *)(v13 + 4 * v30);
    if ( v15 != nullptr )
    {
      v16 = *a2;
      v10 = *a2 == 0;
      *v15 = *a2;
      if ( !v10 )
        sub_8B1B00((volatile int32_t *)(v16 + 4));
    }
    v17 = (char *)a1[15];
    if ( v27 != v17 )
    {
      v18 = v31;
      do
      {
        if ( v18 != nullptr )
        {
          v19 = *(uint32_t *)v17;
          v10 = *(uint32_t *)v17 == 0;
          *v18 = *(uint32_t *)v17;
          if ( !v10 )
            sub_8B1B00((volatile int32_t *)(v19 + 4));
        }
        v17 += 4;
        ++v18;
      }
      while ( v27 != v17 );
      v14 = v18 + 1;
    }
    v20 = a1;
    v21 = (char *)a1[16];
    if ( v27 != v21 )
    {
      v22 = v27;
      do
      {
        if ( v14 != nullptr )
        {
          v23 = *(uint32_t *)v22;
          v10 = *(uint32_t *)v22 == 0;
          *v14 = *(uint32_t *)v22;
          if ( !v10 )
          {
            v25 = v21;
            sub_8B1B00((volatile int32_t *)(v23 + 4));
            v21 = v25;
          }
        }
        v22 += 4;
        ++v14;
      }
      while ( v21 != v22 );
      v20 = a1;
      v21 = (char *)a1[16];
    }
    v24 = (volatile int32_t **)v20[15];
    if ( v21 != (char *)v24 )
    {
      do
      {
        if ( *v24 != nullptr )
        {
          v26 = v21;
          sub_5459C0(*v24);
          v21 = v26;
        }
        ++v24;
      }
      while ( v21 != (char *)v24 );
      v24 = (volatile int32_t **)a1[15];
    }
    if ( v24 != nullptr )
      opDelete(v24);
    a1[15] = (uint32_t)(uintptr_t)(v31);
    a1[16] = (uint32_t)(uintptr_t)(v14);
    a1[17] = (uint32_t)(uintptr_t)(&v31[v12]);
    return (char *)a1;
  }
  else
  {
    v8 = 0;
    if ( v27 != nullptr )
    {
      v9 = *a2;
      v10 = *a2 == 0;
      *(uint32_t *)v27 = *a2;
      if ( !v10 )
        sub_8B1B00((volatile int32_t *)(v9 + 4));
      v8 = a1[16];
    }
    result = (char *)(v8 + 4);
    a1[16] = (uint32_t)(uintptr_t)(result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_D8F3A0  (binary VA: 0xd8f3a0)
// Original: sub_D8F3A0
// ----------------------------------------------------------------------------
int sub_D8F3A0(uint32_t *a1, const void **a2)
{
  char *v2;
  int v3;
  size_t v4;
  size_t v5;
  size_t v6;
  int v7;
  int v8;
  size_t v9;
  size_t v10;
  int v11;
  int *v12;
  uint32_t *v13;
  size_t v14;
  int v15;
  int v16;
  uint32_t *v17;
  size_t v18;
  size_t v19;
  int v20;
  int v21;
  volatile int32_t *v22;
  volatile int32_t *v23;
  int v25;
  int v26;
  uint32_t *v27;
  size_t v28;
  size_t v29;
  int v30;
  int v31;
  size_t v32;
  size_t v33;
  size_t v34;
  int v35;
  int v36;
  typedef size_t _g4_t_v37;
  typedef size_t _g4_t_v38;
  typedef int _g4_t_v39;
  typedef uint32_t *_g4_t_v41;
  typedef size_t _g4_t_v42;
  typedef int _g4_t_v43;
  typedef char *_g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef volatile int32_t *_g4_t_v47;
  typedef volatile int32_t *_g4_t_v48;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v37)) > _g4_s0 ? (8u + sizeof(_g4_t_v37)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v38)) > _g4_s1 ? (8u + sizeof(_g4_t_v38)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v39)) > _g4_s2 ? (8u + sizeof(_g4_t_v39)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v41)) > _g4_s3 ? (20u + sizeof(_g4_t_v41)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v42)) > _g4_s4 ? (20u + sizeof(_g4_t_v42)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v43)) > _g4_s5 ? (24u + sizeof(_g4_t_v43)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v44)) > _g4_s6 ? (28u + sizeof(_g4_t_v44)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v45)) > _g4_s7 ? (32u + sizeof(_g4_t_v45)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v46)) > _g4_s8 ? (44u + sizeof(_g4_t_v46)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v47)) > _g4_s9 ? (48u + sizeof(_g4_t_v47)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v48)) > _g4_s10 ? (52u + sizeof(_g4_t_v48)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 8u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 8u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 8u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 20u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 20u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 24u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 28u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 32u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 44u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 48u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 52u);

  v2 = (char *)*a2;
  v41 = a1 + 1;
  v44 = v2;
  v3 = a1[2];
  if ( v3 == 0 )
  {
    v43 = (int)(uintptr_t)(a1 + 1);
    goto LABEL_16;
  }
  v4 = *((uint32_t *)v2 - 3);
  v43 = (int)(uintptr_t)(a1 + 1);
  do
  {
    while ( 1 )
    {
      v5 = *(uint32_t *)(*(uint32_t *)(v3 + 16) - 12);
      v6 = v5;
      v37 = v4;
      if ( v4 <= v5 )
        v6 = v4;
      v7 = memcmp(*(const void **)(v3 + 16), v44, v6);
      v4 = v37;
      v8 = v5 - v37;
      if ( v7 == 0 )
        v7 = v8;
      if ( v7 < 0 )
        break;
      v43 = v3;
      v3 = *(uint32_t *)(v3 + 8);
      if ( v3 == 0 )
        goto LABEL_10;
    }
    v3 = *(uint32_t *)(v3 + 12);
  }
  while ( v3 != 0 );
LABEL_10:
  if ( v41 == (uint32_t *)v43 )
    goto LABEL_16;
  v9 = *(uint32_t *)(*(uint32_t *)(v43 + 16) - 12);
  v10 = v9;
  if ( v37 <= v9 )
    v10 = v37;
  v11 = memcmp(v44, *(const void **)(v43 + 16), v10);
  if ( v11 == 0 )
    v11 = v37 - v9;
  if ( v11 < 0 )
  {
LABEL_16:
    v12 = (int *)(v44 - 12);
    if ( *((int *)v44 - 1) < 0 )
    {
      v44 = (char *)sub_D8D830((int)(uintptr_t)(v12));
    }
    else if ( v12 != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      __sync_add_and_fetch((volatile int32_t *)v44 - 1, 1u);
    }
    v47 = (volatile int32_t *)v44;
    v48 = nullptr;
    if ( v41 == (uint32_t *)v43 )
    {
      if ( a1[5] != 0 )
      {
        v31 = a1[4];
        v32 = *((uint32_t *)v44 - 3);
        v33 = *(uint32_t *)(*(uint32_t *)(v31 + 16) - 12);
        v34 = v33;
        v39 = v31;
        if ( v32 <= v33 )
          v34 = *((uint32_t *)v44 - 3);
        v35 = v33 - v32;
        v36 = memcmp(*(const void **)(v31 + 16), v44, v34);
        if ( v36 == 0 )
          v36 = v35;
        if ( v36 < 0 )
        {
          sub_D8E760(&v46, (int)(uintptr_t)(a1), 0, v39, (int)(uintptr_t)(&v47));
          goto LABEL_57;
        }
      }
    }
    else
    {
      v13 = *(uint32_t **)(v43 + 16);
      v14 = *((uint32_t *)v44 - 3);
      v42 = v14;
      v38 = *(v13 - 3);
      if ( v38 <= v14 )
        v14 = *(v13 - 3);
      v15 = memcmp(v44, *(const void **)(v43 + 16), v14);
      if ( v15 == 0 )
        v15 = v42 - v38;
      if ( v15 < 0 )
      {
        if ( a1[3] != v43 )
        {
          v16 = sub_1904940(v43);
          v17 = *(uint32_t **)(v16 + 16);
          v18 = v42;
          v19 = *(v17 - 3);
          if ( v19 <= v42 )
            v18 = *(v17 - 3);
          v20 = memcmp(v17, v44, v18);
          v21 = v19 - v42;
          if ( v20 == 0 )
            v20 = v21;
          if ( v20 < 0 )
          {
            if ( *(uint32_t *)(v16 + 12) != 0 )
              sub_D8E760(&v46, (int)(uintptr_t)(a1), v43, v43, (int)(uintptr_t)(&v47));
            else
              sub_D8E760(&v46, (int)(uintptr_t)(a1), 0, v16, (int)(uintptr_t)(&v47));
            goto LABEL_33;
          }
          goto LABEL_59;
        }
        sub_D8E760(&v46, (int)(uintptr_t)(a1), v43, v43, (int)(uintptr_t)(&v47));
LABEL_57:
        v22 = v48;
        v43 = v46;
        goto LABEL_34;
      }
      v25 = memcmp(v13, v44, v14);
      if ( v25 == 0 )
        v25 = v38 - v42;
      if ( v25 >= 0 )
        goto LABEL_36;
      if ( a1[4] == v43 )
      {
LABEL_62:
        sub_D8E760(&v46, (int)(uintptr_t)(a1), 0, v43, (int)(uintptr_t)(&v47));
        goto LABEL_57;
      }
      v26 = sub_19048E0(v43);
      v27 = *(uint32_t **)(v26 + 16);
      v28 = v42;
      v29 = *(v27 - 3);
      if ( v29 <= v42 )
        v28 = *(v27 - 3);
      v30 = memcmp(v44, v27, v28);
      if ( v30 == 0 )
        v30 = v42 - v29;
      if ( v30 < 0 )
      {
        if ( *(uint32_t *)(v43 + 12) != 0 )
        {
          sub_D8E760(&v46, (int)(uintptr_t)(a1), v26, v26, (int)(uintptr_t)(&v47));
LABEL_33:
          v22 = v48;
          v43 = v46;
          goto LABEL_34;
        }
        goto LABEL_62;
      }
    }
LABEL_59:
    sub_D8E8A0((int)(uintptr_t)(&v45), (int)(uintptr_t)(a1), (void **)&v47);
    v22 = v48;
    v43 = v45;
LABEL_34:
    if ( v22 != nullptr )
      sub_5459C0(v22);
LABEL_36:
    v23 = v47 - 3;
    if ( v47 - 3 != (volatile int32_t *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add(v47 - 1, 0xFFFFFFFF) <= 0 )
      gll_operator_delete_arr((int)(uintptr_t)(v23));
  }
  return v43 + 20;
}

// ----------------------------------------------------------------------------
// Function: sub_D8FBA0  (binary VA: 0xd8fba0)
// Original: sub_D8FBA0
// ----------------------------------------------------------------------------
void sub_D8FBA0(volatile int32_t **a1)
{
  *a1 = (volatile int32_t *)((uint32_t)(uintptr_t)&off_20316A0);
  if ( a1[9] != nullptr )
    sub_5459C0(a1[9]);
  glf::Task::Destroy((glf::Task::Self *)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_D90420  (binary VA: 0xd90420)
// Original: sub_D90420
// ----------------------------------------------------------------------------
void sub_D90420(volatile int32_t **a1)
{
  *a1 = (volatile int32_t *)((uint32_t)(uintptr_t)&off_20316A0);
  if ( a1[9] != nullptr )
    sub_5459C0(a1[9]);
  glf::Task::Destroy((glf::Task::Self *)a1);
  glf::Task::opDelete((glf::Self *)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_D90470  (binary VA: 0xd90470)
// Original: sub_D90470
// ----------------------------------------------------------------------------
int sub_D90470(volatile int32_t ***a1, volatile int32_t **a2, volatile int32_t **a3)
{
  volatile int32_t **v3;
  volatile int32_t ***v4;
  volatile int32_t **v5;
  volatile int32_t **v6;
  volatile int32_t *v7;
  volatile int32_t **v8;
  int v9;
  int v10;
  volatile int32_t *v11;
  volatile int32_t *v12;
  volatile int32_t *v13;
  int result;
  volatile int32_t **v15;
  unsigned int v16;
  unsigned int v17;
  int v18;
  int v19;
  volatile int32_t **v20;
  volatile int32_t *v21;
  bool v22;
  volatile int32_t **v23;
  volatile int32_t **v24;
  volatile int32_t *v25;
  volatile int32_t **v26;
  volatile int32_t **v27;
  volatile int32_t **v28;
  volatile int32_t **v29;
  volatile int32_t *v30;
  volatile int32_t **v31;
  int v32;
  int v33;
  int v34;
  int v35;
  volatile int32_t **v36;
  int v37;
  size_t v38;
  int v39;
  volatile int32_t *v40;
  volatile int32_t ***v41;
  volatile int32_t ***v42;
  volatile int32_t ***v44;

  v3 = a2;
  v4 = a1;
  v5 = a1[1];
  if ( v5 != a1[2] )
  {
    v6 = nullptr;
    if ( v5 != nullptr )
    {
      v7 = *(v5 - 1);
      *v5 = v7;
      if ( v7 != nullptr )
        sub_8B1B00(v7 + 1);
      v6 = v4[1];
    }
    v8 = v6 + 1;
    v4[1] = v8;
    v40 = *a3;
    if ( *a3 != nullptr )
    {
      sub_8B1B00(*a3 + 1);
      v8 = v4[1];
    }
    v9 = v8 - 2 - a2;
    if ( v9 > 0 )
    {
      v38 = (size_t)(v8 - 3);
      v36 = v8 - 2;
      v10 = -1 * v9;
      do
      {
        v11 = *(volatile int32_t **)(v38 + v10 * 4 + 4 * v9);
        if ( v11 != nullptr )
          sub_8B1B00(v11 + 1);
        v12 = (&v36[v10])[v9];
        (&v36[v10])[v9] = v11;
        if ( v12 != nullptr )
          sub_5459C0(v12);
        --v9;
      }
      while ( v9 != 0 );
    }
    if ( v40 != nullptr )
      sub_8B1B00(v40 + 1);
    v13 = *a2;
    *a2 = v40;
    if ( v13 != nullptr )
      sub_5459C0(v13);
    result = (int)(uintptr_t)(v40);
    if ( v40 != nullptr )
      return sub_5459C0(v40);
    return result;
  }
  v15 = *a1;
  v16 = v5 - v15;
  if ( v16 == 0 )
  {
    v39 = 4;
    v18 = a2 - v15;
    goto LABEL_25;
  }
  v17 = 2 * v16;
  if ( v16 > 2 * v16 || v17 > 0x3FFFFFFF )
  {
    v39 = -4;
    v18 = a2 - v15;
LABEL_25:
    v33 = v18;
    v37 = sub_4EBDC0(v39);
    v18 = v33;
    v19 = v37 + 4;
    goto LABEL_26;
  }
  v39 = 8 * v16;
  v18 = a2 - v15;
  if ( v17 != 0 )
    goto LABEL_25;
  v19 = 4;
  v37 = 0;
LABEL_26:
  v20 = (volatile int32_t **)(v37 + 4 * v18);
  if ( v20 != nullptr )
  {
    v21 = *a3;
    v22 = *a3 == nullptr;
    *v20 = *a3;
    if ( !v22 )
    {
      v34 = v19;
      sub_8B1B00(v21 + 1);
      v19 = v34;
    }
  }
  v23 = *v4;
  if ( a2 != *v4 )
  {
    v44 = v4;
    v24 = (volatile int32_t **)v37;
    do
    {
      if ( v24 != nullptr )
      {
        v25 = *v23;
        v22 = *v23 == nullptr;
        *v24 = *v23;
        if ( !v22 )
          sub_8B1B00(v25 + 1);
      }
      ++v23;
      ++v24;
    }
    while ( a2 != v23 );
    v26 = v24;
    v4 = v44;
    v19 = (int)(uintptr_t)(v26 + 1);
  }
  v27 = v4[1];
  if ( a2 != v27 )
  {
    v41 = v4;
    v28 = v4[1];
    v29 = (volatile int32_t **)v19;
    do
    {
      if ( v29 != nullptr )
      {
        v30 = *v3;
        v22 = *v3 == nullptr;
        *v29 = *v3;
        if ( !v22 )
          sub_8B1B00(v30 + 1);
      }
      ++v3;
      ++v29;
    }
    while ( v28 != v3 );
    v4 = v41;
    v19 = (int)(uintptr_t)(v29);
    v27 = v41[1];
  }
  v31 = *v4;
  if ( *v4 != v27 )
  {
    v42 = v4;
    v32 = v19;
    do
    {
      if ( *v31 != nullptr )
        sub_5459C0(*v31);
      ++v31;
    }
    while ( v31 != v27 );
    v19 = v32;
    v4 = v42;
    v31 = *v42;
  }
  if ( v31 != nullptr )
  {
    v35 = v19;
    gll_operator_delete_arr((int)(uintptr_t)(v31));
    v19 = v35;
  }
  v4[1] = (volatile int32_t **)v19;
  *v4 = (volatile int32_t **)v37;
  v4[2] = (volatile int32_t **)(v37 + v39);
  return v37 + v39;
}

// ----------------------------------------------------------------------------
// Function: sub_D90DA0  (binary VA: 0xd90da0)
// Original: sub_D90DA0
// ----------------------------------------------------------------------------
void sub_D90DA0(glitch::video::Self **a1)
{
  const glitch::video::CMaterial::Self *v1;

  *a1 = (glitch::video::Self *)&off_2031670;
  if ( a1[1] != nullptr )
    glitch::video::intrusive_ptr_release(a1[1], v1);
  *a1 = (glitch::video::Self *)&off_204AB80;
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_D971D0  (binary VA: 0xd971d0)
// Original: sub_D971D0
// ----------------------------------------------------------------------------
void sub_D971D0(int a1)
{
  glf::Thread::sIsMain();
  glitch::video::IVideoDriver::forceCommitShader(
    *(glf::Thread::Self **)(*(uint32_t *)(*(uint32_t *)(a1 + 4) + 4) + 4),
    (glitch::video::CMaterial::Self **)(a1 + 4));
}

// ----------------------------------------------------------------------------
// Function: sub_DAD560  (binary VA: 0xdad560)
// Original: sub_DAD560
// ----------------------------------------------------------------------------
void sub_DAD560(int a1, int a2, int a3, int a4)
{
  int v4;
  int v5;
  int v6;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v7;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v8;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v9;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v10;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v11;
  uint8_t v12;
  char v13;
  int i;
  int v15;
  volatile int32_t *v16;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v17;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v18;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v19;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v20;
  int v21;
  int v22;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v23;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v24;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v25;
  int v26;
  int v27;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self **_g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v33;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v34;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v35;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v36;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v37;
  typedef uint8_t _g4_t_v38;
  typedef char _g4_t_v39;
  typedef int16_t _g4_t_v40;
  typedef int16_t _g4_t_v41;
  typedef int16_t _g4_t_v42;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v28)) > _g4_s0 ? (8u + sizeof(_g4_t_v28)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v29)) > _g4_s1 ? (8u + sizeof(_g4_t_v29)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v30)) > _g4_s2 ? (8u + sizeof(_g4_t_v30)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v33)) > _g4_s3 ? (32u + sizeof(_g4_t_v33)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v34)) > _g4_s4 ? (48u + sizeof(_g4_t_v34)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v35)) > _g4_s5 ? (56u + sizeof(_g4_t_v35)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v36)) > _g4_s6 ? (60u + sizeof(_g4_t_v36)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v37)) > _g4_s7 ? (64u + sizeof(_g4_t_v37)) : _g4_s7,
    _g4_s9 = (68u + sizeof(_g4_t_v38)) > _g4_s8 ? (68u + sizeof(_g4_t_v38)) : _g4_s8,
    _g4_s10 = (69u + sizeof(_g4_t_v39)) > _g4_s9 ? (69u + sizeof(_g4_t_v39)) : _g4_s9,
    _g4_s11 = (70u + sizeof(_g4_t_v40)) > _g4_s10 ? (70u + sizeof(_g4_t_v40)) : _g4_s10,
    _g4_s12 = (72u + sizeof(_g4_t_v41)) > _g4_s11 ? (72u + sizeof(_g4_t_v41)) : _g4_s11,
    _g4_s13 = (74u + sizeof(_g4_t_v42)) > _g4_s12 ? (74u + sizeof(_g4_t_v42)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 8u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 8u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 8u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 32u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 48u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 56u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 60u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 64u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 68u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 69u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 70u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 72u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 74u);

  v4 = a2;
  if ( a2 < (a3 - 1) / 2 )
  {
    while ( 1 )
    {
      v5 = v4 + 1;
      v26 = 2 * (v4 + 1);
      v6 = 3 * v4;
      v27 = a1 + 4 * (v26 + 4 * v5);
      if ( *(uint8_t *)(v27 + 4) < (int)*(uint8_t *)(a1 + 12 * (v26 - 1) + 4) )
        v27 = a1 + 12 * --v26;
      v7 = nullptr;
      v8 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self **)(a1 + 4 * v6);
      v9 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v27;
      v35 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v27;
      if ( v35 != nullptr )
      {
        __sync_add_and_fetch((volatile int32_t *)v9, 1u);
        v7 = v35;
      }
      v10 = *v8;
      *v8 = v7;
      v35 = v10;
      v28 = v8;
      boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v35);
      *((uint8_t *)v28 + 4) = *(uint8_t *)(v27 + 4);
      *((uint8_t *)v28 + 5) = *(uint8_t *)(v27 + 5);
      *((uint16_t *)v28 + 3) = *(uint16_t *)(v27 + 6);
      *((uint16_t *)v28 + 4) = *(uint16_t *)(v27 + 8);
      *((uint16_t *)v28 + 5) = *(uint16_t *)(v27 + 10);
      if ( v26 >= (a3 - 1) / 2 )
        break;
      v4 = v26;
    }
  }
  else
  {
    v26 = a2;
    v27 = a1 + 12 * a2;
  }
  if ( (a3 & 1) == 0 && v26 == (a3 - 2) / 2 )
  {
    v21 = 2 * v26 + 1;
    v22 = a1 + 12 * v21;
    v23 = nullptr;
    v24 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v22;
    v33 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v22;
    if ( v33 != nullptr )
    {
      __sync_add_and_fetch((volatile int32_t *)v24, 1u);
      v23 = v33;
    }
    v25 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v27;
    *(uint32_t *)v27 = (uint32_t)(uintptr_t)(v23);
    v33 = v25;
    v30 = v21;
    boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v33);
    *(uint8_t *)(v27 + 4) = *(uint8_t *)(v22 + 4);
    *(uint8_t *)(v27 + 5) = *(uint8_t *)(v22 + 5);
    *(uint16_t *)(v27 + 6) = *(uint16_t *)(v22 + 6);
    *(uint16_t *)(v27 + 8) = *(uint16_t *)(v22 + 8);
    *(uint16_t *)(v27 + 10) = *(uint16_t *)(v22 + 10);
    v26 = v30;
    v27 = a1 + 12 * v30;
  }
  v11 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)a4;
  v37 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)a4;
  if ( v37 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)v11, 1u);
  v12 = *(uint8_t *)(a4 + 4);
  v13 = *(uint8_t *)(a4 + 5);
  v38 = v12;
  v39 = v13;
  v40 = *(uint16_t *)(a4 + 6);
  v41 = *(uint16_t *)(a4 + 8);
  v42 = *(uint16_t *)(a4 + 10);
  if ( v26 > a2 && v12 > *(uint8_t *)(a1 + 12 * ((v26 - 1) / 2) + 4) )
  {
    for ( i = (v26 - 1) / 2; ; i = (v29 - 1) / 2 )
    {
      v27 = a1 + 12 * i;
      v15 = a1 + 12 * v26;
      v16 = *(volatile int32_t **)v27;
      v17 = nullptr;
      v36 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v27;
      if ( v36 != nullptr )
      {
        __sync_add_and_fetch(v16, 1u);
        v17 = v36;
      }
      v18 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v15;
      *(uint32_t *)v15 = (uint32_t)(uintptr_t)(v17);
      v36 = v18;
      v29 = i;
      boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v36);
      *(uint8_t *)(v15 + 4) = *(uint8_t *)(v27 + 4);
      *(uint8_t *)(v15 + 5) = *(uint8_t *)(v27 + 5);
      *(uint16_t *)(v15 + 6) = *(uint16_t *)(v27 + 6);
      *(uint16_t *)(v15 + 8) = *(uint16_t *)(v27 + 8);
      *(uint16_t *)(v15 + 10) = *(uint16_t *)(v27 + 10);
      if ( a2 >= v29 || v38 <= *(uint8_t *)(a1 + 12 * ((v29 - 1) / 2) + 4) )
        break;
      v26 = v29;
    }
  }
  v19 = nullptr;
  v34 = v37;
  if ( v37 != nullptr )
  {
    __sync_add_and_fetch((volatile int32_t *)v37, 1u);
    v19 = v34;
  }
  v20 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v27;
  *(uint32_t *)v27 = (uint32_t)(uintptr_t)(v19);
  v34 = v20;
  boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v34);
  *(uint8_t *)(v27 + 4) = v38;
  *(uint8_t *)(v27 + 5) = v39;
  *(uint16_t *)(v27 + 6) = v40;
  *(uint16_t *)(v27 + 8) = v41;
  *(uint16_t *)(v27 + 10) = v42;
  boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v37);
}

// ----------------------------------------------------------------------------
// Function: sub_DAD860  (binary VA: 0xdad860)
// Original: sub_DAD860
// ----------------------------------------------------------------------------
int sub_DAD860(int result, int a2)
{
  int v2;
  uint8_t v3;
  int v4;
  bool v5; // cc
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v6;
  char v7;
  int v8;
  int v9;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v10;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v11;
  bool v12;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v13;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v14;
  int v15;
  int v16;
  int v17;
  char v18;
  int v19;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v20;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v21;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v22;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v23;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef int _g4_t_v38;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v39;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v40;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v41;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v42;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v43;
  typedef int _g4_t_v44;
  typedef uint8_t _g4_t_v45;
  typedef char _g4_t_v46;
  typedef char _g4_t_v47;
  typedef char _g4_t_v48;
  typedef int16_t _g4_t_v49;
  typedef int16_t _g4_t_v50;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (0u + sizeof(_g4_t_v25)) > _g4_s0 ? (0u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v26)) > _g4_s1 ? (0u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v27)) > _g4_s2 ? (0u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v28)) > _g4_s3 ? (4u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_v29)) > _g4_s4 ? (4u + sizeof(_g4_t_v29)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v31)) > _g4_s5 ? (12u + sizeof(_g4_t_v31)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v32)) > _g4_s6 ? (16u + sizeof(_g4_t_v32)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v33)) > _g4_s7 ? (20u + sizeof(_g4_t_v33)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v34)) > _g4_s8 ? (24u + sizeof(_g4_t_v34)) : _g4_s8,
    _g4_s10 = (24u + sizeof(_g4_t_v35)) > _g4_s9 ? (24u + sizeof(_g4_t_v35)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_v36)) > _g4_s10 ? (28u + sizeof(_g4_t_v36)) : _g4_s10,
    _g4_s12 = (28u + sizeof(_g4_t_v37)) > _g4_s11 ? (28u + sizeof(_g4_t_v37)) : _g4_s11,
    _g4_s13 = (28u + sizeof(_g4_t_v38)) > _g4_s12 ? (28u + sizeof(_g4_t_v38)) : _g4_s12,
    _g4_s14 = (32u + sizeof(_g4_t_v39)) > _g4_s13 ? (32u + sizeof(_g4_t_v39)) : _g4_s13,
    _g4_s15 = (48u + sizeof(_g4_t_v40)) > _g4_s14 ? (48u + sizeof(_g4_t_v40)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v41)) > _g4_s15 ? (64u + sizeof(_g4_t_v41)) : _g4_s15,
    _g4_s17 = (80u + sizeof(_g4_t_v42)) > _g4_s16 ? (80u + sizeof(_g4_t_v42)) : _g4_s16,
    _g4_s18 = (96u + sizeof(_g4_t_v43)) > _g4_s17 ? (96u + sizeof(_g4_t_v43)) : _g4_s17,
    _g4_s19 = (100u + sizeof(_g4_t_v44)) > _g4_s18 ? (100u + sizeof(_g4_t_v44)) : _g4_s18,
    _g4_s20 = (104u + sizeof(_g4_t_v45)) > _g4_s19 ? (104u + sizeof(_g4_t_v45)) : _g4_s19,
    _g4_s21 = (105u + sizeof(_g4_t_v46)) > _g4_s20 ? (105u + sizeof(_g4_t_v46)) : _g4_s20,
    _g4_s22 = (106u + sizeof(_g4_t_v47)) > _g4_s21 ? (106u + sizeof(_g4_t_v47)) : _g4_s21,
    _g4_s23 = (107u + sizeof(_g4_t_v48)) > _g4_s22 ? (107u + sizeof(_g4_t_v48)) : _g4_s22,
    _g4_s24 = (108u + sizeof(_g4_t_v49)) > _g4_s23 ? (108u + sizeof(_g4_t_v49)) : _g4_s23,
    _g4_s25 = (110u + sizeof(_g4_t_v50)) > _g4_s24 ? (110u + sizeof(_g4_t_v50)) : _g4_s24
  };
  alignas(16) uint8_t _g4_sf[_g4_s25];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 0u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 0u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 0u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 4u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 4u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 12u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 16u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 20u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 24u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 24u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 28u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 28u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 28u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 32u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 48u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 64u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 80u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 96u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 100u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 104u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 105u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 106u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 107u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 108u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 110u);

  v32 = result;
  if ( result != a2 )
  {
    result += 16;
    if ( a2 != result )
    {
      v2 = v32;
      v33 = -result;
      do
      {
        v3 = *(uint8_t *)(result + 8);
        v4 = result;
        v36 = v3;
        v5 = *(uint8_t *)(v32 + 8) <= v3;
        v6 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)result;
        v43 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)result;
        if ( v5 )
        {
          if ( v6 != nullptr )
          {
            __sync_add_and_fetch((volatile int32_t *)v6, 1u);
            v3 = *(uint8_t *)(result + 8);
            v36 = v3;
          }
          v45 = v3;
          v18 = *(uint8_t *)(result + 9);
          v44 = *(uint32_t *)(result + 4);
          v46 = v18;
          v19 = result;
          v47 = *(uint8_t *)(result + 10);
          v48 = *(uint8_t *)(result + 11);
          v49 = *(uint16_t *)(result + 12);
          v50 = *(uint16_t *)(result + 14);
          if ( *(uint8_t *)(result - 8) > v36 )
          {
            v19 = v2;
            v38 = v2;
            v35 = result;
            while ( 1 )
            {
              v20 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v19;
              v21 = nullptr;
              v41 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v19;
              if ( v41 != nullptr )
              {
                __sync_add_and_fetch((volatile int32_t *)v20, 1u);
                v21 = v41;
              }
              v22 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v4;
              *(uint32_t *)v4 = (uint32_t)(uintptr_t)(v21);
              v41 = v22;
              boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v41);
              *(uint32_t *)(v4 + 4) = *(uint32_t *)(v19 + 4);
              *(uint8_t *)(v4 + 8) = *(uint8_t *)(v19 + 8);
              *(uint8_t *)(v4 + 9) = *(uint8_t *)(v19 + 9);
              *(uint8_t *)(v4 + 10) = *(uint8_t *)(v19 + 10);
              *(uint8_t *)(v4 + 11) = *(uint8_t *)(v19 + 11);
              *(uint16_t *)(v4 + 12) = *(uint16_t *)(v19 + 12);
              *(uint16_t *)(v4 + 14) = *(uint16_t *)(v19 + 14);
              if ( *(uint8_t *)(v19 - 16 + 8) <= v45 )
                break;
              v4 = v19;
              v19 -= 16;
            }
            v2 = v38;
            result = v35;
          }
          v23 = nullptr;
          v42 = v43;
          if ( v43 != nullptr )
          {
            __sync_add_and_fetch((volatile int32_t *)v43, 1u);
            v23 = v42;
          }
          v24 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v19;
          *(uint32_t *)v19 = (uint32_t)(uintptr_t)(v23);
          v42 = v24;
          v29 = result;
          v27 = v2;
          boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v42);
          *(uint32_t *)(v19 + 4) = v44;
          *(uint8_t *)(v19 + 8) = v45;
          *(uint8_t *)(v19 + 9) = v46;
          *(uint8_t *)(v19 + 10) = v47;
          *(uint8_t *)(v19 + 11) = v48;
          *(uint16_t *)(v19 + 12) = v49;
          *(uint16_t *)(v19 + 14) = v50;
          boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v43);
          v16 = v27;
          v15 = v29;
          v17 = v27 + 32;
        }
        else
        {
          if ( v6 != nullptr )
          {
            __sync_add_and_fetch((volatile int32_t *)v6, 1u);
            v3 = *(uint8_t *)(result + 8);
          }
          v45 = v3;
          v7 = *(uint8_t *)(result + 9);
          v44 = *(uint32_t *)(result + 4);
          v46 = v7;
          v47 = *(uint8_t *)(result + 10);
          v48 = *(uint8_t *)(result + 11);
          v49 = *(uint16_t *)(result + 12);
          v50 = *(uint16_t *)(result + 14);
          v37 = (result - v32) >> 4;
          v31 = v2 + 32;
          if ( v37 > 0 )
          {
            v34 = result;
            v8 = result;
            do
            {
              v34 -= 16;
              v9 = v33 + v34;
              v10 = nullptr;
              v39 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)(v33 + v34 + v2 + 16);
              if ( v39 != nullptr )
              {
                __sync_add_and_fetch((volatile int32_t *)v39, 1u);
                v10 = v39;
              }
              v11 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)(v9 + v8 + 16);
              *(uint32_t *)(v9 + v8 + 16) = (uint32_t)(uintptr_t)(v10);
              v39 = v11;
              v25 = v2;
              boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v39);
              v2 = v25;
              v12 = v37-- == 1;
              *(uint32_t *)(v9 + v8 + 20) = *(uint32_t *)(v9 + v25 + 20);
              *(uint8_t *)(v9 + v8 + 24) = *(uint8_t *)(v9 + v25 + 24);
              *(uint8_t *)(v9 + v8 + 25) = *(uint8_t *)(v9 + v25 + 25);
              *(uint8_t *)(v9 + v8 + 26) = *(uint8_t *)(v9 + v25 + 26);
              *(uint8_t *)(v9 + v8 + 27) = *(uint8_t *)(v9 + v25 + 27);
              *(uint16_t *)(v9 + v8 + 28) = *(uint16_t *)(v9 + v25 + 28);
              *(uint16_t *)(v9 + v8 + 30) = *(uint16_t *)(v9 + v25 + 30);
            }
            while ( !v12 );
            result = v8;
          }
          v13 = nullptr;
          v40 = v43;
          if ( v43 != nullptr )
          {
            __sync_add_and_fetch((volatile int32_t *)v43, 1u);
            v13 = v40;
          }
          v14 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v32;
          *(uint32_t *)v32 = (uint32_t)(uintptr_t)(v13);
          v40 = v14;
          v28 = result;
          v26 = v2;
          boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v40);
          *(uint32_t *)(v32 + 4) = v44;
          *(uint8_t *)(v32 + 8) = v45;
          *(uint8_t *)(v32 + 9) = v46;
          *(uint8_t *)(v32 + 10) = v47;
          *(uint8_t *)(v32 + 11) = v48;
          *(uint16_t *)(v32 + 12) = v49;
          *(uint16_t *)(v32 + 14) = v50;
          boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v43);
          v15 = v28;
          v16 = v26;
          v17 = v31;
        }
        v2 = v16 + 16;
        result = v15 + 16;
        v33 -= 16;
      }
      while ( a2 != v17 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_DADBC0  (binary VA: 0xdadbc0)
// Original: sub_DADBC0
// ----------------------------------------------------------------------------
void sub_DADBC0(int a1, int a2, int a3, int a4)
{
  int v4;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v5;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v6;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v7;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v8;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v9;
  uint8_t v10;
  int16_t v11;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v12;
  int v13;
  volatile int32_t *v14;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v15;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v16;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v17;
  int v18;
  int v19;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v20;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v21;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v22;
  int v23;
  int v24;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self **_g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v29;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v30;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v31;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v32;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v33;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v34;
  typedef int _g4_t_v35;
  typedef uint8_t _g4_t_v36;
  typedef char _g4_t_v37;
  typedef char _g4_t_v38;
  typedef char _g4_t_v39;
  typedef int16_t _g4_t_v40;
  typedef int16_t _g4_t_v41;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v25)) > _g4_s0 ? (8u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v26)) > _g4_s1 ? (8u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v29)) > _g4_s2 ? (28u + sizeof(_g4_t_v29)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v30)) > _g4_s3 ? (32u + sizeof(_g4_t_v30)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v31)) > _g4_s4 ? (48u + sizeof(_g4_t_v31)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v32)) > _g4_s5 ? (56u + sizeof(_g4_t_v32)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v33)) > _g4_s6 ? (60u + sizeof(_g4_t_v33)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v34)) > _g4_s7 ? (64u + sizeof(_g4_t_v34)) : _g4_s7,
    _g4_s9 = (68u + sizeof(_g4_t_v35)) > _g4_s8 ? (68u + sizeof(_g4_t_v35)) : _g4_s8,
    _g4_s10 = (72u + sizeof(_g4_t_v36)) > _g4_s9 ? (72u + sizeof(_g4_t_v36)) : _g4_s9,
    _g4_s11 = (73u + sizeof(_g4_t_v37)) > _g4_s10 ? (73u + sizeof(_g4_t_v37)) : _g4_s10,
    _g4_s12 = (74u + sizeof(_g4_t_v38)) > _g4_s11 ? (74u + sizeof(_g4_t_v38)) : _g4_s11,
    _g4_s13 = (75u + sizeof(_g4_t_v39)) > _g4_s12 ? (75u + sizeof(_g4_t_v39)) : _g4_s12,
    _g4_s14 = (76u + sizeof(_g4_t_v40)) > _g4_s13 ? (76u + sizeof(_g4_t_v40)) : _g4_s13,
    _g4_s15 = (78u + sizeof(_g4_t_v41)) > _g4_s14 ? (78u + sizeof(_g4_t_v41)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 8u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 8u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 28u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 32u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 48u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 56u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 60u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 64u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 68u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 72u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 73u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 74u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 75u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 76u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 78u);

  v4 = a2;
  if ( a2 < (a3 - 1) / 2 )
  {
    while ( 1 )
    {
      v23 = 2 * (v4 + 1);
      v24 = a1 + 32 * (v4 + 1);
      if ( *(uint8_t *)(v24 + 8) < (unsigned int)*(uint8_t *)(a1 + 16 * (v23 - 1) + 8) )
        v24 = a1 + 16 * --v23;
      v5 = nullptr;
      v6 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self **)(a1 + 16 * v4);
      v7 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v24;
      v32 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v24;
      if ( v32 != nullptr )
      {
        __sync_add_and_fetch((volatile int32_t *)v7, 1u);
        v5 = v32;
      }
      v8 = *v6;
      *v6 = v5;
      v32 = v8;
      v25 = v6;
      boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v32);
      v25[1] = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)(v24 + 4);
      *((uint8_t *)v25 + 8) = *(uint8_t *)(v24 + 8);
      *((uint8_t *)v25 + 9) = *(uint8_t *)(v24 + 9);
      *((uint8_t *)v25 + 10) = *(uint8_t *)(v24 + 10);
      *((uint8_t *)v25 + 11) = *(uint8_t *)(v24 + 11);
      *((uint16_t *)v25 + 6) = *(uint16_t *)(v24 + 12);
      *((uint16_t *)v25 + 7) = *(uint16_t *)(v24 + 14);
      if ( v23 >= (a3 - 1) / 2 )
        break;
      v4 = v23;
    }
  }
  else
  {
    v23 = a2;
    v24 = a1 + 16 * a2;
  }
  if ( (a3 & 1) == 0 && v23 == (a3 - 2) / 2 )
  {
    v18 = 2 * v23 + 1;
    v19 = a1 + 16 * v18;
    v20 = nullptr;
    v21 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v19;
    v30 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v19;
    if ( v30 != nullptr )
    {
      __sync_add_and_fetch((volatile int32_t *)v21, 1u);
      v20 = v30;
    }
    v22 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v24;
    *(uint32_t *)v24 = (uint32_t)(uintptr_t)(v20);
    v30 = v22;
    v26 = v18;
    boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v30);
    *(uint32_t *)(v24 + 4) = *(uint32_t *)(v19 + 4);
    *(uint8_t *)(v24 + 8) = *(uint8_t *)(v19 + 8);
    *(uint8_t *)(v24 + 9) = *(uint8_t *)(v19 + 9);
    *(uint8_t *)(v24 + 10) = *(uint8_t *)(v19 + 10);
    *(uint8_t *)(v24 + 11) = *(uint8_t *)(v19 + 11);
    *(uint16_t *)(v24 + 12) = *(uint16_t *)(v19 + 12);
    *(uint16_t *)(v24 + 14) = *(uint16_t *)(v19 + 14);
    v23 = v26;
    v24 = a1 + 16 * v26;
  }
  v9 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)a4;
  v34 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)a4;
  if ( v34 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)v9, 1u);
  v35 = *(uint32_t *)(a4 + 4);
  v37 = *(uint8_t *)(a4 + 9);
  v38 = *(uint8_t *)(a4 + 10);
  v39 = *(uint8_t *)(a4 + 11);
  v10 = *(uint8_t *)(a4 + 8);
  v40 = *(uint16_t *)(a4 + 12);
  v11 = *(uint16_t *)(a4 + 14);
  v36 = v10;
  v41 = v11;
  if ( v23 > a2 )
  {
    v29 = (v23 - 1) / 2;
    if ( v10 > *(uint8_t *)(a1 + 16 * v29 + 8) )
    {
      while ( 1 )
      {
        v12 = nullptr;
        v24 = a1 + 16 * v29;
        v13 = a1 + 16 * v23;
        v14 = *(volatile int32_t **)v24;
        v33 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v24;
        if ( v33 != nullptr )
        {
          __sync_add_and_fetch(v14, 1u);
          v12 = v33;
        }
        v15 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v13;
        *(uint32_t *)v13 = (uint32_t)(uintptr_t)(v12);
        v33 = v15;
        boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v33);
        *(uint32_t *)(v13 + 4) = *(uint32_t *)(v24 + 4);
        *(uint8_t *)(v13 + 8) = *(uint8_t *)(v24 + 8);
        *(uint8_t *)(v13 + 9) = *(uint8_t *)(v24 + 9);
        *(uint8_t *)(v13 + 10) = *(uint8_t *)(v24 + 10);
        *(uint8_t *)(v13 + 11) = *(uint8_t *)(v24 + 11);
        *(uint16_t *)(v13 + 12) = *(uint16_t *)(v24 + 12);
        *(uint16_t *)(v13 + 14) = *(uint16_t *)(v24 + 14);
        if ( a2 >= v29 || v36 <= *(uint8_t *)(a1 + 16 * ((v29 - 1) / 2) + 8) )
          break;
        v23 = v29;
        v29 = (v29 - 1) / 2;
      }
    }
  }
  v16 = nullptr;
  v31 = v34;
  if ( v34 != nullptr )
  {
    __sync_add_and_fetch((volatile int32_t *)v34, 1u);
    v16 = v31;
  }
  v17 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v24;
  *(uint32_t *)v24 = (uint32_t)(uintptr_t)(v16);
  v31 = v17;
  boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v31);
  *(uint32_t *)(v24 + 4) = v35;
  *(uint8_t *)(v24 + 8) = v36;
  *(uint8_t *)(v24 + 9) = v37;
  *(uint8_t *)(v24 + 10) = v38;
  *(uint8_t *)(v24 + 11) = v39;
  *(uint16_t *)(v24 + 12) = v40;
  *(uint16_t *)(v24 + 14) = v41;
  boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v34);
}

// ----------------------------------------------------------------------------
// Function: sub_DADF00  (binary VA: 0xdadf00)
// Original: sub_DADF00
// ----------------------------------------------------------------------------
void sub_DADF00(int a1, unsigned int a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_dadf00)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_DAEE50  (binary VA: 0xdaee50)
// Original: sub_DAEE50
// ----------------------------------------------------------------------------
void sub_DAEE50(glf::Task::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20316B8);
  sub_5ED480((int *)a1 + 9);
  glf::Task::Destroy(a1);
}



// ============================================================================
// Address:   0xdaeea0 (size: 70 bytes)
// Symbol:    sub_DAEEA0
// Demangled: sub_DAEEA0
// ============================================================================
int (**sub_DAEEA0(uint32_t *a1))(int)
{
  *a1 = (uint32_t)(uintptr_t)(&off_2031688);
  sub_5ED480(a1 + 1);
  *a1 = (uint32_t)(uintptr_t)(&off_204AB80);
  return (int (**)(int))(uintptr_t)(&off_204AB80);
}
// ----------------------------------------------------------------------------
// Function: sub_DB1B40  (binary VA: 0xdb1b40)
// Original: sub_DB1B40
// ----------------------------------------------------------------------------
void sub_DB1B40(int *a1)
{
  *a1 = (int)(uintptr_t)(&off_2031688);
  sub_5ED480(a1 + 1);
  *a1 = (int)(uintptr_t)(&off_204AB80);
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_DB1B90  (binary VA: 0xdb1b90)
// Original: sub_DB1B90
// ----------------------------------------------------------------------------
void sub_DB1B90(glf::Task::Self *a1)
{
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20316B8);
  sub_5ED480((int *)a1 + 9);
  glf::Task::Destroy(a1);
  glf::Task::opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_DB4D50  (binary VA: 0xdb4d50)
// Original: sub_DB4D50
// ----------------------------------------------------------------------------
void sub_DB4D50(int a1)
{
  glf::Thread::sIsMain();
  glitch::video::IVideoDriver::forceCommitTexture(
    *(glitch::video::IVideoDriver::Self **)(*(uint32_t *)(*(uint32_t *)(a1 + 4) + 16) + 24),
    (const boost::intrusive_ptr<glitch::video::ITexture::Self> *)(a1 + 4));
}

// ----------------------------------------------------------------------------
// Function: sub_DB9F50  (binary VA: 0xdb9f50)
// Original: sub_DB9F50
// ----------------------------------------------------------------------------
uint32_t * sub_DB9F50(uint32_t *result, uint32_t *a2)
{
  *result = *a2;
  result[1] = a2[1];
  result[2] = a2[2];
  result[3] = a2[3];
  result[4] = a2[4];
  result[5] = a2[5];
  result[6] = a2[6];
  result[7] = a2[7];
  result[8] = a2[8];
  result[9] = a2[9];
  result[10] = a2[10];
  result[11] = a2[11];
  result[12] = a2[12];
  result[13] = a2[13];
  result[14] = a2[14];
  result[15] = a2[15];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_DBB5C0  (binary VA: 0xdbb5c0)
// Original: sub_DBB5C0
// ----------------------------------------------------------------------------
glitch::video::CGLSLShaderCode::Self * sub_DBB5C0(int a1)
{
  int v1;
  volatile int32_t **v2;
  glitch::video::CGLSLShaderCode::Self *v3;
  volatile int32_t *v4;
  glitch::video::CGLSLShaderCode::Self *result;
  glitch::video::CGLSLShaderCode::Self *v6[7];

  v1 = a1;
  v6[6] = (glitch::video::CGLSLShaderCode::Self *)&a1;
  glitch::video::CGLSLShaderManager::createShaderCode(
    v6,
    *(glitch::video::ICodeShaderManager::Self **)(a1 + 4),
    *(char **)(a1 + 8),
    *(uint32_t *)(a1 + 16),
    *(char **)(a1 + 12),
    *(uint32_t *)(a1 + 20));
  v2 = *(volatile int32_t ***)(v1 + 24);
  v3 = v6[0];
  if ( v6[0] != nullptr )
    sub_8B1B00((volatile int32_t *)v6[0] + 1);
  v4 = *v2;
  *v2 = (volatile int32_t *)v3;
  if ( v4 != nullptr )
    sub_5459C0(v4);
  result = v6[0];
  if ( v6[0] != nullptr )
    return (glitch::video::CGLSLShaderCode::Self *)sub_5459C0((volatile int32_t *)v6[0]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_DBDE90  (binary VA: 0xdbde90)
// Original: sub_DBDE90
// ----------------------------------------------------------------------------
int sub_DBDE90(glitch::video::CTextureManager::Self **a1, int a2, glitch::video::ITexture::Self *a3, uint16_t a4)
{
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *v5;
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *v6;
  glf::App::Self *Instance;
  glf::App::Self *v10;

  v5 = (glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture *)glitch::video::CTextureManager::applyUsagePolicy(a1[114], a3);
  v6 = *((glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>, glitch::video::detail::CProgrammableGLFunctionPointerSet>::CTexture **)v5
       + 2);
  if ( v6 == nullptr )
    v6 = v5;
  v10 = *(glf::App::Self **)(a2 + 4);
  glitch::video::CCommonGLDriver<glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>,glitch::video::detail::CProgrammableGLFunctionPointerSet>::setTexture(
    (glf::Thread::Self *)a1,
    a4,
    v6,
    *(uint32_t *)(*((uint32_t *)v6 + 4) + 36) & 7);
  glUniform1i(v10, a4);
  Instance = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(Instance);
  return a4 + 1;
}

// ----------------------------------------------------------------------------
// Function: sub_DBDF40  (binary VA: 0xdbdf40)
// Original: sub_DBDF40
// ----------------------------------------------------------------------------
int sub_DBDF40(glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self> *a1, glitch::video::CTextureManager::Self **a2, glitch::video::CGLSLShader::Self *a3, int a4, uint16_t *a5, uint16_t *a6, int a7, int a8)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_dbdf40)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)a7, (uint32_t)a8);
}

// ----------------------------------------------------------------------------
// Function: sub_DBF1D0  (binary VA: 0xdbf1d0)
// Original: sub_DBF1D0
// ----------------------------------------------------------------------------
int sub_DBF1D0(int a1, int a2, int a3)
{
  const char *i;
  int v4;
  int v5;
  const char *v6;
  char *String;
  int v8;
  GLint v9;
  glf::App::Self *v10;
  glf::App::Self *v11;
  int v12;
  int v13;
  bool v14; // cc
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  unsigned int v24;
  int v25;
  int v26;
  char v27;
  char v28; // di
  bool v29;
  char v30;
  char v31;
  int v32;
  int v33;
  unsigned int v34;
  unsigned int v35;
  int v36;
  int v37;
  int v38;
  int16_t v39;
  int v40;
  int16_t v41;
  int16_t v42;
  int v43;
  char v44; // di
  int v45;
  int16_t v46;
  char v47;
  int v48;
  int16_t v49;
  int v50;
  int v51;
  int v52;
  int16_t v53;
  int v54;
  int16_t v55;
  int16_t v56;
  int v57;
  int v58;
  int v59;
  int16_t v60;
  int v61;
  int16_t v62;
  int16_t v63;
  int v64;
  int v65;
  int v66;
  int v67;
  int16_t v68;
  int v69;
  int16_t v70;
  int v71;
  int v72;
  int16_t v73;
  int v74;
  int v75;
  int v76;
  int v77;
  int v78;
  int v79;
  int v80;
  int16_t v81;
  uint64_t v82; // xmm0_8
  uint64_t v83; // xmm3_8
  uint64_t v84; // xmm1_8
  g4_int128_t v85;
  int16_t v86;
  int v87;
  int v88;
  int v89;
  int v90;
  int v91;
  int v92;
  const char *v93;
  unsigned int v94;
  char *v95;
  int v96;
  int v97;
  glf::App::Self *Instance;
  glf::App::Self *v100;
  char v101;
  int v102;
  int16_t v103; // si
  unsigned int v104;
  char *v105;
  unsigned int v106;
  uint8_t *v107;
  size_t v108;
  unsigned int v109;
  uint8_t *v110;
  int *v111;
  unsigned int v112;
  int v113;
  unsigned int v114;
  int v115;
  int *v116;
  unsigned int v117;
  const GLubyte *v118;
  unsigned int v119;
  char *v120;
  int v121;
  const GLubyte *v122;
  const char *v123;
  unsigned int v124;
  char *v125;
  int v126;
  int16_t MaxLightCount;
  char v128;
  glf::App::Self *v129;
  glf::App::Self *v130;
  int16_t v131;
  int16_t v132;
  GLint v133;
  char *v134;
  char *v135;
  char *v136;
  typedef int16_t _g4_t_v137;
  typedef int _g4_t_v138;
  typedef int _g4_t_v139;
  typedef char _g4_t_n;
  typedef size_t _g4_t_na;
  typedef size_t _g4_t_nb;
  typedef size_t _g4_t_nc;
  typedef size_t _g4_t_nd;
  typedef int _g4_t_v145;
  typedef int _g4_t_v146;
  typedef int _g4_t_v147;
  typedef int _g4_t_v149;
  typedef int _g4_t_v150;
  typedef int _g4_t_v151;
  typedef int _g4_t_v152;
  typedef int _g4_t_v153;
  typedef int _g4_t_v154;
  typedef int _g4_t_v155;
  typedef int _g4_t_v156;
  typedef int16_t _g4_t_v157;
  typedef int _g4_t_v158;
  typedef int _g4_t_v159;
  typedef unsigned int _g4_t_v160;
  typedef int _g4_t_v161;
  typedef int16_t _g4_t_v162;
  typedef int _g4_t_v163;
  typedef int _g4_t_v164;
  typedef char _g4_t_s2;
  typedef unsigned int _g4_t_s2a;
  typedef uint8_t *_g4_t_s2b;
  typedef const char *_g4_t_s2c;
  typedef GLint _g4_t_params[4];
  typedef volatile int32_t *_g4_t_v171[4];
  typedef int _g4_t_v172;
  typedef unsigned int _g4_t_v173[3];
  typedef GLint _g4_t_v174;
  typedef uint16_t _g4_t_v175[2];
  typedef char _g4_t_v176;
  typedef char _g4_t_v177;
  typedef char _g4_t_v178;
  typedef char _g4_t_v179;
  typedef unsigned int _g4_t_v180;
  typedef GLint _g4_t_v181;
  typedef GLint _g4_t_v182;
  typedef int *_g4_t_v183;
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (0u + sizeof(_g4_t_v137)) > _g4_s0 ? (0u + sizeof(_g4_t_v137)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v138)) > _g4_s1 ? (28u + sizeof(_g4_t_v138)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v139)) > _g4_s2 ? (28u + sizeof(_g4_t_v139)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_n)) > _g4_s3 ? (32u + sizeof(_g4_t_n)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_na)) > _g4_s4 ? (32u + sizeof(_g4_t_na)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_nb)) > _g4_s5 ? (32u + sizeof(_g4_t_nb)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_nc)) > _g4_s6 ? (32u + sizeof(_g4_t_nc)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_nd)) > _g4_s7 ? (32u + sizeof(_g4_t_nd)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v145)) > _g4_s8 ? (36u + sizeof(_g4_t_v145)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v146)) > _g4_s9 ? (40u + sizeof(_g4_t_v146)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v147)) > _g4_s10 ? (44u + sizeof(_g4_t_v147)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v149)) > _g4_s11 ? (52u + sizeof(_g4_t_v149)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v150)) > _g4_s12 ? (52u + sizeof(_g4_t_v150)) : _g4_s12,
    _g4_s14 = (52u + sizeof(_g4_t_v151)) > _g4_s13 ? (52u + sizeof(_g4_t_v151)) : _g4_s13,
    _g4_s15 = (56u + sizeof(_g4_t_v152)) > _g4_s14 ? (56u + sizeof(_g4_t_v152)) : _g4_s14,
    _g4_s16 = (56u + sizeof(_g4_t_v153)) > _g4_s15 ? (56u + sizeof(_g4_t_v153)) : _g4_s15,
    _g4_s17 = (60u + sizeof(_g4_t_v154)) > _g4_s16 ? (60u + sizeof(_g4_t_v154)) : _g4_s16,
    _g4_s18 = (60u + sizeof(_g4_t_v155)) > _g4_s17 ? (60u + sizeof(_g4_t_v155)) : _g4_s17,
    _g4_s19 = (60u + sizeof(_g4_t_v156)) > _g4_s18 ? (60u + sizeof(_g4_t_v156)) : _g4_s18,
    _g4_s20 = (60u + sizeof(_g4_t_v157)) > _g4_s19 ? (60u + sizeof(_g4_t_v157)) : _g4_s19,
    _g4_s21 = (60u + sizeof(_g4_t_v158)) > _g4_s20 ? (60u + sizeof(_g4_t_v158)) : _g4_s20,
    _g4_s22 = (64u + sizeof(_g4_t_v159)) > _g4_s21 ? (64u + sizeof(_g4_t_v159)) : _g4_s21,
    _g4_s23 = (64u + sizeof(_g4_t_v160)) > _g4_s22 ? (64u + sizeof(_g4_t_v160)) : _g4_s22,
    _g4_s24 = (68u + sizeof(_g4_t_v161)) > _g4_s23 ? (68u + sizeof(_g4_t_v161)) : _g4_s23,
    _g4_s25 = (68u + sizeof(_g4_t_v162)) > _g4_s24 ? (68u + sizeof(_g4_t_v162)) : _g4_s24,
    _g4_s26 = (68u + sizeof(_g4_t_v163)) > _g4_s25 ? (68u + sizeof(_g4_t_v163)) : _g4_s25,
    _g4_s27 = (68u + sizeof(_g4_t_v164)) > _g4_s26 ? (68u + sizeof(_g4_t_v164)) : _g4_s26,
    _g4_s28 = (72u + sizeof(_g4_t_s2)) > _g4_s27 ? (72u + sizeof(_g4_t_s2)) : _g4_s27,
    _g4_s29 = (72u + sizeof(_g4_t_s2a)) > _g4_s28 ? (72u + sizeof(_g4_t_s2a)) : _g4_s28,
    _g4_s30 = (72u + sizeof(_g4_t_s2b)) > _g4_s29 ? (72u + sizeof(_g4_t_s2b)) : _g4_s29,
    _g4_s31 = (72u + sizeof(_g4_t_s2c)) > _g4_s30 ? (72u + sizeof(_g4_t_s2c)) : _g4_s30,
    _g4_s32 = (80u + sizeof(_g4_t_params)) > _g4_s31 ? (80u + sizeof(_g4_t_params)) : _g4_s31,
    _g4_s33 = (96u + sizeof(_g4_t_v171)) > _g4_s32 ? (96u + sizeof(_g4_t_v171)) : _g4_s32,
    _g4_s34 = (112u + sizeof(_g4_t_v172)) > _g4_s33 ? (112u + sizeof(_g4_t_v172)) : _g4_s33,
    _g4_s35 = (128u + sizeof(_g4_t_v173)) > _g4_s34 ? (128u + sizeof(_g4_t_v173)) : _g4_s34,
    _g4_s36 = (140u + sizeof(_g4_t_v174)) > _g4_s35 ? (140u + sizeof(_g4_t_v174)) : _g4_s35,
    _g4_s37 = (144u + sizeof(_g4_t_v175)) > _g4_s36 ? (144u + sizeof(_g4_t_v175)) : _g4_s36,
    _g4_s38 = (148u + sizeof(_g4_t_v176)) > _g4_s37 ? (148u + sizeof(_g4_t_v176)) : _g4_s37,
    _g4_s39 = (149u + sizeof(_g4_t_v177)) > _g4_s38 ? (149u + sizeof(_g4_t_v177)) : _g4_s38,
    _g4_s40 = (150u + sizeof(_g4_t_v178)) > _g4_s39 ? (150u + sizeof(_g4_t_v178)) : _g4_s39,
    _g4_s41 = (151u + sizeof(_g4_t_v179)) > _g4_s40 ? (151u + sizeof(_g4_t_v179)) : _g4_s40,
    _g4_s42 = (152u + sizeof(_g4_t_v180)) > _g4_s41 ? (152u + sizeof(_g4_t_v180)) : _g4_s41,
    _g4_s43 = (156u + sizeof(_g4_t_v181)) > _g4_s42 ? (156u + sizeof(_g4_t_v181)) : _g4_s42,
    _g4_s44 = (160u + sizeof(_g4_t_v182)) > _g4_s43 ? (160u + sizeof(_g4_t_v182)) : _g4_s43,
    _g4_s45 = (184u + sizeof(_g4_t_v183)) > _g4_s44 ? (184u + sizeof(_g4_t_v183)) : _g4_s44
  };
  alignas(16) uint8_t _g4_sf[_g4_s45];
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 0u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 28u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 28u);
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 32u);
  _g4_t_na &na = *reinterpret_cast<_g4_t_na *>(_g4_sf + 32u);
  _g4_t_nb &nb = *reinterpret_cast<_g4_t_nb *>(_g4_sf + 32u);
  _g4_t_nc &nc = *reinterpret_cast<_g4_t_nc *>(_g4_sf + 32u);
  _g4_t_nd &nd = *reinterpret_cast<_g4_t_nd *>(_g4_sf + 32u);
  _g4_t_v145 &v145 = *reinterpret_cast<_g4_t_v145 *>(_g4_sf + 36u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 40u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 44u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 52u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 52u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 52u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 56u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 56u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 60u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 60u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 60u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 60u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 60u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 64u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 64u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 68u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 68u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 68u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 68u);
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 72u);
  _g4_t_s2a &s2a = *reinterpret_cast<_g4_t_s2a *>(_g4_sf + 72u);
  _g4_t_s2b &s2b = *reinterpret_cast<_g4_t_s2b *>(_g4_sf + 72u);
  _g4_t_s2c &s2c = *reinterpret_cast<_g4_t_s2c *>(_g4_sf + 72u);
  _g4_t_params &params = *reinterpret_cast<_g4_t_params *>(_g4_sf + 80u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 96u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 112u);
  _g4_t_v173 &v173 = *reinterpret_cast<_g4_t_v173 *>(_g4_sf + 128u);
  _g4_t_v174 &v174 = *reinterpret_cast<_g4_t_v174 *>(_g4_sf + 140u);
  _g4_t_v175 &v175 = *reinterpret_cast<_g4_t_v175 *>(_g4_sf + 144u);
  _g4_t_v176 &v176 = *reinterpret_cast<_g4_t_v176 *>(_g4_sf + 148u);
  _g4_t_v177 &v177 = *reinterpret_cast<_g4_t_v177 *>(_g4_sf + 149u);
  _g4_t_v178 &v178 = *reinterpret_cast<_g4_t_v178 *>(_g4_sf + 150u);
  _g4_t_v179 &v179 = *reinterpret_cast<_g4_t_v179 *>(_g4_sf + 151u);
  _g4_t_v180 &v180 = *reinterpret_cast<_g4_t_v180 *>(_g4_sf + 152u);
  _g4_t_v181 &v181 = *reinterpret_cast<_g4_t_v181 *>(_g4_sf + 156u);
  _g4_t_v182 &v182 = *reinterpret_cast<_g4_t_v182 *>(_g4_sf + 160u);
  _g4_t_v183 &v183 = *reinterpret_cast<_g4_t_v183 *>(_g4_sf + 184u);

  v183 = &a3;
  glitch::video::IVideoDriver::SConfig::Construct((glitch::video::IVideoDriver::SConfig *)v175);
  for ( i = (const char *)glGetString(0x1F02u); ; ++i )
  {
    v4 = *i;
    if ( v4 != -1 && (*(uint8_t *)(ctype_ + (uint8_t)v4 + 1) & 4) != 0 )
      break;
  }
  v172 = 0;
  v174 = 0;
  if ( sscanf(i, "%u.%u", &v172, &v174) <= 0 )
  {
    v5 = v172;
  }
  else
  {
    v5 = 100 * v172;
    v172 *= 100;
  }
  *(uint32_t *)(a1 + 1492) = v174 + v5;
  if ( (uint8_t)glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::doVersionCheck((glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *)a1) == 0 )
    return 0;
  v6 = "    OpenGL|ES driver version is 1.1 or better.";
  if ( *(uint32_t *)(a1 + 1492) < 0x65u )
    v6 = "    Warning: OpenGL|ES driver version is not 1.1 or better.";
  glitch::os::Printer::logf(1, (int)(uintptr_t)(v6));
  String = (char *)glGetString(0x1F03u);
  glitch::video::CCommonGLDriverBase::initExtensions((glitch::video::CCommonGLDriverBase::Self *)a1, String);
  v8 = a1;
  if ( (*(uint8_t *)(a1 + 2830) & 0x20) != 0 )
  {
    glGetFloatv(0x84FFu, (GLfloat *)(a1 + 1496));
    Instance = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(Instance);
    v8 = a1;
  }
  glitch::video::detail::CCommonGLFunctionPointerSet_516154_6404d8::init(
    (glitch::video::detail::CCommonGLFunctionPointerSet<516154> *)(v8 + 2876),
    (const glitch::video::CCommonGLDriverBase::Self *)v8);
  params[0] = 0;
  glGetIntegerv(0x8872u, params);
  v9 = params[0];
  if ( params[0] >= 8u )
    v9 = 8;
  v180 = v9;
  v10 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v10);
  params[0] = 0;
  glGetIntegerv(0xD33u, params);
  v181 = params[0];
  v182 = params[0];
  v11 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v11);
  s2 = G4_VCALL<int>(a1, 64);
  params[0] = 0;
  *(uint32_t *)(a1 + 252) |= 2u;
  glGetIntegerv(0xD57u, params);
  v12 = *(uint32_t *)(a1 + 252);
  v13 = v12 | 1;
  v14 = v180 <= 1;
  *(uint32_t *)(a1 + 252) = v12 | 1;
  v176 = params[0];
  if ( !v14 )
  {
    v13 = v12 | 5;
    *(uint32_t *)(a1 + 252) = v12 | 5;
  }
  if ( *(char *)(a1 + 2816) >= 0 )
  {
    v15 = *(uint32_t *)(a1 + 2856);
    if ( (v15 & 0x20000) == 0 )
      goto LABEL_19;
  }
  else
  {
    v15 = *(uint32_t *)(a1 + 2856);
  }
  v13 |= 0x20u;
LABEL_19:
  v16 = v13 | 0x40;
  *(uint32_t *)(a1 + 252) = v16;
  v17 = *(uint32_t *)(a1 + 2800);
  if ( (v17 & 0x40000000) != 0 || *(char *)(a1 + 2834) < 0 )
    LOBYTE(v16) = v16 | 0x80;
  BYTE1(v16) |= 0x18u;
  *(uint32_t *)(a1 + 252) = v16;
  if ( (v15 & 0x400000) != 0 || (*(uint8_t *)(a1 + 2868) & 0x10) != 0 )
  {
    v16 |= 0x82000u;
    *(uint32_t *)(a1 + 252) = v16;
  }
  if ( (*(uint8_t *)(a1 + 2830) & 0x20) != 0 )
    v16 |= 0x40000u;
  v18 = v16 | 0x100000;
  *(uint32_t *)(a1 + 252) = v18;
  if ( (v15 & 0x8000000) != 0 || (v17 & 0x4000) != 0 )
  {
    v18 |= 0x200000u;
    *(uint32_t *)(a1 + 252) = v18;
  }
  if ( (s2 & 0xF5) != 0 && (v19 = a1, *(uint32_t *)(a1 + 1492) > 0x12Bu) || (v19 = a1, (*(uint8_t *)(a1 + 2844) & 2) != 0) )
  {
    v18 |= 0x400000u;
    *(uint32_t *)(v19 + 252) = v18;
  }
  if ( (s2 & 0xF5) != 0 && *(uint32_t *)(a1 + 1492) > 0x12Bu || (v15 & 0x300000) != 0 || (*(uint8_t *)(a1 + 2804) & 2) != 0 )
    v18 |= 0x800000u;
  v20 = v18 | 0x14000000;
  v21 = *(uint32_t *)(a1 + 2864);
  *(uint32_t *)(a1 + 252) = v20;
  if ( v21 < 0 )
  {
    v22 = a1;
    v23 = *(uint32_t *)(a1 + 256) | 0x3C0;
  }
  else
  {
    v22 = a1;
    if ( (v15 & 0x1000) != 0 )
      v23 = *(uint32_t *)(a1 + 256) | 0x40;
    else
      v23 = *(uint32_t *)(a1 + 256);
  }
  v24 = v20 | 0xC0000000;
  *(uint32_t *)(v22 + 256) = v23 | 0x32;
  v25 = *(uint32_t *)(v22 + 2860);
  *(uint32_t *)(v22 + 252) = v24;
  if ( (v25 & 0x40000) != 0 )
  {
    glGetIntegerv(0x8ED3u, &v174);
    v133 = v174;
    glGetIntegerv(0x8ED4u, &v174);
    if ( v133 * v174 > 0 )
      *(uint32_t *)(a1 + 256) |= 0x400u;
    else
      *(uint32_t *)(a1 + 256) &= ~0x400u;
    v22 = a1;
    v25 = *(uint32_t *)(a1 + 2860);
    v24 = *(uint32_t *)(a1 + 252);
  }
  *(uint32_t *)(v22 + 256) |= 0x800u;
  *(uint32_t *)(v22 + 252) = v24 | 0x1000000;
  if ( (v25 & 0x20800000) != 0
    || ((v26 = *(uint32_t *)(v22 + 2864)) & 0x20000) != 0
    || (v25 & 0x100000) != 0
    || (*(uint8_t *)(v22 + 2843) & 1) != 0
    || (s2 & 0xA) == 0 && *(uint32_t *)(v22 + 1492) > 0x12Bu )
  {
    glGetIntegerv(0x8D57u, &v174);
    v27 = v174;
    if ( v174 > 1 )
      *(uint32_t *)(a1 + 256) |= 0x1000u;
    else
      *(uint32_t *)(a1 + 256) &= ~0x1000u;
    v178 = v27;
    v26 = *(uint32_t *)(a1 + 2864);
    if ( (v26 & 0x20000) == 0 && (*(uint8_t *)(a1 + 2862) & 0x10) == 0 )
      *(uint32_t *)(a1 + 1500) = 1;
  }
  if ( (*(uint8_t *)(a1 + 2857) & 4) != 0 )
    *(uint32_t *)(a1 + 256) |= 0x4000u;
  v28 = 0;
  if ( (v26 & 0x2000) != 0 )
  {
    v28 = 1;
    *(uint32_t *)(a1 + 256) |= 0x40000u;
  }
  v29 = v28;
  if ( (*(uint8_t *)(a1 + 2802) & 0x20) != 0 )
  {
    v28 = 1;
    v29 = (*(uint8_t *)(a1 + 2808) & 0x10) != 0;
    *(uint32_t *)(a1 + 256) |= 0x10000u;
  }
  n = v29;
  v30 = G4_VCALL<int>(a1, 64);
  v31 = n;
  if ( (v30 & 0xA) != 0 || *(uint32_t *)(a1 + 1492) <= 0x149u )
  {
    v32 = *(uint32_t *)(a1 + 256);
    if ( v28 == 0 )
    {
      BYTE1(v32) &= ~0x80u;
      *(uint32_t *)(a1 + 256) = v32;
      if ( n == 0 )
        goto LABEL_56;
      goto LABEL_178;
    }
    v33 = a1;
  }
  else
  {
    v31 = 1;
    v32 = *(uint32_t *)(a1 + 256) | 0x380000;
    v33 = a1;
  }
  BYTE1(v32) |= 0x80u;
  *(uint32_t *)(v33 + 256) = v32;
  if ( v31 == 0 )
  {
LABEL_56:
    v34 = v32 & 0xFFFDFFFF;
    *(uint32_t *)(a1 + 256) = v34;
    goto LABEL_57;
  }
LABEL_178:
  v34 = v32 | 0x20000;
  *(uint32_t *)(a1 + 256) = v34;
LABEL_57:
  if ( s2 != 0 && *(uint32_t *)(a1 + 1492) > 0x13Fu
    || (s2 & 0xA) != 0 && *(uint32_t *)(a1 + 1492) > 0x12Bu
    || (*(uint8_t *)(a1 + 2807) & 1) != 0
    || (*(uint8_t *)(a1 + 2868) & 4) != 0
    || (*(uint8_t *)(a1 + 2862) & 0x20) != 0
    || (*(uint8_t *)(a1 + 2834) & 1) != 0
    || (*(uint8_t *)(a1 + 2838) & 0x20) != 0 )
  {
    v35 = v34 | 0x400000;
    *(uint32_t *)(a1 + 256) = v35;
  }
  else
  {
    v35 = v34 & 0xFFBFFFFF;
    *(uint32_t *)(a1 + 256) = v35;
  }
  if ( s2 != 0 && *(uint32_t *)(a1 + 1492) > 0x18Fu )
  {
    *(uint32_t *)(a1 + 256) = v35 | 0x800000;
    v36 = a1;
    if ( (*(uint8_t *)(a1 + 2864) & 0x20) == 0 )
      goto LABEL_63;
LABEL_163:
    glGetIntegerv(0x8CDFu, &v174);
    v100 = (glf::App::Self *)glf::App::GetInstance();
    glf::App::HasContext(v100);
    v101 = v174;
    if ( (uint8_t)v174 > 4u )
    {
      v101 = 4;
    }
    else if ( (uint8_t)v174 == 0 )
    {
      v101 = 1;
    }
    v177 = v101;
    s2a = *(uint32_t *)(a1 + 2856);
    v37 = s2a & 0x2000;
    if ( (s2a & 0x2000) == 0 )
      goto LABEL_64;
LABEL_167:
    v39 = 15;
    v38 = a1;
    v102 = *(uint32_t *)(a1 + 2860);
    *(uint16_t *)(a1 + 1504) = 0;
    *(uint16_t *)(a1 + 1506) = 15;
    *(uint32_t *)(a1 + 1508) = 6409;
    *(uint32_t *)(a1 + 1512) = 32832;
    *(uint32_t *)(a1 + 1516) = 6409;
    *(uint32_t *)(a1 + 1520) = 5121;
    *(uint32_t *)(a1 + 1524) = 0;
    v159 = v102;
    goto LABEL_66;
  }
  *(uint32_t *)(a1 + 256) = v35 & 0xFF7FFFFF;
  v36 = a1;
  if ( (*(uint8_t *)(a1 + 2864) & 0x20) != 0 )
    goto LABEL_163;
LABEL_63:
  s2a = *(uint32_t *)(v36 + 2856);
  v37 = s2a & 0x2000;
  if ( (s2a & 0x2000) != 0 )
    goto LABEL_167;
LABEL_64:
  v159 = *(uint32_t *)(a1 + 2860);
  v38 = a1;
  *(uint16_t *)(a1 + 1504) = 0;
  if ( (v159 & 0x8000000) != 0 )
  {
    *(uint16_t *)(a1 + 1506) = 15;
    *(uint32_t *)(a1 + 1508) = 6409;
    *(uint32_t *)(a1 + 1512) = 32832;
    *(uint32_t *)(a1 + 1516) = 6409;
    *(uint32_t *)(a1 + 1520) = 5121;
    *(uint32_t *)(a1 + 1524) = 0;
    v39 = 15;
  }
  else
  {
    *(uint16_t *)(a1 + 1506) = 5;
    *(uint32_t *)(a1 + 1508) = 6409;
    *(uint32_t *)(a1 + 1512) = 32832;
    *(uint32_t *)(a1 + 1516) = 6409;
    *(uint32_t *)(a1 + 1520) = 5121;
    *(uint32_t *)(a1 + 1524) = 0;
    v39 = 5;
  }
LABEL_66:
  *(uint16_t *)(v38 + 1528) = 0;
  *(uint16_t *)(v38 + 1530) = v39;
  *(uint32_t *)(v38 + 1532) = 0;
  *(uint32_t *)(v38 + 1536) = 0;
  *(uint32_t *)(v38 + 1540) = 0;
  *(uint32_t *)(v38 + 1544) = 0;
  *(uint32_t *)(v38 + 1548) = 0;
  *(uint16_t *)(v38 + 1552) = 2;
  *(uint16_t *)(v38 + 1554) = 15;
  *(uint32_t *)(v38 + 1556) = 6406;
  *(uint32_t *)(v38 + 1560) = 32828;
  *(uint32_t *)(v38 + 1564) = 6406;
  *(uint32_t *)(v38 + 1568) = 5121;
  *(uint32_t *)(v38 + 1572) = 0;
  if ( v37 != 0 )
  {
    *(uint16_t *)(v38 + 1576) = 4;
    *(uint16_t *)(v38 + 1578) = 15;
    *(uint32_t *)(v38 + 1580) = -1;
    *(uint32_t *)(v38 + 1584) = -1;
    *(uint32_t *)(v38 + 1588) = -1;
    *(uint32_t *)(v38 + 1592) = -1;
    *(uint32_t *)(v38 + 1596) = 0;
    v41 = 15;
    v40 = a1;
  }
  else
  {
    v40 = a1;
    if ( (v159 & 0x8000000) != 0 )
    {
      v41 = 15;
      *(uint16_t *)(a1 + 1576) = 4;
      *(uint16_t *)(a1 + 1578) = 15;
    }
    else
    {
      v41 = 7;
      *(uint16_t *)(a1 + 1576) = 4;
      *(uint16_t *)(a1 + 1578) = 7;
    }
    *(uint32_t *)(a1 + 1580) = -1;
    *(uint32_t *)(a1 + 1584) = -1;
    *(uint32_t *)(a1 + 1588) = -1;
    *(uint32_t *)(a1 + 1592) = -1;
    *(uint32_t *)(a1 + 1596) = 0;
  }
  *(uint16_t *)(v40 + 1600) = 4;
  *(uint16_t *)(v40 + 1602) = v41;
  *(uint32_t *)(v40 + 1604) = 6410;
  *(uint32_t *)(v40 + 1608) = 32837;
  *(uint32_t *)(v40 + 1612) = 6410;
  *(uint32_t *)(v40 + 1616) = 5121;
  *(uint32_t *)(v40 + 1620) = 0;
  *(uint16_t *)(v40 + 1624) = 5;
  *(uint16_t *)(v40 + 1626) = 5;
  *(uint32_t *)(v40 + 1628) = 6407;
  *(uint32_t *)(v40 + 1632) = 36194;
  *(uint32_t *)(v40 + 1636) = 6407;
  *(uint32_t *)(v40 + 1640) = 33635;
  *(uint32_t *)(v40 + 1644) = 36194;
  *(uint16_t *)(v40 + 1648) = 7;
  *(uint16_t *)(v40 + 1650) = 7;
  *(uint32_t *)(v40 + 1652) = 0;
  *(uint32_t *)(v40 + 1656) = 0;
  *(uint32_t *)(v40 + 1660) = 0;
  *(uint32_t *)(v40 + 1664) = 0;
  *(uint32_t *)(v40 + 1668) = 0;
  *(uint16_t *)(v40 + 1672) = 7;
  *(uint16_t *)(v40 + 1674) = 7;
  *(uint32_t *)(v40 + 1676) = 6408;
  *(uint32_t *)(v40 + 1680) = 32854;
  *(uint32_t *)(v40 + 1684) = 6408;
  *(uint32_t *)(v40 + 1688) = 32819;
  *(uint32_t *)(v40 + 1692) = 32854;
  *(uint16_t *)(v40 + 1720) = 10;
  *(uint16_t *)(v40 + 1722) = 10;
  *(uint32_t *)(v40 + 1724) = 0;
  *(uint32_t *)(v40 + 1728) = 0;
  *(uint32_t *)(v40 + 1732) = 0;
  *(uint32_t *)(v40 + 1736) = 0;
  *(uint32_t *)(v40 + 1740) = 0;
  *(uint16_t *)(v40 + 1744) = 10;
  *(uint16_t *)(v40 + 1746) = 10;
  *(uint32_t *)(v40 + 1748) = 6408;
  *(uint32_t *)(v40 + 1752) = 32855;
  *(uint32_t *)(v40 + 1756) = 6408;
  *(uint32_t *)(v40 + 1760) = 32820;
  *(uint32_t *)(v40 + 1764) = 32855;
  if ( v37 != 0 )
  {
    *(uint16_t *)(v40 + 1768) = 11;
    *(g4_int128_t *)(v40 + 1772) = xmmword_1C7C4D0;
    *(uint16_t *)(v40 + 1770) = 11;
    *(uint32_t *)(v40 + 1788) = 32849;
    v42 = 11;
    v43 = a1;
  }
  else
  {
    v43 = v40;
    *(uint16_t *)(v40 + 1768) = 11;
    *(uint32_t *)(v40 + 1788) = 0;
    *(uint16_t *)(v40 + 1770) = (v159 & 0x8000000) == 0 ? 5 : 15;
    *(g4_int128_t *)(v40 + 1772) = xmmword_1C7C4D0;
    v42 = (v159 & 0x8000000) == 0 ? 5 : 15;
  }
  *(uint16_t *)(v43 + 1792) = 11;
  *(uint16_t *)(v43 + 1794) = v42;
  *(uint32_t *)(v43 + 1796) = 0;
  *(uint32_t *)(v43 + 1800) = 0;
  *(uint32_t *)(v43 + 1804) = 0;
  *(uint32_t *)(v43 + 1808) = 0;
  *(uint32_t *)(v43 + 1812) = 0;
  *(uint16_t *)(v43 + 1816) = 15;
  *(uint16_t *)(v43 + 1818) = 15;
  *(uint32_t *)(v43 + 1820) = 0;
  *(uint32_t *)(v43 + 1824) = 0;
  *(uint32_t *)(v43 + 1828) = 0;
  *(uint32_t *)(v43 + 1832) = 0;
  *(uint32_t *)(v43 + 1836) = 0;
  if ( (v159 & 0x1000002) != 0 || (*(uint8_t *)(v43 + 2868) & 8) != 0 )
  {
    v152 = 5121;
    v161 = 32993;
    v44 = 1;
    v149 = 37793;
    v45 = (v159 & 0x1000000) == 0 ? 32993 : 6408;
  }
  else
  {
    v152 = 0;
    v161 = 0;
    v44 = 0;
    v149 = 0;
    v45 = 0;
  }
  v46 = 15;
  if ( v37 == 0 )
    v46 = (v159 & 0x8000000) == 0 ? 6 : 15;
  v47 = v44;
  v48 = a1;
  *(uint16_t *)(a1 + 1842) = v46;
  *(uint32_t *)(a1 + 1844) = v45;
  *(uint16_t *)(a1 + 1840) = 15 - (v47 != 0);
  *(uint32_t *)(a1 + 1848) = v149;
  *(uint32_t *)(a1 + 1852) = v161;
  *(uint32_t *)(a1 + 1856) = v152;
  *(uint32_t *)(a1 + 1860) = 0;
  if ( v37 != 0 )
  {
    *(uint16_t *)(a1 + 1864) = 15;
    *(g4_int128_t *)(a1 + 1868) = xmmword_1C7C4E0;
    *(uint16_t *)(a1 + 1866) = 15;
  }
  else
  {
    if ( (v159 & 0x8000000) == 0 )
    {
      *(uint16_t *)(a1 + 1864) = 15;
      *(g4_int128_t *)(a1 + 1868) = xmmword_1C7C4E0;
      *(uint16_t *)(a1 + 1866) = 7;
      *(uint32_t *)(a1 + 1884) = 0;
      v49 = 7;
      goto LABEL_80;
    }
    v48 = a1;
    *(g4_int128_t *)(a1 + 1868) = xmmword_1C7C4E0;
    *(uint16_t *)(a1 + 1864) = 15;
    *(uint16_t *)(a1 + 1866) = 15;
  }
  *(uint32_t *)(v48 + 1884) = 32856;
  v49 = 15;
  if ( v37 == 0 )
    v49 = (v159 & 0x8000000) == 0 ? 7 : 15;
LABEL_80:
  v162 = 15;
  *(uint16_t *)(a1 + 1890) = v49;
  *(uint16_t *)(a1 + 1888) = 15;
  *(uint32_t *)(a1 + 1892) = 0;
  *(uint32_t *)(a1 + 1896) = 0;
  *(uint32_t *)(a1 + 1900) = 0;
  *(uint32_t *)(a1 + 1904) = 0;
  *(uint32_t *)(a1 + 1908) = 0;
  if ( v37 == 0 )
    v162 = (v159 & 0x8000000) == 0 ? 10 : 15;
  *(uint32_t *)(a1 + 1940) = (s2a & 0x4000000) != 0 ? 0x1908 : 0;
  v50 = *(uint32_t *)(a1 + 2840);
  *(uint16_t *)(a1 + 1936) = (s2a & 0x4000000) == 0 ? 15 : 18;
  *(uint32_t *)(a1 + 1944) = (s2a & 0x4000000) != 0 ? 0x8059 : 0;
  v145 = v50;
  *(uint16_t *)(a1 + 1938) = v162;
  *(uint32_t *)(a1 + 1948) = 6408;
  *(uint32_t *)(a1 + 1952) = (s2a & 0x4000000) != 0 ? 0x8368 : 0;
  *(uint32_t *)(a1 + 1956) = 0;
  if ( (v50 & 0x20000) != 0 )
  {
    v52 = 0;
    v146 = *(uint32_t *)(a1 + 2832);
    v51 = v146 & 1;
    *(uint16_t *)(a1 + 1960) = 19;
    *(uint16_t *)(a1 + 1962) = 5;
    *(uint32_t *)(a1 + 1964) = 33776;
    *(uint32_t *)(a1 + 1968) = 33776;
    *(uint32_t *)(a1 + 1972) = 0;
    *(uint32_t *)(a1 + 1976) = 0;
    *(uint32_t *)(a1 + 1980) = 0;
    *(uint16_t *)(a1 + 1984) = 20;
    *(uint16_t *)(a1 + 1986) = 10;
    *(uint32_t *)(a1 + 1988) = 33777;
    *(uint32_t *)(a1 + 1992) = 33777;
    *(uint32_t *)(a1 + 1996) = 0;
    *(uint32_t *)(a1 + 2000) = 0;
    *(uint32_t *)(a1 + 2004) = 0;
    if ( (v146 & 1) != 0 )
      goto LABEL_85;
  }
  else
  {
    v146 = *(uint32_t *)(a1 + 2832);
    if ( (v146 & 1) != 0 )
    {
      v51 = 1;
      *(uint16_t *)(a1 + 1960) = 19;
      *(uint16_t *)(a1 + 1962) = 5;
      *(uint32_t *)(a1 + 1964) = 33776;
      *(uint32_t *)(a1 + 1968) = 33776;
      *(uint32_t *)(a1 + 1972) = 0;
      *(uint32_t *)(a1 + 1976) = 0;
      *(uint32_t *)(a1 + 1980) = 0;
      *(uint16_t *)(a1 + 1984) = 20;
      *(uint16_t *)(a1 + 1986) = 10;
      *(uint32_t *)(a1 + 1988) = 33777;
      *(uint32_t *)(a1 + 1992) = 33777;
      *(uint32_t *)(a1 + 1996) = 0;
      *(uint32_t *)(a1 + 2000) = 0;
      *(uint32_t *)(a1 + 2004) = 0;
LABEL_85:
      v52 = 33778;
      goto LABEL_86;
    }
    v51 = 0;
    v52 = 0;
    *(uint16_t *)(a1 + 1960) = 5;
    *(uint16_t *)(a1 + 1962) = 5;
    *(uint32_t *)(a1 + 1964) = 0;
    *(uint32_t *)(a1 + 1968) = 0;
    *(uint32_t *)(a1 + 1972) = 0;
    *(uint32_t *)(a1 + 1976) = 0;
    *(uint32_t *)(a1 + 1980) = 0;
    *(uint16_t *)(a1 + 1984) = 10;
    *(uint16_t *)(a1 + 1986) = 10;
    *(uint32_t *)(a1 + 1988) = 0;
    *(uint32_t *)(a1 + 1992) = 0;
    *(uint32_t *)(a1 + 1996) = 0;
    *(uint32_t *)(a1 + 2000) = 0;
    *(uint32_t *)(a1 + 2004) = 0;
  }
LABEL_86:
  v53 = 15;
  if ( v37 == 0 )
    v53 = (v159 & 0x8000000) == 0 ? 7 : 15;
  *(uint32_t *)(a1 + 2012) = v52;
  *(uint32_t *)(a1 + 2016) = v52;
  if ( v51 != 0 )
  {
    *(uint16_t *)(a1 + 2008) = 21;
    *(uint16_t *)(a1 + 2010) = v53;
    *(uint32_t *)(a1 + 2020) = 0;
    *(uint32_t *)(a1 + 2024) = 0;
    *(uint32_t *)(a1 + 2028) = 0;
    v54 = 33779;
  }
  else
  {
    *(uint16_t *)(a1 + 2008) = 15;
    *(uint16_t *)(a1 + 2010) = v53;
    *(uint32_t *)(a1 + 2020) = 0;
    *(uint32_t *)(a1 + 2024) = 0;
    *(uint32_t *)(a1 + 2028) = 0;
    v54 = 0;
  }
  v55 = 15;
  if ( v37 == 0 )
    v55 = (v159 & 0x8000000) == 0 ? 7 : 15;
  *(uint16_t *)(a1 + 2032) = v51 == 0 ? 15 : 22;
  *(uint16_t *)(a1 + 2034) = v55;
  *(uint32_t *)(a1 + 2036) = v54;
  *(uint32_t *)(a1 + 2040) = v54;
  *(uint32_t *)(a1 + 2044) = 0;
  *(uint32_t *)(a1 + 2048) = 0;
  *(uint32_t *)(a1 + 2052) = 0;
  if ( (v159 & 8) != 0 )
  {
    *(uint16_t *)(a1 + 2056) = 23;
    *(uint16_t *)(a1 + 2058) = 5;
    *(uint32_t *)(a1 + 2060) = 35841;
    *(uint32_t *)(a1 + 2064) = 35841;
    *(uint32_t *)(a1 + 2068) = 0;
    *(uint32_t *)(a1 + 2072) = 0;
    *(uint32_t *)(a1 + 2076) = 0;
    *(uint16_t *)(a1 + 2080) = 24;
    *(uint16_t *)(a1 + 2082) = 7;
    *(uint32_t *)(a1 + 2084) = 35843;
    *(uint32_t *)(a1 + 2088) = 35843;
    *(uint32_t *)(a1 + 2092) = 0;
    *(uint32_t *)(a1 + 2096) = 0;
    *(uint32_t *)(a1 + 2100) = 0;
    *(uint16_t *)(a1 + 2104) = 25;
    *(uint16_t *)(a1 + 2106) = 5;
    *(uint32_t *)(a1 + 2108) = 35840;
    *(uint32_t *)(a1 + 2112) = 35840;
    *(uint32_t *)(a1 + 2116) = 0;
    *(uint32_t *)(a1 + 2120) = 0;
    *(uint32_t *)(a1 + 2124) = 0;
    v56 = 26;
    v57 = 35842;
  }
  else
  {
    *(uint16_t *)(a1 + 2056) = 15;
    *(uint16_t *)(a1 + 2058) = 5;
    *(uint32_t *)(a1 + 2060) = 0;
    *(uint32_t *)(a1 + 2064) = 0;
    *(uint32_t *)(a1 + 2068) = 0;
    *(uint32_t *)(a1 + 2072) = 0;
    *(uint32_t *)(a1 + 2076) = 0;
    *(uint16_t *)(a1 + 2080) = 15;
    *(uint16_t *)(a1 + 2082) = 7;
    *(uint32_t *)(a1 + 2084) = 0;
    *(uint32_t *)(a1 + 2088) = 0;
    *(uint32_t *)(a1 + 2092) = 0;
    *(uint32_t *)(a1 + 2096) = 0;
    *(uint32_t *)(a1 + 2100) = 0;
    *(uint16_t *)(a1 + 2104) = 15;
    *(uint16_t *)(a1 + 2106) = 5;
    *(uint32_t *)(a1 + 2108) = 0;
    *(uint32_t *)(a1 + 2112) = 0;
    *(uint32_t *)(a1 + 2116) = 0;
    *(uint32_t *)(a1 + 2120) = 0;
    *(uint32_t *)(a1 + 2124) = 0;
    v56 = 15;
    v57 = 0;
  }
  *(uint32_t *)(a1 + 2132) = v57;
  *(uint32_t *)(a1 + 2136) = v57;
  v58 = *(uint32_t *)(a1 + 2852);
  *(uint16_t *)(a1 + 2128) = v56;
  *(uint16_t *)(a1 + 2130) = 7;
  *(uint32_t *)(a1 + 2140) = 0;
  *(uint32_t *)(a1 + 2144) = 0;
  *(uint32_t *)(a1 + 2148) = 0;
  *(uint16_t *)(a1 + 2250) = 7;
  *(uint32_t *)(a1 + 2260) = 0;
  *(uint16_t *)(a1 + 2248) = (v58 & 0x200000) == 0 ? 11 : 31;
  *(uint32_t *)(a1 + 2264) = 0;
  *(uint32_t *)(a1 + 2268) = 0;
  *(uint16_t *)(a1 + 2272) = 54;
  v59 = (v58 & 0x200000) != 0 ? 0x8D64 : 0;
  *(uint32_t *)(a1 + 2252) = v59;
  *(uint32_t *)(a1 + 2256) = v59;
  *(uint16_t *)(a1 + 2274) = 5;
  *(uint32_t *)(a1 + 2276) = 0;
  *(uint32_t *)(a1 + 2280) = 0;
  *(uint32_t *)(a1 + 2284) = 0;
  *(uint32_t *)(a1 + 2288) = 0;
  *(uint32_t *)(a1 + 2292) = 0;
  *(uint16_t *)(a1 + 2296) = 54;
  *(uint16_t *)(a1 + 2298) = 7;
  *(uint32_t *)(a1 + 2300) = 0;
  *(uint32_t *)(a1 + 2304) = 0;
  *(uint32_t *)(a1 + 2308) = 0;
  *(uint32_t *)(a1 + 2312) = 0;
  *(uint32_t *)(a1 + 2316) = 0;
  if ( (s2a & 0x2000000) != 0 )
  {
    *(uint16_t *)(a1 + 2320) = 34;
    *(uint16_t *)(a1 + 2322) = 5;
    *(uint32_t *)(a1 + 2324) = 0;
    *(uint32_t *)(a1 + 2328) = 0;
    *(uint32_t *)(a1 + 2332) = 0;
    *(uint32_t *)(a1 + 2336) = 0;
    *(uint32_t *)(a1 + 2340) = 0;
    *(uint16_t *)(a1 + 2344) = 35;
    *(uint16_t *)(a1 + 2346) = 7;
    *(uint32_t *)(a1 + 2348) = 35987;
    *(uint32_t *)(a1 + 2352) = 35987;
    *(uint32_t *)(a1 + 2356) = 0;
    *(uint32_t *)(a1 + 2360) = 0;
    *(uint32_t *)(a1 + 2364) = 0;
    v60 = 36;
    v61 = 34798;
  }
  else
  {
    *(uint16_t *)(a1 + 2320) = 54;
    *(uint16_t *)(a1 + 2322) = 5;
    *(uint32_t *)(a1 + 2324) = 0;
    *(uint32_t *)(a1 + 2328) = 0;
    *(uint32_t *)(a1 + 2332) = 0;
    *(uint32_t *)(a1 + 2336) = 0;
    *(uint32_t *)(a1 + 2340) = 0;
    *(uint16_t *)(a1 + 2344) = 54;
    *(uint16_t *)(a1 + 2346) = 7;
    *(uint32_t *)(a1 + 2348) = 0;
    *(uint32_t *)(a1 + 2352) = 0;
    *(uint32_t *)(a1 + 2356) = 0;
    *(uint32_t *)(a1 + 2360) = 0;
    *(uint32_t *)(a1 + 2364) = 0;
    v60 = 54;
    v61 = 0;
  }
  *(uint16_t *)(a1 + 2368) = v60;
  *(uint16_t *)(a1 + 2370) = 7;
  *(uint32_t *)(a1 + 2372) = v61;
  *(uint32_t *)(a1 + 2376) = v61;
  *(uint32_t *)(a1 + 2380) = 0;
  *(uint32_t *)(a1 + 2384) = 0;
  *(uint32_t *)(a1 + 2388) = 0;
  if ( (s2a & 0x1000000) != 0 )
  {
    *(uint16_t *)(a1 + 2392) = 37;
    *(uint16_t *)(a1 + 2394) = 5;
    *(uint32_t *)(a1 + 2396) = 0;
    *(uint32_t *)(a1 + 2400) = 0;
    *(uint32_t *)(a1 + 2404) = 0;
    *(uint32_t *)(a1 + 2408) = 0;
    *(uint32_t *)(a1 + 2412) = 0;
    v62 = 38;
  }
  else
  {
    *(uint16_t *)(a1 + 2392) = 54;
    *(uint16_t *)(a1 + 2394) = 5;
    *(uint32_t *)(a1 + 2396) = 0;
    *(uint32_t *)(a1 + 2400) = 0;
    *(uint32_t *)(a1 + 2404) = 0;
    *(uint32_t *)(a1 + 2408) = 0;
    *(uint32_t *)(a1 + 2412) = 0;
    v62 = 54;
  }
  *(uint16_t *)(a1 + 2416) = v62;
  *(uint16_t *)(a1 + 2418) = 5;
  *(uint32_t *)(a1 + 2420) = 0;
  *(uint32_t *)(a1 + 2424) = 0;
  *(uint32_t *)(a1 + 2428) = 0;
  *(uint32_t *)(a1 + 2432) = 0;
  *(uint32_t *)(a1 + 2436) = 0;
  v63 = 15;
  if ( v37 == 0 )
    v63 = (v159 & 0x8000000) == 0 ? 7 : 15;
  v64 = a1;
  v137 = 11;
  v163 = s2a & 0x200000;
  *(uint16_t *)(a1 + 2442) = v63;
  *(uint16_t *)(a1 + 2440) = 15;
  v154 = (s2a & 0x200000) == 0 ? 0 : 0x8D61;
  *(uint32_t *)(a1 + 2444) = 0;
  *(uint32_t *)(a1 + 2448) = 0;
  *(uint32_t *)(a1 + 2452) = 0;
  v65 = (s2a & 0x200000) != 0 ? 0x1907 : 0;
  *(uint32_t *)(a1 + 2456) = 0;
  *(uint32_t *)(a1 + 2460) = 0;
  v66 = (s2a & 0x200000) != 0 ? 0x881B : 0;
  if ( v37 == 0 )
  {
    v64 = a1;
    v137 = (v159 & 0x8000000) == 0 ? 5 : 15;
  }
  v150 = *(uint32_t *)(v64 + 2804);
  v153 = v150 & 2;
  if ( (v150 & 2) != 0 && ((v150 & 1) != 0 || *(int *)(a1 + 2836) < 0) )
  {
    *(uint32_t *)(a1 + 2468) = v66;
    *(uint32_t *)(a1 + 2472) = v66;
    *(uint32_t *)(a1 + 2476) = v65;
    *(uint16_t *)(a1 + 2464) = 40;
    *(uint16_t *)(a1 + 2466) = v137;
    *(uint32_t *)(a1 + 2480) = v154;
    *(uint32_t *)(a1 + 2484) = 0;
    if ( v163 == 0 )
    {
      v147 = s2a & 0x100000;
LABEL_107:
      v155 = 0;
      v138 = 0;
      v67 = 0;
      goto LABEL_108;
    }
  }
  else
  {
    if ( v163 == 0 )
    {
      v147 = s2a & 0x100000;
      *(uint16_t *)(a1 + 2464) = (s2a & 0x100000) == 0 ? 15 : 42;
      *(uint32_t *)(a1 + 2476) = v65;
      *(uint16_t *)(a1 + 2466) = v137;
      *(uint32_t *)(a1 + 2468) = v66;
      *(uint32_t *)(a1 + 2472) = v66;
      *(uint32_t *)(a1 + 2480) = v154;
      *(uint32_t *)(a1 + 2484) = 0;
      goto LABEL_107;
    }
    *(uint32_t *)(a1 + 2476) = v65;
    *(uint16_t *)(a1 + 2464) = 40;
    *(uint16_t *)(a1 + 2466) = v137;
    *(uint32_t *)(a1 + 2468) = v66;
    *(uint32_t *)(a1 + 2472) = v66;
    *(uint32_t *)(a1 + 2480) = v154;
    *(uint32_t *)(a1 + 2484) = 0;
  }
  v155 = 36193;
  v138 = 6408;
  v147 = s2a & 0x100000;
  v67 = 34842;
LABEL_108:
  v68 = 11;
  if ( v37 == 0 )
    v68 = (v159 & 0x8000000) == 0 ? 7 : 15;
  if ( (v150 & 2) != 0 && ((v150 & 1) != 0 || *(int *)(a1 + 2836) < 0) )
  {
    *(uint16_t *)(a1 + 2490) = v68;
    *(uint16_t *)(a1 + 2488) = 41;
    *(uint32_t *)(a1 + 2492) = v67;
    *(uint32_t *)(a1 + 2496) = v67;
    *(uint32_t *)(a1 + 2500) = v138;
    *(uint32_t *)(a1 + 2504) = v155;
    *(uint32_t *)(a1 + 2508) = 0;
    goto LABEL_114;
  }
  v103 = 41;
  if ( v163 == 0 )
    v103 = v147 == 0 ? 15 : 43;
  *(uint16_t *)(a1 + 2488) = v103;
  *(uint16_t *)(a1 + 2490) = v68;
  *(uint32_t *)(a1 + 2492) = v67;
  *(uint32_t *)(a1 + 2496) = v67;
  *(uint32_t *)(a1 + 2500) = v138;
  *(uint32_t *)(a1 + 2504) = v155;
  *(uint32_t *)(a1 + 2508) = 0;
  if ( (v150 & 2) != 0 )
  {
LABEL_114:
    if ( v147 == 0 )
    {
      v156 = 5126;
      v139 = 6407;
      v69 = 0;
      goto LABEL_116;
    }
    goto LABEL_195;
  }
  if ( v147 == 0 )
  {
    v156 = 0;
    v139 = 0;
    v69 = 0;
    goto LABEL_116;
  }
LABEL_195:
  v156 = 5126;
  v139 = 6407;
  v69 = 34837;
LABEL_116:
  v70 = 11;
  if ( v37 == 0 )
    v70 = (v159 & 0x8000000) == 0 ? 5 : 15;
  if ( (v150 & 2) != 0 || v147 != 0 )
  {
    v151 = 5126;
    *(uint16_t *)(a1 + 2514) = v70;
    *(uint32_t *)(a1 + 2516) = v69;
    *(uint32_t *)(a1 + 2520) = v69;
    *(uint32_t *)(a1 + 2524) = v139;
    *(uint16_t *)(a1 + 2512) = 43;
    *(uint32_t *)(a1 + 2528) = v156;
    *(uint32_t *)(a1 + 2532) = 0;
    v72 = 6408;
    v71 = 34836;
  }
  else
  {
    v151 = 0;
    *(uint16_t *)(a1 + 2514) = v70;
    *(uint32_t *)(a1 + 2516) = v69;
    *(uint32_t *)(a1 + 2520) = v69;
    *(uint16_t *)(a1 + 2512) = v163 == 0 ? 15 : 41;
    *(uint32_t *)(a1 + 2528) = v156;
    *(uint32_t *)(a1 + 2524) = v139;
    *(uint32_t *)(a1 + 2532) = 0;
    v71 = 0;
    v72 = 0;
  }
  v73 = 15;
  if ( v37 == 0 )
    v73 = (v159 & 0x8000000) == 0 ? 7 : 15;
  if ( v153 != 0 )
  {
    *(uint16_t *)(a1 + 2538) = v73;
    *(uint32_t *)(a1 + 2552) = v151;
    *(uint16_t *)(a1 + 2536) = 43;
    *(uint32_t *)(a1 + 2540) = v71;
    *(uint32_t *)(a1 + 2544) = v71;
    *(uint32_t *)(a1 + 2548) = v72;
    *(uint32_t *)(a1 + 2556) = 0;
    v74 = 5126;
    v75 = 6409;
  }
  else
  {
    v157 = 43;
    if ( v147 == 0 )
      v157 = v163 == 0 ? 15 : 41;
    *(uint32_t *)(a1 + 2548) = v72;
    *(uint16_t *)(a1 + 2538) = v73;
    *(uint16_t *)(a1 + 2536) = v157;
    *(uint32_t *)(a1 + 2540) = v71;
    *(uint32_t *)(a1 + 2544) = v71;
    *(uint32_t *)(a1 + 2552) = v151;
    *(uint32_t *)(a1 + 2556) = 0;
    v74 = 0;
    v75 = 0;
  }
  v76 = s2a & 0x8000000;
  *(uint32_t *)(a1 + 2572) = v75;
  *(uint32_t *)(a1 + 2576) = v74;
  *(uint16_t *)(a1 + 2560) = 54;
  *(uint16_t *)(a1 + 2562) = 54;
  *(uint32_t *)(a1 + 2564) = 0;
  *(uint32_t *)(a1 + 2568) = 0;
  *(uint32_t *)(a1 + 2580) = 0;
  *(uint32_t *)(a1 + 2592) = (s2a & 0x8000000) != 0 ? 0x81A5 : 0;
  *(uint16_t *)(a1 + 2584) = (s2a & 0x8000000) == 0 ? 54 : 45;
  *(uint32_t *)(a1 + 2600) = (s2a & 0x8000000) != 0 ? 0x1403 : 0;
  v77 = (s2a & 0x8000000) != 0 ? 0x1902 : 0;
  *(uint16_t *)(a1 + 2586) = 45;
  *(uint32_t *)(a1 + 2588) = v77;
  *(uint32_t *)(a1 + 2596) = v77;
  *(uint32_t *)(a1 + 2604) = 33189;
  *(__m128i *)(a1 + 2636) = g4_m128_from<__m128i>(0LL);
  *(uint32_t *)(a1 + 2612) = 0;
  *(uint16_t *)(a1 + 2610) = 46 - ((v159 & 0x80000) == 0);
  *(uint32_t *)(a1 + 2616) = 0;
  *(uint32_t *)(a1 + 2620) = 0;
  *(uint32_t *)(a1 + 2624) = 0;
  *(uint32_t *)(a1 + 2628) = 36396;
  *(uint16_t *)(a1 + 2608) = (s2a & 0x8000000) == 0 ? 54 : 45;
  v78 = s2a & 0x80;
  v158 = v78;
  *(uint16_t *)(a1 + 2634) = v78 == 0 ? 45 : 47;
  v79 = v78 == 0 ? -1 : 0x81A6;
  *(uint16_t *)(a1 + 2632) = (s2a & 0x8000000) == 0 ? 54 : 45;
  if ( v79 == -1 )
    v79 = 0;
  *(uint32_t *)(a1 + 2652) = v79;
  v80 = (s2a & 0x100) == 0 ? -1 : 0x81A7;
  v81 = 48;
  v160 = v76 != 0 ? 0x1902 : 0;
  if ( (s2a & 0x100) == 0 )
    v81 = v158 == 0 ? 45 : 47;
  v82 =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v160), _mm_cvtsi32_si128(v76 != 0 ? 0x1405 : 0)), 0);
  *(uint16_t *)(a1 + 2656) = v76 == 0 ? 54 : 48;
  v83 =g4_m128_lane<uint64_t>(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v160), _mm_cvtsi32_si128((uint16_t)-(v76 != 0) & 0x81A7)), 0);
  if ( v80 == -1 )
    v80 = 0;
  v84 = v82;
  *(uint64_t *)&v85 = v83;
  *((uint64_t *)&v85 + 1) = v84;
  *(uint32_t *)(a1 + 2676) = v80;
  *(uint16_t *)(a1 + 2658) = v81;
  v86 = 48;
  *(g4_int128_t *)(a1 + 2660) = v85;
  if ( (s2a & 0x100) == 0 )
    v86 = v158 == 0 ? 45 : 47;
  *(uint16_t *)(a1 + 2682) = v86;
  *(uint16_t *)(a1 + 2680) = v76 == 0 ? 54 : 48;
  *(uint32_t *)(a1 + 2684) = 0;
  *(uint32_t *)(a1 + 2688) = 0;
  *(uint32_t *)(a1 + 2692) = 6402;
  *(uint32_t *)(a1 + 2696) = 5126;
  *(uint32_t *)(a1 + 2700) = 0;
  if ( ((v145 | v146) & 0x100000) != 0 || (s2a & 0x10000000) != 0 )
  {
    *(uint16_t *)(a1 + 2704) = 50;
    *(uint16_t *)(a1 + 2706) = 50;
    *(g4_int128_t *)(a1 + 2708) = xmmword_1C7C4F0;
    v87 = 35056;
  }
  else
  {
    *(uint16_t *)(a1 + 2704) = 54;
    *(uint16_t *)(a1 + 2706) = 54;
    *(__m128i *)(a1 + 2708) = g4_m128_from<__m128i>(0LL);
    v87 = 0;
  }
  *(uint32_t *)(a1 + 2724) = v87;
  if ( (s2a & 0x4000) != 0 )
  {
    *(uint16_t *)(a1 + 2728) = 54;
    *(uint16_t *)(a1 + 2730) = 51;
    v88 = 36166;
    *(__m128i *)(a1 + 2732) = g4_m128_from<__m128i>(0LL);
    v89 = a1;
    v90 = s2a & 0x8000;
  }
  else
  {
    v132 = 52;
    v90 = s2a & 0x8000;
    if ( (s2a & 0x8000) == 0 )
      v132 = 54 - ((s2a & 0x10000) != 0);
    v89 = a1;
    *(__m128i *)(a1 + 2732) = g4_m128_from<__m128i>(0LL);
    *(uint16_t *)(a1 + 2730) = v132;
    *(uint16_t *)(a1 + 2728) = 54;
    v88 = 0;
  }
  *(uint32_t *)(v89 + 2748) = v88;
  if ( v90 != 0 )
  {
    *(uint16_t *)(v89 + 2752) = 54;
    *(__m128i *)(v89 + 2756) = g4_m128_from<__m128i>(0LL);
    *(uint16_t *)(v89 + 2754) = 52;
    v91 = 36167;
    v92 = a1;
  }
  else
  {
    v131 = 53;
    if ( (s2a & 0x10000) == 0 )
      v131 = (s2a & 0x4000) == 0 ? 54 : 51;
    v92 = a1;
    *(__m128i *)(a1 + 2756) = g4_m128_from<__m128i>(0LL);
    *(uint16_t *)(a1 + 2754) = v131;
    *(uint16_t *)(a1 + 2752) = 54;
    v91 = 0;
  }
  *(uint32_t *)(v92 + 2772) = v91;
  *(uint16_t *)(v92 + 2776) = 54;
  *(uint16_t *)(v92 + 2778) = 53;
  *(uint32_t *)(v92 + 2780) = 0;
  *(uint32_t *)(v92 + 2784) = 0;
  *(uint32_t *)(v92 + 2788) = 6401;
  *(uint32_t *)(v92 + 2792) = 5121;
  *(uint32_t *)(v92 + 2796) = 36168;
  glitch::os::Printer::log((int)(uintptr_t)("Driver informations:"), 1);
  v93 = (const char *)glGetString(0x1F02u);
  v94 = strlen(v93);
  v95 = *(char **)(a1 + 72);
  v96 = *((uint32_t *)v95 - 3);
  if ( v94 > 0x3FFFFFFC )
    goto LABEL_325;
  if ( v93 >= v95 && v93 <= &v95[v96] && *((int *)v95 - 1) <= 0 )
  {
    if ( v94 <= v93 - v95 )
    {
      if ( v94 != 1 )
      {
        nd = v94;
        memcpy(v95, v93, v94);
        v94 = nd;
        v95 = *(char **)(a1 + 72);
        goto LABEL_208;
      }
    }
    else
    {
      if ( v93 == v95 )
      {
LABEL_208:
        if ( v95 - 12 == (char *)&dword_20D3E6C )
          goto LABEL_209;
        *((uint32_t *)v95 - 1) = 0;
        *((uint32_t *)v95 - 3) = v94;
        v95[v94] = 0;
LABEL_144:
        v95 = *(char **)(a1 + 72);
        goto LABEL_209;
      }
      if ( v94 != 1 )
      {
        nb = v94;
        memmove(v95, v93, v94);
        v94 = nb;
        v95 = *(char **)(a1 + 72);
        goto LABEL_208;
      }
    }
    *v95 = *v93;
    v95 = *(char **)(a1 + 72);
    goto LABEL_208;
  }
  na = v94;
  sub_D8DAA0((int *)(a1 + 72), v96, v94);
  if ( na == 0 )
    goto LABEL_144;
  v134 = *(char **)(a1 + 72);
  if ( na == 1 )
    *v134 = *v93;
  else
    memcpy(v134, v93, na);
  v95 = *(char **)(a1 + 72);
LABEL_209:
  v104 = *((uint32_t *)v95 - 3);
  if ( v104 > 6 )
  {
    v112 = v104 - 7;
    v113 = 1;
    do
    {
      v114 = v113;
      if ( v95[v113 - 1] == 79 )
      {
        nc = v112;
        v115 = memcmp(&v95[v113], "penGL ", 6u);
        v112 = nc;
        if ( v115 == 0 )
          goto LABEL_237;
        v114 = v113;
      }
      ++v113;
    }
    while ( v114 <= v112 );
  }
  v105 = (char *)(uintptr_t)(byte_20D3E78);
  v173[0] = (unsigned int)(uintptr_t)(byte_20D3E78);
  v106 = *((uint32_t *)v95 - 3) + 7;
  if ( (uint32_t)(v106) != (*(uint32_t *)unk_20D3E70) || (intptr_t)(*(int32_t *)unk_20D3E74) > 0 )
  {
    sub_D8D5B0(v173, v106);
    v105 = (char *)v173[0];
  }
  if ( (unsigned int)(1073741820 - *((uint32_t *)v105 - 3)) <= 6 )
    sub_1900180("basic_string::append");
  sub_D8D710(v173, "OpenGL ", 7u);
  v107 = *(uint8_t **)(a1 + 72);
  v108 = *((uint32_t *)v107 - 3);
  if ( v108 == 0 )
    goto LABEL_226;
  v109 = v173[0];
  v164 = *(uint32_t *)(v173[0] - 12);
  s2b = (uint8_t *)(v108 + v164);
  if ( v108 + v164 > *(uint32_t *)(v173[0] - 8) || *(int *)(v173[0] - 4) > 0 )
  {
    g4_std::basic_string_char_char_traits_char_SA_77cf59::reserve(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v173,
      (unsigned int)(uintptr_t)(s2b));
    v107 = *(uint8_t **)(a1 + 72);
    v109 = v173[0];
    v164 = *(uint32_t *)(v173[0] - 12);
  }
  v110 = (uint8_t *)(v164 + v109);
  if ( v108 == 1 )
    *v110 = *v107;
  else
    memcpy(v110, v107, v108);
  v95 = (char *)v173[0];
  v111 = (int *)(v173[0] - 12);
  if ( (int *)(v173[0] - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(v173[0] - 4) = 0;
    *((uint32_t *)v95 - 3) = (uint32_t)(uintptr_t)(s2b);
    s2b[(uint32_t)(uintptr_t)(v95)] = 0;
    v107 = *(uint8_t **)(a1 + 72);
LABEL_226:
    v95 = (char *)v173[0];
    v111 = (int *)(v173[0] - 12);
    goto LABEL_227;
  }
  v107 = *(uint8_t **)(a1 + 72);
LABEL_227:
  v116 = (int *)(v107 - 12);
  if ( v111 == (int *)(v107 - 12) )
  {
    v117 = (unsigned int)(uintptr_t)(v95);
    v95 = (char *)(v107);
  }
  else
  {
    if ( *((int *)v95 - 1) < 0 )
    {
      v95 = (char *)sub_D8D830((int)(uintptr_t)(v111));
      v107 = *(uint8_t **)(a1 + 72);
      v116 = (int *)(v107 - 12);
    }
    else if ( v111 != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      __sync_add_and_fetch((volatile int32_t *)v95 - 1, 1u);
      v107 = *(uint8_t **)(a1 + 72);
      v116 = (int *)(v107 - 12);
    }
    if ( v116 != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)v107 - 1, 0xFFFFFFFF) <= 0 )
      gll_operator_delete_arr((int)(uintptr_t)(v116));
    *(uint32_t *)(a1 + 72) = (uint32_t)(uintptr_t)(v95);
    v117 = v173[0];
  }
  if ( (int *)(v117 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    if ( __sync_fetch_and_add((volatile int32_t *)(v117 - 4), 0xFFFFFFFF) <= 0 )
      gll_operator_delete_arr(v117 - 12);
    v95 = *(char **)(a1 + 72);
  }
LABEL_237:
  glitch::os::Printer::logf(1, (int)(uintptr_t)("    Driver : %s"), v95);
  v118 = glGetString(0x1F01u);
  s2c = (const char *)v118;
  if ( v118 != nullptr )
  {
    glitch::os::Printer::logf(1, (int)(uintptr_t)("    Renderer : %s"), v118);
    v119 = strlen(s2c);
    v120 = *(char **)(a1 + 76);
    v121 = *((uint32_t *)v120 - 3);
    if ( v119 > 0x3FFFFFFC )
      goto LABEL_325;
    if ( s2c < v120 || s2c > &v120[v121] || *((int *)v120 - 1) > 0 )
    {
      sub_D8DAA0((int *)(a1 + 76), v121, v119);
      if ( v119 != 0 )
      {
        v136 = *(char **)(a1 + 76);
        if ( v119 == 1 )
          *v136 = *s2c;
        else
          memcpy(v136, s2c, v119);
      }
    }
    else
    {
      if ( v119 <= s2c - v120 )
      {
        if ( v119 == 1 )
          *v120 = *s2c;
        else
          memcpy(v120, s2c, v119);
        v120 = *(char **)(a1 + 76);
      }
      else if ( s2c != v120 )
      {
        if ( v119 == 1 )
          *v120 = *s2c;
        else
          memmove(v120, s2c, v119);
        v120 = *(char **)(a1 + 76);
      }
      if ( v120 - 12 != (char *)&dword_20D3E6C )
      {
        *((uint32_t *)v120 - 1) = 0;
        *((uint32_t *)v120 - 3) = v119;
        v120[v119] = 0;
      }
    }
  }
  v122 = glGetString(0x1F00u);
  v123 = (const char *)v122;
  if ( v122 == nullptr )
    goto LABEL_245;
  glitch::os::Printer::logf(1, (int)(uintptr_t)("    Vendor  %s"), v122);
  v124 = strlen(v123);
  v125 = *(char **)(a1 + 80);
  v126 = *((uint32_t *)v125 - 3);
  if ( v124 > 0x3FFFFFFC )
LABEL_325:
    sub_1900180("basic_string::assign");
  if ( v123 < v125 || v123 > &v125[v126] || *((int *)v125 - 1) > 0 )
  {
    sub_D8DAA0((int *)(a1 + 80), v126, v124);
    if ( v124 != 0 )
    {
      v135 = *(char **)(a1 + 80);
      if ( v124 == 1 )
        *v135 = *v123;
      else
        memcpy(v135, v123, v124);
    }
  }
  else
  {
    if ( v124 <= v123 - v125 )
    {
      if ( v124 == 1 )
        *v125 = *v123;
      else
        memcpy(v125, v123, v124);
      v125 = *(char **)(a1 + 80);
    }
    else if ( v123 != v125 )
    {
      if ( v124 == 1 )
        *v125 = *v123;
      else
        memmove(v125, v123, v124);
      v125 = *(char **)(a1 + 80);
    }
    if ( v125 - 12 != (char *)&dword_20D3E6C )
    {
      *((uint32_t *)v125 - 1) = 0;
      *((uint32_t *)v125 - 3) = v124;
      v125[v124] = 0;
    }
  }
LABEL_245:
  if ( memcmp(s2c, "Mali-400 MP", 0xBu) == 0 )
  {
    *(uint32_t *)(a1 + 252) &= ~0x8000000u;
    glitch::os::Printer::log((int)(uintptr_t)("Sparse vertex buffer feature disabled"), 1);
    *(uint8_t *)(a1 + 2872) = 1;
    glitch::os::Printer::log((int)(uintptr_t)("Vertex attrib array enable shadow state disabled"), 1);
  }
  if ( strstr(s2c, "PowerVR") != nullptr )
    *(uint32_t *)(a1 + 252) &= ~0x20000000u;
  MaxLightCount = glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::queryMaxLightCount((glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>> *)a1);
  v175[0] = MaxLightCount;
  if ( (uint16_t)MaxLightCount >= 8u )
    MaxLightCount = 8;
  v128 = 0;
  v175[1] = MaxLightCount;
  if ( (*(uint8_t *)(a1 + 257) & 8) != 0 )
    v128 = v180;
  v179 = v128;
  (*(void (**)(volatile int32_t **, int, int, uint32_t))(*(uint32_t *)a1 + 96))(v171, a1, a2, 0);
  v129 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v129);
  v97 = 0;
  glitch::video::IVideoDriver::init(
    (glitch::video::IVideoDriver::Self *)a1,
    (const boost::intrusive_ptr<glitch::video::IVideoDriver::IFramebuffer::Self> *)v171,
    (const glitch::video::IVideoDriver::SConfig *)v175);
  glPixelStorei(0xD05u, 1);
  v130 = (glf::App::Self *)glf::App::GetInstance();
  glf::App::HasContext(v130);
  if ( (uint8_t)glitch::video::CProgrammableGLDriver<glitch::video::CProgrammableShaderHandlerBase<glitch::video::CGLSLShaderHandler::Self>>::driverInit((uint32_t *)a1) != 0 )
  {
    v97 = 1;
    G4_VCALL<void>(a1, 84, a2);
    glitch::video::IVideoDriver::clearBuffers((glitch::video::IVideoDriver::Self *)a1, 1);
    glitch::video::IVideoDriver::initImplementationDependentData((glitch::video::IVideoDriver::Self *)a1);
  }
  if ( v171[0] == nullptr )
    return v97;
  sub_5459C0(v171[0]);
  return v97;
}

// ----------------------------------------------------------------------------
// Function: sub_DC5580  (binary VA: 0xdc5580)
// Original: sub_DC5580
// ----------------------------------------------------------------------------
uint32_t * sub_DC5580(uint32_t *a1)
{
  uint32_t *v1;

  v1 = (uint32_t *)*a1;
  if ( *a1 != 0 )
  {
    *a1 = *v1;
  }
  else
  {
    v1 = sub_609270((int)(uintptr_t)(a1));
    if ( v1 == nullptr )
      return v1;
  }
  *v1 = 0;
  v1[1] = 0;
  v1[2] = 0;
  v1[4] = 0;
  v1[5] = 0;
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_DC55E0  (binary VA: 0xdc55e0)
// Original: sub_DC55E0
// ----------------------------------------------------------------------------
uint32_t * sub_DC55E0(int a1, int a2, int a3, int a4, float *a5)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_dc55e0)((uint32_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: sub_DC58C0  (binary VA: 0xdc58c0)
// Original: sub_DC58C0
// ----------------------------------------------------------------------------
int sub_DC58C0(int result, int *a2, float *a3, int a4, int a5, float *a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_dc58c0)((uint32_t)result, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: sub_DCB430  (binary VA: 0xdcb430)
// Original: sub_DCB430
// ----------------------------------------------------------------------------
volatile int32_t * sub_DCB430(int a1)
{
  int v1;
  volatile int32_t **v2;
  volatile int32_t *v3;
  volatile int32_t *v4;
  volatile int32_t *result;
  volatile int32_t *v6[7];

  v1 = a1;
  v6[6] = &a1;
  glitch::video::CGLSLShaderManager::createShader(
    v6,
    *(uint32_t **)(a1 + 4),
    *(char **)(a1 + 8),
    *(char **)(a1 + 12),
    *(char **)(a1 + 16),
    *(char **)(a1 + 20),
    *(char **)(a1 + 24),
    *(uint32_t *)(a1 + 28),
    *(uint32_t *)(a1 + 32));
  v2 = *(volatile int32_t ***)(v1 + 36);
  v3 = v6[0];
  if ( v6[0] != nullptr )
    sub_8B1B00(v6[0] + 1);
  v4 = *v2;
  *v2 = v3;
  if ( v4 != nullptr )
    sub_5459C0(v4);
  result = v6[0];
  if ( v6[0] != nullptr )
    return (volatile int32_t *)sub_5459C0(v6[0]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_DCB740  (binary VA: 0xdcb740)
// Original: sub_DCB740
// ----------------------------------------------------------------------------
volatile int32_t * sub_DCB740(int a1)
{
  int v1;
  volatile int32_t **v2;
  volatile int32_t *v3;
  volatile int32_t *v4;
  volatile int32_t *result;
  volatile int32_t *v6[7];

  v1 = a1;
  v6[6] = &a1;
  glitch::video::CGLSLShaderManager::createShader(
    v6,
    *(uint32_t *)(a1 + 4),
    *(char **)(a1 + 8),
    (int *)(a1 + 12),
    (int *)(a1 + 16));
  v2 = *(volatile int32_t ***)(v1 + 20);
  v3 = v6[0];
  if ( v6[0] != nullptr )
    sub_8B1B00(v6[0] + 1);
  v4 = *v2;
  *v2 = v3;
  if ( v4 != nullptr )
    sub_5459C0(v4);
  result = v6[0];
  if ( v6[0] != nullptr )
    return (volatile int32_t *)sub_5459C0(v6[0]);
  return result;
}


