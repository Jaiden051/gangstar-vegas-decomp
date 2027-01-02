#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchColladaLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "glitch_internal_2.h"
#include "Game/CoreStates/GlfTaskRunnables.h"
#include "Game/Rendering/GlitchZeroPchCore.h"
extern "C" void g4r_dff570(void);
extern "C" void g4r_dff820(void);
extern "C" void g4r_e01090(void);
extern "C" void g4r_e021c0(void);
extern "C" void g4r_e1ce20(void);
extern "C" void g4r_e1d640(void);
extern "C" void g4r_e1d7a0(void);
extern "C" void g4r_e2c2e0(void);
extern "C" void g4r_e51190(void);












// recovered bodies (sources/Recovered)
extern "C" void g4r_e00380(void);
extern "C" void g4r_e00530(void);
extern "C" void g4r_e033a0(void);
extern "C" void g4r_e51880(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_e02870(void);
extern "C" void g4r_e47d30(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_e00990(void);
extern "C" void g4r_e1d0b0(void);
extern "C" void g4r_e50c90(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_e00990(void);
extern "C" void g4r_e1d0b0(void);
extern "C" void g4r_e50c90(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_e29710(void);
}
extern "C" int g4_noop_ret0();

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_unsigned_int_pair_unsign_338d77::M_erase  (binary VA: 0xde4320)
// Original: std::_Rb_tree<unsigned int,std::pair<unsigned int const,std::vector<unsigned int>>,std::_Select1st<std::pair<unsigned int const,std::vector<unsigned int>>>,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,std::vector<unsigned int>>>>::_M_erase
// ----------------------------------------------------------------------------
void g4_std::Rb_tree_unsigned_int_pair_unsign_338d77::M_erase(int a1, void *a2)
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
                                      g4_std::Rb_tree_unsigned_int_pair_unsign_338d77::M_erase(
                                        a1,
                                        *(void **)(v2 + 12));
                                      v3 = *(uint32_t *)(v2 + 8);
                                      if ( *(uint32_t *)(v2 + 20) != 0 )
                                        opDelete(*(void **)(v2 + 20));
                                      opDelete((void *)v2);
                                      if ( v3 == 0 )
                                        break;
                                      v2 = v3;
                                    }
                                  }
                                  v4 = *((void **)v12 + 2);
                                  if ( *((uint32_t *)v12 + 5) != 0 )
                                    opDelete(*((void **)v12 + 5));
                                  opDelete(v12);
                                  if ( v4 == nullptr )
                                    break;
                                  v12 = v4;
                                }
                              }
                              v5 = *((void **)v13 + 2);
                              if ( *((uint32_t *)v13 + 5) != 0 )
                                opDelete(*((void **)v13 + 5));
                              opDelete(v13);
                              if ( v5 == nullptr )
                                break;
                              v13 = v5;
                            }
                          }
                          v6 = *((void **)v18 + 2);
                          if ( *((uint32_t *)v18 + 5) != 0 )
                            opDelete(*((void **)v18 + 5));
                          opDelete(v18);
                          if ( v6 == nullptr )
                            break;
                          v18 = v6;
                        }
                      }
                      v7 = *((void **)v17 + 2);
                      if ( *((uint32_t *)v17 + 5) != 0 )
                        opDelete(*((void **)v17 + 5));
                      opDelete(v17);
                      if ( v7 == nullptr )
                        break;
                      v17 = v7;
                    }
                  }
                  v8 = *((void **)v16 + 2);
                  if ( *((uint32_t *)v16 + 5) != 0 )
                    opDelete(*((void **)v16 + 5));
                  opDelete(v16);
                  if ( v8 == nullptr )
                    break;
                  v16 = v8;
                }
              }
              v9 = *((void **)v15 + 2);
              if ( *((uint32_t *)v15 + 5) != 0 )
                opDelete(*((void **)v15 + 5));
              opDelete(v15);
              if ( v9 == nullptr )
                break;
              v15 = v9;
            }
          }
          v10 = *((void **)v14 + 2);
          if ( *((uint32_t *)v14 + 5) != 0 )
            opDelete(*((void **)v14 + 5));
          opDelete(v14);
          if ( v10 == nullptr )
            break;
          v14 = v10;
        }
      }
      v11 = *((void **)a2 + 2);
      if ( *((uint32_t *)a2 + 5) != 0 )
        opDelete(*((void **)a2 + 5));
      opDelete(a2);
      if ( v11 == nullptr )
        break;
      a2 = v11;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_basic_string_char_char_t_79b9ea::M_erase  (binary VA: 0xde4be0)
// Original: std::_Rb_tree<std::basic_string<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>>,std::pair<std::basic_string<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>> const,boost::intrusive_ptr<glitch::collada::CResFile>>,std::_Select1st<std::pair<std::basic_string<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>> const,boost::intrusive_ptr<glitch::collada::CResFile>>>,std::less<std::basic_string<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>>>,glitch::core::SAllocator<std::pair<std::basic_string<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>> const,boost::intrusive_ptr<glitch::collada::CResFile>>,(glitch::memory::E_MEMORY_HINT)0>>::_M_erase
// ----------------------------------------------------------------------------
int g4_std::Rb_tree_basic_string_char_char_t_79b9ea::M_erase(int a1, int a2)
{
  int result;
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

  result = a2;
  if ( a2 != 0 )
  {
    while ( 1 )
    {
      v31 = *(uint32_t *)(result + 12);
      if ( v31 != 0 )
      {
        while ( 1 )
        {
          v32 = *(uint32_t *)(v31 + 12);
          if ( v32 != 0 )
          {
            while ( 1 )
            {
              v33 = *(uint32_t *)(v32 + 12);
              if ( v33 != 0 )
              {
                while ( 1 )
                {
                  v34 = *(uint32_t *)(v33 + 12);
                  if ( v34 != 0 )
                  {
                    while ( 1 )
                    {
                      v35 = *(uint32_t *)(v34 + 12);
                      if ( v35 != 0 )
                      {
                        while ( 1 )
                        {
                          v30 = *(uint32_t *)(v35 + 12);
                          if ( v30 != 0 )
                          {
                            while ( 1 )
                            {
                              v29 = *(uint32_t *)(v30 + 12);
                              if ( v29 != 0 )
                              {
                                while ( 1 )
                                {
                                  v3 = *(uint32_t *)(v29 + 12);
                                  if ( v3 != 0 )
                                  {
                                    while ( 1 )
                                    {
                                      g4_std::Rb_tree_basic_string_char_char_t_79b9ea::M_erase(
                                        a1,
                                        *(uint32_t *)(v3 + 12));
                                      v4 = *(uint32_t *)(v3 + 8);
                                      if ( *(uint32_t *)(v3 + 20) != 0 )
                                        sub_5459C0(*(volatile int32_t **)(v3 + 20));
                                      v5 = *(uint32_t *)(v3 + 16);
                                      if ( (int *)(v5 - 12) != (int *)(&dword_20D3E6C)
                                        && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
                                      {
                                        gll_operator_delete_arr(v5 - 12);
                                      }
                                      gll_operator_delete_arr(v3);
                                      if ( v4 == 0 )
                                        break;
                                      v3 = v4;
                                    }
                                  }
                                  v6 = *(uint32_t *)(v29 + 8);
                                  if ( *(uint32_t *)(v29 + 20) != 0 )
                                    sub_5459C0(*(volatile int32_t **)(v29 + 20));
                                  v7 = *(uint32_t *)(v29 + 16);
                                  if ( (int *)(v7 - 12) != (int *)(&dword_20D3E6C)
                                    && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
                                  {
                                    gll_operator_delete_arr(v7 - 12);
                                  }
                                  gll_operator_delete_arr(v29);
                                  if ( v6 == 0 )
                                    break;
                                  v29 = v6;
                                }
                              }
                              v8 = v30;
                              v9 = *(uint32_t *)(v30 + 8);
                              if ( *(uint32_t *)(v30 + 20) != 0 )
                              {
                                sub_5459C0(*(volatile int32_t **)(v30 + 20));
                                v8 = v30;
                              }
                              v10 = *(uint32_t *)(v8 + 16);
                              if ( (int *)(v10 - 12) != (int *)(&dword_20D3E6C)
                                && __sync_fetch_and_add((volatile int32_t *)(v10 - 4), 0xFFFFFFFF) <= 0 )
                              {
                                gll_operator_delete_arr(v10 - 12);
                              }
                              gll_operator_delete_arr(v30);
                              if ( v9 == 0 )
                                break;
                              v30 = v9;
                            }
                          }
                          v11 = v35;
                          v12 = *(uint32_t *)(v35 + 8);
                          if ( *(uint32_t *)(v35 + 20) != 0 )
                          {
                            sub_5459C0(*(volatile int32_t **)(v35 + 20));
                            v11 = v35;
                          }
                          v13 = *(uint32_t *)(v11 + 16);
                          if ( (int *)(v13 - 12) != (int *)(&dword_20D3E6C)
                            && __sync_fetch_and_add((volatile int32_t *)(v13 - 4), 0xFFFFFFFF) <= 0 )
                          {
                            gll_operator_delete_arr(v13 - 12);
                          }
                          gll_operator_delete_arr(v35);
                          if ( v12 == 0 )
                            break;
                          v35 = v12;
                        }
                      }
                      v14 = v34;
                      v15 = *(uint32_t *)(v34 + 8);
                      if ( *(uint32_t *)(v34 + 20) != 0 )
                      {
                        sub_5459C0(*(volatile int32_t **)(v34 + 20));
                        v14 = v34;
                      }
                      v16 = *(uint32_t *)(v14 + 16);
                      if ( (int *)(v16 - 12) != (int *)(&dword_20D3E6C)
                        && __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) <= 0 )
                      {
                        gll_operator_delete_arr(v16 - 12);
                      }
                      gll_operator_delete_arr(v34);
                      if ( v15 == 0 )
                        break;
                      v34 = v15;
                    }
                  }
                  v23 = v33;
                  v24 = *(uint32_t *)(v33 + 8);
                  if ( *(uint32_t *)(v33 + 20) != 0 )
                  {
                    sub_5459C0(*(volatile int32_t **)(v33 + 20));
                    v23 = v33;
                  }
                  v25 = *(uint32_t *)(v23 + 16);
                  if ( (int *)(v25 - 12) != (int *)(&dword_20D3E6C)
                    && __sync_fetch_and_add((volatile int32_t *)(v25 - 4), 0xFFFFFFFF) <= 0 )
                  {
                    gll_operator_delete_arr(v25 - 12);
                  }
                  gll_operator_delete_arr(v33);
                  if ( v24 == 0 )
                    break;
                  v33 = v24;
                }
              }
              v17 = v32;
              v18 = *(uint32_t *)(v32 + 8);
              if ( *(uint32_t *)(v32 + 20) != 0 )
              {
                sub_5459C0(*(volatile int32_t **)(v32 + 20));
                v17 = v32;
              }
              v19 = *(uint32_t *)(v17 + 16);
              if ( (int *)(v19 - 12) != (int *)(&dword_20D3E6C)
                && __sync_fetch_and_add((volatile int32_t *)(v19 - 4), 0xFFFFFFFF) <= 0 )
              {
                gll_operator_delete_arr(v19 - 12);
              }
              gll_operator_delete_arr(v32);
              if ( v18 == 0 )
                break;
              v32 = v18;
            }
          }
          v26 = v31;
          v27 = *(uint32_t *)(v31 + 8);
          if ( *(uint32_t *)(v31 + 20) != 0 )
          {
            sub_5459C0(*(volatile int32_t **)(v31 + 20));
            v26 = v31;
          }
          v28 = *(uint32_t *)(v26 + 16);
          if ( (int *)(v28 - 12) != (int *)(&dword_20D3E6C)
            && __sync_fetch_and_add((volatile int32_t *)(v28 - 4), 0xFFFFFFFF) <= 0 )
          {
            gll_operator_delete_arr(v28 - 12);
          }
          gll_operator_delete_arr(v31);
          if ( v27 == 0 )
            break;
          v31 = v27;
        }
      }
      v20 = a2;
      v21 = *(uint32_t *)(a2 + 8);
      if ( *(uint32_t *)(a2 + 20) != 0 )
      {
        sub_5459C0(*(volatile int32_t **)(a2 + 20));
        v20 = a2;
      }
      v22 = *(uint32_t *)(v20 + 16);
      if ( (int *)(v22 - 12) != (int *)(&dword_20D3E6C)
        && __sync_fetch_and_add((volatile int32_t *)(v22 - 4), 0xFFFFFFFF) <= 0 )
      {
        gll_operator_delete_arr(v22 - 12);
      }
      result = gll_operator_delete_arr(a2);
      if ( v21 == 0 )
        break;
      a2 = v21;
      result = v21;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::insertion_sort_unsigned_char_608552  (binary VA: 0xde5040)
// Original: std::__insertion_sort<unsigned char *>
// ----------------------------------------------------------------------------
void g4_std::insertion_sort_unsigned_char_608552(uint8_t *src, uint8_t *a2)
{
  uint8_t *v2;
  uint8_t *v3;
  size_t n;
  uint8_t *v5;
  uint8_t v6;
  uint8_t *i;
  bool v8;
  uint8_t v9;
  uint8_t v10;

  if ( src != a2 )
  {
    v2 = src + 1;
    if ( a2 != src + 1 )
    {
      do
      {
        while ( 1 )
        {
          v5 = v2;
          v9 = *v2;
          if ( *v2 < *src )
            break;
          v6 = *(v2 - 1);
          i = v2;
          if ( v9 < v6 )
          {
            for ( i = v2 - 1; ; --i )
            {
              *v5 = v6;
              v6 = *(i - 1);
              if ( v9 >= v6 )
                break;
              v5 = i;
            }
          }
          v8 = a2 == v2 + 1;
          *i = v9;
          ++v2;
          if ( v8 )
            return;
        }
        v3 = v2 + 1;
        n = v2 - src;
        if ( n != 0 )
        {
          v10 = v9;
          memmove(&v3[-n], src, n);
          v9 = v10;
        }
        v2 = v3;
        *src = v9;
      }
      while ( a2 != v3 );
    }
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::remove_if_gnu_cxx_normal_iterator_9aee90  (binary VA: 0xde5230)
// Original: std::remove_if<__gnu_cxx::__normal_iterator<std::pair<unsigned int,glitch::core::aabbox3d<float>> *,std::vector<std::pair<unsigned int,glitch::core::aabbox3d<float>>,glitch::core::SAllocator<std::pair<unsigned int,glitch::core::aabbox3d<float>>,(glitch::memory::E_MEMORY_HINT)0>>>,glitch::core::CKdTree<std::pair<unsigned int,glitch::core::aabbox3d<float>>>::SEqPredicate>
// ----------------------------------------------------------------------------
uint32_t * g4_std::remove_if_gnu_cxx_normal_iterator_9aee90(uint32_t *a1, uint32_t *a2, uint32_t *a3, float *a4)
{
  int v4;
  float v5;
  uint32_t *v6;
  int v7;
  uint32_t *v8;
  float *v9;
  uint32_t *v10;
  float v12;
  int v13;
  float *v14;
  uint32_t *v15;

  v4 = -1227133513 * (a3 - a2);
  v13 = v4 >> 2;
  if ( v4 >> 2 > 0 )
  {
    v5 = *a4;
    v6 = a2;
    while ( 1 )
    {
      if ( *v6 == LODWORD(v5)
        && a4[1] == *((float *)v6 + 1)
        && a4[2] == *((float *)v6 + 2)
        && a4[3] == *((float *)v6 + 3)
        && *((float *)v6 + 4) == a4[4]
        && *((float *)v6 + 5) == a4[5]
        && *((float *)v6 + 6) == a4[6] )
      {
        goto LABEL_14;
      }
      v15 = v6;
      v7 = (char *)v6 - (char *)a2;
      if ( v6[7] == LODWORD(v5)
        && a4[1] == *((float *)v6 + 8)
        && a4[2] == *((float *)v6 + 9)
        && a4[3] == *((float *)v6 + 10)
        && *((float *)v6 + 11) == a4[4]
        && *((float *)v6 + 12) == a4[5]
        && *((float *)v6 + 13) == a4[6] )
      {
        v6 += 7;
        goto LABEL_14;
      }
      v6 += 14;
      if ( *(uint32_t *)((char *)a2 + v7 + 56) == LODWORD(v5)
        && a4[1] == *(float *)((char *)a2 + v7 + 60)
        && a4[2] == *(float *)((char *)a2 + v7 + 64)
        && a4[3] == *(float *)((char *)a2 + v7 + 68)
        && *(float *)((char *)a2 + v7 + 72) == a4[4]
        && *(float *)((char *)a2 + v7 + 76) == a4[5] )
      {
        if ( *(float *)((char *)a2 + v7 + 80) == a4[6] )
          goto LABEL_14;
        v6 = v15 + 21;
        if ( *(uint32_t *)((char *)a2 + v7 + 84) != LODWORD(v5) )
          goto LABEL_6;
LABEL_41:
        if ( a4[1] != *(float *)((char *)a2 + v7 + 88)
          || a4[2] != *(float *)((char *)a2 + v7 + 92)
          || a4[3] != *(float *)((char *)a2 + v7 + 96)
          || *(float *)((char *)a2 + v7 + 100) != a4[4]
          || *(float *)((char *)a2 + v7 + 104) != a4[5] )
        {
          goto LABEL_6;
        }
        if ( *(float *)((char *)a2 + v7 + 108) == a4[6] )
          goto LABEL_14;
        v6 = v15 + 28;
        if ( --v13 == 0 )
        {
LABEL_48:
          v4 = -1227133513 * (a3 - v6);
          goto LABEL_49;
        }
      }
      else
      {
        v6 = v15 + 21;
        if ( *(uint32_t *)((char *)a2 + v7 + 84) == LODWORD(v5) )
          goto LABEL_41;
LABEL_6:
        v6 = v15 + 28;
        if ( --v13 == 0 )
          goto LABEL_48;
      }
    }
  }
  v6 = a2;
LABEL_49:
  if ( v4 == 2 )
  {
    v12 = *a4;
LABEL_60:
    if ( *v6 == LODWORD(v12)
      && a4[1] == *((float *)v6 + 1)
      && a4[2] == *((float *)v6 + 2)
      && a4[3] == *((float *)v6 + 3)
      && *((float *)v6 + 4) == a4[4]
      && *((float *)v6 + 5) == a4[5]
      && *((float *)v6 + 6) == a4[6] )
    {
      goto LABEL_14;
    }
    v6 += 7;
    goto LABEL_55;
  }
  if ( v4 == 3 )
  {
    v12 = *a4;
    if ( *(uint32_t *)a4 == *v6
      && a4[1] == *((float *)v6 + 1)
      && a4[2] == *((float *)v6 + 2)
      && a4[3] == *((float *)v6 + 3)
      && *((float *)v6 + 4) == a4[4]
      && *((float *)v6 + 5) == a4[5]
      && *((float *)v6 + 6) == a4[6] )
    {
      goto LABEL_14;
    }
    v6 += 7;
    goto LABEL_60;
  }
  if ( v4 != 1 )
  {
    v6 = a3;
    goto LABEL_14;
  }
  v12 = *a4;
LABEL_55:
  if ( LODWORD(v12) != *v6
    || a4[1] != *((float *)v6 + 1)
    || a4[2] != *((float *)v6 + 2)
    || a4[3] != *((float *)v6 + 3)
    || *((float *)v6 + 4) != a4[4]
    || *((float *)v6 + 5) != a4[5]
    || *((float *)v6 + 6) != a4[6] )
  {
    goto LABEL_56;
  }
LABEL_14:
  if ( a3 == v6 )
  {
LABEL_56:
    *a1 = (uint32_t)(uintptr_t)(a3);
    return a1;
  }
  v8 = v6 + 7;
  if ( v6 + 7 != a3 )
  {
    v9 = (float *)(v6 + 9);
    v14 = (float *)(v6 + 13);
    v10 = v6 + 11;
    do
    {
      if ( *(uint32_t *)a4 != *v8
        || a4[1] != *(v9 - 1)
        || a4[2] != *v9
        || a4[3] != v9[1]
        || *(v14 - 2) != a4[4]
        || *(v14 - 1) != a4[5]
        || *v14 != a4[6] )
      {
        *v6 = *v8;
        v6[1] = *((uint32_t *)v9 - 1);
        v6[2] = *(uint32_t *)v9;
        v6[3] = *((uint32_t *)v9 + 1);
        v6[4] = *v10;
        v6[5] = v10[1];
        v6[6] = v10[2];
        v6 += 7;
      }
      v8 += 7;
      v14 += 7;
      v9 += 7;
      v10 += 7;
    }
    while ( a3 != v8 );
  }
  *a1 = (uint32_t)(uintptr_t)(v6);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_pair_unsigned_int_aabbox_cc69f3::M_insert_aux  (binary VA: 0xde56b0)
// Original: std::vector<std::pair<unsigned int,glitch::core::aabbox3d<float>>,glitch::core::SAllocator<std::pair<unsigned int,glitch::core::aabbox3d<float>>,(glitch::memory::E_MEMORY_HINT)0>>::_M_insert_aux
// ----------------------------------------------------------------------------
int g4_std::vector_pair_unsigned_int_aabbox_cc69f3::M_insert_aux(int *a1, char *a2, int *a3)
{
  uint32_t *v3;
  size_t v4;
  size_t v5;
  size_t v6;
  bool v7;
  int v9;
  int v10;
  unsigned int v11;
  unsigned int v12;
  int v13;
  int *v14;
  char *v15;
  int v16;
  uint32_t *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  char *v21;
  char *v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t *v26;
  size_t v27;
  size_t v28;
  unsigned int v29;
  uint32_t *v30;
  uint32_t *v31;
  char *v32;
  uint32_t *v33;
  int v34;
  char *v35;
  size_t v36;
  int v37;
  char *v38;
  size_t v39;
  int v40;
  size_t v41;
  int v42;
  int v43;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  int v49;

  v3 = (uint32_t *)a1[1];
  if ( v3 != (uint32_t *)a1[2] )
  {
    v41 = 0;
    if ( v3 != nullptr )
    {
      *v3 = *(v3 - 7);
      v3[1] = *(v3 - 6);
      v3[2] = *(v3 - 5);
      v3[3] = *(v3 - 4);
      v3[4] = *(v3 - 3);
      v3[5] = *(v3 - 2);
      v3[6] = *(v3 - 1);
      v41 = a1[1];
    }
    a1[1] = v41 + 28;
    v39 = v41 - 28;
    v43 = *a3;
    v44 = a3[1];
    v34 = -1227133513 * ((int)(v41 - 28 - (uint32_t)(uintptr_t)(a2)) >> 2);
    v45 = a3[2];
    v46 = a3[3];
    v47 = a3[4];
    v48 = a3[5];
    v49 = a3[6];
    if ( v34 > 0 )
    {
      v31 = (uint32_t *)(v41 - 28);
      v36 = v41;
      v4 = v41 - 52;
      v5 = v41 - 40;
      v28 = v41 - 24;
      v27 = v41 - 12;
      do
      {
        v31 -= 7;
        v36 -= 28;
        v6 = v36 - v41;
        v7 = v34-- == 1;
        *(uint32_t *)(v6 + v41) = *v31;
        *(uint32_t *)(v6 + v28 + 28) = *(uint32_t *)((char *)v31 + v4 - v39 + 28);
        *(uint32_t *)(v6 + v28 + 32) = *(uint32_t *)((char *)v31 + v4 - v39 + 32);
        *(uint32_t *)(v6 + v28 + 36) = *(uint32_t *)((char *)v31 + v4 - v39 + 36);
        *(uint32_t *)(v6 + v27 + 28) = *(uint32_t *)((char *)v31 + v5 - v39 + 28);
        *(uint32_t *)(v6 + v27 + 32) = *(uint32_t *)((char *)v31 + v5 - v39 + 32);
        *(uint32_t *)(v6 + v27 + 36) = *(uint32_t *)((char *)v31 + v5 - v39 + 36);
      }
      while ( !v7 );
    }
    *((uint32_t *)a2 + 1) = v44;
    *((uint32_t *)a2 + 2) = v45;
    *(uint32_t *)a2 = v43;
    *((uint32_t *)a2 + 3) = v46;
    *((uint32_t *)a2 + 4) = v47;
    *((uint32_t *)a2 + 5) = v48;
    *((uint32_t *)a2 + 6) = v49;
    return v43;
  }
  v9 = *a1;
  v10 = ((int)(uintptr_t)(v3) - *a1) >> 2;
  v11 = -1227133513 * v10;
  if ( -1227133513 * v10 != 0 )
  {
    v12 = 1840700270 * v10;
    if ( v11 > 2 * v11 || v12 > 0x9249249 )
    {
      v42 = -4;
      v13 = -1227133513 * ((int)(uintptr_t)(&a2[-v9]) >> 2);
    }
    else
    {
      v42 = 56 * v11;
      v13 = -1227133513 * ((int)(uintptr_t)(&a2[-v9]) >> 2);
      if ( v12 == 0 )
      {
        v29 = 28;
        v40 = 0;
        goto LABEL_12;
      }
    }
  }
  else
  {
    v42 = 28;
    v13 = -1227133513 * ((int)(uintptr_t)(&a2[-v9]) >> 2);
  }
  v40 = sub_4EBDC0(v42);
  v29 = v40 + 28;
LABEL_12:
  v14 = (int *)(v40 + 28 * v13);
  if ( v14 != nullptr )
  {
    *v14 = *a3;
    v14[1] = a3[1];
    v14[2] = a3[2];
    v14[3] = a3[3];
    v14[4] = a3[4];
    v14[5] = a3[5];
    v14[6] = a3[6];
  }
  v15 = a2;
  v16 = *a1;
  v37 = *a1;
  if ( (char *)*a1 != a2 )
  {
    v17 = (uint32_t *)(v16 + 4);
    v18 = (uint32_t *)(v40 + 8);
    v19 = (uint32_t *)(v16 + 16);
    v20 = (uint32_t *)(v40 + 16);
    v32 = (char *)*a1;
    v30 = (uint32_t *)v40;
    do
    {
      if ( v30 != nullptr )
      {
        *v30 = *(uint32_t *)v32;
        *(v18 - 1) = *v17;
        *v18 = v17[1];
        v18[1] = v17[2];
        *v20 = *v19;
        v20[1] = v19[1];
        v20[2] = v19[2];
      }
      v32 += 28;
      v30 += 7;
      v17 += 7;
      v18 += 7;
      v19 += 7;
      v20 += 7;
    }
    while ( v32 != a2 );
    v15 = a2;
    v29 = v40 + 28 * (((920350135 * ((unsigned int)(uintptr_t)(&a2[-v37 - 28]) >> 2)) & 0x3FFFFFFF) + 1) + 28;
  }
  v38 = (char *)a1[1];
  if ( v38 != v15 )
  {
    v21 = v15;
    v22 = v15;
    v23 = (uint32_t *)(v15 + 4);
    v24 = (uint32_t *)(v29 + 8);
    v25 = (uint32_t *)(v22 + 16);
    v26 = (uint32_t *)(v29 + 16);
    v33 = (uint32_t *)v29;
    v35 = v21;
    do
    {
      if ( v33 != nullptr )
      {
        *v33 = *(uint32_t *)v35;
        *(v24 - 1) = *v23;
        *v24 = v23[1];
        v24[1] = v23[2];
        *v26 = *v25;
        v26[1] = v25[1];
        v26[2] = v25[2];
      }
      v35 += 28;
      v33 += 7;
      v23 += 7;
      v24 += 7;
      v25 += 7;
      v26 += 7;
    }
    while ( v38 != v35 );
    v29 += 28 * (((920350135 * ((unsigned int)(v38 - (a2 + 28)) >> 2)) & 0x3FFFFFFF) + 1);
  }
  if ( *a1 != 0 )
    gll_operator_delete_arr(*a1);
  *a1 = v40;
  a1[1] = v29;
  a1[2] = v42 + v40;
  return v42 + v40;
}

// ----------------------------------------------------------------------------
// Function: g4_std::basic_string_char_char_traits_char_SA_77cf59::reserve  (binary VA: 0xde7cb0)
// Original: std::basic_string<char,std::char_traits<char>,glitch::core::SAllocator<char,(glitch::memory::E_MEMORY_HINT)0>>::reserve
// ----------------------------------------------------------------------------
int g4_std::basic_string_char_char_traits_char_SA_77cf59::reserve(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *self, unsigned int a2)
{
  uint8_t *src;
  int result;
  unsigned int v4;
  size_t v5;
  unsigned int v6;
  int v7;
  size_t n;
  int v9;
  int v10;
  int *v11;
  int v12;

  src = *(uint8_t **)self;
  result = *(uint32_t *)(*(uint32_t *)self - 8);
  if ( a2 != result || *((int *)src - 1) > 0 )
  {
    v4 = *((uint32_t *)src - 3);
    if ( a2 >= v4 )
      v4 = a2;
    if ( v4 > 0x3FFFFFFC )
      sub_1900180("basic_string::_S_create");
    v5 = v4 + 13;
    if ( result < v4 )
    {
      if ( v4 < 2 * result )
        v4 = 2 * result;
      if ( v4 + 29 > 0x1000 && v4 > result )
      {
        v6 = v4 + 4096 - (((uint16_t)v4 + 29) & 0xFFF);
        v4 = 1073741820;
        if ( v6 <= 0x3FFFFFFC )
          v4 = v6;
      }
      v5 = v4 + 13;
    }
    v7 = sub_4EBDC0(v5);
    *(uint32_t *)(v7 + 4) = v4;
    *(uint32_t *)(v7 + 8) = 0;
    n = *((uint32_t *)src - 3);
    v9 = 0;
    v10 = v7 + 12;
    if ( n != 0 )
    {
      if ( n == 1 )
      {
        *(uint8_t *)(v7 + 12) = *src;
        v9 = *((uint32_t *)src - 3);
      }
      else
      {
        v12 = v7;
        memcpy((void *)(v7 + 12), src, n);
        v9 = *((uint32_t *)src - 3);
        v7 = v12;
      }
    }
    result = (int)(uintptr_t)(&dword_20D3E6C);
    if ( (int *)v7 != (int *)(&dword_20D3E6C) )
    {
      *(uint32_t *)(v7 + 8) = 0;
      *(uint32_t *)v7 = v9;
      *(uint8_t *)(v7 + v9 + 12) = 0;
    }
    v11 = (int *)(*(uint32_t *)self - 12);
    if ( v11 != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      result = __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)self - 4), 0xFFFFFFFF);
      if ( result <= 0 )
        result = gll_operator_delete_arr((int)(uintptr_t)(v11));
    }
    *(uint32_t *)self = v10;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::adjust_heap_gnu_cxx_normal_iterator_e2c9b6  (binary VA: 0xde7e20)
// Original: std::__adjust_heap<__gnu_cxx::__normal_iterator<glitch::core::CKdTree<std::pair<unsigned int,glitch::core::aabbox3d<float>>>::SKdDistance *,std::vector<glitch::core::CKdTree<std::pair<unsigned int,glitch::core::aabbox3d<float>>>::SKdDistance,std::allocator<glitch::core::CKdTree<std::pair<unsigned int,glitch::core::aabbox3d<float>>>::SKdDistance>>>,int,glitch::core::CKdTree<std::pair<unsigned int,glitch::core::aabbox3d<float>>>::SKdDistance,std::less<glitch::core::CKdTree<std::pair<unsigned int,glitch::core::aabbox3d<float>>>::SKdDistance>>
// ----------------------------------------------------------------------------
int g4_std::adjust_heap_gnu_cxx_normal_iterator_e2c9b6(int a1, int a2, int a3, float a4, int a5)
{
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  float *v10;
  int v11;
  float v12;
  float v14;

  v5 = a2;
  if ( a2 < (a3 - 1) / 2 )
  {
    do
    {
      v6 = 2 * (v5 + 1) - 1;
      v7 = a1 + 8 * v6;
      if ( *(float *)(a1 + 16 * (v5 + 1)) >= *(float *)v7 )
      {
        v7 = a1 + 16 * (v5 + 1);
        v6 = 2 * (v5 + 1);
      }
      v8 = *(uint32_t *)(v7 + 4);
      *(uint32_t *)(a1 + 8 * v5) = *(uint32_t *)v7;
      *(uint32_t *)(a1 + 8 * v5 + 4) = v8;
      v5 = v6;
    }
    while ( v6 < (a3 - 1) / 2 );
  }
  if ( (a3 & 1) == 0 && (v9 = (a3 - 2) / 2) == v5 )
  {
    v5 = 2 * v5 + 1;
    v10 = (float *)(a1 + 8 * v5);
    v14 = *v10;
    *(float *)(a1 + 8 * v9 + 4) = v10[1];
    *(float *)(a1 + 8 * v9) = v14;
  }
  else
  {
    v10 = (float *)(a1 + 8 * v5);
  }
  if ( a2 < v5 )
  {
    v11 = (v5 - 1) / 2;
    if ( a4 > *(float *)(a1 + 8 * v11) )
    {
      while ( 1 )
      {
        v10 = (float *)(a1 + 8 * v11);
        v12 = *v10;
        *(float *)(a1 + 8 * v5 + 4) = v10[1];
        *(float *)(a1 + 8 * v5) = v12;
        if ( a2 >= v11 || a4 <= *(float *)(a1 + 8 * ((v11 - 1) / 2)) )
          break;
        v5 = v11;
        v11 = (v11 - 1) / 2;
      }
    }
  }
  *v10 = a4;
  *((uint32_t *)v10 + 1) = a5;
  return a5;
}

// ----------------------------------------------------------------------------
// Function: g4_std::Rb_tree_unsigned_short_pair_unsi_9af7a7::M_insert  (binary VA: 0xde7f30)
// Original: std::_Rb_tree<unsigned short,std::pair<unsigned short const,unsigned short>,std::_Select1st<std::pair<unsigned short const,unsigned short>>,std::less<unsigned short>,std::allocator<std::pair<unsigned short const,unsigned short>>>::_M_insert_
// ----------------------------------------------------------------------------
int * g4_std::Rb_tree_unsigned_short_pair_unsi_9af7a7::M_insert(int *a1, int a2, int a3, int a4, uint16_t *a5)
{
  char v5; // bp
  int v6;
  int v8;

  v5 = 1;
  if ( a3 == 0 && a4 != a2 + 4 )
    v5 = *a5 < *(uint16_t *)(a4 + 16);
  v6 = opNew(0x14u);
  if ( v6 != -16 )
    *(uint32_t *)(v6 + 16) = *(uint32_t *)a5;
  v8 = v6;
  sub_1904970(v5, v6, a4, a2 + 4);
  ++*(uint32_t *)(a2 + 20);
  *a1 = v8;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: g4_std::unguarded_linear_insert_video_SShaderVertexAttri_3ac1b6  (binary VA: 0xde7fe0)
// Original: std::__unguarded_linear_insert<glitch::video::SShaderVertexAttributeDef *>
// ----------------------------------------------------------------------------
void g4_std::unguarded_linear_insert_video_SShaderVertexAttri_3ac1b6(glitch::video::SShaderVertexAttributeDef::Self *a1)
{
  glitch::video::SShaderVertexAttributeDef::Self *v1;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v2;
  char *v3;
  uint8_t v4;
  bool v5;
  int16_t v6;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v7;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v8;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v9;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v10;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v11;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v12;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v13;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v14;
  uint8_t v15;
  char v16;
  int16_t v17;
  int16_t v18;
  int16_t v19;

  v1 = a1;
  v2 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)a1;
  v14 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)a1;
  if ( v14 != nullptr )
    __sync_add_and_fetch((volatile int32_t *)v2, 1u);
  v3 = (char *)a1 - 12;
  v16 = *((uint8_t *)a1 + 5);
  v17 = *((uint16_t *)a1 + 3);
  v4 = *((uint8_t *)a1 + 4);
  v18 = *((uint16_t *)a1 + 4);
  v5 = v4 < *((uint8_t *)a1 - 8);
  v6 = *((uint16_t *)a1 + 5);
  v15 = v4;
  v19 = v6;
  if ( v5 )
  {
    while ( 1 )
    {
      v7 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v3;
      v8 = nullptr;
      v12 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v3;
      if ( v12 != nullptr )
      {
        __sync_add_and_fetch((volatile int32_t *)v7, 1u);
        v8 = v12;
      }
      v9 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v1;
      *(uint32_t *)v1 = (uint32_t)(uintptr_t)(v8);
      v12 = v9;
      boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v12);
      *((uint8_t *)v1 + 4) = v3[4];
      *((uint8_t *)v1 + 5) = v3[5];
      *((uint16_t *)v1 + 3) = *((uint16_t *)v3 + 3);
      *((uint16_t *)v1 + 4) = *((uint16_t *)v3 + 4);
      *((uint16_t *)v1 + 5) = *((uint16_t *)v3 + 5);
      v1 = (glitch::video::SShaderVertexAttributeDef::Self *)v3;
      if ( (uint8_t)*(v3 - 8) <= v15 )
        break;
      v3 -= 12;
    }
  }
  v10 = nullptr;
  v13 = v14;
  if ( v14 != nullptr )
  {
    __sync_add_and_fetch((volatile int32_t *)v14, 1u);
    v10 = v13;
  }
  v11 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v1;
  *(uint32_t *)v1 = (uint32_t)(uintptr_t)(v10);
  v13 = v11;
  boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v13);
  *((uint8_t *)v1 + 4) = v15;
  *((uint8_t *)v1 + 5) = v16;
  *((uint16_t *)v1 + 3) = v17;
  *((uint16_t *)v1 + 4) = v18;
  *((uint16_t *)v1 + 5) = v19;
  boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v14);
}

// ----------------------------------------------------------------------------
// Function: g4_std::push_heap_gnu_cxx_normal_iterator_65c2c1  (binary VA: 0xdedfe0)
// Original: std::__push_heap<__gnu_cxx::__normal_iterator<glitch::core::CKdTree<std::pair<unsigned int,glitch::core::aabbox3d<float>>>::SKdDistance *,std::vector<glitch::core::CKdTree<std::pair<unsigned int,glitch::core::aabbox3d<float>>>::SKdDistance,std::allocator<glitch::core::CKdTree<std::pair<unsigned int,glitch::core::aabbox3d<float>>>::SKdDistance>>>,int,glitch::core::CKdTree<std::pair<unsigned int,glitch::core::aabbox3d<float>>>::SKdDistance,std::less<glitch::core::CKdTree<std::pair<unsigned int,glitch::core::aabbox3d<float>>>::SKdDistance>>
// ----------------------------------------------------------------------------
int g4_std::push_heap_gnu_cxx_normal_iterator_65c2c1(int a1, int a2, int a3, float a4, int a5)
{
  int v5;
  int result;
  float *v7;
  float v8;

  v5 = a2;
  result = a5;
  if ( a3 >= a2 || (result = (a2 - 1) / 2, a4 <= *(float *)(a1 + 8 * result)) )
  {
    v7 = (float *)(a1 + 8 * a2);
  }
  else
  {
    while ( 1 )
    {
      v7 = (float *)(a1 + 8 * result);
      v8 = *v7;
      *(float *)(a1 + 8 * v5 + 4) = v7[1];
      *(float *)(a1 + 8 * v5) = v8;
      if ( a3 >= result || a4 <= *(float *)(a1 + 8 * ((result - 1) / 2)) )
        break;
      v5 = result;
      result = (result - 1) / 2;
    }
  }
  *((uint32_t *)v7 + 1) = a5;
  *v7 = a4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::adjust_heap_unsigned_char_int_unsign_1c8eda  (binary VA: 0xdeecc0)
// Original: std::__adjust_heap<unsigned char *,int,unsigned char>
// ----------------------------------------------------------------------------
void g4_std::adjust_heap_unsigned_char_int_unsign_1c8eda(uint8_t *a1, int a2, int a3, uint8_t a4)
{
  int v4;
  int v5;
  int v6;
  uint8_t v7;
  int v8;
  uint8_t v9;
  int v10;
  uint8_t v11;
  int v12;
  uint8_t *v13;

  v4 = a2;
  v5 = (a3 - 1) / 2;
  if ( a2 < v5 )
  {
    while ( 1 )
    {
      v6 = 2 * v4 + 2;
      v13 = &a1[v6];
      v7 = a1[v6];
      if ( v7 < a1[v6 - 1] )
      {
        v6 = 2 * v4 + 1;
        v13 = &a1[v6];
        v7 = a1[v6];
      }
      a1[v4] = v7;
      if ( v6 >= v5 )
        break;
      v4 = v6;
    }
    v12 = v6;
  }
  else
  {
    v12 = a2;
    v13 = &a1[a2];
  }
  if ( (a3 & 1) == 0 && v12 == (a3 - 2) / 2 )
  {
    v10 = 2 * v12 + 2;
    v11 = a1[v10 - 1];
    v12 = v10 - 1;
    *v13 = v11;
    v13 = &a1[v12];
  }
  if ( v12 > a2 )
  {
    v8 = (v12 - 1) / 2;
    v9 = a1[v8];
    if ( a4 > v9 )
    {
      while ( 1 )
      {
        v13 = &a1[v8];
        a1[v12] = v9;
        if ( a2 >= v8 )
          break;
        v9 = a1[(v8 - 1) / 2];
        if ( a4 <= v9 )
          break;
        v12 = v8;
        v8 = (v8 - 1) / 2;
      }
    }
  }
  *v13 = a4;
}

// ----------------------------------------------------------------------------
// Function: g4_std::introsort_loop_unsigned_char_int_00bc01  (binary VA: 0xdeedc0)
// Original: std::__introsort_loop<unsigned char *,int>
// ----------------------------------------------------------------------------
void g4_std::introsort_loop_unsigned_char_int_00bc01(uint8_t *a1, uint8_t *a2, int a3)
{
  int v3;
  uint8_t v4;
  uint8_t v5; // si
  uint8_t v6;
  uint8_t *v7;
  uint8_t *v8;
  uint8_t v9; // di
  uint8_t k;
  int v11;
  int v12;
  int v13;
  uint8_t *v14;
  int i;
  int v16;
  uint8_t v17;
  int v18;
  uint8_t v19;
  int v20;
  uint8_t v21;
  uint8_t *v22;
  int v23;
  int v24;
  uint8_t v25;
  int v26;
  uint8_t v27;
  int v28;
  int v29;
  uint8_t v30;
  int v31;
  int v32;
  uint8_t j;
  uint8_t v34;
  uint8_t v35;
  uint8_t v36;
  uint8_t *v37;
  int v38;
  int v39;
  int v40;

  v3 = a2 - a1;
  if ( a2 - a1 <= 16 )
    return;
  if ( a3 == 0 )
  {
LABEL_16:
    v11 = (v3 - 2) >> 1;
    v39 = v3 & 1;
    v38 = v11;
    v31 = v11;
    v12 = (v3 - 1) >> 1;
    v13 = v11;
    v40 = 2 * v11 + 1;
    while ( 1 )
    {
      v14 = &a1[v11];
      v36 = a1[v13];
      for ( i = v31; i < v12; a1[v16] = v17 )
      {
        v16 = i;
        i = 2 * i + 2;
        v14 = &a1[i];
        v17 = a1[i];
        if ( v17 < a1[i - 1] )
        {
          v14 = &a1[--i];
          v17 = a1[i];
        }
      }
      if ( v39 == 0 && v38 == i )
      {
        v14 = &a1[v40];
        a1[v38] = a1[v40];
        i = v40;
      }
      if ( v31 >= i || (v18 = (i - 1) / 2, v19 = a1[v18], v36 <= v19) )
      {
LABEL_26:
        *v14 = v36;
        if ( v31 == 0 )
          goto LABEL_32;
        goto LABEL_27;
      }
      while ( 1 )
      {
        v14 = &a1[v18];
        a1[i] = v19;
        if ( v31 >= v18 )
          goto LABEL_26;
        v34 = a1[(v18 - 1) / 2];
        if ( v36 <= v34 )
          break;
        i = v18;
        v18 = (v18 - 1) / 2;
        v19 = v34;
      }
      *v14 = v36;
      if ( v31 == 0 )
        break;
LABEL_27:
      v11 = --v31;
      v13 = v31;
    }
    while ( 1 )
    {
LABEL_32:
      --a2;
      v20 = 0;
      v21 = *a2;
      *a2 = *a1;
      v35 = v21;
      v32 = a2 - a1;
      v22 = a1;
      v23 = 0;
      v24 = (a2 - a1 - 1) / 2;
      if ( v24 > 0 )
      {
        while ( 1 )
        {
          v23 = 2 * v20 + 2;
          v22 = &a1[v23];
          v25 = a1[v23];
          if ( v25 < a1[v23 - 1] )
          {
            v23 = 2 * v20 + 1;
            v22 = &a1[v23];
            v25 = a1[v23];
          }
          a1[v20] = v25;
          if ( v23 >= v24 )
            break;
          v20 = v23;
        }
      }
      if ( (v32 & 1) == 0 && v23 == (v32 - 2) / 2 )
        break;
      if ( v23 > 0 )
        goto LABEL_50;
LABEL_41:
      *v22 = v35;
      if ( v32 <= 1 )
        return;
    }
    v26 = 2 * v23 + 2;
    v27 = a1[v26 - 1];
    v23 = v26 - 1;
    *v22 = v27;
    v22 = &a1[v23];
LABEL_50:
    v28 = (v23 - 1) >> 1;
    if ( v35 > a1[v28] )
    {
      v29 = v23;
      v30 = a1[v28];
      while ( 1 )
      {
        v22 = &a1[v28];
        a1[v29] = v30;
        if ( v28 == 0 )
          break;
        v30 = a1[(v28 - 1) >> 1];
        if ( v35 <= v30 )
          break;
        v29 = v28;
        v28 = (v28 - 1) >> 1;
      }
    }
    goto LABEL_41;
  }
  while ( 1 )
  {
    --a3;
    v4 = *a1;
    v37 = &a1[v3 >> 1];
    v5 = *v37;
    if ( *a1 >= *v37 )
    {
      v6 = *(a2 - 1);
      if ( v4 >= v6 )
      {
        if ( v5 >= v6 )
        {
          *a1 = v5;
          *v37 = v4;
          v6 = *(a2 - 1);
        }
        else
        {
          *a1 = v6;
          *(a2 - 1) = v4;
          v6 = v4;
        }
        v4 = *a1;
      }
    }
    else
    {
      v6 = *(a2 - 1);
      if ( v5 >= v6 )
      {
        if ( v4 < v6 )
        {
          *a1 = v6;
          v6 = v4;
          *(a2 - 1) = v4;
          v4 = *a1;
        }
      }
      else
      {
        *a1 = v5;
        *v37 = v4;
        v6 = *(a2 - 1);
        v4 = *a1;
      }
    }
    v7 = a2;
    v8 = a1 + 1;
    v9 = v6;
    for ( j = v4; ; j = *a1 )
    {
      for ( k = *v8; *v8 < j; k = *v8 )
        ++v8;
      --v7;
      if ( v9 > j )
      {
        do
          --v7;
        while ( *v7 > j );
        v9 = *v7;
      }
      if ( v7 <= v8 )
        break;
      *v8 = v9;
      *v7 = k;
      ++v8;
      v9 = *(v7 - 1);
    }
    g4_std::introsort_loop_unsigned_char_int_00bc01(v8, a2, a3);
    v3 = v8 - a1;
    if ( v8 - a1 <= 16 )
      break;
    a2 = v8;
    if ( a3 == 0 )
      goto LABEL_16;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_DFB9F0  (binary VA: 0xdfb9f0)
// Original: sub_DFB9F0
// ----------------------------------------------------------------------------
int sub_DFB9F0()
{
  sub_1900D70(&unk_20E0770);
  __cxa_atexit((void (*)(void *))sub_19014D0, &unk_20E0770, &unk_20D1280);
  dword_20E0774 = 1056964608;
  dword_20E0778 = 1056964608;
  dword_20E077C = 1056964608;
  glitch::indexedIrradiance::CIndexedIrradiancePoint::Construct((glitch::indexedIrradiance::CIndexedIrradiancePoint::Self *)&glitch::indexedIrradiance::CIndexedIrradianceManager::BlackProbe);
  __cxa_atexit(
    (void (*)(void *))glitch::indexedIrradiance::CIndexedIrradiancePoint::Destroy,
    &glitch::indexedIrradiance::CIndexedIrradianceManager::BlackProbe,
    &unk_20D1280);
  glitch::collada::CColladaDatabase::DefaultFactory[0] = ((uint32_t)(uintptr_t)&off_206F8E8);
  return __cxa_atexit(
           (void (*)(void *))glitch::collada::CColladaFactory::Destroy,
           glitch::collada::CColladaDatabase::DefaultFactory,
           &unk_20D1280);
}

// ----------------------------------------------------------------------------
// Function: sub_DFBAE0  (binary VA: 0xdfbae0)
// Original: sub_DFBAE0
// ----------------------------------------------------------------------------
uint32_t * sub_DFBAE0(uint32_t *a1)
{
  reinterpret_cast<glitch::video::detail::SPredicate *>(a1)->glitch::video::detail::SPredicate::~SPredicate();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_DFBB00  (binary VA: 0xdfbb00)
// Original: sub_DFBB00
// ----------------------------------------------------------------------------
bool sub_DFBB00(int a1, uint32_t *a2)
{
  return reinterpret_cast<const glitch::video::detail::SCompareName *>((uintptr_t)a1)->SCompareName::operator()(a2);
}

// ----------------------------------------------------------------------------
// Function: sub_DFBB30  (binary VA: 0xdfbb30)
// Original: sub_DFBB30
// ----------------------------------------------------------------------------
uint32_t * sub_DFBB30(uint32_t *a1)
{
  reinterpret_cast<glitch::video::detail::SCompareType *>(a1)->glitch::video::detail::SCompareType::~SCompareType();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_DFBE90  (binary VA: 0xdfbe90)
// Original: sub_DFBE90
// ----------------------------------------------------------------------------
int sub_DFBE90(int a1, int a2, int a3)
{
  int v3;
  uint8_t *v4;
  char v5;
  char v6;
  uint8_t v7; // di
  uint8_t *v8;
  char v9;
  uint8_t v10; // di
  uint8_t *v11;
  char v12;
  uint8_t v13; // di
  uint8_t *v14;
  uint8_t *v15;
  char v16; // di
  char v17; // si
  uint8_t v18;
  uint8_t v19;
  char v22;
  uint8_t v23;
  uint8_t v24;
  uint8_t v25;
  char v26;
  char v27;

  if ( (glitch::video::pixel_format::detail::PFDTable[40 * a3] & 1) == 0
    || (v3 = -1, (glitch::video::pixel_format::detail::PFDTable[40 * a2] & 1) != 0) )
  {
    v3 = 0;
  }
  *(uint32_t *)(a1 + 24) = v3;
  v4 = &glitch::video::pixel_format::detail::PFDTable[40 * a3];
  *(uint32_t *)a1 = *((uint32_t *)v4 + 1);
  v5 = glitch::video::pixel_format::detail::PFDTable[40 * a2 + 28];
  *(uint8_t *)(a1 + 16) = v5;
  v22 = v5;
  v6 = v4[28];
  *(uint8_t *)(a1 + 20) = v6;
  v7 = v4[24];
  v23 = glitch::video::pixel_format::detail::PFDTable[40 * a2 + 24];
  if ( v23 > v7 )
  {
    *(uint8_t *)(a1 + 16) = v23 + v22 - v7;
  }
  else if ( 2 * (unsigned int)v23 >= v7 )
  {
    *(uint8_t *)(a1 + 20) = v6 + v7 - v23;
  }
  v8 = &glitch::video::pixel_format::detail::PFDTable[40 * a3];
  *(uint32_t *)(a1 + 4) = *((uint32_t *)v8 + 2);
  v9 = glitch::video::pixel_format::detail::PFDTable[40 * a2 + 29];
  *(uint8_t *)(a1 + 17) = v9;
  v10 = glitch::video::pixel_format::detail::PFDTable[40 * a2 + 25];
  v26 = v8[29];
  *(uint8_t *)(a1 + 21) = v26;
  v24 = v8[25];
  if ( v10 > v24 )
  {
    *(uint8_t *)(a1 + 17) = v9 + v10 - v24;
  }
  else if ( 2 * (unsigned int)v10 >= v24 )
  {
    *(uint8_t *)(a1 + 21) = v24 + v26 - v10;
  }
  v11 = &glitch::video::pixel_format::detail::PFDTable[40 * a3];
  *(uint32_t *)(a1 + 8) = *((uint32_t *)v11 + 3);
  v12 = glitch::video::pixel_format::detail::PFDTable[40 * a2 + 30];
  *(uint8_t *)(a1 + 18) = v12;
  v13 = glitch::video::pixel_format::detail::PFDTable[40 * a2 + 26];
  v27 = v11[30];
  *(uint8_t *)(a1 + 22) = v27;
  v25 = v11[26];
  if ( v13 > v25 )
  {
    *(uint8_t *)(a1 + 18) = v12 + v13 - v25;
  }
  else if ( 2 * (unsigned int)v13 >= v25 )
  {
    *(uint8_t *)(a1 + 22) = v25 + v27 - v13;
  }
  v14 = &glitch::video::pixel_format::detail::PFDTable[40 * a3];
  v15 = &glitch::video::pixel_format::detail::PFDTable[40 * a2 + 19];
  *(uint32_t *)(a1 + 12) = *((uint32_t *)v14 + 4);
  v16 = v15[12];
  *(uint8_t *)(a1 + 19) = v16;
  v17 = v14[31];
  v18 = v15[8];
  v19 = v14[27];
  *(uint8_t *)(a1 + 23) = v17;
  if ( v18 <= v19 )
  {
    if ( 2 * (unsigned int)v18 >= v19 )
      *(uint8_t *)(a1 + 23) = v17 + v19 - v18;
  }
  else
  {
    *(uint8_t *)(a1 + 19) = v16 + v18 - v19;
  }
  *(uint32_t *)(a1 + 24) &= *(uint32_t *)(a1 + 12);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_DFC290  (binary VA: 0xdfc290)
// Original: sub_DFC290
// ----------------------------------------------------------------------------
unsigned int sub_DFC290(uint32_t *a1)
{
  unsigned int v1;
  unsigned int result;
  int v3;
  int v4;
  int v5;
  unsigned int v6;
  int v7;
  int v8;
  int v9;
  unsigned int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  unsigned int v17;

  v1 = a1[11];
  result = a1[12];
  v3 = a1[13];
  v17 = v3 >> 1;
  if ( (v3 & 1) == 0 || (v8 = v3 - 1) == 0 )
  {
    v4 = a1[14];
    v15 = 0;
    if ( v4 == 0 )
      return result;
    v12 = 4 * (v17 >> 2);
    while ( v17 == 0 )
    {
LABEL_12:
      ++v15;
      v1 += a1[15];
      result += a1[16];
      if ( v15 == v4 )
        return result;
    }
    if ( v12 != 0 && (v1 > result + 16 || result > v1 + 16) && v17 > 4 )
    {
      v5 = 0;
      v6 = 0;
      do
      {
        ++v6;
        *(__m128i *)(result + v5) = _mm_or_si128(
                                      _mm_and_si128(
                                        _mm_add_epi32(
                                          _mm_srli_epi32(
                                            _mm_and_si128(*(__m128i *)(v1 + v5), G4_BITCAST<__m128i>(xmmword_1C7C500)),
                                            0xFu),
                                          G4_BITCAST<__m128i>(xmmword_1C7C510)),
                                        *(__m128i *)(result + v5)),
                                      *(__m128i *)(v1 + v5));
        v5 += 16;
      }
      while ( v17 >> 2 > v6 );
      v7 = 4 * (v17 >> 2);
      if ( v17 == v12 )
        goto LABEL_11;
    }
    else
    {
      v7 = 0;
    }
    do
    {
      *(uint32_t *)(result + 4 * v7) = *(uint32_t *)(v1 + 4 * v7)
                                   | *(uint32_t *)(result + 4 * v7)
                                   & (((*(uint32_t *)(v1 + 4 * v7) & 0x80008000) >> 15) + 2147450879);
      ++v7;
    }
    while ( v17 != v7 );
LABEL_11:
    v4 = a1[14];
    goto LABEL_12;
  }
  if ( a1[14] != 0 )
  {
    v16 = 0;
    v14 = 2 * v8;
    v13 = 4 * (v17 >> 2);
    do
    {
      if ( v17 != 0 )
      {
        if ( v13 != 0 && (v1 > result + 16 || result > v1 + 16) && v17 > 4 )
        {
          v9 = 0;
          v10 = 0;
          do
          {
            ++v10;
            *(__m128i *)(result + v9) = _mm_or_si128(
                                          _mm_and_si128(
                                            _mm_add_epi32(
                                              _mm_srli_epi32(
                                                _mm_and_si128(*(__m128i *)(v1 + v9), G4_BITCAST<__m128i>(xmmword_1C7C500)),
                                                0xFu),
                                              G4_BITCAST<__m128i>(xmmword_1C7C510)),
                                            *(__m128i *)(result + v9)),
                                          *(__m128i *)(v1 + v9));
            v9 += 16;
          }
          while ( v17 >> 2 > v10 );
          v11 = 4 * (v17 >> 2);
          if ( v17 == v13 )
            goto LABEL_24;
        }
        else
        {
          v11 = 0;
        }
        do
        {
          *(uint32_t *)(result + 4 * v11) = *(uint32_t *)(v1 + 4 * v11)
                                        | *(uint32_t *)(result + 4 * v11)
                                        & (((*(uint32_t *)(v1 + 4 * v11) & 0x80008000) >> 15) + 2147450879);
          ++v11;
        }
        while ( v17 != v11 );
      }
LABEL_24:
      ++v16;
      *(uint16_t *)(result + v14) = *(uint16_t *)(v1 + v14)
                               | *(uint16_t *)(result + v14) & ((*(int16_t *)(v1 + v14) < 0) + 0x7FFF);
      v1 += a1[15];
      result += a1[16];
    }
    while ( a1[14] != v16 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_DFC540  (binary VA: 0xdfc540)
// Original: sub_DFC540
// ----------------------------------------------------------------------------
int sub_DFC540(int a1)
{
  int result;
  int v2;
  int v3;
  int16_t v4; // si
  int16_t v5; // di
  int16_t v6;
  int v7;
  int v8;
  int i;

  result = *(uint32_t *)(a1 + 44);
  v7 = *(uint32_t *)(a1 + 48);
  v2 = *(uint32_t *)(a1 + 56);
  v8 = result;
  if ( v2 != 0 )
  {
    result = *(uint32_t *)(a1 + 52);
    for ( i = 0; i != v2; ++i )
    {
      v3 = 0;
      if ( result != 0 )
      {
        do
        {
          v4 = *(uint16_t *)(a1 + 40);
          v5 = *(uint16_t *)(v8 + 2 * v3);
          v6 = (((v4 & 0x1F) * (v5 & 0x1Fu)) >> 5)
             | v4 & v5 & 0x8000
             | ((((v4 & 0x7C00) * (v5 & 0x7C00)) & 0x3E000000) >> 15)
             | ((((v4 & 0x3E0) * (v5 & 0x3E0)) & 0xF8000) >> 10);
          *(uint16_t *)(v7 + 2 * v3) = v6 | *(uint16_t *)(v7 + 2 * v3) & ((v6 < 0) + 0x7FFF);
          ++v3;
          result = *(uint32_t *)(a1 + 52);
        }
        while ( result != v3 );
        v2 = *(uint32_t *)(a1 + 56);
      }
      v8 += *(uint32_t *)(a1 + 60);
      v7 += *(uint32_t *)(a1 + 64);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_DFC660  (binary VA: 0xdfc660)
// Original: sub_DFC660
// ----------------------------------------------------------------------------
int sub_DFC660(int a1)
{
  int v1;
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  int i;

  v1 = *(uint32_t *)(a1 + 56);
  result = *(uint32_t *)(a1 + 48);
  v6 = result;
  if ( v1 != 0 )
  {
    result = *(uint32_t *)(a1 + 52);
    for ( i = 0; i != v1; ++i )
    {
      v3 = 0;
      if ( result != 0 )
      {
        do
        {
          v5 = *(uint16_t *)(v6 + 2 * v3) & 0x3E0;
          v4 = *(uint16_t *)(v6 + 2 * v3) & 0x7C1F;
          *(uint16_t *)(v6 + 2 * v3++) = (v5
                                     + ((*(uint16_t *)(a1 + 42) * ((*(uint16_t *)(a1 + 40) & 0x3E0u) - v5)) >> 5))
                                    & 0x3E0
                                    | (v4
                                     + ((*(uint16_t *)(a1 + 42) * ((*(uint16_t *)(a1 + 40) & 0x7C1Fu) - v4)) >> 5))
                                    & 0x7C1F;
          result = *(uint32_t *)(a1 + 52);
        }
        while ( result != v3 );
        v1 = *(uint32_t *)(a1 + 56);
      }
      v6 += *(uint32_t *)(a1 + 64);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_DFC750  (binary VA: 0xdfc750)
// Original: sub_DFC750
// ----------------------------------------------------------------------------
int sub_DFC750(int a1)
{
  int v1;
  int v2;
  int v3;
  int v4;

  v1 = *(uint32_t *)(a1 + 24);
  v2 = *(uint32_t *)(v1 + 36);
  v3 = (*(int (**)(uint32_t, int, uint32_t))(**(uint32_t **)(v1 + 28) + 12))(
         *(uint32_t *)(v1 + 28),
         v2,
         *(uint32_t *)(v1 + 32));
  v4 = 0;
  if ( v3 != 0 )
  {
    *(uint32_t *)v1 = v2;
    *(uint32_t *)(v1 + 4) = v3;
    return 1;
  }
  return v4;
}

// ----------------------------------------------------------------------------
// Function: nullsub_531  (binary VA: 0xdfc7a8)
// Original: nullsub_531
// ----------------------------------------------------------------------------
void nullsub_531()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: sub_DFC830  (binary VA: 0xdfc830)
// Original: sub_DFC830
// ----------------------------------------------------------------------------
uint32_t * sub_DFC830(int a1)
{
  uint32_t *result;

  result = *(uint32_t **)(a1 + 24);
  result[1] = 4096;
  *result = (uint32_t)(uintptr_t)(result + 6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_DFC850  (binary VA: 0xdfc850)
// Original: sub_DFC850
// ----------------------------------------------------------------------------
int sub_DFC850(uint32_t *a1)
{
  int v1;

  v1 = a1[6];
  if ( (*(int (**)(uint32_t, int, int))(**(uint32_t **)(v1 + 20) + 12))(*(uint32_t *)(v1 + 20), v1 + 24, 4096) != 4096 )
  {
    *(uint32_t *)(*a1 + 20) = 37;
    G4_VCALL<void>(a1, 0);
  }
  *(uint32_t *)v1 = v1 + 24;
  *(uint32_t *)(v1 + 4) = 4096;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: sub_DFC8E0  (binary VA: 0xdfc8e0)
// Original: sub_DFC8E0
// ----------------------------------------------------------------------------
int sub_DFC8E0(int a1)
{
  return *(uint32_t *)(a1 + 4);
}

// ----------------------------------------------------------------------------
// Function: sub_DFC8F0  (binary VA: 0xdfc8f0)
// Original: sub_DFC8F0
// ----------------------------------------------------------------------------
int sub_DFC8F0(int a1)
{
  return sub_DFC900(a1 - 8);
}

// ----------------------------------------------------------------------------
// Function: sub_DFC900  (binary VA: 0xdfc900)
// Original: sub_DFC900
// ----------------------------------------------------------------------------
int sub_DFC900(int a1)
{
  return *(uint32_t *)(a1 + 4);
}

// ----------------------------------------------------------------------------
// Function: sub_DFC910  (binary VA: 0xdfc910)
// Original: sub_DFC910
// ----------------------------------------------------------------------------
int sub_DFC910(int a1)
{
  return sub_DFC920(a1 - 8);
}

// ----------------------------------------------------------------------------
// Function: sub_DFC920  (binary VA: 0xdfc920)
// Original: sub_DFC920
// ----------------------------------------------------------------------------
int sub_DFC920(int a1)
{
  return *(uint32_t *)(a1 + 4);
}

// ----------------------------------------------------------------------------
// Function: sub_DFC930  (binary VA: 0xdfc930)
// Original: sub_DFC930
// ----------------------------------------------------------------------------
int sub_DFC930(int a1, int a2, uint8_t a3)
{
  int v3;
  int v4;

  v3 = *(uint32_t *)(a1 + 12);
  v4 = G4_VCALL<int>(v3, 68, a2, a3);
  return v4 - G4_VCALL<int>(v3, 60) + *(uint32_t *)(a1 + 16);
}

// ----------------------------------------------------------------------------
// Function: sub_DFCB00  (binary VA: 0xdfcb00)
// Original: sub_DFCB00
// ----------------------------------------------------------------------------
int sub_DFCB00(uint32_t *a1)
{
  uint32_t *v1;
  int v2;
  int result;
  int v4;
  int v5;
  unsigned int v6;
  uint32_t *v7;
  int v8;
  unsigned int v9;
  int v10;
  int v11;
  unsigned int v12;
  unsigned int v13;
  unsigned int v14;
  uint32_t *v15;
  int v16;
  int v17;
  int i;

  v1 = a1;
  v2 = a1[14];
  result = a1[11];
  v17 = result;
  v4 = a1[12];
  if ( v2 == 0 )
    return result;
  result = a1[13];
  for ( i = 0; i != v2; ++i )
  {
    v5 = 0;
    if ( result == 0 )
      goto LABEL_11;
    v15 = v1;
    do
    {
      while ( 1 )
      {
        v6 = *(uint32_t *)(v17 + 4 * v5);
        v8 = *(uint32_t *)(v4 + 4 * v5);
        v9 = v6 & 0xFF000000;
        if ( (v6 & 0xFF000000) != 0 )
          break;
        v6 = v8 | 0xFF000000;
LABEL_6:
        v7 = v15;
        *(uint32_t *)(v4 + 4 * v5++) = v6;
        result = v15[13];
        if ( result == v5 )
          goto LABEL_10;
      }
      if ( v9 == -16777216 )
        goto LABEL_6;
      v10 = HIBYTE(v9) + (v9 >> 31);
      v16 = v8 & 0xFF00FF;
      v11 = *(uint32_t *)(v4 + 4 * v5) & 0xFF00;
      v12 = v10 * ((v6 & 0xFF00FF) - (v8 & 0xFF00FF));
      v13 = ((v6 & 0xFF00) - v11) * v10;
      v14 = (v12 >> 8) + v16;
      v7 = v15;
      *(uint32_t *)(v4 + 4 * v5++) = ((uint16_t)v11 + (uint16_t)(v13 >> 8)) & 0xFF00 | v14 & 0xFF00FF | 0xFF000000;
      result = v15[13];
    }
    while ( result != v5 );
LABEL_10:
    v1 = v7;
    v2 = v7[14];
LABEL_11:
    v4 += v1[16];
    v17 += v1[15];
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_DFCC10  (binary VA: 0xdfcc10)
// Original: sub_DFCC10
// ----------------------------------------------------------------------------
int sub_DFCC10(uint32_t *a1)
{
  int result;
  int v2;
  int v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  int v7;
  int v8;
  int i;

  result = a1[11];
  v7 = a1[12];
  v2 = a1[14];
  v8 = result;
  if ( v2 != 0 )
  {
    result = a1[13];
    for ( i = 0; i != v2; ++i )
    {
      v3 = 0;
      if ( result != 0 )
      {
        do
        {
          v4 = (((a1[8] & 0xFF00) * (*(uint32_t *)(v8 + 4 * v3) & 0xFF00u)) >> 16) & 0xFF00
             | ((*((uint8_t *)a1 + 32) * (unsigned int)(uint8_t)*(uint32_t *)(v8 + 4 * v3)) >> 8)
             | (((a1[8] & 0xFF0000u) >> 12) * ((*(uint32_t *)(v8 + 4 * v3) & 0xFF0000u) >> 12)) & 0xFF0000
             | (((a1[8] & 0xFF000000) >> 16) * ((*(uint32_t *)(v8 + 4 * v3) & 0xFF000000) >> 16)) & 0xFF000000;
          v5 = *(uint32_t *)(v7 + 4 * v3);
          v6 = (((a1[8] & 0xFF000000) >> 16) * ((*(uint32_t *)(v8 + 4 * v3) & 0xFF000000) >> 16)) & 0xFF000000;
          if ( v6 != 0 )
          {
            if ( v6 != -16777216 )
              v4 = ((v5 & 0xFF00)
                  + (uint16_t)((((v4 & 0xFF00) - (v5 & 0xFF00)) * (HIBYTE(v6) + (v6 >> 31))) >> 8))
                 & 0xFF00
                 | ((((HIBYTE(v6) + (v6 >> 31)) * ((v4 & 0xFF00FF) - (v5 & 0xFF00FF))) >> 8) + (v5 & 0xFF00FF))
                 & 0xFF00FF
                 | 0xFF000000;
          }
          else
          {
            v4 = v5 | 0xFF000000;
          }
          *(uint32_t *)(v7 + 4 * v3++) = v4;
          result = a1[13];
        }
        while ( result != v3 );
        v2 = a1[14];
      }
      v8 += a1[15];
      v7 += a1[16];
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_DFCD90  (binary VA: 0xdfcd90)
// Original: sub_DFCD90
// ----------------------------------------------------------------------------
uint32_t * sub_DFCD90(uint32_t *a1)
{
  uint32_t *result;
  int v2;
  int v3;
  int v4;
  uint32_t *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;

  result = a1;
  v2 = a1[12];
  v7 = a1[9];
  v3 = a1[14];
  if ( v3 != 0 )
  {
    v4 = __builtin_rotateright32(a1[8], 8);
    result = (uint32_t *)a1[13];
    v10 = 0;
    v8 = v4 & 0xFF00FF;
    v9 = v4 & 0xFF00;
    do
    {
      v5 = nullptr;
      if ( result != nullptr )
      {
        do
        {
          v6 = __builtin_rotateright32(*(uint32_t *)(v2 + 4 * (uint32_t)(uintptr_t)(v5)), 8);
          *(uint32_t *)(v2 + 4 * (uint32_t)(uintptr_t)(v5)) = __builtin_rotateright32(
                                               ((v6 & 0xFF00) + (uint16_t)((v7 * (v9 - (v6 & 0xFF00u))) >> 8))
                                             & 0xFF00
                                             | ((v6 & 0xFF00FF) + ((v7 * (v8 - (v6 & 0xFF00FFu))) >> 8)) & 0xFF00FF
                                             | 0xFF000000,
                                               24);
          v5 = (uint32_t *)((char *)v5 + 1);
          result = (uint32_t *)a1[13];
        }
        while ( result != v5 );
        v3 = a1[14];
      }
      ++v10;
      v2 += a1[16];
    }
    while ( v10 != v3 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_DFCE60  (binary VA: 0xdfce60)
// Original: sub_DFCE60
// ----------------------------------------------------------------------------
uint32_t * sub_DFCE60(uint32_t *a1)
{
  uint32_t *result;
  int v2;
  int v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v7;
  int v8;

  result = a1;
  v2 = a1[12];
  v5 = a1[9];
  v3 = a1[14];
  if ( v3 != 0 )
  {
    result = (uint32_t *)a1[13];
    v8 = 0;
    v6 = a1[8] & 0xFF00FF;
    v7 = a1[8] & 0xFF00;
    do
    {
      v4 = nullptr;
      if ( result != nullptr )
      {
        do
        {
          *(uint32_t *)(v2 + 4 * (uint32_t)(uintptr_t)(v4)) = ((*(uint16_t *)(v2 + 4 * (uint32_t)(uintptr_t)(v4)) & 0xFF00)
                                            + (uint16_t)((v5
                                                                * (v7 - (*(uint32_t *)(v2 + 4 * (uint32_t)(uintptr_t)(v4)) & 0xFF00u))) >> 8))
                                           & 0xFF00
                                           | ((*(uint32_t *)(v2 + 4 * (uint32_t)(uintptr_t)(v4)) & 0xFF00FF)
                                            + ((v5 * (v6 - (*(uint32_t *)(v2 + 4 * (uint32_t)(uintptr_t)(v4)) & 0xFF00FFu))) >> 8))
                                           & 0xFF00FF
                                           | 0xFF000000;
          v4 = (uint32_t *)((char *)v4 + 1);
          result = (uint32_t *)a1[13];
        }
        while ( result != v4 );
        v3 = a1[14];
      }
      ++v8;
      v2 += a1[16];
    }
    while ( v8 != v3 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_DFCF30  (binary VA: 0xdfcf30)
// Original: sub_DFCF30
// ----------------------------------------------------------------------------
uint32_t * sub_DFCF30(uint32_t *a1)
{
  int v1;
  uint32_t *result;
  int v3;
  int v4;
  int v5;
  int v6;
  unsigned int v7;
  int v8;
  int v9;
  unsigned int v10;
  uint32_t *v11;
  int v12;

  v1 = a1[14];
  result = (uint32_t *)a1[11];
  v11 = result;
  v3 = a1[12];
  if ( v1 != 0 )
  {
    v4 = a1[13];
    v12 = 0;
    do
    {
      v5 = 0;
      if ( v4 != 0 )
      {
        do
        {
          v8 = *(uint32_t *)(v3 + 4 * v5);
          v7 = v11[v5];
          v9 = __builtin_rotateright32(v7, 8);
          v10 = v9 & 0xFF000000;
          if ( (v9 & 0xFF000000) != 0 )
          {
            if ( v10 != -16777216 )
            {
              v6 = __builtin_rotateright32(v8, 8);
              v7 = __builtin_rotateright32(
                     ((v6 & 0xFF00)
                    + (uint16_t)(((HIBYTE(v10) + (v10 >> 31)) * ((v9 & 0xFF00) - (v6 & 0xFF00))) >> 8))
                   & 0xFF00
                   | ((v6 & 0xFF00FF) + (((HIBYTE(v10) + (v10 >> 31)) * ((v9 & 0xFF00FF) - (v6 & 0xFF00FF))) >> 8))
                   & 0xFF00FF
                   | 0xFF000000,
                     24);
            }
          }
          else
          {
            v7 = v8 | 0xFF000000;
          }
          *(uint32_t *)(v3 + 4 * v5++) = v7;
          v4 = a1[13];
        }
        while ( v4 != v5 );
        v1 = a1[14];
      }
      ++v12;
      v11 = (uint32_t *)((char *)v11 + a1[15]);
      result = a1;
      v3 += a1[16];
    }
    while ( v12 != v1 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_DFD040  (binary VA: 0xdfd040)
// Original: sub_DFD040
// ----------------------------------------------------------------------------
uint32_t * sub_DFD040(uint32_t *a1)
{
  reinterpret_cast<glf::task_detail::TRunnable<glitch::video::detail::SUnmapTextureTask> *>(a1)->TRunnable::~TRunnable();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_DFD060  (binary VA: 0xdfd060)
// Original: sub_DFD060
// ----------------------------------------------------------------------------
uint32_t * sub_DFD060(uint32_t *a1)
{
  reinterpret_cast<glf::task_detail::TRunnable<glitch::video::detail::SMapTextureTask> *>(a1)->TRunnable::~TRunnable();
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_DFD080  (binary VA: 0xdfd080)
// Original: sub_DFD080
// ----------------------------------------------------------------------------
int sub_DFD080(int a1)
{
  reinterpret_cast<glf::task_detail::TRunnable<glitch::video::detail::SMapTextureTask> *>((uintptr_t)a1)->TRunnable::Run();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_DFD0D0  (binary VA: 0xdfd0d0)
// Original: sub_DFD0D0
// ----------------------------------------------------------------------------
void sub_DFD0D0(uint32_t *a1)
{
  reinterpret_cast<glf::task_detail::TRunnable<glitch::video::detail::SMapTextureTask> *>(a1)->TRunnable::~TRunnable();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_DFD100  (binary VA: 0xdfd100)
// Original: sub_DFD100
// ----------------------------------------------------------------------------
void sub_DFD100(uint32_t *a1)
{
  reinterpret_cast<glf::task_detail::TRunnable<glitch::video::detail::SUnmapTextureTask> *>(a1)->TRunnable::~TRunnable();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_DFD2B0  (binary VA: 0xdfd2b0)
// Original: sub_DFD2B0
// ----------------------------------------------------------------------------
void sub_DFD2B0(uint32_t *a1)
{
  reinterpret_cast<glitch::video::detail::SPredicate *>(a1)->glitch::video::detail::SPredicate::~SPredicate();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_DFD2E0  (binary VA: 0xdfd2e0)
// Original: sub_DFD2E0
// ----------------------------------------------------------------------------
void sub_DFD2E0(uint32_t *a1)
{
  reinterpret_cast<glitch::video::detail::SCompareType *>(a1)->glitch::video::detail::SCompareType::~SCompareType();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_DFD6B0  (binary VA: 0xdfd6b0)
// Original: sub_DFD6B0
// ----------------------------------------------------------------------------
uint32_t * sub_DFD6B0(int a1)
{
  uint8_t v2[204];

  G4_VCALL<void>(a1, 12, v2);
  return glitch::os::Printer::log((int)(uintptr_t)("JPEG FATAL ERROR"), (int)(uintptr_t)(v2), 3);
}

// ----------------------------------------------------------------------------
// Function: sub_DFD720  (binary VA: 0xdfd720)
// Original: sub_DFD720
// ----------------------------------------------------------------------------
void sub_DFD720(int a1, int a2)
{
  struct __jmp_buf_tag *env;

  glitch::os::Printer::log((int)(uintptr_t)("PNG FATAL ERROR"), a2, 3);
  env = (struct __jmp_buf_tag *)png_set_longjmp_fn(a1, static_cast<void (*)(struct __jmp_buf_tag *, int)>(&longjmp), 40);
  longjmp(env, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_DFD780  (binary VA: 0xdfd780)
// Original: sub_DFD780
// ----------------------------------------------------------------------------
void sub_DFD780(int a1, int a2)
{
  struct __jmp_buf_tag *env;

  glitch::os::Printer::log((int)(uintptr_t)("PNG FATAL ERROR"), a2, 3);
  env = (struct __jmp_buf_tag *)png_set_longjmp_fn(a1, static_cast<void (*)(struct __jmp_buf_tag *, int)>(&longjmp), 40);
  longjmp(env, 1);
}

// ----------------------------------------------------------------------------
// Function: sub_DFD7E0  (binary VA: 0xdfd7e0)
// Original: sub_DFD7E0
// ----------------------------------------------------------------------------
void sub_DFD7E0(int a1)
{
  G4_VCALL<void>(a1, 8);
  longjmp((struct __jmp_buf_tag *)(*(uint32_t *)a1 + 132), 1);
}

// ----------------------------------------------------------------------------
// Function: sub_DFE170  (binary VA: 0xdfe170)
// Original: sub_DFE170
// ----------------------------------------------------------------------------
int sub_DFE170(uint32_t *a1)
{
  int v1;
  int v2;
  int result;

  v1 = a1[6];
  v2 = 4096 - *(uint32_t *)(v1 + 4);
  result = (*(int (**)(uint32_t, int, int))(**(uint32_t **)(v1 + 20) + 12))(*(uint32_t *)(v1 + 20), v1 + 24, v2);
  if ( v2 != result )
  {
    *(uint32_t *)(*a1 + 20) = 37;
    return G4_VCALL<int>(a1, 0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_DFE1D0  (binary VA: 0xdfe1d0)
// Original: sub_DFE1D0
// ----------------------------------------------------------------------------
int sub_DFE1D0(int a1, uint16_t a2, uint16_t a3, uint8_t a4, signed int *a5)
{
  uint8_t v5;
  unsigned int v6;
  uint8_t v7;
  unsigned int v8;
  int v9;
  unsigned int v10;
  int v11;
  uint8_t v20;
  signed int v13;
  int v14;
  int v16;
  int v17;
  signed int v18;
  uint8_t v19;

  v20 = a4 >> 3;
  v13 = v20 * a2 * a3;
  v14 = opNewArray(v13);
  if ( v13 > 0 )
  {
    v18 = 0;
    do
    {
      while ( 1 )
      {
        v19 = 0;
        G4_VCALL<void>(a1, 12, &v19, 1);
        v5 = v19;
        if ( (v19 & 0x80u) != 0 )
          break;
        ++v19;
        G4_VCALL<void>(a1, 12, v18 + v14, v20 * (uint8_t)(v5 + 1));
        v18 += v20 * v19;
LABEL_4:
        if ( v13 <= v18 )
          goto LABEL_18;
      }
      v19 -= 127;
      v6 = v18 + v14;
      G4_VCALL<void>(a1, 12, v18 + v14, v20);
      v7 = v19;
      v18 += v20;
      if ( v19 <= 1u )
        goto LABEL_4;
      v8 = v18 + v14;
      v17 = 1;
      v16 = 16 * (v20 >> 4);
      do
      {
        if ( v20 == 0 )
          goto LABEL_16;
        if ( v16 != 0 && (v6 > v8 + 16 || v8 > v6 + 16) && v20 > 0xFu )
        {
          v9 = 0;
          v10 = 0;
          do
          {
            ++v10;
            *(__m128i *)(v8 + v9) = *(__m128i *)(v6 + v9);
            v9 += 16;
          }
          while ( v20 >> 4 > v10 );
          v11 = 16 * (v20 >> 4);
          if ( v20 == v16 )
            goto LABEL_15;
        }
        else
        {
          v11 = 0;
        }
        do
        {
          *(uint8_t *)(v8 + v11) = *(uint8_t *)(v6 + v11);
          ++v11;
        }
        while ( v20 > v11 );
LABEL_15:
        v7 = v19;
LABEL_16:
        v18 += v20;
        ++v17;
        v8 += v20;
      }
      while ( v17 < v7 );
    }
    while ( v13 > v18 );
  }
LABEL_18:
  if ( a5 != nullptr )
    *a5 = v13;
  return v14;
}

// ----------------------------------------------------------------------------
// Function: sub_DFEF50  (binary VA: 0xdfef50)
// Original: sub_DFEF50
// ----------------------------------------------------------------------------
char sub_DFEF50(int a1, int a2)
{
  return reinterpret_cast<const glitch::video::detail::SCompareType *>((uintptr_t)a1)->SCompareType::operator()(
      reinterpret_cast<const void *>((uintptr_t)a2)) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Function: sub_DFEFB0  (binary VA: 0xdfefb0)
// Original: sub_DFEFB0
// ----------------------------------------------------------------------------
int sub_DFEFB0(uint32_t *a1, uint32_t *a2)
{
  int result;

  if ( a1 == nullptr )
    a1 = (uint32_t *)(glitch::core::IdentityMatrix);
  *a2 = *a1;
  a2[1] = a1[1];
  a2[2] = a1[2];
  a2[3] = a1[3];
  a2[4] = a1[4];
  a2[5] = a1[5];
  a2[6] = a1[6];
  a2[7] = a1[7];
  a2[8] = a1[8];
  a2[9] = a1[9];
  a2[10] = a1[10];
  a2[11] = a1[11];
  a2[12] = a1[12];
  a2[13] = a1[13];
  a2[14] = a1[14];
  result = a1[15];
  a2[15] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_DFF070  (binary VA: 0xdff070)
// Original: sub_DFF070
// ----------------------------------------------------------------------------
uint8_t * sub_DFF070(int a1, float *a2, int a3, int a4, int a5)
{
  uint8_t *result;
  int v6;
  int v7;
  float v8; // xmm1_4
  int16_t v9;
  uint8_t *i;

  result = (uint8_t *)(a1 + 4 * a3);
  for ( i = &result[4 * a4]; i != result; result += 4 )
  {
    v6 = (int)(float)(a2[2] * 255.0);
    v7 = (int)(float)(a2[1] * 255.0);
    v9 = (int)(float)(a2[3] * 255.0);
    v8 = *a2 * 255.0;
    a2 = (float *)((char *)a2 + a5);
    *result = (int)v8;
    result[1] = v7;
    result[2] = v6;
    result[3] = v9;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_DFF110  (binary VA: 0xdff110)
// Original: sub_DFF110
// ----------------------------------------------------------------------------
uint8_t * sub_DFF110(int a1, float *a2, int a3, int a4, int a5)
{
  uint8_t *result;
  int v6;
  int v7;
  float v8; // xmm1_4
  int16_t v9;
  uint8_t *i;

  result = (uint8_t *)(a1 + 4 * a3);
  for ( i = &result[4 * a4]; i != result; result += 4 )
  {
    v6 = (int)(float)(a2[2] * 255.0);
    v7 = (int)(float)(a2[1] * 255.0);
    v9 = (int)(float)(a2[3] * 255.0);
    v8 = *a2 * 255.0;
    a2 = (float *)((char *)a2 + a5);
    *result = (int)v8;
    result[1] = v7;
    result[2] = v6;
    result[3] = v9;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_DFF1B0  (binary VA: 0xdff1b0)
// Original: sub_DFF1B0
// ----------------------------------------------------------------------------
float * sub_DFF1B0(int a1, uint8_t *a2, int a3, int a4, int a5)
{
  float *result;
  float *i;
  float v7; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  int v10;

  result = (float *)(16 * a3 + a1);
  for ( i = &result[4 * a4]; i != result; result += 4 )
  {
    v7 = (float)a2[1];
    v8 = (float)a2[2];
    v9 = (float)a2[3];
    v10 = *a2;
    a2 += a5;
    result[1] = v7 * 0.003921569f;
    result[2] = v8 * 0.003921569f;
    result[3] = v9 * 0.003921569f;
    *result = (float)v10 * 0.003921569f;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_DFF230  (binary VA: 0xdff230)
// Original: sub_DFF230
// ----------------------------------------------------------------------------
float * sub_DFF230(int a1, uint8_t *a2, int a3, int a4, int a5)
{
  float *result;
  float *i;
  float v7; // xmm3_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  int v10;

  result = (float *)(16 * a3 + a1);
  for ( i = &result[4 * a4]; i != result; result += 4 )
  {
    v7 = (float)a2[1];
    v8 = (float)a2[2];
    v9 = (float)a2[3];
    v10 = *a2;
    a2 += a5;
    result[1] = v7 * 0.003921569f;
    result[2] = v8 * 0.003921569f;
    result[3] = v9 * 0.003921569f;
    *result = (float)v10 * 0.003921569f;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_DFF370  (binary VA: 0xdff370)
// Original: sub_DFF370
// ----------------------------------------------------------------------------
uint32_t * sub_DFF370()
{
  int v0;
  uint32_t *v1;

  glf::SpinLock::Lock((volatile int32_t **)&glitch::core::Matrix4PoolLock);
  v0 = glitch::memory::Matrix4Pool[1];
  if ( v0 == glitch::memory::Matrix4Pool[0] )
  {
    v1 = glitch::memory::SExternallyLinkedPool::mallocNeedsResize((glitch::memory::SExternallyLinkedPool::Self *)glitch::memory::Matrix4Pool);
  }
  else
  {
    v1 = *(uint32_t **)(v0 - 4);
    glitch::memory::Matrix4Pool[1] = v0 - 4;
  }
  glf::SpinLock::Unlock((glf::SpinLock::Self *)&glitch::core::Matrix4PoolLock);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sub_DFF3E0  (binary VA: 0xdff3e0)
// Original: sub_DFF3E0
// ----------------------------------------------------------------------------
size_t sub_DFF3E0(int *a1, uint32_t *a2)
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
// Function: sub_DFF570  (binary VA: 0xdff570)
// Original: sub_DFF570
// ----------------------------------------------------------------------------
uint32_t * sub_DFF570(uint32_t *a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_dff570)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_DFF6E0  (binary VA: 0xdff6e0)
// Original: sub_DFF6E0
// ----------------------------------------------------------------------------
int sub_DFF6E0(int a1, int a2, unsigned int a3)
{
  unsigned int v3;
  unsigned int v4;
  void ( **v5)(int);

  *(uint32_t *)(a1 + 628) = a2;
  v3 = a3;
  v4 = G4_VCALL<int>(a2, 32);
  if ( v4 <= a3 )
    v3 = v4;
  *(uint32_t *)(a1 + 632) = v3;
  *(uint32_t *)(a1 + 636) = 0;
  *(uint32_t *)(a1 + 604) = 0;
  *(uint32_t *)(a1 + 600) = 0;
  *(uint32_t *)(a1 + 608) = (uint32_t)(uintptr_t)(sub_E00990);
  *(uint32_t *)(a1 + 612) = (uint32_t)(uintptr_t)(sub_DFC750);
  *(uint32_t *)(a1 + 616) = (uint32_t)(uintptr_t)(sub_E01190);
  *(uint32_t *)(a1 + 620) = (uint32_t)(uintptr_t)(jpeg_resync_to_restart);
  *(uint32_t *)(a1 + 624) = ((uint32_t)(uintptr_t)(&g4_noop_ret0));
  v5 = (void ( **)(int))jpeg_std_error(a1 + 428);
  *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v5);
  *v5 = sub_DFD7E0;
  *(uint32_t *)(*(uint32_t *)a1 + 8) = (uint32_t)(uintptr_t)(sub_DFD6B0);
  if ( setjmp(*g4r_jmpbuf(reinterpret_cast<const void *>((a1 + 560)))) != 0 )
  {
    *(uint32_t *)(a1 + 600) = 0;
    return a1;
  }
  else
  {
    jpeg_CreateDecompress(a1, 62, 428);
    *(uint32_t *)(a1 + 24) = a1 + 600;
    return jpeg_read_header(a1, 1);
  }
}

// ----------------------------------------------------------------------------
// Function: sub_DFF820  (binary VA: 0xdff820)
// Original: sub_DFF820
// ----------------------------------------------------------------------------
uint32_t * sub_DFF820(uint32_t *a1, unsigned int a2, int a3, int a4, uint32_t *s1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_dff820)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)(uintptr_t)s1);
}

// ----------------------------------------------------------------------------
// Function: sub_DFF900  (binary VA: 0xdff900)
// Original: sub_DFF900
// ----------------------------------------------------------------------------
size_t sub_DFF900(int *a1, uint32_t *a2)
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
// Function: sub_DFFA80  (binary VA: 0xdffa80)
// Original: sub_DFFA80
// ----------------------------------------------------------------------------
size_t sub_DFFA80(int *a1, uint32_t *a2)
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
// Function: sub_DFFC00  (binary VA: 0xdffc00)
// Original: sub_DFFC00
// ----------------------------------------------------------------------------
size_t sub_DFFC00(int *a1, uint32_t *a2)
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
// Function: sub_DFFD80  (binary VA: 0xdffd80)
// Original: sub_DFFD80
// ----------------------------------------------------------------------------
size_t sub_DFFD80(int *a1, uint32_t *a2)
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
// Function: sub_DFFF00  (binary VA: 0xdfff00)
// Original: sub_DFFF00
// ----------------------------------------------------------------------------
size_t sub_DFFF00(int *a1, uint32_t *a2)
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
// Function: sub_E00080  (binary VA: 0xe00080)
// Original: sub_E00080
// ----------------------------------------------------------------------------
size_t sub_E00080(int *a1, uint32_t *a2)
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
// Function: sub_E00200  (binary VA: 0xe00200)
// Original: sub_E00200
// ----------------------------------------------------------------------------
size_t sub_E00200(int *a1, uint32_t *a2)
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
// Function: sub_E00380  (binary VA: 0xe00380)
// Original: sub_E00380
// ----------------------------------------------------------------------------
int sub_E00380(int result, glitch::core::Self *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e00380)((uint32_t)result, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_E00530  (binary VA: 0xe00530)
// Original: sub_E00530
// ----------------------------------------------------------------------------
int sub_E00530(int result, glitch::core::Self *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e00530)((uint32_t)result, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_E006E0  (binary VA: 0xe006e0)
// Original: sub_E006E0
// ----------------------------------------------------------------------------
int sub_E006E0(uint32_t *a1)
{
  int result;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  int v6;
  int v7;
  unsigned int v8;
  int v9;
  int v10;
  int i;

  result = a1[11];
  v9 = a1[12];
  v2 = a1[14];
  v10 = result;
  if ( v2 != 0 )
  {
    result = a1[13];
    for ( i = 0; i != v2; ++i )
    {
      v3 = 0;
      if ( result != 0 )
      {
        do
        {
          v5 = (((a1[8] & 0xFF00) * (*(uint32_t *)(v10 + 4 * v3) & 0xFF00u)) >> 16) & 0xFF00
             | ((*((uint8_t *)a1 + 32) * (unsigned int)(uint8_t)*(uint32_t *)(v10 + 4 * v3)) >> 8)
             | (((a1[8] & 0xFF0000u) >> 12) * ((*(uint32_t *)(v10 + 4 * v3) & 0xFF0000u) >> 12)) & 0xFF0000
             | (((a1[8] & 0xFF000000) >> 16) * ((*(uint32_t *)(v10 + 4 * v3) & 0xFF000000) >> 16)) & 0xFF000000;
          v6 = *(uint32_t *)(v9 + 4 * v3);
          v7 = __builtin_rotateright32(v5, 8);
          v8 = v7 & 0xFF000000;
          if ( (v7 & 0xFF000000) != 0 )
          {
            if ( v8 != -16777216 )
            {
              v4 = __builtin_rotateright32(v6, 8);
              v5 = __builtin_rotateright32(
                     ((v4 & 0xFF00)
                    + (uint16_t)((((v8 >> 31) + HIBYTE(v8)) * ((v7 & 0xFF00) - (v4 & 0xFF00))) >> 8))
                   & 0xFF00
                   | (((((v8 >> 31) + HIBYTE(v8)) * ((v7 & 0xFF00FF) - (v4 & 0xFF00FF))) >> 8) + (v4 & 0xFF00FF))
                   & 0xFF00FF
                   | 0xFF000000,
                     24);
            }
          }
          else
          {
            v5 = v6 | 0xFF000000;
          }
          *(uint32_t *)(v9 + 4 * v3++) = v5;
          result = a1[13];
        }
        while ( result != v3 );
        v2 = a1[14];
      }
      v10 += a1[15];
      v9 += a1[16];
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_E00860  (binary VA: 0xe00860)
// Original: sub_E00860
// ----------------------------------------------------------------------------
char * sub_E00860(char *result, char *a2)
{
  unsigned int *v2;
  char *v3;
  unsigned int v4;
  unsigned int *v5;
  unsigned int *i;
  unsigned int v7;
  unsigned int v8;
  int v9;
  unsigned int *v10;
  unsigned int v11;
  char *v12;
  char *v13;
  char *v14;
  char *v15;

  v12 = result;
  if ( result != a2 )
  {
    v2 = (unsigned int *)(result + 8);
    if ( a2 != result + 8 )
    {
      v13 = result + 16;
      while ( 1 )
      {
        v4 = *v2;
        v5 = v2;
        if ( *v2 < *(uint32_t *)v12 )
          break;
        if ( *v2 != *(uint32_t *)v12 )
        {
          v14 = (char *)v2[1];
          goto LABEL_9;
        }
        v14 = (char *)v2[1];
        if ( *((uint32_t *)v12 + 1) >= (unsigned int)(uintptr_t)(v14) )
        {
LABEL_9:
          for ( i = v2 - 2; ; i -= 2 )
          {
            while ( v4 < *i )
            {
              v7 = *i;
              v5[1] = i[1];
              *v5 = v7;
              v5 = i;
              i -= 2;
            }
            if ( v4 != *i || (unsigned int)(uintptr_t)(v14) <= i[1] )
              break;
            v8 = *i;
            v5[1] = i[1];
            *v5 = v8;
            v5 = i;
          }
          result = v14;
          *v5 = v4;
          v5[1] = (unsigned int)(uintptr_t)(v14);
          v3 = v13;
          v13 += 8;
          v2 += 2;
          if ( a2 == v3 )
            return result;
        }
        else
        {
LABEL_15:
          v9 = ((char *)v2 - v12) >> 3;
          v15 = v13;
          if ( v9 > 0 )
          {
            v10 = &v2[-2 * v9];
            do
            {
              v11 = v10[2 * v9 - 1];
              v10[2 * v9] = v10[2 * v9 - 2];
              v10[2 * v9-- + 1] = v11;
            }
            while ( v9 != 0 );
          }
          result = v12;
          v13 += 8;
          v2 += 2;
          *(uint32_t *)v12 = v4;
          *((uint32_t *)v12 + 1) = (uint32_t)(uintptr_t)(v14);
          if ( a2 == v15 )
            return result;
        }
      }
      v14 = (char *)v2[1];
      goto LABEL_15;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_E00990  (binary VA: 0xe00990)
// Original: sub_E00990
// ----------------------------------------------------------------------------
int sub_E00990(uint32_t *a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_e00990)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_E00A80  (binary VA: 0xe00a80)
// Original: sub_E00A80
// ----------------------------------------------------------------------------
uint32_t * sub_E00A80(uint32_t *a1)
{
  uint32_t *result;
  __m128i *v2;
  unsigned int v3;
  unsigned int v4;
  int v5;
  __m128i v6;
  int v7;
  unsigned int *v8;
  unsigned int v9;
  unsigned int i;
  __m128i v11;
  unsigned int v12;
  __m128i *v13;
  __m128i *v14;
  int v15;
  int v16;
  __m128i *v17;
  __m128i *v18;
  unsigned int v19;
  unsigned int v20;

  v17 = (__m128i *)a1[12];
  result = (uint32_t *)a1[14];
  if ( result != nullptr )
  {
    v15 = 0;
    do
    {
      v2 = v17;
      v18 = v17;
      v3 = a1[15];
      v4 = a1[8];
      if ( v3 >> 5 != 0 )
      {
        v5 = 0;
        v6 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v4), 0);
        do
        {
          ++v5;
          *v2 = v6;
          v2[1] = v6;
          v2 += 2;
        }
        while ( v5 != v3 >> 5 );
        v18 = &v17[2 * v5];
      }
      v19 = (v3 >> 2) & 7;
      if ( v19 != 0 )
      {
        v7 = (v3 >> 2) & 7;
        v8 = (unsigned int *)v18;
        v9 = -((uint8_t)((uint8_t)(uintptr_t)(v18) & 0xF) >> 2) & 3;
        if ( v9 > v19 )
          v9 = v19;
        if ( v9 == 0 )
          goto LABEL_14;
        for ( i = 0; i < v9; ++i )
        {
          --v7;
          *v8++ = v4;
        }
        if ( v19 != v9 )
        {
LABEL_14:
          v20 = v19 - v9;
          v16 = 4 * (v20 >> 2);
          if ( v16 == 0 )
            goto LABEL_22;
          v11 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v4), 0);
          v14 = (__m128i *)((char *)v18 + 4 * v9);
          v12 = 0;
          v13 = v14;
          do
          {
            ++v12;
            *v13++ = v11;
          }
          while ( v12 < v20 >> 2 );
          v7 -= v16;
          v8 += 4 * (v20 >> 2);
          if ( v20 != v16 )
          {
LABEL_22:
            do
            {
              --v7;
              *v8++ = v4;
            }
            while ( v7 != 0 );
          }
        }
      }
      result = a1;
      ++v15;
      v17 = (__m128i *)((char *)v17 + a1[16]);
    }
    while ( a1[14] != v15 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_E00BE0  (binary VA: 0xe00be0)
// Original: sub_E00BE0
// ----------------------------------------------------------------------------
int sub_E00BE0(int a1)
{
  int result;
  unsigned int v2;
  unsigned int v3;
  __m128i v4;
  __m128i *v5;
  int v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int *v9;
  unsigned int j;
  unsigned int v11;
  __m128i *v12;
  __m128i v13;
  __m128i *v14;
  int v15;
  unsigned int v16;
  unsigned int v17;
  unsigned int *v18;
  unsigned int i;
  unsigned int v20;
  __m128i *v21;
  __m128i *v22;
  __m128i *v23;
  int v24;
  int16_t v25;
  int v26;
  int v27;
  int v28;
  int v29;
  __m128i *v30;
  __m128i *v31;
  __m128i *v32;
  unsigned int v33;
  unsigned int v34;
  unsigned int v35;
  unsigned int v36;

  v30 = *(__m128i **)(a1 + 48);
  result = *(uint16_t *)(a1 + 40);
  v25 = *(uint16_t *)(a1 + 40);
  v2 = *(uint32_t *)(a1 + 60);
  v3 = result | (result << 16);
  if ( (v2 & 3) != 0 )
  {
    result = *(uint32_t *)(a1 + 52);
    if ( *(uint32_t *)(a1 + 56) == 0 )
      return result;
    v27 = 0;
    v24 = 2 * result - 2;
    v13 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v3), 0);
    while ( 1 )
    {
      v14 = v30;
      v32 = v30;
      if ( v2 >> 5 != 0 )
      {
        v15 = 0;
        do
        {
          ++v15;
          *v14 = v13;
          v14[1] = v13;
          v14 += 2;
        }
        while ( v15 != v2 >> 5 );
        v32 = &v30[2 * v15];
      }
      v16 = (v2 >> 2) & 7;
      v35 = v16;
      if ( v16 != 0 )
      {
        v17 = -((uint8_t)((uint8_t)(uintptr_t)(v32) & 0xF) >> 2) & 3;
        if ( v17 > v16 )
          v17 = v16;
        if ( v17 != 0 )
        {
          v18 = (unsigned int *)v32;
          for ( i = 0; i < v17; ++i )
          {
            --v16;
            *v18++ = v3;
          }
          if ( v35 == v17 )
            goto LABEL_41;
        }
        else
        {
          v18 = (unsigned int *)v32;
        }
        v36 = v35 - v17;
        v29 = 4 * (v36 >> 2);
        if ( v29 == 0 )
          goto LABEL_47;
        v22 = (__m128i *)((char *)v32 + 4 * v17);
        v20 = 0;
        v21 = v22;
        do
        {
          ++v20;
          *v21++ = v13;
        }
        while ( v20 < v36 >> 2 );
        v16 -= v29;
        v18 += 4 * (v36 >> 2);
        if ( v36 != v29 )
        {
LABEL_47:
          do
          {
            --v16;
            *v18++ = v3;
          }
          while ( v16 != 0 );
        }
      }
LABEL_41:
      ++v27;
      *(int16_t *)((char *)g4_m128_ptr<int16_t>(*(v30)) + v24) = v25;
      result = *(uint32_t *)(a1 + 64);
      if ( *(uint32_t *)(a1 + 56) == v27 )
        return result;
      v30 = (__m128i *)((char *)v30 + result);
      v2 = *(uint32_t *)(a1 + 60);
    }
  }
  if ( *(uint32_t *)(a1 + 56) != 0 )
  {
    v26 = 0;
    v4 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v3), 0);
    while ( 1 )
    {
      v5 = v30;
      v31 = v30;
      if ( v2 >> 5 != 0 )
      {
        v6 = 0;
        do
        {
          ++v6;
          *v5 = v4;
          v5[1] = v4;
          v5 += 2;
        }
        while ( v6 != v2 >> 5 );
        v31 = &v30[2 * v6];
      }
      v7 = (v2 >> 2) & 7;
      v33 = v7;
      if ( v7 != 0 )
      {
        v8 = -((uint8_t)((uint8_t)(uintptr_t)(v31) & 0xF) >> 2) & 3;
        if ( v8 > v7 )
          v8 = v7;
        if ( v8 != 0 )
        {
          v9 = (unsigned int *)v31;
          for ( j = 0; j < v8; ++j )
          {
            --v7;
            *v9++ = v3;
          }
          if ( v8 == v33 )
            goto LABEL_20;
        }
        else
        {
          v9 = (unsigned int *)v31;
        }
        v34 = v33 - v8;
        v28 = 4 * (v34 >> 2);
        if ( v28 == 0 )
          goto LABEL_48;
        v23 = (__m128i *)((char *)v31 + 4 * v8);
        v11 = 0;
        v12 = v23;
        do
        {
          ++v11;
          *v12++ = v4;
        }
        while ( v11 < v34 >> 2 );
        v7 -= v28;
        v9 += 4 * (v34 >> 2);
        if ( v34 != v28 )
        {
LABEL_48:
          do
          {
            --v7;
            *v9++ = v3;
          }
          while ( v7 != 0 );
        }
      }
LABEL_20:
      ++v26;
      result = *(uint32_t *)(a1 + 64);
      if ( *(uint32_t *)(a1 + 56) == v26 )
        return result;
      v30 = (__m128i *)((char *)v30 + result);
      v2 = *(uint32_t *)(a1 + 60);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_E00F60  (binary VA: 0xe00f60)
// Original: sub_E00F60
// ----------------------------------------------------------------------------
uint32_t * sub_E00F60(int a1, char *a2, ...)
{
  size_t v2;
  const char *s;
  int v4;
  size_t v5;
  char *v6;
  uint32_t *result;
  char *v8;
  char *v9;
  char *src;
  char *srca;
  va_list va;

  va_start(va, a2);
  v2 = 7;
  s = "unknown";
  v4 = *(uint32_t *)(a1 + 4 * *(uint32_t *)(a1 + 168) + 144);
  if ( (uint16_t)v4 != 255 )
  {
    s = (const char *)*(&off_203204C + v4);
    v2 = strlen(s);
  }
  v5 = v2 + strlen(a2) + 3;
  if ( v5 != 0 )
  {
    v8 = (char *)glitch::core::allocProcessBuffer(v5, (int)(uintptr_t)(src));
    v9 = strcpy(v8, s);
    strcpy(&v9[strlen(v9)], ": ");
    strcat(v9, a2);
    result = glitch::os::Printer::vlogf(3, (int)(uintptr_t)(v8), ((int)(uintptr_t)g4_va_cast<void *>(va)));
    if ( v8 != nullptr )
      return (glitch::core::releaseProcessBuffer((glitch::core::Self *)v8, srca), (uint32_t *)0);
  }
  else
  {
    v6 = strcpy(nullptr, s);
    strcpy(&v6[strlen(v6)], ": ");
    strcat(v6, a2);
    return glitch::os::Printer::vlogf(3, 0, ((int)(uintptr_t)g4_va_cast<void *>(va)));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_E01090  (binary VA: 0xe01090)
// Original: sub_E01090
// ----------------------------------------------------------------------------
uint32_t * sub_E01090(uint32_t *a1, char *a2, unsigned int *a3)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e01090)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_E01190  (binary VA: 0xe01190)
// Original: sub_E01190
// ----------------------------------------------------------------------------
int sub_E01190(uint32_t *a1, int a2)
{
  int result;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  result = a2;
  v3 = a1[6];
  if ( a2 > 0 )
  {
    v4 = *(uint32_t *)(v3 + 4);
    if ( a2 > v4 )
    {
      if ( (*(uint8_t (**)(uint32_t, int, int))(**(uint32_t **)(v3 + 28) + 24))(
             *(uint32_t *)(v3 + 28),
             a2 - v4,
             1) != 0 )
      {
        v5 = a1[6];
        v8 = *(uint32_t *)(v5 + 36);
        result = (*(int (**)(uint32_t, int, uint32_t))(**(uint32_t **)(v5 + 28) + 12))(
                   *(uint32_t *)(v5 + 28),
                   v8,
                   *(uint32_t *)(v5 + 32));
        if ( result != 0 )
        {
          *(uint32_t *)v5 = v8;
          *(uint32_t *)(v5 + 4) = result;
          return result;
        }
        v6 = (*(int (**)(uint32_t))(**(uint32_t **)(v3 + 28) + 40))(*(uint32_t *)(v3 + 28));
        glitch::os::Printer::logf(3, (int)(uintptr_t)("loading %s: read error after seek"), v6);
      }
      else
      {
        v7 = (*(int (**)(uint32_t))(**(uint32_t **)(v3 + 28) + 40))(*(uint32_t *)(v3 + 28));
        glitch::os::Printer::logf(3, (int)(uintptr_t)("loading %s: seek error"), v7);
      }
      *(uint32_t *)v3 = 0;
      longjmp((struct __jmp_buf_tag *)(*a1 + 132), 1);
    }
    *(uint32_t *)v3 += a2;
    *(uint32_t *)(v3 + 4) = v4 - a2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_E01840  (binary VA: 0xe01840)
// Original: sub_E01840
// ----------------------------------------------------------------------------
int sub_E01840(int a1)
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
// Function: sub_E01950  (binary VA: 0xe01950)
// Original: sub_E01950
// ----------------------------------------------------------------------------
int * sub_E01950(uint32_t *a1, unsigned int a2)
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
// Function: sub_E01AB0  (binary VA: 0xe01ab0)
// Original: sub_E01AB0
// ----------------------------------------------------------------------------
char ** sub_E01AB0(char **a1, const char *s)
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
// Function: sub_E01C10  (binary VA: 0xe01c10)
// Original: sub_E01C10
// ----------------------------------------------------------------------------
uint32_t * sub_E01C10(uint32_t *result)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6; // xmm0_4
  int v7; // xmm0_4
  int v8;

  v1 = result[3];
  v8 = result[11];
  v2 = result[1];
  result[1] = result[4];
  v3 = result[2];
  result[2] = result[8];
  v4 = result[6];
  v5 = result[7];
  result[3] = result[12];
  result[4] = v2;
  v6 = result[9];
  result[8] = v3;
  result[6] = v6;
  result[9] = v4;
  v7 = result[13];
  result[12] = v1;
  result[7] = v7;
  result[13] = v5;
  result[11] = result[14];
  result[14] = v8;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_E01CA0  (binary VA: 0xe01ca0)
// Original: sub_E01CA0
// ----------------------------------------------------------------------------
int sub_E01CA0(int a1, int a2, uint32_t *a3, char a4)
{
  const char *s2;
  const char *v5;
  glitch::core::Self *v6;
  int v7;
  uint32_t *v8;
  int v9;
  bool v10;
  const char *v11;
  const char *v12;
  uint32_t *v13;
  int v15;
  unsigned int v16;
  int v17;
  const char *s1;
  int v19;
  const char *v20;
  int v21;
  int v22;
  int v23;
  const char *v24;
  int v25;
  int v26;
  int v27;
  const char *v28;
  const char *v29;
  int v30;
  uint32_t *v31;
  int v32;
  uint32_t *v33;
  uint32_t *v34;
  uint32_t *v35;
  uint32_t *v36;
  uint32_t *v37;
  uint32_t *v38;
  uint32_t *v39;
  const char *v40;
  unsigned int v41;
  char *v44;
  int v45;
  int v46;

  s2 = (const char *)(a4 & 2);
  if ( (a4 & 2) == 0 )
  {
    v15 = a1 + 24 * a2 + 32;
    v16 = *(uint32_t *)(v15 + 16) & 0xFFFFFFFE;
    if ( v16 != 0 )
    {
      v46 = v15 + 16;
      v41 = v15 + 16;
      v45 = *a3;
      v44 = (char *)(*a3 + 4);
      if ( *a3 != 0 )
        s2 = (const char *)(v45 + 4);
      do
      {
        while ( 1 )
        {
          v17 = *(uint32_t *)(v16 + 12);
          s1 = (const char *)(v17 + 4);
          if ( v17 == 0 )
            s1 = nullptr;
          if ( strcmp(s1, s2) >= 0 )
            break;
          v16 = *(uint32_t *)(v16 + 8);
          if ( v16 == 0 )
            goto LABEL_30;
        }
        v41 = v16;
        v16 = *(uint32_t *)(v16 + 4);
      }
      while ( v16 != 0 );
LABEL_30:
      if ( v41 != v46 )
      {
        v19 = *(uint32_t *)(v41 + 12);
        v20 = (const char *)(v19 + 4);
        if ( v19 == 0 )
          v20 = (const char *)v16;
        if ( v45 != 0 )
          v16 = (unsigned int)(uintptr_t)(v44);
        if ( strcmp((const char *)v16, v20) >= 0 )
        {
          v30 = 1;
          ++*(uint32_t *)(v41 + 16);
          return v30;
        }
      }
    }
    v21 = 2 - a2;
    v22 = *(uint32_t *)(a1 + 168);
    *(uint32_t *)(a1 + 168) = v22 + 1;
    *(uint32_t *)(a1 + 4 * v22 + 148) = 2 - a2;
    v23 = *(uint32_t *)(a1 + 172);
    *(uint32_t *)(a1 + 172) = v23 | (1 << (((2 - a2)) & 31));
    if ( (v23 & (1 << (((2 - a2)) & 31))) != 0 )
    {
      v24 = "unknown";
      if ( (uint16_t)v21 != 255 )
        v24 = (const char *)*(&off_203204C + v21);
      sub_E00F60(a1, "%s within %s", v24, v24);
    }
    v25 = 0;
    if ( *a3 != 0 )
      v25 = *a3 + 4;
    sub_E00F60(a1, "reference to undefined id \"%s\", entry ignored", v25);
    v26 = *(uint32_t *)(a1 + 168);
    v27 = *(uint32_t *)(a1 + 4 * v26 + 144);
    if ( v21 != v27 )
    {
      v28 = "unknown";
      if ( (uint16_t)v21 != 255 )
        v28 = (const char *)*(&off_203204C + v21);
      v29 = "unknown";
      if ( (uint16_t)v27 != 255 )
        v29 = (const char *)*(&off_203204C + v27);
      v30 = -1;
      sub_E00F60(a1, "expected closing %s, but got %s", v29, v28);
      return v30;
    }
    *(uint32_t *)(a1 + 168) = v26 - 1;
    *(uint32_t *)(a1 + 172) &= ~(1 << (((2 - a2)) & 31));
    return -1;
  }
  v5 = nullptr;
  v6 = (glitch::core::Self *)(*a3 + 4);
  if ( *a3 != 0 )
    v5 = (const char *)(*a3 + 4);
  if ( strcmp(v5, "*") != 0 )
  {
    if ( *a3 == 0 )
      v6 = nullptr;
    v7 = 0;
    v8 = *(uint32_t **)(a1 + 24 * a2 + 52);
    if ( v8 != (uint32_t *)(a1 + 24 * a2 + 48) )
    {
      do
      {
        v9 = v8[3];
        v10 = v9 == 0;
        v11 = (const char *)(v9 + 4);
        v12 = nullptr;
        if ( !v10 )
          v12 = v11;
        if ( (uint8_t)glitch::core::matchesPattern(v6, v12, v40) != 0 )
        {
          ++v7;
          ++v8[4];
        }
        v13 = (uint32_t *)v8[2];
        if ( v13 != nullptr )
        {
          v8 = (uint32_t *)v13[1];
          if ( v8 != nullptr )
          {
            while ( v8[1] != 0 )
              v8 = (uint32_t *)v8[1];
          }
          else
          {
            v8 = v13;
          }
        }
        else
        {
          v36 = (uint32_t *)(*v8 & 0xFFFFFFFE);
          v37 = (uint32_t *)v36[2];
          if ( v8 == v37 )
          {
            while ( 1 )
            {
              v8 = (uint32_t *)(*v36 & 0xFFFFFFFE);
              if ( (uint32_t *)v8[2] != v36 )
                break;
              v37 = v36;
              v36 = (uint32_t *)(*v36 & 0xFFFFFFFE);
            }
          }
          else
          {
            v39 = v8;
            v37 = nullptr;
            v8 = (uint32_t *)(*v8 & 0xFFFFFFFE);
            v36 = v39;
          }
          if ( v37 == v8 )
            v8 = v36;
        }
      }
      while ( (uint32_t *)(a1 + 24 * a2 + 48) != v8 );
      if ( (uint16_t)v7 == 0 )
        return -1;
      return v7;
    }
    return -1;
  }
  v30 = 0;
  v31 = *(uint32_t **)(a1 + 24 * a2 + 52);
  v32 = a1 + 24 * a2 + 48;
  if ( v31 == (uint32_t *)v32 )
    return v30;
  do
  {
    v33 = (uint32_t *)v31[2];
    ++v31[4];
    if ( v33 != nullptr )
    {
      v31 = (uint32_t *)v33[1];
      if ( v31 != nullptr )
      {
        while ( v31[1] != 0 )
          v31 = (uint32_t *)v31[1];
      }
      else
      {
        v31 = v33;
      }
    }
    else
    {
      v34 = (uint32_t *)(*v31 & 0xFFFFFFFE);
      v35 = (uint32_t *)v34[2];
      if ( v35 == v31 )
      {
        while ( 1 )
        {
          v31 = (uint32_t *)(*v34 & 0xFFFFFFFE);
          if ( (uint32_t *)v31[2] != v34 )
            break;
          v35 = v34;
          v34 = (uint32_t *)(*v34 & 0xFFFFFFFE);
        }
      }
      else
      {
        v38 = v31;
        v35 = nullptr;
        v31 = (uint32_t *)(*v31 & 0xFFFFFFFE);
        v34 = v38;
      }
      if ( v31 == v35 )
        v31 = v34;
    }
  }
  while ( (uint32_t *)v32 != v31 );
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_E02040  (binary VA: 0xe02040)
// Original: sub_E02040
// ----------------------------------------------------------------------------
int sub_E02040(int a1, uint32_t *a2, uint32_t *s1)
{
  uint32_t *v4;
  uint32_t *v5;
  char v6;
  int v8;
  int v9;
  int v10;
  int v11;
  void *s2;
  int v14;
  uint32_t *v15;
  unsigned int v16;
  uint32_t v17[8];

  v4 = (uint32_t *)a2[2];
  v15 = a2 + 1;
  if ( v4 == nullptr )
  {
    v14 = (int)(uintptr_t)(a2 + 1);
    v8 = (int)(uintptr_t)(a2 + 1);
    goto LABEL_12;
  }
  while ( memcmp(s1, v4 + 4, 4u) < 0 )
  {
    v5 = (uint32_t *)v4[2];
    v6 = 1;
    if ( v5 == nullptr )
      goto LABEL_7;
LABEL_4:
    v4 = v5;
  }
  v5 = (uint32_t *)v4[3];
  v6 = 0;
  if ( v5 != nullptr )
    goto LABEL_4;
LABEL_7:
  v14 = (int)(uintptr_t)(v4);
  if ( v6 == 0 )
    goto LABEL_8;
  v8 = (int)(uintptr_t)(v4);
LABEL_12:
  if ( v8 == a2[3] )
  {
    sub_DFF820(v17, (unsigned int)(uintptr_t)(a2), 0, v8, s1);
    v11 = v17[0];
    *(uint8_t *)(a1 + 4) = 1;
    *(uint32_t *)a1 = v11;
    return a1;
  }
  else
  {
    v4 = (uint32_t *)sub_19048F0(v8);
LABEL_8:
    if ( memcmp(v4 + 4, s1, 4u) >= 0 )
    {
      *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v4);
      *(uint8_t *)(a1 + 4) = 0;
      return a1;
    }
    LOBYTE(v16) = 1;
    if ( (uint32_t *)v14 != v15 )
      v16 = (unsigned int)memcmp(s1, (const void *)(v14 + 16), 4u) >> 31;
    v9 = glitch::core::allocProcessBuffer(0x18u, (int)(uintptr_t)(s2));
    v10 = v9;
    if ( v9 != -16 )
    {
      *(uint32_t *)(v9 + 16) = *s1;
      *(uint16_t *)(v9 + 20) = *((uint16_t *)s1 + 2);
    }
    sub_1904970(v16, v9, v14, v15);
    *(uint32_t *)a1 = v10;
    *(uint8_t *)(a1 + 4) = 1;
    ++a2[5];
    return a1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_E021C0  (binary VA: 0xe021c0)
// Original: sub_E021C0
// ----------------------------------------------------------------------------
char * sub_E021C0(const char *a1, int a2)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e021c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_E024D0  (binary VA: 0xe024d0)
// Original: sub_E024D0
// ----------------------------------------------------------------------------
uint32_t * sub_E024D0(int a1)
{
  glf::TaskManager::Self *v2;
  uint32_t *result;
  bool v4;

  *(uint32_t *)(a1 + 32) = glf::task_detail::GrabGroup();
  v2 = (glf::TaskManager::Self *)dword_20D5420;
  if ( dword_20D5420 == 0 )
  {
    while ( __sync_val_compare_and_swap(&dword_20D5430, (int32_t)(uintptr_t)(v2), 1) != 0 )
      glf::Thread::Sleep((glf::Thread::Self *)((char *)&dword_0 + 1));
    v2 = (glf::TaskManager::Self *)dword_20D5420;
    if ( dword_20D5420 == 0 )
    {
      v2 = (glf::TaskManager::Self *)opNew(0xE8u);
      glf::TaskManager::Construct(v2);
      _mm_mfence();
      dword_20D5420 = (int)(uintptr_t)(v2);
    }
    v4 = *((uint8_t *)v2 + 228) == 0;
    dword_20D5430 = 0;
    if ( !v4 )
      goto LABEL_3;
    return glf::TaskManager::Push(v2, (glf::Task::Self *)a1, true);
  }
  if ( *(uint8_t *)(dword_20D5420 + 228) == 0 )
    return glf::TaskManager::Push(v2, (glf::Task::Self *)a1, true);
LABEL_3:
  result = (uint32_t *)glf::Task::Start((glf::task_detail::Self **)a1);
  if ( *(uint8_t *)(a1 + 24) != 0 )
    return (uint32_t *)G4_VCALL<int>(a1, 4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_E025B0  (binary VA: 0xe025b0)
// Original: sub_E025B0
// ----------------------------------------------------------------------------
void sub_E025B0(const void *a1_ptr)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  int *EphemeralAllocation;
  glf::TaskManager::Self *v3;
  bool v4;
  alignas(4) struct {
    glf::task_detail::Self *v5[4];
    char v6;
    uint8_t pad0[3];
    int v7;
    char v8;
    uint8_t pad1[3];
    int *v9;
    int v10;
  } st_task;

  st_task.v5[0] = (glf::task_detail::Self *)((uint32_t)(uintptr_t)&off_206E678);
  st_task.v5[3] = nullptr;
  st_task.v6 = 0;
  st_task.v7 = 0;
  st_task.v8 = 0;
  st_task.v9 = nullptr;
  st_task.v10 = 0;
  EphemeralAllocation = glf::allocateEphemeralAllocation((glf::Self *)byte_8);
  if ( EphemeralAllocation != nullptr )
  {
    EphemeralAllocation[1] = a1;
    *EphemeralAllocation = (int)(uintptr_t)(&off_2032530);
  }
  st_task.v9 = EphemeralAllocation;
  st_task.v10 = glf::task_detail::GrabGroup();
  v3 = (glf::TaskManager::Self *)dword_20D5400;
  if ( dword_20D5400 == 0 )
  {
    while ( __sync_val_compare_and_swap(&dword_20D5410, (int32_t)(uintptr_t)(v3), 1) != 0 )
      glf::Thread::Sleep((glf::Thread::Self *)((char *)&dword_0 + 1));
    v3 = (glf::TaskManager::Self *)dword_20D5400;
    if ( dword_20D5400 == 0 )
    {
      v3 = (glf::TaskManager::Self *)opNew(0xE8u);
      glf::TaskManager::Construct(v3);
      _mm_mfence();
      dword_20D5400 = (int)(uintptr_t)(v3);
    }
    v4 = *((uint8_t *)v3 + 228) == 0;
    dword_20D5410 = 0;
    if ( !v4 )
      goto LABEL_5;
LABEL_13:
    glf::TaskManager::Push(v3, (glf::Task::Self *)st_task.v5, true);
    goto LABEL_7;
  }
  if ( *(uint8_t *)(dword_20D5400 + 228) == 0 )
    goto LABEL_13;
LABEL_5:
  glf::Task::Start(st_task.v5);
  if ( st_task.v8 != 0 )
    (*((void (**)(glf::task_detail::Self **))st_task.v5[0] + 1))(st_task.v5);
LABEL_7:
  glf::Task::Wait((glf::Task::Self *)st_task.v5, 0);
  glf::Task::Destroy((glf::Task::Self *)st_task.v5);
}

// ----------------------------------------------------------------------------
// Function: sub_E02710  (binary VA: 0xe02710)
// Original: sub_E02710
// ----------------------------------------------------------------------------
int sub_E02710(int a1, int a2, char a3)
{
  int *EphemeralAllocation;
  glf::TaskManager::Self *v6;
  int v7;
  bool v9;
  int v10;
  alignas(4) struct {
    glf::task_detail::Self *v11[4];
    char v12;
    uint8_t pad0[3];
    int v13;
    char v14;
    uint8_t pad1[3];
    int *v15;
    int v16;
  } st_task;

  st_task.v11[0] = (glf::task_detail::Self *)((uint32_t)(uintptr_t)&off_206E678);
  st_task.v11[3] = nullptr;
  st_task.v12 = 0;
  st_task.v13 = 0;
  st_task.v14 = 0;
  st_task.v15 = nullptr;
  st_task.v16 = 0;
  EphemeralAllocation = glf::allocateEphemeralAllocation((glf::Self *)&dword_14);
  if ( EphemeralAllocation != nullptr )
  {
    *EphemeralAllocation = (int)(uintptr_t)(&off_2032518);
    EphemeralAllocation[1] = (int)(uintptr_t)(&v10);
    EphemeralAllocation[2] = a1;
    EphemeralAllocation[3] = a2;
    *((uint8_t *)EphemeralAllocation + 16) = a3;
  }
  st_task.v15 = EphemeralAllocation;
  st_task.v16 = glf::task_detail::GrabGroup();
  v6 = (glf::TaskManager::Self *)dword_20D5400;
  if ( dword_20D5400 == 0 )
  {
    while ( __sync_val_compare_and_swap(&dword_20D5410, (int32_t)(uintptr_t)(v6), 1) != 0 )
      glf::Thread::Sleep((glf::Thread::Self *)((char *)&dword_0 + 1));
    v6 = (glf::TaskManager::Self *)dword_20D5400;
    if ( dword_20D5400 == 0 )
    {
      v6 = (glf::TaskManager::Self *)opNew(0xE8u);
      glf::TaskManager::Construct(v6);
      _mm_mfence();
      dword_20D5400 = (int)(uintptr_t)(v6);
    }
    v9 = *((uint8_t *)v6 + 228) == 0;
    dword_20D5410 = 0;
    if ( !v9 )
      goto LABEL_5;
LABEL_13:
    glf::TaskManager::Push(v6, (glf::Task::Self *)st_task.v11, true);
    goto LABEL_7;
  }
  if ( *(uint8_t *)(dword_20D5400 + 228) == 0 )
    goto LABEL_13;
LABEL_5:
  glf::Task::Start(st_task.v11);
  if ( st_task.v14 != 0 )
    (*((void (**)(glf::task_detail::Self **))st_task.v11[0] + 1))(st_task.v11);
LABEL_7:
  glf::Task::Wait((glf::Task::Self *)st_task.v11, 0);
  v7 = v10;
  glf::Task::Destroy((glf::Task::Self *)st_task.v11);
  return v7;
}

// ----------------------------------------------------------------------------
// Function: sub_E02870  (binary VA: 0xe02870)
// Original: sub_E02870
// ----------------------------------------------------------------------------
int sub_E02870(int a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e02870)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_E030F0  (binary VA: 0xe030f0)
// Original: sub_E030F0
// ----------------------------------------------------------------------------
int * sub_E030F0(int a1, int a2)
{
  int *result;
  int v5;
  bool v6;
  int v7;
  int v8;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_206E678);
  *(uint32_t *)(a1 + 12) = 0;
  *(uint8_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint8_t *)(a1 + 24) = 1;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  result = glf::allocateEphemeralAllocation((glf::Self *)&dword_14);
  if ( result != nullptr )
  {
    *result = (int)(uintptr_t)(&off_20322C8);
    v5 = *(uint32_t *)a2;
    v6 = *(uint32_t *)a2 == 0;
    result[1] = *(uint32_t *)a2;
    if ( !v6 )
      __sync_add_and_fetch((volatile int32_t *)(v5 + 4), 1u);
    v7 = *(uint32_t *)(a2 + 4);
    result[2] = v7;
    if ( v7 != 0 )
      __sync_add_and_fetch((volatile int32_t *)(v7 + 4), 1u);
    v8 = *(uint32_t *)(a2 + 8);
    result[3] = v8;
    if ( v8 != 0 )
      __sync_add_and_fetch((volatile int32_t *)(v8 + 4), 1u);
    *((uint8_t *)result + 16) = *(uint8_t *)(a2 + 12);
    *((uint8_t *)result + 17) = *(uint8_t *)(a2 + 13);
  }
  *(uint32_t *)(a1 + 28) = (uint32_t)(uintptr_t)(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_E033A0  (binary VA: 0xe033a0)
// Original: sub_E033A0
// ----------------------------------------------------------------------------
int sub_E033A0(unsigned int *a1, char *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e033a0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sub_E038F0  (binary VA: 0xe038f0)
// Original: sub_E038F0
// ----------------------------------------------------------------------------
int sub_E038F0(int a1, uint16_t *a2, int a3, int a4, int *a5, int a6, int a7, int a8, char a9, int a10)
{
  uint8_t *v11;
  uint8_t v12;
  uint8_t v13;
  uint8_t v14;
  uint8_t v15;
  uint8_t *v16;
  char v17;
  char v18;
  char v19;
  unsigned int v20;
  uint8_t *v22;
  uint8_t v23;
  int *v24;
  char v25;
  char v26;
  char v27;
  int *v28;
  int *v29;
  char v30;
  int v31;
  char v32;
  char v33;
  int v34;
  char v35;
  char v36;
  unsigned int v37;
  char v38;
  uint8_t *v39;
  int v40;
  char v41;
  uint8_t *v42;
  int v43;
  char v44;
  int v45;
  int *v46;
  unsigned int v47;
  char v48;
  char v49;
  int v50;
  char v51;
  char v52;
  unsigned int v53;
  char v54;
  char v55;
  char v56;
  char v57; // si
  char v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;
  int v65;
  int v66;
  int v67;
  char v68;
  int v69;
  union { int v70; int v71; };
  int v72;
  union { uint16_t *v73; char v74; };
  union { int v75; char v76; };
  union { int v77; int v78; int v79; };
  union { int v81; char v82; char v83; };
  union { int v84; char v85; int v86; };
  union { int v87; char v88; int v89; char v90; };
  union { char v91; char v92; int v93; char v94; };
  union { int v95; char v96; int v97; int v98; };
  union { char v99; int v100; char v101; char v102; };
  union { char v103; char v104; char v105; char v106; };
  union {
    int v107;
    int v108;
    char v109;
    int v110;
    int v111;
  };
  union {
    int v112;
    char v113;
    int v114;
    int v115;
    char v116;
    int v117;
  };
  union {
    char v118;
    int v119;
    int v120;
    char v121;
    char v122;
  };
  union {
    int v123;
    char v124;
    char v125;
    char v126;
    char v127;
    char v128;
  };
  union {
    int v129;
    int v130;
    int v131;
    int v132;
    char v133;
    int v134;
    int v135;
  };
  union {
    char v136;
    int v137;
    char v138;
    char v139;
    int v140;
    int v141;
    char v142;
  };
  union {
    char v143;
    int v144;
    int v145;
    char v146;
    char v147;
    int v148;
    char v149;
  };
  union {
    int v150;
    char v151;
    char v152;
    int v153;
    char v154;
    char v155;
    unsigned int v156;
  };
  union {
    char v157;
    char v158;
    char v159;
    char v160;
    unsigned int v161;
    char v162;
    int v163;
  };
  union {
    char v164;
    int v165;
    int v166;
    char v167;
    int v168;
    char v169;
    char v170;
  };
  union {
    unsigned int v171;
    char v172;
    char v173;
    int v174;
    char v175;
    int v176;
    uint8_t *v177;
    char v178;
  };
  union {
    int v179;
    char v180;
    char v181;
    char v182;
    char v183;
    unsigned int v184;
    int v185;
  };
  union {
    uint8_t v186;
    char v187;
    char v188;
    int v189;
    int v190;
    int v191;
    int v192;
    int v193;
  };
  union {
    char v194;
    unsigned int v195;
    char v196;
    uint16_t *v197;
    int v198;
    unsigned int v199;
    int v200;
  };
  union {
    char v201;
    int v202;
    int v203;
    char v204;
    int v205;
    int v206;
    char v207;
  };
  union {
    char v208;
    char v209;
    char v210;
    int v211;
    char v212;
    char v213;
    char v214;
  };
  union {
    int v215;
    char v216;
    char v217;
    char v218;
    char v219;
    char v220;
    unsigned int v221;
  };
  union {
    char v222;
    int v223;
    int v224;
    char v225;
    unsigned int v226;
    char v227;
    int v228;
  };
  union {
    char v229;
    char v230;
    char v231;
    char v232;
    uint16_t *v233;
    uint8_t v234;
    int v235;
    uint16_t *v236;
    int v237;
    int v238;
    int v239;
    unsigned int *v240;
  };
  union {
    int v241;
    int v242;
    int v243;
    int v244;
    int v245;
  };
  union {
    int v246;
    int v247;
    int v248;
    int v249;
    int v250;
    int v251;
    int v252;
  };
  union {
    uint8_t *v253;
    unsigned int *v254;
    int v255;
    unsigned int v256;
    int v257;
    uint16_t *v258;
    int v259;
    int v260;
  };
  union {
    uint8_t *v261;
    int v262;
    uint16_t *v263;
    int v264;
    uint16_t *v265;
    unsigned int *v266;
    uint16_t *v267;
    uint16_t *v268;
  };
  alignas(16) uint32_t v269[7];
  unsigned int v270;
  unsigned int v271;
  int v272;
  int v273;
  int v274;
  int v275;
  char v276;
  char v277;
  char v278;
  char v279;
  char v280;
  char v281;
  char v282;
  char v283;
  void *v284;
  int v285;

  v11 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
  v12 = v11[25];
  v253 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
  v13 = v253[25];
  if ( v12 == 0 )
    v12 = v253[25];
  v229 = v253[25];
  if ( v13 != 0 && v12 < v13 )
  {
    if ( 2 * (unsigned int)v12 < v13 )
    {
      sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
      v273 = *((uint32_t *)v11 + 1);
      v38 = v11[24];
      switch ( v38 )
      {
        case 2:
          v270 = (unsigned int)(uintptr_t)(&unk_1CB8068);
          break;
        case 4:
          v270 = (unsigned int)(uintptr_t)(&unk_1CB8080);
          break;
        case 1:
          v270 = (unsigned int)(uintptr_t)(&unk_1CB8064);
          break;
        default:
          v270 = 0;
          break;
      }
      v39 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      v276 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 24];
      v40 = *((uint32_t *)v39 + 2);
      v41 = v39[25];
      v274 = v40;
      switch ( v41 )
      {
        case 2:
          v271 = (unsigned int)(uintptr_t)(&unk_1CB8068);
          break;
        case 4:
          v271 = (unsigned int)(uintptr_t)(&unk_1CB8080);
          break;
        case 1:
          v271 = (unsigned int)(uintptr_t)(&unk_1CB8064);
          break;
        default:
          v271 = 0;
          break;
      }
      v42 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      v277 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 25];
      v43 = *((uint32_t *)v42 + 3);
      v44 = v42[26];
      v275 = v43;
      switch ( v44 )
      {
        case 2:
          v272 = (int)(uintptr_t)(&unk_1CB8068);
          break;
        case 4:
          v272 = (int)(uintptr_t)(&unk_1CB8080);
          break;
        case 1:
          v272 = (int)(uintptr_t)(&unk_1CB8064);
          break;
        default:
          v272 = 0;
          break;
      }
      v45 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
      v278 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 26];
      v93 = a3;
      if ( a9 != 0 )
      {
        v93 = -a3;
        a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
      }
      v259 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 = (int *)((char *)a5 + a6 * (a7 - 1));
        v259 = -a6;
        v87 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v64 = a6;
        if ( a10 != 0 )
          v64 = 0;
        v87 = v64;
      }
      else if ( a10 == 2 )
      {
        v87 = -a6;
        a5 = (int *)((char *)a5 + a6 * (a8 - 1) + v259 * (a7 - 1));
        v259 = -v259;
      }
      else if ( a10 == 3 )
      {
        v87 = -v259;
        a5 = (int *)((char *)a5 + v259 * (a8 - 1));
        v259 = a6;
      }
      if ( a8 == 0 )
        return 1;
      v227 = v269[4];
      v220 = v276;
      v251 = v269[6];
      v213 = v269[5];
      v199 = v270;
      v169 = BYTE1(v269[4]);
      v192 = v273;
      v162 = v277;
      v206 = v269[0];
      v155 = BYTE1(v269[5]);
      v184 = v271;
      v176 = v274;
      v127 = BYTE2(v269[4]);
      v148 = v269[1];
      v141 = v272;
      v134 = v275;
      v121 = v278;
      v116 = BYTE2(v269[5]);
      v110 = v269[2];
      v105 = HIBYTE(v269[4]);
      v97 = v269[3];
      v101 = HIBYTE(v269[5]);
      do
      {
        if ( a7 != 0 )
        {
          v239 = a7;
          v267 = a2;
          v46 = a5;
          do
          {
            v47 = *v267;
            *v46 = v110 & ((int)*(uint16_t *)(v141 + 2 * ((v134 & v47) >> ((v127) & 31))) >> ((v121) & 31) << ((v116) & 31))
                 | v148 & ((int)*(uint16_t *)(v184 + 2 * ((v47 & v176) >> ((v169) & 31))) >> ((v162) & 31) << ((v155) & 31))
                 | v206 & ((int)*(uint16_t *)(v199 + 2 * ((v47 & v192) >> ((v227) & 31))) >> ((v220) & 31) << ((v213) & 31))
                 | v251
                 | v97 & (v47 >> ((v105) & 31) << ((v101) & 31));
            v46 = (int *)((char *)v46 + v259);
            v267 = (uint16_t *)((char *)v267 + v45);
            --v239;
          }
          while ( v239 != 0 );
        }
        a2 = (uint16_t *)((char *)a2 + v93);
        a5 = (int *)((char *)a5 + v87);
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
    else
    {
      v186 = v11[27];
      v14 = v253[27];
      v15 = v186;
      if ( v186 == 0 )
        v15 = v253[27];
      v194 = v253[27];
      if ( v14 == 0 || v15 >= v14 )
      {
        sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
        v16 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
        v261 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
        v230 = 2 * v16[24] - v261[24];
        v270 = *((uint32_t *)v16 + 1);
        v279 = v261[28];
        v276 = LOBYTE(v269[4]) + v230;
        v17 = v16[25];
        v273 = *((uint32_t *)v16 + 1) & (v270 << ((v230) & 31));
        v271 = *((uint32_t *)v16 + 2);
        v231 = 2 * v17 - v261[25];
        v280 = v261[29];
        v18 = v16[26];
        v274 = *((uint32_t *)v16 + 2) & (v271 << ((v231) & 31));
        v277 = BYTE1(v269[4]) + v231;
        v272 = *((uint32_t *)v16 + 3);
        v232 = 2 * v18 - v261[26];
        v81 = (uint8_t)v16[21];
        v275 = v272 & (v272 << ((v232) & 31));
        v19 = v261[30];
        v278 = BYTE2(v269[4]) + v232;
        v281 = v19;
        v75 = a3;
        if ( a9 != 0 )
        {
          v75 = -a3;
          a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
        }
        v241 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 = (int *)((char *)a5 + a6 * (a7 - 1));
          v241 = -a6;
          v77 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v67 = a6;
          if ( a10 != 0 )
            v67 = 0;
          v77 = v67;
        }
        else if ( a10 == 2 )
        {
          v77 = -a6;
          a5 = (int *)((char *)a5 + a6 * (a8 - 1) + v241 * (a7 - 1));
          v241 = -v241;
        }
        else if ( a10 == 3 )
        {
          v77 = -v241;
          a5 = (int *)((char *)a5 + v241 * (a8 - 1));
          v241 = a6;
        }
        if ( a8 != 0 )
        {
          v187 = v269[4];
          v215 = v273;
          v222 = v269[5];
          v246 = v269[6];
          v208 = v276;
          v179 = v269[0];
          v201 = v279;
          v164 = BYTE1(v269[4]);
          v171 = v271;
          v150 = v274;
          v157 = BYTE1(v269[5]);
          v143 = v277;
          v130 = v269[1];
          v195 = v270;
          v136 = v280;
          v123 = v272;
          v118 = BYTE2(v269[4]);
          v108 = v275;
          v113 = BYTE2(v269[5]);
          v95 = v269[2];
          v103 = v278;
          v84 = v269[3];
          v99 = v281;
          v91 = HIBYTE(v269[4]);
          v88 = HIBYTE(v269[5]);
          do
          {
            if ( a7 != 0 )
            {
              v262 = a7;
              v254 = (unsigned int *)a5;
              v233 = a2;
              do
              {
                v20 = *v233;
                v233 = (uint16_t *)((char *)v233 + v81);
                *v254 = v95 & (((v123 & v20) >> ((v118) & 31) << ((v113) & 31)) | ((v20 & v108) >> ((v103) & 31) << ((v99) & 31)))
                      | v130 & (((v20 & v171) >> ((v164) & 31) << ((v157) & 31)) | ((v20 & v150) >> ((v143) & 31) << ((v136) & 31)))
                      | v179 & (((v20 & v195) >> ((v187) & 31) << ((v222) & 31)) | ((v20 & v215) >> ((v208) & 31) << ((v201) & 31)))
                      | v246
                      | v84 & (v20 >> ((v91) & 31) << ((v88) & 31));
                v254 = (unsigned int *)((char *)v254 + v241);
                --v262;
              }
              while ( v262 != 0 );
            }
            a2 = (uint16_t *)((char *)a2 + v75);
            a5 = (int *)((char *)a5 + v77);
            --a8;
          }
          while ( a8 != 0 );
        }
        return 1;
      }
      if ( 2 * (unsigned int)v15 < v14 )
      {
        sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
        v270 = *((uint32_t *)v11 + 1);
        v30 = 2 * v11[24] - v253[24];
        v31 = *((uint32_t *)v11 + 1) & (*((uint32_t *)v11 + 1) << ((v30) & 31));
        v279 = v253[28];
        v276 = LOBYTE(v269[4]) + v30;
        v273 = v31;
        v271 = *((uint32_t *)v11 + 2);
        v32 = 2 * v11[25] - v229;
        v274 = v271 & (v271 << ((v32) & 31));
        v277 = BYTE1(v269[4]) + v32;
        v272 = *((uint32_t *)v11 + 3);
        v280 = v253[29];
        v33 = 2 * v11[26] - v253[26];
        v34 = *((uint32_t *)v11 + 3) & (*((uint32_t *)v11 + 3) << ((v33) & 31));
        v278 = BYTE2(v269[4]) + v33;
        v35 = v253[30];
        v275 = v34;
        v281 = v35;
        v250 = *((uint32_t *)v11 + 4);
        v285 = v250;
        switch ( v186 )
        {
          case 2u:
            v284 = &unk_1CB8068;
            v73 = (uint16_t *)&unk_1CB8068;
            break;
          case 4u:
            v284 = &unk_1CB8080;
            v73 = (uint16_t *)&unk_1CB8080;
            break;
          case 1u:
            v284 = &unk_1CB8064;
            v73 = (uint16_t *)&unk_1CB8064;
            break;
          default:
            v284 = nullptr;
            v73 = nullptr;
            break;
        }
        v36 = 16 - v194;
        v282 = 16 - v194;
        v198 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
        v72 = a3;
        if ( a9 != 0 )
        {
          v72 = -a3;
          a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
        }
        v245 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 = (int *)((char *)a5 + a6 * (a7 - 1));
          v245 = -a6;
          v70 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v65 = a6;
          if ( a10 != 0 )
            v65 = 0;
          v70 = v65;
        }
        else if ( a10 == 2 )
        {
          v70 = -a6;
          a5 = (int *)((char *)a5 + a6 * (a8 - 1) + v245 * (a7 - 1));
          v245 = -v245;
        }
        else if ( a10 == 3 )
        {
          v70 = -v245;
          a5 = (int *)((char *)a5 + v245 * (a8 - 1));
          v245 = a6;
        }
        if ( a8 != 0 )
        {
          v191 = v269[6];
          v226 = v270;
          v219 = v269[4];
          v212 = v269[5];
          v205 = v273;
          v183 = v276;
          v175 = v279;
          v168 = v269[0];
          v161 = v271;
          v154 = BYTE1(v269[4]);
          v147 = BYTE1(v269[5]);
          v140 = v274;
          v133 = v277;
          v126 = v280;
          v120 = v269[1];
          v115 = v272;
          v109 = BYTE2(v269[4]);
          v104 = BYTE2(v269[5]);
          v100 = v275;
          v96 = v278;
          v92 = v281;
          v89 = v269[2];
          v85 = HIBYTE(v269[4]);
          v82 = HIBYTE(v269[5]);
          v78 = v269[3];
          do
          {
            if ( a7 != 0 )
            {
              v238 = a7;
              v266 = (unsigned int *)a5;
              v258 = a2;
              do
              {
                v37 = *v258;
                *v266 = v78 & ((int)v73[(v250 & v37) >> ((v85) & 31)] >> ((v36) & 31) << ((v82) & 31))
                      | v89 & (((v37 & v115) >> ((v109) & 31) << ((v104) & 31)) | ((v37 & v100) >> ((v96) & 31) << ((v92) & 31)))
                      | v191
                      | v120 & (((v37 & v161) >> ((v154) & 31) << ((v147) & 31)) | ((v37 & v140) >> ((v133) & 31) << ((v126) & 31)))
                      | v168 & (((v37 & v226) >> ((v219) & 31) << ((v212) & 31)) | ((v37 & v205) >> ((v183) & 31) << ((v175) & 31)));
                v266 = (unsigned int *)((char *)v266 + v245);
                v258 = (uint16_t *)((char *)v258 + v198);
                --v238;
              }
              while ( v238 != 0 );
            }
            a2 = (uint16_t *)((char *)a2 + v72);
            a5 = (int *)((char *)a5 + v70);
            --a8;
          }
          while ( a8 != 0 );
          return 1;
        }
        return 1;
      }
      sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
      v177 = v11 + 16;
      v48 = v11[24];
      v270 = *((uint32_t *)v11 + 1);
      v49 = 2 * v48 - v253[24];
      v276 = LOBYTE(v269[4]) + v49;
      v273 = v270 & (v270 << ((v49) & 31));
      v50 = *((uint32_t *)v11 + 3);
      v279 = v253[28];
      v272 = v50;
      v51 = 2 * v11[25] - v229;
      v271 = *((uint32_t *)v11 + 2);
      v277 = BYTE1(v269[4]) + v51;
      v274 = v271 & (v271 << ((v51) & 31));
      v280 = v253[29];
      v52 = v11[26];
      v53 = *((uint32_t *)v11 + 4);
      v54 = 2 * v52 - v253[26];
      v278 = BYTE2(v269[4]) + v54;
      v55 = v253[30];
      v275 = v50 & (v50 << ((v54) & 31));
      v281 = v55;
      v56 = 2 * v186 - v194;
      v284 = (void *)v53;
      v252 = v53 & (v53 << ((v56) & 31));
      v285 = v252;
      v57 = v56 + HIBYTE(v269[4]);
      v282 = v56 + HIBYTE(v269[4]);
      v58 = v253[31];
      v283 = v58;
      v71 = a3;
      v193 = (uint8_t)v177[5];
      if ( a9 != 0 )
      {
        v71 = -a3;
        a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
      }
      v200 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        v69 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        a5 = (int *)((char *)a5 + a6 * (a7 - 1));
        v200 = -a6;
      }
      else if ( a10 <= 1 )
      {
        v66 = a6;
        if ( a10 != 0 )
          v66 = 0;
        v69 = v66;
      }
      else if ( a10 == 2 )
      {
        v61 = v200 * (a7 - 1);
        v200 = -v200;
        a5 = (int *)((char *)a5 + a6 * (a8 - 1) + v61);
        v69 = -a6;
      }
      else if ( a10 == 3 )
      {
        a5 = (int *)((char *)a5 + v200 * (a8 - 1));
        v200 = a6;
        v69 = -(uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      if ( a8 == 0 )
        return 1;
      v228 = v269[6];
      v221 = v270;
      v214 = v269[4];
      v207 = v269[5];
      v185 = v273;
      v178 = v276;
      v170 = v279;
      v163 = v269[0];
      v156 = v271;
      v149 = BYTE1(v269[4]);
      v142 = BYTE1(v269[5]);
      v135 = v274;
      v128 = v277;
      v117 = v269[1];
      v122 = v280;
      v111 = v272;
      v106 = BYTE2(v269[4]);
      v98 = v275;
      v102 = BYTE2(v269[5]);
      v94 = v278;
      v90 = v281;
      v86 = v269[2];
      v79 = v269[3];
      v83 = HIBYTE(v269[5]);
      v76 = HIBYTE(v269[4]);
      v74 = v57;
      do
      {
        if ( a7 != 0 )
        {
          v260 = a7;
          v240 = (unsigned int *)a5;
          v268 = a2;
          do
          {
            v59 = *v268;
            *v240 = v79 & (((v53 & v59) >> ((v76) & 31) << ((v83) & 31)) | ((v59 & (unsigned int)v252) >> ((v74) & 31) << ((v58) & 31)))
                  | v86 & (((v59 & (unsigned int)v111) >> ((v106) & 31) << ((v102) & 31)) | ((v59 & (unsigned int)v98) >> ((v94) & 31) << ((v90) & 31)))
                  | v228
                  | v117 & (((v59 & v156) >> ((v149) & 31) << ((v142) & 31)) | ((v59 & (unsigned int)v135) >> ((v128) & 31) << ((v122) & 31)))
                  | v163 & (((v59 & v221) >> ((v214) & 31) << ((v207) & 31)) | ((v59 & (unsigned int)v185) >> ((v178) & 31) << ((v170) & 31)));
            v240 = (unsigned int *)((char *)v240 + v200);
            v268 = (uint16_t *)((char *)v268 + v193);
            --v260;
          }
          while ( v260 != 0 );
        }
        a2 = (uint16_t *)((char *)a2 + v71);
        a5 = (int *)((char *)a5 + v69);
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
  }
  else
  {
    v22 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
    v23 = glitch::video::pixel_format::detail::PFDTable[40 * a4 + 27];
    v234 = v23;
    if ( v22[27] != 0 )
      v23 = v22[27];
    if ( v234 != 0 && v23 < v234 )
    {
      v68 = v22[27];
      if ( v23 < 2 * (unsigned int)v234 )
      {
        sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
        v244 = *((uint32_t *)v22 + 4);
        v272 = v244;
        switch ( v68 )
        {
          case 2:
            v271 = (unsigned int)(uintptr_t)(&unk_1CB8068);
            v197 = (uint16_t *)&unk_1CB8068;
            break;
          case 4:
            v271 = (unsigned int)(uintptr_t)(&unk_1CB8080);
            v197 = (uint16_t *)&unk_1CB8080;
            break;
          case 1:
            v271 = (unsigned int)(uintptr_t)(&unk_1CB8064);
            v197 = (uint16_t *)&unk_1CB8064;
            break;
          default:
            v271 = 0;
            v197 = nullptr;
            break;
        }
        LOBYTE(v270) = 16 - v234;
        v249 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
        v119 = a3;
        if ( a9 != 0 )
        {
          v119 = -a3;
          a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
        }
        v257 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 = (int *)((char *)a5 + a6 * (a7 - 1));
          v257 = -a6;
          v112 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v60 = a6;
          if ( a10 != 0 )
            v60 = 0;
          v112 = v60;
        }
        else if ( a10 == 2 )
        {
          v112 = -a6;
          a5 = (int *)((char *)a5 + a6 * (a8 - 1) + v257 * (a7 - 1));
          v257 = -v257;
        }
        else if ( a10 == 3 )
        {
          v112 = -v257;
          a5 = (int *)((char *)a5 + v257 * (a8 - 1));
          v257 = a6;
        }
        if ( a8 == 0 )
          return 1;
        v190 = v269[6];
        v225 = v269[4];
        v218 = v269[5];
        v211 = v269[0];
        v204 = BYTE1(v269[4]);
        v182 = BYTE1(v269[5]);
        v174 = v269[1];
        v167 = BYTE2(v269[4]);
        v160 = BYTE2(v269[5]);
        v153 = v269[2];
        v132 = v269[3];
        v146 = HIBYTE(v269[4]);
        v139 = HIBYTE(v269[5]);
        v125 = 16 - v234;
        do
        {
          if ( a7 != 0 )
          {
            v237 = a7;
            v265 = a2;
            v29 = a5;
            do
            {
              *v29 = v132 & ((int)v197[(uint16_t)(v244 & *v265) >> ((v146) & 31)] >> ((v125) & 31) << ((v139) & 31))
                   | v153 & (*v265 >> ((v167) & 31) << ((v160) & 31))
                   | v190
                   | v174 & (*v265 >> ((v204) & 31) << ((v182) & 31))
                   | v211 & (*v265 >> ((v225) & 31) << ((v218) & 31));
              v29 = (int *)((char *)v29 + v257);
              v265 = (uint16_t *)((char *)v265 + v249);
              --v237;
            }
            while ( v237 != 0 );
          }
          a2 = (uint16_t *)((char *)a2 + v119);
          a5 = (int *)((char *)a5 + v112);
          --a8;
        }
        while ( a8 != 0 );
        return 1;
      }
      else
      {
        sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
        v25 = 2 * v68 - v234;
        v256 = *((uint32_t *)v22 + 4);
        v271 = v256;
        v243 = v256 & (v256 << ((v25) & 31));
        v272 = v243;
        v189 = (uint8_t)v22[21];
        v26 = HIBYTE(v269[4]) + v25;
        v27 = glitch::video::pixel_format::detail::PFDTable[40 * a4 + 31];
        LOBYTE(v270) = v26;
        BYTE1(v270) = v27;
        v114 = a3;
        if ( a9 != 0 )
        {
          v114 = -a3;
          a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
        }
        v248 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 = (int *)((char *)a5 + a6 * (a7 - 1));
          v248 = -a6;
          v107 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v62 = a6;
          if ( a10 != 0 )
            v62 = 0;
          v107 = v62;
        }
        else if ( a10 == 2 )
        {
          v107 = -a6;
          a5 = (int *)((char *)a5 + a6 * (a8 - 1) + v248 * (a7 - 1));
          v248 = -v248;
        }
        else if ( a10 == 3 )
        {
          v107 = -v248;
          a5 = (int *)((char *)a5 + v248 * (a8 - 1));
          v248 = a6;
        }
        if ( a8 == 0 )
          return 1;
        v224 = v269[6];
        v203 = v269[0];
        v217 = v269[4];
        v210 = v269[5];
        v166 = v269[1];
        v181 = BYTE1(v269[4]);
        v173 = BYTE1(v269[5]);
        v145 = v269[2];
        v159 = BYTE2(v269[4]);
        v152 = BYTE2(v269[5]);
        v138 = HIBYTE(v269[5]);
        v131 = v269[3];
        v124 = HIBYTE(v269[4]);
        do
        {
          if ( a7 != 0 )
          {
            v264 = a7;
            v236 = a2;
            v28 = a5;
            do
            {
              *v28 = v131
                   & (((uint16_t)(v256 & *v236) >> ((v124) & 31) << ((v138) & 31))
                    | ((uint16_t)(*v236 & v243) >> ((v26) & 31) << ((v27) & 31)))
                   | v145 & (*v236 >> ((v159) & 31) << ((v152) & 31))
                   | v224
                   | v166 & (*v236 >> ((v181) & 31) << ((v173) & 31))
                   | v203 & (*v236 >> ((v217) & 31) << ((v210) & 31));
              v28 = (int *)((char *)v28 + v248);
              v236 = (uint16_t *)((char *)v236 + v189);
              --v264;
            }
            while ( v264 != 0 );
          }
          a2 = (uint16_t *)((char *)a2 + v114);
          a5 = (int *)((char *)a5 + v107);
          --a8;
        }
        while ( a8 != 0 );
        return 1;
      }
    }
    else
    {
      sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
      v242 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
      v137 = a3;
      if ( a9 != 0 )
      {
        v137 = -a3;
        a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
      }
      v255 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 = (int *)((char *)a5 + a6 * (a7 - 1));
        v255 = -a6;
        v129 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v63 = a6;
        if ( a10 != 0 )
          v63 = 0;
        v129 = v63;
      }
      else if ( a10 == 2 )
      {
        v129 = -a6;
        a5 = (int *)((char *)a5 + a6 * (a8 - 1) + v255 * (a7 - 1));
        v255 = -v255;
      }
      else if ( a10 == 3 )
      {
        v129 = -v255;
        a5 = (int *)((char *)a5 + v255 * (a8 - 1));
        v255 = a6;
      }
      if ( a8 == 0 )
        return 1;
      v196 = v269[4];
      v223 = v269[0];
      v188 = v269[5];
      v202 = v269[1];
      v216 = BYTE1(v269[4]);
      v165 = v269[2];
      v209 = BYTE1(v269[5]);
      v247 = v269[6];
      v180 = BYTE2(v269[4]);
      v144 = v269[3];
      v172 = BYTE2(v269[5]);
      v158 = HIBYTE(v269[4]);
      v151 = HIBYTE(v269[5]);
      do
      {
        if ( a7 != 0 )
        {
          v235 = a7;
          v263 = a2;
          v24 = a5;
          do
          {
            *v24 = v144 & (*v263 >> ((v158) & 31) << ((v151) & 31))
                 | v165 & (*v263 >> ((v180) & 31) << ((v172) & 31))
                 | v247
                 | v202 & (*v263 >> ((v216) & 31) << ((v209) & 31))
                 | v223 & (*v263 >> ((v196) & 31) << ((v188) & 31));
            v24 = (int *)((char *)v24 + v255);
            v263 = (uint16_t *)((char *)v263 + v242);
            --v235;
          }
          while ( v235 != 0 );
        }
        a2 = (uint16_t *)((char *)a2 + v137);
        a5 = (int *)((char *)a5 + v129);
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_E05780  (binary VA: 0xe05780)
// Original: sub_E05780
// ----------------------------------------------------------------------------
int sub_E05780(int a1, uint8_t *a2, int a3, int a4, uint16_t *a5, int a6, int a7, int a8, char a9, int a10)
{
  uint8_t *v11;
  uint8_t v12;
  uint8_t v13;
  uint8_t v14;
  uint8_t v15;
  uint8_t *v16;
  char v17;
  char v18;
  char v19;
  unsigned int v20;
  uint8_t *v22;
  uint8_t v23;
  uint16_t *v24;
  char v25;
  char v26;
  char v27;
  uint16_t *v28;
  uint16_t *v29;
  char v30;
  int v31;
  char v32;
  char v33;
  int v34;
  char v35;
  char v36;
  unsigned int v37;
  char v38;
  uint8_t *v39;
  int v40;
  char v41;
  uint8_t *v42;
  int v43;
  char v44;
  int v45;
  uint16_t *v46;
  unsigned int v47;
  char v48;
  char v49;
  int v50;
  char v51;
  char v52;
  unsigned int v53;
  char v54;
  char v55;
  char v56;
  char v57; // si
  char v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;
  int v65;
  int v66;
  int v67;
  char v68;
  int v69;
  union { int v70; int v71; };
  int v72;
  union { uint16_t *v73; char v74; };
  union { int v75; char v76; };
  union { int v77; int16_t v78; int16_t v79; };
  union { int v81; char v82; char v83; };
  union { int16_t v84; char v85; int16_t v86; };
  union { int v87; char v88; int16_t v89; char v90; };
  union { char v91; char v92; int v93; char v94; };
  union { int16_t v95; char v96; int16_t v97; int v98; };
  union { char v99; int v100; char v101; char v102; };
  union { char v103; char v104; char v105; char v106; };
  union {
    int v107;
    int v108;
    char v109;
    int16_t v110;
    int v111;
  };
  union {
    int v112;
    char v113;
    int v114;
    int v115;
    char v116;
    int16_t v117;
  };
  union {
    char v118;
    int v119;
    int16_t v120;
    char v121;
    char v122;
  };
  union {
    int v123;
    char v124;
    char v125;
    char v126;
    char v127;
    char v128;
  };
  union {
    int v129;
    int16_t v130;
    int16_t v131;
    int16_t v132;
    char v133;
    int v134;
    int v135;
  };
  union {
    char v136;
    int v137;
    char v138;
    char v139;
    int v140;
    int v141;
    char v142;
  };
  union {
    char v143;
    int16_t v144;
    int16_t v145;
    char v146;
    char v147;
    int16_t v148;
    char v149;
  };
  union {
    int v150;
    char v151;
    char v152;
    int16_t v153;
    char v154;
    char v155;
    unsigned int v156;
  };
  union {
    char v157;
    char v158;
    char v159;
    char v160;
    unsigned int v161;
    char v162;
    int16_t v163;
  };
  union {
    char v164;
    int16_t v165;
    int16_t v166;
    char v167;
    int16_t v168;
    char v169;
    char v170;
  };
  union {
    unsigned int v171;
    char v172;
    char v173;
    int16_t v174;
    char v175;
    int v176;
    uint8_t *v177;
    char v178;
  };
  union {
    int16_t v179;
    char v180;
    char v181;
    char v182;
    char v183;
    unsigned int v184;
    int v185;
  };
  union {
    uint8_t v186;
    char v187;
    char v188;
    int v189;
    int16_t v190;
    int16_t v191;
    int v192;
    int v193;
  };
  union {
    char v194;
    unsigned int v195;
    char v196;
    uint16_t *v197;
    int v198;
    unsigned int v199;
    int v200;
  };
  union {
    char v201;
    int16_t v202;
    int16_t v203;
    char v204;
    int v205;
    int16_t v206;
    char v207;
  };
  union {
    char v208;
    char v209;
    char v210;
    int16_t v211;
    char v212;
    char v213;
    char v214;
  };
  union {
    int v215;
    char v216;
    char v217;
    char v218;
    char v219;
    char v220;
    unsigned int v221;
  };
  union {
    char v222;
    int16_t v223;
    int16_t v224;
    char v225;
    unsigned int v226;
    char v227;
    int16_t v228;
  };
  union {
    char v229;
    char v230;
    char v231;
    char v232;
    uint8_t *v233;
    uint8_t v234;
    int v235;
    uint8_t *v236;
    int v237;
    int v238;
    int v239;
    uint16_t *v240;
  };
  union {
    int v241;
    int v242;
    int v243;
    int v244;
    int v245;
  };
  union {
    int16_t v246;
    int16_t v247;
    int v248;
    int v249;
    int v250;
    int16_t v251;
    int v252;
  };
  union {
    uint8_t *v253;
    uint16_t *v254;
    int v255;
    unsigned int v256;
    int v257;
    uint8_t *v258;
    int v259;
    int v260;
  };
  union {
    uint8_t *v261;
    int v262;
    uint8_t *v263;
    int v264;
    uint8_t *v265;
    uint16_t *v266;
    uint8_t *v267;
    uint8_t *v268;
  };
  alignas(16) uint16_t v269[14];
  unsigned int v270;
  unsigned int v271;
  int v272;
  int v273;
  int v274;
  int v275;
  char v276;
  char v277;
  char v278;
  char v279;
  char v280;
  char v281;
  char v282;
  char v283;
  void *v284;
  int v285;

  v11 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
  v12 = v11[25];
  v253 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
  v13 = v253[25];
  if ( v12 == 0 )
    v12 = v253[25];
  v229 = v253[25];
  if ( v13 != 0 && v12 < v13 )
  {
    if ( 2 * (unsigned int)v12 < v13 )
    {
      sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
      v273 = *((uint32_t *)v11 + 1);
      v38 = v11[24];
      switch ( v38 )
      {
        case 2:
          v270 = (unsigned int)(uintptr_t)(&unk_1CB8068);
          break;
        case 4:
          v270 = (unsigned int)(uintptr_t)(&unk_1CB8080);
          break;
        case 1:
          v270 = (unsigned int)(uintptr_t)(&unk_1CB8064);
          break;
        default:
          v270 = 0;
          break;
      }
      v39 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      v276 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 24];
      v40 = *((uint32_t *)v39 + 2);
      v41 = v39[25];
      v274 = v40;
      switch ( v41 )
      {
        case 2:
          v271 = (unsigned int)(uintptr_t)(&unk_1CB8068);
          break;
        case 4:
          v271 = (unsigned int)(uintptr_t)(&unk_1CB8080);
          break;
        case 1:
          v271 = (unsigned int)(uintptr_t)(&unk_1CB8064);
          break;
        default:
          v271 = 0;
          break;
      }
      v42 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      v277 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 25];
      v43 = *((uint32_t *)v42 + 3);
      v44 = v42[26];
      v275 = v43;
      switch ( v44 )
      {
        case 2:
          v272 = (int)(uintptr_t)(&unk_1CB8068);
          break;
        case 4:
          v272 = (int)(uintptr_t)(&unk_1CB8080);
          break;
        case 1:
          v272 = (int)(uintptr_t)(&unk_1CB8064);
          break;
        default:
          v272 = 0;
          break;
      }
      v45 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
      v278 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 26];
      v93 = a3;
      if ( a9 != 0 )
      {
        v93 = -a3;
        a2 += a3 * (a8 - 1);
      }
      v259 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
        v259 = -a6;
        v87 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v64 = a6;
        if ( a10 != 0 )
          v64 = 0;
        v87 = v64;
      }
      else if ( a10 == 2 )
      {
        v87 = -a6;
        a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v259 * (a7 - 1));
        v259 = -v259;
      }
      else if ( a10 == 3 )
      {
        v87 = -v259;
        a5 = (uint16_t *)((char *)a5 + v259 * (a8 - 1));
        v259 = a6;
      }
      if ( a8 == 0 )
        return 1;
      v227 = v269[8];
      v220 = v276;
      v251 = v269[12];
      v213 = v269[10];
      v199 = v270;
      v169 = HIBYTE(v269[8]);
      v192 = v273;
      v162 = v277;
      v206 = v269[0];
      v155 = HIBYTE(v269[10]);
      v184 = v271;
      v176 = v274;
      v127 = v269[9];
      v148 = v269[2];
      v141 = v272;
      v134 = v275;
      v121 = v278;
      v116 = v269[11];
      v110 = v269[4];
      v105 = HIBYTE(v269[9]);
      v97 = v269[6];
      v101 = HIBYTE(v269[11]);
      do
      {
        if ( a7 != 0 )
        {
          v239 = a7;
          v267 = a2;
          v46 = a5;
          do
          {
            v47 = *v267;
            *v46 = v110 & ((int)*(uint16_t *)(v141 + 2 * ((v134 & v47) >> ((v127) & 31))) >> ((v121) & 31) << ((v116) & 31))
                 | v148 & ((int)*(uint16_t *)(v184 + 2 * ((v47 & v176) >> ((v169) & 31))) >> ((v162) & 31) << ((v155) & 31))
                 | v206 & ((int)*(uint16_t *)(v199 + 2 * ((v47 & v192) >> ((v227) & 31))) >> ((v220) & 31) << ((v213) & 31))
                 | v251
                 | v97 & (v47 >> ((v105) & 31) << ((v101) & 31));
            v46 = (uint16_t *)((char *)v46 + v259);
            v267 += v45;
            --v239;
          }
          while ( v239 != 0 );
        }
        a2 += v93;
        a5 = (uint16_t *)((char *)a5 + v87);
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
    else
    {
      v186 = v11[27];
      v14 = v253[27];
      v15 = v186;
      if ( v186 == 0 )
        v15 = v253[27];
      v194 = v253[27];
      if ( v14 == 0 || v15 >= v14 )
      {
        sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
        v16 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
        v261 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
        v230 = 2 * v16[24] - v261[24];
        v270 = *((uint32_t *)v16 + 1);
        v279 = v261[28];
        v276 = LOBYTE(v269[8]) + v230;
        v17 = v16[25];
        v273 = *((uint32_t *)v16 + 1) & (v270 << ((v230) & 31));
        v271 = *((uint32_t *)v16 + 2);
        v231 = 2 * v17 - v261[25];
        v280 = v261[29];
        v18 = v16[26];
        v274 = *((uint32_t *)v16 + 2) & (v271 << ((v231) & 31));
        v277 = HIBYTE(v269[8]) + v231;
        v272 = *((uint32_t *)v16 + 3);
        v232 = 2 * v18 - v261[26];
        v81 = (uint8_t)v16[21];
        v275 = v272 & (v272 << ((v232) & 31));
        v19 = v261[30];
        v278 = LOBYTE(v269[9]) + v232;
        v281 = v19;
        v75 = a3;
        if ( a9 != 0 )
        {
          v75 = -a3;
          a2 += a3 * (a8 - 1);
        }
        v241 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
          v241 = -a6;
          v77 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v67 = a6;
          if ( a10 != 0 )
            v67 = 0;
          v77 = v67;
        }
        else if ( a10 == 2 )
        {
          v77 = -a6;
          a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v241 * (a7 - 1));
          v241 = -v241;
        }
        else if ( a10 == 3 )
        {
          v77 = -v241;
          a5 = (uint16_t *)((char *)a5 + v241 * (a8 - 1));
          v241 = a6;
        }
        if ( a8 != 0 )
        {
          v187 = v269[8];
          v215 = v273;
          v222 = v269[10];
          v246 = v269[12];
          v208 = v276;
          v179 = v269[0];
          v201 = v279;
          v164 = HIBYTE(v269[8]);
          v171 = v271;
          v150 = v274;
          v157 = HIBYTE(v269[10]);
          v143 = v277;
          v130 = v269[2];
          v195 = v270;
          v136 = v280;
          v123 = v272;
          v118 = v269[9];
          v108 = v275;
          v113 = v269[11];
          v95 = v269[4];
          v103 = v278;
          v84 = v269[6];
          v99 = v281;
          v91 = HIBYTE(v269[9]);
          v88 = HIBYTE(v269[11]);
          do
          {
            if ( a7 != 0 )
            {
              v262 = a7;
              v254 = a5;
              v233 = a2;
              do
              {
                v20 = *v233;
                v233 += v81;
                *v254 = v95 & (((v123 & v20) >> ((v118) & 31) << ((v113) & 31)) | ((v20 & v108) >> ((v103) & 31) << ((v99) & 31)))
                      | v130 & (((v20 & v171) >> ((v164) & 31) << ((v157) & 31)) | ((v20 & v150) >> ((v143) & 31) << ((v136) & 31)))
                      | v179 & (((v20 & v195) >> ((v187) & 31) << ((v222) & 31)) | ((v20 & v215) >> ((v208) & 31) << ((v201) & 31)))
                      | v246
                      | v84 & (v20 >> ((v91) & 31) << ((v88) & 31));
                v254 = (uint16_t *)((char *)v254 + v241);
                --v262;
              }
              while ( v262 != 0 );
            }
            a2 += v75;
            a5 = (uint16_t *)((char *)a5 + v77);
            --a8;
          }
          while ( a8 != 0 );
        }
        return 1;
      }
      if ( 2 * (unsigned int)v15 < v14 )
      {
        sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
        v270 = *((uint32_t *)v11 + 1);
        v30 = 2 * v11[24] - v253[24];
        v31 = *((uint32_t *)v11 + 1) & (*((uint32_t *)v11 + 1) << ((v30) & 31));
        v279 = v253[28];
        v276 = LOBYTE(v269[8]) + v30;
        v273 = v31;
        v271 = *((uint32_t *)v11 + 2);
        v32 = 2 * v11[25] - v229;
        v274 = v271 & (v271 << ((v32) & 31));
        v277 = HIBYTE(v269[8]) + v32;
        v272 = *((uint32_t *)v11 + 3);
        v280 = v253[29];
        v33 = 2 * v11[26] - v253[26];
        v34 = *((uint32_t *)v11 + 3) & (*((uint32_t *)v11 + 3) << ((v33) & 31));
        v278 = LOBYTE(v269[9]) + v33;
        v35 = v253[30];
        v275 = v34;
        v281 = v35;
        v250 = *((uint32_t *)v11 + 4);
        v285 = v250;
        switch ( v186 )
        {
          case 2u:
            v284 = &unk_1CB8068;
            v73 = (uint16_t *)&unk_1CB8068;
            break;
          case 4u:
            v284 = &unk_1CB8080;
            v73 = (uint16_t *)&unk_1CB8080;
            break;
          case 1u:
            v284 = &unk_1CB8064;
            v73 = (uint16_t *)&unk_1CB8064;
            break;
          default:
            v284 = nullptr;
            v73 = nullptr;
            break;
        }
        v36 = 16 - v194;
        v282 = 16 - v194;
        v198 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
        v72 = a3;
        if ( a9 != 0 )
        {
          v72 = -a3;
          a2 += a3 * (a8 - 1);
        }
        v245 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
          v245 = -a6;
          v70 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v65 = a6;
          if ( a10 != 0 )
            v65 = 0;
          v70 = v65;
        }
        else if ( a10 == 2 )
        {
          v70 = -a6;
          a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v245 * (a7 - 1));
          v245 = -v245;
        }
        else if ( a10 == 3 )
        {
          v70 = -v245;
          a5 = (uint16_t *)((char *)a5 + v245 * (a8 - 1));
          v245 = a6;
        }
        if ( a8 != 0 )
        {
          v191 = v269[12];
          v226 = v270;
          v219 = v269[8];
          v212 = v269[10];
          v205 = v273;
          v183 = v276;
          v175 = v279;
          v168 = v269[0];
          v161 = v271;
          v154 = HIBYTE(v269[8]);
          v147 = HIBYTE(v269[10]);
          v140 = v274;
          v133 = v277;
          v126 = v280;
          v120 = v269[2];
          v115 = v272;
          v109 = v269[9];
          v104 = v269[11];
          v100 = v275;
          v96 = v278;
          v92 = v281;
          v89 = v269[4];
          v85 = HIBYTE(v269[9]);
          v82 = HIBYTE(v269[11]);
          v78 = v269[6];
          do
          {
            if ( a7 != 0 )
            {
              v238 = a7;
              v266 = a5;
              v258 = a2;
              do
              {
                v37 = *v258;
                *v266 = v78 & ((int)v73[(v250 & v37) >> ((v85) & 31)] >> ((v36) & 31) << ((v82) & 31))
                      | v89 & (((v37 & v115) >> ((v109) & 31) << ((v104) & 31)) | ((v37 & v100) >> ((v96) & 31) << ((v92) & 31)))
                      | v191
                      | v120 & (((v37 & v161) >> ((v154) & 31) << ((v147) & 31)) | ((v37 & v140) >> ((v133) & 31) << ((v126) & 31)))
                      | v168 & (((v37 & v226) >> ((v219) & 31) << ((v212) & 31)) | ((v37 & v205) >> ((v183) & 31) << ((v175) & 31)));
                v266 = (uint16_t *)((char *)v266 + v245);
                v258 += v198;
                --v238;
              }
              while ( v238 != 0 );
            }
            a2 += v72;
            a5 = (uint16_t *)((char *)a5 + v70);
            --a8;
          }
          while ( a8 != 0 );
          return 1;
        }
        return 1;
      }
      sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
      v177 = v11 + 16;
      v48 = v11[24];
      v270 = *((uint32_t *)v11 + 1);
      v49 = 2 * v48 - v253[24];
      v276 = LOBYTE(v269[8]) + v49;
      v273 = v270 & (v270 << ((v49) & 31));
      v50 = *((uint32_t *)v11 + 3);
      v279 = v253[28];
      v272 = v50;
      v51 = 2 * v11[25] - v229;
      v271 = *((uint32_t *)v11 + 2);
      v277 = HIBYTE(v269[8]) + v51;
      v274 = v271 & (v271 << ((v51) & 31));
      v280 = v253[29];
      v52 = v11[26];
      v53 = *((uint32_t *)v11 + 4);
      v54 = 2 * v52 - v253[26];
      v278 = LOBYTE(v269[9]) + v54;
      v55 = v253[30];
      v275 = v50 & (v50 << ((v54) & 31));
      v281 = v55;
      v56 = 2 * v186 - v194;
      v284 = (void *)v53;
      v252 = v53 & (v53 << ((v56) & 31));
      v285 = v252;
      v57 = v56 + HIBYTE(v269[9]);
      v282 = v56 + HIBYTE(v269[9]);
      v58 = v253[31];
      v283 = v58;
      v71 = a3;
      v193 = (uint8_t)v177[5];
      if ( a9 != 0 )
      {
        v71 = -a3;
        a2 += a3 * (a8 - 1);
      }
      v200 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        v69 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
        v200 = -a6;
      }
      else if ( a10 <= 1 )
      {
        v66 = a6;
        if ( a10 != 0 )
          v66 = 0;
        v69 = v66;
      }
      else if ( a10 == 2 )
      {
        v61 = v200 * (a7 - 1);
        v200 = -v200;
        a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v61);
        v69 = -a6;
      }
      else if ( a10 == 3 )
      {
        a5 = (uint16_t *)((char *)a5 + v200 * (a8 - 1));
        v200 = a6;
        v69 = -(uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      if ( a8 == 0 )
        return 1;
      v228 = v269[12];
      v221 = v270;
      v214 = v269[8];
      v207 = v269[10];
      v185 = v273;
      v178 = v276;
      v170 = v279;
      v163 = v269[0];
      v156 = v271;
      v149 = HIBYTE(v269[8]);
      v142 = HIBYTE(v269[10]);
      v135 = v274;
      v128 = v277;
      v117 = v269[2];
      v122 = v280;
      v111 = v272;
      v106 = v269[9];
      v98 = v275;
      v102 = v269[11];
      v94 = v278;
      v90 = v281;
      v86 = v269[4];
      v79 = v269[6];
      v83 = HIBYTE(v269[11]);
      v76 = HIBYTE(v269[9]);
      v74 = v57;
      do
      {
        if ( a7 != 0 )
        {
          v260 = a7;
          v240 = a5;
          v268 = a2;
          do
          {
            v59 = *v268;
            *v240 = v79 & (((v53 & v59) >> ((v76) & 31) << ((v83) & 31)) | ((v59 & (unsigned int)v252) >> ((v74) & 31) << ((v58) & 31)))
                  | v86 & (((v59 & (unsigned int)v111) >> ((v106) & 31) << ((v102) & 31)) | ((v59 & (unsigned int)v98) >> ((v94) & 31) << ((v90) & 31)))
                  | v228
                  | v117 & (((v59 & v156) >> ((v149) & 31) << ((v142) & 31)) | ((v59 & (unsigned int)v135) >> ((v128) & 31) << ((v122) & 31)))
                  | v163 & (((v59 & v221) >> ((v214) & 31) << ((v207) & 31)) | ((v59 & (unsigned int)v185) >> ((v178) & 31) << ((v170) & 31)));
            v240 = (uint16_t *)((char *)v240 + v200);
            v268 += v193;
            --v260;
          }
          while ( v260 != 0 );
        }
        a2 += v71;
        a5 = (uint16_t *)((char *)a5 + v69);
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
  }
  else
  {
    v22 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
    v23 = glitch::video::pixel_format::detail::PFDTable[40 * a4 + 27];
    v234 = v23;
    if ( v22[27] != 0 )
      v23 = v22[27];
    if ( v234 != 0 && v23 < v234 )
    {
      v68 = v22[27];
      if ( v23 < 2 * (unsigned int)v234 )
      {
        sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
        v244 = *((uint32_t *)v22 + 4);
        v272 = v244;
        switch ( v68 )
        {
          case 2:
            v271 = (unsigned int)(uintptr_t)(&unk_1CB8068);
            v197 = (uint16_t *)&unk_1CB8068;
            break;
          case 4:
            v271 = (unsigned int)(uintptr_t)(&unk_1CB8080);
            v197 = (uint16_t *)&unk_1CB8080;
            break;
          case 1:
            v271 = (unsigned int)(uintptr_t)(&unk_1CB8064);
            v197 = (uint16_t *)&unk_1CB8064;
            break;
          default:
            v271 = 0;
            v197 = nullptr;
            break;
        }
        LOBYTE(v270) = 16 - v234;
        v249 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
        v119 = a3;
        if ( a9 != 0 )
        {
          v119 = -a3;
          a2 += a3 * (a8 - 1);
        }
        v257 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
          v257 = -a6;
          v112 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v60 = a6;
          if ( a10 != 0 )
            v60 = 0;
          v112 = v60;
        }
        else if ( a10 == 2 )
        {
          v112 = -a6;
          a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v257 * (a7 - 1));
          v257 = -v257;
        }
        else if ( a10 == 3 )
        {
          v112 = -v257;
          a5 = (uint16_t *)((char *)a5 + v257 * (a8 - 1));
          v257 = a6;
        }
        if ( a8 == 0 )
          return 1;
        v190 = v269[12];
        v225 = v269[8];
        v218 = v269[10];
        v211 = v269[0];
        v204 = HIBYTE(v269[8]);
        v182 = HIBYTE(v269[10]);
        v174 = v269[2];
        v167 = v269[9];
        v160 = v269[11];
        v153 = v269[4];
        v132 = v269[6];
        v146 = HIBYTE(v269[9]);
        v139 = HIBYTE(v269[11]);
        v125 = 16 - v234;
        do
        {
          if ( a7 != 0 )
          {
            v237 = a7;
            v265 = a2;
            v29 = a5;
            do
            {
              *v29 = v132 & ((int)v197[(uint8_t)(v244 & *v265) >> ((v146) & 31)] >> ((v125) & 31) << ((v139) & 31))
                   | v153 & (*v265 >> ((v167) & 31) << ((v160) & 31))
                   | v190
                   | v174 & (*v265 >> ((v204) & 31) << ((v182) & 31))
                   | v211 & (*v265 >> ((v225) & 31) << ((v218) & 31));
              v29 = (uint16_t *)((char *)v29 + v257);
              v265 += v249;
              --v237;
            }
            while ( v237 != 0 );
          }
          a2 += v119;
          a5 = (uint16_t *)((char *)a5 + v112);
          --a8;
        }
        while ( a8 != 0 );
        return 1;
      }
      else
      {
        sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
        v25 = 2 * v68 - v234;
        v256 = *((uint32_t *)v22 + 4);
        v271 = v256;
        v243 = v256 & (v256 << ((v25) & 31));
        v272 = v243;
        v189 = (uint8_t)v22[21];
        v26 = HIBYTE(v269[9]) + v25;
        v27 = glitch::video::pixel_format::detail::PFDTable[40 * a4 + 31];
        LOBYTE(v270) = v26;
        BYTE1(v270) = v27;
        v114 = a3;
        if ( a9 != 0 )
        {
          v114 = -a3;
          a2 += a3 * (a8 - 1);
        }
        v248 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
          v248 = -a6;
          v107 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v62 = a6;
          if ( a10 != 0 )
            v62 = 0;
          v107 = v62;
        }
        else if ( a10 == 2 )
        {
          v107 = -a6;
          a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v248 * (a7 - 1));
          v248 = -v248;
        }
        else if ( a10 == 3 )
        {
          v107 = -v248;
          a5 = (uint16_t *)((char *)a5 + v248 * (a8 - 1));
          v248 = a6;
        }
        if ( a8 == 0 )
          return 1;
        v224 = v269[12];
        v203 = v269[0];
        v217 = v269[8];
        v210 = v269[10];
        v166 = v269[2];
        v181 = HIBYTE(v269[8]);
        v173 = HIBYTE(v269[10]);
        v145 = v269[4];
        v159 = v269[9];
        v152 = v269[11];
        v138 = HIBYTE(v269[11]);
        v131 = v269[6];
        v124 = HIBYTE(v269[9]);
        do
        {
          if ( a7 != 0 )
          {
            v264 = a7;
            v236 = a2;
            v28 = a5;
            do
            {
              *v28 = v131
                   & (((uint8_t)(v256 & *v236) >> ((v124) & 31) << ((v138) & 31)) | ((uint8_t)(*v236 & v243) >> ((v26) & 31) << ((v27) & 31)))
                   | v145 & (*v236 >> ((v159) & 31) << ((v152) & 31))
                   | v224
                   | v166 & (*v236 >> ((v181) & 31) << ((v173) & 31))
                   | v203 & (*v236 >> ((v217) & 31) << ((v210) & 31));
              v28 = (uint16_t *)((char *)v28 + v248);
              v236 += v189;
              --v264;
            }
            while ( v264 != 0 );
          }
          a2 += v114;
          a5 = (uint16_t *)((char *)a5 + v107);
          --a8;
        }
        while ( a8 != 0 );
        return 1;
      }
    }
    else
    {
      sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
      v242 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
      v137 = a3;
      if ( a9 != 0 )
      {
        v137 = -a3;
        a2 += a3 * (a8 - 1);
      }
      v255 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
        v255 = -a6;
        v129 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v63 = a6;
        if ( a10 != 0 )
          v63 = 0;
        v129 = v63;
      }
      else if ( a10 == 2 )
      {
        v129 = -a6;
        a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v255 * (a7 - 1));
        v255 = -v255;
      }
      else if ( a10 == 3 )
      {
        v129 = -v255;
        a5 = (uint16_t *)((char *)a5 + v255 * (a8 - 1));
        v255 = a6;
      }
      if ( a8 == 0 )
        return 1;
      v196 = v269[8];
      v223 = v269[0];
      v188 = v269[10];
      v202 = v269[2];
      v216 = HIBYTE(v269[8]);
      v165 = v269[4];
      v209 = HIBYTE(v269[10]);
      v247 = v269[12];
      v180 = v269[9];
      v144 = v269[6];
      v172 = v269[11];
      v158 = HIBYTE(v269[9]);
      v151 = HIBYTE(v269[11]);
      do
      {
        if ( a7 != 0 )
        {
          v235 = a7;
          v263 = a2;
          v24 = a5;
          do
          {
            *v24 = v144 & (*v263 >> ((v158) & 31) << ((v151) & 31))
                 | v165 & (*v263 >> ((v180) & 31) << ((v172) & 31))
                 | v247
                 | v202 & (*v263 >> ((v216) & 31) << ((v209) & 31))
                 | v223 & (*v263 >> ((v196) & 31) << ((v188) & 31));
            v24 = (uint16_t *)((char *)v24 + v255);
            v263 += v242;
            --v235;
          }
          while ( v235 != 0 );
        }
        a2 += v137;
        a5 = (uint16_t *)((char *)a5 + v129);
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_E07620  (binary VA: 0xe07620)
// Original: sub_E07620
// ----------------------------------------------------------------------------
int sub_E07620(int a1, uint8_t *a2, int a3, int a4, uint8_t *a5, int a6, int a7, int a8, char a9, int a10)
{
  uint8_t v11;
  uint8_t v12;
  uint8_t v13;
  uint8_t v14;
  uint8_t *v15;
  char v16;
  char v17;
  char v18;
  unsigned int v19;
  uint8_t v21;
  uint8_t *v22;
  char v23;
  uint8_t *v24;
  char v25;
  uint8_t *v26;
  unsigned int v27;
  char v28;
  char v29;
  char v30;
  char v31;
  char v32;
  int v33;
  char v34;
  unsigned int v35;
  char v36;
  uint8_t *v37;
  int v38;
  char v39;
  uint8_t *v40;
  int v41;
  char v42;
  uint8_t *v43;
  unsigned int v44;
  char v45;
  char v46;
  char v47;
  char v48;
  char v49;
  int v50;
  uint8_t *v51;
  uint8_t *v52;
  uint8_t *v53;
  size_t v54;
  int v55;
  int v56;
  uint8_t *v57;
  size_t v58;
  int v59;
  int v60;
  size_t v61;
  bool v62;
  int v63;
  int v64;
  int v65;
  uint8_t *v66;
  unsigned int v67;
  char v68;
  char v69;
  unsigned int v70;
  uint8_t *v71;
  unsigned int v72;
  char v73;
  int v74;
  unsigned int v75;
  unsigned int v76;
  uint8_t v77;
  unsigned int v78;
  uint8_t *v79;
  unsigned int v80;
  char v81;
  int v82;
  unsigned int v83;
  int v84;
  int v85;
  int v86;
  uint8_t *v87;
  unsigned int v88;
  char v89;
  char v90;
  unsigned int v91;
  char v92;
  char v93;
  char v94;
  char v95;
  uint8_t *v96;
  char v97;
  char v98;
  int v99;
  uint8_t *v100;
  char j;
  int v102;
  int v103;
  char m;
  uint8_t *v105;
  int v106;
  char v107;
  uint8_t *v108;
  char v109;
  char v110;
  char i;
  int v112;
  char v113;
  char v114;
  char v115;
  char v116;
  uint8_t *ii;
  char k;
  char v119;
  int v120;
  char v121;
  char v122;
  char v123;
  char v124;
  char v125;
  char v126;
  char v128;
  char v129;
  char v130;
  char v131;
  char v132;
  char v133;
  char v134;
  char v135;
  uint8_t *n;
  char v137;
  char v138;
  char v139;
  char v140;
  char v141;
  char v142;
  char v143;
  char v144;
  char v145;
  int v146;
  char v147;
  char v148;
  char v149;
  uint8_t *kk;
  char v151;
  char v152;
  char v153;
  char v154;
  char v155;
  char v156;
  char v157;
  char v158;
  int v159;
  int v160;
  char v161;
  char v162;
  char v163;
  char v164;
  char v165;
  char v166;
  char v167;
  char v168;
  char v169;
  char v170;
  char v171;
  char v172;
  char v173;
  char v174;
  char v175;
  char v176;
  char v177;
  char v178;
  char v179;
  char v180;
  char v181;
  char v182;
  char v183;
  unsigned int v184;
  unsigned int v185;
  unsigned int v186;
  char v187;
  unsigned int v188;
  char v189;
  int v190;
  char v191;
  char v192;
  uint8_t *v193;
  char v194;
  char v195;
  char v196;
  char v197;
  char v198;
  uint8_t *jj;
  int v200;
  char v201;
  char v202;
  char v203;
  char v204;
  char v205;
  char v206;
  char v207;
  char v208;
  char v209;
  char v210;
  int v211;
  char v212;
  char v213;
  char v214;
  int v215;
  char v216;
  char v217;
  char v218;
  int v219;
  char v220;
  char v221;
  char v222;
  char v223;
  char v224;
  char v225;
  char v226;
  char v227;
  int v228;
  char v229;
  int v230;
  char v231;
  char v232;
  uint8_t *v233;
  char i2;
  char v235;
  char v236;
  char v237;
  char v238;
  char v239;
  char v240;
  int v241;
  int v242;
  int v243;
  char v244;
  int v245;
  char v246;
  char v247;
  char v248;
  char nn;
  char v250;
  char v251;
  char v252;
  char v253;
  uint8_t *v254;
  int v255;
  char v256;
  char v257;
  char v258;
  int v259;
  int v260;
  char v261;
  char v262;
  char v263;
  char v264;
  char v265;
  char v266;
  char v267;
  char v268;
  uint8_t *v269;
  char v270;
  char v271;
  char v272;
  char v273;
  char v274;
  char v275;
  char v276;
  char v277;
  unsigned int v278;
  char v279;
  char v280;
  char v281;
  char v282;
  char v283;
  char v284;
  char v285;
  char v286;
  int v287;
  char v288;
  char v289;
  char v290;
  int v291;
  char v292;
  char v293;
  char v294;
  char v295;
  char v296;
  char i1;
  char v298;
  char v299;
  char v300;
  int v301;
  int v302;
  char v303;
  char v304;
  char v305;
  int v306;
  int v307;
  char v308;
  char v309;
  uint8_t *i3;
  int v311;
  char v312;
  char v313;
  char v314;
  char v315;
  char mm;
  char v317;
  char v318;
  int v319;
  char v320;
  char v321;
  int v322;
  char v323;
  char v324;
  char v325;
  int v326;
  char v327;
  char v328;
  char v329;
  char v330;
  char v331;
  char v332;
  char v333;
  char v334;
  char v335;
  int v336;
  int v337;
  char v338;
  uint8_t *v339;
  char v340;
  int v341;
  char v342;
  char v343;
  char v344;
  char v345;
  char v346;
  unsigned int v347;
  char v348;
  char v349;
  char v350;
  char v351;
  char v352;
  char v353;
  int v354;
  char v355;
  char v356;
  char v357;
  char v358;
  char v359;
  unsigned int v360;
  char v361;
  char v362;
  char v363;
  char v364;
  char v365;
  char v366;
  char v367;
  char v368;
  char v369;
  int v370;
  char v371;
  char v372;
  char v373;
  char v374;
  char v375;
  char v376;
  char v377;
  unsigned int v378;
  char v379;
  char v380;
  char v381;
  char v382;
  char v383;
  char v384;
  char v385;
  char v386;
  char v387;
  char v388;
  char v389;
  char v390;
  char v391;
  unsigned int v392;
  char v393;
  int v394;
  char v395;
  char v396;
  char v397;
  char v398;
  char v399;
  char v400;
  char v401;
  char v402;
  char v403;
  char v404;
  char v405;
  char v406;
  char v407;
  char v408;
  char v409;
  char v410;
  unsigned int v411;
  char v412;
  char v413;
  char v414;
  char v415;
  unsigned int v416;
  char v417;
  char v418;
  char v419;
  char v420;
  char v421;
  char v422;
  char v423;
  char v424;
  char v425;
  char v426;
  char v427;
  char v428;
  char v429;
  char v430;
  char v431;
  char v432;
  char v433;
  char v434;
  char v435;
  char v436;
  char v437;
  char v438;
  char v439;
  char v440;
  char v441;
  int v442;
  int v443;
  char v444;
  char v445;
  char v446;
  unsigned int v447;
  char v448;
  char v449;
  char v450;
  char v451;
  char v452;
  char v453;
  char v454;
  char v455;
  char v456;
  unsigned int v457;
  char v458;
  unsigned int v459;
  char v460;
  char v461;
  char v462;
  int v463;
  int v464;
  char v465;
  char v466;
  char v467;
  char v468;
  char v469;
  char v470;
  char v471;
  char v472;
  char v473;
  char v474;
  char v475;
  char v476;
  int v477;
  char v478;
  char v479;
  char v480;
  int v481;
  int v482;
  uint16_t *v483;
  unsigned int v484;
  int v485;
  char v486;
  char v487;
  char v488;
  char v489;
  char v490;
  char v491;
  char v492;
  char v493;
  char v494;
  char v495;
  char v496;
  char v497;
  char v498;
  char v499;
  int v500;
  unsigned int v501;
  char v502;
  char v503;
  char v504;
  char v505;
  char v506;
  char v507;
  char v508;
  char v509;
  char v510;
  char v511;
  char v512;
  int v513;
  int v514;
  char v515;
  char v516;
  char v517;
  char v518;
  char v519;
  char v520;
  char v521;
  char v522;
  char v523;
  char v524;
  char v525;
  char v526;
  char v527;
  char v528;
  char v529;
  char v530;
  char v531;
  char v532;
  int v533;
  unsigned int v534;
  char v535;
  char v536;
  char v537;
  int v538;
  char v539;
  int v540;
  uint16_t *v541;
  int v542;
  char v543;
  unsigned int v544;
  char v545;
  char v546;
  char v547;
  char v548;
  char v549;
  char v550;
  size_t v551;
  int v552;
  unsigned int v553;
  int v554;
  size_t v555;
  int v556;
  size_t v557;
  char v558;
  unsigned int v559;
  int v560;
  char v561;
  uint8_t *v562;
  uint8_t *v563;
  size_t v564;
  size_t v565;
  size_t v566;
  int v567;
  size_t v568;
  int v569;
  uint8_t *v570;
  char *v571;
  char *v572;
  int v573;
  int v574;
  int v575;
  uint8_t *v576;
  uint8_t *v577;
  int v578;
  uint8_t *v579;
  int v580;
  uint8_t *v581;
  int v582;
  uint8_t *v583;
  int v584;
  uint8_t *v585;
  int v586;
  char *v587;
  char *v588;
  int v589;
  int v590;
  uint8_t *v591;
  int v592;
  int v593;
  int v594;
  uint8_t *v595;
  int v596;
  uint8_t *v597;
  int v598;
  uint8_t *v599;
  char v600;
  char v601;
  char v602;
  char v603;
  uint8_t *v604;
  uint8_t v605;
  uint8_t *v606;
  int v607;
  uint8_t *v608;
  uint8_t *v609;
  uint8_t *v610;
  uint8_t *v611;
  char *v612;
  int v613;
  int v614;
  char *v615;
  char *v616;
  int v617;
  uint8_t *v618;
  uint8_t *v619;
  uint8_t *v620;
  uint8_t *v621;
  uint8_t *v622;
  uint8_t *v623;
  uint8_t *v624;
  uint8_t *v625;
  alignas(4) char dest[4];
  alignas(4) uint8_t v627[28];
  unsigned int v628;
  unsigned int v629;
  int v630;
  int v631;
  int v632;
  int v633;
  char v634;
  char v635;
  char v636;
  char v637;
  char v638;
  char v639;
  char v640;
  char v641;
  void *v642;
  int v643;

  v576 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
  v11 = v576[25];
  v562 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
  v12 = v562[25];
  if ( v11 == 0 )
    v11 = v562[25];
  v600 = v562[25];
  if ( v12 != 0 && v11 < v12 )
  {
    if ( 2 * (unsigned int)v11 >= v12 )
    {
      v13 = v562[27];
      v14 = v576[27];
      if ( v14 == 0 )
        v14 = v562[27];
      v478 = v576[27];
      v458 = v562[27];
      if ( v13 != 0 && v14 < v13 )
      {
        if ( 2 * (unsigned int)v14 >= v13 )
        {
          sub_DFBE90((int)(uintptr_t)(v627), a1, a4);
          v94 = v576[24];
          v628 = *((uint32_t *)v576 + 1);
          v45 = 2 * v94 - v562[24];
          v634 = v627[16] + v45;
          v631 = v628 & (v628 << ((v45) & 31));
          v637 = v562[28];
          v46 = 2 * v576[25] - v600;
          v629 = *((uint32_t *)v576 + 2);
          v635 = v627[17] + v46;
          v632 = v629 & (v629 << ((v46) & 31));
          v638 = v562[29];
          v97 = v576[26];
          v47 = v562[26];
          v630 = *((uint32_t *)v576 + 3);
          v48 = 2 * v97 - v47;
          v636 = v627[18] + v48;
          v633 = v630 & (v630 << ((v48) & 31));
          v49 = 2 * v478 - v458;
          v544 = *((uint32_t *)v576 + 4);
          v642 = (void *)v544;
          v485 = v544 & (v544 << ((v49) & 31));
          v643 = v485;
          v98 = v627[19] + v49;
          v639 = v562[30];
          v640 = v627[19] + v49;
          v557 = (uint8_t)v576[21];
          v465 = v562[31];
          v641 = v465;
          if ( a2 == a5 )
          {
            if ( a9 != 0 )
            {
              v105 = &a2[a6 * (a8 - 1)];
              for ( i = v627[19]; a2 <= v105; v105 -= a6 )
              {
                if ( a7 != 0 )
                {
                  v352 = v627[16];
                  v186 = v628;
                  v535 = v627[20];
                  v455 = v634;
                  v172 = v627[24];
                  v434 = v637;
                  v514 = v631;
                  v371 = v627[17];
                  v413 = v627[0];
                  v338 = v627[21];
                  v392 = v629;
                  v300 = v635;
                  v319 = v632;
                  v272 = v638;
                  v257 = v627[4];
                  v241 = v630;
                  v226 = v627[18];
                  v200 = v633;
                  v213 = v627[22];
                  v144 = v627[8];
                  v166 = v636;
                  v119 = v627[12];
                  v155 = v639;
                  v135 = v627[23];
                  v574 = a7;
                  v597 = a2;
                  v623 = v105;
                  do
                  {
                    v84 = *v623;
                    dest[0] = v119 & (((v544 & v84) >> ((i) & 31) << ((v135) & 31)) | ((v84 & (unsigned int)v485) >> ((v98) & 31) << ((v465) & 31)))
                            | v144
                            & (((v84 & (unsigned int)v241) >> ((v226) & 31) << ((v213) & 31))
                             | ((v84 & (unsigned int)v200) >> ((v166) & 31) << ((v155) & 31)))
                            | v172
                            | v257 & (((v84 & v392) >> ((v371) & 31) << ((v338) & 31)) | ((v84 & (unsigned int)v319) >> ((v300) & 31) << ((v272) & 31)))
                            | v413 & (((v84 & v186) >> ((v352) & 31) << ((v535) & 31)) | ((v84 & (unsigned int)v514) >> ((v455) & 31) << ((v434) & 31)));
                    v85 = *v597;
                    *v623++ = v119 & (((v544 & v85) >> ((i) & 31) << ((v135) & 31)) | ((v85 & (unsigned int)v485) >> ((v98) & 31) << ((v465) & 31)))
                            | v144
                            & (((v85 & (unsigned int)v241) >> ((v226) & 31) << ((v213) & 31))
                             | ((v85 & (unsigned int)v200) >> ((v166) & 31) << ((v155) & 31)))
                            | v172
                            | v257 & (((v85 & v392) >> ((v371) & 31) << ((v338) & 31)) | ((v85 & (unsigned int)v319) >> ((v300) & 31) << ((v272) & 31)))
                            | v413 & (((v85 & v186) >> ((v352) & 31) << ((v535) & 31)) | ((v85 & (unsigned int)v514) >> ((v455) & 31) << ((v434) & 31)));
                    memcpy(v597, dest, v557);
                    v597 += v557;
                    --v574;
                  }
                  while ( v574 != 0 );
                }
                a2 += a3;
              }
            }
            else
            {
              v96 = a2;
              for ( j = v627[19]; a8 != 0; --a8 )
              {
                if ( a7 != 0 )
                {
                  v508 = v627[16];
                  v529 = v628;
                  v449 = v627[20];
                  v407 = v634;
                  v180 = v627[24];
                  v386 = v637;
                  v428 = v631;
                  v313 = v627[17];
                  v366 = v627[0];
                  v295 = v627[21];
                  v333 = v629;
                  v252 = v635;
                  v267 = v632;
                  v237 = v638;
                  v222 = v627[4];
                  v209 = v630;
                  v196 = v627[18];
                  v152 = v633;
                  v163 = v627[22];
                  v141 = v636;
                  v124 = v627[8];
                  v132 = v639;
                  v107 = v627[12];
                  v116 = v627[23];
                  v591 = v96;
                  v617 = a7;
                  v571 = (char *)a2;
                  do
                  {
                    memcpy(dest, v571, v557);
                    *v591++ = v107
                            & (((uint8_t)(v544 & dest[0]) >> ((j) & 31) << ((v116) & 31))
                             | ((uint8_t)(dest[0] & v485) >> ((v98) & 31) << ((v465) & 31)))
                            | v124
                            & (((uint8_t)(dest[0] & v209) >> ((v196) & 31) << ((v163) & 31))
                             | ((uint8_t)(dest[0] & v152) >> ((v141) & 31) << ((v132) & 31)))
                            | v180
                            | v222
                            & (((uint8_t)(dest[0] & v333) >> ((v313) & 31) << ((v295) & 31))
                             | ((uint8_t)(dest[0] & v267) >> ((v252) & 31) << ((v237) & 31)))
                            | v366
                            & (((uint8_t)(dest[0] & v529) >> ((v508) & 31) << ((v449) & 31))
                             | ((uint8_t)(dest[0] & v428) >> ((v407) & 31) << ((v386) & 31)));
                    v571 += v557;
                    --v617;
                  }
                  while ( v617 != 0 );
                }
                a2 += a3;
                v96 += a6;
              }
            }
          }
          else
          {
            v103 = a3;
            if ( a9 != 0 )
            {
              v103 = -a3;
              a2 += a3 * (a8 - 1);
            }
            v287 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
            if ( a10 == 1 )
            {
              a5 += a6 * (a7 - 1);
              v287 = -a6;
              v99 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
            }
            else if ( a10 <= 1 )
            {
              v64 = a6;
              if ( a10 != 0 )
                v64 = 0;
              v99 = v64;
            }
            else if ( a10 == 2 )
            {
              v99 = -a6;
              a5 += a6 * (a8 - 1) + v287 * (a7 - 1);
              v287 = -v287;
            }
            else if ( a10 == 3 )
            {
              a5 += v287 * (a8 - 1);
              v287 = a6;
              v99 = -(uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
            }
            if ( a8 != 0 )
            {
              v523 = v627[16];
              v280 = v627[24];
              v502 = v627[20];
              v443 = v631;
              v422 = v634;
              v347 = v628;
              v401 = v637;
              v380 = v627[0];
              v327 = v627[17];
              v360 = v629;
              v308 = v627[21];
              v291 = v632;
              v263 = v635;
              v232 = v627[4];
              v248 = v638;
              v219 = v630;
              v206 = v627[18];
              v160 = v633;
              v192 = v627[22];
              v130 = v627[8];
              v149 = v636;
              v114 = v627[12];
              v139 = v639;
              v122 = v627[23];
              v109 = v627[19];
              do
              {
                if ( a7 != 0 )
                {
                  v569 = a7;
                  v585 = a5;
                  v611 = a2;
                  do
                  {
                    v50 = *v611;
                    *v585 = v114 & (((v544 & v50) >> ((v109) & 31) << ((v122) & 31)) | ((v50 & (unsigned int)v485) >> ((v98) & 31) << ((v465) & 31)))
                          | v130
                          & (((v50 & (unsigned int)v219) >> ((v206) & 31) << ((v192) & 31)) | ((v50 & (unsigned int)v160) >> ((v149) & 31) << ((v139) & 31)))
                          | v280
                          | v232 & (((v50 & v360) >> ((v327) & 31) << ((v308) & 31)) | ((v50 & (unsigned int)v291) >> ((v263) & 31) << ((v248) & 31)))
                          | v380 & (((v50 & v347) >> ((v523) & 31) << ((v502) & 31)) | ((v50 & (unsigned int)v443) >> ((v422) & 31) << ((v401) & 31)));
                    v585 += v287;
                    v611 += v557;
                    --v569;
                  }
                  while ( v569 != 0 );
                }
                a2 += v103;
                a5 += v99;
                --a8;
              }
              while ( a8 != 0 );
            }
          }
        }
        else
        {
          sub_DFBE90((int)(uintptr_t)(v627), a1, a4);
          v93 = v576[24];
          v628 = *((uint32_t *)v576 + 1);
          v28 = 2 * v93 - v562[24];
          v29 = v562[28];
          v634 = v627[16] + v28;
          v637 = v29;
          v631 = v628 & (v628 << ((v28) & 31));
          v30 = 2 * v576[25] - v600;
          v629 = *((uint32_t *)v576 + 2);
          v635 = v627[17] + v30;
          v632 = v629 & (v629 << ((v30) & 31));
          v638 = v562[29];
          v92 = v576[26];
          v31 = v562[26];
          v630 = *((uint32_t *)v576 + 3);
          v639 = v562[30];
          v32 = 2 * v92 - v31;
          v33 = *((uint32_t *)v576 + 4);
          v633 = v630 & (v630 << ((v32) & 31));
          v636 = v627[18] + v32;
          v542 = v33;
          v643 = v33;
          switch ( v478 )
          {
            case 2:
              v642 = &unk_1CB8068;
              v483 = (uint16_t *)&unk_1CB8068;
              break;
            case 4:
              v642 = &unk_1CB8080;
              v483 = (uint16_t *)&unk_1CB8080;
              break;
            case 1:
              v642 = &unk_1CB8064;
              v483 = (uint16_t *)&unk_1CB8064;
              break;
            default:
              v642 = nullptr;
              v483 = nullptr;
              break;
          }
          v34 = 16 - v458;
          v640 = 16 - v458;
          v555 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
          if ( a2 == a5 )
          {
            if ( a9 != 0 )
            {
              v108 = &a2[a6 * (a8 - 1)];
              for ( k = 16 - v458; a2 <= v108; v108 -= a6 )
              {
                if ( a7 != 0 )
                {
                  v474 = v627[16];
                  v184 = v628;
                  v350 = v627[20];
                  v512 = v634;
                  v170 = v627[24];
                  v453 = v637;
                  v533 = v631;
                  v390 = v627[17];
                  v432 = v627[0];
                  v369 = v627[21];
                  v411 = v629;
                  v317 = v635;
                  v336 = v632;
                  v298 = v638;
                  v270 = v627[4];
                  v255 = v630;
                  v239 = v627[18];
                  v211 = v633;
                  v224 = v627[22];
                  v154 = v627[8];
                  v198 = v636;
                  v126 = v627[12];
                  v165 = v639;
                  v143 = v627[19];
                  v573 = a7;
                  v595 = a2;
                  v134 = v627[23];
                  v621 = v108;
                  do
                  {
                    v76 = *v621;
                    v77 = v126 & ((int)v483[(v542 & v76) >> ((v143) & 31)] >> ((k) & 31) << ((v134) & 31))
                        | v154 & (((v76 & v255) >> ((v239) & 31) << ((v224) & 31)) | ((v76 & v211) >> ((v198) & 31) << ((v165) & 31)))
                        | v170
                        | v270 & (((v76 & v411) >> ((v390) & 31) << ((v369) & 31)) | ((v76 & v336) >> ((v317) & 31) << ((v298) & 31)))
                        | v432 & (((v76 & v184) >> ((v474) & 31) << ((v350) & 31)) | ((v76 & v533) >> ((v512) & 31) << ((v453) & 31)));
                    v78 = *v595;
                    dest[0] = v77;
                    *v621++ = v126 & ((int)v483[(v542 & v78) >> ((v143) & 31)] >> ((k) & 31) << ((v134) & 31))
                            | v154 & (((v78 & v255) >> ((v239) & 31) << ((v224) & 31)) | ((v78 & v211) >> ((v198) & 31) << ((v165) & 31)))
                            | v170
                            | v270 & (((v78 & v411) >> ((v390) & 31) << ((v369) & 31)) | ((v78 & v336) >> ((v317) & 31) << ((v298) & 31)))
                            | v432 & (((v78 & v184) >> ((v474) & 31) << ((v350) & 31)) | ((v78 & v533) >> ((v512) & 31) << ((v453) & 31)));
                    memcpy(v595, dest, v555);
                    v595 += v555;
                    --v573;
                  }
                  while ( v573 != 0 );
                }
                a2 += a3;
              }
            }
            else
            {
              v100 = a2;
              for ( m = 16 - v458; a8 != 0; --a8 )
              {
                if ( a7 != 0 )
                {
                  v528 = v627[16];
                  v470 = v628;
                  v507 = v627[20];
                  v427 = v634;
                  v179 = v627[24];
                  v406 = v637;
                  v448 = v631;
                  v332 = v627[17];
                  v385 = v627[0];
                  v312 = v627[21];
                  v365 = v629;
                  v266 = v635;
                  v294 = v632;
                  v251 = v638;
                  v236 = v627[4];
                  v221 = v630;
                  v208 = v627[18];
                  v162 = v633;
                  v195 = v627[22];
                  v151 = v636;
                  v131 = v627[8];
                  v140 = v639;
                  v110 = v627[12];
                  v123 = v627[19];
                  v570 = v100;
                  v590 = a7;
                  v115 = v627[23];
                  v616 = (char *)a2;
                  do
                  {
                    memcpy(dest, v616, v555);
                    *v570++ = v110 & ((int)v483[(uint8_t)(v542 & dest[0]) >> ((v123) & 31)] >> ((m) & 31) << ((v115) & 31))
                            | v131
                            & (((uint8_t)(dest[0] & v221) >> ((v208) & 31) << ((v195) & 31))
                             | ((uint8_t)(dest[0] & v162) >> ((v151) & 31) << ((v140) & 31)))
                            | v179
                            | v236
                            & (((uint8_t)(dest[0] & v365) >> ((v332) & 31) << ((v312) & 31))
                             | ((uint8_t)(dest[0] & v294) >> ((v266) & 31) << ((v251) & 31)))
                            | v385
                            & (((uint8_t)(dest[0] & v470) >> ((v528) & 31) << ((v507) & 31))
                             | ((uint8_t)(dest[0] & v448) >> ((v427) & 31) << ((v406) & 31)));
                    v616 += v555;
                    --v590;
                  }
                  while ( v590 != 0 );
                }
                a2 += a3;
                v100 += a6;
              }
            }
          }
          else
          {
            v106 = a3;
            if ( a9 != 0 )
            {
              v106 = -a3;
              a2 += a3 * (a8 - 1);
            }
            v463 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
            if ( a10 == 1 )
            {
              a5 += a6 * (a7 - 1);
              v463 = -a6;
              v102 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
            }
            else if ( a10 <= 1 )
            {
              v63 = a6;
              if ( a10 != 0 )
                v63 = 0;
              v102 = v63;
            }
            else if ( a10 == 2 )
            {
              v102 = -a6;
              a5 += a6 * (a8 - 1) + v463 * (a7 - 1);
              v463 = -v463;
            }
            else if ( a10 == 3 )
            {
              v102 = -v463;
              a5 += v463 * (a8 - 1);
              v463 = a6;
            }
            if ( a8 != 0 )
            {
              v285 = v627[24];
              v278 = v628;
              v345 = v627[16];
              v521 = v627[20];
              v500 = v631;
              v441 = v634;
              v420 = v637;
              v399 = v627[0];
              v378 = v629;
              v358 = v627[17];
              v325 = v627[21];
              v306 = v632;
              v289 = v635;
              v261 = v638;
              v246 = v627[4];
              v230 = v630;
              v217 = v627[18];
              v204 = v627[22];
              v190 = v633;
              v158 = v636;
              v148 = v639;
              v138 = v627[8];
              v129 = v627[19];
              v121 = v627[23];
              v113 = v627[12];
              do
              {
                if ( a7 != 0 )
                {
                  v567 = a7;
                  v609 = a5;
                  v583 = a2;
                  do
                  {
                    v35 = *v583;
                    *v609 = v113 & ((int)v483[(v33 & v35) >> ((v129) & 31)] >> ((v34) & 31) << ((v121) & 31))
                          | v138 & (((v35 & v230) >> ((v217) & 31) << ((v204) & 31)) | ((v35 & v190) >> ((v158) & 31) << ((v148) & 31)))
                          | v285
                          | v246 & (((v35 & v378) >> ((v358) & 31) << ((v325) & 31)) | ((v35 & v306) >> ((v289) & 31) << ((v261) & 31)))
                          | v399 & (((v35 & v278) >> ((v345) & 31) << ((v521) & 31)) | ((v35 & v500) >> ((v441) & 31) << ((v420) & 31)));
                    v609 += v463;
                    v583 += v555;
                    --v567;
                  }
                  while ( v567 != 0 );
                }
                a2 += v106;
                a5 += v102;
                --a8;
              }
              while ( a8 != 0 );
            }
          }
        }
      }
      else
      {
        sub_DFBE90((int)(uintptr_t)(v627), a1, a4);
        v15 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
        v577 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
        v601 = 2 * v15[24] - v577[24];
        v628 = *((uint32_t *)v15 + 1);
        v637 = v577[28];
        v634 = v627[16] + v601;
        v16 = v15[25];
        v631 = *((uint32_t *)v15 + 1) & (v628 << ((v601) & 31));
        v629 = *((uint32_t *)v15 + 2);
        v602 = 2 * v16 - v577[25];
        v638 = v577[29];
        v17 = v15[26];
        v632 = *((uint32_t *)v15 + 2) & (v629 << ((v602) & 31));
        v635 = v627[17] + v602;
        v630 = *((uint32_t *)v15 + 3);
        v603 = 2 * v17 - v577[26];
        v633 = v630 & (v630 << ((v603) & 31));
        v18 = v577[30];
        v636 = v627[18] + v603;
        v639 = v18;
        v551 = (uint8_t)v15[21];
        if ( a2 == a5 )
        {
          if ( a9 != 0 )
          {
            for ( n = &a2[a6 * (a8 - 1)]; a2 <= n; n -= a6 )
            {
              if ( a7 != 0 )
              {
                v550 = v627[16];
                v188 = v628;
                v495 = v627[20];
                v353 = v634;
                v174 = v627[24];
                v537 = v637;
                v477 = v631;
                v436 = v627[17];
                v516 = v627[0];
                v415 = v627[21];
                v457 = v629;
                v373 = v635;
                v394 = v632;
                v340 = v638;
                v320 = v627[4];
                v301 = v630;
                v273 = v627[18];
                v242 = v633;
                v258 = v627[22];
                v201 = v627[8];
                v227 = v636;
                v145 = v627[12];
                v214 = v639;
                v575 = a7;
                v167 = v627[19];
                v156 = v627[23];
                v599 = a2;
                v625 = n;
                do
                {
                  v88 = *v625;
                  v89 = v320 & (((v88 & v457) >> ((v436) & 31) << ((v415) & 31)) | ((v88 & v394) >> ((v373) & 31) << ((v340) & 31)))
                      | v516 & (((v88 & v188) >> ((v550) & 31) << ((v495) & 31)) | ((v88 & v477) >> ((v353) & 31) << ((v537) & 31)))
                      | v174
                      | v145 & (v88 >> ((v167) & 31) << ((v156) & 31));
                  v90 = v201 & (((v301 & v88) >> ((v273) & 31) << ((v258) & 31)) | ((v88 & v242) >> ((v227) & 31) << ((v214) & 31)));
                  v91 = *v599;
                  dest[0] = v90 | v89;
                  *v625++ = v201 & (((v301 & v91) >> ((v273) & 31) << ((v258) & 31)) | ((v91 & v242) >> ((v227) & 31) << ((v214) & 31)))
                          | v320 & (((v91 & v457) >> ((v436) & 31) << ((v415) & 31)) | ((v91 & v394) >> ((v373) & 31) << ((v340) & 31)))
                          | v516 & (((v91 & v188) >> ((v550) & 31) << ((v495) & 31)) | ((v91 & v477) >> ((v353) & 31) << ((v537) & 31)))
                          | v174
                          | v145 & (v91 >> ((v167) & 31) << ((v156) & 31));
                  memcpy(v599, dest, v551);
                  v62 = v575-- == 1;
                  v599 += v551;
                }
                while ( !v62 );
              }
              a2 += a3;
            }
          }
          else
          {
            for ( ii = a2; a8 != 0; --a8 )
            {
              if ( a7 != 0 )
              {
                v490 = v627[16];
                v547 = v628;
                v471 = v627[20];
                v509 = v634;
                v181 = v627[24];
                v450 = v637;
                v530 = v631;
                v387 = v627[17];
                v429 = v627[0];
                v367 = v627[21];
                v408 = v629;
                v314 = v635;
                v334 = v632;
                v296 = v638;
                v268 = v627[4];
                v253 = v630;
                v238 = v627[18];
                v210 = v633;
                v223 = v627[22];
                v197 = v636;
                v153 = v627[8];
                v164 = v639;
                v125 = v627[12];
                v142 = v627[19];
                v618 = ii;
                v572 = (char *)a2;
                v133 = v627[23];
                v592 = a7;
                v61 = v551;
                do
                {
                  memcpy(dest, v572, v61);
                  v61 = v551;
                  *v618 = v153
                        & (((uint8_t)(v253 & dest[0]) >> ((v238) & 31) << ((v223) & 31))
                         | ((uint8_t)(dest[0] & v210) >> ((v197) & 31) << ((v164) & 31)))
                        | v268
                        & (((uint8_t)(dest[0] & v408) >> ((v387) & 31) << ((v367) & 31))
                         | ((uint8_t)(dest[0] & v334) >> ((v314) & 31) << ((v296) & 31)))
                        | v429
                        & (((uint8_t)(dest[0] & v547) >> ((v490) & 31) << ((v471) & 31))
                         | ((uint8_t)(dest[0] & v530) >> ((v509) & 31) << ((v450) & 31)))
                        | v181
                        | v125 & ((uint8_t)dest[0] >> ((v142) & 31) << ((v133) & 31));
                  v572 += v551;
                  v62 = v592-- == 1;
                  ++v618;
                }
                while ( !v62 );
              }
              a2 += a3;
              ii += a6;
            }
          }
        }
        else
        {
          v120 = a3;
          if ( a9 != 0 )
          {
            v120 = -a3;
            a2 += a3 * (a8 - 1);
          }
          v538 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
          if ( a10 == 1 )
          {
            a5 += a6 * (a7 - 1);
            v538 = -a6;
            v112 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
          }
          else if ( a10 <= 1 )
          {
            v65 = a6;
            if ( a10 != 0 )
              v65 = 0;
            v112 = v65;
          }
          else if ( a10 == 2 )
          {
            v112 = -a6;
            a5 += a6 * (a8 - 1) + v538 * (a7 - 1);
            v538 = -v538;
          }
          else if ( a10 == 3 )
          {
            v112 = -v538;
            a5 += v538 * (a8 - 1);
            v538 = a6;
          }
          if ( a8 != 0 )
          {
            v281 = v627[16];
            v341 = v631;
            v274 = v627[20];
            v479 = v627[24];
            v517 = v634;
            v437 = v627[0];
            v496 = v637;
            v395 = v627[17];
            v416 = v629;
            v354 = v632;
            v374 = v627[21];
            v321 = v635;
            v288 = v627[4];
            v459 = v628;
            v303 = v638;
            v259 = v630;
            v244 = v627[18];
            v215 = v633;
            v229 = v627[22];
            v157 = v627[8];
            v202 = v636;
            v128 = v627[12];
            v189 = v639;
            v147 = v627[19];
            v137 = v627[23];
            do
            {
              if ( a7 != 0 )
              {
                v578 = a7;
                v563 = a5;
                v604 = a2;
                do
                {
                  v19 = *v604;
                  *v563 = v157 & (((v259 & v19) >> ((v244) & 31) << ((v229) & 31)) | ((v19 & v215) >> ((v202) & 31) << ((v189) & 31)))
                        | v288 & (((v19 & v416) >> ((v395) & 31) << ((v374) & 31)) | ((v19 & v354) >> ((v321) & 31) << ((v303) & 31)))
                        | v437 & (((v19 & v459) >> ((v281) & 31) << ((v274) & 31)) | ((v19 & v341) >> ((v517) & 31) << ((v496) & 31)))
                        | v479
                        | v128 & (v19 >> ((v147) & 31) << ((v137) & 31));
                  v604 += v551;
                  v563 += v538;
                  --v578;
                }
                while ( v578 != 0 );
              }
              a2 += v120;
              a5 += v112;
              --a8;
            }
            while ( a8 != 0 );
          }
        }
      }
      return 1;
    }
    sub_DFBE90((int)(uintptr_t)(v627), a1, a4);
    v631 = *((uint32_t *)v576 + 1);
    v36 = v576[24];
    switch ( v36 )
    {
      case 2:
        v628 = (unsigned int)(uintptr_t)(&unk_1CB8068);
        break;
      case 4:
        v628 = (unsigned int)(uintptr_t)(&unk_1CB8080);
        break;
      case 1:
        v628 = (unsigned int)(uintptr_t)(&unk_1CB8064);
        break;
      default:
        v628 = 0;
        break;
    }
    v634 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 24];
    v37 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
    v38 = *((uint32_t *)v37 + 2);
    v39 = v37[25];
    v632 = v38;
    switch ( v39 )
    {
      case 2:
        v629 = (unsigned int)(uintptr_t)(&unk_1CB8068);
        break;
      case 4:
        v629 = (unsigned int)(uintptr_t)(&unk_1CB8080);
        break;
      case 1:
        v629 = (unsigned int)(uintptr_t)(&unk_1CB8064);
        break;
      default:
        v629 = 0;
        break;
    }
    v635 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 25];
    v40 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
    v41 = *((uint32_t *)v40 + 3);
    v42 = v40[26];
    v633 = v41;
    switch ( v42 )
    {
      case 2:
        v630 = (int)(uintptr_t)(&unk_1CB8068);
        break;
      case 4:
        v630 = (int)(uintptr_t)(&unk_1CB8080);
        break;
      case 1:
        v630 = (int)(uintptr_t)(&unk_1CB8064);
        break;
      default:
        v630 = 0;
        break;
    }
    v636 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 26];
    v568 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
    if ( a2 == a5 )
    {
      if ( a9 != 0 )
      {
        for ( jj = &a2[a6 * (a8 - 1)]; a2 <= jj; jj -= a6 )
        {
          if ( a7 != 0 )
          {
            v185 = v628;
            v548 = v627[16];
            v534 = v629;
            v493 = v634;
            v171 = v627[24];
            v475 = v627[20];
            v560 = v631;
            v454 = v627[17];
            v351 = v627[0];
            v433 = v635;
            v513 = v632;
            v412 = v627[21];
            v391 = v627[4];
            v318 = v627[18];
            v370 = v630;
            v337 = v633;
            v299 = v636;
            v256 = v627[8];
            v271 = v627[22];
            v212 = v627[12];
            v240 = v627[19];
            v225 = v627[23];
            v596 = a7;
            v79 = a2;
            v622 = jj;
            do
            {
              v80 = *v622;
              v81 = v391 & ((int)*(uint16_t *)(v534 + 2 * ((v80 & v513) >> ((v454) & 31))) >> ((v433) & 31) << ((v412) & 31))
                  | v351 & ((int)*(uint16_t *)(v185 + 2 * ((v80 & v560) >> ((v548) & 31))) >> ((v493) & 31) << ((v475) & 31))
                  | v171
                  | v212 & (v80 >> ((v240) & 31) << ((v225) & 31));
              v82 = *(uint16_t *)(v370 + 2 * ((v337 & v80) >> ((v318) & 31)));
              v83 = *v79;
              dest[0] = v256 & (v82 >> ((v299) & 31) << ((v271) & 31)) | v81;
              *v622++ = v256 & ((int)*(uint16_t *)(v370 + 2 * ((v337 & v83) >> ((v318) & 31))) >> ((v299) & 31) << ((v271) & 31))
                      | v391 & ((int)*(uint16_t *)(v534 + 2 * ((v83 & v513) >> ((v454) & 31))) >> ((v433) & 31) << ((v412) & 31))
                      | v351 & ((int)*(uint16_t *)(v185 + 2 * ((v83 & v560) >> ((v548) & 31))) >> ((v493) & 31) << ((v475) & 31))
                      | v171
                      | v212 & (v83 >> ((v240) & 31) << ((v225) & 31));
              memcpy(v79, dest, v568);
              v79 += v568;
              --v596;
            }
            while ( v596 != 0 );
          }
          a2 += a3;
        }
      }
      else
      {
        for ( kk = a2; a8 != 0; --a8 )
        {
          if ( a7 != 0 )
          {
            v559 = v628;
            v489 = v627[16];
            v447 = v629;
            v469 = v634;
            v178 = v627[24];
            v527 = v627[20];
            v546 = v631;
            v405 = v627[17];
            v506 = v627[0];
            v384 = v635;
            v426 = v632;
            v364 = v627[21];
            v331 = v627[4];
            v265 = v627[18];
            v311 = v630;
            v293 = v633;
            v250 = v636;
            v220 = v627[8];
            v235 = v627[22];
            v161 = v627[12];
            v207 = v627[19];
            v589 = a7;
            v194 = v627[23];
            v57 = kk;
            v615 = (char *)a2;
            v58 = v568;
            do
            {
              memcpy(dest, v615, v58);
              v58 = v568;
              v615 += v568;
              *v57++ = v220
                     & ((int)*(uint16_t *)(v311 + 2 * ((uint8_t)(v293 & dest[0]) >> ((v265) & 31))) >> ((v250) & 31) << ((v235) & 31))
                     | v331
                     & ((int)*(uint16_t *)(v447 + 2 * ((uint8_t)(dest[0] & v426) >> ((v405) & 31))) >> ((v384) & 31) << ((v364) & 31))
                     | v506
                     & ((int)*(uint16_t *)(v559 + 2 * ((uint8_t)(dest[0] & v546) >> ((v489) & 31))) >> ((v469) & 31) << ((v527) & 31))
                     | v178
                     | v161 & ((uint8_t)dest[0] >> ((v207) & 31) << ((v194) & 31));
              --v589;
            }
            while ( v589 != 0 );
          }
          a2 += a3;
          kk += a6;
        }
      }
      return 1;
    }
    v159 = a3;
    if ( a9 != 0 )
    {
      v159 = -a3;
      a2 += a3 * (a8 - 1);
    }
    v556 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
    if ( a10 == 1 )
    {
      a5 += a6 * (a7 - 1);
      v556 = -a6;
      v146 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
    }
    else if ( a10 <= 1 )
    {
      v59 = a6;
      if ( a10 != 0 )
        v59 = 0;
      v146 = v59;
    }
    else if ( a10 == 2 )
    {
      v146 = -a6;
      a5 += a6 * (a8 - 1) + v556 * (a7 - 1);
      v556 = -v556;
    }
    else if ( a10 == 3 )
    {
      v146 = -v556;
      a5 += v556 * (a8 - 1);
      v556 = a6;
    }
    if ( a8 != 0 )
    {
      v286 = v627[16];
      v279 = v634;
      v543 = v627[24];
      v346 = v627[20];
      v484 = v628;
      v421 = v627[17];
      v464 = v631;
      v400 = v635;
      v522 = v627[0];
      v379 = v627[21];
      v501 = v629;
      v442 = v632;
      v290 = v627[18];
      v359 = v627[4];
      v326 = v630;
      v307 = v633;
      v262 = v636;
      v247 = v627[22];
      v231 = v627[8];
      v218 = v627[19];
      v191 = v627[12];
      v205 = v627[23];
      do
      {
        if ( a7 != 0 )
        {
          v584 = a7;
          v43 = a5;
          v610 = a2;
          do
          {
            v44 = *v610;
            v610 += v568;
            *v43 = v231 & ((int)*(uint16_t *)(v326 + 2 * ((v307 & v44) >> ((v290) & 31))) >> ((v262) & 31) << ((v247) & 31))
                 | v359 & ((int)*(uint16_t *)(v501 + 2 * ((v44 & v442) >> ((v421) & 31))) >> ((v400) & 31) << ((v379) & 31))
                 | v522 & ((int)*(uint16_t *)(v484 + 2 * ((v44 & v464) >> ((v286) & 31))) >> ((v279) & 31) << ((v346) & 31))
                 | v543
                 | v191 & (v44 >> ((v218) & 31) << ((v205) & 31));
            v43 += v556;
            --v584;
          }
          while ( v584 != 0 );
        }
        a2 += v159;
        a5 += v146;
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
    return 1;
  }
  v579 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
  v21 = glitch::video::pixel_format::detail::PFDTable[40 * a4 + 27];
  v605 = v21;
  if ( v579[27] != 0 )
    v21 = v579[27];
  if ( v605 != 0 && v21 < v605 )
  {
    v95 = v579[27];
    if ( v21 < 2 * (unsigned int)v605 )
    {
      sub_DFBE90((int)(uintptr_t)(v627), a1, a4);
      v554 = *((uint32_t *)v579 + 4);
      v630 = v554;
      switch ( v95 )
      {
        case 2:
          v629 = (unsigned int)(uintptr_t)(&unk_1CB8068);
          v541 = (uint16_t *)&unk_1CB8068;
          break;
        case 4:
          v629 = (unsigned int)(uintptr_t)(&unk_1CB8080);
          v541 = (uint16_t *)&unk_1CB8080;
          break;
        case 1:
          v629 = (unsigned int)(uintptr_t)(&unk_1CB8064);
          v541 = (uint16_t *)&unk_1CB8064;
          break;
        default:
          v629 = 0;
          v541 = nullptr;
          break;
      }
      v25 = 16 - v605;
      LOBYTE(v628) = 16 - v605;
      v566 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
      if ( a2 == a5 )
      {
        if ( a9 != 0 )
        {
          v269 = &a2[a6 * (a8 - 1)];
          for ( mm = 16 - v605; v269 >= a2; v269 -= a6 )
          {
            if ( a7 != 0 )
            {
              v71 = a2;
              v183 = v627[16];
              v620 = v269;
              v492 = v627[20];
              v169 = v627[24];
              v349 = v627[17];
              v473 = v627[0];
              v532 = v627[21];
              v511 = v627[4];
              v452 = v627[18];
              v410 = v627[8];
              v431 = v627[22];
              v335 = v627[12];
              v389 = v627[19];
              v594 = a7;
              v368 = v627[23];
              do
              {
                v72 = *v620;
                v73 = v511 & (v72 >> ((v349) & 31) << ((v532) & 31)) | v473 & (v72 >> ((v183) & 31) << ((v492) & 31));
                v74 = v541[(v554 & v72) >> ((v389) & 31)];
                v75 = *v71;
                dest[0] = v335 & (v74 >> ((mm) & 31) << ((v368) & 31)) | v410 & (*v620 >> ((v452) & 31) << ((v431) & 31)) | v169 | v73;
                *v620++ = v335 & ((int)v541[(v554 & v75) >> ((v389) & 31)] >> ((mm) & 31) << ((v368) & 31))
                        | v410 & (v75 >> ((v452) & 31) << ((v431) & 31))
                        | v169
                        | v511 & (v75 >> ((v349) & 31) << ((v532) & 31))
                        | v473 & (v75 >> ((v183) & 31) << ((v492) & 31));
                memcpy(v71, dest, v566);
                v71 += v566;
                --v594;
              }
              while ( v594 != 0 );
            }
            a2 += a3;
          }
        }
        else
        {
          v233 = a2;
          for ( nn = 16 - v605; a8 != 0; --a8 )
          {
            if ( a7 != 0 )
            {
              v51 = v233;
              v486 = v627[16];
              v612 = (char *)a2;
              v466 = v627[20];
              v175 = v627[24];
              v503 = v627[17];
              v524 = v627[0];
              v444 = v627[21];
              v423 = v627[4];
              v402 = v627[18];
              v361 = v627[8];
              v381 = v627[22];
              v292 = v627[12];
              v328 = v627[19];
              v586 = a7;
              v309 = v627[23];
              do
              {
                memcpy(dest, v612, v566);
                v612 += v566;
                *v51++ = v292 & ((int)v541[(uint8_t)(v554 & dest[0]) >> ((v328) & 31)] >> ((nn) & 31) << ((v309) & 31))
                       | v361 & ((uint8_t)dest[0] >> ((v402) & 31) << ((v381) & 31))
                       | v175
                       | v423 & ((uint8_t)dest[0] >> ((v503) & 31) << ((v444) & 31))
                       | v524 & ((uint8_t)dest[0] >> ((v486) & 31) << ((v466) & 31));
                --v586;
              }
              while ( v586 != 0 );
            }
            a2 += a3;
            v233 += a6;
          }
        }
        return 1;
      }
      v260 = a3;
      if ( a9 != 0 )
      {
        v260 = -a3;
        a2 += a3 * (a8 - 1);
      }
      v482 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 += a6 * (a7 - 1);
        v482 = -a6;
        v243 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v56 = a6;
        if ( a10 != 0 )
          v56 = 0;
        v243 = v56;
      }
      else if ( a10 == 2 )
      {
        v243 = -a6;
        a5 += a6 * (a8 - 1) + v482 * (a7 - 1);
        v482 = -v482;
      }
      else if ( a10 == 3 )
      {
        v243 = -v482;
        a5 += v482 * (a8 - 1);
        v482 = a6;
      }
      if ( a8 == 0 )
        return 1;
      v462 = v627[24];
      v284 = v627[16];
      v277 = v627[20];
      v344 = v627[0];
      v520 = v627[17];
      v499 = v627[21];
      v440 = v627[4];
      v419 = v627[18];
      v398 = v627[22];
      v377 = v627[8];
      v305 = v627[12];
      v357 = v627[19];
      v324 = v627[23];
      do
      {
        if ( a7 != 0 )
        {
          v582 = a7;
          v26 = a5;
          v608 = a2;
          do
          {
            v27 = *v608;
            v608 += v566;
            *v26 = v305 & ((int)v541[(v554 & v27) >> ((v357) & 31)] >> ((v25) & 31) << ((v324) & 31))
                 | v377 & (v27 >> ((v419) & 31) << ((v398) & 31))
                 | v462
                 | v440 & (v27 >> ((v520) & 31) << ((v499) & 31))
                 | v344 & (v27 >> ((v284) & 31) << ((v277) & 31));
            v26 += v482;
            --v582;
          }
          while ( v582 != 0 );
        }
        a2 += v260;
        a5 += v243;
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
    else
    {
      sub_DFBE90((int)(uintptr_t)(v627), a1, a4);
      v23 = 2 * v95 - v605;
      v553 = *((uint32_t *)v579 + 4);
      v629 = v553;
      v540 = v553 & (v553 << ((v23) & 31));
      v630 = v540;
      v216 = v627[19] + v23;
      LOBYTE(v628) = v627[19] + v23;
      v203 = glitch::video::pixel_format::detail::PFDTable[40 * a4 + 31];
      BYTE1(v628) = v203;
      v565 = (uint8_t)v579[21];
      if ( a2 == a5 )
      {
        if ( a9 != 0 )
        {
          v254 = &a2[a6 * (a8 - 1)];
          for ( i1 = v627[19]; v254 >= a2; v254 -= a6 )
          {
            if ( a7 != 0 )
            {
              v66 = a2;
              v182 = v627[16];
              v491 = v627[20];
              v168 = v627[24];
              v348 = v627[17];
              v472 = v627[0];
              v531 = v627[21];
              v510 = v627[4];
              v451 = v627[18];
              v409 = v627[8];
              v430 = v627[22];
              v315 = v627[12];
              v388 = v627[23];
              v593 = a7;
              v619 = v254;
              do
              {
                v67 = *v619;
                v68 = v409 & (v67 >> ((v451) & 31) << ((v430) & 31)) | v168 | v510 & (v67 >> ((v348) & 31) << ((v531) & 31)) | v472 & (v67 >> ((v182) & 31) << ((v491) & 31));
                v69 = v315 & (((v553 & v67) >> ((i1) & 31) << ((v388) & 31)) | ((v67 & v540) >> ((v216) & 31) << ((v203) & 31)));
                v70 = *v66;
                dest[0] = v69 | v68;
                *v619++ = v315 & (((v553 & v70) >> ((i1) & 31) << ((v388) & 31)) | ((v70 & v540) >> ((v216) & 31) << ((v203) & 31)))
                        | v409 & (v70 >> ((v451) & 31) << ((v430) & 31))
                        | v168
                        | v510 & (v70 >> ((v348) & 31) << ((v531) & 31))
                        | v472 & (v70 >> ((v182) & 31) << ((v491) & 31));
                memcpy(v66, dest, v565);
                v66 += v565;
                --v593;
              }
              while ( v593 != 0 );
            }
            a2 += a3;
          }
        }
        else
        {
          v193 = a2;
          for ( i2 = v627[19]; a8 != 0; --a8 )
          {
            if ( a7 != 0 )
            {
              v52 = v193;
              v487 = v627[16];
              v467 = v627[20];
              v176 = v627[24];
              v504 = v627[17];
              v525 = v627[0];
              v445 = v627[21];
              v424 = v627[4];
              v403 = v627[18];
              v362 = v627[8];
              v382 = v627[22];
              v264 = v627[12];
              v329 = v627[23];
              v613 = a7;
              v587 = (char *)a2;
              do
              {
                memcpy(dest, v587, v565);
                *v52 = v264
                     & (((uint8_t)(v553 & dest[0]) >> ((i2) & 31) << ((v329) & 31))
                      | ((uint8_t)(dest[0] & v540) >> ((v216) & 31) << ((v203) & 31)))
                     | v362 & ((uint8_t)dest[0] >> ((v403) & 31) << ((v382) & 31))
                     | v176
                     | v424 & ((uint8_t)dest[0] >> ((v504) & 31) << ((v445) & 31))
                     | v525 & ((uint8_t)dest[0] >> ((v487) & 31) << ((v467) & 31));
                v587 += v565;
                ++v52;
                --v613;
              }
              while ( v613 != 0 );
            }
            a2 += a3;
            v193 += a6;
          }
        }
        return 1;
      }
      v245 = a3;
      if ( a9 != 0 )
      {
        v245 = -a3;
        a2 += a3 * (a8 - 1);
      }
      v481 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 += a6 * (a7 - 1);
        v481 = -a6;
        v228 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v55 = a6;
        if ( a10 != 0 )
          v55 = 0;
        v228 = v55;
      }
      else if ( a10 == 2 )
      {
        v228 = -a6;
        a5 += a6 * (a8 - 1) + v481 * (a7 - 1);
        v481 = -v481;
      }
      else if ( a10 == 3 )
      {
        a5 += v481 * (a8 - 1);
        v481 = a6;
        v228 = -(uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      if ( a8 == 0 )
        return 1;
      v283 = v627[16];
      v461 = v627[24];
      v276 = v627[20];
      v343 = v627[0];
      v519 = v627[17];
      v439 = v627[4];
      v498 = v627[21];
      v376 = v627[8];
      v418 = v627[18];
      v323 = v627[12];
      v397 = v627[22];
      v356 = v627[23];
      v304 = v627[19];
      do
      {
        if ( a7 != 0 )
        {
          v607 = a7;
          v24 = a5;
          v581 = a2;
          do
          {
            *v24 = v323
                 & (((uint8_t)(v553 & *v581) >> ((v304) & 31) << ((v356) & 31)) | ((uint8_t)(*v581 & v540) >> ((v216) & 31) << ((v203) & 31)))
                 | v376 & ((uint8_t)*v581 >> ((v418) & 31) << ((v397) & 31))
                 | v461
                 | v439 & ((uint8_t)*v581 >> ((v519) & 31) << ((v498) & 31))
                 | v343 & ((uint8_t)*v581 >> ((v283) & 31) << ((v276) & 31));
            v581 += v565;
            v24 += v481;
            --v607;
          }
          while ( v607 != 0 );
        }
        a2 += v245;
        a5 += v228;
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
  }
  else
  {
    sub_DFBE90((int)(uintptr_t)(v627), a1, a4);
    v564 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
    if ( a2 == a5 )
    {
      if ( a9 != 0 )
      {
        v86 = a6 * (a8 - 1);
        v339 = &a2[v86];
        if ( !__CFADD__(a2, v86) )
        {
          do
          {
            if ( a7 != 0 )
            {
              v87 = a2;
              v187 = v627[16];
              v624 = v339;
              v561 = v627[20];
              v173 = v627[24];
              v494 = v627[17];
              v549 = v627[0];
              v476 = v627[21];
              v536 = v627[4];
              v515 = v627[18];
              v435 = v627[8];
              v456 = v627[22];
              v372 = v627[12];
              v414 = v627[19];
              v598 = a7;
              v393 = v627[23];
              do
              {
                dest[0] = v372 & (*v624 >> ((v414) & 31) << ((v393) & 31))
                        | v435 & (*v624 >> ((v515) & 31) << ((v456) & 31))
                        | v173
                        | v536 & (*v624 >> ((v494) & 31) << ((v476) & 31))
                        | v549 & (*v624 >> ((v187) & 31) << ((v561) & 31));
                *v624++ = v372 & (*v87 >> ((v414) & 31) << ((v393) & 31))
                        | v435 & (*v87 >> ((v515) & 31) << ((v456) & 31))
                        | v173
                        | v536 & (*v87 >> ((v494) & 31) << ((v476) & 31))
                        | v549 & (*v87 >> ((v187) & 31) << ((v561) & 31));
                memcpy(v87, dest, v564);
                v87 += v564;
                --v598;
              }
              while ( v598 != 0 );
            }
            a2 += a3;
            v339 -= a6;
          }
          while ( a2 <= v339 );
        }
      }
      else
      {
        for ( i3 = a2; a8 != 0; --a8 )
        {
          if ( a7 != 0 )
          {
            v53 = i3;
            v558 = v627[16];
            v588 = (char *)a2;
            v545 = v627[20];
            v177 = v627[24];
            v468 = v627[17];
            v488 = v627[0];
            v526 = v627[21];
            v505 = v627[4];
            v446 = v627[18];
            v404 = v627[8];
            v425 = v627[22];
            v330 = v627[12];
            v383 = v627[19];
            v614 = a7;
            v363 = v627[23];
            v54 = v564;
            do
            {
              memcpy(dest, v588, v54);
              v54 = v564;
              *v53 = v330 & ((uint8_t)dest[0] >> ((v383) & 31) << ((v363) & 31))
                   | v404 & ((uint8_t)dest[0] >> ((v446) & 31) << ((v425) & 31))
                   | v177
                   | v505 & ((uint8_t)dest[0] >> ((v468) & 31) << ((v526) & 31))
                   | v488 & ((uint8_t)dest[0] >> ((v558) & 31) << ((v545) & 31));
              v588 += v564;
              ++v53;
              --v614;
            }
            while ( v614 != 0 );
          }
          a2 += a3;
          i3 += a6;
        }
      }
      return 1;
    }
    v322 = a3;
    if ( a9 != 0 )
    {
      v322 = -a3;
      a2 += a3 * (a8 - 1);
    }
    v552 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
    if ( a10 == 1 )
    {
      a5 += a6 * (a7 - 1);
      v552 = -a6;
      v302 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
    }
    else if ( a10 <= 1 )
    {
      v60 = a6;
      if ( a10 != 0 )
        v60 = 0;
      v302 = v60;
    }
    else if ( a10 == 2 )
    {
      v302 = -a6;
      a5 += a6 * (a8 - 1) + v552 * (a7 - 1);
      v552 = -v552;
    }
    else if ( a10 == 3 )
    {
      v302 = -v552;
      a5 += v552 * (a8 - 1);
      v552 = a6;
    }
    if ( a8 == 0 )
      return 1;
    v480 = v627[16];
    v282 = v627[0];
    v460 = v627[20];
    v518 = v627[4];
    v275 = v627[17];
    v417 = v627[8];
    v342 = v627[21];
    v539 = v627[24];
    v497 = v627[18];
    v355 = v627[12];
    v438 = v627[22];
    v396 = v627[19];
    v375 = v627[23];
    do
    {
      if ( a7 != 0 )
      {
        v580 = a7;
        v22 = a5;
        v606 = a2;
        do
        {
          *v22 = v355 & (*v606 >> ((v396) & 31) << ((v375) & 31))
               | v417 & (*v606 >> ((v497) & 31) << ((v438) & 31))
               | v539
               | v518 & (*v606 >> ((v275) & 31) << ((v342) & 31))
               | v282 & (*v606 >> ((v480) & 31) << ((v460) & 31));
          v606 += v564;
          v22 += v552;
          --v580;
        }
        while ( v580 != 0 );
      }
      a2 += v322;
      a5 += v302;
      --a8;
    }
    while ( a8 != 0 );
    return 1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_E0C010  (binary VA: 0xe0c010)
// Original: sub_E0C010
// ----------------------------------------------------------------------------
int sub_E0C010(int a1, unsigned int *a2, int a3, int a4, unsigned int *a5, int a6, int a7, int a8, char a9, int a10)
{
  uint8_t v11;
  uint8_t v12;
  uint8_t v13;
  uint8_t v14;
  uint8_t *v15;
  char v16;
  char v17;
  char v18;
  uint8_t v20;
  unsigned int *v21;
  unsigned int v22;
  bool v23;
  char v24;
  unsigned int *v25;
  unsigned int v26;
  char v27;
  unsigned int *v28;
  unsigned int v29;
  char v30;
  char v31;
  char v32;
  char v33;
  char v34;
  int v35;
  char v36;
  char v37;
  uint8_t *v38;
  int v39;
  char v40;
  uint8_t *v41;
  int v42;
  char v43;
  unsigned int *v44;
  unsigned int v45;
  unsigned int v46;
  char v47;
  char v48;
  char v49;
  char v50;
  char v51;
  int *v52;
  unsigned int *v53;
  int *v54;
  size_t v55;
  int v56;
  int v57;
  int *v58;
  size_t v59;
  int v60;
  int v61;
  size_t v62;
  int v63;
  int v64;
  int v65;
  unsigned int *v66;
  unsigned int v67;
  unsigned int *v68;
  unsigned int v69;
  unsigned int v70;
  unsigned int *v71;
  unsigned int v72;
  unsigned int v73;
  int v74;
  unsigned int *v75;
  unsigned int v76;
  unsigned int v77;
  char v78;
  char v79;
  char v80;
  char v81;
  unsigned int *v82;
  char v83;
  char v84;
  int v85;
  unsigned int *v86;
  char j;
  int v88;
  int v89;
  char m;
  unsigned int *v91;
  int v92;
  int v93;
  unsigned int *v94;
  char v95;
  int v96;
  char i;
  int v98;
  int v99;
  int v100;
  char v101;
  char v102;
  unsigned int *ii;
  char k;
  int v105;
  int v106;
  char v107;
  char v108;
  char v109;
  int v110;
  int v111;
  int v112;
  int v114;
  char v115;
  int v116;
  int v117;
  char v118;
  char v119;
  char v120;
  char v121;
  unsigned int *n;
  char v123;
  int v124;
  char v125;
  char v126;
  char v127;
  char v128;
  char v129;
  int v130;
  int v131;
  int v132;
  char v133;
  char v134;
  char v135;
  int *kk;
  char v137;
  int v138;
  int v139;
  int v140;
  char v141;
  char v142;
  int v143;
  char v144;
  int v145;
  int v146;
  int v147;
  int v148;
  char v149;
  char v150;
  char v151;
  char v152;
  char v153;
  int v154;
  int v155;
  int v156;
  int v157;
  int v158;
  int v159;
  int v160;
  int v161;
  int v162;
  int v163;
  int v164;
  int v165;
  int v166;
  int v167;
  char v168;
  char v169;
  unsigned int v170;
  unsigned int v171;
  unsigned int v172;
  char v173;
  unsigned int v174;
  char v175;
  int v176;
  int v177;
  char v178;
  unsigned int *v179;
  char v180;
  char v181;
  char v182;
  char v183;
  char v184;
  int *jj;
  int v186;
  int v187;
  char v188;
  char v189;
  char v190;
  char v191;
  char v192;
  char v193;
  char v194;
  int v195;
  int v196;
  int v197;
  int v198;
  char v199;
  char v200;
  int v201;
  char v202;
  char v203;
  char v204;
  int v205;
  int v206;
  int v207;
  int v208;
  char v209;
  char v210;
  char v211;
  char v212;
  char v213;
  int v214;
  char v215;
  int v216;
  int v217;
  int v218;
  int *v219;
  char i2;
  char v221;
  int v222;
  char v223;
  char v224;
  char v225;
  char v226;
  int v227;
  int v228;
  int v229;
  char v230;
  int v231;
  int v232;
  char v233;
  char v234;
  char nn;
  char v236;
  char v237;
  char v238;
  int v239;
  unsigned int *v240;
  int v241;
  int v242;
  int v243;
  char v244;
  int v245;
  int v246;
  char v247;
  char v248;
  char v249;
  int v250;
  char v251;
  char v252;
  int v253;
  int v254;
  int *v255;
  int v256;
  char v257;
  char v258;
  char v259;
  char v260;
  char v261;
  char v262;
  char v263;
  unsigned int v264;
  char v265;
  int v266;
  char v267;
  int v268;
  char v269;
  char v270;
  int v271;
  char v272;
  int v273;
  int v274;
  char v275;
  char v276;
  int v277;
  int v278;
  int v279;
  int v280;
  char v281;
  char v282;
  char i1;
  char v284;
  char v285;
  char v286;
  int v287;
  int v288;
  char v289;
  char v290;
  int v291;
  int v292;
  int v293;
  char v294;
  char v295;
  int *i3;
  int v297;
  char v298;
  char v299;
  char v300;
  int v301;
  char mm;
  char v303;
  char v304;
  int v305;
  int v306;
  char v307;
  int v308;
  int v309;
  char v310;
  char v311;
  int v312;
  char v313;
  char v314;
  char v315;
  int v316;
  int v317;
  char v318;
  unsigned int v319;
  int v320;
  int v321;
  int v322;
  int v323;
  char v324;
  int *v325;
  char v326;
  int v327;
  char v328;
  int v329;
  int v330;
  char v331;
  char v332;
  unsigned int v333;
  char v334;
  char v335;
  char v336;
  int v337;
  char v338;
  char v339;
  int v340;
  int v341;
  char v342;
  char v343;
  char v344;
  int v345;
  unsigned int v346;
  int v347;
  int v348;
  char v349;
  char v350;
  unsigned int v351;
  int v352;
  char v353;
  char v354;
  char v355;
  int v356;
  char v357;
  int v358;
  char v359;
  char v360;
  char v361;
  int v362;
  int v363;
  unsigned int v364;
  char v365;
  int v366;
  char v367;
  char v368;
  char v369;
  char v370;
  int v371;
  char v372;
  char v373;
  char v374;
  char v375;
  char v376;
  int v377;
  unsigned int v378;
  char v379;
  int v380;
  char v381;
  char v382;
  char v383;
  char v384;
  int v385;
  char v386;
  char v387;
  char v388;
  char v389;
  int v390;
  char v391;
  char v392;
  char v393;
  unsigned int v394;
  int v395;
  int v396;
  unsigned int v397;
  char v398;
  int v399;
  char v400;
  char v401;
  unsigned int v402;
  int v403;
  char v404;
  char v405;
  char v406;
  char v407;
  char v408;
  int v409;
  int v410;
  char v411;
  int v412;
  char v413;
  int v414;
  int v415;
  char v416;
  char v417;
  int v418;
  char v419;
  char v420;
  int v421;
  char v422;
  int v423;
  char v424;
  int v425;
  int v426;
  char v427;
  int v428;
  int v429;
  char v430;
  char v431;
  char v432;
  unsigned int v433;
  int v434;
  char v435;
  char v436;
  char v437;
  char v438;
  char v439;
  char v440;
  char v441;
  char v442;
  unsigned int v443;
  char v444;
  unsigned int v445;
  char v446;
  int v447;
  int v448;
  int v449;
  int v450;
  char v451;
  char v452;
  char v453;
  char v454;
  char v455;
  unsigned int v456;
  char v457;
  int v458;
  int v459;
  char v460;
  char v461;
  char v462;
  int v463;
  uint8_t v464;
  int v465;
  char v466;
  int v467;
  int v468;
  uint16_t *v469;
  unsigned int v470;
  int v471;
  char v472;
  char v473;
  int v474;
  char v475;
  char v476;
  char v477;
  char v478;
  char v479;
  char v480;
  char v481;
  char v482;
  char v483;
  char v484;
  char v485;
  int v486;
  unsigned int v487;
  char v488;
  char v489;
  char v490;
  int v491;
  int v492;
  char v493;
  char v494;
  char v495;
  int v496;
  int v497;
  char v498;
  int v499;
  int v500;
  char v501;
  int v502;
  char v503;
  int v504;
  char v505;
  char v506;
  char v507;
  int v508;
  char v509;
  int v510;
  int v511;
  char v512;
  char v513;
  char v514;
  unsigned int v515;
  int v516;
  char v517;
  char v518;
  int v519;
  unsigned int v520;
  char v521;
  int v522;
  char v523;
  int v524;
  int v525;
  int v526;
  uint16_t *v527;
  int v528;
  int v529;
  unsigned int v530;
  char v531;
  int v532;
  unsigned int v533;
  char v534;
  int v535;
  char v536;
  size_t v537;
  int v538;
  unsigned int v539;
  int v540;
  size_t v541;
  int v542;
  size_t v543;
  char v544;
  unsigned int v545;
  int v546;
  char v547;
  uint8_t *v548;
  unsigned int *v549;
  size_t v550;
  size_t v551;
  size_t v552;
  int v553;
  size_t v554;
  int v555;
  unsigned int *v556;
  char *v557;
  char *v558;
  int v559;
  int v560;
  int v561;
  uint8_t *v562;
  uint8_t *v563;
  int v564;
  uint8_t *v565;
  int v566;
  unsigned int *v567;
  int v568;
  unsigned int *v569;
  int v570;
  unsigned int *v571;
  int v572;
  char *v573;
  char *v574;
  int v575;
  int v576;
  unsigned int *v577;
  int v578;
  int v579;
  int v580;
  unsigned int *v581;
  int v582;
  unsigned int *v583;
  int v584;
  unsigned int *v585;
  char v586;
  char v587;
  char v588;
  char v589;
  unsigned int *v590;
  uint8_t v591;
  int *v592;
  int v593;
  int *v594;
  unsigned int *v595;
  int *v596;
  unsigned int *v597;
  char *v598;
  int v599;
  int v600;
  char *v601;
  char *v602;
  int v603;
  unsigned int *v604;
  unsigned int *v605;
  int *v606;
  unsigned int *v607;
  int *v608;
  unsigned int *v609;
  int *v610;
  unsigned int *v611;
  uint32_t dest[4];
  uint32_t v613[7];
  unsigned int v614;
  unsigned int v615;
  int v616;
  int v617;
  int v618;
  int v619;
  char v620;
  char v621;
  char v622;
  char v623;
  char v624;
  char v625;
  char v626;
  char v627;
  void *v628;
  int v629;

  v562 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
  v11 = v562[25];
  v548 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
  v12 = v548[25];
  if ( v11 == 0 )
    v11 = v548[25];
  v586 = v548[25];
  if ( v12 != 0 && v11 < v12 )
  {
    if ( 2 * (unsigned int)v11 >= v12 )
    {
      v13 = v562[27];
      v464 = v13;
      v14 = v548[27];
      if ( v13 == 0 )
        v13 = v548[27];
      v444 = v548[27];
      if ( v14 != 0 && v13 < v14 )
      {
        if ( 2 * (unsigned int)v13 >= v14 )
        {
          sub_DFBE90((int)(uintptr_t)(v613), a1, a4);
          v80 = v562[24];
          v614 = *((uint32_t *)v562 + 1);
          v47 = 2 * v80 - v548[24];
          v620 = LOBYTE(v613[4]) + v47;
          v617 = v614 & (v614 << ((v47) & 31));
          v623 = v548[28];
          v48 = 2 * v562[25] - v586;
          v615 = *((uint32_t *)v562 + 2);
          v621 = BYTE1(v613[4]) + v48;
          v618 = v615 & (v615 << ((v48) & 31));
          v624 = v548[29];
          v83 = v562[26];
          v49 = v548[26];
          v616 = *((uint32_t *)v562 + 3);
          v50 = 2 * v83 - v49;
          v622 = BYTE2(v613[4]) + v50;
          v619 = v616 & (v616 << ((v50) & 31));
          v51 = 2 * v464 - v444;
          v530 = *((uint32_t *)v562 + 4);
          v628 = (void *)v530;
          v471 = v530 & (v530 << ((v51) & 31));
          v629 = v471;
          v84 = HIBYTE(v613[4]) + v51;
          v625 = v548[30];
          v626 = HIBYTE(v613[4]) + v51;
          v543 = (uint8_t)v562[21];
          v451 = v548[31];
          v627 = v451;
          if ( a2 == a5 )
          {
            if ( a9 != 0 )
            {
              v91 = (unsigned int *)((char *)a2 + a6 * (a8 - 1));
              for ( i = HIBYTE(v613[4]); a2 <= v91; v91 = (unsigned int *)((char *)v91 - a6) )
              {
                if ( a7 != 0 )
                {
                  v338 = v613[4];
                  v172 = v614;
                  v521 = v613[5];
                  v441 = v620;
                  v158 = v613[6];
                  v420 = v623;
                  v500 = v617;
                  v357 = BYTE1(v613[4]);
                  v399 = v613[0];
                  v324 = BYTE1(v613[5]);
                  v378 = v615;
                  v286 = v621;
                  v305 = v618;
                  v258 = v624;
                  v243 = v613[1];
                  v227 = v616;
                  v212 = BYTE2(v613[4]);
                  v186 = v619;
                  v199 = BYTE2(v613[5]);
                  v130 = v613[2];
                  v152 = v622;
                  v105 = v613[3];
                  v141 = v625;
                  v121 = HIBYTE(v613[5]);
                  v560 = a7;
                  v583 = a2;
                  v609 = v91;
                  do
                  {
                    v73 = *v583;
                    dest[0] = v105 & (((v530 & *v609) >> ((i) & 31) << ((v121) & 31)) | ((*v609 & v471) >> ((v84) & 31) << ((v451) & 31)))
                            | v130 & (((*v609 & v227) >> ((v212) & 31) << ((v199) & 31)) | ((*v609 & v186) >> ((v152) & 31) << ((v141) & 31)))
                            | v158
                            | v243 & (((*v609 & v378) >> ((v357) & 31) << ((v324) & 31)) | ((*v609 & v305) >> ((v286) & 31) << ((v258) & 31)))
                            | v399 & (((*v609 & v172) >> ((v338) & 31) << ((v521) & 31)) | ((*v609 & v500) >> ((v441) & 31) << ((v420) & 31)));
                    *v609++ = v105 & (((v530 & v73) >> ((i) & 31) << ((v121) & 31)) | ((v73 & v471) >> ((v84) & 31) << ((v451) & 31)))
                            | v130 & (((v73 & v227) >> ((v212) & 31) << ((v199) & 31)) | ((v73 & v186) >> ((v152) & 31) << ((v141) & 31)))
                            | v158
                            | v243 & (((v73 & v378) >> ((v357) & 31) << ((v324) & 31)) | ((v73 & v305) >> ((v286) & 31) << ((v258) & 31)))
                            | v399 & (((v73 & v172) >> ((v338) & 31) << ((v521) & 31)) | ((v73 & v500) >> ((v441) & 31) << ((v420) & 31)));
                    memcpy(v583, dest, v543);
                    v583 = (unsigned int *)((char *)v583 + v543);
                    --v560;
                  }
                  while ( v560 != 0 );
                }
                a2 = (unsigned int *)((char *)a2 + a3);
              }
            }
            else
            {
              v82 = a2;
              for ( j = HIBYTE(v613[4]); a8 != 0; --a8 )
              {
                if ( a7 != 0 )
                {
                  v494 = v613[4];
                  v515 = v614;
                  v435 = v613[5];
                  v393 = v620;
                  v166 = v613[6];
                  v372 = v623;
                  v414 = v617;
                  v299 = BYTE1(v613[4]);
                  v352 = v613[0];
                  v281 = BYTE1(v613[5]);
                  v319 = v615;
                  v238 = v621;
                  v253 = v618;
                  v223 = v624;
                  v208 = v613[1];
                  v195 = v616;
                  v182 = BYTE2(v613[4]);
                  v138 = v619;
                  v149 = BYTE2(v613[5]);
                  v127 = v622;
                  v110 = v613[2];
                  v118 = v625;
                  v93 = v613[3];
                  v102 = HIBYTE(v613[5]);
                  v577 = v82;
                  v603 = a7;
                  v557 = (char *)a2;
                  do
                  {
                    memcpy(dest, v557, v543);
                    *v577++ = v93 & (((v530 & dest[0]) >> ((j) & 31) << ((v102) & 31)) | ((dest[0] & (unsigned int)v471) >> ((v84) & 31) << ((v451) & 31)))
                            | v110
                            & (((dest[0] & (unsigned int)v195) >> ((v182) & 31) << ((v149) & 31))
                             | ((dest[0] & (unsigned int)v138) >> ((v127) & 31) << ((v118) & 31)))
                            | v166
                            | v208
                            & (((dest[0] & v319) >> ((v299) & 31) << ((v281) & 31)) | ((dest[0] & (unsigned int)v253) >> ((v238) & 31) << ((v223) & 31)))
                            | v352
                            & (((dest[0] & v515) >> ((v494) & 31) << ((v435) & 31)) | ((dest[0] & (unsigned int)v414) >> ((v393) & 31) << ((v372) & 31)));
                    v557 += v543;
                    --v603;
                  }
                  while ( v603 != 0 );
                }
                a2 = (unsigned int *)((char *)a2 + a3);
                v82 = (unsigned int *)((char *)v82 + a6);
              }
            }
          }
          else
          {
            v89 = a3;
            if ( a9 != 0 )
            {
              v89 = -a3;
              a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
            }
            v273 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
            if ( a10 == 1 )
            {
              a5 = (unsigned int *)((char *)a5 + a6 * (a7 - 1));
              v273 = -a6;
              v85 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
            }
            else if ( a10 <= 1 )
            {
              v64 = a6;
              if ( a10 != 0 )
                v64 = 0;
              v85 = v64;
            }
            else if ( a10 == 2 )
            {
              v85 = -a6;
              a5 = (unsigned int *)((char *)a5 + a6 * (a8 - 1) + v273 * (a7 - 1));
              v273 = -v273;
            }
            else if ( a10 == 3 )
            {
              a5 = (unsigned int *)((char *)a5 + v273 * (a8 - 1));
              v273 = a6;
              v85 = -(uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
            }
            if ( a8 != 0 )
            {
              v509 = v613[4];
              v266 = v613[6];
              v488 = v613[5];
              v429 = v617;
              v408 = v620;
              v333 = v614;
              v387 = v623;
              v366 = v613[0];
              v313 = BYTE1(v613[4]);
              v346 = v615;
              v294 = BYTE1(v613[5]);
              v277 = v618;
              v249 = v621;
              v218 = v613[1];
              v234 = v624;
              v205 = v616;
              v192 = BYTE2(v613[4]);
              v146 = v619;
              v178 = BYTE2(v613[5]);
              v116 = v613[2];
              v135 = v622;
              v100 = v613[3];
              v125 = v625;
              v108 = HIBYTE(v613[5]);
              v95 = HIBYTE(v613[4]);
              do
              {
                if ( a7 != 0 )
                {
                  v555 = a7;
                  v571 = a5;
                  v597 = a2;
                  do
                  {
                    *v571 = v100 & (((v530 & *v597) >> ((v95) & 31) << ((v108) & 31)) | ((*v597 & v471) >> ((v84) & 31) << ((v451) & 31)))
                          | v116 & (((*v597 & v205) >> ((v192) & 31) << ((v178) & 31)) | ((*v597 & v146) >> ((v135) & 31) << ((v125) & 31)))
                          | v266
                          | v218 & (((*v597 & v346) >> ((v313) & 31) << ((v294) & 31)) | ((*v597 & v277) >> ((v249) & 31) << ((v234) & 31)))
                          | v366 & (((*v597 & v333) >> ((v509) & 31) << ((v488) & 31)) | ((*v597 & v429) >> ((v408) & 31) << ((v387) & 31)));
                    v571 = (unsigned int *)((char *)v571 + v273);
                    v597 = (unsigned int *)((char *)v597 + v543);
                    --v555;
                  }
                  while ( v555 != 0 );
                }
                a2 = (unsigned int *)((char *)a2 + v89);
                a5 = (unsigned int *)((char *)a5 + v85);
                --a8;
              }
              while ( a8 != 0 );
            }
          }
        }
        else
        {
          sub_DFBE90((int)(uintptr_t)(v613), a1, a4);
          v79 = v562[24];
          v614 = *((uint32_t *)v562 + 1);
          v30 = 2 * v79 - v548[24];
          v31 = v548[28];
          v620 = LOBYTE(v613[4]) + v30;
          v623 = v31;
          v617 = v614 & (v614 << ((v30) & 31));
          v32 = 2 * v562[25] - v586;
          v615 = *((uint32_t *)v562 + 2);
          v621 = BYTE1(v613[4]) + v32;
          v618 = v615 & (v615 << ((v32) & 31));
          v624 = v548[29];
          v78 = v562[26];
          v33 = v548[26];
          v616 = *((uint32_t *)v562 + 3);
          v625 = v548[30];
          v34 = 2 * v78 - v33;
          v35 = *((uint32_t *)v562 + 4);
          v619 = v616 & (v616 << ((v34) & 31));
          v622 = BYTE2(v613[4]) + v34;
          v528 = v35;
          v629 = v35;
          switch ( v464 )
          {
            case 2u:
              v628 = &unk_1CB8068;
              v469 = (uint16_t *)&unk_1CB8068;
              break;
            case 4u:
              v628 = &unk_1CB8080;
              v469 = (uint16_t *)&unk_1CB8080;
              break;
            case 1u:
              v628 = &unk_1CB8064;
              v469 = (uint16_t *)&unk_1CB8064;
              break;
            default:
              v628 = nullptr;
              v469 = nullptr;
              break;
          }
          v36 = 16 - v444;
          v626 = 16 - v444;
          v541 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
          if ( a2 == a5 )
          {
            if ( a9 != 0 )
            {
              v94 = (unsigned int *)((char *)a2 + a6 * (a8 - 1));
              for ( k = 16 - v444; a2 <= v94; v94 = (unsigned int *)((char *)v94 - a6) )
              {
                if ( a7 != 0 )
                {
                  v460 = v613[4];
                  v170 = v614;
                  v336 = v613[5];
                  v498 = v620;
                  v156 = v613[6];
                  v439 = v623;
                  v519 = v617;
                  v376 = BYTE1(v613[4]);
                  v418 = v613[0];
                  v355 = BYTE1(v613[5]);
                  v397 = v615;
                  v303 = v621;
                  v322 = v618;
                  v284 = v624;
                  v256 = v613[1];
                  v241 = v616;
                  v225 = BYTE2(v613[4]);
                  v197 = v619;
                  v210 = BYTE2(v613[5]);
                  v140 = v613[2];
                  v184 = v622;
                  v112 = v613[3];
                  v151 = v625;
                  v129 = HIBYTE(v613[4]);
                  v559 = a7;
                  v581 = a2;
                  v120 = HIBYTE(v613[5]);
                  v607 = v94;
                  do
                  {
                    v70 = *v581;
                    dest[0] = v112 & ((int)v469[(v528 & *v607) >> ((v129) & 31)] >> ((k) & 31) << ((v120) & 31))
                            | v140 & (((*v607 & v241) >> ((v225) & 31) << ((v210) & 31)) | ((*v607 & v197) >> ((v184) & 31) << ((v151) & 31)))
                            | v156
                            | v256 & (((*v607 & v397) >> ((v376) & 31) << ((v355) & 31)) | ((*v607 & v322) >> ((v303) & 31) << ((v284) & 31)))
                            | v418 & (((*v607 & v170) >> ((v460) & 31) << ((v336) & 31)) | ((*v607 & v519) >> ((v498) & 31) << ((v439) & 31)));
                    *v607++ = v112 & ((int)v469[(v528 & v70) >> ((v129) & 31)] >> ((k) & 31) << ((v120) & 31))
                            | v140 & (((v70 & v241) >> ((v225) & 31) << ((v210) & 31)) | ((v70 & v197) >> ((v184) & 31) << ((v151) & 31)))
                            | v156
                            | v256 & (((v70 & v397) >> ((v376) & 31) << ((v355) & 31)) | ((v70 & v322) >> ((v303) & 31) << ((v284) & 31)))
                            | v418 & (((v70 & v170) >> ((v460) & 31) << ((v336) & 31)) | ((v70 & v519) >> ((v498) & 31) << ((v439) & 31)));
                    memcpy(v581, dest, v541);
                    v581 = (unsigned int *)((char *)v581 + v541);
                    --v559;
                  }
                  while ( v559 != 0 );
                }
                a2 = (unsigned int *)((char *)a2 + a3);
              }
            }
            else
            {
              v86 = a2;
              for ( m = 16 - v444; a8 != 0; --a8 )
              {
                if ( a7 != 0 )
                {
                  v514 = v613[4];
                  v456 = v614;
                  v493 = v613[5];
                  v413 = v620;
                  v165 = v613[6];
                  v392 = v623;
                  v434 = v617;
                  v318 = BYTE1(v613[4]);
                  v371 = v613[0];
                  v298 = BYTE1(v613[5]);
                  v351 = v615;
                  v252 = v621;
                  v280 = v618;
                  v237 = v624;
                  v222 = v613[1];
                  v207 = v616;
                  v194 = BYTE2(v613[4]);
                  v148 = v619;
                  v181 = BYTE2(v613[5]);
                  v137 = v622;
                  v117 = v613[2];
                  v126 = v625;
                  v96 = v613[3];
                  v109 = HIBYTE(v613[4]);
                  v556 = v86;
                  v576 = a7;
                  v101 = HIBYTE(v613[5]);
                  v602 = (char *)a2;
                  do
                  {
                    memcpy(dest, v602, v541);
                    *v556++ = v96 & ((int)v469[((unsigned int)v528 & dest[0]) >> ((v109) & 31)] >> ((m) & 31) << ((v101) & 31))
                            | v117
                            & (((dest[0] & (unsigned int)v207) >> ((v194) & 31) << ((v181) & 31))
                             | ((dest[0] & (unsigned int)v148) >> ((v137) & 31) << ((v126) & 31)))
                            | v165
                            | v222
                            & (((dest[0] & v351) >> ((v318) & 31) << ((v298) & 31)) | ((dest[0] & (unsigned int)v280) >> ((v252) & 31) << ((v237) & 31)))
                            | v371
                            & (((dest[0] & v456) >> ((v514) & 31) << ((v493) & 31)) | ((dest[0] & (unsigned int)v434) >> ((v413) & 31) << ((v392) & 31)));
                    v602 += v541;
                    --v576;
                  }
                  while ( v576 != 0 );
                }
                a2 = (unsigned int *)((char *)a2 + a3);
                v86 = (unsigned int *)((char *)v86 + a6);
              }
            }
          }
          else
          {
            v92 = a3;
            if ( a9 != 0 )
            {
              v92 = -a3;
              a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
            }
            v449 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
            if ( a10 == 1 )
            {
              a5 = (unsigned int *)((char *)a5 + a6 * (a7 - 1));
              v449 = -a6;
              v88 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
            }
            else if ( a10 <= 1 )
            {
              v63 = a6;
              if ( a10 != 0 )
                v63 = 0;
              v88 = v63;
            }
            else if ( a10 == 2 )
            {
              v88 = -a6;
              a5 = (unsigned int *)((char *)a5 + a6 * (a8 - 1) + v449 * (a7 - 1));
              v449 = -v449;
            }
            else if ( a10 == 3 )
            {
              v88 = -v449;
              a5 = (unsigned int *)((char *)a5 + v449 * (a8 - 1));
              v449 = a6;
            }
            if ( a8 != 0 )
            {
              v271 = v613[6];
              v264 = v614;
              v331 = v613[4];
              v507 = v613[5];
              v486 = v617;
              v427 = v620;
              v406 = v623;
              v385 = v613[0];
              v364 = v615;
              v344 = BYTE1(v613[4]);
              v311 = BYTE1(v613[5]);
              v292 = v618;
              v275 = v621;
              v247 = v624;
              v232 = v613[1];
              v216 = v616;
              v203 = BYTE2(v613[4]);
              v190 = BYTE2(v613[5]);
              v176 = v619;
              v144 = v622;
              v134 = v625;
              v124 = v613[2];
              v115 = HIBYTE(v613[4]);
              v107 = HIBYTE(v613[5]);
              v99 = v613[3];
              do
              {
                if ( a7 != 0 )
                {
                  v553 = a7;
                  v595 = a5;
                  v569 = a2;
                  do
                  {
                    *v595 = v99 & ((int)v469[(v35 & *v569) >> ((v115) & 31)] >> ((v36) & 31) << ((v107) & 31))
                          | v124 & (((*v569 & v216) >> ((v203) & 31) << ((v190) & 31)) | ((*v569 & v176) >> ((v144) & 31) << ((v134) & 31)))
                          | v271
                          | v232 & (((*v569 & v364) >> ((v344) & 31) << ((v311) & 31)) | ((*v569 & v292) >> ((v275) & 31) << ((v247) & 31)))
                          | v385 & (((*v569 & v264) >> ((v331) & 31) << ((v507) & 31)) | ((*v569 & v486) >> ((v427) & 31) << ((v406) & 31)));
                    v595 = (unsigned int *)((char *)v595 + v449);
                    v569 = (unsigned int *)((char *)v569 + v541);
                    --v553;
                  }
                  while ( v553 != 0 );
                }
                a2 = (unsigned int *)((char *)a2 + v92);
                a5 = (unsigned int *)((char *)a5 + v88);
                --a8;
              }
              while ( a8 != 0 );
            }
          }
        }
      }
      else
      {
        sub_DFBE90((int)(uintptr_t)(v613), a1, a4);
        v15 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
        v563 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
        v587 = 2 * v15[24] - v563[24];
        v614 = *((uint32_t *)v15 + 1);
        v623 = v563[28];
        v620 = LOBYTE(v613[4]) + v587;
        v16 = v15[25];
        v617 = *((uint32_t *)v15 + 1) & (v614 << ((v587) & 31));
        v615 = *((uint32_t *)v15 + 2);
        v588 = 2 * v16 - v563[25];
        v624 = v563[29];
        v17 = v15[26];
        v618 = *((uint32_t *)v15 + 2) & (v615 << ((v588) & 31));
        v621 = BYTE1(v613[4]) + v588;
        v616 = *((uint32_t *)v15 + 3);
        v589 = 2 * v17 - v563[26];
        v619 = v616 & (v616 << ((v589) & 31));
        v18 = v563[30];
        v622 = BYTE2(v613[4]) + v589;
        v625 = v18;
        v537 = (uint8_t)v15[21];
        if ( a2 == a5 )
        {
          if ( a9 != 0 )
          {
            for ( n = (unsigned int *)((char *)a2 + a6 * (a8 - 1)); a2 <= n; n = (unsigned int *)((char *)n - a6) )
            {
              if ( a7 != 0 )
              {
                v536 = v613[4];
                v174 = v614;
                v481 = v613[5];
                v339 = v620;
                v160 = v613[6];
                v523 = v623;
                v463 = v617;
                v422 = BYTE1(v613[4]);
                v502 = v613[0];
                v401 = BYTE1(v613[5]);
                v443 = v615;
                v359 = v621;
                v380 = v618;
                v326 = v624;
                v306 = v613[1];
                v287 = v616;
                v259 = BYTE2(v613[4]);
                v228 = v619;
                v244 = BYTE2(v613[5]);
                v187 = v613[2];
                v213 = v622;
                v131 = v613[3];
                v200 = v625;
                v561 = a7;
                v153 = HIBYTE(v613[4]);
                v142 = HIBYTE(v613[5]);
                v585 = a2;
                v611 = n;
                do
                {
                  v77 = *v585;
                  dest[0] = v187 & (((v287 & *v611) >> ((v259) & 31) << ((v244) & 31)) | ((*v611 & v228) >> ((v213) & 31) << ((v200) & 31)))
                          | v306 & (((*v611 & v443) >> ((v422) & 31) << ((v401) & 31)) | ((*v611 & v380) >> ((v359) & 31) << ((v326) & 31)))
                          | v502 & (((*v611 & v174) >> ((v536) & 31) << ((v481) & 31)) | ((*v611 & v463) >> ((v339) & 31) << ((v523) & 31)))
                          | v160
                          | v131 & (*v611 >> ((v153) & 31) << ((v142) & 31));
                  *v611++ = v187 & (((v287 & v77) >> ((v259) & 31) << ((v244) & 31)) | ((v77 & v228) >> ((v213) & 31) << ((v200) & 31)))
                          | v306 & (((v77 & v443) >> ((v422) & 31) << ((v401) & 31)) | ((v77 & v380) >> ((v359) & 31) << ((v326) & 31)))
                          | v502 & (((v77 & v174) >> ((v536) & 31) << ((v481) & 31)) | ((v77 & v463) >> ((v339) & 31) << ((v523) & 31)))
                          | v160
                          | v131 & (v77 >> ((v153) & 31) << ((v142) & 31));
                  memcpy(v585, dest, v537);
                  v23 = v561-- == 1;
                  v585 = (unsigned int *)((char *)v585 + v537);
                }
                while ( !v23 );
              }
              a2 = (unsigned int *)((char *)a2 + a3);
            }
          }
          else
          {
            for ( ii = a2; a8 != 0; --a8 )
            {
              if ( a7 != 0 )
              {
                v476 = v613[4];
                v533 = v614;
                v457 = v613[5];
                v495 = v620;
                v167 = v613[6];
                v436 = v623;
                v516 = v617;
                v373 = BYTE1(v613[4]);
                v415 = v613[0];
                v353 = BYTE1(v613[5]);
                v394 = v615;
                v300 = v621;
                v320 = v618;
                v282 = v624;
                v254 = v613[1];
                v239 = v616;
                v224 = BYTE2(v613[4]);
                v196 = v619;
                v209 = BYTE2(v613[5]);
                v183 = v622;
                v139 = v613[2];
                v150 = v625;
                v111 = v613[3];
                v128 = HIBYTE(v613[4]);
                v604 = ii;
                v558 = (char *)a2;
                v119 = HIBYTE(v613[5]);
                v578 = a7;
                v62 = v537;
                do
                {
                  memcpy(dest, v558, v62);
                  v62 = v537;
                  *v604 = v139
                        & ((((unsigned int)v239 & dest[0]) >> ((v224) & 31) << ((v209) & 31))
                         | ((dest[0] & (unsigned int)v196) >> ((v183) & 31) << ((v150) & 31)))
                        | v254 & (((dest[0] & v394) >> ((v373) & 31) << ((v353) & 31)) | ((dest[0] & (unsigned int)v320) >> ((v300) & 31) << ((v282) & 31)))
                        | v415 & (((dest[0] & v533) >> ((v476) & 31) << ((v457) & 31)) | ((dest[0] & (unsigned int)v516) >> ((v495) & 31) << ((v436) & 31)))
                        | v167
                        | v111 & (dest[0] >> ((v128) & 31) << ((v119) & 31));
                  v558 += v537;
                  v23 = v578-- == 1;
                  ++v604;
                }
                while ( !v23 );
              }
              a2 = (unsigned int *)((char *)a2 + a3);
              ii = (unsigned int *)((char *)ii + a6);
            }
          }
        }
        else
        {
          v106 = a3;
          if ( a9 != 0 )
          {
            v106 = -a3;
            a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
          }
          v524 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
          if ( a10 == 1 )
          {
            a5 = (unsigned int *)((char *)a5 + a6 * (a7 - 1));
            v524 = -a6;
            v98 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
          }
          else if ( a10 <= 1 )
          {
            v65 = a6;
            if ( a10 != 0 )
              v65 = 0;
            v98 = v65;
          }
          else if ( a10 == 2 )
          {
            v98 = -a6;
            a5 = (unsigned int *)((char *)a5 + a6 * (a8 - 1) + v524 * (a7 - 1));
            v524 = -v524;
          }
          else if ( a10 == 3 )
          {
            v98 = -v524;
            a5 = (unsigned int *)((char *)a5 + v524 * (a8 - 1));
            v524 = a6;
          }
          if ( a8 != 0 )
          {
            v267 = v613[4];
            v327 = v617;
            v260 = v613[5];
            v465 = v613[6];
            v503 = v620;
            v423 = v613[0];
            v482 = v623;
            v381 = BYTE1(v613[4]);
            v402 = v615;
            v340 = v618;
            v360 = BYTE1(v613[5]);
            v307 = v621;
            v274 = v613[1];
            v445 = v614;
            v289 = v624;
            v245 = v616;
            v230 = BYTE2(v613[4]);
            v201 = v619;
            v215 = BYTE2(v613[5]);
            v143 = v613[2];
            v188 = v622;
            v114 = v613[3];
            v175 = v625;
            v133 = HIBYTE(v613[4]);
            v123 = HIBYTE(v613[5]);
            do
            {
              if ( a7 != 0 )
              {
                v564 = a7;
                v549 = a5;
                v590 = a2;
                do
                {
                  *v549 = v143 & (((v245 & *v590) >> ((v230) & 31) << ((v215) & 31)) | ((*v590 & v201) >> ((v188) & 31) << ((v175) & 31)))
                        | v274 & (((*v590 & v402) >> ((v381) & 31) << ((v360) & 31)) | ((*v590 & v340) >> ((v307) & 31) << ((v289) & 31)))
                        | v423 & (((*v590 & v445) >> ((v267) & 31) << ((v260) & 31)) | ((*v590 & v327) >> ((v503) & 31) << ((v482) & 31)))
                        | v465
                        | v114 & (*v590 >> ((v133) & 31) << ((v123) & 31));
                  v590 = (unsigned int *)((char *)v590 + v537);
                  v549 = (unsigned int *)((char *)v549 + v524);
                  --v564;
                }
                while ( v564 != 0 );
              }
              a2 = (unsigned int *)((char *)a2 + v106);
              a5 = (unsigned int *)((char *)a5 + v98);
              --a8;
            }
            while ( a8 != 0 );
          }
        }
      }
      return 1;
    }
    sub_DFBE90((int)(uintptr_t)(v613), a1, a4);
    v617 = *((uint32_t *)v562 + 1);
    v37 = v562[24];
    switch ( v37 )
    {
      case 2:
        v614 = (unsigned int)(uintptr_t)(&unk_1CB8068);
        break;
      case 4:
        v614 = (unsigned int)(uintptr_t)(&unk_1CB8080);
        break;
      case 1:
        v614 = (unsigned int)(uintptr_t)(&unk_1CB8064);
        break;
      default:
        v614 = 0;
        break;
    }
    v620 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 24];
    v38 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
    v39 = *((uint32_t *)v38 + 2);
    v40 = v38[25];
    v618 = v39;
    switch ( v40 )
    {
      case 2:
        v615 = (unsigned int)(uintptr_t)(&unk_1CB8068);
        break;
      case 4:
        v615 = (unsigned int)(uintptr_t)(&unk_1CB8080);
        break;
      case 1:
        v615 = (unsigned int)(uintptr_t)(&unk_1CB8064);
        break;
      default:
        v615 = 0;
        break;
    }
    v621 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 25];
    v41 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
    v42 = *((uint32_t *)v41 + 3);
    v43 = v41[26];
    v619 = v42;
    switch ( v43 )
    {
      case 2:
        v616 = (int)(uintptr_t)(&unk_1CB8068);
        break;
      case 4:
        v616 = (int)(uintptr_t)(&unk_1CB8080);
        break;
      case 1:
        v616 = (int)(uintptr_t)(&unk_1CB8064);
        break;
      default:
        v616 = 0;
        break;
    }
    v622 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 26];
    v554 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
    if ( a2 == a5 )
    {
      if ( a9 != 0 )
      {
        for ( jj = (int *)((char *)a2 + a6 * (a8 - 1)); a2 <= (unsigned int *)jj; jj = (int *)((char *)jj - a6) )
        {
          if ( a7 != 0 )
          {
            v171 = v614;
            v534 = v613[4];
            v520 = v615;
            v479 = v620;
            v157 = v613[6];
            v461 = v613[5];
            v546 = v617;
            v440 = BYTE1(v613[4]);
            v337 = v613[0];
            v419 = v621;
            v499 = v618;
            v398 = BYTE1(v613[5]);
            v377 = v613[1];
            v304 = BYTE2(v613[4]);
            v356 = v616;
            v323 = v619;
            v285 = v622;
            v242 = v613[2];
            v257 = BYTE2(v613[5]);
            v198 = v613[3];
            v226 = HIBYTE(v613[4]);
            v211 = HIBYTE(v613[5]);
            v582 = a7;
            v71 = a2;
            v608 = jj;
            do
            {
              v72 = *v71;
              dest[0] = v242
                      & ((int)*(uint16_t *)(v356 + 2 * ((v323 & (unsigned int)*v608) >> ((v304) & 31))) >> ((v285) & 31) << ((v257) & 31))
                      | v377
                      & ((int)*(uint16_t *)(v520 + 2 * ((*v608 & (unsigned int)v499) >> ((v440) & 31))) >> ((v419) & 31) << ((v398) & 31))
                      | v337
                      & ((int)*(uint16_t *)(v171 + 2 * ((*v608 & (unsigned int)v546) >> ((v534) & 31))) >> ((v479) & 31) << ((v461) & 31))
                      | v157
                      | v198 & ((unsigned int)*v608 >> ((v226) & 31) << ((v211) & 31));
              *v608++ = v242 & ((int)*(uint16_t *)(v356 + 2 * ((v323 & v72) >> ((v304) & 31))) >> ((v285) & 31) << ((v257) & 31))
                      | v377 & ((int)*(uint16_t *)(v520 + 2 * ((v72 & v499) >> ((v440) & 31))) >> ((v419) & 31) << ((v398) & 31))
                      | v337 & ((int)*(uint16_t *)(v171 + 2 * ((v72 & v546) >> ((v534) & 31))) >> ((v479) & 31) << ((v461) & 31))
                      | v157
                      | v198 & (v72 >> ((v226) & 31) << ((v211) & 31));
              memcpy(v71, dest, v554);
              v71 = (unsigned int *)((char *)v71 + v554);
              --v582;
            }
            while ( v582 != 0 );
          }
          a2 = (unsigned int *)((char *)a2 + a3);
        }
      }
      else
      {
        for ( kk = (int *)a2; a8 != 0; --a8 )
        {
          if ( a7 != 0 )
          {
            v545 = v614;
            v475 = v613[4];
            v433 = v615;
            v455 = v620;
            v164 = v613[6];
            v513 = v613[5];
            v532 = v617;
            v391 = BYTE1(v613[4]);
            v492 = v613[0];
            v370 = v621;
            v412 = v618;
            v350 = BYTE1(v613[5]);
            v317 = v613[1];
            v251 = BYTE2(v613[4]);
            v297 = v616;
            v279 = v619;
            v236 = v622;
            v206 = v613[2];
            v221 = BYTE2(v613[5]);
            v147 = v613[3];
            v193 = HIBYTE(v613[4]);
            v575 = a7;
            v180 = HIBYTE(v613[5]);
            v58 = kk;
            v601 = (char *)a2;
            v59 = v554;
            do
            {
              memcpy(dest, v601, v59);
              v59 = v554;
              v601 += v554;
              *v58++ = v206
                     & ((int)*(uint16_t *)(v297 + 2 * (((unsigned int)v279 & dest[0]) >> ((v251) & 31))) >> ((v236) & 31) << ((v221) & 31))
                     | v317
                     & ((int)*(uint16_t *)(v433 + 2 * ((dest[0] & (unsigned int)v412) >> ((v391) & 31))) >> ((v370) & 31) << ((v350) & 31))
                     | v492
                     & ((int)*(uint16_t *)(v545 + 2 * ((dest[0] & (unsigned int)v532) >> ((v475) & 31))) >> ((v455) & 31) << ((v513) & 31))
                     | v164
                     | v147 & (dest[0] >> ((v193) & 31) << ((v180) & 31));
              --v575;
            }
            while ( v575 != 0 );
          }
          a2 = (unsigned int *)((char *)a2 + a3);
          kk = (int *)((char *)kk + a6);
        }
      }
      return 1;
    }
    v145 = a3;
    if ( a9 != 0 )
    {
      v145 = -a3;
      a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
    }
    v542 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
    if ( a10 == 1 )
    {
      a5 = (unsigned int *)((char *)a5 + a6 * (a7 - 1));
      v542 = -a6;
      v132 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
    }
    else if ( a10 <= 1 )
    {
      v60 = a6;
      if ( a10 != 0 )
        v60 = 0;
      v132 = v60;
    }
    else if ( a10 == 2 )
    {
      v132 = -a6;
      a5 = (unsigned int *)((char *)a5 + a6 * (a8 - 1) + v542 * (a7 - 1));
      v542 = -v542;
    }
    else if ( a10 == 3 )
    {
      v132 = -v542;
      a5 = (unsigned int *)((char *)a5 + v542 * (a8 - 1));
      v542 = a6;
    }
    if ( a8 != 0 )
    {
      v272 = v613[4];
      v265 = v620;
      v529 = v613[6];
      v332 = v613[5];
      v470 = v614;
      v407 = BYTE1(v613[4]);
      v450 = v617;
      v386 = v621;
      v508 = v613[0];
      v365 = BYTE1(v613[5]);
      v487 = v615;
      v428 = v618;
      v276 = BYTE2(v613[4]);
      v345 = v613[1];
      v312 = v616;
      v293 = v619;
      v248 = v622;
      v233 = BYTE2(v613[5]);
      v217 = v613[2];
      v204 = HIBYTE(v613[4]);
      v177 = v613[3];
      v191 = HIBYTE(v613[5]);
      do
      {
        if ( a7 != 0 )
        {
          v570 = a7;
          v596 = (int *)a5;
          v44 = a2;
          do
          {
            v45 = *v44;
            v46 = *v44 & v450;
            v44 = (unsigned int *)((char *)v44 + v554);
            *v596 = v217 & ((int)*(uint16_t *)(v312 + 2 * ((v293 & v45) >> ((v276) & 31))) >> ((v248) & 31) << ((v233) & 31))
                  | v345 & ((int)*(uint16_t *)(v487 + 2 * ((v45 & v428) >> ((v407) & 31))) >> ((v386) & 31) << ((v365) & 31))
                  | v508 & ((int)*(uint16_t *)(v470 + 2 * (v46 >> ((v272) & 31))) >> ((v265) & 31) << ((v332) & 31))
                  | v529
                  | v177 & (v45 >> ((v204) & 31) << ((v191) & 31));
            v23 = v570-- == 1;
            v596 = (int *)((char *)v596 + v542);
          }
          while ( !v23 );
        }
        a2 = (unsigned int *)((char *)a2 + v145);
        a5 = (unsigned int *)((char *)a5 + v132);
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
    return 1;
  }
  v565 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
  v20 = glitch::video::pixel_format::detail::PFDTable[40 * a4 + 27];
  v591 = v20;
  if ( v565[27] != 0 )
    v20 = v565[27];
  if ( v591 != 0 && v20 < v591 )
  {
    v81 = v565[27];
    if ( v20 < 2 * (unsigned int)v591 )
    {
      sub_DFBE90((int)(uintptr_t)(v613), a1, a4);
      v540 = *((uint32_t *)v565 + 4);
      v616 = v540;
      switch ( v81 )
      {
        case 2:
          v615 = (unsigned int)(uintptr_t)(&unk_1CB8068);
          v527 = (uint16_t *)&unk_1CB8068;
          break;
        case 4:
          v615 = (unsigned int)(uintptr_t)(&unk_1CB8080);
          v527 = (uint16_t *)&unk_1CB8080;
          break;
        case 1:
          v615 = (unsigned int)(uintptr_t)(&unk_1CB8064);
          v527 = (uint16_t *)&unk_1CB8064;
          break;
        default:
          v615 = 0;
          v527 = nullptr;
          break;
      }
      v27 = 16 - v591;
      LOBYTE(v614) = 16 - v591;
      v552 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
      if ( a2 == a5 )
      {
        if ( a9 != 0 )
        {
          v255 = (int *)((char *)a2 + a6 * (a8 - 1));
          for ( mm = 16 - v591; v255 >= (int *)a2; v255 = (int *)((char *)v255 - a6) )
          {
            if ( a7 != 0 )
            {
              v68 = a2;
              v169 = v613[4];
              v606 = v255;
              v478 = v613[5];
              v155 = v613[6];
              v335 = BYTE1(v613[4]);
              v459 = v613[0];
              v518 = BYTE1(v613[5]);
              v497 = v613[1];
              v438 = BYTE2(v613[4]);
              v396 = v613[2];
              v417 = BYTE2(v613[5]);
              v321 = v613[3];
              v375 = HIBYTE(v613[4]);
              v580 = a7;
              v354 = HIBYTE(v613[5]);
              do
              {
                v69 = *v68;
                dest[0] = v321 & ((int)v527[(v540 & (unsigned int)*v606) >> ((v375) & 31)] >> ((mm) & 31) << ((v354) & 31))
                        | v396 & ((unsigned int)*v606 >> ((v438) & 31) << ((v417) & 31))
                        | v155
                        | v497 & ((unsigned int)*v606 >> ((v335) & 31) << ((v518) & 31))
                        | v459 & ((unsigned int)*v606 >> ((v169) & 31) << ((v478) & 31));
                *v606++ = v321 & ((int)v527[(v540 & v69) >> ((v375) & 31)] >> ((mm) & 31) << ((v354) & 31))
                        | v396 & (v69 >> ((v438) & 31) << ((v417) & 31))
                        | v155
                        | v497 & (v69 >> ((v335) & 31) << ((v518) & 31))
                        | v459 & (v69 >> ((v169) & 31) << ((v478) & 31));
                memcpy(v68, dest, v552);
                v68 = (unsigned int *)((char *)v68 + v552);
                --v580;
              }
              while ( v580 != 0 );
            }
            a2 = (unsigned int *)((char *)a2 + a3);
          }
        }
        else
        {
          v219 = (int *)a2;
          for ( nn = 16 - v591; a8 != 0; --a8 )
          {
            if ( a7 != 0 )
            {
              v52 = v219;
              v472 = v613[4];
              v598 = (char *)a2;
              v452 = v613[5];
              v161 = v613[6];
              v489 = BYTE1(v613[4]);
              v510 = v613[0];
              v430 = BYTE1(v613[5]);
              v409 = v613[1];
              v388 = BYTE2(v613[4]);
              v347 = v613[2];
              v367 = BYTE2(v613[5]);
              v278 = v613[3];
              v314 = HIBYTE(v613[4]);
              v572 = a7;
              v295 = HIBYTE(v613[5]);
              do
              {
                memcpy(dest, v598, v552);
                v598 += v552;
                *v52++ = v278 & ((int)v527[((unsigned int)v540 & dest[0]) >> ((v314) & 31)] >> ((nn) & 31) << ((v295) & 31))
                       | v347 & (dest[0] >> ((v388) & 31) << ((v367) & 31))
                       | v161
                       | v409 & (dest[0] >> ((v489) & 31) << ((v430) & 31))
                       | v510 & (dest[0] >> ((v472) & 31) << ((v452) & 31));
                --v572;
              }
              while ( v572 != 0 );
            }
            a2 = (unsigned int *)((char *)a2 + a3);
            v219 = (int *)((char *)v219 + a6);
          }
        }
        return 1;
      }
      v246 = a3;
      if ( a9 != 0 )
      {
        v246 = -a3;
        a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
      }
      v468 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 = (unsigned int *)((char *)a5 + a6 * (a7 - 1));
        v468 = -a6;
        v229 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v57 = a6;
        if ( a10 != 0 )
          v57 = 0;
        v229 = v57;
      }
      else if ( a10 == 2 )
      {
        v229 = -a6;
        a5 = (unsigned int *)((char *)a5 + a6 * (a8 - 1) + v468 * (a7 - 1));
        v468 = -v468;
      }
      else if ( a10 == 3 )
      {
        v229 = -v468;
        a5 = (unsigned int *)((char *)a5 + v468 * (a8 - 1));
        v468 = a6;
      }
      if ( a8 == 0 )
        return 1;
      v448 = v613[6];
      v270 = v613[4];
      v263 = v613[5];
      v330 = v613[0];
      v506 = BYTE1(v613[4]);
      v485 = BYTE1(v613[5]);
      v426 = v613[1];
      v405 = BYTE2(v613[4]);
      v384 = BYTE2(v613[5]);
      v363 = v613[2];
      v291 = v613[3];
      v343 = HIBYTE(v613[4]);
      v310 = HIBYTE(v613[5]);
      do
      {
        if ( a7 != 0 )
        {
          v568 = a7;
          v594 = (int *)a5;
          v28 = a2;
          do
          {
            v29 = *v28;
            v28 = (unsigned int *)((char *)v28 + v552);
            *v594 = v291 & ((int)v527[(v540 & v29) >> ((v343) & 31)] >> ((v27) & 31) << ((v310) & 31))
                  | v363 & (v29 >> ((v405) & 31) << ((v384) & 31))
                  | v448
                  | v426 & (v29 >> ((v506) & 31) << ((v485) & 31))
                  | v330 & (v29 >> ((v270) & 31) << ((v263) & 31));
            v23 = v568-- == 1;
            v594 = (int *)((char *)v594 + v468);
          }
          while ( !v23 );
        }
        a2 = (unsigned int *)((char *)a2 + v246);
        a5 = (unsigned int *)((char *)a5 + v229);
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
    else
    {
      sub_DFBE90((int)(uintptr_t)(v613), a1, a4);
      v24 = 2 * v81 - v591;
      v539 = *((uint32_t *)v565 + 4);
      v615 = v539;
      v526 = v539 & (v539 << ((v24) & 31));
      v616 = v526;
      v202 = HIBYTE(v613[4]) + v24;
      LOBYTE(v614) = HIBYTE(v613[4]) + v24;
      v189 = glitch::video::pixel_format::detail::PFDTable[40 * a4 + 31];
      BYTE1(v614) = v189;
      v551 = (uint8_t)v565[21];
      if ( a2 == a5 )
      {
        if ( a9 != 0 )
        {
          v240 = (unsigned int *)((char *)a2 + a6 * (a8 - 1));
          for ( i1 = HIBYTE(v613[4]); v240 >= a2; v240 = (unsigned int *)((char *)v240 - a6) )
          {
            if ( a7 != 0 )
            {
              v66 = a2;
              v168 = v613[4];
              v477 = v613[5];
              v154 = v613[6];
              v334 = BYTE1(v613[4]);
              v458 = v613[0];
              v517 = BYTE1(v613[5]);
              v496 = v613[1];
              v437 = BYTE2(v613[4]);
              v395 = v613[2];
              v416 = BYTE2(v613[5]);
              v301 = v613[3];
              v374 = HIBYTE(v613[5]);
              v579 = a7;
              v605 = v240;
              do
              {
                v67 = *v66;
                dest[0] = v301 & (((v539 & *v605) >> ((i1) & 31) << ((v374) & 31)) | ((*v605 & v526) >> ((v202) & 31) << ((v189) & 31)))
                        | v395 & (*v605 >> ((v437) & 31) << ((v416) & 31))
                        | v154
                        | v496 & (*v605 >> ((v334) & 31) << ((v517) & 31))
                        | v458 & (*v605 >> ((v168) & 31) << ((v477) & 31));
                *v605++ = v301 & (((v539 & v67) >> ((i1) & 31) << ((v374) & 31)) | ((v67 & v526) >> ((v202) & 31) << ((v189) & 31)))
                        | v395 & (v67 >> ((v437) & 31) << ((v416) & 31))
                        | v154
                        | v496 & (v67 >> ((v334) & 31) << ((v517) & 31))
                        | v458 & (v67 >> ((v168) & 31) << ((v477) & 31));
                memcpy(v66, dest, v551);
                v66 = (unsigned int *)((char *)v66 + v551);
                --v579;
              }
              while ( v579 != 0 );
            }
            a2 = (unsigned int *)((char *)a2 + a3);
          }
        }
        else
        {
          v179 = a2;
          for ( i2 = HIBYTE(v613[4]); a8 != 0; --a8 )
          {
            if ( a7 != 0 )
            {
              v53 = v179;
              v473 = v613[4];
              v453 = v613[5];
              v162 = v613[6];
              v490 = BYTE1(v613[4]);
              v511 = v613[0];
              v431 = BYTE1(v613[5]);
              v410 = v613[1];
              v389 = BYTE2(v613[4]);
              v348 = v613[2];
              v368 = BYTE2(v613[5]);
              v250 = v613[3];
              v315 = HIBYTE(v613[5]);
              v599 = a7;
              v573 = (char *)a2;
              do
              {
                memcpy(dest, v573, v551);
                *v53 = v250 & (((v539 & dest[0]) >> ((i2) & 31) << ((v315) & 31)) | ((dest[0] & (unsigned int)v526) >> ((v202) & 31) << ((v189) & 31)))
                     | v348 & (dest[0] >> ((v389) & 31) << ((v368) & 31))
                     | v162
                     | v410 & (dest[0] >> ((v490) & 31) << ((v431) & 31))
                     | v511 & (dest[0] >> ((v473) & 31) << ((v453) & 31));
                v573 += v551;
                ++v53;
                --v599;
              }
              while ( v599 != 0 );
            }
            a2 = (unsigned int *)((char *)a2 + a3);
            v179 = (unsigned int *)((char *)v179 + a6);
          }
        }
        return 1;
      }
      v231 = a3;
      if ( a9 != 0 )
      {
        v231 = -a3;
        a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
      }
      v467 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 = (unsigned int *)((char *)a5 + a6 * (a7 - 1));
        v467 = -a6;
        v214 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v56 = a6;
        if ( a10 != 0 )
          v56 = 0;
        v214 = v56;
      }
      else if ( a10 == 2 )
      {
        v214 = -a6;
        a5 = (unsigned int *)((char *)a5 + a6 * (a8 - 1) + v467 * (a7 - 1));
        v467 = -v467;
      }
      else if ( a10 == 3 )
      {
        a5 = (unsigned int *)((char *)a5 + v467 * (a8 - 1));
        v467 = a6;
        v214 = -(uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      if ( a8 == 0 )
        return 1;
      v269 = v613[4];
      v447 = v613[6];
      v262 = v613[5];
      v329 = v613[0];
      v505 = BYTE1(v613[4]);
      v425 = v613[1];
      v484 = BYTE1(v613[5]);
      v362 = v613[2];
      v404 = BYTE2(v613[4]);
      v309 = v613[3];
      v383 = BYTE2(v613[5]);
      v342 = HIBYTE(v613[5]);
      v290 = HIBYTE(v613[4]);
      do
      {
        if ( a7 != 0 )
        {
          v25 = a2;
          v593 = a7;
          v567 = a5;
          do
          {
            v26 = *v25;
            v25 = (unsigned int *)((char *)v25 + v551);
            *v567 = v309 & (((v539 & v26) >> ((v290) & 31) << ((v342) & 31)) | ((v26 & v526) >> ((v202) & 31) << ((v189) & 31)))
                  | v362 & (v26 >> ((v404) & 31) << ((v383) & 31))
                  | v447
                  | v425 & (v26 >> ((v505) & 31) << ((v484) & 31))
                  | v329 & (v26 >> ((v269) & 31) << ((v262) & 31));
            v23 = v593-- == 1;
            v567 = (unsigned int *)((char *)v567 + v467);
          }
          while ( !v23 );
        }
        a2 = (unsigned int *)((char *)a2 + v231);
        a5 = (unsigned int *)((char *)a5 + v214);
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
  }
  else
  {
    sub_DFBE90((int)(uintptr_t)(v613), a1, a4);
    v550 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
    if ( a2 == a5 )
    {
      if ( a9 != 0 )
      {
        v74 = a6 * (a8 - 1);
        v325 = (int *)((char *)a2 + v74);
        if ( !__CFADD__(a2, v74) )
        {
          do
          {
            if ( a7 != 0 )
            {
              v75 = a2;
              v173 = v613[4];
              v610 = v325;
              v547 = v613[5];
              v159 = v613[6];
              v480 = BYTE1(v613[4]);
              v535 = v613[0];
              v462 = BYTE1(v613[5]);
              v522 = v613[1];
              v501 = BYTE2(v613[4]);
              v421 = v613[2];
              v442 = BYTE2(v613[5]);
              v358 = v613[3];
              v400 = HIBYTE(v613[4]);
              v584 = a7;
              v379 = HIBYTE(v613[5]);
              do
              {
                v76 = *v75;
                dest[0] = v358 & ((unsigned int)*v610 >> ((v400) & 31) << ((v379) & 31))
                        | v421 & ((unsigned int)*v610 >> ((v501) & 31) << ((v442) & 31))
                        | v159
                        | v522 & ((unsigned int)*v610 >> ((v480) & 31) << ((v462) & 31))
                        | v535 & ((unsigned int)*v610 >> ((v173) & 31) << ((v547) & 31));
                *v610++ = v358 & (v76 >> ((v400) & 31) << ((v379) & 31))
                        | v421 & (v76 >> ((v501) & 31) << ((v442) & 31))
                        | v159
                        | v522 & (v76 >> ((v480) & 31) << ((v462) & 31))
                        | v535 & (v76 >> ((v173) & 31) << ((v547) & 31));
                memcpy(v75, dest, v550);
                v75 = (unsigned int *)((char *)v75 + v550);
                --v584;
              }
              while ( v584 != 0 );
            }
            a2 = (unsigned int *)((char *)a2 + a3);
            v325 = (int *)((char *)v325 - a6);
          }
          while ( a2 <= (unsigned int *)v325 );
        }
      }
      else
      {
        for ( i3 = (int *)a2; a8 != 0; --a8 )
        {
          if ( a7 != 0 )
          {
            v54 = i3;
            v544 = v613[4];
            v574 = (char *)a2;
            v531 = v613[5];
            v163 = v613[6];
            v454 = BYTE1(v613[4]);
            v474 = v613[0];
            v512 = BYTE1(v613[5]);
            v491 = v613[1];
            v432 = BYTE2(v613[4]);
            v390 = v613[2];
            v411 = BYTE2(v613[5]);
            v316 = v613[3];
            v369 = HIBYTE(v613[4]);
            v600 = a7;
            v349 = HIBYTE(v613[5]);
            v55 = v550;
            do
            {
              memcpy(dest, v574, v55);
              v55 = v550;
              *v54 = v316 & (dest[0] >> ((v369) & 31) << ((v349) & 31))
                   | v390 & (dest[0] >> ((v432) & 31) << ((v411) & 31))
                   | v163
                   | v491 & (dest[0] >> ((v454) & 31) << ((v512) & 31))
                   | v474 & (dest[0] >> ((v544) & 31) << ((v531) & 31));
              v574 += v550;
              ++v54;
              --v600;
            }
            while ( v600 != 0 );
          }
          a2 = (unsigned int *)((char *)a2 + a3);
          i3 = (int *)((char *)i3 + a6);
        }
      }
      return 1;
    }
    v308 = a3;
    if ( a9 != 0 )
    {
      v308 = -a3;
      a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
    }
    v538 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
    if ( a10 == 1 )
    {
      a5 = (unsigned int *)((char *)a5 + a6 * (a7 - 1));
      v538 = -a6;
      v288 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
    }
    else if ( a10 <= 1 )
    {
      v61 = a6;
      if ( a10 != 0 )
        v61 = 0;
      v288 = v61;
    }
    else if ( a10 == 2 )
    {
      v288 = -a6;
      a5 = (unsigned int *)((char *)a5 + a6 * (a8 - 1) + v538 * (a7 - 1));
      v538 = -v538;
    }
    else if ( a10 == 3 )
    {
      v288 = -v538;
      a5 = (unsigned int *)((char *)a5 + v538 * (a8 - 1));
      v538 = a6;
    }
    if ( a8 == 0 )
      return 1;
    v466 = v613[4];
    v268 = v613[0];
    v446 = v613[5];
    v504 = v613[1];
    v261 = BYTE1(v613[4]);
    v403 = v613[2];
    v328 = BYTE1(v613[5]);
    v525 = v613[6];
    v483 = BYTE2(v613[4]);
    v341 = v613[3];
    v424 = BYTE2(v613[5]);
    v382 = HIBYTE(v613[4]);
    v361 = HIBYTE(v613[5]);
    do
    {
      if ( a7 != 0 )
      {
        v566 = a7;
        v592 = (int *)a5;
        v21 = a2;
        do
        {
          v22 = *v21;
          v21 = (unsigned int *)((char *)v21 + v550);
          *v592 = v341 & (v22 >> ((v382) & 31) << ((v361) & 31))
                | v403 & (v22 >> ((v483) & 31) << ((v424) & 31))
                | v525
                | v504 & (v22 >> ((v261) & 31) << ((v328) & 31))
                | v268 & (v22 >> ((v466) & 31) << ((v446) & 31));
          v23 = v566-- == 1;
          v592 = (int *)((char *)v592 + v538);
        }
        while ( !v23 );
      }
      a2 = (unsigned int *)((char *)a2 + v308);
      a5 = (unsigned int *)((char *)a5 + v288);
      --a8;
    }
    while ( a8 != 0 );
    return 1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_E109D0  (binary VA: 0xe109d0)
// Original: sub_E109D0
// ----------------------------------------------------------------------------
int sub_E109D0(int a1, uint16_t *a2, int a3, int a4, uint16_t *a5, int a6, int a7, int a8, char a9, int a10)
{
  uint8_t v11;
  uint8_t v12;
  uint8_t v13;
  uint8_t v14;
  uint8_t *v15;
  char v16;
  char v17;
  char v18;
  unsigned int v19;
  uint8_t v21;
  uint16_t *v22;
  char v23;
  uint16_t *v24;
  char v25;
  uint16_t *v26;
  unsigned int v27;
  char v28;
  char v29;
  char v30;
  char v31;
  char v32;
  int v33;
  char v34;
  unsigned int v35;
  char v36;
  uint8_t *v37;
  int v38;
  char v39;
  uint8_t *v40;
  int v41;
  char v42;
  uint16_t *v43;
  unsigned int v44;
  char v45;
  char v46;
  char v47;
  char v48;
  char v49;
  int v50;
  uint16_t *v51;
  uint16_t *v52;
  uint16_t *v53;
  size_t v54;
  int v55;
  int v56;
  uint16_t *v57;
  size_t v58;
  int v59;
  int v60;
  size_t v61;
  bool v62;
  int v63;
  int v64;
  int v65;
  uint16_t *v66;
  unsigned int v67;
  int16_t v68;
  int16_t v69;
  unsigned int v70;
  uint16_t *v71;
  unsigned int v72;
  int16_t v73;
  int v74;
  unsigned int v75;
  unsigned int v76;
  int16_t v77;
  unsigned int v78;
  uint16_t *v79;
  unsigned int v80;
  int16_t v81;
  int v82;
  unsigned int v83;
  int v84;
  int v85;
  int v86;
  uint16_t *v87;
  unsigned int v88;
  int16_t v89;
  int16_t v90;
  unsigned int v91;
  char v92;
  char v93;
  char v94;
  char v95;
  uint16_t *v96;
  char v97;
  char v98;
  int v99;
  uint16_t *v100;
  char j;
  int v102;
  int v103;
  char m;
  uint16_t *v105;
  int v106;
  int16_t v107;
  uint16_t *v108;
  char v109;
  int16_t v110;
  char i;
  int v112;
  int16_t v113;
  int16_t v114;
  char v115;
  char v116;
  uint16_t *ii;
  char k;
  int16_t v119;
  int v120;
  char v121;
  char v122;
  char v123;
  int16_t v124;
  int16_t v125;
  int16_t v126;
  int16_t v128;
  char v129;
  int16_t v130;
  int16_t v131;
  char v132;
  char v133;
  char v134;
  char v135;
  uint16_t *n;
  char v137;
  int16_t v138;
  char v139;
  char v140;
  char v141;
  char v142;
  char v143;
  int16_t v144;
  int16_t v145;
  int v146;
  char v147;
  char v148;
  char v149;
  uint16_t *kk;
  char v151;
  int16_t v152;
  int16_t v153;
  int16_t v154;
  char v155;
  char v156;
  int16_t v157;
  char v158;
  int v159;
  int v160;
  int16_t v161;
  int16_t v162;
  char v163;
  char v164;
  char v165;
  char v166;
  char v167;
  int16_t v168;
  int16_t v169;
  int16_t v170;
  int16_t v171;
  int16_t v172;
  int16_t v173;
  int16_t v174;
  int16_t v175;
  int16_t v176;
  int16_t v177;
  int16_t v178;
  int16_t v179;
  int16_t v180;
  int16_t v181;
  char v182;
  char v183;
  unsigned int v184;
  unsigned int v185;
  unsigned int v186;
  char v187;
  unsigned int v188;
  char v189;
  int v190;
  int16_t v191;
  char v192;
  uint16_t *v193;
  char v194;
  char v195;
  char v196;
  char v197;
  char v198;
  uint16_t *jj;
  int v200;
  int16_t v201;
  char v202;
  char v203;
  char v204;
  char v205;
  char v206;
  char v207;
  char v208;
  int16_t v209;
  int16_t v210;
  int v211;
  int16_t v212;
  char v213;
  char v214;
  int v215;
  char v216;
  char v217;
  char v218;
  int v219;
  int16_t v220;
  int16_t v221;
  int16_t v222;
  char v223;
  char v224;
  char v225;
  char v226;
  char v227;
  int v228;
  char v229;
  int v230;
  int16_t v231;
  int16_t v232;
  uint16_t *v233;
  char i2;
  char v235;
  int16_t v236;
  char v237;
  char v238;
  char v239;
  char v240;
  int v241;
  int v242;
  int v243;
  char v244;
  int v245;
  int16_t v246;
  char v247;
  char v248;
  char nn;
  char v250;
  char v251;
  char v252;
  int16_t v253;
  uint16_t *v254;
  int v255;
  int16_t v256;
  int16_t v257;
  char v258;
  int v259;
  int v260;
  char v261;
  char v262;
  char v263;
  int16_t v264;
  char v265;
  char v266;
  int16_t v267;
  int16_t v268;
  uint16_t *v269;
  int16_t v270;
  char v271;
  char v272;
  char v273;
  char v274;
  char v275;
  char v276;
  char v277;
  unsigned int v278;
  char v279;
  int16_t v280;
  char v281;
  int16_t v282;
  char v283;
  char v284;
  int16_t v285;
  char v286;
  int v287;
  int16_t v288;
  char v289;
  char v290;
  int v291;
  int16_t v292;
  int16_t v293;
  int16_t v294;
  char v295;
  char v296;
  char i1;
  char v298;
  char v299;
  char v300;
  int v301;
  int v302;
  char v303;
  char v304;
  int16_t v305;
  int v306;
  int v307;
  char v308;
  char v309;
  uint16_t *i3;
  int v311;
  char v312;
  char v313;
  char v314;
  int16_t v315;
  char mm;
  char v317;
  char v318;
  int v319;
  int16_t v320;
  char v321;
  int v322;
  int16_t v323;
  char v324;
  char v325;
  int v326;
  char v327;
  char v328;
  char v329;
  int16_t v330;
  int16_t v331;
  char v332;
  int16_t v333;
  int16_t v334;
  int16_t v335;
  int v336;
  int v337;
  char v338;
  uint16_t *v339;
  char v340;
  int v341;
  char v342;
  int16_t v343;
  int16_t v344;
  char v345;
  char v346;
  unsigned int v347;
  char v348;
  char v349;
  char v350;
  int16_t v351;
  char v352;
  char v353;
  int v354;
  int16_t v355;
  char v356;
  char v357;
  char v358;
  int16_t v359;
  unsigned int v360;
  int16_t v361;
  int16_t v362;
  char v363;
  char v364;
  int16_t v365;
  int16_t v366;
  char v367;
  char v368;
  char v369;
  int v370;
  char v371;
  int16_t v372;
  char v373;
  char v374;
  char v375;
  int16_t v376;
  int16_t v377;
  unsigned int v378;
  char v379;
  int16_t v380;
  char v381;
  char v382;
  char v383;
  char v384;
  int16_t v385;
  char v386;
  char v387;
  char v388;
  char v389;
  char v390;
  int16_t v391;
  unsigned int v392;
  char v393;
  int v394;
  char v395;
  char v396;
  char v397;
  char v398;
  int16_t v399;
  char v400;
  char v401;
  char v402;
  char v403;
  int16_t v404;
  char v405;
  char v406;
  char v407;
  int16_t v408;
  int16_t v409;
  int16_t v410;
  unsigned int v411;
  char v412;
  int16_t v413;
  char v414;
  char v415;
  unsigned int v416;
  int16_t v417;
  char v418;
  char v419;
  char v420;
  char v421;
  char v422;
  int16_t v423;
  int16_t v424;
  char v425;
  int16_t v426;
  char v427;
  int16_t v428;
  int16_t v429;
  char v430;
  char v431;
  int16_t v432;
  char v433;
  char v434;
  int16_t v435;
  char v436;
  int16_t v437;
  char v438;
  int16_t v439;
  int16_t v440;
  char v441;
  int v442;
  int v443;
  char v444;
  char v445;
  char v446;
  unsigned int v447;
  int16_t v448;
  char v449;
  char v450;
  char v451;
  char v452;
  char v453;
  char v454;
  char v455;
  char v456;
  unsigned int v457;
  char v458;
  unsigned int v459;
  char v460;
  int16_t v461;
  int16_t v462;
  int v463;
  int v464;
  char v465;
  char v466;
  char v467;
  char v468;
  char v469;
  int16_t v470;
  char v471;
  int16_t v472;
  int16_t v473;
  char v474;
  char v475;
  char v476;
  int v477;
  char v478;
  int16_t v479;
  char v480;
  int v481;
  int v482;
  uint16_t *v483;
  unsigned int v484;
  int v485;
  char v486;
  char v487;
  int16_t v488;
  char v489;
  char v490;
  char v491;
  char v492;
  char v493;
  char v494;
  char v495;
  char v496;
  char v497;
  char v498;
  char v499;
  int v500;
  unsigned int v501;
  char v502;
  char v503;
  char v504;
  int16_t v505;
  int16_t v506;
  char v507;
  char v508;
  char v509;
  int16_t v510;
  int16_t v511;
  char v512;
  int v513;
  int v514;
  char v515;
  int16_t v516;
  char v517;
  int16_t v518;
  char v519;
  char v520;
  char v521;
  int16_t v522;
  char v523;
  int16_t v524;
  int16_t v525;
  char v526;
  char v527;
  char v528;
  int16_t v529;
  int16_t v530;
  char v531;
  char v532;
  int v533;
  unsigned int v534;
  char v535;
  int16_t v536;
  char v537;
  int v538;
  int16_t v539;
  int v540;
  uint16_t *v541;
  int v542;
  int16_t v543;
  unsigned int v544;
  char v545;
  int16_t v546;
  int16_t v547;
  char v548;
  int16_t v549;
  char v550;
  size_t v551;
  int v552;
  unsigned int v553;
  int v554;
  size_t v555;
  int v556;
  size_t v557;
  char v558;
  unsigned int v559;
  int v560;
  char v561;
  uint8_t *v562;
  uint16_t *v563;
  size_t v564;
  size_t v565;
  size_t v566;
  int v567;
  size_t v568;
  int v569;
  uint16_t *v570;
  char *v571;
  char *v572;
  int v573;
  int v574;
  int v575;
  uint8_t *v576;
  uint8_t *v577;
  int v578;
  uint8_t *v579;
  int v580;
  uint16_t *v581;
  int v582;
  uint16_t *v583;
  int v584;
  uint16_t *v585;
  int v586;
  char *v587;
  char *v588;
  int v589;
  int v590;
  uint16_t *v591;
  int v592;
  int v593;
  int v594;
  uint16_t *v595;
  int v596;
  uint16_t *v597;
  int v598;
  uint16_t *v599;
  char v600;
  char v601;
  char v602;
  char v603;
  uint16_t *v604;
  uint8_t v605;
  uint16_t *v606;
  int v607;
  uint16_t *v608;
  uint16_t *v609;
  uint16_t *v610;
  uint16_t *v611;
  char *v612;
  int v613;
  int v614;
  char *v615;
  char *v616;
  int v617;
  uint16_t *v618;
  uint16_t *v619;
  uint16_t *v620;
  uint16_t *v621;
  uint16_t *v622;
  uint16_t *v623;
  uint16_t *v624;
  uint16_t *v625;
  alignas(4) uint16_t dest[4];
  alignas(4) uint16_t v627[14];
  unsigned int v628;
  unsigned int v629;
  int v630;
  int v631;
  int v632;
  int v633;
  char v634;
  char v635;
  char v636;
  char v637;
  char v638;
  char v639;
  char v640;
  char v641;
  void *v642;
  int v643;

  v576 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
  v11 = v576[25];
  v562 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
  v12 = v562[25];
  if ( v11 == 0 )
    v11 = v562[25];
  v600 = v562[25];
  if ( v12 != 0 && v11 < v12 )
  {
    if ( 2 * (unsigned int)v11 >= v12 )
    {
      v13 = v562[27];
      v14 = v576[27];
      if ( v14 == 0 )
        v14 = v562[27];
      v478 = v576[27];
      v458 = v562[27];
      if ( v13 != 0 && v14 < v13 )
      {
        if ( 2 * (unsigned int)v14 >= v13 )
        {
          sub_DFBE90((int)(uintptr_t)(v627), a1, a4);
          v94 = v576[24];
          v628 = *((uint32_t *)v576 + 1);
          v45 = 2 * v94 - v562[24];
          v634 = LOBYTE(v627[8]) + v45;
          v631 = v628 & (v628 << ((v45) & 31));
          v637 = v562[28];
          v46 = 2 * v576[25] - v600;
          v629 = *((uint32_t *)v576 + 2);
          v635 = HIBYTE(v627[8]) + v46;
          v632 = v629 & (v629 << ((v46) & 31));
          v638 = v562[29];
          v97 = v576[26];
          v47 = v562[26];
          v630 = *((uint32_t *)v576 + 3);
          v48 = 2 * v97 - v47;
          v636 = LOBYTE(v627[9]) + v48;
          v633 = v630 & (v630 << ((v48) & 31));
          v49 = 2 * v478 - v458;
          v544 = *((uint32_t *)v576 + 4);
          v642 = (void *)v544;
          v485 = v544 & (v544 << ((v49) & 31));
          v643 = v485;
          v98 = HIBYTE(v627[9]) + v49;
          v639 = v562[30];
          v640 = HIBYTE(v627[9]) + v49;
          v557 = (uint8_t)v576[21];
          v465 = v562[31];
          v641 = v465;
          if ( a2 == a5 )
          {
            if ( a9 != 0 )
            {
              v105 = (uint16_t *)((char *)a2 + a6 * (a8 - 1));
              for ( i = HIBYTE(v627[9]); a2 <= v105; v105 = (uint16_t *)((char *)v105 - a6) )
              {
                if ( a7 != 0 )
                {
                  v352 = v627[8];
                  v186 = v628;
                  v535 = v627[10];
                  v455 = v634;
                  v172 = v627[12];
                  v434 = v637;
                  v514 = v631;
                  v371 = HIBYTE(v627[8]);
                  v413 = v627[0];
                  v338 = HIBYTE(v627[10]);
                  v392 = v629;
                  v300 = v635;
                  v319 = v632;
                  v272 = v638;
                  v257 = v627[2];
                  v241 = v630;
                  v226 = v627[9];
                  v200 = v633;
                  v213 = v627[11];
                  v144 = v627[4];
                  v166 = v636;
                  v119 = v627[6];
                  v155 = v639;
                  v135 = HIBYTE(v627[11]);
                  v574 = a7;
                  v597 = a2;
                  v623 = v105;
                  do
                  {
                    v84 = *v623;
                    dest[0] = v119 & (((v544 & v84) >> ((i) & 31) << ((v135) & 31)) | ((v84 & (unsigned int)v485) >> ((v98) & 31) << ((v465) & 31)))
                            | v144
                            & (((v84 & (unsigned int)v241) >> ((v226) & 31) << ((v213) & 31))
                             | ((v84 & (unsigned int)v200) >> ((v166) & 31) << ((v155) & 31)))
                            | v172
                            | v257 & (((v84 & v392) >> ((v371) & 31) << ((v338) & 31)) | ((v84 & (unsigned int)v319) >> ((v300) & 31) << ((v272) & 31)))
                            | v413 & (((v84 & v186) >> ((v352) & 31) << ((v535) & 31)) | ((v84 & (unsigned int)v514) >> ((v455) & 31) << ((v434) & 31)));
                    v85 = *v597;
                    *v623++ = v119 & (((v544 & v85) >> ((i) & 31) << ((v135) & 31)) | ((v85 & (unsigned int)v485) >> ((v98) & 31) << ((v465) & 31)))
                            | v144
                            & (((v85 & (unsigned int)v241) >> ((v226) & 31) << ((v213) & 31))
                             | ((v85 & (unsigned int)v200) >> ((v166) & 31) << ((v155) & 31)))
                            | v172
                            | v257 & (((v85 & v392) >> ((v371) & 31) << ((v338) & 31)) | ((v85 & (unsigned int)v319) >> ((v300) & 31) << ((v272) & 31)))
                            | v413 & (((v85 & v186) >> ((v352) & 31) << ((v535) & 31)) | ((v85 & (unsigned int)v514) >> ((v455) & 31) << ((v434) & 31)));
                    memcpy(v597, dest, v557);
                    v597 = (uint16_t *)((char *)v597 + v557);
                    --v574;
                  }
                  while ( v574 != 0 );
                }
                a2 = (uint16_t *)((char *)a2 + a3);
              }
            }
            else
            {
              v96 = a2;
              for ( j = HIBYTE(v627[9]); a8 != 0; --a8 )
              {
                if ( a7 != 0 )
                {
                  v508 = v627[8];
                  v529 = v628;
                  v449 = v627[10];
                  v407 = v634;
                  v180 = v627[12];
                  v386 = v637;
                  v428 = v631;
                  v313 = HIBYTE(v627[8]);
                  v366 = v627[0];
                  v295 = HIBYTE(v627[10]);
                  v333 = v629;
                  v252 = v635;
                  v267 = v632;
                  v237 = v638;
                  v222 = v627[2];
                  v209 = v630;
                  v196 = v627[9];
                  v152 = v633;
                  v163 = v627[11];
                  v141 = v636;
                  v124 = v627[4];
                  v132 = v639;
                  v107 = v627[6];
                  v116 = HIBYTE(v627[11]);
                  v591 = v96;
                  v617 = a7;
                  v571 = (char *)a2;
                  do
                  {
                    memcpy(dest, v571, v557);
                    *v591++ = v107
                            & (((uint16_t)(v544 & dest[0]) >> ((j) & 31) << ((v116) & 31))
                             | ((uint16_t)(dest[0] & v485) >> ((v98) & 31) << ((v465) & 31)))
                            | v124
                            & (((uint16_t)(dest[0] & v209) >> ((v196) & 31) << ((v163) & 31))
                             | ((uint16_t)(dest[0] & v152) >> ((v141) & 31) << ((v132) & 31)))
                            | v180
                            | v222
                            & (((uint16_t)(dest[0] & v333) >> ((v313) & 31) << ((v295) & 31))
                             | ((uint16_t)(dest[0] & v267) >> ((v252) & 31) << ((v237) & 31)))
                            | v366
                            & (((uint16_t)(dest[0] & v529) >> ((v508) & 31) << ((v449) & 31))
                             | ((uint16_t)(dest[0] & v428) >> ((v407) & 31) << ((v386) & 31)));
                    v571 += v557;
                    --v617;
                  }
                  while ( v617 != 0 );
                }
                a2 = (uint16_t *)((char *)a2 + a3);
                v96 = (uint16_t *)((char *)v96 + a6);
              }
            }
          }
          else
          {
            v103 = a3;
            if ( a9 != 0 )
            {
              v103 = -a3;
              a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
            }
            v287 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
            if ( a10 == 1 )
            {
              a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
              v287 = -a6;
              v99 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
            }
            else if ( a10 <= 1 )
            {
              v64 = a6;
              if ( a10 != 0 )
                v64 = 0;
              v99 = v64;
            }
            else if ( a10 == 2 )
            {
              v99 = -a6;
              a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v287 * (a7 - 1));
              v287 = -v287;
            }
            else if ( a10 == 3 )
            {
              a5 = (uint16_t *)((char *)a5 + v287 * (a8 - 1));
              v287 = a6;
              v99 = -(uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
            }
            if ( a8 != 0 )
            {
              v523 = v627[8];
              v280 = v627[12];
              v502 = v627[10];
              v443 = v631;
              v422 = v634;
              v347 = v628;
              v401 = v637;
              v380 = v627[0];
              v327 = HIBYTE(v627[8]);
              v360 = v629;
              v308 = HIBYTE(v627[10]);
              v291 = v632;
              v263 = v635;
              v232 = v627[2];
              v248 = v638;
              v219 = v630;
              v206 = v627[9];
              v160 = v633;
              v192 = v627[11];
              v130 = v627[4];
              v149 = v636;
              v114 = v627[6];
              v139 = v639;
              v122 = HIBYTE(v627[11]);
              v109 = HIBYTE(v627[9]);
              do
              {
                if ( a7 != 0 )
                {
                  v569 = a7;
                  v585 = a5;
                  v611 = a2;
                  do
                  {
                    v50 = *v611;
                    *v585 = v114 & (((v544 & v50) >> ((v109) & 31) << ((v122) & 31)) | ((v50 & (unsigned int)v485) >> ((v98) & 31) << ((v465) & 31)))
                          | v130
                          & (((v50 & (unsigned int)v219) >> ((v206) & 31) << ((v192) & 31)) | ((v50 & (unsigned int)v160) >> ((v149) & 31) << ((v139) & 31)))
                          | v280
                          | v232 & (((v50 & v360) >> ((v327) & 31) << ((v308) & 31)) | ((v50 & (unsigned int)v291) >> ((v263) & 31) << ((v248) & 31)))
                          | v380 & (((v50 & v347) >> ((v523) & 31) << ((v502) & 31)) | ((v50 & (unsigned int)v443) >> ((v422) & 31) << ((v401) & 31)));
                    v585 = (uint16_t *)((char *)v585 + v287);
                    v611 = (uint16_t *)((char *)v611 + v557);
                    --v569;
                  }
                  while ( v569 != 0 );
                }
                a2 = (uint16_t *)((char *)a2 + v103);
                a5 = (uint16_t *)((char *)a5 + v99);
                --a8;
              }
              while ( a8 != 0 );
            }
          }
        }
        else
        {
          sub_DFBE90((int)(uintptr_t)(v627), a1, a4);
          v93 = v576[24];
          v628 = *((uint32_t *)v576 + 1);
          v28 = 2 * v93 - v562[24];
          v29 = v562[28];
          v634 = LOBYTE(v627[8]) + v28;
          v637 = v29;
          v631 = v628 & (v628 << ((v28) & 31));
          v30 = 2 * v576[25] - v600;
          v629 = *((uint32_t *)v576 + 2);
          v635 = HIBYTE(v627[8]) + v30;
          v632 = v629 & (v629 << ((v30) & 31));
          v638 = v562[29];
          v92 = v576[26];
          v31 = v562[26];
          v630 = *((uint32_t *)v576 + 3);
          v639 = v562[30];
          v32 = 2 * v92 - v31;
          v33 = *((uint32_t *)v576 + 4);
          v633 = v630 & (v630 << ((v32) & 31));
          v636 = LOBYTE(v627[9]) + v32;
          v542 = v33;
          v643 = v33;
          switch ( v478 )
          {
            case 2:
              v642 = &unk_1CB8068;
              v483 = (uint16_t *)&unk_1CB8068;
              break;
            case 4:
              v642 = &unk_1CB8080;
              v483 = (uint16_t *)&unk_1CB8080;
              break;
            case 1:
              v642 = &unk_1CB8064;
              v483 = (uint16_t *)&unk_1CB8064;
              break;
            default:
              v642 = nullptr;
              v483 = nullptr;
              break;
          }
          v34 = 16 - v458;
          v640 = 16 - v458;
          v555 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
          if ( a2 == a5 )
          {
            if ( a9 != 0 )
            {
              v108 = (uint16_t *)((char *)a2 + a6 * (a8 - 1));
              for ( k = 16 - v458; a2 <= v108; v108 = (uint16_t *)((char *)v108 - a6) )
              {
                if ( a7 != 0 )
                {
                  v474 = v627[8];
                  v184 = v628;
                  v350 = v627[10];
                  v512 = v634;
                  v170 = v627[12];
                  v453 = v637;
                  v533 = v631;
                  v390 = HIBYTE(v627[8]);
                  v432 = v627[0];
                  v369 = HIBYTE(v627[10]);
                  v411 = v629;
                  v317 = v635;
                  v336 = v632;
                  v298 = v638;
                  v270 = v627[2];
                  v255 = v630;
                  v239 = v627[9];
                  v211 = v633;
                  v224 = v627[11];
                  v154 = v627[4];
                  v198 = v636;
                  v126 = v627[6];
                  v165 = v639;
                  v143 = HIBYTE(v627[9]);
                  v573 = a7;
                  v595 = a2;
                  v134 = HIBYTE(v627[11]);
                  v621 = v108;
                  do
                  {
                    v76 = *v621;
                    v77 = v126 & ((int)v483[(v542 & v76) >> ((v143) & 31)] >> ((k) & 31) << ((v134) & 31))
                        | v154 & (((v76 & v255) >> ((v239) & 31) << ((v224) & 31)) | ((v76 & v211) >> ((v198) & 31) << ((v165) & 31)))
                        | v170
                        | v270 & (((v76 & v411) >> ((v390) & 31) << ((v369) & 31)) | ((v76 & v336) >> ((v317) & 31) << ((v298) & 31)))
                        | v432 & (((v76 & v184) >> ((v474) & 31) << ((v350) & 31)) | ((v76 & v533) >> ((v512) & 31) << ((v453) & 31)));
                    v78 = *v595;
                    dest[0] = v77;
                    *v621++ = v126 & ((int)v483[(v542 & v78) >> ((v143) & 31)] >> ((k) & 31) << ((v134) & 31))
                            | v154 & (((v78 & v255) >> ((v239) & 31) << ((v224) & 31)) | ((v78 & v211) >> ((v198) & 31) << ((v165) & 31)))
                            | v170
                            | v270 & (((v78 & v411) >> ((v390) & 31) << ((v369) & 31)) | ((v78 & v336) >> ((v317) & 31) << ((v298) & 31)))
                            | v432 & (((v78 & v184) >> ((v474) & 31) << ((v350) & 31)) | ((v78 & v533) >> ((v512) & 31) << ((v453) & 31)));
                    memcpy(v595, dest, v555);
                    v595 = (uint16_t *)((char *)v595 + v555);
                    --v573;
                  }
                  while ( v573 != 0 );
                }
                a2 = (uint16_t *)((char *)a2 + a3);
              }
            }
            else
            {
              v100 = a2;
              for ( m = 16 - v458; a8 != 0; --a8 )
              {
                if ( a7 != 0 )
                {
                  v528 = v627[8];
                  v470 = v628;
                  v507 = v627[10];
                  v427 = v634;
                  v179 = v627[12];
                  v406 = v637;
                  v448 = v631;
                  v332 = HIBYTE(v627[8]);
                  v385 = v627[0];
                  v312 = HIBYTE(v627[10]);
                  v365 = v629;
                  v266 = v635;
                  v294 = v632;
                  v251 = v638;
                  v236 = v627[2];
                  v221 = v630;
                  v208 = v627[9];
                  v162 = v633;
                  v195 = v627[11];
                  v151 = v636;
                  v131 = v627[4];
                  v140 = v639;
                  v110 = v627[6];
                  v123 = HIBYTE(v627[9]);
                  v570 = v100;
                  v590 = a7;
                  v115 = HIBYTE(v627[11]);
                  v616 = (char *)a2;
                  do
                  {
                    memcpy(dest, v616, v555);
                    *v570++ = v110 & ((int)v483[(uint16_t)(v542 & dest[0]) >> ((v123) & 31)] >> ((m) & 31) << ((v115) & 31))
                            | v131
                            & (((uint16_t)(dest[0] & v221) >> ((v208) & 31) << ((v195) & 31))
                             | ((uint16_t)(dest[0] & v162) >> ((v151) & 31) << ((v140) & 31)))
                            | v179
                            | v236
                            & (((uint16_t)(dest[0] & v365) >> ((v332) & 31) << ((v312) & 31))
                             | ((uint16_t)(dest[0] & v294) >> ((v266) & 31) << ((v251) & 31)))
                            | v385
                            & (((uint16_t)(dest[0] & v470) >> ((v528) & 31) << ((v507) & 31))
                             | ((uint16_t)(dest[0] & v448) >> ((v427) & 31) << ((v406) & 31)));
                    v616 += v555;
                    --v590;
                  }
                  while ( v590 != 0 );
                }
                a2 = (uint16_t *)((char *)a2 + a3);
                v100 = (uint16_t *)((char *)v100 + a6);
              }
            }
          }
          else
          {
            v106 = a3;
            if ( a9 != 0 )
            {
              v106 = -a3;
              a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
            }
            v463 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
            if ( a10 == 1 )
            {
              a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
              v463 = -a6;
              v102 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
            }
            else if ( a10 <= 1 )
            {
              v63 = a6;
              if ( a10 != 0 )
                v63 = 0;
              v102 = v63;
            }
            else if ( a10 == 2 )
            {
              v102 = -a6;
              a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v463 * (a7 - 1));
              v463 = -v463;
            }
            else if ( a10 == 3 )
            {
              v102 = -v463;
              a5 = (uint16_t *)((char *)a5 + v463 * (a8 - 1));
              v463 = a6;
            }
            if ( a8 != 0 )
            {
              v285 = v627[12];
              v278 = v628;
              v345 = v627[8];
              v521 = v627[10];
              v500 = v631;
              v441 = v634;
              v420 = v637;
              v399 = v627[0];
              v378 = v629;
              v358 = HIBYTE(v627[8]);
              v325 = HIBYTE(v627[10]);
              v306 = v632;
              v289 = v635;
              v261 = v638;
              v246 = v627[2];
              v230 = v630;
              v217 = v627[9];
              v204 = v627[11];
              v190 = v633;
              v158 = v636;
              v148 = v639;
              v138 = v627[4];
              v129 = HIBYTE(v627[9]);
              v121 = HIBYTE(v627[11]);
              v113 = v627[6];
              do
              {
                if ( a7 != 0 )
                {
                  v567 = a7;
                  v609 = a5;
                  v583 = a2;
                  do
                  {
                    v35 = *v583;
                    *v609 = v113 & ((int)v483[(v33 & v35) >> ((v129) & 31)] >> ((v34) & 31) << ((v121) & 31))
                          | v138 & (((v35 & v230) >> ((v217) & 31) << ((v204) & 31)) | ((v35 & v190) >> ((v158) & 31) << ((v148) & 31)))
                          | v285
                          | v246 & (((v35 & v378) >> ((v358) & 31) << ((v325) & 31)) | ((v35 & v306) >> ((v289) & 31) << ((v261) & 31)))
                          | v399 & (((v35 & v278) >> ((v345) & 31) << ((v521) & 31)) | ((v35 & v500) >> ((v441) & 31) << ((v420) & 31)));
                    v609 = (uint16_t *)((char *)v609 + v463);
                    v583 = (uint16_t *)((char *)v583 + v555);
                    --v567;
                  }
                  while ( v567 != 0 );
                }
                a2 = (uint16_t *)((char *)a2 + v106);
                a5 = (uint16_t *)((char *)a5 + v102);
                --a8;
              }
              while ( a8 != 0 );
            }
          }
        }
      }
      else
      {
        sub_DFBE90((int)(uintptr_t)(v627), a1, a4);
        v15 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
        v577 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
        v601 = 2 * v15[24] - v577[24];
        v628 = *((uint32_t *)v15 + 1);
        v637 = v577[28];
        v634 = LOBYTE(v627[8]) + v601;
        v16 = v15[25];
        v631 = *((uint32_t *)v15 + 1) & (v628 << ((v601) & 31));
        v629 = *((uint32_t *)v15 + 2);
        v602 = 2 * v16 - v577[25];
        v638 = v577[29];
        v17 = v15[26];
        v632 = *((uint32_t *)v15 + 2) & (v629 << ((v602) & 31));
        v635 = HIBYTE(v627[8]) + v602;
        v630 = *((uint32_t *)v15 + 3);
        v603 = 2 * v17 - v577[26];
        v633 = v630 & (v630 << ((v603) & 31));
        v18 = v577[30];
        v636 = LOBYTE(v627[9]) + v603;
        v639 = v18;
        v551 = (uint8_t)v15[21];
        if ( a2 == a5 )
        {
          if ( a9 != 0 )
          {
            for ( n = (uint16_t *)((char *)a2 + a6 * (a8 - 1)); a2 <= n; n = (uint16_t *)((char *)n - a6) )
            {
              if ( a7 != 0 )
              {
                v550 = v627[8];
                v188 = v628;
                v495 = v627[10];
                v353 = v634;
                v174 = v627[12];
                v537 = v637;
                v477 = v631;
                v436 = HIBYTE(v627[8]);
                v516 = v627[0];
                v415 = HIBYTE(v627[10]);
                v457 = v629;
                v373 = v635;
                v394 = v632;
                v340 = v638;
                v320 = v627[2];
                v301 = v630;
                v273 = v627[9];
                v242 = v633;
                v258 = v627[11];
                v201 = v627[4];
                v227 = v636;
                v145 = v627[6];
                v214 = v639;
                v575 = a7;
                v167 = HIBYTE(v627[9]);
                v156 = HIBYTE(v627[11]);
                v599 = a2;
                v625 = n;
                do
                {
                  v88 = *v625;
                  v89 = v320 & (((v88 & v457) >> ((v436) & 31) << ((v415) & 31)) | ((v88 & v394) >> ((v373) & 31) << ((v340) & 31)))
                      | v516 & (((v88 & v188) >> ((v550) & 31) << ((v495) & 31)) | ((v88 & v477) >> ((v353) & 31) << ((v537) & 31)))
                      | v174
                      | v145 & (v88 >> ((v167) & 31) << ((v156) & 31));
                  v90 = v201 & (((v301 & v88) >> ((v273) & 31) << ((v258) & 31)) | ((v88 & v242) >> ((v227) & 31) << ((v214) & 31)));
                  v91 = *v599;
                  dest[0] = v90 | v89;
                  *v625++ = v201 & (((v301 & v91) >> ((v273) & 31) << ((v258) & 31)) | ((v91 & v242) >> ((v227) & 31) << ((v214) & 31)))
                          | v320 & (((v91 & v457) >> ((v436) & 31) << ((v415) & 31)) | ((v91 & v394) >> ((v373) & 31) << ((v340) & 31)))
                          | v516 & (((v91 & v188) >> ((v550) & 31) << ((v495) & 31)) | ((v91 & v477) >> ((v353) & 31) << ((v537) & 31)))
                          | v174
                          | v145 & (v91 >> ((v167) & 31) << ((v156) & 31));
                  memcpy(v599, dest, v551);
                  v62 = v575-- == 1;
                  v599 = (uint16_t *)((char *)v599 + v551);
                }
                while ( !v62 );
              }
              a2 = (uint16_t *)((char *)a2 + a3);
            }
          }
          else
          {
            for ( ii = a2; a8 != 0; --a8 )
            {
              if ( a7 != 0 )
              {
                v490 = v627[8];
                v547 = v628;
                v471 = v627[10];
                v509 = v634;
                v181 = v627[12];
                v450 = v637;
                v530 = v631;
                v387 = HIBYTE(v627[8]);
                v429 = v627[0];
                v367 = HIBYTE(v627[10]);
                v408 = v629;
                v314 = v635;
                v334 = v632;
                v296 = v638;
                v268 = v627[2];
                v253 = v630;
                v238 = v627[9];
                v210 = v633;
                v223 = v627[11];
                v197 = v636;
                v153 = v627[4];
                v164 = v639;
                v125 = v627[6];
                v142 = HIBYTE(v627[9]);
                v618 = ii;
                v572 = (char *)a2;
                v133 = HIBYTE(v627[11]);
                v592 = a7;
                v61 = v551;
                do
                {
                  memcpy(dest, v572, v61);
                  v61 = v551;
                  *v618 = v153
                        & (((uint16_t)(v253 & dest[0]) >> ((v238) & 31) << ((v223) & 31))
                         | ((uint16_t)(dest[0] & v210) >> ((v197) & 31) << ((v164) & 31)))
                        | v268
                        & (((uint16_t)(dest[0] & v408) >> ((v387) & 31) << ((v367) & 31))
                         | ((uint16_t)(dest[0] & v334) >> ((v314) & 31) << ((v296) & 31)))
                        | v429
                        & (((uint16_t)(dest[0] & v547) >> ((v490) & 31) << ((v471) & 31))
                         | ((uint16_t)(dest[0] & v530) >> ((v509) & 31) << ((v450) & 31)))
                        | v181
                        | v125 & (dest[0] >> ((v142) & 31) << ((v133) & 31));
                  v572 += v551;
                  v62 = v592-- == 1;
                  ++v618;
                }
                while ( !v62 );
              }
              a2 = (uint16_t *)((char *)a2 + a3);
              ii = (uint16_t *)((char *)ii + a6);
            }
          }
        }
        else
        {
          v120 = a3;
          if ( a9 != 0 )
          {
            v120 = -a3;
            a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
          }
          v538 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
          if ( a10 == 1 )
          {
            a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
            v538 = -a6;
            v112 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
          }
          else if ( a10 <= 1 )
          {
            v65 = a6;
            if ( a10 != 0 )
              v65 = 0;
            v112 = v65;
          }
          else if ( a10 == 2 )
          {
            v112 = -a6;
            a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v538 * (a7 - 1));
            v538 = -v538;
          }
          else if ( a10 == 3 )
          {
            v112 = -v538;
            a5 = (uint16_t *)((char *)a5 + v538 * (a8 - 1));
            v538 = a6;
          }
          if ( a8 != 0 )
          {
            v281 = v627[8];
            v341 = v631;
            v274 = v627[10];
            v479 = v627[12];
            v517 = v634;
            v437 = v627[0];
            v496 = v637;
            v395 = HIBYTE(v627[8]);
            v416 = v629;
            v354 = v632;
            v374 = HIBYTE(v627[10]);
            v321 = v635;
            v288 = v627[2];
            v459 = v628;
            v303 = v638;
            v259 = v630;
            v244 = v627[9];
            v215 = v633;
            v229 = v627[11];
            v157 = v627[4];
            v202 = v636;
            v128 = v627[6];
            v189 = v639;
            v147 = HIBYTE(v627[9]);
            v137 = HIBYTE(v627[11]);
            do
            {
              if ( a7 != 0 )
              {
                v578 = a7;
                v563 = a5;
                v604 = a2;
                do
                {
                  v19 = *v604;
                  *v563 = v157 & (((v259 & v19) >> ((v244) & 31) << ((v229) & 31)) | ((v19 & v215) >> ((v202) & 31) << ((v189) & 31)))
                        | v288 & (((v19 & v416) >> ((v395) & 31) << ((v374) & 31)) | ((v19 & v354) >> ((v321) & 31) << ((v303) & 31)))
                        | v437 & (((v19 & v459) >> ((v281) & 31) << ((v274) & 31)) | ((v19 & v341) >> ((v517) & 31) << ((v496) & 31)))
                        | v479
                        | v128 & (v19 >> ((v147) & 31) << ((v137) & 31));
                  v604 = (uint16_t *)((char *)v604 + v551);
                  v563 = (uint16_t *)((char *)v563 + v538);
                  --v578;
                }
                while ( v578 != 0 );
              }
              a2 = (uint16_t *)((char *)a2 + v120);
              a5 = (uint16_t *)((char *)a5 + v112);
              --a8;
            }
            while ( a8 != 0 );
          }
        }
      }
      return 1;
    }
    sub_DFBE90((int)(uintptr_t)(v627), a1, a4);
    v631 = *((uint32_t *)v576 + 1);
    v36 = v576[24];
    switch ( v36 )
    {
      case 2:
        v628 = (unsigned int)(uintptr_t)(&unk_1CB8068);
        break;
      case 4:
        v628 = (unsigned int)(uintptr_t)(&unk_1CB8080);
        break;
      case 1:
        v628 = (unsigned int)(uintptr_t)(&unk_1CB8064);
        break;
      default:
        v628 = 0;
        break;
    }
    v634 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 24];
    v37 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
    v38 = *((uint32_t *)v37 + 2);
    v39 = v37[25];
    v632 = v38;
    switch ( v39 )
    {
      case 2:
        v629 = (unsigned int)(uintptr_t)(&unk_1CB8068);
        break;
      case 4:
        v629 = (unsigned int)(uintptr_t)(&unk_1CB8080);
        break;
      case 1:
        v629 = (unsigned int)(uintptr_t)(&unk_1CB8064);
        break;
      default:
        v629 = 0;
        break;
    }
    v635 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 25];
    v40 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
    v41 = *((uint32_t *)v40 + 3);
    v42 = v40[26];
    v633 = v41;
    switch ( v42 )
    {
      case 2:
        v630 = (int)(uintptr_t)(&unk_1CB8068);
        break;
      case 4:
        v630 = (int)(uintptr_t)(&unk_1CB8080);
        break;
      case 1:
        v630 = (int)(uintptr_t)(&unk_1CB8064);
        break;
      default:
        v630 = 0;
        break;
    }
    v636 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 26];
    v568 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
    if ( a2 == a5 )
    {
      if ( a9 != 0 )
      {
        for ( jj = (uint16_t *)((char *)a2 + a6 * (a8 - 1)); a2 <= jj; jj = (uint16_t *)((char *)jj - a6) )
        {
          if ( a7 != 0 )
          {
            v185 = v628;
            v548 = v627[8];
            v534 = v629;
            v493 = v634;
            v171 = v627[12];
            v475 = v627[10];
            v560 = v631;
            v454 = HIBYTE(v627[8]);
            v351 = v627[0];
            v433 = v635;
            v513 = v632;
            v412 = HIBYTE(v627[10]);
            v391 = v627[2];
            v318 = v627[9];
            v370 = v630;
            v337 = v633;
            v299 = v636;
            v256 = v627[4];
            v271 = v627[11];
            v212 = v627[6];
            v240 = HIBYTE(v627[9]);
            v225 = HIBYTE(v627[11]);
            v596 = a7;
            v79 = a2;
            v622 = jj;
            do
            {
              v80 = *v622;
              v81 = v391 & ((int)*(uint16_t *)(v534 + 2 * ((v80 & v513) >> ((v454) & 31))) >> ((v433) & 31) << ((v412) & 31))
                  | v351 & ((int)*(uint16_t *)(v185 + 2 * ((v80 & v560) >> ((v548) & 31))) >> ((v493) & 31) << ((v475) & 31))
                  | v171
                  | v212 & (v80 >> ((v240) & 31) << ((v225) & 31));
              v82 = *(uint16_t *)(v370 + 2 * ((v337 & v80) >> ((v318) & 31)));
              v83 = *v79;
              dest[0] = v256 & (v82 >> ((v299) & 31) << ((v271) & 31)) | v81;
              *v622++ = v256 & ((int)*(uint16_t *)(v370 + 2 * ((v337 & v83) >> ((v318) & 31))) >> ((v299) & 31) << ((v271) & 31))
                      | v391 & ((int)*(uint16_t *)(v534 + 2 * ((v83 & v513) >> ((v454) & 31))) >> ((v433) & 31) << ((v412) & 31))
                      | v351 & ((int)*(uint16_t *)(v185 + 2 * ((v83 & v560) >> ((v548) & 31))) >> ((v493) & 31) << ((v475) & 31))
                      | v171
                      | v212 & (v83 >> ((v240) & 31) << ((v225) & 31));
              memcpy(v79, dest, v568);
              v79 = (uint16_t *)((char *)v79 + v568);
              --v596;
            }
            while ( v596 != 0 );
          }
          a2 = (uint16_t *)((char *)a2 + a3);
        }
      }
      else
      {
        for ( kk = a2; a8 != 0; --a8 )
        {
          if ( a7 != 0 )
          {
            v559 = v628;
            v489 = v627[8];
            v447 = v629;
            v469 = v634;
            v178 = v627[12];
            v527 = v627[10];
            v546 = v631;
            v405 = HIBYTE(v627[8]);
            v506 = v627[0];
            v384 = v635;
            v426 = v632;
            v364 = HIBYTE(v627[10]);
            v331 = v627[2];
            v265 = v627[9];
            v311 = v630;
            v293 = v633;
            v250 = v636;
            v220 = v627[4];
            v235 = v627[11];
            v161 = v627[6];
            v207 = HIBYTE(v627[9]);
            v589 = a7;
            v194 = HIBYTE(v627[11]);
            v57 = kk;
            v615 = (char *)a2;
            v58 = v568;
            do
            {
              memcpy(dest, v615, v58);
              v58 = v568;
              v615 += v568;
              *v57++ = v220
                     & ((int)*(uint16_t *)(v311 + 2 * ((uint16_t)(v293 & dest[0]) >> ((v265) & 31))) >> ((v250) & 31) << ((v235) & 31))
                     | v331
                     & ((int)*(uint16_t *)(v447 + 2 * ((uint16_t)(dest[0] & v426) >> ((v405) & 31))) >> ((v384) & 31) << ((v364) & 31))
                     | v506
                     & ((int)*(uint16_t *)(v559 + 2 * ((uint16_t)(dest[0] & v546) >> ((v489) & 31))) >> ((v469) & 31) << ((v527) & 31))
                     | v178
                     | v161 & (dest[0] >> ((v207) & 31) << ((v194) & 31));
              --v589;
            }
            while ( v589 != 0 );
          }
          a2 = (uint16_t *)((char *)a2 + a3);
          kk = (uint16_t *)((char *)kk + a6);
        }
      }
      return 1;
    }
    v159 = a3;
    if ( a9 != 0 )
    {
      v159 = -a3;
      a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
    }
    v556 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
    if ( a10 == 1 )
    {
      a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
      v556 = -a6;
      v146 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
    }
    else if ( a10 <= 1 )
    {
      v59 = a6;
      if ( a10 != 0 )
        v59 = 0;
      v146 = v59;
    }
    else if ( a10 == 2 )
    {
      v146 = -a6;
      a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v556 * (a7 - 1));
      v556 = -v556;
    }
    else if ( a10 == 3 )
    {
      v146 = -v556;
      a5 = (uint16_t *)((char *)a5 + v556 * (a8 - 1));
      v556 = a6;
    }
    if ( a8 != 0 )
    {
      v286 = v627[8];
      v279 = v634;
      v543 = v627[12];
      v346 = v627[10];
      v484 = v628;
      v421 = HIBYTE(v627[8]);
      v464 = v631;
      v400 = v635;
      v522 = v627[0];
      v379 = HIBYTE(v627[10]);
      v501 = v629;
      v442 = v632;
      v290 = v627[9];
      v359 = v627[2];
      v326 = v630;
      v307 = v633;
      v262 = v636;
      v247 = v627[11];
      v231 = v627[4];
      v218 = HIBYTE(v627[9]);
      v191 = v627[6];
      v205 = HIBYTE(v627[11]);
      do
      {
        if ( a7 != 0 )
        {
          v584 = a7;
          v43 = a5;
          v610 = a2;
          do
          {
            v44 = *v610;
            v610 = (uint16_t *)((char *)v610 + v568);
            *v43 = v231 & ((int)*(uint16_t *)(v326 + 2 * ((v307 & v44) >> ((v290) & 31))) >> ((v262) & 31) << ((v247) & 31))
                 | v359 & ((int)*(uint16_t *)(v501 + 2 * ((v44 & v442) >> ((v421) & 31))) >> ((v400) & 31) << ((v379) & 31))
                 | v522 & ((int)*(uint16_t *)(v484 + 2 * ((v44 & v464) >> ((v286) & 31))) >> ((v279) & 31) << ((v346) & 31))
                 | v543
                 | v191 & (v44 >> ((v218) & 31) << ((v205) & 31));
            v43 = (uint16_t *)((char *)v43 + v556);
            --v584;
          }
          while ( v584 != 0 );
        }
        a2 = (uint16_t *)((char *)a2 + v159);
        a5 = (uint16_t *)((char *)a5 + v146);
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
    return 1;
  }
  v579 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
  v21 = glitch::video::pixel_format::detail::PFDTable[40 * a4 + 27];
  v605 = v21;
  if ( v579[27] != 0 )
    v21 = v579[27];
  if ( v605 != 0 && v21 < v605 )
  {
    v95 = v579[27];
    if ( v21 < 2 * (unsigned int)v605 )
    {
      sub_DFBE90((int)(uintptr_t)(v627), a1, a4);
      v554 = *((uint32_t *)v579 + 4);
      v630 = v554;
      switch ( v95 )
      {
        case 2:
          v629 = (unsigned int)(uintptr_t)(&unk_1CB8068);
          v541 = (uint16_t *)&unk_1CB8068;
          break;
        case 4:
          v629 = (unsigned int)(uintptr_t)(&unk_1CB8080);
          v541 = (uint16_t *)&unk_1CB8080;
          break;
        case 1:
          v629 = (unsigned int)(uintptr_t)(&unk_1CB8064);
          v541 = (uint16_t *)&unk_1CB8064;
          break;
        default:
          v629 = 0;
          v541 = nullptr;
          break;
      }
      v25 = 16 - v605;
      LOBYTE(v628) = 16 - v605;
      v566 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
      if ( a2 == a5 )
      {
        if ( a9 != 0 )
        {
          v269 = (uint16_t *)((char *)a2 + a6 * (a8 - 1));
          for ( mm = 16 - v605; v269 >= a2; v269 = (uint16_t *)((char *)v269 - a6) )
          {
            if ( a7 != 0 )
            {
              v71 = a2;
              v183 = v627[8];
              v620 = v269;
              v492 = v627[10];
              v169 = v627[12];
              v349 = HIBYTE(v627[8]);
              v473 = v627[0];
              v532 = HIBYTE(v627[10]);
              v511 = v627[2];
              v452 = v627[9];
              v410 = v627[4];
              v431 = v627[11];
              v335 = v627[6];
              v389 = HIBYTE(v627[9]);
              v594 = a7;
              v368 = HIBYTE(v627[11]);
              do
              {
                v72 = *v620;
                v73 = v511 & (v72 >> ((v349) & 31) << ((v532) & 31)) | v473 & (v72 >> ((v183) & 31) << ((v492) & 31));
                v74 = v541[(v554 & v72) >> ((v389) & 31)];
                v75 = *v71;
                dest[0] = v335 & (v74 >> ((mm) & 31) << ((v368) & 31)) | v410 & (*v620 >> ((v452) & 31) << ((v431) & 31)) | v169 | v73;
                *v620++ = v335 & ((int)v541[(v554 & v75) >> ((v389) & 31)] >> ((mm) & 31) << ((v368) & 31))
                        | v410 & (v75 >> ((v452) & 31) << ((v431) & 31))
                        | v169
                        | v511 & (v75 >> ((v349) & 31) << ((v532) & 31))
                        | v473 & (v75 >> ((v183) & 31) << ((v492) & 31));
                memcpy(v71, dest, v566);
                v71 = (uint16_t *)((char *)v71 + v566);
                --v594;
              }
              while ( v594 != 0 );
            }
            a2 = (uint16_t *)((char *)a2 + a3);
          }
        }
        else
        {
          v233 = a2;
          for ( nn = 16 - v605; a8 != 0; --a8 )
          {
            if ( a7 != 0 )
            {
              v51 = v233;
              v486 = v627[8];
              v612 = (char *)a2;
              v466 = v627[10];
              v175 = v627[12];
              v503 = HIBYTE(v627[8]);
              v524 = v627[0];
              v444 = HIBYTE(v627[10]);
              v423 = v627[2];
              v402 = v627[9];
              v361 = v627[4];
              v381 = v627[11];
              v292 = v627[6];
              v328 = HIBYTE(v627[9]);
              v586 = a7;
              v309 = HIBYTE(v627[11]);
              do
              {
                memcpy(dest, v612, v566);
                v612 += v566;
                *v51++ = v292 & ((int)v541[(uint16_t)(v554 & dest[0]) >> ((v328) & 31)] >> ((nn) & 31) << ((v309) & 31))
                       | v361 & (dest[0] >> ((v402) & 31) << ((v381) & 31))
                       | v175
                       | v423 & (dest[0] >> ((v503) & 31) << ((v444) & 31))
                       | v524 & (dest[0] >> ((v486) & 31) << ((v466) & 31));
                --v586;
              }
              while ( v586 != 0 );
            }
            a2 = (uint16_t *)((char *)a2 + a3);
            v233 = (uint16_t *)((char *)v233 + a6);
          }
        }
        return 1;
      }
      v260 = a3;
      if ( a9 != 0 )
      {
        v260 = -a3;
        a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
      }
      v482 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
        v482 = -a6;
        v243 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v56 = a6;
        if ( a10 != 0 )
          v56 = 0;
        v243 = v56;
      }
      else if ( a10 == 2 )
      {
        v243 = -a6;
        a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v482 * (a7 - 1));
        v482 = -v482;
      }
      else if ( a10 == 3 )
      {
        v243 = -v482;
        a5 = (uint16_t *)((char *)a5 + v482 * (a8 - 1));
        v482 = a6;
      }
      if ( a8 == 0 )
        return 1;
      v462 = v627[12];
      v284 = v627[8];
      v277 = v627[10];
      v344 = v627[0];
      v520 = HIBYTE(v627[8]);
      v499 = HIBYTE(v627[10]);
      v440 = v627[2];
      v419 = v627[9];
      v398 = v627[11];
      v377 = v627[4];
      v305 = v627[6];
      v357 = HIBYTE(v627[9]);
      v324 = HIBYTE(v627[11]);
      do
      {
        if ( a7 != 0 )
        {
          v582 = a7;
          v26 = a5;
          v608 = a2;
          do
          {
            v27 = *v608;
            v608 = (uint16_t *)((char *)v608 + v566);
            *v26 = v305 & ((int)v541[(v554 & v27) >> ((v357) & 31)] >> ((v25) & 31) << ((v324) & 31))
                 | v377 & (v27 >> ((v419) & 31) << ((v398) & 31))
                 | v462
                 | v440 & (v27 >> ((v520) & 31) << ((v499) & 31))
                 | v344 & (v27 >> ((v284) & 31) << ((v277) & 31));
            v26 = (uint16_t *)((char *)v26 + v482);
            --v582;
          }
          while ( v582 != 0 );
        }
        a2 = (uint16_t *)((char *)a2 + v260);
        a5 = (uint16_t *)((char *)a5 + v243);
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
    else
    {
      sub_DFBE90((int)(uintptr_t)(v627), a1, a4);
      v23 = 2 * v95 - v605;
      v553 = *((uint32_t *)v579 + 4);
      v629 = v553;
      v540 = v553 & (v553 << ((v23) & 31));
      v630 = v540;
      v216 = HIBYTE(v627[9]) + v23;
      LOBYTE(v628) = HIBYTE(v627[9]) + v23;
      v203 = glitch::video::pixel_format::detail::PFDTable[40 * a4 + 31];
      BYTE1(v628) = v203;
      v565 = (uint8_t)v579[21];
      if ( a2 == a5 )
      {
        if ( a9 != 0 )
        {
          v254 = (uint16_t *)((char *)a2 + a6 * (a8 - 1));
          for ( i1 = HIBYTE(v627[9]); v254 >= a2; v254 = (uint16_t *)((char *)v254 - a6) )
          {
            if ( a7 != 0 )
            {
              v66 = a2;
              v182 = v627[8];
              v491 = v627[10];
              v168 = v627[12];
              v348 = HIBYTE(v627[8]);
              v472 = v627[0];
              v531 = HIBYTE(v627[10]);
              v510 = v627[2];
              v451 = v627[9];
              v409 = v627[4];
              v430 = v627[11];
              v315 = v627[6];
              v388 = HIBYTE(v627[11]);
              v593 = a7;
              v619 = v254;
              do
              {
                v67 = *v619;
                v68 = v409 & (v67 >> ((v451) & 31) << ((v430) & 31)) | v168 | v510 & (v67 >> ((v348) & 31) << ((v531) & 31)) | v472 & (v67 >> ((v182) & 31) << ((v491) & 31));
                v69 = v315 & (((v553 & v67) >> ((i1) & 31) << ((v388) & 31)) | ((v67 & v540) >> ((v216) & 31) << ((v203) & 31)));
                v70 = *v66;
                dest[0] = v69 | v68;
                *v619++ = v315 & (((v553 & v70) >> ((i1) & 31) << ((v388) & 31)) | ((v70 & v540) >> ((v216) & 31) << ((v203) & 31)))
                        | v409 & (v70 >> ((v451) & 31) << ((v430) & 31))
                        | v168
                        | v510 & (v70 >> ((v348) & 31) << ((v531) & 31))
                        | v472 & (v70 >> ((v182) & 31) << ((v491) & 31));
                memcpy(v66, dest, v565);
                v66 = (uint16_t *)((char *)v66 + v565);
                --v593;
              }
              while ( v593 != 0 );
            }
            a2 = (uint16_t *)((char *)a2 + a3);
          }
        }
        else
        {
          v193 = a2;
          for ( i2 = HIBYTE(v627[9]); a8 != 0; --a8 )
          {
            if ( a7 != 0 )
            {
              v52 = v193;
              v487 = v627[8];
              v467 = v627[10];
              v176 = v627[12];
              v504 = HIBYTE(v627[8]);
              v525 = v627[0];
              v445 = HIBYTE(v627[10]);
              v424 = v627[2];
              v403 = v627[9];
              v362 = v627[4];
              v382 = v627[11];
              v264 = v627[6];
              v329 = HIBYTE(v627[11]);
              v613 = a7;
              v587 = (char *)a2;
              do
              {
                memcpy(dest, v587, v565);
                *v52 = v264
                     & (((uint16_t)(v553 & dest[0]) >> ((i2) & 31) << ((v329) & 31))
                      | ((uint16_t)(dest[0] & v540) >> ((v216) & 31) << ((v203) & 31)))
                     | v362 & (dest[0] >> ((v403) & 31) << ((v382) & 31))
                     | v176
                     | v424 & (dest[0] >> ((v504) & 31) << ((v445) & 31))
                     | v525 & (dest[0] >> ((v487) & 31) << ((v467) & 31));
                v587 += v565;
                ++v52;
                --v613;
              }
              while ( v613 != 0 );
            }
            a2 = (uint16_t *)((char *)a2 + a3);
            v193 = (uint16_t *)((char *)v193 + a6);
          }
        }
        return 1;
      }
      v245 = a3;
      if ( a9 != 0 )
      {
        v245 = -a3;
        a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
      }
      v481 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
        v481 = -a6;
        v228 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v55 = a6;
        if ( a10 != 0 )
          v55 = 0;
        v228 = v55;
      }
      else if ( a10 == 2 )
      {
        v228 = -a6;
        a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v481 * (a7 - 1));
        v481 = -v481;
      }
      else if ( a10 == 3 )
      {
        a5 = (uint16_t *)((char *)a5 + v481 * (a8 - 1));
        v481 = a6;
        v228 = -(uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      if ( a8 == 0 )
        return 1;
      v283 = v627[8];
      v461 = v627[12];
      v276 = v627[10];
      v343 = v627[0];
      v519 = HIBYTE(v627[8]);
      v439 = v627[2];
      v498 = HIBYTE(v627[10]);
      v376 = v627[4];
      v418 = v627[9];
      v323 = v627[6];
      v397 = v627[11];
      v356 = HIBYTE(v627[11]);
      v304 = HIBYTE(v627[9]);
      do
      {
        if ( a7 != 0 )
        {
          v607 = a7;
          v24 = a5;
          v581 = a2;
          do
          {
            *v24 = v323
                 & (((uint16_t)(v553 & *v581) >> ((v304) & 31) << ((v356) & 31))
                  | ((uint16_t)(*v581 & v540) >> ((v216) & 31) << ((v203) & 31)))
                 | v376 & ((uint16_t)*v581 >> ((v418) & 31) << ((v397) & 31))
                 | v461
                 | v439 & ((uint16_t)*v581 >> ((v519) & 31) << ((v498) & 31))
                 | v343 & ((uint16_t)*v581 >> ((v283) & 31) << ((v276) & 31));
            v581 = (uint16_t *)((char *)v581 + v565);
            v24 = (uint16_t *)((char *)v24 + v481);
            --v607;
          }
          while ( v607 != 0 );
        }
        a2 = (uint16_t *)((char *)a2 + v245);
        a5 = (uint16_t *)((char *)a5 + v228);
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
  }
  else
  {
    sub_DFBE90((int)(uintptr_t)(v627), a1, a4);
    v564 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
    if ( a2 == a5 )
    {
      if ( a9 != 0 )
      {
        v86 = a6 * (a8 - 1);
        v339 = (uint16_t *)((char *)a2 + v86);
        if ( !__CFADD__(a2, v86) )
        {
          do
          {
            if ( a7 != 0 )
            {
              v87 = a2;
              v187 = v627[8];
              v624 = v339;
              v561 = v627[10];
              v173 = v627[12];
              v494 = HIBYTE(v627[8]);
              v549 = v627[0];
              v476 = HIBYTE(v627[10]);
              v536 = v627[2];
              v515 = v627[9];
              v435 = v627[4];
              v456 = v627[11];
              v372 = v627[6];
              v414 = HIBYTE(v627[9]);
              v598 = a7;
              v393 = HIBYTE(v627[11]);
              do
              {
                dest[0] = v372 & (*v624 >> ((v414) & 31) << ((v393) & 31))
                        | v435 & (*v624 >> ((v515) & 31) << ((v456) & 31))
                        | v173
                        | v536 & (*v624 >> ((v494) & 31) << ((v476) & 31))
                        | v549 & (*v624 >> ((v187) & 31) << ((v561) & 31));
                *v624++ = v372 & (*v87 >> ((v414) & 31) << ((v393) & 31))
                        | v435 & (*v87 >> ((v515) & 31) << ((v456) & 31))
                        | v173
                        | v536 & (*v87 >> ((v494) & 31) << ((v476) & 31))
                        | v549 & (*v87 >> ((v187) & 31) << ((v561) & 31));
                memcpy(v87, dest, v564);
                v87 = (uint16_t *)((char *)v87 + v564);
                --v598;
              }
              while ( v598 != 0 );
            }
            a2 = (uint16_t *)((char *)a2 + a3);
            v339 = (uint16_t *)((char *)v339 - a6);
          }
          while ( a2 <= v339 );
        }
      }
      else
      {
        for ( i3 = a2; a8 != 0; --a8 )
        {
          if ( a7 != 0 )
          {
            v53 = i3;
            v558 = v627[8];
            v588 = (char *)a2;
            v545 = v627[10];
            v177 = v627[12];
            v468 = HIBYTE(v627[8]);
            v488 = v627[0];
            v526 = HIBYTE(v627[10]);
            v505 = v627[2];
            v446 = v627[9];
            v404 = v627[4];
            v425 = v627[11];
            v330 = v627[6];
            v383 = HIBYTE(v627[9]);
            v614 = a7;
            v363 = HIBYTE(v627[11]);
            v54 = v564;
            do
            {
              memcpy(dest, v588, v54);
              v54 = v564;
              *v53 = v330 & (dest[0] >> ((v383) & 31) << ((v363) & 31))
                   | v404 & (dest[0] >> ((v446) & 31) << ((v425) & 31))
                   | v177
                   | v505 & (dest[0] >> ((v468) & 31) << ((v526) & 31))
                   | v488 & (dest[0] >> ((v558) & 31) << ((v545) & 31));
              v588 += v564;
              ++v53;
              --v614;
            }
            while ( v614 != 0 );
          }
          a2 = (uint16_t *)((char *)a2 + a3);
          i3 = (uint16_t *)((char *)i3 + a6);
        }
      }
      return 1;
    }
    v322 = a3;
    if ( a9 != 0 )
    {
      v322 = -a3;
      a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
    }
    v552 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
    if ( a10 == 1 )
    {
      a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
      v552 = -a6;
      v302 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
    }
    else if ( a10 <= 1 )
    {
      v60 = a6;
      if ( a10 != 0 )
        v60 = 0;
      v302 = v60;
    }
    else if ( a10 == 2 )
    {
      v302 = -a6;
      a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v552 * (a7 - 1));
      v552 = -v552;
    }
    else if ( a10 == 3 )
    {
      v302 = -v552;
      a5 = (uint16_t *)((char *)a5 + v552 * (a8 - 1));
      v552 = a6;
    }
    if ( a8 == 0 )
      return 1;
    v480 = v627[8];
    v282 = v627[0];
    v460 = v627[10];
    v518 = v627[2];
    v275 = HIBYTE(v627[8]);
    v417 = v627[4];
    v342 = HIBYTE(v627[10]);
    v539 = v627[12];
    v497 = v627[9];
    v355 = v627[6];
    v438 = v627[11];
    v396 = HIBYTE(v627[9]);
    v375 = HIBYTE(v627[11]);
    do
    {
      if ( a7 != 0 )
      {
        v580 = a7;
        v22 = a5;
        v606 = a2;
        do
        {
          *v22 = v355 & (*v606 >> ((v396) & 31) << ((v375) & 31))
               | v417 & (*v606 >> ((v497) & 31) << ((v438) & 31))
               | v539
               | v518 & (*v606 >> ((v275) & 31) << ((v342) & 31))
               | v282 & (*v606 >> ((v480) & 31) << ((v460) & 31));
          v606 = (uint16_t *)((char *)v606 + v564);
          v22 = (uint16_t *)((char *)v22 + v552);
          --v580;
        }
        while ( v580 != 0 );
      }
      a2 = (uint16_t *)((char *)a2 + v322);
      a5 = (uint16_t *)((char *)a5 + v302);
      --a8;
    }
    while ( a8 != 0 );
    return 1;
  }
}

// ----------------------------------------------------------------------------
// Function: sub_E153E0  (binary VA: 0xe153e0)
// Original: sub_E153E0
// ----------------------------------------------------------------------------
int sub_E153E0(int a1, unsigned int *a2, int a3, int a4, uint8_t *a5, int a6, int a7, int a8, char a9, int a10)
{
  uint8_t *v11;
  uint8_t v12;
  uint8_t v13;
  uint8_t v14;
  uint8_t v15;
  uint8_t *v16;
  char v17;
  char v18;
  char v19;
  char v20;
  uint8_t *v22;
  uint8_t v23;
  unsigned int *v24;
  unsigned int v25;
  bool v26;
  char v27;
  char v28;
  char v29;
  unsigned int *v30;
  unsigned int v31;
  unsigned int *v32;
  unsigned int v33;
  char v34;
  int v35;
  char v36;
  char v37;
  int v38;
  char v39;
  char v40;
  char v41;
  uint8_t *v42;
  int v43;
  char v44;
  uint8_t *v45;
  int v46;
  char v47;
  int v48;
  unsigned int *v49;
  unsigned int v50;
  unsigned int v51;
  char v52;
  char v53;
  int v54;
  char v55;
  char v56;
  unsigned int v57;
  char v58;
  char v59;
  char v60;
  char v61; // si
  char v62;
  int v63;
  int v64;
  int v65;
  int v66;
  int v67;
  int v68;
  int v69;
  int v70;
  char v71;
  int v72;
  union { int v73; int v74; };
  int v75;
  uint16_t *v76;
  union { int v77; char v78; };
  union { int v79; char v80; char v81; };
  union { int v83; char v84; char v85; };
  union { char v86; char v87; char v88; };
  union { int v89; char v90; char v91; char v92; };
  union { char v93; char v94; int v95; char v96; };
  union { char v97; char v98; char v99; int v100; };
  union { char v101; int v102; char v103; char v104; };
  union { char v105; char v106; char v107; char v108; };
  union {
    int v109;
    int v110;
    char v111;
    char v112;
    int v113;
  };
  union {
    int v114;
    char v115;
    int v116;
    int v117;
    char v118;
    char v119;
  };
  union {
    char v120;
    int v121;
    char v122;
    char v123;
    char v124;
  };
  union {
    int v125;
    char v126;
    char v127;
    char v128;
    char v129;
    char v130;
  };
  union {
    int v131;
    char v132;
    char v133;
    char v134;
    char v135;
    int v136;
    int v137;
  };
  union {
    char v138;
    int v139;
    char v140;
    char v141;
    int v142;
    int v143;
    char v144;
  };
  union {
    char v145;
    char v146;
    char v147;
    char v148;
    char v149;
    char v150;
    char v151;
  };
  union {
    int v152;
    char v153;
    char v154;
    char v155;
    char v156;
    char v157;
    unsigned int v158;
  };
  union {
    char v159;
    char v160;
    char v161;
    char v162;
    unsigned int v163;
    char v164;
    char v165;
  };
  union {
    char v166;
    char v167;
    char v168;
    char v169;
    char v170;
    char v171;
    char v172;
  };
  union {
    unsigned int v173;
    char v174;
    char v175;
    char v176;
    char v177;
    int v178;
    uint8_t *v179;
    char v180;
  };
  union {
    char v181;
    char v182;
    char v183;
    char v184;
    char v185;
    unsigned int v186;
    int v187;
  };
  union {
    uint8_t v188;
    char v189;
    char v190;
    int v191;
    char v192;
    char v193;
    int v194;
    int v195;
  };
  union {
    char v196;
    unsigned int v197;
    char v198;
    uint16_t *v199;
    int v200;
    unsigned int v201;
    int v202;
  };
  union {
    char v203;
    char v204;
    char v205;
    char v206;
    int v207;
    char v208;
    char v209;
  };
  union {
    char v210;
    char v211;
    char v212;
    char v213;
    char v214;
    char v215;
    char v216;
  };
  union {
    int v217;
    char v218;
    char v219;
    char v220;
    char v221;
    char v222;
    unsigned int v223;
  };
  union {
    char v224;
    char v225;
    char v226;
    char v227;
    unsigned int v228;
    char v229;
    char v230;
  };
  union {
    char v231;
    char v232;
    char v233;
    char v234;
    unsigned int *v235;
    uint8_t v236;
    int v237;
    int v238;
    int v239;
    int v240;
    int v241;
    uint8_t *v242;
  };
  union {
    int v243;
    int v244;
    int v245;
    int v246;
    int v247;
  };
  union {
    char v248;
    char v249;
    int v250;
    int v251;
    int v252;
    char v253;
    int v254;
  };
  union {
    uint8_t *v255;
    uint8_t *v256;
    int v257;
    unsigned int v258;
    int v259;
    unsigned int *v260;
    int v261;
    int v262;
  };
  union {
    uint8_t *v263;
    int v264;
    uint8_t *v265;
    uint8_t *v266;
    uint8_t *v267;
    uint8_t *v268;
    uint8_t *v269;
    unsigned int *v270;
  };
  alignas(16) uint8_t v271[28];
  unsigned int v272;
  unsigned int v273;
  int v274;
  int v275;
  int v276;
  int v277;
  char v278;
  char v279;
  char v280;
  char v281;
  char v282;
  char v283;
  char v284;
  char v285;
  void *v286;
  int v287;

  v11 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
  v12 = v11[25];
  v255 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
  v13 = v255[25];
  if ( v12 == 0 )
    v12 = v255[25];
  v231 = v255[25];
  if ( v13 != 0 && v12 < v13 )
  {
    if ( 2 * (unsigned int)v12 < v13 )
    {
      sub_DFBE90((int)(uintptr_t)(v271), a1, a4);
      v275 = *((uint32_t *)v11 + 1);
      v41 = v11[24];
      switch ( v41 )
      {
        case 2:
          v272 = (unsigned int)(uintptr_t)(&unk_1CB8068);
          break;
        case 4:
          v272 = (unsigned int)(uintptr_t)(&unk_1CB8080);
          break;
        case 1:
          v272 = (unsigned int)(uintptr_t)(&unk_1CB8064);
          break;
        default:
          v272 = 0;
          break;
      }
      v42 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      v278 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 24];
      v43 = *((uint32_t *)v42 + 2);
      v44 = v42[25];
      v276 = v43;
      switch ( v44 )
      {
        case 2:
          v273 = (unsigned int)(uintptr_t)(&unk_1CB8068);
          break;
        case 4:
          v273 = (unsigned int)(uintptr_t)(&unk_1CB8080);
          break;
        case 1:
          v273 = (unsigned int)(uintptr_t)(&unk_1CB8064);
          break;
        default:
          v273 = 0;
          break;
      }
      v45 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      v279 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 25];
      v46 = *((uint32_t *)v45 + 3);
      v47 = v45[26];
      v277 = v46;
      switch ( v47 )
      {
        case 2:
          v274 = (int)(uintptr_t)(&unk_1CB8068);
          break;
        case 4:
          v274 = (int)(uintptr_t)(&unk_1CB8080);
          break;
        case 1:
          v274 = (int)(uintptr_t)(&unk_1CB8064);
          break;
        default:
          v274 = 0;
          break;
      }
      v48 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
      v280 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 26];
      v95 = a3;
      if ( a9 != 0 )
      {
        v95 = -a3;
        a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
      }
      v261 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 += a6 * (a7 - 1);
        v261 = -a6;
        v89 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v67 = a6;
        if ( a10 != 0 )
          v67 = 0;
        v89 = v67;
      }
      else if ( a10 == 2 )
      {
        v89 = -a6;
        a5 += a6 * (a8 - 1) + v261 * (a7 - 1);
        v261 = -v261;
      }
      else if ( a10 == 3 )
      {
        v89 = -v261;
        a5 += v261 * (a8 - 1);
        v261 = a6;
      }
      if ( a8 == 0 )
        return 1;
      v229 = v271[16];
      v222 = v278;
      v253 = v271[24];
      v215 = v271[20];
      v201 = v272;
      v171 = v271[17];
      v194 = v275;
      v164 = v279;
      v208 = v271[0];
      v157 = v271[21];
      v186 = v273;
      v178 = v276;
      v129 = v271[18];
      v150 = v271[4];
      v143 = v274;
      v136 = v277;
      v123 = v280;
      v118 = v271[22];
      v112 = v271[8];
      v107 = v271[19];
      v99 = v271[12];
      v103 = v271[23];
      do
      {
        if ( a7 != 0 )
        {
          v49 = a2;
          v241 = a7;
          v269 = a5;
          do
          {
            v50 = *v49;
            v51 = *v49 & v194;
            v49 = (unsigned int *)((char *)v49 + v48);
            *v269 = v112 & ((int)*(uint16_t *)(v143 + 2 * ((v136 & v50) >> ((v129) & 31))) >> ((v123) & 31) << ((v118) & 31))
                  | v150 & ((int)*(uint16_t *)(v186 + 2 * ((v50 & v178) >> ((v171) & 31))) >> ((v164) & 31) << ((v157) & 31))
                  | v208 & ((int)*(uint16_t *)(v201 + 2 * (v51 >> ((v229) & 31))) >> ((v222) & 31) << ((v215) & 31))
                  | v253
                  | v99 & (v50 >> ((v107) & 31) << ((v103) & 31));
            v26 = v241-- == 1;
            v269 += v261;
          }
          while ( !v26 );
        }
        a2 = (unsigned int *)((char *)a2 + v95);
        a5 += v89;
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
    else
    {
      v14 = v11[27];
      v188 = v14;
      v15 = v255[27];
      if ( v14 == 0 )
        v14 = v255[27];
      v196 = v255[27];
      if ( v15 == 0 || v14 >= v15 )
      {
        sub_DFBE90((int)(uintptr_t)(v271), a1, a4);
        v16 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
        v263 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
        v232 = 2 * v16[24] - v263[24];
        v272 = *((uint32_t *)v16 + 1);
        v281 = v263[28];
        v278 = v271[16] + v232;
        v17 = v16[25];
        v275 = *((uint32_t *)v16 + 1) & (v272 << ((v232) & 31));
        v273 = *((uint32_t *)v16 + 2);
        v233 = 2 * v17 - v263[25];
        v282 = v263[29];
        v18 = v16[26];
        v276 = *((uint32_t *)v16 + 2) & (v273 << ((v233) & 31));
        v279 = v271[17] + v233;
        v274 = *((uint32_t *)v16 + 3);
        v234 = 2 * v18 - v263[26];
        v83 = (uint8_t)v16[21];
        v277 = v274 & (v274 << ((v234) & 31));
        v19 = v263[30];
        v280 = v271[18] + v234;
        v283 = v19;
        v77 = a3;
        if ( a9 != 0 )
        {
          v77 = -a3;
          a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
        }
        v243 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 += a6 * (a7 - 1);
          v243 = -a6;
          v79 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v70 = a6;
          if ( a10 != 0 )
            v70 = 0;
          v79 = v70;
        }
        else if ( a10 == 2 )
        {
          v79 = -a6;
          a5 += a6 * (a8 - 1) + v243 * (a7 - 1);
          v243 = -v243;
        }
        else if ( a10 == 3 )
        {
          v79 = -v243;
          a5 += v243 * (a8 - 1);
          v243 = a6;
        }
        if ( a8 != 0 )
        {
          v189 = v271[16];
          v217 = v275;
          v224 = v271[20];
          v248 = v271[24];
          v210 = v278;
          v181 = v271[0];
          v203 = v281;
          v166 = v271[17];
          v173 = v273;
          v152 = v276;
          v159 = v271[21];
          v145 = v279;
          v132 = v271[4];
          v197 = v272;
          v138 = v282;
          v125 = v274;
          v120 = v271[18];
          v110 = v277;
          v115 = v271[22];
          v97 = v271[8];
          v105 = v280;
          v86 = v271[12];
          v101 = v283;
          v93 = v271[19];
          v90 = v271[23];
          do
          {
            if ( a7 != 0 )
            {
              v264 = a7;
              v256 = a5;
              v235 = a2;
              do
              {
                v20 = v97 & (((v125 & *v235) >> ((v120) & 31) << ((v115) & 31)) | ((*v235 & v110) >> ((v105) & 31) << ((v101) & 31)))
                    | v132 & (((*v235 & v173) >> ((v166) & 31) << ((v159) & 31)) | ((*v235 & v152) >> ((v145) & 31) << ((v138) & 31)))
                    | v181 & (((*v235 & v197) >> ((v189) & 31) << ((v224) & 31)) | ((*v235 & v217) >> ((v210) & 31) << ((v203) & 31)))
                    | v248
                    | v86 & (*v235 >> ((v93) & 31) << ((v90) & 31));
                v235 = (unsigned int *)((char *)v235 + v83);
                *v256 = v20;
                v256 += v243;
                --v264;
              }
              while ( v264 != 0 );
            }
            a2 = (unsigned int *)((char *)a2 + v77);
            a5 += v79;
            --a8;
          }
          while ( a8 != 0 );
        }
        return 1;
      }
      if ( 2 * (unsigned int)v14 < v15 )
      {
        sub_DFBE90((int)(uintptr_t)(v271), a1, a4);
        v272 = *((uint32_t *)v11 + 1);
        v34 = 2 * v11[24] - v255[24];
        v35 = *((uint32_t *)v11 + 1) & (*((uint32_t *)v11 + 1) << ((v34) & 31));
        v281 = v255[28];
        v278 = v271[16] + v34;
        v275 = v35;
        v273 = *((uint32_t *)v11 + 2);
        v36 = 2 * v11[25] - v231;
        v276 = v273 & (v273 << ((v36) & 31));
        v279 = v271[17] + v36;
        v274 = *((uint32_t *)v11 + 3);
        v282 = v255[29];
        v37 = 2 * v11[26] - v255[26];
        v38 = *((uint32_t *)v11 + 3) & (*((uint32_t *)v11 + 3) << ((v37) & 31));
        v280 = v271[18] + v37;
        v39 = v255[30];
        v277 = v38;
        v283 = v39;
        v252 = *((uint32_t *)v11 + 4);
        v287 = v252;
        switch ( v188 )
        {
          case 2u:
            v286 = &unk_1CB8068;
            v76 = (uint16_t *)&unk_1CB8068;
            break;
          case 4u:
            v286 = &unk_1CB8080;
            v76 = (uint16_t *)&unk_1CB8080;
            break;
          case 1u:
            v286 = &unk_1CB8064;
            v76 = (uint16_t *)&unk_1CB8064;
            break;
          default:
            v286 = nullptr;
            v76 = nullptr;
            break;
        }
        v40 = 16 - v196;
        v284 = 16 - v196;
        v200 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
        v75 = a3;
        if ( a9 != 0 )
        {
          v75 = -a3;
          a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
        }
        v247 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 += a6 * (a7 - 1);
          v247 = -a6;
          v73 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v68 = a6;
          if ( a10 != 0 )
            v68 = 0;
          v73 = v68;
        }
        else if ( a10 == 2 )
        {
          v73 = -a6;
          a5 += a6 * (a8 - 1) + v247 * (a7 - 1);
          v247 = -v247;
        }
        else if ( a10 == 3 )
        {
          v73 = -v247;
          a5 += v247 * (a8 - 1);
          v247 = a6;
        }
        if ( a8 != 0 )
        {
          v193 = v271[24];
          v228 = v272;
          v221 = v271[16];
          v214 = v271[20];
          v207 = v275;
          v185 = v278;
          v177 = v281;
          v170 = v271[0];
          v163 = v273;
          v156 = v271[17];
          v149 = v271[21];
          v142 = v276;
          v135 = v279;
          v128 = v282;
          v122 = v271[4];
          v117 = v274;
          v111 = v271[18];
          v106 = v271[22];
          v102 = v277;
          v98 = v280;
          v94 = v283;
          v91 = v271[8];
          v87 = v271[19];
          v84 = v271[23];
          v80 = v271[12];
          do
          {
            if ( a7 != 0 )
            {
              v240 = a7;
              v268 = a5;
              v260 = a2;
              do
              {
                *v268 = v80 & ((int)v76[(v252 & *v260) >> ((v87) & 31)] >> ((v40) & 31) << ((v84) & 31))
                      | v91 & (((*v260 & v117) >> ((v111) & 31) << ((v106) & 31)) | ((*v260 & v102) >> ((v98) & 31) << ((v94) & 31)))
                      | v193
                      | v122 & (((*v260 & v163) >> ((v156) & 31) << ((v149) & 31)) | ((*v260 & v142) >> ((v135) & 31) << ((v128) & 31)))
                      | v170 & (((*v260 & v228) >> ((v221) & 31) << ((v214) & 31)) | ((*v260 & v207) >> ((v185) & 31) << ((v177) & 31)));
                v268 += v247;
                v260 = (unsigned int *)((char *)v260 + v200);
                --v240;
              }
              while ( v240 != 0 );
            }
            a2 = (unsigned int *)((char *)a2 + v75);
            a5 += v73;
            --a8;
          }
          while ( a8 != 0 );
          return 1;
        }
        return 1;
      }
      sub_DFBE90((int)(uintptr_t)(v271), a1, a4);
      v179 = v11 + 16;
      v52 = v11[24];
      v272 = *((uint32_t *)v11 + 1);
      v53 = 2 * v52 - v255[24];
      v278 = v271[16] + v53;
      v275 = v272 & (v272 << ((v53) & 31));
      v54 = *((uint32_t *)v11 + 3);
      v281 = v255[28];
      v274 = v54;
      v55 = 2 * v11[25] - v231;
      v273 = *((uint32_t *)v11 + 2);
      v279 = v271[17] + v55;
      v276 = v273 & (v273 << ((v55) & 31));
      v282 = v255[29];
      v56 = v11[26];
      v57 = *((uint32_t *)v11 + 4);
      v58 = 2 * v56 - v255[26];
      v280 = v271[18] + v58;
      v59 = v255[30];
      v277 = v54 & (v54 << ((v58) & 31));
      v283 = v59;
      v60 = 2 * v188 - v196;
      v286 = (void *)v57;
      v254 = v57 & (v57 << ((v60) & 31));
      v287 = v254;
      v61 = v60 + v271[19];
      v284 = v60 + v271[19];
      v62 = v255[31];
      v285 = v62;
      v74 = a3;
      v195 = (uint8_t)v179[5];
      if ( a9 != 0 )
      {
        v74 = -a3;
        a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
      }
      v202 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        v72 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        a5 += a6 * (a7 - 1);
        v202 = -a6;
      }
      else if ( a10 <= 1 )
      {
        v69 = a6;
        if ( a10 != 0 )
          v69 = 0;
        v72 = v69;
      }
      else if ( a10 == 2 )
      {
        v64 = v202 * (a7 - 1);
        v202 = -v202;
        a5 += a6 * (a8 - 1) + v64;
        v72 = -a6;
      }
      else if ( a10 == 3 )
      {
        a5 += v202 * (a8 - 1);
        v202 = a6;
        v72 = -(uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      if ( a8 == 0 )
        return 1;
      v230 = v271[24];
      v223 = v272;
      v216 = v271[16];
      v209 = v271[20];
      v187 = v275;
      v180 = v278;
      v172 = v281;
      v165 = v271[0];
      v158 = v273;
      v151 = v271[17];
      v144 = v271[21];
      v137 = v276;
      v130 = v279;
      v119 = v271[4];
      v124 = v282;
      v113 = v274;
      v108 = v271[18];
      v100 = v277;
      v104 = v271[22];
      v96 = v280;
      v92 = v283;
      v88 = v271[8];
      v81 = v271[12];
      v85 = v271[23];
      v78 = v271[19];
      do
      {
        if ( a7 != 0 )
        {
          v262 = a7;
          v242 = a5;
          v270 = a2;
          do
          {
            *v242 = v81 & (((v57 & *v270) >> ((v78) & 31) << ((v85) & 31)) | ((*v270 & v254) >> ((v61) & 31) << ((v62) & 31)))
                  | v88 & (((*v270 & v113) >> ((v108) & 31) << ((v104) & 31)) | ((*v270 & v100) >> ((v96) & 31) << ((v92) & 31)))
                  | v230
                  | v119 & (((*v270 & v158) >> ((v151) & 31) << ((v144) & 31)) | ((*v270 & v137) >> ((v130) & 31) << ((v124) & 31)))
                  | v165 & (((*v270 & v223) >> ((v216) & 31) << ((v209) & 31)) | ((*v270 & v187) >> ((v180) & 31) << ((v172) & 31)));
            v242 += v202;
            v270 = (unsigned int *)((char *)v270 + v195);
            --v262;
          }
          while ( v262 != 0 );
        }
        a2 = (unsigned int *)((char *)a2 + v74);
        a5 += v72;
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
  }
  else
  {
    v22 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
    v23 = glitch::video::pixel_format::detail::PFDTable[40 * a4 + 27];
    v236 = v23;
    if ( v22[27] != 0 )
      v23 = v22[27];
    if ( v236 != 0 && v23 < v236 )
    {
      v71 = v22[27];
      if ( v23 < 2 * (unsigned int)v236 )
      {
        sub_DFBE90((int)(uintptr_t)(v271), a1, a4);
        v246 = *((uint32_t *)v22 + 4);
        v274 = v246;
        switch ( v71 )
        {
          case 2:
            v273 = (unsigned int)(uintptr_t)(&unk_1CB8068);
            v199 = (uint16_t *)&unk_1CB8068;
            break;
          case 4:
            v273 = (unsigned int)(uintptr_t)(&unk_1CB8080);
            v199 = (uint16_t *)&unk_1CB8080;
            break;
          case 1:
            v273 = (unsigned int)(uintptr_t)(&unk_1CB8064);
            v199 = (uint16_t *)&unk_1CB8064;
            break;
          default:
            v273 = 0;
            v199 = nullptr;
            break;
        }
        LOBYTE(v272) = 16 - v236;
        v251 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
        v121 = a3;
        if ( a9 != 0 )
        {
          v121 = -a3;
          a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
        }
        v259 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 += a6 * (a7 - 1);
          v259 = -a6;
          v114 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v63 = a6;
          if ( a10 != 0 )
            v63 = 0;
          v114 = v63;
        }
        else if ( a10 == 2 )
        {
          v114 = -a6;
          a5 += a6 * (a8 - 1) + v259 * (a7 - 1);
          v259 = -v259;
        }
        else if ( a10 == 3 )
        {
          v114 = -v259;
          a5 += v259 * (a8 - 1);
          v259 = a6;
        }
        if ( a8 == 0 )
          return 1;
        v192 = v271[24];
        v227 = v271[16];
        v220 = v271[20];
        v213 = v271[0];
        v206 = v271[17];
        v184 = v271[21];
        v176 = v271[4];
        v169 = v271[18];
        v162 = v271[22];
        v155 = v271[8];
        v134 = v271[12];
        v148 = v271[19];
        v141 = v271[23];
        v127 = 16 - v236;
        do
        {
          if ( a7 != 0 )
          {
            v32 = a2;
            v239 = a7;
            v267 = a5;
            do
            {
              v33 = *v32;
              v32 = (unsigned int *)((char *)v32 + v251);
              *v267 = v134 & ((int)v199[(v246 & v33) >> ((v148) & 31)] >> ((v127) & 31) << ((v141) & 31))
                    | v155 & (v33 >> ((v169) & 31) << ((v162) & 31))
                    | v192
                    | v176 & (v33 >> ((v206) & 31) << ((v184) & 31))
                    | v213 & (v33 >> ((v227) & 31) << ((v220) & 31));
              v26 = v239-- == 1;
              v267 += v259;
            }
            while ( !v26 );
          }
          a2 = (unsigned int *)((char *)a2 + v121);
          a5 += v114;
          --a8;
        }
        while ( a8 != 0 );
        return 1;
      }
      else
      {
        sub_DFBE90((int)(uintptr_t)(v271), a1, a4);
        v27 = 2 * v71 - v236;
        v258 = *((uint32_t *)v22 + 4);
        v273 = v258;
        v245 = v258 & (v258 << ((v27) & 31));
        v274 = v245;
        v191 = (uint8_t)v22[21];
        v28 = v271[19] + v27;
        v29 = glitch::video::pixel_format::detail::PFDTable[40 * a4 + 31];
        LOBYTE(v272) = v28;
        BYTE1(v272) = v29;
        v116 = a3;
        if ( a9 != 0 )
        {
          v116 = -a3;
          a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
        }
        v250 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 += a6 * (a7 - 1);
          v250 = -a6;
          v109 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v65 = a6;
          if ( a10 != 0 )
            v65 = 0;
          v109 = v65;
        }
        else if ( a10 == 2 )
        {
          v109 = -a6;
          a5 += a6 * (a8 - 1) + v250 * (a7 - 1);
          v250 = -v250;
        }
        else if ( a10 == 3 )
        {
          v109 = -v250;
          a5 += v250 * (a8 - 1);
          v250 = a6;
        }
        if ( a8 == 0 )
          return 1;
        v226 = v271[24];
        v205 = v271[0];
        v219 = v271[16];
        v212 = v271[20];
        v168 = v271[4];
        v183 = v271[17];
        v175 = v271[21];
        v147 = v271[8];
        v161 = v271[18];
        v154 = v271[22];
        v140 = v271[23];
        v133 = v271[12];
        v126 = v271[19];
        do
        {
          if ( a7 != 0 )
          {
            v238 = a7;
            v266 = a5;
            v30 = a2;
            do
            {
              v31 = *v30;
              v30 = (unsigned int *)((char *)v30 + v191);
              *v266 = v133 & (((v258 & v31) >> ((v126) & 31) << ((v140) & 31)) | ((v31 & v245) >> ((v28) & 31) << ((v29) & 31)))
                    | v147 & (v31 >> ((v161) & 31) << ((v154) & 31))
                    | v226
                    | v168 & (v31 >> ((v183) & 31) << ((v175) & 31))
                    | v205 & (v31 >> ((v219) & 31) << ((v212) & 31));
              v26 = v238-- == 1;
              v266 += v250;
            }
            while ( !v26 );
          }
          a2 = (unsigned int *)((char *)a2 + v116);
          a5 += v109;
          --a8;
        }
        while ( a8 != 0 );
        return 1;
      }
    }
    else
    {
      sub_DFBE90((int)(uintptr_t)(v271), a1, a4);
      v244 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
      v139 = a3;
      if ( a9 != 0 )
      {
        v139 = -a3;
        a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
      }
      v257 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 += a6 * (a7 - 1);
        v257 = -a6;
        v131 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v66 = a6;
        if ( a10 != 0 )
          v66 = 0;
        v131 = v66;
      }
      else if ( a10 == 2 )
      {
        v131 = -a6;
        a5 += a6 * (a8 - 1) + v257 * (a7 - 1);
        v257 = -v257;
      }
      else if ( a10 == 3 )
      {
        v131 = -v257;
        a5 += v257 * (a8 - 1);
        v257 = a6;
      }
      if ( a8 == 0 )
        return 1;
      v198 = v271[16];
      v225 = v271[0];
      v190 = v271[20];
      v204 = v271[4];
      v218 = v271[17];
      v167 = v271[8];
      v211 = v271[21];
      v249 = v271[24];
      v182 = v271[18];
      v146 = v271[12];
      v174 = v271[22];
      v160 = v271[19];
      v153 = v271[23];
      do
      {
        if ( a7 != 0 )
        {
          v24 = a2;
          v237 = a7;
          v265 = a5;
          do
          {
            v25 = *v24;
            v24 = (unsigned int *)((char *)v24 + v244);
            *v265 = v146 & (v25 >> ((v160) & 31) << ((v153) & 31))
                  | v167 & (v25 >> ((v182) & 31) << ((v174) & 31))
                  | v249
                  | v204 & (v25 >> ((v218) & 31) << ((v211) & 31))
                  | v225 & (v25 >> ((v198) & 31) << ((v190) & 31));
            v26 = v237-- == 1;
            v265 += v257;
          }
          while ( !v26 );
        }
        a2 = (unsigned int *)((char *)a2 + v139);
        a5 += v131;
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_E17270  (binary VA: 0xe17270)
// Original: sub_E17270
// ----------------------------------------------------------------------------
int sub_E17270(int a1, uint16_t *a2, int a3, int a4, uint8_t *a5, int a6, int a7, int a8, char a9, int a10)
{
  uint8_t *v11;
  uint8_t v12;
  uint8_t v13;
  uint8_t v14;
  uint8_t v15;
  uint8_t *v16;
  char v17;
  char v18;
  char v19;
  unsigned int v20;
  uint8_t *v22;
  uint8_t v23;
  uint8_t *v24;
  char v25;
  char v26;
  char v27;
  uint8_t *v28;
  uint8_t *v29;
  char v30;
  int v31;
  char v32;
  char v33;
  int v34;
  char v35;
  char v36;
  unsigned int v37;
  char v38;
  uint8_t *v39;
  int v40;
  char v41;
  uint8_t *v42;
  int v43;
  char v44;
  int v45;
  uint8_t *v46;
  unsigned int v47;
  char v48;
  char v49;
  int v50;
  char v51;
  char v52;
  unsigned int v53;
  char v54;
  char v55;
  char v56;
  char v57; // si
  char v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;
  int v65;
  int v66;
  int v67;
  char v68;
  int v69;
  union { int v70; int v71; };
  int v72;
  union { uint16_t *v73; char v74; };
  union { int v75; char v76; };
  union { int v77; char v78; char v79; };
  union { int v81; char v82; char v83; };
  union { char v84; char v85; char v86; };
  union { int v87; char v88; char v89; char v90; };
  union { char v91; char v92; int v93; char v94; };
  union { char v95; char v96; char v97; int v98; };
  union { char v99; int v100; char v101; char v102; };
  union { char v103; char v104; char v105; char v106; };
  union {
    int v107;
    int v108;
    char v109;
    char v110;
    int v111;
  };
  union {
    int v112;
    char v113;
    int v114;
    int v115;
    char v116;
    char v117;
  };
  union {
    char v118;
    int v119;
    char v120;
    char v121;
    char v122;
  };
  union {
    int v123;
    char v124;
    char v125;
    char v126;
    char v127;
    char v128;
  };
  union {
    int v129;
    char v130;
    char v131;
    char v132;
    char v133;
    int v134;
    int v135;
  };
  union {
    char v136;
    int v137;
    char v138;
    char v139;
    int v140;
    int v141;
    char v142;
  };
  union {
    char v143;
    char v144;
    char v145;
    char v146;
    char v147;
    char v148;
    char v149;
  };
  union {
    int v150;
    char v151;
    char v152;
    char v153;
    char v154;
    char v155;
    unsigned int v156;
  };
  union {
    char v157;
    char v158;
    char v159;
    char v160;
    unsigned int v161;
    char v162;
    char v163;
  };
  union {
    char v164;
    char v165;
    char v166;
    char v167;
    char v168;
    char v169;
    char v170;
  };
  union {
    unsigned int v171;
    char v172;
    char v173;
    char v174;
    char v175;
    int v176;
    uint8_t *v177;
    char v178;
  };
  union {
    char v179;
    char v180;
    char v181;
    char v182;
    char v183;
    unsigned int v184;
    int v185;
  };
  union {
    uint8_t v186;
    char v187;
    char v188;
    int v189;
    char v190;
    char v191;
    int v192;
    int v193;
  };
  union {
    char v194;
    unsigned int v195;
    char v196;
    uint16_t *v197;
    int v198;
    unsigned int v199;
    int v200;
  };
  union {
    char v201;
    char v202;
    char v203;
    char v204;
    int v205;
    char v206;
    char v207;
  };
  union {
    char v208;
    char v209;
    char v210;
    char v211;
    char v212;
    char v213;
    char v214;
  };
  union {
    int v215;
    char v216;
    char v217;
    char v218;
    char v219;
    char v220;
    unsigned int v221;
  };
  union {
    char v222;
    char v223;
    char v224;
    char v225;
    unsigned int v226;
    char v227;
    char v228;
  };
  union {
    char v229;
    char v230;
    char v231;
    char v232;
    uint16_t *v233;
    uint8_t v234;
    int v235;
    uint16_t *v236;
    int v237;
    int v238;
    int v239;
    uint8_t *v240;
  };
  union {
    int v241;
    int v242;
    int v243;
    int v244;
    int v245;
  };
  union {
    char v246;
    char v247;
    int v248;
    int v249;
    int v250;
    char v251;
    int v252;
  };
  union {
    uint8_t *v253;
    uint8_t *v254;
    int v255;
    unsigned int v256;
    int v257;
    uint16_t *v258;
    int v259;
    int v260;
  };
  union {
    uint8_t *v261;
    int v262;
    uint16_t *v263;
    int v264;
    uint16_t *v265;
    uint8_t *v266;
    uint16_t *v267;
    uint16_t *v268;
  };
  alignas(16) uint8_t v269[28];
  unsigned int v270;
  unsigned int v271;
  int v272;
  int v273;
  int v274;
  int v275;
  char v276;
  char v277;
  char v278;
  char v279;
  char v280;
  char v281;
  char v282;
  char v283;
  void *v284;
  int v285;

  v11 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
  v12 = v11[25];
  v253 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
  v13 = v253[25];
  if ( v12 == 0 )
    v12 = v253[25];
  v229 = v253[25];
  if ( v13 != 0 && v12 < v13 )
  {
    if ( 2 * (unsigned int)v12 < v13 )
    {
      sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
      v273 = *((uint32_t *)v11 + 1);
      v38 = v11[24];
      switch ( v38 )
      {
        case 2:
          v270 = (unsigned int)(uintptr_t)(&unk_1CB8068);
          break;
        case 4:
          v270 = (unsigned int)(uintptr_t)(&unk_1CB8080);
          break;
        case 1:
          v270 = (unsigned int)(uintptr_t)(&unk_1CB8064);
          break;
        default:
          v270 = 0;
          break;
      }
      v39 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      v276 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 24];
      v40 = *((uint32_t *)v39 + 2);
      v41 = v39[25];
      v274 = v40;
      switch ( v41 )
      {
        case 2:
          v271 = (unsigned int)(uintptr_t)(&unk_1CB8068);
          break;
        case 4:
          v271 = (unsigned int)(uintptr_t)(&unk_1CB8080);
          break;
        case 1:
          v271 = (unsigned int)(uintptr_t)(&unk_1CB8064);
          break;
        default:
          v271 = 0;
          break;
      }
      v42 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      v277 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 25];
      v43 = *((uint32_t *)v42 + 3);
      v44 = v42[26];
      v275 = v43;
      switch ( v44 )
      {
        case 2:
          v272 = (int)(uintptr_t)(&unk_1CB8068);
          break;
        case 4:
          v272 = (int)(uintptr_t)(&unk_1CB8080);
          break;
        case 1:
          v272 = (int)(uintptr_t)(&unk_1CB8064);
          break;
        default:
          v272 = 0;
          break;
      }
      v45 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
      v278 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 26];
      v93 = a3;
      if ( a9 != 0 )
      {
        v93 = -a3;
        a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
      }
      v259 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 += a6 * (a7 - 1);
        v259 = -a6;
        v87 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v64 = a6;
        if ( a10 != 0 )
          v64 = 0;
        v87 = v64;
      }
      else if ( a10 == 2 )
      {
        v87 = -a6;
        a5 += a6 * (a8 - 1) + v259 * (a7 - 1);
        v259 = -v259;
      }
      else if ( a10 == 3 )
      {
        v87 = -v259;
        a5 += v259 * (a8 - 1);
        v259 = a6;
      }
      if ( a8 == 0 )
        return 1;
      v227 = v269[16];
      v220 = v276;
      v251 = v269[24];
      v213 = v269[20];
      v199 = v270;
      v169 = v269[17];
      v192 = v273;
      v162 = v277;
      v206 = v269[0];
      v155 = v269[21];
      v184 = v271;
      v176 = v274;
      v127 = v269[18];
      v148 = v269[4];
      v141 = v272;
      v134 = v275;
      v121 = v278;
      v116 = v269[22];
      v110 = v269[8];
      v105 = v269[19];
      v97 = v269[12];
      v101 = v269[23];
      do
      {
        if ( a7 != 0 )
        {
          v239 = a7;
          v267 = a2;
          v46 = a5;
          do
          {
            v47 = *v267;
            *v46 = v110 & ((int)*(uint16_t *)(v141 + 2 * ((v134 & v47) >> ((v127) & 31))) >> ((v121) & 31) << ((v116) & 31))
                 | v148 & ((int)*(uint16_t *)(v184 + 2 * ((v47 & v176) >> ((v169) & 31))) >> ((v162) & 31) << ((v155) & 31))
                 | v206 & ((int)*(uint16_t *)(v199 + 2 * ((v47 & v192) >> ((v227) & 31))) >> ((v220) & 31) << ((v213) & 31))
                 | v251
                 | v97 & (v47 >> ((v105) & 31) << ((v101) & 31));
            v46 += v259;
            v267 = (uint16_t *)((char *)v267 + v45);
            --v239;
          }
          while ( v239 != 0 );
        }
        a2 = (uint16_t *)((char *)a2 + v93);
        a5 += v87;
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
    else
    {
      v186 = v11[27];
      v14 = v253[27];
      v15 = v186;
      if ( v186 == 0 )
        v15 = v253[27];
      v194 = v253[27];
      if ( v14 == 0 || v15 >= v14 )
      {
        sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
        v16 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
        v261 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
        v230 = 2 * v16[24] - v261[24];
        v270 = *((uint32_t *)v16 + 1);
        v279 = v261[28];
        v276 = v269[16] + v230;
        v17 = v16[25];
        v273 = *((uint32_t *)v16 + 1) & (v270 << ((v230) & 31));
        v271 = *((uint32_t *)v16 + 2);
        v231 = 2 * v17 - v261[25];
        v280 = v261[29];
        v18 = v16[26];
        v274 = *((uint32_t *)v16 + 2) & (v271 << ((v231) & 31));
        v277 = v269[17] + v231;
        v272 = *((uint32_t *)v16 + 3);
        v232 = 2 * v18 - v261[26];
        v81 = (uint8_t)v16[21];
        v275 = v272 & (v272 << ((v232) & 31));
        v19 = v261[30];
        v278 = v269[18] + v232;
        v281 = v19;
        v75 = a3;
        if ( a9 != 0 )
        {
          v75 = -a3;
          a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
        }
        v241 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 += a6 * (a7 - 1);
          v241 = -a6;
          v77 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v67 = a6;
          if ( a10 != 0 )
            v67 = 0;
          v77 = v67;
        }
        else if ( a10 == 2 )
        {
          v77 = -a6;
          a5 += a6 * (a8 - 1) + v241 * (a7 - 1);
          v241 = -v241;
        }
        else if ( a10 == 3 )
        {
          v77 = -v241;
          a5 += v241 * (a8 - 1);
          v241 = a6;
        }
        if ( a8 != 0 )
        {
          v187 = v269[16];
          v215 = v273;
          v222 = v269[20];
          v246 = v269[24];
          v208 = v276;
          v179 = v269[0];
          v201 = v279;
          v164 = v269[17];
          v171 = v271;
          v150 = v274;
          v157 = v269[21];
          v143 = v277;
          v130 = v269[4];
          v195 = v270;
          v136 = v280;
          v123 = v272;
          v118 = v269[18];
          v108 = v275;
          v113 = v269[22];
          v95 = v269[8];
          v103 = v278;
          v84 = v269[12];
          v99 = v281;
          v91 = v269[19];
          v88 = v269[23];
          do
          {
            if ( a7 != 0 )
            {
              v262 = a7;
              v254 = a5;
              v233 = a2;
              do
              {
                v20 = *v233;
                v233 = (uint16_t *)((char *)v233 + v81);
                *v254 = v95 & (((v123 & v20) >> ((v118) & 31) << ((v113) & 31)) | ((v20 & v108) >> ((v103) & 31) << ((v99) & 31)))
                      | v130 & (((v20 & v171) >> ((v164) & 31) << ((v157) & 31)) | ((v20 & v150) >> ((v143) & 31) << ((v136) & 31)))
                      | v179 & (((v20 & v195) >> ((v187) & 31) << ((v222) & 31)) | ((v20 & v215) >> ((v208) & 31) << ((v201) & 31)))
                      | v246
                      | v84 & (v20 >> ((v91) & 31) << ((v88) & 31));
                v254 += v241;
                --v262;
              }
              while ( v262 != 0 );
            }
            a2 = (uint16_t *)((char *)a2 + v75);
            a5 += v77;
            --a8;
          }
          while ( a8 != 0 );
        }
        return 1;
      }
      if ( 2 * (unsigned int)v15 < v14 )
      {
        sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
        v270 = *((uint32_t *)v11 + 1);
        v30 = 2 * v11[24] - v253[24];
        v31 = *((uint32_t *)v11 + 1) & (*((uint32_t *)v11 + 1) << ((v30) & 31));
        v279 = v253[28];
        v276 = v269[16] + v30;
        v273 = v31;
        v271 = *((uint32_t *)v11 + 2);
        v32 = 2 * v11[25] - v229;
        v274 = v271 & (v271 << ((v32) & 31));
        v277 = v269[17] + v32;
        v272 = *((uint32_t *)v11 + 3);
        v280 = v253[29];
        v33 = 2 * v11[26] - v253[26];
        v34 = *((uint32_t *)v11 + 3) & (*((uint32_t *)v11 + 3) << ((v33) & 31));
        v278 = v269[18] + v33;
        v35 = v253[30];
        v275 = v34;
        v281 = v35;
        v250 = *((uint32_t *)v11 + 4);
        v285 = v250;
        switch ( v186 )
        {
          case 2u:
            v284 = &unk_1CB8068;
            v73 = (uint16_t *)&unk_1CB8068;
            break;
          case 4u:
            v284 = &unk_1CB8080;
            v73 = (uint16_t *)&unk_1CB8080;
            break;
          case 1u:
            v284 = &unk_1CB8064;
            v73 = (uint16_t *)&unk_1CB8064;
            break;
          default:
            v284 = nullptr;
            v73 = nullptr;
            break;
        }
        v36 = 16 - v194;
        v282 = 16 - v194;
        v198 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
        v72 = a3;
        if ( a9 != 0 )
        {
          v72 = -a3;
          a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
        }
        v245 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 += a6 * (a7 - 1);
          v245 = -a6;
          v70 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v65 = a6;
          if ( a10 != 0 )
            v65 = 0;
          v70 = v65;
        }
        else if ( a10 == 2 )
        {
          v70 = -a6;
          a5 += a6 * (a8 - 1) + v245 * (a7 - 1);
          v245 = -v245;
        }
        else if ( a10 == 3 )
        {
          v70 = -v245;
          a5 += v245 * (a8 - 1);
          v245 = a6;
        }
        if ( a8 != 0 )
        {
          v191 = v269[24];
          v226 = v270;
          v219 = v269[16];
          v212 = v269[20];
          v205 = v273;
          v183 = v276;
          v175 = v279;
          v168 = v269[0];
          v161 = v271;
          v154 = v269[17];
          v147 = v269[21];
          v140 = v274;
          v133 = v277;
          v126 = v280;
          v120 = v269[4];
          v115 = v272;
          v109 = v269[18];
          v104 = v269[22];
          v100 = v275;
          v96 = v278;
          v92 = v281;
          v89 = v269[8];
          v85 = v269[19];
          v82 = v269[23];
          v78 = v269[12];
          do
          {
            if ( a7 != 0 )
            {
              v238 = a7;
              v266 = a5;
              v258 = a2;
              do
              {
                v37 = *v258;
                *v266 = v78 & ((int)v73[(v250 & v37) >> ((v85) & 31)] >> ((v36) & 31) << ((v82) & 31))
                      | v89 & (((v37 & v115) >> ((v109) & 31) << ((v104) & 31)) | ((v37 & v100) >> ((v96) & 31) << ((v92) & 31)))
                      | v191
                      | v120 & (((v37 & v161) >> ((v154) & 31) << ((v147) & 31)) | ((v37 & v140) >> ((v133) & 31) << ((v126) & 31)))
                      | v168 & (((v37 & v226) >> ((v219) & 31) << ((v212) & 31)) | ((v37 & v205) >> ((v183) & 31) << ((v175) & 31)));
                v266 += v245;
                v258 = (uint16_t *)((char *)v258 + v198);
                --v238;
              }
              while ( v238 != 0 );
            }
            a2 = (uint16_t *)((char *)a2 + v72);
            a5 += v70;
            --a8;
          }
          while ( a8 != 0 );
          return 1;
        }
        return 1;
      }
      sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
      v177 = v11 + 16;
      v48 = v11[24];
      v270 = *((uint32_t *)v11 + 1);
      v49 = 2 * v48 - v253[24];
      v276 = v269[16] + v49;
      v273 = v270 & (v270 << ((v49) & 31));
      v50 = *((uint32_t *)v11 + 3);
      v279 = v253[28];
      v272 = v50;
      v51 = 2 * v11[25] - v229;
      v271 = *((uint32_t *)v11 + 2);
      v277 = v269[17] + v51;
      v274 = v271 & (v271 << ((v51) & 31));
      v280 = v253[29];
      v52 = v11[26];
      v53 = *((uint32_t *)v11 + 4);
      v54 = 2 * v52 - v253[26];
      v278 = v269[18] + v54;
      v55 = v253[30];
      v275 = v50 & (v50 << ((v54) & 31));
      v281 = v55;
      v56 = 2 * v186 - v194;
      v284 = (void *)v53;
      v252 = v53 & (v53 << ((v56) & 31));
      v285 = v252;
      v57 = v56 + v269[19];
      v282 = v56 + v269[19];
      v58 = v253[31];
      v283 = v58;
      v71 = a3;
      v193 = (uint8_t)v177[5];
      if ( a9 != 0 )
      {
        v71 = -a3;
        a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
      }
      v200 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        v69 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        a5 += a6 * (a7 - 1);
        v200 = -a6;
      }
      else if ( a10 <= 1 )
      {
        v66 = a6;
        if ( a10 != 0 )
          v66 = 0;
        v69 = v66;
      }
      else if ( a10 == 2 )
      {
        v61 = v200 * (a7 - 1);
        v200 = -v200;
        a5 += a6 * (a8 - 1) + v61;
        v69 = -a6;
      }
      else if ( a10 == 3 )
      {
        a5 += v200 * (a8 - 1);
        v200 = a6;
        v69 = -(uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      if ( a8 == 0 )
        return 1;
      v228 = v269[24];
      v221 = v270;
      v214 = v269[16];
      v207 = v269[20];
      v185 = v273;
      v178 = v276;
      v170 = v279;
      v163 = v269[0];
      v156 = v271;
      v149 = v269[17];
      v142 = v269[21];
      v135 = v274;
      v128 = v277;
      v117 = v269[4];
      v122 = v280;
      v111 = v272;
      v106 = v269[18];
      v98 = v275;
      v102 = v269[22];
      v94 = v278;
      v90 = v281;
      v86 = v269[8];
      v79 = v269[12];
      v83 = v269[23];
      v76 = v269[19];
      v74 = v57;
      do
      {
        if ( a7 != 0 )
        {
          v260 = a7;
          v240 = a5;
          v268 = a2;
          do
          {
            v59 = *v268;
            *v240 = v79 & (((v53 & v59) >> ((v76) & 31) << ((v83) & 31)) | ((v59 & (unsigned int)v252) >> ((v74) & 31) << ((v58) & 31)))
                  | v86 & (((v59 & (unsigned int)v111) >> ((v106) & 31) << ((v102) & 31)) | ((v59 & (unsigned int)v98) >> ((v94) & 31) << ((v90) & 31)))
                  | v228
                  | v117 & (((v59 & v156) >> ((v149) & 31) << ((v142) & 31)) | ((v59 & (unsigned int)v135) >> ((v128) & 31) << ((v122) & 31)))
                  | v163 & (((v59 & v221) >> ((v214) & 31) << ((v207) & 31)) | ((v59 & (unsigned int)v185) >> ((v178) & 31) << ((v170) & 31)));
            v240 += v200;
            v268 = (uint16_t *)((char *)v268 + v193);
            --v260;
          }
          while ( v260 != 0 );
        }
        a2 = (uint16_t *)((char *)a2 + v71);
        a5 += v69;
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
  }
  else
  {
    v22 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
    v23 = glitch::video::pixel_format::detail::PFDTable[40 * a4 + 27];
    v234 = v23;
    if ( v22[27] != 0 )
      v23 = v22[27];
    if ( v234 != 0 && v23 < v234 )
    {
      v68 = v22[27];
      if ( v23 < 2 * (unsigned int)v234 )
      {
        sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
        v244 = *((uint32_t *)v22 + 4);
        v272 = v244;
        switch ( v68 )
        {
          case 2:
            v271 = (unsigned int)(uintptr_t)(&unk_1CB8068);
            v197 = (uint16_t *)&unk_1CB8068;
            break;
          case 4:
            v271 = (unsigned int)(uintptr_t)(&unk_1CB8080);
            v197 = (uint16_t *)&unk_1CB8080;
            break;
          case 1:
            v271 = (unsigned int)(uintptr_t)(&unk_1CB8064);
            v197 = (uint16_t *)&unk_1CB8064;
            break;
          default:
            v271 = 0;
            v197 = nullptr;
            break;
        }
        LOBYTE(v270) = 16 - v234;
        v249 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
        v119 = a3;
        if ( a9 != 0 )
        {
          v119 = -a3;
          a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
        }
        v257 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 += a6 * (a7 - 1);
          v257 = -a6;
          v112 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v60 = a6;
          if ( a10 != 0 )
            v60 = 0;
          v112 = v60;
        }
        else if ( a10 == 2 )
        {
          v112 = -a6;
          a5 += a6 * (a8 - 1) + v257 * (a7 - 1);
          v257 = -v257;
        }
        else if ( a10 == 3 )
        {
          v112 = -v257;
          a5 += v257 * (a8 - 1);
          v257 = a6;
        }
        if ( a8 == 0 )
          return 1;
        v190 = v269[24];
        v225 = v269[16];
        v218 = v269[20];
        v211 = v269[0];
        v204 = v269[17];
        v182 = v269[21];
        v174 = v269[4];
        v167 = v269[18];
        v160 = v269[22];
        v153 = v269[8];
        v132 = v269[12];
        v146 = v269[19];
        v139 = v269[23];
        v125 = 16 - v234;
        do
        {
          if ( a7 != 0 )
          {
            v237 = a7;
            v265 = a2;
            v29 = a5;
            do
            {
              *v29 = v132 & ((int)v197[(uint16_t)(v244 & *v265) >> ((v146) & 31)] >> ((v125) & 31) << ((v139) & 31))
                   | v153 & (*v265 >> ((v167) & 31) << ((v160) & 31))
                   | v190
                   | v174 & (*v265 >> ((v204) & 31) << ((v182) & 31))
                   | v211 & (*v265 >> ((v225) & 31) << ((v218) & 31));
              v29 += v257;
              v265 = (uint16_t *)((char *)v265 + v249);
              --v237;
            }
            while ( v237 != 0 );
          }
          a2 = (uint16_t *)((char *)a2 + v119);
          a5 += v112;
          --a8;
        }
        while ( a8 != 0 );
        return 1;
      }
      else
      {
        sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
        v25 = 2 * v68 - v234;
        v256 = *((uint32_t *)v22 + 4);
        v271 = v256;
        v243 = v256 & (v256 << ((v25) & 31));
        v272 = v243;
        v189 = (uint8_t)v22[21];
        v26 = v269[19] + v25;
        v27 = glitch::video::pixel_format::detail::PFDTable[40 * a4 + 31];
        LOBYTE(v270) = v26;
        BYTE1(v270) = v27;
        v114 = a3;
        if ( a9 != 0 )
        {
          v114 = -a3;
          a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
        }
        v248 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 += a6 * (a7 - 1);
          v248 = -a6;
          v107 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v62 = a6;
          if ( a10 != 0 )
            v62 = 0;
          v107 = v62;
        }
        else if ( a10 == 2 )
        {
          v107 = -a6;
          a5 += a6 * (a8 - 1) + v248 * (a7 - 1);
          v248 = -v248;
        }
        else if ( a10 == 3 )
        {
          v107 = -v248;
          a5 += v248 * (a8 - 1);
          v248 = a6;
        }
        if ( a8 == 0 )
          return 1;
        v224 = v269[24];
        v203 = v269[0];
        v217 = v269[16];
        v210 = v269[20];
        v166 = v269[4];
        v181 = v269[17];
        v173 = v269[21];
        v145 = v269[8];
        v159 = v269[18];
        v152 = v269[22];
        v138 = v269[23];
        v131 = v269[12];
        v124 = v269[19];
        do
        {
          if ( a7 != 0 )
          {
            v264 = a7;
            v236 = a2;
            v28 = a5;
            do
            {
              *v28 = v131
                   & (((uint16_t)(v256 & *v236) >> ((v124) & 31) << ((v138) & 31))
                    | ((uint16_t)(*v236 & v243) >> ((v26) & 31) << ((v27) & 31)))
                   | v145 & (*v236 >> ((v159) & 31) << ((v152) & 31))
                   | v224
                   | v166 & (*v236 >> ((v181) & 31) << ((v173) & 31))
                   | v203 & (*v236 >> ((v217) & 31) << ((v210) & 31));
              v28 += v248;
              v236 = (uint16_t *)((char *)v236 + v189);
              --v264;
            }
            while ( v264 != 0 );
          }
          a2 = (uint16_t *)((char *)a2 + v114);
          a5 += v107;
          --a8;
        }
        while ( a8 != 0 );
        return 1;
      }
    }
    else
    {
      sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
      v242 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
      v137 = a3;
      if ( a9 != 0 )
      {
        v137 = -a3;
        a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
      }
      v255 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 += a6 * (a7 - 1);
        v255 = -a6;
        v129 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v63 = a6;
        if ( a10 != 0 )
          v63 = 0;
        v129 = v63;
      }
      else if ( a10 == 2 )
      {
        v129 = -a6;
        a5 += a6 * (a8 - 1) + v255 * (a7 - 1);
        v255 = -v255;
      }
      else if ( a10 == 3 )
      {
        v129 = -v255;
        a5 += v255 * (a8 - 1);
        v255 = a6;
      }
      if ( a8 == 0 )
        return 1;
      v196 = v269[16];
      v223 = v269[0];
      v188 = v269[20];
      v202 = v269[4];
      v216 = v269[17];
      v165 = v269[8];
      v209 = v269[21];
      v247 = v269[24];
      v180 = v269[18];
      v144 = v269[12];
      v172 = v269[22];
      v158 = v269[19];
      v151 = v269[23];
      do
      {
        if ( a7 != 0 )
        {
          v235 = a7;
          v263 = a2;
          v24 = a5;
          do
          {
            *v24 = v144 & (*v263 >> ((v158) & 31) << ((v151) & 31))
                 | v165 & (*v263 >> ((v180) & 31) << ((v172) & 31))
                 | v247
                 | v202 & (*v263 >> ((v216) & 31) << ((v209) & 31))
                 | v223 & (*v263 >> ((v196) & 31) << ((v188) & 31));
            v24 += v255;
            v263 = (uint16_t *)((char *)v263 + v242);
            --v235;
          }
          while ( v235 != 0 );
        }
        a2 = (uint16_t *)((char *)a2 + v137);
        a5 += v129;
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_E19100  (binary VA: 0xe19100)
// Original: sub_E19100
// ----------------------------------------------------------------------------
int sub_E19100(int a1, uint8_t *a2, int a3, int a4, int *a5, int a6, int a7, int a8, char a9, int a10)
{
  uint8_t *v11;
  uint8_t v12;
  uint8_t v13;
  uint8_t v14;
  uint8_t v15;
  uint8_t *v16;
  char v17;
  char v18;
  char v19;
  unsigned int v20;
  uint8_t *v22;
  uint8_t v23;
  int *v24;
  char v25;
  char v26;
  char v27;
  int *v28;
  int *v29;
  char v30;
  int v31;
  char v32;
  char v33;
  int v34;
  char v35;
  char v36;
  unsigned int v37;
  char v38;
  uint8_t *v39;
  int v40;
  char v41;
  uint8_t *v42;
  int v43;
  char v44;
  int v45;
  int *v46;
  unsigned int v47;
  char v48;
  char v49;
  int v50;
  char v51;
  char v52;
  unsigned int v53;
  char v54;
  char v55;
  char v56;
  char v57; // si
  char v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;
  int v65;
  int v66;
  int v67;
  char v68;
  int v69;
  union { int v70; int v71; };
  int v72;
  union { uint16_t *v73; char v74; };
  union { int v75; char v76; };
  union { int v77; int v78; int v79; };
  union { int v81; char v82; char v83; };
  union { int v84; char v85; int v86; };
  union { int v87; char v88; int v89; char v90; };
  union { char v91; char v92; int v93; char v94; };
  union { int v95; char v96; int v97; int v98; };
  union { char v99; int v100; char v101; char v102; };
  union { char v103; char v104; char v105; char v106; };
  union {
    int v107;
    int v108;
    char v109;
    int v110;
    int v111;
  };
  union {
    int v112;
    char v113;
    int v114;
    int v115;
    char v116;
    int v117;
  };
  union {
    char v118;
    int v119;
    int v120;
    char v121;
    char v122;
  };
  union {
    int v123;
    char v124;
    char v125;
    char v126;
    char v127;
    char v128;
  };
  union {
    int v129;
    int v130;
    int v131;
    int v132;
    char v133;
    int v134;
    int v135;
  };
  union {
    char v136;
    int v137;
    char v138;
    char v139;
    int v140;
    int v141;
    char v142;
  };
  union {
    char v143;
    int v144;
    int v145;
    char v146;
    char v147;
    int v148;
    char v149;
  };
  union {
    int v150;
    char v151;
    char v152;
    int v153;
    char v154;
    char v155;
    unsigned int v156;
  };
  union {
    char v157;
    char v158;
    char v159;
    char v160;
    unsigned int v161;
    char v162;
    int v163;
  };
  union {
    char v164;
    int v165;
    int v166;
    char v167;
    int v168;
    char v169;
    char v170;
  };
  union {
    unsigned int v171;
    char v172;
    char v173;
    int v174;
    char v175;
    int v176;
    uint8_t *v177;
    char v178;
  };
  union {
    int v179;
    char v180;
    char v181;
    char v182;
    char v183;
    unsigned int v184;
    int v185;
  };
  union {
    uint8_t v186;
    char v187;
    char v188;
    int v189;
    int v190;
    int v191;
    int v192;
    int v193;
  };
  union {
    char v194;
    unsigned int v195;
    char v196;
    uint16_t *v197;
    int v198;
    unsigned int v199;
    int v200;
  };
  union {
    char v201;
    int v202;
    int v203;
    char v204;
    int v205;
    int v206;
    char v207;
  };
  union {
    char v208;
    char v209;
    char v210;
    int v211;
    char v212;
    char v213;
    char v214;
  };
  union {
    int v215;
    char v216;
    char v217;
    char v218;
    char v219;
    char v220;
    unsigned int v221;
  };
  union {
    char v222;
    int v223;
    int v224;
    char v225;
    unsigned int v226;
    char v227;
    int v228;
  };
  union {
    char v229;
    char v230;
    char v231;
    char v232;
    uint8_t *v233;
    uint8_t v234;
    int v235;
    uint8_t *v236;
    int v237;
    int v238;
    int v239;
    unsigned int *v240;
  };
  union {
    int v241;
    int v242;
    int v243;
    int v244;
    int v245;
  };
  union {
    int v246;
    int v247;
    int v248;
    int v249;
    int v250;
    int v251;
    int v252;
  };
  union {
    uint8_t *v253;
    unsigned int *v254;
    int v255;
    unsigned int v256;
    int v257;
    uint8_t *v258;
    int v259;
    int v260;
  };
  union {
    uint8_t *v261;
    int v262;
    uint8_t *v263;
    int v264;
    uint8_t *v265;
    unsigned int *v266;
    uint8_t *v267;
    uint8_t *v268;
  };
  alignas(16) uint32_t v269[7];
  unsigned int v270;
  unsigned int v271;
  int v272;
  int v273;
  int v274;
  int v275;
  char v276;
  char v277;
  char v278;
  char v279;
  char v280;
  char v281;
  char v282;
  char v283;
  void *v284;
  int v285;

  v11 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
  v12 = v11[25];
  v253 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
  v13 = v253[25];
  if ( v12 == 0 )
    v12 = v253[25];
  v229 = v253[25];
  if ( v13 != 0 && v12 < v13 )
  {
    if ( 2 * (unsigned int)v12 < v13 )
    {
      sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
      v273 = *((uint32_t *)v11 + 1);
      v38 = v11[24];
      switch ( v38 )
      {
        case 2:
          v270 = (unsigned int)(uintptr_t)(&unk_1CB8068);
          break;
        case 4:
          v270 = (unsigned int)(uintptr_t)(&unk_1CB8080);
          break;
        case 1:
          v270 = (unsigned int)(uintptr_t)(&unk_1CB8064);
          break;
        default:
          v270 = 0;
          break;
      }
      v39 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      v276 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 24];
      v40 = *((uint32_t *)v39 + 2);
      v41 = v39[25];
      v274 = v40;
      switch ( v41 )
      {
        case 2:
          v271 = (unsigned int)(uintptr_t)(&unk_1CB8068);
          break;
        case 4:
          v271 = (unsigned int)(uintptr_t)(&unk_1CB8080);
          break;
        case 1:
          v271 = (unsigned int)(uintptr_t)(&unk_1CB8064);
          break;
        default:
          v271 = 0;
          break;
      }
      v42 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      v277 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 25];
      v43 = *((uint32_t *)v42 + 3);
      v44 = v42[26];
      v275 = v43;
      switch ( v44 )
      {
        case 2:
          v272 = (int)(uintptr_t)(&unk_1CB8068);
          break;
        case 4:
          v272 = (int)(uintptr_t)(&unk_1CB8080);
          break;
        case 1:
          v272 = (int)(uintptr_t)(&unk_1CB8064);
          break;
        default:
          v272 = 0;
          break;
      }
      v45 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
      v278 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 26];
      v93 = a3;
      if ( a9 != 0 )
      {
        v93 = -a3;
        a2 += a3 * (a8 - 1);
      }
      v259 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 = (int *)((char *)a5 + a6 * (a7 - 1));
        v259 = -a6;
        v87 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v64 = a6;
        if ( a10 != 0 )
          v64 = 0;
        v87 = v64;
      }
      else if ( a10 == 2 )
      {
        v87 = -a6;
        a5 = (int *)((char *)a5 + a6 * (a8 - 1) + v259 * (a7 - 1));
        v259 = -v259;
      }
      else if ( a10 == 3 )
      {
        v87 = -v259;
        a5 = (int *)((char *)a5 + v259 * (a8 - 1));
        v259 = a6;
      }
      if ( a8 == 0 )
        return 1;
      v227 = v269[4];
      v220 = v276;
      v251 = v269[6];
      v213 = v269[5];
      v199 = v270;
      v169 = BYTE1(v269[4]);
      v192 = v273;
      v162 = v277;
      v206 = v269[0];
      v155 = BYTE1(v269[5]);
      v184 = v271;
      v176 = v274;
      v127 = BYTE2(v269[4]);
      v148 = v269[1];
      v141 = v272;
      v134 = v275;
      v121 = v278;
      v116 = BYTE2(v269[5]);
      v110 = v269[2];
      v105 = HIBYTE(v269[4]);
      v97 = v269[3];
      v101 = HIBYTE(v269[5]);
      do
      {
        if ( a7 != 0 )
        {
          v239 = a7;
          v267 = a2;
          v46 = a5;
          do
          {
            v47 = *v267;
            *v46 = v110 & ((int)*(uint16_t *)(v141 + 2 * ((v134 & v47) >> ((v127) & 31))) >> ((v121) & 31) << ((v116) & 31))
                 | v148 & ((int)*(uint16_t *)(v184 + 2 * ((v47 & v176) >> ((v169) & 31))) >> ((v162) & 31) << ((v155) & 31))
                 | v206 & ((int)*(uint16_t *)(v199 + 2 * ((v47 & v192) >> ((v227) & 31))) >> ((v220) & 31) << ((v213) & 31))
                 | v251
                 | v97 & (v47 >> ((v105) & 31) << ((v101) & 31));
            v46 = (int *)((char *)v46 + v259);
            v267 += v45;
            --v239;
          }
          while ( v239 != 0 );
        }
        a2 += v93;
        a5 = (int *)((char *)a5 + v87);
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
    else
    {
      v186 = v11[27];
      v14 = v253[27];
      v15 = v186;
      if ( v186 == 0 )
        v15 = v253[27];
      v194 = v253[27];
      if ( v14 == 0 || v15 >= v14 )
      {
        sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
        v16 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
        v261 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
        v230 = 2 * v16[24] - v261[24];
        v270 = *((uint32_t *)v16 + 1);
        v279 = v261[28];
        v276 = LOBYTE(v269[4]) + v230;
        v17 = v16[25];
        v273 = *((uint32_t *)v16 + 1) & (v270 << ((v230) & 31));
        v271 = *((uint32_t *)v16 + 2);
        v231 = 2 * v17 - v261[25];
        v280 = v261[29];
        v18 = v16[26];
        v274 = *((uint32_t *)v16 + 2) & (v271 << ((v231) & 31));
        v277 = BYTE1(v269[4]) + v231;
        v272 = *((uint32_t *)v16 + 3);
        v232 = 2 * v18 - v261[26];
        v81 = (uint8_t)v16[21];
        v275 = v272 & (v272 << ((v232) & 31));
        v19 = v261[30];
        v278 = BYTE2(v269[4]) + v232;
        v281 = v19;
        v75 = a3;
        if ( a9 != 0 )
        {
          v75 = -a3;
          a2 += a3 * (a8 - 1);
        }
        v241 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 = (int *)((char *)a5 + a6 * (a7 - 1));
          v241 = -a6;
          v77 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v67 = a6;
          if ( a10 != 0 )
            v67 = 0;
          v77 = v67;
        }
        else if ( a10 == 2 )
        {
          v77 = -a6;
          a5 = (int *)((char *)a5 + a6 * (a8 - 1) + v241 * (a7 - 1));
          v241 = -v241;
        }
        else if ( a10 == 3 )
        {
          v77 = -v241;
          a5 = (int *)((char *)a5 + v241 * (a8 - 1));
          v241 = a6;
        }
        if ( a8 != 0 )
        {
          v187 = v269[4];
          v215 = v273;
          v222 = v269[5];
          v246 = v269[6];
          v208 = v276;
          v179 = v269[0];
          v201 = v279;
          v164 = BYTE1(v269[4]);
          v171 = v271;
          v150 = v274;
          v157 = BYTE1(v269[5]);
          v143 = v277;
          v130 = v269[1];
          v195 = v270;
          v136 = v280;
          v123 = v272;
          v118 = BYTE2(v269[4]);
          v108 = v275;
          v113 = BYTE2(v269[5]);
          v95 = v269[2];
          v103 = v278;
          v84 = v269[3];
          v99 = v281;
          v91 = HIBYTE(v269[4]);
          v88 = HIBYTE(v269[5]);
          do
          {
            if ( a7 != 0 )
            {
              v262 = a7;
              v254 = (unsigned int *)a5;
              v233 = a2;
              do
              {
                v20 = *v233;
                v233 += v81;
                *v254 = v95 & (((v123 & v20) >> ((v118) & 31) << ((v113) & 31)) | ((v20 & v108) >> ((v103) & 31) << ((v99) & 31)))
                      | v130 & (((v20 & v171) >> ((v164) & 31) << ((v157) & 31)) | ((v20 & v150) >> ((v143) & 31) << ((v136) & 31)))
                      | v179 & (((v20 & v195) >> ((v187) & 31) << ((v222) & 31)) | ((v20 & v215) >> ((v208) & 31) << ((v201) & 31)))
                      | v246
                      | v84 & (v20 >> ((v91) & 31) << ((v88) & 31));
                v254 = (unsigned int *)((char *)v254 + v241);
                --v262;
              }
              while ( v262 != 0 );
            }
            a2 += v75;
            a5 = (int *)((char *)a5 + v77);
            --a8;
          }
          while ( a8 != 0 );
        }
        return 1;
      }
      if ( 2 * (unsigned int)v15 < v14 )
      {
        sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
        v270 = *((uint32_t *)v11 + 1);
        v30 = 2 * v11[24] - v253[24];
        v31 = *((uint32_t *)v11 + 1) & (*((uint32_t *)v11 + 1) << ((v30) & 31));
        v279 = v253[28];
        v276 = LOBYTE(v269[4]) + v30;
        v273 = v31;
        v271 = *((uint32_t *)v11 + 2);
        v32 = 2 * v11[25] - v229;
        v274 = v271 & (v271 << ((v32) & 31));
        v277 = BYTE1(v269[4]) + v32;
        v272 = *((uint32_t *)v11 + 3);
        v280 = v253[29];
        v33 = 2 * v11[26] - v253[26];
        v34 = *((uint32_t *)v11 + 3) & (*((uint32_t *)v11 + 3) << ((v33) & 31));
        v278 = BYTE2(v269[4]) + v33;
        v35 = v253[30];
        v275 = v34;
        v281 = v35;
        v250 = *((uint32_t *)v11 + 4);
        v285 = v250;
        switch ( v186 )
        {
          case 2u:
            v284 = &unk_1CB8068;
            v73 = (uint16_t *)&unk_1CB8068;
            break;
          case 4u:
            v284 = &unk_1CB8080;
            v73 = (uint16_t *)&unk_1CB8080;
            break;
          case 1u:
            v284 = &unk_1CB8064;
            v73 = (uint16_t *)&unk_1CB8064;
            break;
          default:
            v284 = nullptr;
            v73 = nullptr;
            break;
        }
        v36 = 16 - v194;
        v282 = 16 - v194;
        v198 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
        v72 = a3;
        if ( a9 != 0 )
        {
          v72 = -a3;
          a2 += a3 * (a8 - 1);
        }
        v245 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 = (int *)((char *)a5 + a6 * (a7 - 1));
          v245 = -a6;
          v70 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v65 = a6;
          if ( a10 != 0 )
            v65 = 0;
          v70 = v65;
        }
        else if ( a10 == 2 )
        {
          v70 = -a6;
          a5 = (int *)((char *)a5 + a6 * (a8 - 1) + v245 * (a7 - 1));
          v245 = -v245;
        }
        else if ( a10 == 3 )
        {
          v70 = -v245;
          a5 = (int *)((char *)a5 + v245 * (a8 - 1));
          v245 = a6;
        }
        if ( a8 != 0 )
        {
          v191 = v269[6];
          v226 = v270;
          v219 = v269[4];
          v212 = v269[5];
          v205 = v273;
          v183 = v276;
          v175 = v279;
          v168 = v269[0];
          v161 = v271;
          v154 = BYTE1(v269[4]);
          v147 = BYTE1(v269[5]);
          v140 = v274;
          v133 = v277;
          v126 = v280;
          v120 = v269[1];
          v115 = v272;
          v109 = BYTE2(v269[4]);
          v104 = BYTE2(v269[5]);
          v100 = v275;
          v96 = v278;
          v92 = v281;
          v89 = v269[2];
          v85 = HIBYTE(v269[4]);
          v82 = HIBYTE(v269[5]);
          v78 = v269[3];
          do
          {
            if ( a7 != 0 )
            {
              v238 = a7;
              v266 = (unsigned int *)a5;
              v258 = a2;
              do
              {
                v37 = *v258;
                *v266 = v78 & ((int)v73[(v250 & v37) >> ((v85) & 31)] >> ((v36) & 31) << ((v82) & 31))
                      | v89 & (((v37 & v115) >> ((v109) & 31) << ((v104) & 31)) | ((v37 & v100) >> ((v96) & 31) << ((v92) & 31)))
                      | v191
                      | v120 & (((v37 & v161) >> ((v154) & 31) << ((v147) & 31)) | ((v37 & v140) >> ((v133) & 31) << ((v126) & 31)))
                      | v168 & (((v37 & v226) >> ((v219) & 31) << ((v212) & 31)) | ((v37 & v205) >> ((v183) & 31) << ((v175) & 31)));
                v266 = (unsigned int *)((char *)v266 + v245);
                v258 += v198;
                --v238;
              }
              while ( v238 != 0 );
            }
            a2 += v72;
            a5 = (int *)((char *)a5 + v70);
            --a8;
          }
          while ( a8 != 0 );
          return 1;
        }
        return 1;
      }
      sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
      v177 = v11 + 16;
      v48 = v11[24];
      v270 = *((uint32_t *)v11 + 1);
      v49 = 2 * v48 - v253[24];
      v276 = LOBYTE(v269[4]) + v49;
      v273 = v270 & (v270 << ((v49) & 31));
      v50 = *((uint32_t *)v11 + 3);
      v279 = v253[28];
      v272 = v50;
      v51 = 2 * v11[25] - v229;
      v271 = *((uint32_t *)v11 + 2);
      v277 = BYTE1(v269[4]) + v51;
      v274 = v271 & (v271 << ((v51) & 31));
      v280 = v253[29];
      v52 = v11[26];
      v53 = *((uint32_t *)v11 + 4);
      v54 = 2 * v52 - v253[26];
      v278 = BYTE2(v269[4]) + v54;
      v55 = v253[30];
      v275 = v50 & (v50 << ((v54) & 31));
      v281 = v55;
      v56 = 2 * v186 - v194;
      v284 = (void *)v53;
      v252 = v53 & (v53 << ((v56) & 31));
      v285 = v252;
      v57 = v56 + HIBYTE(v269[4]);
      v282 = v56 + HIBYTE(v269[4]);
      v58 = v253[31];
      v283 = v58;
      v71 = a3;
      v193 = (uint8_t)v177[5];
      if ( a9 != 0 )
      {
        v71 = -a3;
        a2 += a3 * (a8 - 1);
      }
      v200 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        v69 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        a5 = (int *)((char *)a5 + a6 * (a7 - 1));
        v200 = -a6;
      }
      else if ( a10 <= 1 )
      {
        v66 = a6;
        if ( a10 != 0 )
          v66 = 0;
        v69 = v66;
      }
      else if ( a10 == 2 )
      {
        v61 = v200 * (a7 - 1);
        v200 = -v200;
        a5 = (int *)((char *)a5 + a6 * (a8 - 1) + v61);
        v69 = -a6;
      }
      else if ( a10 == 3 )
      {
        a5 = (int *)((char *)a5 + v200 * (a8 - 1));
        v200 = a6;
        v69 = -(uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      if ( a8 == 0 )
        return 1;
      v228 = v269[6];
      v221 = v270;
      v214 = v269[4];
      v207 = v269[5];
      v185 = v273;
      v178 = v276;
      v170 = v279;
      v163 = v269[0];
      v156 = v271;
      v149 = BYTE1(v269[4]);
      v142 = BYTE1(v269[5]);
      v135 = v274;
      v128 = v277;
      v117 = v269[1];
      v122 = v280;
      v111 = v272;
      v106 = BYTE2(v269[4]);
      v98 = v275;
      v102 = BYTE2(v269[5]);
      v94 = v278;
      v90 = v281;
      v86 = v269[2];
      v79 = v269[3];
      v83 = HIBYTE(v269[5]);
      v76 = HIBYTE(v269[4]);
      v74 = v57;
      do
      {
        if ( a7 != 0 )
        {
          v260 = a7;
          v240 = (unsigned int *)a5;
          v268 = a2;
          do
          {
            v59 = *v268;
            *v240 = v79 & (((v53 & v59) >> ((v76) & 31) << ((v83) & 31)) | ((v59 & (unsigned int)v252) >> ((v74) & 31) << ((v58) & 31)))
                  | v86 & (((v59 & (unsigned int)v111) >> ((v106) & 31) << ((v102) & 31)) | ((v59 & (unsigned int)v98) >> ((v94) & 31) << ((v90) & 31)))
                  | v228
                  | v117 & (((v59 & v156) >> ((v149) & 31) << ((v142) & 31)) | ((v59 & (unsigned int)v135) >> ((v128) & 31) << ((v122) & 31)))
                  | v163 & (((v59 & v221) >> ((v214) & 31) << ((v207) & 31)) | ((v59 & (unsigned int)v185) >> ((v178) & 31) << ((v170) & 31)));
            v240 = (unsigned int *)((char *)v240 + v200);
            v268 += v193;
            --v260;
          }
          while ( v260 != 0 );
        }
        a2 += v71;
        a5 = (int *)((char *)a5 + v69);
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
  }
  else
  {
    v22 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
    v23 = glitch::video::pixel_format::detail::PFDTable[40 * a4 + 27];
    v234 = v23;
    if ( v22[27] != 0 )
      v23 = v22[27];
    if ( v234 != 0 && v23 < v234 )
    {
      v68 = v22[27];
      if ( v23 < 2 * (unsigned int)v234 )
      {
        sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
        v244 = *((uint32_t *)v22 + 4);
        v272 = v244;
        switch ( v68 )
        {
          case 2:
            v271 = (unsigned int)(uintptr_t)(&unk_1CB8068);
            v197 = (uint16_t *)&unk_1CB8068;
            break;
          case 4:
            v271 = (unsigned int)(uintptr_t)(&unk_1CB8080);
            v197 = (uint16_t *)&unk_1CB8080;
            break;
          case 1:
            v271 = (unsigned int)(uintptr_t)(&unk_1CB8064);
            v197 = (uint16_t *)&unk_1CB8064;
            break;
          default:
            v271 = 0;
            v197 = nullptr;
            break;
        }
        LOBYTE(v270) = 16 - v234;
        v249 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
        v119 = a3;
        if ( a9 != 0 )
        {
          v119 = -a3;
          a2 += a3 * (a8 - 1);
        }
        v257 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 = (int *)((char *)a5 + a6 * (a7 - 1));
          v257 = -a6;
          v112 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v60 = a6;
          if ( a10 != 0 )
            v60 = 0;
          v112 = v60;
        }
        else if ( a10 == 2 )
        {
          v112 = -a6;
          a5 = (int *)((char *)a5 + a6 * (a8 - 1) + v257 * (a7 - 1));
          v257 = -v257;
        }
        else if ( a10 == 3 )
        {
          v112 = -v257;
          a5 = (int *)((char *)a5 + v257 * (a8 - 1));
          v257 = a6;
        }
        if ( a8 == 0 )
          return 1;
        v190 = v269[6];
        v225 = v269[4];
        v218 = v269[5];
        v211 = v269[0];
        v204 = BYTE1(v269[4]);
        v182 = BYTE1(v269[5]);
        v174 = v269[1];
        v167 = BYTE2(v269[4]);
        v160 = BYTE2(v269[5]);
        v153 = v269[2];
        v132 = v269[3];
        v146 = HIBYTE(v269[4]);
        v139 = HIBYTE(v269[5]);
        v125 = 16 - v234;
        do
        {
          if ( a7 != 0 )
          {
            v237 = a7;
            v265 = a2;
            v29 = a5;
            do
            {
              *v29 = v132 & ((int)v197[(uint8_t)(v244 & *v265) >> ((v146) & 31)] >> ((v125) & 31) << ((v139) & 31))
                   | v153 & (*v265 >> ((v167) & 31) << ((v160) & 31))
                   | v190
                   | v174 & (*v265 >> ((v204) & 31) << ((v182) & 31))
                   | v211 & (*v265 >> ((v225) & 31) << ((v218) & 31));
              v29 = (int *)((char *)v29 + v257);
              v265 += v249;
              --v237;
            }
            while ( v237 != 0 );
          }
          a2 += v119;
          a5 = (int *)((char *)a5 + v112);
          --a8;
        }
        while ( a8 != 0 );
        return 1;
      }
      else
      {
        sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
        v25 = 2 * v68 - v234;
        v256 = *((uint32_t *)v22 + 4);
        v271 = v256;
        v243 = v256 & (v256 << ((v25) & 31));
        v272 = v243;
        v189 = (uint8_t)v22[21];
        v26 = HIBYTE(v269[4]) + v25;
        v27 = glitch::video::pixel_format::detail::PFDTable[40 * a4 + 31];
        LOBYTE(v270) = v26;
        BYTE1(v270) = v27;
        v114 = a3;
        if ( a9 != 0 )
        {
          v114 = -a3;
          a2 += a3 * (a8 - 1);
        }
        v248 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 = (int *)((char *)a5 + a6 * (a7 - 1));
          v248 = -a6;
          v107 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v62 = a6;
          if ( a10 != 0 )
            v62 = 0;
          v107 = v62;
        }
        else if ( a10 == 2 )
        {
          v107 = -a6;
          a5 = (int *)((char *)a5 + a6 * (a8 - 1) + v248 * (a7 - 1));
          v248 = -v248;
        }
        else if ( a10 == 3 )
        {
          v107 = -v248;
          a5 = (int *)((char *)a5 + v248 * (a8 - 1));
          v248 = a6;
        }
        if ( a8 == 0 )
          return 1;
        v224 = v269[6];
        v203 = v269[0];
        v217 = v269[4];
        v210 = v269[5];
        v166 = v269[1];
        v181 = BYTE1(v269[4]);
        v173 = BYTE1(v269[5]);
        v145 = v269[2];
        v159 = BYTE2(v269[4]);
        v152 = BYTE2(v269[5]);
        v138 = HIBYTE(v269[5]);
        v131 = v269[3];
        v124 = HIBYTE(v269[4]);
        do
        {
          if ( a7 != 0 )
          {
            v264 = a7;
            v236 = a2;
            v28 = a5;
            do
            {
              *v28 = v131
                   & (((uint8_t)(v256 & *v236) >> ((v124) & 31) << ((v138) & 31)) | ((uint8_t)(*v236 & v243) >> ((v26) & 31) << ((v27) & 31)))
                   | v145 & (*v236 >> ((v159) & 31) << ((v152) & 31))
                   | v224
                   | v166 & (*v236 >> ((v181) & 31) << ((v173) & 31))
                   | v203 & (*v236 >> ((v217) & 31) << ((v210) & 31));
              v28 = (int *)((char *)v28 + v248);
              v236 += v189;
              --v264;
            }
            while ( v264 != 0 );
          }
          a2 += v114;
          a5 = (int *)((char *)a5 + v107);
          --a8;
        }
        while ( a8 != 0 );
        return 1;
      }
    }
    else
    {
      sub_DFBE90((int)(uintptr_t)(v269), a1, a4);
      v242 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
      v137 = a3;
      if ( a9 != 0 )
      {
        v137 = -a3;
        a2 += a3 * (a8 - 1);
      }
      v255 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 = (int *)((char *)a5 + a6 * (a7 - 1));
        v255 = -a6;
        v129 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v63 = a6;
        if ( a10 != 0 )
          v63 = 0;
        v129 = v63;
      }
      else if ( a10 == 2 )
      {
        v129 = -a6;
        a5 = (int *)((char *)a5 + a6 * (a8 - 1) + v255 * (a7 - 1));
        v255 = -v255;
      }
      else if ( a10 == 3 )
      {
        v129 = -v255;
        a5 = (int *)((char *)a5 + v255 * (a8 - 1));
        v255 = a6;
      }
      if ( a8 == 0 )
        return 1;
      v196 = v269[4];
      v223 = v269[0];
      v188 = v269[5];
      v202 = v269[1];
      v216 = BYTE1(v269[4]);
      v165 = v269[2];
      v209 = BYTE1(v269[5]);
      v247 = v269[6];
      v180 = BYTE2(v269[4]);
      v144 = v269[3];
      v172 = BYTE2(v269[5]);
      v158 = HIBYTE(v269[4]);
      v151 = HIBYTE(v269[5]);
      do
      {
        if ( a7 != 0 )
        {
          v235 = a7;
          v263 = a2;
          v24 = a5;
          do
          {
            *v24 = v144 & (*v263 >> ((v158) & 31) << ((v151) & 31))
                 | v165 & (*v263 >> ((v180) & 31) << ((v172) & 31))
                 | v247
                 | v202 & (*v263 >> ((v216) & 31) << ((v209) & 31))
                 | v223 & (*v263 >> ((v196) & 31) << ((v188) & 31));
            v24 = (int *)((char *)v24 + v255);
            v263 += v242;
            --v235;
          }
          while ( v235 != 0 );
        }
        a2 += v137;
        a5 = (int *)((char *)a5 + v129);
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_E1AF90  (binary VA: 0xe1af90)
// Original: sub_E1AF90
// ----------------------------------------------------------------------------
int sub_E1AF90(int a1, unsigned int *a2, int a3, int a4, uint16_t *a5, int a6, int a7, int a8, char a9, int a10)
{
  uint8_t *v11;
  uint8_t v12;
  uint8_t v13;
  uint8_t v14;
  uint8_t v15;
  uint8_t *v16;
  char v17;
  char v18;
  char v19;
  int16_t v20;
  uint8_t *v22;
  uint8_t v23;
  unsigned int *v24;
  unsigned int v25;
  bool v26;
  char v27;
  char v28;
  char v29;
  unsigned int *v30;
  unsigned int v31;
  unsigned int *v32;
  unsigned int v33;
  char v34;
  int v35;
  char v36;
  char v37;
  int v38;
  char v39;
  char v40;
  char v41;
  uint8_t *v42;
  int v43;
  char v44;
  uint8_t *v45;
  int v46;
  char v47;
  int v48;
  unsigned int *v49;
  unsigned int v50;
  unsigned int v51;
  char v52;
  char v53;
  int v54;
  char v55;
  char v56;
  unsigned int v57;
  char v58;
  char v59;
  char v60;
  char v61; // si
  char v62;
  int v63;
  int v64;
  int v65;
  int v66;
  int v67;
  int v68;
  int v69;
  int v70;
  char v71;
  int v72;
  union { int v73; int v74; };
  int v75;
  uint16_t *v76;
  union { int v77; char v78; };
  union { int v79; int16_t v80; int16_t v81; };
  union { int v83; char v84; char v85; };
  union { int16_t v86; char v87; int16_t v88; };
  union { int v89; char v90; int16_t v91; char v92; };
  union { char v93; char v94; int v95; char v96; };
  union { int16_t v97; char v98; int16_t v99; int v100; };
  union { char v101; int v102; char v103; char v104; };
  union { char v105; char v106; char v107; char v108; };
  union {
    int v109;
    int v110;
    char v111;
    int16_t v112;
    int v113;
  };
  union {
    int v114;
    char v115;
    int v116;
    int v117;
    char v118;
    int16_t v119;
  };
  union {
    char v120;
    int v121;
    int16_t v122;
    char v123;
    char v124;
  };
  union {
    int v125;
    char v126;
    char v127;
    char v128;
    char v129;
    char v130;
  };
  union {
    int v131;
    int16_t v132;
    int16_t v133;
    int16_t v134;
    char v135;
    int v136;
    int v137;
  };
  union {
    char v138;
    int v139;
    char v140;
    char v141;
    int v142;
    int v143;
    char v144;
  };
  union {
    char v145;
    int16_t v146;
    int16_t v147;
    char v148;
    char v149;
    int16_t v150;
    char v151;
  };
  union {
    int v152;
    char v153;
    char v154;
    int16_t v155;
    char v156;
    char v157;
    unsigned int v158;
  };
  union {
    char v159;
    char v160;
    char v161;
    char v162;
    unsigned int v163;
    char v164;
    int16_t v165;
  };
  union {
    char v166;
    int16_t v167;
    int16_t v168;
    char v169;
    int16_t v170;
    char v171;
    char v172;
  };
  union {
    unsigned int v173;
    char v174;
    char v175;
    int16_t v176;
    char v177;
    int v178;
    uint8_t *v179;
    char v180;
  };
  union {
    int16_t v181;
    char v182;
    char v183;
    char v184;
    char v185;
    unsigned int v186;
    int v187;
  };
  union {
    uint8_t v188;
    char v189;
    char v190;
    int v191;
    int16_t v192;
    int16_t v193;
    int v194;
    int v195;
  };
  union {
    char v196;
    unsigned int v197;
    char v198;
    uint16_t *v199;
    int v200;
    unsigned int v201;
    int v202;
  };
  union {
    char v203;
    int16_t v204;
    int16_t v205;
    char v206;
    int v207;
    int16_t v208;
    char v209;
  };
  union {
    char v210;
    char v211;
    char v212;
    int16_t v213;
    char v214;
    char v215;
    char v216;
  };
  union {
    int v217;
    char v218;
    char v219;
    char v220;
    char v221;
    char v222;
    unsigned int v223;
  };
  union {
    char v224;
    int16_t v225;
    int16_t v226;
    char v227;
    unsigned int v228;
    char v229;
    int16_t v230;
  };
  union {
    char v231;
    char v232;
    char v233;
    char v234;
    unsigned int *v235;
    uint8_t v236;
    int v237;
    int v238;
    int v239;
    int v240;
    int v241;
    uint16_t *v242;
  };
  union {
    int v243;
    int v244;
    int v245;
    int v246;
    int v247;
  };
  union {
    int16_t v248;
    int16_t v249;
    int v250;
    int v251;
    int v252;
    int16_t v253;
    int v254;
  };
  union {
    uint8_t *v255;
    uint16_t *v256;
    int v257;
    unsigned int v258;
    int v259;
    unsigned int *v260;
    int v261;
    int v262;
  };
  union {
    uint8_t *v263;
    int v264;
    uint16_t *v265;
    uint16_t *v266;
    uint16_t *v267;
    uint16_t *v268;
    uint16_t *v269;
    unsigned int *v270;
  };
  alignas(16) uint16_t v271[14];
  unsigned int v272;
  unsigned int v273;
  int v274;
  int v275;
  int v276;
  int v277;
  char v278;
  char v279;
  char v280;
  char v281;
  char v282;
  char v283;
  char v284;
  char v285;
  void *v286;
  int v287;

  v11 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
  v12 = v11[25];
  v255 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
  v13 = v255[25];
  if ( v12 == 0 )
    v12 = v255[25];
  v231 = v255[25];
  if ( v13 != 0 && v12 < v13 )
  {
    if ( 2 * (unsigned int)v12 < v13 )
    {
      sub_DFBE90((int)(uintptr_t)(v271), a1, a4);
      v275 = *((uint32_t *)v11 + 1);
      v41 = v11[24];
      switch ( v41 )
      {
        case 2:
          v272 = (unsigned int)(uintptr_t)(&unk_1CB8068);
          break;
        case 4:
          v272 = (unsigned int)(uintptr_t)(&unk_1CB8080);
          break;
        case 1:
          v272 = (unsigned int)(uintptr_t)(&unk_1CB8064);
          break;
        default:
          v272 = 0;
          break;
      }
      v42 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      v278 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 24];
      v43 = *((uint32_t *)v42 + 2);
      v44 = v42[25];
      v276 = v43;
      switch ( v44 )
      {
        case 2:
          v273 = (unsigned int)(uintptr_t)(&unk_1CB8068);
          break;
        case 4:
          v273 = (unsigned int)(uintptr_t)(&unk_1CB8080);
          break;
        case 1:
          v273 = (unsigned int)(uintptr_t)(&unk_1CB8064);
          break;
        default:
          v273 = 0;
          break;
      }
      v45 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      v279 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 25];
      v46 = *((uint32_t *)v45 + 3);
      v47 = v45[26];
      v277 = v46;
      switch ( v47 )
      {
        case 2:
          v274 = (int)(uintptr_t)(&unk_1CB8068);
          break;
        case 4:
          v274 = (int)(uintptr_t)(&unk_1CB8080);
          break;
        case 1:
          v274 = (int)(uintptr_t)(&unk_1CB8064);
          break;
        default:
          v274 = 0;
          break;
      }
      v48 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
      v280 = 16 - glitch::video::pixel_format::detail::PFDTable[40 * a4 + 26];
      v95 = a3;
      if ( a9 != 0 )
      {
        v95 = -a3;
        a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
      }
      v261 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
        v261 = -a6;
        v89 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v67 = a6;
        if ( a10 != 0 )
          v67 = 0;
        v89 = v67;
      }
      else if ( a10 == 2 )
      {
        v89 = -a6;
        a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v261 * (a7 - 1));
        v261 = -v261;
      }
      else if ( a10 == 3 )
      {
        v89 = -v261;
        a5 = (uint16_t *)((char *)a5 + v261 * (a8 - 1));
        v261 = a6;
      }
      if ( a8 == 0 )
        return 1;
      v229 = v271[8];
      v222 = v278;
      v253 = v271[12];
      v215 = v271[10];
      v201 = v272;
      v171 = HIBYTE(v271[8]);
      v194 = v275;
      v164 = v279;
      v208 = v271[0];
      v157 = HIBYTE(v271[10]);
      v186 = v273;
      v178 = v276;
      v129 = v271[9];
      v150 = v271[2];
      v143 = v274;
      v136 = v277;
      v123 = v280;
      v118 = v271[11];
      v112 = v271[4];
      v107 = HIBYTE(v271[9]);
      v99 = v271[6];
      v103 = HIBYTE(v271[11]);
      do
      {
        if ( a7 != 0 )
        {
          v49 = a2;
          v241 = a7;
          v269 = a5;
          do
          {
            v50 = *v49;
            v51 = *v49 & v194;
            v49 = (unsigned int *)((char *)v49 + v48);
            *v269 = v112 & ((int)*(uint16_t *)(v143 + 2 * ((v136 & v50) >> ((v129) & 31))) >> ((v123) & 31) << ((v118) & 31))
                  | v150 & ((int)*(uint16_t *)(v186 + 2 * ((v50 & v178) >> ((v171) & 31))) >> ((v164) & 31) << ((v157) & 31))
                  | v208 & ((int)*(uint16_t *)(v201 + 2 * (v51 >> ((v229) & 31))) >> ((v222) & 31) << ((v215) & 31))
                  | v253
                  | v99 & (v50 >> ((v107) & 31) << ((v103) & 31));
            v26 = v241-- == 1;
            v269 = (uint16_t *)((char *)v269 + v261);
          }
          while ( !v26 );
        }
        a2 = (unsigned int *)((char *)a2 + v95);
        a5 = (uint16_t *)((char *)a5 + v89);
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
    else
    {
      v14 = v11[27];
      v188 = v14;
      v15 = v255[27];
      if ( v14 == 0 )
        v14 = v255[27];
      v196 = v255[27];
      if ( v15 == 0 || v14 >= v15 )
      {
        sub_DFBE90((int)(uintptr_t)(v271), a1, a4);
        v16 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
        v263 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
        v232 = 2 * v16[24] - v263[24];
        v272 = *((uint32_t *)v16 + 1);
        v281 = v263[28];
        v278 = LOBYTE(v271[8]) + v232;
        v17 = v16[25];
        v275 = *((uint32_t *)v16 + 1) & (v272 << ((v232) & 31));
        v273 = *((uint32_t *)v16 + 2);
        v233 = 2 * v17 - v263[25];
        v282 = v263[29];
        v18 = v16[26];
        v276 = *((uint32_t *)v16 + 2) & (v273 << ((v233) & 31));
        v279 = HIBYTE(v271[8]) + v233;
        v274 = *((uint32_t *)v16 + 3);
        v234 = 2 * v18 - v263[26];
        v83 = (uint8_t)v16[21];
        v277 = v274 & (v274 << ((v234) & 31));
        v19 = v263[30];
        v280 = LOBYTE(v271[9]) + v234;
        v283 = v19;
        v77 = a3;
        if ( a9 != 0 )
        {
          v77 = -a3;
          a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
        }
        v243 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
          v243 = -a6;
          v79 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v70 = a6;
          if ( a10 != 0 )
            v70 = 0;
          v79 = v70;
        }
        else if ( a10 == 2 )
        {
          v79 = -a6;
          a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v243 * (a7 - 1));
          v243 = -v243;
        }
        else if ( a10 == 3 )
        {
          v79 = -v243;
          a5 = (uint16_t *)((char *)a5 + v243 * (a8 - 1));
          v243 = a6;
        }
        if ( a8 != 0 )
        {
          v189 = v271[8];
          v217 = v275;
          v224 = v271[10];
          v248 = v271[12];
          v210 = v278;
          v181 = v271[0];
          v203 = v281;
          v166 = HIBYTE(v271[8]);
          v173 = v273;
          v152 = v276;
          v159 = HIBYTE(v271[10]);
          v145 = v279;
          v132 = v271[2];
          v197 = v272;
          v138 = v282;
          v125 = v274;
          v120 = v271[9];
          v110 = v277;
          v115 = v271[11];
          v97 = v271[4];
          v105 = v280;
          v86 = v271[6];
          v101 = v283;
          v93 = HIBYTE(v271[9]);
          v90 = HIBYTE(v271[11]);
          do
          {
            if ( a7 != 0 )
            {
              v264 = a7;
              v256 = a5;
              v235 = a2;
              do
              {
                v20 = v97 & (((v125 & *v235) >> ((v120) & 31) << ((v115) & 31)) | ((*v235 & v110) >> ((v105) & 31) << ((v101) & 31)))
                    | v132 & (((*v235 & v173) >> ((v166) & 31) << ((v159) & 31)) | ((*v235 & v152) >> ((v145) & 31) << ((v138) & 31)))
                    | v181 & (((*v235 & v197) >> ((v189) & 31) << ((v224) & 31)) | ((*v235 & v217) >> ((v210) & 31) << ((v203) & 31)))
                    | v248
                    | v86 & (*v235 >> ((v93) & 31) << ((v90) & 31));
                v235 = (unsigned int *)((char *)v235 + v83);
                *v256 = v20;
                v256 = (uint16_t *)((char *)v256 + v243);
                --v264;
              }
              while ( v264 != 0 );
            }
            a2 = (unsigned int *)((char *)a2 + v77);
            a5 = (uint16_t *)((char *)a5 + v79);
            --a8;
          }
          while ( a8 != 0 );
        }
        return 1;
      }
      if ( 2 * (unsigned int)v14 < v15 )
      {
        sub_DFBE90((int)(uintptr_t)(v271), a1, a4);
        v272 = *((uint32_t *)v11 + 1);
        v34 = 2 * v11[24] - v255[24];
        v35 = *((uint32_t *)v11 + 1) & (*((uint32_t *)v11 + 1) << ((v34) & 31));
        v281 = v255[28];
        v278 = LOBYTE(v271[8]) + v34;
        v275 = v35;
        v273 = *((uint32_t *)v11 + 2);
        v36 = 2 * v11[25] - v231;
        v276 = v273 & (v273 << ((v36) & 31));
        v279 = HIBYTE(v271[8]) + v36;
        v274 = *((uint32_t *)v11 + 3);
        v282 = v255[29];
        v37 = 2 * v11[26] - v255[26];
        v38 = *((uint32_t *)v11 + 3) & (*((uint32_t *)v11 + 3) << ((v37) & 31));
        v280 = LOBYTE(v271[9]) + v37;
        v39 = v255[30];
        v277 = v38;
        v283 = v39;
        v252 = *((uint32_t *)v11 + 4);
        v287 = v252;
        switch ( v188 )
        {
          case 2u:
            v286 = &unk_1CB8068;
            v76 = (uint16_t *)&unk_1CB8068;
            break;
          case 4u:
            v286 = &unk_1CB8080;
            v76 = (uint16_t *)&unk_1CB8080;
            break;
          case 1u:
            v286 = &unk_1CB8064;
            v76 = (uint16_t *)&unk_1CB8064;
            break;
          default:
            v286 = nullptr;
            v76 = nullptr;
            break;
        }
        v40 = 16 - v196;
        v284 = 16 - v196;
        v200 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
        v75 = a3;
        if ( a9 != 0 )
        {
          v75 = -a3;
          a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
        }
        v247 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
          v247 = -a6;
          v73 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v68 = a6;
          if ( a10 != 0 )
            v68 = 0;
          v73 = v68;
        }
        else if ( a10 == 2 )
        {
          v73 = -a6;
          a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v247 * (a7 - 1));
          v247 = -v247;
        }
        else if ( a10 == 3 )
        {
          v73 = -v247;
          a5 = (uint16_t *)((char *)a5 + v247 * (a8 - 1));
          v247 = a6;
        }
        if ( a8 != 0 )
        {
          v193 = v271[12];
          v228 = v272;
          v221 = v271[8];
          v214 = v271[10];
          v207 = v275;
          v185 = v278;
          v177 = v281;
          v170 = v271[0];
          v163 = v273;
          v156 = HIBYTE(v271[8]);
          v149 = HIBYTE(v271[10]);
          v142 = v276;
          v135 = v279;
          v128 = v282;
          v122 = v271[2];
          v117 = v274;
          v111 = v271[9];
          v106 = v271[11];
          v102 = v277;
          v98 = v280;
          v94 = v283;
          v91 = v271[4];
          v87 = HIBYTE(v271[9]);
          v84 = HIBYTE(v271[11]);
          v80 = v271[6];
          do
          {
            if ( a7 != 0 )
            {
              v240 = a7;
              v268 = a5;
              v260 = a2;
              do
              {
                *v268 = v80 & ((int)v76[(v252 & *v260) >> ((v87) & 31)] >> ((v40) & 31) << ((v84) & 31))
                      | v91 & (((*v260 & v117) >> ((v111) & 31) << ((v106) & 31)) | ((*v260 & v102) >> ((v98) & 31) << ((v94) & 31)))
                      | v193
                      | v122 & (((*v260 & v163) >> ((v156) & 31) << ((v149) & 31)) | ((*v260 & v142) >> ((v135) & 31) << ((v128) & 31)))
                      | v170 & (((*v260 & v228) >> ((v221) & 31) << ((v214) & 31)) | ((*v260 & v207) >> ((v185) & 31) << ((v177) & 31)));
                v268 = (uint16_t *)((char *)v268 + v247);
                v260 = (unsigned int *)((char *)v260 + v200);
                --v240;
              }
              while ( v240 != 0 );
            }
            a2 = (unsigned int *)((char *)a2 + v75);
            a5 = (uint16_t *)((char *)a5 + v73);
            --a8;
          }
          while ( a8 != 0 );
          return 1;
        }
        return 1;
      }
      sub_DFBE90((int)(uintptr_t)(v271), a1, a4);
      v179 = v11 + 16;
      v52 = v11[24];
      v272 = *((uint32_t *)v11 + 1);
      v53 = 2 * v52 - v255[24];
      v278 = LOBYTE(v271[8]) + v53;
      v275 = v272 & (v272 << ((v53) & 31));
      v54 = *((uint32_t *)v11 + 3);
      v281 = v255[28];
      v274 = v54;
      v55 = 2 * v11[25] - v231;
      v273 = *((uint32_t *)v11 + 2);
      v279 = HIBYTE(v271[8]) + v55;
      v276 = v273 & (v273 << ((v55) & 31));
      v282 = v255[29];
      v56 = v11[26];
      v57 = *((uint32_t *)v11 + 4);
      v58 = 2 * v56 - v255[26];
      v280 = LOBYTE(v271[9]) + v58;
      v59 = v255[30];
      v277 = v54 & (v54 << ((v58) & 31));
      v283 = v59;
      v60 = 2 * v188 - v196;
      v286 = (void *)v57;
      v254 = v57 & (v57 << ((v60) & 31));
      v287 = v254;
      v61 = v60 + HIBYTE(v271[9]);
      v284 = v60 + HIBYTE(v271[9]);
      v62 = v255[31];
      v285 = v62;
      v74 = a3;
      v195 = (uint8_t)v179[5];
      if ( a9 != 0 )
      {
        v74 = -a3;
        a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
      }
      v202 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        v72 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
        v202 = -a6;
      }
      else if ( a10 <= 1 )
      {
        v69 = a6;
        if ( a10 != 0 )
          v69 = 0;
        v72 = v69;
      }
      else if ( a10 == 2 )
      {
        v64 = v202 * (a7 - 1);
        v202 = -v202;
        a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v64);
        v72 = -a6;
      }
      else if ( a10 == 3 )
      {
        a5 = (uint16_t *)((char *)a5 + v202 * (a8 - 1));
        v202 = a6;
        v72 = -(uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      if ( a8 == 0 )
        return 1;
      v230 = v271[12];
      v223 = v272;
      v216 = v271[8];
      v209 = v271[10];
      v187 = v275;
      v180 = v278;
      v172 = v281;
      v165 = v271[0];
      v158 = v273;
      v151 = HIBYTE(v271[8]);
      v144 = HIBYTE(v271[10]);
      v137 = v276;
      v130 = v279;
      v119 = v271[2];
      v124 = v282;
      v113 = v274;
      v108 = v271[9];
      v100 = v277;
      v104 = v271[11];
      v96 = v280;
      v92 = v283;
      v88 = v271[4];
      v81 = v271[6];
      v85 = HIBYTE(v271[11]);
      v78 = HIBYTE(v271[9]);
      do
      {
        if ( a7 != 0 )
        {
          v262 = a7;
          v242 = a5;
          v270 = a2;
          do
          {
            *v242 = v81 & (((v57 & *v270) >> ((v78) & 31) << ((v85) & 31)) | ((*v270 & v254) >> ((v61) & 31) << ((v62) & 31)))
                  | v88 & (((*v270 & v113) >> ((v108) & 31) << ((v104) & 31)) | ((*v270 & v100) >> ((v96) & 31) << ((v92) & 31)))
                  | v230
                  | v119 & (((*v270 & v158) >> ((v151) & 31) << ((v144) & 31)) | ((*v270 & v137) >> ((v130) & 31) << ((v124) & 31)))
                  | v165 & (((*v270 & v223) >> ((v216) & 31) << ((v209) & 31)) | ((*v270 & v187) >> ((v180) & 31) << ((v172) & 31)));
            v242 = (uint16_t *)((char *)v242 + v202);
            v270 = (unsigned int *)((char *)v270 + v195);
            --v262;
          }
          while ( v262 != 0 );
        }
        a2 = (unsigned int *)((char *)a2 + v74);
        a5 = (uint16_t *)((char *)a5 + v72);
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
  }
  else
  {
    v22 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
    v23 = glitch::video::pixel_format::detail::PFDTable[40 * a4 + 27];
    v236 = v23;
    if ( v22[27] != 0 )
      v23 = v22[27];
    if ( v236 != 0 && v23 < v236 )
    {
      v71 = v22[27];
      if ( v23 < 2 * (unsigned int)v236 )
      {
        sub_DFBE90((int)(uintptr_t)(v271), a1, a4);
        v246 = *((uint32_t *)v22 + 4);
        v274 = v246;
        switch ( v71 )
        {
          case 2:
            v273 = (unsigned int)(uintptr_t)(&unk_1CB8068);
            v199 = (uint16_t *)&unk_1CB8068;
            break;
          case 4:
            v273 = (unsigned int)(uintptr_t)(&unk_1CB8080);
            v199 = (uint16_t *)&unk_1CB8080;
            break;
          case 1:
            v273 = (unsigned int)(uintptr_t)(&unk_1CB8064);
            v199 = (uint16_t *)&unk_1CB8064;
            break;
          default:
            v273 = 0;
            v199 = nullptr;
            break;
        }
        LOBYTE(v272) = 16 - v236;
        v251 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
        v121 = a3;
        if ( a9 != 0 )
        {
          v121 = -a3;
          a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
        }
        v259 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
          v259 = -a6;
          v114 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v63 = a6;
          if ( a10 != 0 )
            v63 = 0;
          v114 = v63;
        }
        else if ( a10 == 2 )
        {
          v114 = -a6;
          a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v259 * (a7 - 1));
          v259 = -v259;
        }
        else if ( a10 == 3 )
        {
          v114 = -v259;
          a5 = (uint16_t *)((char *)a5 + v259 * (a8 - 1));
          v259 = a6;
        }
        if ( a8 == 0 )
          return 1;
        v192 = v271[12];
        v227 = v271[8];
        v220 = v271[10];
        v213 = v271[0];
        v206 = HIBYTE(v271[8]);
        v184 = HIBYTE(v271[10]);
        v176 = v271[2];
        v169 = v271[9];
        v162 = v271[11];
        v155 = v271[4];
        v134 = v271[6];
        v148 = HIBYTE(v271[9]);
        v141 = HIBYTE(v271[11]);
        v127 = 16 - v236;
        do
        {
          if ( a7 != 0 )
          {
            v32 = a2;
            v239 = a7;
            v267 = a5;
            do
            {
              v33 = *v32;
              v32 = (unsigned int *)((char *)v32 + v251);
              *v267 = v134 & ((int)v199[(v246 & v33) >> ((v148) & 31)] >> ((v127) & 31) << ((v141) & 31))
                    | v155 & (v33 >> ((v169) & 31) << ((v162) & 31))
                    | v192
                    | v176 & (v33 >> ((v206) & 31) << ((v184) & 31))
                    | v213 & (v33 >> ((v227) & 31) << ((v220) & 31));
              v26 = v239-- == 1;
              v267 = (uint16_t *)((char *)v267 + v259);
            }
            while ( !v26 );
          }
          a2 = (unsigned int *)((char *)a2 + v121);
          a5 = (uint16_t *)((char *)a5 + v114);
          --a8;
        }
        while ( a8 != 0 );
        return 1;
      }
      else
      {
        sub_DFBE90((int)(uintptr_t)(v271), a1, a4);
        v27 = 2 * v71 - v236;
        v258 = *((uint32_t *)v22 + 4);
        v273 = v258;
        v245 = v258 & (v258 << ((v27) & 31));
        v274 = v245;
        v191 = (uint8_t)v22[21];
        v28 = HIBYTE(v271[9]) + v27;
        v29 = glitch::video::pixel_format::detail::PFDTable[40 * a4 + 31];
        LOBYTE(v272) = v28;
        BYTE1(v272) = v29;
        v116 = a3;
        if ( a9 != 0 )
        {
          v116 = -a3;
          a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
        }
        v250 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
          v250 = -a6;
          v109 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v65 = a6;
          if ( a10 != 0 )
            v65 = 0;
          v109 = v65;
        }
        else if ( a10 == 2 )
        {
          v109 = -a6;
          a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v250 * (a7 - 1));
          v250 = -v250;
        }
        else if ( a10 == 3 )
        {
          v109 = -v250;
          a5 = (uint16_t *)((char *)a5 + v250 * (a8 - 1));
          v250 = a6;
        }
        if ( a8 == 0 )
          return 1;
        v226 = v271[12];
        v205 = v271[0];
        v219 = v271[8];
        v212 = v271[10];
        v168 = v271[2];
        v183 = HIBYTE(v271[8]);
        v175 = HIBYTE(v271[10]);
        v147 = v271[4];
        v161 = v271[9];
        v154 = v271[11];
        v140 = HIBYTE(v271[11]);
        v133 = v271[6];
        v126 = HIBYTE(v271[9]);
        do
        {
          if ( a7 != 0 )
          {
            v238 = a7;
            v266 = a5;
            v30 = a2;
            do
            {
              v31 = *v30;
              v30 = (unsigned int *)((char *)v30 + v191);
              *v266 = v133 & (((v258 & v31) >> ((v126) & 31) << ((v140) & 31)) | ((v31 & v245) >> ((v28) & 31) << ((v29) & 31)))
                    | v147 & (v31 >> ((v161) & 31) << ((v154) & 31))
                    | v226
                    | v168 & (v31 >> ((v183) & 31) << ((v175) & 31))
                    | v205 & (v31 >> ((v219) & 31) << ((v212) & 31));
              v26 = v238-- == 1;
              v266 = (uint16_t *)((char *)v266 + v250);
            }
            while ( !v26 );
          }
          a2 = (unsigned int *)((char *)a2 + v116);
          a5 = (uint16_t *)((char *)a5 + v109);
          --a8;
        }
        while ( a8 != 0 );
        return 1;
      }
    }
    else
    {
      sub_DFBE90((int)(uintptr_t)(v271), a1, a4);
      v244 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a1 + 21];
      v139 = a3;
      if ( a9 != 0 )
      {
        v139 = -a3;
        a2 = (unsigned int *)((char *)a2 + a3 * (a8 - 1));
      }
      v257 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 = (uint16_t *)((char *)a5 + a6 * (a7 - 1));
        v257 = -a6;
        v131 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v66 = a6;
        if ( a10 != 0 )
          v66 = 0;
        v131 = v66;
      }
      else if ( a10 == 2 )
      {
        v131 = -a6;
        a5 = (uint16_t *)((char *)a5 + a6 * (a8 - 1) + v257 * (a7 - 1));
        v257 = -v257;
      }
      else if ( a10 == 3 )
      {
        v131 = -v257;
        a5 = (uint16_t *)((char *)a5 + v257 * (a8 - 1));
        v257 = a6;
      }
      if ( a8 == 0 )
        return 1;
      v198 = v271[8];
      v225 = v271[0];
      v190 = v271[10];
      v204 = v271[2];
      v218 = HIBYTE(v271[8]);
      v167 = v271[4];
      v211 = HIBYTE(v271[10]);
      v249 = v271[12];
      v182 = v271[9];
      v146 = v271[6];
      v174 = v271[11];
      v160 = HIBYTE(v271[9]);
      v153 = HIBYTE(v271[11]);
      do
      {
        if ( a7 != 0 )
        {
          v24 = a2;
          v237 = a7;
          v265 = a5;
          do
          {
            v25 = *v24;
            v24 = (unsigned int *)((char *)v24 + v244);
            *v265 = v146 & (v25 >> ((v160) & 31) << ((v153) & 31))
                  | v167 & (v25 >> ((v182) & 31) << ((v174) & 31))
                  | v249
                  | v204 & (v25 >> ((v218) & 31) << ((v211) & 31))
                  | v225 & (v25 >> ((v198) & 31) << ((v190) & 31));
            v26 = v237-- == 1;
            v265 = (uint16_t *)((char *)v265 + v257);
          }
          while ( !v26 );
        }
        a2 = (unsigned int *)((char *)a2 + v139);
        a5 = (uint16_t *)((char *)a5 + v131);
        --a8;
      }
      while ( a8 != 0 );
      return 1;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sub_E1CE20  (binary VA: 0xe1ce20)
// Original: sub_E1CE20
// ----------------------------------------------------------------------------
uint32_t * sub_E1CE20(int a1)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_e1ce20)((uint32_t)a1);
}



// ============================================================================
// Address:   0xe1d050 (size: 90 bytes)
// Symbol:    sub_E1D050
// Demangled: sub_E1D050
// ============================================================================
int (**sub_E1D050(uint32_t *a1))(int)
{
  reinterpret_cast<glitch::video::detail::SCompareName *>(a1)->glitch::video::detail::SCompareName::~SCompareName();
  return (int (**)(int))(uintptr_t)(&off_20809A8);
}
// ----------------------------------------------------------------------------
// Function: sub_E1D0B0  (binary VA: 0xe1d0b0)
// Original: sub_E1D0B0
// ----------------------------------------------------------------------------
uint32_t * sub_E1D0B0(uint32_t *a1, uint32_t *a2, volatile int32_t **a3, int a4, int a5, int16_t a6, char a7)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e1d0b0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7);
}

// ----------------------------------------------------------------------------
// Function: sub_E1D640  (binary VA: 0xe1d640)
// Original: sub_E1D640
// ----------------------------------------------------------------------------
uint32_t * sub_E1D640(int a1, uint32_t *a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e1d640)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_E1D7A0  (binary VA: 0xe1d7a0)
// Original: sub_E1D7A0
// ----------------------------------------------------------------------------
void sub_E1D7A0(uint32_t *a1)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_e1d7a0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: sub_E1DC00  (binary VA: 0xe1dc00)
// Original: sub_E1DC00
// ----------------------------------------------------------------------------
int * sub_E1DC00(int *a1, uint32_t *a2)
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
        v27 = sub_E01840((int)(uintptr_t)(dest - 12));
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
      v15 = sub_E01840(v15 - 12);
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

// ----------------------------------------------------------------------------
// Function: sub_E1E320  (binary VA: 0xe1e320)
// Original: sub_E1E320
// ----------------------------------------------------------------------------
int * sub_E1E320(volatile int32_t ***a1, int **a2, int *a3)
{
  volatile int32_t ***v3;
  int **v4;
  int *v5;
  volatile int32_t **v6;
  int v7;
  int *v8;
  volatile int32_t **v9;
  int *result;
  char *v11;
  volatile int32_t *src;
  unsigned int v13;
  unsigned int v14;
  unsigned int v15;
  int v16;
  size_t n;
  int *v18;
  int *v19;
  int *v20;
  int *v21;
  volatile int32_t **v22;
  unsigned int v23;
  unsigned int v24;
  int v25;
  size_t v26;
  int v27;
  int v28;
  int *v29;
  int v30;
  int *v31;
  volatile int32_t **v32;
  volatile int32_t **v33;
  volatile int32_t *v34;
  unsigned int v35;
  unsigned int v36;
  unsigned int v37;
  int v38;
  size_t v39;
  volatile int32_t **v40;
  volatile int32_t *v41;
  unsigned int v42;
  unsigned int v43;
  unsigned int v44;
  int v45;
  size_t v46;
  int *v47;
  volatile int32_t **v48;
  int **v49;
  int *v50;
  int v51;
  unsigned int v52;
  int *v53;
  volatile int32_t ***v54;
  unsigned int v55;
  unsigned int v56;
  volatile int32_t ***v57;
  volatile int32_t ***v58;
  volatile int32_t ***v59;
  int *v60;
  int v61;
  volatile int32_t ***v62;
  int *v63;
  int v64;
  void *v65;
  int **v66;
  volatile int32_t ***v67;
  volatile int32_t **v68;
  volatile int32_t **v69;
  int **v70;
  void *v71;
  volatile int32_t **v72;
  volatile int32_t **v73;
  int v74;
  volatile int32_t ***v76;
  int *v77;
  volatile int32_t ***v78;
  int v79;
  void *dest;
  uint8_t *v81;
  volatile int32_t *v82;

  v3 = a1;
  v4 = a2;
  v5 = (int *)a1[1];
  if ( v5 != (int *)a1[2] )
  {
    v6 = nullptr;
    if ( v5 != nullptr )
    {
      v7 = *(v5 - 1);
      v8 = (int *)(v7 - 12);
      if ( *(int *)(v7 - 4) < 0 )
      {
        v59 = v3;
        v7 = sub_E01840((int)(uintptr_t)(v8));
        v3 = v59;
      }
      else if ( v8 != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        __sync_add_and_fetch((volatile int32_t *)(v7 - 4), 1u);
      }
      *v5 = v7;
      v6 = v3[1];
    }
    v9 = v6 + 1;
    v3[1] = v9;
    v77 = (int *)*a3;
    result = (int *)(*a3 - 12);
    if ( *(int *)(*a3 - 4) < 0 )
    {
      v58 = v3;
      result = (int *)sub_E01840((int)(uintptr_t)(result));
      v77 = result;
      v9 = v58[1];
    }
    else if ( result != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      __sync_add_and_fetch(v77 - 1, 1u);
      v9 = v3[1];
    }
    v11 = (char *)(v9 - 2);
    v64 = ((char *)(v9 - 2) - (char *)a2) >> 2;
    if ( v64 > 0 )
    {
      v69 = v9 - 2;
      v73 = v9 - 3;
      do
      {
        v82 = *(volatile int32_t **)v11;
        result = (int *)(*(uint32_t *)v11 - 12);
        src = *(volatile int32_t **)((char *)v73  + ((uintptr_t)(v11) - (uintptr_t)(char *)(v69)));
        if ( src - 3 != result )
        {
          if ( *((int *)src - 1) >= 0 )
          {
            if ( src - 3 != (volatile int32_t *)(uintptr_t)(&dword_20D3E6C) )
            {
              __sync_add_and_fetch(src - 1, 1u);
              v82 = *(volatile int32_t **)v11;
              result = (int *)(*(uint32_t *)v11 - 12);
            }
          }
          else
          {
            v13 = *((uint32_t *)src - 3);
            v14 = *((uint32_t *)src - 2);
            if ( v13 > 0x3FFFFFFC )
              goto LABEL_122;
            if ( v13 > v14 && v13 < 2 * v14 )
              v13 = 2 * v14;
            if ( v13 + 29 > 0x1000 && v14 < v13 )
            {
              v15 = v13 + 4096 - (((uint16_t)v13 + 29) & 0xFFF);
              v13 = 1073741820;
              if ( v15 <= 0x3FFFFFFC )
                v13 = v15;
            }
            v52 = v13;
            v16 = sub_4EBDC0(v13 + 13);
            *(uint32_t *)(v16 + 8) = 0;
            *(uint32_t *)(v16 + 4) = v52;
            n = *((uint32_t *)src - 3);
            v18 = (int *)v16;
            v51 = 0;
            dest = (void *)(v16 + 12);
            if ( n != 0 )
            {
              if ( n == 1 )
              {
                *(uint8_t *)(v16 + 12) = *(uint8_t *)src;
              }
              else
              {
                v53 = (int *)v16;
                memcpy(dest, (const void *)src, n);
                v18 = v53;
              }
              v51 = *((uint32_t *)src - 3);
            }
            if ( v18 != (int *)(uintptr_t)(&dword_20D3E6C) )
            {
              v18[2] = 0;
              *v18 = v51;
              *((uint8_t *)v18 + v51 + 12) = 0;
            }
            src = (volatile int32_t *)dest;
            v82 = *(volatile int32_t **)v11;
            result = (int *)(*(uint32_t *)v11 - 12);
          }
          if ( result != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add(v82 - 1, 0xFFFFFFFF) <= 0 )
            result = (int *)gll_operator_delete_arr((int)(uintptr_t)(result));
          *(uint32_t *)v11 = (uint32_t)(uintptr_t)(src);
        }
        v11 -= 4;
        --v64;
      }
      while ( v64 != 0 );
    }
    v19 = v77 - 3;
    v20 = *a2;
    v21 = *a2 - 3;
    if ( v77 - 3 != v21 )
    {
      if ( *(v77 - 1) < 0 )
      {
        result = (int *)sub_E01840((int)(uintptr_t)(v19));
        v20 = *a2;
        v21 = *a2 - 3;
      }
      else if ( v19 == (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        result = v77;
      }
      else
      {
        __sync_add_and_fetch(v77 - 1, 1u);
        result = v77;
        v20 = *a2;
        v21 = *a2 - 3;
      }
      if ( v21 != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add(v20 - 1, 0xFFFFFFFF) <= 0 )
      {
        v63 = result;
        gll_operator_delete_arr((int)(uintptr_t)(v21));
        result = v63;
      }
      *a2 = result;
    }
    if ( v19 != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      result = (int *)__sync_fetch_and_add(v77 - 1, 0xFFFFFFFF);
      if ( (int)(uintptr_t)(result) <= 0 )
        return (int *)gll_operator_delete_arr((int)(uintptr_t)(v19));
    }
    return result;
  }
  v22 = *a1;
  v23 = ((char *)v5 - (char *)v22) >> 2;
  if ( v23 == 0 )
  {
    v24 = 1;
    v27 = ((char *)a2 - (char *)v22) >> 2;
LABEL_106:
    v26 = 4 * v24;
    v74 = v24;
    goto LABEL_46;
  }
  v24 = 2 * v23;
  if ( v23 <= 2 * v23 && v24 <= 0x3FFFFFFF )
  {
    v27 = ((char *)a2 - (char *)v22) >> 2;
    if ( v24 == 0 )
    {
      v68 = nullptr;
      v74 = 0;
      v28 = 0;
      goto LABEL_47;
    }
    goto LABEL_106;
  }
  v74 = 0x3FFFFFFF;
  v25 = (char *)a2 - (char *)v22;
  v26 = 0xFFFFFFFC;
  v27 = v25 >> 2;
LABEL_46:
  v54 = v3;
  v28 = sub_4EBDC0(v26);
  v68 = (volatile int32_t **)v28;
  v3 = v54;
LABEL_47:
  v29 = (int *)(v28 + 4 * v27);
  if ( v29 != nullptr )
  {
    v30 = *a3;
    v31 = (int *)(*a3 - 12);
    if ( *(int *)(*a3 - 4) < 0 )
    {
      v62 = v3;
      v30 = sub_E01840((int)(uintptr_t)(v31));
      v3 = v62;
    }
    else if ( v31 != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      __sync_add_and_fetch((volatile int32_t *)(v30 - 4), 1u);
    }
    *v29 = v30;
  }
  v32 = v68;
  if ( a2 != (int **)*v3 )
  {
    v70 = v4;
    v33 = *v3;
    v78 = v3;
    do
    {
      if ( v32 != nullptr )
      {
        v34 = *v33;
        if ( *((int *)*v33 - 1) >= 0 )
        {
          if ( v34 - 3 != (volatile int32_t *)(uintptr_t)(&dword_20D3E6C) )
            __sync_add_and_fetch(v34 - 1, 1u);
        }
        else
        {
          v35 = *((uint32_t *)v34 - 3);
          v36 = *((uint32_t *)v34 - 2);
          if ( v35 > 0x3FFFFFFC )
LABEL_122:
            sub_1900180("basic_string::_S_create");
          if ( v35 > v36 && v35 < 2 * v36 )
            v35 = 2 * v36;
          if ( v35 + 29 > 0x1000 && v36 < v35 )
          {
            v37 = v35 + 4096 - (((uint16_t)v35 + 29) & 0xFFF);
            v35 = 1073741820;
            if ( v37 <= 0x3FFFFFFC )
              v35 = v37;
          }
          v55 = v35;
          v38 = sub_4EBDC0(v35 + 13);
          *(uint32_t *)(v38 + 4) = v55;
          *(uint32_t *)(v38 + 8) = 0;
          v39 = *((uint32_t *)v34 - 3);
          v81 = nullptr;
          v65 = (void *)(v38 + 12);
          if ( v39 != 0 )
          {
            if ( v39 == 1 )
            {
              *(uint8_t *)(v38 + 12) = *(uint8_t *)v34;
            }
            else
            {
              v61 = v38;
              memcpy(v65, (const void *)v34, v39);
              v38 = v61;
            }
            v81 = *((uint8_t **)v34 - 3);
          }
          if ( (int *)v38 != (int *)(uintptr_t)(&dword_20D3E6C) )
          {
            *(uint32_t *)(v38 + 8) = 0;
            *(uint32_t *)v38 = (uint32_t)(uintptr_t)(v81);
            v81[v38 + 12] = 0;
          }
          v34 = (volatile int32_t *)v65;
        }
        *v32 = v34;
      }
      ++v33;
      ++v32;
    }
    while ( a2 != (int **)v33 );
    v4 = v70;
    v3 = v78;
  }
  v40 = v32 + 1;
  v66 = (int **)v3[1];
  if ( a2 != v66 )
  {
    v76 = v3;
    do
    {
      if ( v40 != nullptr )
      {
        v41 = *v4;
        if ( *(*v4 - 1) >= 0 )
        {
          if ( v41 - 3 != (volatile int32_t *)(uintptr_t)(&dword_20D3E6C) )
            __sync_add_and_fetch(v41 - 1, 1u);
        }
        else
        {
          v42 = *((uint32_t *)v41 - 3);
          v43 = *((uint32_t *)v41 - 2);
          if ( v42 > 0x3FFFFFFC )
            goto LABEL_122;
          if ( v42 > v43 && v42 < 2 * v43 )
            v42 = 2 * v43;
          if ( v42 + 29 > 0x1000 && v43 < v42 )
          {
            v44 = v42 + 4096 - (((uint16_t)v42 + 29) & 0xFFF);
            v42 = 1073741820;
            if ( v44 <= 0x3FFFFFFC )
              v42 = v44;
          }
          v56 = v42;
          v45 = sub_4EBDC0(v42 + 13);
          *(uint32_t *)(v45 + 8) = 0;
          *(uint32_t *)(v45 + 4) = v56;
          v46 = *((uint32_t *)v41 - 3);
          v47 = (int *)v45;
          v79 = 0;
          v71 = (void *)(v45 + 12);
          if ( v46 != 0 )
          {
            if ( v46 == 1 )
            {
              *(uint8_t *)(v45 + 12) = *(uint8_t *)v41;
            }
            else
            {
              v60 = (int *)v45;
              memcpy(v71, (const void *)v41, v46);
              v47 = v60;
            }
            v79 = *((uint32_t *)v41 - 3);
          }
          if ( v47 != (int *)(uintptr_t)(&dword_20D3E6C) )
          {
            v47[2] = 0;
            *v47 = v79;
            *((uint8_t *)v47 + v79 + 12) = 0;
          }
          v41 = (volatile int32_t *)v71;
        }
        *v40 = v41;
      }
      ++v4;
      ++v40;
    }
    while ( v66 != v4 );
    v3 = v76;
    v66 = (int **)v76[1];
  }
  v48 = *v3;
  if ( *v3 != (volatile int32_t **)v66 )
  {
    v72 = v40;
    v49 = v66;
    v67 = v3;
    do
    {
      v50 = (int *)(*v48 - 3);
      if ( v50 != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add(*v48 - 1, 0xFFFFFFFF) <= 0 )
        gll_operator_delete_arr((int)(uintptr_t)(v50));
      ++v48;
    }
    while ( v48 != (volatile int32_t **)v49 );
    v3 = v67;
    v40 = v72;
    v48 = *v67;
  }
  if ( v48 != nullptr )
  {
    v57 = v3;
    gll_operator_delete_arr((int)(uintptr_t)(v48));
    v3 = v57;
  }
  *v3 = v68;
  v3[1] = v40;
  result = (int *)&v68[v74];
  v3[2] = (volatile int32_t **)result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_E27EA0  (binary VA: 0xe27ea0)
// Original: sub_E27EA0
// ----------------------------------------------------------------------------
int sub_E27EA0(int a1, uint16_t *a2, int a3, int a4, uint8_t *a5, int a6, int a7, int a8, char a9, int a10)
{
  int v11;
  uint8_t *v12;
  int v13;
  int result;
  uint8_t *v15;
  char v16;
  float v17; // xmm5_4
  float v18; // xmm1_4
  char v19;
  float v20; // xmm6_4
  float v21; // xmm5_4
  float v22; // xmm4_4
  uint16_t *v23;
  int *v24;
  int v25;
  unsigned int v26;
  bool v27;
  uint8_t *v28;
  char v29;
  unsigned int v30;
  float v31; // xmm6_4
  float v32; // xmm5_4
  uint8_t *v33;
  uint32_t *v34;
  unsigned int v35;
  uint8_t *v36;
  char v37;
  float v38; // xmm5_4
  float v39; // xmm1_4
  char v40;
  float v41; // xmm6_4
  float v42; // xmm5_4
  float v43; // xmm4_4
  uint16_t *v44;
  uint16_t *v45;
  unsigned int v46;
  uint8_t *v47;
  char v48;
  unsigned int v49;
  float v50; // xmm6_4
  float v51; // xmm5_4
  uint8_t *v52;
  uint16_t *v53;
  int v54;
  unsigned int v55;
  char v56;
  float v57; // xmm6_4
  float v58; // xmm5_4
  float v59; // xmm4_4
  uint8_t *v60;
  int *v61;
  int v62;
  unsigned int v63;
  char v64;
  float v65; // xmm6_4
  float v66; // xmm5_4
  float v67; // xmm4_4
  uint8_t *v68;
  uint16_t *v69;
  unsigned int v70;
  uint16_t *v71;
  char *v72;
  int v73;
  int v74;
  int v75;
  int v76;
  int v77;
  uint16_t *v78;
  uint16_t *v79;
  unsigned int v80;
  unsigned int v81;
  float v82; // xmm2_4
  float v83; // xmm1_4
  unsigned int v84;
  float v85; // xmm1_4
  unsigned int v86;
  float v87; // xmm2_4
  int v88;
  float v89; // xmm1_4
  float v90; // xmm2_4
  unsigned int v91;
  int v92;
  int v93;
  int v94;
  int v95;
  int v96;
  int v97;
  int v98;
  uint16_t *i;
  unsigned int v101;
  int16_t v102;
  char v103;
  unsigned int v104;
  unsigned int v105;
  int v106;
  float v107;
  float v108;
  int v109;
  char v110;
  char v111;
  int v112;
  float v113;
  uint16_t *v114;
  int v115;
  int v116;
  char v117;
  int v118;
  char v119;
  int v120;
  char v121;
  char v122;
  unsigned int v123;
  char v124;
  unsigned int v125;
  char v126;
  char v127;
  int16_t v128;
  float v129;
  unsigned int v130;
  int v131;
  unsigned int v132;
  int v133;
  unsigned int v134;
  unsigned int v135;
  char v136;
  float v137;
  char v138;
  unsigned int v139;
  char v140;
  unsigned int v141;
  char v142;
  char v143;
  unsigned int v144;
  char v145;
  char v146;
  char v147;
  char v148;
  char v149;
  char v150;
  int16_t v151;
  char v152;
  unsigned int v153;
  unsigned int v154;
  unsigned int v155;
  unsigned int v156;
  unsigned int v157;
  unsigned int v158;
  float v159;
  unsigned int v160;
  int v161;
  int v162;
  int v163;
  int v164;
  int v165;
  int v166;
  char v167;
  float v168;
  unsigned int v169;
  char v170;
  unsigned int v171;
  char v172;
  unsigned int v173;
  unsigned int v174;
  float v175;
  char v176;
  int v177;
  unsigned int v178;
  size_t v179;
  unsigned int v180;
  int v181;
  int v182;
  int v183;
  int v184;
  int v185;
  int v186;
  int v187;
  int v188;
  int v189;
  int v190;
  float v194;
  float v195;
  float v196;
  unsigned int v197;
  unsigned int v198;
  unsigned int v199;
  char v200;
  char v201;
  char v202;
  alignas(4) struct {
    int v191;
    int v192;
    int v193;
  } st_luma;

  v11 = glitch::video::pixel_format::getPackedType(a1);
  v12 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
  v13 = (uint8_t)v12[20] | (4 * v11);
  switch ( v13 )
  {
    case 4:
      v27 = (*v12 & 1) == 0;
      st_luma.v191 = 1050253722;
      v47 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      st_luma.v192 = 1058474557;
      st_luma.v193 = 1038174126;
      if ( !v27 )
      {
        v48 = v47[28];
        v197 = *((uint32_t *)v47 + 1);
        v200 = v48;
        v198 = *((uint32_t *)v47 + 2);
        v201 = v47[29];
        v133 = (uint8_t)v47[21];
        v199 = *((uint32_t *)v47 + 3);
        v194 = 0.3f / (float)((float)((float)(v197 >> ((v48) & 31) >> 16) * 65536.0) + (float)(uint16_t)(v197 >> ((v48) & 31)));
        v202 = v47[30];
        v156 = *((uint32_t *)v47 + 4);
        v195 = 0.59f / (float)((float)((float)(v198 >> ((v201) & 31) >> 16) * 65536.0) + (float)(uint16_t)(v198 >> ((v201) & 31)));
        v148 = v47[31];
        v27 = (*v47 & 1) == 0;
        v49 = 0;
        if ( v27 )
          v49 = v156 >> ((v148) & 31);
        v180 = v49;
        v196 = 0.11f / (float)((float)((float)(v199 >> ((v202) & 31) >> 16) * 65536.0) + (float)(uint16_t)(v199 >> ((v202) & 31)));
        v98 = a3;
        if ( a9 != 0 )
        {
          v98 = -a3;
          a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
        }
        v164 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 += a6 * (a7 - 1);
          v164 = -a6;
          v95 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v76 = a6;
          if ( a10 != 0 )
            v76 = 0;
          v95 = v76;
        }
        else if ( a10 == 2 )
        {
          v95 = -a6;
          a5 += a6 * (a8 - 1) + v164 * (a7 - 1);
          v164 = -v164;
        }
        else if ( a10 == 3 )
        {
          a5 += v164 * (a8 - 1);
          v164 = a6;
          v95 = -(uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        result = 1;
        if ( a8 != 0 )
        {
          v141 = v197;
          v172 = v200;
          v125 = v198;
          v119 = v201;
          v105 = v199;
          v111 = v202;
          v50 = v194;
          v51 = v195;
          v108 = v196;
          do
          {
            if ( a7 != 0 )
            {
              v52 = a5;
              v186 = a7;
              v53 = a2;
              do
              {
                v54 = (uint16_t)*v53;
                *v52 = (int)(float)((float)((float)((float)((float)((float)((float)((v54 & v125) >> ((v119) & 31) >> 16) * 65536.0)
                                                                  + (float)(uint16_t)((v54 & v125) >> ((v119) & 31)))
                                                          * v51)
                                                  + (float)((float)((float)((float)((v54 & v141) >> ((v172) & 31) >> 16) * 65536.0)
                                                                  + (float)(uint16_t)((v54 & v141) >> ((v172) & 31)))
                                                          * v50))
                                          + (float)((float)((float)((float)((v54 & v105) >> ((v111) & 31) >> 16) * 65536.0)
                                                          + (float)(uint16_t)((v54 & v105) >> ((v111) & 31)))
                                                  * v108))
                                  * 255.0);
                v55 = v180 | ((uint16_t)(v156 & *v53) >> ((v148) & 31));
                v53 = (uint16_t *)((char *)v53 + v133);
                v52[1] = (int)(float)((float)((float)((float)HIWORD(v55) * 65536.0) + (float)(uint16_t)v55)
                                    * (float)(255.0
                                            / (float)((float)((float)(v156 >> ((v148) & 31) >> 16) * 65536.0)
                                                    + (float)(uint16_t)(v156 >> ((v148) & 31)))));
                v52 += v164;
                --v186;
              }
              while ( v186 != 0 );
            }
            a2 = (uint16_t *)((char *)a2 + v98);
            a5 += v95;
            --a8;
          }
          while ( a8 != 0 );
          return 1;
        }
        return result;
      }
      v64 = v47[28];
      v197 = *((uint32_t *)v47 + 1);
      v200 = v64;
      v198 = *((uint32_t *)v47 + 2);
      v201 = v47[29];
      v166 = (uint8_t)v47[21];
      v112 = a3;
      v202 = v47[30];
      v194 = 0.3f / (float)((float)((float)(v197 >> ((v64) & 31) >> 16) * 65536.0) + (float)(uint16_t)(v197 >> ((v64) & 31)));
      v199 = *((uint32_t *)v47 + 3);
      v195 = 0.59f / (float)((float)((float)(v198 >> ((v201) & 31) >> 16) * 65536.0) + (float)(uint16_t)(v198 >> ((v201) & 31)));
      v196 = 0.11f / (float)((float)((float)(v199 >> ((v202) & 31) >> 16) * 65536.0) + (float)(uint16_t)(v199 >> ((v202) & 31)));
      if ( a9 != 0 )
      {
        v112 = -a3;
        a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
      }
      v182 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 += a6 * (a7 - 1);
        v182 = -a6;
        v115 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v92 = a6;
        if ( a10 != 0 )
          v92 = 0;
        v115 = v92;
      }
      else if ( a10 == 2 )
      {
        v115 = -a6;
        a5 += a6 * (a8 - 1) + v182 * (a7 - 1);
        v182 = -v182;
      }
      else if ( a10 == 3 )
      {
        a5 += v182 * (a8 - 1);
        v182 = a6;
        v115 = -(uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      result = 1;
      if ( a8 != 0 )
      {
        v158 = v197;
        v150 = v200;
        v135 = v198;
        v143 = v201;
        v174 = v199;
        v65 = v194;
        v127 = v202;
        v66 = v195;
        v67 = v196;
        do
        {
          if ( a7 != 0 )
          {
            v68 = a5;
            v188 = a7;
            v69 = a2;
            do
            {
              v70 = *v69;
              v69 = (uint16_t *)((char *)v69 + v166);
              *v68 = (int)(float)((float)((float)((float)((float)((float)((float)((v70 & v135) >> ((v143) & 31) >> 16) * 65536.0)
                                                                + (float)(uint16_t)((v70 & v135) >> ((v143) & 31)))
                                                        * v66)
                                                + (float)((float)((float)((float)((v70 & v158) >> ((v150) & 31) >> 16) * 65536.0)
                                                                + (float)(uint16_t)((v70 & v158) >> ((v150) & 31)))
                                                        * v65))
                                        + (float)((float)((float)((float)((v174 & v70) >> ((v127) & 31) >> 16) * 65536.0)
                                                        + (float)(uint16_t)((v174 & v70) >> ((v127) & 31)))
                                                * v67))
                                * 255.0);
              v68 += v182;
              --v188;
            }
            while ( v188 != 0 );
          }
          a2 = (uint16_t *)((char *)a2 + v112);
          a5 += v115;
          --a8;
        }
        while ( a8 != 0 );
        return 1;
      }
      break;
    case 5:
      st_luma.v191 = 1050253722;
      v36 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      v37 = v36[28];
      v197 = *((uint32_t *)v36 + 1);
      v200 = v37;
      v38 = (float)(uint16_t)(v197 >> ((v37) & 31));
      v39 = (float)(v197 >> ((v37) & 31) >> 16) * 65536.0;
      v40 = v36[29];
      v198 = *((uint32_t *)v36 + 2);
      v201 = v40;
      st_luma.v192 = 1058474557;
      v199 = *((uint32_t *)v36 + 3);
      st_luma.v193 = 1038174126;
      v179 = (uint8_t)v36[21];
      v194 = 0.3f / (float)(v39 + v38);
      v202 = v36[30];
      v195 = 0.59f / (float)((float)((float)(v198 >> ((v40) & 31) >> 16) * 65536.0) + (float)(uint16_t)(v198 >> ((v40) & 31)));
      v196 = 0.11f / (float)((float)((float)(v199 >> ((v202) & 31) >> 16) * 65536.0) + (float)(uint16_t)(v199 >> ((v202) & 31)));
      if ( a2 == (uint16_t *)a5 )
      {
        if ( a9 != 0 )
        {
          v77 = a6 * (a8 - 1);
          v114 = (uint16_t *)((char *)a2 + v77);
          if ( !__CFADD__(a2, v77) )
          {
            do
            {
              if ( a7 != 0 )
              {
                v78 = a2;
                v101 = v197;
                v103 = v200;
                v160 = v198;
                v168 = v194;
                v152 = v201;
                v144 = v199;
                v137 = v195;
                v190 = a7;
                v176 = v202;
                v79 = v114;
                v129 = v196;
                do
                {
                  v80 = (uint16_t)*v79;
                  v81 = (v80 & v160) >> ((v152) & 31);
                  v82 = (float)(uint16_t)v81;
                  v83 = (float)HIWORD(v81) * 65536.0;
                  v84 = v80 & v101;
                  v85 = v83 + v82;
                  v86 = (v144 & v80) >> ((v176) & 31);
                  v87 = (float)((float)(v84 >> ((v103) & 31) >> 16) * 65536.0) + (float)(uint16_t)(v84 >> ((v103) & 31));
                  v88 = (uint16_t)v86;
                  v89 = (float)(v85 * v137) + (float)(v87 * v168);
                  v90 = (float)HIWORD(v86) * 65536.0;
                  v91 = *v78;
                  LOWORD(st_luma.v191) = (int)(float)((float)(v89 + (float)((float)(v90 + (float)v88) * v129)) * 65535.0);
                  *v79 = (int)(float)((float)((float)((float)((float)((float)((float)((v91 & v160) >> ((v152) & 31) >> 16)
                                                                            * 65536.0)
                                                                    + (float)(uint16_t)((v91 & v160) >> ((v152) & 31)))
                                                            * v137)
                                                    + (float)((float)((float)((float)((v91 & v101) >> ((v103) & 31) >> 16)
                                                                            * 65536.0)
                                                                    + (float)(uint16_t)((v91 & v101) >> ((v103) & 31)))
                                                            * v168))
                                            + (float)((float)((float)((float)((v144 & v91) >> ((v176) & 31) >> 16) * 65536.0)
                                                            + (float)(uint16_t)((v144 & v91) >> ((v176) & 31)))
                                                    * v129))
                                    * 65535.0);
                  memcpy(v78, &st_luma.v191, v179);
                  v78 = (uint16_t *)((char *)v78 + v179);
                  v27 = v190-- == 1;
                  ++v79;
                }
                while ( !v27 );
              }
              a2 = (uint16_t *)((char *)a2 + a3);
              v114 = (uint16_t *)((char *)v114 - a6);
            }
            while ( a2 <= v114 );
          }
        }
        else
        {
          for ( i = a2; a8 != 0; --a8 )
          {
            if ( a7 != 0 )
            {
              v71 = i;
              v102 = v197;
              v167 = v200;
              v151 = v198;
              v159 = v194;
              v136 = v201;
              v128 = v199;
              v175 = v195;
              v189 = a7;
              v121 = v202;
              v72 = (char *)a2;
              v113 = v196;
              do
              {
                memcpy(&st_luma.v191, v72, v179);
                v72 += v179;
                *v71++ = (int)(float)((float)((float)((float)((float)((float)((float)((unsigned int)((uint16_t)(st_luma.v191 & v151) >> ((v136) & 31)) >> 16)
                                                                            * 65536.0)
                                                                    + (float)((uint16_t)(st_luma.v191 & v151) >> ((v136) & 31)))
                                                            * v175)
                                                    + (float)((float)((float)((float)((unsigned int)((uint16_t)(st_luma.v191 & v102) >> ((v167) & 31)) >> 16)
                                                                            * 65536.0)
                                                                    + (float)((uint16_t)(st_luma.v191 & v102) >> ((v167) & 31)))
                                                            * v159))
                                            + (float)((float)((float)((float)((unsigned int)((uint16_t)(v128 & st_luma.v191) >> ((v121) & 31)) >> 16)
                                                                    * 65536.0)
                                                            + (float)((uint16_t)(v128 & st_luma.v191) >> ((v121) & 31)))
                                                    * v113))
                                    * 65535.0);
                --v189;
              }
              while ( v189 != 0 );
            }
            a2 = (uint16_t *)((char *)a2 + a3);
            i = (uint16_t *)((char *)i + a6);
          }
        }
        return 1;
      }
      v118 = a3;
      if ( a9 != 0 )
      {
        v118 = -a3;
        a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
      }
      v163 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 += a6 * (a7 - 1);
        v163 = -a6;
        v106 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v74 = a6;
        if ( a10 != 0 )
          v74 = 0;
        v106 = v74;
      }
      else if ( a10 == 2 )
      {
        v106 = -a6;
        a5 += a6 * (a8 - 1) + v163 * (a7 - 1);
        v163 = -v163;
      }
      else if ( a10 == 3 )
      {
        a5 += v163 * (a8 - 1);
        v163 = a6;
        v106 = -(uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      result = 1;
      if ( a8 != 0 )
      {
        v155 = v197;
        v147 = v200;
        v132 = v198;
        v140 = v201;
        v171 = v199;
        v41 = v194;
        v124 = v202;
        v42 = v195;
        v43 = v196;
        do
        {
          if ( a7 != 0 )
          {
            v44 = (uint16_t *)(a5);
            v185 = a7;
            v45 = a2;
            do
            {
              v46 = *v45;
              v45 = (uint16_t *)((char *)v45 + v179);
              *v44 = (int)(float)((float)((float)((float)((float)((float)((float)((v46 & v132) >> ((v140) & 31) >> 16) * 65536.0)
                                                                + (float)(uint16_t)((v46 & v132) >> ((v140) & 31)))
                                                        * v42)
                                                + (float)((float)((float)((float)((v46 & v155) >> ((v147) & 31) >> 16) * 65536.0)
                                                                + (float)(uint16_t)((v46 & v155) >> ((v147) & 31)))
                                                        * v41))
                                        + (float)((float)((float)((float)((v171 & v46) >> ((v124) & 31) >> 16) * 65536.0)
                                                        + (float)(uint16_t)((v171 & v46) >> ((v124) & 31)))
                                                * v43))
                                * 65535.0);
              v44 = (uint16_t *)((char *)v44 + v163);
              --v185;
            }
            while ( v185 != 0 );
          }
          a2 = (uint16_t *)((char *)a2 + v118);
          a5 += v106;
          --a8;
        }
        while ( a8 != 0 );
        return 1;
      }
      break;
    case 8:
      v27 = (*v12 & 1) == 0;
      st_luma.v191 = 1050253722;
      v28 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      st_luma.v192 = 1058474557;
      st_luma.v193 = 1038174126;
      if ( v27 )
      {
        v56 = v28[28];
        v197 = *((uint32_t *)v28 + 1);
        v200 = v56;
        v198 = *((uint32_t *)v28 + 2);
        v201 = v28[29];
        v165 = (uint8_t)v28[21];
        v120 = a3;
        v202 = v28[30];
        v194 = 0.3f / (float)((float)((float)(v197 >> ((v56) & 31) >> 16) * 65536.0) + (float)(uint16_t)(v197 >> ((v56) & 31)));
        v199 = *((uint32_t *)v28 + 3);
        v195 = 0.59f / (float)((float)((float)(v198 >> ((v201) & 31) >> 16) * 65536.0) + (float)(uint16_t)(v198 >> ((v201) & 31)));
        v196 = 0.11f / (float)((float)((float)(v199 >> ((v202) & 31) >> 16) * 65536.0) + (float)(uint16_t)(v199 >> ((v202) & 31)));
        if ( a9 != 0 )
        {
          v120 = -a3;
          a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
        }
        v181 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 += a6 * (a7 - 1);
          v181 = -a6;
          v96 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v93 = a6;
          if ( a10 != 0 )
            v93 = 0;
          v96 = v93;
        }
        else if ( a10 == 2 )
        {
          v96 = -a6;
          a5 += a6 * (a8 - 1) + v181 * (a7 - 1);
          v181 = -v181;
        }
        else if ( a10 == 3 )
        {
          a5 += v181 * (a8 - 1);
          v181 = a6;
          v96 = -(uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        result = 1;
        if ( a8 != 0 )
        {
          v157 = v197;
          v149 = v200;
          v134 = v198;
          v142 = v201;
          v173 = v199;
          v57 = v194;
          v126 = v202;
          v58 = v195;
          v59 = v196;
          do
          {
            if ( a7 != 0 )
            {
              v60 = a5;
              v187 = a7;
              v61 = (int *)a2;
              do
              {
                v62 = *v61;
                v63 = *v61 & v134;
                v61 = (int *)((char *)v61 + v165);
                *v60 = (int)(float)((float)((float)((float)((float)((float)((float)(v63 >> ((v142) & 31) >> 16) * 65536.0)
                                                                  + (float)(uint16_t)(v63 >> ((v142) & 31)))
                                                          * v58)
                                                  + (float)((float)((float)((float)((v62 & v157) >> ((v149) & 31) >> 16) * 65536.0)
                                                                  + (float)(uint16_t)((v62 & v157) >> ((v149) & 31)))
                                                          * v57))
                                          + (float)((float)((float)((float)((v62 & v173) >> ((v126) & 31) >> 16) * 65536.0)
                                                          + (float)(uint16_t)((v62 & v173) >> ((v126) & 31)))
                                                  * v59))
                                  * 255.0);
                v60 += v181;
                --v187;
              }
              while ( v187 != 0 );
            }
            a2 = (uint16_t *)((char *)a2 + v120);
            a5 += v96;
            --a8;
          }
          while ( a8 != 0 );
          return 1;
        }
      }
      else
      {
        v29 = v28[28];
        v197 = *((uint32_t *)v28 + 1);
        v200 = v29;
        v198 = *((uint32_t *)v28 + 2);
        v201 = v28[29];
        v131 = (uint8_t)v28[21];
        v199 = *((uint32_t *)v28 + 3);
        v194 = 0.3f / (float)((float)((float)(v197 >> ((v29) & 31) >> 16) * 65536.0) + (float)(uint16_t)(v197 >> ((v29) & 31)));
        v202 = v28[30];
        v154 = *((uint32_t *)v28 + 4);
        v195 = 0.59f / (float)((float)((float)(v198 >> ((v201) & 31) >> 16) * 65536.0) + (float)(uint16_t)(v198 >> ((v201) & 31)));
        v146 = v28[31];
        v27 = (*v28 & 1) == 0;
        v30 = 0;
        if ( v27 )
          v30 = v154 >> ((v146) & 31);
        v178 = v30;
        v196 = 0.11f / (float)((float)((float)(v199 >> ((v202) & 31) >> 16) * 65536.0) + (float)(uint16_t)(v199 >> ((v202) & 31)));
        v97 = a3;
        if ( a9 != 0 )
        {
          v97 = -a3;
          a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
        }
        v162 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        if ( a10 == 1 )
        {
          a5 += a6 * (a7 - 1);
          v162 = -a6;
          v94 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        else if ( a10 <= 1 )
        {
          v75 = a6;
          if ( a10 != 0 )
            v75 = 0;
          v94 = v75;
        }
        else if ( a10 == 2 )
        {
          v94 = -a6;
          a5 += a6 * (a8 - 1) + v162 * (a7 - 1);
          v162 = -v162;
        }
        else if ( a10 == 3 )
        {
          a5 += v162 * (a8 - 1);
          v162 = a6;
          v94 = -(uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
        }
        result = 1;
        if ( a8 != 0 )
        {
          v139 = v197;
          v170 = v200;
          v123 = v198;
          v117 = v201;
          v104 = v199;
          v110 = v202;
          v31 = v194;
          v32 = v195;
          v107 = v196;
          do
          {
            if ( a7 != 0 )
            {
              v33 = a5;
              v184 = a7;
              v34 = (uint32_t *)(a2);
              do
              {
                *v33 = (int)(float)((float)((float)((float)((float)((float)((float)((*v34 & v123) >> ((v117) & 31) >> 16)
                                                                          * 65536.0)
                                                                  + (float)(uint16_t)((*v34 & v123) >> ((v117) & 31)))
                                                          * v32)
                                                  + (float)((float)((float)((float)((*v34 & v139) >> ((v170) & 31) >> 16)
                                                                          * 65536.0)
                                                                  + (float)(uint16_t)((*v34 & v139) >> ((v170) & 31)))
                                                          * v31))
                                          + (float)((float)((float)((float)((*v34 & v104) >> ((v110) & 31) >> 16) * 65536.0)
                                                          + (float)(uint16_t)((*v34 & v104) >> ((v110) & 31)))
                                                  * v107))
                                  * 255.0);
                v35 = *v34 & v154;
                v34 = (uint32_t *)((char *)v34 + v131);
                v33[1] = (int)(float)((float)((float)((float)((v178 | (v35 >> ((v146) & 31))) >> 16) * 65536.0)
                                            + (float)(uint16_t)(v178 | (v35 >> ((v146) & 31))))
                                    * (float)(255.0
                                            / (float)((float)((float)(v154 >> ((v146) & 31) >> 16) * 65536.0)
                                                    + (float)(uint16_t)(v154 >> ((v146) & 31)))));
                v33 += v162;
                --v184;
              }
              while ( v184 != 0 );
            }
            a2 = (uint16_t *)((char *)a2 + v97);
            a5 += v94;
            --a8;
          }
          while ( a8 != 0 );
          return 1;
        }
      }
      break;
    case 9:
      st_luma.v191 = 1050253722;
      v15 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      v16 = v15[28];
      v197 = *((uint32_t *)v15 + 1);
      v200 = v16;
      v17 = (float)(uint16_t)(v197 >> ((v16) & 31));
      v18 = (float)(v197 >> ((v16) & 31) >> 16) * 65536.0;
      v19 = v15[29];
      v198 = *((uint32_t *)v15 + 2);
      v201 = v19;
      st_luma.v192 = 1058474557;
      v199 = *((uint32_t *)v15 + 3);
      st_luma.v193 = 1038174126;
      v161 = (uint8_t)v15[21];
      v194 = 0.3f / (float)(v18 + v17);
      v202 = v15[30];
      v116 = a3;
      v195 = 0.59f / (float)((float)((float)(v198 >> ((v19) & 31) >> 16) * 65536.0) + (float)(uint16_t)(v198 >> ((v19) & 31)));
      v196 = 0.11f / (float)((float)((float)(v199 >> ((v202) & 31) >> 16) * 65536.0) + (float)(uint16_t)(v199 >> ((v202) & 31)));
      if ( a9 != 0 )
      {
        v116 = -a3;
        a2 = (uint16_t *)((char *)a2 + a3 * (a8 - 1));
      }
      v177 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      if ( a10 == 1 )
      {
        a5 += a6 * (a7 - 1);
        v177 = -a6;
        v109 = (uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      else if ( a10 <= 1 )
      {
        v73 = a6;
        if ( a10 != 0 )
          v73 = 0;
        v109 = v73;
      }
      else if ( a10 == 2 )
      {
        v109 = -a6;
        a5 += a6 * (a8 - 1) + v177 * (a7 - 1);
        v177 = -v177;
      }
      else if ( a10 == 3 )
      {
        a5 += v177 * (a8 - 1);
        v177 = a6;
        v109 = -(uint8_t)glitch::video::pixel_format::detail::PFDTable[40 * a4 + 21];
      }
      result = 1;
      if ( a8 != 0 )
      {
        v153 = v197;
        v145 = v200;
        v130 = v198;
        v138 = v201;
        v169 = v199;
        v20 = v194;
        v122 = v202;
        v21 = v195;
        v22 = v196;
        do
        {
          if ( a7 != 0 )
          {
            v23 = (uint16_t *)(a5);
            v183 = a7;
            v24 = (int *)a2;
            do
            {
              v25 = *v24;
              v26 = *v24 & v130;
              v24 = (int *)((char *)v24 + v161);
              *v23 = (int)(float)((float)((float)((float)((float)((float)((float)(v26 >> ((v138) & 31) >> 16) * 65536.0)
                                                                + (float)(uint16_t)(v26 >> ((v138) & 31)))
                                                        * v21)
                                                + (float)((float)((float)((float)((v25 & v153) >> ((v145) & 31) >> 16) * 65536.0)
                                                                + (float)(uint16_t)((v25 & v153) >> ((v145) & 31)))
                                                        * v20))
                                        + (float)((float)((float)((float)((v25 & v169) >> ((v122) & 31) >> 16) * 65536.0)
                                                        + (float)(uint16_t)((v25 & v169) >> ((v122) & 31)))
                                                * v22))
                                * 65535.0);
              v23 = (uint16_t *)((char *)v23 + v177);
              --v183;
            }
            while ( v183 != 0 );
          }
          a2 = (uint16_t *)((char *)a2 + v116);
          a5 += v109;
          --a8;
        }
        while ( a8 != 0 );
        return 1;
      }
      break;
    default:
      glitch::os::Printer::log((int)(uintptr_t)("conversion to luminance from float format not implemented yet"), 3);
      return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_E29710  (binary VA: 0xe29710)
// Original: sub_E29710
// ----------------------------------------------------------------------------
int sub_E29710(int a1, uint8_t *a2, int a3, int a4, int a5, int a6, uint8_t *a7, int a8, int a9, int a10, char a11, int a12)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e29710)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)a8, (uint32_t)a9, (uint32_t)a10);
}

// ----------------------------------------------------------------------------
// Function: sub_E2C2E0  (binary VA: 0xe2c2e0)
// Original: sub_E2C2E0
// ----------------------------------------------------------------------------
int sub_E2C2E0(int a1, char *a2, int a3, char *a4, int a5, int a6, unsigned int a7, char a8, int a9)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e2c2e0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, (uint32_t)a8, (uint32_t)a9);
}

// ----------------------------------------------------------------------------
// Function: sub_E30D90  (binary VA: 0xe30d90)
// Original: sub_E30D90
// ----------------------------------------------------------------------------
int sub_E30D90(int a1, int *a2, int a3)
{
  int v5;
  int result;
  uint32_t *v7;
  int v8;
  char v9;
  char *v10;
  int v11;
  char *v12;
  unsigned int v13;
  char *srcb;
  uint8_t v18;
  int v19;
  char *v20;
  size_t v21;
  uint8_t isProcessBufferHeapExcessEnabled;
  char *v23;
  alignas(4) char v24[132];
  alignas(8) struct {
    uint32_t v25[6];
    uint32_t *v26;
    int v27;
    unsigned int v28;
    int v29;
    int v30;
    uint8_t pad0[160];
    unsigned int v31;
    uint8_t tail[148];
  } st_cinfo;

  v5 = *a2;
  v19 = *(uint32_t *)(*a2 + 32);
  result = 0;
  if ( (glitch::video::pixel_format::detail::PFDTable[40 * v19] & 8) == 0 )
  {
    st_cinfo.v25[0] = (uint32_t)(uintptr_t)(jpeg_std_error(v24));
    jpeg_CreateCompress(st_cinfo.v25, 62, 356);
    v7 = st_cinfo.v26;
    if ( st_cinfo.v26 == nullptr )
    {
      v7 = (uint32_t *)(*(int (**)(uint32_t *, uint32_t, int))st_cinfo.v25[1])(st_cinfo.v25, 0, 4120);
      st_cinfo.v26 = v7;
    }
    v7[5] = a1;
    v7[2] = (uint32_t)(uintptr_t)(sub_DFC830);
    v7[3] = (uint32_t)(uintptr_t)(sub_DFC850);
    v7[4] = (uint32_t)(uintptr_t)(sub_DFE170);
    st_cinfo.v27 = *(uint32_t *)(v5 + 16);
    st_cinfo.v28 = *(uint32_t *)(v5 + 20);
    st_cinfo.v29 = 3;
    st_cinfo.v30 = 2;
    jpeg_set_defaults(st_cinfo.v25);
    v8 = 75;
    if ( a3 != 0 )
      v8 = a3;
    jpeg_set_quality(st_cinfo.v25, v8, 1);
    jpeg_start_compress(st_cinfo.v25, 1);
    v21 = 3 * *(uint32_t *)(v5 + 16);
    isProcessBufferHeapExcessEnabled = glitch::core::isProcessBufferHeapExcessEnabled(nullptr);
    glitch::core::setProcessBufferHeapExcessEnabled((glitch::core::Self *)((char *)&dword_0 + 1), false);
    if ( v21 != 0 && (v10 = (char *)glitch::core::allocProcessBuffer(v21, 0), v20 = v10, v10 != nullptr) )
    {
      v23 = v10;
      v11 = *a2;
      v12 = *(char **)(*a2 + 8);
      v13 = *(uint32_t *)(v11 + 24);
      while ( st_cinfo.v31 < st_cinfo.v28 )
      {
        srcb = v12;
        v12 += v13;
        glitch::video::pixel_format::convert(v19, srcb, v13, 11, v20, v21, *(uint32_t *)(v5 + 16), 1, 0, 0);
        jpeg_write_scanlines(st_cinfo.v25, &v23, 1);
      }
      jpeg_finish_compress(st_cinfo.v25);
      jpeg_destroy_compress(st_cinfo.v25);
      glitch::core::releaseProcessBuffer((glitch::core::Self *)v20, nullptr);
      v9 = 1;
    }
    else
    {
      jpeg_destroy_compress(st_cinfo.v25);
      v9 = 0;
    }
    v18 = v9;
    glitch::core::setProcessBufferHeapExcessEnabled((glitch::core::Self *)isProcessBufferHeapExcessEnabled, false);
    return v18;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_E31050  (binary VA: 0xe31050)
// Original: sub_E31050
// ----------------------------------------------------------------------------
int sub_E31050(int a1, unsigned int *a2, int a3, int a4, uint8_t *a5, unsigned int a6, unsigned int a7, unsigned int a8, char a9)
{
  int v10;
  int v11;
  unsigned int *v12;
  uint32_t v13;
  uint32_t v14;
  unsigned int v15;
  int v16;
  unsigned int v17;
  unsigned int v18;
  int v19;
  uint32_t *v20;
  int v21;
  char v22;
  int v23;
  int v24;
  int v25;
  bool v26;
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
  char v37;
  int v38;
  int v39;
  uint32_t *v40;
  int v41;
  char v42;
  int v43;
  int v44;
  int v45;
  char v46;
  int v47;
  int v48;
  int v49;
  char v50;
  int v51;
  int v52;
  int v53;
  int v54;
  char v55;
  int v56;
  int v57;
  char *v58;
  char v59;
  char *v60;
  char v61; // di
  int v62;
  unsigned int v64;
  uint8_t *v65;
  int v66;
  unsigned int v67;
  int v68;
  int v69;
  uint32_t v70;
  unsigned int v71;
  int v72;
  unsigned int v73;
  char *v74;
  int v75;
  int v76;
  int v77;
  int v78;
  int v79;
  unsigned int *v80;
  unsigned int *v81;
  char *v82;
  unsigned int *v84;
  unsigned int v85;
  char *src;
  char *v87;
  char *v88;
  unsigned int v89;
  unsigned int *v90;
  int v91;
  alignas(4) uint8_t v92[52];

  if ( (unsigned int)(a1 - 19) <= 3 )
  {
    glitch::os::Printer::log((int)(uintptr_t)("decompression of DXT formats not implemented"), 3);
    return 0;
  }
  if ( a1 == 31 )
  {
    if ( a4 == 11 )
    {
      v85 = a6;
      src = (char *)a5;
      v87 = nullptr;
    }
    else
    {
      v85 = 3 * a7;
      src = (char *)opNewArray(3 * a7 * a8);
      v87 = src;
    }
    v10 = 4;
    v11 = a7;
    if ( a7 > 4 )
      v11 = 4;
    if ( a8 <= 4 )
      v10 = a8;
    v76 = v11;
    v75 = v10;
    if ( a9 != 0 )
    {
      v77 = -v85;
      v91 = -4 * v85;
      v88 = &src[v85 * (a8 - 1)];
    }
    else
    {
      v91 = 4 * v85;
      v77 = v85;
      v88 = src;
    }
    v90 = (unsigned int *)((char *)a2 + a3 * (a8 >> 2));
    if ( a2 != v90 )
    {
      v89 = (2 * a7 + 6) & 0xFFFFFFF8;
      v12 = a2;
      do
      {
        v84 = (unsigned int *)((char *)v12 + v89);
        if ( (unsigned int *)((char *)v12 + v89) != a2 )
        {
          v81 = a2;
          v82 = v88;
          do
          {
            v13 = __builtin_bswap32(*v81);
            v80 = v81 + 2;
            v14 = __builtin_bswap32(v81[1]);
            v81 += 2;
            v70 = v14;
            if ( (v13 & 2) != 0 )
            {
              v15 = (v13 & 0xF80000) >> 16;
              v16 = (uint16_t)(v13 & 0xF800) >> 8;
              v67 = v15 | ((v13 & 0xF80000) >> 21);
              v68 = v16 | ((uint16_t)(v13 & 0xF800) >> 13);
              v17 = (v13 & 0xF8000000) >> 24;
              v18 = v17 | ((v13 & 0xF8000000) >> 29);
              v19 = ((int)((v13 & 0x700) << 21) >> 26) + v16;
              v71 = (((int)(32 * (v13 & 0x7000000)) >> 26) + v17)
                  | ((int)(((int)(32 * (v13 & 0x7000000)) >> 26) + v17) >> 5);
              v73 = (v15 + ((int)((v13 & 0x70000) << 13) >> 26))
                  | ((int)(v15 + ((int)((v13 & 0x70000) << 13) >> 26)) >> 5);
              v78 = v19 | (v19 >> 5);
            }
            else
            {
              v18 = (v13 >> 28) | ((v13 & 0xF0000000) >> 24);
              v67 = ((v13 & 0xF00000) >> 16) | ((v13 & 0xF00000) >> 20);
              v68 = ((uint16_t)(v13 & 0xF000) >> 8) | ((uint16_t)(v13 & 0xF000) >> 12);
              v71 = ((v13 & 0xF000000) >> 20) | ((v13 & 0xF000000) >> 24);
              v73 = ((v13 & 0xF0000) >> 12) | ((v13 & 0xF0000) >> 16);
              v78 = ((uint16_t)(v13 & 0xF00) >> 4) | ((uint16_t)(v13 & 0xF00) >> 8);
            }
            v20 = (uint32_t *)((char *)&unk_1CB7FE0 + ((v13 >> 1) & 0x70));
            v21 = v18 + *v20;
            if ( v21 < 0 )
              v21 = 0;
            v22 = -1;
            if ( v21 > 255 )
              LOBYTE(v21) = -1;
            v92[0] = v21;
            v23 = *v20 + v67;
            if ( v23 < 0 )
              v23 = 0;
            if ( v23 > 255 )
              LOBYTE(v23) = -1;
            v92[1] = v23;
            v24 = v68 + *v20;
            if ( v24 < 0 )
              v24 = 0;
            v25 = v20[1];
            if ( v24 > 255 )
              LOBYTE(v24) = -1;
            v26 = (int)(v18 + v25) < 0;
            v27 = v18 + v25;
            v92[2] = v24;
            if ( v26 )
              v27 = 0;
            if ( v27 > 255 )
              LOBYTE(v27) = -1;
            v92[3] = v27;
            v28 = v20[1] + v67;
            if ( v28 < 0 )
              v28 = 0;
            if ( v28 > 255 )
              LOBYTE(v28) = -1;
            v92[4] = v28;
            v29 = v68 + v20[1];
            if ( v29 < 0 )
              v29 = 0;
            v30 = v20[2];
            if ( v29 > 255 )
              LOBYTE(v29) = -1;
            v26 = (int)(v18 + v30) < 0;
            v31 = v18 + v30;
            v92[5] = v29;
            if ( v26 )
              v31 = 0;
            if ( v31 > 255 )
              LOBYTE(v31) = -1;
            v92[6] = v31;
            v32 = v20[2] + v67;
            if ( v32 < 0 )
              v32 = 0;
            if ( v32 > 255 )
              LOBYTE(v32) = -1;
            v92[7] = v32;
            v33 = v68 + v20[2];
            if ( v33 < 0 )
              v33 = 0;
            v34 = v20[3];
            v35 = 0;
            if ( v33 > 255 )
              LOBYTE(v33) = -1;
            v26 = (int)(v34 + v18) < 0;
            v36 = v34 + v18;
            v92[8] = v33;
            if ( !v26 )
              v35 = v36;
            if ( v35 > 255 )
              LOBYTE(v35) = -1;
            v37 = v35;
            v38 = v34 + v67;
            v92[9] = v37;
            if ( (int)(v34 + v67) < 0 )
              v38 = 0;
            if ( v38 > 255 )
              LOBYTE(v38) = -1;
            v92[10] = v38;
            v39 = v34 + v68;
            if ( v34 + v68 < 0 )
              v39 = 0;
            if ( v39 > 255 )
              LOBYTE(v39) = -1;
            v40 = (uint32_t *)((char *)&unk_1CB7FE0 + ((4 * (uint8_t)v13) & 0x70));
            v92[11] = v39;
            v41 = *v40 + v71;
            if ( v41 < 0 )
              v41 = 0;
            if ( v41 > 255 )
              LOBYTE(v41) = -1;
            v42 = v41;
            v26 = (int)(*v40 + v73) < 0;
            v43 = *v40 + v73;
            v92[12] = v42;
            if ( v26 )
              v43 = 0;
            if ( v43 > 255 )
              LOBYTE(v43) = -1;
            v92[13] = v43;
            v44 = v78 + *v40;
            if ( v44 < 0 )
              v44 = 0;
            if ( v44 > 255 )
              LOBYTE(v44) = -1;
            v45 = v40[1] + v71;
            if ( v45 < 0 )
              v45 = 0;
            v92[14] = v44;
            if ( v45 > 255 )
              LOBYTE(v45) = -1;
            v46 = v45;
            v26 = (int)(v40[1] + v73) < 0;
            v47 = v40[1] + v73;
            v92[15] = v46;
            if ( v26 )
              v47 = 0;
            if ( v47 > 255 )
              LOBYTE(v47) = -1;
            v92[16] = v47;
            v48 = v78 + v40[1];
            if ( v48 < 0 )
              v48 = 0;
            if ( v48 > 255 )
              LOBYTE(v48) = -1;
            v49 = v40[2] + v71;
            if ( v49 < 0 )
              v49 = 0;
            v92[17] = v48;
            if ( v49 > 255 )
              LOBYTE(v49) = -1;
            v50 = v49;
            v26 = (int)(v40[2] + v73) < 0;
            v51 = v40[2] + v73;
            v92[18] = v50;
            if ( v26 )
              v51 = 0;
            if ( v51 > 255 )
              LOBYTE(v51) = -1;
            v92[19] = v51;
            v52 = v78 + v40[2];
            if ( v52 < 0 )
              v52 = 0;
            v53 = v40[3];
            if ( v52 > 255 )
              LOBYTE(v52) = -1;
            v54 = v53 + v71;
            v92[20] = v52;
            if ( (int)(v53 + v71) < 0 )
              v54 = 0;
            if ( v54 > 255 )
              LOBYTE(v54) = -1;
            v55 = v54;
            v56 = v53 + v73;
            v92[21] = v55;
            if ( (int)(v53 + v73) < 0 )
              v56 = 0;
            if ( v56 > 255 )
              LOBYTE(v56) = -1;
            v92[22] = v56;
            v57 = v53 + v78;
            if ( v53 + v78 < 0 )
              v57 = 0;
            if ( v57 <= 255 )
              v22 = v57;
            v92[23] = v22;
            if ( v75 != 0 )
            {
              v72 = 0;
              v74 = v82;
              v69 = (uint16_t)word_1CB8060[v13 & 1];
              do
              {
                if ( v76 != 0 )
                {
                  v58 = v74;
                  v79 = v72;
                  do
                  {
                    v59 = v79;
                    v79 += 4;
                    v60 = (char *)(&v92[12 * ((v69 >> ((v59) & 31)) & 1) + 3 * ((v70 >> 15 >> ((v59) & 31)) & 2 | (v70 >> ((v59) & 31)) & 1)]);
                    v61 = v60[1];
                    *v58 = *v60;
                    LOBYTE(v60) = v60[2];
                    v58[1] = v61;
                    v58[2] = (char)(uintptr_t)(v60);
                    v58 += 3;
                  }
                  while ( v58 != &v74[3 * v76] );
                }
                ++v72;
                v74 += v77;
              }
              while ( v72 != v75 );
            }
            v82 += 12;
          }
          while ( v80 != v84 );
        }
        a2 = (unsigned int *)((char *)a2 + a3);
        v88 += v91;
        v12 = a2;
      }
      while ( v90 != a2 );
    }
    if ( a4 != 11 )
    {
      v62 = glitch::video::pixel_format::convert(11, src, v85, a4, (char *)a5, a6, a7, a8, 0, 0);
      if ( v87 != nullptr )
      {
        opDeleteArray(v87);
        return v62;
      }
      return v62;
    }
    v62 = 1;
    if ( v87 != nullptr )
    {
      opDeleteArray(v87);
      return 1;
    }
    return v62;
  }
  if ( a3 != glitch::video::pixel_format::computePitch(a1, a7) )
  {
    v62 = 0;
    glitch::os::Printer::log((int)(uintptr_t)("decompressing PVRTC formats with non \"natural\" pitch size not supported"), 3);
    return v62;
  }
  v64 = glitch::video::pixel_format::computePitch(a4, a7);
  if ( a6 == v64 && a4 == 15 )
  {
    PVRTCDecompress(a2, (unsigned int)(a1 - 23) <= 1, a7, a8, a5);
    v65 = a5;
  }
  else
  {
    glitch::os::Printer::log(
      (int)(uintptr_t)("slow path decompression"),
      (int)(uintptr_t)("destination is not R8G8B8A8 or does not have the \"natural\" pitch of that format"),
      2);
    v65 = (uint8_t *)opNewArray(a8 * 4 * a7);
    PVRTCDecompress(a2, (unsigned int)(a1 - 23) <= 1, a7, a8, v65);
    if ( v65 != nullptr )
    {
      v66 = glitch::video::pixel_format::convert(15, (char *)v65, v64, a4, (char *)a5, a6, a7, a8, a9, 0);
      opDeleteArray(v65);
      return v66;
    }
  }
  v62 = 1;
  if ( a9 == 0 )
    return v62;
  return glitch::video::pixel_format::convert(15, (char *)v65, v64, a4, (char *)a5, a6, a7, a8, a9, 0);
}

// ----------------------------------------------------------------------------
// Function: sub_E33280  (binary VA: 0xe33280)
// Original: sub_E33280
// ----------------------------------------------------------------------------
int sub_E33280(int a1)
{
  reinterpret_cast<glf::task_detail::TRunnable<glitch::video::detail::STextureUnbindTask> *>((uintptr_t)a1)->TRunnable::Run();
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_E33490  (binary VA: 0xe33490)
// Original: sub_E33490
// ----------------------------------------------------------------------------
uint8_t * sub_E33490(int a1)
{
  reinterpret_cast<glf::task_detail::TRunnable<glitch::video::detail::SUnmapTextureTask> *>((uintptr_t)a1)->TRunnable::Run();
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_E334F0  (binary VA: 0xe334f0)
// Original: sub_E334F0
// ----------------------------------------------------------------------------
void sub_E334F0(uint32_t *a1)
{
  reinterpret_cast<glitch::video::detail::ITextureOutputDataPolicy *>(a1)->glitch::video::detail::ITextureOutputDataPolicy::~ITextureOutputDataPolicy();
}

// ----------------------------------------------------------------------------
// Function: sub_E33580  (binary VA: 0xe33580)
// Original: sub_E33580
// ----------------------------------------------------------------------------
int sub_E33580(int a1)
{
  return ((sub_E33590((glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *)(a1 - 8))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_E33590  (binary VA: 0xe33590)
// Original: sub_E33590
// ----------------------------------------------------------------------------
void sub_E33590(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *a1)
{
  glitch::video::ITexture::Self *v1;
  int v2;
  glf::App::Self *Instance;

  v1 = *((glitch::video::ITexture::Self **)a1 + 3);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20809E8);
  *((uint32_t *)a1 + 2) = (uint32_t)(uintptr_t)(&off_20809C0);
  v2 = *((uint32_t *)v1 + 4);
  if ( *(uint8_t *)(v2 + 45) != 0 )
  {
    if ( (*(uint8_t *)(v2 + 44) & 8) == 0
      || G4_VCALL<int>(v1, 60) != 0
      || (Instance = (glf::App::Self *)glf::App::GetInstance(), (uint8_t)glf::App::HasContext(Instance) != 0) )
    {
      glitch::video::ITexture::unmap(v1);
    }
    else
    {
      sub_E025B0(v1);
    }
  }
  glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_E33630  (binary VA: 0xe33630)
// Original: sub_E33630
// ----------------------------------------------------------------------------
int sub_E33630(int a1, int a2, uint8_t a3)
{
  glitch::video::ITexture::Self *v3;
  int v4;
  int v5;
  int v7;
  glf::App::Self *v8;
  char v9;
  int v10;
  glf::App::Self *Instance;
  char HasContext;
  int v13;
  int v14;

  v3 = *(glitch::video::ITexture::Self **)(a1 + 12);
  v4 = a3;
  v5 = *((uint32_t *)v3 + 4);
  if ( *(uint8_t *)(v5 + 45) != 0 )
  {
    if ( (*(uint8_t *)(v5 + 44) & 8) == 0
      || (v10 = G4_VCALL<int>(v3, 60), v4 = a3, v10 != 0)
      || (Instance = (glf::App::Self *)glf::App::GetInstance(),
          HasContext = glf::App::HasContext(Instance),
          v4 = a3,
          HasContext != 0) )
    {
      v13 = v4;
      glitch::video::ITexture::unmap(v3);
      v3 = *(glitch::video::ITexture::Self **)(a1 + 12);
      v4 = v13;
      if ( (*(uint8_t *)(*((uint32_t *)v3 + 4) + 44) & 8) == 0 )
        return G4_VCALL<int>(v3, 52, 1, a2, v4);
      goto LABEL_6;
    }
    sub_E025B0(v3);
    v3 = *(glitch::video::ITexture::Self **)(a1 + 12);
    v4 = a3;
    v5 = *((uint32_t *)v3 + 4);
  }
  if ( (*(uint8_t *)(v5 + 44) & 8) == 0 )
    return G4_VCALL<int>(v3, 52, 1, a2, v4);
LABEL_6:
  v14 = v4;
  v7 = G4_VCALL<int>(v3, 60);
  v4 = v14;
  if ( v7 != 0 )
    return G4_VCALL<int>(v3, 52, 1, a2, v4);
  v8 = (glf::App::Self *)glf::App::GetInstance();
  v9 = glf::App::HasContext(v8);
  v4 = v14;
  if ( v9 != 0 )
    return G4_VCALL<int>(v3, 52, 1, a2, v4);
  return sub_E02710((int)(uintptr_t)(v3), a2, v14);
}

// ----------------------------------------------------------------------------
// Function: sub_E33760  (binary VA: 0xe33760)
// Original: sub_E33760
// ----------------------------------------------------------------------------
int sub_E33760(int a1, int a2, char a3)
{
  return sub_E33770(a1 - 8, a2, a3);
}

// ----------------------------------------------------------------------------
// Function: sub_E33770  (binary VA: 0xe33770)
// Original: sub_E33770
// ----------------------------------------------------------------------------
int sub_E33770(int a1, int a2, uint8_t a3)
{
  glitch::video::ITexture::Self *v3;
  int v4;
  int v5;
  int v7;
  glf::App::Self *v8;
  char v9;
  int v10;
  glf::App::Self *Instance;
  char HasContext;
  int v13;
  int v14;

  v3 = *(glitch::video::ITexture::Self **)(a1 + 12);
  v4 = a3;
  v5 = *((uint32_t *)v3 + 4);
  if ( *(uint8_t *)(v5 + 45) != 0 )
  {
    if ( (*(uint8_t *)(v5 + 44) & 8) == 0
      || (v10 = G4_VCALL<int>(v3, 60), v4 = a3, v10 != 0)
      || (Instance = (glf::App::Self *)glf::App::GetInstance(),
          HasContext = glf::App::HasContext(Instance),
          v4 = a3,
          HasContext != 0) )
    {
      v13 = v4;
      glitch::video::ITexture::unmap(v3);
      v3 = *(glitch::video::ITexture::Self **)(a1 + 12);
      v4 = v13;
      if ( (*(uint8_t *)(*((uint32_t *)v3 + 4) + 44) & 8) == 0 )
        return G4_VCALL<int>(v3, 52, 1, a2, v4);
      goto LABEL_6;
    }
    sub_E025B0(v3);
    v3 = *(glitch::video::ITexture::Self **)(a1 + 12);
    v4 = a3;
    v5 = *((uint32_t *)v3 + 4);
  }
  if ( (*(uint8_t *)(v5 + 44) & 8) == 0 )
    return G4_VCALL<int>(v3, 52, 1, a2, v4);
LABEL_6:
  v14 = v4;
  v7 = G4_VCALL<int>(v3, 60);
  v4 = v14;
  if ( v7 != 0 )
    return G4_VCALL<int>(v3, 52, 1, a2, v4);
  v8 = (glf::App::Self *)glf::App::GetInstance();
  v9 = glf::App::HasContext(v8);
  v4 = v14;
  if ( v9 != 0 )
    return G4_VCALL<int>(v3, 52, 1, a2, v4);
  return sub_E02710((int)(uintptr_t)(v3), a2, v14);
}

// ----------------------------------------------------------------------------
// Function: sub_E338A0  (binary VA: 0xe338a0)
// Original: sub_E338A0
// ----------------------------------------------------------------------------
int sub_E338A0(int a1)
{
  return ((sub_E338B0((glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *)(a1 - 8))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_E338B0  (binary VA: 0xe338b0)
// Original: sub_E338B0
// ----------------------------------------------------------------------------
void sub_E338B0(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *a1)
{
  glitch::video::ITexture::Self *v1;
  int v2;
  glf::App::Self *Instance;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20324E8);
  *((uint32_t *)a1 + 2) = ((uint32_t)(uintptr_t)&off_2032500);
  if ( *((uint32_t *)a1 + 1) != 0 )
    gll_operator_delete_arr(*((uint32_t *)a1 + 1));
  v1 = *((glitch::video::ITexture::Self **)a1 + 3);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20809E8);
  *((uint32_t *)a1 + 2) = (uint32_t)(uintptr_t)(&off_20809C0);
  v2 = *((uint32_t *)v1 + 4);
  if ( *(uint8_t *)(v2 + 45) != 0 )
  {
    if ( (*(uint8_t *)(v2 + 44) & 8) == 0
      || G4_VCALL<int>(v1, 60) != 0
      || (Instance = (glf::App::Self *)glf::App::GetInstance(), (uint8_t)glf::App::HasContext(Instance) != 0) )
    {
      glitch::video::ITexture::unmap(v1);
    }
    else
    {
      sub_E025B0(v1);
    }
  }
  glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_E33970  (binary VA: 0xe33970)
// Original: sub_E33970
// ----------------------------------------------------------------------------
void sub_E33970(uint32_t *a1)
{
  reinterpret_cast<glitch::video::detail::ITextureOutputDataPolicy *>(a1)->glitch::video::detail::ITextureOutputDataPolicy::~ITextureOutputDataPolicy();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_E33A00  (binary VA: 0xe33a00)
// Original: sub_E33A00
// ----------------------------------------------------------------------------
int sub_E33A00(int a1)
{
  return ((sub_E33A10((glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *)(a1 - 8))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_E33A10  (binary VA: 0xe33a10)
// Original: sub_E33A10
// ----------------------------------------------------------------------------
void sub_E33A10(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *a1)
{
  glitch::video::ITexture::Self *v1;
  int v2;
  glf::App::Self *Instance;

  v1 = *((glitch::video::ITexture::Self **)a1 + 3);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20809E8);
  *((uint32_t *)a1 + 2) = (uint32_t)(uintptr_t)(&off_20809C0);
  v2 = *((uint32_t *)v1 + 4);
  if ( *(uint8_t *)(v2 + 45) != 0 )
  {
    if ( (*(uint8_t *)(v2 + 44) & 8) == 0
      || G4_VCALL<int>(v1, 60) != 0
      || (Instance = (glf::App::Self *)glf::App::GetInstance(), (uint8_t)glf::App::HasContext(Instance) != 0) )
    {
      glitch::video::ITexture::unmap(v1);
    }
    else
    {
      sub_E025B0(v1);
    }
  }
  glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_E33AB0  (binary VA: 0xe33ab0)
// Original: sub_E33AB0
// ----------------------------------------------------------------------------
int sub_E33AB0(int a1)
{
  return ((sub_E33AC0((glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *)(a1 - 8))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_E33AC0  (binary VA: 0xe33ac0)
// Original: sub_E33AC0
// ----------------------------------------------------------------------------
void sub_E33AC0(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *a1)
{
  glitch::video::ITexture::Self *v1;
  int v2;
  glf::App::Self *Instance;

  v1 = *((glitch::video::ITexture::Self **)a1 + 3);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20809E8);
  *((uint32_t *)a1 + 2) = (uint32_t)(uintptr_t)(&off_20809C0);
  v2 = *((uint32_t *)v1 + 4);
  if ( *(uint8_t *)(v2 + 45) != 0 )
  {
    if ( (*(uint8_t *)(v2 + 44) & 8) == 0
      || G4_VCALL<int>(v1, 60) != 0
      || (Instance = (glf::App::Self *)glf::App::GetInstance(), (uint8_t)glf::App::HasContext(Instance) != 0) )
    {
      glitch::video::ITexture::unmap(v1);
    }
    else
    {
      sub_E025B0(v1);
    }
  }
  glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_E33B60  (binary VA: 0xe33b60)
// Original: sub_E33B60
// ----------------------------------------------------------------------------
int sub_E33B60(int a1)
{
  return ((sub_E33B70((glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *)(a1 - 8))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_E33B70  (binary VA: 0xe33b70)
// Original: sub_E33B70
// ----------------------------------------------------------------------------
void sub_E33B70(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *a1)
{
  glitch::video::ITexture::Self *v1;
  int v2;
  glf::App::Self *Instance;

  v1 = *((glitch::video::ITexture::Self **)a1 + 3);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20809E8);
  *((uint32_t *)a1 + 2) = (uint32_t)(uintptr_t)(&off_20809C0);
  v2 = *((uint32_t *)v1 + 4);
  if ( *(uint8_t *)(v2 + 45) != 0 )
  {
    if ( (*(uint8_t *)(v2 + 44) & 8) == 0
      || G4_VCALL<int>(v1, 60) != 0
      || (Instance = (glf::App::Self *)glf::App::GetInstance(), (uint8_t)glf::App::HasContext(Instance) != 0) )
    {
      glitch::video::ITexture::unmap(v1);
    }
    else
    {
      sub_E025B0(v1);
    }
  }
  glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_E33C10  (binary VA: 0xe33c10)
// Original: sub_E33C10
// ----------------------------------------------------------------------------
int sub_E33C10(int a1)
{
  return ((sub_E33C20((glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *)(a1 - 8))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_E33C20  (binary VA: 0xe33c20)
// Original: sub_E33C20
// ----------------------------------------------------------------------------
void sub_E33C20(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *a1)
{
  glitch::video::ITexture::Self *v1;
  int v2;
  glf::App::Self *Instance;

  v1 = *((glitch::video::ITexture::Self **)a1 + 3);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20809E8);
  *((uint32_t *)a1 + 2) = (uint32_t)(uintptr_t)(&off_20809C0);
  v2 = *((uint32_t *)v1 + 4);
  if ( *(uint8_t *)(v2 + 45) != 0 )
  {
    if ( (*(uint8_t *)(v2 + 44) & 8) == 0
      || G4_VCALL<int>(v1, 60) != 0
      || (Instance = (glf::App::Self *)glf::App::GetInstance(), (uint8_t)glf::App::HasContext(Instance) != 0) )
    {
      glitch::video::ITexture::unmap(v1);
    }
    else
    {
      sub_E025B0(v1);
    }
  }
  glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_E33CC0  (binary VA: 0xe33cc0)
// Original: sub_E33CC0
// ----------------------------------------------------------------------------
int sub_E33CC0(int a1)
{
  return ((sub_E33CD0((glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *)(a1 - 8))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_E33CD0  (binary VA: 0xe33cd0)
// Original: sub_E33CD0
// ----------------------------------------------------------------------------
void sub_E33CD0(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *a1)
{
  glitch::video::ITexture::Self *v1;
  int v2;
  glf::App::Self *Instance;

  v1 = *((glitch::video::ITexture::Self **)a1 + 3);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20809E8);
  *((uint32_t *)a1 + 2) = (uint32_t)(uintptr_t)(&off_20809C0);
  v2 = *((uint32_t *)v1 + 4);
  if ( *(uint8_t *)(v2 + 45) != 0 )
  {
    if ( (*(uint8_t *)(v2 + 44) & 8) == 0
      || G4_VCALL<int>(v1, 60) != 0
      || (Instance = (glf::App::Self *)glf::App::GetInstance(), (uint8_t)glf::App::HasContext(Instance) != 0) )
    {
      glitch::video::ITexture::unmap(v1);
    }
    else
    {
      sub_E025B0(v1);
    }
  }
  glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_E33D70  (binary VA: 0xe33d70)
// Original: sub_E33D70
// ----------------------------------------------------------------------------
int sub_E33D70(int a1)
{
  return ((sub_E33D80((glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *)(a1 - 8))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_E33D80  (binary VA: 0xe33d80)
// Original: sub_E33D80
// ----------------------------------------------------------------------------
void sub_E33D80(glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Self *a1)
{
  glitch::video::ITexture::Self *v1;
  int v2;
  glf::App::Self *Instance;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20324E8);
  *((uint32_t *)a1 + 2) = ((uint32_t)(uintptr_t)&off_2032500);
  if ( *((uint32_t *)a1 + 1) != 0 )
    gll_operator_delete_arr(*((uint32_t *)a1 + 1));
  v1 = *((glitch::video::ITexture::Self **)a1 + 3);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20809E8);
  *((uint32_t *)a1 + 2) = (uint32_t)(uintptr_t)(&off_20809C0);
  v2 = *((uint32_t *)v1 + 4);
  if ( *(uint8_t *)(v2 + 45) != 0 )
  {
    if ( (*(uint8_t *)(v2 + 44) & 8) == 0
      || G4_VCALL<int>(v1, 60) != 0
      || (Instance = (glf::App::Self *)glf::App::GetInstance(), (uint8_t)glf::App::HasContext(Instance) != 0) )
    {
      glitch::video::ITexture::unmap(v1);
    }
    else
    {
      sub_E025B0(v1);
    }
  }
  glitch::video::IImageLoader::IDataReader::IOutputBufferPolicy::Destroy(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_E3E830  (binary VA: 0xe3e830)
// Original: sub_E3E830
// ----------------------------------------------------------------------------
uint32_t * sub_E3E830(uint32_t *result, uint32_t *a2)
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
// Function: sub_E428D0  (binary VA: 0xe428d0)
// Original: sub_E428D0
// ----------------------------------------------------------------------------
int sub_E428D0(int *a1, const char *a2, int *a3)
{
  unsigned int v3;
  size_t v5;
  int v6;
  const char *v7;
  const char *v8;
  char *v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  int v13;
  unsigned int v14;
  int v15;
  unsigned int v16;
  size_t v17;
  int v18;
  const char *v19;
  const char *v20;
  char *v21;
  int v22;
  int *v23;
  int *v24;
  int v25;
  bool v26;
  int *v27;
  int v28;
  int v29;
  int v30;
  uint16_t v31;
  unsigned int v32;
  int v34;
  int *v35;
  uint32_t *v36;
  uint32_t *v37;
  int i;
  volatile int32_t *v39;
  union { uint32_t *v40; int *v41; uint32_t *v42; };
  int *v43;
  int v44;
  union { int *v45; int *v46; };
  glf::SpinLock::Self *v47;
  uint16_t v48;
  union { int *v50; int *v51; int v52; };
  alignas(16) int v53;
  alignas(8) uint32_t v54[5];

  v3 = 0;
  v5 = strlen(a2);
  v6 = 0;
  v7 = &a2[v5];
  if ( a2 != &a2[v5] )
  {
    v50 = a1;
    v8 = a2;
    v9 = (char *)v7;
    do
    {
      v10 = *v8++;
      v3 ^= (v3 << 6) + ((unsigned int)(v3) >> 2) - 1640531527 + v10;
    }
    while ( v8 != v9 );
    a1 = v50;
    v6 = 4 * (v3 & (v50[4] - 1));
  }
  if ( a1[1] != 0 )
  {
    v11 = (uint32_t *)(a1[3] + v6);
    if ( v11 != (uint32_t *)*v11 )
    {
      v51 = a1;
      v12 = (uint32_t *)*v11;
      do
      {
        if ( v3 == v12[1] )
        {
          v40 = v11;
          v13 = strcmp(a2, (const char *)v12[5]);
          v11 = v40;
          if ( v13 == 0 )
            break;
        }
        v12 = (uint32_t *)*v12;
      }
      while ( v11 != v12 );
      a1 = v51;
    }
  }
  v47 = (glf::SpinLock::Self *)(a1 + 9);
  glf::SpinLock::Lock((volatile int32_t **)a1 + 9);
  v14 = a1[4];
  v48 = *((uint16_t *)a1 + 16);
  if ( v14 <= a1[1] )
  {
    v34 = 2 * v14;
    v35 = (int *)opNewArray(4 * v34 + 4);
    *v35 = v34;
    v36 = (uint32_t *)(v35 + 1);
    if ( v34 != 0 )
    {
      v37 = (uint32_t *)(v35 + 1);
      for ( i = 0; i != v34; ++i )
      {
        *v37 = (uint32_t)(uintptr_t)(v37);
        ++v37;
      }
    }
    v54[0] = (uint32_t)(uintptr_t)(v36);
    v42 = v36;
    v54[1] = v34;
    boost::intrusive::hashtable_impl_intrusive_bhtraits_SIDed_c8bc7b::rehash(
      a1 + 1,
      v54);
    v39 = (volatile int32_t *)*a1;
    v26 = *a1 == 0;
    *a1 = (int)(uintptr_t)(v42);
    if ( !v26 )
      opDeleteArray((void *)(v39 - 1));
  }
  v52 = sub_4EBDC0(0x1Cu);
  *(uint32_t *)v52 = 0;
  *(uint32_t *)(v52 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint16_t *)(v52 + 12) = 54;
  *(uint16_t *)(v52 + 14) = 255;
  v15 = *a3;
  *(uint32_t *)(v52 + 16) = *a3;
  if ( v15 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v15 + 4), 1u);
  v53 = v52;
  v16 = 0;
  *(uint32_t *)(v52 + 20) = (uint32_t)(uintptr_t)(a2);
  *(uint16_t *)(v52 + 26) = v48;
  *(uint8_t *)(v52 + 24) = 0;
  v17 = strlen(a2);
  v18 = 0;
  v19 = &a2[v17];
  if ( a2 != &a2[v17] )
  {
    v45 = a1;
    v20 = a2;
    v21 = (char *)v19;
    do
    {
      v22 = *v20++;
      v16 ^= (v16 << 6) + ((unsigned int)(v16) >> 2) - 1640531527 + v22;
    }
    while ( v20 != v21 );
    a1 = v45;
    v18 = 4 * (v16 & (v45[4] - 1));
  }
  v23 = (int *)(a1[3] + v18);
  v46 = (int *)a1[3];
  v44 = a1[1];
  if ( v44 != 0 && (int *)*v23 != v23 )
  {
    v43 = a1;
    v24 = (int *)*v23;
    while ( 1 )
    {
      if ( v16 == v24[1] )
      {
        v41 = v23;
        v25 = strcmp(a2, (const char *)v24[5]);
        v23 = v41;
        if ( v25 == 0 )
          break;
      }
      v24 = (int *)*v24;
      if ( v24 == v23 )
      {
        a1 = v43;
        goto LABEL_26;
      }
    }
    v26 = v46 == v24;
    a1 = v43;
    if ( !v26 )
      goto LABEL_27;
  }
LABEL_26:
  a1[1] = v44 + 1;
  *(uint32_t *)(v52 + 4) = v16;
  *(uint32_t *)v52 = *v23;
  *v23 = v52;
LABEL_27:
  v27 = (int *)a1[6];
  v28 = a1[5];
  if ( v48 < (unsigned int)(((int)(uintptr_t)(v27) - v28) >> 2) )
  {
    *(uint32_t *)(v28 + 4 * v48) = v53;
    v30 = a1[6];
    v28 = a1[5];
  }
  else if ( v27 == (int *)a1[7] )
  {
    sub_E00080(a1 + 5, &v53);
    v30 = a1[6];
    v28 = a1[5];
  }
  else
  {
    v29 = 0;
    if ( v27 != nullptr )
    {
      *v27 = v53;
      v29 = a1[6];
      v28 = a1[5];
    }
    v30 = v29 + 4;
    a1[6] = v30;
  }
  v31 = *((uint16_t *)a1 + 16);
  v32 = (v30 - v28) >> 2;
  do
    *((uint16_t *)a1 + 16) = ++v31;
  while ( v32 > v31 && *(uint32_t *)(v28 + 4 * v31) != 0 );
  glf::SpinLock::Unlock(v47);
  return v48;
}



// ============================================================================
// Address:   0xe43710 (size: 100 bytes)
// Symbol:    sub_E43710
// Demangled: sub_E43710
// ============================================================================
int (**sub_E43710(int a1))(int)
{
  reinterpret_cast<glf::task_detail::TRunnable<glitch::video::detail::SImageLoaderTask> *>((uintptr_t)a1)->TRunnable::~TRunnable();
  return (int (**)(int))(uintptr_t)(&off_204AB80);
}


// ============================================================================
// Address:   0xe43e00 (size: 70 bytes)
// Symbol:    sub_E43E00
// Demangled: sub_E43E00
// ============================================================================
int (**sub_E43E00(uint32_t *a1))(int)
{
  reinterpret_cast<glf::task_detail::TRunnable<glitch::video::detail::STextureUnbindTask> *>(a1)->TRunnable::~TRunnable();
  return (int (**)(int))(uintptr_t)(&off_204AB80);
}
// ----------------------------------------------------------------------------
// Function: sub_E44D00  (binary VA: 0xe44d00)
// Original: sub_E44D00
// ----------------------------------------------------------------------------
void sub_E44D00(int *a1)
{
  reinterpret_cast<glf::task_detail::TRunnable<glitch::video::detail::STextureUnbindTask> *>(a1)->TRunnable::~TRunnable();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_E44DB0  (binary VA: 0xe44db0)
// Original: sub_E44DB0
// ----------------------------------------------------------------------------
void sub_E44DB0(void *a1)
{
  reinterpret_cast<glf::task_detail::TRunnable<glitch::video::detail::SImageLoaderTask> *>(a1)->TRunnable::~TRunnable();
  opDelete(a1);
}

// ----------------------------------------------------------------------------
// Function: sub_E47D30  (binary VA: 0xe47d30)
// Original: sub_E47D30
// ----------------------------------------------------------------------------
volatile int32_t * sub_E47D30(void *a1, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  return (volatile int32_t *)(uintptr_t)g4_recovered_call<uint32_t, 2>(&g4r_e47d30, a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_E47FB0  (binary VA: 0xe47fb0)
// Original: sub_E47FB0
// ----------------------------------------------------------------------------
volatile int32_t * sub_E47FB0(int a1)
{
  reinterpret_cast<glf::task_detail::TRunnable<glitch::video::detail::SImageLoaderTask> *>((uintptr_t)a1)->TRunnable::Run();
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: sub_E4B460  (binary VA: 0xe4b460)
// Original: sub_E4B460
// ----------------------------------------------------------------------------
void sub_E4B460(int a1, volatile int32_t **a2, int a3, int a4, int a5)
{
  int v6;
  volatile int32_t **v7;
  volatile int32_t *v8;
  volatile int32_t *v9;
  volatile int32_t **v10;
  volatile int32_t **v11;
  volatile int32_t **v12;

  v6 = a4;
  if ( a4 != 0 )
  {
    v7 = (volatile int32_t **)(a1 + 4 * a3);
    do
    {
      v8 = *a2;
      if ( *a2 != nullptr )
        __sync_add_and_fetch(v8, 1u);
      v9 = *v7;
      *v7 = v8;
      if ( v9 != nullptr && __sync_fetch_and_add(v9, 0xFFFFFFFF) == 1 )
      {
        v12 = v7;
        sub_5ED480((int *)v9 + 24);
        sub_5ED480((int *)v9 + 23);
        v10 = v12;
        if ( *((uint8_t *)v9 + 88) == 0 )
        {
          sub_960FA0(*((uint32_t *)v9 + 21));
          v10 = v12;
        }
        *((uint32_t *)v9 + 21) = 0;
        v11 = v10;
        opDelete((void *)v9);
        v7 = v11;
      }
      ++v7;
      a2 = (volatile int32_t **)((char *)a2 + a5);
      --v6;
    }
    while ( v6 != 0 );
  }
}

// ----------------------------------------------------------------------------
// Function: sub_E50A70  (binary VA: 0xe50a70)
// Original: sub_E50A70
// ----------------------------------------------------------------------------
int sub_E50A70(int a1, int a2, volatile int32_t **a3)
{
  unsigned int v3;
  const char *v4;
  const char *v5;
  char v6;
  int v7;
  const char *v8;
  const char *v9;
  int v10;
  int v11;
  unsigned int *v13;
  unsigned int v14;
  volatile int32_t **v15;
  volatile int32_t *v16;
  bool v17;
  unsigned int v18;
  int v19;
  union { char v20; char v21; char v22; };
  int v23;
  volatile int32_t *v24;
  union { int v25; const char *v26; };
  unsigned int v29;
  alignas(16) int v30;

  v23 = a2 + 12;
  v3 = *(uint32_t *)(a2 + 12) & 0xFFFFFFFE;
  if ( v3 == 0 )
  {
    v3 = a2 + 12;
    v6 = 1;
    goto LABEL_19;
  }
  v4 = nullptr;
  v29 = 0;
  v24 = *a3;
  v25 = (int)(uintptr_t)(*a3 + 1);
  if ( *a3 != nullptr )
    v4 = (const char *)(v24 + 1);
  while ( 1 )
  {
    v7 = *(uint32_t *)(v3 + 12);
    v8 = (const char *)(v7 + 4);
    if ( v7 == 0 )
      v8 = nullptr;
    if ( strcmp(v4, v8) >= 0 )
      break;
    v5 = *(const char **)(v3 + 4);
    v6 = 1;
    if ( v5 == nullptr )
      goto LABEL_11;
LABEL_6:
    v3 = (unsigned int)(uintptr_t)(v5);
  }
  v5 = *(const char **)(v3 + 8);
  v6 = 0;
  v29 = v3;
  if ( v5 != nullptr )
    goto LABEL_6;
LABEL_11:
  if ( v29 != 0 )
  {
    v9 = (const char *)v25;
    if ( v24 == nullptr )
      v9 = v5;
    v26 = v9;
    v10 = *(uint32_t *)(v29 + 12);
    v20 = v6;
    if ( v10 != 0 )
      v5 = (const char *)(v10 + 4);
    v11 = strcmp(v5, v26);
    v6 = v20;
    if ( v11 >= 0 )
    {
      *(uint32_t *)a1 = v29;
      *(uint8_t *)(a1 + 4) = 0;
      return a1;
    }
  }
LABEL_19:
  *(uint32_t *)a1 = 0;
  *(uint8_t *)(a1 + 4) = 1;
  v13 = *(unsigned int **)(a2 + 4);
  if ( v13 == nullptr )
  {
    v22 = v6;
    v13 = (unsigned int *)glitch::memory::SPoolMap_SProcessBufferPoolUserAl_7950a9::get(
                            *(glitch::memory::SPoolMap<glitch::core::SProcessBufferPoolUserAllocator> **)a2,
                            0x14u);
    *(uint32_t *)(a2 + 4) = (uint32_t)(uintptr_t)(v13);
    v6 = v22;
  }
  v14 = *v13;
  if ( *v13 != 0 )
  {
    *v13 = *(uint32_t *)v14;
  }
  else
  {
    v21 = v6;
    v14 = (unsigned int)(uintptr_t)(sub_DFF570(v13));
    v6 = v21;
  }
  if ( v14 != -12 )
  {
    v15 = a3;
    v16 = *a3;
    v17 = *a3 == nullptr;
    *(uint32_t *)(v14 + 12) = (uint32_t)(uintptr_t)(*a3);
    if ( !v17 )
    {
      __sync_add_and_fetch(v16, 1u);
      v15 = a3;
    }
    *(uint32_t *)(v14 + 16) = (uint32_t)(uintptr_t)(v15[1]);
  }
  v30 = v23;
  if ( v23 == v3 )
  {
    v19 = *(uint32_t *)(a2 + 12);
    *(uint32_t *)(a2 + 20) = v14;
    *(uint32_t *)(a2 + 16) = v14;
    *(uint32_t *)(a2 + 12) = v14 | v19 & 1;
  }
  else if ( v6 != 0 )
  {
    *(uint32_t *)(v3 + 4) = v14;
    if ( v3 == *(uint32_t *)(a2 + 16) )
      *(uint32_t *)(a2 + 16) = v14;
  }
  else
  {
    *(uint32_t *)(v3 + 8) = v14;
    if ( v3 == *(uint32_t *)(a2 + 20) )
      *(uint32_t *)(a2 + 20) = v14;
  }
  v18 = *(uint32_t *)v14;
  *(uint32_t *)(v14 + 8) = 0;
  *(uint32_t *)(v14 + 4) = 0;
  *(uint32_t *)v14 = v3 | v18 & 1;
  boost::intrusive::rbtree_algorithms_intrusive_rbtree_node_tr_88efc7::rebalance_after_insertion(
    &v30,
    v14);
  ++*(uint32_t *)(a2 + 8);
  *(uint32_t *)a1 = v14;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_E50C90  (binary VA: 0xe50c90)
// Original: sub_E50C90
// ----------------------------------------------------------------------------
glitch::core::Self ** sub_E50C90(glitch::core::Self **a1, int a2, int a3, int a4)
{
  return (glitch::core::Self **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e50c90)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: sub_E50F80  (binary VA: 0xe50f80)
// Original: sub_E50F80
// ----------------------------------------------------------------------------
uint32_t * sub_E50F80(uint32_t *a1, volatile int32_t **a2, int16_t a3)
{
  int v3;
  uint32_t *v5;
  uint32_t *v6;
  volatile int32_t *v7;
  bool v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  uint32_t *result;
  uint32_t *v13;
  int v14;
  uint32_t *v15;
  uint32_t *v16;
  volatile int32_t *v17;
  int v18;
  int v19;
  int v20;
  int v21;
  volatile int32_t **v22;
  volatile int32_t **v23;

  v3 = a1[30];
  if ( *(uint32_t *)(v3 + 8) == 0 )
    goto LABEL_2;
  v10 = *(uint32_t **)(v3 + 16);
  v18 = v10[2];
  v19 = 0;
  v8 = v18 == 0;
  v20 = v18 + 4;
  if ( v8 )
    v20 = 0;
  if ( *a2 != nullptr )
    v19 = (int)(uintptr_t)(*a2 + 1);
  if ( v20 != v19 )
  {
LABEL_2:
    v5 = *(uint32_t **)(v3 + 4);
    if ( v5 == nullptr )
    {
      v23 = a2;
      v5 = (uint32_t *)glitch::memory::SPoolMap_SProcessBufferPoolUserAl_7950a9::get(
                       *(glitch::memory::SPoolMap<glitch::core::SProcessBufferPoolUserAllocator> **)v3,
                       0x24u);
      *(uint32_t *)(v3 + 4) = (uint32_t)(uintptr_t)(v5);
      a2 = v23;
    }
    v6 = (uint32_t *)*v5;
    if ( *v5 != 0 )
    {
      *v5 = *v6;
    }
    else
    {
      v22 = a2;
      v6 = sub_DFF570(v5);
      a2 = v22;
    }
    if ( v6 != (uint32_t *)-8 )
    {
      v7 = *a2;
      v8 = *a2 == nullptr;
      v6[2] = (uint32_t)(uintptr_t)(*a2);
      if ( !v8 )
        __sync_add_and_fetch(v7, 1u);
      *((uint16_t *)v6 + 7) = 0;
      *((uint16_t *)v6 + 6) = a3;
      v6[4] = (uint32_t)(uintptr_t)(a1);
      v6[5] = 0;
      v6[6] = 0;
      v6[7] = (uint32_t)(uintptr_t)(v6 + 7);
      v6[8] = (uint32_t)(uintptr_t)(v6 + 7);
    }
    v9 = *(uint32_t **)(v3 + 16);
    v6[1] = (uint32_t)(uintptr_t)(v9);
    *v6 = v3 + 12;
    *(uint32_t *)(v3 + 16) = (uint32_t)(uintptr_t)(v6);
    *v9 = (uint32_t)(uintptr_t)(v6);
    ++*(uint32_t *)(v3 + 8);
    v10 = *(uint32_t **)(a1[30] + 16);
  }
  v11 = a1[33];
  result = v10 + 4;
  a1[31] = (uint32_t)(uintptr_t)(v10 + 4);
  if ( v11 != 0 )
  {
    v13 = (uint32_t *)(v11 + 4);
    v14 = a1[35];
    if ( v10[6] == 0 )
      goto LABEL_13;
    v21 = *(uint32_t *)(v10[8] + 8);
    result = nullptr;
    if ( v21 != 0 )
      result = (uint32_t *)(v21 + 4);
    if ( v13 != result )
    {
LABEL_13:
      v15 = (uint32_t *)v10[5];
      if ( v15 == nullptr )
      {
        v15 = (uint32_t *)glitch::memory::SPoolMap_SProcessBufferPoolUserAl_7950a9::get(
                          (glitch::memory::SPoolMap<glitch::core::SProcessBufferPoolUserAllocator> *)v10[4],
                          0x1Cu);
        v10[5] = (uint32_t)(uintptr_t)(v15);
      }
      v16 = (uint32_t *)*v15;
      if ( *v15 != 0 )
        *v15 = *v16;
      else
        v16 = sub_DFF570(v15);
      if ( v16 != (uint32_t *)-8 )
      {
        v17 = (volatile int32_t *)a1[33];
        v16[2] = (uint32_t)(uintptr_t)(v17);
        if ( v17 != nullptr )
          __sync_add_and_fetch(v17, 1u);
        *((uint16_t *)v16 + 6) = v14;
        *((uint16_t *)v16 + 7) = 0;
        v16[4] = 0;
        v16[5] = (uint32_t)(uintptr_t)(v16 + 5);
        v16[6] = (uint32_t)(uintptr_t)(v16 + 5);
      }
      result = (uint32_t *)v10[8];
      v16[1] = (uint32_t)(uintptr_t)(result);
      *v16 = (uint32_t)(uintptr_t)(v10 + 7);
      v10[8] = (uint32_t)(uintptr_t)(v16);
      *result = (uint32_t)(uintptr_t)(v16);
      ++v10[6];
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_E51190  (binary VA: 0xe51190)
// Original: sub_E51190
// ----------------------------------------------------------------------------
uint32_t * sub_E51190(int a1, uint32_t *a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e51190)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_E512E0  (binary VA: 0xe512e0)
// Original: sub_E512E0
// ----------------------------------------------------------------------------
uint32_t * sub_E512E0(uint32_t *a1, int a2)
{
  glitch::memory::SPoolMap<glitch::core::SProcessBufferPoolUserAllocator> *v2;
  uint32_t *v3;
  uint32_t *result;
  uint32_t *v6;
  volatile int32_t *v7;
  int v8;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  int ***v12;
  uint32_t *v13;
  uint32_t *v14;
  int ***v15;
  bool v16;
  int *v17;
  int v18;
  int *v19;
  volatile int32_t *v20;
  int v21;
  int v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  uint32_t *v26;
  uint32_t *v27;
  uint32_t *v28;
  uint32_t *v29;
  unsigned int v30;
  int *v31;
  unsigned int v32;
  int *v33;
  int *v34;
  uint32_t *v35;
  unsigned int v36;
  int v37;
  uint32_t *v38;
  uint32_t *v39;
  uint32_t *v40;
  uint32_t *v41;
  uint32_t *v42;
  unsigned int v43;
  unsigned int v44;
  unsigned int v45;
  char v46; // si
  uint32_t **v47;
  int v48;
  union { uint32_t *v49; int v50; uint32_t **v51; uint32_t *v52; };
  int v53;
  unsigned int v54;
  int *v55;
  size_t v56;
  uint32_t *v57;
  union { int **v59; int *v60; };
  union { int **v61; int *v62; unsigned int v63; uint32_t *v64; };
  alignas(16) uint32_t **v65;
  alignas(8) int **v66;
  uint32_t v67[4];

  v2 = *(glitch::memory::SPoolMap<glitch::core::SProcessBufferPoolUserAllocator> **)a2;
  v3 = a1;
  *a1 = *(uint32_t *)a2;
  result = *(uint32_t **)(a2 + 4);
  v3[1] = (uint32_t)(uintptr_t)(result);
  v3[2] = 0;
  v3 += 3;
  a1[3] = (uint32_t)(uintptr_t)(v3);
  a1[4] = (uint32_t)(uintptr_t)(v3);
  v57 = v3;
  v55 = (int *)(a2 + 12);
  v59 = *(int ***)(a2 + 12);
  if ( (int **)(a2 + 12) == v59 )
    return result;
  if ( result == nullptr )
  {
    result = (uint32_t *)glitch::memory::SPoolMap_SProcessBufferPoolUserAl_7950a9::get(v2, 0x24u);
    a1[1] = (uint32_t)(uintptr_t)(result);
  }
  v6 = (uint32_t *)*result;
  if ( *result != 0 )
    *result = *v6;
  else
    v6 = sub_DFF570(result);
  if ( v6 != (uint32_t *)-8 )
  {
    v7 = v59[2];
    v6[2] = (uint32_t)(uintptr_t)(v7);
    if ( v7 != nullptr )
      __sync_add_and_fetch(v7, 1u);
    v8 = (int)(uintptr_t)(v6 + 4);
    *((uint16_t *)v6 + 6) = *((uint16_t *)v59 + 6);
    *((uint16_t *)v6 + 7) = *((uint16_t *)v59 + 7);
    v6[4] = (uint32_t)(uintptr_t)(v59[4]);
    v6[5] = (uint32_t)(uintptr_t)(v59[5]);
    v9 = v6 + 7;
    v61 = v59 + 7;
    v6[6] = 0;
    v6[7] = (uint32_t)(uintptr_t)(v6 + 7);
    v6[8] = (uint32_t)(uintptr_t)(v6 + 7);
    v66 = (int **)v59[7];
    if ( v59 + 7 != v66 )
    {
      v49 = v6;
      v10 = sub_E51190(v8, &v66);
      v6 = v49;
      v11 = (uint32_t *)v49[8];
      *v10 = (uint32_t)(uintptr_t)(v9);
      v10[1] = (uint32_t)(uintptr_t)(v11);
      v49[8] = (uint32_t)(uintptr_t)(v10);
      *v11 = (uint32_t)(uintptr_t)(v10);
      v12 = (int ***)v66;
      ++v49[6];
      v66 = *v12;
      if ( v61 != v66 )
      {
        do
        {
          v13 = sub_E51190(v8, &v66);
          v14 = (uint32_t *)v9[1];
          *v13 = (uint32_t)(uintptr_t)(v9);
          v13[1] = (uint32_t)(uintptr_t)(v14);
          v9[1] = (uint32_t)(uintptr_t)(v13);
          *v14 = (uint32_t)(uintptr_t)(v13);
          v15 = (int ***)v66;
          ++*(uint32_t *)(v8 + 8);
          v66 = *v15;
        }
        while ( v61 != v66 );
        v6 = v49;
      }
    }
  }
  result = (uint32_t *)a1[4];
  *v6 = (uint32_t)(uintptr_t)(v57);
  v6[1] = (uint32_t)(uintptr_t)(result);
  a1[4] = (uint32_t)(uintptr_t)(v6);
  *result = (uint32_t)(uintptr_t)(v6);
  ++a1[2];
  v16 = v55 == *v59;
  v60 = *v59;
  if ( v16 )
    return result;
  do
  {
    v17 = (int *)a1[1];
    if ( v17 != nullptr )
      goto LABEL_15;
    v38 = nullptr;
    v39 = *(uint32_t **)*a1;
    if ( v39 == nullptr )
    {
      v39 = (uint32_t *)*a1;
      v46 = 1;
      goto LABEL_52;
    }
    while ( v39[7] > 0x24u )
    {
      v40 = (uint32_t *)v39[1];
      v46 = 1;
      if ( v40 == nullptr )
        goto LABEL_50;
LABEL_47:
      v39 = v40;
    }
    v40 = (uint32_t *)v39[2];
    v46 = 0;
    v38 = v39;
    if ( v40 != nullptr )
      goto LABEL_47;
LABEL_50:
    if ( v38 == nullptr || v38[7] <= 0x23u )
    {
LABEL_52:
      v51 = (uint32_t **)*a1;
      v41 = (uint32_t *)glitch::core::allocProcessBuffer(0x2Cu, v48);
      if ( v41 != nullptr )
      {
        v64 = v51[5];
        v42 = v51[4];
        v41[8] = (uint32_t)(uintptr_t)(v42);
        v41[9] = (uint32_t)(uintptr_t)(v42);
        *v41 = 0;
        v41[1] = 0;
        v41[2] = 0;
        v41[4] = 0;
        v41[5] = 0;
        v41[6] = 0;
        v41[7] = 36;
        v41[10] = (uint32_t)(uintptr_t)(v64);
      }
      v65 = v51;
      if ( v51 == (uint32_t **)(uintptr_t)(v39) )
      {
        *v39 = (uint32_t)(uintptr_t)(v41);
        v47 = v65;
        v65[2] = v41;
        v47[1] = v41;
      }
      else if ( v46 != 0 )
      {
        v39[1] = (uint32_t)(uintptr_t)(v41);
        if ( v51[1] == v39 )
          v51[1] = v41;
      }
      else
      {
        v39[2] = (uint32_t)(uintptr_t)(v41);
        if ( v51[2] == v39 )
          v51[2] = v41;
      }
      *v41 = (uint32_t)(uintptr_t)(v39);
      v41[2] = 0;
      v41[1] = 0;
      v52 = v41;
      boost::intrusive::rbtree_algorithms_intrusive_rbtree_node_tr_931e45::rebalance_after_insertion(
        &v65,
        v41);
      v38 = v52;
    }
    v17 = (int *)(v38 + 4);
    a1[1] = (uint32_t)(uintptr_t)(v38 + 4);
LABEL_15:
    v18 = *v17;
    if ( *v17 != 0 )
    {
LABEL_16:
      *v17 = *(uint32_t *)v18;
    }
    else
    {
      v30 = v17[3];
      v63 = v30;
      if ( v30 <= 3 )
      {
        v63 = 4;
      }
      else if ( (v30 & 3) != 0 )
      {
        v63 = v17[3] + 4 - (v17[3] & 3);
      }
      v56 = v17[4] * v63 + 8;
      v31 = (int *)glitch::core::allocProcessBuffer(v56, v48);
      v18 = 0;
      if ( v31 != nullptr )
        goto LABEL_30;
      v43 = v17[4];
      if ( v43 > 4 )
      {
        v44 = v17[3];
        v45 = v43 >> 1;
        v17[4] = v45;
        v63 = v44;
        if ( v44 <= 3 )
        {
          v63 = 4;
        }
        else if ( (v44 & 3) != 0 )
        {
          v63 = v44 + 4 - (v44 & 3);
        }
        v56 = v63 * v45 + 8;
        v31 = (int *)glitch::core::allocProcessBuffer(v56, v48);
        v18 = 0;
        if ( v31 != nullptr )
        {
LABEL_30:
          v32 = v17[6];
          if ( v32 != 0 )
          {
            v53 = v17[4];
            v54 = v17[3];
            if ( v32 > v53 * v63 / v54 )
            {
              v36 = v32 * v54 / v63;
              v37 = 2 * v53;
              if ( v36 <= 2 * v53 )
                v37 = v36;
              v17[4] = v37;
            }
          }
          else
          {
            v17[4] *= 2;
          }
          v33 = (int *)((char *)v31 + v63 * ((v56 - 8 - v63) / v63));
          *v33 = *v17;
          if ( v31 != v33 )
          {
            v34 = (int *)((char *)v33 - v63);
            if ( v31 == (int *)((char *)v33 - v63) )
            {
              v34 = (int *)((char *)v31 + v63 * ((v56 - 8 - v63) / v63));
            }
            else
            {
              while ( 1 )
              {
                *v34 = (int)(uintptr_t)(v33);
                if ( v31 == (int *)((char *)v34 - v63) )
                  break;
                v33 = v34;
                v34 = (int *)((char *)v34 - v63);
              }
            }
            *v31 = (int)(uintptr_t)(v34);
          }
          *v17 = (int)(uintptr_t)(v31);
          v35 = (uint32_t *)((int *)((char *)v31 + v56 - 4));
          *(v35 - 1) = v17[1];
          *v35 = v17[2];
          v17[1] = (int)(uintptr_t)(v31);
          v18 = *v17;
          v17[2] = v56;
          goto LABEL_16;
        }
      }
    }
    if ( v18 != -8 )
    {
      v19 = v60;
      v20 = (volatile int32_t *)v60[2];
      *(uint32_t *)(v18 + 8) = (uint32_t)(uintptr_t)(v20);
      if ( v20 != nullptr )
      {
        __sync_add_and_fetch(v20, 1u);
        v19 = v60;
      }
      *(uint16_t *)(v18 + 12) = *((uint16_t *)v60 + 6);
      *(uint16_t *)(v18 + 14) = *((uint16_t *)v60 + 7);
      *(uint32_t *)(v18 + 16) = v19[4];
      *(uint32_t *)(v18 + 20) = v19[5];
      v21 = v18 + 28;
      v62 = v60 + 7;
      *(uint32_t *)(v18 + 24) = 0;
      *(uint32_t *)(v18 + 28) = v18 + 28;
      *(uint32_t *)(v18 + 32) = v18 + 28;
      v22 = v18 + 16;
      v67[0] = v60[7];
      if ( v60 + 7 != (int *)v67[0] )
      {
        v50 = v18;
        v23 = sub_E51190(v18 + 16, v67);
        v18 = v50;
        v24 = *(uint32_t **)(v50 + 32);
        *v23 = v21;
        v23[1] = (uint32_t)(uintptr_t)(v24);
        *(uint32_t *)(v50 + 32) = (uint32_t)(uintptr_t)(v23);
        *v24 = (uint32_t)(uintptr_t)(v23);
        v25 = (uint32_t *)v67[0];
        ++*(uint32_t *)(v50 + 24);
        v67[0] = *v25;
        if ( v62 != (int *)v67[0] )
        {
          do
          {
            v26 = sub_E51190(v22, v67);
            v27 = *(uint32_t **)(v21 + 4);
            *v26 = v21;
            v26[1] = (uint32_t)(uintptr_t)(v27);
            *(uint32_t *)(v21 + 4) = (uint32_t)(uintptr_t)(v26);
            *v27 = (uint32_t)(uintptr_t)(v26);
            v28 = (uint32_t *)v67[0];
            ++*(uint32_t *)(v22 + 8);
            v67[0] = *v28;
          }
          while ( v62 != (int *)v67[0] );
          v18 = v50;
        }
      }
    }
    v29 = (uint32_t *)v57[1];
    *(uint32_t *)v18 = (uint32_t)(uintptr_t)(v57);
    *(uint32_t *)(v18 + 4) = (uint32_t)(uintptr_t)(v29);
    v57[1] = v18;
    *v29 = v18;
    result = a1;
    ++a1[2];
    v60 = (int *)*v60;
  }
  while ( v55 != v60 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_E51880  (binary VA: 0xe51880)
// Original: sub_E51880
// ----------------------------------------------------------------------------
int sub_E51880(int a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e51880)((uint32_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_E54A9E  (binary VA: 0xe54a9e)
// Original: sub_E54A9E
// ----------------------------------------------------------------------------
uint32_t * sub_E54A9E(int a1)
{
  uint32_t *v1;
  uint32_t *result;
  uint32_t *v3;
  uint32_t *v4;
  alignas(8) uint32_t *v5;
  uint32_t *v6;

  v1 = (uint32_t *)(a1 + 4);
  if ( *(uint8_t *)a1 == 0 )
    v1 = *(uint32_t **)(a1 + 4);
  v5 = v1;
  result = (uint32_t *)v1[3];
  v3 = v1 + 3;
  while ( v3 != result )
  {
    v4 = (uint32_t *)*result;
    v6 = result;
    sub_E1D640((int)(uintptr_t)(&v5), &v6);
    result = v4;
  }
  v1[3] = (uint32_t)(uintptr_t)(v3);
  v1[4] = (uint32_t)(uintptr_t)(v3);
  v1[2] = 0;
  return result;
}


