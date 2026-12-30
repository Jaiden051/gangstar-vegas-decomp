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
  typedef signed int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef signed int _g4_t_v18;
  typedef uint8_t _g4_t_v19;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v13)) > _g4_s0 ? (12u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v14)) > _g4_s1 ? (16u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v16)) > _g4_s2 ? (32u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v17)) > _g4_s3 ? (36u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v18)) > _g4_s4 ? (40u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v19)) > _g4_s5 ? (48u + sizeof(_g4_t_v19)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 16u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 32u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 36u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 40u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 48u);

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
  typedef void *_g4_t_s2;
  typedef int _g4_t_v14;
  typedef uint32_t *_g4_t_v15;
  typedef unsigned int _g4_t_v16;
  typedef uint32_t _g4_t_v17[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_s2)) > _g4_s0 ? (4u + sizeof(_g4_t_s2)) : _g4_s0,
    _g4_s2 = (32u + sizeof(_g4_t_v14)) > _g4_s1 ? (32u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v15)) > _g4_s2 ? (36u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v16)) > _g4_s3 ? (40u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v17)) > _g4_s4 ? (44u + sizeof(_g4_t_v17)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 4u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 32u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 36u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 40u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 44u);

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
void sub_E025B0(int a1)
{
  int *EphemeralAllocation;
  glf::TaskManager::Self *v3;
  bool v4;
  typedef glf::task_detail::Self *_g4_t_v5[4];
  typedef char _g4_t_v6;
  typedef int _g4_t_v7;
  typedef char _g4_t_v8;
  typedef int *_g4_t_v9;
  typedef int _g4_t_v10;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v5)) > _g4_s0 ? (12u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v6)) > _g4_s1 ? (28u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v7)) > _g4_s2 ? (32u + sizeof(_g4_t_v7)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v8)) > _g4_s3 ? (36u + sizeof(_g4_t_v8)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v9)) > _g4_s4 ? (40u + sizeof(_g4_t_v9)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v10)) > _g4_s5 ? (44u + sizeof(_g4_t_v10)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 28u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 32u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 36u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 40u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 44u);

  v5[0] = (glf::task_detail::Self *)((uint32_t)(uintptr_t)&off_206E678);
  v5[3] = nullptr;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = nullptr;
  v10 = 0;
  EphemeralAllocation = glf::allocateEphemeralAllocation((glf::Self *)byte_8);
  if ( EphemeralAllocation != nullptr )
  {
    EphemeralAllocation[1] = a1;
    *EphemeralAllocation = (int)(uintptr_t)(&off_2032530);
  }
  v9 = EphemeralAllocation;
  v10 = glf::task_detail::GrabGroup();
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
    glf::TaskManager::Push(v3, (glf::Task::Self *)v5, true);
    goto LABEL_7;
  }
  if ( *(uint8_t *)(dword_20D5400 + 228) == 0 )
    goto LABEL_13;
LABEL_5:
  glf::Task::Start(v5);
  if ( v8 != 0 )
    (*((void (**)(glf::task_detail::Self **))v5[0] + 1))(v5);
LABEL_7:
  glf::Task::Wait((glf::Task::Self *)v5, 0);
  glf::Task::Destroy((glf::Task::Self *)v5);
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
  typedef int _g4_t_v10;
  typedef glf::task_detail::Self *_g4_t_v11[4];
  typedef char _g4_t_v12;
  typedef int _g4_t_v13;
  typedef char _g4_t_v14;
  typedef int *_g4_t_v15;
  typedef int _g4_t_v16;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v11)) > _g4_s1 ? (12u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v12)) > _g4_s2 ? (28u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v13)) > _g4_s3 ? (32u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v14)) > _g4_s4 ? (36u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v15)) > _g4_s5 ? (40u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v16)) > _g4_s6 ? (44u + sizeof(_g4_t_v16)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 36u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 40u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 44u);

  v11[0] = (glf::task_detail::Self *)((uint32_t)(uintptr_t)&off_206E678);
  v11[3] = nullptr;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = nullptr;
  v16 = 0;
  EphemeralAllocation = glf::allocateEphemeralAllocation((glf::Self *)&dword_14);
  if ( EphemeralAllocation != nullptr )
  {
    *EphemeralAllocation = (int)(uintptr_t)(&off_2032518);
    EphemeralAllocation[1] = (int)(uintptr_t)(&v10);
    EphemeralAllocation[2] = a1;
    EphemeralAllocation[3] = a2;
    *((uint8_t *)EphemeralAllocation + 16) = a3;
  }
  v15 = EphemeralAllocation;
  v16 = glf::task_detail::GrabGroup();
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
    glf::TaskManager::Push(v6, (glf::Task::Self *)v11, true);
    goto LABEL_7;
  }
  if ( *(uint8_t *)(dword_20D5400 + 228) == 0 )
    goto LABEL_13;
LABEL_5:
  glf::Task::Start(v11);
  if ( v14 != 0 )
    (*((void (**)(glf::task_detail::Self **))v11[0] + 1))(v11);
LABEL_7:
  glf::Task::Wait((glf::Task::Self *)v11, 0);
  v7 = v10;
  glf::Task::Destroy((glf::Task::Self *)v11);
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
  typedef char _g4_t_v92;
  typedef char _g4_t_v93;
  typedef char _g4_t_v94;
  typedef char _g4_t_v95;
  typedef uint8_t *_g4_t_v96;
  typedef char _g4_t_v97;
  typedef char _g4_t_v98;
  typedef int _g4_t_v99;
  typedef uint8_t *_g4_t_v100;
  typedef char _g4_t_j;
  typedef int _g4_t_v102;
  typedef int _g4_t_v103;
  typedef char _g4_t_m;
  typedef uint8_t *_g4_t_v105;
  typedef int _g4_t_v106;
  typedef char _g4_t_v107;
  typedef uint8_t *_g4_t_v108;
  typedef char _g4_t_v109;
  typedef char _g4_t_v110;
  typedef char _g4_t_i;
  typedef int _g4_t_v112;
  typedef char _g4_t_v113;
  typedef char _g4_t_v114;
  typedef char _g4_t_v115;
  typedef char _g4_t_v116;
  typedef uint8_t *_g4_t_ii;
  typedef char _g4_t_k;
  typedef char _g4_t_v119;
  typedef int _g4_t_v120;
  typedef char _g4_t_v121;
  typedef char _g4_t_v122;
  typedef char _g4_t_v123;
  typedef char _g4_t_v124;
  typedef char _g4_t_v125;
  typedef char _g4_t_v126;
  typedef char _g4_t_v128;
  typedef char _g4_t_v129;
  typedef char _g4_t_v130;
  typedef char _g4_t_v131;
  typedef char _g4_t_v132;
  typedef char _g4_t_v133;
  typedef char _g4_t_v134;
  typedef char _g4_t_v135;
  typedef uint8_t *_g4_t_n;
  typedef char _g4_t_v137;
  typedef char _g4_t_v138;
  typedef char _g4_t_v139;
  typedef char _g4_t_v140;
  typedef char _g4_t_v141;
  typedef char _g4_t_v142;
  typedef char _g4_t_v143;
  typedef char _g4_t_v144;
  typedef char _g4_t_v145;
  typedef int _g4_t_v146;
  typedef char _g4_t_v147;
  typedef char _g4_t_v148;
  typedef char _g4_t_v149;
  typedef uint8_t *_g4_t_kk;
  typedef char _g4_t_v151;
  typedef char _g4_t_v152;
  typedef char _g4_t_v153;
  typedef char _g4_t_v154;
  typedef char _g4_t_v155;
  typedef char _g4_t_v156;
  typedef char _g4_t_v157;
  typedef char _g4_t_v158;
  typedef int _g4_t_v159;
  typedef int _g4_t_v160;
  typedef char _g4_t_v161;
  typedef char _g4_t_v162;
  typedef char _g4_t_v163;
  typedef char _g4_t_v164;
  typedef char _g4_t_v165;
  typedef char _g4_t_v166;
  typedef char _g4_t_v167;
  typedef char _g4_t_v168;
  typedef char _g4_t_v169;
  typedef char _g4_t_v170;
  typedef char _g4_t_v171;
  typedef char _g4_t_v172;
  typedef char _g4_t_v173;
  typedef char _g4_t_v174;
  typedef char _g4_t_v175;
  typedef char _g4_t_v176;
  typedef char _g4_t_v177;
  typedef char _g4_t_v178;
  typedef char _g4_t_v179;
  typedef char _g4_t_v180;
  typedef char _g4_t_v181;
  typedef char _g4_t_v182;
  typedef char _g4_t_v183;
  typedef unsigned int _g4_t_v184;
  typedef unsigned int _g4_t_v185;
  typedef unsigned int _g4_t_v186;
  typedef char _g4_t_v187;
  typedef unsigned int _g4_t_v188;
  typedef char _g4_t_v189;
  typedef int _g4_t_v190;
  typedef char _g4_t_v191;
  typedef char _g4_t_v192;
  typedef uint8_t *_g4_t_v193;
  typedef char _g4_t_v194;
  typedef char _g4_t_v195;
  typedef char _g4_t_v196;
  typedef char _g4_t_v197;
  typedef char _g4_t_v198;
  typedef uint8_t *_g4_t_jj;
  typedef int _g4_t_v200;
  typedef char _g4_t_v201;
  typedef char _g4_t_v202;
  typedef char _g4_t_v203;
  typedef char _g4_t_v204;
  typedef char _g4_t_v205;
  typedef char _g4_t_v206;
  typedef char _g4_t_v207;
  typedef char _g4_t_v208;
  typedef char _g4_t_v209;
  typedef char _g4_t_v210;
  typedef int _g4_t_v211;
  typedef char _g4_t_v212;
  typedef char _g4_t_v213;
  typedef char _g4_t_v214;
  typedef int _g4_t_v215;
  typedef char _g4_t_v216;
  typedef char _g4_t_v217;
  typedef char _g4_t_v218;
  typedef int _g4_t_v219;
  typedef char _g4_t_v220;
  typedef char _g4_t_v221;
  typedef char _g4_t_v222;
  typedef char _g4_t_v223;
  typedef char _g4_t_v224;
  typedef char _g4_t_v225;
  typedef char _g4_t_v226;
  typedef char _g4_t_v227;
  typedef int _g4_t_v228;
  typedef char _g4_t_v229;
  typedef int _g4_t_v230;
  typedef char _g4_t_v231;
  typedef char _g4_t_v232;
  typedef uint8_t *_g4_t_v233;
  typedef char _g4_t_i2;
  typedef char _g4_t_v235;
  typedef char _g4_t_v236;
  typedef char _g4_t_v237;
  typedef char _g4_t_v238;
  typedef char _g4_t_v239;
  typedef char _g4_t_v240;
  typedef int _g4_t_v241;
  typedef int _g4_t_v242;
  typedef int _g4_t_v243;
  typedef char _g4_t_v244;
  typedef int _g4_t_v245;
  typedef char _g4_t_v246;
  typedef char _g4_t_v247;
  typedef char _g4_t_v248;
  typedef char _g4_t_nn;
  typedef char _g4_t_v250;
  typedef char _g4_t_v251;
  typedef char _g4_t_v252;
  typedef char _g4_t_v253;
  typedef uint8_t *_g4_t_v254;
  typedef int _g4_t_v255;
  typedef char _g4_t_v256;
  typedef char _g4_t_v257;
  typedef char _g4_t_v258;
  typedef int _g4_t_v259;
  typedef int _g4_t_v260;
  typedef char _g4_t_v261;
  typedef char _g4_t_v262;
  typedef char _g4_t_v263;
  typedef char _g4_t_v264;
  typedef char _g4_t_v265;
  typedef char _g4_t_v266;
  typedef char _g4_t_v267;
  typedef char _g4_t_v268;
  typedef uint8_t *_g4_t_v269;
  typedef char _g4_t_v270;
  typedef char _g4_t_v271;
  typedef char _g4_t_v272;
  typedef char _g4_t_v273;
  typedef char _g4_t_v274;
  typedef char _g4_t_v275;
  typedef char _g4_t_v276;
  typedef char _g4_t_v277;
  typedef unsigned int _g4_t_v278;
  typedef char _g4_t_v279;
  typedef char _g4_t_v280;
  typedef char _g4_t_v281;
  typedef char _g4_t_v282;
  typedef char _g4_t_v283;
  typedef char _g4_t_v284;
  typedef char _g4_t_v285;
  typedef char _g4_t_v286;
  typedef int _g4_t_v287;
  typedef char _g4_t_v288;
  typedef char _g4_t_v289;
  typedef char _g4_t_v290;
  typedef int _g4_t_v291;
  typedef char _g4_t_v292;
  typedef char _g4_t_v293;
  typedef char _g4_t_v294;
  typedef char _g4_t_v295;
  typedef char _g4_t_v296;
  typedef char _g4_t_i1;
  typedef char _g4_t_v298;
  typedef char _g4_t_v299;
  typedef char _g4_t_v300;
  typedef int _g4_t_v301;
  typedef int _g4_t_v302;
  typedef char _g4_t_v303;
  typedef char _g4_t_v304;
  typedef char _g4_t_v305;
  typedef int _g4_t_v306;
  typedef int _g4_t_v307;
  typedef char _g4_t_v308;
  typedef char _g4_t_v309;
  typedef uint8_t *_g4_t_i3;
  typedef int _g4_t_v311;
  typedef char _g4_t_v312;
  typedef char _g4_t_v313;
  typedef char _g4_t_v314;
  typedef char _g4_t_v315;
  typedef char _g4_t_mm;
  typedef char _g4_t_v317;
  typedef char _g4_t_v318;
  typedef int _g4_t_v319;
  typedef char _g4_t_v320;
  typedef char _g4_t_v321;
  typedef int _g4_t_v322;
  typedef char _g4_t_v323;
  typedef char _g4_t_v324;
  typedef char _g4_t_v325;
  typedef int _g4_t_v326;
  typedef char _g4_t_v327;
  typedef char _g4_t_v328;
  typedef char _g4_t_v329;
  typedef char _g4_t_v330;
  typedef char _g4_t_v331;
  typedef char _g4_t_v332;
  typedef char _g4_t_v333;
  typedef char _g4_t_v334;
  typedef char _g4_t_v335;
  typedef int _g4_t_v336;
  typedef int _g4_t_v337;
  typedef char _g4_t_v338;
  typedef uint8_t *_g4_t_v339;
  typedef char _g4_t_v340;
  typedef int _g4_t_v341;
  typedef char _g4_t_v342;
  typedef char _g4_t_v343;
  typedef char _g4_t_v344;
  typedef char _g4_t_v345;
  typedef char _g4_t_v346;
  typedef unsigned int _g4_t_v347;
  typedef char _g4_t_v348;
  typedef char _g4_t_v349;
  typedef char _g4_t_v350;
  typedef char _g4_t_v351;
  typedef char _g4_t_v352;
  typedef char _g4_t_v353;
  typedef int _g4_t_v354;
  typedef char _g4_t_v355;
  typedef char _g4_t_v356;
  typedef char _g4_t_v357;
  typedef char _g4_t_v358;
  typedef char _g4_t_v359;
  typedef unsigned int _g4_t_v360;
  typedef char _g4_t_v361;
  typedef char _g4_t_v362;
  typedef char _g4_t_v363;
  typedef char _g4_t_v364;
  typedef char _g4_t_v365;
  typedef char _g4_t_v366;
  typedef char _g4_t_v367;
  typedef char _g4_t_v368;
  typedef char _g4_t_v369;
  typedef int _g4_t_v370;
  typedef char _g4_t_v371;
  typedef char _g4_t_v372;
  typedef char _g4_t_v373;
  typedef char _g4_t_v374;
  typedef char _g4_t_v375;
  typedef char _g4_t_v376;
  typedef char _g4_t_v377;
  typedef unsigned int _g4_t_v378;
  typedef char _g4_t_v379;
  typedef char _g4_t_v380;
  typedef char _g4_t_v381;
  typedef char _g4_t_v382;
  typedef char _g4_t_v383;
  typedef char _g4_t_v384;
  typedef char _g4_t_v385;
  typedef char _g4_t_v386;
  typedef char _g4_t_v387;
  typedef char _g4_t_v388;
  typedef char _g4_t_v389;
  typedef char _g4_t_v390;
  typedef char _g4_t_v391;
  typedef unsigned int _g4_t_v392;
  typedef char _g4_t_v393;
  typedef int _g4_t_v394;
  typedef char _g4_t_v395;
  typedef char _g4_t_v396;
  typedef char _g4_t_v397;
  typedef char _g4_t_v398;
  typedef char _g4_t_v399;
  typedef char _g4_t_v400;
  typedef char _g4_t_v401;
  typedef char _g4_t_v402;
  typedef char _g4_t_v403;
  typedef char _g4_t_v404;
  typedef char _g4_t_v405;
  typedef char _g4_t_v406;
  typedef char _g4_t_v407;
  typedef char _g4_t_v408;
  typedef char _g4_t_v409;
  typedef char _g4_t_v410;
  typedef unsigned int _g4_t_v411;
  typedef char _g4_t_v412;
  typedef char _g4_t_v413;
  typedef char _g4_t_v414;
  typedef char _g4_t_v415;
  typedef unsigned int _g4_t_v416;
  typedef char _g4_t_v417;
  typedef char _g4_t_v418;
  typedef char _g4_t_v419;
  typedef char _g4_t_v420;
  typedef char _g4_t_v421;
  typedef char _g4_t_v422;
  typedef char _g4_t_v423;
  typedef char _g4_t_v424;
  typedef char _g4_t_v425;
  typedef char _g4_t_v426;
  typedef char _g4_t_v427;
  typedef char _g4_t_v428;
  typedef char _g4_t_v429;
  typedef char _g4_t_v430;
  typedef char _g4_t_v431;
  typedef char _g4_t_v432;
  typedef char _g4_t_v433;
  typedef char _g4_t_v434;
  typedef char _g4_t_v435;
  typedef char _g4_t_v436;
  typedef char _g4_t_v437;
  typedef char _g4_t_v438;
  typedef char _g4_t_v439;
  typedef char _g4_t_v440;
  typedef char _g4_t_v441;
  typedef int _g4_t_v442;
  typedef int _g4_t_v443;
  typedef char _g4_t_v444;
  typedef char _g4_t_v445;
  typedef char _g4_t_v446;
  typedef unsigned int _g4_t_v447;
  typedef char _g4_t_v448;
  typedef char _g4_t_v449;
  typedef char _g4_t_v450;
  typedef char _g4_t_v451;
  typedef char _g4_t_v452;
  typedef char _g4_t_v453;
  typedef char _g4_t_v454;
  typedef char _g4_t_v455;
  typedef char _g4_t_v456;
  typedef unsigned int _g4_t_v457;
  typedef char _g4_t_v458;
  typedef unsigned int _g4_t_v459;
  typedef char _g4_t_v460;
  typedef char _g4_t_v461;
  typedef char _g4_t_v462;
  typedef int _g4_t_v463;
  typedef int _g4_t_v464;
  typedef char _g4_t_v465;
  typedef char _g4_t_v466;
  typedef char _g4_t_v467;
  typedef char _g4_t_v468;
  typedef char _g4_t_v469;
  typedef char _g4_t_v470;
  typedef char _g4_t_v471;
  typedef char _g4_t_v472;
  typedef char _g4_t_v473;
  typedef char _g4_t_v474;
  typedef char _g4_t_v475;
  typedef char _g4_t_v476;
  typedef int _g4_t_v477;
  typedef char _g4_t_v478;
  typedef char _g4_t_v479;
  typedef char _g4_t_v480;
  typedef int _g4_t_v481;
  typedef int _g4_t_v482;
  typedef uint16_t *_g4_t_v483;
  typedef unsigned int _g4_t_v484;
  typedef int _g4_t_v485;
  typedef char _g4_t_v486;
  typedef char _g4_t_v487;
  typedef char _g4_t_v488;
  typedef char _g4_t_v489;
  typedef char _g4_t_v490;
  typedef char _g4_t_v491;
  typedef char _g4_t_v492;
  typedef char _g4_t_v493;
  typedef char _g4_t_v494;
  typedef char _g4_t_v495;
  typedef char _g4_t_v496;
  typedef char _g4_t_v497;
  typedef char _g4_t_v498;
  typedef char _g4_t_v499;
  typedef int _g4_t_v500;
  typedef unsigned int _g4_t_v501;
  typedef char _g4_t_v502;
  typedef char _g4_t_v503;
  typedef char _g4_t_v504;
  typedef char _g4_t_v505;
  typedef char _g4_t_v506;
  typedef char _g4_t_v507;
  typedef char _g4_t_v508;
  typedef char _g4_t_v509;
  typedef char _g4_t_v510;
  typedef char _g4_t_v511;
  typedef char _g4_t_v512;
  typedef int _g4_t_v513;
  typedef int _g4_t_v514;
  typedef char _g4_t_v515;
  typedef char _g4_t_v516;
  typedef char _g4_t_v517;
  typedef char _g4_t_v518;
  typedef char _g4_t_v519;
  typedef char _g4_t_v520;
  typedef char _g4_t_v521;
  typedef char _g4_t_v522;
  typedef char _g4_t_v523;
  typedef char _g4_t_v524;
  typedef char _g4_t_v525;
  typedef char _g4_t_v526;
  typedef char _g4_t_v527;
  typedef char _g4_t_v528;
  typedef char _g4_t_v529;
  typedef char _g4_t_v530;
  typedef char _g4_t_v531;
  typedef char _g4_t_v532;
  typedef int _g4_t_v533;
  typedef unsigned int _g4_t_v534;
  typedef char _g4_t_v535;
  typedef char _g4_t_v536;
  typedef char _g4_t_v537;
  typedef int _g4_t_v538;
  typedef char _g4_t_v539;
  typedef int _g4_t_v540;
  typedef uint16_t *_g4_t_v541;
  typedef int _g4_t_v542;
  typedef char _g4_t_v543;
  typedef unsigned int _g4_t_v544;
  typedef char _g4_t_v545;
  typedef char _g4_t_v546;
  typedef char _g4_t_v547;
  typedef char _g4_t_v548;
  typedef char _g4_t_v549;
  typedef char _g4_t_v550;
  typedef size_t _g4_t_v551;
  typedef int _g4_t_v552;
  typedef unsigned int _g4_t_v553;
  typedef int _g4_t_v554;
  typedef size_t _g4_t_v555;
  typedef int _g4_t_v556;
  typedef size_t _g4_t_v557;
  typedef char _g4_t_v558;
  typedef unsigned int _g4_t_v559;
  typedef int _g4_t_v560;
  typedef char _g4_t_v561;
  typedef uint8_t *_g4_t_v562;
  typedef uint8_t *_g4_t_v563;
  typedef size_t _g4_t_v564;
  typedef size_t _g4_t_v565;
  typedef size_t _g4_t_v566;
  typedef int _g4_t_v567;
  typedef size_t _g4_t_v568;
  typedef int _g4_t_v569;
  typedef uint8_t *_g4_t_v570;
  typedef char *_g4_t_v571;
  typedef char *_g4_t_v572;
  typedef int _g4_t_v573;
  typedef int _g4_t_v574;
  typedef int _g4_t_v575;
  typedef uint8_t *_g4_t_v576;
  typedef uint8_t *_g4_t_v577;
  typedef int _g4_t_v578;
  typedef uint8_t *_g4_t_v579;
  typedef int _g4_t_v580;
  typedef uint8_t *_g4_t_v581;
  typedef int _g4_t_v582;
  typedef uint8_t *_g4_t_v583;
  typedef int _g4_t_v584;
  typedef uint8_t *_g4_t_v585;
  typedef int _g4_t_v586;
  typedef char *_g4_t_v587;
  typedef char *_g4_t_v588;
  typedef int _g4_t_v589;
  typedef int _g4_t_v590;
  typedef uint8_t *_g4_t_v591;
  typedef int _g4_t_v592;
  typedef int _g4_t_v593;
  typedef int _g4_t_v594;
  typedef uint8_t *_g4_t_v595;
  typedef int _g4_t_v596;
  typedef uint8_t *_g4_t_v597;
  typedef int _g4_t_v598;
  typedef uint8_t *_g4_t_v599;
  typedef char _g4_t_v600;
  typedef char _g4_t_v601;
  typedef char _g4_t_v602;
  typedef char _g4_t_v603;
  typedef uint8_t *_g4_t_v604;
  typedef uint8_t _g4_t_v605;
  typedef uint8_t *_g4_t_v606;
  typedef int _g4_t_v607;
  typedef uint8_t *_g4_t_v608;
  typedef uint8_t *_g4_t_v609;
  typedef uint8_t *_g4_t_v610;
  typedef uint8_t *_g4_t_v611;
  typedef char *_g4_t_v612;
  typedef int _g4_t_v613;
  typedef int _g4_t_v614;
  typedef char *_g4_t_v615;
  typedef char *_g4_t_v616;
  typedef int _g4_t_v617;
  typedef uint8_t *_g4_t_v618;
  typedef uint8_t *_g4_t_v619;
  typedef uint8_t *_g4_t_v620;
  typedef uint8_t *_g4_t_v621;
  typedef uint8_t *_g4_t_v622;
  typedef uint8_t *_g4_t_v623;
  typedef uint8_t *_g4_t_v624;
  typedef uint8_t *_g4_t_v625;
  typedef char _g4_t_dest[4];
  typedef uint8_t _g4_t_v627[28];
  typedef unsigned int _g4_t_v628;
  typedef unsigned int _g4_t_v629;
  typedef int _g4_t_v630;
  typedef int _g4_t_v631;
  typedef int _g4_t_v632;
  typedef int _g4_t_v633;
  typedef char _g4_t_v634;
  typedef char _g4_t_v635;
  typedef char _g4_t_v636;
  typedef char _g4_t_v637;
  typedef char _g4_t_v638;
  typedef char _g4_t_v639;
  typedef char _g4_t_v640;
  typedef char _g4_t_v641;
  typedef void *_g4_t_v642;
  typedef int _g4_t_v643;
  enum : size_t {
    _g4_s0 = 368u,
    _g4_s1 = (4u + sizeof(_g4_t_v92)) > _g4_s0 ? (4u + sizeof(_g4_t_v92)) : _g4_s0,
    _g4_s2 = (6u + sizeof(_g4_t_v93)) > _g4_s1 ? (6u + sizeof(_g4_t_v93)) : _g4_s1,
    _g4_s3 = (7u + sizeof(_g4_t_v94)) > _g4_s2 ? (7u + sizeof(_g4_t_v94)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v95)) > _g4_s3 ? (8u + sizeof(_g4_t_v95)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v96)) > _g4_s4 ? (20u + sizeof(_g4_t_v96)) : _g4_s4,
    _g4_s6 = (26u + sizeof(_g4_t_v97)) > _g4_s5 ? (26u + sizeof(_g4_t_v97)) : _g4_s5,
    _g4_s7 = (27u + sizeof(_g4_t_v98)) > _g4_s6 ? (27u + sizeof(_g4_t_v98)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v99)) > _g4_s7 ? (28u + sizeof(_g4_t_v99)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v100)) > _g4_s8 ? (28u + sizeof(_g4_t_v100)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_j)) > _g4_s9 ? (28u + sizeof(_g4_t_j)) : _g4_s9,
    _g4_s11 = (32u + sizeof(_g4_t_v102)) > _g4_s10 ? (32u + sizeof(_g4_t_v102)) : _g4_s10,
    _g4_s12 = (32u + sizeof(_g4_t_v103)) > _g4_s11 ? (32u + sizeof(_g4_t_v103)) : _g4_s11,
    _g4_s13 = (32u + sizeof(_g4_t_m)) > _g4_s12 ? (32u + sizeof(_g4_t_m)) : _g4_s12,
    _g4_s14 = (32u + sizeof(_g4_t_v105)) > _g4_s13 ? (32u + sizeof(_g4_t_v105)) : _g4_s13,
    _g4_s15 = (36u + sizeof(_g4_t_v106)) > _g4_s14 ? (36u + sizeof(_g4_t_v106)) : _g4_s14,
    _g4_s16 = (36u + sizeof(_g4_t_v107)) > _g4_s15 ? (36u + sizeof(_g4_t_v107)) : _g4_s15,
    _g4_s17 = (36u + sizeof(_g4_t_v108)) > _g4_s16 ? (36u + sizeof(_g4_t_v108)) : _g4_s16,
    _g4_s18 = (40u + sizeof(_g4_t_v109)) > _g4_s17 ? (40u + sizeof(_g4_t_v109)) : _g4_s17,
    _g4_s19 = (40u + sizeof(_g4_t_v110)) > _g4_s18 ? (40u + sizeof(_g4_t_v110)) : _g4_s18,
    _g4_s20 = (40u + sizeof(_g4_t_i)) > _g4_s19 ? (40u + sizeof(_g4_t_i)) : _g4_s19,
    _g4_s21 = (44u + sizeof(_g4_t_v112)) > _g4_s20 ? (44u + sizeof(_g4_t_v112)) : _g4_s20,
    _g4_s22 = (44u + sizeof(_g4_t_v113)) > _g4_s21 ? (44u + sizeof(_g4_t_v113)) : _g4_s21,
    _g4_s23 = (44u + sizeof(_g4_t_v114)) > _g4_s22 ? (44u + sizeof(_g4_t_v114)) : _g4_s22,
    _g4_s24 = (44u + sizeof(_g4_t_v115)) > _g4_s23 ? (44u + sizeof(_g4_t_v115)) : _g4_s23,
    _g4_s25 = (44u + sizeof(_g4_t_v116)) > _g4_s24 ? (44u + sizeof(_g4_t_v116)) : _g4_s24,
    _g4_s26 = (44u + sizeof(_g4_t_ii)) > _g4_s25 ? (44u + sizeof(_g4_t_ii)) : _g4_s25,
    _g4_s27 = (44u + sizeof(_g4_t_k)) > _g4_s26 ? (44u + sizeof(_g4_t_k)) : _g4_s26,
    _g4_s28 = (44u + sizeof(_g4_t_v119)) > _g4_s27 ? (44u + sizeof(_g4_t_v119)) : _g4_s27,
    _g4_s29 = (48u + sizeof(_g4_t_v120)) > _g4_s28 ? (48u + sizeof(_g4_t_v120)) : _g4_s28,
    _g4_s30 = (48u + sizeof(_g4_t_v121)) > _g4_s29 ? (48u + sizeof(_g4_t_v121)) : _g4_s29,
    _g4_s31 = (48u + sizeof(_g4_t_v122)) > _g4_s30 ? (48u + sizeof(_g4_t_v122)) : _g4_s30,
    _g4_s32 = (48u + sizeof(_g4_t_v123)) > _g4_s31 ? (48u + sizeof(_g4_t_v123)) : _g4_s31,
    _g4_s33 = (48u + sizeof(_g4_t_v124)) > _g4_s32 ? (48u + sizeof(_g4_t_v124)) : _g4_s32,
    _g4_s34 = (48u + sizeof(_g4_t_v125)) > _g4_s33 ? (48u + sizeof(_g4_t_v125)) : _g4_s33,
    _g4_s35 = (48u + sizeof(_g4_t_v126)) > _g4_s34 ? (48u + sizeof(_g4_t_v126)) : _g4_s34,
    _g4_s36 = (56u + sizeof(_g4_t_v128)) > _g4_s35 ? (56u + sizeof(_g4_t_v128)) : _g4_s35,
    _g4_s37 = (56u + sizeof(_g4_t_v129)) > _g4_s36 ? (56u + sizeof(_g4_t_v129)) : _g4_s36,
    _g4_s38 = (56u + sizeof(_g4_t_v130)) > _g4_s37 ? (56u + sizeof(_g4_t_v130)) : _g4_s37,
    _g4_s39 = (56u + sizeof(_g4_t_v131)) > _g4_s38 ? (56u + sizeof(_g4_t_v131)) : _g4_s38,
    _g4_s40 = (56u + sizeof(_g4_t_v132)) > _g4_s39 ? (56u + sizeof(_g4_t_v132)) : _g4_s39,
    _g4_s41 = (56u + sizeof(_g4_t_v133)) > _g4_s40 ? (56u + sizeof(_g4_t_v133)) : _g4_s40,
    _g4_s42 = (56u + sizeof(_g4_t_v134)) > _g4_s41 ? (56u + sizeof(_g4_t_v134)) : _g4_s41,
    _g4_s43 = (56u + sizeof(_g4_t_v135)) > _g4_s42 ? (56u + sizeof(_g4_t_v135)) : _g4_s42,
    _g4_s44 = (56u + sizeof(_g4_t_n)) > _g4_s43 ? (56u + sizeof(_g4_t_n)) : _g4_s43,
    _g4_s45 = (60u + sizeof(_g4_t_v137)) > _g4_s44 ? (60u + sizeof(_g4_t_v137)) : _g4_s44,
    _g4_s46 = (60u + sizeof(_g4_t_v138)) > _g4_s45 ? (60u + sizeof(_g4_t_v138)) : _g4_s45,
    _g4_s47 = (60u + sizeof(_g4_t_v139)) > _g4_s46 ? (60u + sizeof(_g4_t_v139)) : _g4_s46,
    _g4_s48 = (60u + sizeof(_g4_t_v140)) > _g4_s47 ? (60u + sizeof(_g4_t_v140)) : _g4_s47,
    _g4_s49 = (60u + sizeof(_g4_t_v141)) > _g4_s48 ? (60u + sizeof(_g4_t_v141)) : _g4_s48,
    _g4_s50 = (60u + sizeof(_g4_t_v142)) > _g4_s49 ? (60u + sizeof(_g4_t_v142)) : _g4_s49,
    _g4_s51 = (60u + sizeof(_g4_t_v143)) > _g4_s50 ? (60u + sizeof(_g4_t_v143)) : _g4_s50,
    _g4_s52 = (60u + sizeof(_g4_t_v144)) > _g4_s51 ? (60u + sizeof(_g4_t_v144)) : _g4_s51,
    _g4_s53 = (60u + sizeof(_g4_t_v145)) > _g4_s52 ? (60u + sizeof(_g4_t_v145)) : _g4_s52,
    _g4_s54 = (64u + sizeof(_g4_t_v146)) > _g4_s53 ? (64u + sizeof(_g4_t_v146)) : _g4_s53,
    _g4_s55 = (64u + sizeof(_g4_t_v147)) > _g4_s54 ? (64u + sizeof(_g4_t_v147)) : _g4_s54,
    _g4_s56 = (64u + sizeof(_g4_t_v148)) > _g4_s55 ? (64u + sizeof(_g4_t_v148)) : _g4_s55,
    _g4_s57 = (64u + sizeof(_g4_t_v149)) > _g4_s56 ? (64u + sizeof(_g4_t_v149)) : _g4_s56,
    _g4_s58 = (64u + sizeof(_g4_t_kk)) > _g4_s57 ? (64u + sizeof(_g4_t_kk)) : _g4_s57,
    _g4_s59 = (64u + sizeof(_g4_t_v151)) > _g4_s58 ? (64u + sizeof(_g4_t_v151)) : _g4_s58,
    _g4_s60 = (64u + sizeof(_g4_t_v152)) > _g4_s59 ? (64u + sizeof(_g4_t_v152)) : _g4_s59,
    _g4_s61 = (64u + sizeof(_g4_t_v153)) > _g4_s60 ? (64u + sizeof(_g4_t_v153)) : _g4_s60,
    _g4_s62 = (64u + sizeof(_g4_t_v154)) > _g4_s61 ? (64u + sizeof(_g4_t_v154)) : _g4_s61,
    _g4_s63 = (64u + sizeof(_g4_t_v155)) > _g4_s62 ? (64u + sizeof(_g4_t_v155)) : _g4_s62,
    _g4_s64 = (64u + sizeof(_g4_t_v156)) > _g4_s63 ? (64u + sizeof(_g4_t_v156)) : _g4_s63,
    _g4_s65 = (68u + sizeof(_g4_t_v157)) > _g4_s64 ? (68u + sizeof(_g4_t_v157)) : _g4_s64,
    _g4_s66 = (68u + sizeof(_g4_t_v158)) > _g4_s65 ? (68u + sizeof(_g4_t_v158)) : _g4_s65,
    _g4_s67 = (68u + sizeof(_g4_t_v159)) > _g4_s66 ? (68u + sizeof(_g4_t_v159)) : _g4_s66,
    _g4_s68 = (68u + sizeof(_g4_t_v160)) > _g4_s67 ? (68u + sizeof(_g4_t_v160)) : _g4_s67,
    _g4_s69 = (68u + sizeof(_g4_t_v161)) > _g4_s68 ? (68u + sizeof(_g4_t_v161)) : _g4_s68,
    _g4_s70 = (68u + sizeof(_g4_t_v162)) > _g4_s69 ? (68u + sizeof(_g4_t_v162)) : _g4_s69,
    _g4_s71 = (68u + sizeof(_g4_t_v163)) > _g4_s70 ? (68u + sizeof(_g4_t_v163)) : _g4_s70,
    _g4_s72 = (68u + sizeof(_g4_t_v164)) > _g4_s71 ? (68u + sizeof(_g4_t_v164)) : _g4_s71,
    _g4_s73 = (68u + sizeof(_g4_t_v165)) > _g4_s72 ? (68u + sizeof(_g4_t_v165)) : _g4_s72,
    _g4_s74 = (68u + sizeof(_g4_t_v166)) > _g4_s73 ? (68u + sizeof(_g4_t_v166)) : _g4_s73,
    _g4_s75 = (68u + sizeof(_g4_t_v167)) > _g4_s74 ? (68u + sizeof(_g4_t_v167)) : _g4_s74,
    _g4_s76 = (72u + sizeof(_g4_t_v168)) > _g4_s75 ? (72u + sizeof(_g4_t_v168)) : _g4_s75,
    _g4_s77 = (72u + sizeof(_g4_t_v169)) > _g4_s76 ? (72u + sizeof(_g4_t_v169)) : _g4_s76,
    _g4_s78 = (72u + sizeof(_g4_t_v170)) > _g4_s77 ? (72u + sizeof(_g4_t_v170)) : _g4_s77,
    _g4_s79 = (72u + sizeof(_g4_t_v171)) > _g4_s78 ? (72u + sizeof(_g4_t_v171)) : _g4_s78,
    _g4_s80 = (72u + sizeof(_g4_t_v172)) > _g4_s79 ? (72u + sizeof(_g4_t_v172)) : _g4_s79,
    _g4_s81 = (72u + sizeof(_g4_t_v173)) > _g4_s80 ? (72u + sizeof(_g4_t_v173)) : _g4_s80,
    _g4_s82 = (72u + sizeof(_g4_t_v174)) > _g4_s81 ? (72u + sizeof(_g4_t_v174)) : _g4_s81,
    _g4_s83 = (76u + sizeof(_g4_t_v175)) > _g4_s82 ? (76u + sizeof(_g4_t_v175)) : _g4_s82,
    _g4_s84 = (76u + sizeof(_g4_t_v176)) > _g4_s83 ? (76u + sizeof(_g4_t_v176)) : _g4_s83,
    _g4_s85 = (76u + sizeof(_g4_t_v177)) > _g4_s84 ? (76u + sizeof(_g4_t_v177)) : _g4_s84,
    _g4_s86 = (76u + sizeof(_g4_t_v178)) > _g4_s85 ? (76u + sizeof(_g4_t_v178)) : _g4_s85,
    _g4_s87 = (76u + sizeof(_g4_t_v179)) > _g4_s86 ? (76u + sizeof(_g4_t_v179)) : _g4_s86,
    _g4_s88 = (76u + sizeof(_g4_t_v180)) > _g4_s87 ? (76u + sizeof(_g4_t_v180)) : _g4_s87,
    _g4_s89 = (76u + sizeof(_g4_t_v181)) > _g4_s88 ? (76u + sizeof(_g4_t_v181)) : _g4_s88,
    _g4_s90 = (76u + sizeof(_g4_t_v182)) > _g4_s89 ? (76u + sizeof(_g4_t_v182)) : _g4_s89,
    _g4_s91 = (76u + sizeof(_g4_t_v183)) > _g4_s90 ? (76u + sizeof(_g4_t_v183)) : _g4_s90,
    _g4_s92 = (76u + sizeof(_g4_t_v184)) > _g4_s91 ? (76u + sizeof(_g4_t_v184)) : _g4_s91,
    _g4_s93 = (76u + sizeof(_g4_t_v185)) > _g4_s92 ? (76u + sizeof(_g4_t_v185)) : _g4_s92,
    _g4_s94 = (76u + sizeof(_g4_t_v186)) > _g4_s93 ? (76u + sizeof(_g4_t_v186)) : _g4_s93,
    _g4_s95 = (76u + sizeof(_g4_t_v187)) > _g4_s94 ? (76u + sizeof(_g4_t_v187)) : _g4_s94,
    _g4_s96 = (76u + sizeof(_g4_t_v188)) > _g4_s95 ? (76u + sizeof(_g4_t_v188)) : _g4_s95,
    _g4_s97 = (80u + sizeof(_g4_t_v189)) > _g4_s96 ? (80u + sizeof(_g4_t_v189)) : _g4_s96,
    _g4_s98 = (80u + sizeof(_g4_t_v190)) > _g4_s97 ? (80u + sizeof(_g4_t_v190)) : _g4_s97,
    _g4_s99 = (80u + sizeof(_g4_t_v191)) > _g4_s98 ? (80u + sizeof(_g4_t_v191)) : _g4_s98,
    _g4_s100 = (80u + sizeof(_g4_t_v192)) > _g4_s99 ? (80u + sizeof(_g4_t_v192)) : _g4_s99,
    _g4_s101 = (80u + sizeof(_g4_t_v193)) > _g4_s100 ? (80u + sizeof(_g4_t_v193)) : _g4_s100,
    _g4_s102 = (80u + sizeof(_g4_t_v194)) > _g4_s101 ? (80u + sizeof(_g4_t_v194)) : _g4_s101,
    _g4_s103 = (80u + sizeof(_g4_t_v195)) > _g4_s102 ? (80u + sizeof(_g4_t_v195)) : _g4_s102,
    _g4_s104 = (80u + sizeof(_g4_t_v196)) > _g4_s103 ? (80u + sizeof(_g4_t_v196)) : _g4_s103,
    _g4_s105 = (80u + sizeof(_g4_t_v197)) > _g4_s104 ? (80u + sizeof(_g4_t_v197)) : _g4_s104,
    _g4_s106 = (80u + sizeof(_g4_t_v198)) > _g4_s105 ? (80u + sizeof(_g4_t_v198)) : _g4_s105,
    _g4_s107 = (80u + sizeof(_g4_t_jj)) > _g4_s106 ? (80u + sizeof(_g4_t_jj)) : _g4_s106,
    _g4_s108 = (80u + sizeof(_g4_t_v200)) > _g4_s107 ? (80u + sizeof(_g4_t_v200)) : _g4_s107,
    _g4_s109 = (80u + sizeof(_g4_t_v201)) > _g4_s108 ? (80u + sizeof(_g4_t_v201)) : _g4_s108,
    _g4_s110 = (84u + sizeof(_g4_t_v202)) > _g4_s109 ? (84u + sizeof(_g4_t_v202)) : _g4_s109,
    _g4_s111 = (84u + sizeof(_g4_t_v203)) > _g4_s110 ? (84u + sizeof(_g4_t_v203)) : _g4_s110,
    _g4_s112 = (84u + sizeof(_g4_t_v204)) > _g4_s111 ? (84u + sizeof(_g4_t_v204)) : _g4_s111,
    _g4_s113 = (84u + sizeof(_g4_t_v205)) > _g4_s112 ? (84u + sizeof(_g4_t_v205)) : _g4_s112,
    _g4_s114 = (84u + sizeof(_g4_t_v206)) > _g4_s113 ? (84u + sizeof(_g4_t_v206)) : _g4_s113,
    _g4_s115 = (84u + sizeof(_g4_t_v207)) > _g4_s114 ? (84u + sizeof(_g4_t_v207)) : _g4_s114,
    _g4_s116 = (84u + sizeof(_g4_t_v208)) > _g4_s115 ? (84u + sizeof(_g4_t_v208)) : _g4_s115,
    _g4_s117 = (84u + sizeof(_g4_t_v209)) > _g4_s116 ? (84u + sizeof(_g4_t_v209)) : _g4_s116,
    _g4_s118 = (84u + sizeof(_g4_t_v210)) > _g4_s117 ? (84u + sizeof(_g4_t_v210)) : _g4_s117,
    _g4_s119 = (84u + sizeof(_g4_t_v211)) > _g4_s118 ? (84u + sizeof(_g4_t_v211)) : _g4_s118,
    _g4_s120 = (84u + sizeof(_g4_t_v212)) > _g4_s119 ? (84u + sizeof(_g4_t_v212)) : _g4_s119,
    _g4_s121 = (84u + sizeof(_g4_t_v213)) > _g4_s120 ? (84u + sizeof(_g4_t_v213)) : _g4_s120,
    _g4_s122 = (84u + sizeof(_g4_t_v214)) > _g4_s121 ? (84u + sizeof(_g4_t_v214)) : _g4_s121,
    _g4_s123 = (88u + sizeof(_g4_t_v215)) > _g4_s122 ? (88u + sizeof(_g4_t_v215)) : _g4_s122,
    _g4_s124 = (88u + sizeof(_g4_t_v216)) > _g4_s123 ? (88u + sizeof(_g4_t_v216)) : _g4_s123,
    _g4_s125 = (88u + sizeof(_g4_t_v217)) > _g4_s124 ? (88u + sizeof(_g4_t_v217)) : _g4_s124,
    _g4_s126 = (88u + sizeof(_g4_t_v218)) > _g4_s125 ? (88u + sizeof(_g4_t_v218)) : _g4_s125,
    _g4_s127 = (88u + sizeof(_g4_t_v219)) > _g4_s126 ? (88u + sizeof(_g4_t_v219)) : _g4_s126,
    _g4_s128 = (88u + sizeof(_g4_t_v220)) > _g4_s127 ? (88u + sizeof(_g4_t_v220)) : _g4_s127,
    _g4_s129 = (88u + sizeof(_g4_t_v221)) > _g4_s128 ? (88u + sizeof(_g4_t_v221)) : _g4_s128,
    _g4_s130 = (88u + sizeof(_g4_t_v222)) > _g4_s129 ? (88u + sizeof(_g4_t_v222)) : _g4_s129,
    _g4_s131 = (88u + sizeof(_g4_t_v223)) > _g4_s130 ? (88u + sizeof(_g4_t_v223)) : _g4_s130,
    _g4_s132 = (88u + sizeof(_g4_t_v224)) > _g4_s131 ? (88u + sizeof(_g4_t_v224)) : _g4_s131,
    _g4_s133 = (88u + sizeof(_g4_t_v225)) > _g4_s132 ? (88u + sizeof(_g4_t_v225)) : _g4_s132,
    _g4_s134 = (88u + sizeof(_g4_t_v226)) > _g4_s133 ? (88u + sizeof(_g4_t_v226)) : _g4_s133,
    _g4_s135 = (88u + sizeof(_g4_t_v227)) > _g4_s134 ? (88u + sizeof(_g4_t_v227)) : _g4_s134,
    _g4_s136 = (92u + sizeof(_g4_t_v228)) > _g4_s135 ? (92u + sizeof(_g4_t_v228)) : _g4_s135,
    _g4_s137 = (92u + sizeof(_g4_t_v229)) > _g4_s136 ? (92u + sizeof(_g4_t_v229)) : _g4_s136,
    _g4_s138 = (92u + sizeof(_g4_t_v230)) > _g4_s137 ? (92u + sizeof(_g4_t_v230)) : _g4_s137,
    _g4_s139 = (92u + sizeof(_g4_t_v231)) > _g4_s138 ? (92u + sizeof(_g4_t_v231)) : _g4_s138,
    _g4_s140 = (92u + sizeof(_g4_t_v232)) > _g4_s139 ? (92u + sizeof(_g4_t_v232)) : _g4_s139,
    _g4_s141 = (92u + sizeof(_g4_t_v233)) > _g4_s140 ? (92u + sizeof(_g4_t_v233)) : _g4_s140,
    _g4_s142 = (92u + sizeof(_g4_t_i2)) > _g4_s141 ? (92u + sizeof(_g4_t_i2)) : _g4_s141,
    _g4_s143 = (92u + sizeof(_g4_t_v235)) > _g4_s142 ? (92u + sizeof(_g4_t_v235)) : _g4_s142,
    _g4_s144 = (92u + sizeof(_g4_t_v236)) > _g4_s143 ? (92u + sizeof(_g4_t_v236)) : _g4_s143,
    _g4_s145 = (92u + sizeof(_g4_t_v237)) > _g4_s144 ? (92u + sizeof(_g4_t_v237)) : _g4_s144,
    _g4_s146 = (92u + sizeof(_g4_t_v238)) > _g4_s145 ? (92u + sizeof(_g4_t_v238)) : _g4_s145,
    _g4_s147 = (92u + sizeof(_g4_t_v239)) > _g4_s146 ? (92u + sizeof(_g4_t_v239)) : _g4_s146,
    _g4_s148 = (92u + sizeof(_g4_t_v240)) > _g4_s147 ? (92u + sizeof(_g4_t_v240)) : _g4_s147,
    _g4_s149 = (92u + sizeof(_g4_t_v241)) > _g4_s148 ? (92u + sizeof(_g4_t_v241)) : _g4_s148,
    _g4_s150 = (92u + sizeof(_g4_t_v242)) > _g4_s149 ? (92u + sizeof(_g4_t_v242)) : _g4_s149,
    _g4_s151 = (96u + sizeof(_g4_t_v243)) > _g4_s150 ? (96u + sizeof(_g4_t_v243)) : _g4_s150,
    _g4_s152 = (96u + sizeof(_g4_t_v244)) > _g4_s151 ? (96u + sizeof(_g4_t_v244)) : _g4_s151,
    _g4_s153 = (96u + sizeof(_g4_t_v245)) > _g4_s152 ? (96u + sizeof(_g4_t_v245)) : _g4_s152,
    _g4_s154 = (96u + sizeof(_g4_t_v246)) > _g4_s153 ? (96u + sizeof(_g4_t_v246)) : _g4_s153,
    _g4_s155 = (96u + sizeof(_g4_t_v247)) > _g4_s154 ? (96u + sizeof(_g4_t_v247)) : _g4_s154,
    _g4_s156 = (96u + sizeof(_g4_t_v248)) > _g4_s155 ? (96u + sizeof(_g4_t_v248)) : _g4_s155,
    _g4_s157 = (96u + sizeof(_g4_t_nn)) > _g4_s156 ? (96u + sizeof(_g4_t_nn)) : _g4_s156,
    _g4_s158 = (96u + sizeof(_g4_t_v250)) > _g4_s157 ? (96u + sizeof(_g4_t_v250)) : _g4_s157,
    _g4_s159 = (96u + sizeof(_g4_t_v251)) > _g4_s158 ? (96u + sizeof(_g4_t_v251)) : _g4_s158,
    _g4_s160 = (96u + sizeof(_g4_t_v252)) > _g4_s159 ? (96u + sizeof(_g4_t_v252)) : _g4_s159,
    _g4_s161 = (96u + sizeof(_g4_t_v253)) > _g4_s160 ? (96u + sizeof(_g4_t_v253)) : _g4_s160,
    _g4_s162 = (96u + sizeof(_g4_t_v254)) > _g4_s161 ? (96u + sizeof(_g4_t_v254)) : _g4_s161,
    _g4_s163 = (96u + sizeof(_g4_t_v255)) > _g4_s162 ? (96u + sizeof(_g4_t_v255)) : _g4_s162,
    _g4_s164 = (96u + sizeof(_g4_t_v256)) > _g4_s163 ? (96u + sizeof(_g4_t_v256)) : _g4_s163,
    _g4_s165 = (96u + sizeof(_g4_t_v257)) > _g4_s164 ? (96u + sizeof(_g4_t_v257)) : _g4_s164,
    _g4_s166 = (96u + sizeof(_g4_t_v258)) > _g4_s165 ? (96u + sizeof(_g4_t_v258)) : _g4_s165,
    _g4_s167 = (100u + sizeof(_g4_t_v259)) > _g4_s166 ? (100u + sizeof(_g4_t_v259)) : _g4_s166,
    _g4_s168 = (100u + sizeof(_g4_t_v260)) > _g4_s167 ? (100u + sizeof(_g4_t_v260)) : _g4_s167,
    _g4_s169 = (100u + sizeof(_g4_t_v261)) > _g4_s168 ? (100u + sizeof(_g4_t_v261)) : _g4_s168,
    _g4_s170 = (100u + sizeof(_g4_t_v262)) > _g4_s169 ? (100u + sizeof(_g4_t_v262)) : _g4_s169,
    _g4_s171 = (100u + sizeof(_g4_t_v263)) > _g4_s170 ? (100u + sizeof(_g4_t_v263)) : _g4_s170,
    _g4_s172 = (100u + sizeof(_g4_t_v264)) > _g4_s171 ? (100u + sizeof(_g4_t_v264)) : _g4_s171,
    _g4_s173 = (100u + sizeof(_g4_t_v265)) > _g4_s172 ? (100u + sizeof(_g4_t_v265)) : _g4_s172,
    _g4_s174 = (100u + sizeof(_g4_t_v266)) > _g4_s173 ? (100u + sizeof(_g4_t_v266)) : _g4_s173,
    _g4_s175 = (100u + sizeof(_g4_t_v267)) > _g4_s174 ? (100u + sizeof(_g4_t_v267)) : _g4_s174,
    _g4_s176 = (100u + sizeof(_g4_t_v268)) > _g4_s175 ? (100u + sizeof(_g4_t_v268)) : _g4_s175,
    _g4_s177 = (100u + sizeof(_g4_t_v269)) > _g4_s176 ? (100u + sizeof(_g4_t_v269)) : _g4_s176,
    _g4_s178 = (100u + sizeof(_g4_t_v270)) > _g4_s177 ? (100u + sizeof(_g4_t_v270)) : _g4_s177,
    _g4_s179 = (100u + sizeof(_g4_t_v271)) > _g4_s178 ? (100u + sizeof(_g4_t_v271)) : _g4_s178,
    _g4_s180 = (100u + sizeof(_g4_t_v272)) > _g4_s179 ? (100u + sizeof(_g4_t_v272)) : _g4_s179,
    _g4_s181 = (100u + sizeof(_g4_t_v273)) > _g4_s180 ? (100u + sizeof(_g4_t_v273)) : _g4_s180,
    _g4_s182 = (104u + sizeof(_g4_t_v274)) > _g4_s181 ? (104u + sizeof(_g4_t_v274)) : _g4_s181,
    _g4_s183 = (104u + sizeof(_g4_t_v275)) > _g4_s182 ? (104u + sizeof(_g4_t_v275)) : _g4_s182,
    _g4_s184 = (104u + sizeof(_g4_t_v276)) > _g4_s183 ? (104u + sizeof(_g4_t_v276)) : _g4_s183,
    _g4_s185 = (104u + sizeof(_g4_t_v277)) > _g4_s184 ? (104u + sizeof(_g4_t_v277)) : _g4_s184,
    _g4_s186 = (104u + sizeof(_g4_t_v278)) > _g4_s185 ? (104u + sizeof(_g4_t_v278)) : _g4_s185,
    _g4_s187 = (104u + sizeof(_g4_t_v279)) > _g4_s186 ? (104u + sizeof(_g4_t_v279)) : _g4_s186,
    _g4_s188 = (104u + sizeof(_g4_t_v280)) > _g4_s187 ? (104u + sizeof(_g4_t_v280)) : _g4_s187,
    _g4_s189 = (108u + sizeof(_g4_t_v281)) > _g4_s188 ? (108u + sizeof(_g4_t_v281)) : _g4_s188,
    _g4_s190 = (108u + sizeof(_g4_t_v282)) > _g4_s189 ? (108u + sizeof(_g4_t_v282)) : _g4_s189,
    _g4_s191 = (108u + sizeof(_g4_t_v283)) > _g4_s190 ? (108u + sizeof(_g4_t_v283)) : _g4_s190,
    _g4_s192 = (108u + sizeof(_g4_t_v284)) > _g4_s191 ? (108u + sizeof(_g4_t_v284)) : _g4_s191,
    _g4_s193 = (108u + sizeof(_g4_t_v285)) > _g4_s192 ? (108u + sizeof(_g4_t_v285)) : _g4_s192,
    _g4_s194 = (108u + sizeof(_g4_t_v286)) > _g4_s193 ? (108u + sizeof(_g4_t_v286)) : _g4_s193,
    _g4_s195 = (108u + sizeof(_g4_t_v287)) > _g4_s194 ? (108u + sizeof(_g4_t_v287)) : _g4_s194,
    _g4_s196 = (112u + sizeof(_g4_t_v288)) > _g4_s195 ? (112u + sizeof(_g4_t_v288)) : _g4_s195,
    _g4_s197 = (112u + sizeof(_g4_t_v289)) > _g4_s196 ? (112u + sizeof(_g4_t_v289)) : _g4_s196,
    _g4_s198 = (112u + sizeof(_g4_t_v290)) > _g4_s197 ? (112u + sizeof(_g4_t_v290)) : _g4_s197,
    _g4_s199 = (112u + sizeof(_g4_t_v291)) > _g4_s198 ? (112u + sizeof(_g4_t_v291)) : _g4_s198,
    _g4_s200 = (112u + sizeof(_g4_t_v292)) > _g4_s199 ? (112u + sizeof(_g4_t_v292)) : _g4_s199,
    _g4_s201 = (112u + sizeof(_g4_t_v293)) > _g4_s200 ? (112u + sizeof(_g4_t_v293)) : _g4_s200,
    _g4_s202 = (112u + sizeof(_g4_t_v294)) > _g4_s201 ? (112u + sizeof(_g4_t_v294)) : _g4_s201,
    _g4_s203 = (112u + sizeof(_g4_t_v295)) > _g4_s202 ? (112u + sizeof(_g4_t_v295)) : _g4_s202,
    _g4_s204 = (112u + sizeof(_g4_t_v296)) > _g4_s203 ? (112u + sizeof(_g4_t_v296)) : _g4_s203,
    _g4_s205 = (112u + sizeof(_g4_t_i1)) > _g4_s204 ? (112u + sizeof(_g4_t_i1)) : _g4_s204,
    _g4_s206 = (112u + sizeof(_g4_t_v298)) > _g4_s205 ? (112u + sizeof(_g4_t_v298)) : _g4_s205,
    _g4_s207 = (112u + sizeof(_g4_t_v299)) > _g4_s206 ? (112u + sizeof(_g4_t_v299)) : _g4_s206,
    _g4_s208 = (112u + sizeof(_g4_t_v300)) > _g4_s207 ? (112u + sizeof(_g4_t_v300)) : _g4_s207,
    _g4_s209 = (112u + sizeof(_g4_t_v301)) > _g4_s208 ? (112u + sizeof(_g4_t_v301)) : _g4_s208,
    _g4_s210 = (116u + sizeof(_g4_t_v302)) > _g4_s209 ? (116u + sizeof(_g4_t_v302)) : _g4_s209,
    _g4_s211 = (116u + sizeof(_g4_t_v303)) > _g4_s210 ? (116u + sizeof(_g4_t_v303)) : _g4_s210,
    _g4_s212 = (116u + sizeof(_g4_t_v304)) > _g4_s211 ? (116u + sizeof(_g4_t_v304)) : _g4_s211,
    _g4_s213 = (116u + sizeof(_g4_t_v305)) > _g4_s212 ? (116u + sizeof(_g4_t_v305)) : _g4_s212,
    _g4_s214 = (116u + sizeof(_g4_t_v306)) > _g4_s213 ? (116u + sizeof(_g4_t_v306)) : _g4_s213,
    _g4_s215 = (116u + sizeof(_g4_t_v307)) > _g4_s214 ? (116u + sizeof(_g4_t_v307)) : _g4_s214,
    _g4_s216 = (116u + sizeof(_g4_t_v308)) > _g4_s215 ? (116u + sizeof(_g4_t_v308)) : _g4_s215,
    _g4_s217 = (116u + sizeof(_g4_t_v309)) > _g4_s216 ? (116u + sizeof(_g4_t_v309)) : _g4_s216,
    _g4_s218 = (116u + sizeof(_g4_t_i3)) > _g4_s217 ? (116u + sizeof(_g4_t_i3)) : _g4_s217,
    _g4_s219 = (116u + sizeof(_g4_t_v311)) > _g4_s218 ? (116u + sizeof(_g4_t_v311)) : _g4_s218,
    _g4_s220 = (116u + sizeof(_g4_t_v312)) > _g4_s219 ? (116u + sizeof(_g4_t_v312)) : _g4_s219,
    _g4_s221 = (116u + sizeof(_g4_t_v313)) > _g4_s220 ? (116u + sizeof(_g4_t_v313)) : _g4_s220,
    _g4_s222 = (116u + sizeof(_g4_t_v314)) > _g4_s221 ? (116u + sizeof(_g4_t_v314)) : _g4_s221,
    _g4_s223 = (116u + sizeof(_g4_t_v315)) > _g4_s222 ? (116u + sizeof(_g4_t_v315)) : _g4_s222,
    _g4_s224 = (116u + sizeof(_g4_t_mm)) > _g4_s223 ? (116u + sizeof(_g4_t_mm)) : _g4_s223,
    _g4_s225 = (116u + sizeof(_g4_t_v317)) > _g4_s224 ? (116u + sizeof(_g4_t_v317)) : _g4_s224,
    _g4_s226 = (116u + sizeof(_g4_t_v318)) > _g4_s225 ? (116u + sizeof(_g4_t_v318)) : _g4_s225,
    _g4_s227 = (116u + sizeof(_g4_t_v319)) > _g4_s226 ? (116u + sizeof(_g4_t_v319)) : _g4_s226,
    _g4_s228 = (116u + sizeof(_g4_t_v320)) > _g4_s227 ? (116u + sizeof(_g4_t_v320)) : _g4_s227,
    _g4_s229 = (120u + sizeof(_g4_t_v321)) > _g4_s228 ? (120u + sizeof(_g4_t_v321)) : _g4_s228,
    _g4_s230 = (120u + sizeof(_g4_t_v322)) > _g4_s229 ? (120u + sizeof(_g4_t_v322)) : _g4_s229,
    _g4_s231 = (120u + sizeof(_g4_t_v323)) > _g4_s230 ? (120u + sizeof(_g4_t_v323)) : _g4_s230,
    _g4_s232 = (120u + sizeof(_g4_t_v324)) > _g4_s231 ? (120u + sizeof(_g4_t_v324)) : _g4_s231,
    _g4_s233 = (120u + sizeof(_g4_t_v325)) > _g4_s232 ? (120u + sizeof(_g4_t_v325)) : _g4_s232,
    _g4_s234 = (120u + sizeof(_g4_t_v326)) > _g4_s233 ? (120u + sizeof(_g4_t_v326)) : _g4_s233,
    _g4_s235 = (120u + sizeof(_g4_t_v327)) > _g4_s234 ? (120u + sizeof(_g4_t_v327)) : _g4_s234,
    _g4_s236 = (120u + sizeof(_g4_t_v328)) > _g4_s235 ? (120u + sizeof(_g4_t_v328)) : _g4_s235,
    _g4_s237 = (120u + sizeof(_g4_t_v329)) > _g4_s236 ? (120u + sizeof(_g4_t_v329)) : _g4_s236,
    _g4_s238 = (120u + sizeof(_g4_t_v330)) > _g4_s237 ? (120u + sizeof(_g4_t_v330)) : _g4_s237,
    _g4_s239 = (120u + sizeof(_g4_t_v331)) > _g4_s238 ? (120u + sizeof(_g4_t_v331)) : _g4_s238,
    _g4_s240 = (120u + sizeof(_g4_t_v332)) > _g4_s239 ? (120u + sizeof(_g4_t_v332)) : _g4_s239,
    _g4_s241 = (120u + sizeof(_g4_t_v333)) > _g4_s240 ? (120u + sizeof(_g4_t_v333)) : _g4_s240,
    _g4_s242 = (120u + sizeof(_g4_t_v334)) > _g4_s241 ? (120u + sizeof(_g4_t_v334)) : _g4_s241,
    _g4_s243 = (120u + sizeof(_g4_t_v335)) > _g4_s242 ? (120u + sizeof(_g4_t_v335)) : _g4_s242,
    _g4_s244 = (120u + sizeof(_g4_t_v336)) > _g4_s243 ? (120u + sizeof(_g4_t_v336)) : _g4_s243,
    _g4_s245 = (120u + sizeof(_g4_t_v337)) > _g4_s244 ? (120u + sizeof(_g4_t_v337)) : _g4_s244,
    _g4_s246 = (120u + sizeof(_g4_t_v338)) > _g4_s245 ? (120u + sizeof(_g4_t_v338)) : _g4_s245,
    _g4_s247 = (120u + sizeof(_g4_t_v339)) > _g4_s246 ? (120u + sizeof(_g4_t_v339)) : _g4_s246,
    _g4_s248 = (120u + sizeof(_g4_t_v340)) > _g4_s247 ? (120u + sizeof(_g4_t_v340)) : _g4_s247,
    _g4_s249 = (124u + sizeof(_g4_t_v341)) > _g4_s248 ? (124u + sizeof(_g4_t_v341)) : _g4_s248,
    _g4_s250 = (124u + sizeof(_g4_t_v342)) > _g4_s249 ? (124u + sizeof(_g4_t_v342)) : _g4_s249,
    _g4_s251 = (124u + sizeof(_g4_t_v343)) > _g4_s250 ? (124u + sizeof(_g4_t_v343)) : _g4_s250,
    _g4_s252 = (124u + sizeof(_g4_t_v344)) > _g4_s251 ? (124u + sizeof(_g4_t_v344)) : _g4_s251,
    _g4_s253 = (124u + sizeof(_g4_t_v345)) > _g4_s252 ? (124u + sizeof(_g4_t_v345)) : _g4_s252,
    _g4_s254 = (124u + sizeof(_g4_t_v346)) > _g4_s253 ? (124u + sizeof(_g4_t_v346)) : _g4_s253,
    _g4_s255 = (124u + sizeof(_g4_t_v347)) > _g4_s254 ? (124u + sizeof(_g4_t_v347)) : _g4_s254,
    _g4_s256 = (124u + sizeof(_g4_t_v348)) > _g4_s255 ? (124u + sizeof(_g4_t_v348)) : _g4_s255,
    _g4_s257 = (124u + sizeof(_g4_t_v349)) > _g4_s256 ? (124u + sizeof(_g4_t_v349)) : _g4_s256,
    _g4_s258 = (124u + sizeof(_g4_t_v350)) > _g4_s257 ? (124u + sizeof(_g4_t_v350)) : _g4_s257,
    _g4_s259 = (124u + sizeof(_g4_t_v351)) > _g4_s258 ? (124u + sizeof(_g4_t_v351)) : _g4_s258,
    _g4_s260 = (124u + sizeof(_g4_t_v352)) > _g4_s259 ? (124u + sizeof(_g4_t_v352)) : _g4_s259,
    _g4_s261 = (124u + sizeof(_g4_t_v353)) > _g4_s260 ? (124u + sizeof(_g4_t_v353)) : _g4_s260,
    _g4_s262 = (128u + sizeof(_g4_t_v354)) > _g4_s261 ? (128u + sizeof(_g4_t_v354)) : _g4_s261,
    _g4_s263 = (128u + sizeof(_g4_t_v355)) > _g4_s262 ? (128u + sizeof(_g4_t_v355)) : _g4_s262,
    _g4_s264 = (128u + sizeof(_g4_t_v356)) > _g4_s263 ? (128u + sizeof(_g4_t_v356)) : _g4_s263,
    _g4_s265 = (128u + sizeof(_g4_t_v357)) > _g4_s264 ? (128u + sizeof(_g4_t_v357)) : _g4_s264,
    _g4_s266 = (128u + sizeof(_g4_t_v358)) > _g4_s265 ? (128u + sizeof(_g4_t_v358)) : _g4_s265,
    _g4_s267 = (128u + sizeof(_g4_t_v359)) > _g4_s266 ? (128u + sizeof(_g4_t_v359)) : _g4_s266,
    _g4_s268 = (128u + sizeof(_g4_t_v360)) > _g4_s267 ? (128u + sizeof(_g4_t_v360)) : _g4_s267,
    _g4_s269 = (128u + sizeof(_g4_t_v361)) > _g4_s268 ? (128u + sizeof(_g4_t_v361)) : _g4_s268,
    _g4_s270 = (128u + sizeof(_g4_t_v362)) > _g4_s269 ? (128u + sizeof(_g4_t_v362)) : _g4_s269,
    _g4_s271 = (128u + sizeof(_g4_t_v363)) > _g4_s270 ? (128u + sizeof(_g4_t_v363)) : _g4_s270,
    _g4_s272 = (128u + sizeof(_g4_t_v364)) > _g4_s271 ? (128u + sizeof(_g4_t_v364)) : _g4_s271,
    _g4_s273 = (128u + sizeof(_g4_t_v365)) > _g4_s272 ? (128u + sizeof(_g4_t_v365)) : _g4_s272,
    _g4_s274 = (128u + sizeof(_g4_t_v366)) > _g4_s273 ? (128u + sizeof(_g4_t_v366)) : _g4_s273,
    _g4_s275 = (128u + sizeof(_g4_t_v367)) > _g4_s274 ? (128u + sizeof(_g4_t_v367)) : _g4_s274,
    _g4_s276 = (128u + sizeof(_g4_t_v368)) > _g4_s275 ? (128u + sizeof(_g4_t_v368)) : _g4_s275,
    _g4_s277 = (128u + sizeof(_g4_t_v369)) > _g4_s276 ? (128u + sizeof(_g4_t_v369)) : _g4_s276,
    _g4_s278 = (128u + sizeof(_g4_t_v370)) > _g4_s277 ? (128u + sizeof(_g4_t_v370)) : _g4_s277,
    _g4_s279 = (128u + sizeof(_g4_t_v371)) > _g4_s278 ? (128u + sizeof(_g4_t_v371)) : _g4_s278,
    _g4_s280 = (128u + sizeof(_g4_t_v372)) > _g4_s279 ? (128u + sizeof(_g4_t_v372)) : _g4_s279,
    _g4_s281 = (128u + sizeof(_g4_t_v373)) > _g4_s280 ? (128u + sizeof(_g4_t_v373)) : _g4_s280,
    _g4_s282 = (132u + sizeof(_g4_t_v374)) > _g4_s281 ? (132u + sizeof(_g4_t_v374)) : _g4_s281,
    _g4_s283 = (132u + sizeof(_g4_t_v375)) > _g4_s282 ? (132u + sizeof(_g4_t_v375)) : _g4_s282,
    _g4_s284 = (132u + sizeof(_g4_t_v376)) > _g4_s283 ? (132u + sizeof(_g4_t_v376)) : _g4_s283,
    _g4_s285 = (132u + sizeof(_g4_t_v377)) > _g4_s284 ? (132u + sizeof(_g4_t_v377)) : _g4_s284,
    _g4_s286 = (132u + sizeof(_g4_t_v378)) > _g4_s285 ? (132u + sizeof(_g4_t_v378)) : _g4_s285,
    _g4_s287 = (132u + sizeof(_g4_t_v379)) > _g4_s286 ? (132u + sizeof(_g4_t_v379)) : _g4_s286,
    _g4_s288 = (132u + sizeof(_g4_t_v380)) > _g4_s287 ? (132u + sizeof(_g4_t_v380)) : _g4_s287,
    _g4_s289 = (132u + sizeof(_g4_t_v381)) > _g4_s288 ? (132u + sizeof(_g4_t_v381)) : _g4_s288,
    _g4_s290 = (132u + sizeof(_g4_t_v382)) > _g4_s289 ? (132u + sizeof(_g4_t_v382)) : _g4_s289,
    _g4_s291 = (132u + sizeof(_g4_t_v383)) > _g4_s290 ? (132u + sizeof(_g4_t_v383)) : _g4_s290,
    _g4_s292 = (132u + sizeof(_g4_t_v384)) > _g4_s291 ? (132u + sizeof(_g4_t_v384)) : _g4_s291,
    _g4_s293 = (132u + sizeof(_g4_t_v385)) > _g4_s292 ? (132u + sizeof(_g4_t_v385)) : _g4_s292,
    _g4_s294 = (132u + sizeof(_g4_t_v386)) > _g4_s293 ? (132u + sizeof(_g4_t_v386)) : _g4_s293,
    _g4_s295 = (132u + sizeof(_g4_t_v387)) > _g4_s294 ? (132u + sizeof(_g4_t_v387)) : _g4_s294,
    _g4_s296 = (132u + sizeof(_g4_t_v388)) > _g4_s295 ? (132u + sizeof(_g4_t_v388)) : _g4_s295,
    _g4_s297 = (132u + sizeof(_g4_t_v389)) > _g4_s296 ? (132u + sizeof(_g4_t_v389)) : _g4_s296,
    _g4_s298 = (132u + sizeof(_g4_t_v390)) > _g4_s297 ? (132u + sizeof(_g4_t_v390)) : _g4_s297,
    _g4_s299 = (132u + sizeof(_g4_t_v391)) > _g4_s298 ? (132u + sizeof(_g4_t_v391)) : _g4_s298,
    _g4_s300 = (132u + sizeof(_g4_t_v392)) > _g4_s299 ? (132u + sizeof(_g4_t_v392)) : _g4_s299,
    _g4_s301 = (132u + sizeof(_g4_t_v393)) > _g4_s300 ? (132u + sizeof(_g4_t_v393)) : _g4_s300,
    _g4_s302 = (132u + sizeof(_g4_t_v394)) > _g4_s301 ? (132u + sizeof(_g4_t_v394)) : _g4_s301,
    _g4_s303 = (136u + sizeof(_g4_t_v395)) > _g4_s302 ? (136u + sizeof(_g4_t_v395)) : _g4_s302,
    _g4_s304 = (136u + sizeof(_g4_t_v396)) > _g4_s303 ? (136u + sizeof(_g4_t_v396)) : _g4_s303,
    _g4_s305 = (136u + sizeof(_g4_t_v397)) > _g4_s304 ? (136u + sizeof(_g4_t_v397)) : _g4_s304,
    _g4_s306 = (136u + sizeof(_g4_t_v398)) > _g4_s305 ? (136u + sizeof(_g4_t_v398)) : _g4_s305,
    _g4_s307 = (136u + sizeof(_g4_t_v399)) > _g4_s306 ? (136u + sizeof(_g4_t_v399)) : _g4_s306,
    _g4_s308 = (136u + sizeof(_g4_t_v400)) > _g4_s307 ? (136u + sizeof(_g4_t_v400)) : _g4_s307,
    _g4_s309 = (136u + sizeof(_g4_t_v401)) > _g4_s308 ? (136u + sizeof(_g4_t_v401)) : _g4_s308,
    _g4_s310 = (136u + sizeof(_g4_t_v402)) > _g4_s309 ? (136u + sizeof(_g4_t_v402)) : _g4_s309,
    _g4_s311 = (136u + sizeof(_g4_t_v403)) > _g4_s310 ? (136u + sizeof(_g4_t_v403)) : _g4_s310,
    _g4_s312 = (136u + sizeof(_g4_t_v404)) > _g4_s311 ? (136u + sizeof(_g4_t_v404)) : _g4_s311,
    _g4_s313 = (136u + sizeof(_g4_t_v405)) > _g4_s312 ? (136u + sizeof(_g4_t_v405)) : _g4_s312,
    _g4_s314 = (136u + sizeof(_g4_t_v406)) > _g4_s313 ? (136u + sizeof(_g4_t_v406)) : _g4_s313,
    _g4_s315 = (136u + sizeof(_g4_t_v407)) > _g4_s314 ? (136u + sizeof(_g4_t_v407)) : _g4_s314,
    _g4_s316 = (136u + sizeof(_g4_t_v408)) > _g4_s315 ? (136u + sizeof(_g4_t_v408)) : _g4_s315,
    _g4_s317 = (136u + sizeof(_g4_t_v409)) > _g4_s316 ? (136u + sizeof(_g4_t_v409)) : _g4_s316,
    _g4_s318 = (136u + sizeof(_g4_t_v410)) > _g4_s317 ? (136u + sizeof(_g4_t_v410)) : _g4_s317,
    _g4_s319 = (136u + sizeof(_g4_t_v411)) > _g4_s318 ? (136u + sizeof(_g4_t_v411)) : _g4_s318,
    _g4_s320 = (136u + sizeof(_g4_t_v412)) > _g4_s319 ? (136u + sizeof(_g4_t_v412)) : _g4_s319,
    _g4_s321 = (136u + sizeof(_g4_t_v413)) > _g4_s320 ? (136u + sizeof(_g4_t_v413)) : _g4_s320,
    _g4_s322 = (136u + sizeof(_g4_t_v414)) > _g4_s321 ? (136u + sizeof(_g4_t_v414)) : _g4_s321,
    _g4_s323 = (136u + sizeof(_g4_t_v415)) > _g4_s322 ? (136u + sizeof(_g4_t_v415)) : _g4_s322,
    _g4_s324 = (140u + sizeof(_g4_t_v416)) > _g4_s323 ? (140u + sizeof(_g4_t_v416)) : _g4_s323,
    _g4_s325 = (140u + sizeof(_g4_t_v417)) > _g4_s324 ? (140u + sizeof(_g4_t_v417)) : _g4_s324,
    _g4_s326 = (140u + sizeof(_g4_t_v418)) > _g4_s325 ? (140u + sizeof(_g4_t_v418)) : _g4_s325,
    _g4_s327 = (140u + sizeof(_g4_t_v419)) > _g4_s326 ? (140u + sizeof(_g4_t_v419)) : _g4_s326,
    _g4_s328 = (140u + sizeof(_g4_t_v420)) > _g4_s327 ? (140u + sizeof(_g4_t_v420)) : _g4_s327,
    _g4_s329 = (140u + sizeof(_g4_t_v421)) > _g4_s328 ? (140u + sizeof(_g4_t_v421)) : _g4_s328,
    _g4_s330 = (140u + sizeof(_g4_t_v422)) > _g4_s329 ? (140u + sizeof(_g4_t_v422)) : _g4_s329,
    _g4_s331 = (140u + sizeof(_g4_t_v423)) > _g4_s330 ? (140u + sizeof(_g4_t_v423)) : _g4_s330,
    _g4_s332 = (140u + sizeof(_g4_t_v424)) > _g4_s331 ? (140u + sizeof(_g4_t_v424)) : _g4_s331,
    _g4_s333 = (140u + sizeof(_g4_t_v425)) > _g4_s332 ? (140u + sizeof(_g4_t_v425)) : _g4_s332,
    _g4_s334 = (140u + sizeof(_g4_t_v426)) > _g4_s333 ? (140u + sizeof(_g4_t_v426)) : _g4_s333,
    _g4_s335 = (140u + sizeof(_g4_t_v427)) > _g4_s334 ? (140u + sizeof(_g4_t_v427)) : _g4_s334,
    _g4_s336 = (140u + sizeof(_g4_t_v428)) > _g4_s335 ? (140u + sizeof(_g4_t_v428)) : _g4_s335,
    _g4_s337 = (140u + sizeof(_g4_t_v429)) > _g4_s336 ? (140u + sizeof(_g4_t_v429)) : _g4_s336,
    _g4_s338 = (140u + sizeof(_g4_t_v430)) > _g4_s337 ? (140u + sizeof(_g4_t_v430)) : _g4_s337,
    _g4_s339 = (140u + sizeof(_g4_t_v431)) > _g4_s338 ? (140u + sizeof(_g4_t_v431)) : _g4_s338,
    _g4_s340 = (140u + sizeof(_g4_t_v432)) > _g4_s339 ? (140u + sizeof(_g4_t_v432)) : _g4_s339,
    _g4_s341 = (140u + sizeof(_g4_t_v433)) > _g4_s340 ? (140u + sizeof(_g4_t_v433)) : _g4_s340,
    _g4_s342 = (140u + sizeof(_g4_t_v434)) > _g4_s341 ? (140u + sizeof(_g4_t_v434)) : _g4_s341,
    _g4_s343 = (140u + sizeof(_g4_t_v435)) > _g4_s342 ? (140u + sizeof(_g4_t_v435)) : _g4_s342,
    _g4_s344 = (140u + sizeof(_g4_t_v436)) > _g4_s343 ? (140u + sizeof(_g4_t_v436)) : _g4_s343,
    _g4_s345 = (144u + sizeof(_g4_t_v437)) > _g4_s344 ? (144u + sizeof(_g4_t_v437)) : _g4_s344,
    _g4_s346 = (144u + sizeof(_g4_t_v438)) > _g4_s345 ? (144u + sizeof(_g4_t_v438)) : _g4_s345,
    _g4_s347 = (144u + sizeof(_g4_t_v439)) > _g4_s346 ? (144u + sizeof(_g4_t_v439)) : _g4_s346,
    _g4_s348 = (144u + sizeof(_g4_t_v440)) > _g4_s347 ? (144u + sizeof(_g4_t_v440)) : _g4_s347,
    _g4_s349 = (144u + sizeof(_g4_t_v441)) > _g4_s348 ? (144u + sizeof(_g4_t_v441)) : _g4_s348,
    _g4_s350 = (144u + sizeof(_g4_t_v442)) > _g4_s349 ? (144u + sizeof(_g4_t_v442)) : _g4_s349,
    _g4_s351 = (144u + sizeof(_g4_t_v443)) > _g4_s350 ? (144u + sizeof(_g4_t_v443)) : _g4_s350,
    _g4_s352 = (144u + sizeof(_g4_t_v444)) > _g4_s351 ? (144u + sizeof(_g4_t_v444)) : _g4_s351,
    _g4_s353 = (144u + sizeof(_g4_t_v445)) > _g4_s352 ? (144u + sizeof(_g4_t_v445)) : _g4_s352,
    _g4_s354 = (144u + sizeof(_g4_t_v446)) > _g4_s353 ? (144u + sizeof(_g4_t_v446)) : _g4_s353,
    _g4_s355 = (144u + sizeof(_g4_t_v447)) > _g4_s354 ? (144u + sizeof(_g4_t_v447)) : _g4_s354,
    _g4_s356 = (144u + sizeof(_g4_t_v448)) > _g4_s355 ? (144u + sizeof(_g4_t_v448)) : _g4_s355,
    _g4_s357 = (144u + sizeof(_g4_t_v449)) > _g4_s356 ? (144u + sizeof(_g4_t_v449)) : _g4_s356,
    _g4_s358 = (144u + sizeof(_g4_t_v450)) > _g4_s357 ? (144u + sizeof(_g4_t_v450)) : _g4_s357,
    _g4_s359 = (144u + sizeof(_g4_t_v451)) > _g4_s358 ? (144u + sizeof(_g4_t_v451)) : _g4_s358,
    _g4_s360 = (144u + sizeof(_g4_t_v452)) > _g4_s359 ? (144u + sizeof(_g4_t_v452)) : _g4_s359,
    _g4_s361 = (144u + sizeof(_g4_t_v453)) > _g4_s360 ? (144u + sizeof(_g4_t_v453)) : _g4_s360,
    _g4_s362 = (144u + sizeof(_g4_t_v454)) > _g4_s361 ? (144u + sizeof(_g4_t_v454)) : _g4_s361,
    _g4_s363 = (144u + sizeof(_g4_t_v455)) > _g4_s362 ? (144u + sizeof(_g4_t_v455)) : _g4_s362,
    _g4_s364 = (144u + sizeof(_g4_t_v456)) > _g4_s363 ? (144u + sizeof(_g4_t_v456)) : _g4_s363,
    _g4_s365 = (144u + sizeof(_g4_t_v457)) > _g4_s364 ? (144u + sizeof(_g4_t_v457)) : _g4_s364,
    _g4_s366 = (148u + sizeof(_g4_t_v458)) > _g4_s365 ? (148u + sizeof(_g4_t_v458)) : _g4_s365,
    _g4_s367 = (148u + sizeof(_g4_t_v459)) > _g4_s366 ? (148u + sizeof(_g4_t_v459)) : _g4_s366,
    _g4_s368 = (148u + sizeof(_g4_t_v460)) > _g4_s367 ? (148u + sizeof(_g4_t_v460)) : _g4_s367,
    _g4_s369 = (148u + sizeof(_g4_t_v461)) > _g4_s368 ? (148u + sizeof(_g4_t_v461)) : _g4_s368,
    _g4_s370 = (148u + sizeof(_g4_t_v462)) > _g4_s369 ? (148u + sizeof(_g4_t_v462)) : _g4_s369,
    _g4_s371 = (148u + sizeof(_g4_t_v463)) > _g4_s370 ? (148u + sizeof(_g4_t_v463)) : _g4_s370,
    _g4_s372 = (148u + sizeof(_g4_t_v464)) > _g4_s371 ? (148u + sizeof(_g4_t_v464)) : _g4_s371,
    _g4_s373 = (148u + sizeof(_g4_t_v465)) > _g4_s372 ? (148u + sizeof(_g4_t_v465)) : _g4_s372,
    _g4_s374 = (148u + sizeof(_g4_t_v466)) > _g4_s373 ? (148u + sizeof(_g4_t_v466)) : _g4_s373,
    _g4_s375 = (148u + sizeof(_g4_t_v467)) > _g4_s374 ? (148u + sizeof(_g4_t_v467)) : _g4_s374,
    _g4_s376 = (148u + sizeof(_g4_t_v468)) > _g4_s375 ? (148u + sizeof(_g4_t_v468)) : _g4_s375,
    _g4_s377 = (148u + sizeof(_g4_t_v469)) > _g4_s376 ? (148u + sizeof(_g4_t_v469)) : _g4_s376,
    _g4_s378 = (148u + sizeof(_g4_t_v470)) > _g4_s377 ? (148u + sizeof(_g4_t_v470)) : _g4_s377,
    _g4_s379 = (148u + sizeof(_g4_t_v471)) > _g4_s378 ? (148u + sizeof(_g4_t_v471)) : _g4_s378,
    _g4_s380 = (148u + sizeof(_g4_t_v472)) > _g4_s379 ? (148u + sizeof(_g4_t_v472)) : _g4_s379,
    _g4_s381 = (148u + sizeof(_g4_t_v473)) > _g4_s380 ? (148u + sizeof(_g4_t_v473)) : _g4_s380,
    _g4_s382 = (148u + sizeof(_g4_t_v474)) > _g4_s381 ? (148u + sizeof(_g4_t_v474)) : _g4_s381,
    _g4_s383 = (148u + sizeof(_g4_t_v475)) > _g4_s382 ? (148u + sizeof(_g4_t_v475)) : _g4_s382,
    _g4_s384 = (148u + sizeof(_g4_t_v476)) > _g4_s383 ? (148u + sizeof(_g4_t_v476)) : _g4_s383,
    _g4_s385 = (148u + sizeof(_g4_t_v477)) > _g4_s384 ? (148u + sizeof(_g4_t_v477)) : _g4_s384,
    _g4_s386 = (164u + sizeof(_g4_t_v478)) > _g4_s385 ? (164u + sizeof(_g4_t_v478)) : _g4_s385,
    _g4_s387 = (164u + sizeof(_g4_t_v479)) > _g4_s386 ? (164u + sizeof(_g4_t_v479)) : _g4_s386,
    _g4_s388 = (164u + sizeof(_g4_t_v480)) > _g4_s387 ? (164u + sizeof(_g4_t_v480)) : _g4_s387,
    _g4_s389 = (164u + sizeof(_g4_t_v481)) > _g4_s388 ? (164u + sizeof(_g4_t_v481)) : _g4_s388,
    _g4_s390 = (164u + sizeof(_g4_t_v482)) > _g4_s389 ? (164u + sizeof(_g4_t_v482)) : _g4_s389,
    _g4_s391 = (164u + sizeof(_g4_t_v483)) > _g4_s390 ? (164u + sizeof(_g4_t_v483)) : _g4_s390,
    _g4_s392 = (164u + sizeof(_g4_t_v484)) > _g4_s391 ? (164u + sizeof(_g4_t_v484)) : _g4_s391,
    _g4_s393 = (164u + sizeof(_g4_t_v485)) > _g4_s392 ? (164u + sizeof(_g4_t_v485)) : _g4_s392,
    _g4_s394 = (164u + sizeof(_g4_t_v486)) > _g4_s393 ? (164u + sizeof(_g4_t_v486)) : _g4_s393,
    _g4_s395 = (164u + sizeof(_g4_t_v487)) > _g4_s394 ? (164u + sizeof(_g4_t_v487)) : _g4_s394,
    _g4_s396 = (164u + sizeof(_g4_t_v488)) > _g4_s395 ? (164u + sizeof(_g4_t_v488)) : _g4_s395,
    _g4_s397 = (164u + sizeof(_g4_t_v489)) > _g4_s396 ? (164u + sizeof(_g4_t_v489)) : _g4_s396,
    _g4_s398 = (164u + sizeof(_g4_t_v490)) > _g4_s397 ? (164u + sizeof(_g4_t_v490)) : _g4_s397,
    _g4_s399 = (164u + sizeof(_g4_t_v491)) > _g4_s398 ? (164u + sizeof(_g4_t_v491)) : _g4_s398,
    _g4_s400 = (164u + sizeof(_g4_t_v492)) > _g4_s399 ? (164u + sizeof(_g4_t_v492)) : _g4_s399,
    _g4_s401 = (164u + sizeof(_g4_t_v493)) > _g4_s400 ? (164u + sizeof(_g4_t_v493)) : _g4_s400,
    _g4_s402 = (164u + sizeof(_g4_t_v494)) > _g4_s401 ? (164u + sizeof(_g4_t_v494)) : _g4_s401,
    _g4_s403 = (164u + sizeof(_g4_t_v495)) > _g4_s402 ? (164u + sizeof(_g4_t_v495)) : _g4_s402,
    _g4_s404 = (168u + sizeof(_g4_t_v496)) > _g4_s403 ? (168u + sizeof(_g4_t_v496)) : _g4_s403,
    _g4_s405 = (168u + sizeof(_g4_t_v497)) > _g4_s404 ? (168u + sizeof(_g4_t_v497)) : _g4_s404,
    _g4_s406 = (168u + sizeof(_g4_t_v498)) > _g4_s405 ? (168u + sizeof(_g4_t_v498)) : _g4_s405,
    _g4_s407 = (168u + sizeof(_g4_t_v499)) > _g4_s406 ? (168u + sizeof(_g4_t_v499)) : _g4_s406,
    _g4_s408 = (168u + sizeof(_g4_t_v500)) > _g4_s407 ? (168u + sizeof(_g4_t_v500)) : _g4_s407,
    _g4_s409 = (168u + sizeof(_g4_t_v501)) > _g4_s408 ? (168u + sizeof(_g4_t_v501)) : _g4_s408,
    _g4_s410 = (168u + sizeof(_g4_t_v502)) > _g4_s409 ? (168u + sizeof(_g4_t_v502)) : _g4_s409,
    _g4_s411 = (168u + sizeof(_g4_t_v503)) > _g4_s410 ? (168u + sizeof(_g4_t_v503)) : _g4_s410,
    _g4_s412 = (168u + sizeof(_g4_t_v504)) > _g4_s411 ? (168u + sizeof(_g4_t_v504)) : _g4_s411,
    _g4_s413 = (168u + sizeof(_g4_t_v505)) > _g4_s412 ? (168u + sizeof(_g4_t_v505)) : _g4_s412,
    _g4_s414 = (168u + sizeof(_g4_t_v506)) > _g4_s413 ? (168u + sizeof(_g4_t_v506)) : _g4_s413,
    _g4_s415 = (168u + sizeof(_g4_t_v507)) > _g4_s414 ? (168u + sizeof(_g4_t_v507)) : _g4_s414,
    _g4_s416 = (168u + sizeof(_g4_t_v508)) > _g4_s415 ? (168u + sizeof(_g4_t_v508)) : _g4_s415,
    _g4_s417 = (168u + sizeof(_g4_t_v509)) > _g4_s416 ? (168u + sizeof(_g4_t_v509)) : _g4_s416,
    _g4_s418 = (168u + sizeof(_g4_t_v510)) > _g4_s417 ? (168u + sizeof(_g4_t_v510)) : _g4_s417,
    _g4_s419 = (168u + sizeof(_g4_t_v511)) > _g4_s418 ? (168u + sizeof(_g4_t_v511)) : _g4_s418,
    _g4_s420 = (168u + sizeof(_g4_t_v512)) > _g4_s419 ? (168u + sizeof(_g4_t_v512)) : _g4_s419,
    _g4_s421 = (168u + sizeof(_g4_t_v513)) > _g4_s420 ? (168u + sizeof(_g4_t_v513)) : _g4_s420,
    _g4_s422 = (168u + sizeof(_g4_t_v514)) > _g4_s421 ? (168u + sizeof(_g4_t_v514)) : _g4_s421,
    _g4_s423 = (168u + sizeof(_g4_t_v515)) > _g4_s422 ? (168u + sizeof(_g4_t_v515)) : _g4_s422,
    _g4_s424 = (168u + sizeof(_g4_t_v516)) > _g4_s423 ? (168u + sizeof(_g4_t_v516)) : _g4_s423,
    _g4_s425 = (172u + sizeof(_g4_t_v517)) > _g4_s424 ? (172u + sizeof(_g4_t_v517)) : _g4_s424,
    _g4_s426 = (172u + sizeof(_g4_t_v518)) > _g4_s425 ? (172u + sizeof(_g4_t_v518)) : _g4_s425,
    _g4_s427 = (172u + sizeof(_g4_t_v519)) > _g4_s426 ? (172u + sizeof(_g4_t_v519)) : _g4_s426,
    _g4_s428 = (172u + sizeof(_g4_t_v520)) > _g4_s427 ? (172u + sizeof(_g4_t_v520)) : _g4_s427,
    _g4_s429 = (172u + sizeof(_g4_t_v521)) > _g4_s428 ? (172u + sizeof(_g4_t_v521)) : _g4_s428,
    _g4_s430 = (172u + sizeof(_g4_t_v522)) > _g4_s429 ? (172u + sizeof(_g4_t_v522)) : _g4_s429,
    _g4_s431 = (172u + sizeof(_g4_t_v523)) > _g4_s430 ? (172u + sizeof(_g4_t_v523)) : _g4_s430,
    _g4_s432 = (172u + sizeof(_g4_t_v524)) > _g4_s431 ? (172u + sizeof(_g4_t_v524)) : _g4_s431,
    _g4_s433 = (172u + sizeof(_g4_t_v525)) > _g4_s432 ? (172u + sizeof(_g4_t_v525)) : _g4_s432,
    _g4_s434 = (172u + sizeof(_g4_t_v526)) > _g4_s433 ? (172u + sizeof(_g4_t_v526)) : _g4_s433,
    _g4_s435 = (172u + sizeof(_g4_t_v527)) > _g4_s434 ? (172u + sizeof(_g4_t_v527)) : _g4_s434,
    _g4_s436 = (172u + sizeof(_g4_t_v528)) > _g4_s435 ? (172u + sizeof(_g4_t_v528)) : _g4_s435,
    _g4_s437 = (172u + sizeof(_g4_t_v529)) > _g4_s436 ? (172u + sizeof(_g4_t_v529)) : _g4_s436,
    _g4_s438 = (172u + sizeof(_g4_t_v530)) > _g4_s437 ? (172u + sizeof(_g4_t_v530)) : _g4_s437,
    _g4_s439 = (172u + sizeof(_g4_t_v531)) > _g4_s438 ? (172u + sizeof(_g4_t_v531)) : _g4_s438,
    _g4_s440 = (172u + sizeof(_g4_t_v532)) > _g4_s439 ? (172u + sizeof(_g4_t_v532)) : _g4_s439,
    _g4_s441 = (172u + sizeof(_g4_t_v533)) > _g4_s440 ? (172u + sizeof(_g4_t_v533)) : _g4_s440,
    _g4_s442 = (172u + sizeof(_g4_t_v534)) > _g4_s441 ? (172u + sizeof(_g4_t_v534)) : _g4_s441,
    _g4_s443 = (172u + sizeof(_g4_t_v535)) > _g4_s442 ? (172u + sizeof(_g4_t_v535)) : _g4_s442,
    _g4_s444 = (172u + sizeof(_g4_t_v536)) > _g4_s443 ? (172u + sizeof(_g4_t_v536)) : _g4_s443,
    _g4_s445 = (172u + sizeof(_g4_t_v537)) > _g4_s444 ? (172u + sizeof(_g4_t_v537)) : _g4_s444,
    _g4_s446 = (176u + sizeof(_g4_t_v538)) > _g4_s445 ? (176u + sizeof(_g4_t_v538)) : _g4_s445,
    _g4_s447 = (176u + sizeof(_g4_t_v539)) > _g4_s446 ? (176u + sizeof(_g4_t_v539)) : _g4_s446,
    _g4_s448 = (176u + sizeof(_g4_t_v540)) > _g4_s447 ? (176u + sizeof(_g4_t_v540)) : _g4_s447,
    _g4_s449 = (176u + sizeof(_g4_t_v541)) > _g4_s448 ? (176u + sizeof(_g4_t_v541)) : _g4_s448,
    _g4_s450 = (176u + sizeof(_g4_t_v542)) > _g4_s449 ? (176u + sizeof(_g4_t_v542)) : _g4_s449,
    _g4_s451 = (176u + sizeof(_g4_t_v543)) > _g4_s450 ? (176u + sizeof(_g4_t_v543)) : _g4_s450,
    _g4_s452 = (176u + sizeof(_g4_t_v544)) > _g4_s451 ? (176u + sizeof(_g4_t_v544)) : _g4_s451,
    _g4_s453 = (176u + sizeof(_g4_t_v545)) > _g4_s452 ? (176u + sizeof(_g4_t_v545)) : _g4_s452,
    _g4_s454 = (176u + sizeof(_g4_t_v546)) > _g4_s453 ? (176u + sizeof(_g4_t_v546)) : _g4_s453,
    _g4_s455 = (176u + sizeof(_g4_t_v547)) > _g4_s454 ? (176u + sizeof(_g4_t_v547)) : _g4_s454,
    _g4_s456 = (176u + sizeof(_g4_t_v548)) > _g4_s455 ? (176u + sizeof(_g4_t_v548)) : _g4_s455,
    _g4_s457 = (176u + sizeof(_g4_t_v549)) > _g4_s456 ? (176u + sizeof(_g4_t_v549)) : _g4_s456,
    _g4_s458 = (176u + sizeof(_g4_t_v550)) > _g4_s457 ? (176u + sizeof(_g4_t_v550)) : _g4_s457,
    _g4_s459 = (180u + sizeof(_g4_t_v551)) > _g4_s458 ? (180u + sizeof(_g4_t_v551)) : _g4_s458,
    _g4_s460 = (180u + sizeof(_g4_t_v552)) > _g4_s459 ? (180u + sizeof(_g4_t_v552)) : _g4_s459,
    _g4_s461 = (180u + sizeof(_g4_t_v553)) > _g4_s460 ? (180u + sizeof(_g4_t_v553)) : _g4_s460,
    _g4_s462 = (180u + sizeof(_g4_t_v554)) > _g4_s461 ? (180u + sizeof(_g4_t_v554)) : _g4_s461,
    _g4_s463 = (180u + sizeof(_g4_t_v555)) > _g4_s462 ? (180u + sizeof(_g4_t_v555)) : _g4_s462,
    _g4_s464 = (180u + sizeof(_g4_t_v556)) > _g4_s463 ? (180u + sizeof(_g4_t_v556)) : _g4_s463,
    _g4_s465 = (180u + sizeof(_g4_t_v557)) > _g4_s464 ? (180u + sizeof(_g4_t_v557)) : _g4_s464,
    _g4_s466 = (180u + sizeof(_g4_t_v558)) > _g4_s465 ? (180u + sizeof(_g4_t_v558)) : _g4_s465,
    _g4_s467 = (180u + sizeof(_g4_t_v559)) > _g4_s466 ? (180u + sizeof(_g4_t_v559)) : _g4_s466,
    _g4_s468 = (180u + sizeof(_g4_t_v560)) > _g4_s467 ? (180u + sizeof(_g4_t_v560)) : _g4_s467,
    _g4_s469 = (180u + sizeof(_g4_t_v561)) > _g4_s468 ? (180u + sizeof(_g4_t_v561)) : _g4_s468,
    _g4_s470 = (184u + sizeof(_g4_t_v562)) > _g4_s469 ? (184u + sizeof(_g4_t_v562)) : _g4_s469,
    _g4_s471 = (184u + sizeof(_g4_t_v563)) > _g4_s470 ? (184u + sizeof(_g4_t_v563)) : _g4_s470,
    _g4_s472 = (184u + sizeof(_g4_t_v564)) > _g4_s471 ? (184u + sizeof(_g4_t_v564)) : _g4_s471,
    _g4_s473 = (184u + sizeof(_g4_t_v565)) > _g4_s472 ? (184u + sizeof(_g4_t_v565)) : _g4_s472,
    _g4_s474 = (184u + sizeof(_g4_t_v566)) > _g4_s473 ? (184u + sizeof(_g4_t_v566)) : _g4_s473,
    _g4_s475 = (184u + sizeof(_g4_t_v567)) > _g4_s474 ? (184u + sizeof(_g4_t_v567)) : _g4_s474,
    _g4_s476 = (184u + sizeof(_g4_t_v568)) > _g4_s475 ? (184u + sizeof(_g4_t_v568)) : _g4_s475,
    _g4_s477 = (184u + sizeof(_g4_t_v569)) > _g4_s476 ? (184u + sizeof(_g4_t_v569)) : _g4_s476,
    _g4_s478 = (184u + sizeof(_g4_t_v570)) > _g4_s477 ? (184u + sizeof(_g4_t_v570)) : _g4_s477,
    _g4_s479 = (184u + sizeof(_g4_t_v571)) > _g4_s478 ? (184u + sizeof(_g4_t_v571)) : _g4_s478,
    _g4_s480 = (184u + sizeof(_g4_t_v572)) > _g4_s479 ? (184u + sizeof(_g4_t_v572)) : _g4_s479,
    _g4_s481 = (184u + sizeof(_g4_t_v573)) > _g4_s480 ? (184u + sizeof(_g4_t_v573)) : _g4_s480,
    _g4_s482 = (184u + sizeof(_g4_t_v574)) > _g4_s481 ? (184u + sizeof(_g4_t_v574)) : _g4_s481,
    _g4_s483 = (184u + sizeof(_g4_t_v575)) > _g4_s482 ? (184u + sizeof(_g4_t_v575)) : _g4_s482,
    _g4_s484 = (188u + sizeof(_g4_t_v576)) > _g4_s483 ? (188u + sizeof(_g4_t_v576)) : _g4_s483,
    _g4_s485 = (188u + sizeof(_g4_t_v577)) > _g4_s484 ? (188u + sizeof(_g4_t_v577)) : _g4_s484,
    _g4_s486 = (188u + sizeof(_g4_t_v578)) > _g4_s485 ? (188u + sizeof(_g4_t_v578)) : _g4_s485,
    _g4_s487 = (188u + sizeof(_g4_t_v579)) > _g4_s486 ? (188u + sizeof(_g4_t_v579)) : _g4_s486,
    _g4_s488 = (188u + sizeof(_g4_t_v580)) > _g4_s487 ? (188u + sizeof(_g4_t_v580)) : _g4_s487,
    _g4_s489 = (188u + sizeof(_g4_t_v581)) > _g4_s488 ? (188u + sizeof(_g4_t_v581)) : _g4_s488,
    _g4_s490 = (188u + sizeof(_g4_t_v582)) > _g4_s489 ? (188u + sizeof(_g4_t_v582)) : _g4_s489,
    _g4_s491 = (188u + sizeof(_g4_t_v583)) > _g4_s490 ? (188u + sizeof(_g4_t_v583)) : _g4_s490,
    _g4_s492 = (188u + sizeof(_g4_t_v584)) > _g4_s491 ? (188u + sizeof(_g4_t_v584)) : _g4_s491,
    _g4_s493 = (188u + sizeof(_g4_t_v585)) > _g4_s492 ? (188u + sizeof(_g4_t_v585)) : _g4_s492,
    _g4_s494 = (188u + sizeof(_g4_t_v586)) > _g4_s493 ? (188u + sizeof(_g4_t_v586)) : _g4_s493,
    _g4_s495 = (188u + sizeof(_g4_t_v587)) > _g4_s494 ? (188u + sizeof(_g4_t_v587)) : _g4_s494,
    _g4_s496 = (188u + sizeof(_g4_t_v588)) > _g4_s495 ? (188u + sizeof(_g4_t_v588)) : _g4_s495,
    _g4_s497 = (188u + sizeof(_g4_t_v589)) > _g4_s496 ? (188u + sizeof(_g4_t_v589)) : _g4_s496,
    _g4_s498 = (188u + sizeof(_g4_t_v590)) > _g4_s497 ? (188u + sizeof(_g4_t_v590)) : _g4_s497,
    _g4_s499 = (188u + sizeof(_g4_t_v591)) > _g4_s498 ? (188u + sizeof(_g4_t_v591)) : _g4_s498,
    _g4_s500 = (188u + sizeof(_g4_t_v592)) > _g4_s499 ? (188u + sizeof(_g4_t_v592)) : _g4_s499,
    _g4_s501 = (188u + sizeof(_g4_t_v593)) > _g4_s500 ? (188u + sizeof(_g4_t_v593)) : _g4_s500,
    _g4_s502 = (188u + sizeof(_g4_t_v594)) > _g4_s501 ? (188u + sizeof(_g4_t_v594)) : _g4_s501,
    _g4_s503 = (188u + sizeof(_g4_t_v595)) > _g4_s502 ? (188u + sizeof(_g4_t_v595)) : _g4_s502,
    _g4_s504 = (188u + sizeof(_g4_t_v596)) > _g4_s503 ? (188u + sizeof(_g4_t_v596)) : _g4_s503,
    _g4_s505 = (188u + sizeof(_g4_t_v597)) > _g4_s504 ? (188u + sizeof(_g4_t_v597)) : _g4_s504,
    _g4_s506 = (188u + sizeof(_g4_t_v598)) > _g4_s505 ? (188u + sizeof(_g4_t_v598)) : _g4_s505,
    _g4_s507 = (188u + sizeof(_g4_t_v599)) > _g4_s506 ? (188u + sizeof(_g4_t_v599)) : _g4_s506,
    _g4_s508 = (192u + sizeof(_g4_t_v600)) > _g4_s507 ? (192u + sizeof(_g4_t_v600)) : _g4_s507,
    _g4_s509 = (192u + sizeof(_g4_t_v601)) > _g4_s508 ? (192u + sizeof(_g4_t_v601)) : _g4_s508,
    _g4_s510 = (192u + sizeof(_g4_t_v602)) > _g4_s509 ? (192u + sizeof(_g4_t_v602)) : _g4_s509,
    _g4_s511 = (192u + sizeof(_g4_t_v603)) > _g4_s510 ? (192u + sizeof(_g4_t_v603)) : _g4_s510,
    _g4_s512 = (192u + sizeof(_g4_t_v604)) > _g4_s511 ? (192u + sizeof(_g4_t_v604)) : _g4_s511,
    _g4_s513 = (192u + sizeof(_g4_t_v605)) > _g4_s512 ? (192u + sizeof(_g4_t_v605)) : _g4_s512,
    _g4_s514 = (192u + sizeof(_g4_t_v606)) > _g4_s513 ? (192u + sizeof(_g4_t_v606)) : _g4_s513,
    _g4_s515 = (192u + sizeof(_g4_t_v607)) > _g4_s514 ? (192u + sizeof(_g4_t_v607)) : _g4_s514,
    _g4_s516 = (192u + sizeof(_g4_t_v608)) > _g4_s515 ? (192u + sizeof(_g4_t_v608)) : _g4_s515,
    _g4_s517 = (192u + sizeof(_g4_t_v609)) > _g4_s516 ? (192u + sizeof(_g4_t_v609)) : _g4_s516,
    _g4_s518 = (192u + sizeof(_g4_t_v610)) > _g4_s517 ? (192u + sizeof(_g4_t_v610)) : _g4_s517,
    _g4_s519 = (192u + sizeof(_g4_t_v611)) > _g4_s518 ? (192u + sizeof(_g4_t_v611)) : _g4_s518,
    _g4_s520 = (192u + sizeof(_g4_t_v612)) > _g4_s519 ? (192u + sizeof(_g4_t_v612)) : _g4_s519,
    _g4_s521 = (192u + sizeof(_g4_t_v613)) > _g4_s520 ? (192u + sizeof(_g4_t_v613)) : _g4_s520,
    _g4_s522 = (192u + sizeof(_g4_t_v614)) > _g4_s521 ? (192u + sizeof(_g4_t_v614)) : _g4_s521,
    _g4_s523 = (192u + sizeof(_g4_t_v615)) > _g4_s522 ? (192u + sizeof(_g4_t_v615)) : _g4_s522,
    _g4_s524 = (192u + sizeof(_g4_t_v616)) > _g4_s523 ? (192u + sizeof(_g4_t_v616)) : _g4_s523,
    _g4_s525 = (192u + sizeof(_g4_t_v617)) > _g4_s524 ? (192u + sizeof(_g4_t_v617)) : _g4_s524,
    _g4_s526 = (192u + sizeof(_g4_t_v618)) > _g4_s525 ? (192u + sizeof(_g4_t_v618)) : _g4_s525,
    _g4_s527 = (192u + sizeof(_g4_t_v619)) > _g4_s526 ? (192u + sizeof(_g4_t_v619)) : _g4_s526,
    _g4_s528 = (192u + sizeof(_g4_t_v620)) > _g4_s527 ? (192u + sizeof(_g4_t_v620)) : _g4_s527,
    _g4_s529 = (192u + sizeof(_g4_t_v621)) > _g4_s528 ? (192u + sizeof(_g4_t_v621)) : _g4_s528,
    _g4_s530 = (192u + sizeof(_g4_t_v622)) > _g4_s529 ? (192u + sizeof(_g4_t_v622)) : _g4_s529,
    _g4_s531 = (192u + sizeof(_g4_t_v623)) > _g4_s530 ? (192u + sizeof(_g4_t_v623)) : _g4_s530,
    _g4_s532 = (192u + sizeof(_g4_t_v624)) > _g4_s531 ? (192u + sizeof(_g4_t_v624)) : _g4_s531,
    _g4_s533 = (192u + sizeof(_g4_t_v625)) > _g4_s532 ? (192u + sizeof(_g4_t_v625)) : _g4_s532,
    _g4_s534 = (208u + sizeof(_g4_t_dest)) > _g4_s533 ? (208u + sizeof(_g4_t_dest)) : _g4_s533,
    _g4_s535 = (212u + sizeof(_g4_t_v627)) > _g4_s534 ? (212u + sizeof(_g4_t_v627)) : _g4_s534,
    _g4_s536 = (240u + sizeof(_g4_t_v628)) > _g4_s535 ? (240u + sizeof(_g4_t_v628)) : _g4_s535,
    _g4_s537 = (244u + sizeof(_g4_t_v629)) > _g4_s536 ? (244u + sizeof(_g4_t_v629)) : _g4_s536,
    _g4_s538 = (248u + sizeof(_g4_t_v630)) > _g4_s537 ? (248u + sizeof(_g4_t_v630)) : _g4_s537,
    _g4_s539 = (252u + sizeof(_g4_t_v631)) > _g4_s538 ? (252u + sizeof(_g4_t_v631)) : _g4_s538,
    _g4_s540 = (256u + sizeof(_g4_t_v632)) > _g4_s539 ? (256u + sizeof(_g4_t_v632)) : _g4_s539,
    _g4_s541 = (260u + sizeof(_g4_t_v633)) > _g4_s540 ? (260u + sizeof(_g4_t_v633)) : _g4_s540,
    _g4_s542 = (264u + sizeof(_g4_t_v634)) > _g4_s541 ? (264u + sizeof(_g4_t_v634)) : _g4_s541,
    _g4_s543 = (265u + sizeof(_g4_t_v635)) > _g4_s542 ? (265u + sizeof(_g4_t_v635)) : _g4_s542,
    _g4_s544 = (266u + sizeof(_g4_t_v636)) > _g4_s543 ? (266u + sizeof(_g4_t_v636)) : _g4_s543,
    _g4_s545 = (267u + sizeof(_g4_t_v637)) > _g4_s544 ? (267u + sizeof(_g4_t_v637)) : _g4_s544,
    _g4_s546 = (268u + sizeof(_g4_t_v638)) > _g4_s545 ? (268u + sizeof(_g4_t_v638)) : _g4_s545,
    _g4_s547 = (269u + sizeof(_g4_t_v639)) > _g4_s546 ? (269u + sizeof(_g4_t_v639)) : _g4_s546,
    _g4_s548 = (270u + sizeof(_g4_t_v640)) > _g4_s547 ? (270u + sizeof(_g4_t_v640)) : _g4_s547,
    _g4_s549 = (271u + sizeof(_g4_t_v641)) > _g4_s548 ? (271u + sizeof(_g4_t_v641)) : _g4_s548,
    _g4_s550 = (272u + sizeof(_g4_t_v642)) > _g4_s549 ? (272u + sizeof(_g4_t_v642)) : _g4_s549,
    _g4_s551 = (276u + sizeof(_g4_t_v643)) > _g4_s550 ? (276u + sizeof(_g4_t_v643)) : _g4_s550
  };
  alignas(16) uint8_t _g4_sf[_g4_s551];
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 4u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 6u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 7u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 8u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 20u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 26u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 27u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 28u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 28u);
  _g4_t_j &j = *reinterpret_cast<_g4_t_j *>(_g4_sf + 28u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 32u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 32u);
  _g4_t_m &m = *reinterpret_cast<_g4_t_m *>(_g4_sf + 32u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 32u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 36u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 36u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 36u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 40u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 40u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 40u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 44u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 44u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 44u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 44u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 44u);
  _g4_t_ii &ii = *reinterpret_cast<_g4_t_ii *>(_g4_sf + 44u);
  _g4_t_k &k = *reinterpret_cast<_g4_t_k *>(_g4_sf + 44u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 44u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 48u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 48u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 48u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 48u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 48u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 48u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 48u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 56u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 56u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 56u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 56u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 56u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 56u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 56u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 56u);
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 56u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 60u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 60u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 60u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 60u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 60u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 60u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 60u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 60u);
  _g4_t_v145 &v145 = *reinterpret_cast<_g4_t_v145 *>(_g4_sf + 60u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 64u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 64u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 64u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 64u);
  _g4_t_kk &kk = *reinterpret_cast<_g4_t_kk *>(_g4_sf + 64u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 64u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 64u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 64u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 64u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 64u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 64u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 68u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 68u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 68u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 68u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 68u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 68u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 68u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 68u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 68u);
  _g4_t_v166 &v166 = *reinterpret_cast<_g4_t_v166 *>(_g4_sf + 68u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 68u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 72u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 72u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 72u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 72u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 72u);
  _g4_t_v173 &v173 = *reinterpret_cast<_g4_t_v173 *>(_g4_sf + 72u);
  _g4_t_v174 &v174 = *reinterpret_cast<_g4_t_v174 *>(_g4_sf + 72u);
  _g4_t_v175 &v175 = *reinterpret_cast<_g4_t_v175 *>(_g4_sf + 76u);
  _g4_t_v176 &v176 = *reinterpret_cast<_g4_t_v176 *>(_g4_sf + 76u);
  _g4_t_v177 &v177 = *reinterpret_cast<_g4_t_v177 *>(_g4_sf + 76u);
  _g4_t_v178 &v178 = *reinterpret_cast<_g4_t_v178 *>(_g4_sf + 76u);
  _g4_t_v179 &v179 = *reinterpret_cast<_g4_t_v179 *>(_g4_sf + 76u);
  _g4_t_v180 &v180 = *reinterpret_cast<_g4_t_v180 *>(_g4_sf + 76u);
  _g4_t_v181 &v181 = *reinterpret_cast<_g4_t_v181 *>(_g4_sf + 76u);
  _g4_t_v182 &v182 = *reinterpret_cast<_g4_t_v182 *>(_g4_sf + 76u);
  _g4_t_v183 &v183 = *reinterpret_cast<_g4_t_v183 *>(_g4_sf + 76u);
  _g4_t_v184 &v184 = *reinterpret_cast<_g4_t_v184 *>(_g4_sf + 76u);
  _g4_t_v185 &v185 = *reinterpret_cast<_g4_t_v185 *>(_g4_sf + 76u);
  _g4_t_v186 &v186 = *reinterpret_cast<_g4_t_v186 *>(_g4_sf + 76u);
  _g4_t_v187 &v187 = *reinterpret_cast<_g4_t_v187 *>(_g4_sf + 76u);
  _g4_t_v188 &v188 = *reinterpret_cast<_g4_t_v188 *>(_g4_sf + 76u);
  _g4_t_v189 &v189 = *reinterpret_cast<_g4_t_v189 *>(_g4_sf + 80u);
  _g4_t_v190 &v190 = *reinterpret_cast<_g4_t_v190 *>(_g4_sf + 80u);
  _g4_t_v191 &v191 = *reinterpret_cast<_g4_t_v191 *>(_g4_sf + 80u);
  _g4_t_v192 &v192 = *reinterpret_cast<_g4_t_v192 *>(_g4_sf + 80u);
  _g4_t_v193 &v193 = *reinterpret_cast<_g4_t_v193 *>(_g4_sf + 80u);
  _g4_t_v194 &v194 = *reinterpret_cast<_g4_t_v194 *>(_g4_sf + 80u);
  _g4_t_v195 &v195 = *reinterpret_cast<_g4_t_v195 *>(_g4_sf + 80u);
  _g4_t_v196 &v196 = *reinterpret_cast<_g4_t_v196 *>(_g4_sf + 80u);
  _g4_t_v197 &v197 = *reinterpret_cast<_g4_t_v197 *>(_g4_sf + 80u);
  _g4_t_v198 &v198 = *reinterpret_cast<_g4_t_v198 *>(_g4_sf + 80u);
  _g4_t_jj &jj = *reinterpret_cast<_g4_t_jj *>(_g4_sf + 80u);
  _g4_t_v200 &v200 = *reinterpret_cast<_g4_t_v200 *>(_g4_sf + 80u);
  _g4_t_v201 &v201 = *reinterpret_cast<_g4_t_v201 *>(_g4_sf + 80u);
  _g4_t_v202 &v202 = *reinterpret_cast<_g4_t_v202 *>(_g4_sf + 84u);
  _g4_t_v203 &v203 = *reinterpret_cast<_g4_t_v203 *>(_g4_sf + 84u);
  _g4_t_v204 &v204 = *reinterpret_cast<_g4_t_v204 *>(_g4_sf + 84u);
  _g4_t_v205 &v205 = *reinterpret_cast<_g4_t_v205 *>(_g4_sf + 84u);
  _g4_t_v206 &v206 = *reinterpret_cast<_g4_t_v206 *>(_g4_sf + 84u);
  _g4_t_v207 &v207 = *reinterpret_cast<_g4_t_v207 *>(_g4_sf + 84u);
  _g4_t_v208 &v208 = *reinterpret_cast<_g4_t_v208 *>(_g4_sf + 84u);
  _g4_t_v209 &v209 = *reinterpret_cast<_g4_t_v209 *>(_g4_sf + 84u);
  _g4_t_v210 &v210 = *reinterpret_cast<_g4_t_v210 *>(_g4_sf + 84u);
  _g4_t_v211 &v211 = *reinterpret_cast<_g4_t_v211 *>(_g4_sf + 84u);
  _g4_t_v212 &v212 = *reinterpret_cast<_g4_t_v212 *>(_g4_sf + 84u);
  _g4_t_v213 &v213 = *reinterpret_cast<_g4_t_v213 *>(_g4_sf + 84u);
  _g4_t_v214 &v214 = *reinterpret_cast<_g4_t_v214 *>(_g4_sf + 84u);
  _g4_t_v215 &v215 = *reinterpret_cast<_g4_t_v215 *>(_g4_sf + 88u);
  _g4_t_v216 &v216 = *reinterpret_cast<_g4_t_v216 *>(_g4_sf + 88u);
  _g4_t_v217 &v217 = *reinterpret_cast<_g4_t_v217 *>(_g4_sf + 88u);
  _g4_t_v218 &v218 = *reinterpret_cast<_g4_t_v218 *>(_g4_sf + 88u);
  _g4_t_v219 &v219 = *reinterpret_cast<_g4_t_v219 *>(_g4_sf + 88u);
  _g4_t_v220 &v220 = *reinterpret_cast<_g4_t_v220 *>(_g4_sf + 88u);
  _g4_t_v221 &v221 = *reinterpret_cast<_g4_t_v221 *>(_g4_sf + 88u);
  _g4_t_v222 &v222 = *reinterpret_cast<_g4_t_v222 *>(_g4_sf + 88u);
  _g4_t_v223 &v223 = *reinterpret_cast<_g4_t_v223 *>(_g4_sf + 88u);
  _g4_t_v224 &v224 = *reinterpret_cast<_g4_t_v224 *>(_g4_sf + 88u);
  _g4_t_v225 &v225 = *reinterpret_cast<_g4_t_v225 *>(_g4_sf + 88u);
  _g4_t_v226 &v226 = *reinterpret_cast<_g4_t_v226 *>(_g4_sf + 88u);
  _g4_t_v227 &v227 = *reinterpret_cast<_g4_t_v227 *>(_g4_sf + 88u);
  _g4_t_v228 &v228 = *reinterpret_cast<_g4_t_v228 *>(_g4_sf + 92u);
  _g4_t_v229 &v229 = *reinterpret_cast<_g4_t_v229 *>(_g4_sf + 92u);
  _g4_t_v230 &v230 = *reinterpret_cast<_g4_t_v230 *>(_g4_sf + 92u);
  _g4_t_v231 &v231 = *reinterpret_cast<_g4_t_v231 *>(_g4_sf + 92u);
  _g4_t_v232 &v232 = *reinterpret_cast<_g4_t_v232 *>(_g4_sf + 92u);
  _g4_t_v233 &v233 = *reinterpret_cast<_g4_t_v233 *>(_g4_sf + 92u);
  _g4_t_i2 &i2 = *reinterpret_cast<_g4_t_i2 *>(_g4_sf + 92u);
  _g4_t_v235 &v235 = *reinterpret_cast<_g4_t_v235 *>(_g4_sf + 92u);
  _g4_t_v236 &v236 = *reinterpret_cast<_g4_t_v236 *>(_g4_sf + 92u);
  _g4_t_v237 &v237 = *reinterpret_cast<_g4_t_v237 *>(_g4_sf + 92u);
  _g4_t_v238 &v238 = *reinterpret_cast<_g4_t_v238 *>(_g4_sf + 92u);
  _g4_t_v239 &v239 = *reinterpret_cast<_g4_t_v239 *>(_g4_sf + 92u);
  _g4_t_v240 &v240 = *reinterpret_cast<_g4_t_v240 *>(_g4_sf + 92u);
  _g4_t_v241 &v241 = *reinterpret_cast<_g4_t_v241 *>(_g4_sf + 92u);
  _g4_t_v242 &v242 = *reinterpret_cast<_g4_t_v242 *>(_g4_sf + 92u);
  _g4_t_v243 &v243 = *reinterpret_cast<_g4_t_v243 *>(_g4_sf + 96u);
  _g4_t_v244 &v244 = *reinterpret_cast<_g4_t_v244 *>(_g4_sf + 96u);
  _g4_t_v245 &v245 = *reinterpret_cast<_g4_t_v245 *>(_g4_sf + 96u);
  _g4_t_v246 &v246 = *reinterpret_cast<_g4_t_v246 *>(_g4_sf + 96u);
  _g4_t_v247 &v247 = *reinterpret_cast<_g4_t_v247 *>(_g4_sf + 96u);
  _g4_t_v248 &v248 = *reinterpret_cast<_g4_t_v248 *>(_g4_sf + 96u);
  _g4_t_nn &nn = *reinterpret_cast<_g4_t_nn *>(_g4_sf + 96u);
  _g4_t_v250 &v250 = *reinterpret_cast<_g4_t_v250 *>(_g4_sf + 96u);
  _g4_t_v251 &v251 = *reinterpret_cast<_g4_t_v251 *>(_g4_sf + 96u);
  _g4_t_v252 &v252 = *reinterpret_cast<_g4_t_v252 *>(_g4_sf + 96u);
  _g4_t_v253 &v253 = *reinterpret_cast<_g4_t_v253 *>(_g4_sf + 96u);
  _g4_t_v254 &v254 = *reinterpret_cast<_g4_t_v254 *>(_g4_sf + 96u);
  _g4_t_v255 &v255 = *reinterpret_cast<_g4_t_v255 *>(_g4_sf + 96u);
  _g4_t_v256 &v256 = *reinterpret_cast<_g4_t_v256 *>(_g4_sf + 96u);
  _g4_t_v257 &v257 = *reinterpret_cast<_g4_t_v257 *>(_g4_sf + 96u);
  _g4_t_v258 &v258 = *reinterpret_cast<_g4_t_v258 *>(_g4_sf + 96u);
  _g4_t_v259 &v259 = *reinterpret_cast<_g4_t_v259 *>(_g4_sf + 100u);
  _g4_t_v260 &v260 = *reinterpret_cast<_g4_t_v260 *>(_g4_sf + 100u);
  _g4_t_v261 &v261 = *reinterpret_cast<_g4_t_v261 *>(_g4_sf + 100u);
  _g4_t_v262 &v262 = *reinterpret_cast<_g4_t_v262 *>(_g4_sf + 100u);
  _g4_t_v263 &v263 = *reinterpret_cast<_g4_t_v263 *>(_g4_sf + 100u);
  _g4_t_v264 &v264 = *reinterpret_cast<_g4_t_v264 *>(_g4_sf + 100u);
  _g4_t_v265 &v265 = *reinterpret_cast<_g4_t_v265 *>(_g4_sf + 100u);
  _g4_t_v266 &v266 = *reinterpret_cast<_g4_t_v266 *>(_g4_sf + 100u);
  _g4_t_v267 &v267 = *reinterpret_cast<_g4_t_v267 *>(_g4_sf + 100u);
  _g4_t_v268 &v268 = *reinterpret_cast<_g4_t_v268 *>(_g4_sf + 100u);
  _g4_t_v269 &v269 = *reinterpret_cast<_g4_t_v269 *>(_g4_sf + 100u);
  _g4_t_v270 &v270 = *reinterpret_cast<_g4_t_v270 *>(_g4_sf + 100u);
  _g4_t_v271 &v271 = *reinterpret_cast<_g4_t_v271 *>(_g4_sf + 100u);
  _g4_t_v272 &v272 = *reinterpret_cast<_g4_t_v272 *>(_g4_sf + 100u);
  _g4_t_v273 &v273 = *reinterpret_cast<_g4_t_v273 *>(_g4_sf + 100u);
  _g4_t_v274 &v274 = *reinterpret_cast<_g4_t_v274 *>(_g4_sf + 104u);
  _g4_t_v275 &v275 = *reinterpret_cast<_g4_t_v275 *>(_g4_sf + 104u);
  _g4_t_v276 &v276 = *reinterpret_cast<_g4_t_v276 *>(_g4_sf + 104u);
  _g4_t_v277 &v277 = *reinterpret_cast<_g4_t_v277 *>(_g4_sf + 104u);
  _g4_t_v278 &v278 = *reinterpret_cast<_g4_t_v278 *>(_g4_sf + 104u);
  _g4_t_v279 &v279 = *reinterpret_cast<_g4_t_v279 *>(_g4_sf + 104u);
  _g4_t_v280 &v280 = *reinterpret_cast<_g4_t_v280 *>(_g4_sf + 104u);
  _g4_t_v281 &v281 = *reinterpret_cast<_g4_t_v281 *>(_g4_sf + 108u);
  _g4_t_v282 &v282 = *reinterpret_cast<_g4_t_v282 *>(_g4_sf + 108u);
  _g4_t_v283 &v283 = *reinterpret_cast<_g4_t_v283 *>(_g4_sf + 108u);
  _g4_t_v284 &v284 = *reinterpret_cast<_g4_t_v284 *>(_g4_sf + 108u);
  _g4_t_v285 &v285 = *reinterpret_cast<_g4_t_v285 *>(_g4_sf + 108u);
  _g4_t_v286 &v286 = *reinterpret_cast<_g4_t_v286 *>(_g4_sf + 108u);
  _g4_t_v287 &v287 = *reinterpret_cast<_g4_t_v287 *>(_g4_sf + 108u);
  _g4_t_v288 &v288 = *reinterpret_cast<_g4_t_v288 *>(_g4_sf + 112u);
  _g4_t_v289 &v289 = *reinterpret_cast<_g4_t_v289 *>(_g4_sf + 112u);
  _g4_t_v290 &v290 = *reinterpret_cast<_g4_t_v290 *>(_g4_sf + 112u);
  _g4_t_v291 &v291 = *reinterpret_cast<_g4_t_v291 *>(_g4_sf + 112u);
  _g4_t_v292 &v292 = *reinterpret_cast<_g4_t_v292 *>(_g4_sf + 112u);
  _g4_t_v293 &v293 = *reinterpret_cast<_g4_t_v293 *>(_g4_sf + 112u);
  _g4_t_v294 &v294 = *reinterpret_cast<_g4_t_v294 *>(_g4_sf + 112u);
  _g4_t_v295 &v295 = *reinterpret_cast<_g4_t_v295 *>(_g4_sf + 112u);
  _g4_t_v296 &v296 = *reinterpret_cast<_g4_t_v296 *>(_g4_sf + 112u);
  _g4_t_i1 &i1 = *reinterpret_cast<_g4_t_i1 *>(_g4_sf + 112u);
  _g4_t_v298 &v298 = *reinterpret_cast<_g4_t_v298 *>(_g4_sf + 112u);
  _g4_t_v299 &v299 = *reinterpret_cast<_g4_t_v299 *>(_g4_sf + 112u);
  _g4_t_v300 &v300 = *reinterpret_cast<_g4_t_v300 *>(_g4_sf + 112u);
  _g4_t_v301 &v301 = *reinterpret_cast<_g4_t_v301 *>(_g4_sf + 112u);
  _g4_t_v302 &v302 = *reinterpret_cast<_g4_t_v302 *>(_g4_sf + 116u);
  _g4_t_v303 &v303 = *reinterpret_cast<_g4_t_v303 *>(_g4_sf + 116u);
  _g4_t_v304 &v304 = *reinterpret_cast<_g4_t_v304 *>(_g4_sf + 116u);
  _g4_t_v305 &v305 = *reinterpret_cast<_g4_t_v305 *>(_g4_sf + 116u);
  _g4_t_v306 &v306 = *reinterpret_cast<_g4_t_v306 *>(_g4_sf + 116u);
  _g4_t_v307 &v307 = *reinterpret_cast<_g4_t_v307 *>(_g4_sf + 116u);
  _g4_t_v308 &v308 = *reinterpret_cast<_g4_t_v308 *>(_g4_sf + 116u);
  _g4_t_v309 &v309 = *reinterpret_cast<_g4_t_v309 *>(_g4_sf + 116u);
  _g4_t_i3 &i3 = *reinterpret_cast<_g4_t_i3 *>(_g4_sf + 116u);
  _g4_t_v311 &v311 = *reinterpret_cast<_g4_t_v311 *>(_g4_sf + 116u);
  _g4_t_v312 &v312 = *reinterpret_cast<_g4_t_v312 *>(_g4_sf + 116u);
  _g4_t_v313 &v313 = *reinterpret_cast<_g4_t_v313 *>(_g4_sf + 116u);
  _g4_t_v314 &v314 = *reinterpret_cast<_g4_t_v314 *>(_g4_sf + 116u);
  _g4_t_v315 &v315 = *reinterpret_cast<_g4_t_v315 *>(_g4_sf + 116u);
  _g4_t_mm &mm = *reinterpret_cast<_g4_t_mm *>(_g4_sf + 116u);
  _g4_t_v317 &v317 = *reinterpret_cast<_g4_t_v317 *>(_g4_sf + 116u);
  _g4_t_v318 &v318 = *reinterpret_cast<_g4_t_v318 *>(_g4_sf + 116u);
  _g4_t_v319 &v319 = *reinterpret_cast<_g4_t_v319 *>(_g4_sf + 116u);
  _g4_t_v320 &v320 = *reinterpret_cast<_g4_t_v320 *>(_g4_sf + 116u);
  _g4_t_v321 &v321 = *reinterpret_cast<_g4_t_v321 *>(_g4_sf + 120u);
  _g4_t_v322 &v322 = *reinterpret_cast<_g4_t_v322 *>(_g4_sf + 120u);
  _g4_t_v323 &v323 = *reinterpret_cast<_g4_t_v323 *>(_g4_sf + 120u);
  _g4_t_v324 &v324 = *reinterpret_cast<_g4_t_v324 *>(_g4_sf + 120u);
  _g4_t_v325 &v325 = *reinterpret_cast<_g4_t_v325 *>(_g4_sf + 120u);
  _g4_t_v326 &v326 = *reinterpret_cast<_g4_t_v326 *>(_g4_sf + 120u);
  _g4_t_v327 &v327 = *reinterpret_cast<_g4_t_v327 *>(_g4_sf + 120u);
  _g4_t_v328 &v328 = *reinterpret_cast<_g4_t_v328 *>(_g4_sf + 120u);
  _g4_t_v329 &v329 = *reinterpret_cast<_g4_t_v329 *>(_g4_sf + 120u);
  _g4_t_v330 &v330 = *reinterpret_cast<_g4_t_v330 *>(_g4_sf + 120u);
  _g4_t_v331 &v331 = *reinterpret_cast<_g4_t_v331 *>(_g4_sf + 120u);
  _g4_t_v332 &v332 = *reinterpret_cast<_g4_t_v332 *>(_g4_sf + 120u);
  _g4_t_v333 &v333 = *reinterpret_cast<_g4_t_v333 *>(_g4_sf + 120u);
  _g4_t_v334 &v334 = *reinterpret_cast<_g4_t_v334 *>(_g4_sf + 120u);
  _g4_t_v335 &v335 = *reinterpret_cast<_g4_t_v335 *>(_g4_sf + 120u);
  _g4_t_v336 &v336 = *reinterpret_cast<_g4_t_v336 *>(_g4_sf + 120u);
  _g4_t_v337 &v337 = *reinterpret_cast<_g4_t_v337 *>(_g4_sf + 120u);
  _g4_t_v338 &v338 = *reinterpret_cast<_g4_t_v338 *>(_g4_sf + 120u);
  _g4_t_v339 &v339 = *reinterpret_cast<_g4_t_v339 *>(_g4_sf + 120u);
  _g4_t_v340 &v340 = *reinterpret_cast<_g4_t_v340 *>(_g4_sf + 120u);
  _g4_t_v341 &v341 = *reinterpret_cast<_g4_t_v341 *>(_g4_sf + 124u);
  _g4_t_v342 &v342 = *reinterpret_cast<_g4_t_v342 *>(_g4_sf + 124u);
  _g4_t_v343 &v343 = *reinterpret_cast<_g4_t_v343 *>(_g4_sf + 124u);
  _g4_t_v344 &v344 = *reinterpret_cast<_g4_t_v344 *>(_g4_sf + 124u);
  _g4_t_v345 &v345 = *reinterpret_cast<_g4_t_v345 *>(_g4_sf + 124u);
  _g4_t_v346 &v346 = *reinterpret_cast<_g4_t_v346 *>(_g4_sf + 124u);
  _g4_t_v347 &v347 = *reinterpret_cast<_g4_t_v347 *>(_g4_sf + 124u);
  _g4_t_v348 &v348 = *reinterpret_cast<_g4_t_v348 *>(_g4_sf + 124u);
  _g4_t_v349 &v349 = *reinterpret_cast<_g4_t_v349 *>(_g4_sf + 124u);
  _g4_t_v350 &v350 = *reinterpret_cast<_g4_t_v350 *>(_g4_sf + 124u);
  _g4_t_v351 &v351 = *reinterpret_cast<_g4_t_v351 *>(_g4_sf + 124u);
  _g4_t_v352 &v352 = *reinterpret_cast<_g4_t_v352 *>(_g4_sf + 124u);
  _g4_t_v353 &v353 = *reinterpret_cast<_g4_t_v353 *>(_g4_sf + 124u);
  _g4_t_v354 &v354 = *reinterpret_cast<_g4_t_v354 *>(_g4_sf + 128u);
  _g4_t_v355 &v355 = *reinterpret_cast<_g4_t_v355 *>(_g4_sf + 128u);
  _g4_t_v356 &v356 = *reinterpret_cast<_g4_t_v356 *>(_g4_sf + 128u);
  _g4_t_v357 &v357 = *reinterpret_cast<_g4_t_v357 *>(_g4_sf + 128u);
  _g4_t_v358 &v358 = *reinterpret_cast<_g4_t_v358 *>(_g4_sf + 128u);
  _g4_t_v359 &v359 = *reinterpret_cast<_g4_t_v359 *>(_g4_sf + 128u);
  _g4_t_v360 &v360 = *reinterpret_cast<_g4_t_v360 *>(_g4_sf + 128u);
  _g4_t_v361 &v361 = *reinterpret_cast<_g4_t_v361 *>(_g4_sf + 128u);
  _g4_t_v362 &v362 = *reinterpret_cast<_g4_t_v362 *>(_g4_sf + 128u);
  _g4_t_v363 &v363 = *reinterpret_cast<_g4_t_v363 *>(_g4_sf + 128u);
  _g4_t_v364 &v364 = *reinterpret_cast<_g4_t_v364 *>(_g4_sf + 128u);
  _g4_t_v365 &v365 = *reinterpret_cast<_g4_t_v365 *>(_g4_sf + 128u);
  _g4_t_v366 &v366 = *reinterpret_cast<_g4_t_v366 *>(_g4_sf + 128u);
  _g4_t_v367 &v367 = *reinterpret_cast<_g4_t_v367 *>(_g4_sf + 128u);
  _g4_t_v368 &v368 = *reinterpret_cast<_g4_t_v368 *>(_g4_sf + 128u);
  _g4_t_v369 &v369 = *reinterpret_cast<_g4_t_v369 *>(_g4_sf + 128u);
  _g4_t_v370 &v370 = *reinterpret_cast<_g4_t_v370 *>(_g4_sf + 128u);
  _g4_t_v371 &v371 = *reinterpret_cast<_g4_t_v371 *>(_g4_sf + 128u);
  _g4_t_v372 &v372 = *reinterpret_cast<_g4_t_v372 *>(_g4_sf + 128u);
  _g4_t_v373 &v373 = *reinterpret_cast<_g4_t_v373 *>(_g4_sf + 128u);
  _g4_t_v374 &v374 = *reinterpret_cast<_g4_t_v374 *>(_g4_sf + 132u);
  _g4_t_v375 &v375 = *reinterpret_cast<_g4_t_v375 *>(_g4_sf + 132u);
  _g4_t_v376 &v376 = *reinterpret_cast<_g4_t_v376 *>(_g4_sf + 132u);
  _g4_t_v377 &v377 = *reinterpret_cast<_g4_t_v377 *>(_g4_sf + 132u);
  _g4_t_v378 &v378 = *reinterpret_cast<_g4_t_v378 *>(_g4_sf + 132u);
  _g4_t_v379 &v379 = *reinterpret_cast<_g4_t_v379 *>(_g4_sf + 132u);
  _g4_t_v380 &v380 = *reinterpret_cast<_g4_t_v380 *>(_g4_sf + 132u);
  _g4_t_v381 &v381 = *reinterpret_cast<_g4_t_v381 *>(_g4_sf + 132u);
  _g4_t_v382 &v382 = *reinterpret_cast<_g4_t_v382 *>(_g4_sf + 132u);
  _g4_t_v383 &v383 = *reinterpret_cast<_g4_t_v383 *>(_g4_sf + 132u);
  _g4_t_v384 &v384 = *reinterpret_cast<_g4_t_v384 *>(_g4_sf + 132u);
  _g4_t_v385 &v385 = *reinterpret_cast<_g4_t_v385 *>(_g4_sf + 132u);
  _g4_t_v386 &v386 = *reinterpret_cast<_g4_t_v386 *>(_g4_sf + 132u);
  _g4_t_v387 &v387 = *reinterpret_cast<_g4_t_v387 *>(_g4_sf + 132u);
  _g4_t_v388 &v388 = *reinterpret_cast<_g4_t_v388 *>(_g4_sf + 132u);
  _g4_t_v389 &v389 = *reinterpret_cast<_g4_t_v389 *>(_g4_sf + 132u);
  _g4_t_v390 &v390 = *reinterpret_cast<_g4_t_v390 *>(_g4_sf + 132u);
  _g4_t_v391 &v391 = *reinterpret_cast<_g4_t_v391 *>(_g4_sf + 132u);
  _g4_t_v392 &v392 = *reinterpret_cast<_g4_t_v392 *>(_g4_sf + 132u);
  _g4_t_v393 &v393 = *reinterpret_cast<_g4_t_v393 *>(_g4_sf + 132u);
  _g4_t_v394 &v394 = *reinterpret_cast<_g4_t_v394 *>(_g4_sf + 132u);
  _g4_t_v395 &v395 = *reinterpret_cast<_g4_t_v395 *>(_g4_sf + 136u);
  _g4_t_v396 &v396 = *reinterpret_cast<_g4_t_v396 *>(_g4_sf + 136u);
  _g4_t_v397 &v397 = *reinterpret_cast<_g4_t_v397 *>(_g4_sf + 136u);
  _g4_t_v398 &v398 = *reinterpret_cast<_g4_t_v398 *>(_g4_sf + 136u);
  _g4_t_v399 &v399 = *reinterpret_cast<_g4_t_v399 *>(_g4_sf + 136u);
  _g4_t_v400 &v400 = *reinterpret_cast<_g4_t_v400 *>(_g4_sf + 136u);
  _g4_t_v401 &v401 = *reinterpret_cast<_g4_t_v401 *>(_g4_sf + 136u);
  _g4_t_v402 &v402 = *reinterpret_cast<_g4_t_v402 *>(_g4_sf + 136u);
  _g4_t_v403 &v403 = *reinterpret_cast<_g4_t_v403 *>(_g4_sf + 136u);
  _g4_t_v404 &v404 = *reinterpret_cast<_g4_t_v404 *>(_g4_sf + 136u);
  _g4_t_v405 &v405 = *reinterpret_cast<_g4_t_v405 *>(_g4_sf + 136u);
  _g4_t_v406 &v406 = *reinterpret_cast<_g4_t_v406 *>(_g4_sf + 136u);
  _g4_t_v407 &v407 = *reinterpret_cast<_g4_t_v407 *>(_g4_sf + 136u);
  _g4_t_v408 &v408 = *reinterpret_cast<_g4_t_v408 *>(_g4_sf + 136u);
  _g4_t_v409 &v409 = *reinterpret_cast<_g4_t_v409 *>(_g4_sf + 136u);
  _g4_t_v410 &v410 = *reinterpret_cast<_g4_t_v410 *>(_g4_sf + 136u);
  _g4_t_v411 &v411 = *reinterpret_cast<_g4_t_v411 *>(_g4_sf + 136u);
  _g4_t_v412 &v412 = *reinterpret_cast<_g4_t_v412 *>(_g4_sf + 136u);
  _g4_t_v413 &v413 = *reinterpret_cast<_g4_t_v413 *>(_g4_sf + 136u);
  _g4_t_v414 &v414 = *reinterpret_cast<_g4_t_v414 *>(_g4_sf + 136u);
  _g4_t_v415 &v415 = *reinterpret_cast<_g4_t_v415 *>(_g4_sf + 136u);
  _g4_t_v416 &v416 = *reinterpret_cast<_g4_t_v416 *>(_g4_sf + 140u);
  _g4_t_v417 &v417 = *reinterpret_cast<_g4_t_v417 *>(_g4_sf + 140u);
  _g4_t_v418 &v418 = *reinterpret_cast<_g4_t_v418 *>(_g4_sf + 140u);
  _g4_t_v419 &v419 = *reinterpret_cast<_g4_t_v419 *>(_g4_sf + 140u);
  _g4_t_v420 &v420 = *reinterpret_cast<_g4_t_v420 *>(_g4_sf + 140u);
  _g4_t_v421 &v421 = *reinterpret_cast<_g4_t_v421 *>(_g4_sf + 140u);
  _g4_t_v422 &v422 = *reinterpret_cast<_g4_t_v422 *>(_g4_sf + 140u);
  _g4_t_v423 &v423 = *reinterpret_cast<_g4_t_v423 *>(_g4_sf + 140u);
  _g4_t_v424 &v424 = *reinterpret_cast<_g4_t_v424 *>(_g4_sf + 140u);
  _g4_t_v425 &v425 = *reinterpret_cast<_g4_t_v425 *>(_g4_sf + 140u);
  _g4_t_v426 &v426 = *reinterpret_cast<_g4_t_v426 *>(_g4_sf + 140u);
  _g4_t_v427 &v427 = *reinterpret_cast<_g4_t_v427 *>(_g4_sf + 140u);
  _g4_t_v428 &v428 = *reinterpret_cast<_g4_t_v428 *>(_g4_sf + 140u);
  _g4_t_v429 &v429 = *reinterpret_cast<_g4_t_v429 *>(_g4_sf + 140u);
  _g4_t_v430 &v430 = *reinterpret_cast<_g4_t_v430 *>(_g4_sf + 140u);
  _g4_t_v431 &v431 = *reinterpret_cast<_g4_t_v431 *>(_g4_sf + 140u);
  _g4_t_v432 &v432 = *reinterpret_cast<_g4_t_v432 *>(_g4_sf + 140u);
  _g4_t_v433 &v433 = *reinterpret_cast<_g4_t_v433 *>(_g4_sf + 140u);
  _g4_t_v434 &v434 = *reinterpret_cast<_g4_t_v434 *>(_g4_sf + 140u);
  _g4_t_v435 &v435 = *reinterpret_cast<_g4_t_v435 *>(_g4_sf + 140u);
  _g4_t_v436 &v436 = *reinterpret_cast<_g4_t_v436 *>(_g4_sf + 140u);
  _g4_t_v437 &v437 = *reinterpret_cast<_g4_t_v437 *>(_g4_sf + 144u);
  _g4_t_v438 &v438 = *reinterpret_cast<_g4_t_v438 *>(_g4_sf + 144u);
  _g4_t_v439 &v439 = *reinterpret_cast<_g4_t_v439 *>(_g4_sf + 144u);
  _g4_t_v440 &v440 = *reinterpret_cast<_g4_t_v440 *>(_g4_sf + 144u);
  _g4_t_v441 &v441 = *reinterpret_cast<_g4_t_v441 *>(_g4_sf + 144u);
  _g4_t_v442 &v442 = *reinterpret_cast<_g4_t_v442 *>(_g4_sf + 144u);
  _g4_t_v443 &v443 = *reinterpret_cast<_g4_t_v443 *>(_g4_sf + 144u);
  _g4_t_v444 &v444 = *reinterpret_cast<_g4_t_v444 *>(_g4_sf + 144u);
  _g4_t_v445 &v445 = *reinterpret_cast<_g4_t_v445 *>(_g4_sf + 144u);
  _g4_t_v446 &v446 = *reinterpret_cast<_g4_t_v446 *>(_g4_sf + 144u);
  _g4_t_v447 &v447 = *reinterpret_cast<_g4_t_v447 *>(_g4_sf + 144u);
  _g4_t_v448 &v448 = *reinterpret_cast<_g4_t_v448 *>(_g4_sf + 144u);
  _g4_t_v449 &v449 = *reinterpret_cast<_g4_t_v449 *>(_g4_sf + 144u);
  _g4_t_v450 &v450 = *reinterpret_cast<_g4_t_v450 *>(_g4_sf + 144u);
  _g4_t_v451 &v451 = *reinterpret_cast<_g4_t_v451 *>(_g4_sf + 144u);
  _g4_t_v452 &v452 = *reinterpret_cast<_g4_t_v452 *>(_g4_sf + 144u);
  _g4_t_v453 &v453 = *reinterpret_cast<_g4_t_v453 *>(_g4_sf + 144u);
  _g4_t_v454 &v454 = *reinterpret_cast<_g4_t_v454 *>(_g4_sf + 144u);
  _g4_t_v455 &v455 = *reinterpret_cast<_g4_t_v455 *>(_g4_sf + 144u);
  _g4_t_v456 &v456 = *reinterpret_cast<_g4_t_v456 *>(_g4_sf + 144u);
  _g4_t_v457 &v457 = *reinterpret_cast<_g4_t_v457 *>(_g4_sf + 144u);
  _g4_t_v458 &v458 = *reinterpret_cast<_g4_t_v458 *>(_g4_sf + 148u);
  _g4_t_v459 &v459 = *reinterpret_cast<_g4_t_v459 *>(_g4_sf + 148u);
  _g4_t_v460 &v460 = *reinterpret_cast<_g4_t_v460 *>(_g4_sf + 148u);
  _g4_t_v461 &v461 = *reinterpret_cast<_g4_t_v461 *>(_g4_sf + 148u);
  _g4_t_v462 &v462 = *reinterpret_cast<_g4_t_v462 *>(_g4_sf + 148u);
  _g4_t_v463 &v463 = *reinterpret_cast<_g4_t_v463 *>(_g4_sf + 148u);
  _g4_t_v464 &v464 = *reinterpret_cast<_g4_t_v464 *>(_g4_sf + 148u);
  _g4_t_v465 &v465 = *reinterpret_cast<_g4_t_v465 *>(_g4_sf + 148u);
  _g4_t_v466 &v466 = *reinterpret_cast<_g4_t_v466 *>(_g4_sf + 148u);
  _g4_t_v467 &v467 = *reinterpret_cast<_g4_t_v467 *>(_g4_sf + 148u);
  _g4_t_v468 &v468 = *reinterpret_cast<_g4_t_v468 *>(_g4_sf + 148u);
  _g4_t_v469 &v469 = *reinterpret_cast<_g4_t_v469 *>(_g4_sf + 148u);
  _g4_t_v470 &v470 = *reinterpret_cast<_g4_t_v470 *>(_g4_sf + 148u);
  _g4_t_v471 &v471 = *reinterpret_cast<_g4_t_v471 *>(_g4_sf + 148u);
  _g4_t_v472 &v472 = *reinterpret_cast<_g4_t_v472 *>(_g4_sf + 148u);
  _g4_t_v473 &v473 = *reinterpret_cast<_g4_t_v473 *>(_g4_sf + 148u);
  _g4_t_v474 &v474 = *reinterpret_cast<_g4_t_v474 *>(_g4_sf + 148u);
  _g4_t_v475 &v475 = *reinterpret_cast<_g4_t_v475 *>(_g4_sf + 148u);
  _g4_t_v476 &v476 = *reinterpret_cast<_g4_t_v476 *>(_g4_sf + 148u);
  _g4_t_v477 &v477 = *reinterpret_cast<_g4_t_v477 *>(_g4_sf + 148u);
  _g4_t_v478 &v478 = *reinterpret_cast<_g4_t_v478 *>(_g4_sf + 164u);
  _g4_t_v479 &v479 = *reinterpret_cast<_g4_t_v479 *>(_g4_sf + 164u);
  _g4_t_v480 &v480 = *reinterpret_cast<_g4_t_v480 *>(_g4_sf + 164u);
  _g4_t_v481 &v481 = *reinterpret_cast<_g4_t_v481 *>(_g4_sf + 164u);
  _g4_t_v482 &v482 = *reinterpret_cast<_g4_t_v482 *>(_g4_sf + 164u);
  _g4_t_v483 &v483 = *reinterpret_cast<_g4_t_v483 *>(_g4_sf + 164u);
  _g4_t_v484 &v484 = *reinterpret_cast<_g4_t_v484 *>(_g4_sf + 164u);
  _g4_t_v485 &v485 = *reinterpret_cast<_g4_t_v485 *>(_g4_sf + 164u);
  _g4_t_v486 &v486 = *reinterpret_cast<_g4_t_v486 *>(_g4_sf + 164u);
  _g4_t_v487 &v487 = *reinterpret_cast<_g4_t_v487 *>(_g4_sf + 164u);
  _g4_t_v488 &v488 = *reinterpret_cast<_g4_t_v488 *>(_g4_sf + 164u);
  _g4_t_v489 &v489 = *reinterpret_cast<_g4_t_v489 *>(_g4_sf + 164u);
  _g4_t_v490 &v490 = *reinterpret_cast<_g4_t_v490 *>(_g4_sf + 164u);
  _g4_t_v491 &v491 = *reinterpret_cast<_g4_t_v491 *>(_g4_sf + 164u);
  _g4_t_v492 &v492 = *reinterpret_cast<_g4_t_v492 *>(_g4_sf + 164u);
  _g4_t_v493 &v493 = *reinterpret_cast<_g4_t_v493 *>(_g4_sf + 164u);
  _g4_t_v494 &v494 = *reinterpret_cast<_g4_t_v494 *>(_g4_sf + 164u);
  _g4_t_v495 &v495 = *reinterpret_cast<_g4_t_v495 *>(_g4_sf + 164u);
  _g4_t_v496 &v496 = *reinterpret_cast<_g4_t_v496 *>(_g4_sf + 168u);
  _g4_t_v497 &v497 = *reinterpret_cast<_g4_t_v497 *>(_g4_sf + 168u);
  _g4_t_v498 &v498 = *reinterpret_cast<_g4_t_v498 *>(_g4_sf + 168u);
  _g4_t_v499 &v499 = *reinterpret_cast<_g4_t_v499 *>(_g4_sf + 168u);
  _g4_t_v500 &v500 = *reinterpret_cast<_g4_t_v500 *>(_g4_sf + 168u);
  _g4_t_v501 &v501 = *reinterpret_cast<_g4_t_v501 *>(_g4_sf + 168u);
  _g4_t_v502 &v502 = *reinterpret_cast<_g4_t_v502 *>(_g4_sf + 168u);
  _g4_t_v503 &v503 = *reinterpret_cast<_g4_t_v503 *>(_g4_sf + 168u);
  _g4_t_v504 &v504 = *reinterpret_cast<_g4_t_v504 *>(_g4_sf + 168u);
  _g4_t_v505 &v505 = *reinterpret_cast<_g4_t_v505 *>(_g4_sf + 168u);
  _g4_t_v506 &v506 = *reinterpret_cast<_g4_t_v506 *>(_g4_sf + 168u);
  _g4_t_v507 &v507 = *reinterpret_cast<_g4_t_v507 *>(_g4_sf + 168u);
  _g4_t_v508 &v508 = *reinterpret_cast<_g4_t_v508 *>(_g4_sf + 168u);
  _g4_t_v509 &v509 = *reinterpret_cast<_g4_t_v509 *>(_g4_sf + 168u);
  _g4_t_v510 &v510 = *reinterpret_cast<_g4_t_v510 *>(_g4_sf + 168u);
  _g4_t_v511 &v511 = *reinterpret_cast<_g4_t_v511 *>(_g4_sf + 168u);
  _g4_t_v512 &v512 = *reinterpret_cast<_g4_t_v512 *>(_g4_sf + 168u);
  _g4_t_v513 &v513 = *reinterpret_cast<_g4_t_v513 *>(_g4_sf + 168u);
  _g4_t_v514 &v514 = *reinterpret_cast<_g4_t_v514 *>(_g4_sf + 168u);
  _g4_t_v515 &v515 = *reinterpret_cast<_g4_t_v515 *>(_g4_sf + 168u);
  _g4_t_v516 &v516 = *reinterpret_cast<_g4_t_v516 *>(_g4_sf + 168u);
  _g4_t_v517 &v517 = *reinterpret_cast<_g4_t_v517 *>(_g4_sf + 172u);
  _g4_t_v518 &v518 = *reinterpret_cast<_g4_t_v518 *>(_g4_sf + 172u);
  _g4_t_v519 &v519 = *reinterpret_cast<_g4_t_v519 *>(_g4_sf + 172u);
  _g4_t_v520 &v520 = *reinterpret_cast<_g4_t_v520 *>(_g4_sf + 172u);
  _g4_t_v521 &v521 = *reinterpret_cast<_g4_t_v521 *>(_g4_sf + 172u);
  _g4_t_v522 &v522 = *reinterpret_cast<_g4_t_v522 *>(_g4_sf + 172u);
  _g4_t_v523 &v523 = *reinterpret_cast<_g4_t_v523 *>(_g4_sf + 172u);
  _g4_t_v524 &v524 = *reinterpret_cast<_g4_t_v524 *>(_g4_sf + 172u);
  _g4_t_v525 &v525 = *reinterpret_cast<_g4_t_v525 *>(_g4_sf + 172u);
  _g4_t_v526 &v526 = *reinterpret_cast<_g4_t_v526 *>(_g4_sf + 172u);
  _g4_t_v527 &v527 = *reinterpret_cast<_g4_t_v527 *>(_g4_sf + 172u);
  _g4_t_v528 &v528 = *reinterpret_cast<_g4_t_v528 *>(_g4_sf + 172u);
  _g4_t_v529 &v529 = *reinterpret_cast<_g4_t_v529 *>(_g4_sf + 172u);
  _g4_t_v530 &v530 = *reinterpret_cast<_g4_t_v530 *>(_g4_sf + 172u);
  _g4_t_v531 &v531 = *reinterpret_cast<_g4_t_v531 *>(_g4_sf + 172u);
  _g4_t_v532 &v532 = *reinterpret_cast<_g4_t_v532 *>(_g4_sf + 172u);
  _g4_t_v533 &v533 = *reinterpret_cast<_g4_t_v533 *>(_g4_sf + 172u);
  _g4_t_v534 &v534 = *reinterpret_cast<_g4_t_v534 *>(_g4_sf + 172u);
  _g4_t_v535 &v535 = *reinterpret_cast<_g4_t_v535 *>(_g4_sf + 172u);
  _g4_t_v536 &v536 = *reinterpret_cast<_g4_t_v536 *>(_g4_sf + 172u);
  _g4_t_v537 &v537 = *reinterpret_cast<_g4_t_v537 *>(_g4_sf + 172u);
  _g4_t_v538 &v538 = *reinterpret_cast<_g4_t_v538 *>(_g4_sf + 176u);
  _g4_t_v539 &v539 = *reinterpret_cast<_g4_t_v539 *>(_g4_sf + 176u);
  _g4_t_v540 &v540 = *reinterpret_cast<_g4_t_v540 *>(_g4_sf + 176u);
  _g4_t_v541 &v541 = *reinterpret_cast<_g4_t_v541 *>(_g4_sf + 176u);
  _g4_t_v542 &v542 = *reinterpret_cast<_g4_t_v542 *>(_g4_sf + 176u);
  _g4_t_v543 &v543 = *reinterpret_cast<_g4_t_v543 *>(_g4_sf + 176u);
  _g4_t_v544 &v544 = *reinterpret_cast<_g4_t_v544 *>(_g4_sf + 176u);
  _g4_t_v545 &v545 = *reinterpret_cast<_g4_t_v545 *>(_g4_sf + 176u);
  _g4_t_v546 &v546 = *reinterpret_cast<_g4_t_v546 *>(_g4_sf + 176u);
  _g4_t_v547 &v547 = *reinterpret_cast<_g4_t_v547 *>(_g4_sf + 176u);
  _g4_t_v548 &v548 = *reinterpret_cast<_g4_t_v548 *>(_g4_sf + 176u);
  _g4_t_v549 &v549 = *reinterpret_cast<_g4_t_v549 *>(_g4_sf + 176u);
  _g4_t_v550 &v550 = *reinterpret_cast<_g4_t_v550 *>(_g4_sf + 176u);
  _g4_t_v551 &v551 = *reinterpret_cast<_g4_t_v551 *>(_g4_sf + 180u);
  _g4_t_v552 &v552 = *reinterpret_cast<_g4_t_v552 *>(_g4_sf + 180u);
  _g4_t_v553 &v553 = *reinterpret_cast<_g4_t_v553 *>(_g4_sf + 180u);
  _g4_t_v554 &v554 = *reinterpret_cast<_g4_t_v554 *>(_g4_sf + 180u);
  _g4_t_v555 &v555 = *reinterpret_cast<_g4_t_v555 *>(_g4_sf + 180u);
  _g4_t_v556 &v556 = *reinterpret_cast<_g4_t_v556 *>(_g4_sf + 180u);
  _g4_t_v557 &v557 = *reinterpret_cast<_g4_t_v557 *>(_g4_sf + 180u);
  _g4_t_v558 &v558 = *reinterpret_cast<_g4_t_v558 *>(_g4_sf + 180u);
  _g4_t_v559 &v559 = *reinterpret_cast<_g4_t_v559 *>(_g4_sf + 180u);
  _g4_t_v560 &v560 = *reinterpret_cast<_g4_t_v560 *>(_g4_sf + 180u);
  _g4_t_v561 &v561 = *reinterpret_cast<_g4_t_v561 *>(_g4_sf + 180u);
  _g4_t_v562 &v562 = *reinterpret_cast<_g4_t_v562 *>(_g4_sf + 184u);
  _g4_t_v563 &v563 = *reinterpret_cast<_g4_t_v563 *>(_g4_sf + 184u);
  _g4_t_v564 &v564 = *reinterpret_cast<_g4_t_v564 *>(_g4_sf + 184u);
  _g4_t_v565 &v565 = *reinterpret_cast<_g4_t_v565 *>(_g4_sf + 184u);
  _g4_t_v566 &v566 = *reinterpret_cast<_g4_t_v566 *>(_g4_sf + 184u);
  _g4_t_v567 &v567 = *reinterpret_cast<_g4_t_v567 *>(_g4_sf + 184u);
  _g4_t_v568 &v568 = *reinterpret_cast<_g4_t_v568 *>(_g4_sf + 184u);
  _g4_t_v569 &v569 = *reinterpret_cast<_g4_t_v569 *>(_g4_sf + 184u);
  _g4_t_v570 &v570 = *reinterpret_cast<_g4_t_v570 *>(_g4_sf + 184u);
  _g4_t_v571 &v571 = *reinterpret_cast<_g4_t_v571 *>(_g4_sf + 184u);
  _g4_t_v572 &v572 = *reinterpret_cast<_g4_t_v572 *>(_g4_sf + 184u);
  _g4_t_v573 &v573 = *reinterpret_cast<_g4_t_v573 *>(_g4_sf + 184u);
  _g4_t_v574 &v574 = *reinterpret_cast<_g4_t_v574 *>(_g4_sf + 184u);
  _g4_t_v575 &v575 = *reinterpret_cast<_g4_t_v575 *>(_g4_sf + 184u);
  _g4_t_v576 &v576 = *reinterpret_cast<_g4_t_v576 *>(_g4_sf + 188u);
  _g4_t_v577 &v577 = *reinterpret_cast<_g4_t_v577 *>(_g4_sf + 188u);
  _g4_t_v578 &v578 = *reinterpret_cast<_g4_t_v578 *>(_g4_sf + 188u);
  _g4_t_v579 &v579 = *reinterpret_cast<_g4_t_v579 *>(_g4_sf + 188u);
  _g4_t_v580 &v580 = *reinterpret_cast<_g4_t_v580 *>(_g4_sf + 188u);
  _g4_t_v581 &v581 = *reinterpret_cast<_g4_t_v581 *>(_g4_sf + 188u);
  _g4_t_v582 &v582 = *reinterpret_cast<_g4_t_v582 *>(_g4_sf + 188u);
  _g4_t_v583 &v583 = *reinterpret_cast<_g4_t_v583 *>(_g4_sf + 188u);
  _g4_t_v584 &v584 = *reinterpret_cast<_g4_t_v584 *>(_g4_sf + 188u);
  _g4_t_v585 &v585 = *reinterpret_cast<_g4_t_v585 *>(_g4_sf + 188u);
  _g4_t_v586 &v586 = *reinterpret_cast<_g4_t_v586 *>(_g4_sf + 188u);
  _g4_t_v587 &v587 = *reinterpret_cast<_g4_t_v587 *>(_g4_sf + 188u);
  _g4_t_v588 &v588 = *reinterpret_cast<_g4_t_v588 *>(_g4_sf + 188u);
  _g4_t_v589 &v589 = *reinterpret_cast<_g4_t_v589 *>(_g4_sf + 188u);
  _g4_t_v590 &v590 = *reinterpret_cast<_g4_t_v590 *>(_g4_sf + 188u);
  _g4_t_v591 &v591 = *reinterpret_cast<_g4_t_v591 *>(_g4_sf + 188u);
  _g4_t_v592 &v592 = *reinterpret_cast<_g4_t_v592 *>(_g4_sf + 188u);
  _g4_t_v593 &v593 = *reinterpret_cast<_g4_t_v593 *>(_g4_sf + 188u);
  _g4_t_v594 &v594 = *reinterpret_cast<_g4_t_v594 *>(_g4_sf + 188u);
  _g4_t_v595 &v595 = *reinterpret_cast<_g4_t_v595 *>(_g4_sf + 188u);
  _g4_t_v596 &v596 = *reinterpret_cast<_g4_t_v596 *>(_g4_sf + 188u);
  _g4_t_v597 &v597 = *reinterpret_cast<_g4_t_v597 *>(_g4_sf + 188u);
  _g4_t_v598 &v598 = *reinterpret_cast<_g4_t_v598 *>(_g4_sf + 188u);
  _g4_t_v599 &v599 = *reinterpret_cast<_g4_t_v599 *>(_g4_sf + 188u);
  _g4_t_v600 &v600 = *reinterpret_cast<_g4_t_v600 *>(_g4_sf + 192u);
  _g4_t_v601 &v601 = *reinterpret_cast<_g4_t_v601 *>(_g4_sf + 192u);
  _g4_t_v602 &v602 = *reinterpret_cast<_g4_t_v602 *>(_g4_sf + 192u);
  _g4_t_v603 &v603 = *reinterpret_cast<_g4_t_v603 *>(_g4_sf + 192u);
  _g4_t_v604 &v604 = *reinterpret_cast<_g4_t_v604 *>(_g4_sf + 192u);
  _g4_t_v605 &v605 = *reinterpret_cast<_g4_t_v605 *>(_g4_sf + 192u);
  _g4_t_v606 &v606 = *reinterpret_cast<_g4_t_v606 *>(_g4_sf + 192u);
  _g4_t_v607 &v607 = *reinterpret_cast<_g4_t_v607 *>(_g4_sf + 192u);
  _g4_t_v608 &v608 = *reinterpret_cast<_g4_t_v608 *>(_g4_sf + 192u);
  _g4_t_v609 &v609 = *reinterpret_cast<_g4_t_v609 *>(_g4_sf + 192u);
  _g4_t_v610 &v610 = *reinterpret_cast<_g4_t_v610 *>(_g4_sf + 192u);
  _g4_t_v611 &v611 = *reinterpret_cast<_g4_t_v611 *>(_g4_sf + 192u);
  _g4_t_v612 &v612 = *reinterpret_cast<_g4_t_v612 *>(_g4_sf + 192u);
  _g4_t_v613 &v613 = *reinterpret_cast<_g4_t_v613 *>(_g4_sf + 192u);
  _g4_t_v614 &v614 = *reinterpret_cast<_g4_t_v614 *>(_g4_sf + 192u);
  _g4_t_v615 &v615 = *reinterpret_cast<_g4_t_v615 *>(_g4_sf + 192u);
  _g4_t_v616 &v616 = *reinterpret_cast<_g4_t_v616 *>(_g4_sf + 192u);
  _g4_t_v617 &v617 = *reinterpret_cast<_g4_t_v617 *>(_g4_sf + 192u);
  _g4_t_v618 &v618 = *reinterpret_cast<_g4_t_v618 *>(_g4_sf + 192u);
  _g4_t_v619 &v619 = *reinterpret_cast<_g4_t_v619 *>(_g4_sf + 192u);
  _g4_t_v620 &v620 = *reinterpret_cast<_g4_t_v620 *>(_g4_sf + 192u);
  _g4_t_v621 &v621 = *reinterpret_cast<_g4_t_v621 *>(_g4_sf + 192u);
  _g4_t_v622 &v622 = *reinterpret_cast<_g4_t_v622 *>(_g4_sf + 192u);
  _g4_t_v623 &v623 = *reinterpret_cast<_g4_t_v623 *>(_g4_sf + 192u);
  _g4_t_v624 &v624 = *reinterpret_cast<_g4_t_v624 *>(_g4_sf + 192u);
  _g4_t_v625 &v625 = *reinterpret_cast<_g4_t_v625 *>(_g4_sf + 192u);
  _g4_t_dest &dest = *reinterpret_cast<_g4_t_dest *>(_g4_sf + 208u);
  _g4_t_v627 &v627 = *reinterpret_cast<_g4_t_v627 *>(_g4_sf + 212u);
  _g4_t_v628 &v628 = *reinterpret_cast<_g4_t_v628 *>(_g4_sf + 240u);
  _g4_t_v629 &v629 = *reinterpret_cast<_g4_t_v629 *>(_g4_sf + 244u);
  _g4_t_v630 &v630 = *reinterpret_cast<_g4_t_v630 *>(_g4_sf + 248u);
  _g4_t_v631 &v631 = *reinterpret_cast<_g4_t_v631 *>(_g4_sf + 252u);
  _g4_t_v632 &v632 = *reinterpret_cast<_g4_t_v632 *>(_g4_sf + 256u);
  _g4_t_v633 &v633 = *reinterpret_cast<_g4_t_v633 *>(_g4_sf + 260u);
  _g4_t_v634 &v634 = *reinterpret_cast<_g4_t_v634 *>(_g4_sf + 264u);
  _g4_t_v635 &v635 = *reinterpret_cast<_g4_t_v635 *>(_g4_sf + 265u);
  _g4_t_v636 &v636 = *reinterpret_cast<_g4_t_v636 *>(_g4_sf + 266u);
  _g4_t_v637 &v637 = *reinterpret_cast<_g4_t_v637 *>(_g4_sf + 267u);
  _g4_t_v638 &v638 = *reinterpret_cast<_g4_t_v638 *>(_g4_sf + 268u);
  _g4_t_v639 &v639 = *reinterpret_cast<_g4_t_v639 *>(_g4_sf + 269u);
  _g4_t_v640 &v640 = *reinterpret_cast<_g4_t_v640 *>(_g4_sf + 270u);
  _g4_t_v641 &v641 = *reinterpret_cast<_g4_t_v641 *>(_g4_sf + 271u);
  _g4_t_v642 &v642 = *reinterpret_cast<_g4_t_v642 *>(_g4_sf + 272u);
  _g4_t_v643 &v643 = *reinterpret_cast<_g4_t_v643 *>(_g4_sf + 276u);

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
  typedef char _g4_t_v78;
  typedef char _g4_t_v79;
  typedef char _g4_t_v80;
  typedef char _g4_t_v81;
  typedef unsigned int *_g4_t_v82;
  typedef char _g4_t_v83;
  typedef char _g4_t_v84;
  typedef int _g4_t_v85;
  typedef unsigned int *_g4_t_v86;
  typedef char _g4_t_j;
  typedef int _g4_t_v88;
  typedef int _g4_t_v89;
  typedef char _g4_t_m;
  typedef unsigned int *_g4_t_v91;
  typedef int _g4_t_v92;
  typedef int _g4_t_v93;
  typedef unsigned int *_g4_t_v94;
  typedef char _g4_t_v95;
  typedef int _g4_t_v96;
  typedef char _g4_t_i;
  typedef int _g4_t_v98;
  typedef int _g4_t_v99;
  typedef int _g4_t_v100;
  typedef char _g4_t_v101;
  typedef char _g4_t_v102;
  typedef unsigned int *_g4_t_ii;
  typedef char _g4_t_k;
  typedef int _g4_t_v105;
  typedef int _g4_t_v106;
  typedef char _g4_t_v107;
  typedef char _g4_t_v108;
  typedef char _g4_t_v109;
  typedef int _g4_t_v110;
  typedef int _g4_t_v111;
  typedef int _g4_t_v112;
  typedef int _g4_t_v114;
  typedef char _g4_t_v115;
  typedef int _g4_t_v116;
  typedef int _g4_t_v117;
  typedef char _g4_t_v118;
  typedef char _g4_t_v119;
  typedef char _g4_t_v120;
  typedef char _g4_t_v121;
  typedef unsigned int *_g4_t_n;
  typedef char _g4_t_v123;
  typedef int _g4_t_v124;
  typedef char _g4_t_v125;
  typedef char _g4_t_v126;
  typedef char _g4_t_v127;
  typedef char _g4_t_v128;
  typedef char _g4_t_v129;
  typedef int _g4_t_v130;
  typedef int _g4_t_v131;
  typedef int _g4_t_v132;
  typedef char _g4_t_v133;
  typedef char _g4_t_v134;
  typedef char _g4_t_v135;
  typedef int *_g4_t_kk;
  typedef char _g4_t_v137;
  typedef int _g4_t_v138;
  typedef int _g4_t_v139;
  typedef int _g4_t_v140;
  typedef char _g4_t_v141;
  typedef char _g4_t_v142;
  typedef int _g4_t_v143;
  typedef char _g4_t_v144;
  typedef int _g4_t_v145;
  typedef int _g4_t_v146;
  typedef int _g4_t_v147;
  typedef int _g4_t_v148;
  typedef char _g4_t_v149;
  typedef char _g4_t_v150;
  typedef char _g4_t_v151;
  typedef char _g4_t_v152;
  typedef char _g4_t_v153;
  typedef int _g4_t_v154;
  typedef int _g4_t_v155;
  typedef int _g4_t_v156;
  typedef int _g4_t_v157;
  typedef int _g4_t_v158;
  typedef int _g4_t_v159;
  typedef int _g4_t_v160;
  typedef int _g4_t_v161;
  typedef int _g4_t_v162;
  typedef int _g4_t_v163;
  typedef int _g4_t_v164;
  typedef int _g4_t_v165;
  typedef int _g4_t_v166;
  typedef int _g4_t_v167;
  typedef char _g4_t_v168;
  typedef char _g4_t_v169;
  typedef unsigned int _g4_t_v170;
  typedef unsigned int _g4_t_v171;
  typedef unsigned int _g4_t_v172;
  typedef char _g4_t_v173;
  typedef unsigned int _g4_t_v174;
  typedef char _g4_t_v175;
  typedef int _g4_t_v176;
  typedef int _g4_t_v177;
  typedef char _g4_t_v178;
  typedef unsigned int *_g4_t_v179;
  typedef char _g4_t_v180;
  typedef char _g4_t_v181;
  typedef char _g4_t_v182;
  typedef char _g4_t_v183;
  typedef char _g4_t_v184;
  typedef int *_g4_t_jj;
  typedef int _g4_t_v186;
  typedef int _g4_t_v187;
  typedef char _g4_t_v188;
  typedef char _g4_t_v189;
  typedef char _g4_t_v190;
  typedef char _g4_t_v191;
  typedef char _g4_t_v192;
  typedef char _g4_t_v193;
  typedef char _g4_t_v194;
  typedef int _g4_t_v195;
  typedef int _g4_t_v196;
  typedef int _g4_t_v197;
  typedef int _g4_t_v198;
  typedef char _g4_t_v199;
  typedef char _g4_t_v200;
  typedef int _g4_t_v201;
  typedef char _g4_t_v202;
  typedef char _g4_t_v203;
  typedef char _g4_t_v204;
  typedef int _g4_t_v205;
  typedef int _g4_t_v206;
  typedef int _g4_t_v207;
  typedef int _g4_t_v208;
  typedef char _g4_t_v209;
  typedef char _g4_t_v210;
  typedef char _g4_t_v211;
  typedef char _g4_t_v212;
  typedef char _g4_t_v213;
  typedef int _g4_t_v214;
  typedef char _g4_t_v215;
  typedef int _g4_t_v216;
  typedef int _g4_t_v217;
  typedef int _g4_t_v218;
  typedef int *_g4_t_v219;
  typedef char _g4_t_i2;
  typedef char _g4_t_v221;
  typedef int _g4_t_v222;
  typedef char _g4_t_v223;
  typedef char _g4_t_v224;
  typedef char _g4_t_v225;
  typedef char _g4_t_v226;
  typedef int _g4_t_v227;
  typedef int _g4_t_v228;
  typedef int _g4_t_v229;
  typedef char _g4_t_v230;
  typedef int _g4_t_v231;
  typedef int _g4_t_v232;
  typedef char _g4_t_v233;
  typedef char _g4_t_v234;
  typedef char _g4_t_nn;
  typedef char _g4_t_v236;
  typedef char _g4_t_v237;
  typedef char _g4_t_v238;
  typedef int _g4_t_v239;
  typedef unsigned int *_g4_t_v240;
  typedef int _g4_t_v241;
  typedef int _g4_t_v242;
  typedef int _g4_t_v243;
  typedef char _g4_t_v244;
  typedef int _g4_t_v245;
  typedef int _g4_t_v246;
  typedef char _g4_t_v247;
  typedef char _g4_t_v248;
  typedef char _g4_t_v249;
  typedef int _g4_t_v250;
  typedef char _g4_t_v251;
  typedef char _g4_t_v252;
  typedef int _g4_t_v253;
  typedef int _g4_t_v254;
  typedef int *_g4_t_v255;
  typedef int _g4_t_v256;
  typedef char _g4_t_v257;
  typedef char _g4_t_v258;
  typedef char _g4_t_v259;
  typedef char _g4_t_v260;
  typedef char _g4_t_v261;
  typedef char _g4_t_v262;
  typedef char _g4_t_v263;
  typedef unsigned int _g4_t_v264;
  typedef char _g4_t_v265;
  typedef int _g4_t_v266;
  typedef char _g4_t_v267;
  typedef int _g4_t_v268;
  typedef char _g4_t_v269;
  typedef char _g4_t_v270;
  typedef int _g4_t_v271;
  typedef char _g4_t_v272;
  typedef int _g4_t_v273;
  typedef int _g4_t_v274;
  typedef char _g4_t_v275;
  typedef char _g4_t_v276;
  typedef int _g4_t_v277;
  typedef int _g4_t_v278;
  typedef int _g4_t_v279;
  typedef int _g4_t_v280;
  typedef char _g4_t_v281;
  typedef char _g4_t_v282;
  typedef char _g4_t_i1;
  typedef char _g4_t_v284;
  typedef char _g4_t_v285;
  typedef char _g4_t_v286;
  typedef int _g4_t_v287;
  typedef int _g4_t_v288;
  typedef char _g4_t_v289;
  typedef char _g4_t_v290;
  typedef int _g4_t_v291;
  typedef int _g4_t_v292;
  typedef int _g4_t_v293;
  typedef char _g4_t_v294;
  typedef char _g4_t_v295;
  typedef int *_g4_t_i3;
  typedef int _g4_t_v297;
  typedef char _g4_t_v298;
  typedef char _g4_t_v299;
  typedef char _g4_t_v300;
  typedef int _g4_t_v301;
  typedef char _g4_t_mm;
  typedef char _g4_t_v303;
  typedef char _g4_t_v304;
  typedef int _g4_t_v305;
  typedef int _g4_t_v306;
  typedef char _g4_t_v307;
  typedef int _g4_t_v308;
  typedef int _g4_t_v309;
  typedef char _g4_t_v310;
  typedef char _g4_t_v311;
  typedef int _g4_t_v312;
  typedef char _g4_t_v313;
  typedef char _g4_t_v314;
  typedef char _g4_t_v315;
  typedef int _g4_t_v316;
  typedef int _g4_t_v317;
  typedef char _g4_t_v318;
  typedef unsigned int _g4_t_v319;
  typedef int _g4_t_v320;
  typedef int _g4_t_v321;
  typedef int _g4_t_v322;
  typedef int _g4_t_v323;
  typedef char _g4_t_v324;
  typedef int *_g4_t_v325;
  typedef char _g4_t_v326;
  typedef int _g4_t_v327;
  typedef char _g4_t_v328;
  typedef int _g4_t_v329;
  typedef int _g4_t_v330;
  typedef char _g4_t_v331;
  typedef char _g4_t_v332;
  typedef unsigned int _g4_t_v333;
  typedef char _g4_t_v334;
  typedef char _g4_t_v335;
  typedef char _g4_t_v336;
  typedef int _g4_t_v337;
  typedef char _g4_t_v338;
  typedef char _g4_t_v339;
  typedef int _g4_t_v340;
  typedef int _g4_t_v341;
  typedef char _g4_t_v342;
  typedef char _g4_t_v343;
  typedef char _g4_t_v344;
  typedef int _g4_t_v345;
  typedef unsigned int _g4_t_v346;
  typedef int _g4_t_v347;
  typedef int _g4_t_v348;
  typedef char _g4_t_v349;
  typedef char _g4_t_v350;
  typedef unsigned int _g4_t_v351;
  typedef int _g4_t_v352;
  typedef char _g4_t_v353;
  typedef char _g4_t_v354;
  typedef char _g4_t_v355;
  typedef int _g4_t_v356;
  typedef char _g4_t_v357;
  typedef int _g4_t_v358;
  typedef char _g4_t_v359;
  typedef char _g4_t_v360;
  typedef char _g4_t_v361;
  typedef int _g4_t_v362;
  typedef int _g4_t_v363;
  typedef unsigned int _g4_t_v364;
  typedef char _g4_t_v365;
  typedef int _g4_t_v366;
  typedef char _g4_t_v367;
  typedef char _g4_t_v368;
  typedef char _g4_t_v369;
  typedef char _g4_t_v370;
  typedef int _g4_t_v371;
  typedef char _g4_t_v372;
  typedef char _g4_t_v373;
  typedef char _g4_t_v374;
  typedef char _g4_t_v375;
  typedef char _g4_t_v376;
  typedef int _g4_t_v377;
  typedef unsigned int _g4_t_v378;
  typedef char _g4_t_v379;
  typedef int _g4_t_v380;
  typedef char _g4_t_v381;
  typedef char _g4_t_v382;
  typedef char _g4_t_v383;
  typedef char _g4_t_v384;
  typedef int _g4_t_v385;
  typedef char _g4_t_v386;
  typedef char _g4_t_v387;
  typedef char _g4_t_v388;
  typedef char _g4_t_v389;
  typedef int _g4_t_v390;
  typedef char _g4_t_v391;
  typedef char _g4_t_v392;
  typedef char _g4_t_v393;
  typedef unsigned int _g4_t_v394;
  typedef int _g4_t_v395;
  typedef int _g4_t_v396;
  typedef unsigned int _g4_t_v397;
  typedef char _g4_t_v398;
  typedef int _g4_t_v399;
  typedef char _g4_t_v400;
  typedef char _g4_t_v401;
  typedef unsigned int _g4_t_v402;
  typedef int _g4_t_v403;
  typedef char _g4_t_v404;
  typedef char _g4_t_v405;
  typedef char _g4_t_v406;
  typedef char _g4_t_v407;
  typedef char _g4_t_v408;
  typedef int _g4_t_v409;
  typedef int _g4_t_v410;
  typedef char _g4_t_v411;
  typedef int _g4_t_v412;
  typedef char _g4_t_v413;
  typedef int _g4_t_v414;
  typedef int _g4_t_v415;
  typedef char _g4_t_v416;
  typedef char _g4_t_v417;
  typedef int _g4_t_v418;
  typedef char _g4_t_v419;
  typedef char _g4_t_v420;
  typedef int _g4_t_v421;
  typedef char _g4_t_v422;
  typedef int _g4_t_v423;
  typedef char _g4_t_v424;
  typedef int _g4_t_v425;
  typedef int _g4_t_v426;
  typedef char _g4_t_v427;
  typedef int _g4_t_v428;
  typedef int _g4_t_v429;
  typedef char _g4_t_v430;
  typedef char _g4_t_v431;
  typedef char _g4_t_v432;
  typedef unsigned int _g4_t_v433;
  typedef int _g4_t_v434;
  typedef char _g4_t_v435;
  typedef char _g4_t_v436;
  typedef char _g4_t_v437;
  typedef char _g4_t_v438;
  typedef char _g4_t_v439;
  typedef char _g4_t_v440;
  typedef char _g4_t_v441;
  typedef char _g4_t_v442;
  typedef unsigned int _g4_t_v443;
  typedef char _g4_t_v444;
  typedef unsigned int _g4_t_v445;
  typedef char _g4_t_v446;
  typedef int _g4_t_v447;
  typedef int _g4_t_v448;
  typedef int _g4_t_v449;
  typedef int _g4_t_v450;
  typedef char _g4_t_v451;
  typedef char _g4_t_v452;
  typedef char _g4_t_v453;
  typedef char _g4_t_v454;
  typedef char _g4_t_v455;
  typedef unsigned int _g4_t_v456;
  typedef char _g4_t_v457;
  typedef int _g4_t_v458;
  typedef int _g4_t_v459;
  typedef char _g4_t_v460;
  typedef char _g4_t_v461;
  typedef char _g4_t_v462;
  typedef int _g4_t_v463;
  typedef uint8_t _g4_t_v464;
  typedef int _g4_t_v465;
  typedef char _g4_t_v466;
  typedef int _g4_t_v467;
  typedef int _g4_t_v468;
  typedef uint16_t *_g4_t_v469;
  typedef unsigned int _g4_t_v470;
  typedef int _g4_t_v471;
  typedef char _g4_t_v472;
  typedef char _g4_t_v473;
  typedef int _g4_t_v474;
  typedef char _g4_t_v475;
  typedef char _g4_t_v476;
  typedef char _g4_t_v477;
  typedef char _g4_t_v478;
  typedef char _g4_t_v479;
  typedef char _g4_t_v480;
  typedef char _g4_t_v481;
  typedef char _g4_t_v482;
  typedef char _g4_t_v483;
  typedef char _g4_t_v484;
  typedef char _g4_t_v485;
  typedef int _g4_t_v486;
  typedef unsigned int _g4_t_v487;
  typedef char _g4_t_v488;
  typedef char _g4_t_v489;
  typedef char _g4_t_v490;
  typedef int _g4_t_v491;
  typedef int _g4_t_v492;
  typedef char _g4_t_v493;
  typedef char _g4_t_v494;
  typedef char _g4_t_v495;
  typedef int _g4_t_v496;
  typedef int _g4_t_v497;
  typedef char _g4_t_v498;
  typedef int _g4_t_v499;
  typedef int _g4_t_v500;
  typedef char _g4_t_v501;
  typedef int _g4_t_v502;
  typedef char _g4_t_v503;
  typedef int _g4_t_v504;
  typedef char _g4_t_v505;
  typedef char _g4_t_v506;
  typedef char _g4_t_v507;
  typedef int _g4_t_v508;
  typedef char _g4_t_v509;
  typedef int _g4_t_v510;
  typedef int _g4_t_v511;
  typedef char _g4_t_v512;
  typedef char _g4_t_v513;
  typedef char _g4_t_v514;
  typedef unsigned int _g4_t_v515;
  typedef int _g4_t_v516;
  typedef char _g4_t_v517;
  typedef char _g4_t_v518;
  typedef int _g4_t_v519;
  typedef unsigned int _g4_t_v520;
  typedef char _g4_t_v521;
  typedef int _g4_t_v522;
  typedef char _g4_t_v523;
  typedef int _g4_t_v524;
  typedef int _g4_t_v525;
  typedef int _g4_t_v526;
  typedef uint16_t *_g4_t_v527;
  typedef int _g4_t_v528;
  typedef int _g4_t_v529;
  typedef unsigned int _g4_t_v530;
  typedef char _g4_t_v531;
  typedef int _g4_t_v532;
  typedef unsigned int _g4_t_v533;
  typedef char _g4_t_v534;
  typedef int _g4_t_v535;
  typedef char _g4_t_v536;
  typedef size_t _g4_t_v537;
  typedef int _g4_t_v538;
  typedef unsigned int _g4_t_v539;
  typedef int _g4_t_v540;
  typedef size_t _g4_t_v541;
  typedef int _g4_t_v542;
  typedef size_t _g4_t_v543;
  typedef char _g4_t_v544;
  typedef unsigned int _g4_t_v545;
  typedef int _g4_t_v546;
  typedef char _g4_t_v547;
  typedef uint8_t *_g4_t_v548;
  typedef unsigned int *_g4_t_v549;
  typedef size_t _g4_t_v550;
  typedef size_t _g4_t_v551;
  typedef size_t _g4_t_v552;
  typedef int _g4_t_v553;
  typedef size_t _g4_t_v554;
  typedef int _g4_t_v555;
  typedef unsigned int *_g4_t_v556;
  typedef char *_g4_t_v557;
  typedef char *_g4_t_v558;
  typedef int _g4_t_v559;
  typedef int _g4_t_v560;
  typedef int _g4_t_v561;
  typedef uint8_t *_g4_t_v562;
  typedef uint8_t *_g4_t_v563;
  typedef int _g4_t_v564;
  typedef uint8_t *_g4_t_v565;
  typedef int _g4_t_v566;
  typedef unsigned int *_g4_t_v567;
  typedef int _g4_t_v568;
  typedef unsigned int *_g4_t_v569;
  typedef int _g4_t_v570;
  typedef unsigned int *_g4_t_v571;
  typedef int _g4_t_v572;
  typedef char *_g4_t_v573;
  typedef char *_g4_t_v574;
  typedef int _g4_t_v575;
  typedef int _g4_t_v576;
  typedef unsigned int *_g4_t_v577;
  typedef int _g4_t_v578;
  typedef int _g4_t_v579;
  typedef int _g4_t_v580;
  typedef unsigned int *_g4_t_v581;
  typedef int _g4_t_v582;
  typedef unsigned int *_g4_t_v583;
  typedef int _g4_t_v584;
  typedef unsigned int *_g4_t_v585;
  typedef char _g4_t_v586;
  typedef char _g4_t_v587;
  typedef char _g4_t_v588;
  typedef char _g4_t_v589;
  typedef unsigned int *_g4_t_v590;
  typedef uint8_t _g4_t_v591;
  typedef int *_g4_t_v592;
  typedef int _g4_t_v593;
  typedef int *_g4_t_v594;
  typedef unsigned int *_g4_t_v595;
  typedef int *_g4_t_v596;
  typedef unsigned int *_g4_t_v597;
  typedef char *_g4_t_v598;
  typedef int _g4_t_v599;
  typedef int _g4_t_v600;
  typedef char *_g4_t_v601;
  typedef char *_g4_t_v602;
  typedef int _g4_t_v603;
  typedef unsigned int *_g4_t_v604;
  typedef unsigned int *_g4_t_v605;
  typedef int *_g4_t_v606;
  typedef unsigned int *_g4_t_v607;
  typedef int *_g4_t_v608;
  typedef unsigned int *_g4_t_v609;
  typedef int *_g4_t_v610;
  typedef unsigned int *_g4_t_v611;
  typedef uint32_t _g4_t_dest[4];
  typedef uint32_t _g4_t_v613[7];
  typedef unsigned int _g4_t_v614;
  typedef unsigned int _g4_t_v615;
  typedef int _g4_t_v616;
  typedef int _g4_t_v617;
  typedef int _g4_t_v618;
  typedef int _g4_t_v619;
  typedef char _g4_t_v620;
  typedef char _g4_t_v621;
  typedef char _g4_t_v622;
  typedef char _g4_t_v623;
  typedef char _g4_t_v624;
  typedef char _g4_t_v625;
  typedef char _g4_t_v626;
  typedef char _g4_t_v627;
  typedef void *_g4_t_v628;
  typedef int _g4_t_v629;
  enum : size_t {
    _g4_s0 = 368u,
    _g4_s1 = (0u + sizeof(_g4_t_v78)) > _g4_s0 ? (0u + sizeof(_g4_t_v78)) : _g4_s0,
    _g4_s2 = (2u + sizeof(_g4_t_v79)) > _g4_s1 ? (2u + sizeof(_g4_t_v79)) : _g4_s1,
    _g4_s3 = (3u + sizeof(_g4_t_v80)) > _g4_s2 ? (3u + sizeof(_g4_t_v80)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v81)) > _g4_s3 ? (4u + sizeof(_g4_t_v81)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v82)) > _g4_s4 ? (16u + sizeof(_g4_t_v82)) : _g4_s4,
    _g4_s6 = (22u + sizeof(_g4_t_v83)) > _g4_s5 ? (22u + sizeof(_g4_t_v83)) : _g4_s5,
    _g4_s7 = (23u + sizeof(_g4_t_v84)) > _g4_s6 ? (23u + sizeof(_g4_t_v84)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v85)) > _g4_s7 ? (24u + sizeof(_g4_t_v85)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v86)) > _g4_s8 ? (24u + sizeof(_g4_t_v86)) : _g4_s8,
    _g4_s10 = (24u + sizeof(_g4_t_j)) > _g4_s9 ? (24u + sizeof(_g4_t_j)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_v88)) > _g4_s10 ? (28u + sizeof(_g4_t_v88)) : _g4_s10,
    _g4_s12 = (28u + sizeof(_g4_t_v89)) > _g4_s11 ? (28u + sizeof(_g4_t_v89)) : _g4_s11,
    _g4_s13 = (28u + sizeof(_g4_t_m)) > _g4_s12 ? (28u + sizeof(_g4_t_m)) : _g4_s12,
    _g4_s14 = (28u + sizeof(_g4_t_v91)) > _g4_s13 ? (28u + sizeof(_g4_t_v91)) : _g4_s13,
    _g4_s15 = (32u + sizeof(_g4_t_v92)) > _g4_s14 ? (32u + sizeof(_g4_t_v92)) : _g4_s14,
    _g4_s16 = (32u + sizeof(_g4_t_v93)) > _g4_s15 ? (32u + sizeof(_g4_t_v93)) : _g4_s15,
    _g4_s17 = (32u + sizeof(_g4_t_v94)) > _g4_s16 ? (32u + sizeof(_g4_t_v94)) : _g4_s16,
    _g4_s18 = (36u + sizeof(_g4_t_v95)) > _g4_s17 ? (36u + sizeof(_g4_t_v95)) : _g4_s17,
    _g4_s19 = (36u + sizeof(_g4_t_v96)) > _g4_s18 ? (36u + sizeof(_g4_t_v96)) : _g4_s18,
    _g4_s20 = (36u + sizeof(_g4_t_i)) > _g4_s19 ? (36u + sizeof(_g4_t_i)) : _g4_s19,
    _g4_s21 = (40u + sizeof(_g4_t_v98)) > _g4_s20 ? (40u + sizeof(_g4_t_v98)) : _g4_s20,
    _g4_s22 = (40u + sizeof(_g4_t_v99)) > _g4_s21 ? (40u + sizeof(_g4_t_v99)) : _g4_s21,
    _g4_s23 = (40u + sizeof(_g4_t_v100)) > _g4_s22 ? (40u + sizeof(_g4_t_v100)) : _g4_s22,
    _g4_s24 = (40u + sizeof(_g4_t_v101)) > _g4_s23 ? (40u + sizeof(_g4_t_v101)) : _g4_s23,
    _g4_s25 = (40u + sizeof(_g4_t_v102)) > _g4_s24 ? (40u + sizeof(_g4_t_v102)) : _g4_s24,
    _g4_s26 = (40u + sizeof(_g4_t_ii)) > _g4_s25 ? (40u + sizeof(_g4_t_ii)) : _g4_s25,
    _g4_s27 = (40u + sizeof(_g4_t_k)) > _g4_s26 ? (40u + sizeof(_g4_t_k)) : _g4_s26,
    _g4_s28 = (40u + sizeof(_g4_t_v105)) > _g4_s27 ? (40u + sizeof(_g4_t_v105)) : _g4_s27,
    _g4_s29 = (44u + sizeof(_g4_t_v106)) > _g4_s28 ? (44u + sizeof(_g4_t_v106)) : _g4_s28,
    _g4_s30 = (44u + sizeof(_g4_t_v107)) > _g4_s29 ? (44u + sizeof(_g4_t_v107)) : _g4_s29,
    _g4_s31 = (44u + sizeof(_g4_t_v108)) > _g4_s30 ? (44u + sizeof(_g4_t_v108)) : _g4_s30,
    _g4_s32 = (44u + sizeof(_g4_t_v109)) > _g4_s31 ? (44u + sizeof(_g4_t_v109)) : _g4_s31,
    _g4_s33 = (44u + sizeof(_g4_t_v110)) > _g4_s32 ? (44u + sizeof(_g4_t_v110)) : _g4_s32,
    _g4_s34 = (44u + sizeof(_g4_t_v111)) > _g4_s33 ? (44u + sizeof(_g4_t_v111)) : _g4_s33,
    _g4_s35 = (44u + sizeof(_g4_t_v112)) > _g4_s34 ? (44u + sizeof(_g4_t_v112)) : _g4_s34,
    _g4_s36 = (52u + sizeof(_g4_t_v114)) > _g4_s35 ? (52u + sizeof(_g4_t_v114)) : _g4_s35,
    _g4_s37 = (52u + sizeof(_g4_t_v115)) > _g4_s36 ? (52u + sizeof(_g4_t_v115)) : _g4_s36,
    _g4_s38 = (52u + sizeof(_g4_t_v116)) > _g4_s37 ? (52u + sizeof(_g4_t_v116)) : _g4_s37,
    _g4_s39 = (52u + sizeof(_g4_t_v117)) > _g4_s38 ? (52u + sizeof(_g4_t_v117)) : _g4_s38,
    _g4_s40 = (52u + sizeof(_g4_t_v118)) > _g4_s39 ? (52u + sizeof(_g4_t_v118)) : _g4_s39,
    _g4_s41 = (52u + sizeof(_g4_t_v119)) > _g4_s40 ? (52u + sizeof(_g4_t_v119)) : _g4_s40,
    _g4_s42 = (52u + sizeof(_g4_t_v120)) > _g4_s41 ? (52u + sizeof(_g4_t_v120)) : _g4_s41,
    _g4_s43 = (52u + sizeof(_g4_t_v121)) > _g4_s42 ? (52u + sizeof(_g4_t_v121)) : _g4_s42,
    _g4_s44 = (52u + sizeof(_g4_t_n)) > _g4_s43 ? (52u + sizeof(_g4_t_n)) : _g4_s43,
    _g4_s45 = (56u + sizeof(_g4_t_v123)) > _g4_s44 ? (56u + sizeof(_g4_t_v123)) : _g4_s44,
    _g4_s46 = (56u + sizeof(_g4_t_v124)) > _g4_s45 ? (56u + sizeof(_g4_t_v124)) : _g4_s45,
    _g4_s47 = (56u + sizeof(_g4_t_v125)) > _g4_s46 ? (56u + sizeof(_g4_t_v125)) : _g4_s46,
    _g4_s48 = (56u + sizeof(_g4_t_v126)) > _g4_s47 ? (56u + sizeof(_g4_t_v126)) : _g4_s47,
    _g4_s49 = (56u + sizeof(_g4_t_v127)) > _g4_s48 ? (56u + sizeof(_g4_t_v127)) : _g4_s48,
    _g4_s50 = (56u + sizeof(_g4_t_v128)) > _g4_s49 ? (56u + sizeof(_g4_t_v128)) : _g4_s49,
    _g4_s51 = (56u + sizeof(_g4_t_v129)) > _g4_s50 ? (56u + sizeof(_g4_t_v129)) : _g4_s50,
    _g4_s52 = (56u + sizeof(_g4_t_v130)) > _g4_s51 ? (56u + sizeof(_g4_t_v130)) : _g4_s51,
    _g4_s53 = (56u + sizeof(_g4_t_v131)) > _g4_s52 ? (56u + sizeof(_g4_t_v131)) : _g4_s52,
    _g4_s54 = (60u + sizeof(_g4_t_v132)) > _g4_s53 ? (60u + sizeof(_g4_t_v132)) : _g4_s53,
    _g4_s55 = (60u + sizeof(_g4_t_v133)) > _g4_s54 ? (60u + sizeof(_g4_t_v133)) : _g4_s54,
    _g4_s56 = (60u + sizeof(_g4_t_v134)) > _g4_s55 ? (60u + sizeof(_g4_t_v134)) : _g4_s55,
    _g4_s57 = (60u + sizeof(_g4_t_v135)) > _g4_s56 ? (60u + sizeof(_g4_t_v135)) : _g4_s56,
    _g4_s58 = (60u + sizeof(_g4_t_kk)) > _g4_s57 ? (60u + sizeof(_g4_t_kk)) : _g4_s57,
    _g4_s59 = (60u + sizeof(_g4_t_v137)) > _g4_s58 ? (60u + sizeof(_g4_t_v137)) : _g4_s58,
    _g4_s60 = (60u + sizeof(_g4_t_v138)) > _g4_s59 ? (60u + sizeof(_g4_t_v138)) : _g4_s59,
    _g4_s61 = (60u + sizeof(_g4_t_v139)) > _g4_s60 ? (60u + sizeof(_g4_t_v139)) : _g4_s60,
    _g4_s62 = (60u + sizeof(_g4_t_v140)) > _g4_s61 ? (60u + sizeof(_g4_t_v140)) : _g4_s61,
    _g4_s63 = (60u + sizeof(_g4_t_v141)) > _g4_s62 ? (60u + sizeof(_g4_t_v141)) : _g4_s62,
    _g4_s64 = (60u + sizeof(_g4_t_v142)) > _g4_s63 ? (60u + sizeof(_g4_t_v142)) : _g4_s63,
    _g4_s65 = (64u + sizeof(_g4_t_v143)) > _g4_s64 ? (64u + sizeof(_g4_t_v143)) : _g4_s64,
    _g4_s66 = (64u + sizeof(_g4_t_v144)) > _g4_s65 ? (64u + sizeof(_g4_t_v144)) : _g4_s65,
    _g4_s67 = (64u + sizeof(_g4_t_v145)) > _g4_s66 ? (64u + sizeof(_g4_t_v145)) : _g4_s66,
    _g4_s68 = (64u + sizeof(_g4_t_v146)) > _g4_s67 ? (64u + sizeof(_g4_t_v146)) : _g4_s67,
    _g4_s69 = (64u + sizeof(_g4_t_v147)) > _g4_s68 ? (64u + sizeof(_g4_t_v147)) : _g4_s68,
    _g4_s70 = (64u + sizeof(_g4_t_v148)) > _g4_s69 ? (64u + sizeof(_g4_t_v148)) : _g4_s69,
    _g4_s71 = (64u + sizeof(_g4_t_v149)) > _g4_s70 ? (64u + sizeof(_g4_t_v149)) : _g4_s70,
    _g4_s72 = (64u + sizeof(_g4_t_v150)) > _g4_s71 ? (64u + sizeof(_g4_t_v150)) : _g4_s71,
    _g4_s73 = (64u + sizeof(_g4_t_v151)) > _g4_s72 ? (64u + sizeof(_g4_t_v151)) : _g4_s72,
    _g4_s74 = (64u + sizeof(_g4_t_v152)) > _g4_s73 ? (64u + sizeof(_g4_t_v152)) : _g4_s73,
    _g4_s75 = (64u + sizeof(_g4_t_v153)) > _g4_s74 ? (64u + sizeof(_g4_t_v153)) : _g4_s74,
    _g4_s76 = (68u + sizeof(_g4_t_v154)) > _g4_s75 ? (68u + sizeof(_g4_t_v154)) : _g4_s75,
    _g4_s77 = (68u + sizeof(_g4_t_v155)) > _g4_s76 ? (68u + sizeof(_g4_t_v155)) : _g4_s76,
    _g4_s78 = (68u + sizeof(_g4_t_v156)) > _g4_s77 ? (68u + sizeof(_g4_t_v156)) : _g4_s77,
    _g4_s79 = (68u + sizeof(_g4_t_v157)) > _g4_s78 ? (68u + sizeof(_g4_t_v157)) : _g4_s78,
    _g4_s80 = (68u + sizeof(_g4_t_v158)) > _g4_s79 ? (68u + sizeof(_g4_t_v158)) : _g4_s79,
    _g4_s81 = (68u + sizeof(_g4_t_v159)) > _g4_s80 ? (68u + sizeof(_g4_t_v159)) : _g4_s80,
    _g4_s82 = (68u + sizeof(_g4_t_v160)) > _g4_s81 ? (68u + sizeof(_g4_t_v160)) : _g4_s81,
    _g4_s83 = (72u + sizeof(_g4_t_v161)) > _g4_s82 ? (72u + sizeof(_g4_t_v161)) : _g4_s82,
    _g4_s84 = (72u + sizeof(_g4_t_v162)) > _g4_s83 ? (72u + sizeof(_g4_t_v162)) : _g4_s83,
    _g4_s85 = (72u + sizeof(_g4_t_v163)) > _g4_s84 ? (72u + sizeof(_g4_t_v163)) : _g4_s84,
    _g4_s86 = (72u + sizeof(_g4_t_v164)) > _g4_s85 ? (72u + sizeof(_g4_t_v164)) : _g4_s85,
    _g4_s87 = (72u + sizeof(_g4_t_v165)) > _g4_s86 ? (72u + sizeof(_g4_t_v165)) : _g4_s86,
    _g4_s88 = (72u + sizeof(_g4_t_v166)) > _g4_s87 ? (72u + sizeof(_g4_t_v166)) : _g4_s87,
    _g4_s89 = (72u + sizeof(_g4_t_v167)) > _g4_s88 ? (72u + sizeof(_g4_t_v167)) : _g4_s88,
    _g4_s90 = (72u + sizeof(_g4_t_v168)) > _g4_s89 ? (72u + sizeof(_g4_t_v168)) : _g4_s89,
    _g4_s91 = (72u + sizeof(_g4_t_v169)) > _g4_s90 ? (72u + sizeof(_g4_t_v169)) : _g4_s90,
    _g4_s92 = (72u + sizeof(_g4_t_v170)) > _g4_s91 ? (72u + sizeof(_g4_t_v170)) : _g4_s91,
    _g4_s93 = (72u + sizeof(_g4_t_v171)) > _g4_s92 ? (72u + sizeof(_g4_t_v171)) : _g4_s92,
    _g4_s94 = (72u + sizeof(_g4_t_v172)) > _g4_s93 ? (72u + sizeof(_g4_t_v172)) : _g4_s93,
    _g4_s95 = (72u + sizeof(_g4_t_v173)) > _g4_s94 ? (72u + sizeof(_g4_t_v173)) : _g4_s94,
    _g4_s96 = (72u + sizeof(_g4_t_v174)) > _g4_s95 ? (72u + sizeof(_g4_t_v174)) : _g4_s95,
    _g4_s97 = (76u + sizeof(_g4_t_v175)) > _g4_s96 ? (76u + sizeof(_g4_t_v175)) : _g4_s96,
    _g4_s98 = (76u + sizeof(_g4_t_v176)) > _g4_s97 ? (76u + sizeof(_g4_t_v176)) : _g4_s97,
    _g4_s99 = (76u + sizeof(_g4_t_v177)) > _g4_s98 ? (76u + sizeof(_g4_t_v177)) : _g4_s98,
    _g4_s100 = (76u + sizeof(_g4_t_v178)) > _g4_s99 ? (76u + sizeof(_g4_t_v178)) : _g4_s99,
    _g4_s101 = (76u + sizeof(_g4_t_v179)) > _g4_s100 ? (76u + sizeof(_g4_t_v179)) : _g4_s100,
    _g4_s102 = (76u + sizeof(_g4_t_v180)) > _g4_s101 ? (76u + sizeof(_g4_t_v180)) : _g4_s101,
    _g4_s103 = (76u + sizeof(_g4_t_v181)) > _g4_s102 ? (76u + sizeof(_g4_t_v181)) : _g4_s102,
    _g4_s104 = (76u + sizeof(_g4_t_v182)) > _g4_s103 ? (76u + sizeof(_g4_t_v182)) : _g4_s103,
    _g4_s105 = (76u + sizeof(_g4_t_v183)) > _g4_s104 ? (76u + sizeof(_g4_t_v183)) : _g4_s104,
    _g4_s106 = (76u + sizeof(_g4_t_v184)) > _g4_s105 ? (76u + sizeof(_g4_t_v184)) : _g4_s105,
    _g4_s107 = (76u + sizeof(_g4_t_jj)) > _g4_s106 ? (76u + sizeof(_g4_t_jj)) : _g4_s106,
    _g4_s108 = (76u + sizeof(_g4_t_v186)) > _g4_s107 ? (76u + sizeof(_g4_t_v186)) : _g4_s107,
    _g4_s109 = (76u + sizeof(_g4_t_v187)) > _g4_s108 ? (76u + sizeof(_g4_t_v187)) : _g4_s108,
    _g4_s110 = (80u + sizeof(_g4_t_v188)) > _g4_s109 ? (80u + sizeof(_g4_t_v188)) : _g4_s109,
    _g4_s111 = (80u + sizeof(_g4_t_v189)) > _g4_s110 ? (80u + sizeof(_g4_t_v189)) : _g4_s110,
    _g4_s112 = (80u + sizeof(_g4_t_v190)) > _g4_s111 ? (80u + sizeof(_g4_t_v190)) : _g4_s111,
    _g4_s113 = (80u + sizeof(_g4_t_v191)) > _g4_s112 ? (80u + sizeof(_g4_t_v191)) : _g4_s112,
    _g4_s114 = (80u + sizeof(_g4_t_v192)) > _g4_s113 ? (80u + sizeof(_g4_t_v192)) : _g4_s113,
    _g4_s115 = (80u + sizeof(_g4_t_v193)) > _g4_s114 ? (80u + sizeof(_g4_t_v193)) : _g4_s114,
    _g4_s116 = (80u + sizeof(_g4_t_v194)) > _g4_s115 ? (80u + sizeof(_g4_t_v194)) : _g4_s115,
    _g4_s117 = (80u + sizeof(_g4_t_v195)) > _g4_s116 ? (80u + sizeof(_g4_t_v195)) : _g4_s116,
    _g4_s118 = (80u + sizeof(_g4_t_v196)) > _g4_s117 ? (80u + sizeof(_g4_t_v196)) : _g4_s117,
    _g4_s119 = (80u + sizeof(_g4_t_v197)) > _g4_s118 ? (80u + sizeof(_g4_t_v197)) : _g4_s118,
    _g4_s120 = (80u + sizeof(_g4_t_v198)) > _g4_s119 ? (80u + sizeof(_g4_t_v198)) : _g4_s119,
    _g4_s121 = (80u + sizeof(_g4_t_v199)) > _g4_s120 ? (80u + sizeof(_g4_t_v199)) : _g4_s120,
    _g4_s122 = (80u + sizeof(_g4_t_v200)) > _g4_s121 ? (80u + sizeof(_g4_t_v200)) : _g4_s121,
    _g4_s123 = (84u + sizeof(_g4_t_v201)) > _g4_s122 ? (84u + sizeof(_g4_t_v201)) : _g4_s122,
    _g4_s124 = (84u + sizeof(_g4_t_v202)) > _g4_s123 ? (84u + sizeof(_g4_t_v202)) : _g4_s123,
    _g4_s125 = (84u + sizeof(_g4_t_v203)) > _g4_s124 ? (84u + sizeof(_g4_t_v203)) : _g4_s124,
    _g4_s126 = (84u + sizeof(_g4_t_v204)) > _g4_s125 ? (84u + sizeof(_g4_t_v204)) : _g4_s125,
    _g4_s127 = (84u + sizeof(_g4_t_v205)) > _g4_s126 ? (84u + sizeof(_g4_t_v205)) : _g4_s126,
    _g4_s128 = (84u + sizeof(_g4_t_v206)) > _g4_s127 ? (84u + sizeof(_g4_t_v206)) : _g4_s127,
    _g4_s129 = (84u + sizeof(_g4_t_v207)) > _g4_s128 ? (84u + sizeof(_g4_t_v207)) : _g4_s128,
    _g4_s130 = (84u + sizeof(_g4_t_v208)) > _g4_s129 ? (84u + sizeof(_g4_t_v208)) : _g4_s129,
    _g4_s131 = (84u + sizeof(_g4_t_v209)) > _g4_s130 ? (84u + sizeof(_g4_t_v209)) : _g4_s130,
    _g4_s132 = (84u + sizeof(_g4_t_v210)) > _g4_s131 ? (84u + sizeof(_g4_t_v210)) : _g4_s131,
    _g4_s133 = (84u + sizeof(_g4_t_v211)) > _g4_s132 ? (84u + sizeof(_g4_t_v211)) : _g4_s132,
    _g4_s134 = (84u + sizeof(_g4_t_v212)) > _g4_s133 ? (84u + sizeof(_g4_t_v212)) : _g4_s133,
    _g4_s135 = (84u + sizeof(_g4_t_v213)) > _g4_s134 ? (84u + sizeof(_g4_t_v213)) : _g4_s134,
    _g4_s136 = (88u + sizeof(_g4_t_v214)) > _g4_s135 ? (88u + sizeof(_g4_t_v214)) : _g4_s135,
    _g4_s137 = (88u + sizeof(_g4_t_v215)) > _g4_s136 ? (88u + sizeof(_g4_t_v215)) : _g4_s136,
    _g4_s138 = (88u + sizeof(_g4_t_v216)) > _g4_s137 ? (88u + sizeof(_g4_t_v216)) : _g4_s137,
    _g4_s139 = (88u + sizeof(_g4_t_v217)) > _g4_s138 ? (88u + sizeof(_g4_t_v217)) : _g4_s138,
    _g4_s140 = (88u + sizeof(_g4_t_v218)) > _g4_s139 ? (88u + sizeof(_g4_t_v218)) : _g4_s139,
    _g4_s141 = (88u + sizeof(_g4_t_v219)) > _g4_s140 ? (88u + sizeof(_g4_t_v219)) : _g4_s140,
    _g4_s142 = (88u + sizeof(_g4_t_i2)) > _g4_s141 ? (88u + sizeof(_g4_t_i2)) : _g4_s141,
    _g4_s143 = (88u + sizeof(_g4_t_v221)) > _g4_s142 ? (88u + sizeof(_g4_t_v221)) : _g4_s142,
    _g4_s144 = (88u + sizeof(_g4_t_v222)) > _g4_s143 ? (88u + sizeof(_g4_t_v222)) : _g4_s143,
    _g4_s145 = (88u + sizeof(_g4_t_v223)) > _g4_s144 ? (88u + sizeof(_g4_t_v223)) : _g4_s144,
    _g4_s146 = (88u + sizeof(_g4_t_v224)) > _g4_s145 ? (88u + sizeof(_g4_t_v224)) : _g4_s145,
    _g4_s147 = (88u + sizeof(_g4_t_v225)) > _g4_s146 ? (88u + sizeof(_g4_t_v225)) : _g4_s146,
    _g4_s148 = (88u + sizeof(_g4_t_v226)) > _g4_s147 ? (88u + sizeof(_g4_t_v226)) : _g4_s147,
    _g4_s149 = (88u + sizeof(_g4_t_v227)) > _g4_s148 ? (88u + sizeof(_g4_t_v227)) : _g4_s148,
    _g4_s150 = (88u + sizeof(_g4_t_v228)) > _g4_s149 ? (88u + sizeof(_g4_t_v228)) : _g4_s149,
    _g4_s151 = (92u + sizeof(_g4_t_v229)) > _g4_s150 ? (92u + sizeof(_g4_t_v229)) : _g4_s150,
    _g4_s152 = (92u + sizeof(_g4_t_v230)) > _g4_s151 ? (92u + sizeof(_g4_t_v230)) : _g4_s151,
    _g4_s153 = (92u + sizeof(_g4_t_v231)) > _g4_s152 ? (92u + sizeof(_g4_t_v231)) : _g4_s152,
    _g4_s154 = (92u + sizeof(_g4_t_v232)) > _g4_s153 ? (92u + sizeof(_g4_t_v232)) : _g4_s153,
    _g4_s155 = (92u + sizeof(_g4_t_v233)) > _g4_s154 ? (92u + sizeof(_g4_t_v233)) : _g4_s154,
    _g4_s156 = (92u + sizeof(_g4_t_v234)) > _g4_s155 ? (92u + sizeof(_g4_t_v234)) : _g4_s155,
    _g4_s157 = (92u + sizeof(_g4_t_nn)) > _g4_s156 ? (92u + sizeof(_g4_t_nn)) : _g4_s156,
    _g4_s158 = (92u + sizeof(_g4_t_v236)) > _g4_s157 ? (92u + sizeof(_g4_t_v236)) : _g4_s157,
    _g4_s159 = (92u + sizeof(_g4_t_v237)) > _g4_s158 ? (92u + sizeof(_g4_t_v237)) : _g4_s158,
    _g4_s160 = (92u + sizeof(_g4_t_v238)) > _g4_s159 ? (92u + sizeof(_g4_t_v238)) : _g4_s159,
    _g4_s161 = (92u + sizeof(_g4_t_v239)) > _g4_s160 ? (92u + sizeof(_g4_t_v239)) : _g4_s160,
    _g4_s162 = (92u + sizeof(_g4_t_v240)) > _g4_s161 ? (92u + sizeof(_g4_t_v240)) : _g4_s161,
    _g4_s163 = (92u + sizeof(_g4_t_v241)) > _g4_s162 ? (92u + sizeof(_g4_t_v241)) : _g4_s162,
    _g4_s164 = (92u + sizeof(_g4_t_v242)) > _g4_s163 ? (92u + sizeof(_g4_t_v242)) : _g4_s163,
    _g4_s165 = (92u + sizeof(_g4_t_v243)) > _g4_s164 ? (92u + sizeof(_g4_t_v243)) : _g4_s164,
    _g4_s166 = (92u + sizeof(_g4_t_v244)) > _g4_s165 ? (92u + sizeof(_g4_t_v244)) : _g4_s165,
    _g4_s167 = (96u + sizeof(_g4_t_v245)) > _g4_s166 ? (96u + sizeof(_g4_t_v245)) : _g4_s166,
    _g4_s168 = (96u + sizeof(_g4_t_v246)) > _g4_s167 ? (96u + sizeof(_g4_t_v246)) : _g4_s167,
    _g4_s169 = (96u + sizeof(_g4_t_v247)) > _g4_s168 ? (96u + sizeof(_g4_t_v247)) : _g4_s168,
    _g4_s170 = (96u + sizeof(_g4_t_v248)) > _g4_s169 ? (96u + sizeof(_g4_t_v248)) : _g4_s169,
    _g4_s171 = (96u + sizeof(_g4_t_v249)) > _g4_s170 ? (96u + sizeof(_g4_t_v249)) : _g4_s170,
    _g4_s172 = (96u + sizeof(_g4_t_v250)) > _g4_s171 ? (96u + sizeof(_g4_t_v250)) : _g4_s171,
    _g4_s173 = (96u + sizeof(_g4_t_v251)) > _g4_s172 ? (96u + sizeof(_g4_t_v251)) : _g4_s172,
    _g4_s174 = (96u + sizeof(_g4_t_v252)) > _g4_s173 ? (96u + sizeof(_g4_t_v252)) : _g4_s173,
    _g4_s175 = (96u + sizeof(_g4_t_v253)) > _g4_s174 ? (96u + sizeof(_g4_t_v253)) : _g4_s174,
    _g4_s176 = (96u + sizeof(_g4_t_v254)) > _g4_s175 ? (96u + sizeof(_g4_t_v254)) : _g4_s175,
    _g4_s177 = (96u + sizeof(_g4_t_v255)) > _g4_s176 ? (96u + sizeof(_g4_t_v255)) : _g4_s176,
    _g4_s178 = (96u + sizeof(_g4_t_v256)) > _g4_s177 ? (96u + sizeof(_g4_t_v256)) : _g4_s177,
    _g4_s179 = (96u + sizeof(_g4_t_v257)) > _g4_s178 ? (96u + sizeof(_g4_t_v257)) : _g4_s178,
    _g4_s180 = (96u + sizeof(_g4_t_v258)) > _g4_s179 ? (96u + sizeof(_g4_t_v258)) : _g4_s179,
    _g4_s181 = (96u + sizeof(_g4_t_v259)) > _g4_s180 ? (96u + sizeof(_g4_t_v259)) : _g4_s180,
    _g4_s182 = (100u + sizeof(_g4_t_v260)) > _g4_s181 ? (100u + sizeof(_g4_t_v260)) : _g4_s181,
    _g4_s183 = (100u + sizeof(_g4_t_v261)) > _g4_s182 ? (100u + sizeof(_g4_t_v261)) : _g4_s182,
    _g4_s184 = (100u + sizeof(_g4_t_v262)) > _g4_s183 ? (100u + sizeof(_g4_t_v262)) : _g4_s183,
    _g4_s185 = (100u + sizeof(_g4_t_v263)) > _g4_s184 ? (100u + sizeof(_g4_t_v263)) : _g4_s184,
    _g4_s186 = (100u + sizeof(_g4_t_v264)) > _g4_s185 ? (100u + sizeof(_g4_t_v264)) : _g4_s185,
    _g4_s187 = (100u + sizeof(_g4_t_v265)) > _g4_s186 ? (100u + sizeof(_g4_t_v265)) : _g4_s186,
    _g4_s188 = (100u + sizeof(_g4_t_v266)) > _g4_s187 ? (100u + sizeof(_g4_t_v266)) : _g4_s187,
    _g4_s189 = (104u + sizeof(_g4_t_v267)) > _g4_s188 ? (104u + sizeof(_g4_t_v267)) : _g4_s188,
    _g4_s190 = (104u + sizeof(_g4_t_v268)) > _g4_s189 ? (104u + sizeof(_g4_t_v268)) : _g4_s189,
    _g4_s191 = (104u + sizeof(_g4_t_v269)) > _g4_s190 ? (104u + sizeof(_g4_t_v269)) : _g4_s190,
    _g4_s192 = (104u + sizeof(_g4_t_v270)) > _g4_s191 ? (104u + sizeof(_g4_t_v270)) : _g4_s191,
    _g4_s193 = (104u + sizeof(_g4_t_v271)) > _g4_s192 ? (104u + sizeof(_g4_t_v271)) : _g4_s192,
    _g4_s194 = (104u + sizeof(_g4_t_v272)) > _g4_s193 ? (104u + sizeof(_g4_t_v272)) : _g4_s193,
    _g4_s195 = (104u + sizeof(_g4_t_v273)) > _g4_s194 ? (104u + sizeof(_g4_t_v273)) : _g4_s194,
    _g4_s196 = (108u + sizeof(_g4_t_v274)) > _g4_s195 ? (108u + sizeof(_g4_t_v274)) : _g4_s195,
    _g4_s197 = (108u + sizeof(_g4_t_v275)) > _g4_s196 ? (108u + sizeof(_g4_t_v275)) : _g4_s196,
    _g4_s198 = (108u + sizeof(_g4_t_v276)) > _g4_s197 ? (108u + sizeof(_g4_t_v276)) : _g4_s197,
    _g4_s199 = (108u + sizeof(_g4_t_v277)) > _g4_s198 ? (108u + sizeof(_g4_t_v277)) : _g4_s198,
    _g4_s200 = (108u + sizeof(_g4_t_v278)) > _g4_s199 ? (108u + sizeof(_g4_t_v278)) : _g4_s199,
    _g4_s201 = (108u + sizeof(_g4_t_v279)) > _g4_s200 ? (108u + sizeof(_g4_t_v279)) : _g4_s200,
    _g4_s202 = (108u + sizeof(_g4_t_v280)) > _g4_s201 ? (108u + sizeof(_g4_t_v280)) : _g4_s201,
    _g4_s203 = (108u + sizeof(_g4_t_v281)) > _g4_s202 ? (108u + sizeof(_g4_t_v281)) : _g4_s202,
    _g4_s204 = (108u + sizeof(_g4_t_v282)) > _g4_s203 ? (108u + sizeof(_g4_t_v282)) : _g4_s203,
    _g4_s205 = (108u + sizeof(_g4_t_i1)) > _g4_s204 ? (108u + sizeof(_g4_t_i1)) : _g4_s204,
    _g4_s206 = (108u + sizeof(_g4_t_v284)) > _g4_s205 ? (108u + sizeof(_g4_t_v284)) : _g4_s205,
    _g4_s207 = (108u + sizeof(_g4_t_v285)) > _g4_s206 ? (108u + sizeof(_g4_t_v285)) : _g4_s206,
    _g4_s208 = (108u + sizeof(_g4_t_v286)) > _g4_s207 ? (108u + sizeof(_g4_t_v286)) : _g4_s207,
    _g4_s209 = (108u + sizeof(_g4_t_v287)) > _g4_s208 ? (108u + sizeof(_g4_t_v287)) : _g4_s208,
    _g4_s210 = (112u + sizeof(_g4_t_v288)) > _g4_s209 ? (112u + sizeof(_g4_t_v288)) : _g4_s209,
    _g4_s211 = (112u + sizeof(_g4_t_v289)) > _g4_s210 ? (112u + sizeof(_g4_t_v289)) : _g4_s210,
    _g4_s212 = (112u + sizeof(_g4_t_v290)) > _g4_s211 ? (112u + sizeof(_g4_t_v290)) : _g4_s211,
    _g4_s213 = (112u + sizeof(_g4_t_v291)) > _g4_s212 ? (112u + sizeof(_g4_t_v291)) : _g4_s212,
    _g4_s214 = (112u + sizeof(_g4_t_v292)) > _g4_s213 ? (112u + sizeof(_g4_t_v292)) : _g4_s213,
    _g4_s215 = (112u + sizeof(_g4_t_v293)) > _g4_s214 ? (112u + sizeof(_g4_t_v293)) : _g4_s214,
    _g4_s216 = (112u + sizeof(_g4_t_v294)) > _g4_s215 ? (112u + sizeof(_g4_t_v294)) : _g4_s215,
    _g4_s217 = (112u + sizeof(_g4_t_v295)) > _g4_s216 ? (112u + sizeof(_g4_t_v295)) : _g4_s216,
    _g4_s218 = (112u + sizeof(_g4_t_i3)) > _g4_s217 ? (112u + sizeof(_g4_t_i3)) : _g4_s217,
    _g4_s219 = (112u + sizeof(_g4_t_v297)) > _g4_s218 ? (112u + sizeof(_g4_t_v297)) : _g4_s218,
    _g4_s220 = (112u + sizeof(_g4_t_v298)) > _g4_s219 ? (112u + sizeof(_g4_t_v298)) : _g4_s219,
    _g4_s221 = (112u + sizeof(_g4_t_v299)) > _g4_s220 ? (112u + sizeof(_g4_t_v299)) : _g4_s220,
    _g4_s222 = (112u + sizeof(_g4_t_v300)) > _g4_s221 ? (112u + sizeof(_g4_t_v300)) : _g4_s221,
    _g4_s223 = (112u + sizeof(_g4_t_v301)) > _g4_s222 ? (112u + sizeof(_g4_t_v301)) : _g4_s222,
    _g4_s224 = (112u + sizeof(_g4_t_mm)) > _g4_s223 ? (112u + sizeof(_g4_t_mm)) : _g4_s223,
    _g4_s225 = (112u + sizeof(_g4_t_v303)) > _g4_s224 ? (112u + sizeof(_g4_t_v303)) : _g4_s224,
    _g4_s226 = (112u + sizeof(_g4_t_v304)) > _g4_s225 ? (112u + sizeof(_g4_t_v304)) : _g4_s225,
    _g4_s227 = (112u + sizeof(_g4_t_v305)) > _g4_s226 ? (112u + sizeof(_g4_t_v305)) : _g4_s226,
    _g4_s228 = (112u + sizeof(_g4_t_v306)) > _g4_s227 ? (112u + sizeof(_g4_t_v306)) : _g4_s227,
    _g4_s229 = (116u + sizeof(_g4_t_v307)) > _g4_s228 ? (116u + sizeof(_g4_t_v307)) : _g4_s228,
    _g4_s230 = (116u + sizeof(_g4_t_v308)) > _g4_s229 ? (116u + sizeof(_g4_t_v308)) : _g4_s229,
    _g4_s231 = (116u + sizeof(_g4_t_v309)) > _g4_s230 ? (116u + sizeof(_g4_t_v309)) : _g4_s230,
    _g4_s232 = (116u + sizeof(_g4_t_v310)) > _g4_s231 ? (116u + sizeof(_g4_t_v310)) : _g4_s231,
    _g4_s233 = (116u + sizeof(_g4_t_v311)) > _g4_s232 ? (116u + sizeof(_g4_t_v311)) : _g4_s232,
    _g4_s234 = (116u + sizeof(_g4_t_v312)) > _g4_s233 ? (116u + sizeof(_g4_t_v312)) : _g4_s233,
    _g4_s235 = (116u + sizeof(_g4_t_v313)) > _g4_s234 ? (116u + sizeof(_g4_t_v313)) : _g4_s234,
    _g4_s236 = (116u + sizeof(_g4_t_v314)) > _g4_s235 ? (116u + sizeof(_g4_t_v314)) : _g4_s235,
    _g4_s237 = (116u + sizeof(_g4_t_v315)) > _g4_s236 ? (116u + sizeof(_g4_t_v315)) : _g4_s236,
    _g4_s238 = (116u + sizeof(_g4_t_v316)) > _g4_s237 ? (116u + sizeof(_g4_t_v316)) : _g4_s237,
    _g4_s239 = (116u + sizeof(_g4_t_v317)) > _g4_s238 ? (116u + sizeof(_g4_t_v317)) : _g4_s238,
    _g4_s240 = (116u + sizeof(_g4_t_v318)) > _g4_s239 ? (116u + sizeof(_g4_t_v318)) : _g4_s239,
    _g4_s241 = (116u + sizeof(_g4_t_v319)) > _g4_s240 ? (116u + sizeof(_g4_t_v319)) : _g4_s240,
    _g4_s242 = (116u + sizeof(_g4_t_v320)) > _g4_s241 ? (116u + sizeof(_g4_t_v320)) : _g4_s241,
    _g4_s243 = (116u + sizeof(_g4_t_v321)) > _g4_s242 ? (116u + sizeof(_g4_t_v321)) : _g4_s242,
    _g4_s244 = (116u + sizeof(_g4_t_v322)) > _g4_s243 ? (116u + sizeof(_g4_t_v322)) : _g4_s243,
    _g4_s245 = (116u + sizeof(_g4_t_v323)) > _g4_s244 ? (116u + sizeof(_g4_t_v323)) : _g4_s244,
    _g4_s246 = (116u + sizeof(_g4_t_v324)) > _g4_s245 ? (116u + sizeof(_g4_t_v324)) : _g4_s245,
    _g4_s247 = (116u + sizeof(_g4_t_v325)) > _g4_s246 ? (116u + sizeof(_g4_t_v325)) : _g4_s246,
    _g4_s248 = (116u + sizeof(_g4_t_v326)) > _g4_s247 ? (116u + sizeof(_g4_t_v326)) : _g4_s247,
    _g4_s249 = (120u + sizeof(_g4_t_v327)) > _g4_s248 ? (120u + sizeof(_g4_t_v327)) : _g4_s248,
    _g4_s250 = (120u + sizeof(_g4_t_v328)) > _g4_s249 ? (120u + sizeof(_g4_t_v328)) : _g4_s249,
    _g4_s251 = (120u + sizeof(_g4_t_v329)) > _g4_s250 ? (120u + sizeof(_g4_t_v329)) : _g4_s250,
    _g4_s252 = (120u + sizeof(_g4_t_v330)) > _g4_s251 ? (120u + sizeof(_g4_t_v330)) : _g4_s251,
    _g4_s253 = (120u + sizeof(_g4_t_v331)) > _g4_s252 ? (120u + sizeof(_g4_t_v331)) : _g4_s252,
    _g4_s254 = (120u + sizeof(_g4_t_v332)) > _g4_s253 ? (120u + sizeof(_g4_t_v332)) : _g4_s253,
    _g4_s255 = (120u + sizeof(_g4_t_v333)) > _g4_s254 ? (120u + sizeof(_g4_t_v333)) : _g4_s254,
    _g4_s256 = (120u + sizeof(_g4_t_v334)) > _g4_s255 ? (120u + sizeof(_g4_t_v334)) : _g4_s255,
    _g4_s257 = (120u + sizeof(_g4_t_v335)) > _g4_s256 ? (120u + sizeof(_g4_t_v335)) : _g4_s256,
    _g4_s258 = (120u + sizeof(_g4_t_v336)) > _g4_s257 ? (120u + sizeof(_g4_t_v336)) : _g4_s257,
    _g4_s259 = (120u + sizeof(_g4_t_v337)) > _g4_s258 ? (120u + sizeof(_g4_t_v337)) : _g4_s258,
    _g4_s260 = (120u + sizeof(_g4_t_v338)) > _g4_s259 ? (120u + sizeof(_g4_t_v338)) : _g4_s259,
    _g4_s261 = (120u + sizeof(_g4_t_v339)) > _g4_s260 ? (120u + sizeof(_g4_t_v339)) : _g4_s260,
    _g4_s262 = (124u + sizeof(_g4_t_v340)) > _g4_s261 ? (124u + sizeof(_g4_t_v340)) : _g4_s261,
    _g4_s263 = (124u + sizeof(_g4_t_v341)) > _g4_s262 ? (124u + sizeof(_g4_t_v341)) : _g4_s262,
    _g4_s264 = (124u + sizeof(_g4_t_v342)) > _g4_s263 ? (124u + sizeof(_g4_t_v342)) : _g4_s263,
    _g4_s265 = (124u + sizeof(_g4_t_v343)) > _g4_s264 ? (124u + sizeof(_g4_t_v343)) : _g4_s264,
    _g4_s266 = (124u + sizeof(_g4_t_v344)) > _g4_s265 ? (124u + sizeof(_g4_t_v344)) : _g4_s265,
    _g4_s267 = (124u + sizeof(_g4_t_v345)) > _g4_s266 ? (124u + sizeof(_g4_t_v345)) : _g4_s266,
    _g4_s268 = (124u + sizeof(_g4_t_v346)) > _g4_s267 ? (124u + sizeof(_g4_t_v346)) : _g4_s267,
    _g4_s269 = (124u + sizeof(_g4_t_v347)) > _g4_s268 ? (124u + sizeof(_g4_t_v347)) : _g4_s268,
    _g4_s270 = (124u + sizeof(_g4_t_v348)) > _g4_s269 ? (124u + sizeof(_g4_t_v348)) : _g4_s269,
    _g4_s271 = (124u + sizeof(_g4_t_v349)) > _g4_s270 ? (124u + sizeof(_g4_t_v349)) : _g4_s270,
    _g4_s272 = (124u + sizeof(_g4_t_v350)) > _g4_s271 ? (124u + sizeof(_g4_t_v350)) : _g4_s271,
    _g4_s273 = (124u + sizeof(_g4_t_v351)) > _g4_s272 ? (124u + sizeof(_g4_t_v351)) : _g4_s272,
    _g4_s274 = (124u + sizeof(_g4_t_v352)) > _g4_s273 ? (124u + sizeof(_g4_t_v352)) : _g4_s273,
    _g4_s275 = (124u + sizeof(_g4_t_v353)) > _g4_s274 ? (124u + sizeof(_g4_t_v353)) : _g4_s274,
    _g4_s276 = (124u + sizeof(_g4_t_v354)) > _g4_s275 ? (124u + sizeof(_g4_t_v354)) : _g4_s275,
    _g4_s277 = (124u + sizeof(_g4_t_v355)) > _g4_s276 ? (124u + sizeof(_g4_t_v355)) : _g4_s276,
    _g4_s278 = (124u + sizeof(_g4_t_v356)) > _g4_s277 ? (124u + sizeof(_g4_t_v356)) : _g4_s277,
    _g4_s279 = (124u + sizeof(_g4_t_v357)) > _g4_s278 ? (124u + sizeof(_g4_t_v357)) : _g4_s278,
    _g4_s280 = (124u + sizeof(_g4_t_v358)) > _g4_s279 ? (124u + sizeof(_g4_t_v358)) : _g4_s279,
    _g4_s281 = (124u + sizeof(_g4_t_v359)) > _g4_s280 ? (124u + sizeof(_g4_t_v359)) : _g4_s280,
    _g4_s282 = (128u + sizeof(_g4_t_v360)) > _g4_s281 ? (128u + sizeof(_g4_t_v360)) : _g4_s281,
    _g4_s283 = (128u + sizeof(_g4_t_v361)) > _g4_s282 ? (128u + sizeof(_g4_t_v361)) : _g4_s282,
    _g4_s284 = (128u + sizeof(_g4_t_v362)) > _g4_s283 ? (128u + sizeof(_g4_t_v362)) : _g4_s283,
    _g4_s285 = (128u + sizeof(_g4_t_v363)) > _g4_s284 ? (128u + sizeof(_g4_t_v363)) : _g4_s284,
    _g4_s286 = (128u + sizeof(_g4_t_v364)) > _g4_s285 ? (128u + sizeof(_g4_t_v364)) : _g4_s285,
    _g4_s287 = (128u + sizeof(_g4_t_v365)) > _g4_s286 ? (128u + sizeof(_g4_t_v365)) : _g4_s286,
    _g4_s288 = (128u + sizeof(_g4_t_v366)) > _g4_s287 ? (128u + sizeof(_g4_t_v366)) : _g4_s287,
    _g4_s289 = (128u + sizeof(_g4_t_v367)) > _g4_s288 ? (128u + sizeof(_g4_t_v367)) : _g4_s288,
    _g4_s290 = (128u + sizeof(_g4_t_v368)) > _g4_s289 ? (128u + sizeof(_g4_t_v368)) : _g4_s289,
    _g4_s291 = (128u + sizeof(_g4_t_v369)) > _g4_s290 ? (128u + sizeof(_g4_t_v369)) : _g4_s290,
    _g4_s292 = (128u + sizeof(_g4_t_v370)) > _g4_s291 ? (128u + sizeof(_g4_t_v370)) : _g4_s291,
    _g4_s293 = (128u + sizeof(_g4_t_v371)) > _g4_s292 ? (128u + sizeof(_g4_t_v371)) : _g4_s292,
    _g4_s294 = (128u + sizeof(_g4_t_v372)) > _g4_s293 ? (128u + sizeof(_g4_t_v372)) : _g4_s293,
    _g4_s295 = (128u + sizeof(_g4_t_v373)) > _g4_s294 ? (128u + sizeof(_g4_t_v373)) : _g4_s294,
    _g4_s296 = (128u + sizeof(_g4_t_v374)) > _g4_s295 ? (128u + sizeof(_g4_t_v374)) : _g4_s295,
    _g4_s297 = (128u + sizeof(_g4_t_v375)) > _g4_s296 ? (128u + sizeof(_g4_t_v375)) : _g4_s296,
    _g4_s298 = (128u + sizeof(_g4_t_v376)) > _g4_s297 ? (128u + sizeof(_g4_t_v376)) : _g4_s297,
    _g4_s299 = (128u + sizeof(_g4_t_v377)) > _g4_s298 ? (128u + sizeof(_g4_t_v377)) : _g4_s298,
    _g4_s300 = (128u + sizeof(_g4_t_v378)) > _g4_s299 ? (128u + sizeof(_g4_t_v378)) : _g4_s299,
    _g4_s301 = (128u + sizeof(_g4_t_v379)) > _g4_s300 ? (128u + sizeof(_g4_t_v379)) : _g4_s300,
    _g4_s302 = (128u + sizeof(_g4_t_v380)) > _g4_s301 ? (128u + sizeof(_g4_t_v380)) : _g4_s301,
    _g4_s303 = (132u + sizeof(_g4_t_v381)) > _g4_s302 ? (132u + sizeof(_g4_t_v381)) : _g4_s302,
    _g4_s304 = (132u + sizeof(_g4_t_v382)) > _g4_s303 ? (132u + sizeof(_g4_t_v382)) : _g4_s303,
    _g4_s305 = (132u + sizeof(_g4_t_v383)) > _g4_s304 ? (132u + sizeof(_g4_t_v383)) : _g4_s304,
    _g4_s306 = (132u + sizeof(_g4_t_v384)) > _g4_s305 ? (132u + sizeof(_g4_t_v384)) : _g4_s305,
    _g4_s307 = (132u + sizeof(_g4_t_v385)) > _g4_s306 ? (132u + sizeof(_g4_t_v385)) : _g4_s306,
    _g4_s308 = (132u + sizeof(_g4_t_v386)) > _g4_s307 ? (132u + sizeof(_g4_t_v386)) : _g4_s307,
    _g4_s309 = (132u + sizeof(_g4_t_v387)) > _g4_s308 ? (132u + sizeof(_g4_t_v387)) : _g4_s308,
    _g4_s310 = (132u + sizeof(_g4_t_v388)) > _g4_s309 ? (132u + sizeof(_g4_t_v388)) : _g4_s309,
    _g4_s311 = (132u + sizeof(_g4_t_v389)) > _g4_s310 ? (132u + sizeof(_g4_t_v389)) : _g4_s310,
    _g4_s312 = (132u + sizeof(_g4_t_v390)) > _g4_s311 ? (132u + sizeof(_g4_t_v390)) : _g4_s311,
    _g4_s313 = (132u + sizeof(_g4_t_v391)) > _g4_s312 ? (132u + sizeof(_g4_t_v391)) : _g4_s312,
    _g4_s314 = (132u + sizeof(_g4_t_v392)) > _g4_s313 ? (132u + sizeof(_g4_t_v392)) : _g4_s313,
    _g4_s315 = (132u + sizeof(_g4_t_v393)) > _g4_s314 ? (132u + sizeof(_g4_t_v393)) : _g4_s314,
    _g4_s316 = (132u + sizeof(_g4_t_v394)) > _g4_s315 ? (132u + sizeof(_g4_t_v394)) : _g4_s315,
    _g4_s317 = (132u + sizeof(_g4_t_v395)) > _g4_s316 ? (132u + sizeof(_g4_t_v395)) : _g4_s316,
    _g4_s318 = (132u + sizeof(_g4_t_v396)) > _g4_s317 ? (132u + sizeof(_g4_t_v396)) : _g4_s317,
    _g4_s319 = (132u + sizeof(_g4_t_v397)) > _g4_s318 ? (132u + sizeof(_g4_t_v397)) : _g4_s318,
    _g4_s320 = (132u + sizeof(_g4_t_v398)) > _g4_s319 ? (132u + sizeof(_g4_t_v398)) : _g4_s319,
    _g4_s321 = (132u + sizeof(_g4_t_v399)) > _g4_s320 ? (132u + sizeof(_g4_t_v399)) : _g4_s320,
    _g4_s322 = (132u + sizeof(_g4_t_v400)) > _g4_s321 ? (132u + sizeof(_g4_t_v400)) : _g4_s321,
    _g4_s323 = (132u + sizeof(_g4_t_v401)) > _g4_s322 ? (132u + sizeof(_g4_t_v401)) : _g4_s322,
    _g4_s324 = (136u + sizeof(_g4_t_v402)) > _g4_s323 ? (136u + sizeof(_g4_t_v402)) : _g4_s323,
    _g4_s325 = (136u + sizeof(_g4_t_v403)) > _g4_s324 ? (136u + sizeof(_g4_t_v403)) : _g4_s324,
    _g4_s326 = (136u + sizeof(_g4_t_v404)) > _g4_s325 ? (136u + sizeof(_g4_t_v404)) : _g4_s325,
    _g4_s327 = (136u + sizeof(_g4_t_v405)) > _g4_s326 ? (136u + sizeof(_g4_t_v405)) : _g4_s326,
    _g4_s328 = (136u + sizeof(_g4_t_v406)) > _g4_s327 ? (136u + sizeof(_g4_t_v406)) : _g4_s327,
    _g4_s329 = (136u + sizeof(_g4_t_v407)) > _g4_s328 ? (136u + sizeof(_g4_t_v407)) : _g4_s328,
    _g4_s330 = (136u + sizeof(_g4_t_v408)) > _g4_s329 ? (136u + sizeof(_g4_t_v408)) : _g4_s329,
    _g4_s331 = (136u + sizeof(_g4_t_v409)) > _g4_s330 ? (136u + sizeof(_g4_t_v409)) : _g4_s330,
    _g4_s332 = (136u + sizeof(_g4_t_v410)) > _g4_s331 ? (136u + sizeof(_g4_t_v410)) : _g4_s331,
    _g4_s333 = (136u + sizeof(_g4_t_v411)) > _g4_s332 ? (136u + sizeof(_g4_t_v411)) : _g4_s332,
    _g4_s334 = (136u + sizeof(_g4_t_v412)) > _g4_s333 ? (136u + sizeof(_g4_t_v412)) : _g4_s333,
    _g4_s335 = (136u + sizeof(_g4_t_v413)) > _g4_s334 ? (136u + sizeof(_g4_t_v413)) : _g4_s334,
    _g4_s336 = (136u + sizeof(_g4_t_v414)) > _g4_s335 ? (136u + sizeof(_g4_t_v414)) : _g4_s335,
    _g4_s337 = (136u + sizeof(_g4_t_v415)) > _g4_s336 ? (136u + sizeof(_g4_t_v415)) : _g4_s336,
    _g4_s338 = (136u + sizeof(_g4_t_v416)) > _g4_s337 ? (136u + sizeof(_g4_t_v416)) : _g4_s337,
    _g4_s339 = (136u + sizeof(_g4_t_v417)) > _g4_s338 ? (136u + sizeof(_g4_t_v417)) : _g4_s338,
    _g4_s340 = (136u + sizeof(_g4_t_v418)) > _g4_s339 ? (136u + sizeof(_g4_t_v418)) : _g4_s339,
    _g4_s341 = (136u + sizeof(_g4_t_v419)) > _g4_s340 ? (136u + sizeof(_g4_t_v419)) : _g4_s340,
    _g4_s342 = (136u + sizeof(_g4_t_v420)) > _g4_s341 ? (136u + sizeof(_g4_t_v420)) : _g4_s341,
    _g4_s343 = (136u + sizeof(_g4_t_v421)) > _g4_s342 ? (136u + sizeof(_g4_t_v421)) : _g4_s342,
    _g4_s344 = (136u + sizeof(_g4_t_v422)) > _g4_s343 ? (136u + sizeof(_g4_t_v422)) : _g4_s343,
    _g4_s345 = (140u + sizeof(_g4_t_v423)) > _g4_s344 ? (140u + sizeof(_g4_t_v423)) : _g4_s344,
    _g4_s346 = (140u + sizeof(_g4_t_v424)) > _g4_s345 ? (140u + sizeof(_g4_t_v424)) : _g4_s345,
    _g4_s347 = (140u + sizeof(_g4_t_v425)) > _g4_s346 ? (140u + sizeof(_g4_t_v425)) : _g4_s346,
    _g4_s348 = (140u + sizeof(_g4_t_v426)) > _g4_s347 ? (140u + sizeof(_g4_t_v426)) : _g4_s347,
    _g4_s349 = (140u + sizeof(_g4_t_v427)) > _g4_s348 ? (140u + sizeof(_g4_t_v427)) : _g4_s348,
    _g4_s350 = (140u + sizeof(_g4_t_v428)) > _g4_s349 ? (140u + sizeof(_g4_t_v428)) : _g4_s349,
    _g4_s351 = (140u + sizeof(_g4_t_v429)) > _g4_s350 ? (140u + sizeof(_g4_t_v429)) : _g4_s350,
    _g4_s352 = (140u + sizeof(_g4_t_v430)) > _g4_s351 ? (140u + sizeof(_g4_t_v430)) : _g4_s351,
    _g4_s353 = (140u + sizeof(_g4_t_v431)) > _g4_s352 ? (140u + sizeof(_g4_t_v431)) : _g4_s352,
    _g4_s354 = (140u + sizeof(_g4_t_v432)) > _g4_s353 ? (140u + sizeof(_g4_t_v432)) : _g4_s353,
    _g4_s355 = (140u + sizeof(_g4_t_v433)) > _g4_s354 ? (140u + sizeof(_g4_t_v433)) : _g4_s354,
    _g4_s356 = (140u + sizeof(_g4_t_v434)) > _g4_s355 ? (140u + sizeof(_g4_t_v434)) : _g4_s355,
    _g4_s357 = (140u + sizeof(_g4_t_v435)) > _g4_s356 ? (140u + sizeof(_g4_t_v435)) : _g4_s356,
    _g4_s358 = (140u + sizeof(_g4_t_v436)) > _g4_s357 ? (140u + sizeof(_g4_t_v436)) : _g4_s357,
    _g4_s359 = (140u + sizeof(_g4_t_v437)) > _g4_s358 ? (140u + sizeof(_g4_t_v437)) : _g4_s358,
    _g4_s360 = (140u + sizeof(_g4_t_v438)) > _g4_s359 ? (140u + sizeof(_g4_t_v438)) : _g4_s359,
    _g4_s361 = (140u + sizeof(_g4_t_v439)) > _g4_s360 ? (140u + sizeof(_g4_t_v439)) : _g4_s360,
    _g4_s362 = (140u + sizeof(_g4_t_v440)) > _g4_s361 ? (140u + sizeof(_g4_t_v440)) : _g4_s361,
    _g4_s363 = (140u + sizeof(_g4_t_v441)) > _g4_s362 ? (140u + sizeof(_g4_t_v441)) : _g4_s362,
    _g4_s364 = (140u + sizeof(_g4_t_v442)) > _g4_s363 ? (140u + sizeof(_g4_t_v442)) : _g4_s363,
    _g4_s365 = (140u + sizeof(_g4_t_v443)) > _g4_s364 ? (140u + sizeof(_g4_t_v443)) : _g4_s364,
    _g4_s366 = (144u + sizeof(_g4_t_v444)) > _g4_s365 ? (144u + sizeof(_g4_t_v444)) : _g4_s365,
    _g4_s367 = (144u + sizeof(_g4_t_v445)) > _g4_s366 ? (144u + sizeof(_g4_t_v445)) : _g4_s366,
    _g4_s368 = (144u + sizeof(_g4_t_v446)) > _g4_s367 ? (144u + sizeof(_g4_t_v446)) : _g4_s367,
    _g4_s369 = (144u + sizeof(_g4_t_v447)) > _g4_s368 ? (144u + sizeof(_g4_t_v447)) : _g4_s368,
    _g4_s370 = (144u + sizeof(_g4_t_v448)) > _g4_s369 ? (144u + sizeof(_g4_t_v448)) : _g4_s369,
    _g4_s371 = (144u + sizeof(_g4_t_v449)) > _g4_s370 ? (144u + sizeof(_g4_t_v449)) : _g4_s370,
    _g4_s372 = (144u + sizeof(_g4_t_v450)) > _g4_s371 ? (144u + sizeof(_g4_t_v450)) : _g4_s371,
    _g4_s373 = (144u + sizeof(_g4_t_v451)) > _g4_s372 ? (144u + sizeof(_g4_t_v451)) : _g4_s372,
    _g4_s374 = (144u + sizeof(_g4_t_v452)) > _g4_s373 ? (144u + sizeof(_g4_t_v452)) : _g4_s373,
    _g4_s375 = (144u + sizeof(_g4_t_v453)) > _g4_s374 ? (144u + sizeof(_g4_t_v453)) : _g4_s374,
    _g4_s376 = (144u + sizeof(_g4_t_v454)) > _g4_s375 ? (144u + sizeof(_g4_t_v454)) : _g4_s375,
    _g4_s377 = (144u + sizeof(_g4_t_v455)) > _g4_s376 ? (144u + sizeof(_g4_t_v455)) : _g4_s376,
    _g4_s378 = (144u + sizeof(_g4_t_v456)) > _g4_s377 ? (144u + sizeof(_g4_t_v456)) : _g4_s377,
    _g4_s379 = (144u + sizeof(_g4_t_v457)) > _g4_s378 ? (144u + sizeof(_g4_t_v457)) : _g4_s378,
    _g4_s380 = (144u + sizeof(_g4_t_v458)) > _g4_s379 ? (144u + sizeof(_g4_t_v458)) : _g4_s379,
    _g4_s381 = (144u + sizeof(_g4_t_v459)) > _g4_s380 ? (144u + sizeof(_g4_t_v459)) : _g4_s380,
    _g4_s382 = (144u + sizeof(_g4_t_v460)) > _g4_s381 ? (144u + sizeof(_g4_t_v460)) : _g4_s381,
    _g4_s383 = (144u + sizeof(_g4_t_v461)) > _g4_s382 ? (144u + sizeof(_g4_t_v461)) : _g4_s382,
    _g4_s384 = (144u + sizeof(_g4_t_v462)) > _g4_s383 ? (144u + sizeof(_g4_t_v462)) : _g4_s383,
    _g4_s385 = (144u + sizeof(_g4_t_v463)) > _g4_s384 ? (144u + sizeof(_g4_t_v463)) : _g4_s384,
    _g4_s386 = (160u + sizeof(_g4_t_v464)) > _g4_s385 ? (160u + sizeof(_g4_t_v464)) : _g4_s385,
    _g4_s387 = (160u + sizeof(_g4_t_v465)) > _g4_s386 ? (160u + sizeof(_g4_t_v465)) : _g4_s386,
    _g4_s388 = (160u + sizeof(_g4_t_v466)) > _g4_s387 ? (160u + sizeof(_g4_t_v466)) : _g4_s387,
    _g4_s389 = (160u + sizeof(_g4_t_v467)) > _g4_s388 ? (160u + sizeof(_g4_t_v467)) : _g4_s388,
    _g4_s390 = (160u + sizeof(_g4_t_v468)) > _g4_s389 ? (160u + sizeof(_g4_t_v468)) : _g4_s389,
    _g4_s391 = (160u + sizeof(_g4_t_v469)) > _g4_s390 ? (160u + sizeof(_g4_t_v469)) : _g4_s390,
    _g4_s392 = (160u + sizeof(_g4_t_v470)) > _g4_s391 ? (160u + sizeof(_g4_t_v470)) : _g4_s391,
    _g4_s393 = (160u + sizeof(_g4_t_v471)) > _g4_s392 ? (160u + sizeof(_g4_t_v471)) : _g4_s392,
    _g4_s394 = (160u + sizeof(_g4_t_v472)) > _g4_s393 ? (160u + sizeof(_g4_t_v472)) : _g4_s393,
    _g4_s395 = (160u + sizeof(_g4_t_v473)) > _g4_s394 ? (160u + sizeof(_g4_t_v473)) : _g4_s394,
    _g4_s396 = (160u + sizeof(_g4_t_v474)) > _g4_s395 ? (160u + sizeof(_g4_t_v474)) : _g4_s395,
    _g4_s397 = (160u + sizeof(_g4_t_v475)) > _g4_s396 ? (160u + sizeof(_g4_t_v475)) : _g4_s396,
    _g4_s398 = (160u + sizeof(_g4_t_v476)) > _g4_s397 ? (160u + sizeof(_g4_t_v476)) : _g4_s397,
    _g4_s399 = (160u + sizeof(_g4_t_v477)) > _g4_s398 ? (160u + sizeof(_g4_t_v477)) : _g4_s398,
    _g4_s400 = (160u + sizeof(_g4_t_v478)) > _g4_s399 ? (160u + sizeof(_g4_t_v478)) : _g4_s399,
    _g4_s401 = (160u + sizeof(_g4_t_v479)) > _g4_s400 ? (160u + sizeof(_g4_t_v479)) : _g4_s400,
    _g4_s402 = (160u + sizeof(_g4_t_v480)) > _g4_s401 ? (160u + sizeof(_g4_t_v480)) : _g4_s401,
    _g4_s403 = (160u + sizeof(_g4_t_v481)) > _g4_s402 ? (160u + sizeof(_g4_t_v481)) : _g4_s402,
    _g4_s404 = (164u + sizeof(_g4_t_v482)) > _g4_s403 ? (164u + sizeof(_g4_t_v482)) : _g4_s403,
    _g4_s405 = (164u + sizeof(_g4_t_v483)) > _g4_s404 ? (164u + sizeof(_g4_t_v483)) : _g4_s404,
    _g4_s406 = (164u + sizeof(_g4_t_v484)) > _g4_s405 ? (164u + sizeof(_g4_t_v484)) : _g4_s405,
    _g4_s407 = (164u + sizeof(_g4_t_v485)) > _g4_s406 ? (164u + sizeof(_g4_t_v485)) : _g4_s406,
    _g4_s408 = (164u + sizeof(_g4_t_v486)) > _g4_s407 ? (164u + sizeof(_g4_t_v486)) : _g4_s407,
    _g4_s409 = (164u + sizeof(_g4_t_v487)) > _g4_s408 ? (164u + sizeof(_g4_t_v487)) : _g4_s408,
    _g4_s410 = (164u + sizeof(_g4_t_v488)) > _g4_s409 ? (164u + sizeof(_g4_t_v488)) : _g4_s409,
    _g4_s411 = (164u + sizeof(_g4_t_v489)) > _g4_s410 ? (164u + sizeof(_g4_t_v489)) : _g4_s410,
    _g4_s412 = (164u + sizeof(_g4_t_v490)) > _g4_s411 ? (164u + sizeof(_g4_t_v490)) : _g4_s411,
    _g4_s413 = (164u + sizeof(_g4_t_v491)) > _g4_s412 ? (164u + sizeof(_g4_t_v491)) : _g4_s412,
    _g4_s414 = (164u + sizeof(_g4_t_v492)) > _g4_s413 ? (164u + sizeof(_g4_t_v492)) : _g4_s413,
    _g4_s415 = (164u + sizeof(_g4_t_v493)) > _g4_s414 ? (164u + sizeof(_g4_t_v493)) : _g4_s414,
    _g4_s416 = (164u + sizeof(_g4_t_v494)) > _g4_s415 ? (164u + sizeof(_g4_t_v494)) : _g4_s415,
    _g4_s417 = (164u + sizeof(_g4_t_v495)) > _g4_s416 ? (164u + sizeof(_g4_t_v495)) : _g4_s416,
    _g4_s418 = (164u + sizeof(_g4_t_v496)) > _g4_s417 ? (164u + sizeof(_g4_t_v496)) : _g4_s417,
    _g4_s419 = (164u + sizeof(_g4_t_v497)) > _g4_s418 ? (164u + sizeof(_g4_t_v497)) : _g4_s418,
    _g4_s420 = (164u + sizeof(_g4_t_v498)) > _g4_s419 ? (164u + sizeof(_g4_t_v498)) : _g4_s419,
    _g4_s421 = (164u + sizeof(_g4_t_v499)) > _g4_s420 ? (164u + sizeof(_g4_t_v499)) : _g4_s420,
    _g4_s422 = (164u + sizeof(_g4_t_v500)) > _g4_s421 ? (164u + sizeof(_g4_t_v500)) : _g4_s421,
    _g4_s423 = (164u + sizeof(_g4_t_v501)) > _g4_s422 ? (164u + sizeof(_g4_t_v501)) : _g4_s422,
    _g4_s424 = (164u + sizeof(_g4_t_v502)) > _g4_s423 ? (164u + sizeof(_g4_t_v502)) : _g4_s423,
    _g4_s425 = (168u + sizeof(_g4_t_v503)) > _g4_s424 ? (168u + sizeof(_g4_t_v503)) : _g4_s424,
    _g4_s426 = (168u + sizeof(_g4_t_v504)) > _g4_s425 ? (168u + sizeof(_g4_t_v504)) : _g4_s425,
    _g4_s427 = (168u + sizeof(_g4_t_v505)) > _g4_s426 ? (168u + sizeof(_g4_t_v505)) : _g4_s426,
    _g4_s428 = (168u + sizeof(_g4_t_v506)) > _g4_s427 ? (168u + sizeof(_g4_t_v506)) : _g4_s427,
    _g4_s429 = (168u + sizeof(_g4_t_v507)) > _g4_s428 ? (168u + sizeof(_g4_t_v507)) : _g4_s428,
    _g4_s430 = (168u + sizeof(_g4_t_v508)) > _g4_s429 ? (168u + sizeof(_g4_t_v508)) : _g4_s429,
    _g4_s431 = (168u + sizeof(_g4_t_v509)) > _g4_s430 ? (168u + sizeof(_g4_t_v509)) : _g4_s430,
    _g4_s432 = (168u + sizeof(_g4_t_v510)) > _g4_s431 ? (168u + sizeof(_g4_t_v510)) : _g4_s431,
    _g4_s433 = (168u + sizeof(_g4_t_v511)) > _g4_s432 ? (168u + sizeof(_g4_t_v511)) : _g4_s432,
    _g4_s434 = (168u + sizeof(_g4_t_v512)) > _g4_s433 ? (168u + sizeof(_g4_t_v512)) : _g4_s433,
    _g4_s435 = (168u + sizeof(_g4_t_v513)) > _g4_s434 ? (168u + sizeof(_g4_t_v513)) : _g4_s434,
    _g4_s436 = (168u + sizeof(_g4_t_v514)) > _g4_s435 ? (168u + sizeof(_g4_t_v514)) : _g4_s435,
    _g4_s437 = (168u + sizeof(_g4_t_v515)) > _g4_s436 ? (168u + sizeof(_g4_t_v515)) : _g4_s436,
    _g4_s438 = (168u + sizeof(_g4_t_v516)) > _g4_s437 ? (168u + sizeof(_g4_t_v516)) : _g4_s437,
    _g4_s439 = (168u + sizeof(_g4_t_v517)) > _g4_s438 ? (168u + sizeof(_g4_t_v517)) : _g4_s438,
    _g4_s440 = (168u + sizeof(_g4_t_v518)) > _g4_s439 ? (168u + sizeof(_g4_t_v518)) : _g4_s439,
    _g4_s441 = (168u + sizeof(_g4_t_v519)) > _g4_s440 ? (168u + sizeof(_g4_t_v519)) : _g4_s440,
    _g4_s442 = (168u + sizeof(_g4_t_v520)) > _g4_s441 ? (168u + sizeof(_g4_t_v520)) : _g4_s441,
    _g4_s443 = (168u + sizeof(_g4_t_v521)) > _g4_s442 ? (168u + sizeof(_g4_t_v521)) : _g4_s442,
    _g4_s444 = (168u + sizeof(_g4_t_v522)) > _g4_s443 ? (168u + sizeof(_g4_t_v522)) : _g4_s443,
    _g4_s445 = (168u + sizeof(_g4_t_v523)) > _g4_s444 ? (168u + sizeof(_g4_t_v523)) : _g4_s444,
    _g4_s446 = (172u + sizeof(_g4_t_v524)) > _g4_s445 ? (172u + sizeof(_g4_t_v524)) : _g4_s445,
    _g4_s447 = (172u + sizeof(_g4_t_v525)) > _g4_s446 ? (172u + sizeof(_g4_t_v525)) : _g4_s446,
    _g4_s448 = (172u + sizeof(_g4_t_v526)) > _g4_s447 ? (172u + sizeof(_g4_t_v526)) : _g4_s447,
    _g4_s449 = (172u + sizeof(_g4_t_v527)) > _g4_s448 ? (172u + sizeof(_g4_t_v527)) : _g4_s448,
    _g4_s450 = (172u + sizeof(_g4_t_v528)) > _g4_s449 ? (172u + sizeof(_g4_t_v528)) : _g4_s449,
    _g4_s451 = (172u + sizeof(_g4_t_v529)) > _g4_s450 ? (172u + sizeof(_g4_t_v529)) : _g4_s450,
    _g4_s452 = (172u + sizeof(_g4_t_v530)) > _g4_s451 ? (172u + sizeof(_g4_t_v530)) : _g4_s451,
    _g4_s453 = (172u + sizeof(_g4_t_v531)) > _g4_s452 ? (172u + sizeof(_g4_t_v531)) : _g4_s452,
    _g4_s454 = (172u + sizeof(_g4_t_v532)) > _g4_s453 ? (172u + sizeof(_g4_t_v532)) : _g4_s453,
    _g4_s455 = (172u + sizeof(_g4_t_v533)) > _g4_s454 ? (172u + sizeof(_g4_t_v533)) : _g4_s454,
    _g4_s456 = (172u + sizeof(_g4_t_v534)) > _g4_s455 ? (172u + sizeof(_g4_t_v534)) : _g4_s455,
    _g4_s457 = (172u + sizeof(_g4_t_v535)) > _g4_s456 ? (172u + sizeof(_g4_t_v535)) : _g4_s456,
    _g4_s458 = (172u + sizeof(_g4_t_v536)) > _g4_s457 ? (172u + sizeof(_g4_t_v536)) : _g4_s457,
    _g4_s459 = (176u + sizeof(_g4_t_v537)) > _g4_s458 ? (176u + sizeof(_g4_t_v537)) : _g4_s458,
    _g4_s460 = (176u + sizeof(_g4_t_v538)) > _g4_s459 ? (176u + sizeof(_g4_t_v538)) : _g4_s459,
    _g4_s461 = (176u + sizeof(_g4_t_v539)) > _g4_s460 ? (176u + sizeof(_g4_t_v539)) : _g4_s460,
    _g4_s462 = (176u + sizeof(_g4_t_v540)) > _g4_s461 ? (176u + sizeof(_g4_t_v540)) : _g4_s461,
    _g4_s463 = (176u + sizeof(_g4_t_v541)) > _g4_s462 ? (176u + sizeof(_g4_t_v541)) : _g4_s462,
    _g4_s464 = (176u + sizeof(_g4_t_v542)) > _g4_s463 ? (176u + sizeof(_g4_t_v542)) : _g4_s463,
    _g4_s465 = (176u + sizeof(_g4_t_v543)) > _g4_s464 ? (176u + sizeof(_g4_t_v543)) : _g4_s464,
    _g4_s466 = (176u + sizeof(_g4_t_v544)) > _g4_s465 ? (176u + sizeof(_g4_t_v544)) : _g4_s465,
    _g4_s467 = (176u + sizeof(_g4_t_v545)) > _g4_s466 ? (176u + sizeof(_g4_t_v545)) : _g4_s466,
    _g4_s468 = (176u + sizeof(_g4_t_v546)) > _g4_s467 ? (176u + sizeof(_g4_t_v546)) : _g4_s467,
    _g4_s469 = (176u + sizeof(_g4_t_v547)) > _g4_s468 ? (176u + sizeof(_g4_t_v547)) : _g4_s468,
    _g4_s470 = (180u + sizeof(_g4_t_v548)) > _g4_s469 ? (180u + sizeof(_g4_t_v548)) : _g4_s469,
    _g4_s471 = (180u + sizeof(_g4_t_v549)) > _g4_s470 ? (180u + sizeof(_g4_t_v549)) : _g4_s470,
    _g4_s472 = (180u + sizeof(_g4_t_v550)) > _g4_s471 ? (180u + sizeof(_g4_t_v550)) : _g4_s471,
    _g4_s473 = (180u + sizeof(_g4_t_v551)) > _g4_s472 ? (180u + sizeof(_g4_t_v551)) : _g4_s472,
    _g4_s474 = (180u + sizeof(_g4_t_v552)) > _g4_s473 ? (180u + sizeof(_g4_t_v552)) : _g4_s473,
    _g4_s475 = (180u + sizeof(_g4_t_v553)) > _g4_s474 ? (180u + sizeof(_g4_t_v553)) : _g4_s474,
    _g4_s476 = (180u + sizeof(_g4_t_v554)) > _g4_s475 ? (180u + sizeof(_g4_t_v554)) : _g4_s475,
    _g4_s477 = (180u + sizeof(_g4_t_v555)) > _g4_s476 ? (180u + sizeof(_g4_t_v555)) : _g4_s476,
    _g4_s478 = (180u + sizeof(_g4_t_v556)) > _g4_s477 ? (180u + sizeof(_g4_t_v556)) : _g4_s477,
    _g4_s479 = (180u + sizeof(_g4_t_v557)) > _g4_s478 ? (180u + sizeof(_g4_t_v557)) : _g4_s478,
    _g4_s480 = (180u + sizeof(_g4_t_v558)) > _g4_s479 ? (180u + sizeof(_g4_t_v558)) : _g4_s479,
    _g4_s481 = (180u + sizeof(_g4_t_v559)) > _g4_s480 ? (180u + sizeof(_g4_t_v559)) : _g4_s480,
    _g4_s482 = (180u + sizeof(_g4_t_v560)) > _g4_s481 ? (180u + sizeof(_g4_t_v560)) : _g4_s481,
    _g4_s483 = (180u + sizeof(_g4_t_v561)) > _g4_s482 ? (180u + sizeof(_g4_t_v561)) : _g4_s482,
    _g4_s484 = (184u + sizeof(_g4_t_v562)) > _g4_s483 ? (184u + sizeof(_g4_t_v562)) : _g4_s483,
    _g4_s485 = (184u + sizeof(_g4_t_v563)) > _g4_s484 ? (184u + sizeof(_g4_t_v563)) : _g4_s484,
    _g4_s486 = (184u + sizeof(_g4_t_v564)) > _g4_s485 ? (184u + sizeof(_g4_t_v564)) : _g4_s485,
    _g4_s487 = (184u + sizeof(_g4_t_v565)) > _g4_s486 ? (184u + sizeof(_g4_t_v565)) : _g4_s486,
    _g4_s488 = (184u + sizeof(_g4_t_v566)) > _g4_s487 ? (184u + sizeof(_g4_t_v566)) : _g4_s487,
    _g4_s489 = (184u + sizeof(_g4_t_v567)) > _g4_s488 ? (184u + sizeof(_g4_t_v567)) : _g4_s488,
    _g4_s490 = (184u + sizeof(_g4_t_v568)) > _g4_s489 ? (184u + sizeof(_g4_t_v568)) : _g4_s489,
    _g4_s491 = (184u + sizeof(_g4_t_v569)) > _g4_s490 ? (184u + sizeof(_g4_t_v569)) : _g4_s490,
    _g4_s492 = (184u + sizeof(_g4_t_v570)) > _g4_s491 ? (184u + sizeof(_g4_t_v570)) : _g4_s491,
    _g4_s493 = (184u + sizeof(_g4_t_v571)) > _g4_s492 ? (184u + sizeof(_g4_t_v571)) : _g4_s492,
    _g4_s494 = (184u + sizeof(_g4_t_v572)) > _g4_s493 ? (184u + sizeof(_g4_t_v572)) : _g4_s493,
    _g4_s495 = (184u + sizeof(_g4_t_v573)) > _g4_s494 ? (184u + sizeof(_g4_t_v573)) : _g4_s494,
    _g4_s496 = (184u + sizeof(_g4_t_v574)) > _g4_s495 ? (184u + sizeof(_g4_t_v574)) : _g4_s495,
    _g4_s497 = (184u + sizeof(_g4_t_v575)) > _g4_s496 ? (184u + sizeof(_g4_t_v575)) : _g4_s496,
    _g4_s498 = (184u + sizeof(_g4_t_v576)) > _g4_s497 ? (184u + sizeof(_g4_t_v576)) : _g4_s497,
    _g4_s499 = (184u + sizeof(_g4_t_v577)) > _g4_s498 ? (184u + sizeof(_g4_t_v577)) : _g4_s498,
    _g4_s500 = (184u + sizeof(_g4_t_v578)) > _g4_s499 ? (184u + sizeof(_g4_t_v578)) : _g4_s499,
    _g4_s501 = (184u + sizeof(_g4_t_v579)) > _g4_s500 ? (184u + sizeof(_g4_t_v579)) : _g4_s500,
    _g4_s502 = (184u + sizeof(_g4_t_v580)) > _g4_s501 ? (184u + sizeof(_g4_t_v580)) : _g4_s501,
    _g4_s503 = (184u + sizeof(_g4_t_v581)) > _g4_s502 ? (184u + sizeof(_g4_t_v581)) : _g4_s502,
    _g4_s504 = (184u + sizeof(_g4_t_v582)) > _g4_s503 ? (184u + sizeof(_g4_t_v582)) : _g4_s503,
    _g4_s505 = (184u + sizeof(_g4_t_v583)) > _g4_s504 ? (184u + sizeof(_g4_t_v583)) : _g4_s504,
    _g4_s506 = (184u + sizeof(_g4_t_v584)) > _g4_s505 ? (184u + sizeof(_g4_t_v584)) : _g4_s505,
    _g4_s507 = (184u + sizeof(_g4_t_v585)) > _g4_s506 ? (184u + sizeof(_g4_t_v585)) : _g4_s506,
    _g4_s508 = (188u + sizeof(_g4_t_v586)) > _g4_s507 ? (188u + sizeof(_g4_t_v586)) : _g4_s507,
    _g4_s509 = (188u + sizeof(_g4_t_v587)) > _g4_s508 ? (188u + sizeof(_g4_t_v587)) : _g4_s508,
    _g4_s510 = (188u + sizeof(_g4_t_v588)) > _g4_s509 ? (188u + sizeof(_g4_t_v588)) : _g4_s509,
    _g4_s511 = (188u + sizeof(_g4_t_v589)) > _g4_s510 ? (188u + sizeof(_g4_t_v589)) : _g4_s510,
    _g4_s512 = (188u + sizeof(_g4_t_v590)) > _g4_s511 ? (188u + sizeof(_g4_t_v590)) : _g4_s511,
    _g4_s513 = (188u + sizeof(_g4_t_v591)) > _g4_s512 ? (188u + sizeof(_g4_t_v591)) : _g4_s512,
    _g4_s514 = (188u + sizeof(_g4_t_v592)) > _g4_s513 ? (188u + sizeof(_g4_t_v592)) : _g4_s513,
    _g4_s515 = (188u + sizeof(_g4_t_v593)) > _g4_s514 ? (188u + sizeof(_g4_t_v593)) : _g4_s514,
    _g4_s516 = (188u + sizeof(_g4_t_v594)) > _g4_s515 ? (188u + sizeof(_g4_t_v594)) : _g4_s515,
    _g4_s517 = (188u + sizeof(_g4_t_v595)) > _g4_s516 ? (188u + sizeof(_g4_t_v595)) : _g4_s516,
    _g4_s518 = (188u + sizeof(_g4_t_v596)) > _g4_s517 ? (188u + sizeof(_g4_t_v596)) : _g4_s517,
    _g4_s519 = (188u + sizeof(_g4_t_v597)) > _g4_s518 ? (188u + sizeof(_g4_t_v597)) : _g4_s518,
    _g4_s520 = (188u + sizeof(_g4_t_v598)) > _g4_s519 ? (188u + sizeof(_g4_t_v598)) : _g4_s519,
    _g4_s521 = (188u + sizeof(_g4_t_v599)) > _g4_s520 ? (188u + sizeof(_g4_t_v599)) : _g4_s520,
    _g4_s522 = (188u + sizeof(_g4_t_v600)) > _g4_s521 ? (188u + sizeof(_g4_t_v600)) : _g4_s521,
    _g4_s523 = (188u + sizeof(_g4_t_v601)) > _g4_s522 ? (188u + sizeof(_g4_t_v601)) : _g4_s522,
    _g4_s524 = (188u + sizeof(_g4_t_v602)) > _g4_s523 ? (188u + sizeof(_g4_t_v602)) : _g4_s523,
    _g4_s525 = (188u + sizeof(_g4_t_v603)) > _g4_s524 ? (188u + sizeof(_g4_t_v603)) : _g4_s524,
    _g4_s526 = (188u + sizeof(_g4_t_v604)) > _g4_s525 ? (188u + sizeof(_g4_t_v604)) : _g4_s525,
    _g4_s527 = (188u + sizeof(_g4_t_v605)) > _g4_s526 ? (188u + sizeof(_g4_t_v605)) : _g4_s526,
    _g4_s528 = (188u + sizeof(_g4_t_v606)) > _g4_s527 ? (188u + sizeof(_g4_t_v606)) : _g4_s527,
    _g4_s529 = (188u + sizeof(_g4_t_v607)) > _g4_s528 ? (188u + sizeof(_g4_t_v607)) : _g4_s528,
    _g4_s530 = (188u + sizeof(_g4_t_v608)) > _g4_s529 ? (188u + sizeof(_g4_t_v608)) : _g4_s529,
    _g4_s531 = (188u + sizeof(_g4_t_v609)) > _g4_s530 ? (188u + sizeof(_g4_t_v609)) : _g4_s530,
    _g4_s532 = (188u + sizeof(_g4_t_v610)) > _g4_s531 ? (188u + sizeof(_g4_t_v610)) : _g4_s531,
    _g4_s533 = (188u + sizeof(_g4_t_v611)) > _g4_s532 ? (188u + sizeof(_g4_t_v611)) : _g4_s532,
    _g4_s534 = (192u + sizeof(_g4_t_dest)) > _g4_s533 ? (192u + sizeof(_g4_t_dest)) : _g4_s533,
    _g4_s535 = (208u + sizeof(_g4_t_v613)) > _g4_s534 ? (208u + sizeof(_g4_t_v613)) : _g4_s534,
    _g4_s536 = (236u + sizeof(_g4_t_v614)) > _g4_s535 ? (236u + sizeof(_g4_t_v614)) : _g4_s535,
    _g4_s537 = (240u + sizeof(_g4_t_v615)) > _g4_s536 ? (240u + sizeof(_g4_t_v615)) : _g4_s536,
    _g4_s538 = (244u + sizeof(_g4_t_v616)) > _g4_s537 ? (244u + sizeof(_g4_t_v616)) : _g4_s537,
    _g4_s539 = (248u + sizeof(_g4_t_v617)) > _g4_s538 ? (248u + sizeof(_g4_t_v617)) : _g4_s538,
    _g4_s540 = (252u + sizeof(_g4_t_v618)) > _g4_s539 ? (252u + sizeof(_g4_t_v618)) : _g4_s539,
    _g4_s541 = (256u + sizeof(_g4_t_v619)) > _g4_s540 ? (256u + sizeof(_g4_t_v619)) : _g4_s540,
    _g4_s542 = (260u + sizeof(_g4_t_v620)) > _g4_s541 ? (260u + sizeof(_g4_t_v620)) : _g4_s541,
    _g4_s543 = (261u + sizeof(_g4_t_v621)) > _g4_s542 ? (261u + sizeof(_g4_t_v621)) : _g4_s542,
    _g4_s544 = (262u + sizeof(_g4_t_v622)) > _g4_s543 ? (262u + sizeof(_g4_t_v622)) : _g4_s543,
    _g4_s545 = (263u + sizeof(_g4_t_v623)) > _g4_s544 ? (263u + sizeof(_g4_t_v623)) : _g4_s544,
    _g4_s546 = (264u + sizeof(_g4_t_v624)) > _g4_s545 ? (264u + sizeof(_g4_t_v624)) : _g4_s545,
    _g4_s547 = (265u + sizeof(_g4_t_v625)) > _g4_s546 ? (265u + sizeof(_g4_t_v625)) : _g4_s546,
    _g4_s548 = (266u + sizeof(_g4_t_v626)) > _g4_s547 ? (266u + sizeof(_g4_t_v626)) : _g4_s547,
    _g4_s549 = (267u + sizeof(_g4_t_v627)) > _g4_s548 ? (267u + sizeof(_g4_t_v627)) : _g4_s548,
    _g4_s550 = (268u + sizeof(_g4_t_v628)) > _g4_s549 ? (268u + sizeof(_g4_t_v628)) : _g4_s549,
    _g4_s551 = (272u + sizeof(_g4_t_v629)) > _g4_s550 ? (272u + sizeof(_g4_t_v629)) : _g4_s550
  };
  alignas(16) uint8_t _g4_sf[_g4_s551];
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 0u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 2u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 3u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 4u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 16u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 22u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 23u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 24u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 24u);
  _g4_t_j &j = *reinterpret_cast<_g4_t_j *>(_g4_sf + 24u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 28u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 28u);
  _g4_t_m &m = *reinterpret_cast<_g4_t_m *>(_g4_sf + 28u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 28u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 32u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 32u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 32u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 36u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 36u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 36u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 40u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 40u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 40u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 40u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 40u);
  _g4_t_ii &ii = *reinterpret_cast<_g4_t_ii *>(_g4_sf + 40u);
  _g4_t_k &k = *reinterpret_cast<_g4_t_k *>(_g4_sf + 40u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 40u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 44u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 44u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 44u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 44u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 44u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 44u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 44u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 52u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 52u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 52u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 52u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 52u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 52u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 52u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 52u);
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 52u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 56u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 56u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 56u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 56u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 56u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 56u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 56u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 56u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 56u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 60u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 60u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 60u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 60u);
  _g4_t_kk &kk = *reinterpret_cast<_g4_t_kk *>(_g4_sf + 60u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 60u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 60u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 60u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 60u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 60u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 60u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 64u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 64u);
  _g4_t_v145 &v145 = *reinterpret_cast<_g4_t_v145 *>(_g4_sf + 64u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 64u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 64u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 64u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 64u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 64u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 64u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 64u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 64u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 68u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 68u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 68u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 68u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 68u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 68u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 68u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 72u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 72u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 72u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 72u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 72u);
  _g4_t_v166 &v166 = *reinterpret_cast<_g4_t_v166 *>(_g4_sf + 72u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 72u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 72u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 72u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 72u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 72u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 72u);
  _g4_t_v173 &v173 = *reinterpret_cast<_g4_t_v173 *>(_g4_sf + 72u);
  _g4_t_v174 &v174 = *reinterpret_cast<_g4_t_v174 *>(_g4_sf + 72u);
  _g4_t_v175 &v175 = *reinterpret_cast<_g4_t_v175 *>(_g4_sf + 76u);
  _g4_t_v176 &v176 = *reinterpret_cast<_g4_t_v176 *>(_g4_sf + 76u);
  _g4_t_v177 &v177 = *reinterpret_cast<_g4_t_v177 *>(_g4_sf + 76u);
  _g4_t_v178 &v178 = *reinterpret_cast<_g4_t_v178 *>(_g4_sf + 76u);
  _g4_t_v179 &v179 = *reinterpret_cast<_g4_t_v179 *>(_g4_sf + 76u);
  _g4_t_v180 &v180 = *reinterpret_cast<_g4_t_v180 *>(_g4_sf + 76u);
  _g4_t_v181 &v181 = *reinterpret_cast<_g4_t_v181 *>(_g4_sf + 76u);
  _g4_t_v182 &v182 = *reinterpret_cast<_g4_t_v182 *>(_g4_sf + 76u);
  _g4_t_v183 &v183 = *reinterpret_cast<_g4_t_v183 *>(_g4_sf + 76u);
  _g4_t_v184 &v184 = *reinterpret_cast<_g4_t_v184 *>(_g4_sf + 76u);
  _g4_t_jj &jj = *reinterpret_cast<_g4_t_jj *>(_g4_sf + 76u);
  _g4_t_v186 &v186 = *reinterpret_cast<_g4_t_v186 *>(_g4_sf + 76u);
  _g4_t_v187 &v187 = *reinterpret_cast<_g4_t_v187 *>(_g4_sf + 76u);
  _g4_t_v188 &v188 = *reinterpret_cast<_g4_t_v188 *>(_g4_sf + 80u);
  _g4_t_v189 &v189 = *reinterpret_cast<_g4_t_v189 *>(_g4_sf + 80u);
  _g4_t_v190 &v190 = *reinterpret_cast<_g4_t_v190 *>(_g4_sf + 80u);
  _g4_t_v191 &v191 = *reinterpret_cast<_g4_t_v191 *>(_g4_sf + 80u);
  _g4_t_v192 &v192 = *reinterpret_cast<_g4_t_v192 *>(_g4_sf + 80u);
  _g4_t_v193 &v193 = *reinterpret_cast<_g4_t_v193 *>(_g4_sf + 80u);
  _g4_t_v194 &v194 = *reinterpret_cast<_g4_t_v194 *>(_g4_sf + 80u);
  _g4_t_v195 &v195 = *reinterpret_cast<_g4_t_v195 *>(_g4_sf + 80u);
  _g4_t_v196 &v196 = *reinterpret_cast<_g4_t_v196 *>(_g4_sf + 80u);
  _g4_t_v197 &v197 = *reinterpret_cast<_g4_t_v197 *>(_g4_sf + 80u);
  _g4_t_v198 &v198 = *reinterpret_cast<_g4_t_v198 *>(_g4_sf + 80u);
  _g4_t_v199 &v199 = *reinterpret_cast<_g4_t_v199 *>(_g4_sf + 80u);
  _g4_t_v200 &v200 = *reinterpret_cast<_g4_t_v200 *>(_g4_sf + 80u);
  _g4_t_v201 &v201 = *reinterpret_cast<_g4_t_v201 *>(_g4_sf + 84u);
  _g4_t_v202 &v202 = *reinterpret_cast<_g4_t_v202 *>(_g4_sf + 84u);
  _g4_t_v203 &v203 = *reinterpret_cast<_g4_t_v203 *>(_g4_sf + 84u);
  _g4_t_v204 &v204 = *reinterpret_cast<_g4_t_v204 *>(_g4_sf + 84u);
  _g4_t_v205 &v205 = *reinterpret_cast<_g4_t_v205 *>(_g4_sf + 84u);
  _g4_t_v206 &v206 = *reinterpret_cast<_g4_t_v206 *>(_g4_sf + 84u);
  _g4_t_v207 &v207 = *reinterpret_cast<_g4_t_v207 *>(_g4_sf + 84u);
  _g4_t_v208 &v208 = *reinterpret_cast<_g4_t_v208 *>(_g4_sf + 84u);
  _g4_t_v209 &v209 = *reinterpret_cast<_g4_t_v209 *>(_g4_sf + 84u);
  _g4_t_v210 &v210 = *reinterpret_cast<_g4_t_v210 *>(_g4_sf + 84u);
  _g4_t_v211 &v211 = *reinterpret_cast<_g4_t_v211 *>(_g4_sf + 84u);
  _g4_t_v212 &v212 = *reinterpret_cast<_g4_t_v212 *>(_g4_sf + 84u);
  _g4_t_v213 &v213 = *reinterpret_cast<_g4_t_v213 *>(_g4_sf + 84u);
  _g4_t_v214 &v214 = *reinterpret_cast<_g4_t_v214 *>(_g4_sf + 88u);
  _g4_t_v215 &v215 = *reinterpret_cast<_g4_t_v215 *>(_g4_sf + 88u);
  _g4_t_v216 &v216 = *reinterpret_cast<_g4_t_v216 *>(_g4_sf + 88u);
  _g4_t_v217 &v217 = *reinterpret_cast<_g4_t_v217 *>(_g4_sf + 88u);
  _g4_t_v218 &v218 = *reinterpret_cast<_g4_t_v218 *>(_g4_sf + 88u);
  _g4_t_v219 &v219 = *reinterpret_cast<_g4_t_v219 *>(_g4_sf + 88u);
  _g4_t_i2 &i2 = *reinterpret_cast<_g4_t_i2 *>(_g4_sf + 88u);
  _g4_t_v221 &v221 = *reinterpret_cast<_g4_t_v221 *>(_g4_sf + 88u);
  _g4_t_v222 &v222 = *reinterpret_cast<_g4_t_v222 *>(_g4_sf + 88u);
  _g4_t_v223 &v223 = *reinterpret_cast<_g4_t_v223 *>(_g4_sf + 88u);
  _g4_t_v224 &v224 = *reinterpret_cast<_g4_t_v224 *>(_g4_sf + 88u);
  _g4_t_v225 &v225 = *reinterpret_cast<_g4_t_v225 *>(_g4_sf + 88u);
  _g4_t_v226 &v226 = *reinterpret_cast<_g4_t_v226 *>(_g4_sf + 88u);
  _g4_t_v227 &v227 = *reinterpret_cast<_g4_t_v227 *>(_g4_sf + 88u);
  _g4_t_v228 &v228 = *reinterpret_cast<_g4_t_v228 *>(_g4_sf + 88u);
  _g4_t_v229 &v229 = *reinterpret_cast<_g4_t_v229 *>(_g4_sf + 92u);
  _g4_t_v230 &v230 = *reinterpret_cast<_g4_t_v230 *>(_g4_sf + 92u);
  _g4_t_v231 &v231 = *reinterpret_cast<_g4_t_v231 *>(_g4_sf + 92u);
  _g4_t_v232 &v232 = *reinterpret_cast<_g4_t_v232 *>(_g4_sf + 92u);
  _g4_t_v233 &v233 = *reinterpret_cast<_g4_t_v233 *>(_g4_sf + 92u);
  _g4_t_v234 &v234 = *reinterpret_cast<_g4_t_v234 *>(_g4_sf + 92u);
  _g4_t_nn &nn = *reinterpret_cast<_g4_t_nn *>(_g4_sf + 92u);
  _g4_t_v236 &v236 = *reinterpret_cast<_g4_t_v236 *>(_g4_sf + 92u);
  _g4_t_v237 &v237 = *reinterpret_cast<_g4_t_v237 *>(_g4_sf + 92u);
  _g4_t_v238 &v238 = *reinterpret_cast<_g4_t_v238 *>(_g4_sf + 92u);
  _g4_t_v239 &v239 = *reinterpret_cast<_g4_t_v239 *>(_g4_sf + 92u);
  _g4_t_v240 &v240 = *reinterpret_cast<_g4_t_v240 *>(_g4_sf + 92u);
  _g4_t_v241 &v241 = *reinterpret_cast<_g4_t_v241 *>(_g4_sf + 92u);
  _g4_t_v242 &v242 = *reinterpret_cast<_g4_t_v242 *>(_g4_sf + 92u);
  _g4_t_v243 &v243 = *reinterpret_cast<_g4_t_v243 *>(_g4_sf + 92u);
  _g4_t_v244 &v244 = *reinterpret_cast<_g4_t_v244 *>(_g4_sf + 92u);
  _g4_t_v245 &v245 = *reinterpret_cast<_g4_t_v245 *>(_g4_sf + 96u);
  _g4_t_v246 &v246 = *reinterpret_cast<_g4_t_v246 *>(_g4_sf + 96u);
  _g4_t_v247 &v247 = *reinterpret_cast<_g4_t_v247 *>(_g4_sf + 96u);
  _g4_t_v248 &v248 = *reinterpret_cast<_g4_t_v248 *>(_g4_sf + 96u);
  _g4_t_v249 &v249 = *reinterpret_cast<_g4_t_v249 *>(_g4_sf + 96u);
  _g4_t_v250 &v250 = *reinterpret_cast<_g4_t_v250 *>(_g4_sf + 96u);
  _g4_t_v251 &v251 = *reinterpret_cast<_g4_t_v251 *>(_g4_sf + 96u);
  _g4_t_v252 &v252 = *reinterpret_cast<_g4_t_v252 *>(_g4_sf + 96u);
  _g4_t_v253 &v253 = *reinterpret_cast<_g4_t_v253 *>(_g4_sf + 96u);
  _g4_t_v254 &v254 = *reinterpret_cast<_g4_t_v254 *>(_g4_sf + 96u);
  _g4_t_v255 &v255 = *reinterpret_cast<_g4_t_v255 *>(_g4_sf + 96u);
  _g4_t_v256 &v256 = *reinterpret_cast<_g4_t_v256 *>(_g4_sf + 96u);
  _g4_t_v257 &v257 = *reinterpret_cast<_g4_t_v257 *>(_g4_sf + 96u);
  _g4_t_v258 &v258 = *reinterpret_cast<_g4_t_v258 *>(_g4_sf + 96u);
  _g4_t_v259 &v259 = *reinterpret_cast<_g4_t_v259 *>(_g4_sf + 96u);
  _g4_t_v260 &v260 = *reinterpret_cast<_g4_t_v260 *>(_g4_sf + 100u);
  _g4_t_v261 &v261 = *reinterpret_cast<_g4_t_v261 *>(_g4_sf + 100u);
  _g4_t_v262 &v262 = *reinterpret_cast<_g4_t_v262 *>(_g4_sf + 100u);
  _g4_t_v263 &v263 = *reinterpret_cast<_g4_t_v263 *>(_g4_sf + 100u);
  _g4_t_v264 &v264 = *reinterpret_cast<_g4_t_v264 *>(_g4_sf + 100u);
  _g4_t_v265 &v265 = *reinterpret_cast<_g4_t_v265 *>(_g4_sf + 100u);
  _g4_t_v266 &v266 = *reinterpret_cast<_g4_t_v266 *>(_g4_sf + 100u);
  _g4_t_v267 &v267 = *reinterpret_cast<_g4_t_v267 *>(_g4_sf + 104u);
  _g4_t_v268 &v268 = *reinterpret_cast<_g4_t_v268 *>(_g4_sf + 104u);
  _g4_t_v269 &v269 = *reinterpret_cast<_g4_t_v269 *>(_g4_sf + 104u);
  _g4_t_v270 &v270 = *reinterpret_cast<_g4_t_v270 *>(_g4_sf + 104u);
  _g4_t_v271 &v271 = *reinterpret_cast<_g4_t_v271 *>(_g4_sf + 104u);
  _g4_t_v272 &v272 = *reinterpret_cast<_g4_t_v272 *>(_g4_sf + 104u);
  _g4_t_v273 &v273 = *reinterpret_cast<_g4_t_v273 *>(_g4_sf + 104u);
  _g4_t_v274 &v274 = *reinterpret_cast<_g4_t_v274 *>(_g4_sf + 108u);
  _g4_t_v275 &v275 = *reinterpret_cast<_g4_t_v275 *>(_g4_sf + 108u);
  _g4_t_v276 &v276 = *reinterpret_cast<_g4_t_v276 *>(_g4_sf + 108u);
  _g4_t_v277 &v277 = *reinterpret_cast<_g4_t_v277 *>(_g4_sf + 108u);
  _g4_t_v278 &v278 = *reinterpret_cast<_g4_t_v278 *>(_g4_sf + 108u);
  _g4_t_v279 &v279 = *reinterpret_cast<_g4_t_v279 *>(_g4_sf + 108u);
  _g4_t_v280 &v280 = *reinterpret_cast<_g4_t_v280 *>(_g4_sf + 108u);
  _g4_t_v281 &v281 = *reinterpret_cast<_g4_t_v281 *>(_g4_sf + 108u);
  _g4_t_v282 &v282 = *reinterpret_cast<_g4_t_v282 *>(_g4_sf + 108u);
  _g4_t_i1 &i1 = *reinterpret_cast<_g4_t_i1 *>(_g4_sf + 108u);
  _g4_t_v284 &v284 = *reinterpret_cast<_g4_t_v284 *>(_g4_sf + 108u);
  _g4_t_v285 &v285 = *reinterpret_cast<_g4_t_v285 *>(_g4_sf + 108u);
  _g4_t_v286 &v286 = *reinterpret_cast<_g4_t_v286 *>(_g4_sf + 108u);
  _g4_t_v287 &v287 = *reinterpret_cast<_g4_t_v287 *>(_g4_sf + 108u);
  _g4_t_v288 &v288 = *reinterpret_cast<_g4_t_v288 *>(_g4_sf + 112u);
  _g4_t_v289 &v289 = *reinterpret_cast<_g4_t_v289 *>(_g4_sf + 112u);
  _g4_t_v290 &v290 = *reinterpret_cast<_g4_t_v290 *>(_g4_sf + 112u);
  _g4_t_v291 &v291 = *reinterpret_cast<_g4_t_v291 *>(_g4_sf + 112u);
  _g4_t_v292 &v292 = *reinterpret_cast<_g4_t_v292 *>(_g4_sf + 112u);
  _g4_t_v293 &v293 = *reinterpret_cast<_g4_t_v293 *>(_g4_sf + 112u);
  _g4_t_v294 &v294 = *reinterpret_cast<_g4_t_v294 *>(_g4_sf + 112u);
  _g4_t_v295 &v295 = *reinterpret_cast<_g4_t_v295 *>(_g4_sf + 112u);
  _g4_t_i3 &i3 = *reinterpret_cast<_g4_t_i3 *>(_g4_sf + 112u);
  _g4_t_v297 &v297 = *reinterpret_cast<_g4_t_v297 *>(_g4_sf + 112u);
  _g4_t_v298 &v298 = *reinterpret_cast<_g4_t_v298 *>(_g4_sf + 112u);
  _g4_t_v299 &v299 = *reinterpret_cast<_g4_t_v299 *>(_g4_sf + 112u);
  _g4_t_v300 &v300 = *reinterpret_cast<_g4_t_v300 *>(_g4_sf + 112u);
  _g4_t_v301 &v301 = *reinterpret_cast<_g4_t_v301 *>(_g4_sf + 112u);
  _g4_t_mm &mm = *reinterpret_cast<_g4_t_mm *>(_g4_sf + 112u);
  _g4_t_v303 &v303 = *reinterpret_cast<_g4_t_v303 *>(_g4_sf + 112u);
  _g4_t_v304 &v304 = *reinterpret_cast<_g4_t_v304 *>(_g4_sf + 112u);
  _g4_t_v305 &v305 = *reinterpret_cast<_g4_t_v305 *>(_g4_sf + 112u);
  _g4_t_v306 &v306 = *reinterpret_cast<_g4_t_v306 *>(_g4_sf + 112u);
  _g4_t_v307 &v307 = *reinterpret_cast<_g4_t_v307 *>(_g4_sf + 116u);
  _g4_t_v308 &v308 = *reinterpret_cast<_g4_t_v308 *>(_g4_sf + 116u);
  _g4_t_v309 &v309 = *reinterpret_cast<_g4_t_v309 *>(_g4_sf + 116u);
  _g4_t_v310 &v310 = *reinterpret_cast<_g4_t_v310 *>(_g4_sf + 116u);
  _g4_t_v311 &v311 = *reinterpret_cast<_g4_t_v311 *>(_g4_sf + 116u);
  _g4_t_v312 &v312 = *reinterpret_cast<_g4_t_v312 *>(_g4_sf + 116u);
  _g4_t_v313 &v313 = *reinterpret_cast<_g4_t_v313 *>(_g4_sf + 116u);
  _g4_t_v314 &v314 = *reinterpret_cast<_g4_t_v314 *>(_g4_sf + 116u);
  _g4_t_v315 &v315 = *reinterpret_cast<_g4_t_v315 *>(_g4_sf + 116u);
  _g4_t_v316 &v316 = *reinterpret_cast<_g4_t_v316 *>(_g4_sf + 116u);
  _g4_t_v317 &v317 = *reinterpret_cast<_g4_t_v317 *>(_g4_sf + 116u);
  _g4_t_v318 &v318 = *reinterpret_cast<_g4_t_v318 *>(_g4_sf + 116u);
  _g4_t_v319 &v319 = *reinterpret_cast<_g4_t_v319 *>(_g4_sf + 116u);
  _g4_t_v320 &v320 = *reinterpret_cast<_g4_t_v320 *>(_g4_sf + 116u);
  _g4_t_v321 &v321 = *reinterpret_cast<_g4_t_v321 *>(_g4_sf + 116u);
  _g4_t_v322 &v322 = *reinterpret_cast<_g4_t_v322 *>(_g4_sf + 116u);
  _g4_t_v323 &v323 = *reinterpret_cast<_g4_t_v323 *>(_g4_sf + 116u);
  _g4_t_v324 &v324 = *reinterpret_cast<_g4_t_v324 *>(_g4_sf + 116u);
  _g4_t_v325 &v325 = *reinterpret_cast<_g4_t_v325 *>(_g4_sf + 116u);
  _g4_t_v326 &v326 = *reinterpret_cast<_g4_t_v326 *>(_g4_sf + 116u);
  _g4_t_v327 &v327 = *reinterpret_cast<_g4_t_v327 *>(_g4_sf + 120u);
  _g4_t_v328 &v328 = *reinterpret_cast<_g4_t_v328 *>(_g4_sf + 120u);
  _g4_t_v329 &v329 = *reinterpret_cast<_g4_t_v329 *>(_g4_sf + 120u);
  _g4_t_v330 &v330 = *reinterpret_cast<_g4_t_v330 *>(_g4_sf + 120u);
  _g4_t_v331 &v331 = *reinterpret_cast<_g4_t_v331 *>(_g4_sf + 120u);
  _g4_t_v332 &v332 = *reinterpret_cast<_g4_t_v332 *>(_g4_sf + 120u);
  _g4_t_v333 &v333 = *reinterpret_cast<_g4_t_v333 *>(_g4_sf + 120u);
  _g4_t_v334 &v334 = *reinterpret_cast<_g4_t_v334 *>(_g4_sf + 120u);
  _g4_t_v335 &v335 = *reinterpret_cast<_g4_t_v335 *>(_g4_sf + 120u);
  _g4_t_v336 &v336 = *reinterpret_cast<_g4_t_v336 *>(_g4_sf + 120u);
  _g4_t_v337 &v337 = *reinterpret_cast<_g4_t_v337 *>(_g4_sf + 120u);
  _g4_t_v338 &v338 = *reinterpret_cast<_g4_t_v338 *>(_g4_sf + 120u);
  _g4_t_v339 &v339 = *reinterpret_cast<_g4_t_v339 *>(_g4_sf + 120u);
  _g4_t_v340 &v340 = *reinterpret_cast<_g4_t_v340 *>(_g4_sf + 124u);
  _g4_t_v341 &v341 = *reinterpret_cast<_g4_t_v341 *>(_g4_sf + 124u);
  _g4_t_v342 &v342 = *reinterpret_cast<_g4_t_v342 *>(_g4_sf + 124u);
  _g4_t_v343 &v343 = *reinterpret_cast<_g4_t_v343 *>(_g4_sf + 124u);
  _g4_t_v344 &v344 = *reinterpret_cast<_g4_t_v344 *>(_g4_sf + 124u);
  _g4_t_v345 &v345 = *reinterpret_cast<_g4_t_v345 *>(_g4_sf + 124u);
  _g4_t_v346 &v346 = *reinterpret_cast<_g4_t_v346 *>(_g4_sf + 124u);
  _g4_t_v347 &v347 = *reinterpret_cast<_g4_t_v347 *>(_g4_sf + 124u);
  _g4_t_v348 &v348 = *reinterpret_cast<_g4_t_v348 *>(_g4_sf + 124u);
  _g4_t_v349 &v349 = *reinterpret_cast<_g4_t_v349 *>(_g4_sf + 124u);
  _g4_t_v350 &v350 = *reinterpret_cast<_g4_t_v350 *>(_g4_sf + 124u);
  _g4_t_v351 &v351 = *reinterpret_cast<_g4_t_v351 *>(_g4_sf + 124u);
  _g4_t_v352 &v352 = *reinterpret_cast<_g4_t_v352 *>(_g4_sf + 124u);
  _g4_t_v353 &v353 = *reinterpret_cast<_g4_t_v353 *>(_g4_sf + 124u);
  _g4_t_v354 &v354 = *reinterpret_cast<_g4_t_v354 *>(_g4_sf + 124u);
  _g4_t_v355 &v355 = *reinterpret_cast<_g4_t_v355 *>(_g4_sf + 124u);
  _g4_t_v356 &v356 = *reinterpret_cast<_g4_t_v356 *>(_g4_sf + 124u);
  _g4_t_v357 &v357 = *reinterpret_cast<_g4_t_v357 *>(_g4_sf + 124u);
  _g4_t_v358 &v358 = *reinterpret_cast<_g4_t_v358 *>(_g4_sf + 124u);
  _g4_t_v359 &v359 = *reinterpret_cast<_g4_t_v359 *>(_g4_sf + 124u);
  _g4_t_v360 &v360 = *reinterpret_cast<_g4_t_v360 *>(_g4_sf + 128u);
  _g4_t_v361 &v361 = *reinterpret_cast<_g4_t_v361 *>(_g4_sf + 128u);
  _g4_t_v362 &v362 = *reinterpret_cast<_g4_t_v362 *>(_g4_sf + 128u);
  _g4_t_v363 &v363 = *reinterpret_cast<_g4_t_v363 *>(_g4_sf + 128u);
  _g4_t_v364 &v364 = *reinterpret_cast<_g4_t_v364 *>(_g4_sf + 128u);
  _g4_t_v365 &v365 = *reinterpret_cast<_g4_t_v365 *>(_g4_sf + 128u);
  _g4_t_v366 &v366 = *reinterpret_cast<_g4_t_v366 *>(_g4_sf + 128u);
  _g4_t_v367 &v367 = *reinterpret_cast<_g4_t_v367 *>(_g4_sf + 128u);
  _g4_t_v368 &v368 = *reinterpret_cast<_g4_t_v368 *>(_g4_sf + 128u);
  _g4_t_v369 &v369 = *reinterpret_cast<_g4_t_v369 *>(_g4_sf + 128u);
  _g4_t_v370 &v370 = *reinterpret_cast<_g4_t_v370 *>(_g4_sf + 128u);
  _g4_t_v371 &v371 = *reinterpret_cast<_g4_t_v371 *>(_g4_sf + 128u);
  _g4_t_v372 &v372 = *reinterpret_cast<_g4_t_v372 *>(_g4_sf + 128u);
  _g4_t_v373 &v373 = *reinterpret_cast<_g4_t_v373 *>(_g4_sf + 128u);
  _g4_t_v374 &v374 = *reinterpret_cast<_g4_t_v374 *>(_g4_sf + 128u);
  _g4_t_v375 &v375 = *reinterpret_cast<_g4_t_v375 *>(_g4_sf + 128u);
  _g4_t_v376 &v376 = *reinterpret_cast<_g4_t_v376 *>(_g4_sf + 128u);
  _g4_t_v377 &v377 = *reinterpret_cast<_g4_t_v377 *>(_g4_sf + 128u);
  _g4_t_v378 &v378 = *reinterpret_cast<_g4_t_v378 *>(_g4_sf + 128u);
  _g4_t_v379 &v379 = *reinterpret_cast<_g4_t_v379 *>(_g4_sf + 128u);
  _g4_t_v380 &v380 = *reinterpret_cast<_g4_t_v380 *>(_g4_sf + 128u);
  _g4_t_v381 &v381 = *reinterpret_cast<_g4_t_v381 *>(_g4_sf + 132u);
  _g4_t_v382 &v382 = *reinterpret_cast<_g4_t_v382 *>(_g4_sf + 132u);
  _g4_t_v383 &v383 = *reinterpret_cast<_g4_t_v383 *>(_g4_sf + 132u);
  _g4_t_v384 &v384 = *reinterpret_cast<_g4_t_v384 *>(_g4_sf + 132u);
  _g4_t_v385 &v385 = *reinterpret_cast<_g4_t_v385 *>(_g4_sf + 132u);
  _g4_t_v386 &v386 = *reinterpret_cast<_g4_t_v386 *>(_g4_sf + 132u);
  _g4_t_v387 &v387 = *reinterpret_cast<_g4_t_v387 *>(_g4_sf + 132u);
  _g4_t_v388 &v388 = *reinterpret_cast<_g4_t_v388 *>(_g4_sf + 132u);
  _g4_t_v389 &v389 = *reinterpret_cast<_g4_t_v389 *>(_g4_sf + 132u);
  _g4_t_v390 &v390 = *reinterpret_cast<_g4_t_v390 *>(_g4_sf + 132u);
  _g4_t_v391 &v391 = *reinterpret_cast<_g4_t_v391 *>(_g4_sf + 132u);
  _g4_t_v392 &v392 = *reinterpret_cast<_g4_t_v392 *>(_g4_sf + 132u);
  _g4_t_v393 &v393 = *reinterpret_cast<_g4_t_v393 *>(_g4_sf + 132u);
  _g4_t_v394 &v394 = *reinterpret_cast<_g4_t_v394 *>(_g4_sf + 132u);
  _g4_t_v395 &v395 = *reinterpret_cast<_g4_t_v395 *>(_g4_sf + 132u);
  _g4_t_v396 &v396 = *reinterpret_cast<_g4_t_v396 *>(_g4_sf + 132u);
  _g4_t_v397 &v397 = *reinterpret_cast<_g4_t_v397 *>(_g4_sf + 132u);
  _g4_t_v398 &v398 = *reinterpret_cast<_g4_t_v398 *>(_g4_sf + 132u);
  _g4_t_v399 &v399 = *reinterpret_cast<_g4_t_v399 *>(_g4_sf + 132u);
  _g4_t_v400 &v400 = *reinterpret_cast<_g4_t_v400 *>(_g4_sf + 132u);
  _g4_t_v401 &v401 = *reinterpret_cast<_g4_t_v401 *>(_g4_sf + 132u);
  _g4_t_v402 &v402 = *reinterpret_cast<_g4_t_v402 *>(_g4_sf + 136u);
  _g4_t_v403 &v403 = *reinterpret_cast<_g4_t_v403 *>(_g4_sf + 136u);
  _g4_t_v404 &v404 = *reinterpret_cast<_g4_t_v404 *>(_g4_sf + 136u);
  _g4_t_v405 &v405 = *reinterpret_cast<_g4_t_v405 *>(_g4_sf + 136u);
  _g4_t_v406 &v406 = *reinterpret_cast<_g4_t_v406 *>(_g4_sf + 136u);
  _g4_t_v407 &v407 = *reinterpret_cast<_g4_t_v407 *>(_g4_sf + 136u);
  _g4_t_v408 &v408 = *reinterpret_cast<_g4_t_v408 *>(_g4_sf + 136u);
  _g4_t_v409 &v409 = *reinterpret_cast<_g4_t_v409 *>(_g4_sf + 136u);
  _g4_t_v410 &v410 = *reinterpret_cast<_g4_t_v410 *>(_g4_sf + 136u);
  _g4_t_v411 &v411 = *reinterpret_cast<_g4_t_v411 *>(_g4_sf + 136u);
  _g4_t_v412 &v412 = *reinterpret_cast<_g4_t_v412 *>(_g4_sf + 136u);
  _g4_t_v413 &v413 = *reinterpret_cast<_g4_t_v413 *>(_g4_sf + 136u);
  _g4_t_v414 &v414 = *reinterpret_cast<_g4_t_v414 *>(_g4_sf + 136u);
  _g4_t_v415 &v415 = *reinterpret_cast<_g4_t_v415 *>(_g4_sf + 136u);
  _g4_t_v416 &v416 = *reinterpret_cast<_g4_t_v416 *>(_g4_sf + 136u);
  _g4_t_v417 &v417 = *reinterpret_cast<_g4_t_v417 *>(_g4_sf + 136u);
  _g4_t_v418 &v418 = *reinterpret_cast<_g4_t_v418 *>(_g4_sf + 136u);
  _g4_t_v419 &v419 = *reinterpret_cast<_g4_t_v419 *>(_g4_sf + 136u);
  _g4_t_v420 &v420 = *reinterpret_cast<_g4_t_v420 *>(_g4_sf + 136u);
  _g4_t_v421 &v421 = *reinterpret_cast<_g4_t_v421 *>(_g4_sf + 136u);
  _g4_t_v422 &v422 = *reinterpret_cast<_g4_t_v422 *>(_g4_sf + 136u);
  _g4_t_v423 &v423 = *reinterpret_cast<_g4_t_v423 *>(_g4_sf + 140u);
  _g4_t_v424 &v424 = *reinterpret_cast<_g4_t_v424 *>(_g4_sf + 140u);
  _g4_t_v425 &v425 = *reinterpret_cast<_g4_t_v425 *>(_g4_sf + 140u);
  _g4_t_v426 &v426 = *reinterpret_cast<_g4_t_v426 *>(_g4_sf + 140u);
  _g4_t_v427 &v427 = *reinterpret_cast<_g4_t_v427 *>(_g4_sf + 140u);
  _g4_t_v428 &v428 = *reinterpret_cast<_g4_t_v428 *>(_g4_sf + 140u);
  _g4_t_v429 &v429 = *reinterpret_cast<_g4_t_v429 *>(_g4_sf + 140u);
  _g4_t_v430 &v430 = *reinterpret_cast<_g4_t_v430 *>(_g4_sf + 140u);
  _g4_t_v431 &v431 = *reinterpret_cast<_g4_t_v431 *>(_g4_sf + 140u);
  _g4_t_v432 &v432 = *reinterpret_cast<_g4_t_v432 *>(_g4_sf + 140u);
  _g4_t_v433 &v433 = *reinterpret_cast<_g4_t_v433 *>(_g4_sf + 140u);
  _g4_t_v434 &v434 = *reinterpret_cast<_g4_t_v434 *>(_g4_sf + 140u);
  _g4_t_v435 &v435 = *reinterpret_cast<_g4_t_v435 *>(_g4_sf + 140u);
  _g4_t_v436 &v436 = *reinterpret_cast<_g4_t_v436 *>(_g4_sf + 140u);
  _g4_t_v437 &v437 = *reinterpret_cast<_g4_t_v437 *>(_g4_sf + 140u);
  _g4_t_v438 &v438 = *reinterpret_cast<_g4_t_v438 *>(_g4_sf + 140u);
  _g4_t_v439 &v439 = *reinterpret_cast<_g4_t_v439 *>(_g4_sf + 140u);
  _g4_t_v440 &v440 = *reinterpret_cast<_g4_t_v440 *>(_g4_sf + 140u);
  _g4_t_v441 &v441 = *reinterpret_cast<_g4_t_v441 *>(_g4_sf + 140u);
  _g4_t_v442 &v442 = *reinterpret_cast<_g4_t_v442 *>(_g4_sf + 140u);
  _g4_t_v443 &v443 = *reinterpret_cast<_g4_t_v443 *>(_g4_sf + 140u);
  _g4_t_v444 &v444 = *reinterpret_cast<_g4_t_v444 *>(_g4_sf + 144u);
  _g4_t_v445 &v445 = *reinterpret_cast<_g4_t_v445 *>(_g4_sf + 144u);
  _g4_t_v446 &v446 = *reinterpret_cast<_g4_t_v446 *>(_g4_sf + 144u);
  _g4_t_v447 &v447 = *reinterpret_cast<_g4_t_v447 *>(_g4_sf + 144u);
  _g4_t_v448 &v448 = *reinterpret_cast<_g4_t_v448 *>(_g4_sf + 144u);
  _g4_t_v449 &v449 = *reinterpret_cast<_g4_t_v449 *>(_g4_sf + 144u);
  _g4_t_v450 &v450 = *reinterpret_cast<_g4_t_v450 *>(_g4_sf + 144u);
  _g4_t_v451 &v451 = *reinterpret_cast<_g4_t_v451 *>(_g4_sf + 144u);
  _g4_t_v452 &v452 = *reinterpret_cast<_g4_t_v452 *>(_g4_sf + 144u);
  _g4_t_v453 &v453 = *reinterpret_cast<_g4_t_v453 *>(_g4_sf + 144u);
  _g4_t_v454 &v454 = *reinterpret_cast<_g4_t_v454 *>(_g4_sf + 144u);
  _g4_t_v455 &v455 = *reinterpret_cast<_g4_t_v455 *>(_g4_sf + 144u);
  _g4_t_v456 &v456 = *reinterpret_cast<_g4_t_v456 *>(_g4_sf + 144u);
  _g4_t_v457 &v457 = *reinterpret_cast<_g4_t_v457 *>(_g4_sf + 144u);
  _g4_t_v458 &v458 = *reinterpret_cast<_g4_t_v458 *>(_g4_sf + 144u);
  _g4_t_v459 &v459 = *reinterpret_cast<_g4_t_v459 *>(_g4_sf + 144u);
  _g4_t_v460 &v460 = *reinterpret_cast<_g4_t_v460 *>(_g4_sf + 144u);
  _g4_t_v461 &v461 = *reinterpret_cast<_g4_t_v461 *>(_g4_sf + 144u);
  _g4_t_v462 &v462 = *reinterpret_cast<_g4_t_v462 *>(_g4_sf + 144u);
  _g4_t_v463 &v463 = *reinterpret_cast<_g4_t_v463 *>(_g4_sf + 144u);
  _g4_t_v464 &v464 = *reinterpret_cast<_g4_t_v464 *>(_g4_sf + 160u);
  _g4_t_v465 &v465 = *reinterpret_cast<_g4_t_v465 *>(_g4_sf + 160u);
  _g4_t_v466 &v466 = *reinterpret_cast<_g4_t_v466 *>(_g4_sf + 160u);
  _g4_t_v467 &v467 = *reinterpret_cast<_g4_t_v467 *>(_g4_sf + 160u);
  _g4_t_v468 &v468 = *reinterpret_cast<_g4_t_v468 *>(_g4_sf + 160u);
  _g4_t_v469 &v469 = *reinterpret_cast<_g4_t_v469 *>(_g4_sf + 160u);
  _g4_t_v470 &v470 = *reinterpret_cast<_g4_t_v470 *>(_g4_sf + 160u);
  _g4_t_v471 &v471 = *reinterpret_cast<_g4_t_v471 *>(_g4_sf + 160u);
  _g4_t_v472 &v472 = *reinterpret_cast<_g4_t_v472 *>(_g4_sf + 160u);
  _g4_t_v473 &v473 = *reinterpret_cast<_g4_t_v473 *>(_g4_sf + 160u);
  _g4_t_v474 &v474 = *reinterpret_cast<_g4_t_v474 *>(_g4_sf + 160u);
  _g4_t_v475 &v475 = *reinterpret_cast<_g4_t_v475 *>(_g4_sf + 160u);
  _g4_t_v476 &v476 = *reinterpret_cast<_g4_t_v476 *>(_g4_sf + 160u);
  _g4_t_v477 &v477 = *reinterpret_cast<_g4_t_v477 *>(_g4_sf + 160u);
  _g4_t_v478 &v478 = *reinterpret_cast<_g4_t_v478 *>(_g4_sf + 160u);
  _g4_t_v479 &v479 = *reinterpret_cast<_g4_t_v479 *>(_g4_sf + 160u);
  _g4_t_v480 &v480 = *reinterpret_cast<_g4_t_v480 *>(_g4_sf + 160u);
  _g4_t_v481 &v481 = *reinterpret_cast<_g4_t_v481 *>(_g4_sf + 160u);
  _g4_t_v482 &v482 = *reinterpret_cast<_g4_t_v482 *>(_g4_sf + 164u);
  _g4_t_v483 &v483 = *reinterpret_cast<_g4_t_v483 *>(_g4_sf + 164u);
  _g4_t_v484 &v484 = *reinterpret_cast<_g4_t_v484 *>(_g4_sf + 164u);
  _g4_t_v485 &v485 = *reinterpret_cast<_g4_t_v485 *>(_g4_sf + 164u);
  _g4_t_v486 &v486 = *reinterpret_cast<_g4_t_v486 *>(_g4_sf + 164u);
  _g4_t_v487 &v487 = *reinterpret_cast<_g4_t_v487 *>(_g4_sf + 164u);
  _g4_t_v488 &v488 = *reinterpret_cast<_g4_t_v488 *>(_g4_sf + 164u);
  _g4_t_v489 &v489 = *reinterpret_cast<_g4_t_v489 *>(_g4_sf + 164u);
  _g4_t_v490 &v490 = *reinterpret_cast<_g4_t_v490 *>(_g4_sf + 164u);
  _g4_t_v491 &v491 = *reinterpret_cast<_g4_t_v491 *>(_g4_sf + 164u);
  _g4_t_v492 &v492 = *reinterpret_cast<_g4_t_v492 *>(_g4_sf + 164u);
  _g4_t_v493 &v493 = *reinterpret_cast<_g4_t_v493 *>(_g4_sf + 164u);
  _g4_t_v494 &v494 = *reinterpret_cast<_g4_t_v494 *>(_g4_sf + 164u);
  _g4_t_v495 &v495 = *reinterpret_cast<_g4_t_v495 *>(_g4_sf + 164u);
  _g4_t_v496 &v496 = *reinterpret_cast<_g4_t_v496 *>(_g4_sf + 164u);
  _g4_t_v497 &v497 = *reinterpret_cast<_g4_t_v497 *>(_g4_sf + 164u);
  _g4_t_v498 &v498 = *reinterpret_cast<_g4_t_v498 *>(_g4_sf + 164u);
  _g4_t_v499 &v499 = *reinterpret_cast<_g4_t_v499 *>(_g4_sf + 164u);
  _g4_t_v500 &v500 = *reinterpret_cast<_g4_t_v500 *>(_g4_sf + 164u);
  _g4_t_v501 &v501 = *reinterpret_cast<_g4_t_v501 *>(_g4_sf + 164u);
  _g4_t_v502 &v502 = *reinterpret_cast<_g4_t_v502 *>(_g4_sf + 164u);
  _g4_t_v503 &v503 = *reinterpret_cast<_g4_t_v503 *>(_g4_sf + 168u);
  _g4_t_v504 &v504 = *reinterpret_cast<_g4_t_v504 *>(_g4_sf + 168u);
  _g4_t_v505 &v505 = *reinterpret_cast<_g4_t_v505 *>(_g4_sf + 168u);
  _g4_t_v506 &v506 = *reinterpret_cast<_g4_t_v506 *>(_g4_sf + 168u);
  _g4_t_v507 &v507 = *reinterpret_cast<_g4_t_v507 *>(_g4_sf + 168u);
  _g4_t_v508 &v508 = *reinterpret_cast<_g4_t_v508 *>(_g4_sf + 168u);
  _g4_t_v509 &v509 = *reinterpret_cast<_g4_t_v509 *>(_g4_sf + 168u);
  _g4_t_v510 &v510 = *reinterpret_cast<_g4_t_v510 *>(_g4_sf + 168u);
  _g4_t_v511 &v511 = *reinterpret_cast<_g4_t_v511 *>(_g4_sf + 168u);
  _g4_t_v512 &v512 = *reinterpret_cast<_g4_t_v512 *>(_g4_sf + 168u);
  _g4_t_v513 &v513 = *reinterpret_cast<_g4_t_v513 *>(_g4_sf + 168u);
  _g4_t_v514 &v514 = *reinterpret_cast<_g4_t_v514 *>(_g4_sf + 168u);
  _g4_t_v515 &v515 = *reinterpret_cast<_g4_t_v515 *>(_g4_sf + 168u);
  _g4_t_v516 &v516 = *reinterpret_cast<_g4_t_v516 *>(_g4_sf + 168u);
  _g4_t_v517 &v517 = *reinterpret_cast<_g4_t_v517 *>(_g4_sf + 168u);
  _g4_t_v518 &v518 = *reinterpret_cast<_g4_t_v518 *>(_g4_sf + 168u);
  _g4_t_v519 &v519 = *reinterpret_cast<_g4_t_v519 *>(_g4_sf + 168u);
  _g4_t_v520 &v520 = *reinterpret_cast<_g4_t_v520 *>(_g4_sf + 168u);
  _g4_t_v521 &v521 = *reinterpret_cast<_g4_t_v521 *>(_g4_sf + 168u);
  _g4_t_v522 &v522 = *reinterpret_cast<_g4_t_v522 *>(_g4_sf + 168u);
  _g4_t_v523 &v523 = *reinterpret_cast<_g4_t_v523 *>(_g4_sf + 168u);
  _g4_t_v524 &v524 = *reinterpret_cast<_g4_t_v524 *>(_g4_sf + 172u);
  _g4_t_v525 &v525 = *reinterpret_cast<_g4_t_v525 *>(_g4_sf + 172u);
  _g4_t_v526 &v526 = *reinterpret_cast<_g4_t_v526 *>(_g4_sf + 172u);
  _g4_t_v527 &v527 = *reinterpret_cast<_g4_t_v527 *>(_g4_sf + 172u);
  _g4_t_v528 &v528 = *reinterpret_cast<_g4_t_v528 *>(_g4_sf + 172u);
  _g4_t_v529 &v529 = *reinterpret_cast<_g4_t_v529 *>(_g4_sf + 172u);
  _g4_t_v530 &v530 = *reinterpret_cast<_g4_t_v530 *>(_g4_sf + 172u);
  _g4_t_v531 &v531 = *reinterpret_cast<_g4_t_v531 *>(_g4_sf + 172u);
  _g4_t_v532 &v532 = *reinterpret_cast<_g4_t_v532 *>(_g4_sf + 172u);
  _g4_t_v533 &v533 = *reinterpret_cast<_g4_t_v533 *>(_g4_sf + 172u);
  _g4_t_v534 &v534 = *reinterpret_cast<_g4_t_v534 *>(_g4_sf + 172u);
  _g4_t_v535 &v535 = *reinterpret_cast<_g4_t_v535 *>(_g4_sf + 172u);
  _g4_t_v536 &v536 = *reinterpret_cast<_g4_t_v536 *>(_g4_sf + 172u);
  _g4_t_v537 &v537 = *reinterpret_cast<_g4_t_v537 *>(_g4_sf + 176u);
  _g4_t_v538 &v538 = *reinterpret_cast<_g4_t_v538 *>(_g4_sf + 176u);
  _g4_t_v539 &v539 = *reinterpret_cast<_g4_t_v539 *>(_g4_sf + 176u);
  _g4_t_v540 &v540 = *reinterpret_cast<_g4_t_v540 *>(_g4_sf + 176u);
  _g4_t_v541 &v541 = *reinterpret_cast<_g4_t_v541 *>(_g4_sf + 176u);
  _g4_t_v542 &v542 = *reinterpret_cast<_g4_t_v542 *>(_g4_sf + 176u);
  _g4_t_v543 &v543 = *reinterpret_cast<_g4_t_v543 *>(_g4_sf + 176u);
  _g4_t_v544 &v544 = *reinterpret_cast<_g4_t_v544 *>(_g4_sf + 176u);
  _g4_t_v545 &v545 = *reinterpret_cast<_g4_t_v545 *>(_g4_sf + 176u);
  _g4_t_v546 &v546 = *reinterpret_cast<_g4_t_v546 *>(_g4_sf + 176u);
  _g4_t_v547 &v547 = *reinterpret_cast<_g4_t_v547 *>(_g4_sf + 176u);
  _g4_t_v548 &v548 = *reinterpret_cast<_g4_t_v548 *>(_g4_sf + 180u);
  _g4_t_v549 &v549 = *reinterpret_cast<_g4_t_v549 *>(_g4_sf + 180u);
  _g4_t_v550 &v550 = *reinterpret_cast<_g4_t_v550 *>(_g4_sf + 180u);
  _g4_t_v551 &v551 = *reinterpret_cast<_g4_t_v551 *>(_g4_sf + 180u);
  _g4_t_v552 &v552 = *reinterpret_cast<_g4_t_v552 *>(_g4_sf + 180u);
  _g4_t_v553 &v553 = *reinterpret_cast<_g4_t_v553 *>(_g4_sf + 180u);
  _g4_t_v554 &v554 = *reinterpret_cast<_g4_t_v554 *>(_g4_sf + 180u);
  _g4_t_v555 &v555 = *reinterpret_cast<_g4_t_v555 *>(_g4_sf + 180u);
  _g4_t_v556 &v556 = *reinterpret_cast<_g4_t_v556 *>(_g4_sf + 180u);
  _g4_t_v557 &v557 = *reinterpret_cast<_g4_t_v557 *>(_g4_sf + 180u);
  _g4_t_v558 &v558 = *reinterpret_cast<_g4_t_v558 *>(_g4_sf + 180u);
  _g4_t_v559 &v559 = *reinterpret_cast<_g4_t_v559 *>(_g4_sf + 180u);
  _g4_t_v560 &v560 = *reinterpret_cast<_g4_t_v560 *>(_g4_sf + 180u);
  _g4_t_v561 &v561 = *reinterpret_cast<_g4_t_v561 *>(_g4_sf + 180u);
  _g4_t_v562 &v562 = *reinterpret_cast<_g4_t_v562 *>(_g4_sf + 184u);
  _g4_t_v563 &v563 = *reinterpret_cast<_g4_t_v563 *>(_g4_sf + 184u);
  _g4_t_v564 &v564 = *reinterpret_cast<_g4_t_v564 *>(_g4_sf + 184u);
  _g4_t_v565 &v565 = *reinterpret_cast<_g4_t_v565 *>(_g4_sf + 184u);
  _g4_t_v566 &v566 = *reinterpret_cast<_g4_t_v566 *>(_g4_sf + 184u);
  _g4_t_v567 &v567 = *reinterpret_cast<_g4_t_v567 *>(_g4_sf + 184u);
  _g4_t_v568 &v568 = *reinterpret_cast<_g4_t_v568 *>(_g4_sf + 184u);
  _g4_t_v569 &v569 = *reinterpret_cast<_g4_t_v569 *>(_g4_sf + 184u);
  _g4_t_v570 &v570 = *reinterpret_cast<_g4_t_v570 *>(_g4_sf + 184u);
  _g4_t_v571 &v571 = *reinterpret_cast<_g4_t_v571 *>(_g4_sf + 184u);
  _g4_t_v572 &v572 = *reinterpret_cast<_g4_t_v572 *>(_g4_sf + 184u);
  _g4_t_v573 &v573 = *reinterpret_cast<_g4_t_v573 *>(_g4_sf + 184u);
  _g4_t_v574 &v574 = *reinterpret_cast<_g4_t_v574 *>(_g4_sf + 184u);
  _g4_t_v575 &v575 = *reinterpret_cast<_g4_t_v575 *>(_g4_sf + 184u);
  _g4_t_v576 &v576 = *reinterpret_cast<_g4_t_v576 *>(_g4_sf + 184u);
  _g4_t_v577 &v577 = *reinterpret_cast<_g4_t_v577 *>(_g4_sf + 184u);
  _g4_t_v578 &v578 = *reinterpret_cast<_g4_t_v578 *>(_g4_sf + 184u);
  _g4_t_v579 &v579 = *reinterpret_cast<_g4_t_v579 *>(_g4_sf + 184u);
  _g4_t_v580 &v580 = *reinterpret_cast<_g4_t_v580 *>(_g4_sf + 184u);
  _g4_t_v581 &v581 = *reinterpret_cast<_g4_t_v581 *>(_g4_sf + 184u);
  _g4_t_v582 &v582 = *reinterpret_cast<_g4_t_v582 *>(_g4_sf + 184u);
  _g4_t_v583 &v583 = *reinterpret_cast<_g4_t_v583 *>(_g4_sf + 184u);
  _g4_t_v584 &v584 = *reinterpret_cast<_g4_t_v584 *>(_g4_sf + 184u);
  _g4_t_v585 &v585 = *reinterpret_cast<_g4_t_v585 *>(_g4_sf + 184u);
  _g4_t_v586 &v586 = *reinterpret_cast<_g4_t_v586 *>(_g4_sf + 188u);
  _g4_t_v587 &v587 = *reinterpret_cast<_g4_t_v587 *>(_g4_sf + 188u);
  _g4_t_v588 &v588 = *reinterpret_cast<_g4_t_v588 *>(_g4_sf + 188u);
  _g4_t_v589 &v589 = *reinterpret_cast<_g4_t_v589 *>(_g4_sf + 188u);
  _g4_t_v590 &v590 = *reinterpret_cast<_g4_t_v590 *>(_g4_sf + 188u);
  _g4_t_v591 &v591 = *reinterpret_cast<_g4_t_v591 *>(_g4_sf + 188u);
  _g4_t_v592 &v592 = *reinterpret_cast<_g4_t_v592 *>(_g4_sf + 188u);
  _g4_t_v593 &v593 = *reinterpret_cast<_g4_t_v593 *>(_g4_sf + 188u);
  _g4_t_v594 &v594 = *reinterpret_cast<_g4_t_v594 *>(_g4_sf + 188u);
  _g4_t_v595 &v595 = *reinterpret_cast<_g4_t_v595 *>(_g4_sf + 188u);
  _g4_t_v596 &v596 = *reinterpret_cast<_g4_t_v596 *>(_g4_sf + 188u);
  _g4_t_v597 &v597 = *reinterpret_cast<_g4_t_v597 *>(_g4_sf + 188u);
  _g4_t_v598 &v598 = *reinterpret_cast<_g4_t_v598 *>(_g4_sf + 188u);
  _g4_t_v599 &v599 = *reinterpret_cast<_g4_t_v599 *>(_g4_sf + 188u);
  _g4_t_v600 &v600 = *reinterpret_cast<_g4_t_v600 *>(_g4_sf + 188u);
  _g4_t_v601 &v601 = *reinterpret_cast<_g4_t_v601 *>(_g4_sf + 188u);
  _g4_t_v602 &v602 = *reinterpret_cast<_g4_t_v602 *>(_g4_sf + 188u);
  _g4_t_v603 &v603 = *reinterpret_cast<_g4_t_v603 *>(_g4_sf + 188u);
  _g4_t_v604 &v604 = *reinterpret_cast<_g4_t_v604 *>(_g4_sf + 188u);
  _g4_t_v605 &v605 = *reinterpret_cast<_g4_t_v605 *>(_g4_sf + 188u);
  _g4_t_v606 &v606 = *reinterpret_cast<_g4_t_v606 *>(_g4_sf + 188u);
  _g4_t_v607 &v607 = *reinterpret_cast<_g4_t_v607 *>(_g4_sf + 188u);
  _g4_t_v608 &v608 = *reinterpret_cast<_g4_t_v608 *>(_g4_sf + 188u);
  _g4_t_v609 &v609 = *reinterpret_cast<_g4_t_v609 *>(_g4_sf + 188u);
  _g4_t_v610 &v610 = *reinterpret_cast<_g4_t_v610 *>(_g4_sf + 188u);
  _g4_t_v611 &v611 = *reinterpret_cast<_g4_t_v611 *>(_g4_sf + 188u);
  _g4_t_dest &dest = *reinterpret_cast<_g4_t_dest *>(_g4_sf + 192u);
  _g4_t_v613 &v613 = *reinterpret_cast<_g4_t_v613 *>(_g4_sf + 208u);
  _g4_t_v614 &v614 = *reinterpret_cast<_g4_t_v614 *>(_g4_sf + 236u);
  _g4_t_v615 &v615 = *reinterpret_cast<_g4_t_v615 *>(_g4_sf + 240u);
  _g4_t_v616 &v616 = *reinterpret_cast<_g4_t_v616 *>(_g4_sf + 244u);
  _g4_t_v617 &v617 = *reinterpret_cast<_g4_t_v617 *>(_g4_sf + 248u);
  _g4_t_v618 &v618 = *reinterpret_cast<_g4_t_v618 *>(_g4_sf + 252u);
  _g4_t_v619 &v619 = *reinterpret_cast<_g4_t_v619 *>(_g4_sf + 256u);
  _g4_t_v620 &v620 = *reinterpret_cast<_g4_t_v620 *>(_g4_sf + 260u);
  _g4_t_v621 &v621 = *reinterpret_cast<_g4_t_v621 *>(_g4_sf + 261u);
  _g4_t_v622 &v622 = *reinterpret_cast<_g4_t_v622 *>(_g4_sf + 262u);
  _g4_t_v623 &v623 = *reinterpret_cast<_g4_t_v623 *>(_g4_sf + 263u);
  _g4_t_v624 &v624 = *reinterpret_cast<_g4_t_v624 *>(_g4_sf + 264u);
  _g4_t_v625 &v625 = *reinterpret_cast<_g4_t_v625 *>(_g4_sf + 265u);
  _g4_t_v626 &v626 = *reinterpret_cast<_g4_t_v626 *>(_g4_sf + 266u);
  _g4_t_v627 &v627 = *reinterpret_cast<_g4_t_v627 *>(_g4_sf + 267u);
  _g4_t_v628 &v628 = *reinterpret_cast<_g4_t_v628 *>(_g4_sf + 268u);
  _g4_t_v629 &v629 = *reinterpret_cast<_g4_t_v629 *>(_g4_sf + 272u);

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
  typedef char _g4_t_v92;
  typedef char _g4_t_v93;
  typedef char _g4_t_v94;
  typedef char _g4_t_v95;
  typedef uint16_t *_g4_t_v96;
  typedef char _g4_t_v97;
  typedef char _g4_t_v98;
  typedef int _g4_t_v99;
  typedef uint16_t *_g4_t_v100;
  typedef char _g4_t_j;
  typedef int _g4_t_v102;
  typedef int _g4_t_v103;
  typedef char _g4_t_m;
  typedef uint16_t *_g4_t_v105;
  typedef int _g4_t_v106;
  typedef int16_t _g4_t_v107;
  typedef uint16_t *_g4_t_v108;
  typedef char _g4_t_v109;
  typedef int16_t _g4_t_v110;
  typedef char _g4_t_i;
  typedef int _g4_t_v112;
  typedef int16_t _g4_t_v113;
  typedef int16_t _g4_t_v114;
  typedef char _g4_t_v115;
  typedef char _g4_t_v116;
  typedef uint16_t *_g4_t_ii;
  typedef char _g4_t_k;
  typedef int16_t _g4_t_v119;
  typedef int _g4_t_v120;
  typedef char _g4_t_v121;
  typedef char _g4_t_v122;
  typedef char _g4_t_v123;
  typedef int16_t _g4_t_v124;
  typedef int16_t _g4_t_v125;
  typedef int16_t _g4_t_v126;
  typedef int16_t _g4_t_v128;
  typedef char _g4_t_v129;
  typedef int16_t _g4_t_v130;
  typedef int16_t _g4_t_v131;
  typedef char _g4_t_v132;
  typedef char _g4_t_v133;
  typedef char _g4_t_v134;
  typedef char _g4_t_v135;
  typedef uint16_t *_g4_t_n;
  typedef char _g4_t_v137;
  typedef int16_t _g4_t_v138;
  typedef char _g4_t_v139;
  typedef char _g4_t_v140;
  typedef char _g4_t_v141;
  typedef char _g4_t_v142;
  typedef char _g4_t_v143;
  typedef int16_t _g4_t_v144;
  typedef int16_t _g4_t_v145;
  typedef int _g4_t_v146;
  typedef char _g4_t_v147;
  typedef char _g4_t_v148;
  typedef char _g4_t_v149;
  typedef uint16_t *_g4_t_kk;
  typedef char _g4_t_v151;
  typedef int16_t _g4_t_v152;
  typedef int16_t _g4_t_v153;
  typedef int16_t _g4_t_v154;
  typedef char _g4_t_v155;
  typedef char _g4_t_v156;
  typedef int16_t _g4_t_v157;
  typedef char _g4_t_v158;
  typedef int _g4_t_v159;
  typedef int _g4_t_v160;
  typedef int16_t _g4_t_v161;
  typedef int16_t _g4_t_v162;
  typedef char _g4_t_v163;
  typedef char _g4_t_v164;
  typedef char _g4_t_v165;
  typedef char _g4_t_v166;
  typedef char _g4_t_v167;
  typedef int16_t _g4_t_v168;
  typedef int16_t _g4_t_v169;
  typedef int16_t _g4_t_v170;
  typedef int16_t _g4_t_v171;
  typedef int16_t _g4_t_v172;
  typedef int16_t _g4_t_v173;
  typedef int16_t _g4_t_v174;
  typedef int16_t _g4_t_v175;
  typedef int16_t _g4_t_v176;
  typedef int16_t _g4_t_v177;
  typedef int16_t _g4_t_v178;
  typedef int16_t _g4_t_v179;
  typedef int16_t _g4_t_v180;
  typedef int16_t _g4_t_v181;
  typedef char _g4_t_v182;
  typedef char _g4_t_v183;
  typedef unsigned int _g4_t_v184;
  typedef unsigned int _g4_t_v185;
  typedef unsigned int _g4_t_v186;
  typedef char _g4_t_v187;
  typedef unsigned int _g4_t_v188;
  typedef char _g4_t_v189;
  typedef int _g4_t_v190;
  typedef int16_t _g4_t_v191;
  typedef char _g4_t_v192;
  typedef uint16_t *_g4_t_v193;
  typedef char _g4_t_v194;
  typedef char _g4_t_v195;
  typedef char _g4_t_v196;
  typedef char _g4_t_v197;
  typedef char _g4_t_v198;
  typedef uint16_t *_g4_t_jj;
  typedef int _g4_t_v200;
  typedef int16_t _g4_t_v201;
  typedef char _g4_t_v202;
  typedef char _g4_t_v203;
  typedef char _g4_t_v204;
  typedef char _g4_t_v205;
  typedef char _g4_t_v206;
  typedef char _g4_t_v207;
  typedef char _g4_t_v208;
  typedef int16_t _g4_t_v209;
  typedef int16_t _g4_t_v210;
  typedef int _g4_t_v211;
  typedef int16_t _g4_t_v212;
  typedef char _g4_t_v213;
  typedef char _g4_t_v214;
  typedef int _g4_t_v215;
  typedef char _g4_t_v216;
  typedef char _g4_t_v217;
  typedef char _g4_t_v218;
  typedef int _g4_t_v219;
  typedef int16_t _g4_t_v220;
  typedef int16_t _g4_t_v221;
  typedef int16_t _g4_t_v222;
  typedef char _g4_t_v223;
  typedef char _g4_t_v224;
  typedef char _g4_t_v225;
  typedef char _g4_t_v226;
  typedef char _g4_t_v227;
  typedef int _g4_t_v228;
  typedef char _g4_t_v229;
  typedef int _g4_t_v230;
  typedef int16_t _g4_t_v231;
  typedef int16_t _g4_t_v232;
  typedef uint16_t *_g4_t_v233;
  typedef char _g4_t_i2;
  typedef char _g4_t_v235;
  typedef int16_t _g4_t_v236;
  typedef char _g4_t_v237;
  typedef char _g4_t_v238;
  typedef char _g4_t_v239;
  typedef char _g4_t_v240;
  typedef int _g4_t_v241;
  typedef int _g4_t_v242;
  typedef int _g4_t_v243;
  typedef char _g4_t_v244;
  typedef int _g4_t_v245;
  typedef int16_t _g4_t_v246;
  typedef char _g4_t_v247;
  typedef char _g4_t_v248;
  typedef char _g4_t_nn;
  typedef char _g4_t_v250;
  typedef char _g4_t_v251;
  typedef char _g4_t_v252;
  typedef int16_t _g4_t_v253;
  typedef uint16_t *_g4_t_v254;
  typedef int _g4_t_v255;
  typedef int16_t _g4_t_v256;
  typedef int16_t _g4_t_v257;
  typedef char _g4_t_v258;
  typedef int _g4_t_v259;
  typedef int _g4_t_v260;
  typedef char _g4_t_v261;
  typedef char _g4_t_v262;
  typedef char _g4_t_v263;
  typedef int16_t _g4_t_v264;
  typedef char _g4_t_v265;
  typedef char _g4_t_v266;
  typedef int16_t _g4_t_v267;
  typedef int16_t _g4_t_v268;
  typedef uint16_t *_g4_t_v269;
  typedef int16_t _g4_t_v270;
  typedef char _g4_t_v271;
  typedef char _g4_t_v272;
  typedef char _g4_t_v273;
  typedef char _g4_t_v274;
  typedef char _g4_t_v275;
  typedef char _g4_t_v276;
  typedef char _g4_t_v277;
  typedef unsigned int _g4_t_v278;
  typedef char _g4_t_v279;
  typedef int16_t _g4_t_v280;
  typedef char _g4_t_v281;
  typedef int16_t _g4_t_v282;
  typedef char _g4_t_v283;
  typedef char _g4_t_v284;
  typedef int16_t _g4_t_v285;
  typedef char _g4_t_v286;
  typedef int _g4_t_v287;
  typedef int16_t _g4_t_v288;
  typedef char _g4_t_v289;
  typedef char _g4_t_v290;
  typedef int _g4_t_v291;
  typedef int16_t _g4_t_v292;
  typedef int16_t _g4_t_v293;
  typedef int16_t _g4_t_v294;
  typedef char _g4_t_v295;
  typedef char _g4_t_v296;
  typedef char _g4_t_i1;
  typedef char _g4_t_v298;
  typedef char _g4_t_v299;
  typedef char _g4_t_v300;
  typedef int _g4_t_v301;
  typedef int _g4_t_v302;
  typedef char _g4_t_v303;
  typedef char _g4_t_v304;
  typedef int16_t _g4_t_v305;
  typedef int _g4_t_v306;
  typedef int _g4_t_v307;
  typedef char _g4_t_v308;
  typedef char _g4_t_v309;
  typedef uint16_t *_g4_t_i3;
  typedef int _g4_t_v311;
  typedef char _g4_t_v312;
  typedef char _g4_t_v313;
  typedef char _g4_t_v314;
  typedef int16_t _g4_t_v315;
  typedef char _g4_t_mm;
  typedef char _g4_t_v317;
  typedef char _g4_t_v318;
  typedef int _g4_t_v319;
  typedef int16_t _g4_t_v320;
  typedef char _g4_t_v321;
  typedef int _g4_t_v322;
  typedef int16_t _g4_t_v323;
  typedef char _g4_t_v324;
  typedef char _g4_t_v325;
  typedef int _g4_t_v326;
  typedef char _g4_t_v327;
  typedef char _g4_t_v328;
  typedef char _g4_t_v329;
  typedef int16_t _g4_t_v330;
  typedef int16_t _g4_t_v331;
  typedef char _g4_t_v332;
  typedef int16_t _g4_t_v333;
  typedef int16_t _g4_t_v334;
  typedef int16_t _g4_t_v335;
  typedef int _g4_t_v336;
  typedef int _g4_t_v337;
  typedef char _g4_t_v338;
  typedef uint16_t *_g4_t_v339;
  typedef char _g4_t_v340;
  typedef int _g4_t_v341;
  typedef char _g4_t_v342;
  typedef int16_t _g4_t_v343;
  typedef int16_t _g4_t_v344;
  typedef char _g4_t_v345;
  typedef char _g4_t_v346;
  typedef unsigned int _g4_t_v347;
  typedef char _g4_t_v348;
  typedef char _g4_t_v349;
  typedef char _g4_t_v350;
  typedef int16_t _g4_t_v351;
  typedef char _g4_t_v352;
  typedef char _g4_t_v353;
  typedef int _g4_t_v354;
  typedef int16_t _g4_t_v355;
  typedef char _g4_t_v356;
  typedef char _g4_t_v357;
  typedef char _g4_t_v358;
  typedef int16_t _g4_t_v359;
  typedef unsigned int _g4_t_v360;
  typedef int16_t _g4_t_v361;
  typedef int16_t _g4_t_v362;
  typedef char _g4_t_v363;
  typedef char _g4_t_v364;
  typedef int16_t _g4_t_v365;
  typedef int16_t _g4_t_v366;
  typedef char _g4_t_v367;
  typedef char _g4_t_v368;
  typedef char _g4_t_v369;
  typedef int _g4_t_v370;
  typedef char _g4_t_v371;
  typedef int16_t _g4_t_v372;
  typedef char _g4_t_v373;
  typedef char _g4_t_v374;
  typedef char _g4_t_v375;
  typedef int16_t _g4_t_v376;
  typedef int16_t _g4_t_v377;
  typedef unsigned int _g4_t_v378;
  typedef char _g4_t_v379;
  typedef int16_t _g4_t_v380;
  typedef char _g4_t_v381;
  typedef char _g4_t_v382;
  typedef char _g4_t_v383;
  typedef char _g4_t_v384;
  typedef int16_t _g4_t_v385;
  typedef char _g4_t_v386;
  typedef char _g4_t_v387;
  typedef char _g4_t_v388;
  typedef char _g4_t_v389;
  typedef char _g4_t_v390;
  typedef int16_t _g4_t_v391;
  typedef unsigned int _g4_t_v392;
  typedef char _g4_t_v393;
  typedef int _g4_t_v394;
  typedef char _g4_t_v395;
  typedef char _g4_t_v396;
  typedef char _g4_t_v397;
  typedef char _g4_t_v398;
  typedef int16_t _g4_t_v399;
  typedef char _g4_t_v400;
  typedef char _g4_t_v401;
  typedef char _g4_t_v402;
  typedef char _g4_t_v403;
  typedef int16_t _g4_t_v404;
  typedef char _g4_t_v405;
  typedef char _g4_t_v406;
  typedef char _g4_t_v407;
  typedef int16_t _g4_t_v408;
  typedef int16_t _g4_t_v409;
  typedef int16_t _g4_t_v410;
  typedef unsigned int _g4_t_v411;
  typedef char _g4_t_v412;
  typedef int16_t _g4_t_v413;
  typedef char _g4_t_v414;
  typedef char _g4_t_v415;
  typedef unsigned int _g4_t_v416;
  typedef int16_t _g4_t_v417;
  typedef char _g4_t_v418;
  typedef char _g4_t_v419;
  typedef char _g4_t_v420;
  typedef char _g4_t_v421;
  typedef char _g4_t_v422;
  typedef int16_t _g4_t_v423;
  typedef int16_t _g4_t_v424;
  typedef char _g4_t_v425;
  typedef int16_t _g4_t_v426;
  typedef char _g4_t_v427;
  typedef int16_t _g4_t_v428;
  typedef int16_t _g4_t_v429;
  typedef char _g4_t_v430;
  typedef char _g4_t_v431;
  typedef int16_t _g4_t_v432;
  typedef char _g4_t_v433;
  typedef char _g4_t_v434;
  typedef int16_t _g4_t_v435;
  typedef char _g4_t_v436;
  typedef int16_t _g4_t_v437;
  typedef char _g4_t_v438;
  typedef int16_t _g4_t_v439;
  typedef int16_t _g4_t_v440;
  typedef char _g4_t_v441;
  typedef int _g4_t_v442;
  typedef int _g4_t_v443;
  typedef char _g4_t_v444;
  typedef char _g4_t_v445;
  typedef char _g4_t_v446;
  typedef unsigned int _g4_t_v447;
  typedef int16_t _g4_t_v448;
  typedef char _g4_t_v449;
  typedef char _g4_t_v450;
  typedef char _g4_t_v451;
  typedef char _g4_t_v452;
  typedef char _g4_t_v453;
  typedef char _g4_t_v454;
  typedef char _g4_t_v455;
  typedef char _g4_t_v456;
  typedef unsigned int _g4_t_v457;
  typedef char _g4_t_v458;
  typedef unsigned int _g4_t_v459;
  typedef char _g4_t_v460;
  typedef int16_t _g4_t_v461;
  typedef int16_t _g4_t_v462;
  typedef int _g4_t_v463;
  typedef int _g4_t_v464;
  typedef char _g4_t_v465;
  typedef char _g4_t_v466;
  typedef char _g4_t_v467;
  typedef char _g4_t_v468;
  typedef char _g4_t_v469;
  typedef int16_t _g4_t_v470;
  typedef char _g4_t_v471;
  typedef int16_t _g4_t_v472;
  typedef int16_t _g4_t_v473;
  typedef char _g4_t_v474;
  typedef char _g4_t_v475;
  typedef char _g4_t_v476;
  typedef int _g4_t_v477;
  typedef char _g4_t_v478;
  typedef int16_t _g4_t_v479;
  typedef char _g4_t_v480;
  typedef int _g4_t_v481;
  typedef int _g4_t_v482;
  typedef uint16_t *_g4_t_v483;
  typedef unsigned int _g4_t_v484;
  typedef int _g4_t_v485;
  typedef char _g4_t_v486;
  typedef char _g4_t_v487;
  typedef int16_t _g4_t_v488;
  typedef char _g4_t_v489;
  typedef char _g4_t_v490;
  typedef char _g4_t_v491;
  typedef char _g4_t_v492;
  typedef char _g4_t_v493;
  typedef char _g4_t_v494;
  typedef char _g4_t_v495;
  typedef char _g4_t_v496;
  typedef char _g4_t_v497;
  typedef char _g4_t_v498;
  typedef char _g4_t_v499;
  typedef int _g4_t_v500;
  typedef unsigned int _g4_t_v501;
  typedef char _g4_t_v502;
  typedef char _g4_t_v503;
  typedef char _g4_t_v504;
  typedef int16_t _g4_t_v505;
  typedef int16_t _g4_t_v506;
  typedef char _g4_t_v507;
  typedef char _g4_t_v508;
  typedef char _g4_t_v509;
  typedef int16_t _g4_t_v510;
  typedef int16_t _g4_t_v511;
  typedef char _g4_t_v512;
  typedef int _g4_t_v513;
  typedef int _g4_t_v514;
  typedef char _g4_t_v515;
  typedef int16_t _g4_t_v516;
  typedef char _g4_t_v517;
  typedef int16_t _g4_t_v518;
  typedef char _g4_t_v519;
  typedef char _g4_t_v520;
  typedef char _g4_t_v521;
  typedef int16_t _g4_t_v522;
  typedef char _g4_t_v523;
  typedef int16_t _g4_t_v524;
  typedef int16_t _g4_t_v525;
  typedef char _g4_t_v526;
  typedef char _g4_t_v527;
  typedef char _g4_t_v528;
  typedef int16_t _g4_t_v529;
  typedef int16_t _g4_t_v530;
  typedef char _g4_t_v531;
  typedef char _g4_t_v532;
  typedef int _g4_t_v533;
  typedef unsigned int _g4_t_v534;
  typedef char _g4_t_v535;
  typedef int16_t _g4_t_v536;
  typedef char _g4_t_v537;
  typedef int _g4_t_v538;
  typedef int16_t _g4_t_v539;
  typedef int _g4_t_v540;
  typedef uint16_t *_g4_t_v541;
  typedef int _g4_t_v542;
  typedef int16_t _g4_t_v543;
  typedef unsigned int _g4_t_v544;
  typedef char _g4_t_v545;
  typedef int16_t _g4_t_v546;
  typedef int16_t _g4_t_v547;
  typedef char _g4_t_v548;
  typedef int16_t _g4_t_v549;
  typedef char _g4_t_v550;
  typedef size_t _g4_t_v551;
  typedef int _g4_t_v552;
  typedef unsigned int _g4_t_v553;
  typedef int _g4_t_v554;
  typedef size_t _g4_t_v555;
  typedef int _g4_t_v556;
  typedef size_t _g4_t_v557;
  typedef char _g4_t_v558;
  typedef unsigned int _g4_t_v559;
  typedef int _g4_t_v560;
  typedef char _g4_t_v561;
  typedef uint8_t *_g4_t_v562;
  typedef uint16_t *_g4_t_v563;
  typedef size_t _g4_t_v564;
  typedef size_t _g4_t_v565;
  typedef size_t _g4_t_v566;
  typedef int _g4_t_v567;
  typedef size_t _g4_t_v568;
  typedef int _g4_t_v569;
  typedef uint16_t *_g4_t_v570;
  typedef char *_g4_t_v571;
  typedef char *_g4_t_v572;
  typedef int _g4_t_v573;
  typedef int _g4_t_v574;
  typedef int _g4_t_v575;
  typedef uint8_t *_g4_t_v576;
  typedef uint8_t *_g4_t_v577;
  typedef int _g4_t_v578;
  typedef uint8_t *_g4_t_v579;
  typedef int _g4_t_v580;
  typedef uint16_t *_g4_t_v581;
  typedef int _g4_t_v582;
  typedef uint16_t *_g4_t_v583;
  typedef int _g4_t_v584;
  typedef uint16_t *_g4_t_v585;
  typedef int _g4_t_v586;
  typedef char *_g4_t_v587;
  typedef char *_g4_t_v588;
  typedef int _g4_t_v589;
  typedef int _g4_t_v590;
  typedef uint16_t *_g4_t_v591;
  typedef int _g4_t_v592;
  typedef int _g4_t_v593;
  typedef int _g4_t_v594;
  typedef uint16_t *_g4_t_v595;
  typedef int _g4_t_v596;
  typedef uint16_t *_g4_t_v597;
  typedef int _g4_t_v598;
  typedef uint16_t *_g4_t_v599;
  typedef char _g4_t_v600;
  typedef char _g4_t_v601;
  typedef char _g4_t_v602;
  typedef char _g4_t_v603;
  typedef uint16_t *_g4_t_v604;
  typedef uint8_t _g4_t_v605;
  typedef uint16_t *_g4_t_v606;
  typedef int _g4_t_v607;
  typedef uint16_t *_g4_t_v608;
  typedef uint16_t *_g4_t_v609;
  typedef uint16_t *_g4_t_v610;
  typedef uint16_t *_g4_t_v611;
  typedef char *_g4_t_v612;
  typedef int _g4_t_v613;
  typedef int _g4_t_v614;
  typedef char *_g4_t_v615;
  typedef char *_g4_t_v616;
  typedef int _g4_t_v617;
  typedef uint16_t *_g4_t_v618;
  typedef uint16_t *_g4_t_v619;
  typedef uint16_t *_g4_t_v620;
  typedef uint16_t *_g4_t_v621;
  typedef uint16_t *_g4_t_v622;
  typedef uint16_t *_g4_t_v623;
  typedef uint16_t *_g4_t_v624;
  typedef uint16_t *_g4_t_v625;
  typedef uint16_t _g4_t_dest[4];
  typedef uint16_t _g4_t_v627[14];
  typedef unsigned int _g4_t_v628;
  typedef unsigned int _g4_t_v629;
  typedef int _g4_t_v630;
  typedef int _g4_t_v631;
  typedef int _g4_t_v632;
  typedef int _g4_t_v633;
  typedef char _g4_t_v634;
  typedef char _g4_t_v635;
  typedef char _g4_t_v636;
  typedef char _g4_t_v637;
  typedef char _g4_t_v638;
  typedef char _g4_t_v639;
  typedef char _g4_t_v640;
  typedef char _g4_t_v641;
  typedef void *_g4_t_v642;
  typedef int _g4_t_v643;
  enum : size_t {
    _g4_s0 = 384u,
    _g4_s1 = (8u + sizeof(_g4_t_v92)) > _g4_s0 ? (8u + sizeof(_g4_t_v92)) : _g4_s0,
    _g4_s2 = (10u + sizeof(_g4_t_v93)) > _g4_s1 ? (10u + sizeof(_g4_t_v93)) : _g4_s1,
    _g4_s3 = (11u + sizeof(_g4_t_v94)) > _g4_s2 ? (11u + sizeof(_g4_t_v94)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v95)) > _g4_s3 ? (12u + sizeof(_g4_t_v95)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v96)) > _g4_s4 ? (24u + sizeof(_g4_t_v96)) : _g4_s4,
    _g4_s6 = (30u + sizeof(_g4_t_v97)) > _g4_s5 ? (30u + sizeof(_g4_t_v97)) : _g4_s5,
    _g4_s7 = (31u + sizeof(_g4_t_v98)) > _g4_s6 ? (31u + sizeof(_g4_t_v98)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v99)) > _g4_s7 ? (32u + sizeof(_g4_t_v99)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v100)) > _g4_s8 ? (32u + sizeof(_g4_t_v100)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_j)) > _g4_s9 ? (32u + sizeof(_g4_t_j)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v102)) > _g4_s10 ? (36u + sizeof(_g4_t_v102)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v103)) > _g4_s11 ? (36u + sizeof(_g4_t_v103)) : _g4_s11,
    _g4_s13 = (36u + sizeof(_g4_t_m)) > _g4_s12 ? (36u + sizeof(_g4_t_m)) : _g4_s12,
    _g4_s14 = (36u + sizeof(_g4_t_v105)) > _g4_s13 ? (36u + sizeof(_g4_t_v105)) : _g4_s13,
    _g4_s15 = (40u + sizeof(_g4_t_v106)) > _g4_s14 ? (40u + sizeof(_g4_t_v106)) : _g4_s14,
    _g4_s16 = (40u + sizeof(_g4_t_v107)) > _g4_s15 ? (40u + sizeof(_g4_t_v107)) : _g4_s15,
    _g4_s17 = (40u + sizeof(_g4_t_v108)) > _g4_s16 ? (40u + sizeof(_g4_t_v108)) : _g4_s16,
    _g4_s18 = (44u + sizeof(_g4_t_v109)) > _g4_s17 ? (44u + sizeof(_g4_t_v109)) : _g4_s17,
    _g4_s19 = (44u + sizeof(_g4_t_v110)) > _g4_s18 ? (44u + sizeof(_g4_t_v110)) : _g4_s18,
    _g4_s20 = (44u + sizeof(_g4_t_i)) > _g4_s19 ? (44u + sizeof(_g4_t_i)) : _g4_s19,
    _g4_s21 = (48u + sizeof(_g4_t_v112)) > _g4_s20 ? (48u + sizeof(_g4_t_v112)) : _g4_s20,
    _g4_s22 = (48u + sizeof(_g4_t_v113)) > _g4_s21 ? (48u + sizeof(_g4_t_v113)) : _g4_s21,
    _g4_s23 = (48u + sizeof(_g4_t_v114)) > _g4_s22 ? (48u + sizeof(_g4_t_v114)) : _g4_s22,
    _g4_s24 = (48u + sizeof(_g4_t_v115)) > _g4_s23 ? (48u + sizeof(_g4_t_v115)) : _g4_s23,
    _g4_s25 = (48u + sizeof(_g4_t_v116)) > _g4_s24 ? (48u + sizeof(_g4_t_v116)) : _g4_s24,
    _g4_s26 = (48u + sizeof(_g4_t_ii)) > _g4_s25 ? (48u + sizeof(_g4_t_ii)) : _g4_s25,
    _g4_s27 = (48u + sizeof(_g4_t_k)) > _g4_s26 ? (48u + sizeof(_g4_t_k)) : _g4_s26,
    _g4_s28 = (48u + sizeof(_g4_t_v119)) > _g4_s27 ? (48u + sizeof(_g4_t_v119)) : _g4_s27,
    _g4_s29 = (52u + sizeof(_g4_t_v120)) > _g4_s28 ? (52u + sizeof(_g4_t_v120)) : _g4_s28,
    _g4_s30 = (52u + sizeof(_g4_t_v121)) > _g4_s29 ? (52u + sizeof(_g4_t_v121)) : _g4_s29,
    _g4_s31 = (52u + sizeof(_g4_t_v122)) > _g4_s30 ? (52u + sizeof(_g4_t_v122)) : _g4_s30,
    _g4_s32 = (52u + sizeof(_g4_t_v123)) > _g4_s31 ? (52u + sizeof(_g4_t_v123)) : _g4_s31,
    _g4_s33 = (52u + sizeof(_g4_t_v124)) > _g4_s32 ? (52u + sizeof(_g4_t_v124)) : _g4_s32,
    _g4_s34 = (52u + sizeof(_g4_t_v125)) > _g4_s33 ? (52u + sizeof(_g4_t_v125)) : _g4_s33,
    _g4_s35 = (52u + sizeof(_g4_t_v126)) > _g4_s34 ? (52u + sizeof(_g4_t_v126)) : _g4_s34,
    _g4_s36 = (60u + sizeof(_g4_t_v128)) > _g4_s35 ? (60u + sizeof(_g4_t_v128)) : _g4_s35,
    _g4_s37 = (60u + sizeof(_g4_t_v129)) > _g4_s36 ? (60u + sizeof(_g4_t_v129)) : _g4_s36,
    _g4_s38 = (60u + sizeof(_g4_t_v130)) > _g4_s37 ? (60u + sizeof(_g4_t_v130)) : _g4_s37,
    _g4_s39 = (60u + sizeof(_g4_t_v131)) > _g4_s38 ? (60u + sizeof(_g4_t_v131)) : _g4_s38,
    _g4_s40 = (60u + sizeof(_g4_t_v132)) > _g4_s39 ? (60u + sizeof(_g4_t_v132)) : _g4_s39,
    _g4_s41 = (60u + sizeof(_g4_t_v133)) > _g4_s40 ? (60u + sizeof(_g4_t_v133)) : _g4_s40,
    _g4_s42 = (60u + sizeof(_g4_t_v134)) > _g4_s41 ? (60u + sizeof(_g4_t_v134)) : _g4_s41,
    _g4_s43 = (60u + sizeof(_g4_t_v135)) > _g4_s42 ? (60u + sizeof(_g4_t_v135)) : _g4_s42,
    _g4_s44 = (60u + sizeof(_g4_t_n)) > _g4_s43 ? (60u + sizeof(_g4_t_n)) : _g4_s43,
    _g4_s45 = (64u + sizeof(_g4_t_v137)) > _g4_s44 ? (64u + sizeof(_g4_t_v137)) : _g4_s44,
    _g4_s46 = (64u + sizeof(_g4_t_v138)) > _g4_s45 ? (64u + sizeof(_g4_t_v138)) : _g4_s45,
    _g4_s47 = (64u + sizeof(_g4_t_v139)) > _g4_s46 ? (64u + sizeof(_g4_t_v139)) : _g4_s46,
    _g4_s48 = (64u + sizeof(_g4_t_v140)) > _g4_s47 ? (64u + sizeof(_g4_t_v140)) : _g4_s47,
    _g4_s49 = (64u + sizeof(_g4_t_v141)) > _g4_s48 ? (64u + sizeof(_g4_t_v141)) : _g4_s48,
    _g4_s50 = (64u + sizeof(_g4_t_v142)) > _g4_s49 ? (64u + sizeof(_g4_t_v142)) : _g4_s49,
    _g4_s51 = (64u + sizeof(_g4_t_v143)) > _g4_s50 ? (64u + sizeof(_g4_t_v143)) : _g4_s50,
    _g4_s52 = (64u + sizeof(_g4_t_v144)) > _g4_s51 ? (64u + sizeof(_g4_t_v144)) : _g4_s51,
    _g4_s53 = (64u + sizeof(_g4_t_v145)) > _g4_s52 ? (64u + sizeof(_g4_t_v145)) : _g4_s52,
    _g4_s54 = (68u + sizeof(_g4_t_v146)) > _g4_s53 ? (68u + sizeof(_g4_t_v146)) : _g4_s53,
    _g4_s55 = (68u + sizeof(_g4_t_v147)) > _g4_s54 ? (68u + sizeof(_g4_t_v147)) : _g4_s54,
    _g4_s56 = (68u + sizeof(_g4_t_v148)) > _g4_s55 ? (68u + sizeof(_g4_t_v148)) : _g4_s55,
    _g4_s57 = (68u + sizeof(_g4_t_v149)) > _g4_s56 ? (68u + sizeof(_g4_t_v149)) : _g4_s56,
    _g4_s58 = (68u + sizeof(_g4_t_kk)) > _g4_s57 ? (68u + sizeof(_g4_t_kk)) : _g4_s57,
    _g4_s59 = (68u + sizeof(_g4_t_v151)) > _g4_s58 ? (68u + sizeof(_g4_t_v151)) : _g4_s58,
    _g4_s60 = (68u + sizeof(_g4_t_v152)) > _g4_s59 ? (68u + sizeof(_g4_t_v152)) : _g4_s59,
    _g4_s61 = (68u + sizeof(_g4_t_v153)) > _g4_s60 ? (68u + sizeof(_g4_t_v153)) : _g4_s60,
    _g4_s62 = (68u + sizeof(_g4_t_v154)) > _g4_s61 ? (68u + sizeof(_g4_t_v154)) : _g4_s61,
    _g4_s63 = (68u + sizeof(_g4_t_v155)) > _g4_s62 ? (68u + sizeof(_g4_t_v155)) : _g4_s62,
    _g4_s64 = (68u + sizeof(_g4_t_v156)) > _g4_s63 ? (68u + sizeof(_g4_t_v156)) : _g4_s63,
    _g4_s65 = (72u + sizeof(_g4_t_v157)) > _g4_s64 ? (72u + sizeof(_g4_t_v157)) : _g4_s64,
    _g4_s66 = (72u + sizeof(_g4_t_v158)) > _g4_s65 ? (72u + sizeof(_g4_t_v158)) : _g4_s65,
    _g4_s67 = (72u + sizeof(_g4_t_v159)) > _g4_s66 ? (72u + sizeof(_g4_t_v159)) : _g4_s66,
    _g4_s68 = (72u + sizeof(_g4_t_v160)) > _g4_s67 ? (72u + sizeof(_g4_t_v160)) : _g4_s67,
    _g4_s69 = (72u + sizeof(_g4_t_v161)) > _g4_s68 ? (72u + sizeof(_g4_t_v161)) : _g4_s68,
    _g4_s70 = (72u + sizeof(_g4_t_v162)) > _g4_s69 ? (72u + sizeof(_g4_t_v162)) : _g4_s69,
    _g4_s71 = (72u + sizeof(_g4_t_v163)) > _g4_s70 ? (72u + sizeof(_g4_t_v163)) : _g4_s70,
    _g4_s72 = (72u + sizeof(_g4_t_v164)) > _g4_s71 ? (72u + sizeof(_g4_t_v164)) : _g4_s71,
    _g4_s73 = (72u + sizeof(_g4_t_v165)) > _g4_s72 ? (72u + sizeof(_g4_t_v165)) : _g4_s72,
    _g4_s74 = (72u + sizeof(_g4_t_v166)) > _g4_s73 ? (72u + sizeof(_g4_t_v166)) : _g4_s73,
    _g4_s75 = (72u + sizeof(_g4_t_v167)) > _g4_s74 ? (72u + sizeof(_g4_t_v167)) : _g4_s74,
    _g4_s76 = (76u + sizeof(_g4_t_v168)) > _g4_s75 ? (76u + sizeof(_g4_t_v168)) : _g4_s75,
    _g4_s77 = (76u + sizeof(_g4_t_v169)) > _g4_s76 ? (76u + sizeof(_g4_t_v169)) : _g4_s76,
    _g4_s78 = (76u + sizeof(_g4_t_v170)) > _g4_s77 ? (76u + sizeof(_g4_t_v170)) : _g4_s77,
    _g4_s79 = (76u + sizeof(_g4_t_v171)) > _g4_s78 ? (76u + sizeof(_g4_t_v171)) : _g4_s78,
    _g4_s80 = (76u + sizeof(_g4_t_v172)) > _g4_s79 ? (76u + sizeof(_g4_t_v172)) : _g4_s79,
    _g4_s81 = (76u + sizeof(_g4_t_v173)) > _g4_s80 ? (76u + sizeof(_g4_t_v173)) : _g4_s80,
    _g4_s82 = (76u + sizeof(_g4_t_v174)) > _g4_s81 ? (76u + sizeof(_g4_t_v174)) : _g4_s81,
    _g4_s83 = (80u + sizeof(_g4_t_v175)) > _g4_s82 ? (80u + sizeof(_g4_t_v175)) : _g4_s82,
    _g4_s84 = (80u + sizeof(_g4_t_v176)) > _g4_s83 ? (80u + sizeof(_g4_t_v176)) : _g4_s83,
    _g4_s85 = (80u + sizeof(_g4_t_v177)) > _g4_s84 ? (80u + sizeof(_g4_t_v177)) : _g4_s84,
    _g4_s86 = (80u + sizeof(_g4_t_v178)) > _g4_s85 ? (80u + sizeof(_g4_t_v178)) : _g4_s85,
    _g4_s87 = (80u + sizeof(_g4_t_v179)) > _g4_s86 ? (80u + sizeof(_g4_t_v179)) : _g4_s86,
    _g4_s88 = (80u + sizeof(_g4_t_v180)) > _g4_s87 ? (80u + sizeof(_g4_t_v180)) : _g4_s87,
    _g4_s89 = (80u + sizeof(_g4_t_v181)) > _g4_s88 ? (80u + sizeof(_g4_t_v181)) : _g4_s88,
    _g4_s90 = (80u + sizeof(_g4_t_v182)) > _g4_s89 ? (80u + sizeof(_g4_t_v182)) : _g4_s89,
    _g4_s91 = (80u + sizeof(_g4_t_v183)) > _g4_s90 ? (80u + sizeof(_g4_t_v183)) : _g4_s90,
    _g4_s92 = (80u + sizeof(_g4_t_v184)) > _g4_s91 ? (80u + sizeof(_g4_t_v184)) : _g4_s91,
    _g4_s93 = (80u + sizeof(_g4_t_v185)) > _g4_s92 ? (80u + sizeof(_g4_t_v185)) : _g4_s92,
    _g4_s94 = (80u + sizeof(_g4_t_v186)) > _g4_s93 ? (80u + sizeof(_g4_t_v186)) : _g4_s93,
    _g4_s95 = (80u + sizeof(_g4_t_v187)) > _g4_s94 ? (80u + sizeof(_g4_t_v187)) : _g4_s94,
    _g4_s96 = (80u + sizeof(_g4_t_v188)) > _g4_s95 ? (80u + sizeof(_g4_t_v188)) : _g4_s95,
    _g4_s97 = (84u + sizeof(_g4_t_v189)) > _g4_s96 ? (84u + sizeof(_g4_t_v189)) : _g4_s96,
    _g4_s98 = (84u + sizeof(_g4_t_v190)) > _g4_s97 ? (84u + sizeof(_g4_t_v190)) : _g4_s97,
    _g4_s99 = (84u + sizeof(_g4_t_v191)) > _g4_s98 ? (84u + sizeof(_g4_t_v191)) : _g4_s98,
    _g4_s100 = (84u + sizeof(_g4_t_v192)) > _g4_s99 ? (84u + sizeof(_g4_t_v192)) : _g4_s99,
    _g4_s101 = (84u + sizeof(_g4_t_v193)) > _g4_s100 ? (84u + sizeof(_g4_t_v193)) : _g4_s100,
    _g4_s102 = (84u + sizeof(_g4_t_v194)) > _g4_s101 ? (84u + sizeof(_g4_t_v194)) : _g4_s101,
    _g4_s103 = (84u + sizeof(_g4_t_v195)) > _g4_s102 ? (84u + sizeof(_g4_t_v195)) : _g4_s102,
    _g4_s104 = (84u + sizeof(_g4_t_v196)) > _g4_s103 ? (84u + sizeof(_g4_t_v196)) : _g4_s103,
    _g4_s105 = (84u + sizeof(_g4_t_v197)) > _g4_s104 ? (84u + sizeof(_g4_t_v197)) : _g4_s104,
    _g4_s106 = (84u + sizeof(_g4_t_v198)) > _g4_s105 ? (84u + sizeof(_g4_t_v198)) : _g4_s105,
    _g4_s107 = (84u + sizeof(_g4_t_jj)) > _g4_s106 ? (84u + sizeof(_g4_t_jj)) : _g4_s106,
    _g4_s108 = (84u + sizeof(_g4_t_v200)) > _g4_s107 ? (84u + sizeof(_g4_t_v200)) : _g4_s107,
    _g4_s109 = (84u + sizeof(_g4_t_v201)) > _g4_s108 ? (84u + sizeof(_g4_t_v201)) : _g4_s108,
    _g4_s110 = (88u + sizeof(_g4_t_v202)) > _g4_s109 ? (88u + sizeof(_g4_t_v202)) : _g4_s109,
    _g4_s111 = (88u + sizeof(_g4_t_v203)) > _g4_s110 ? (88u + sizeof(_g4_t_v203)) : _g4_s110,
    _g4_s112 = (88u + sizeof(_g4_t_v204)) > _g4_s111 ? (88u + sizeof(_g4_t_v204)) : _g4_s111,
    _g4_s113 = (88u + sizeof(_g4_t_v205)) > _g4_s112 ? (88u + sizeof(_g4_t_v205)) : _g4_s112,
    _g4_s114 = (88u + sizeof(_g4_t_v206)) > _g4_s113 ? (88u + sizeof(_g4_t_v206)) : _g4_s113,
    _g4_s115 = (88u + sizeof(_g4_t_v207)) > _g4_s114 ? (88u + sizeof(_g4_t_v207)) : _g4_s114,
    _g4_s116 = (88u + sizeof(_g4_t_v208)) > _g4_s115 ? (88u + sizeof(_g4_t_v208)) : _g4_s115,
    _g4_s117 = (88u + sizeof(_g4_t_v209)) > _g4_s116 ? (88u + sizeof(_g4_t_v209)) : _g4_s116,
    _g4_s118 = (88u + sizeof(_g4_t_v210)) > _g4_s117 ? (88u + sizeof(_g4_t_v210)) : _g4_s117,
    _g4_s119 = (88u + sizeof(_g4_t_v211)) > _g4_s118 ? (88u + sizeof(_g4_t_v211)) : _g4_s118,
    _g4_s120 = (88u + sizeof(_g4_t_v212)) > _g4_s119 ? (88u + sizeof(_g4_t_v212)) : _g4_s119,
    _g4_s121 = (88u + sizeof(_g4_t_v213)) > _g4_s120 ? (88u + sizeof(_g4_t_v213)) : _g4_s120,
    _g4_s122 = (88u + sizeof(_g4_t_v214)) > _g4_s121 ? (88u + sizeof(_g4_t_v214)) : _g4_s121,
    _g4_s123 = (92u + sizeof(_g4_t_v215)) > _g4_s122 ? (92u + sizeof(_g4_t_v215)) : _g4_s122,
    _g4_s124 = (92u + sizeof(_g4_t_v216)) > _g4_s123 ? (92u + sizeof(_g4_t_v216)) : _g4_s123,
    _g4_s125 = (92u + sizeof(_g4_t_v217)) > _g4_s124 ? (92u + sizeof(_g4_t_v217)) : _g4_s124,
    _g4_s126 = (92u + sizeof(_g4_t_v218)) > _g4_s125 ? (92u + sizeof(_g4_t_v218)) : _g4_s125,
    _g4_s127 = (92u + sizeof(_g4_t_v219)) > _g4_s126 ? (92u + sizeof(_g4_t_v219)) : _g4_s126,
    _g4_s128 = (92u + sizeof(_g4_t_v220)) > _g4_s127 ? (92u + sizeof(_g4_t_v220)) : _g4_s127,
    _g4_s129 = (92u + sizeof(_g4_t_v221)) > _g4_s128 ? (92u + sizeof(_g4_t_v221)) : _g4_s128,
    _g4_s130 = (92u + sizeof(_g4_t_v222)) > _g4_s129 ? (92u + sizeof(_g4_t_v222)) : _g4_s129,
    _g4_s131 = (92u + sizeof(_g4_t_v223)) > _g4_s130 ? (92u + sizeof(_g4_t_v223)) : _g4_s130,
    _g4_s132 = (92u + sizeof(_g4_t_v224)) > _g4_s131 ? (92u + sizeof(_g4_t_v224)) : _g4_s131,
    _g4_s133 = (92u + sizeof(_g4_t_v225)) > _g4_s132 ? (92u + sizeof(_g4_t_v225)) : _g4_s132,
    _g4_s134 = (92u + sizeof(_g4_t_v226)) > _g4_s133 ? (92u + sizeof(_g4_t_v226)) : _g4_s133,
    _g4_s135 = (92u + sizeof(_g4_t_v227)) > _g4_s134 ? (92u + sizeof(_g4_t_v227)) : _g4_s134,
    _g4_s136 = (96u + sizeof(_g4_t_v228)) > _g4_s135 ? (96u + sizeof(_g4_t_v228)) : _g4_s135,
    _g4_s137 = (96u + sizeof(_g4_t_v229)) > _g4_s136 ? (96u + sizeof(_g4_t_v229)) : _g4_s136,
    _g4_s138 = (96u + sizeof(_g4_t_v230)) > _g4_s137 ? (96u + sizeof(_g4_t_v230)) : _g4_s137,
    _g4_s139 = (96u + sizeof(_g4_t_v231)) > _g4_s138 ? (96u + sizeof(_g4_t_v231)) : _g4_s138,
    _g4_s140 = (96u + sizeof(_g4_t_v232)) > _g4_s139 ? (96u + sizeof(_g4_t_v232)) : _g4_s139,
    _g4_s141 = (96u + sizeof(_g4_t_v233)) > _g4_s140 ? (96u + sizeof(_g4_t_v233)) : _g4_s140,
    _g4_s142 = (96u + sizeof(_g4_t_i2)) > _g4_s141 ? (96u + sizeof(_g4_t_i2)) : _g4_s141,
    _g4_s143 = (96u + sizeof(_g4_t_v235)) > _g4_s142 ? (96u + sizeof(_g4_t_v235)) : _g4_s142,
    _g4_s144 = (96u + sizeof(_g4_t_v236)) > _g4_s143 ? (96u + sizeof(_g4_t_v236)) : _g4_s143,
    _g4_s145 = (96u + sizeof(_g4_t_v237)) > _g4_s144 ? (96u + sizeof(_g4_t_v237)) : _g4_s144,
    _g4_s146 = (96u + sizeof(_g4_t_v238)) > _g4_s145 ? (96u + sizeof(_g4_t_v238)) : _g4_s145,
    _g4_s147 = (96u + sizeof(_g4_t_v239)) > _g4_s146 ? (96u + sizeof(_g4_t_v239)) : _g4_s146,
    _g4_s148 = (96u + sizeof(_g4_t_v240)) > _g4_s147 ? (96u + sizeof(_g4_t_v240)) : _g4_s147,
    _g4_s149 = (96u + sizeof(_g4_t_v241)) > _g4_s148 ? (96u + sizeof(_g4_t_v241)) : _g4_s148,
    _g4_s150 = (96u + sizeof(_g4_t_v242)) > _g4_s149 ? (96u + sizeof(_g4_t_v242)) : _g4_s149,
    _g4_s151 = (100u + sizeof(_g4_t_v243)) > _g4_s150 ? (100u + sizeof(_g4_t_v243)) : _g4_s150,
    _g4_s152 = (100u + sizeof(_g4_t_v244)) > _g4_s151 ? (100u + sizeof(_g4_t_v244)) : _g4_s151,
    _g4_s153 = (100u + sizeof(_g4_t_v245)) > _g4_s152 ? (100u + sizeof(_g4_t_v245)) : _g4_s152,
    _g4_s154 = (100u + sizeof(_g4_t_v246)) > _g4_s153 ? (100u + sizeof(_g4_t_v246)) : _g4_s153,
    _g4_s155 = (100u + sizeof(_g4_t_v247)) > _g4_s154 ? (100u + sizeof(_g4_t_v247)) : _g4_s154,
    _g4_s156 = (100u + sizeof(_g4_t_v248)) > _g4_s155 ? (100u + sizeof(_g4_t_v248)) : _g4_s155,
    _g4_s157 = (100u + sizeof(_g4_t_nn)) > _g4_s156 ? (100u + sizeof(_g4_t_nn)) : _g4_s156,
    _g4_s158 = (100u + sizeof(_g4_t_v250)) > _g4_s157 ? (100u + sizeof(_g4_t_v250)) : _g4_s157,
    _g4_s159 = (100u + sizeof(_g4_t_v251)) > _g4_s158 ? (100u + sizeof(_g4_t_v251)) : _g4_s158,
    _g4_s160 = (100u + sizeof(_g4_t_v252)) > _g4_s159 ? (100u + sizeof(_g4_t_v252)) : _g4_s159,
    _g4_s161 = (100u + sizeof(_g4_t_v253)) > _g4_s160 ? (100u + sizeof(_g4_t_v253)) : _g4_s160,
    _g4_s162 = (100u + sizeof(_g4_t_v254)) > _g4_s161 ? (100u + sizeof(_g4_t_v254)) : _g4_s161,
    _g4_s163 = (100u + sizeof(_g4_t_v255)) > _g4_s162 ? (100u + sizeof(_g4_t_v255)) : _g4_s162,
    _g4_s164 = (100u + sizeof(_g4_t_v256)) > _g4_s163 ? (100u + sizeof(_g4_t_v256)) : _g4_s163,
    _g4_s165 = (100u + sizeof(_g4_t_v257)) > _g4_s164 ? (100u + sizeof(_g4_t_v257)) : _g4_s164,
    _g4_s166 = (100u + sizeof(_g4_t_v258)) > _g4_s165 ? (100u + sizeof(_g4_t_v258)) : _g4_s165,
    _g4_s167 = (104u + sizeof(_g4_t_v259)) > _g4_s166 ? (104u + sizeof(_g4_t_v259)) : _g4_s166,
    _g4_s168 = (104u + sizeof(_g4_t_v260)) > _g4_s167 ? (104u + sizeof(_g4_t_v260)) : _g4_s167,
    _g4_s169 = (104u + sizeof(_g4_t_v261)) > _g4_s168 ? (104u + sizeof(_g4_t_v261)) : _g4_s168,
    _g4_s170 = (104u + sizeof(_g4_t_v262)) > _g4_s169 ? (104u + sizeof(_g4_t_v262)) : _g4_s169,
    _g4_s171 = (104u + sizeof(_g4_t_v263)) > _g4_s170 ? (104u + sizeof(_g4_t_v263)) : _g4_s170,
    _g4_s172 = (104u + sizeof(_g4_t_v264)) > _g4_s171 ? (104u + sizeof(_g4_t_v264)) : _g4_s171,
    _g4_s173 = (104u + sizeof(_g4_t_v265)) > _g4_s172 ? (104u + sizeof(_g4_t_v265)) : _g4_s172,
    _g4_s174 = (104u + sizeof(_g4_t_v266)) > _g4_s173 ? (104u + sizeof(_g4_t_v266)) : _g4_s173,
    _g4_s175 = (104u + sizeof(_g4_t_v267)) > _g4_s174 ? (104u + sizeof(_g4_t_v267)) : _g4_s174,
    _g4_s176 = (104u + sizeof(_g4_t_v268)) > _g4_s175 ? (104u + sizeof(_g4_t_v268)) : _g4_s175,
    _g4_s177 = (104u + sizeof(_g4_t_v269)) > _g4_s176 ? (104u + sizeof(_g4_t_v269)) : _g4_s176,
    _g4_s178 = (104u + sizeof(_g4_t_v270)) > _g4_s177 ? (104u + sizeof(_g4_t_v270)) : _g4_s177,
    _g4_s179 = (104u + sizeof(_g4_t_v271)) > _g4_s178 ? (104u + sizeof(_g4_t_v271)) : _g4_s178,
    _g4_s180 = (104u + sizeof(_g4_t_v272)) > _g4_s179 ? (104u + sizeof(_g4_t_v272)) : _g4_s179,
    _g4_s181 = (104u + sizeof(_g4_t_v273)) > _g4_s180 ? (104u + sizeof(_g4_t_v273)) : _g4_s180,
    _g4_s182 = (108u + sizeof(_g4_t_v274)) > _g4_s181 ? (108u + sizeof(_g4_t_v274)) : _g4_s181,
    _g4_s183 = (108u + sizeof(_g4_t_v275)) > _g4_s182 ? (108u + sizeof(_g4_t_v275)) : _g4_s182,
    _g4_s184 = (108u + sizeof(_g4_t_v276)) > _g4_s183 ? (108u + sizeof(_g4_t_v276)) : _g4_s183,
    _g4_s185 = (108u + sizeof(_g4_t_v277)) > _g4_s184 ? (108u + sizeof(_g4_t_v277)) : _g4_s184,
    _g4_s186 = (108u + sizeof(_g4_t_v278)) > _g4_s185 ? (108u + sizeof(_g4_t_v278)) : _g4_s185,
    _g4_s187 = (108u + sizeof(_g4_t_v279)) > _g4_s186 ? (108u + sizeof(_g4_t_v279)) : _g4_s186,
    _g4_s188 = (108u + sizeof(_g4_t_v280)) > _g4_s187 ? (108u + sizeof(_g4_t_v280)) : _g4_s187,
    _g4_s189 = (112u + sizeof(_g4_t_v281)) > _g4_s188 ? (112u + sizeof(_g4_t_v281)) : _g4_s188,
    _g4_s190 = (112u + sizeof(_g4_t_v282)) > _g4_s189 ? (112u + sizeof(_g4_t_v282)) : _g4_s189,
    _g4_s191 = (112u + sizeof(_g4_t_v283)) > _g4_s190 ? (112u + sizeof(_g4_t_v283)) : _g4_s190,
    _g4_s192 = (112u + sizeof(_g4_t_v284)) > _g4_s191 ? (112u + sizeof(_g4_t_v284)) : _g4_s191,
    _g4_s193 = (112u + sizeof(_g4_t_v285)) > _g4_s192 ? (112u + sizeof(_g4_t_v285)) : _g4_s192,
    _g4_s194 = (112u + sizeof(_g4_t_v286)) > _g4_s193 ? (112u + sizeof(_g4_t_v286)) : _g4_s193,
    _g4_s195 = (112u + sizeof(_g4_t_v287)) > _g4_s194 ? (112u + sizeof(_g4_t_v287)) : _g4_s194,
    _g4_s196 = (116u + sizeof(_g4_t_v288)) > _g4_s195 ? (116u + sizeof(_g4_t_v288)) : _g4_s195,
    _g4_s197 = (116u + sizeof(_g4_t_v289)) > _g4_s196 ? (116u + sizeof(_g4_t_v289)) : _g4_s196,
    _g4_s198 = (116u + sizeof(_g4_t_v290)) > _g4_s197 ? (116u + sizeof(_g4_t_v290)) : _g4_s197,
    _g4_s199 = (116u + sizeof(_g4_t_v291)) > _g4_s198 ? (116u + sizeof(_g4_t_v291)) : _g4_s198,
    _g4_s200 = (116u + sizeof(_g4_t_v292)) > _g4_s199 ? (116u + sizeof(_g4_t_v292)) : _g4_s199,
    _g4_s201 = (116u + sizeof(_g4_t_v293)) > _g4_s200 ? (116u + sizeof(_g4_t_v293)) : _g4_s200,
    _g4_s202 = (116u + sizeof(_g4_t_v294)) > _g4_s201 ? (116u + sizeof(_g4_t_v294)) : _g4_s201,
    _g4_s203 = (116u + sizeof(_g4_t_v295)) > _g4_s202 ? (116u + sizeof(_g4_t_v295)) : _g4_s202,
    _g4_s204 = (116u + sizeof(_g4_t_v296)) > _g4_s203 ? (116u + sizeof(_g4_t_v296)) : _g4_s203,
    _g4_s205 = (116u + sizeof(_g4_t_i1)) > _g4_s204 ? (116u + sizeof(_g4_t_i1)) : _g4_s204,
    _g4_s206 = (116u + sizeof(_g4_t_v298)) > _g4_s205 ? (116u + sizeof(_g4_t_v298)) : _g4_s205,
    _g4_s207 = (116u + sizeof(_g4_t_v299)) > _g4_s206 ? (116u + sizeof(_g4_t_v299)) : _g4_s206,
    _g4_s208 = (116u + sizeof(_g4_t_v300)) > _g4_s207 ? (116u + sizeof(_g4_t_v300)) : _g4_s207,
    _g4_s209 = (116u + sizeof(_g4_t_v301)) > _g4_s208 ? (116u + sizeof(_g4_t_v301)) : _g4_s208,
    _g4_s210 = (120u + sizeof(_g4_t_v302)) > _g4_s209 ? (120u + sizeof(_g4_t_v302)) : _g4_s209,
    _g4_s211 = (120u + sizeof(_g4_t_v303)) > _g4_s210 ? (120u + sizeof(_g4_t_v303)) : _g4_s210,
    _g4_s212 = (120u + sizeof(_g4_t_v304)) > _g4_s211 ? (120u + sizeof(_g4_t_v304)) : _g4_s211,
    _g4_s213 = (120u + sizeof(_g4_t_v305)) > _g4_s212 ? (120u + sizeof(_g4_t_v305)) : _g4_s212,
    _g4_s214 = (120u + sizeof(_g4_t_v306)) > _g4_s213 ? (120u + sizeof(_g4_t_v306)) : _g4_s213,
    _g4_s215 = (120u + sizeof(_g4_t_v307)) > _g4_s214 ? (120u + sizeof(_g4_t_v307)) : _g4_s214,
    _g4_s216 = (120u + sizeof(_g4_t_v308)) > _g4_s215 ? (120u + sizeof(_g4_t_v308)) : _g4_s215,
    _g4_s217 = (120u + sizeof(_g4_t_v309)) > _g4_s216 ? (120u + sizeof(_g4_t_v309)) : _g4_s216,
    _g4_s218 = (120u + sizeof(_g4_t_i3)) > _g4_s217 ? (120u + sizeof(_g4_t_i3)) : _g4_s217,
    _g4_s219 = (120u + sizeof(_g4_t_v311)) > _g4_s218 ? (120u + sizeof(_g4_t_v311)) : _g4_s218,
    _g4_s220 = (120u + sizeof(_g4_t_v312)) > _g4_s219 ? (120u + sizeof(_g4_t_v312)) : _g4_s219,
    _g4_s221 = (120u + sizeof(_g4_t_v313)) > _g4_s220 ? (120u + sizeof(_g4_t_v313)) : _g4_s220,
    _g4_s222 = (120u + sizeof(_g4_t_v314)) > _g4_s221 ? (120u + sizeof(_g4_t_v314)) : _g4_s221,
    _g4_s223 = (120u + sizeof(_g4_t_v315)) > _g4_s222 ? (120u + sizeof(_g4_t_v315)) : _g4_s222,
    _g4_s224 = (120u + sizeof(_g4_t_mm)) > _g4_s223 ? (120u + sizeof(_g4_t_mm)) : _g4_s223,
    _g4_s225 = (120u + sizeof(_g4_t_v317)) > _g4_s224 ? (120u + sizeof(_g4_t_v317)) : _g4_s224,
    _g4_s226 = (120u + sizeof(_g4_t_v318)) > _g4_s225 ? (120u + sizeof(_g4_t_v318)) : _g4_s225,
    _g4_s227 = (120u + sizeof(_g4_t_v319)) > _g4_s226 ? (120u + sizeof(_g4_t_v319)) : _g4_s226,
    _g4_s228 = (120u + sizeof(_g4_t_v320)) > _g4_s227 ? (120u + sizeof(_g4_t_v320)) : _g4_s227,
    _g4_s229 = (124u + sizeof(_g4_t_v321)) > _g4_s228 ? (124u + sizeof(_g4_t_v321)) : _g4_s228,
    _g4_s230 = (124u + sizeof(_g4_t_v322)) > _g4_s229 ? (124u + sizeof(_g4_t_v322)) : _g4_s229,
    _g4_s231 = (124u + sizeof(_g4_t_v323)) > _g4_s230 ? (124u + sizeof(_g4_t_v323)) : _g4_s230,
    _g4_s232 = (124u + sizeof(_g4_t_v324)) > _g4_s231 ? (124u + sizeof(_g4_t_v324)) : _g4_s231,
    _g4_s233 = (124u + sizeof(_g4_t_v325)) > _g4_s232 ? (124u + sizeof(_g4_t_v325)) : _g4_s232,
    _g4_s234 = (124u + sizeof(_g4_t_v326)) > _g4_s233 ? (124u + sizeof(_g4_t_v326)) : _g4_s233,
    _g4_s235 = (124u + sizeof(_g4_t_v327)) > _g4_s234 ? (124u + sizeof(_g4_t_v327)) : _g4_s234,
    _g4_s236 = (124u + sizeof(_g4_t_v328)) > _g4_s235 ? (124u + sizeof(_g4_t_v328)) : _g4_s235,
    _g4_s237 = (124u + sizeof(_g4_t_v329)) > _g4_s236 ? (124u + sizeof(_g4_t_v329)) : _g4_s236,
    _g4_s238 = (124u + sizeof(_g4_t_v330)) > _g4_s237 ? (124u + sizeof(_g4_t_v330)) : _g4_s237,
    _g4_s239 = (124u + sizeof(_g4_t_v331)) > _g4_s238 ? (124u + sizeof(_g4_t_v331)) : _g4_s238,
    _g4_s240 = (124u + sizeof(_g4_t_v332)) > _g4_s239 ? (124u + sizeof(_g4_t_v332)) : _g4_s239,
    _g4_s241 = (124u + sizeof(_g4_t_v333)) > _g4_s240 ? (124u + sizeof(_g4_t_v333)) : _g4_s240,
    _g4_s242 = (124u + sizeof(_g4_t_v334)) > _g4_s241 ? (124u + sizeof(_g4_t_v334)) : _g4_s241,
    _g4_s243 = (124u + sizeof(_g4_t_v335)) > _g4_s242 ? (124u + sizeof(_g4_t_v335)) : _g4_s242,
    _g4_s244 = (124u + sizeof(_g4_t_v336)) > _g4_s243 ? (124u + sizeof(_g4_t_v336)) : _g4_s243,
    _g4_s245 = (124u + sizeof(_g4_t_v337)) > _g4_s244 ? (124u + sizeof(_g4_t_v337)) : _g4_s244,
    _g4_s246 = (124u + sizeof(_g4_t_v338)) > _g4_s245 ? (124u + sizeof(_g4_t_v338)) : _g4_s245,
    _g4_s247 = (124u + sizeof(_g4_t_v339)) > _g4_s246 ? (124u + sizeof(_g4_t_v339)) : _g4_s246,
    _g4_s248 = (124u + sizeof(_g4_t_v340)) > _g4_s247 ? (124u + sizeof(_g4_t_v340)) : _g4_s247,
    _g4_s249 = (128u + sizeof(_g4_t_v341)) > _g4_s248 ? (128u + sizeof(_g4_t_v341)) : _g4_s248,
    _g4_s250 = (128u + sizeof(_g4_t_v342)) > _g4_s249 ? (128u + sizeof(_g4_t_v342)) : _g4_s249,
    _g4_s251 = (128u + sizeof(_g4_t_v343)) > _g4_s250 ? (128u + sizeof(_g4_t_v343)) : _g4_s250,
    _g4_s252 = (128u + sizeof(_g4_t_v344)) > _g4_s251 ? (128u + sizeof(_g4_t_v344)) : _g4_s251,
    _g4_s253 = (128u + sizeof(_g4_t_v345)) > _g4_s252 ? (128u + sizeof(_g4_t_v345)) : _g4_s252,
    _g4_s254 = (128u + sizeof(_g4_t_v346)) > _g4_s253 ? (128u + sizeof(_g4_t_v346)) : _g4_s253,
    _g4_s255 = (128u + sizeof(_g4_t_v347)) > _g4_s254 ? (128u + sizeof(_g4_t_v347)) : _g4_s254,
    _g4_s256 = (128u + sizeof(_g4_t_v348)) > _g4_s255 ? (128u + sizeof(_g4_t_v348)) : _g4_s255,
    _g4_s257 = (128u + sizeof(_g4_t_v349)) > _g4_s256 ? (128u + sizeof(_g4_t_v349)) : _g4_s256,
    _g4_s258 = (128u + sizeof(_g4_t_v350)) > _g4_s257 ? (128u + sizeof(_g4_t_v350)) : _g4_s257,
    _g4_s259 = (128u + sizeof(_g4_t_v351)) > _g4_s258 ? (128u + sizeof(_g4_t_v351)) : _g4_s258,
    _g4_s260 = (128u + sizeof(_g4_t_v352)) > _g4_s259 ? (128u + sizeof(_g4_t_v352)) : _g4_s259,
    _g4_s261 = (128u + sizeof(_g4_t_v353)) > _g4_s260 ? (128u + sizeof(_g4_t_v353)) : _g4_s260,
    _g4_s262 = (132u + sizeof(_g4_t_v354)) > _g4_s261 ? (132u + sizeof(_g4_t_v354)) : _g4_s261,
    _g4_s263 = (132u + sizeof(_g4_t_v355)) > _g4_s262 ? (132u + sizeof(_g4_t_v355)) : _g4_s262,
    _g4_s264 = (132u + sizeof(_g4_t_v356)) > _g4_s263 ? (132u + sizeof(_g4_t_v356)) : _g4_s263,
    _g4_s265 = (132u + sizeof(_g4_t_v357)) > _g4_s264 ? (132u + sizeof(_g4_t_v357)) : _g4_s264,
    _g4_s266 = (132u + sizeof(_g4_t_v358)) > _g4_s265 ? (132u + sizeof(_g4_t_v358)) : _g4_s265,
    _g4_s267 = (132u + sizeof(_g4_t_v359)) > _g4_s266 ? (132u + sizeof(_g4_t_v359)) : _g4_s266,
    _g4_s268 = (132u + sizeof(_g4_t_v360)) > _g4_s267 ? (132u + sizeof(_g4_t_v360)) : _g4_s267,
    _g4_s269 = (132u + sizeof(_g4_t_v361)) > _g4_s268 ? (132u + sizeof(_g4_t_v361)) : _g4_s268,
    _g4_s270 = (132u + sizeof(_g4_t_v362)) > _g4_s269 ? (132u + sizeof(_g4_t_v362)) : _g4_s269,
    _g4_s271 = (132u + sizeof(_g4_t_v363)) > _g4_s270 ? (132u + sizeof(_g4_t_v363)) : _g4_s270,
    _g4_s272 = (132u + sizeof(_g4_t_v364)) > _g4_s271 ? (132u + sizeof(_g4_t_v364)) : _g4_s271,
    _g4_s273 = (132u + sizeof(_g4_t_v365)) > _g4_s272 ? (132u + sizeof(_g4_t_v365)) : _g4_s272,
    _g4_s274 = (132u + sizeof(_g4_t_v366)) > _g4_s273 ? (132u + sizeof(_g4_t_v366)) : _g4_s273,
    _g4_s275 = (132u + sizeof(_g4_t_v367)) > _g4_s274 ? (132u + sizeof(_g4_t_v367)) : _g4_s274,
    _g4_s276 = (132u + sizeof(_g4_t_v368)) > _g4_s275 ? (132u + sizeof(_g4_t_v368)) : _g4_s275,
    _g4_s277 = (132u + sizeof(_g4_t_v369)) > _g4_s276 ? (132u + sizeof(_g4_t_v369)) : _g4_s276,
    _g4_s278 = (132u + sizeof(_g4_t_v370)) > _g4_s277 ? (132u + sizeof(_g4_t_v370)) : _g4_s277,
    _g4_s279 = (132u + sizeof(_g4_t_v371)) > _g4_s278 ? (132u + sizeof(_g4_t_v371)) : _g4_s278,
    _g4_s280 = (132u + sizeof(_g4_t_v372)) > _g4_s279 ? (132u + sizeof(_g4_t_v372)) : _g4_s279,
    _g4_s281 = (132u + sizeof(_g4_t_v373)) > _g4_s280 ? (132u + sizeof(_g4_t_v373)) : _g4_s280,
    _g4_s282 = (136u + sizeof(_g4_t_v374)) > _g4_s281 ? (136u + sizeof(_g4_t_v374)) : _g4_s281,
    _g4_s283 = (136u + sizeof(_g4_t_v375)) > _g4_s282 ? (136u + sizeof(_g4_t_v375)) : _g4_s282,
    _g4_s284 = (136u + sizeof(_g4_t_v376)) > _g4_s283 ? (136u + sizeof(_g4_t_v376)) : _g4_s283,
    _g4_s285 = (136u + sizeof(_g4_t_v377)) > _g4_s284 ? (136u + sizeof(_g4_t_v377)) : _g4_s284,
    _g4_s286 = (136u + sizeof(_g4_t_v378)) > _g4_s285 ? (136u + sizeof(_g4_t_v378)) : _g4_s285,
    _g4_s287 = (136u + sizeof(_g4_t_v379)) > _g4_s286 ? (136u + sizeof(_g4_t_v379)) : _g4_s286,
    _g4_s288 = (136u + sizeof(_g4_t_v380)) > _g4_s287 ? (136u + sizeof(_g4_t_v380)) : _g4_s287,
    _g4_s289 = (136u + sizeof(_g4_t_v381)) > _g4_s288 ? (136u + sizeof(_g4_t_v381)) : _g4_s288,
    _g4_s290 = (136u + sizeof(_g4_t_v382)) > _g4_s289 ? (136u + sizeof(_g4_t_v382)) : _g4_s289,
    _g4_s291 = (136u + sizeof(_g4_t_v383)) > _g4_s290 ? (136u + sizeof(_g4_t_v383)) : _g4_s290,
    _g4_s292 = (136u + sizeof(_g4_t_v384)) > _g4_s291 ? (136u + sizeof(_g4_t_v384)) : _g4_s291,
    _g4_s293 = (136u + sizeof(_g4_t_v385)) > _g4_s292 ? (136u + sizeof(_g4_t_v385)) : _g4_s292,
    _g4_s294 = (136u + sizeof(_g4_t_v386)) > _g4_s293 ? (136u + sizeof(_g4_t_v386)) : _g4_s293,
    _g4_s295 = (136u + sizeof(_g4_t_v387)) > _g4_s294 ? (136u + sizeof(_g4_t_v387)) : _g4_s294,
    _g4_s296 = (136u + sizeof(_g4_t_v388)) > _g4_s295 ? (136u + sizeof(_g4_t_v388)) : _g4_s295,
    _g4_s297 = (136u + sizeof(_g4_t_v389)) > _g4_s296 ? (136u + sizeof(_g4_t_v389)) : _g4_s296,
    _g4_s298 = (136u + sizeof(_g4_t_v390)) > _g4_s297 ? (136u + sizeof(_g4_t_v390)) : _g4_s297,
    _g4_s299 = (136u + sizeof(_g4_t_v391)) > _g4_s298 ? (136u + sizeof(_g4_t_v391)) : _g4_s298,
    _g4_s300 = (136u + sizeof(_g4_t_v392)) > _g4_s299 ? (136u + sizeof(_g4_t_v392)) : _g4_s299,
    _g4_s301 = (136u + sizeof(_g4_t_v393)) > _g4_s300 ? (136u + sizeof(_g4_t_v393)) : _g4_s300,
    _g4_s302 = (136u + sizeof(_g4_t_v394)) > _g4_s301 ? (136u + sizeof(_g4_t_v394)) : _g4_s301,
    _g4_s303 = (140u + sizeof(_g4_t_v395)) > _g4_s302 ? (140u + sizeof(_g4_t_v395)) : _g4_s302,
    _g4_s304 = (140u + sizeof(_g4_t_v396)) > _g4_s303 ? (140u + sizeof(_g4_t_v396)) : _g4_s303,
    _g4_s305 = (140u + sizeof(_g4_t_v397)) > _g4_s304 ? (140u + sizeof(_g4_t_v397)) : _g4_s304,
    _g4_s306 = (140u + sizeof(_g4_t_v398)) > _g4_s305 ? (140u + sizeof(_g4_t_v398)) : _g4_s305,
    _g4_s307 = (140u + sizeof(_g4_t_v399)) > _g4_s306 ? (140u + sizeof(_g4_t_v399)) : _g4_s306,
    _g4_s308 = (140u + sizeof(_g4_t_v400)) > _g4_s307 ? (140u + sizeof(_g4_t_v400)) : _g4_s307,
    _g4_s309 = (140u + sizeof(_g4_t_v401)) > _g4_s308 ? (140u + sizeof(_g4_t_v401)) : _g4_s308,
    _g4_s310 = (140u + sizeof(_g4_t_v402)) > _g4_s309 ? (140u + sizeof(_g4_t_v402)) : _g4_s309,
    _g4_s311 = (140u + sizeof(_g4_t_v403)) > _g4_s310 ? (140u + sizeof(_g4_t_v403)) : _g4_s310,
    _g4_s312 = (140u + sizeof(_g4_t_v404)) > _g4_s311 ? (140u + sizeof(_g4_t_v404)) : _g4_s311,
    _g4_s313 = (140u + sizeof(_g4_t_v405)) > _g4_s312 ? (140u + sizeof(_g4_t_v405)) : _g4_s312,
    _g4_s314 = (140u + sizeof(_g4_t_v406)) > _g4_s313 ? (140u + sizeof(_g4_t_v406)) : _g4_s313,
    _g4_s315 = (140u + sizeof(_g4_t_v407)) > _g4_s314 ? (140u + sizeof(_g4_t_v407)) : _g4_s314,
    _g4_s316 = (140u + sizeof(_g4_t_v408)) > _g4_s315 ? (140u + sizeof(_g4_t_v408)) : _g4_s315,
    _g4_s317 = (140u + sizeof(_g4_t_v409)) > _g4_s316 ? (140u + sizeof(_g4_t_v409)) : _g4_s316,
    _g4_s318 = (140u + sizeof(_g4_t_v410)) > _g4_s317 ? (140u + sizeof(_g4_t_v410)) : _g4_s317,
    _g4_s319 = (140u + sizeof(_g4_t_v411)) > _g4_s318 ? (140u + sizeof(_g4_t_v411)) : _g4_s318,
    _g4_s320 = (140u + sizeof(_g4_t_v412)) > _g4_s319 ? (140u + sizeof(_g4_t_v412)) : _g4_s319,
    _g4_s321 = (140u + sizeof(_g4_t_v413)) > _g4_s320 ? (140u + sizeof(_g4_t_v413)) : _g4_s320,
    _g4_s322 = (140u + sizeof(_g4_t_v414)) > _g4_s321 ? (140u + sizeof(_g4_t_v414)) : _g4_s321,
    _g4_s323 = (140u + sizeof(_g4_t_v415)) > _g4_s322 ? (140u + sizeof(_g4_t_v415)) : _g4_s322,
    _g4_s324 = (144u + sizeof(_g4_t_v416)) > _g4_s323 ? (144u + sizeof(_g4_t_v416)) : _g4_s323,
    _g4_s325 = (144u + sizeof(_g4_t_v417)) > _g4_s324 ? (144u + sizeof(_g4_t_v417)) : _g4_s324,
    _g4_s326 = (144u + sizeof(_g4_t_v418)) > _g4_s325 ? (144u + sizeof(_g4_t_v418)) : _g4_s325,
    _g4_s327 = (144u + sizeof(_g4_t_v419)) > _g4_s326 ? (144u + sizeof(_g4_t_v419)) : _g4_s326,
    _g4_s328 = (144u + sizeof(_g4_t_v420)) > _g4_s327 ? (144u + sizeof(_g4_t_v420)) : _g4_s327,
    _g4_s329 = (144u + sizeof(_g4_t_v421)) > _g4_s328 ? (144u + sizeof(_g4_t_v421)) : _g4_s328,
    _g4_s330 = (144u + sizeof(_g4_t_v422)) > _g4_s329 ? (144u + sizeof(_g4_t_v422)) : _g4_s329,
    _g4_s331 = (144u + sizeof(_g4_t_v423)) > _g4_s330 ? (144u + sizeof(_g4_t_v423)) : _g4_s330,
    _g4_s332 = (144u + sizeof(_g4_t_v424)) > _g4_s331 ? (144u + sizeof(_g4_t_v424)) : _g4_s331,
    _g4_s333 = (144u + sizeof(_g4_t_v425)) > _g4_s332 ? (144u + sizeof(_g4_t_v425)) : _g4_s332,
    _g4_s334 = (144u + sizeof(_g4_t_v426)) > _g4_s333 ? (144u + sizeof(_g4_t_v426)) : _g4_s333,
    _g4_s335 = (144u + sizeof(_g4_t_v427)) > _g4_s334 ? (144u + sizeof(_g4_t_v427)) : _g4_s334,
    _g4_s336 = (144u + sizeof(_g4_t_v428)) > _g4_s335 ? (144u + sizeof(_g4_t_v428)) : _g4_s335,
    _g4_s337 = (144u + sizeof(_g4_t_v429)) > _g4_s336 ? (144u + sizeof(_g4_t_v429)) : _g4_s336,
    _g4_s338 = (144u + sizeof(_g4_t_v430)) > _g4_s337 ? (144u + sizeof(_g4_t_v430)) : _g4_s337,
    _g4_s339 = (144u + sizeof(_g4_t_v431)) > _g4_s338 ? (144u + sizeof(_g4_t_v431)) : _g4_s338,
    _g4_s340 = (144u + sizeof(_g4_t_v432)) > _g4_s339 ? (144u + sizeof(_g4_t_v432)) : _g4_s339,
    _g4_s341 = (144u + sizeof(_g4_t_v433)) > _g4_s340 ? (144u + sizeof(_g4_t_v433)) : _g4_s340,
    _g4_s342 = (144u + sizeof(_g4_t_v434)) > _g4_s341 ? (144u + sizeof(_g4_t_v434)) : _g4_s341,
    _g4_s343 = (144u + sizeof(_g4_t_v435)) > _g4_s342 ? (144u + sizeof(_g4_t_v435)) : _g4_s342,
    _g4_s344 = (144u + sizeof(_g4_t_v436)) > _g4_s343 ? (144u + sizeof(_g4_t_v436)) : _g4_s343,
    _g4_s345 = (148u + sizeof(_g4_t_v437)) > _g4_s344 ? (148u + sizeof(_g4_t_v437)) : _g4_s344,
    _g4_s346 = (148u + sizeof(_g4_t_v438)) > _g4_s345 ? (148u + sizeof(_g4_t_v438)) : _g4_s345,
    _g4_s347 = (148u + sizeof(_g4_t_v439)) > _g4_s346 ? (148u + sizeof(_g4_t_v439)) : _g4_s346,
    _g4_s348 = (148u + sizeof(_g4_t_v440)) > _g4_s347 ? (148u + sizeof(_g4_t_v440)) : _g4_s347,
    _g4_s349 = (148u + sizeof(_g4_t_v441)) > _g4_s348 ? (148u + sizeof(_g4_t_v441)) : _g4_s348,
    _g4_s350 = (148u + sizeof(_g4_t_v442)) > _g4_s349 ? (148u + sizeof(_g4_t_v442)) : _g4_s349,
    _g4_s351 = (148u + sizeof(_g4_t_v443)) > _g4_s350 ? (148u + sizeof(_g4_t_v443)) : _g4_s350,
    _g4_s352 = (148u + sizeof(_g4_t_v444)) > _g4_s351 ? (148u + sizeof(_g4_t_v444)) : _g4_s351,
    _g4_s353 = (148u + sizeof(_g4_t_v445)) > _g4_s352 ? (148u + sizeof(_g4_t_v445)) : _g4_s352,
    _g4_s354 = (148u + sizeof(_g4_t_v446)) > _g4_s353 ? (148u + sizeof(_g4_t_v446)) : _g4_s353,
    _g4_s355 = (148u + sizeof(_g4_t_v447)) > _g4_s354 ? (148u + sizeof(_g4_t_v447)) : _g4_s354,
    _g4_s356 = (148u + sizeof(_g4_t_v448)) > _g4_s355 ? (148u + sizeof(_g4_t_v448)) : _g4_s355,
    _g4_s357 = (148u + sizeof(_g4_t_v449)) > _g4_s356 ? (148u + sizeof(_g4_t_v449)) : _g4_s356,
    _g4_s358 = (148u + sizeof(_g4_t_v450)) > _g4_s357 ? (148u + sizeof(_g4_t_v450)) : _g4_s357,
    _g4_s359 = (148u + sizeof(_g4_t_v451)) > _g4_s358 ? (148u + sizeof(_g4_t_v451)) : _g4_s358,
    _g4_s360 = (148u + sizeof(_g4_t_v452)) > _g4_s359 ? (148u + sizeof(_g4_t_v452)) : _g4_s359,
    _g4_s361 = (148u + sizeof(_g4_t_v453)) > _g4_s360 ? (148u + sizeof(_g4_t_v453)) : _g4_s360,
    _g4_s362 = (148u + sizeof(_g4_t_v454)) > _g4_s361 ? (148u + sizeof(_g4_t_v454)) : _g4_s361,
    _g4_s363 = (148u + sizeof(_g4_t_v455)) > _g4_s362 ? (148u + sizeof(_g4_t_v455)) : _g4_s362,
    _g4_s364 = (148u + sizeof(_g4_t_v456)) > _g4_s363 ? (148u + sizeof(_g4_t_v456)) : _g4_s363,
    _g4_s365 = (148u + sizeof(_g4_t_v457)) > _g4_s364 ? (148u + sizeof(_g4_t_v457)) : _g4_s364,
    _g4_s366 = (152u + sizeof(_g4_t_v458)) > _g4_s365 ? (152u + sizeof(_g4_t_v458)) : _g4_s365,
    _g4_s367 = (152u + sizeof(_g4_t_v459)) > _g4_s366 ? (152u + sizeof(_g4_t_v459)) : _g4_s366,
    _g4_s368 = (152u + sizeof(_g4_t_v460)) > _g4_s367 ? (152u + sizeof(_g4_t_v460)) : _g4_s367,
    _g4_s369 = (152u + sizeof(_g4_t_v461)) > _g4_s368 ? (152u + sizeof(_g4_t_v461)) : _g4_s368,
    _g4_s370 = (152u + sizeof(_g4_t_v462)) > _g4_s369 ? (152u + sizeof(_g4_t_v462)) : _g4_s369,
    _g4_s371 = (152u + sizeof(_g4_t_v463)) > _g4_s370 ? (152u + sizeof(_g4_t_v463)) : _g4_s370,
    _g4_s372 = (152u + sizeof(_g4_t_v464)) > _g4_s371 ? (152u + sizeof(_g4_t_v464)) : _g4_s371,
    _g4_s373 = (152u + sizeof(_g4_t_v465)) > _g4_s372 ? (152u + sizeof(_g4_t_v465)) : _g4_s372,
    _g4_s374 = (152u + sizeof(_g4_t_v466)) > _g4_s373 ? (152u + sizeof(_g4_t_v466)) : _g4_s373,
    _g4_s375 = (152u + sizeof(_g4_t_v467)) > _g4_s374 ? (152u + sizeof(_g4_t_v467)) : _g4_s374,
    _g4_s376 = (152u + sizeof(_g4_t_v468)) > _g4_s375 ? (152u + sizeof(_g4_t_v468)) : _g4_s375,
    _g4_s377 = (152u + sizeof(_g4_t_v469)) > _g4_s376 ? (152u + sizeof(_g4_t_v469)) : _g4_s376,
    _g4_s378 = (152u + sizeof(_g4_t_v470)) > _g4_s377 ? (152u + sizeof(_g4_t_v470)) : _g4_s377,
    _g4_s379 = (152u + sizeof(_g4_t_v471)) > _g4_s378 ? (152u + sizeof(_g4_t_v471)) : _g4_s378,
    _g4_s380 = (152u + sizeof(_g4_t_v472)) > _g4_s379 ? (152u + sizeof(_g4_t_v472)) : _g4_s379,
    _g4_s381 = (152u + sizeof(_g4_t_v473)) > _g4_s380 ? (152u + sizeof(_g4_t_v473)) : _g4_s380,
    _g4_s382 = (152u + sizeof(_g4_t_v474)) > _g4_s381 ? (152u + sizeof(_g4_t_v474)) : _g4_s381,
    _g4_s383 = (152u + sizeof(_g4_t_v475)) > _g4_s382 ? (152u + sizeof(_g4_t_v475)) : _g4_s382,
    _g4_s384 = (152u + sizeof(_g4_t_v476)) > _g4_s383 ? (152u + sizeof(_g4_t_v476)) : _g4_s383,
    _g4_s385 = (152u + sizeof(_g4_t_v477)) > _g4_s384 ? (152u + sizeof(_g4_t_v477)) : _g4_s384,
    _g4_s386 = (168u + sizeof(_g4_t_v478)) > _g4_s385 ? (168u + sizeof(_g4_t_v478)) : _g4_s385,
    _g4_s387 = (168u + sizeof(_g4_t_v479)) > _g4_s386 ? (168u + sizeof(_g4_t_v479)) : _g4_s386,
    _g4_s388 = (168u + sizeof(_g4_t_v480)) > _g4_s387 ? (168u + sizeof(_g4_t_v480)) : _g4_s387,
    _g4_s389 = (168u + sizeof(_g4_t_v481)) > _g4_s388 ? (168u + sizeof(_g4_t_v481)) : _g4_s388,
    _g4_s390 = (168u + sizeof(_g4_t_v482)) > _g4_s389 ? (168u + sizeof(_g4_t_v482)) : _g4_s389,
    _g4_s391 = (168u + sizeof(_g4_t_v483)) > _g4_s390 ? (168u + sizeof(_g4_t_v483)) : _g4_s390,
    _g4_s392 = (168u + sizeof(_g4_t_v484)) > _g4_s391 ? (168u + sizeof(_g4_t_v484)) : _g4_s391,
    _g4_s393 = (168u + sizeof(_g4_t_v485)) > _g4_s392 ? (168u + sizeof(_g4_t_v485)) : _g4_s392,
    _g4_s394 = (168u + sizeof(_g4_t_v486)) > _g4_s393 ? (168u + sizeof(_g4_t_v486)) : _g4_s393,
    _g4_s395 = (168u + sizeof(_g4_t_v487)) > _g4_s394 ? (168u + sizeof(_g4_t_v487)) : _g4_s394,
    _g4_s396 = (168u + sizeof(_g4_t_v488)) > _g4_s395 ? (168u + sizeof(_g4_t_v488)) : _g4_s395,
    _g4_s397 = (168u + sizeof(_g4_t_v489)) > _g4_s396 ? (168u + sizeof(_g4_t_v489)) : _g4_s396,
    _g4_s398 = (168u + sizeof(_g4_t_v490)) > _g4_s397 ? (168u + sizeof(_g4_t_v490)) : _g4_s397,
    _g4_s399 = (168u + sizeof(_g4_t_v491)) > _g4_s398 ? (168u + sizeof(_g4_t_v491)) : _g4_s398,
    _g4_s400 = (168u + sizeof(_g4_t_v492)) > _g4_s399 ? (168u + sizeof(_g4_t_v492)) : _g4_s399,
    _g4_s401 = (168u + sizeof(_g4_t_v493)) > _g4_s400 ? (168u + sizeof(_g4_t_v493)) : _g4_s400,
    _g4_s402 = (168u + sizeof(_g4_t_v494)) > _g4_s401 ? (168u + sizeof(_g4_t_v494)) : _g4_s401,
    _g4_s403 = (168u + sizeof(_g4_t_v495)) > _g4_s402 ? (168u + sizeof(_g4_t_v495)) : _g4_s402,
    _g4_s404 = (172u + sizeof(_g4_t_v496)) > _g4_s403 ? (172u + sizeof(_g4_t_v496)) : _g4_s403,
    _g4_s405 = (172u + sizeof(_g4_t_v497)) > _g4_s404 ? (172u + sizeof(_g4_t_v497)) : _g4_s404,
    _g4_s406 = (172u + sizeof(_g4_t_v498)) > _g4_s405 ? (172u + sizeof(_g4_t_v498)) : _g4_s405,
    _g4_s407 = (172u + sizeof(_g4_t_v499)) > _g4_s406 ? (172u + sizeof(_g4_t_v499)) : _g4_s406,
    _g4_s408 = (172u + sizeof(_g4_t_v500)) > _g4_s407 ? (172u + sizeof(_g4_t_v500)) : _g4_s407,
    _g4_s409 = (172u + sizeof(_g4_t_v501)) > _g4_s408 ? (172u + sizeof(_g4_t_v501)) : _g4_s408,
    _g4_s410 = (172u + sizeof(_g4_t_v502)) > _g4_s409 ? (172u + sizeof(_g4_t_v502)) : _g4_s409,
    _g4_s411 = (172u + sizeof(_g4_t_v503)) > _g4_s410 ? (172u + sizeof(_g4_t_v503)) : _g4_s410,
    _g4_s412 = (172u + sizeof(_g4_t_v504)) > _g4_s411 ? (172u + sizeof(_g4_t_v504)) : _g4_s411,
    _g4_s413 = (172u + sizeof(_g4_t_v505)) > _g4_s412 ? (172u + sizeof(_g4_t_v505)) : _g4_s412,
    _g4_s414 = (172u + sizeof(_g4_t_v506)) > _g4_s413 ? (172u + sizeof(_g4_t_v506)) : _g4_s413,
    _g4_s415 = (172u + sizeof(_g4_t_v507)) > _g4_s414 ? (172u + sizeof(_g4_t_v507)) : _g4_s414,
    _g4_s416 = (172u + sizeof(_g4_t_v508)) > _g4_s415 ? (172u + sizeof(_g4_t_v508)) : _g4_s415,
    _g4_s417 = (172u + sizeof(_g4_t_v509)) > _g4_s416 ? (172u + sizeof(_g4_t_v509)) : _g4_s416,
    _g4_s418 = (172u + sizeof(_g4_t_v510)) > _g4_s417 ? (172u + sizeof(_g4_t_v510)) : _g4_s417,
    _g4_s419 = (172u + sizeof(_g4_t_v511)) > _g4_s418 ? (172u + sizeof(_g4_t_v511)) : _g4_s418,
    _g4_s420 = (172u + sizeof(_g4_t_v512)) > _g4_s419 ? (172u + sizeof(_g4_t_v512)) : _g4_s419,
    _g4_s421 = (172u + sizeof(_g4_t_v513)) > _g4_s420 ? (172u + sizeof(_g4_t_v513)) : _g4_s420,
    _g4_s422 = (172u + sizeof(_g4_t_v514)) > _g4_s421 ? (172u + sizeof(_g4_t_v514)) : _g4_s421,
    _g4_s423 = (172u + sizeof(_g4_t_v515)) > _g4_s422 ? (172u + sizeof(_g4_t_v515)) : _g4_s422,
    _g4_s424 = (172u + sizeof(_g4_t_v516)) > _g4_s423 ? (172u + sizeof(_g4_t_v516)) : _g4_s423,
    _g4_s425 = (176u + sizeof(_g4_t_v517)) > _g4_s424 ? (176u + sizeof(_g4_t_v517)) : _g4_s424,
    _g4_s426 = (176u + sizeof(_g4_t_v518)) > _g4_s425 ? (176u + sizeof(_g4_t_v518)) : _g4_s425,
    _g4_s427 = (176u + sizeof(_g4_t_v519)) > _g4_s426 ? (176u + sizeof(_g4_t_v519)) : _g4_s426,
    _g4_s428 = (176u + sizeof(_g4_t_v520)) > _g4_s427 ? (176u + sizeof(_g4_t_v520)) : _g4_s427,
    _g4_s429 = (176u + sizeof(_g4_t_v521)) > _g4_s428 ? (176u + sizeof(_g4_t_v521)) : _g4_s428,
    _g4_s430 = (176u + sizeof(_g4_t_v522)) > _g4_s429 ? (176u + sizeof(_g4_t_v522)) : _g4_s429,
    _g4_s431 = (176u + sizeof(_g4_t_v523)) > _g4_s430 ? (176u + sizeof(_g4_t_v523)) : _g4_s430,
    _g4_s432 = (176u + sizeof(_g4_t_v524)) > _g4_s431 ? (176u + sizeof(_g4_t_v524)) : _g4_s431,
    _g4_s433 = (176u + sizeof(_g4_t_v525)) > _g4_s432 ? (176u + sizeof(_g4_t_v525)) : _g4_s432,
    _g4_s434 = (176u + sizeof(_g4_t_v526)) > _g4_s433 ? (176u + sizeof(_g4_t_v526)) : _g4_s433,
    _g4_s435 = (176u + sizeof(_g4_t_v527)) > _g4_s434 ? (176u + sizeof(_g4_t_v527)) : _g4_s434,
    _g4_s436 = (176u + sizeof(_g4_t_v528)) > _g4_s435 ? (176u + sizeof(_g4_t_v528)) : _g4_s435,
    _g4_s437 = (176u + sizeof(_g4_t_v529)) > _g4_s436 ? (176u + sizeof(_g4_t_v529)) : _g4_s436,
    _g4_s438 = (176u + sizeof(_g4_t_v530)) > _g4_s437 ? (176u + sizeof(_g4_t_v530)) : _g4_s437,
    _g4_s439 = (176u + sizeof(_g4_t_v531)) > _g4_s438 ? (176u + sizeof(_g4_t_v531)) : _g4_s438,
    _g4_s440 = (176u + sizeof(_g4_t_v532)) > _g4_s439 ? (176u + sizeof(_g4_t_v532)) : _g4_s439,
    _g4_s441 = (176u + sizeof(_g4_t_v533)) > _g4_s440 ? (176u + sizeof(_g4_t_v533)) : _g4_s440,
    _g4_s442 = (176u + sizeof(_g4_t_v534)) > _g4_s441 ? (176u + sizeof(_g4_t_v534)) : _g4_s441,
    _g4_s443 = (176u + sizeof(_g4_t_v535)) > _g4_s442 ? (176u + sizeof(_g4_t_v535)) : _g4_s442,
    _g4_s444 = (176u + sizeof(_g4_t_v536)) > _g4_s443 ? (176u + sizeof(_g4_t_v536)) : _g4_s443,
    _g4_s445 = (176u + sizeof(_g4_t_v537)) > _g4_s444 ? (176u + sizeof(_g4_t_v537)) : _g4_s444,
    _g4_s446 = (180u + sizeof(_g4_t_v538)) > _g4_s445 ? (180u + sizeof(_g4_t_v538)) : _g4_s445,
    _g4_s447 = (180u + sizeof(_g4_t_v539)) > _g4_s446 ? (180u + sizeof(_g4_t_v539)) : _g4_s446,
    _g4_s448 = (180u + sizeof(_g4_t_v540)) > _g4_s447 ? (180u + sizeof(_g4_t_v540)) : _g4_s447,
    _g4_s449 = (180u + sizeof(_g4_t_v541)) > _g4_s448 ? (180u + sizeof(_g4_t_v541)) : _g4_s448,
    _g4_s450 = (180u + sizeof(_g4_t_v542)) > _g4_s449 ? (180u + sizeof(_g4_t_v542)) : _g4_s449,
    _g4_s451 = (180u + sizeof(_g4_t_v543)) > _g4_s450 ? (180u + sizeof(_g4_t_v543)) : _g4_s450,
    _g4_s452 = (180u + sizeof(_g4_t_v544)) > _g4_s451 ? (180u + sizeof(_g4_t_v544)) : _g4_s451,
    _g4_s453 = (180u + sizeof(_g4_t_v545)) > _g4_s452 ? (180u + sizeof(_g4_t_v545)) : _g4_s452,
    _g4_s454 = (180u + sizeof(_g4_t_v546)) > _g4_s453 ? (180u + sizeof(_g4_t_v546)) : _g4_s453,
    _g4_s455 = (180u + sizeof(_g4_t_v547)) > _g4_s454 ? (180u + sizeof(_g4_t_v547)) : _g4_s454,
    _g4_s456 = (180u + sizeof(_g4_t_v548)) > _g4_s455 ? (180u + sizeof(_g4_t_v548)) : _g4_s455,
    _g4_s457 = (180u + sizeof(_g4_t_v549)) > _g4_s456 ? (180u + sizeof(_g4_t_v549)) : _g4_s456,
    _g4_s458 = (180u + sizeof(_g4_t_v550)) > _g4_s457 ? (180u + sizeof(_g4_t_v550)) : _g4_s457,
    _g4_s459 = (184u + sizeof(_g4_t_v551)) > _g4_s458 ? (184u + sizeof(_g4_t_v551)) : _g4_s458,
    _g4_s460 = (184u + sizeof(_g4_t_v552)) > _g4_s459 ? (184u + sizeof(_g4_t_v552)) : _g4_s459,
    _g4_s461 = (184u + sizeof(_g4_t_v553)) > _g4_s460 ? (184u + sizeof(_g4_t_v553)) : _g4_s460,
    _g4_s462 = (184u + sizeof(_g4_t_v554)) > _g4_s461 ? (184u + sizeof(_g4_t_v554)) : _g4_s461,
    _g4_s463 = (184u + sizeof(_g4_t_v555)) > _g4_s462 ? (184u + sizeof(_g4_t_v555)) : _g4_s462,
    _g4_s464 = (184u + sizeof(_g4_t_v556)) > _g4_s463 ? (184u + sizeof(_g4_t_v556)) : _g4_s463,
    _g4_s465 = (184u + sizeof(_g4_t_v557)) > _g4_s464 ? (184u + sizeof(_g4_t_v557)) : _g4_s464,
    _g4_s466 = (184u + sizeof(_g4_t_v558)) > _g4_s465 ? (184u + sizeof(_g4_t_v558)) : _g4_s465,
    _g4_s467 = (184u + sizeof(_g4_t_v559)) > _g4_s466 ? (184u + sizeof(_g4_t_v559)) : _g4_s466,
    _g4_s468 = (184u + sizeof(_g4_t_v560)) > _g4_s467 ? (184u + sizeof(_g4_t_v560)) : _g4_s467,
    _g4_s469 = (184u + sizeof(_g4_t_v561)) > _g4_s468 ? (184u + sizeof(_g4_t_v561)) : _g4_s468,
    _g4_s470 = (188u + sizeof(_g4_t_v562)) > _g4_s469 ? (188u + sizeof(_g4_t_v562)) : _g4_s469,
    _g4_s471 = (188u + sizeof(_g4_t_v563)) > _g4_s470 ? (188u + sizeof(_g4_t_v563)) : _g4_s470,
    _g4_s472 = (188u + sizeof(_g4_t_v564)) > _g4_s471 ? (188u + sizeof(_g4_t_v564)) : _g4_s471,
    _g4_s473 = (188u + sizeof(_g4_t_v565)) > _g4_s472 ? (188u + sizeof(_g4_t_v565)) : _g4_s472,
    _g4_s474 = (188u + sizeof(_g4_t_v566)) > _g4_s473 ? (188u + sizeof(_g4_t_v566)) : _g4_s473,
    _g4_s475 = (188u + sizeof(_g4_t_v567)) > _g4_s474 ? (188u + sizeof(_g4_t_v567)) : _g4_s474,
    _g4_s476 = (188u + sizeof(_g4_t_v568)) > _g4_s475 ? (188u + sizeof(_g4_t_v568)) : _g4_s475,
    _g4_s477 = (188u + sizeof(_g4_t_v569)) > _g4_s476 ? (188u + sizeof(_g4_t_v569)) : _g4_s476,
    _g4_s478 = (188u + sizeof(_g4_t_v570)) > _g4_s477 ? (188u + sizeof(_g4_t_v570)) : _g4_s477,
    _g4_s479 = (188u + sizeof(_g4_t_v571)) > _g4_s478 ? (188u + sizeof(_g4_t_v571)) : _g4_s478,
    _g4_s480 = (188u + sizeof(_g4_t_v572)) > _g4_s479 ? (188u + sizeof(_g4_t_v572)) : _g4_s479,
    _g4_s481 = (188u + sizeof(_g4_t_v573)) > _g4_s480 ? (188u + sizeof(_g4_t_v573)) : _g4_s480,
    _g4_s482 = (188u + sizeof(_g4_t_v574)) > _g4_s481 ? (188u + sizeof(_g4_t_v574)) : _g4_s481,
    _g4_s483 = (188u + sizeof(_g4_t_v575)) > _g4_s482 ? (188u + sizeof(_g4_t_v575)) : _g4_s482,
    _g4_s484 = (192u + sizeof(_g4_t_v576)) > _g4_s483 ? (192u + sizeof(_g4_t_v576)) : _g4_s483,
    _g4_s485 = (192u + sizeof(_g4_t_v577)) > _g4_s484 ? (192u + sizeof(_g4_t_v577)) : _g4_s484,
    _g4_s486 = (192u + sizeof(_g4_t_v578)) > _g4_s485 ? (192u + sizeof(_g4_t_v578)) : _g4_s485,
    _g4_s487 = (192u + sizeof(_g4_t_v579)) > _g4_s486 ? (192u + sizeof(_g4_t_v579)) : _g4_s486,
    _g4_s488 = (192u + sizeof(_g4_t_v580)) > _g4_s487 ? (192u + sizeof(_g4_t_v580)) : _g4_s487,
    _g4_s489 = (192u + sizeof(_g4_t_v581)) > _g4_s488 ? (192u + sizeof(_g4_t_v581)) : _g4_s488,
    _g4_s490 = (192u + sizeof(_g4_t_v582)) > _g4_s489 ? (192u + sizeof(_g4_t_v582)) : _g4_s489,
    _g4_s491 = (192u + sizeof(_g4_t_v583)) > _g4_s490 ? (192u + sizeof(_g4_t_v583)) : _g4_s490,
    _g4_s492 = (192u + sizeof(_g4_t_v584)) > _g4_s491 ? (192u + sizeof(_g4_t_v584)) : _g4_s491,
    _g4_s493 = (192u + sizeof(_g4_t_v585)) > _g4_s492 ? (192u + sizeof(_g4_t_v585)) : _g4_s492,
    _g4_s494 = (192u + sizeof(_g4_t_v586)) > _g4_s493 ? (192u + sizeof(_g4_t_v586)) : _g4_s493,
    _g4_s495 = (192u + sizeof(_g4_t_v587)) > _g4_s494 ? (192u + sizeof(_g4_t_v587)) : _g4_s494,
    _g4_s496 = (192u + sizeof(_g4_t_v588)) > _g4_s495 ? (192u + sizeof(_g4_t_v588)) : _g4_s495,
    _g4_s497 = (192u + sizeof(_g4_t_v589)) > _g4_s496 ? (192u + sizeof(_g4_t_v589)) : _g4_s496,
    _g4_s498 = (192u + sizeof(_g4_t_v590)) > _g4_s497 ? (192u + sizeof(_g4_t_v590)) : _g4_s497,
    _g4_s499 = (192u + sizeof(_g4_t_v591)) > _g4_s498 ? (192u + sizeof(_g4_t_v591)) : _g4_s498,
    _g4_s500 = (192u + sizeof(_g4_t_v592)) > _g4_s499 ? (192u + sizeof(_g4_t_v592)) : _g4_s499,
    _g4_s501 = (192u + sizeof(_g4_t_v593)) > _g4_s500 ? (192u + sizeof(_g4_t_v593)) : _g4_s500,
    _g4_s502 = (192u + sizeof(_g4_t_v594)) > _g4_s501 ? (192u + sizeof(_g4_t_v594)) : _g4_s501,
    _g4_s503 = (192u + sizeof(_g4_t_v595)) > _g4_s502 ? (192u + sizeof(_g4_t_v595)) : _g4_s502,
    _g4_s504 = (192u + sizeof(_g4_t_v596)) > _g4_s503 ? (192u + sizeof(_g4_t_v596)) : _g4_s503,
    _g4_s505 = (192u + sizeof(_g4_t_v597)) > _g4_s504 ? (192u + sizeof(_g4_t_v597)) : _g4_s504,
    _g4_s506 = (192u + sizeof(_g4_t_v598)) > _g4_s505 ? (192u + sizeof(_g4_t_v598)) : _g4_s505,
    _g4_s507 = (192u + sizeof(_g4_t_v599)) > _g4_s506 ? (192u + sizeof(_g4_t_v599)) : _g4_s506,
    _g4_s508 = (196u + sizeof(_g4_t_v600)) > _g4_s507 ? (196u + sizeof(_g4_t_v600)) : _g4_s507,
    _g4_s509 = (196u + sizeof(_g4_t_v601)) > _g4_s508 ? (196u + sizeof(_g4_t_v601)) : _g4_s508,
    _g4_s510 = (196u + sizeof(_g4_t_v602)) > _g4_s509 ? (196u + sizeof(_g4_t_v602)) : _g4_s509,
    _g4_s511 = (196u + sizeof(_g4_t_v603)) > _g4_s510 ? (196u + sizeof(_g4_t_v603)) : _g4_s510,
    _g4_s512 = (196u + sizeof(_g4_t_v604)) > _g4_s511 ? (196u + sizeof(_g4_t_v604)) : _g4_s511,
    _g4_s513 = (196u + sizeof(_g4_t_v605)) > _g4_s512 ? (196u + sizeof(_g4_t_v605)) : _g4_s512,
    _g4_s514 = (196u + sizeof(_g4_t_v606)) > _g4_s513 ? (196u + sizeof(_g4_t_v606)) : _g4_s513,
    _g4_s515 = (196u + sizeof(_g4_t_v607)) > _g4_s514 ? (196u + sizeof(_g4_t_v607)) : _g4_s514,
    _g4_s516 = (196u + sizeof(_g4_t_v608)) > _g4_s515 ? (196u + sizeof(_g4_t_v608)) : _g4_s515,
    _g4_s517 = (196u + sizeof(_g4_t_v609)) > _g4_s516 ? (196u + sizeof(_g4_t_v609)) : _g4_s516,
    _g4_s518 = (196u + sizeof(_g4_t_v610)) > _g4_s517 ? (196u + sizeof(_g4_t_v610)) : _g4_s517,
    _g4_s519 = (196u + sizeof(_g4_t_v611)) > _g4_s518 ? (196u + sizeof(_g4_t_v611)) : _g4_s518,
    _g4_s520 = (196u + sizeof(_g4_t_v612)) > _g4_s519 ? (196u + sizeof(_g4_t_v612)) : _g4_s519,
    _g4_s521 = (196u + sizeof(_g4_t_v613)) > _g4_s520 ? (196u + sizeof(_g4_t_v613)) : _g4_s520,
    _g4_s522 = (196u + sizeof(_g4_t_v614)) > _g4_s521 ? (196u + sizeof(_g4_t_v614)) : _g4_s521,
    _g4_s523 = (196u + sizeof(_g4_t_v615)) > _g4_s522 ? (196u + sizeof(_g4_t_v615)) : _g4_s522,
    _g4_s524 = (196u + sizeof(_g4_t_v616)) > _g4_s523 ? (196u + sizeof(_g4_t_v616)) : _g4_s523,
    _g4_s525 = (196u + sizeof(_g4_t_v617)) > _g4_s524 ? (196u + sizeof(_g4_t_v617)) : _g4_s524,
    _g4_s526 = (196u + sizeof(_g4_t_v618)) > _g4_s525 ? (196u + sizeof(_g4_t_v618)) : _g4_s525,
    _g4_s527 = (196u + sizeof(_g4_t_v619)) > _g4_s526 ? (196u + sizeof(_g4_t_v619)) : _g4_s526,
    _g4_s528 = (196u + sizeof(_g4_t_v620)) > _g4_s527 ? (196u + sizeof(_g4_t_v620)) : _g4_s527,
    _g4_s529 = (196u + sizeof(_g4_t_v621)) > _g4_s528 ? (196u + sizeof(_g4_t_v621)) : _g4_s528,
    _g4_s530 = (196u + sizeof(_g4_t_v622)) > _g4_s529 ? (196u + sizeof(_g4_t_v622)) : _g4_s529,
    _g4_s531 = (196u + sizeof(_g4_t_v623)) > _g4_s530 ? (196u + sizeof(_g4_t_v623)) : _g4_s530,
    _g4_s532 = (196u + sizeof(_g4_t_v624)) > _g4_s531 ? (196u + sizeof(_g4_t_v624)) : _g4_s531,
    _g4_s533 = (196u + sizeof(_g4_t_v625)) > _g4_s532 ? (196u + sizeof(_g4_t_v625)) : _g4_s532,
    _g4_s534 = (208u + sizeof(_g4_t_dest)) > _g4_s533 ? (208u + sizeof(_g4_t_dest)) : _g4_s533,
    _g4_s535 = (216u + sizeof(_g4_t_v627)) > _g4_s534 ? (216u + sizeof(_g4_t_v627)) : _g4_s534,
    _g4_s536 = (244u + sizeof(_g4_t_v628)) > _g4_s535 ? (244u + sizeof(_g4_t_v628)) : _g4_s535,
    _g4_s537 = (248u + sizeof(_g4_t_v629)) > _g4_s536 ? (248u + sizeof(_g4_t_v629)) : _g4_s536,
    _g4_s538 = (252u + sizeof(_g4_t_v630)) > _g4_s537 ? (252u + sizeof(_g4_t_v630)) : _g4_s537,
    _g4_s539 = (256u + sizeof(_g4_t_v631)) > _g4_s538 ? (256u + sizeof(_g4_t_v631)) : _g4_s538,
    _g4_s540 = (260u + sizeof(_g4_t_v632)) > _g4_s539 ? (260u + sizeof(_g4_t_v632)) : _g4_s539,
    _g4_s541 = (264u + sizeof(_g4_t_v633)) > _g4_s540 ? (264u + sizeof(_g4_t_v633)) : _g4_s540,
    _g4_s542 = (268u + sizeof(_g4_t_v634)) > _g4_s541 ? (268u + sizeof(_g4_t_v634)) : _g4_s541,
    _g4_s543 = (269u + sizeof(_g4_t_v635)) > _g4_s542 ? (269u + sizeof(_g4_t_v635)) : _g4_s542,
    _g4_s544 = (270u + sizeof(_g4_t_v636)) > _g4_s543 ? (270u + sizeof(_g4_t_v636)) : _g4_s543,
    _g4_s545 = (271u + sizeof(_g4_t_v637)) > _g4_s544 ? (271u + sizeof(_g4_t_v637)) : _g4_s544,
    _g4_s546 = (272u + sizeof(_g4_t_v638)) > _g4_s545 ? (272u + sizeof(_g4_t_v638)) : _g4_s545,
    _g4_s547 = (273u + sizeof(_g4_t_v639)) > _g4_s546 ? (273u + sizeof(_g4_t_v639)) : _g4_s546,
    _g4_s548 = (274u + sizeof(_g4_t_v640)) > _g4_s547 ? (274u + sizeof(_g4_t_v640)) : _g4_s547,
    _g4_s549 = (275u + sizeof(_g4_t_v641)) > _g4_s548 ? (275u + sizeof(_g4_t_v641)) : _g4_s548,
    _g4_s550 = (276u + sizeof(_g4_t_v642)) > _g4_s549 ? (276u + sizeof(_g4_t_v642)) : _g4_s549,
    _g4_s551 = (280u + sizeof(_g4_t_v643)) > _g4_s550 ? (280u + sizeof(_g4_t_v643)) : _g4_s550
  };
  alignas(16) uint8_t _g4_sf[_g4_s551];
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 8u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 10u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 11u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 12u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 24u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 30u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 31u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 32u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 32u);
  _g4_t_j &j = *reinterpret_cast<_g4_t_j *>(_g4_sf + 32u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 36u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 36u);
  _g4_t_m &m = *reinterpret_cast<_g4_t_m *>(_g4_sf + 36u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 36u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 40u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 40u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 40u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 44u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 44u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 44u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 48u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 48u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 48u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 48u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 48u);
  _g4_t_ii &ii = *reinterpret_cast<_g4_t_ii *>(_g4_sf + 48u);
  _g4_t_k &k = *reinterpret_cast<_g4_t_k *>(_g4_sf + 48u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 48u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 52u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 52u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 52u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 52u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 52u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 52u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 52u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 60u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 60u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 60u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 60u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 60u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 60u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 60u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 60u);
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 60u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 64u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 64u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 64u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 64u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 64u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 64u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 64u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 64u);
  _g4_t_v145 &v145 = *reinterpret_cast<_g4_t_v145 *>(_g4_sf + 64u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 68u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 68u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 68u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 68u);
  _g4_t_kk &kk = *reinterpret_cast<_g4_t_kk *>(_g4_sf + 68u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 68u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 68u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 68u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 68u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 68u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 68u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 72u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 72u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 72u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 72u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 72u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 72u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 72u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 72u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 72u);
  _g4_t_v166 &v166 = *reinterpret_cast<_g4_t_v166 *>(_g4_sf + 72u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 72u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 76u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 76u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 76u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 76u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 76u);
  _g4_t_v173 &v173 = *reinterpret_cast<_g4_t_v173 *>(_g4_sf + 76u);
  _g4_t_v174 &v174 = *reinterpret_cast<_g4_t_v174 *>(_g4_sf + 76u);
  _g4_t_v175 &v175 = *reinterpret_cast<_g4_t_v175 *>(_g4_sf + 80u);
  _g4_t_v176 &v176 = *reinterpret_cast<_g4_t_v176 *>(_g4_sf + 80u);
  _g4_t_v177 &v177 = *reinterpret_cast<_g4_t_v177 *>(_g4_sf + 80u);
  _g4_t_v178 &v178 = *reinterpret_cast<_g4_t_v178 *>(_g4_sf + 80u);
  _g4_t_v179 &v179 = *reinterpret_cast<_g4_t_v179 *>(_g4_sf + 80u);
  _g4_t_v180 &v180 = *reinterpret_cast<_g4_t_v180 *>(_g4_sf + 80u);
  _g4_t_v181 &v181 = *reinterpret_cast<_g4_t_v181 *>(_g4_sf + 80u);
  _g4_t_v182 &v182 = *reinterpret_cast<_g4_t_v182 *>(_g4_sf + 80u);
  _g4_t_v183 &v183 = *reinterpret_cast<_g4_t_v183 *>(_g4_sf + 80u);
  _g4_t_v184 &v184 = *reinterpret_cast<_g4_t_v184 *>(_g4_sf + 80u);
  _g4_t_v185 &v185 = *reinterpret_cast<_g4_t_v185 *>(_g4_sf + 80u);
  _g4_t_v186 &v186 = *reinterpret_cast<_g4_t_v186 *>(_g4_sf + 80u);
  _g4_t_v187 &v187 = *reinterpret_cast<_g4_t_v187 *>(_g4_sf + 80u);
  _g4_t_v188 &v188 = *reinterpret_cast<_g4_t_v188 *>(_g4_sf + 80u);
  _g4_t_v189 &v189 = *reinterpret_cast<_g4_t_v189 *>(_g4_sf + 84u);
  _g4_t_v190 &v190 = *reinterpret_cast<_g4_t_v190 *>(_g4_sf + 84u);
  _g4_t_v191 &v191 = *reinterpret_cast<_g4_t_v191 *>(_g4_sf + 84u);
  _g4_t_v192 &v192 = *reinterpret_cast<_g4_t_v192 *>(_g4_sf + 84u);
  _g4_t_v193 &v193 = *reinterpret_cast<_g4_t_v193 *>(_g4_sf + 84u);
  _g4_t_v194 &v194 = *reinterpret_cast<_g4_t_v194 *>(_g4_sf + 84u);
  _g4_t_v195 &v195 = *reinterpret_cast<_g4_t_v195 *>(_g4_sf + 84u);
  _g4_t_v196 &v196 = *reinterpret_cast<_g4_t_v196 *>(_g4_sf + 84u);
  _g4_t_v197 &v197 = *reinterpret_cast<_g4_t_v197 *>(_g4_sf + 84u);
  _g4_t_v198 &v198 = *reinterpret_cast<_g4_t_v198 *>(_g4_sf + 84u);
  _g4_t_jj &jj = *reinterpret_cast<_g4_t_jj *>(_g4_sf + 84u);
  _g4_t_v200 &v200 = *reinterpret_cast<_g4_t_v200 *>(_g4_sf + 84u);
  _g4_t_v201 &v201 = *reinterpret_cast<_g4_t_v201 *>(_g4_sf + 84u);
  _g4_t_v202 &v202 = *reinterpret_cast<_g4_t_v202 *>(_g4_sf + 88u);
  _g4_t_v203 &v203 = *reinterpret_cast<_g4_t_v203 *>(_g4_sf + 88u);
  _g4_t_v204 &v204 = *reinterpret_cast<_g4_t_v204 *>(_g4_sf + 88u);
  _g4_t_v205 &v205 = *reinterpret_cast<_g4_t_v205 *>(_g4_sf + 88u);
  _g4_t_v206 &v206 = *reinterpret_cast<_g4_t_v206 *>(_g4_sf + 88u);
  _g4_t_v207 &v207 = *reinterpret_cast<_g4_t_v207 *>(_g4_sf + 88u);
  _g4_t_v208 &v208 = *reinterpret_cast<_g4_t_v208 *>(_g4_sf + 88u);
  _g4_t_v209 &v209 = *reinterpret_cast<_g4_t_v209 *>(_g4_sf + 88u);
  _g4_t_v210 &v210 = *reinterpret_cast<_g4_t_v210 *>(_g4_sf + 88u);
  _g4_t_v211 &v211 = *reinterpret_cast<_g4_t_v211 *>(_g4_sf + 88u);
  _g4_t_v212 &v212 = *reinterpret_cast<_g4_t_v212 *>(_g4_sf + 88u);
  _g4_t_v213 &v213 = *reinterpret_cast<_g4_t_v213 *>(_g4_sf + 88u);
  _g4_t_v214 &v214 = *reinterpret_cast<_g4_t_v214 *>(_g4_sf + 88u);
  _g4_t_v215 &v215 = *reinterpret_cast<_g4_t_v215 *>(_g4_sf + 92u);
  _g4_t_v216 &v216 = *reinterpret_cast<_g4_t_v216 *>(_g4_sf + 92u);
  _g4_t_v217 &v217 = *reinterpret_cast<_g4_t_v217 *>(_g4_sf + 92u);
  _g4_t_v218 &v218 = *reinterpret_cast<_g4_t_v218 *>(_g4_sf + 92u);
  _g4_t_v219 &v219 = *reinterpret_cast<_g4_t_v219 *>(_g4_sf + 92u);
  _g4_t_v220 &v220 = *reinterpret_cast<_g4_t_v220 *>(_g4_sf + 92u);
  _g4_t_v221 &v221 = *reinterpret_cast<_g4_t_v221 *>(_g4_sf + 92u);
  _g4_t_v222 &v222 = *reinterpret_cast<_g4_t_v222 *>(_g4_sf + 92u);
  _g4_t_v223 &v223 = *reinterpret_cast<_g4_t_v223 *>(_g4_sf + 92u);
  _g4_t_v224 &v224 = *reinterpret_cast<_g4_t_v224 *>(_g4_sf + 92u);
  _g4_t_v225 &v225 = *reinterpret_cast<_g4_t_v225 *>(_g4_sf + 92u);
  _g4_t_v226 &v226 = *reinterpret_cast<_g4_t_v226 *>(_g4_sf + 92u);
  _g4_t_v227 &v227 = *reinterpret_cast<_g4_t_v227 *>(_g4_sf + 92u);
  _g4_t_v228 &v228 = *reinterpret_cast<_g4_t_v228 *>(_g4_sf + 96u);
  _g4_t_v229 &v229 = *reinterpret_cast<_g4_t_v229 *>(_g4_sf + 96u);
  _g4_t_v230 &v230 = *reinterpret_cast<_g4_t_v230 *>(_g4_sf + 96u);
  _g4_t_v231 &v231 = *reinterpret_cast<_g4_t_v231 *>(_g4_sf + 96u);
  _g4_t_v232 &v232 = *reinterpret_cast<_g4_t_v232 *>(_g4_sf + 96u);
  _g4_t_v233 &v233 = *reinterpret_cast<_g4_t_v233 *>(_g4_sf + 96u);
  _g4_t_i2 &i2 = *reinterpret_cast<_g4_t_i2 *>(_g4_sf + 96u);
  _g4_t_v235 &v235 = *reinterpret_cast<_g4_t_v235 *>(_g4_sf + 96u);
  _g4_t_v236 &v236 = *reinterpret_cast<_g4_t_v236 *>(_g4_sf + 96u);
  _g4_t_v237 &v237 = *reinterpret_cast<_g4_t_v237 *>(_g4_sf + 96u);
  _g4_t_v238 &v238 = *reinterpret_cast<_g4_t_v238 *>(_g4_sf + 96u);
  _g4_t_v239 &v239 = *reinterpret_cast<_g4_t_v239 *>(_g4_sf + 96u);
  _g4_t_v240 &v240 = *reinterpret_cast<_g4_t_v240 *>(_g4_sf + 96u);
  _g4_t_v241 &v241 = *reinterpret_cast<_g4_t_v241 *>(_g4_sf + 96u);
  _g4_t_v242 &v242 = *reinterpret_cast<_g4_t_v242 *>(_g4_sf + 96u);
  _g4_t_v243 &v243 = *reinterpret_cast<_g4_t_v243 *>(_g4_sf + 100u);
  _g4_t_v244 &v244 = *reinterpret_cast<_g4_t_v244 *>(_g4_sf + 100u);
  _g4_t_v245 &v245 = *reinterpret_cast<_g4_t_v245 *>(_g4_sf + 100u);
  _g4_t_v246 &v246 = *reinterpret_cast<_g4_t_v246 *>(_g4_sf + 100u);
  _g4_t_v247 &v247 = *reinterpret_cast<_g4_t_v247 *>(_g4_sf + 100u);
  _g4_t_v248 &v248 = *reinterpret_cast<_g4_t_v248 *>(_g4_sf + 100u);
  _g4_t_nn &nn = *reinterpret_cast<_g4_t_nn *>(_g4_sf + 100u);
  _g4_t_v250 &v250 = *reinterpret_cast<_g4_t_v250 *>(_g4_sf + 100u);
  _g4_t_v251 &v251 = *reinterpret_cast<_g4_t_v251 *>(_g4_sf + 100u);
  _g4_t_v252 &v252 = *reinterpret_cast<_g4_t_v252 *>(_g4_sf + 100u);
  _g4_t_v253 &v253 = *reinterpret_cast<_g4_t_v253 *>(_g4_sf + 100u);
  _g4_t_v254 &v254 = *reinterpret_cast<_g4_t_v254 *>(_g4_sf + 100u);
  _g4_t_v255 &v255 = *reinterpret_cast<_g4_t_v255 *>(_g4_sf + 100u);
  _g4_t_v256 &v256 = *reinterpret_cast<_g4_t_v256 *>(_g4_sf + 100u);
  _g4_t_v257 &v257 = *reinterpret_cast<_g4_t_v257 *>(_g4_sf + 100u);
  _g4_t_v258 &v258 = *reinterpret_cast<_g4_t_v258 *>(_g4_sf + 100u);
  _g4_t_v259 &v259 = *reinterpret_cast<_g4_t_v259 *>(_g4_sf + 104u);
  _g4_t_v260 &v260 = *reinterpret_cast<_g4_t_v260 *>(_g4_sf + 104u);
  _g4_t_v261 &v261 = *reinterpret_cast<_g4_t_v261 *>(_g4_sf + 104u);
  _g4_t_v262 &v262 = *reinterpret_cast<_g4_t_v262 *>(_g4_sf + 104u);
  _g4_t_v263 &v263 = *reinterpret_cast<_g4_t_v263 *>(_g4_sf + 104u);
  _g4_t_v264 &v264 = *reinterpret_cast<_g4_t_v264 *>(_g4_sf + 104u);
  _g4_t_v265 &v265 = *reinterpret_cast<_g4_t_v265 *>(_g4_sf + 104u);
  _g4_t_v266 &v266 = *reinterpret_cast<_g4_t_v266 *>(_g4_sf + 104u);
  _g4_t_v267 &v267 = *reinterpret_cast<_g4_t_v267 *>(_g4_sf + 104u);
  _g4_t_v268 &v268 = *reinterpret_cast<_g4_t_v268 *>(_g4_sf + 104u);
  _g4_t_v269 &v269 = *reinterpret_cast<_g4_t_v269 *>(_g4_sf + 104u);
  _g4_t_v270 &v270 = *reinterpret_cast<_g4_t_v270 *>(_g4_sf + 104u);
  _g4_t_v271 &v271 = *reinterpret_cast<_g4_t_v271 *>(_g4_sf + 104u);
  _g4_t_v272 &v272 = *reinterpret_cast<_g4_t_v272 *>(_g4_sf + 104u);
  _g4_t_v273 &v273 = *reinterpret_cast<_g4_t_v273 *>(_g4_sf + 104u);
  _g4_t_v274 &v274 = *reinterpret_cast<_g4_t_v274 *>(_g4_sf + 108u);
  _g4_t_v275 &v275 = *reinterpret_cast<_g4_t_v275 *>(_g4_sf + 108u);
  _g4_t_v276 &v276 = *reinterpret_cast<_g4_t_v276 *>(_g4_sf + 108u);
  _g4_t_v277 &v277 = *reinterpret_cast<_g4_t_v277 *>(_g4_sf + 108u);
  _g4_t_v278 &v278 = *reinterpret_cast<_g4_t_v278 *>(_g4_sf + 108u);
  _g4_t_v279 &v279 = *reinterpret_cast<_g4_t_v279 *>(_g4_sf + 108u);
  _g4_t_v280 &v280 = *reinterpret_cast<_g4_t_v280 *>(_g4_sf + 108u);
  _g4_t_v281 &v281 = *reinterpret_cast<_g4_t_v281 *>(_g4_sf + 112u);
  _g4_t_v282 &v282 = *reinterpret_cast<_g4_t_v282 *>(_g4_sf + 112u);
  _g4_t_v283 &v283 = *reinterpret_cast<_g4_t_v283 *>(_g4_sf + 112u);
  _g4_t_v284 &v284 = *reinterpret_cast<_g4_t_v284 *>(_g4_sf + 112u);
  _g4_t_v285 &v285 = *reinterpret_cast<_g4_t_v285 *>(_g4_sf + 112u);
  _g4_t_v286 &v286 = *reinterpret_cast<_g4_t_v286 *>(_g4_sf + 112u);
  _g4_t_v287 &v287 = *reinterpret_cast<_g4_t_v287 *>(_g4_sf + 112u);
  _g4_t_v288 &v288 = *reinterpret_cast<_g4_t_v288 *>(_g4_sf + 116u);
  _g4_t_v289 &v289 = *reinterpret_cast<_g4_t_v289 *>(_g4_sf + 116u);
  _g4_t_v290 &v290 = *reinterpret_cast<_g4_t_v290 *>(_g4_sf + 116u);
  _g4_t_v291 &v291 = *reinterpret_cast<_g4_t_v291 *>(_g4_sf + 116u);
  _g4_t_v292 &v292 = *reinterpret_cast<_g4_t_v292 *>(_g4_sf + 116u);
  _g4_t_v293 &v293 = *reinterpret_cast<_g4_t_v293 *>(_g4_sf + 116u);
  _g4_t_v294 &v294 = *reinterpret_cast<_g4_t_v294 *>(_g4_sf + 116u);
  _g4_t_v295 &v295 = *reinterpret_cast<_g4_t_v295 *>(_g4_sf + 116u);
  _g4_t_v296 &v296 = *reinterpret_cast<_g4_t_v296 *>(_g4_sf + 116u);
  _g4_t_i1 &i1 = *reinterpret_cast<_g4_t_i1 *>(_g4_sf + 116u);
  _g4_t_v298 &v298 = *reinterpret_cast<_g4_t_v298 *>(_g4_sf + 116u);
  _g4_t_v299 &v299 = *reinterpret_cast<_g4_t_v299 *>(_g4_sf + 116u);
  _g4_t_v300 &v300 = *reinterpret_cast<_g4_t_v300 *>(_g4_sf + 116u);
  _g4_t_v301 &v301 = *reinterpret_cast<_g4_t_v301 *>(_g4_sf + 116u);
  _g4_t_v302 &v302 = *reinterpret_cast<_g4_t_v302 *>(_g4_sf + 120u);
  _g4_t_v303 &v303 = *reinterpret_cast<_g4_t_v303 *>(_g4_sf + 120u);
  _g4_t_v304 &v304 = *reinterpret_cast<_g4_t_v304 *>(_g4_sf + 120u);
  _g4_t_v305 &v305 = *reinterpret_cast<_g4_t_v305 *>(_g4_sf + 120u);
  _g4_t_v306 &v306 = *reinterpret_cast<_g4_t_v306 *>(_g4_sf + 120u);
  _g4_t_v307 &v307 = *reinterpret_cast<_g4_t_v307 *>(_g4_sf + 120u);
  _g4_t_v308 &v308 = *reinterpret_cast<_g4_t_v308 *>(_g4_sf + 120u);
  _g4_t_v309 &v309 = *reinterpret_cast<_g4_t_v309 *>(_g4_sf + 120u);
  _g4_t_i3 &i3 = *reinterpret_cast<_g4_t_i3 *>(_g4_sf + 120u);
  _g4_t_v311 &v311 = *reinterpret_cast<_g4_t_v311 *>(_g4_sf + 120u);
  _g4_t_v312 &v312 = *reinterpret_cast<_g4_t_v312 *>(_g4_sf + 120u);
  _g4_t_v313 &v313 = *reinterpret_cast<_g4_t_v313 *>(_g4_sf + 120u);
  _g4_t_v314 &v314 = *reinterpret_cast<_g4_t_v314 *>(_g4_sf + 120u);
  _g4_t_v315 &v315 = *reinterpret_cast<_g4_t_v315 *>(_g4_sf + 120u);
  _g4_t_mm &mm = *reinterpret_cast<_g4_t_mm *>(_g4_sf + 120u);
  _g4_t_v317 &v317 = *reinterpret_cast<_g4_t_v317 *>(_g4_sf + 120u);
  _g4_t_v318 &v318 = *reinterpret_cast<_g4_t_v318 *>(_g4_sf + 120u);
  _g4_t_v319 &v319 = *reinterpret_cast<_g4_t_v319 *>(_g4_sf + 120u);
  _g4_t_v320 &v320 = *reinterpret_cast<_g4_t_v320 *>(_g4_sf + 120u);
  _g4_t_v321 &v321 = *reinterpret_cast<_g4_t_v321 *>(_g4_sf + 124u);
  _g4_t_v322 &v322 = *reinterpret_cast<_g4_t_v322 *>(_g4_sf + 124u);
  _g4_t_v323 &v323 = *reinterpret_cast<_g4_t_v323 *>(_g4_sf + 124u);
  _g4_t_v324 &v324 = *reinterpret_cast<_g4_t_v324 *>(_g4_sf + 124u);
  _g4_t_v325 &v325 = *reinterpret_cast<_g4_t_v325 *>(_g4_sf + 124u);
  _g4_t_v326 &v326 = *reinterpret_cast<_g4_t_v326 *>(_g4_sf + 124u);
  _g4_t_v327 &v327 = *reinterpret_cast<_g4_t_v327 *>(_g4_sf + 124u);
  _g4_t_v328 &v328 = *reinterpret_cast<_g4_t_v328 *>(_g4_sf + 124u);
  _g4_t_v329 &v329 = *reinterpret_cast<_g4_t_v329 *>(_g4_sf + 124u);
  _g4_t_v330 &v330 = *reinterpret_cast<_g4_t_v330 *>(_g4_sf + 124u);
  _g4_t_v331 &v331 = *reinterpret_cast<_g4_t_v331 *>(_g4_sf + 124u);
  _g4_t_v332 &v332 = *reinterpret_cast<_g4_t_v332 *>(_g4_sf + 124u);
  _g4_t_v333 &v333 = *reinterpret_cast<_g4_t_v333 *>(_g4_sf + 124u);
  _g4_t_v334 &v334 = *reinterpret_cast<_g4_t_v334 *>(_g4_sf + 124u);
  _g4_t_v335 &v335 = *reinterpret_cast<_g4_t_v335 *>(_g4_sf + 124u);
  _g4_t_v336 &v336 = *reinterpret_cast<_g4_t_v336 *>(_g4_sf + 124u);
  _g4_t_v337 &v337 = *reinterpret_cast<_g4_t_v337 *>(_g4_sf + 124u);
  _g4_t_v338 &v338 = *reinterpret_cast<_g4_t_v338 *>(_g4_sf + 124u);
  _g4_t_v339 &v339 = *reinterpret_cast<_g4_t_v339 *>(_g4_sf + 124u);
  _g4_t_v340 &v340 = *reinterpret_cast<_g4_t_v340 *>(_g4_sf + 124u);
  _g4_t_v341 &v341 = *reinterpret_cast<_g4_t_v341 *>(_g4_sf + 128u);
  _g4_t_v342 &v342 = *reinterpret_cast<_g4_t_v342 *>(_g4_sf + 128u);
  _g4_t_v343 &v343 = *reinterpret_cast<_g4_t_v343 *>(_g4_sf + 128u);
  _g4_t_v344 &v344 = *reinterpret_cast<_g4_t_v344 *>(_g4_sf + 128u);
  _g4_t_v345 &v345 = *reinterpret_cast<_g4_t_v345 *>(_g4_sf + 128u);
  _g4_t_v346 &v346 = *reinterpret_cast<_g4_t_v346 *>(_g4_sf + 128u);
  _g4_t_v347 &v347 = *reinterpret_cast<_g4_t_v347 *>(_g4_sf + 128u);
  _g4_t_v348 &v348 = *reinterpret_cast<_g4_t_v348 *>(_g4_sf + 128u);
  _g4_t_v349 &v349 = *reinterpret_cast<_g4_t_v349 *>(_g4_sf + 128u);
  _g4_t_v350 &v350 = *reinterpret_cast<_g4_t_v350 *>(_g4_sf + 128u);
  _g4_t_v351 &v351 = *reinterpret_cast<_g4_t_v351 *>(_g4_sf + 128u);
  _g4_t_v352 &v352 = *reinterpret_cast<_g4_t_v352 *>(_g4_sf + 128u);
  _g4_t_v353 &v353 = *reinterpret_cast<_g4_t_v353 *>(_g4_sf + 128u);
  _g4_t_v354 &v354 = *reinterpret_cast<_g4_t_v354 *>(_g4_sf + 132u);
  _g4_t_v355 &v355 = *reinterpret_cast<_g4_t_v355 *>(_g4_sf + 132u);
  _g4_t_v356 &v356 = *reinterpret_cast<_g4_t_v356 *>(_g4_sf + 132u);
  _g4_t_v357 &v357 = *reinterpret_cast<_g4_t_v357 *>(_g4_sf + 132u);
  _g4_t_v358 &v358 = *reinterpret_cast<_g4_t_v358 *>(_g4_sf + 132u);
  _g4_t_v359 &v359 = *reinterpret_cast<_g4_t_v359 *>(_g4_sf + 132u);
  _g4_t_v360 &v360 = *reinterpret_cast<_g4_t_v360 *>(_g4_sf + 132u);
  _g4_t_v361 &v361 = *reinterpret_cast<_g4_t_v361 *>(_g4_sf + 132u);
  _g4_t_v362 &v362 = *reinterpret_cast<_g4_t_v362 *>(_g4_sf + 132u);
  _g4_t_v363 &v363 = *reinterpret_cast<_g4_t_v363 *>(_g4_sf + 132u);
  _g4_t_v364 &v364 = *reinterpret_cast<_g4_t_v364 *>(_g4_sf + 132u);
  _g4_t_v365 &v365 = *reinterpret_cast<_g4_t_v365 *>(_g4_sf + 132u);
  _g4_t_v366 &v366 = *reinterpret_cast<_g4_t_v366 *>(_g4_sf + 132u);
  _g4_t_v367 &v367 = *reinterpret_cast<_g4_t_v367 *>(_g4_sf + 132u);
  _g4_t_v368 &v368 = *reinterpret_cast<_g4_t_v368 *>(_g4_sf + 132u);
  _g4_t_v369 &v369 = *reinterpret_cast<_g4_t_v369 *>(_g4_sf + 132u);
  _g4_t_v370 &v370 = *reinterpret_cast<_g4_t_v370 *>(_g4_sf + 132u);
  _g4_t_v371 &v371 = *reinterpret_cast<_g4_t_v371 *>(_g4_sf + 132u);
  _g4_t_v372 &v372 = *reinterpret_cast<_g4_t_v372 *>(_g4_sf + 132u);
  _g4_t_v373 &v373 = *reinterpret_cast<_g4_t_v373 *>(_g4_sf + 132u);
  _g4_t_v374 &v374 = *reinterpret_cast<_g4_t_v374 *>(_g4_sf + 136u);
  _g4_t_v375 &v375 = *reinterpret_cast<_g4_t_v375 *>(_g4_sf + 136u);
  _g4_t_v376 &v376 = *reinterpret_cast<_g4_t_v376 *>(_g4_sf + 136u);
  _g4_t_v377 &v377 = *reinterpret_cast<_g4_t_v377 *>(_g4_sf + 136u);
  _g4_t_v378 &v378 = *reinterpret_cast<_g4_t_v378 *>(_g4_sf + 136u);
  _g4_t_v379 &v379 = *reinterpret_cast<_g4_t_v379 *>(_g4_sf + 136u);
  _g4_t_v380 &v380 = *reinterpret_cast<_g4_t_v380 *>(_g4_sf + 136u);
  _g4_t_v381 &v381 = *reinterpret_cast<_g4_t_v381 *>(_g4_sf + 136u);
  _g4_t_v382 &v382 = *reinterpret_cast<_g4_t_v382 *>(_g4_sf + 136u);
  _g4_t_v383 &v383 = *reinterpret_cast<_g4_t_v383 *>(_g4_sf + 136u);
  _g4_t_v384 &v384 = *reinterpret_cast<_g4_t_v384 *>(_g4_sf + 136u);
  _g4_t_v385 &v385 = *reinterpret_cast<_g4_t_v385 *>(_g4_sf + 136u);
  _g4_t_v386 &v386 = *reinterpret_cast<_g4_t_v386 *>(_g4_sf + 136u);
  _g4_t_v387 &v387 = *reinterpret_cast<_g4_t_v387 *>(_g4_sf + 136u);
  _g4_t_v388 &v388 = *reinterpret_cast<_g4_t_v388 *>(_g4_sf + 136u);
  _g4_t_v389 &v389 = *reinterpret_cast<_g4_t_v389 *>(_g4_sf + 136u);
  _g4_t_v390 &v390 = *reinterpret_cast<_g4_t_v390 *>(_g4_sf + 136u);
  _g4_t_v391 &v391 = *reinterpret_cast<_g4_t_v391 *>(_g4_sf + 136u);
  _g4_t_v392 &v392 = *reinterpret_cast<_g4_t_v392 *>(_g4_sf + 136u);
  _g4_t_v393 &v393 = *reinterpret_cast<_g4_t_v393 *>(_g4_sf + 136u);
  _g4_t_v394 &v394 = *reinterpret_cast<_g4_t_v394 *>(_g4_sf + 136u);
  _g4_t_v395 &v395 = *reinterpret_cast<_g4_t_v395 *>(_g4_sf + 140u);
  _g4_t_v396 &v396 = *reinterpret_cast<_g4_t_v396 *>(_g4_sf + 140u);
  _g4_t_v397 &v397 = *reinterpret_cast<_g4_t_v397 *>(_g4_sf + 140u);
  _g4_t_v398 &v398 = *reinterpret_cast<_g4_t_v398 *>(_g4_sf + 140u);
  _g4_t_v399 &v399 = *reinterpret_cast<_g4_t_v399 *>(_g4_sf + 140u);
  _g4_t_v400 &v400 = *reinterpret_cast<_g4_t_v400 *>(_g4_sf + 140u);
  _g4_t_v401 &v401 = *reinterpret_cast<_g4_t_v401 *>(_g4_sf + 140u);
  _g4_t_v402 &v402 = *reinterpret_cast<_g4_t_v402 *>(_g4_sf + 140u);
  _g4_t_v403 &v403 = *reinterpret_cast<_g4_t_v403 *>(_g4_sf + 140u);
  _g4_t_v404 &v404 = *reinterpret_cast<_g4_t_v404 *>(_g4_sf + 140u);
  _g4_t_v405 &v405 = *reinterpret_cast<_g4_t_v405 *>(_g4_sf + 140u);
  _g4_t_v406 &v406 = *reinterpret_cast<_g4_t_v406 *>(_g4_sf + 140u);
  _g4_t_v407 &v407 = *reinterpret_cast<_g4_t_v407 *>(_g4_sf + 140u);
  _g4_t_v408 &v408 = *reinterpret_cast<_g4_t_v408 *>(_g4_sf + 140u);
  _g4_t_v409 &v409 = *reinterpret_cast<_g4_t_v409 *>(_g4_sf + 140u);
  _g4_t_v410 &v410 = *reinterpret_cast<_g4_t_v410 *>(_g4_sf + 140u);
  _g4_t_v411 &v411 = *reinterpret_cast<_g4_t_v411 *>(_g4_sf + 140u);
  _g4_t_v412 &v412 = *reinterpret_cast<_g4_t_v412 *>(_g4_sf + 140u);
  _g4_t_v413 &v413 = *reinterpret_cast<_g4_t_v413 *>(_g4_sf + 140u);
  _g4_t_v414 &v414 = *reinterpret_cast<_g4_t_v414 *>(_g4_sf + 140u);
  _g4_t_v415 &v415 = *reinterpret_cast<_g4_t_v415 *>(_g4_sf + 140u);
  _g4_t_v416 &v416 = *reinterpret_cast<_g4_t_v416 *>(_g4_sf + 144u);
  _g4_t_v417 &v417 = *reinterpret_cast<_g4_t_v417 *>(_g4_sf + 144u);
  _g4_t_v418 &v418 = *reinterpret_cast<_g4_t_v418 *>(_g4_sf + 144u);
  _g4_t_v419 &v419 = *reinterpret_cast<_g4_t_v419 *>(_g4_sf + 144u);
  _g4_t_v420 &v420 = *reinterpret_cast<_g4_t_v420 *>(_g4_sf + 144u);
  _g4_t_v421 &v421 = *reinterpret_cast<_g4_t_v421 *>(_g4_sf + 144u);
  _g4_t_v422 &v422 = *reinterpret_cast<_g4_t_v422 *>(_g4_sf + 144u);
  _g4_t_v423 &v423 = *reinterpret_cast<_g4_t_v423 *>(_g4_sf + 144u);
  _g4_t_v424 &v424 = *reinterpret_cast<_g4_t_v424 *>(_g4_sf + 144u);
  _g4_t_v425 &v425 = *reinterpret_cast<_g4_t_v425 *>(_g4_sf + 144u);
  _g4_t_v426 &v426 = *reinterpret_cast<_g4_t_v426 *>(_g4_sf + 144u);
  _g4_t_v427 &v427 = *reinterpret_cast<_g4_t_v427 *>(_g4_sf + 144u);
  _g4_t_v428 &v428 = *reinterpret_cast<_g4_t_v428 *>(_g4_sf + 144u);
  _g4_t_v429 &v429 = *reinterpret_cast<_g4_t_v429 *>(_g4_sf + 144u);
  _g4_t_v430 &v430 = *reinterpret_cast<_g4_t_v430 *>(_g4_sf + 144u);
  _g4_t_v431 &v431 = *reinterpret_cast<_g4_t_v431 *>(_g4_sf + 144u);
  _g4_t_v432 &v432 = *reinterpret_cast<_g4_t_v432 *>(_g4_sf + 144u);
  _g4_t_v433 &v433 = *reinterpret_cast<_g4_t_v433 *>(_g4_sf + 144u);
  _g4_t_v434 &v434 = *reinterpret_cast<_g4_t_v434 *>(_g4_sf + 144u);
  _g4_t_v435 &v435 = *reinterpret_cast<_g4_t_v435 *>(_g4_sf + 144u);
  _g4_t_v436 &v436 = *reinterpret_cast<_g4_t_v436 *>(_g4_sf + 144u);
  _g4_t_v437 &v437 = *reinterpret_cast<_g4_t_v437 *>(_g4_sf + 148u);
  _g4_t_v438 &v438 = *reinterpret_cast<_g4_t_v438 *>(_g4_sf + 148u);
  _g4_t_v439 &v439 = *reinterpret_cast<_g4_t_v439 *>(_g4_sf + 148u);
  _g4_t_v440 &v440 = *reinterpret_cast<_g4_t_v440 *>(_g4_sf + 148u);
  _g4_t_v441 &v441 = *reinterpret_cast<_g4_t_v441 *>(_g4_sf + 148u);
  _g4_t_v442 &v442 = *reinterpret_cast<_g4_t_v442 *>(_g4_sf + 148u);
  _g4_t_v443 &v443 = *reinterpret_cast<_g4_t_v443 *>(_g4_sf + 148u);
  _g4_t_v444 &v444 = *reinterpret_cast<_g4_t_v444 *>(_g4_sf + 148u);
  _g4_t_v445 &v445 = *reinterpret_cast<_g4_t_v445 *>(_g4_sf + 148u);
  _g4_t_v446 &v446 = *reinterpret_cast<_g4_t_v446 *>(_g4_sf + 148u);
  _g4_t_v447 &v447 = *reinterpret_cast<_g4_t_v447 *>(_g4_sf + 148u);
  _g4_t_v448 &v448 = *reinterpret_cast<_g4_t_v448 *>(_g4_sf + 148u);
  _g4_t_v449 &v449 = *reinterpret_cast<_g4_t_v449 *>(_g4_sf + 148u);
  _g4_t_v450 &v450 = *reinterpret_cast<_g4_t_v450 *>(_g4_sf + 148u);
  _g4_t_v451 &v451 = *reinterpret_cast<_g4_t_v451 *>(_g4_sf + 148u);
  _g4_t_v452 &v452 = *reinterpret_cast<_g4_t_v452 *>(_g4_sf + 148u);
  _g4_t_v453 &v453 = *reinterpret_cast<_g4_t_v453 *>(_g4_sf + 148u);
  _g4_t_v454 &v454 = *reinterpret_cast<_g4_t_v454 *>(_g4_sf + 148u);
  _g4_t_v455 &v455 = *reinterpret_cast<_g4_t_v455 *>(_g4_sf + 148u);
  _g4_t_v456 &v456 = *reinterpret_cast<_g4_t_v456 *>(_g4_sf + 148u);
  _g4_t_v457 &v457 = *reinterpret_cast<_g4_t_v457 *>(_g4_sf + 148u);
  _g4_t_v458 &v458 = *reinterpret_cast<_g4_t_v458 *>(_g4_sf + 152u);
  _g4_t_v459 &v459 = *reinterpret_cast<_g4_t_v459 *>(_g4_sf + 152u);
  _g4_t_v460 &v460 = *reinterpret_cast<_g4_t_v460 *>(_g4_sf + 152u);
  _g4_t_v461 &v461 = *reinterpret_cast<_g4_t_v461 *>(_g4_sf + 152u);
  _g4_t_v462 &v462 = *reinterpret_cast<_g4_t_v462 *>(_g4_sf + 152u);
  _g4_t_v463 &v463 = *reinterpret_cast<_g4_t_v463 *>(_g4_sf + 152u);
  _g4_t_v464 &v464 = *reinterpret_cast<_g4_t_v464 *>(_g4_sf + 152u);
  _g4_t_v465 &v465 = *reinterpret_cast<_g4_t_v465 *>(_g4_sf + 152u);
  _g4_t_v466 &v466 = *reinterpret_cast<_g4_t_v466 *>(_g4_sf + 152u);
  _g4_t_v467 &v467 = *reinterpret_cast<_g4_t_v467 *>(_g4_sf + 152u);
  _g4_t_v468 &v468 = *reinterpret_cast<_g4_t_v468 *>(_g4_sf + 152u);
  _g4_t_v469 &v469 = *reinterpret_cast<_g4_t_v469 *>(_g4_sf + 152u);
  _g4_t_v470 &v470 = *reinterpret_cast<_g4_t_v470 *>(_g4_sf + 152u);
  _g4_t_v471 &v471 = *reinterpret_cast<_g4_t_v471 *>(_g4_sf + 152u);
  _g4_t_v472 &v472 = *reinterpret_cast<_g4_t_v472 *>(_g4_sf + 152u);
  _g4_t_v473 &v473 = *reinterpret_cast<_g4_t_v473 *>(_g4_sf + 152u);
  _g4_t_v474 &v474 = *reinterpret_cast<_g4_t_v474 *>(_g4_sf + 152u);
  _g4_t_v475 &v475 = *reinterpret_cast<_g4_t_v475 *>(_g4_sf + 152u);
  _g4_t_v476 &v476 = *reinterpret_cast<_g4_t_v476 *>(_g4_sf + 152u);
  _g4_t_v477 &v477 = *reinterpret_cast<_g4_t_v477 *>(_g4_sf + 152u);
  _g4_t_v478 &v478 = *reinterpret_cast<_g4_t_v478 *>(_g4_sf + 168u);
  _g4_t_v479 &v479 = *reinterpret_cast<_g4_t_v479 *>(_g4_sf + 168u);
  _g4_t_v480 &v480 = *reinterpret_cast<_g4_t_v480 *>(_g4_sf + 168u);
  _g4_t_v481 &v481 = *reinterpret_cast<_g4_t_v481 *>(_g4_sf + 168u);
  _g4_t_v482 &v482 = *reinterpret_cast<_g4_t_v482 *>(_g4_sf + 168u);
  _g4_t_v483 &v483 = *reinterpret_cast<_g4_t_v483 *>(_g4_sf + 168u);
  _g4_t_v484 &v484 = *reinterpret_cast<_g4_t_v484 *>(_g4_sf + 168u);
  _g4_t_v485 &v485 = *reinterpret_cast<_g4_t_v485 *>(_g4_sf + 168u);
  _g4_t_v486 &v486 = *reinterpret_cast<_g4_t_v486 *>(_g4_sf + 168u);
  _g4_t_v487 &v487 = *reinterpret_cast<_g4_t_v487 *>(_g4_sf + 168u);
  _g4_t_v488 &v488 = *reinterpret_cast<_g4_t_v488 *>(_g4_sf + 168u);
  _g4_t_v489 &v489 = *reinterpret_cast<_g4_t_v489 *>(_g4_sf + 168u);
  _g4_t_v490 &v490 = *reinterpret_cast<_g4_t_v490 *>(_g4_sf + 168u);
  _g4_t_v491 &v491 = *reinterpret_cast<_g4_t_v491 *>(_g4_sf + 168u);
  _g4_t_v492 &v492 = *reinterpret_cast<_g4_t_v492 *>(_g4_sf + 168u);
  _g4_t_v493 &v493 = *reinterpret_cast<_g4_t_v493 *>(_g4_sf + 168u);
  _g4_t_v494 &v494 = *reinterpret_cast<_g4_t_v494 *>(_g4_sf + 168u);
  _g4_t_v495 &v495 = *reinterpret_cast<_g4_t_v495 *>(_g4_sf + 168u);
  _g4_t_v496 &v496 = *reinterpret_cast<_g4_t_v496 *>(_g4_sf + 172u);
  _g4_t_v497 &v497 = *reinterpret_cast<_g4_t_v497 *>(_g4_sf + 172u);
  _g4_t_v498 &v498 = *reinterpret_cast<_g4_t_v498 *>(_g4_sf + 172u);
  _g4_t_v499 &v499 = *reinterpret_cast<_g4_t_v499 *>(_g4_sf + 172u);
  _g4_t_v500 &v500 = *reinterpret_cast<_g4_t_v500 *>(_g4_sf + 172u);
  _g4_t_v501 &v501 = *reinterpret_cast<_g4_t_v501 *>(_g4_sf + 172u);
  _g4_t_v502 &v502 = *reinterpret_cast<_g4_t_v502 *>(_g4_sf + 172u);
  _g4_t_v503 &v503 = *reinterpret_cast<_g4_t_v503 *>(_g4_sf + 172u);
  _g4_t_v504 &v504 = *reinterpret_cast<_g4_t_v504 *>(_g4_sf + 172u);
  _g4_t_v505 &v505 = *reinterpret_cast<_g4_t_v505 *>(_g4_sf + 172u);
  _g4_t_v506 &v506 = *reinterpret_cast<_g4_t_v506 *>(_g4_sf + 172u);
  _g4_t_v507 &v507 = *reinterpret_cast<_g4_t_v507 *>(_g4_sf + 172u);
  _g4_t_v508 &v508 = *reinterpret_cast<_g4_t_v508 *>(_g4_sf + 172u);
  _g4_t_v509 &v509 = *reinterpret_cast<_g4_t_v509 *>(_g4_sf + 172u);
  _g4_t_v510 &v510 = *reinterpret_cast<_g4_t_v510 *>(_g4_sf + 172u);
  _g4_t_v511 &v511 = *reinterpret_cast<_g4_t_v511 *>(_g4_sf + 172u);
  _g4_t_v512 &v512 = *reinterpret_cast<_g4_t_v512 *>(_g4_sf + 172u);
  _g4_t_v513 &v513 = *reinterpret_cast<_g4_t_v513 *>(_g4_sf + 172u);
  _g4_t_v514 &v514 = *reinterpret_cast<_g4_t_v514 *>(_g4_sf + 172u);
  _g4_t_v515 &v515 = *reinterpret_cast<_g4_t_v515 *>(_g4_sf + 172u);
  _g4_t_v516 &v516 = *reinterpret_cast<_g4_t_v516 *>(_g4_sf + 172u);
  _g4_t_v517 &v517 = *reinterpret_cast<_g4_t_v517 *>(_g4_sf + 176u);
  _g4_t_v518 &v518 = *reinterpret_cast<_g4_t_v518 *>(_g4_sf + 176u);
  _g4_t_v519 &v519 = *reinterpret_cast<_g4_t_v519 *>(_g4_sf + 176u);
  _g4_t_v520 &v520 = *reinterpret_cast<_g4_t_v520 *>(_g4_sf + 176u);
  _g4_t_v521 &v521 = *reinterpret_cast<_g4_t_v521 *>(_g4_sf + 176u);
  _g4_t_v522 &v522 = *reinterpret_cast<_g4_t_v522 *>(_g4_sf + 176u);
  _g4_t_v523 &v523 = *reinterpret_cast<_g4_t_v523 *>(_g4_sf + 176u);
  _g4_t_v524 &v524 = *reinterpret_cast<_g4_t_v524 *>(_g4_sf + 176u);
  _g4_t_v525 &v525 = *reinterpret_cast<_g4_t_v525 *>(_g4_sf + 176u);
  _g4_t_v526 &v526 = *reinterpret_cast<_g4_t_v526 *>(_g4_sf + 176u);
  _g4_t_v527 &v527 = *reinterpret_cast<_g4_t_v527 *>(_g4_sf + 176u);
  _g4_t_v528 &v528 = *reinterpret_cast<_g4_t_v528 *>(_g4_sf + 176u);
  _g4_t_v529 &v529 = *reinterpret_cast<_g4_t_v529 *>(_g4_sf + 176u);
  _g4_t_v530 &v530 = *reinterpret_cast<_g4_t_v530 *>(_g4_sf + 176u);
  _g4_t_v531 &v531 = *reinterpret_cast<_g4_t_v531 *>(_g4_sf + 176u);
  _g4_t_v532 &v532 = *reinterpret_cast<_g4_t_v532 *>(_g4_sf + 176u);
  _g4_t_v533 &v533 = *reinterpret_cast<_g4_t_v533 *>(_g4_sf + 176u);
  _g4_t_v534 &v534 = *reinterpret_cast<_g4_t_v534 *>(_g4_sf + 176u);
  _g4_t_v535 &v535 = *reinterpret_cast<_g4_t_v535 *>(_g4_sf + 176u);
  _g4_t_v536 &v536 = *reinterpret_cast<_g4_t_v536 *>(_g4_sf + 176u);
  _g4_t_v537 &v537 = *reinterpret_cast<_g4_t_v537 *>(_g4_sf + 176u);
  _g4_t_v538 &v538 = *reinterpret_cast<_g4_t_v538 *>(_g4_sf + 180u);
  _g4_t_v539 &v539 = *reinterpret_cast<_g4_t_v539 *>(_g4_sf + 180u);
  _g4_t_v540 &v540 = *reinterpret_cast<_g4_t_v540 *>(_g4_sf + 180u);
  _g4_t_v541 &v541 = *reinterpret_cast<_g4_t_v541 *>(_g4_sf + 180u);
  _g4_t_v542 &v542 = *reinterpret_cast<_g4_t_v542 *>(_g4_sf + 180u);
  _g4_t_v543 &v543 = *reinterpret_cast<_g4_t_v543 *>(_g4_sf + 180u);
  _g4_t_v544 &v544 = *reinterpret_cast<_g4_t_v544 *>(_g4_sf + 180u);
  _g4_t_v545 &v545 = *reinterpret_cast<_g4_t_v545 *>(_g4_sf + 180u);
  _g4_t_v546 &v546 = *reinterpret_cast<_g4_t_v546 *>(_g4_sf + 180u);
  _g4_t_v547 &v547 = *reinterpret_cast<_g4_t_v547 *>(_g4_sf + 180u);
  _g4_t_v548 &v548 = *reinterpret_cast<_g4_t_v548 *>(_g4_sf + 180u);
  _g4_t_v549 &v549 = *reinterpret_cast<_g4_t_v549 *>(_g4_sf + 180u);
  _g4_t_v550 &v550 = *reinterpret_cast<_g4_t_v550 *>(_g4_sf + 180u);
  _g4_t_v551 &v551 = *reinterpret_cast<_g4_t_v551 *>(_g4_sf + 184u);
  _g4_t_v552 &v552 = *reinterpret_cast<_g4_t_v552 *>(_g4_sf + 184u);
  _g4_t_v553 &v553 = *reinterpret_cast<_g4_t_v553 *>(_g4_sf + 184u);
  _g4_t_v554 &v554 = *reinterpret_cast<_g4_t_v554 *>(_g4_sf + 184u);
  _g4_t_v555 &v555 = *reinterpret_cast<_g4_t_v555 *>(_g4_sf + 184u);
  _g4_t_v556 &v556 = *reinterpret_cast<_g4_t_v556 *>(_g4_sf + 184u);
  _g4_t_v557 &v557 = *reinterpret_cast<_g4_t_v557 *>(_g4_sf + 184u);
  _g4_t_v558 &v558 = *reinterpret_cast<_g4_t_v558 *>(_g4_sf + 184u);
  _g4_t_v559 &v559 = *reinterpret_cast<_g4_t_v559 *>(_g4_sf + 184u);
  _g4_t_v560 &v560 = *reinterpret_cast<_g4_t_v560 *>(_g4_sf + 184u);
  _g4_t_v561 &v561 = *reinterpret_cast<_g4_t_v561 *>(_g4_sf + 184u);
  _g4_t_v562 &v562 = *reinterpret_cast<_g4_t_v562 *>(_g4_sf + 188u);
  _g4_t_v563 &v563 = *reinterpret_cast<_g4_t_v563 *>(_g4_sf + 188u);
  _g4_t_v564 &v564 = *reinterpret_cast<_g4_t_v564 *>(_g4_sf + 188u);
  _g4_t_v565 &v565 = *reinterpret_cast<_g4_t_v565 *>(_g4_sf + 188u);
  _g4_t_v566 &v566 = *reinterpret_cast<_g4_t_v566 *>(_g4_sf + 188u);
  _g4_t_v567 &v567 = *reinterpret_cast<_g4_t_v567 *>(_g4_sf + 188u);
  _g4_t_v568 &v568 = *reinterpret_cast<_g4_t_v568 *>(_g4_sf + 188u);
  _g4_t_v569 &v569 = *reinterpret_cast<_g4_t_v569 *>(_g4_sf + 188u);
  _g4_t_v570 &v570 = *reinterpret_cast<_g4_t_v570 *>(_g4_sf + 188u);
  _g4_t_v571 &v571 = *reinterpret_cast<_g4_t_v571 *>(_g4_sf + 188u);
  _g4_t_v572 &v572 = *reinterpret_cast<_g4_t_v572 *>(_g4_sf + 188u);
  _g4_t_v573 &v573 = *reinterpret_cast<_g4_t_v573 *>(_g4_sf + 188u);
  _g4_t_v574 &v574 = *reinterpret_cast<_g4_t_v574 *>(_g4_sf + 188u);
  _g4_t_v575 &v575 = *reinterpret_cast<_g4_t_v575 *>(_g4_sf + 188u);
  _g4_t_v576 &v576 = *reinterpret_cast<_g4_t_v576 *>(_g4_sf + 192u);
  _g4_t_v577 &v577 = *reinterpret_cast<_g4_t_v577 *>(_g4_sf + 192u);
  _g4_t_v578 &v578 = *reinterpret_cast<_g4_t_v578 *>(_g4_sf + 192u);
  _g4_t_v579 &v579 = *reinterpret_cast<_g4_t_v579 *>(_g4_sf + 192u);
  _g4_t_v580 &v580 = *reinterpret_cast<_g4_t_v580 *>(_g4_sf + 192u);
  _g4_t_v581 &v581 = *reinterpret_cast<_g4_t_v581 *>(_g4_sf + 192u);
  _g4_t_v582 &v582 = *reinterpret_cast<_g4_t_v582 *>(_g4_sf + 192u);
  _g4_t_v583 &v583 = *reinterpret_cast<_g4_t_v583 *>(_g4_sf + 192u);
  _g4_t_v584 &v584 = *reinterpret_cast<_g4_t_v584 *>(_g4_sf + 192u);
  _g4_t_v585 &v585 = *reinterpret_cast<_g4_t_v585 *>(_g4_sf + 192u);
  _g4_t_v586 &v586 = *reinterpret_cast<_g4_t_v586 *>(_g4_sf + 192u);
  _g4_t_v587 &v587 = *reinterpret_cast<_g4_t_v587 *>(_g4_sf + 192u);
  _g4_t_v588 &v588 = *reinterpret_cast<_g4_t_v588 *>(_g4_sf + 192u);
  _g4_t_v589 &v589 = *reinterpret_cast<_g4_t_v589 *>(_g4_sf + 192u);
  _g4_t_v590 &v590 = *reinterpret_cast<_g4_t_v590 *>(_g4_sf + 192u);
  _g4_t_v591 &v591 = *reinterpret_cast<_g4_t_v591 *>(_g4_sf + 192u);
  _g4_t_v592 &v592 = *reinterpret_cast<_g4_t_v592 *>(_g4_sf + 192u);
  _g4_t_v593 &v593 = *reinterpret_cast<_g4_t_v593 *>(_g4_sf + 192u);
  _g4_t_v594 &v594 = *reinterpret_cast<_g4_t_v594 *>(_g4_sf + 192u);
  _g4_t_v595 &v595 = *reinterpret_cast<_g4_t_v595 *>(_g4_sf + 192u);
  _g4_t_v596 &v596 = *reinterpret_cast<_g4_t_v596 *>(_g4_sf + 192u);
  _g4_t_v597 &v597 = *reinterpret_cast<_g4_t_v597 *>(_g4_sf + 192u);
  _g4_t_v598 &v598 = *reinterpret_cast<_g4_t_v598 *>(_g4_sf + 192u);
  _g4_t_v599 &v599 = *reinterpret_cast<_g4_t_v599 *>(_g4_sf + 192u);
  _g4_t_v600 &v600 = *reinterpret_cast<_g4_t_v600 *>(_g4_sf + 196u);
  _g4_t_v601 &v601 = *reinterpret_cast<_g4_t_v601 *>(_g4_sf + 196u);
  _g4_t_v602 &v602 = *reinterpret_cast<_g4_t_v602 *>(_g4_sf + 196u);
  _g4_t_v603 &v603 = *reinterpret_cast<_g4_t_v603 *>(_g4_sf + 196u);
  _g4_t_v604 &v604 = *reinterpret_cast<_g4_t_v604 *>(_g4_sf + 196u);
  _g4_t_v605 &v605 = *reinterpret_cast<_g4_t_v605 *>(_g4_sf + 196u);
  _g4_t_v606 &v606 = *reinterpret_cast<_g4_t_v606 *>(_g4_sf + 196u);
  _g4_t_v607 &v607 = *reinterpret_cast<_g4_t_v607 *>(_g4_sf + 196u);
  _g4_t_v608 &v608 = *reinterpret_cast<_g4_t_v608 *>(_g4_sf + 196u);
  _g4_t_v609 &v609 = *reinterpret_cast<_g4_t_v609 *>(_g4_sf + 196u);
  _g4_t_v610 &v610 = *reinterpret_cast<_g4_t_v610 *>(_g4_sf + 196u);
  _g4_t_v611 &v611 = *reinterpret_cast<_g4_t_v611 *>(_g4_sf + 196u);
  _g4_t_v612 &v612 = *reinterpret_cast<_g4_t_v612 *>(_g4_sf + 196u);
  _g4_t_v613 &v613 = *reinterpret_cast<_g4_t_v613 *>(_g4_sf + 196u);
  _g4_t_v614 &v614 = *reinterpret_cast<_g4_t_v614 *>(_g4_sf + 196u);
  _g4_t_v615 &v615 = *reinterpret_cast<_g4_t_v615 *>(_g4_sf + 196u);
  _g4_t_v616 &v616 = *reinterpret_cast<_g4_t_v616 *>(_g4_sf + 196u);
  _g4_t_v617 &v617 = *reinterpret_cast<_g4_t_v617 *>(_g4_sf + 196u);
  _g4_t_v618 &v618 = *reinterpret_cast<_g4_t_v618 *>(_g4_sf + 196u);
  _g4_t_v619 &v619 = *reinterpret_cast<_g4_t_v619 *>(_g4_sf + 196u);
  _g4_t_v620 &v620 = *reinterpret_cast<_g4_t_v620 *>(_g4_sf + 196u);
  _g4_t_v621 &v621 = *reinterpret_cast<_g4_t_v621 *>(_g4_sf + 196u);
  _g4_t_v622 &v622 = *reinterpret_cast<_g4_t_v622 *>(_g4_sf + 196u);
  _g4_t_v623 &v623 = *reinterpret_cast<_g4_t_v623 *>(_g4_sf + 196u);
  _g4_t_v624 &v624 = *reinterpret_cast<_g4_t_v624 *>(_g4_sf + 196u);
  _g4_t_v625 &v625 = *reinterpret_cast<_g4_t_v625 *>(_g4_sf + 196u);
  _g4_t_dest &dest = *reinterpret_cast<_g4_t_dest *>(_g4_sf + 208u);
  _g4_t_v627 &v627 = *reinterpret_cast<_g4_t_v627 *>(_g4_sf + 216u);
  _g4_t_v628 &v628 = *reinterpret_cast<_g4_t_v628 *>(_g4_sf + 244u);
  _g4_t_v629 &v629 = *reinterpret_cast<_g4_t_v629 *>(_g4_sf + 248u);
  _g4_t_v630 &v630 = *reinterpret_cast<_g4_t_v630 *>(_g4_sf + 252u);
  _g4_t_v631 &v631 = *reinterpret_cast<_g4_t_v631 *>(_g4_sf + 256u);
  _g4_t_v632 &v632 = *reinterpret_cast<_g4_t_v632 *>(_g4_sf + 260u);
  _g4_t_v633 &v633 = *reinterpret_cast<_g4_t_v633 *>(_g4_sf + 264u);
  _g4_t_v634 &v634 = *reinterpret_cast<_g4_t_v634 *>(_g4_sf + 268u);
  _g4_t_v635 &v635 = *reinterpret_cast<_g4_t_v635 *>(_g4_sf + 269u);
  _g4_t_v636 &v636 = *reinterpret_cast<_g4_t_v636 *>(_g4_sf + 270u);
  _g4_t_v637 &v637 = *reinterpret_cast<_g4_t_v637 *>(_g4_sf + 271u);
  _g4_t_v638 &v638 = *reinterpret_cast<_g4_t_v638 *>(_g4_sf + 272u);
  _g4_t_v639 &v639 = *reinterpret_cast<_g4_t_v639 *>(_g4_sf + 273u);
  _g4_t_v640 &v640 = *reinterpret_cast<_g4_t_v640 *>(_g4_sf + 274u);
  _g4_t_v641 &v641 = *reinterpret_cast<_g4_t_v641 *>(_g4_sf + 275u);
  _g4_t_v642 &v642 = *reinterpret_cast<_g4_t_v642 *>(_g4_sf + 276u);
  _g4_t_v643 &v643 = *reinterpret_cast<_g4_t_v643 *>(_g4_sf + 280u);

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
  typedef int _g4_t_v94;
  typedef int _g4_t_v95;
  typedef int _g4_t_v96;
  typedef int _g4_t_v97;
  typedef int _g4_t_v98;
  typedef uint16_t *_g4_t_i;
  typedef unsigned int _g4_t_v101;
  typedef int16_t _g4_t_v102;
  typedef char _g4_t_v103;
  typedef unsigned int _g4_t_v104;
  typedef unsigned int _g4_t_v105;
  typedef int _g4_t_v106;
  typedef float _g4_t_v107;
  typedef float _g4_t_v108;
  typedef int _g4_t_v109;
  typedef char _g4_t_v110;
  typedef char _g4_t_v111;
  typedef int _g4_t_v112;
  typedef float _g4_t_v113;
  typedef uint16_t *_g4_t_v114;
  typedef int _g4_t_v115;
  typedef int _g4_t_v116;
  typedef char _g4_t_v117;
  typedef int _g4_t_v118;
  typedef char _g4_t_v119;
  typedef int _g4_t_v120;
  typedef char _g4_t_v121;
  typedef char _g4_t_v122;
  typedef unsigned int _g4_t_v123;
  typedef char _g4_t_v124;
  typedef unsigned int _g4_t_v125;
  typedef char _g4_t_v126;
  typedef char _g4_t_v127;
  typedef int16_t _g4_t_v128;
  typedef float _g4_t_v129;
  typedef unsigned int _g4_t_v130;
  typedef int _g4_t_v131;
  typedef unsigned int _g4_t_v132;
  typedef int _g4_t_v133;
  typedef unsigned int _g4_t_v134;
  typedef unsigned int _g4_t_v135;
  typedef char _g4_t_v136;
  typedef float _g4_t_v137;
  typedef char _g4_t_v138;
  typedef unsigned int _g4_t_v139;
  typedef char _g4_t_v140;
  typedef unsigned int _g4_t_v141;
  typedef char _g4_t_v142;
  typedef char _g4_t_v143;
  typedef unsigned int _g4_t_v144;
  typedef char _g4_t_v145;
  typedef char _g4_t_v146;
  typedef char _g4_t_v147;
  typedef char _g4_t_v148;
  typedef char _g4_t_v149;
  typedef char _g4_t_v150;
  typedef int16_t _g4_t_v151;
  typedef char _g4_t_v152;
  typedef unsigned int _g4_t_v153;
  typedef unsigned int _g4_t_v154;
  typedef unsigned int _g4_t_v155;
  typedef unsigned int _g4_t_v156;
  typedef unsigned int _g4_t_v157;
  typedef unsigned int _g4_t_v158;
  typedef float _g4_t_v159;
  typedef unsigned int _g4_t_v160;
  typedef int _g4_t_v161;
  typedef int _g4_t_v162;
  typedef int _g4_t_v163;
  typedef int _g4_t_v164;
  typedef int _g4_t_v165;
  typedef int _g4_t_v166;
  typedef char _g4_t_v167;
  typedef float _g4_t_v168;
  typedef unsigned int _g4_t_v169;
  typedef char _g4_t_v170;
  typedef unsigned int _g4_t_v171;
  typedef char _g4_t_v172;
  typedef unsigned int _g4_t_v173;
  typedef unsigned int _g4_t_v174;
  typedef float _g4_t_v175;
  typedef char _g4_t_v176;
  typedef int _g4_t_v177;
  typedef unsigned int _g4_t_v178;
  typedef size_t _g4_t_v179;
  typedef unsigned int _g4_t_v180;
  typedef int _g4_t_v181;
  typedef int _g4_t_v182;
  typedef int _g4_t_v183;
  typedef int _g4_t_v184;
  typedef int _g4_t_v185;
  typedef int _g4_t_v186;
  typedef int _g4_t_v187;
  typedef int _g4_t_v188;
  typedef int _g4_t_v189;
  typedef int _g4_t_v190;
  typedef int _g4_t_v191;
  typedef int _g4_t_v192;
  typedef int _g4_t_v193;
  typedef float _g4_t_v194;
  typedef float _g4_t_v195;
  typedef float _g4_t_v196;
  typedef unsigned int _g4_t_v197;
  typedef unsigned int _g4_t_v198;
  typedef unsigned int _g4_t_v199;
  typedef char _g4_t_v200;
  typedef char _g4_t_v201;
  typedef char _g4_t_v202;
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (4u + sizeof(_g4_t_v94)) > _g4_s0 ? (4u + sizeof(_g4_t_v94)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v95)) > _g4_s1 ? (8u + sizeof(_g4_t_v95)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v96)) > _g4_s2 ? (12u + sizeof(_g4_t_v96)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v97)) > _g4_s3 ? (12u + sizeof(_g4_t_v97)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v98)) > _g4_s4 ? (12u + sizeof(_g4_t_v98)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_i)) > _g4_s5 ? (12u + sizeof(_g4_t_i)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v101)) > _g4_s6 ? (20u + sizeof(_g4_t_v101)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v102)) > _g4_s7 ? (24u + sizeof(_g4_t_v102)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v103)) > _g4_s8 ? (24u + sizeof(_g4_t_v103)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v104)) > _g4_s9 ? (28u + sizeof(_g4_t_v104)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_v105)) > _g4_s10 ? (28u + sizeof(_g4_t_v105)) : _g4_s10,
    _g4_s12 = (32u + sizeof(_g4_t_v106)) > _g4_s11 ? (32u + sizeof(_g4_t_v106)) : _g4_s11,
    _g4_s13 = (32u + sizeof(_g4_t_v107)) > _g4_s12 ? (32u + sizeof(_g4_t_v107)) : _g4_s12,
    _g4_s14 = (32u + sizeof(_g4_t_v108)) > _g4_s13 ? (32u + sizeof(_g4_t_v108)) : _g4_s13,
    _g4_s15 = (36u + sizeof(_g4_t_v109)) > _g4_s14 ? (36u + sizeof(_g4_t_v109)) : _g4_s14,
    _g4_s16 = (36u + sizeof(_g4_t_v110)) > _g4_s15 ? (36u + sizeof(_g4_t_v110)) : _g4_s15,
    _g4_s17 = (36u + sizeof(_g4_t_v111)) > _g4_s16 ? (36u + sizeof(_g4_t_v111)) : _g4_s16,
    _g4_s18 = (36u + sizeof(_g4_t_v112)) > _g4_s17 ? (36u + sizeof(_g4_t_v112)) : _g4_s17,
    _g4_s19 = (36u + sizeof(_g4_t_v113)) > _g4_s18 ? (36u + sizeof(_g4_t_v113)) : _g4_s18,
    _g4_s20 = (36u + sizeof(_g4_t_v114)) > _g4_s19 ? (36u + sizeof(_g4_t_v114)) : _g4_s19,
    _g4_s21 = (40u + sizeof(_g4_t_v115)) > _g4_s20 ? (40u + sizeof(_g4_t_v115)) : _g4_s20,
    _g4_s22 = (40u + sizeof(_g4_t_v116)) > _g4_s21 ? (40u + sizeof(_g4_t_v116)) : _g4_s21,
    _g4_s23 = (40u + sizeof(_g4_t_v117)) > _g4_s22 ? (40u + sizeof(_g4_t_v117)) : _g4_s22,
    _g4_s24 = (40u + sizeof(_g4_t_v118)) > _g4_s23 ? (40u + sizeof(_g4_t_v118)) : _g4_s23,
    _g4_s25 = (40u + sizeof(_g4_t_v119)) > _g4_s24 ? (40u + sizeof(_g4_t_v119)) : _g4_s24,
    _g4_s26 = (40u + sizeof(_g4_t_v120)) > _g4_s25 ? (40u + sizeof(_g4_t_v120)) : _g4_s25,
    _g4_s27 = (40u + sizeof(_g4_t_v121)) > _g4_s26 ? (40u + sizeof(_g4_t_v121)) : _g4_s26,
    _g4_s28 = (44u + sizeof(_g4_t_v122)) > _g4_s27 ? (44u + sizeof(_g4_t_v122)) : _g4_s27,
    _g4_s29 = (44u + sizeof(_g4_t_v123)) > _g4_s28 ? (44u + sizeof(_g4_t_v123)) : _g4_s28,
    _g4_s30 = (44u + sizeof(_g4_t_v124)) > _g4_s29 ? (44u + sizeof(_g4_t_v124)) : _g4_s29,
    _g4_s31 = (44u + sizeof(_g4_t_v125)) > _g4_s30 ? (44u + sizeof(_g4_t_v125)) : _g4_s30,
    _g4_s32 = (44u + sizeof(_g4_t_v126)) > _g4_s31 ? (44u + sizeof(_g4_t_v126)) : _g4_s31,
    _g4_s33 = (44u + sizeof(_g4_t_v127)) > _g4_s32 ? (44u + sizeof(_g4_t_v127)) : _g4_s32,
    _g4_s34 = (44u + sizeof(_g4_t_v128)) > _g4_s33 ? (44u + sizeof(_g4_t_v128)) : _g4_s33,
    _g4_s35 = (44u + sizeof(_g4_t_v129)) > _g4_s34 ? (44u + sizeof(_g4_t_v129)) : _g4_s34,
    _g4_s36 = (48u + sizeof(_g4_t_v130)) > _g4_s35 ? (48u + sizeof(_g4_t_v130)) : _g4_s35,
    _g4_s37 = (48u + sizeof(_g4_t_v131)) > _g4_s36 ? (48u + sizeof(_g4_t_v131)) : _g4_s36,
    _g4_s38 = (48u + sizeof(_g4_t_v132)) > _g4_s37 ? (48u + sizeof(_g4_t_v132)) : _g4_s37,
    _g4_s39 = (48u + sizeof(_g4_t_v133)) > _g4_s38 ? (48u + sizeof(_g4_t_v133)) : _g4_s38,
    _g4_s40 = (48u + sizeof(_g4_t_v134)) > _g4_s39 ? (48u + sizeof(_g4_t_v134)) : _g4_s39,
    _g4_s41 = (48u + sizeof(_g4_t_v135)) > _g4_s40 ? (48u + sizeof(_g4_t_v135)) : _g4_s40,
    _g4_s42 = (48u + sizeof(_g4_t_v136)) > _g4_s41 ? (48u + sizeof(_g4_t_v136)) : _g4_s41,
    _g4_s43 = (48u + sizeof(_g4_t_v137)) > _g4_s42 ? (48u + sizeof(_g4_t_v137)) : _g4_s42,
    _g4_s44 = (52u + sizeof(_g4_t_v138)) > _g4_s43 ? (52u + sizeof(_g4_t_v138)) : _g4_s43,
    _g4_s45 = (52u + sizeof(_g4_t_v139)) > _g4_s44 ? (52u + sizeof(_g4_t_v139)) : _g4_s44,
    _g4_s46 = (52u + sizeof(_g4_t_v140)) > _g4_s45 ? (52u + sizeof(_g4_t_v140)) : _g4_s45,
    _g4_s47 = (52u + sizeof(_g4_t_v141)) > _g4_s46 ? (52u + sizeof(_g4_t_v141)) : _g4_s46,
    _g4_s48 = (52u + sizeof(_g4_t_v142)) > _g4_s47 ? (52u + sizeof(_g4_t_v142)) : _g4_s47,
    _g4_s49 = (52u + sizeof(_g4_t_v143)) > _g4_s48 ? (52u + sizeof(_g4_t_v143)) : _g4_s48,
    _g4_s50 = (52u + sizeof(_g4_t_v144)) > _g4_s49 ? (52u + sizeof(_g4_t_v144)) : _g4_s49,
    _g4_s51 = (56u + sizeof(_g4_t_v145)) > _g4_s50 ? (56u + sizeof(_g4_t_v145)) : _g4_s50,
    _g4_s52 = (56u + sizeof(_g4_t_v146)) > _g4_s51 ? (56u + sizeof(_g4_t_v146)) : _g4_s51,
    _g4_s53 = (56u + sizeof(_g4_t_v147)) > _g4_s52 ? (56u + sizeof(_g4_t_v147)) : _g4_s52,
    _g4_s54 = (56u + sizeof(_g4_t_v148)) > _g4_s53 ? (56u + sizeof(_g4_t_v148)) : _g4_s53,
    _g4_s55 = (56u + sizeof(_g4_t_v149)) > _g4_s54 ? (56u + sizeof(_g4_t_v149)) : _g4_s54,
    _g4_s56 = (56u + sizeof(_g4_t_v150)) > _g4_s55 ? (56u + sizeof(_g4_t_v150)) : _g4_s55,
    _g4_s57 = (56u + sizeof(_g4_t_v151)) > _g4_s56 ? (56u + sizeof(_g4_t_v151)) : _g4_s56,
    _g4_s58 = (56u + sizeof(_g4_t_v152)) > _g4_s57 ? (56u + sizeof(_g4_t_v152)) : _g4_s57,
    _g4_s59 = (60u + sizeof(_g4_t_v153)) > _g4_s58 ? (60u + sizeof(_g4_t_v153)) : _g4_s58,
    _g4_s60 = (60u + sizeof(_g4_t_v154)) > _g4_s59 ? (60u + sizeof(_g4_t_v154)) : _g4_s59,
    _g4_s61 = (60u + sizeof(_g4_t_v155)) > _g4_s60 ? (60u + sizeof(_g4_t_v155)) : _g4_s60,
    _g4_s62 = (60u + sizeof(_g4_t_v156)) > _g4_s61 ? (60u + sizeof(_g4_t_v156)) : _g4_s61,
    _g4_s63 = (60u + sizeof(_g4_t_v157)) > _g4_s62 ? (60u + sizeof(_g4_t_v157)) : _g4_s62,
    _g4_s64 = (60u + sizeof(_g4_t_v158)) > _g4_s63 ? (60u + sizeof(_g4_t_v158)) : _g4_s63,
    _g4_s65 = (60u + sizeof(_g4_t_v159)) > _g4_s64 ? (60u + sizeof(_g4_t_v159)) : _g4_s64,
    _g4_s66 = (60u + sizeof(_g4_t_v160)) > _g4_s65 ? (60u + sizeof(_g4_t_v160)) : _g4_s65,
    _g4_s67 = (64u + sizeof(_g4_t_v161)) > _g4_s66 ? (64u + sizeof(_g4_t_v161)) : _g4_s66,
    _g4_s68 = (64u + sizeof(_g4_t_v162)) > _g4_s67 ? (64u + sizeof(_g4_t_v162)) : _g4_s67,
    _g4_s69 = (64u + sizeof(_g4_t_v163)) > _g4_s68 ? (64u + sizeof(_g4_t_v163)) : _g4_s68,
    _g4_s70 = (64u + sizeof(_g4_t_v164)) > _g4_s69 ? (64u + sizeof(_g4_t_v164)) : _g4_s69,
    _g4_s71 = (64u + sizeof(_g4_t_v165)) > _g4_s70 ? (64u + sizeof(_g4_t_v165)) : _g4_s70,
    _g4_s72 = (64u + sizeof(_g4_t_v166)) > _g4_s71 ? (64u + sizeof(_g4_t_v166)) : _g4_s71,
    _g4_s73 = (64u + sizeof(_g4_t_v167)) > _g4_s72 ? (64u + sizeof(_g4_t_v167)) : _g4_s72,
    _g4_s74 = (64u + sizeof(_g4_t_v168)) > _g4_s73 ? (64u + sizeof(_g4_t_v168)) : _g4_s73,
    _g4_s75 = (68u + sizeof(_g4_t_v169)) > _g4_s74 ? (68u + sizeof(_g4_t_v169)) : _g4_s74,
    _g4_s76 = (68u + sizeof(_g4_t_v170)) > _g4_s75 ? (68u + sizeof(_g4_t_v170)) : _g4_s75,
    _g4_s77 = (68u + sizeof(_g4_t_v171)) > _g4_s76 ? (68u + sizeof(_g4_t_v171)) : _g4_s76,
    _g4_s78 = (68u + sizeof(_g4_t_v172)) > _g4_s77 ? (68u + sizeof(_g4_t_v172)) : _g4_s77,
    _g4_s79 = (68u + sizeof(_g4_t_v173)) > _g4_s78 ? (68u + sizeof(_g4_t_v173)) : _g4_s78,
    _g4_s80 = (68u + sizeof(_g4_t_v174)) > _g4_s79 ? (68u + sizeof(_g4_t_v174)) : _g4_s79,
    _g4_s81 = (68u + sizeof(_g4_t_v175)) > _g4_s80 ? (68u + sizeof(_g4_t_v175)) : _g4_s80,
    _g4_s82 = (68u + sizeof(_g4_t_v176)) > _g4_s81 ? (68u + sizeof(_g4_t_v176)) : _g4_s81,
    _g4_s83 = (72u + sizeof(_g4_t_v177)) > _g4_s82 ? (72u + sizeof(_g4_t_v177)) : _g4_s82,
    _g4_s84 = (72u + sizeof(_g4_t_v178)) > _g4_s83 ? (72u + sizeof(_g4_t_v178)) : _g4_s83,
    _g4_s85 = (72u + sizeof(_g4_t_v179)) > _g4_s84 ? (72u + sizeof(_g4_t_v179)) : _g4_s84,
    _g4_s86 = (72u + sizeof(_g4_t_v180)) > _g4_s85 ? (72u + sizeof(_g4_t_v180)) : _g4_s85,
    _g4_s87 = (72u + sizeof(_g4_t_v181)) > _g4_s86 ? (72u + sizeof(_g4_t_v181)) : _g4_s86,
    _g4_s88 = (72u + sizeof(_g4_t_v182)) > _g4_s87 ? (72u + sizeof(_g4_t_v182)) : _g4_s87,
    _g4_s89 = (76u + sizeof(_g4_t_v183)) > _g4_s88 ? (76u + sizeof(_g4_t_v183)) : _g4_s88,
    _g4_s90 = (76u + sizeof(_g4_t_v184)) > _g4_s89 ? (76u + sizeof(_g4_t_v184)) : _g4_s89,
    _g4_s91 = (76u + sizeof(_g4_t_v185)) > _g4_s90 ? (76u + sizeof(_g4_t_v185)) : _g4_s90,
    _g4_s92 = (76u + sizeof(_g4_t_v186)) > _g4_s91 ? (76u + sizeof(_g4_t_v186)) : _g4_s91,
    _g4_s93 = (76u + sizeof(_g4_t_v187)) > _g4_s92 ? (76u + sizeof(_g4_t_v187)) : _g4_s92,
    _g4_s94 = (76u + sizeof(_g4_t_v188)) > _g4_s93 ? (76u + sizeof(_g4_t_v188)) : _g4_s93,
    _g4_s95 = (76u + sizeof(_g4_t_v189)) > _g4_s94 ? (76u + sizeof(_g4_t_v189)) : _g4_s94,
    _g4_s96 = (76u + sizeof(_g4_t_v190)) > _g4_s95 ? (76u + sizeof(_g4_t_v190)) : _g4_s95,
    _g4_s97 = (80u + sizeof(_g4_t_v191)) > _g4_s96 ? (80u + sizeof(_g4_t_v191)) : _g4_s96,
    _g4_s98 = (84u + sizeof(_g4_t_v192)) > _g4_s97 ? (84u + sizeof(_g4_t_v192)) : _g4_s97,
    _g4_s99 = (88u + sizeof(_g4_t_v193)) > _g4_s98 ? (88u + sizeof(_g4_t_v193)) : _g4_s98,
    _g4_s100 = (96u + sizeof(_g4_t_v194)) > _g4_s99 ? (96u + sizeof(_g4_t_v194)) : _g4_s99,
    _g4_s101 = (100u + sizeof(_g4_t_v195)) > _g4_s100 ? (100u + sizeof(_g4_t_v195)) : _g4_s100,
    _g4_s102 = (104u + sizeof(_g4_t_v196)) > _g4_s101 ? (104u + sizeof(_g4_t_v196)) : _g4_s101,
    _g4_s103 = (108u + sizeof(_g4_t_v197)) > _g4_s102 ? (108u + sizeof(_g4_t_v197)) : _g4_s102,
    _g4_s104 = (112u + sizeof(_g4_t_v198)) > _g4_s103 ? (112u + sizeof(_g4_t_v198)) : _g4_s103,
    _g4_s105 = (116u + sizeof(_g4_t_v199)) > _g4_s104 ? (116u + sizeof(_g4_t_v199)) : _g4_s104,
    _g4_s106 = (120u + sizeof(_g4_t_v200)) > _g4_s105 ? (120u + sizeof(_g4_t_v200)) : _g4_s105,
    _g4_s107 = (121u + sizeof(_g4_t_v201)) > _g4_s106 ? (121u + sizeof(_g4_t_v201)) : _g4_s106,
    _g4_s108 = (122u + sizeof(_g4_t_v202)) > _g4_s107 ? (122u + sizeof(_g4_t_v202)) : _g4_s107
  };
  alignas(16) uint8_t _g4_sf[_g4_s108];
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 4u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 8u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 12u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 12u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 12u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 12u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 20u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 24u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 24u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 28u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 28u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 32u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 32u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 32u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 36u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 36u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 36u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 36u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 36u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 36u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 40u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 40u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 40u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 40u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 40u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 40u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 40u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 44u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 44u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 44u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 44u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 44u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 44u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 44u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 44u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 48u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 48u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 48u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 48u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 48u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 48u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 48u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 48u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 52u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 52u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 52u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 52u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 52u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 52u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 52u);
  _g4_t_v145 &v145 = *reinterpret_cast<_g4_t_v145 *>(_g4_sf + 56u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 56u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 56u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 56u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 56u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 56u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 56u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 56u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 60u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 60u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 60u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 60u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 60u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 60u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 60u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 60u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 64u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 64u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 64u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 64u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 64u);
  _g4_t_v166 &v166 = *reinterpret_cast<_g4_t_v166 *>(_g4_sf + 64u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 64u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 64u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 68u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 68u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 68u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 68u);
  _g4_t_v173 &v173 = *reinterpret_cast<_g4_t_v173 *>(_g4_sf + 68u);
  _g4_t_v174 &v174 = *reinterpret_cast<_g4_t_v174 *>(_g4_sf + 68u);
  _g4_t_v175 &v175 = *reinterpret_cast<_g4_t_v175 *>(_g4_sf + 68u);
  _g4_t_v176 &v176 = *reinterpret_cast<_g4_t_v176 *>(_g4_sf + 68u);
  _g4_t_v177 &v177 = *reinterpret_cast<_g4_t_v177 *>(_g4_sf + 72u);
  _g4_t_v178 &v178 = *reinterpret_cast<_g4_t_v178 *>(_g4_sf + 72u);
  _g4_t_v179 &v179 = *reinterpret_cast<_g4_t_v179 *>(_g4_sf + 72u);
  _g4_t_v180 &v180 = *reinterpret_cast<_g4_t_v180 *>(_g4_sf + 72u);
  _g4_t_v181 &v181 = *reinterpret_cast<_g4_t_v181 *>(_g4_sf + 72u);
  _g4_t_v182 &v182 = *reinterpret_cast<_g4_t_v182 *>(_g4_sf + 72u);
  _g4_t_v183 &v183 = *reinterpret_cast<_g4_t_v183 *>(_g4_sf + 76u);
  _g4_t_v184 &v184 = *reinterpret_cast<_g4_t_v184 *>(_g4_sf + 76u);
  _g4_t_v185 &v185 = *reinterpret_cast<_g4_t_v185 *>(_g4_sf + 76u);
  _g4_t_v186 &v186 = *reinterpret_cast<_g4_t_v186 *>(_g4_sf + 76u);
  _g4_t_v187 &v187 = *reinterpret_cast<_g4_t_v187 *>(_g4_sf + 76u);
  _g4_t_v188 &v188 = *reinterpret_cast<_g4_t_v188 *>(_g4_sf + 76u);
  _g4_t_v189 &v189 = *reinterpret_cast<_g4_t_v189 *>(_g4_sf + 76u);
  _g4_t_v190 &v190 = *reinterpret_cast<_g4_t_v190 *>(_g4_sf + 76u);
  _g4_t_v191 &v191 = *reinterpret_cast<_g4_t_v191 *>(_g4_sf + 80u);
  _g4_t_v192 &v192 = *reinterpret_cast<_g4_t_v192 *>(_g4_sf + 84u);
  _g4_t_v193 &v193 = *reinterpret_cast<_g4_t_v193 *>(_g4_sf + 88u);
  _g4_t_v194 &v194 = *reinterpret_cast<_g4_t_v194 *>(_g4_sf + 96u);
  _g4_t_v195 &v195 = *reinterpret_cast<_g4_t_v195 *>(_g4_sf + 100u);
  _g4_t_v196 &v196 = *reinterpret_cast<_g4_t_v196 *>(_g4_sf + 104u);
  _g4_t_v197 &v197 = *reinterpret_cast<_g4_t_v197 *>(_g4_sf + 108u);
  _g4_t_v198 &v198 = *reinterpret_cast<_g4_t_v198 *>(_g4_sf + 112u);
  _g4_t_v199 &v199 = *reinterpret_cast<_g4_t_v199 *>(_g4_sf + 116u);
  _g4_t_v200 &v200 = *reinterpret_cast<_g4_t_v200 *>(_g4_sf + 120u);
  _g4_t_v201 &v201 = *reinterpret_cast<_g4_t_v201 *>(_g4_sf + 121u);
  _g4_t_v202 &v202 = *reinterpret_cast<_g4_t_v202 *>(_g4_sf + 122u);

  v11 = glitch::video::pixel_format::getPackedType(a1);
  v12 = &glitch::video::pixel_format::detail::PFDTable[40 * a4];
  v13 = (uint8_t)v12[20] | (4 * v11);
  switch ( v13 )
  {
    case 4:
      v27 = (*v12 & 1) == 0;
      v191 = 1050253722;
      v47 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      v192 = 1058474557;
      v193 = 1038174126;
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
      v191 = 1050253722;
      v36 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      v37 = v36[28];
      v197 = *((uint32_t *)v36 + 1);
      v200 = v37;
      v38 = (float)(uint16_t)(v197 >> ((v37) & 31));
      v39 = (float)(v197 >> ((v37) & 31) >> 16) * 65536.0;
      v40 = v36[29];
      v198 = *((uint32_t *)v36 + 2);
      v201 = v40;
      v192 = 1058474557;
      v199 = *((uint32_t *)v36 + 3);
      v193 = 1038174126;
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
                  LOWORD(v191) = (int)(float)((float)(v89 + (float)((float)(v90 + (float)v88) * v129)) * 65535.0);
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
                  memcpy(v78, &v191, v179);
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
                memcpy(&v191, v72, v179);
                v72 += v179;
                *v71++ = (int)(float)((float)((float)((float)((float)((float)((float)((unsigned int)((uint16_t)(v191 & v151) >> ((v136) & 31)) >> 16)
                                                                            * 65536.0)
                                                                    + (float)((uint16_t)(v191 & v151) >> ((v136) & 31)))
                                                            * v175)
                                                    + (float)((float)((float)((float)((unsigned int)((uint16_t)(v191 & v102) >> ((v167) & 31)) >> 16)
                                                                            * 65536.0)
                                                                    + (float)((uint16_t)(v191 & v102) >> ((v167) & 31)))
                                                            * v159))
                                            + (float)((float)((float)((float)((unsigned int)((uint16_t)(v128 & v191) >> ((v121) & 31)) >> 16)
                                                                    * 65536.0)
                                                            + (float)((uint16_t)(v128 & v191) >> ((v121) & 31)))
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
      v191 = 1050253722;
      v28 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      v192 = 1058474557;
      v193 = 1038174126;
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
      v191 = 1050253722;
      v15 = &glitch::video::pixel_format::detail::PFDTable[40 * a1];
      v16 = v15[28];
      v197 = *((uint32_t *)v15 + 1);
      v200 = v16;
      v17 = (float)(uint16_t)(v197 >> ((v16) & 31));
      v18 = (float)(v197 >> ((v16) & 31) >> 16) * 65536.0;
      v19 = v15[29];
      v198 = *((uint32_t *)v15 + 2);
      v201 = v19;
      v192 = 1058474557;
      v199 = *((uint32_t *)v15 + 3);
      v193 = 1038174126;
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
  typedef glitch::core::Self *_g4_t_v14;
  typedef bool _g4_t_srca;
  typedef void *_g4_t_src;
  typedef char *_g4_t_srcb;
  typedef uint8_t _g4_t_v18;
  typedef int _g4_t_v19;
  typedef char *_g4_t_v20;
  typedef size_t _g4_t_v21;
  typedef uint8_t _g4_t_isProcessBufferHeapExcessEnabled;
  typedef char *_g4_t_v23;
  typedef char _g4_t_v24[132];
  typedef uint32_t _g4_t_v25[6];
  typedef uint32_t *_g4_t_v26;
  typedef int _g4_t_v27;
  typedef unsigned int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef unsigned int _g4_t_v31;
  enum : size_t {
    _g4_s0 = 672u,
    _g4_s1 = (0u + sizeof(_g4_t_v14)) > _g4_s0 ? (0u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_srca)) > _g4_s1 ? (4u + sizeof(_g4_t_srca)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_src)) > _g4_s2 ? (4u + sizeof(_g4_t_src)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_srcb)) > _g4_s3 ? (4u + sizeof(_g4_t_srcb)) : _g4_s3,
    _g4_s5 = (60u + sizeof(_g4_t_v18)) > _g4_s4 ? (60u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (64u + sizeof(_g4_t_v19)) > _g4_s5 ? (64u + sizeof(_g4_t_v19)) : _g4_s5,
    _g4_s7 = (68u + sizeof(_g4_t_v20)) > _g4_s6 ? (68u + sizeof(_g4_t_v20)) : _g4_s6,
    _g4_s8 = (72u + sizeof(_g4_t_v21)) > _g4_s7 ? (72u + sizeof(_g4_t_v21)) : _g4_s7,
    _g4_s9 = (79u + sizeof(_g4_t_isProcessBufferHeapExcessEnabled)) > _g4_s8 ? (79u + sizeof(_g4_t_isProcessBufferHeapExcessEnabled)) : _g4_s8,
    _g4_s10 = (84u + sizeof(_g4_t_v23)) > _g4_s9 ? (84u + sizeof(_g4_t_v23)) : _g4_s9,
    _g4_s11 = (88u + sizeof(_g4_t_v24)) > _g4_s10 ? (88u + sizeof(_g4_t_v24)) : _g4_s10,
    _g4_s12 = (220u + sizeof(_g4_t_v25)) > _g4_s11 ? (220u + sizeof(_g4_t_v25)) : _g4_s11,
    _g4_s13 = (244u + sizeof(_g4_t_v26)) > _g4_s12 ? (244u + sizeof(_g4_t_v26)) : _g4_s12,
    _g4_s14 = (248u + sizeof(_g4_t_v27)) > _g4_s13 ? (248u + sizeof(_g4_t_v27)) : _g4_s13,
    _g4_s15 = (252u + sizeof(_g4_t_v28)) > _g4_s14 ? (252u + sizeof(_g4_t_v28)) : _g4_s14,
    _g4_s16 = (256u + sizeof(_g4_t_v29)) > _g4_s15 ? (256u + sizeof(_g4_t_v29)) : _g4_s15,
    _g4_s17 = (260u + sizeof(_g4_t_v30)) > _g4_s16 ? (260u + sizeof(_g4_t_v30)) : _g4_s16,
    _g4_s18 = (424u + sizeof(_g4_t_v31)) > _g4_s17 ? (424u + sizeof(_g4_t_v31)) : _g4_s17
  };
  alignas(16) uint8_t _g4_sf[_g4_s18];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 0u);
  _g4_t_srca &srca = *reinterpret_cast<_g4_t_srca *>(_g4_sf + 4u);
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 4u);
  _g4_t_srcb &srcb = *reinterpret_cast<_g4_t_srcb *>(_g4_sf + 4u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 60u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 64u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 68u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 72u);
  _g4_t_isProcessBufferHeapExcessEnabled &isProcessBufferHeapExcessEnabled = *reinterpret_cast<_g4_t_isProcessBufferHeapExcessEnabled *>(_g4_sf + 79u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 84u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 88u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 220u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 244u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 248u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 252u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 256u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 260u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 424u);

  v5 = *a2;
  v19 = *(uint32_t *)(*a2 + 32);
  result = 0;
  if ( (glitch::video::pixel_format::detail::PFDTable[40 * v19] & 8) == 0 )
  {
    v25[0] = (uint32_t)(uintptr_t)(jpeg_std_error(v24));
    jpeg_CreateCompress(v25, 62, 356);
    v7 = v26;
    if ( v26 == nullptr )
    {
      v7 = (uint32_t *)(*(int (**)(uint32_t *, uint32_t, int))v25[1])(v25, 0, 4120);
      v26 = v7;
    }
    v7[5] = a1;
    v7[2] = (uint32_t)(uintptr_t)(sub_DFC830);
    v7[3] = (uint32_t)(uintptr_t)(sub_DFC850);
    v7[4] = (uint32_t)(uintptr_t)(sub_DFE170);
    v27 = *(uint32_t *)(v5 + 16);
    v28 = *(uint32_t *)(v5 + 20);
    v29 = 3;
    v30 = 2;
    jpeg_set_defaults(v25);
    v8 = 75;
    if ( a3 != 0 )
      v8 = a3;
    jpeg_set_quality(v25, v8, 1);
    jpeg_start_compress(v25, 1);
    v21 = 3 * *(uint32_t *)(v5 + 16);
    isProcessBufferHeapExcessEnabled = glitch::core::isProcessBufferHeapExcessEnabled(v14);
    glitch::core::setProcessBufferHeapExcessEnabled((glitch::core::Self *)((char *)&dword_0 + 1), srca);
    if ( v21 != 0 && (v10 = (char *)glitch::core::allocProcessBuffer(v21, (int)(uintptr_t)(src)), v20 = v10, v10 != nullptr) )
    {
      v23 = v10;
      v11 = *a2;
      v12 = *(char **)(*a2 + 8);
      v13 = *(uint32_t *)(v11 + 24);
      while ( v31 < v28 )
      {
        srcb = v12;
        v12 += v13;
        glitch::video::pixel_format::convert(v19, srcb, v13, 11, v20, v21, *(uint32_t *)(v5 + 16), 1, 0, 0);
        jpeg_write_scanlines(v25, &v23, 1);
      }
      jpeg_finish_compress(v25);
      jpeg_destroy_compress(v25);
      glitch::core::releaseProcessBuffer((glitch::core::Self *)v20, src);
      v9 = 1;
    }
    else
    {
      jpeg_destroy_compress(v25);
      v9 = 0;
    }
    v18 = v9;
    glitch::core::setProcessBufferHeapExcessEnabled((glitch::core::Self *)isProcessBufferHeapExcessEnabled, (bool)src);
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
  typedef unsigned int _g4_t_v67;
  typedef int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef uint32_t _g4_t_v70;
  typedef unsigned int _g4_t_v71;
  typedef int _g4_t_v72;
  typedef unsigned int _g4_t_v73;
  typedef char *_g4_t_v74;
  typedef int _g4_t_v75;
  typedef int _g4_t_v76;
  typedef int _g4_t_v77;
  typedef int _g4_t_v78;
  typedef int _g4_t_v79;
  typedef unsigned int *_g4_t_v80;
  typedef unsigned int *_g4_t_v81;
  typedef char *_g4_t_v82;
  typedef unsigned int *_g4_t_v84;
  typedef unsigned int _g4_t_v85;
  typedef char *_g4_t_src;
  typedef char *_g4_t_v87;
  typedef char *_g4_t_v88;
  typedef unsigned int _g4_t_v89;
  typedef unsigned int *_g4_t_v90;
  typedef int _g4_t_v91;
  typedef uint8_t _g4_t_v92[52];
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (4u + sizeof(_g4_t_v67)) > _g4_s0 ? (4u + sizeof(_g4_t_v67)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v68)) > _g4_s1 ? (8u + sizeof(_g4_t_v68)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v69)) > _g4_s2 ? (8u + sizeof(_g4_t_v69)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v70)) > _g4_s3 ? (12u + sizeof(_g4_t_v70)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v71)) > _g4_s4 ? (16u + sizeof(_g4_t_v71)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v72)) > _g4_s5 ? (16u + sizeof(_g4_t_v72)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v73)) > _g4_s6 ? (20u + sizeof(_g4_t_v73)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v74)) > _g4_s7 ? (20u + sizeof(_g4_t_v74)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v75)) > _g4_s8 ? (24u + sizeof(_g4_t_v75)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v76)) > _g4_s9 ? (28u + sizeof(_g4_t_v76)) : _g4_s9,
    _g4_s11 = (32u + sizeof(_g4_t_v77)) > _g4_s10 ? (32u + sizeof(_g4_t_v77)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v78)) > _g4_s11 ? (36u + sizeof(_g4_t_v78)) : _g4_s11,
    _g4_s13 = (36u + sizeof(_g4_t_v79)) > _g4_s12 ? (36u + sizeof(_g4_t_v79)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v80)) > _g4_s13 ? (44u + sizeof(_g4_t_v80)) : _g4_s13,
    _g4_s15 = (48u + sizeof(_g4_t_v81)) > _g4_s14 ? (48u + sizeof(_g4_t_v81)) : _g4_s14,
    _g4_s16 = (52u + sizeof(_g4_t_v82)) > _g4_s15 ? (52u + sizeof(_g4_t_v82)) : _g4_s15,
    _g4_s17 = (64u + sizeof(_g4_t_v84)) > _g4_s16 ? (64u + sizeof(_g4_t_v84)) : _g4_s16,
    _g4_s18 = (68u + sizeof(_g4_t_v85)) > _g4_s17 ? (68u + sizeof(_g4_t_v85)) : _g4_s17,
    _g4_s19 = (72u + sizeof(_g4_t_src)) > _g4_s18 ? (72u + sizeof(_g4_t_src)) : _g4_s18,
    _g4_s20 = (76u + sizeof(_g4_t_v87)) > _g4_s19 ? (76u + sizeof(_g4_t_v87)) : _g4_s19,
    _g4_s21 = (80u + sizeof(_g4_t_v88)) > _g4_s20 ? (80u + sizeof(_g4_t_v88)) : _g4_s20,
    _g4_s22 = (84u + sizeof(_g4_t_v89)) > _g4_s21 ? (84u + sizeof(_g4_t_v89)) : _g4_s21,
    _g4_s23 = (88u + sizeof(_g4_t_v90)) > _g4_s22 ? (88u + sizeof(_g4_t_v90)) : _g4_s22,
    _g4_s24 = (92u + sizeof(_g4_t_v91)) > _g4_s23 ? (92u + sizeof(_g4_t_v91)) : _g4_s23,
    _g4_s25 = (104u + sizeof(_g4_t_v92)) > _g4_s24 ? (104u + sizeof(_g4_t_v92)) : _g4_s24
  };
  alignas(16) uint8_t _g4_sf[_g4_s25];
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 4u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 8u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 8u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 12u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 16u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 16u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 20u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 20u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 24u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 28u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 32u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 36u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 36u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 44u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 48u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 52u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 64u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 68u);
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 72u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 76u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 80u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 84u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 88u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 92u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 104u);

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
      sub_E025B0((int)(uintptr_t)(v1));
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
    sub_E025B0((int)(uintptr_t)(v3));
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
    sub_E025B0((int)(uintptr_t)(v3));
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
      sub_E025B0((int)(uintptr_t)(v1));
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
      sub_E025B0((int)(uintptr_t)(v1));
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
      sub_E025B0((int)(uintptr_t)(v1));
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
      sub_E025B0((int)(uintptr_t)(v1));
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
      sub_E025B0((int)(uintptr_t)(v1));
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
      sub_E025B0((int)(uintptr_t)(v1));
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
      sub_E025B0((int)(uintptr_t)(v1));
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
  typedef uint32_t *_g4_t_v40;
  typedef int *_g4_t_v41;
  typedef uint32_t *_g4_t_v42;
  typedef int *_g4_t_v43;
  typedef int _g4_t_v44;
  typedef int *_g4_t_v45;
  typedef int *_g4_t_v46;
  typedef glf::SpinLock::Self *_g4_t_v47;
  typedef uint16_t _g4_t_v48;
  typedef int *_g4_t_v50;
  typedef int *_g4_t_v51;
  typedef int _g4_t_v52;
  typedef int _g4_t_v53;
  typedef uint32_t _g4_t_v54[5];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (0u + sizeof(_g4_t_v40)) > _g4_s0 ? (0u + sizeof(_g4_t_v40)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v41)) > _g4_s1 ? (0u + sizeof(_g4_t_v41)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v42)) > _g4_s2 ? (0u + sizeof(_g4_t_v42)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v43)) > _g4_s3 ? (4u + sizeof(_g4_t_v43)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v44)) > _g4_s4 ? (8u + sizeof(_g4_t_v44)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v45)) > _g4_s5 ? (12u + sizeof(_g4_t_v45)) : _g4_s5,
    _g4_s7 = (12u + sizeof(_g4_t_v46)) > _g4_s6 ? (12u + sizeof(_g4_t_v46)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v47)) > _g4_s7 ? (16u + sizeof(_g4_t_v47)) : _g4_s7,
    _g4_s9 = (22u + sizeof(_g4_t_v48)) > _g4_s8 ? (22u + sizeof(_g4_t_v48)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v50)) > _g4_s9 ? (28u + sizeof(_g4_t_v50)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_v51)) > _g4_s10 ? (28u + sizeof(_g4_t_v51)) : _g4_s10,
    _g4_s12 = (28u + sizeof(_g4_t_v52)) > _g4_s11 ? (28u + sizeof(_g4_t_v52)) : _g4_s11,
    _g4_s13 = (32u + sizeof(_g4_t_v53)) > _g4_s12 ? (32u + sizeof(_g4_t_v53)) : _g4_s12,
    _g4_s14 = (40u + sizeof(_g4_t_v54)) > _g4_s13 ? (40u + sizeof(_g4_t_v54)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 0u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 0u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 0u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 4u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 8u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 12u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 12u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 16u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 22u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 28u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 28u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 28u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 32u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 40u);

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
volatile int32_t * sub_E47D30(int a1, int a2)
{
  return (volatile int32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e47d30)((uint32_t)a1, (uint32_t)a2);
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
  typedef char _g4_t_v20;
  typedef char _g4_t_v21;
  typedef char _g4_t_v22;
  typedef int _g4_t_v23;
  typedef volatile int32_t *_g4_t_v24;
  typedef int _g4_t_v25;
  typedef const char *_g4_t_v26;
  typedef unsigned int _g4_t_v29;
  typedef int _g4_t_v30;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v20)) > _g4_s0 ? (4u + sizeof(_g4_t_v20)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v21)) > _g4_s1 ? (4u + sizeof(_g4_t_v21)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v22)) > _g4_s2 ? (4u + sizeof(_g4_t_v22)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v23)) > _g4_s3 ? (8u + sizeof(_g4_t_v23)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v24)) > _g4_s4 ? (12u + sizeof(_g4_t_v24)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v25)) > _g4_s5 ? (16u + sizeof(_g4_t_v25)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v26)) > _g4_s6 ? (16u + sizeof(_g4_t_v26)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_v29)) > _g4_s7 ? (28u + sizeof(_g4_t_v29)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v30)) > _g4_s8 ? (32u + sizeof(_g4_t_v30)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 4u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 4u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 4u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 8u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 12u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 16u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 16u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 28u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 32u);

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
  typedef int _g4_t_v48;
  typedef uint32_t *_g4_t_v49;
  typedef int _g4_t_v50;
  typedef uint32_t **_g4_t_v51;
  typedef uint32_t *_g4_t_v52;
  typedef int _g4_t_v53;
  typedef unsigned int _g4_t_v54;
  typedef int *_g4_t_v55;
  typedef size_t _g4_t_v56;
  typedef uint32_t *_g4_t_v57;
  typedef int **_g4_t_v59;
  typedef int *_g4_t_v60;
  typedef int **_g4_t_v61;
  typedef int *_g4_t_v62;
  typedef unsigned int _g4_t_v63;
  typedef uint32_t *_g4_t_v64;
  typedef uint32_t **_g4_t_v65;
  typedef int **_g4_t_v66;
  typedef uint32_t _g4_t_v67[4];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v48)) > _g4_s0 ? (4u + sizeof(_g4_t_v48)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v49)) > _g4_s1 ? (28u + sizeof(_g4_t_v49)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v50)) > _g4_s2 ? (28u + sizeof(_g4_t_v50)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v51)) > _g4_s3 ? (28u + sizeof(_g4_t_v51)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v52)) > _g4_s4 ? (28u + sizeof(_g4_t_v52)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v53)) > _g4_s5 ? (32u + sizeof(_g4_t_v53)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v54)) > _g4_s6 ? (36u + sizeof(_g4_t_v54)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v55)) > _g4_s7 ? (40u + sizeof(_g4_t_v55)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v56)) > _g4_s8 ? (44u + sizeof(_g4_t_v56)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v57)) > _g4_s9 ? (48u + sizeof(_g4_t_v57)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v59)) > _g4_s10 ? (56u + sizeof(_g4_t_v59)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v60)) > _g4_s11 ? (56u + sizeof(_g4_t_v60)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v61)) > _g4_s12 ? (60u + sizeof(_g4_t_v61)) : _g4_s12,
    _g4_s14 = (60u + sizeof(_g4_t_v62)) > _g4_s13 ? (60u + sizeof(_g4_t_v62)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v63)) > _g4_s14 ? (60u + sizeof(_g4_t_v63)) : _g4_s14,
    _g4_s16 = (60u + sizeof(_g4_t_v64)) > _g4_s15 ? (60u + sizeof(_g4_t_v64)) : _g4_s15,
    _g4_s17 = (64u + sizeof(_g4_t_v65)) > _g4_s16 ? (64u + sizeof(_g4_t_v65)) : _g4_s16,
    _g4_s18 = (72u + sizeof(_g4_t_v66)) > _g4_s17 ? (72u + sizeof(_g4_t_v66)) : _g4_s17,
    _g4_s19 = (76u + sizeof(_g4_t_v67)) > _g4_s18 ? (76u + sizeof(_g4_t_v67)) : _g4_s18
  };
  alignas(16) uint8_t _g4_sf[_g4_s19];
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 4u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 28u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 28u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 28u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 28u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 32u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 36u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 40u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 44u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 48u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 56u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 56u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 60u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 60u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 60u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 60u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 64u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 72u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 76u);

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
  typedef uint32_t *_g4_t_v5;
  typedef uint32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v5)) > _g4_s0 ? (8u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v6)) > _g4_s1 ? (12u + sizeof(_g4_t_v6)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 8u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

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


