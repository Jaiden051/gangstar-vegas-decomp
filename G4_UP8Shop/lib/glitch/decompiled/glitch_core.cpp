#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchSceneLegacyDecls.h"
#include "GlitchStreamingLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "glitch_core.h"
extern "C" void g4r_cf3850(void);
extern "C" void g4r_e55240(void);
extern "C" void g4r_e57ee0(void);
extern "C" void g4r_f31620(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_f360f0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_f74210(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_f32860(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_f34730(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_cd7190(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_d238f0(void);
}

// ----------------------------------------------------------------------------
// Function: opNew_eacd6760  (binary VA: 0xcd6760)
// Original: operator new
// ----------------------------------------------------------------------------
int opNew_eacd6760(size_t a1)
{
  return sub_4EBDC0(a1);
}

// ----------------------------------------------------------------------------
// Function: opDelete  (binary VA: 0xcd6f50)
// Original: operator delete
// ----------------------------------------------------------------------------
int opDelete(int a1)
{
  return gll_operator_delete_arr(a1);
}

// ----------------------------------------------------------------------------
// Function: opDeleteArray  (binary VA: 0xcd6f80)
// Original: operator delete[]
// ----------------------------------------------------------------------------
int opDeleteArray(int a1)
{
  return gll_operator_delete_arr(a1);
}

// ----------------------------------------------------------------------------
// Function: opNew  (binary VA: 0xcd7010)
// Original: operator new
// ----------------------------------------------------------------------------
int opNew(size_t a1, int a2, int a3, int a4, int a5)
{
  return sub_4EBE00(a1, a2, a3, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::getInitializationSteps  (binary VA: 0xcd70f0)
// Original: glitch::getInitializationSteps
// ----------------------------------------------------------------------------
int * glitch::getInitializationSteps()
{
  if ( byte_20DF910 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DF910) != 0 )
  {
    dword_20DF918 = 0;
    dword_20DF91C = 0;
    dword_20DF920 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DF910);
    __cxa_atexit(
      (void (*)(void *))g4_std::vector_void_bool_SAllocator_voi_ecf520::Destroy,
      &dword_20DF918,
      &unk_20D1280);
  }
  return (int *)(&dword_20DF918);
}

// ----------------------------------------------------------------------------
// Function: glitch::init  (binary VA: 0xcd7190)
// Original: glitch::init
// ----------------------------------------------------------------------------
bool glitch::init()
{
  return (bool)reinterpret_cast<uint32_t (*)()>(&g4r_cd7190)();
}

// ----------------------------------------------------------------------------
// Function: glitch::exit  (binary VA: 0xcd7650)
// Original: glitch::exit
// ----------------------------------------------------------------------------
bool glitch::exit()
{
  int v0;
  int *InitializationSteps;
  int v3;
  int v4;
  int i;
  int *v6;

  v0 = --glitch::InitializationCount;
  if ( glitch::InitializationCount == 0 )
  {
    InitializationSteps = glitch::getInitializationSteps();
    v3 = (InitializationSteps[1] - *InitializationSteps) >> 2;
    v4 = 4 * v3 - 4;
    for ( i = v3 - 1; i >= 0; v4 -= 4 )
    {
      v6 = glitch::getInitializationSteps();
      (*(void (**)(uint32_t))(*v6 + v4))(0);
      --i;
    }
    v0 = glitch::InitializationCount;
  }
  return v0 == 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::registerInitStep  (binary VA: 0xcd7bb0)
// Original: glitch::registerInitStep
// ----------------------------------------------------------------------------
int glitch::registerInitStep(glitch::Self *self)
{
  int *InitializationSteps;
  char *v2;
  int *v3;
  int v4;
  int *v5;
  unsigned int v7;
  uint32_t *v8;
  int v9;
  char *v10;
  uint32_t *v11;
  char *v12;
  char *v13;
  uint32_t *v14;
  int v15;
  int v16;
  size_t v17;
  unsigned int v18;
  int v19;

  InitializationSteps = glitch::getInitializationSteps();
  v2 = (char *)InitializationSteps[1];
  v3 = InitializationSteps;
  if ( v2 == (char *)InitializationSteps[2] )
  {
    v7 = (int)(uintptr_t)(&v2[-*InitializationSteps]) >> 2;
    v17 = 4;
    if ( v7 != 0 )
    {
      v17 = 0xFFFFFFFC;
      if ( v7 <= 2 * v7 )
      {
        v15 = 8 * v7;
        if ( 2 * v7 > 0x3FFFFFFF )
          v15 = -4;
        v17 = v15;
      }
    }
    v16 = (int)(uintptr_t)(&v2[-*InitializationSteps]) >> 2;
    v19 = sub_4EBDC0(v17);
    v18 = v19 + 4;
    v8 = (uint32_t *)(v19 + 4 * v16);
    if ( v8 != nullptr )
      *v8 = (uint32_t)(uintptr_t)(self);
    v9 = *v3;
    if ( v2 != (char *)*v3 )
    {
      v10 = (char *)*v3;
      v11 = (uint32_t *)v19;
      do
      {
        if ( v11 != nullptr )
          *v11 = *(uint32_t *)v10;
        v10 += 4;
        ++v11;
      }
      while ( v2 != v10 );
      v18 = v19 + 4 * ((unsigned int)(uintptr_t)(&v2[-v9 - 4]) >> 2) + 8;
    }
    v12 = (char *)v3[1];
    if ( v2 != v12 )
    {
      v13 = v2;
      v14 = (uint32_t *)v18;
      do
      {
        if ( v14 != nullptr )
          *v14 = *(uint32_t *)v13;
        v13 += 4;
        ++v14;
      }
      while ( v12 != v13 );
      v18 += 4 * ((unsigned int)(v12 - (v2 + 4)) >> 2) + 4;
    }
    if ( *v3 != 0 )
      gll_operator_delete_arr(*v3);
    *v3 = v19;
    v3[1] = v18;
    v3[2] = v17 + v19;
  }
  else
  {
    v4 = 0;
    if ( v2 != nullptr )
    {
      *(uint32_t *)v2 = (uint32_t)(uintptr_t)(self);
      v4 = v3[1];
    }
    v3[1] = v4 + 4;
  }
  v5 = glitch::getInitializationSteps();
  return (v5[1] - *v5) >> 2;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_void_bool_SAllocator_voi_ecf520::Destroy  (binary VA: 0xcef3f0)
// Original: std::vector<void (*)(bool),glitch::core::SAllocator<void (*)(bool),(glitch::memory::E_MEMORY_HINT)0>>::~vector
// ----------------------------------------------------------------------------
void g4_std::vector_void_bool_SAllocator_voi_ecf520::Destroy(std::vector<void (*)(bool), glitch::core::SAllocator<void (*)(bool), (glitch::memory::E_MEMORY_HINT)0>> *self)
{
  if ( *(uint32_t *)self != 0 )
    gll_operator_delete_arr(*(uint32_t *)self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::stringc2stringw  (binary VA: 0xcf0200)
// Original: glitch::core::stringc2stringw
// ----------------------------------------------------------------------------
glitch::core::Self * glitch::core::stringc2stringw(glitch::core::Self *self, const char *s)
{
  const char *v2;
  size_t v3;
  const char *v4;
  size_t v5;
  size_t v6;
  unsigned int v7;
  int v8;
  int v9;
  int v10;
  const char *v11;
  wchar_t * v12;
  const char *v13;
  int v14;
  unsigned int v15;
  __m128i v16;
  __m128i v17;
  __m128i v18;
  __m128i v19;
  __m128i v20;
  __m128i v21;
  __m128i v22;
  wchar_t *v23;
  const wchar_t *v24;
  unsigned int v26;
  unsigned int v27;
  unsigned int v28;
  uint32_t *v29;
  size_t v30;
  const char *v31;
  const wchar_t *v32;
  unsigned int v33;
  unsigned int v34;
  int v35;
  size_t v36;
  int v37;
  int v38;
  wchar_t *v39;
  size_t v40;
  unsigned int v41;
  uint32_t *v42;

  v2 = s;
  if ( s == nullptr )
  {
    *(uint32_t *)self = (uint32_t)(uintptr_t)(&unk_20DF960);
    return self;
  }
  v3 = strlen(s);
  v4 = &s[v3];
  if ( s != &s[v3] )
  {
    v5 = v3;
    v40 = v3;
    if ( v3 > 0xFFFFFFE )
      goto LABEL_48;
    v6 = 4 * v3 + 16;
    v7 = 4 * v5 + 32;
    if ( v7 > 0x1000 && v40 != 0 )
    {
      v8 = v7 & 0xFFF;
      v9 = 268435454;
      if ( v40 + ((unsigned int)(4096 - v8) >> 2) <= 0xFFFFFFE )
        v9 = v40 + ((unsigned int)(4096 - v8) >> 2);
      v6 = 4 * v9 + 16;
    }
    else
    {
      v9 = v40;
    }
    v31 = v4;
    v10 = sub_4EBDC0(v6);
    *(uint32_t *)(v10 + 4) = v9;
    *(uint32_t *)(v10 + 8) = 0;
    v11 = v31;
    v12 = (wchar_t *)((const wchar_t *)(v10 + 12));
    v35 = v10;
    v13 = s + 1;
    v34 = (unsigned int)(v31 - s) >> 4;
    v38 = 16 * v34;
    if ( 16 * v34 != 0 && (unsigned int)(v31 - s) > 0xF && (s > (char *)&v12[v31 - s] || v12 > (const wchar_t *)v31) )
    {
      v14 = 0;
      v15 = 0;
      do
      {
        v16 = *(__m128i *)&s[v14];
        v17 = _mm_cmpgt_epi8(g4_m128_from<__m128i>(0LL), v16);
        ++v15;
        v18 = _mm_unpacklo_epi8(v16, v17);
        v19 = _mm_unpackhi_epi8(v16, v17);
        v20 = _mm_cmpgt_epi16(g4_m128_from<__m128i>(0LL), v18);
        v21 = _mm_unpacklo_epi16(v18, v20);
        *(__m128i *)&v12[v14 + 4] = _mm_unpackhi_epi16(v18, v20);
        v22 = _mm_cmpgt_epi16(g4_m128_from<__m128i>(0LL), v19);
        *(__m128i *)&v12[v14] = v21;
        *(__m128i *)&v12[v14 + 8] = _mm_unpacklo_epi16(v19, v22);
        *(__m128i *)&v12[v14 + 12] = _mm_unpackhi_epi16(v19, v22);
        v14 += 16;
      }
      while ( v34 > v15 );
      v2 = &s[v38];
      v11 = v31;
      v23 = (wchar_t *)&v12[16 * v34];
      if ( v38 == v31 - s )
      {
LABEL_17:
        if ( (void *)v35 != (void *)g4_empty_rep_glw )
        {
          *(uint32_t *)(v35 + 8) = 0;
          *(uint32_t *)v35 = v40;
          v12[v40] = 0;
        }
        v24 = v12 - 3;
        if ( (int32_t)*(v12 - 1) >= 0 )
          goto LABEL_20;
        goto LABEL_25;
      }
      v13 = v2 + 1;
    }
    else
    {
      v23 = (wchar_t *)v12;
    }
    while ( 1 )
    {
      *v23++ = *v2;
      v2 = v13;
      if ( v13 == v11 )
        break;
      ++v13;
    }
    goto LABEL_17;
  }
  v12 = (wchar_t *)((const wchar_t *)&unk_20DF960);
  v24 = (const wchar_t *)(void *)g4_empty_rep_glw;
  if ( (intptr_t)(*(int32_t *)unk_20DF95C) >= 0 )
  {
LABEL_20:
    if ( v24 == (const wchar_t *)(void *)g4_empty_rep_glw )
    {
      *(uint32_t *)self = (uint32_t)(uintptr_t)(v12);
      return self;
    }
    __sync_add_and_fetch((volatile int32_t *)v12 - 1, 1u);
    *(uint32_t *)self = (uint32_t)(uintptr_t)(v12);
LABEL_45:
    if ( __sync_fetch_and_add((volatile int32_t *)v12 - 1, 0xFFFFFFFF) <= 0 )
      gll_operator_delete_arr((int)(uintptr_t)(v24));
    return self;
  }
LABEL_25:
  v26 = *(v12 - 3);
  v41 = *(v12 - 2);
  if ( v26 > 0xFFFFFFE )
LABEL_48:
    sub_1900180("basic_string::_S_create");
  if ( v26 > v41 && v26 < 2 * v41 )
    v26 = 2 * v41;
  v36 = 4 * v26 + 16;
  v27 = 4 * v26 + 32;
  if ( v27 > 0x1000 && v41 < v26 )
  {
    v28 = v26 + ((4096 - (v27 & 0xFFF)) >> 2);
    v26 = 268435454;
    if ( v28 <= 0xFFFFFFE )
      v26 = v28;
    v36 = 4 * v26 + 16;
  }
  v32 = v24;
  v33 = v26;
  v29 = (uint32_t *)sub_4EBDC0(v36);
  v29[2] = 0;
  v29[1] = v33;
  v30 = *(v12 - 3);
  v42 = v29;
  v37 = 0;
  v39 = (wchar_t *)(v29 + 3);
  v24 = v32;
  if ( v30 != 0 )
  {
    if ( v30 == 1 )
    {
      v29[3] = *v12;
    }
    else
    {
      wmemcpy(v39, v12, v30);
      v24 = v32;
    }
    v37 = *(v12 - 3);
  }
  if ( v42 != (uint32_t *)(void *)g4_empty_rep_glw )
  {
    v42[2] = 0;
    *v42 = v37;
    v42[v37 + 3] = 0;
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v39);
  if ( v24 != (const wchar_t *)(void *)g4_empty_rep_glw )
    goto LABEL_45;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::stringw2stringc  (binary VA: 0xcf05d0)
// Original: glitch::core::stringw2stringc
// ----------------------------------------------------------------------------
glitch::core::Self * glitch::core::stringw2stringc(glitch::core::Self *self, const wchar_t *s)
{
  const wchar_t *v2;
  size_t v3;
  const wchar_t *v4;
  unsigned int v5;
  int v6;
  size_t v7;
  int v8;
  const wchar_t *v9;
  int v10;
  const wchar_t *v11;
  volatile int32_t *v12;
  unsigned int v13;
  unsigned int v14;
  __m128i v15;
  __m128i v16;
  __m128i v17;
  __m128i v18;
  __m128i v19;
  __m128i v20;
  __m128i v21;
  __m128i v22;
  __m128i v23;
  __m128i v24;
  __m128i v25;
  __m128i v26;
  __m128i v27;
  __m128i v28;
  volatile int32_t *v29;
  wchar_t v30;
  int *v31;
  const wchar_t *v33;
  int *v34;
  int *v35;
  unsigned int v36;
  int v37;
  const wchar_t *v38;
  unsigned int v39;

  v2 = s;
  if ( s != nullptr )
  {
    v3 = wcslen(s);
    v4 = &s[v3];
    if ( s == v4 )
    {
      v12 = (volatile int32_t *)&unk_20D3E78;
      v31 = (int *)(&dword_20D3E6C);
      if ( (intptr_t)(*(int32_t *)unk_20D3E74) >= 0 )
      {
LABEL_19:
        if ( v31 == (int *)(&dword_20D3E6C) )
        {
          *(uint32_t *)self = (uint32_t)(uintptr_t)(v12);
          return self;
        }
        __sync_add_and_fetch(v12 - 1, 1u);
        *(uint32_t *)self = (uint32_t)(uintptr_t)(v12);
LABEL_26:
        if ( __sync_fetch_and_add(v12 - 1, 0xFFFFFFFF) <= 0 )
          gll_operator_delete_arr((int)(uintptr_t)(v31));
        return self;
      }
LABEL_25:
      v34 = v31;
      *(uint32_t *)self = sub_CD38A0((int)(uintptr_t)(v31));
      v31 = v34;
      if ( v34 == (int *)(&dword_20D3E6C) )
        return self;
      goto LABEL_26;
    }
    v5 = (int)(4 * v3) >> 2;
    v39 = v5;
    if ( v5 > 0x3FFFFFFC )
      sub_1900180("basic_string::_S_create");
    if ( v5 + 29 > 0x1000 && v5 != 0 )
    {
      v6 = v5 + 4096 - (((uint16_t)v5 + 29) & 0xFFF);
      v7 = v6 + 13;
    }
    else
    {
      v6 = (int)(4 * v3) >> 2;
      v7 = v5 + 13;
    }
    v33 = v4;
    v8 = sub_4EBDC0(v7);
    *(uint32_t *)(v8 + 4) = v6;
    *(uint32_t *)(v8 + 8) = 0;
    v9 = v33;
    v10 = v8;
    v35 = (int *)v8;
    v11 = s + 1;
    v12 = (volatile int32_t *)(v10 + 12);
    v36 = ((unsigned int)((char *)v33 - (char *)(s + 1)) >> 2) + 1;
    v37 = 16 * (v36 >> 4);
    if ( (wchar_t *)(intptr_t)(v37) != (wchar_t *)(uintptr_t)(wchar_t *)(0) && (v12 > (volatile int32_t *)(uintptr_t)(&s[v36]) || s > (wchar_t *)(uintptr_t)((volatile int32_t *)((char *)v12 + v36))) && v36 > 0xF )
    {
      v13 = 0;
      v14 = 0;
      do
      {
        v15 = *(__m128i *)&s[v13 + 4];
        v16 = *(__m128i *)&s[v13];
        v17 = _mm_unpacklo_epi16(v16, v15);
        v18 = _mm_unpackhi_epi16(v16, v15);
        v19 = *(__m128i *)&s[v13 + 12];
        v20 = _mm_unpacklo_epi16(_mm_unpacklo_epi16(v17, v18), _mm_unpackhi_epi16(v17, v18));
        v21 = *(__m128i *)&s[v13 + 8];
        v22 = _mm_unpacklo_epi16(v21, v19);
        v23 = _mm_unpackhi_epi16(v21, v19);
        v24 = _mm_unpacklo_epi16(_mm_unpacklo_epi16(v22, v23), _mm_unpackhi_epi16(v22, v23));
        ++v14;
        v25 = _mm_unpackhi_epi8(v20, v24);
        v26 = _mm_unpacklo_epi8(v20, v24);
        v27 = _mm_unpacklo_epi8(v26, v25);
        v28 = _mm_unpackhi_epi8(v26, v25);
        *(__m128i *)&v12[v13 / 4] = _mm_unpacklo_epi8(_mm_unpacklo_epi8(v27, v28), _mm_unpackhi_epi8(v27, v28));
        v13 += 16;
      }
      while ( v14 < v36 >> 4 );
      v9 = v33;
      v29 = &v12[v37 / 4u];
      v2 = &s[16 * (v36 >> 4)];
      if ( v36 == v37 )
      {
LABEL_16:
        if ( v35 != (int *)(uintptr_t)(&dword_20D3E6C) )
        {
          v35[2] = 0;
          *v35 = v39;
          *((uint8_t *)v35 + v39 + 12) = 0;
        }
        v31 = (int *)(v12 - 3);
        if ( *((int *)v12 - 1) >= 0 )
          goto LABEL_19;
        goto LABEL_25;
      }
      v11 = v2 + 1;
    }
    else
    {
      v29 = v12;
    }
    v38 = v9;
    while ( 1 )
    {
      v30 = *v2;
      v2 = v11;
      *(uint8_t *)v29 = v30;
      v29 = (volatile int32_t *)((char *)v29 + 1);
      if ( v38 == v11 )
        break;
      ++v11;
    }
    goto LABEL_16;
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&unk_20D3E78);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_11ec86::cleanup  (binary VA: 0xcf2190)
// Original: glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int,glitch::streaming::lod_cache::SCommandState *>,boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int,glitch::streaming::lod_cache::SCommandState *>,glitch::memory::SDefaultPoolAllocator,glitch::memory::SPoolMutex<glf::SpinLock>,32u,0u>>::cleanup
// ----------------------------------------------------------------------------
glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *>, boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *>, glitch::memory::SDefaultPoolAllocator, glitch::memory::SPoolMutex<glf::SpinLock::Self>, 32u, 0u>> * glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_11ec86::cleanup(glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *>, boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *>, glitch::memory::SDefaultPoolAllocator, glitch::memory::SPoolMutex<glf::SpinLock::Self>, 32u, 0u>> *self, glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> *a2)
{
  glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *>, boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *>, glitch::memory::SDefaultPoolAllocator, glitch::memory::SPoolMutex<glf::SpinLock::Self>, 32u, 0u>> *result;
  int v3;

  result = self;
  v3 = *((uint32_t *)a2 + 4) & 0x3FFFFFFF;
  _mm_mfence();
  if ( v3 == 0 )
    return (glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *>, boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *>, glitch::memory::SDefaultPoolAllocator, glitch::memory::SPoolMutex<glf::SpinLock::Self>, 32u, 0u>> *)sub_CD18F0(0, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_06e3c6::cleanup  (binary VA: 0xcf21b0)
// Original: glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int,glitch::streaming::lod_cache::SLodObject *>,boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int,glitch::streaming::lod_cache::SLodObject *>,glitch::memory::SDefaultPoolAllocator,glitch::memory::SPoolMutex<glf::SpinLock>,32u,0u>>::cleanup
// ----------------------------------------------------------------------------
glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *>, boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *>, glitch::memory::SDefaultPoolAllocator, glitch::memory::SPoolMutex<glf::SpinLock::Self>, 32u, 0u>> * glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_06e3c6::cleanup(glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *>, boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *>, glitch::memory::SDefaultPoolAllocator, glitch::memory::SPoolMutex<glf::SpinLock::Self>, 32u, 0u>> *self, glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> *a2)
{
  glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *>, boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *>, glitch::memory::SDefaultPoolAllocator, glitch::memory::SPoolMutex<glf::SpinLock::Self>, 32u, 0u>> *result;
  int v3;

  result = self;
  v3 = *((uint32_t *)a2 + 4) & 0x3FFFFFFF;
  _mm_mfence();
  if ( v3 == 0 )
    return (glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *>, boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *>, glitch::memory::SDefaultPoolAllocator, glitch::memory::SPoolMutex<glf::SpinLock::Self>, 32u, 0u>> *)sub_CD1BF0(0, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_7e00f5::cleanup  (binary VA: 0xcf2660)
// Original: glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int,glitch::streaming::CModifierStreamingModule::SObject *>,boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int,glitch::streaming::CModifierStreamingModule::SObject *>,glitch::memory::SDefaultPoolAllocator,glitch::memory::SPoolMutex<glf::SpinLock>,32u,0u>>::cleanup
// ----------------------------------------------------------------------------
glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *>, boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *>, glitch::memory::SDefaultPoolAllocator, glitch::memory::SPoolMutex<glf::SpinLock::Self>, 32u, 0u>> * glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_7e00f5::cleanup(glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *>, boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *>, glitch::memory::SDefaultPoolAllocator, glitch::memory::SPoolMutex<glf::SpinLock::Self>, 32u, 0u>> *self, glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> *a2)
{
  glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *>, boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *>, glitch::memory::SDefaultPoolAllocator, glitch::memory::SPoolMutex<glf::SpinLock::Self>, 32u, 0u>> *result;
  int v3;

  result = self;
  v3 = *((uint32_t *)a2 + 4) & 0x3FFFFFFF;
  _mm_mfence();
  if ( v3 == 0 )
    return (glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *>, boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *>, glitch::memory::SDefaultPoolAllocator, glitch::memory::SPoolMutex<glf::SpinLock::Self>, 32u, 0u>> *)sub_CD1A90(0, a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::STraversalState_unsigned_int_150381::push  (binary VA: 0xcf3850)
// Original: glitch::core::STraversalState<unsigned int>::push
// ----------------------------------------------------------------------------
int glitch::core::STraversalState_unsigned_int_150381::push(glitch::core::STraversalState<unsigned int> *self, const unsigned int *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_cf3850)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::SIntMapItem_unsigned_int_streaming_l_443799::setType  (binary VA: 0xcf5bb0)
// Original: glitch::core::SIntMapItem<unsigned int,glitch::streaming::lod_cache::SLodObject *>::setType
// ----------------------------------------------------------------------------
int32_t glitch::core::SIntMapItem_unsigned_int_streaming_l_443799::setType(int a1, int a2)
{
  int32_t v2;
  int32_t result;

  v2 = *(uint32_t *)(a1 + 16);
  _mm_mfence();
  while ( 1 )
  {
    result = __sync_val_compare_and_swap((volatile int32_t *)(a1 + 16), v2, (a2 << 30) | v2 & 0x3FFFFFFF);
    if ( v2 == result )
      break;
    v2 = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::SIntMapItem_unsigned_int_streaming_l_ee0b32::setType  (binary VA: 0xcf5bf0)
// Original: glitch::core::SIntMapItem<unsigned int,glitch::streaming::lod_cache::SCommandState *>::setType
// ----------------------------------------------------------------------------
int32_t glitch::core::SIntMapItem_unsigned_int_streaming_l_ee0b32::setType(int a1, int a2)
{
  int32_t v2;
  int32_t result;

  v2 = *(uint32_t *)(a1 + 16);
  _mm_mfence();
  while ( 1 )
  {
    result = __sync_val_compare_and_swap((volatile int32_t *)(a1 + 16), v2, (a2 << 30) | v2 & 0x3FFFFFFF);
    if ( v2 == result )
      break;
    v2 = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::SIntMapItem_unsigned_int_streaming_C_41bfac::setType  (binary VA: 0xcf6950)
// Original: glitch::core::SIntMapItem<unsigned int,glitch::streaming::CModifierStreamingModule::SObject *>::setType
// ----------------------------------------------------------------------------
int32_t glitch::core::SIntMapItem_unsigned_int_streaming_C_41bfac::setType(int a1, int a2)
{
  int32_t v2;
  int32_t result;

  v2 = *(uint32_t *)(a1 + 16);
  _mm_mfence();
  while ( 1 )
  {
    result = __sync_val_compare_and_swap((volatile int32_t *)(a1 + 16), v2, (a2 << 30) | v2 & 0x3FFFFFFF);
    if ( v2 == result )
      break;
    v2 = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_06e3c6::insert  (binary VA: 0xcf7410)
// Original: glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int,glitch::streaming::lod_cache::SLodObject *>,boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int,glitch::streaming::lod_cache::SLodObject *>,glitch::memory::SDefaultPoolAllocator,glitch::memory::SPoolMutex<glf::SpinLock>,32u,0u>>::insert_
// ----------------------------------------------------------------------------
int * glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_06e3c6::insert(glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *>, boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *>, glitch::memory::SDefaultPoolAllocator, glitch::memory::SPoolMutex<glf::SpinLock::Self>, 32u, 0u>> *self, glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> *a2, const unsigned int *a3, glitch::streaming::lod_cache::SLodObject *const *a4)
{
  uint32_t *v4;
  int v5;
  int v6;
  int32_t v7;
  int32_t v8;
  int v10;
  int32_t v11;
  int32_t v12;
  int v13;
  int v14;
  int v15;
  glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *>, boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *>, glitch::memory::SDefaultPoolAllocator, glitch::memory::SPoolMutex<glf::SpinLock::Self>, 32u, 0u>> *thisa;

  v4 = sub_605A40();
  v5 = (int)(uintptr_t)(v4);
  if ( v4 == nullptr )
    std::terminate();
  v4[4] = 0;
  v6 = *((uint32_t *)a2 + 4) >> 30;
  _mm_mfence();
  switch ( v6 )
  {
    case 0:
      v7 = *(uint32_t *)(v5 + 16);
      _mm_mfence();
      while ( 1 )
      {
        v8 = __sync_val_compare_and_swap((volatile int32_t *)(v5 + 16), v7, v7 & 0x3FFFFFFF | 0x40000000);
        if ( v7 == v8 )
          break;
        v7 = v8;
      }
      *(glitch::streaming::lod_cache::SLodObject **)(v5 + 4) = *a4;
      *(uint32_t *)v5 = *a3;
      return (int *)v5;
    case 1:
      v11 = *(uint32_t *)(v5 + 16);
      _mm_mfence();
      while ( 1 )
      {
        v12 = __sync_val_compare_and_swap((volatile int32_t *)(v5 + 16), v11, v11 & 0x3FFFFFFF | 0x40000000);
        if ( v11 == v12 )
          break;
        v11 = v12;
      }
      *(uint32_t *)v5 = *a3;
      *(glitch::streaming::lod_cache::SLodObject **)(v5 + 4) = *a4;
      v13 = *a3;
      if ( *a3 == *(uint32_t *)a2 )
        return (int *)v5;
      thisa = *(glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *>, boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *>, glitch::memory::SDefaultPoolAllocator, glitch::memory::SPoolMutex<glf::SpinLock::Self>, 32u, 0u>> **)a2;
      v14 = v5;
      break;
    case 2:
      v10 = *((uint32_t *)a2 + 1);
      if ( *(uint32_t *)a2 == (*a3 & (v10 ^ -v10)) )
      {
        if ( (v10 & *a3) != 0 )
        {
          glitch::core::SIntMapItem_unsigned_int_streaming_l_443799::setType(v5, 2);
          *(uint32_t *)v5 = *(uint32_t *)a2;
          *(uint32_t *)(v5 + 4) = *((uint32_t *)a2 + 1);
          *(uint32_t *)(v5 + 8) = *((uint32_t *)a2 + 2);
          *(uint32_t *)(v5 + 12) = (uint32_t)(uintptr_t)(glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_06e3c6::insert(
                                   self,
                                   *((glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> **)a2
                                   + 3),
                                   a3,
                                   a4));
          __sync_add_and_fetch((volatile int32_t *)(*(uint32_t *)(v5 + 8) + 16), 1u);
        }
        else
        {
          glitch::core::SIntMapItem_unsigned_int_streaming_l_443799::setType(v5, 2);
          *(uint32_t *)v5 = *(uint32_t *)a2;
          *(uint32_t *)(v5 + 4) = *((uint32_t *)a2 + 1);
          v15 = (int)(uintptr_t)(glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_06e3c6::insert(
                  self,
                  *((glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> **)a2 + 2),
                  a3,
                  a4));
          *(uint32_t *)(v5 + 8) = v15;
          *(uint32_t *)(v5 + 12) = *((uint32_t *)a2 + 3);
          __sync_add_and_fetch((volatile int32_t *)(v15 + 16), 1u);
        }
        __sync_add_and_fetch((volatile int32_t *)(*(uint32_t *)(v5 + 12) + 16), 1u);
        return (int *)v5;
      }
      glitch::core::SIntMapItem_unsigned_int_streaming_l_443799::setType(v5, 1);
      *(uint32_t *)v5 = *a3;
      v14 = v5;
      *(glitch::streaming::lod_cache::SLodObject **)(v5 + 4) = *a4;
      thisa = *(glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *>, boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *>, glitch::memory::SDefaultPoolAllocator, glitch::memory::SPoolMutex<glf::SpinLock::Self>, 32u, 0u>> **)a2;
      v13 = *a3;
      break;
    default:
      return nullptr;
  }
  return sub_CE4500(v13, v14, (unsigned int)(uintptr_t)(thisa), (int)(uintptr_t)(a2));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_7e00f5::insert  (binary VA: 0xcf7630)
// Original: glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int,glitch::streaming::CModifierStreamingModule::SObject *>,boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int,glitch::streaming::CModifierStreamingModule::SObject *>,glitch::memory::SDefaultPoolAllocator,glitch::memory::SPoolMutex<glf::SpinLock>,32u,0u>>::insert_
// ----------------------------------------------------------------------------
int * glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_7e00f5::insert(int a1, unsigned int *a2, int *a3, uint32_t *a4)
{
  uint32_t *v4;
  int v5;
  unsigned int v6;
  int32_t v7;
  int32_t v8;
  unsigned int v10;
  int32_t v11;
  int32_t v12;
  int v13;
  int v14;
  int v15;
  unsigned int v16;

  v4 = sub_605A40();
  v5 = (int)(uintptr_t)(v4);
  if ( v4 == nullptr )
    std::terminate();
  v4[4] = 0;
  v6 = a2[4] >> 30;
  _mm_mfence();
  switch ( v6 )
  {
    case 0u:
      v7 = *(uint32_t *)(v5 + 16);
      _mm_mfence();
      while ( 1 )
      {
        v8 = __sync_val_compare_and_swap((volatile int32_t *)(v5 + 16), v7, v7 & 0x3FFFFFFF | 0x40000000);
        if ( v7 == v8 )
          break;
        v7 = v8;
      }
      *(uint32_t *)(v5 + 4) = *a4;
      *(uint32_t *)v5 = *a3;
      return (int *)v5;
    case 1u:
      v11 = *(uint32_t *)(v5 + 16);
      _mm_mfence();
      while ( 1 )
      {
        v12 = __sync_val_compare_and_swap((volatile int32_t *)(v5 + 16), v11, v11 & 0x3FFFFFFF | 0x40000000);
        if ( v11 == v12 )
          break;
        v11 = v12;
      }
      *(uint32_t *)v5 = *a3;
      *(uint32_t *)(v5 + 4) = *a4;
      v13 = *a3;
      if ( *a3 == *a2 )
        return (int *)v5;
      v16 = *a2;
      v14 = v5;
      break;
    case 2u:
      v10 = a2[1];
      if ( *a2 == (*a3 & (v10 ^ -v10)) )
      {
        if ( (v10 & *a3) != 0 )
        {
          glitch::core::SIntMapItem_unsigned_int_streaming_C_41bfac::setType(v5, 2);
          *(uint32_t *)v5 = *a2;
          *(uint32_t *)(v5 + 4) = a2[1];
          *(uint32_t *)(v5 + 8) = a2[2];
          *(uint32_t *)(v5 + 12) = (uint32_t)(uintptr_t)(glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_7e00f5::insert(
                                   a1,
                                   a2[3],
                                   a3,
                                   a4));
          __sync_add_and_fetch((volatile int32_t *)(*(uint32_t *)(v5 + 8) + 16), 1u);
        }
        else
        {
          glitch::core::SIntMapItem_unsigned_int_streaming_C_41bfac::setType(v5, 2);
          *(uint32_t *)v5 = *a2;
          *(uint32_t *)(v5 + 4) = a2[1];
          v15 = (int)(uintptr_t)(glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_7e00f5::insert(
                  a1,
                  a2[2],
                  a3,
                  a4));
          *(uint32_t *)(v5 + 8) = v15;
          *(uint32_t *)(v5 + 12) = a2[3];
          __sync_add_and_fetch((volatile int32_t *)(v15 + 16), 1u);
        }
        __sync_add_and_fetch((volatile int32_t *)(*(uint32_t *)(v5 + 12) + 16), 1u);
        return (int *)v5;
      }
      glitch::core::SIntMapItem_unsigned_int_streaming_C_41bfac::setType(v5, 1);
      *(uint32_t *)v5 = *a3;
      v14 = v5;
      *(uint32_t *)(v5 + 4) = *a4;
      v16 = *a2;
      v13 = *a3;
      break;
    default:
      return nullptr;
  }
  return sub_CE5320(v13, v14, v16, (int)(uintptr_t)(a2));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_7e00f5::insert  (binary VA: 0xcf7850)
// Original: glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int,glitch::streaming::CModifierStreamingModule::SObject *>,boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int,glitch::streaming::CModifierStreamingModule::SObject *>,glitch::memory::SDefaultPoolAllocator,glitch::memory::SPoolMutex<glf::SpinLock>,32u,0u>>::insert
// ----------------------------------------------------------------------------
unsigned int glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_7e00f5::insert(int a1, unsigned int **a2, int *a3, uint32_t *a4)
{
  int v4;
  int *v5;
  unsigned int *v6;
  unsigned int result;

  v5 = glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_7e00f5::insert(
         a1,
         *a2,
         a3,
         a4);
  v6 = *a2;
  __sync_add_and_fetch(v5 + 4, 1u);
  _mm_mfence();
  __sync_sub_and_fetch((volatile int32_t *)v6 + 4, 1u);
  result = v6[4];
  _mm_mfence();
  if ( (result & 0x3FFFFFFF) == 0 )
    result = (unsigned int)(uintptr_t)(sub_CD1A90(v4, v6));
  *a2 = (unsigned int *)v5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_06e3c6::erase  (binary VA: 0xcf78e0)
// Original: glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int,glitch::streaming::lod_cache::SLodObject *>,boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int,glitch::streaming::lod_cache::SLodObject *>,glitch::memory::SDefaultPoolAllocator,glitch::memory::SPoolMutex<glf::SpinLock>,32u,0u>>::erase_
// ----------------------------------------------------------------------------
glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> * glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_06e3c6::erase(glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *>, boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *>, glitch::memory::SDefaultPoolAllocator, glitch::memory::SPoolMutex<glf::SpinLock::Self>, 32u, 0u>> *self, glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> **a2, const unsigned int *a3)
{
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> *v3;
  unsigned int v4;
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> *v6;
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> *v7;
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> **v8;
  volatile int32_t *v9;
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> **v10;
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> **v11;
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> **v12;

  v3 = (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> *)a2;
  v4 = (unsigned int)(uintptr_t)(a2[4]) >> 30;
  _mm_mfence();
  switch ( v4 )
  {
    case 0u:
      return v3;
    case 1u:
      if ( *(glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> **)a3 != *a2 )
        return v3;
      v6 = (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> *)sub_605A40();
      v3 = v6;
      if ( v6 != nullptr )
      {
        *((uint32_t *)v6 + 4) = 0;
        glitch::core::SIntMapItem_unsigned_int_streaming_l_443799::setType((int)(uintptr_t)(v6), 0);
        return v3;
      }
LABEL_15:
      std::terminate();
    case 2u:
      v7 = a2[1];
      if ( *a2 != (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> *)(*a3 & ((unsigned int)(uintptr_t)(v7) ^ -(int)(uintptr_t)(v7))) )
        return v3;
      if ( ((unsigned int)(uintptr_t)(v7) & *a3) != 0 )
      {
        v10 = (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> **)sub_605A40();
        if ( v10 != nullptr )
        {
          v10[4] = nullptr;
          v12 = v10;
          glitch::core::SIntMapItem_unsigned_int_streaming_l_443799::setType((int)(uintptr_t)(v10), 2);
          *v12 = *a2;
          v12[1] = a2[1];
          v12[2] = a2[2];
          v12[3] = (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> *)glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_06e3c6::erase(self, (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> **)(a2[3]), a3);
          __sync_add_and_fetch((volatile int32_t *)v12[2] + 4, 1u);
          __sync_add_and_fetch((volatile int32_t *)v12[3] + 4, 1u);
          return (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> *)v12;
        }
      }
      else
      {
        v8 = (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> **)sub_605A40();
        if ( v8 != nullptr )
        {
          v8[4] = nullptr;
          v11 = v8;
          glitch::core::SIntMapItem_unsigned_int_streaming_l_443799::setType((int)(uintptr_t)(v8), 2);
          *v11 = *a2;
          v11[1] = a2[1];
          v9 = (volatile int32_t *)glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_06e3c6::erase(
                                            self,
                                            (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> **)(a2[2]),
                                            a3);
          v11[2] = (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> *)v9;
          v11[3] = a2[3];
          __sync_add_and_fetch(v9 + 4, 1u);
          __sync_add_and_fetch((volatile int32_t *)v11[3] + 4, 1u);
          return (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SLodObject *> *)v11;
        }
      }
      goto LABEL_15;
    default:
      return nullptr;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_11ec86::erase  (binary VA: 0xcf7a70)
// Original: glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int,glitch::streaming::lod_cache::SCommandState *>,boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int,glitch::streaming::lod_cache::SCommandState *>,glitch::memory::SDefaultPoolAllocator,glitch::memory::SPoolMutex<glf::SpinLock>,32u,0u>>::erase_
// ----------------------------------------------------------------------------
glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> * glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_11ec86::erase(glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *>, boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *>, glitch::memory::SDefaultPoolAllocator, glitch::memory::SPoolMutex<glf::SpinLock::Self>, 32u, 0u>> *self, glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> **a2, const unsigned int *a3)
{
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> *v3;
  unsigned int v4;
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> *v6;
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> *v7;
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> **v8;
  volatile int32_t *v9;
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> **v10;
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> **v11;
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> **v12;

  v3 = (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> *)a2;
  v4 = (unsigned int)(uintptr_t)(a2[4]) >> 30;
  _mm_mfence();
  switch ( v4 )
  {
    case 0u:
      return v3;
    case 1u:
      if ( *(glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> **)a3 != *a2 )
        return v3;
      v6 = (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> *)sub_605A40();
      v3 = v6;
      if ( v6 != nullptr )
      {
        *((uint32_t *)v6 + 4) = 0;
        glitch::core::SIntMapItem_unsigned_int_streaming_l_ee0b32::setType((int)(uintptr_t)(v6), 0);
        return v3;
      }
LABEL_15:
      std::terminate();
    case 2u:
      v7 = a2[1];
      if ( *a2 != (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> *)(*a3 & ((unsigned int)(uintptr_t)(v7) ^ -(int)(uintptr_t)(v7))) )
        return v3;
      if ( ((unsigned int)(uintptr_t)(v7) & *a3) != 0 )
      {
        v10 = (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> **)sub_605A40();
        if ( v10 != nullptr )
        {
          v10[4] = nullptr;
          v12 = v10;
          glitch::core::SIntMapItem_unsigned_int_streaming_l_ee0b32::setType((int)(uintptr_t)(v10), 2);
          *v12 = *a2;
          v12[1] = a2[1];
          v12[2] = a2[2];
          v12[3] = (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> *)glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_11ec86::erase(self, (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> **)(a2[3]), a3);
          __sync_add_and_fetch((volatile int32_t *)v12[2] + 4, 1u);
          __sync_add_and_fetch((volatile int32_t *)v12[3] + 4, 1u);
          return (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> *)v12;
        }
      }
      else
      {
        v8 = (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> **)sub_605A40();
        if ( v8 != nullptr )
        {
          v8[4] = nullptr;
          v11 = v8;
          glitch::core::SIntMapItem_unsigned_int_streaming_l_ee0b32::setType((int)(uintptr_t)(v8), 2);
          *v11 = *a2;
          v11[1] = a2[1];
          v9 = (volatile int32_t *)glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_11ec86::erase(
                                            self,
                                            (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> **)(a2[2]),
                                            a3);
          v11[2] = (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> *)v9;
          v11[3] = a2[3];
          __sync_add_and_fetch(v9 + 4, 1u);
          __sync_add_and_fetch((volatile int32_t *)v11[3] + 4, 1u);
          return (glitch::core::SIntMapItem<unsigned int, glitch::streaming::lod_cache::SCommandState *> *)v11;
        }
      }
      goto LABEL_15;
    default:
      return nullptr;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_7e00f5::erase  (binary VA: 0xcf7c00)
// Original: glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int,glitch::streaming::CModifierStreamingModule::SObject *>,boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int,glitch::streaming::CModifierStreamingModule::SObject *>,glitch::memory::SDefaultPoolAllocator,glitch::memory::SPoolMutex<glf::SpinLock>,32u,0u>>::erase_
// ----------------------------------------------------------------------------
glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> * glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_7e00f5::erase(glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *>, boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *>, glitch::memory::SDefaultPoolAllocator, glitch::memory::SPoolMutex<glf::SpinLock::Self>, 32u, 0u>> *self, glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> **a2, const unsigned int *a3)
{
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> *v3;
  unsigned int v4;
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> *v6;
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> *v7;
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> **v8;
  volatile int32_t *v9;
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> **v10;
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> **v11;
  glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> **v12;

  v3 = (glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> *)a2;
  v4 = (unsigned int)(uintptr_t)(a2[4]) >> 30;
  _mm_mfence();
  switch ( v4 )
  {
    case 0u:
      return v3;
    case 1u:
      if ( *(glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> **)a3 != *a2 )
        return v3;
      v6 = (glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> *)sub_605A40();
      v3 = v6;
      if ( v6 != nullptr )
      {
        *((uint32_t *)v6 + 4) = 0;
        glitch::core::SIntMapItem_unsigned_int_streaming_C_41bfac::setType(
          (int)(uintptr_t)(v6),
          0);
        return v3;
      }
LABEL_15:
      std::terminate();
    case 2u:
      v7 = a2[1];
      if ( *a2 != (glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> *)(*a3 & ((unsigned int)(uintptr_t)(v7) ^ -(int)(uintptr_t)(v7))) )
        return v3;
      if ( ((unsigned int)(uintptr_t)(v7) & *a3) != 0 )
      {
        v10 = (glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> **)sub_605A40();
        if ( v10 != nullptr )
        {
          v10[4] = nullptr;
          v12 = v10;
          glitch::core::SIntMapItem_unsigned_int_streaming_C_41bfac::setType(
            (int)(uintptr_t)(v10),
            2);
          *v12 = *a2;
          v12[1] = a2[1];
          v12[2] = a2[2];
          v12[3] = (glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> *)glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_7e00f5::erase(self, (glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> **)(a2[3]), a3);
          __sync_add_and_fetch((volatile int32_t *)v12[2] + 4, 1u);
          __sync_add_and_fetch((volatile int32_t *)v12[3] + 4, 1u);
          return (glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> *)v12;
        }
      }
      else
      {
        v8 = (glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> **)sub_605A40();
        if ( v8 != nullptr )
        {
          v8[4] = nullptr;
          v11 = v8;
          glitch::core::SIntMapItem_unsigned_int_streaming_C_41bfac::setType(
            (int)(uintptr_t)(v8),
            2);
          *v11 = *a2;
          v11[1] = a2[1];
          v9 = (volatile int32_t *)glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_7e00f5::erase(
                                            self,
                                            (glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> **)(a2[2]),
                                            a3);
          v11[2] = (glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> *)v9;
          v11[3] = a2[3];
          __sync_add_and_fetch(v9 + 4, 1u);
          __sync_add_and_fetch((volatile int32_t *)v11[3] + 4, 1u);
          return (glitch::core::SIntMapItem<unsigned int, glitch::streaming::CModifierStreamingModule::SObject *> *)v11;
        }
      }
      goto LABEL_15;
    default:
      return nullptr;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_11ec86::insert  (binary VA: 0xcf7d90)
// Original: glitch::core::CIntMapHelper<glitch::core::SIntMapItem<unsigned int,glitch::streaming::lod_cache::SCommandState *>,boost::fast_pool_allocator<glitch::core::SIntMapItem<unsigned int,glitch::streaming::lod_cache::SCommandState *>,glitch::memory::SDefaultPoolAllocator,glitch::memory::SPoolMutex<glf::SpinLock>,32u,0u>>::insert_
// ----------------------------------------------------------------------------
int * glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_11ec86::insert(int a1, unsigned int *a2, int *a3, uint32_t *a4)
{
  uint32_t *v4;
  int v5;
  unsigned int v6;
  int32_t v7;
  int32_t v8;
  unsigned int v10;
  int32_t v11;
  int32_t v12;
  int v13;
  int v14;
  int v15;
  unsigned int v16;

  v4 = sub_605A40();
  v5 = (int)(uintptr_t)(v4);
  if ( v4 == nullptr )
    std::terminate();
  v4[4] = 0;
  v6 = a2[4] >> 30;
  _mm_mfence();
  switch ( v6 )
  {
    case 0u:
      v7 = *(uint32_t *)(v5 + 16);
      _mm_mfence();
      while ( 1 )
      {
        v8 = __sync_val_compare_and_swap((volatile int32_t *)(v5 + 16), v7, v7 & 0x3FFFFFFF | 0x40000000);
        if ( v7 == v8 )
          break;
        v7 = v8;
      }
      *(uint32_t *)(v5 + 4) = *a4;
      *(uint32_t *)v5 = *a3;
      return (int *)v5;
    case 1u:
      v11 = *(uint32_t *)(v5 + 16);
      _mm_mfence();
      while ( 1 )
      {
        v12 = __sync_val_compare_and_swap((volatile int32_t *)(v5 + 16), v11, v11 & 0x3FFFFFFF | 0x40000000);
        if ( v11 == v12 )
          break;
        v11 = v12;
      }
      *(uint32_t *)v5 = *a3;
      *(uint32_t *)(v5 + 4) = *a4;
      v13 = *a3;
      if ( *a3 == *a2 )
        return (int *)v5;
      v16 = *a2;
      v14 = v5;
      break;
    case 2u:
      v10 = a2[1];
      if ( *a2 == (*a3 & (v10 ^ -v10)) )
      {
        if ( (v10 & *a3) != 0 )
        {
          glitch::core::SIntMapItem_unsigned_int_streaming_l_ee0b32::setType(v5, 2);
          *(uint32_t *)v5 = *a2;
          *(uint32_t *)(v5 + 4) = a2[1];
          *(uint32_t *)(v5 + 8) = a2[2];
          *(uint32_t *)(v5 + 12) = (uint32_t)(uintptr_t)(glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_11ec86::insert(
                                   a1,
                                   (unsigned int *)(uintptr_t)(a2[3]),
                                   a3,
                                   a4));
          __sync_add_and_fetch((volatile int32_t *)(*(uint32_t *)(v5 + 8) + 16), 1u);
        }
        else
        {
          glitch::core::SIntMapItem_unsigned_int_streaming_l_ee0b32::setType(v5, 2);
          *(uint32_t *)v5 = *a2;
          *(uint32_t *)(v5 + 4) = a2[1];
          v15 = (int)(uintptr_t)(glitch::core::CIntMapHelper_SIntMapItem_unsigned_int_11ec86::insert(
                  a1,
                  (unsigned int *)(uintptr_t)(a2[2]),
                  a3,
                  a4));
          *(uint32_t *)(v5 + 8) = v15;
          *(uint32_t *)(v5 + 12) = a2[3];
          __sync_add_and_fetch((volatile int32_t *)(v15 + 16), 1u);
        }
        __sync_add_and_fetch((volatile int32_t *)(*(uint32_t *)(v5 + 12) + 16), 1u);
        return (int *)v5;
      }
      glitch::core::SIntMapItem_unsigned_int_streaming_l_ee0b32::setType(v5, 1);
      *(uint32_t *)v5 = *a3;
      v14 = v5;
      *(uint32_t *)(v5 + 4) = *a4;
      v16 = *a2;
      v13 = *a3;
      break;
    default:
      return nullptr;
  }
  return sub_CE75C0(v13, v14, v16, (int)(uintptr_t)(a2));
}

// ----------------------------------------------------------------------------
// Function: glitch::createDeviceEx  (binary VA: 0xd23840)
// Original: glitch::createDeviceEx
// ----------------------------------------------------------------------------
int * glitch::createDeviceEx(int *a1, glf::App::Self *a2, uint32_t *a3)
{
  int v3;
  volatile int32_t *v5;

  v3 = opNew(0x88u);
  glitch::CGlfDevice::Construct((glitch::IDevice::Self *)v3, a2, a3);
  *a1 = v3;
  if ( v3 != 0 )
  {
    sub_8B1B00((volatile int32_t *)(v3 + 4));
    glitch::IDevice::initialize((glitch::IDevice::Self *)v3);
    if ( *(uint32_t *)(v3 + 8) == 0 )
    {
      G4_VCALL<void>(v3, 44);
      glitch::IDevice::run((glitch::IDevice::Self *)v3);
      v5 = (volatile int32_t *)*a1;
      *a1 = 0;
      if ( v5 != nullptr )
        sub_5459C0(v5);
    }
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::createDeviceEx  (binary VA: 0xd238f0)
// Original: glitch::createDeviceEx
// ----------------------------------------------------------------------------
glitch::Self * glitch::createDeviceEx(glitch::Self *self, glf::App::Self *a2)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (glitch::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_d238f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::normalize_float_id_c8d10b  (binary VA: 0xd36190)
// Original: glitch::core::normalize<float>
// ----------------------------------------------------------------------------
float * glitch::core::normalize_float_id_c8d10b(float *a1, float *a2)
{
  float *result;
  float v3; // xmm3_4
  float v4; // xmm2_4
  float v5; // xmm1_4
  float v6; // xmm0_4
  float v7; // xmm4_4
  float v8; // xmm0_4

  result = a1;
  v3 = *a2;
  *a1 = *a2;
  v4 = a2[1];
  a1[1] = v4;
  v5 = a2[2];
  a1[2] = v5;
  v6 = (float)((float)(v4 * v4) + (float)(v3 * v3)) + (float)(v5 * v5);
  if ( v6 != 0.0 )
  {
    v7 = 1.0 / fsqrt(v6);
    v8 = (float)((float)((float)(v6 * v7) * v7) + -3.0) * (float)(v7 * -0.5);
    *a1 = v3 * v8;
    a1[1] = v4 * v8;
    a1[2] = v8 * v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::absoluteCameraPositionFromViewMatrix_float_id_782a2b  (binary VA: 0xd38a30)
// Original: glitch::core::absoluteCameraPositionFromViewMatrix<float>
// ----------------------------------------------------------------------------
float * glitch::core::absoluteCameraPositionFromViewMatrix_float_id_782a2b(float *a1, float *a2)
{
  float v4; // xmm2_4
  float v5; // xmm4_4
  float v6; // xmm3_4
  float v7; // xmm1_4
  float v8; // xmm5_4
  float v9; // xmm3_4
  float v10; // xmm0_4
  float v11; // xmm2_4

  v4 = -a2[12];
  *a1 = v4;
  v5 = -a2[13];
  a1[1] = v5;
  v6 = -a2[14];
  a1[2] = v6;
  v7 = (float)((float)((float)(a2[4] * v4) + (float)(a2[5] * v5)) + a2[7]) + (float)(a2[6] * v6);
  v8 = a2[10] * v6;
  v9 = v6 * a2[2];
  v10 = (float)((float)(a2[8] * v4) + (float)(a2[9] * v5)) + a2[11];
  v11 = (float)((float)(v4 * *a2) + (float)(v5 * a2[1])) + a2[3];
  a1[1] = v7;
  a1[2] = v10 + v8;
  *a1 = v11 + v9;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::rowMatrixProduct34_CMatrix4_float_CMatrix4_2ae000  (binary VA: 0xd394e0)
// Original: glitch::core::rowMatrixProduct34<glitch::core::CMatrix4<float>,glitch::core::CMatrix4<float>,float [16]>
// ----------------------------------------------------------------------------
float * glitch::core::rowMatrixProduct34_CMatrix4_float_CMatrix4_2ae000(int a1, float *a2, float *a3)
{
  float *result;
  float v5; // xmm0_4
  float v6; // xmm1_4
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm1_4
  float v10; // xmm0_4

  result = a2;
  *(float *)a1 = (float)((float)(a2[4] * a3[1]) + (float)(*a2 * *a3)) + (float)(a2[8] * a3[2]);
  *(float *)(a1 + 4) = (float)((float)(a2[5] * a3[1]) + (float)(a2[1] * *a3)) + (float)(a2[9] * a3[2]);
  v5 = (float)(result[6] * a3[1]) + (float)(result[2] * *a3);
  v6 = a2[10] * a3[2];
  *(uint32_t *)(a1 + 12) = 0;
  *(float *)(a1 + 8) = v5 + v6;
  *(float *)(a1 + 16) = (float)((float)(a2[4] * a3[5]) + (float)(*a2 * a3[4])) + (float)(a2[8] * a3[6]);
  *(float *)(a1 + 20) = (float)((float)(a2[5] * a3[5]) + (float)(a2[1] * a3[4])) + (float)(a2[9] * a3[6]);
  v7 = (float)(result[6] * a3[5]) + (float)(result[2] * a3[4]);
  v8 = a2[10] * a3[6];
  *(uint32_t *)(a1 + 28) = 0;
  *(float *)(a1 + 24) = v7 + v8;
  *(float *)(a1 + 32) = (float)((float)(a2[4] * a3[9]) + (float)(*a2 * a3[8])) + (float)(a2[8] * a3[10]);
  *(float *)(a1 + 36) = (float)((float)(a2[5] * a3[9]) + (float)(a2[1] * a3[8])) + (float)(a2[9] * a3[10]);
  *(float *)(a1 + 40) = (float)((float)(a2[6] * a3[9]) + (float)(a2[2] * a3[8])) + (float)(a2[10] * a3[10]);
  *(uint32_t *)(a1 + 44) = 0;
  *(float *)(a1 + 48) = (float)((float)((float)(*a2 * a3[12]) + (float)(a2[4] * a3[13])) + a2[12])
                      + (float)(a2[8] * a3[14]);
  *(float *)(a1 + 52) = (float)((float)((float)(a2[1] * a3[12]) + (float)(a2[5] * a3[13])) + a2[13])
                      + (float)(a2[9] * a3[14]);
  v9 = a2[10] * a3[14];
  v10 = (float)((float)(a2[2] * a3[12]) + (float)(result[6] * a3[13])) + result[14];
  *(uint32_t *)(a1 + 60) = 1065353216;
  *(float *)(a1 + 56) = v10 + v9;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::CMatrix4Base_float_id_159183::mult34  (binary VA: 0xd832c0)
// Original: glitch::core::detail::CMatrix4Base<float>::mult34
// ----------------------------------------------------------------------------
glitch::core::detail::CMatrix4Base<float> * glitch::core::detail::CMatrix4Base_float_id_159183::mult34(glitch::core::detail::CMatrix4Base<float> *self, const glitch::core::detail::CMatrix4Base<float> *a2, glitch::core::detail::CMatrix4Base<float> *a3)
{
  float v6; // xmm0_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  float v10; // xmm1_4
  float v11; // xmm0_4

  *(float *)a3 = (float)((float)(*((float *)a2 + 1) * *((float *)self + 4)) + (float)(*(float *)a2 * *(float *)self))
               + (float)(*((float *)a2 + 2) * *((float *)self + 8));
  *((float *)a3 + 1) = (float)((float)(*((float *)a2 + 1) * *((float *)self + 5))
                             + (float)(*(float *)a2 * *((float *)self + 1)))
                     + (float)(*((float *)a2 + 2) * *((float *)self + 9));
  v6 = (float)(*((float *)a2 + 1) * *((float *)self + 6)) + (float)(*(float *)a2 * *((float *)self + 2));
  v7 = *((float *)a2 + 2) * *((float *)self + 10);
  *((uint32_t *)a3 + 3) = 0;
  *((float *)a3 + 2) = v6 + v7;
  *((float *)a3 + 4) = (float)((float)(*((float *)a2 + 5) * *((float *)self + 4))
                             + (float)(*((float *)a2 + 4) * *(float *)self))
                     + (float)(*((float *)a2 + 6) * *((float *)self + 8));
  *((float *)a3 + 5) = (float)((float)(*((float *)a2 + 5) * *((float *)self + 5))
                             + (float)(*((float *)a2 + 4) * *((float *)self + 1)))
                     + (float)(*((float *)a2 + 6) * *((float *)self + 9));
  v8 = (float)(*((float *)a2 + 5) * *((float *)self + 6)) + (float)(*((float *)a2 + 4) * *((float *)self + 2));
  v9 = *((float *)a2 + 6) * *((float *)self + 10);
  *((uint32_t *)a3 + 7) = 0;
  *((float *)a3 + 6) = v8 + v9;
  *((float *)a3 + 8) = (float)((float)(*((float *)a2 + 9) * *((float *)self + 4))
                             + (float)(*((float *)a2 + 8) * *(float *)self))
                     + (float)(*((float *)a2 + 10) * *((float *)self + 8));
  *((float *)a3 + 9) = (float)((float)(*((float *)a2 + 9) * *((float *)self + 5))
                             + (float)(*((float *)a2 + 8) * *((float *)self + 1)))
                     + (float)(*((float *)a2 + 10) * *((float *)self + 9));
  *((float *)a3 + 10) = (float)((float)(*((float *)a2 + 9) * *((float *)self + 6))
                              + (float)(*((float *)a2 + 8) * *((float *)self + 2)))
                      + (float)(*((float *)a2 + 10) * *((float *)self + 10));
  *((uint32_t *)a3 + 11) = 0;
  *((float *)a3 + 12) = (float)((float)((float)(*((float *)a2 + 12) * *(float *)self)
                                      + (float)(*((float *)a2 + 13) * *((float *)self + 4)))
                              + *((float *)self + 12))
                      + (float)(*((float *)a2 + 14) * *((float *)self + 8));
  *((float *)a3 + 13) = (float)((float)((float)(*((float *)a2 + 12) * *((float *)self + 1))
                                      + (float)(*((float *)a2 + 13) * *((float *)self + 5)))
                              + *((float *)self + 13))
                      + (float)(*((float *)a2 + 14) * *((float *)self + 9));
  v10 = *((float *)a2 + 14) * *((float *)self + 10);
  v11 = (float)((float)(*((float *)a2 + 12) * *((float *)self + 2)) + (float)(*((float *)a2 + 13) * *((float *)self + 6)))
      + *((float *)self + 14);
  *((uint32_t *)a3 + 15) = 1065353216;
  *((float *)a3 + 14) = v11 + v10;
  return a3;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CMatrix4_float_id_d51f95::transformBoxEx  (binary VA: 0xd834f0)
// Original: glitch::core::CMatrix4<float>::transformBoxEx
// ----------------------------------------------------------------------------
float * glitch::core::CMatrix4_float_id_d51f95::transformBoxEx(float *a1, float *a2)
{
  float *result;
  float v3; // xmm4_4
  float v4; // xmm3_4
  float v5; // xmm5_4
  float v6; // xmm6_4
  float v7; // xmm2_4
  float v8; // xmm0_4
  float v9; // xmm1_4
  float v10; // xmm7_4
  float v11; // xmm5_4
  float v12; // xmm6_4
  float v13; // xmm5_4
  float v14; // xmm7_4
  float v15; // xmm5_4
  float v16; // xmm7_4
  float v17; // xmm6_4
  float v18; // xmm7_4
  float v19; // xmm5_4
  float v20; // xmm6_4
  float v21; // xmm5_4
  float v22; // xmm6_4
  float v23; // xmm7_4
  float v24; // xmm6_4
  float v25; // xmm5_4
  float v26; // xmm7_4
  float v27; // xmm5_4
  float v28; // xmm6_4
  float v29; // xmm7_4
  float v30; // xmm5_4
  float v31; // xmm5_4
  float v32; // xmm4_4
  float v33; // xmm3_4
  float v34; // xmm7_4
  float v35; // xmm3_4
  float v36; // xmm6_4
  float v37; // xmm2_4
  float v38; // xmm1_4
  float v39; // xmm7_4
  float v40; // xmm3_4
  float v41; // xmm5_4
  float v42; // xmm0_4
  float v43; // xmm5_4
  float v44;
  float v45;
  float v46;
  float v47;
  float v48;
  float v49;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  float v55;
  float v56;
  float v57;

  result = a2;
  v3 = *a2;
  v4 = a2[3];
  v48 = a2[5];
  v5 = *a2 * *a1;
  v52 = a1[12];
  v6 = *a1 * v4;
  v54 = a1[13];
  v7 = a2[1];
  v56 = a1[14];
  v8 = a2[2];
  v9 = a2[4];
  if ( v6 <= v5 )
  {
    v10 = v52 + v6;
    v44 = v5 + v52;
  }
  else
  {
    v10 = v52 + v5;
    v44 = v6 + v52;
  }
  v11 = a1[4];
  v12 = v7 * v11;
  v13 = v11 * v9;
  if ( v13 <= v12 )
  {
    v14 = v10 + v13;
    v15 = v44 + v12;
  }
  else
  {
    v14 = v10 + v12;
    v15 = v13 + v44;
  }
  v46 = v14;
  v16 = a1[8];
  v17 = v8 * v16;
  v18 = v16 * v48;
  if ( v18 <= v17 )
  {
    v19 = v15 + v17;
    v49 = v18 + v46;
  }
  else
  {
    v19 = v15 + v18;
    v49 = v17 + v46;
  }
  v53 = v19;
  v20 = a1[1];
  v21 = v3 * v20;
  v22 = v20 * v4;
  if ( v22 <= v21 )
  {
    v23 = v54 + v22;
    v47 = v21 + v54;
  }
  else
  {
    v23 = v54 + v21;
    v47 = v22 + v54;
  }
  v24 = a1[5] * v7;
  v25 = a1[5] * v9;
  if ( v25 <= v24 )
  {
    v26 = v23 + v25;
    v27 = v47 + v24;
  }
  else
  {
    v26 = v23 + v24;
    v27 = v25 + v47;
  }
  v45 = v26;
  v28 = a1[9] * v8;
  v29 = a1[9] * v48;
  if ( v29 <= v28 )
  {
    v30 = v27 + v28;
    v50 = v29 + v45;
  }
  else
  {
    v30 = v27 + v29;
    v50 = v28 + v45;
  }
  v55 = v30;
  v31 = a1[2];
  v32 = v3 * v31;
  v33 = v4 * v31;
  if ( v33 > v32 )
  {
    v34 = v56 + v32;
    v35 = v33 + v56;
  }
  else
  {
    v34 = v56 + v33;
    v35 = v56 + v32;
  }
  v36 = a1[6];
  v37 = v7 * v36;
  v38 = v9 * v36;
  if ( v38 > v37 )
  {
    v39 = v34 + v37;
    v40 = v35 + v38;
  }
  else
  {
    v39 = v34 + v38;
    v40 = v35 + v37;
  }
  v41 = a1[10];
  v42 = v8 * v41;
  v43 = v41 * v48;
  if ( v43 > v42 )
  {
    v51 = v42 + v39;
    v57 = v43 + v40;
  }
  else
  {
    v51 = v43 + v39;
    v57 = v42 + v40;
  }
  *a2 = v49;
  a2[1] = v50;
  a2[2] = v51;
  a2[3] = v53;
  a2[4] = v55;
  a2[5] = v57;
  return result;
}

// ----------------------------------------------------------------------------
// Function: g4_std::vector_void_collada_CAnimationT_002bc2::M_fill_insert  (binary VA: 0xd87cc0)
// Original: std::vector<void (*)(glitch::collada::CAnimationTrackEx const*,void *,glitch::collada::animation_track::CApplicatorInfo *,glitch::collada::SAnimationTrackHandlingType,void const*,void *),glitch::core::SAllocator<void (*)(glitch::collada::CAnimationTrackEx const*,void *,glitch::collada::animation_track::CApplicatorInfo *,glitch::collada::SAnimationTrackHandlingType,void const*,void *),(glitch::memory::E_MEMORY_HINT)0>>::_M_fill_insert
// ----------------------------------------------------------------------------
void g4_std::vector_void_collada_CAnimationT_002bc2::M_fill_insert(int *a1, char *src, unsigned int a3, unsigned int *a4)
{
  unsigned int *v4;
  unsigned int v5;
  unsigned int v6;
  bool v7;
  unsigned int v8;
  int v9;
  int v10;
  unsigned int *v11;
  unsigned int i;
  uint32_t *v13;
  char *v14;
  char *v15;
  char *v16;
  uint32_t *v17;
  unsigned int v18;
  unsigned int *v19;
  unsigned int *v20;
  char *v21;
  unsigned int v22;
  unsigned int v23;
  unsigned int *v24;
  unsigned int j;
  __m128i *v26;
  __m128i v27;
  unsigned int v28;
  size_t v29;
  unsigned int v30;
  unsigned int *v31;
  unsigned int *v32;
  unsigned int *v33;
  unsigned int v34;
  bool v35;
  unsigned int *v36;
  unsigned int v37;
  __m128i v38;
  unsigned int v39;
  __m128i *v40;
  unsigned int *v41;
  int v42;
  unsigned int v43;
  int v44;
  int v45;
  uint32_t *v46;
  unsigned int *v47;
  uint8_t *v48;
  int v49;
  unsigned int v50;
  int v51;
  char *v52;
  unsigned int v53;
  unsigned int v54;
  unsigned int v55;
  unsigned int v56;
  unsigned int v57;

  if ( a3 == 0 )
    return;
  v4 = (unsigned int *)a1[1];
  if ( a3 > (a1[2] - (int)(uintptr_t)(v4)) >> 2 )
  {
    v48 = (uint8_t *)*a1;
    v5 = ((int)(uintptr_t)(v4) - *a1) >> 2;
    if ( a3 > 0x3FFFFFFF - v5 )
      sub_1900180("vector::_M_fill_insert");
    v6 = a3;
    if ( v5 >= a3 )
      v6 = v5;
    v7 = __CFADD__(v6, v5);
    v8 = v6 + v5;
    if ( v7 || v8 > 0x3FFFFFFF )
    {
      v44 = -4;
      v29 = 0xFFFFFFFC;
      v9 = (src - (char *)(v48)) >> 2;
    }
    else
    {
      v9 = (src - (char *)(v48)) >> 2;
      if ( v8 == 0 )
      {
        v49 = 0;
        v44 = 0;
        v10 = 0;
        goto LABEL_10;
      }
      v44 = 4 * v8;
      v29 = 4 * v8;
    }
    v42 = v9;
    v49 = sub_4EBDC0(v29);
    v9 = v42;
    v10 = v49;
LABEL_10:
    v11 = (unsigned int *)(v10 + 4 * v9);
    for ( i = a3; i != 0; --i )
    {
      if ( v11 != nullptr )
        *v11 = *a4;
      ++v11;
    }
    v13 = (uint32_t *)v49;
    v45 = *a1;
    if ( (char *)*a1 != src )
    {
      v14 = (char *)*a1;
      do
      {
        if ( v13 != nullptr )
          *v13 = *(uint32_t *)v14;
        v14 += 4;
        ++v13;
      }
      while ( v14 != src );
      v13 = (uint32_t *)(v49 + 4 * ((unsigned int)(uintptr_t)(&src[-v45 - 4]) >> 2) + 4);
    }
    v46 = &v13[a3];
    v15 = (char *)a1[1];
    if ( v15 != src )
    {
      v16 = src;
      v17 = &v13[a3];
      do
      {
        if ( v17 != nullptr )
          *v17 = *(uint32_t *)v16;
        v16 += 4;
        ++v17;
      }
      while ( v15 != v16 );
      v46 += ((unsigned int)(v15 - (src + 4)) >> 2) + 1;
    }
    if ( *a1 != 0 )
      gll_operator_delete_arr(*a1);
    *a1 = v49;
    a1[1] = (int)(uintptr_t)(v46);
    a1[2] = v44 + v49;
    return;
  }
  v18 = *a4;
  v50 = ((char *)v4 - src) >> 2;
  if ( a3 >= v50 )
  {
    v30 = a3 - v50;
    v31 = (unsigned int *)a1[1];
    if ( a3 != v50 )
    {
      do
      {
        if ( v31 != nullptr )
          *v31 = v18;
        ++v31;
        --v30;
      }
      while ( v30 != 0 );
      v31 = (unsigned int *)a1[1];
      v30 = a3 - v50;
    }
    v32 = &v31[v30];
    a1[1] = (int)(uintptr_t)(v32);
    if ( v4 == (unsigned int *)src )
    {
      a1[1] = (int)(uintptr_t)(&v32[v50]);
    }
    else
    {
      v33 = (unsigned int *)src;
      do
      {
        if ( v32 != nullptr )
          *v32 = *v33;
        ++v33;
        ++v32;
      }
      while ( v4 != v33 );
      a1[1] += 4 * v50;
      v56 = ((unsigned int)((char *)v4 - (src + 4)) >> 2) + 1;
      v34 = -((uint8_t)((uint8_t)(uintptr_t)(src) & 0xF) >> 2) & 3;
      if ( v34 > v56 )
        v34 = ((unsigned int)((char *)v4 - (src + 4)) >> 2) + 1;
      v35 = v34 == 0;
      v53 = v34;
      v36 = (unsigned int *)src;
      if ( v35 )
        goto LABEL_82;
      v37 = 0;
      do
      {
        ++v37;
        *v36++ = v18;
      }
      while ( v53 > v37 );
      if ( v56 != v53 )
      {
LABEL_82:
        v57 = v56 - v53;
        if ( 4 * (v57 >> 2) == 0 )
          goto LABEL_83;
        v38 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v18), 0);
        v39 = 0;
        v40 = (__m128i *)&src[4 * v53];
        do
        {
          ++v39;
          *v40++ = v38;
        }
        while ( v39 < v57 >> 2 );
        v36 += 4 * (v57 >> 2);
        if ( v57 != 4 * (v57 >> 2) )
        {
LABEL_83:
          do
          {
            *v36 = v18;
            v41 = v36 + 1;
            if ( v4 == v41 )
              break;
            *v41 = v18;
            v36 = v41 + 1;
          }
          while ( v4 != v36 );
        }
      }
    }
  }
  else
  {
    v51 = 4 * a3;
    v47 = &v4[-a3];
    v19 = (unsigned int *)a1[1];
    if ( v4 != v47 )
    {
      v20 = &v4[-a3];
      do
      {
        if ( v19 != nullptr )
          *v19 = *v20;
        ++v20;
        ++v19;
      }
      while ( v4 != v20 );
      v19 = (unsigned int *)a1[1];
    }
    a1[1] = (int)(uintptr_t)(&v19[v51 / 4u]);
    if ( ((char *)v47 - src) >> 2 != 0 )
    {
      v43 = v18;
      memmove(&v4[-(((char *)v47 - src) >> 2)], src, 4 * (((char *)v47 - src) >> 2));
      v18 = v43;
    }
    v21 = &src[v51];
    v52 = &src[v51];
    if ( v52 != src )
    {
      v22 = ((unsigned int)(v21 - (src + 4)) >> 2) + 1;
      v23 = -((uint8_t)((uint8_t)(uintptr_t)(src) & 0xF) >> 2) & 3;
      v54 = v22;
      if ( v22 <= v23 )
        v23 = v22;
      v24 = (unsigned int *)src;
      if ( v23 == 0 )
        goto LABEL_84;
      for ( j = 0; j < v23; ++j )
        *v24++ = v18;
      if ( v54 != v23 )
      {
LABEL_84:
        v55 = v54 - v23;
        if ( 4 * (v55 >> 2) == 0 )
          goto LABEL_85;
        v26 = (__m128i *)&src[4 * v23];
        v27 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v18), 0);
        v28 = 0;
        do
        {
          ++v28;
          *v26++ = v27;
        }
        while ( v28 < v55 >> 2 );
        v24 += 4 * (v55 >> 2);
        if ( v55 != 4 * (v55 >> 2) )
        {
LABEL_85:
          do
            *v24++ = v18;
          while ( v52 != (char *)v24 );
        }
      }
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::CVector4Base_float_id_71a1c1::normalize  (binary VA: 0xde1aa0)
// Original: glitch::core::detail::CVector4Base<float>::normalize
// ----------------------------------------------------------------------------
glitch::core::detail::CVector4Base<float> * glitch::core::detail::CVector4Base_float_id_71a1c1::normalize(glitch::core::detail::CVector4Base<float> *self)
{
  glitch::core::detail::CVector4Base<float> *result;
  float v2; // xmm4_4
  float v3; // xmm3_4
  float v4; // xmm2_4
  float v5; // xmm1_4
  float v6; // xmm0_4
  float v7; // xmm5_4
  float v8; // xmm0_4

  result = self;
  v2 = *(float *)self;
  v3 = *((float *)self + 1);
  v4 = *((float *)self + 2);
  v5 = *((float *)self + 3);
  v6 = (float)((float)((float)(v3 * v3) + (float)(v2 * v2)) + (float)(v4 * v4)) + (float)(v5 * v5);
  if ( v6 != 0.0 )
  {
    v7 = fsqrt(v6);
    v8 = (float)((float)((float)(v6 * (float)(1.0 / v7)) * (float)(1.0 / v7)) + -3.0)
       * (float)((float)(1.0 / v7) * -0.5);
    *(float *)self = v2 * v8;
    *((float *)self + 1) = v3 * v8;
    *((float *)self + 2) = v4 * v8;
    *((float *)self + 3) = v8 * v5;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CKdTree_pair_unsigned_int_aabbox_569925::findFarthestElemInternal  (binary VA: 0xde3970)
// Original: glitch::core::CKdTree<std::pair<unsigned int,glitch::core::aabbox3d<float>>>::findFarthestElemInternal
// ----------------------------------------------------------------------------
void glitch::core::CKdTree_pair_unsigned_int_aabbox_569925::findFarthestElemInternal(float *a1, uint32_t *a2, float *a3, int *a4)
{
  int *v4;
  int *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  float *v10;
  float v11; // xmm2_4
  float v12; // xmm0_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  int v15;
  int v16;
  unsigned int v17;
  float *v18;
  float v19; // xmm2_4
  float v20; // xmm0_4
  float v21; // xmm1_4
  float v22; // xmm0_4
  int v23;
  int v24;
  int v25;
  unsigned int v26;
  float *v27;
  float v28; // xmm2_4
  float v29; // xmm0_4
  float v30; // xmm1_4
  float v31; // xmm0_4
  int v32;
  int v33;
  int v34;
  int v35;
  float *v36;
  float v37; // xmm2_4
  float v38; // xmm0_4
  float v39; // xmm1_4
  float v40; // xmm0_4
  int v41;
  int v42;
  int v43;
  int v44;
  float *v45;
  float v46; // xmm2_4
  float v47; // xmm0_4
  float v48; // xmm1_4
  float v49; // xmm0_4
  int *v50;
  int v51;
  int v52;
  int v53;
  int v54;
  float *v55;
  float v56; // xmm2_4
  float v57; // xmm0_4
  float v58; // xmm1_4
  float v59; // xmm0_4
  int *v60;
  unsigned int v61;
  unsigned int v62;
  unsigned int v63;
  unsigned int v64;
  int v65;
  int v66;
  int v67;
  int *v68;
  int *v69;
  int *v70;

  if ( a4 == nullptr )
    return;
  while ( 1 )
  {
    v70 = (int *)a4[4];
    if ( v70 == nullptr )
      break;
    v69 = (int *)v70[4];
    if ( v69 != nullptr )
      goto LABEL_4;
    while ( 1 )
    {
      v5 = (int *)v70[5];
      if ( v5 == nullptr )
        break;
LABEL_16:
      v70 = v5;
      v69 = (int *)v5[4];
      if ( v69 != nullptr )
      {
        while ( 1 )
        {
LABEL_4:
          while ( 1 )
          {
            v68 = (int *)v69[4];
            if ( v68 == nullptr )
              break;
            while ( 1 )
            {
              while ( 1 )
              {
                v60 = (int *)v68[4];
                if ( v60 == nullptr )
                  break;
                while ( 1 )
                {
                  while ( 1 )
                  {
                    v4 = (int *)v60[4];
                    if ( v4 == nullptr )
                      break;
                    while ( 1 )
                    {
                      while ( v4[4] != 0 )
                      {
                        glitch::core::CKdTree_pair_unsigned_int_aabbox_569925::findFarthestElemInternal(
                          a1,
                          a2,
                          a3,
                          (int *)(uintptr_t)(v4[4]));
                        v4 = (int *)v4[5];
                        if ( v4 == nullptr )
                        {
                          v60 = (int *)v60[5];
                          goto LABEL_10;
                        }
                      }
                      if ( v4[5] == 0 )
                        break;
                      v4 = (int *)v4[5];
                    }
                    v15 = *v4;
                    v67 = v4[1];
                    if ( -1227133513 * ((v67 - *v4) >> 2) != 0 )
                    {
                      v65 = *v4;
                      v16 = 0;
                      v17 = 0;
                      while ( 1 )
                      {
                        v18 = (float *)(v15 + v16);
                        v19 = (float)((float)(v18[4] + v18[1]) - (float)(a1[19] + a1[16])) * 0.5;
                        v20 = (float)((float)(v18[5] + v18[2]) - (float)(a1[20] + a1[17])) * 0.5;
                        v21 = (float)((float)(v18[6] + v18[3]) - (float)(a1[21] + a1[18])) * 0.5;
                        v22 = (float)((float)(v20 * v20) + (float)(v19 * v19)) + (float)(v21 * v21);
                        if ( v22 > *a3 )
                        {
                          *a3 = v22;
                          *a2 = *v4 + v16;
                          v65 = *v4;
                          v67 = v4[1];
                        }
                        ++v17;
                        v16 += 28;
                        if ( v17 >= -1227133513 * ((v67 - v65) >> 2) )
                          break;
                        v15 = v65;
                      }
                      v60 = (int *)v60[5];
                    }
                    else
                    {
                      v60 = (int *)v60[5];
                    }
LABEL_10:
                    if ( v60 == nullptr )
                    {
                      v68 = (int *)v68[5];
                      goto LABEL_12;
                    }
                  }
                  if ( v60[5] == 0 )
                    break;
                  v60 = (int *)v60[5];
                }
                v23 = *v60;
                v66 = v60[1];
                if ( -1227133513 * ((v66 - *v60) >> 2) != 0 )
                {
                  v24 = *v60;
                  v25 = 0;
                  v26 = 0;
                  while ( 1 )
                  {
                    v27 = (float *)(v23 + v25);
                    v28 = (float)((float)(v27[4] + v27[1]) - (float)(a1[19] + a1[16])) * 0.5;
                    v29 = (float)((float)(v27[5] + v27[2]) - (float)(a1[20] + a1[17])) * 0.5;
                    v30 = (float)((float)(v27[6] + v27[3]) - (float)(a1[21] + a1[18])) * 0.5;
                    v31 = (float)((float)(v29 * v29) + (float)(v28 * v28)) + (float)(v30 * v30);
                    if ( v31 > *a3 )
                    {
                      *a3 = v31;
                      *a2 = *v60 + v25;
                      v24 = *v60;
                      v66 = v60[1];
                    }
                    ++v26;
                    v25 += 28;
                    if ( v26 >= -1227133513 * ((v66 - v24) >> 2) )
                      break;
                    v23 = v24;
                  }
                  v68 = (int *)v68[5];
                }
                else
                {
                  v68 = (int *)v68[5];
                }
LABEL_12:
                if ( v68 == nullptr )
                {
LABEL_13:
                  v69 = (int *)v69[5];
                  goto LABEL_14;
                }
              }
              if ( v68[5] == 0 )
                break;
              v68 = (int *)v68[5];
            }
            v32 = v68[1];
            v33 = *v68;
            if ( -1227133513 * ((v32 - *v68) >> 2) == 0 )
              goto LABEL_13;
            v34 = *v68;
            v35 = 0;
            v62 = 0;
            while ( 1 )
            {
              v36 = (float *)(v33 + v35);
              v37 = (float)((float)(v36[4] + v36[1]) - (float)(a1[19] + a1[16])) * 0.5;
              v38 = (float)((float)(v36[5] + v36[2]) - (float)(a1[20] + a1[17])) * 0.5;
              v39 = (float)((float)(v36[6] + v36[3]) - (float)(a1[21] + a1[18])) * 0.5;
              v40 = (float)((float)(v38 * v38) + (float)(v37 * v37)) + (float)(v39 * v39);
              if ( v40 > *a3 )
              {
                *a3 = v40;
                *a2 = *v68 + v35;
                v34 = *v68;
                v32 = v68[1];
              }
              ++v62;
              v35 += 28;
              if ( v62 >= -1227133513 * ((v32 - v34) >> 2) )
                break;
              v33 = v34;
            }
            v69 = (int *)v69[5];
LABEL_14:
            if ( v69 == nullptr )
              goto LABEL_15;
          }
          if ( v69[5] == 0 )
          {
            v41 = v69[1];
            v42 = *v69;
            if ( -1227133513 * ((v41 - *v69) >> 2) != 0 )
            {
              v43 = *v69;
              v44 = 0;
              v63 = 0;
              while ( 1 )
              {
                v45 = (float *)(v42 + v44);
                v46 = (float)((float)(v45[4] + v45[1]) - (float)(a1[19] + a1[16])) * 0.5;
                v47 = (float)((float)(v45[5] + v45[2]) - (float)(a1[20] + a1[17])) * 0.5;
                v48 = (float)((float)(v45[6] + v45[3]) - (float)(a1[21] + a1[18])) * 0.5;
                v49 = (float)((float)(v47 * v47) + (float)(v46 * v46)) + (float)(v48 * v48);
                if ( v49 > *a3 )
                {
                  *a3 = v49;
                  *a2 = *v69 + v44;
                  v43 = *v69;
                  v41 = v69[1];
                }
                ++v63;
                v44 += 28;
                if ( v63 >= -1227133513 * ((v41 - v43) >> 2) )
                  break;
                v42 = v43;
              }
            }
LABEL_15:
            v5 = (int *)v70[5];
            if ( v5 == nullptr )
            {
              v50 = (int *)a4[5];
              goto LABEL_62;
            }
            goto LABEL_16;
          }
          v69 = (int *)v69[5];
        }
      }
    }
    v6 = *v70;
    v7 = v70[1];
    if ( -1227133513 * ((v7 - *v70) >> 2) != 0 )
    {
      v8 = *v70;
      v9 = 0;
      v61 = 0;
      while ( 1 )
      {
        v10 = (float *)(v6 + v9);
        v11 = (float)((float)(v10[4] + v10[1]) - (float)(a1[19] + a1[16])) * 0.5;
        v12 = (float)((float)(v10[5] + v10[2]) - (float)(a1[20] + a1[17])) * 0.5;
        v13 = (float)((float)(v10[6] + v10[3]) - (float)(a1[21] + a1[18])) * 0.5;
        v14 = (float)((float)(v12 * v12) + (float)(v11 * v11)) + (float)(v13 * v13);
        if ( v14 > *a3 )
        {
          *a3 = v14;
          *a2 = *v70 + v9;
          v8 = *v70;
          v7 = v70[1];
        }
        ++v61;
        v9 += 28;
        if ( v61 >= -1227133513 * ((v7 - v8) >> 2) )
          break;
        v6 = v8;
      }
    }
    v50 = (int *)a4[5];
LABEL_62:
    if ( v50 == nullptr )
      return;
LABEL_63:
    a4 = v50;
  }
  v50 = (int *)a4[5];
  if ( v50 != nullptr )
    goto LABEL_63;
  v51 = a4[1];
  v52 = *a4;
  if ( -1227133513 * ((v51 - *a4) >> 2) != 0 )
  {
    v53 = *a4;
    v54 = 0;
    v64 = 0;
    while ( 1 )
    {
      v55 = (float *)(v52 + v54);
      v56 = (float)((float)(v55[4] + v55[1]) - (float)(a1[19] + a1[16])) * 0.5;
      v57 = (float)((float)(v55[5] + v55[2]) - (float)(a1[20] + a1[17])) * 0.5;
      v58 = (float)((float)(v55[6] + v55[3]) - (float)(a1[21] + a1[18])) * 0.5;
      v59 = (float)((float)(v57 * v57) + (float)(v56 * v56)) + (float)(v58 * v58);
      if ( v59 > *a3 )
      {
        *a3 = v59;
        *a2 = *a4 + v54;
        v53 = *a4;
        v51 = a4[1];
      }
      ++v64;
      v54 += 28;
      if ( v64 >= -1227133513 * ((v51 - v53) >> 2) )
        break;
      v52 = v53;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CMatrix4_float_id_d51f95::transformVect  (binary VA: 0xde7bd0)
// Original: glitch::core::CMatrix4<float>::transformVect
// ----------------------------------------------------------------------------
float * glitch::core::CMatrix4_float_id_d51f95::transformVect(float *a1, float *a2)
{
  float v3; // xmm3_4
  float v4; // xmm5_4
  float v5; // xmm4_4
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  float v9; // xmm3_4
  float v10; // xmm7_4
  float v11; // xmm4_4

  v3 = a2[1];
  v4 = a2[2];
  v5 = a2[3];
  v6 = (float)((float)((float)(a1[5] * v3) + (float)(a1[1] * *a2)) + (float)(a1[9] * v4)) + (float)(a1[13] * v5);
  v7 = (float)((float)((float)(a1[6] * v3) + (float)(a1[2] * *a2)) + (float)(a1[10] * v4)) + (float)(a1[14] * v5);
  v8 = (float)((float)(a1[7] * v3) + (float)(a1[3] * *a2)) + (float)(a1[11] * v4);
  v9 = (float)((float)(v3 * a1[4]) + (float)(*a2 * *a1)) + (float)(v4 * a1[8]);
  v10 = a1[15] * v5;
  v11 = v5 * a1[12];
  a2[1] = v6;
  a2[2] = v7;
  a2[3] = v8 + v10;
  *a2 = v9 + v11;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::SSharedString::opAssign  (binary VA: 0xe55240)
// Original: glitch::core::SSharedString::operator=
// ----------------------------------------------------------------------------
glitch::core::SSharedString::Self * glitch::core::SSharedString::opAssign(glitch::core::SSharedString::Self *self, volatile int32_t **a2)
{
  return (glitch::core::SSharedString::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e55240)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::begin  (binary VA: 0xe57250)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::begin
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::begin(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *result;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;

  result = self;
  v3 = *(uint32_t *)(a2 + 16);
  if ( v3 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (uint32_t *)(*(uint32_t *)(a2 + 12) + 4 * v4);
      v6 = (uint32_t *)*v5;
      if ( *v5 != 0 && v5 != v6 )
        break;
      if ( ++v4 == v3 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    v6 = *(uint32_t **)(a2 + 12);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v6);
  *((uint32_t *)self + 1) = a2 + 12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::end  (binary VA: 0xe572a0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::end
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::end(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  int v3;

  v3 = *(uint32_t *)(a2 + 12);
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::getId  (binary VA: 0xe572c0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, const char *s)
{
  unsigned int v2;
  size_t v3;
  int v4;
  const char *v5;
  const char *v6;
  int v7;
  int result;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;

  v2 = 0;
  v3 = strlen(s);
  v4 = 0;
  v5 = &s[v3];
  if ( &s[v3] != s )
  {
    v6 = s;
    do
    {
      v7 = *v6++;
      v2 ^= (v2 << 6) + ((unsigned int)(v2) >> 2) - 1640531527 + v7;
    }
    while ( v6 != v5 );
    v4 = v2 & (*((uint32_t *)self + 4) - 1);
  }
  result = -1;
  v12 = *((uint32_t **)self + 3);
  if ( *((uint32_t *)self + 1) != 0 )
  {
    v9 = &v12[v4];
    v10 = (uint32_t *)*v9;
    if ( v9 != (uint32_t *)*v9 )
    {
      v11 = v9;
      while ( v10[1] != v2 || strcmp(s, (const char *)v10[4]) != 0 )
      {
        v10 = (uint32_t *)*v10;
        if ( v11 == v10 )
          return -1;
      }
      if ( v12 != v10 )
        return *((uint16_t *)v10 + 11);
      return -1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::get  (binary VA: 0xe573a0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::get
// ----------------------------------------------------------------------------
void * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::get(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2)
{
  int v2;
  void *result;
  int v4;

  v2 = *((uint32_t *)self + 5);
  result = &glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v2)) >> 2) )
  {
    v4 = *(uint32_t *)(v2 + 4 * a2);
    if ( v4 != 0 )
      return (void *)(v4 + 12);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::size  (binary VA: 0xe573f0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::size
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::size(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return *((uint32_t *)self + 1);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::getProperties  (binary VA: 0xe57400)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getProperties
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::getProperties(volatile int32_t **self, uint16_t a2)
{
  int v2;

  glf::SpinLock::Lock(self + 9);
  v2 = (*(self + 5))[a2] + 8;
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::getProperties_eae57460  (binary VA: 0xe57460)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getProperties
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::getProperties_eae57460(volatile int32_t **self, uint16_t a2)
{
  int v2;

  glf::SpinLock::Lock(self + 9);
  v2 = (*(self + 5))[a2] + 8;
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::getId  (binary VA: 0xe574f0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, char *s)
{
  unsigned int v2;
  size_t v3;
  int v4;
  const char *v5;
  char *v6;
  int v7;
  int result;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;

  v2 = 0;
  v3 = strlen(s);
  v4 = 0;
  v5 = &s[v3];
  if ( &s[v3] != s )
  {
    v6 = s;
    do
    {
      v7 = *v6++;
      v2 ^= (v2 << 6) + ((unsigned int)(v2) >> 2) - 1640531527 + v7;
    }
    while ( v6 != v5 );
    v4 = v2 & (*((uint32_t *)self + 4) - 1);
  }
  result = -1;
  v12 = *((uint32_t **)self + 3);
  if ( *((uint32_t *)self + 1) != 0 )
  {
    v9 = &v12[v4];
    v10 = (uint32_t *)*v9;
    if ( v9 != (uint32_t *)*v9 )
    {
      v11 = v9;
      while ( v10[1] != v2 || strcmp(s, (const char *)v10[7]) != 0 )
      {
        v10 = (uint32_t *)*v10;
        if ( v11 == v10 )
          return -1;
      }
      if ( v12 != v10 )
        return *((uint16_t *)v10 + 17);
      return -1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::begin  (binary VA: 0xe575d0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::begin
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::begin(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *result;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;

  result = self;
  v3 = *(uint32_t *)(a2 + 16);
  if ( v3 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (uint32_t *)(*(uint32_t *)(a2 + 12) + 4 * v4);
      v6 = (uint32_t *)*v5;
      if ( *v5 != 0 && v5 != v6 )
        break;
      if ( ++v4 == v3 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    v6 = *(uint32_t **)(a2 + 12);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v6);
  *((uint32_t *)self + 1) = a2 + 12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::end  (binary VA: 0xe57620)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::end
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::end(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  int v3;

  v3 = *(uint32_t *)(a2 + 12);
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::get  (binary VA: 0xe57640)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::get
// ----------------------------------------------------------------------------
void * glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::get(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2)
{
  int v2;
  void *result;
  int v4;

  v2 = *((uint32_t *)self + 5);
  result = &glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties::Self,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v2)) >> 2) )
  {
    v4 = *(uint32_t *)(v2 + 4 * a2);
    if ( v4 != 0 )
      return (void *)(v4 + 24);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::size  (binary VA: 0xe57690)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::size
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::size(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return *((uint32_t *)self + 1);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::getMaxID  (binary VA: 0xe576a0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getMaxID
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::getMaxID(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return (((int32_t)(*((uint32_t *)self + 6) - *((uint32_t *)self + 5))) >> 2) - 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::getProperties  (binary VA: 0xe576c0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getProperties
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::getProperties(volatile int32_t **self, uint16_t a2)
{
  int v2;

  glf::SpinLock::Lock(self + 9);
  v2 = (*(self + 5))[a2] + 8;
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::getId  (binary VA: 0xe57720)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::getId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::getId(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, char *s)
{
  unsigned int v2;
  size_t v3;
  int v4;
  const char *v5;
  char *v6;
  int v7;
  int result;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;

  v2 = 0;
  v3 = strlen(s);
  v4 = 0;
  v5 = &s[v3];
  if ( &s[v3] != s )
  {
    v6 = s;
    do
    {
      v7 = *v6++;
      v2 ^= (v2 << 6) + ((unsigned int)(v2) >> 2) - 1640531527 + v7;
    }
    while ( v6 != v5 );
    v4 = v2 & (*((uint32_t *)self + 4) - 1);
  }
  result = -1;
  v12 = *((uint32_t **)self + 3);
  if ( *((uint32_t *)self + 1) != 0 )
  {
    v9 = &v12[v4];
    v10 = (uint32_t *)*v9;
    if ( v9 != (uint32_t *)*v9 )
    {
      v11 = v9;
      while ( v10[1] != v2 || strcmp(s, (const char *)v10[7]) != 0 )
      {
        v10 = (uint32_t *)*v10;
        if ( v11 == v10 )
          return -1;
      }
      if ( v12 != v10 )
        return *((uint16_t *)v10 + 17);
      return -1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::size  (binary VA: 0xe57800)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::size
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::size(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self)
{
  return *((uint32_t *)self + 1);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::begin  (binary VA: 0xe57810)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::begin
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> * glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::begin(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, int a2)
{
  glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *result;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;

  result = self;
  v3 = *(uint32_t *)(a2 + 16);
  if ( v3 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (uint32_t *)(*(uint32_t *)(a2 + 12) + 4 * v4);
      v6 = (uint32_t *)*v5;
      if ( *v5 != 0 && v5 != v6 )
        break;
      if ( ++v4 == v3 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    v6 = *(uint32_t **)(a2 + 12);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v6);
  *((uint32_t *)self + 1) = a2 + 12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::end  (binary VA: 0xe57860)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::end
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> * glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::end(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, int a2)
{
  int v3;

  v3 = *(uint32_t *)(a2 + 12);
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::get  (binary VA: 0xe57880)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::get
// ----------------------------------------------------------------------------
void * glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::get(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, uint16_t a2)
{
  int v2;
  void *result;
  int v4;

  v2 = *((uint32_t *)self + 5);
  result = &glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties::Self,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::Invalid;
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v2)) >> 2) )
  {
    v4 = *(uint32_t *)(v2 + 4 * a2);
    if ( v4 != 0 )
      return (void *)(v4 + 12);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::begin  (binary VA: 0xe578d0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::begin
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::begin(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *result;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;

  result = self;
  v3 = *(uint32_t *)(a2 + 16);
  if ( v3 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (uint32_t *)(*(uint32_t *)(a2 + 12) + 4 * v4);
      v6 = (uint32_t *)*v5;
      if ( *v5 != 0 && v5 != v6 )
        break;
      if ( ++v4 == v3 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    v6 = *(uint32_t **)(a2 + 12);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v6);
  *((uint32_t *)self + 1) = a2 + 12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::end  (binary VA: 0xe57920)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::end
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::end(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  int v3;

  v3 = *(uint32_t *)(a2 + 12);
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::size  (binary VA: 0xe57940)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::size
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::size(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return *((uint32_t *)self + 1);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::getId  (binary VA: 0xe57950)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, const char *s)
{
  unsigned int v2;
  size_t v3;
  int v4;
  const char *v5;
  const char *v6;
  int v7;
  int result;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;

  v2 = 0;
  v3 = strlen(s);
  v4 = 0;
  v5 = &s[v3];
  if ( &s[v3] != s )
  {
    v6 = s;
    do
    {
      v7 = *v6++;
      v2 ^= (v2 << 6) + ((unsigned int)(v2) >> 2) - 1640531527 + v7;
    }
    while ( v6 != v5 );
    v4 = v2 & (*((uint32_t *)self + 4) - 1);
  }
  result = -1;
  v12 = *((uint32_t **)self + 3);
  if ( *((uint32_t *)self + 1) != 0 )
  {
    v9 = &v12[v4];
    v10 = (uint32_t *)*v9;
    if ( v9 != (uint32_t *)*v9 )
    {
      v11 = v9;
      while ( v10[1] != v2 || strcmp(s, (const char *)v10[4]) != 0 )
      {
        v10 = (uint32_t *)*v10;
        if ( v11 == v10 )
          return -1;
      }
      if ( v12 != v10 )
        return *((uint16_t *)v10 + 11);
      return -1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::get  (binary VA: 0xe57a30)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::get
// ----------------------------------------------------------------------------
void * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::get(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2)
{
  int v2;
  void *result;
  int v4;

  v2 = *((uint32_t *)self + 5);
  result = &glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v2)) >> 2) )
  {
    v4 = *(uint32_t *)(v2 + 4 * a2);
    if ( v4 != 0 )
      return (void *)(v4 + 12);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::getId  (binary VA: 0xe57a80)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, const char *s)
{
  unsigned int v2;
  size_t v3;
  int v4;
  const char *v5;
  const char *v6;
  int v7;
  int result;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;

  v2 = 0;
  v3 = strlen(s);
  v4 = 0;
  v5 = &s[v3];
  if ( &s[v3] != s )
  {
    v6 = s;
    do
    {
      v7 = *v6++;
      v2 ^= (v2 << 6) + ((unsigned int)(v2) >> 2) - 1640531527 + v7;
    }
    while ( v6 != v5 );
    v4 = v2 & (*((uint32_t *)self + 4) - 1);
  }
  result = -1;
  v12 = *((uint32_t **)self + 3);
  if ( *((uint32_t *)self + 1) != 0 )
  {
    v9 = &v12[v4];
    v10 = (uint32_t *)*v9;
    if ( v9 != (uint32_t *)*v9 )
    {
      v11 = v9;
      while ( v10[1] != v2 || strcmp(s, (const char *)v10[3]) != 0 )
      {
        v10 = (uint32_t *)*v10;
        if ( v11 == v10 )
          return -1;
      }
      if ( v12 != v10 )
        return *((uint16_t *)v10 + 9);
      return -1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::get  (binary VA: 0xe57b60)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::get
// ----------------------------------------------------------------------------
void * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::get(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2)
{
  int v2;
  void *result;
  int v4;

  v2 = *((uint32_t *)self + 5);
  result = &glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v2)) >> 2) )
  {
    v4 = *(uint32_t *)(v2 + 4 * a2);
    if ( v4 != 0 )
      return (void *)(v4 + 8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::size  (binary VA: 0xe57bb0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::size
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::size(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return *((uint32_t *)self + 1);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::getNextId  (binary VA: 0xe57bc0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getNextId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::getNextId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return *((uint16_t *)self + 16);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::getNextId  (binary VA: 0xe57bd0)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::getNextId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::getNextId(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self)
{
  return *((uint16_t *)self + 16);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::getProperties  (binary VA: 0xe57be0)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::getProperties
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::getProperties(volatile int32_t **self, uint16_t a2)
{
  int v2;

  glf::SpinLock::Lock(self + 9);
  v2 = (*(self + 5))[a2] + 8;
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::getProperties_eae57c40  (binary VA: 0xe57c40)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::getProperties
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::getProperties_eae57c40(volatile int32_t **self, uint16_t a2)
{
  int v2;

  glf::SpinLock::Lock(self + 9);
  v2 = (*(self + 5))[a2] + 8;
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::begin_eae57ca0  (binary VA: 0xe57ca0)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::begin
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> * glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::begin_eae57ca0(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, int a2)
{
  glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *result;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;

  result = self;
  v3 = *(uint32_t *)(a2 + 16);
  if ( v3 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (uint32_t *)(*(uint32_t *)(a2 + 12) + 4 * v4);
      v6 = (uint32_t *)*v5;
      if ( *v5 != 0 && v5 != v6 )
        break;
      if ( ++v4 == v3 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    v6 = *(uint32_t **)(a2 + 12);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v6);
  *((uint32_t *)self + 1) = a2 + 12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::end_eae57cf0  (binary VA: 0xe57cf0)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::end
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> * glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::end_eae57cf0(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, int a2)
{
  int v3;

  v3 = *(uint32_t *)(a2 + 12);
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::getMaxID  (binary VA: 0xe57d10)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::getMaxID
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::getMaxID(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self)
{
  return (((int32_t)(*((uint32_t *)self + 6) - *((uint32_t *)self + 5))) >> 2) - 1;
}



// ============================================================================
// Address:   0xe57d30 (size: 50 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionINS_5video19SShaderParameterDefEtLb0ENS3_6detail30globalmaterialparametermanager10SPropetiesENS6_12SValueTraitsELi1EE13SEntryKeyCompclERKNS9_6CEntryEPKc
// Demangled: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntryKeyComp::Self::operator()(glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self const&,char const*)const
// ============================================================================
bool glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntryKeyComp::opCall(
        int a1,
        int a2,
        char *s2)
{
  return strcmp(*(const char **)(a2 + 28), s2) == 0;
}


// ============================================================================
// Address:   0xe57d70 (size: 50 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionINS_5video19SShaderParameterDefEtLb0ENS3_6detail30globalmaterialparametermanager10SPropetiesENS6_12SValueTraitsELi1EE13SEntryKeyCompclEPKcRKNS9_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntryKeyComp::Self::operator()(char const*,glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self const&)const
// ============================================================================
bool glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntryKeyComp::opCall(
        int a1,
        char *s1,
        int a3)
{
  return strcmp(s1, *(const char **)(a3 + 28)) == 0;
}


// ============================================================================
// Address:   0xe57db0 (size: 79 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionINS_5video19SShaderParameterDefEtLb0ENS3_6detail30globalmaterialparametermanager10SPropetiesENS6_12SValueTraitsELi1EE7SHasherclEPKc
// Demangled: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SHasher::Self::operator()(char const*)const
// ============================================================================
unsigned int glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SHasher::opCall(
        int a1,
        char *s)
{
  char *v2;
  char *v3;
  unsigned int result;
  int v5;

  v2 = s;
  v3 = &s[strlen(s)];
  result = 0;
  if ( s != v3 )
  {
    do
    {
      v5 = *v2++;
      result ^= (result << 6) + ((unsigned int)(result) >> 2) - 1640531527 + v5;
    }
    while ( v2 != v3 );
  }
  return result;
}


// ============================================================================
// Address:   0xe57e00 (size: 87 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionINS_5video19SShaderParameterDefEtLb0ENS3_6detail30globalmaterialparametermanager10SPropetiesENS6_12SValueTraitsELi1EE7SHasherclERKNS9_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SHasher::Self::operator()(glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self const&)const
// ============================================================================
unsigned int glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SHasher::opCall(
        int a1,
        int a2)
{
  const char *s;
  const char *v3;
  unsigned int result;
  int v5;

  s = *(const char **)(a2 + 28);
  v3 = &s[strlen(s)];
  for ( result = 0; s != v3; result ^= (result << 6) + ((unsigned int)(result) >> 2) - 1640531527 + v5 )
    v5 = *s++;
  return result;
}


// ============================================================================
// Address:   0xe57e60 (size: 115 bytes)
// Symbol:    _ZN6glitch4core6detail15SIDedCollectionINS_5video19SShaderParameterDefEtLb0ENS3_6detail30globalmaterialparametermanager10SPropetiesENS6_12SValueTraitsELi1EE6CEntryC2EPKcRKS4_tb
// Demangled: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self::CEntry(char const*,glitch::video::SShaderParameterDef const&,unsigned short,bool)
// ============================================================================
// Alternative name is '_ZN6glitch4core6detail15SIDedCollectionINS_5video19SShaderParameterDefEtLb0ENS3_6detail30globalmaterialparametermanager10SPropetiesENS6_12SValueTraitsELi1EE6CEntryC1EPKcRKS4_tb'
glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self *glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Construct(
        glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self *self,
        const char *a2,
        volatile int32_t **a3,
        uint16_t a4,
        bool a5)
{
  glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self *result;
  volatile int32_t *v6;
  bool v7;

  result = self;
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 2) = 1;
  v6 = (volatile int32_t *)(*a3);
  v7 = *a3 == nullptr;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(*a3);
  if ( !v7 )
    __sync_add_and_fetch(v6, 1u);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(a3[1]);
  *((uint8_t *)self + 20) = *((uint8_t *)a3 + 8);
  *((uint8_t *)self + 21) = *((uint8_t *)a3 + 9);
  *((uint8_t *)self + 22) = *((uint8_t *)a3 + 10);
  *((uint8_t *)self + 23) = *((uint8_t *)a3 + 11);
  *((uint16_t *)self + 12) = *((uint16_t *)a3 + 6);
  *((uint16_t *)self + 13) = *((uint16_t *)a3 + 7);
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(a2);
  *((uint8_t *)self + 32) = a5;
  *((uint16_t *)self + 17) = (uint16_t)(uintptr_t)(a4);
  return result;
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Destroy  (binary VA: 0xe57ee0)
// Original: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self::~CEntry
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Destroy(void **self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_e57ee0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::opNew  (binary VA: 0xe57f50)
// Original: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self::operator new
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::opNew(size_t self)
{
  return sub_4EBDC0(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::opNew  (binary VA: 0xe57f80)
// Original: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self::operator new
// ----------------------------------------------------------------------------
unsigned int glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::opNew(glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self *self, unsigned int a2)
{
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::opDelete  (binary VA: 0xe57f90)
// Original: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self::operator delete
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::opDelete(void *a1)
{
  gll_operator_delete_arr((int)(uintptr_t)(a1));
}



// ============================================================================
// Address:   0xe57fc0 (size: 60 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionINS_5video19SShaderParameterDefEtLb0ENS3_6detail30globalmaterialparametermanager10SPropetiesENS6_12SValueTraitsELi1EE13SEntryDeleterclEPKNS9_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntryDeleter::Self::operator()(glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self const*)const
// ============================================================================
void glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntryDeleter::opCall(
        int a1,
        void **a2)
{
  if ( a2 != nullptr )
  {
    glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Destroy(a2);
    glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::opDelete(a2);
  }
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::Destroy  (binary VA: 0xe58000)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::~SIDedCollection
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::Destroy(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self)
{
  void **v1;
  void **v2;
  bool v3;
  int v4;
  uint32_t **i;
  uint32_t *v6;
  uint32_t **v7;
  int v8;
  void ***v9;
  int v10;

  if ( *((uint32_t *)self + 1) != 0 )
  {
    v10 = *((uint32_t *)self + 4);
    v9 = *((void ****)self + 3);
    if ( v10 != 0 )
    {
      do
      {
        v1 = *v9;
        if ( *v9 != (void **)v9 )
        {
          while ( 1 )
          {
            v2 = (void **)*v1;
            *v1 = nullptr;
            glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Destroy(v1);
            glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::opDelete(v1);
            if ( v9 == (void ***)v2 )
              break;
            v1 = v2;
          }
        }
        *v9 = (void **)v9;
        v3 = v10-- == 1;
        ++v9;
      }
      while ( !v3 );
    }
    *((uint32_t *)self + 1) = 0;
  }
  glf::SpinLock::Destroy((void **)self + 9);
  if ( *((uint32_t *)self + 5) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 5));
  v4 = *((uint32_t *)self + 4);
  for ( i = *((uint32_t ***)self + 3); v4 != 0; --v4 )
  {
    v6 = *i;
    if ( *i != (uint32_t *)(uintptr_t)(i) )
    {
      while ( 1 )
      {
        v7 = (uint32_t **)*v6;
        *v6 = 0;
        if ( i == v7 )
          break;
        v6 = (uint32_t *)(v7);
      }
    }
    *i = (uint32_t *)(i);
    ++i;
  }
  v8 = *(uint32_t *)self;
  *((uint32_t *)self + 1) = 0;
  if ( v8 != 0 )
    opDeleteArray((void *)(v8 - 4));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::getValue  (binary VA: 0xe580f0)
// Original: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self::getValue
// ----------------------------------------------------------------------------
char * glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::getValue(glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self *self)
{
  return (char *)self + 12;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::getName  (binary VA: 0xe58100)
// Original: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self::getName
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::getName(glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self *self)
{
  return *((uint32_t *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::getId  (binary VA: 0xe58110)
// Original: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self::getId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::getId(glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self *self)
{
  return *((uint16_t *)self + 17);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::opEq  (binary VA: 0xe58120)
// Original: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self::operator==
// ----------------------------------------------------------------------------
bool glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::opEq(const char **self, const char **a2)
{
  return strcmp(*(self + 7), a2[7]) == 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::setName  (binary VA: 0xe58160)
// Original: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self::setName
// ----------------------------------------------------------------------------
bool glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::setName(glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self *self, const char *a2, bool a3)
{
  bool result;
  void *v4;

  result = a3;
  if ( *((uint8_t *)self + 32) != 0 )
  {
    v4 = *((void **)self + 7);
    if ( v4 != nullptr )
    {
      opDeleteArray(v4);
      result = a3;
    }
  }
  *((uint8_t *)self + 32) = result;
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::rename  (binary VA: 0xe581c0)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::rename
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::rename(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, uint16_t a2, char *s1, bool a4)
{
  int result;
  int v5;
  const char *v6;
  unsigned int v7;
  char *v8;
  glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *v9;
  int v10;
  int v11;
  int *v12;
  int *v13;
  int *v14;
  int v15;
  unsigned int v16;
  char *v17;
  int v18;
  int *v19;
  int *v20;
  glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self *i;
  int v22;
  int v23;
  glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self **v24;
  glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *v25;
  glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self *v26;
  int v27;
  glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *v28;
  int *v29;
  int v30;
  const char *v31;

  result = 0;
  v5 = *((uint32_t *)self + 5);
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v5)) >> 2) )
  {
    v26 = *(glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self **)(v5 + 4 * a2);
    if ( v26 != nullptr )
    {
      v6 = &s1[strlen(s1)];
      v7 = 0;
      v8 = s1;
      v9 = self;
      if ( v6 == s1 )
      {
        v11 = 0;
        v30 = *((uint32_t *)self + 4) - 1;
      }
      else
      {
        do
        {
          v10 = *v8++;
          v7 ^= (v7 << 6) + ((unsigned int)(v7) >> 2) - 1640531527 + v10;
        }
        while ( v8 != v6 );
        v30 = *((uint32_t *)self + 4) - 1;
        v11 = v7 & v30;
      }
      v29 = *((int **)self + 3);
      v27 = *((uint32_t *)self + 1);
      if ( v27 != 0 )
      {
        v12 = &v29[v11];
        v13 = (int *)*v12;
        if ( v12 != (int *)*v12 )
        {
          v31 = v6;
          v14 = v12;
          do
          {
            if ( v13[1] == v7 && strcmp(s1, (const char *)v13[7]) == 0 )
              break;
            v13 = (int *)*v13;
          }
          while ( v14 != v13 );
          v6 = v31;
          v9 = self;
        }
      }
      v15 = 0;
      v16 = 0;
      if ( v6 != s1 )
      {
        v17 = s1;
        do
        {
          v18 = *v17++;
          v16 ^= (v16 << 6) + ((unsigned int)(v16) >> 2) - 1640531527 + v18;
        }
        while ( v17 != v6 );
        v15 = v16 & v30;
      }
      if ( v27 == 0 || (v19 = &v29[v15], v20 = (int *)v29[v15], &v29[v15] == v20) )
      {
LABEL_26:
        for ( i = (glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self *)&v29[*((uint32_t *)v26 + 1) & v30];
              v26 != *(glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self **)i;
              i = *(glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self **)i )
        {
          ;
        }
        *(uint32_t *)i = *(uint32_t *)v26;
        *(uint32_t *)v26 = 0;
        --*((uint32_t *)v9 + 1);
        v25 = v9;
        glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::setName(
          v26,
          s1,
          a4);
        v22 = *((uint32_t *)v25 + 3);
        v23 = *((uint32_t *)v25 + 4) - 1;
        ++*((uint32_t *)v25 + 1);
        *((uint32_t *)v26 + 1) = v16;
        v24 = (glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self **)(v22 + 4 * (v16 & v23));
        *(uint32_t *)v26 = (uint32_t)(uintptr_t)(*v24);
        *v24 = v26;
        return 1;
      }
      else
      {
        v28 = v9;
        while ( 1 )
        {
          if ( v20[1] == v16 )
          {
            result = strcmp(s1, (const char *)v20[7]);
            if ( result == 0 )
              break;
          }
          v20 = (int *)*v20;
          if ( v19 == v20 )
          {
            v9 = v28;
            goto LABEL_26;
          }
        }
        v9 = v28;
        if ( v29 == v20 )
          goto LABEL_26;
      }
    }
  }
  return result;
}



// ============================================================================
// Address:   0xe583e0 (size: 159 bytes)
// Symbol:    _ZN6glitch4core6detail15SIDedCollectionINS_5video19SShaderParameterDefEtLb0ENS3_6detail30globalmaterialparametermanager10SPropetiesENS6_12SValueTraitsELi1EE9SEntrySetC2Ej
// Demangled: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntrySet::Self::SEntrySet(unsigned int)
// ============================================================================
// Alternative name is '_ZN6glitch4core6detail15SIDedCollectionINS_5video19SShaderParameterDefEtLb0ENS3_6detail30globalmaterialparametermanager10SPropetiesENS6_12SValueTraitsELi1EE9SEntrySetC1Ej'
glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntrySet::Self *glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntrySet::Construct(
        glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntrySet::Self *self,
        unsigned int a2)
{
  unsigned int v2;
  uint32_t *v3;
  uint32_t **v4;
  uint32_t *v5;
  int i;
  unsigned int v7;
  uint32_t *v8;
  uint32_t **v9;
  glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntrySet::Self *result;

  v2 = (unsigned int)(uintptr_t)(a2);
  v3 = (uint32_t *)opNewArray(4 * a2 + 4);
  *v3 = (uint32_t)(uintptr_t)(a2);
  v4 = (uint32_t **)(v3 + 1);
  if ( a2 != 0 )
  {
    v5 = v3 + 1;
    for ( i = 0; i != a2; ++i )
    {
      *v5 = (uint32_t)(uintptr_t)(v5);
      ++v5;
    }
  }
  v7 = 0;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v4);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v4);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(a2);
  if ( a2 != 0 )
  {
    do
    {
      v8 = *v4;
      if ( *v4 != (uint32_t *)(uintptr_t)(v4) )
      {
        while ( 1 )
        {
          v9 = (uint32_t **)*v8;
          *v8 = 0;
          if ( v4 == v9 )
            break;
          v8 = (uint32_t *)(v9);
        }
      }
      *v4 = (uint32_t *)(v4);
      ++v4;
      --v2;
    }
    while ( v2 != 0 );
    v7 = *((uint32_t *)self + 4);
  }
  result = (glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntrySet::Self *)(v7 >> 1);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(result);
  return result;
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::Construct  (binary VA: 0xe58480)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::SIDedCollection
// ----------------------------------------------------------------------------
glf::SpinLock::Self * glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::Construct(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, unsigned int a2)
{
  glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntrySet::Construct(
    reinterpret_cast<glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntrySet::Self *>(self),
    a2);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint16_t *)self + 16) = 0;
  return glf::SpinLock::Construct((glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *)((char *)self + 36));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::getNextId  (binary VA: 0xe5de20)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getNextId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::getNextId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return *((uint16_t *)self + 16);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::getProperties  (binary VA: 0xe5de30)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getProperties
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::getProperties(volatile int32_t **self, uint16_t a2)
{
  int v2;

  glf::SpinLock::Lock(self + 9);
  v2 = (*(self + 5))[a2] + 8;
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::getProperties_eae5de90  (binary VA: 0xe5de90)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getProperties
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::getProperties_eae5de90(volatile int32_t **self, uint16_t a2)
{
  int v2;

  glf::SpinLock::Lock(self + 9);
  v2 = (*(self + 5))[a2] + 8;
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::begin_eae5def0  (binary VA: 0xe5def0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::begin
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::begin_eae5def0(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *result;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;

  result = self;
  v3 = *(uint32_t *)(a2 + 16);
  if ( v3 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (uint32_t *)(*(uint32_t *)(a2 + 12) + 4 * v4);
      v6 = (uint32_t *)*v5;
      if ( *v5 != 0 && v5 != v6 )
        break;
      if ( ++v4 == v3 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    v6 = *(uint32_t **)(a2 + 12);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v6);
  *((uint32_t *)self + 1) = a2 + 12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::end_eae5df40  (binary VA: 0xe5df40)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::end
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::end_eae5df40(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  int v3;

  v3 = *(uint32_t *)(a2 + 12);
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::getMaxID  (binary VA: 0xe5df60)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getMaxID
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::getMaxID(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return (((int32_t)(*((uint32_t *)self + 6) - *((uint32_t *)self + 5))) >> 2) - 1;
}



// ============================================================================
// Address:   0xe5df80 (size: 50 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video8ITextureEEEtLb0ENS5_6detail22SLookupTablePropertiesENS1_15sidedcollection12SValueTraitsELi1EE13SEntryKeyCompclERKNSC_6CEntryEPKc
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntryKeyComp::operator()(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const&,char const*)const
// ============================================================================
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::SEntryKeyComp::opCall(
        int a1,
        int a2,
        char *s2)
{
  return strcmp(*(const char **)(a2 + 16), s2) == 0;
}


// ============================================================================
// Address:   0xe5dfc0 (size: 50 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video8ITextureEEEtLb0ENS5_6detail22SLookupTablePropertiesENS1_15sidedcollection12SValueTraitsELi1EE13SEntryKeyCompclEPKcRKNSC_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntryKeyComp::operator()(char const*,glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const&)const
// ============================================================================
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::SEntryKeyComp::opCall(
        int a1,
        char *s1,
        int a3)
{
  return strcmp(s1, *(const char **)(a3 + 16)) == 0;
}


// ============================================================================
// Address:   0xe5e000 (size: 79 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video8ITextureEEEtLb0ENS5_6detail22SLookupTablePropertiesENS1_15sidedcollection12SValueTraitsELi1EE7SHasherclEPKc
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SHasher::operator()(char const*)const
// ============================================================================
unsigned int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::SHasher::opCall(
        int a1,
        char *s)
{
  char *v2;
  char *v3;
  unsigned int result;
  int v5;

  v2 = s;
  v3 = &s[strlen(s)];
  result = 0;
  if ( s != v3 )
  {
    do
    {
      v5 = *v2++;
      result ^= (result << 6) + ((unsigned int)(result) >> 2) - 1640531527 + v5;
    }
    while ( v2 != v3 );
  }
  return result;
}


// ============================================================================
// Address:   0xe5e050 (size: 87 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video8ITextureEEEtLb0ENS5_6detail22SLookupTablePropertiesENS1_15sidedcollection12SValueTraitsELi1EE7SHasherclERKNSC_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SHasher::operator()(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const&)const
// ============================================================================
unsigned int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::SHasher::opCall(
        int a1,
        int a2)
{
  const char *s;
  const char *v3;
  unsigned int result;
  int v5;

  s = *(const char **)(a2 + 16);
  v3 = &s[strlen(s)];
  for ( result = 0; s != v3; result ^= (result << 6) + ((unsigned int)(result) >> 2) - 1640531527 + v5 )
    v5 = *s++;
  return result;
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::Construct  (binary VA: 0xe5e0b0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::CEntry
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::Construct(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, uint16_t a4, bool a5)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *result;
  int v6;

  result = self;
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 2) = 0;
  v6 = *(uint32_t *)a3;
  *((uint32_t *)self + 3) = *(uint32_t *)a3;
  if ( v6 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v6 + 4), 1u);
  *((uint16_t *)self + 11) = a4;
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(a2);
  *((uint8_t *)self + 20) = a5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::opNew  (binary VA: 0xe5e0f0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator new
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::opNew(size_t self)
{
  return sub_4EBDC0(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::opNew  (binary VA: 0xe5e120)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator new
// ----------------------------------------------------------------------------
unsigned int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::opNew(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, unsigned int a2)
{
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::opDelete  (binary VA: 0xe5e130)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator delete
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::opDelete(void *a1)
{
  gll_operator_delete_arr((int)(uintptr_t)(a1));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::getValue  (binary VA: 0xe5e160)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::getValue
// ----------------------------------------------------------------------------
char * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::getValue(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  return (char *)self + 12;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::getName  (binary VA: 0xe5e170)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::getName
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::getName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::getId  (binary VA: 0xe5e180)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::getId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  return *((uint16_t *)self + 11);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::opEq  (binary VA: 0xe5e190)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator==
// ----------------------------------------------------------------------------
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::opEq(const char **self, const char **a2)
{
  return strcmp(*(self + 4), a2[4]) == 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::setName  (binary VA: 0xe5e1d0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::setName
// ----------------------------------------------------------------------------
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::setName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, bool a3)
{
  bool result;
  void *v4;

  result = a3;
  if ( *((uint8_t *)self + 20) != 0 )
  {
    v4 = *((void **)self + 4);
    if ( v4 != nullptr )
    {
      opDeleteArray(v4);
      result = a3;
    }
  }
  *((uint8_t *)self + 20) = result;
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::rename  (binary VA: 0xe5e230)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::rename
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::rename(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, char *s1, bool a4)
{
  int result;
  int v5;
  const char *v6;
  unsigned int v7;
  char *v8;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *v9;
  int v10;
  int v11;
  int *v12;
  int *v13;
  int *v14;
  int v15;
  unsigned int v16;
  char *v17;
  int v18;
  int *v19;
  int *v20;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *i;
  int v22;
  int v23;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v24;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *v25;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v26;
  int v27;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *v28;
  int *v29;
  int v30;
  const char *v31;

  result = 0;
  v5 = *((uint32_t *)self + 5);
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v5)) >> 2) )
  {
    v26 = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)(v5 + 4 * a2);
    if ( v26 != nullptr )
    {
      v6 = &s1[strlen(s1)];
      v7 = 0;
      v8 = s1;
      v9 = self;
      if ( v6 == s1 )
      {
        v11 = 0;
        v30 = *((uint32_t *)self + 4) - 1;
      }
      else
      {
        do
        {
          v10 = *v8++;
          v7 ^= (v7 << 6) + ((unsigned int)(v7) >> 2) - 1640531527 + v10;
        }
        while ( v8 != v6 );
        v30 = *((uint32_t *)self + 4) - 1;
        v11 = v7 & v30;
      }
      v29 = *((int **)self + 3);
      v27 = *((uint32_t *)self + 1);
      if ( v27 != 0 )
      {
        v12 = &v29[v11];
        v13 = (int *)*v12;
        if ( v12 != (int *)*v12 )
        {
          v31 = v6;
          v14 = v12;
          do
          {
            if ( v13[1] == v7 && strcmp(s1, (const char *)v13[4]) == 0 )
              break;
            v13 = (int *)*v13;
          }
          while ( v14 != v13 );
          v6 = v31;
          v9 = self;
        }
      }
      v15 = 0;
      v16 = 0;
      if ( v6 != s1 )
      {
        v17 = s1;
        do
        {
          v18 = *v17++;
          v16 ^= (v16 << 6) + ((unsigned int)(v16) >> 2) - 1640531527 + v18;
        }
        while ( v17 != v6 );
        v15 = v16 & v30;
      }
      if ( v27 == 0 || (v19 = &v29[v15], v20 = (int *)v29[v15], &v29[v15] == v20) )
      {
LABEL_26:
        for ( i = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)&v29[*((uint32_t *)v26 + 1) & v30];
              v26 != *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i;
              i = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i )
        {
          ;
        }
        *(uint32_t *)i = *(uint32_t *)v26;
        *(uint32_t *)v26 = 0;
        --*((uint32_t *)v9 + 1);
        v25 = v9;
        glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::setName(
          v26,
          s1,
          a4);
        v22 = *((uint32_t *)v25 + 3);
        v23 = *((uint32_t *)v25 + 4) - 1;
        ++*((uint32_t *)v25 + 1);
        *((uint32_t *)v26 + 1) = v16;
        v24 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)(v22 + 4 * (v16 & v23));
        *(uint32_t *)v26 = (uint32_t)(uintptr_t)(*v24);
        *v24 = v26;
        return 1;
      }
      else
      {
        v28 = v9;
        while ( 1 )
        {
          if ( v20[1] == v16 )
          {
            result = strcmp(s1, (const char *)v20[4]);
            if ( result == 0 )
              break;
          }
          v20 = (int *)*v20;
          if ( v19 == v20 )
          {
            v9 = v28;
            goto LABEL_26;
          }
        }
        v9 = v28;
        if ( v29 == v20 )
          goto LABEL_26;
      }
    }
  }
  return result;
}



// ============================================================================
// Address:   0xe5e450 (size: 159 bytes)
// Symbol:    _ZN6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video8ITextureEEEtLb0ENS5_6detail22SLookupTablePropertiesENS1_15sidedcollection12SValueTraitsELi1EE9SEntrySetC2Ej
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntrySet::SEntrySet(unsigned int)
// ============================================================================
// Alternative name is '_ZN6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video8ITextureEEEtLb0ENS5_6detail22SLookupTablePropertiesENS1_15sidedcollection12SValueTraitsELi1EE9SEntrySetC1Ej'
glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::SEntrySet::Self *glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::SEntrySet::Construct(
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self,
        unsigned int a2)
{
  unsigned int v2;
  uint32_t *v3;
  uint32_t **v4;
  uint32_t *v5;
  int i;
  unsigned int v7;
  uint32_t *v8;
  uint32_t **v9;
  struct glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *result;

  v2 = a2;
  v3 = (uint32_t *)opNewArray(4 * a2 + 4);
  *v3 = a2;
  v4 = (uint32_t **)(v3 + 1);
  if ( a2 != 0 )
  {
    v5 = v3 + 1;
    for ( i = 0; i != a2; ++i )
    {
      *v5 = (uint32_t)(uintptr_t)(v5);
      ++v5;
    }
  }
  v7 = 0;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v4);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v4);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(a2);
  if ( a2 != 0 )
  {
    do
    {
      v8 = *v4;
      if ( *v4 != (uint32_t *)(uintptr_t)(v4) )
      {
        while ( 1 )
        {
          v9 = (uint32_t **)*v8;
          *v8 = 0;
          if ( v4 == v9 )
            break;
          v8 = (uint32_t *)(v9);
        }
      }
      *v4 = (uint32_t *)(v4);
      ++v4;
      --v2;
    }
    while ( v2 != 0 );
    v7 = *((uint32_t *)self + 4);
  }
  result = (struct glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *)(v7 >> 1);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(result);
  return (glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::SEntrySet::Self *)(result);
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::Construct  (binary VA: 0xe5e4f0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SIDedCollection
// ----------------------------------------------------------------------------
glf::SpinLock::Self * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::Construct(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, unsigned int a2)
{
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::SEntrySet::Construct(
    reinterpret_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *>(self),
    a2);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint16_t *)self + 16) = 0;
  return glf::SpinLock::Construct((glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)((char *)self + 36));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::getNextId  (binary VA: 0xe6a610)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getNextId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::getNextId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return *((uint16_t *)self + 16);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::getProperties_eae6a620  (binary VA: 0xe6a620)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getProperties
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::getProperties_eae6a620(volatile int32_t **self, uint16_t a2)
{
  int v2;

  glf::SpinLock::Lock(self + 9);
  v2 = (*(self + 5))[a2] + 8;
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::begin_eae6a680  (binary VA: 0xe6a680)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::begin
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::begin_eae6a680(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *result;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;

  result = self;
  v3 = *(uint32_t *)(a2 + 16);
  if ( v3 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (uint32_t *)(*(uint32_t *)(a2 + 12) + 4 * v4);
      v6 = (uint32_t *)*v5;
      if ( *v5 != 0 && v5 != v6 )
        break;
      if ( ++v4 == v3 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    v6 = *(uint32_t **)(a2 + 12);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v6);
  *((uint32_t *)self + 1) = a2 + 12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::end_eae6a6d0  (binary VA: 0xe6a6d0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::end
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::end_eae6a6d0(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  int v3;

  v3 = *(uint32_t *)(a2 + 12);
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = v3;
  return self;
}



// ============================================================================
// Address:   0xe6a6f0 (size: 50 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video17CMaterialRendererEEEtLb0ENS5_6detail23materialrenderermanager11SPropertiesENS1_15sidedcollection12SValueTraitsELi1EE13SEntryKeyCompclERKNSD_6CEntryEPKc
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntryKeyComp::operator()(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const&,char const*)const
// ============================================================================
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::SEntryKeyComp::opCall(
        int a1,
        int a2,
        char *s2)
{
  return strcmp(*(const char **)(a2 + 28), s2) == 0;
}


// ============================================================================
// Address:   0xe6a730 (size: 50 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video17CMaterialRendererEEEtLb0ENS5_6detail23materialrenderermanager11SPropertiesENS1_15sidedcollection12SValueTraitsELi1EE13SEntryKeyCompclEPKcRKNSD_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntryKeyComp::operator()(char const*,glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const&)const
// ============================================================================
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::SEntryKeyComp::opCall(
        int a1,
        char *s1,
        int a3)
{
  return strcmp(s1, *(const char **)(a3 + 28)) == 0;
}


// ============================================================================
// Address:   0xe6a770 (size: 79 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video17CMaterialRendererEEEtLb0ENS5_6detail23materialrenderermanager11SPropertiesENS1_15sidedcollection12SValueTraitsELi1EE7SHasherclEPKc
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SHasher::operator()(char const*)const
// ============================================================================
unsigned int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::SHasher::opCall(
        int a1,
        char *s)
{
  char *v2;
  char *v3;
  unsigned int result;
  int v5;

  v2 = s;
  v3 = &s[strlen(s)];
  result = 0;
  if ( s != v3 )
  {
    do
    {
      v5 = *v2++;
      result ^= (result << 6) + ((unsigned int)(result) >> 2) - 1640531527 + v5;
    }
    while ( v2 != v3 );
  }
  return result;
}


// ============================================================================
// Address:   0xe6a7c0 (size: 87 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video17CMaterialRendererEEEtLb0ENS5_6detail23materialrenderermanager11SPropertiesENS1_15sidedcollection12SValueTraitsELi1EE7SHasherclERKNSD_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SHasher::operator()(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const&)const
// ============================================================================
unsigned int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::SHasher::opCall(
        int a1,
        int a2)
{
  const char *s;
  const char *v3;
  unsigned int result;
  int v5;

  s = *(const char **)(a2 + 28);
  v3 = &s[strlen(s)];
  for ( result = 0; s != v3; result ^= (result << 6) + ((unsigned int)(result) >> 2) - 1640531527 + v5 )
    v5 = *s++;
  return result;
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::Construct  (binary VA: 0xe6a820)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::CEntry
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::Construct(int a1, int a2, volatile int32_t **a3, int16_t a4, char a5)
{
  int result;
  volatile int32_t *v6;

  result = a1;
  *(uint32_t *)a1 = 0;
  *(uint32_t *)(a1 + 8) = 0;
  *(uint32_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint16_t *)(a1 + 20) = 17;
  v6 = *a3;
  *(uint32_t *)(a1 + 24) = (uint32_t)(uintptr_t)(*a3);
  if ( v6 != nullptr )
    __sync_add_and_fetch(v6, 1u);
  *(uint16_t *)(a1 + 34) = a4;
  *(uint32_t *)(a1 + 28) = a2;
  *(uint8_t *)(a1 + 32) = a5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::opNew  (binary VA: 0xe6a880)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator new
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::opNew(size_t self)
{
  return sub_4EBDC0(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::opNew  (binary VA: 0xe6a8b0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator new
// ----------------------------------------------------------------------------
unsigned int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::opNew(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, unsigned int a2)
{
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::opDelete  (binary VA: 0xe6a8c0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator delete
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::opDelete(void *a1)
{
  gll_operator_delete_arr((int)(uintptr_t)(a1));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::getValue  (binary VA: 0xe6a8f0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::getValue
// ----------------------------------------------------------------------------
char * glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::getValue(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  return (char *)self + 24;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::getName  (binary VA: 0xe6a900)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::getName
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::getName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  return *((uint32_t *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::getId  (binary VA: 0xe6a910)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::getId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  return *((uint16_t *)self + 17);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::opEq  (binary VA: 0xe6a920)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator==
// ----------------------------------------------------------------------------
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::opEq(const char **self, const char **a2)
{
  return strcmp(*(self + 7), a2[7]) == 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::setName  (binary VA: 0xe6a960)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::setName
// ----------------------------------------------------------------------------
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::setName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, bool a3)
{
  bool result;
  void *v4;

  result = a3;
  if ( *((uint8_t *)self + 32) != 0 )
  {
    v4 = *((void **)self + 7);
    if ( v4 != nullptr )
    {
      opDeleteArray(v4);
      result = a3;
    }
  }
  *((uint8_t *)self + 32) = result;
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::rename  (binary VA: 0xe6a9c0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::rename
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::rename(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, char *s1, bool a4)
{
  int result;
  int v5;
  const char *v6;
  unsigned int v7;
  char *v8;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *v9;
  int v10;
  int v11;
  int *v12;
  int *v13;
  int *v14;
  int v15;
  unsigned int v16;
  char *v17;
  int v18;
  int *v19;
  int *v20;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *i;
  int v22;
  int v23;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v24;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *v25;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v26;
  int v27;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *v28;
  int *v29;
  int v30;
  const char *v31;

  result = 0;
  v5 = *((uint32_t *)self + 5);
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v5)) >> 2) )
  {
    v26 = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)(v5 + 4 * a2);
    if ( v26 != nullptr )
    {
      v6 = &s1[strlen(s1)];
      v7 = 0;
      v8 = s1;
      v9 = self;
      if ( v6 == s1 )
      {
        v11 = 0;
        v30 = *((uint32_t *)self + 4) - 1;
      }
      else
      {
        do
        {
          v10 = *v8++;
          v7 ^= (v7 << 6) + ((unsigned int)(v7) >> 2) - 1640531527 + v10;
        }
        while ( v8 != v6 );
        v30 = *((uint32_t *)self + 4) - 1;
        v11 = v7 & v30;
      }
      v29 = *((int **)self + 3);
      v27 = *((uint32_t *)self + 1);
      if ( v27 != 0 )
      {
        v12 = &v29[v11];
        v13 = (int *)*v12;
        if ( v12 != (int *)*v12 )
        {
          v31 = v6;
          v14 = v12;
          do
          {
            if ( v13[1] == v7 && strcmp(s1, (const char *)v13[7]) == 0 )
              break;
            v13 = (int *)*v13;
          }
          while ( v14 != v13 );
          v6 = v31;
          v9 = self;
        }
      }
      v15 = 0;
      v16 = 0;
      if ( v6 != s1 )
      {
        v17 = s1;
        do
        {
          v18 = *v17++;
          v16 ^= (v16 << 6) + ((unsigned int)(v16) >> 2) - 1640531527 + v18;
        }
        while ( v17 != v6 );
        v15 = v16 & v30;
      }
      if ( v27 == 0 || (v19 = &v29[v15], v20 = (int *)v29[v15], &v29[v15] == v20) )
      {
LABEL_26:
        for ( i = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)&v29[*((uint32_t *)v26 + 1) & v30];
              v26 != *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i;
              i = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i )
        {
          ;
        }
        *(uint32_t *)i = *(uint32_t *)v26;
        *(uint32_t *)v26 = 0;
        --*((uint32_t *)v9 + 1);
        v25 = v9;
        glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::setName(
          v26,
          s1,
          a4);
        v22 = *((uint32_t *)v25 + 3);
        v23 = *((uint32_t *)v25 + 4) - 1;
        ++*((uint32_t *)v25 + 1);
        *((uint32_t *)v26 + 1) = v16;
        v24 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)(v22 + 4 * (v16 & v23));
        *(uint32_t *)v26 = (uint32_t)(uintptr_t)(*v24);
        *v24 = v26;
        return 1;
      }
      else
      {
        v28 = v9;
        while ( 1 )
        {
          if ( v20[1] == v16 )
          {
            result = strcmp(s1, (const char *)v20[7]);
            if ( result == 0 )
              break;
          }
          v20 = (int *)*v20;
          if ( v19 == v20 )
          {
            v9 = v28;
            goto LABEL_26;
          }
        }
        v9 = v28;
        if ( v29 == v20 )
          goto LABEL_26;
      }
    }
  }
  return result;
}



// ============================================================================
// Address:   0xe6abe0 (size: 159 bytes)
// Symbol:    _ZN6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video17CMaterialRendererEEEtLb0ENS5_6detail23materialrenderermanager11SPropertiesENS1_15sidedcollection12SValueTraitsELi1EE9SEntrySetC2Ej
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntrySet::SEntrySet(unsigned int)
// ============================================================================
// Alternative name is '_ZN6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video17CMaterialRendererEEEtLb0ENS5_6detail23materialrenderermanager11SPropertiesENS1_15sidedcollection12SValueTraitsELi1EE9SEntrySetC1Ej'
glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::SEntrySet::Self *glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::SEntrySet::Construct(
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self,
        unsigned int a2)
{
  unsigned int v2;
  uint32_t *v3;
  uint32_t **v4;
  uint32_t *v5;
  int i;
  unsigned int v7;
  uint32_t *v8;
  uint32_t **v9;
  struct glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *result;

  v2 = a2;
  v3 = (uint32_t *)opNewArray(4 * a2 + 4);
  *v3 = a2;
  v4 = (uint32_t **)(v3 + 1);
  if ( a2 != 0 )
  {
    v5 = v3 + 1;
    for ( i = 0; i != a2; ++i )
    {
      *v5 = (uint32_t)(uintptr_t)(v5);
      ++v5;
    }
  }
  v7 = 0;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v4);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v4);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(a2);
  if ( a2 != 0 )
  {
    do
    {
      v8 = *v4;
      if ( *v4 != (uint32_t *)(uintptr_t)(v4) )
      {
        while ( 1 )
        {
          v9 = (uint32_t **)*v8;
          *v8 = 0;
          if ( v4 == v9 )
            break;
          v8 = (uint32_t *)(v9);
        }
      }
      *v4 = (uint32_t *)(v4);
      ++v4;
      --v2;
    }
    while ( v2 != 0 );
    v7 = *((uint32_t *)self + 4);
  }
  result = (struct glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *)(v7 >> 1);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(result);
  return (glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::SEntrySet::Self *)(result);
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::Construct  (binary VA: 0xe6ac80)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SIDedCollection
// ----------------------------------------------------------------------------
glf::SpinLock::Self * glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::Construct(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, unsigned int a2)
{
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::SEntrySet::Construct(
    reinterpret_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *>(self),
    a2);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint16_t *)self + 16) = 0;
  return glf::SpinLock::Construct((glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *)((char *)self + 36));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::getNextId  (binary VA: 0xe6ace0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getNextId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::getNextId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return *((uint16_t *)self + 16);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::getId  (binary VA: 0xe6acf0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, char *s)
{
  unsigned int v2;
  size_t v3;
  int v4;
  const char *v5;
  char *v6;
  int v7;
  int result;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;

  v2 = 0;
  v3 = strlen(s);
  v4 = 0;
  v5 = &s[v3];
  if ( &s[v3] != s )
  {
    v6 = s;
    do
    {
      v7 = *v6++;
      v2 ^= (v2 << 6) + ((unsigned int)(v2) >> 2) - 1640531527 + v7;
    }
    while ( v6 != v5 );
    v4 = v2 & (*((uint32_t *)self + 4) - 1);
  }
  result = -1;
  v12 = *((uint32_t **)self + 3);
  if ( *((uint32_t *)self + 1) != 0 )
  {
    v9 = &v12[v4];
    v10 = (uint32_t *)*v9;
    if ( v9 != (uint32_t *)*v9 )
    {
      v11 = v9;
      while ( v10[1] != v2 || strcmp(s, (const char *)v10[5]) != 0 )
      {
        v10 = (uint32_t *)*v10;
        if ( v11 == v10 )
          return -1;
      }
      if ( v12 != v10 )
        return *((uint16_t *)v10 + 13);
      return -1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::get  (binary VA: 0xe6add0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::get
// ----------------------------------------------------------------------------
void * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::get(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2)
{
  int v2;
  void *result;
  int v4;

  v2 = *((uint32_t *)self + 5);
  result = &glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v2)) >> 2) )
  {
    v4 = *(uint32_t *)(v2 + 4 * a2);
    if ( v4 != 0 )
      return (void *)(v4 + 16);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::getProperties  (binary VA: 0xe6ae20)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getProperties
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::getProperties(volatile int32_t **self, uint16_t a2)
{
  int v2;

  glf::SpinLock::Lock(self + 9);
  v2 = (*(self + 5))[a2] + 8;
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::getProperties_eae6ae80  (binary VA: 0xe6ae80)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getProperties
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::getProperties_eae6ae80(volatile int32_t **self, uint16_t a2)
{
  int v2;

  glf::SpinLock::Lock(self + 9);
  v2 = (*(self + 5))[a2] + 8;
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::size  (binary VA: 0xe6aee0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::size
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::size(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return *((uint32_t *)self + 1);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::begin  (binary VA: 0xe6aef0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::begin
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::begin(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *result;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;

  result = self;
  v3 = *(uint32_t *)(a2 + 16);
  if ( v3 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (uint32_t *)(*(uint32_t *)(a2 + 12) + 4 * v4);
      v6 = (uint32_t *)*v5;
      if ( *v5 != 0 && v5 != v6 )
        break;
      if ( ++v4 == v3 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    v6 = *(uint32_t **)(a2 + 12);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v6);
  *((uint32_t *)self + 1) = a2 + 12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::end  (binary VA: 0xe6af40)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::end
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::end(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  int v3;

  v3 = *(uint32_t *)(a2 + 12);
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::begin_eae6af60  (binary VA: 0xe6af60)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::begin
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::begin_eae6af60(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *result;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;

  result = self;
  v3 = *(uint32_t *)(a2 + 16);
  if ( v3 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (uint32_t *)(*(uint32_t *)(a2 + 12) + 4 * v4);
      v6 = (uint32_t *)*v5;
      if ( *v5 != 0 && v5 != v6 )
        break;
      if ( ++v4 == v3 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    v6 = *(uint32_t **)(a2 + 12);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v6);
  *((uint32_t *)self + 1) = a2 + 12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::end_eae6afb0  (binary VA: 0xe6afb0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::end
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::end_eae6afb0(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  int v3;

  v3 = *(uint32_t *)(a2 + 12);
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::getMaxID  (binary VA: 0xe6afd0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getMaxID
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::getMaxID(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return (((int32_t)(*((uint32_t *)self + 6) - *((uint32_t *)self + 5))) >> 2) - 1;
}



// ============================================================================
// Address:   0xe6aff0 (size: 50 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video8ITextureEEEtLb0ENS5_6detail14texturemanager18STexturePropertiesENS1_15sidedcollection12SValueTraitsELi1EE13SEntryKeyCompclERKNSD_6CEntryEPKc
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntryKeyComp::operator()(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const&,char const*)const
// ============================================================================
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::SEntryKeyComp::opCall(
        int a1,
        int a2,
        char *s2)
{
  return strcmp(*(const char **)(a2 + 20), s2) == 0;
}


// ============================================================================
// Address:   0xe6b030 (size: 50 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video8ITextureEEEtLb0ENS5_6detail14texturemanager18STexturePropertiesENS1_15sidedcollection12SValueTraitsELi1EE13SEntryKeyCompclEPKcRKNSD_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntryKeyComp::operator()(char const*,glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const&)const
// ============================================================================
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::SEntryKeyComp::opCall(
        int a1,
        char *s1,
        int a3)
{
  return strcmp(s1, *(const char **)(a3 + 20)) == 0;
}


// ============================================================================
// Address:   0xe6b070 (size: 79 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video8ITextureEEEtLb0ENS5_6detail14texturemanager18STexturePropertiesENS1_15sidedcollection12SValueTraitsELi1EE7SHasherclEPKc
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SHasher::operator()(char const*)const
// ============================================================================
unsigned int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::SHasher::opCall(
        int a1,
        char *s)
{
  char *v2;
  char *v3;
  unsigned int result;
  int v5;

  v2 = s;
  v3 = &s[strlen(s)];
  result = 0;
  if ( s != v3 )
  {
    do
    {
      v5 = *v2++;
      result ^= (result << 6) + ((unsigned int)(result) >> 2) - 1640531527 + v5;
    }
    while ( v2 != v3 );
  }
  return result;
}


// ============================================================================
// Address:   0xe6b0c0 (size: 87 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video8ITextureEEEtLb0ENS5_6detail14texturemanager18STexturePropertiesENS1_15sidedcollection12SValueTraitsELi1EE7SHasherclERKNSD_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SHasher::operator()(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const&)const
// ============================================================================
unsigned int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::SHasher::opCall(
        int a1,
        int a2)
{
  const char *s;
  const char *v3;
  unsigned int result;
  int v5;

  s = *(const char **)(a2 + 20);
  v3 = &s[strlen(s)];
  for ( result = 0; s != v3; result ^= (result << 6) + ((unsigned int)(result) >> 2) - 1640531527 + v5 )
    v5 = *s++;
  return result;
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::Construct  (binary VA: 0xe6b120)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::CEntry
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::Construct(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, uint16_t a4, bool a5)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *result;
  int v6;

  result = self;
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *((uint16_t *)self + 6) = 54;
  *((uint16_t *)self + 7) = 255;
  v6 = *(uint32_t *)a3;
  *((uint32_t *)self + 4) = *(uint32_t *)a3;
  if ( v6 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v6 + 4), 1u);
  *((uint16_t *)self + 13) = a4;
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(a2);
  *((uint8_t *)self + 24) = a5;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::opNew  (binary VA: 0xe6b190)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator new
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::opNew(size_t self)
{
  return sub_4EBDC0(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::opNew  (binary VA: 0xe6b1c0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator new
// ----------------------------------------------------------------------------
unsigned int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::opNew(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, unsigned int a2)
{
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::opDelete  (binary VA: 0xe6b1d0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator delete
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::opDelete(void *a1)
{
  gll_operator_delete_arr((int)(uintptr_t)(a1));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::getValue  (binary VA: 0xe6b200)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::getValue
// ----------------------------------------------------------------------------
char * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::getValue(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  return (char *)self + 16;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::getName  (binary VA: 0xe6b210)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::getName
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::getName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  return *((uint32_t *)self + 5);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::getId  (binary VA: 0xe6b220)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::getId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  return *((uint16_t *)self + 13);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::opEq  (binary VA: 0xe6b230)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator==
// ----------------------------------------------------------------------------
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::opEq(const char **self, const char **a2)
{
  return strcmp(*(self + 5), a2[5]) == 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::setName  (binary VA: 0xe6b270)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::setName
// ----------------------------------------------------------------------------
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::setName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, bool a3)
{
  bool result;
  void *v4;

  result = a3;
  if ( *((uint8_t *)self + 24) != 0 )
  {
    v4 = *((void **)self + 5);
    if ( v4 != nullptr )
    {
      opDeleteArray(v4);
      result = a3;
    }
  }
  *((uint8_t *)self + 24) = result;
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::rename  (binary VA: 0xe6b2d0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::rename
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::rename(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, char *s1, bool a4)
{
  int result;
  int v5;
  const char *v6;
  unsigned int v7;
  char *v8;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *v9;
  int v10;
  int v11;
  int *v12;
  int *v13;
  int *v14;
  int v15;
  unsigned int v16;
  char *v17;
  int v18;
  int *v19;
  int *v20;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *i;
  int v22;
  int v23;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v24;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *v25;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v26;
  int v27;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *v28;
  int *v29;
  int v30;
  const char *v31;

  result = 0;
  v5 = *((uint32_t *)self + 5);
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v5)) >> 2) )
  {
    v26 = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)(v5 + 4 * a2);
    if ( v26 != nullptr )
    {
      v6 = &s1[strlen(s1)];
      v7 = 0;
      v8 = s1;
      v9 = self;
      if ( v6 == s1 )
      {
        v11 = 0;
        v30 = *((uint32_t *)self + 4) - 1;
      }
      else
      {
        do
        {
          v10 = *v8++;
          v7 ^= (v7 << 6) + ((unsigned int)(v7) >> 2) - 1640531527 + v10;
        }
        while ( v8 != v6 );
        v30 = *((uint32_t *)self + 4) - 1;
        v11 = v7 & v30;
      }
      v29 = *((int **)self + 3);
      v27 = *((uint32_t *)self + 1);
      if ( v27 != 0 )
      {
        v12 = &v29[v11];
        v13 = (int *)*v12;
        if ( v12 != (int *)*v12 )
        {
          v31 = v6;
          v14 = v12;
          do
          {
            if ( v13[1] == v7 && strcmp(s1, (const char *)v13[5]) == 0 )
              break;
            v13 = (int *)*v13;
          }
          while ( v14 != v13 );
          v6 = v31;
          v9 = self;
        }
      }
      v15 = 0;
      v16 = 0;
      if ( v6 != s1 )
      {
        v17 = s1;
        do
        {
          v18 = *v17++;
          v16 ^= (v16 << 6) + ((unsigned int)(v16) >> 2) - 1640531527 + v18;
        }
        while ( v17 != v6 );
        v15 = v16 & v30;
      }
      if ( v27 == 0 || (v19 = &v29[v15], v20 = (int *)v29[v15], &v29[v15] == v20) )
      {
LABEL_26:
        for ( i = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)&v29[*((uint32_t *)v26 + 1) & v30];
              v26 != *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i;
              i = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i )
        {
          ;
        }
        *(uint32_t *)i = *(uint32_t *)v26;
        *(uint32_t *)v26 = 0;
        --*((uint32_t *)v9 + 1);
        v25 = v9;
        glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::setName(
          v26,
          s1,
          a4);
        v22 = *((uint32_t *)v25 + 3);
        v23 = *((uint32_t *)v25 + 4) - 1;
        ++*((uint32_t *)v25 + 1);
        *((uint32_t *)v26 + 1) = v16;
        v24 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)(v22 + 4 * (v16 & v23));
        *(uint32_t *)v26 = (uint32_t)(uintptr_t)(*v24);
        *v24 = v26;
        return 1;
      }
      else
      {
        v28 = v9;
        while ( 1 )
        {
          if ( v20[1] == v16 )
          {
            result = strcmp(s1, (const char *)v20[5]);
            if ( result == 0 )
              break;
          }
          v20 = (int *)*v20;
          if ( v19 == v20 )
          {
            v9 = v28;
            goto LABEL_26;
          }
        }
        v9 = v28;
        if ( v29 == v20 )
          goto LABEL_26;
      }
    }
  }
  return result;
}



// ============================================================================
// Address:   0xe6b4f0 (size: 159 bytes)
// Symbol:    _ZN6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video8ITextureEEEtLb0ENS5_6detail14texturemanager18STexturePropertiesENS1_15sidedcollection12SValueTraitsELi1EE9SEntrySetC2Ej
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntrySet::SEntrySet(unsigned int)
// ============================================================================
// Alternative name is '_ZN6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video8ITextureEEEtLb0ENS5_6detail14texturemanager18STexturePropertiesENS1_15sidedcollection12SValueTraitsELi1EE9SEntrySetC1Ej'
glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::SEntrySet::Self *glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::SEntrySet::Construct(
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self,
        unsigned int a2)
{
  unsigned int v2;
  uint32_t *v3;
  uint32_t **v4;
  uint32_t *v5;
  int i;
  unsigned int v7;
  uint32_t *v8;
  uint32_t **v9;
  struct glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *result;

  v2 = a2;
  v3 = (uint32_t *)opNewArray(4 * a2 + 4);
  *v3 = a2;
  v4 = (uint32_t **)(v3 + 1);
  if ( a2 != 0 )
  {
    v5 = v3 + 1;
    for ( i = 0; i != a2; ++i )
    {
      *v5 = (uint32_t)(uintptr_t)(v5);
      ++v5;
    }
  }
  v7 = 0;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v4);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v4);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(a2);
  if ( a2 != 0 )
  {
    do
    {
      v8 = *v4;
      if ( *v4 != (uint32_t *)(uintptr_t)(v4) )
      {
        while ( 1 )
        {
          v9 = (uint32_t **)*v8;
          *v8 = 0;
          if ( v4 == v9 )
            break;
          v8 = (uint32_t *)(v9);
        }
      }
      *v4 = (uint32_t *)(v4);
      ++v4;
      --v2;
    }
    while ( v2 != 0 );
    v7 = *((uint32_t *)self + 4);
  }
  result = (struct glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *)(v7 >> 1);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(result);
  return (glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::SEntrySet::Self *)(result);
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::Construct  (binary VA: 0xe6b590)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SIDedCollection
// ----------------------------------------------------------------------------
glf::SpinLock::Self * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::Construct(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, unsigned int a2)
{
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::SEntrySet::Construct(
    reinterpret_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *>(self),
    a2);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint16_t *)self + 16) = 0;
  return glf::SpinLock::Construct((glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)((char *)self + 36));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::getProperties  (binary VA: 0xe6b5f0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getProperties
// ----------------------------------------------------------------------------
int32_t glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::getProperties(volatile int32_t **self, uint16_t a2)
{
  volatile int32_t v2;

  glf::SpinLock::Lock(self + 9);
  v2 = (*(self + 5))[a2];
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::getProperties_eae6b650  (binary VA: 0xe6b650)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getProperties
// ----------------------------------------------------------------------------
int32_t glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::getProperties_eae6b650(volatile int32_t **self, uint16_t a2)
{
  volatile int32_t v2;

  glf::SpinLock::Lock(self + 9);
  v2 = (*(self + 5))[a2];
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::begin  (binary VA: 0xe6b6b0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::begin
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::begin(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *result;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;

  result = self;
  v3 = *(uint32_t *)(a2 + 16);
  if ( v3 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (uint32_t *)(*(uint32_t *)(a2 + 12) + 4 * v4);
      v6 = (uint32_t *)*v5;
      if ( *v5 != 0 && v5 != v6 )
        break;
      if ( ++v4 == v3 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    v6 = *(uint32_t **)(a2 + 12);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v6);
  *((uint32_t *)self + 1) = a2 + 12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::end  (binary VA: 0xe6b700)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::end
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::end(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  int v3;

  v3 = *(uint32_t *)(a2 + 12);
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::begin_eae6b720  (binary VA: 0xe6b720)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::begin
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::begin_eae6b720(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *result;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;

  result = self;
  v3 = *(uint32_t *)(a2 + 16);
  if ( v3 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (uint32_t *)(*(uint32_t *)(a2 + 12) + 4 * v4);
      v6 = (uint32_t *)*v5;
      if ( *v5 != 0 && v5 != v6 )
        break;
      if ( ++v4 == v3 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    v6 = *(uint32_t **)(a2 + 12);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v6);
  *((uint32_t *)self + 1) = a2 + 12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::end_eae6b770  (binary VA: 0xe6b770)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::end
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::end_eae6b770(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  int v3;

  v3 = *(uint32_t *)(a2 + 12);
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::getMaxID  (binary VA: 0xe6b790)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getMaxID
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::getMaxID(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return (((int32_t)(*((uint32_t *)self + 6) - *((uint32_t *)self + 5))) >> 2) - 1;
}



// ============================================================================
// Address:   0xe6b7b0 (size: 50 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video11IShaderCodeEEEtLb0ENS1_15sidedcollection16SEmptyPropertiesENS8_12SValueTraitsELi1EE13SEntryKeyCompclERKNSB_6CEntryEPKc
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntryKeyComp::operator()(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const&,char const*)const
// ============================================================================
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::SEntryKeyComp::opCall(
        int a1,
        int a2,
        char *s2)
{
  return strcmp(*(const char **)(a2 + 12), s2) == 0;
}


// ============================================================================
// Address:   0xe6b7f0 (size: 50 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video11IShaderCodeEEEtLb0ENS1_15sidedcollection16SEmptyPropertiesENS8_12SValueTraitsELi1EE13SEntryKeyCompclEPKcRKNSB_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntryKeyComp::operator()(char const*,glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const&)const
// ============================================================================
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::SEntryKeyComp::opCall(
        int a1,
        char *s1,
        int a3)
{
  return strcmp(s1, *(const char **)(a3 + 12)) == 0;
}


// ============================================================================
// Address:   0xe6b830 (size: 79 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video11IShaderCodeEEEtLb0ENS1_15sidedcollection16SEmptyPropertiesENS8_12SValueTraitsELi1EE7SHasherclEPKc
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SHasher::operator()(char const*)const
// ============================================================================
unsigned int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::SHasher::opCall(
        int a1,
        char *s)
{
  char *v2;
  char *v3;
  unsigned int result;
  int v5;

  v2 = s;
  v3 = &s[strlen(s)];
  result = 0;
  if ( s != v3 )
  {
    do
    {
      v5 = *v2++;
      result ^= (result << 6) + ((unsigned int)(result) >> 2) - 1640531527 + v5;
    }
    while ( v2 != v3 );
  }
  return result;
}


// ============================================================================
// Address:   0xe6b880 (size: 87 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video11IShaderCodeEEEtLb0ENS1_15sidedcollection16SEmptyPropertiesENS8_12SValueTraitsELi1EE7SHasherclERKNSB_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SHasher::operator()(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const&)const
// ============================================================================
unsigned int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::SHasher::opCall(
        int a1,
        int a2)
{
  const char *s;
  const char *v3;
  unsigned int result;
  int v5;

  s = *(const char **)(a2 + 12);
  v3 = &s[strlen(s)];
  for ( result = 0; s != v3; result ^= (result << 6) + ((unsigned int)(result) >> 2) - 1640531527 + v5 )
    v5 = *s++;
  return result;
}


// ============================================================================
// Address:   0xe6b8e0 (size: 57 bytes)
// Symbol:    _ZN6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video11IShaderCodeEEEtLb0ENS1_15sidedcollection16SEmptyPropertiesENS8_12SValueTraitsELi1EE6CEntryC2EPKcRKS7_tb
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::CEntry(char const*,boost::intrusive_ptr<glitch::video::IShaderCode> const&,unsigned short,bool)
// ============================================================================
// Alternative name is '_ZN6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video11IShaderCodeEEEtLb0ENS1_15sidedcollection16SEmptyPropertiesENS8_12SValueTraitsELi1EE6CEntryC1EPKcRKS7_tb'
glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::Self *glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::Construct(
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self,
        const char *a2,
        const boost::intrusive_ptr<glitch::video::IShaderCode::Self> *a3,
        uint16_t a4,
        bool a5)
{
  struct glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *result;
  int v6;

  result = self;
  *(uint32_t *)self = 0;
  v6 = *(uint32_t *)a3;
  *((uint32_t *)self + 2) = *(uint32_t *)a3;
  if ( v6 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v6 + 4), 1u);
  *((uint16_t *)self + 9) = a4;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
  *((uint8_t *)self + 16) = a5;
  return (glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::Self *)(result);
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::Destroy  (binary VA: 0xe6b920)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::~CEntry
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  if ( *((uint8_t *)self + 16) != 0 && *((uint32_t *)self + 3) != 0 )
    opDeleteArray(*((void **)self + 3));
  if ( *((uint32_t *)self + 2) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 2));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::opNew  (binary VA: 0xe6b970)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator new
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::opNew(size_t self)
{
  return sub_4EBDC0(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::opNew  (binary VA: 0xe6b9a0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator new
// ----------------------------------------------------------------------------
unsigned int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::opNew(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, unsigned int a2)
{
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::opDelete  (binary VA: 0xe6b9b0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator delete
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::opDelete(void *a1)
{
  gll_operator_delete_arr((int)(uintptr_t)(a1));
}



// ============================================================================
// Address:   0xe6b9e0 (size: 60 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video11IShaderCodeEEEtLb0ENS1_15sidedcollection16SEmptyPropertiesENS8_12SValueTraitsELi1EE13SEntryDeleterclEPKNSB_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntryDeleter::operator()(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const*)const
// ============================================================================
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::SEntryDeleter::opCall(
        int a1,
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *a2)
{
  if ( a2 != nullptr )
  {
    glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::Destroy(a2);
    glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::opDelete(a2);
  }
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::Destroy  (binary VA: 0xe6ba20)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::~SIDedCollection
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v1;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v2;
  bool v3;
  int v4;
  uint32_t **i;
  uint32_t *v6;
  uint32_t **v7;
  int v8;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v9;
  int v10;

  if ( *((uint32_t *)self + 1) != 0 )
  {
    v10 = *((uint32_t *)self + 4);
    v9 = *((glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry ***)self
         + 3);
    if ( v10 != 0 )
    {
      do
      {
        v1 = *v9;
        if ( *v9 != (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)v9 )
        {
          while ( 1 )
          {
            v2 = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry ***)v1;
            *(uint32_t *)v1 = 0;
            glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::Destroy(v1);
            glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::opDelete(v1);
            if ( v9 == v2 )
              break;
            v1 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)v2;
          }
        }
        *v9 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)v9;
        v3 = v10-- == 1;
        ++v9;
      }
      while ( !v3 );
    }
    *((uint32_t *)self + 1) = 0;
  }
  glf::SpinLock::Destroy((void **)self + 9);
  if ( *((uint32_t *)self + 5) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 5));
  v4 = *((uint32_t *)self + 4);
  for ( i = *((uint32_t ***)self + 3); v4 != 0; --v4 )
  {
    v6 = *i;
    if ( *i != (uint32_t *)(uintptr_t)(i) )
    {
      while ( 1 )
      {
        v7 = (uint32_t **)*v6;
        *v6 = 0;
        if ( i == v7 )
          break;
        v6 = (uint32_t *)(v7);
      }
    }
    *i = (uint32_t *)(i);
    ++i;
  }
  v8 = *(uint32_t *)self;
  *((uint32_t *)self + 1) = 0;
  if ( v8 != 0 )
    opDeleteArray((void *)(v8 - 4));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::getValue  (binary VA: 0xe6bb10)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::getValue
// ----------------------------------------------------------------------------
char * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::getValue(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  return (char *)self + 8;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::getName  (binary VA: 0xe6bb20)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::getName
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::getName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  return *((uint32_t *)self + 3);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::getId  (binary VA: 0xe6bb30)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::getId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  return *((uint16_t *)self + 9);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::opEq  (binary VA: 0xe6bb40)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator==
// ----------------------------------------------------------------------------
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::opEq(const char **self, const char **a2)
{
  return strcmp(*(self + 3), a2[3]) == 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::setName  (binary VA: 0xe6bb80)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::setName
// ----------------------------------------------------------------------------
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::setName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, bool a3)
{
  bool result;
  void *v4;

  result = a3;
  if ( *((uint8_t *)self + 16) != 0 )
  {
    v4 = *((void **)self + 3);
    if ( v4 != nullptr )
    {
      opDeleteArray(v4);
      result = a3;
    }
  }
  *((uint8_t *)self + 16) = result;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::rename  (binary VA: 0xe6bbe0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::rename
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::rename(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, char *s1, bool a4)
{
  int result;
  int v5;
  const char *v6;
  unsigned int v7;
  char *v8;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *v9;
  int v10;
  int v11;
  int *v12;
  int *v13;
  int *v14;
  int v15;
  unsigned int v16;
  char *v17;
  int v18;
  int *v19;
  int *v20;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *i;
  int v22;
  int v23;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v24;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *v25;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v26;
  int v27;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *v28;
  int *v29;
  int v30;
  const char *v31;

  result = 0;
  v5 = *((uint32_t *)self + 5);
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v5)) >> 2) )
  {
    v26 = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)(v5 + 4 * a2);
    if ( v26 != nullptr )
    {
      v6 = &s1[strlen(s1)];
      v7 = 0;
      v8 = s1;
      v9 = self;
      if ( v6 == s1 )
      {
        v11 = 0;
        v30 = *((uint32_t *)self + 4) - 1;
      }
      else
      {
        do
        {
          v10 = *v8++;
          v7 ^= (v7 << 6) + ((unsigned int)(v7) >> 2) - 1640531527 + v10;
        }
        while ( v8 != v6 );
        v30 = *((uint32_t *)self + 4) - 1;
        v11 = v7 & v30;
      }
      v29 = *((int **)self + 3);
      v27 = *((uint32_t *)self + 1);
      if ( v27 != 0 )
      {
        v12 = &v29[v11];
        v13 = (int *)*v12;
        if ( v12 != (int *)*v12 )
        {
          v31 = v6;
          v14 = v12;
          do
          {
            if ( v13[1] == v7 && strcmp(s1, (const char *)v13[3]) == 0 )
              break;
            v13 = (int *)*v13;
          }
          while ( v14 != v13 );
          v6 = v31;
          v9 = self;
        }
      }
      v15 = 0;
      v16 = 0;
      if ( v6 != s1 )
      {
        v17 = s1;
        do
        {
          v18 = *v17++;
          v16 ^= (v16 << 6) + ((unsigned int)(v16) >> 2) - 1640531527 + v18;
        }
        while ( v17 != v6 );
        v15 = v16 & v30;
      }
      if ( v27 == 0 || (v19 = &v29[v15], v20 = (int *)v29[v15], &v29[v15] == v20) )
      {
LABEL_26:
        for ( i = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)&v29[*((uint32_t *)v26 + 1) & v30];
              v26 != *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i;
              i = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i )
        {
          ;
        }
        *(uint32_t *)i = *(uint32_t *)v26;
        *(uint32_t *)v26 = 0;
        --*((uint32_t *)v9 + 1);
        v25 = v9;
        glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::setName(
          v26,
          s1,
          a4);
        v22 = *((uint32_t *)v25 + 3);
        v23 = *((uint32_t *)v25 + 4) - 1;
        ++*((uint32_t *)v25 + 1);
        *((uint32_t *)v26 + 1) = v16;
        v24 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)(v22 + 4 * (v16 & v23));
        *(uint32_t *)v26 = (uint32_t)(uintptr_t)(*v24);
        *v24 = v26;
        return 1;
      }
      else
      {
        v28 = v9;
        while ( 1 )
        {
          if ( v20[1] == v16 )
          {
            result = strcmp(s1, (const char *)v20[3]);
            if ( result == 0 )
              break;
          }
          v20 = (int *)*v20;
          if ( v19 == v20 )
          {
            v9 = v28;
            goto LABEL_26;
          }
        }
        v9 = v28;
        if ( v29 == v20 )
          goto LABEL_26;
      }
    }
  }
  return result;
}



// ============================================================================
// Address:   0xe6be00 (size: 159 bytes)
// Symbol:    _ZN6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video11IShaderCodeEEEtLb0ENS1_15sidedcollection16SEmptyPropertiesENS8_12SValueTraitsELi1EE9SEntrySetC2Ej
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntrySet::SEntrySet(unsigned int)
// ============================================================================
// Alternative name is '_ZN6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video11IShaderCodeEEEtLb0ENS1_15sidedcollection16SEmptyPropertiesENS8_12SValueTraitsELi1EE9SEntrySetC1Ej'
glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::SEntrySet::Self *glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::SEntrySet::Construct(
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self,
        unsigned int a2)
{
  unsigned int v2;
  uint32_t *v3;
  uint32_t **v4;
  uint32_t *v5;
  int i;
  unsigned int v7;
  uint32_t *v8;
  uint32_t **v9;
  struct glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *result;

  v2 = a2;
  v3 = (uint32_t *)opNewArray(4 * a2 + 4);
  *v3 = a2;
  v4 = (uint32_t **)(v3 + 1);
  if ( a2 != 0 )
  {
    v5 = v3 + 1;
    for ( i = 0; i != a2; ++i )
    {
      *v5 = (uint32_t)(uintptr_t)(v5);
      ++v5;
    }
  }
  v7 = 0;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v4);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v4);
  *((uint32_t *)self + 4) = a2;
  if ( a2 != 0 )
  {
    do
    {
      v8 = *v4;
      if ( *v4 != (uint32_t *)(uintptr_t)(v4) )
      {
        while ( 1 )
        {
          v9 = (uint32_t **)*v8;
          *v8 = 0;
          if ( v4 == v9 )
            break;
          v8 = (uint32_t *)(v9);
        }
      }
      *v4 = (uint32_t *)(v4);
      ++v4;
      --v2;
    }
    while ( v2 != 0 );
    v7 = *((uint32_t *)self + 4);
  }
  result = (struct glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *)(v7 >> 1);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(result);
  return (glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::SEntrySet::Self *)(result);
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::Construct  (binary VA: 0xe6bea0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SIDedCollection
// ----------------------------------------------------------------------------
glf::SpinLock::Self * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::Construct(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, unsigned int a2)
{
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::SEntrySet::Construct(
    reinterpret_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *>(self),
    a2);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint16_t *)self + 16) = 0;
  return glf::SpinLock::Construct((glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)((char *)self + 36));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::getNextId  (binary VA: 0xe6bf00)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getNextId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::getNextId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return *((uint16_t *)self + 16);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::begin_eae6bf10  (binary VA: 0xe6bf10)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::begin
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::begin_eae6bf10(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *result;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;

  result = self;
  v3 = *(uint32_t *)(a2 + 16);
  if ( v3 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (uint32_t *)(*(uint32_t *)(a2 + 12) + 4 * v4);
      v6 = (uint32_t *)*v5;
      if ( *v5 != 0 && v5 != v6 )
        break;
      if ( ++v4 == v3 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    v6 = *(uint32_t **)(a2 + 12);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v6);
  *((uint32_t *)self + 1) = a2 + 12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::end_eae6bf60  (binary VA: 0xe6bf60)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::end
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::end_eae6bf60(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  int v3;

  v3 = *(uint32_t *)(a2 + 12);
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::getMaxID  (binary VA: 0xe6bf80)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getMaxID
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::getMaxID(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return (((int32_t)(*((uint32_t *)self + 6) - *((uint32_t *)self + 5))) >> 2) - 1;
}



// ============================================================================
// Address:   0xe6bfa0 (size: 50 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video7IShaderEEEtLb0ENS5_6detail13shadermanager17SShaderPropertiesENS1_15sidedcollection12SValueTraitsELi1EE13SEntryKeyCompclERKNSD_6CEntryEPKc
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntryKeyComp::operator()(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const&,char const*)const
// ============================================================================
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::SEntryKeyComp::opCall(
        int a1,
        int a2,
        char *s2)
{
  return strcmp(*(const char **)(a2 + 16), s2) == 0;
}


// ============================================================================
// Address:   0xe6bfe0 (size: 50 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video7IShaderEEEtLb0ENS5_6detail13shadermanager17SShaderPropertiesENS1_15sidedcollection12SValueTraitsELi1EE13SEntryKeyCompclEPKcRKNSD_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntryKeyComp::operator()(char const*,glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const&)const
// ============================================================================
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::SEntryKeyComp::opCall(
        int a1,
        char *s1,
        int a3)
{
  return strcmp(s1, *(const char **)(a3 + 16)) == 0;
}


// ============================================================================
// Address:   0xe6c020 (size: 79 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video7IShaderEEEtLb0ENS5_6detail13shadermanager17SShaderPropertiesENS1_15sidedcollection12SValueTraitsELi1EE7SHasherclEPKc
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SHasher::operator()(char const*)const
// ============================================================================
unsigned int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::SHasher::opCall(
        int a1,
        char *s)
{
  char *v2;
  char *v3;
  unsigned int result;
  int v5;

  v2 = s;
  v3 = &s[strlen(s)];
  result = 0;
  if ( s != v3 )
  {
    do
    {
      v5 = *v2++;
      result ^= (result << 6) + ((unsigned int)(result) >> 2) - 1640531527 + v5;
    }
    while ( v2 != v3 );
  }
  return result;
}


// ============================================================================
// Address:   0xe6c070 (size: 87 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video7IShaderEEEtLb0ENS5_6detail13shadermanager17SShaderPropertiesENS1_15sidedcollection12SValueTraitsELi1EE7SHasherclERKNSD_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SHasher::operator()(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const&)const
// ============================================================================
unsigned int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::SHasher::opCall(
        int a1,
        int a2)
{
  const char *s;
  const char *v3;
  unsigned int result;
  int v5;

  s = *(const char **)(a2 + 16);
  v3 = &s[strlen(s)];
  for ( result = 0; s != v3; result ^= (result << 6) + ((unsigned int)(result) >> 2) - 1640531527 + v5 )
    v5 = *s++;
  return result;
}


// ============================================================================
// Address:   0xe6c0d0 (size: 64 bytes)
// Symbol:    _ZN6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video7IShaderEEEtLb0ENS5_6detail13shadermanager17SShaderPropertiesENS1_15sidedcollection12SValueTraitsELi1EE6CEntryC2EPKcRKS7_tb
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::CEntry(char const*,boost::intrusive_ptr<glitch::video::IShader> const&,unsigned short,bool)
// ============================================================================
// Alternative name is '_ZN6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video7IShaderEEEtLb0ENS5_6detail13shadermanager17SShaderPropertiesENS1_15sidedcollection12SValueTraitsELi1EE6CEntryC1EPKcRKS7_tb'
glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::Self *glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::Construct(
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self,
        const char *a2,
        const boost::intrusive_ptr<glitch::video::IShader::Self> *a3,
        uint16_t a4,
        bool a5)
{
  struct glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *result;
  int v6;

  result = self;
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 2) = 0;
  v6 = *(uint32_t *)a3;
  *((uint32_t *)self + 3) = *(uint32_t *)a3;
  if ( v6 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v6 + 4), 1u);
  *((uint16_t *)self + 11) = a4;
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(a2);
  *((uint8_t *)self + 20) = a5;
  return (glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::Self *)(result);
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::Destroy  (binary VA: 0xe6c110)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::~CEntry
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  if ( *((uint8_t *)self + 20) != 0 && *((uint32_t *)self + 4) != 0 )
    opDeleteArray(*((void **)self + 4));
  if ( *((uint32_t *)self + 3) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 3));
  if ( *((uint32_t *)self + 2) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 2));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::opNew  (binary VA: 0xe6c170)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator new
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::opNew(size_t self)
{
  return sub_4EBDC0(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::opNew  (binary VA: 0xe6c1a0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator new
// ----------------------------------------------------------------------------
unsigned int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::opNew(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, unsigned int a2)
{
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::opDelete  (binary VA: 0xe6c1b0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator delete
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::opDelete(void *a1)
{
  gll_operator_delete_arr((int)(uintptr_t)(a1));
}



// ============================================================================
// Address:   0xe6c1e0 (size: 60 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video7IShaderEEEtLb0ENS5_6detail13shadermanager17SShaderPropertiesENS1_15sidedcollection12SValueTraitsELi1EE13SEntryDeleterclEPKNSD_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntryDeleter::operator()(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const*)const
// ============================================================================
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::SEntryDeleter::opCall(
        int a1,
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *a2)
{
  if ( a2 != nullptr )
  {
    glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::Destroy(a2);
    glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::opDelete(a2);
  }
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::Destroy  (binary VA: 0xe6c220)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::~SIDedCollection
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v1;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v2;
  bool v3;
  int v4;
  uint32_t **i;
  uint32_t *v6;
  uint32_t **v7;
  int v8;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v9;
  int v10;

  if ( *((uint32_t *)self + 1) != 0 )
  {
    v10 = *((uint32_t *)self + 4);
    v9 = *((glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry ***)self
         + 3);
    if ( v10 != 0 )
    {
      do
      {
        v1 = *v9;
        if ( *v9 != (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)v9 )
        {
          while ( 1 )
          {
            v2 = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry ***)v1;
            *(uint32_t *)v1 = 0;
            glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::Destroy(v1);
            glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::opDelete(v1);
            if ( v9 == v2 )
              break;
            v1 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)v2;
          }
        }
        *v9 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)v9;
        v3 = v10-- == 1;
        ++v9;
      }
      while ( !v3 );
    }
    *((uint32_t *)self + 1) = 0;
  }
  glf::SpinLock::Destroy((void **)self + 9);
  if ( *((uint32_t *)self + 5) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 5));
  v4 = *((uint32_t *)self + 4);
  for ( i = *((uint32_t ***)self + 3); v4 != 0; --v4 )
  {
    v6 = *i;
    if ( *i != (uint32_t *)(uintptr_t)(i) )
    {
      while ( 1 )
      {
        v7 = (uint32_t **)*v6;
        *v6 = 0;
        if ( i == v7 )
          break;
        v6 = (uint32_t *)(v7);
      }
    }
    *i = (uint32_t *)(i);
    ++i;
  }
  v8 = *(uint32_t *)self;
  *((uint32_t *)self + 1) = 0;
  if ( v8 != 0 )
    opDeleteArray((void *)(v8 - 4));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::getValue  (binary VA: 0xe6c310)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::getValue
// ----------------------------------------------------------------------------
char * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::getValue(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  return (char *)self + 12;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::getName  (binary VA: 0xe6c320)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::getName
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::getName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::getId  (binary VA: 0xe6c330)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::getId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  return *((uint16_t *)self + 11);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::opEq  (binary VA: 0xe6c340)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator==
// ----------------------------------------------------------------------------
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::opEq(const char **self, const char **a2)
{
  return strcmp(*(self + 4), a2[4]) == 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::setName  (binary VA: 0xe6c380)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::setName
// ----------------------------------------------------------------------------
bool glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::setName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, bool a3)
{
  bool result;
  void *v4;

  result = a3;
  if ( *((uint8_t *)self + 20) != 0 )
  {
    v4 = *((void **)self + 4);
    if ( v4 != nullptr )
    {
      opDeleteArray(v4);
      result = a3;
    }
  }
  *((uint8_t *)self + 20) = result;
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::rename  (binary VA: 0xe6c3e0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::rename
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::rename(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, char *s1, bool a4)
{
  int result;
  int v5;
  const char *v6;
  unsigned int v7;
  char *v8;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *v9;
  int v10;
  int v11;
  int *v12;
  int *v13;
  int *v14;
  int v15;
  unsigned int v16;
  char *v17;
  int v18;
  int *v19;
  int *v20;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *i;
  int v22;
  int v23;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v24;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *v25;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v26;
  int v27;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *v28;
  int *v29;
  int v30;
  const char *v31;

  result = 0;
  v5 = *((uint32_t *)self + 5);
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v5)) >> 2) )
  {
    v26 = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)(v5 + 4 * a2);
    if ( v26 != nullptr )
    {
      v6 = &s1[strlen(s1)];
      v7 = 0;
      v8 = s1;
      v9 = self;
      if ( v6 == s1 )
      {
        v11 = 0;
        v30 = *((uint32_t *)self + 4) - 1;
      }
      else
      {
        do
        {
          v10 = *v8++;
          v7 ^= (v7 << 6) + ((unsigned int)(v7) >> 2) - 1640531527 + v10;
        }
        while ( v8 != v6 );
        v30 = *((uint32_t *)self + 4) - 1;
        v11 = v7 & v30;
      }
      v29 = *((int **)self + 3);
      v27 = *((uint32_t *)self + 1);
      if ( v27 != 0 )
      {
        v12 = &v29[v11];
        v13 = (int *)*v12;
        if ( v12 != (int *)*v12 )
        {
          v31 = v6;
          v14 = v12;
          do
          {
            if ( v13[1] == v7 && strcmp(s1, (const char *)v13[4]) == 0 )
              break;
            v13 = (int *)*v13;
          }
          while ( v14 != v13 );
          v6 = v31;
          v9 = self;
        }
      }
      v15 = 0;
      v16 = 0;
      if ( v6 != s1 )
      {
        v17 = s1;
        do
        {
          v18 = *v17++;
          v16 ^= (v16 << 6) + ((unsigned int)(v16) >> 2) - 1640531527 + v18;
        }
        while ( v17 != v6 );
        v15 = v16 & v30;
      }
      if ( v27 == 0 || (v19 = &v29[v15], v20 = (int *)v29[v15], &v29[v15] == v20) )
      {
LABEL_26:
        for ( i = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)&v29[*((uint32_t *)v26 + 1) & v30];
              v26 != *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i;
              i = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i )
        {
          ;
        }
        *(uint32_t *)i = *(uint32_t *)v26;
        *(uint32_t *)v26 = 0;
        --*((uint32_t *)v9 + 1);
        v25 = v9;
        glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::setName(
          v26,
          s1,
          a4);
        v22 = *((uint32_t *)v25 + 3);
        v23 = *((uint32_t *)v25 + 4) - 1;
        ++*((uint32_t *)v25 + 1);
        *((uint32_t *)v26 + 1) = v16;
        v24 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)(v22 + 4 * (v16 & v23));
        *(uint32_t *)v26 = (uint32_t)(uintptr_t)(*v24);
        *v24 = v26;
        return 1;
      }
      else
      {
        v28 = v9;
        while ( 1 )
        {
          if ( v20[1] == v16 )
          {
            result = strcmp(s1, (const char *)v20[4]);
            if ( result == 0 )
              break;
          }
          v20 = (int *)*v20;
          if ( v19 == v20 )
          {
            v9 = v28;
            goto LABEL_26;
          }
        }
        v9 = v28;
        if ( v29 == v20 )
          goto LABEL_26;
      }
    }
  }
  return result;
}



// ============================================================================
// Address:   0xe6c600 (size: 159 bytes)
// Symbol:    _ZN6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video7IShaderEEEtLb0ENS5_6detail13shadermanager17SShaderPropertiesENS1_15sidedcollection12SValueTraitsELi1EE9SEntrySetC2Ej
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntrySet::SEntrySet(unsigned int)
// ============================================================================
// Alternative name is '_ZN6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video7IShaderEEEtLb0ENS5_6detail13shadermanager17SShaderPropertiesENS1_15sidedcollection12SValueTraitsELi1EE9SEntrySetC1Ej'
glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::SEntrySet::Self *glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::SEntrySet::Construct(
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self,
        unsigned int a2)
{
  unsigned int v2;
  uint32_t *v3;
  uint32_t **v4;
  uint32_t *v5;
  int i;
  unsigned int v7;
  uint32_t *v8;
  uint32_t **v9;
  struct glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *result;

  v2 = a2;
  v3 = (uint32_t *)opNewArray(4 * a2 + 4);
  *v3 = a2;
  v4 = (uint32_t **)(v3 + 1);
  if ( a2 != 0 )
  {
    v5 = v3 + 1;
    for ( i = 0; i != a2; ++i )
    {
      *v5 = (uint32_t)(uintptr_t)(v5);
      ++v5;
    }
  }
  v7 = 0;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v4);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v4);
  *((uint32_t *)self + 4) = a2;
  if ( a2 != 0 )
  {
    do
    {
      v8 = *v4;
      if ( *v4 != (uint32_t *)(uintptr_t)(v4) )
      {
        while ( 1 )
        {
          v9 = (uint32_t **)*v8;
          *v8 = 0;
          if ( v4 == v9 )
            break;
          v8 = (uint32_t *)(v9);
        }
      }
      *v4 = (uint32_t *)(v4);
      ++v4;
      --v2;
    }
    while ( v2 != 0 );
    v7 = *((uint32_t *)self + 4);
  }
  result = (struct glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *)(v7 >> 1);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(result);
  return (glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::SEntrySet::Self *)(result);
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::Construct  (binary VA: 0xe6c6a0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SIDedCollection
// ----------------------------------------------------------------------------
glf::SpinLock::Self * glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::Construct(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, unsigned int a2)
{
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::SEntrySet::Construct(
    reinterpret_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *>(self),
    a2);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint16_t *)self + 16) = 0;
  return glf::SpinLock::Construct((glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)((char *)self + 36));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntrySet::resize  (binary VA: 0xe6d550)
// Original: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntrySet::Self::resize
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntrySet::resize(glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntrySet::Self *self, unsigned int a2)
{
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  int i;
  int v6;
  int v7[9];

  v2 = (uint32_t *)opNewArray(4 * a2 + 4);
  *v2 = a2;
  v3 = (int)(uintptr_t)(v2 + 1);
  if ( a2 != 0 )
  {
    v4 = v2 + 1;
    for ( i = 0; i != a2; ++i )
    {
      *v4 = (uint32_t)(uintptr_t)(v4);
      ++v4;
    }
  }
  v7[0] = v3;
  v7[1] = a2;
  boost::intrusive::hashtable_impl_intrusive_bhtraits_SIDed_844c50::rehash(
    (int *)self + 1,
    v7);
  v6 = *(uint32_t *)self;
  *(uint32_t *)self = v3;
  if ( v6 != 0 )
    opDeleteArray((void *)(v6 - 4));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::insert  (binary VA: 0xe6d5e0)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::insert
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::insert(volatile int32_t **self, char *a2, volatile int32_t **a3, bool a4)
{
  volatile int32_t **v4;
  unsigned int v5;
  unsigned int v6;
  size_t v7;
  int v8;
  char *v9;
  char *v10;
  int v11;
  glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self **v12;
  glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self *v13;
  glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self **v14;
  volatile int32_t *v15;
  volatile int32_t *v16;
  volatile int32_t *v17;
  volatile int32_t *v18;
  uint16_t v19;
  unsigned int v20;
  char *s1;
  uint16_t v23;
  glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self *v24;
  glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self *v25;
  int v26;
  glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self *v27;

  v4 = self;
  glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::getId(
    (glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *)self,
    a2);
  glf::SpinLock::Lock(self + 9);
  v23 = *((uint16_t *)self + 16);
  v5 = (unsigned int)(uintptr_t)(*(self + 4));
  if ( v5 <= (unsigned int)(uintptr_t)(*(self + 1)) )
    glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntrySet::resize(
      (glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::SEntrySet::Self *)self,
      2 * v5);
  v24 = (glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self *)glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::opNew(0x24u);
  glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Construct(
    v24,
    const_cast<const char *>(a2),
    a3,
    v23,
    a4);
  v6 = 0;
  v27 = v24;
  s1 = *((char **)v24 + 7);
  v7 = strlen(s1);
  v8 = 0;
  v9 = &s1[v7];
  if ( s1 != v9 )
  {
    v10 = s1;
    do
    {
      v11 = *v10++;
      v6 ^= (v6 << 6) + ((unsigned int)(v6) >> 2) - 1640531527 + v11;
    }
    while ( v10 != v9 );
    v8 = v6 & ((unsigned int)(uintptr_t)(*(self + 4)) - 1);
  }
  v12 = (glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self **)&(*(self + 3))[v8];
  v25 = (glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self *)*(self + 3);
  v26 = (int)(uintptr_t)(*(self + 1));
  if ( v26 != 0 )
  {
    v13 = *v12;
    if ( *v12 != (glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self *)v12 )
    {
      v14 = v12;
      while ( v6 != *((uint32_t *)v13 + 1) || strcmp(s1, *((const char **)v13 + 7)) != 0 )
      {
        v13 = *(glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self **)v13;
        if ( v13 == (glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Self *)v14 )
        {
          v12 = v14;
          v4 = self;
          goto LABEL_14;
        }
      }
      v12 = v14;
      v4 = self;
      if ( v25 != v13 )
        goto LABEL_15;
    }
  }
LABEL_14:
  v4[1] = (volatile int32_t *)(v26 + 1);
  *((uint32_t *)v24 + 1) = v6;
  *(uint32_t *)v24 = (uint32_t)(uintptr_t)(*v12);
  *v12 = v24;
LABEL_15:
  v15 = v4[6];
  v16 = v4[5];
  if ( v23 < (unsigned int)(v15 - v16) )
  {
    v16[v23] = (volatile int32_t)(uintptr_t)(v27);
    v18 = v4[6];
    v16 = v4[5];
  }
  else if ( v15 == v4[7] )
  {
    sub_DFFA80((int *)v4 + 5, &v27);
    v18 = v4[6];
    v16 = v4[5];
  }
  else
  {
    v17 = nullptr;
    if ( v15 != nullptr )
    {
      *v15 = (volatile int32_t)(uintptr_t)(v27);
      v17 = v4[6];
      v16 = v4[5];
    }
    v18 = v17 + 1;
    v4[6] = v18;
  }
  v19 = *((uint16_t *)v4 + 16);
  v20 = v18 - v16;
  do
    *((uint16_t *)v4 + 16) = ++v19;
  while ( v19 < v20 && v16[v19] != 0 );
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  return v23;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::SEntrySet::resize  (binary VA: 0xe6ea40)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntrySet::resize
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::SEntrySet::resize(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self, unsigned int a2)
{
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  int i;
  int v6;
  int v7[9];

  v2 = (uint32_t *)opNewArray(4 * a2 + 4);
  *v2 = a2;
  v3 = (int)(uintptr_t)(v2 + 1);
  if ( a2 != 0 )
  {
    v4 = v2 + 1;
    for ( i = 0; i != a2; ++i )
    {
      *v4 = (uint32_t)(uintptr_t)(v4);
      ++v4;
    }
  }
  v7[0] = v3;
  v7[1] = a2;
  boost::intrusive::hashtable_impl_intrusive_bhtraits_SIDed_d675c2::rehash(
    (int *)self + 1,
    v7);
  v6 = *(uint32_t *)self;
  *(uint32_t *)self = v3;
  if ( v6 != 0 )
    opDeleteArray((void *)(v6 - 4));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::insert  (binary VA: 0xe6ead0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::insert
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::insert(volatile int32_t **a1, char *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, char a4)
{
  volatile int32_t **v4;
  unsigned int v5;
  unsigned int v6;
  size_t v7;
  int v8;
  char *v9;
  char *v10;
  int v11;
  volatile int32_t *v12;
  volatile int32_t *v13;
  volatile int32_t *v14;
  volatile int32_t *v15;
  volatile int32_t *v16;
  volatile int32_t *v17;
  volatile int32_t *v18;
  uint16_t v19;
  unsigned int v20;
  char *s1;
  uint16_t v23;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v24;
  volatile int32_t *v25;
  volatile int32_t *v26;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v27;

  v4 = a1;
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::getId(
    (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)a1,
    a2);
  glf::SpinLock::Lock(a1 + 9);
  v23 = *((uint16_t *)a1 + 16);
  v5 = (unsigned int)(uintptr_t)(a1[4]);
  if ( v5 <= (unsigned int)(uintptr_t)(a1[1]) )
    glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::SEntrySet::resize(
      (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *)a1,
      2 * v5);
  v24 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::opNew(0x18u);
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::Construct(
    v24,
    const_cast<const char *>(a2),
    a3,
    v23,
    a4 != 0);
  v6 = 0;
  v27 = v24;
  s1 = *((char **)v24 + 4);
  v7 = strlen(s1);
  v8 = 0;
  v9 = &s1[v7];
  if ( s1 != v9 )
  {
    v10 = s1;
    do
    {
      v11 = *v10++;
      v6 ^= (v6 << 6) + ((unsigned int)(v6) >> 2) - 1640531527 + v11;
    }
    while ( v10 != v9 );
    v8 = v6 & ((unsigned int)(uintptr_t)(a1[4]) - 1);
  }
  v12 = &a1[3][v8];
  v25 = a1[3];
  v26 = a1[1];
  if ( v26 != nullptr )
  {
    v13 = (volatile int32_t *)*v12;
    if ( *(volatile int32_t **)v12 != v12 )
    {
      v14 = v12;
      while ( v6 != *((uint32_t *)v13 + 1) || strcmp(s1, *((const char **)v13 + 4)) != 0 )
      {
        v13 = (volatile int32_t *)*v13;
        if ( v13 == v14 )
        {
          v12 = v14;
          v4 = a1;
          goto LABEL_14;
        }
      }
      v12 = v14;
      v4 = a1;
      if ( v25 != v13 )
        goto LABEL_15;
    }
  }
LABEL_14:
  v4[1] = (volatile int32_t *)((char *)v26 + 1);
  *((uint32_t *)v24 + 1) = v6;
  *(uint32_t *)v24 = *v12;
  *v12 = (volatile int32_t)(uintptr_t)(v24);
LABEL_15:
  v15 = v4[6];
  v16 = v4[5];
  if ( v23 < (unsigned int)(v15 - v16) )
  {
    v16[v23] = (volatile int32_t)(uintptr_t)(v27);
    v18 = v4[6];
    v16 = v4[5];
  }
  else if ( v15 == v4[7] )
  {
    sub_DFFC00((int *)v4 + 5, &v27);
    v18 = v4[6];
    v16 = v4[5];
  }
  else
  {
    v17 = nullptr;
    if ( v15 != nullptr )
    {
      *v15 = (volatile int32_t)(uintptr_t)(v27);
      v17 = v4[6];
      v16 = v4[5];
    }
    v18 = v17 + 1;
    v4[6] = v18;
  }
  v19 = *((uint16_t *)v4 + 16);
  v20 = v18 - v16;
  do
    *((uint16_t *)v4 + 16) = ++v19;
  while ( v19 < v20 && v16[v19] != 0 );
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(a1 + 9));
  return v23;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::SEntrySet::resize  (binary VA: 0xe6eef0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntrySet::resize
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::SEntrySet::resize(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self, unsigned int a2)
{
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  int i;
  int v6;
  int v7[9];

  v2 = (uint32_t *)opNewArray(4 * a2 + 4);
  *v2 = a2;
  v3 = (int)(uintptr_t)(v2 + 1);
  if ( a2 != 0 )
  {
    v4 = v2 + 1;
    for ( i = 0; i != a2; ++i )
    {
      *v4 = (uint32_t)(uintptr_t)(v4);
      ++v4;
    }
  }
  v7[0] = v3;
  v7[1] = a2;
  boost::intrusive::hashtable_impl_intrusive_bhtraits_SIDed_11a1b6::rehash(
    (int *)self + 1,
    v7);
  v6 = *(uint32_t *)self;
  *(uint32_t *)self = v3;
  if ( v6 != 0 )
    opDeleteArray((void *)(v6 - 4));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::insert  (binary VA: 0xe6ef80)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::insert
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::insert(volatile int32_t **a1, char *a2, volatile int32_t **a3, char a4)
{
  volatile int32_t **v4;
  unsigned int v5;
  unsigned int v6;
  size_t v7;
  int v8;
  char *v9;
  char *v10;
  int v11;
  volatile int32_t *v12;
  volatile int32_t *v13;
  volatile int32_t *v14;
  volatile int32_t *v15;
  volatile int32_t *v16;
  volatile int32_t *v17;
  volatile int32_t *v18;
  uint16_t v19;
  unsigned int v20;
  char *s1;
  uint16_t v23;
  volatile int32_t *v24;
  volatile int32_t *v25;
  volatile int32_t *v26;
  volatile int32_t *v27;

  v4 = a1;
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::getId(
    (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *)a1,
    a2);
  glf::SpinLock::Lock(a1 + 9);
  v23 = *((uint16_t *)a1 + 16);
  v5 = (unsigned int)(uintptr_t)(a1[4]);
  if ( v5 <= (unsigned int)(uintptr_t)(a1[1]) )
    glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::SEntrySet::resize(
      (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *)a1,
      2 * v5);
  v24 = (volatile int32_t *)glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::opNew(0x24u);
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::Construct(
    (int)(uintptr_t)(v24),
    (int)(uintptr_t)(a2),
    a3,
    static_cast<int16_t>(v23),
    a4);
  v6 = 0;
  v27 = v24;
  s1 = *((char **)v24 + 7);
  v7 = strlen(s1);
  v8 = 0;
  v9 = &s1[v7];
  if ( s1 != v9 )
  {
    v10 = s1;
    do
    {
      v11 = *v10++;
      v6 ^= (v6 << 6) + ((unsigned int)(v6) >> 2) - 1640531527 + v11;
    }
    while ( v10 != v9 );
    v8 = v6 & ((unsigned int)(uintptr_t)(a1[4]) - 1);
  }
  v12 = &a1[3][v8];
  v25 = a1[3];
  v26 = a1[1];
  if ( v26 != nullptr )
  {
    v13 = (volatile int32_t *)*v12;
    if ( *(volatile int32_t **)v12 != v12 )
    {
      v14 = v12;
      while ( v6 != *((uint32_t *)v13 + 1) || strcmp(s1, *((const char **)v13 + 7)) != 0 )
      {
        v13 = (volatile int32_t *)*v13;
        if ( v13 == v14 )
        {
          v12 = v14;
          v4 = a1;
          goto LABEL_14;
        }
      }
      v12 = v14;
      v4 = a1;
      if ( v25 != v13 )
        goto LABEL_15;
    }
  }
LABEL_14:
  v4[1] = (volatile int32_t *)((char *)v26 + 1);
  *((uint32_t *)v24 + 1) = v6;
  *v24 = *v12;
  *v12 = (volatile int32_t)(uintptr_t)(v24);
LABEL_15:
  v15 = v4[6];
  v16 = v4[5];
  if ( v23 < (unsigned int)(v15 - v16) )
  {
    v16[v23] = (volatile int32_t)(uintptr_t)(v27);
    v18 = v4[6];
    v16 = v4[5];
  }
  else if ( v15 == v4[7] )
  {
    sub_DFFD80((int *)v4 + 5, &v27);
    v18 = v4[6];
    v16 = v4[5];
  }
  else
  {
    v17 = nullptr;
    if ( v15 != nullptr )
    {
      *v15 = (volatile int32_t)(uintptr_t)(v27);
      v17 = v4[6];
      v16 = v4[5];
    }
    v18 = v17 + 1;
    v4[6] = v18;
  }
  v19 = *((uint16_t *)v4 + 16);
  v20 = v18 - v16;
  do
    *((uint16_t *)v4 + 16) = ++v19;
  while ( v19 < v20 && v16[v19] != 0 );
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(a1 + 9));
  return v23;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::SEntrySet::resize  (binary VA: 0xe6f7d0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntrySet::resize
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::SEntrySet::resize(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self, unsigned int a2)
{
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  int i;
  int v6;
  int v7[9];

  v2 = (uint32_t *)opNewArray(4 * a2 + 4);
  *v2 = a2;
  v3 = (int)(uintptr_t)(v2 + 1);
  if ( a2 != 0 )
  {
    v4 = v2 + 1;
    for ( i = 0; i != a2; ++i )
    {
      *v4 = (uint32_t)(uintptr_t)(v4);
      ++v4;
    }
  }
  v7[0] = v3;
  v7[1] = a2;
  boost::intrusive::hashtable_impl_intrusive_bhtraits_SIDed_23e841::rehash(
    (int *)self + 1,
    v7);
  v6 = *(uint32_t *)self;
  *(uint32_t *)self = v3;
  if ( v6 != 0 )
    opDeleteArray((void *)(v6 - 4));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::insert  (binary VA: 0xe6f860)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::insert
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::insert(volatile int32_t **a1, char *a2, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a3, char a4)
{
  volatile int32_t **v4;
  unsigned int v5;
  unsigned int v6;
  size_t v7;
  int v8;
  char *v9;
  char *v10;
  int v11;
  volatile int32_t *v12;
  volatile int32_t *v13;
  volatile int32_t *v14;
  volatile int32_t *v15;
  volatile int32_t *v16;
  volatile int32_t *v17;
  volatile int32_t *v18;
  uint16_t v19;
  unsigned int v20;
  char *s1;
  uint16_t v23;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v24;
  volatile int32_t *v25;
  volatile int32_t *v26;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v27;

  v4 = a1;
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::getId(
    (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)a1,
    a2);
  glf::SpinLock::Lock(a1 + 9);
  v23 = *((uint16_t *)a1 + 16);
  v5 = (unsigned int)(uintptr_t)(a1[4]);
  if ( v5 <= (unsigned int)(uintptr_t)(a1[1]) )
    glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::SEntrySet::resize(
      (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *)a1,
      2 * v5);
  v24 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::opNew(0x1Cu);
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::Construct(
    v24,
    const_cast<const char *>(a2),
    a3,
    v23,
    a4 != 0);
  v6 = 0;
  v27 = v24;
  s1 = *((char **)v24 + 5);
  v7 = strlen(s1);
  v8 = 0;
  v9 = &s1[v7];
  if ( s1 != v9 )
  {
    v10 = s1;
    do
    {
      v11 = *v10++;
      v6 ^= (v6 << 6) + ((unsigned int)(v6) >> 2) - 1640531527 + v11;
    }
    while ( v10 != v9 );
    v8 = v6 & ((unsigned int)(uintptr_t)(a1[4]) - 1);
  }
  v12 = &a1[3][v8];
  v25 = a1[3];
  v26 = a1[1];
  if ( v26 != nullptr )
  {
    v13 = (volatile int32_t *)*v12;
    if ( *(volatile int32_t **)v12 != v12 )
    {
      v14 = v12;
      while ( v6 != *((uint32_t *)v13 + 1) || strcmp(s1, *((const char **)v13 + 5)) != 0 )
      {
        v13 = (volatile int32_t *)*v13;
        if ( v13 == v14 )
        {
          v12 = v14;
          v4 = a1;
          goto LABEL_14;
        }
      }
      v12 = v14;
      v4 = a1;
      if ( v25 != v13 )
        goto LABEL_15;
    }
  }
LABEL_14:
  v4[1] = (volatile int32_t *)((char *)v26 + 1);
  *((uint32_t *)v24 + 1) = v6;
  *(uint32_t *)v24 = *v12;
  *v12 = (volatile int32_t)(uintptr_t)(v24);
LABEL_15:
  v15 = v4[6];
  v16 = v4[5];
  if ( v23 < (unsigned int)(v15 - v16) )
  {
    v16[v23] = (volatile int32_t)(uintptr_t)(v27);
    v18 = v4[6];
    v16 = v4[5];
  }
  else if ( v15 == v4[7] )
  {
    sub_DFF900((int *)v4 + 5, &v27);
    v18 = v4[6];
    v16 = v4[5];
  }
  else
  {
    v17 = nullptr;
    if ( v15 != nullptr )
    {
      *v15 = (volatile int32_t)(uintptr_t)(v27);
      v17 = v4[6];
      v16 = v4[5];
    }
    v18 = v17 + 1;
    v4[6] = v18;
  }
  v19 = *((uint16_t *)v4 + 16);
  v20 = v18 - v16;
  do
    *((uint16_t *)v4 + 16) = ++v19;
  while ( v19 < v20 && v16[v19] != 0 );
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(a1 + 9));
  return v23;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::SEntrySet::resize  (binary VA: 0xe70160)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntrySet::resize
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::SEntrySet::resize(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self, unsigned int a2)
{
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  int i;
  int v6;
  int v7[9];

  v2 = (uint32_t *)opNewArray(4 * a2 + 4);
  *v2 = a2;
  v3 = (int)(uintptr_t)(v2 + 1);
  if ( a2 != 0 )
  {
    v4 = v2 + 1;
    for ( i = 0; i != a2; ++i )
    {
      *v4 = (uint32_t)(uintptr_t)(v4);
      ++v4;
    }
  }
  v7[0] = v3;
  v7[1] = a2;
  boost::intrusive::hashtable_impl_intrusive_bhtraits_SIDed_828a5a::rehash(
    (int *)self + 1,
    v7);
  v6 = *(uint32_t *)self;
  *(uint32_t *)self = v3;
  if ( v6 != 0 )
    opDeleteArray((void *)(v6 - 4));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::insert  (binary VA: 0xe701f0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::insert
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::insert(volatile int32_t **self, const char *a2, const boost::intrusive_ptr<glitch::video::IShaderCode::Self> *a3, bool a4)
{
  volatile int32_t **v4;
  unsigned int v5;
  unsigned int v6;
  size_t v7;
  int v8;
  char *v9;
  char *v10;
  int v11;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v12;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v13;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v14;
  volatile int32_t *v15;
  volatile int32_t *v16;
  volatile int32_t *v17;
  volatile int32_t *v18;
  uint16_t v19;
  unsigned int v20;
  char *s1;
  uint16_t v23;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v24;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v25;
  int v26;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v27;

  v4 = self;
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::getId(
    (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)self,
    a2);
  glf::SpinLock::Lock(self + 9);
  v23 = *((uint16_t *)self + 16);
  v5 = (unsigned int)(uintptr_t)(*(self + 4));
  if ( v5 <= (unsigned int)(uintptr_t)(*(self + 1)) )
    glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::SEntrySet::resize(
      (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *)self,
      2 * v5);
  v24 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::opNew(0x14u);
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::Construct(
    v24,
    const_cast<const char *>(a2),
    a3,
    v23,
    a4);
  v6 = 0;
  v27 = v24;
  s1 = *((char **)v24 + 3);
  v7 = strlen(s1);
  v8 = 0;
  v9 = &s1[v7];
  if ( s1 != v9 )
  {
    v10 = s1;
    do
    {
      v11 = *v10++;
      v6 ^= (v6 << 6) + ((unsigned int)(v6) >> 2) - 1640531527 + v11;
    }
    while ( v10 != v9 );
    v8 = v6 & ((unsigned int)(uintptr_t)(*(self + 4)) - 1);
  }
  v12 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)&(*(self + 3))[v8];
  v25 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)*(self + 3);
  v26 = (int)(uintptr_t)(*(self + 1));
  if ( v26 != 0 )
  {
    v13 = *v12;
    if ( *v12 != (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)v12 )
    {
      v14 = v12;
      while ( v6 != *((uint32_t *)v13 + 1) || strcmp(s1, *((const char **)v13 + 3)) != 0 )
      {
        v13 = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)v13;
        if ( v13 == (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)v14 )
        {
          v12 = v14;
          v4 = self;
          goto LABEL_14;
        }
      }
      v12 = v14;
      v4 = self;
      if ( v25 != v13 )
        goto LABEL_15;
    }
  }
LABEL_14:
  v4[1] = (volatile int32_t *)(v26 + 1);
  *((uint32_t *)v24 + 1) = v6;
  *(uint32_t *)v24 = (uint32_t)(uintptr_t)(*v12);
  *v12 = v24;
LABEL_15:
  v15 = v4[6];
  v16 = v4[5];
  if ( v23 < (unsigned int)(v15 - v16) )
  {
    v16[v23] = (volatile int32_t)(uintptr_t)(v27);
    v18 = v4[6];
    v16 = v4[5];
  }
  else if ( v15 == v4[7] )
  {
    sub_DFFF00((int *)v4 + 5, &v27);
    v18 = v4[6];
    v16 = v4[5];
  }
  else
  {
    v17 = nullptr;
    if ( v15 != nullptr )
    {
      *v15 = (volatile int32_t)(uintptr_t)(v27);
      v17 = v4[6];
      v16 = v4[5];
    }
    v18 = v17 + 1;
    v4[6] = v18;
  }
  v19 = *((uint16_t *)v4 + 16);
  v20 = v18 - v16;
  do
    *((uint16_t *)v4 + 16) = ++v19;
  while ( v19 < v20 && v16[v19] != 0 );
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  return v23;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::SEntrySet::resize  (binary VA: 0xe707c0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntrySet::resize
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::SEntrySet::resize(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self, unsigned int a2)
{
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  int i;
  int v6;
  int v7[9];

  v2 = (uint32_t *)opNewArray(4 * a2 + 4);
  *v2 = a2;
  v3 = (int)(uintptr_t)(v2 + 1);
  if ( a2 != 0 )
  {
    v4 = v2 + 1;
    for ( i = 0; i != a2; ++i )
    {
      *v4 = (uint32_t)(uintptr_t)(v4);
      ++v4;
    }
  }
  v7[0] = v3;
  v7[1] = a2;
  boost::intrusive::hashtable_impl_intrusive_bhtraits_SIDed_512f28::rehash(
    (int *)self + 1,
    v7);
  v6 = *(uint32_t *)self;
  *(uint32_t *)self = v3;
  if ( v6 != 0 )
    opDeleteArray((void *)(v6 - 4));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::insert  (binary VA: 0xe70850)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::insert
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::insert(volatile int32_t **self, const char *a2, const boost::intrusive_ptr<glitch::video::IShader::Self> *a3, bool a4)
{
  volatile int32_t **v4;
  unsigned int v5;
  unsigned int v6;
  size_t v7;
  int v8;
  char *v9;
  char *v10;
  int v11;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v12;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v13;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v14;
  volatile int32_t *v15;
  volatile int32_t *v16;
  volatile int32_t *v17;
  volatile int32_t *v18;
  uint16_t v19;
  unsigned int v20;
  char *s1;
  uint16_t v23;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v24;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v25;
  int v26;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v27;

  v4 = self;
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::getId(
    (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)self,
    a2);
  glf::SpinLock::Lock(self + 9);
  v23 = *((uint16_t *)self + 16);
  v5 = (unsigned int)(uintptr_t)(*(self + 4));
  if ( v5 <= (unsigned int)(uintptr_t)(*(self + 1)) )
    glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::SEntrySet::resize(
      (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *)self,
      2 * v5);
  v24 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::opNew(0x18u);
  glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::Construct(
    v24,
    const_cast<const char *>(a2),
    a3,
    v23,
    a4);
  v6 = 0;
  v27 = v24;
  s1 = *((char **)v24 + 4);
  v7 = strlen(s1);
  v8 = 0;
  v9 = &s1[v7];
  if ( s1 != v9 )
  {
    v10 = s1;
    do
    {
      v11 = *v10++;
      v6 ^= (v6 << 6) + ((unsigned int)(v6) >> 2) - 1640531527 + v11;
    }
    while ( v10 != v9 );
    v8 = v6 & ((unsigned int)(uintptr_t)(*(self + 4)) - 1);
  }
  v12 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)&(*(self + 3))[v8];
  v25 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)*(self + 3);
  v26 = (int)(uintptr_t)(*(self + 1));
  if ( v26 != 0 )
  {
    v13 = *v12;
    if ( *v12 != (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)v12 )
    {
      v14 = v12;
      while ( v6 != *((uint32_t *)v13 + 1) || strcmp(s1, *((const char **)v13 + 4)) != 0 )
      {
        v13 = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)v13;
        if ( v13 == (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)v14 )
        {
          v12 = v14;
          v4 = self;
          goto LABEL_14;
        }
      }
      v12 = v14;
      v4 = self;
      if ( v25 != v13 )
        goto LABEL_15;
    }
  }
LABEL_14:
  v4[1] = (volatile int32_t *)(v26 + 1);
  *((uint32_t *)v24 + 1) = v6;
  *(uint32_t *)v24 = (uint32_t)(uintptr_t)(*v12);
  *v12 = v24;
LABEL_15:
  v15 = v4[6];
  v16 = v4[5];
  if ( v23 < (unsigned int)(v15 - v16) )
  {
    v16[v23] = (volatile int32_t)(uintptr_t)(v27);
    v18 = v4[6];
    v16 = v4[5];
  }
  else if ( v15 == v4[7] )
  {
    sub_E00200((int *)v4 + 5, &v27);
    v18 = v4[6];
    v16 = v4[5];
  }
  else
  {
    v17 = nullptr;
    if ( v15 != nullptr )
    {
      *v15 = (volatile int32_t)(uintptr_t)(v27);
      v17 = v4[6];
      v16 = v4[5];
    }
    v18 = v17 + 1;
    v4[6] = v18;
  }
  v19 = *((uint16_t *)v4 + 16);
  v20 = v18 - v16;
  do
    *((uint16_t *)v4 + 16) = ++v19;
  while ( v19 < v20 && v16[v19] != 0 );
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  return v23;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::copyArray_CMatrix3_float_d12e49  (binary VA: 0xe70a70)
// Original: glitch::core::copyArray<glitch::core::CMatrix3<float>>
// ----------------------------------------------------------------------------
uint32_t * glitch::core::copyArray_CMatrix3_float_d12e49(uint32_t *a1, int a2, uint32_t *a3, int a4, int a5)
{
  int v6;
  uint32_t *v7;

  if ( a5 != 0 )
  {
    v6 = a5;
    v7 = a1;
    do
    {
      --v6;
      *v7 = *a3;
      v7[1] = a3[1];
      v7[2] = a3[2];
      v7[3] = a3[3];
      v7[4] = a3[4];
      v7[5] = a3[5];
      v7[6] = a3[6];
      v7[7] = a3[7];
      v7[8] = a3[8];
      a3 = (uint32_t *)((char *)a3 + a4);
      v7 = (uint32_t *)((char *)v7 + a2);
    }
    while ( v6 != 0 );
    return (uint32_t *)((char *)a1 + a5 * a2);
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::remove  (binary VA: 0xe729a0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::remove
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, bool a3)
{
  int v3;
  int result;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v5;
  int v6;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *i;
  int v8;
  char *v9;
  char *v10;
  char *v11;
  int v12;
  unsigned int v13;
  unsigned int v14;
  int v15;
  alignas(16) unsigned int v16[7];

  v3 = *((uint32_t *)self + 5);
  result = 0;
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v3)) >> 2) )
  {
    v5 = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)(v3 + 4 * a2);
    if ( v5 != nullptr )
    {
      v6 = *(uint32_t *)(*((uint32_t *)v5 + 2) + 4);
      _mm_mfence();
      if ( v6 == 1 || a3 )
      {
        glf::SpinLock::Lock((volatile int32_t **)self + 9);
        for ( i = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)(*((uint32_t *)self + 3) + 4 * (*((uint32_t *)v5 + 1) & (*((uint32_t *)self + 4) - 1)));
              v5 != *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i;
              i = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i )
        {
          ;
        }
        *(uint32_t *)i = *(uint32_t *)v5;
        *(uint32_t *)v5 = 0;
        v8 = *((uint32_t *)self + 5);
        --*((uint32_t *)self + 1);
        *(uint32_t *)(v8 + 4 * a2) = 0;
        glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::Destroy(v5);
        glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::CEntry::opDelete(v5);
        if ( a2 < *((uint16_t *)self + 16) )
          *((uint16_t *)self + 16) = a2;
        v9 = *((char **)self + 6);
        v10 = *((char **)self + 5);
        if ( v9 != v10 )
        {
          v11 = *((char **)self + 6);
          if ( *((uint32_t *)v9 - 1) != 0 )
          {
            v16[0] = 0;
          }
          else
          {
            while ( 1 )
            {
              v11 -= 4;
              if ( v10 == v11 )
                break;
              if ( *((uint32_t *)v11 - 1) != 0 )
              {
                v16[0] = 0;
                v12 = v9 - v11;
                v13 = (v9 - v10) >> 2;
                v15 = v12 >> 2;
                v14 = v13 - (v12 >> 2);
                if ( v13 < v14 )
                {
                  g4_std::vector_SIDedCollection_intrusiv_0a2c9b::M_fill_insert(
                    (int *)self + 5,
                    v9,
                    -v15,
                    v16);
                }
                else if ( v13 > v14 )
                {
                  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(&v10[4 * v14]);
                }
                break;
              }
            }
          }
        }
        glf::SpinLock::Unlock((glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)((char *)self + 36));
        return 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::removeAll  (binary VA: 0xe72b20)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::removeAll
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, bool a2)
{
  int v2;
  unsigned int v3;
  int v4;
  unsigned int *v5;
  char v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  unsigned int *v11;
  unsigned int v12;
  uint16_t v14;
  unsigned int *v15;
  unsigned int v16;

  v15 = (unsigned int *)((char *)self + 12);
  v2 = *((uint32_t *)self + 4);
  v16 = *((uint32_t *)self + 3);
  v3 = v16;
  if ( v2 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (unsigned int *)(*((uint32_t *)self + 3) + 4 * v4);
      v3 = *v5;
      if ( *v5 != 0 && v5 != (unsigned int *)v3 )
        break;
      if ( ++v4 == v2 )
      {
        v3 = *((uint32_t *)self + 3);
        break;
      }
    }
  }
  v14 = 0;
  while ( v16 != v3 )
  {
    v7 = *(uint32_t *)v3;
    v8 = *v15;
    v9 = *((uint32_t *)self + 4);
    if ( *(uint32_t *)v3 >= *v15 && v7 <= v8 + 4 * v9 - 4 )
    {
      v10 = (int)(v7 - v8) >> 2;
      v11 = (unsigned int *)(v8 + 4 * v10 + 4);
      v12 = v10 + 1;
      if ( v9 <= v12 )
      {
LABEL_14:
        v7 = *v15;
      }
      else
      {
        while ( 1 )
        {
          v7 = *v11;
          if ( *v11 != 0 && v11 != (unsigned int *)v7 )
            break;
          ++v12;
          ++v11;
          if ( v9 <= v12 )
            goto LABEL_14;
        }
      }
    }
    v6 = glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::remove(
           self,
           *(uint16_t *)(v3 + 18),
           a2);
    v3 = v7;
    v14 -= (v6 == 0) - 1;
  }
  return v14;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::removeAll  (binary VA: 0xe72c30)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::removeAll
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::removeAll(
           self,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::removeUnused  (binary VA: 0xe72c60)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::removeUnused
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::removeUnused(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::removeAll(
           self,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::remove  (binary VA: 0xe72c90)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::remove
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShaderCode::Self>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_43d1e3::remove(
           self,
           a2,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::remove  (binary VA: 0xe73110)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::remove
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, bool a3)
{
  int v3;
  int result;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v5;
  int v6;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *i;
  int v8;
  char *v9;
  char *v10;
  char *v11;
  int v12;
  unsigned int v13;
  unsigned int v14;
  int v15;
  alignas(16) unsigned int v16[7];

  v3 = *((uint32_t *)self + 5);
  result = 0;
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v3)) >> 2) )
  {
    v5 = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)(v3 + 4 * a2);
    if ( v5 != nullptr )
    {
      v6 = *(uint32_t *)(*((uint32_t *)v5 + 3) + 4);
      _mm_mfence();
      if ( v6 == 1 || a3 )
      {
        glf::SpinLock::Lock((volatile int32_t **)self + 9);
        for ( i = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)(*((uint32_t *)self + 3) + 4 * (*((uint32_t *)v5 + 1) & (*((uint32_t *)self + 4) - 1)));
              v5 != *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i;
              i = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i )
        {
          ;
        }
        *(uint32_t *)i = *(uint32_t *)v5;
        *(uint32_t *)v5 = 0;
        v8 = *((uint32_t *)self + 5);
        --*((uint32_t *)self + 1);
        *(uint32_t *)(v8 + 4 * a2) = 0;
        glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::Destroy(v5);
        glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::CEntry::opDelete(v5);
        if ( a2 < *((uint16_t *)self + 16) )
          *((uint16_t *)self + 16) = a2;
        v9 = *((char **)self + 6);
        v10 = *((char **)self + 5);
        if ( v9 != v10 )
        {
          v11 = *((char **)self + 6);
          if ( *((uint32_t *)v9 - 1) != 0 )
          {
            v16[0] = 0;
          }
          else
          {
            while ( 1 )
            {
              v11 -= 4;
              if ( v10 == v11 )
                break;
              if ( *((uint32_t *)v11 - 1) != 0 )
              {
                v16[0] = 0;
                v12 = v9 - v11;
                v13 = (v9 - v10) >> 2;
                v15 = v12 >> 2;
                v14 = v13 - (v12 >> 2);
                if ( v13 < v14 )
                {
                  g4_std::vector_SIDedCollection_intrusiv_bedd80::M_fill_insert(
                    (int *)self + 5,
                    v9,
                    -v15,
                    v16);
                }
                else if ( v13 > v14 )
                {
                  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(&v10[4 * v14]);
                }
                break;
              }
            }
          }
        }
        glf::SpinLock::Unlock((glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)((char *)self + 36));
        return 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::removeAll  (binary VA: 0xe73290)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::removeAll
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, bool a2)
{
  int v2;
  unsigned int v3;
  int v4;
  unsigned int *v5;
  uint16_t v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  unsigned int *v11;
  unsigned int v12;
  uint16_t v14;
  unsigned int *v15;
  unsigned int v16;

  v15 = (unsigned int *)((char *)self + 12);
  v2 = *((uint32_t *)self + 4);
  v16 = *((uint32_t *)self + 3);
  v3 = v16;
  if ( v2 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (unsigned int *)(*((uint32_t *)self + 3) + 4 * v4);
      v3 = *v5;
      if ( *v5 != 0 && v5 != (unsigned int *)v3 )
        break;
      if ( ++v4 == v2 )
      {
        v3 = *((uint32_t *)self + 3);
        break;
      }
    }
  }
  v14 = 0;
  while ( v16 != v3 )
  {
    v7 = *(uint32_t *)v3;
    v8 = *v15;
    v9 = *((uint32_t *)self + 4);
    if ( *(uint32_t *)v3 >= *v15 && v7 <= v8 + 4 * v9 - 4 )
    {
      v10 = (int)(v7 - v8) >> 2;
      v11 = (unsigned int *)(v8 + 4 * v10 + 4);
      v12 = v10 + 1;
      if ( v9 <= v12 )
      {
LABEL_14:
        v7 = *v15;
      }
      else
      {
        while ( 1 )
        {
          v7 = *v11;
          if ( *v11 != 0 && v11 != (unsigned int *)v7 )
            break;
          ++v12;
          ++v11;
          if ( v9 <= v12 )
            goto LABEL_14;
        }
      }
    }
    v6 = *(uint16_t *)(v3 + 22);
    v3 = v7;
    v14 -= ((uint8_t)glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::remove(
                               self,
                               v6,
                               a2) == 0)
         - 1;
  }
  return v14;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::removeAll  (binary VA: 0xe733a0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::removeAll
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::removeAll(
           self,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::removeUnused  (binary VA: 0xe733d0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::removeUnused
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::removeUnused(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::removeAll(
           self,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::remove  (binary VA: 0xe73400)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader>,unsigned short,false,glitch::video::detail::shadermanager::SShaderProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::remove
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::IShader::Self>, unsigned short, false, glitch::video::detail::shadermanager::SShaderProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ISha_bcb73e::remove(
           self,
           a2,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::Destroy  (binary VA: 0xe73880)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::~CEntry
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  int v1;

  if ( *((uint8_t *)self + 24) != 0 && *((uint32_t *)self + 5) != 0 )
    opDeleteArray(*((void **)self + 5));
  sub_5ED480((int *)self + 4);
  v1 = *((uint32_t *)self + 2);
  if ( (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
    gll_operator_delete_arr(v1 - 12);
}



// ============================================================================
// Address:   0xe738f0 (size: 60 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video8ITextureEEEtLb0ENS5_6detail14texturemanager18STexturePropertiesENS1_15sidedcollection12SValueTraitsELi1EE13SEntryDeleterclEPKNSD_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntryDeleter::operator()(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const*)const
// ============================================================================
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::SEntryDeleter::opCall(
        int a1,
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *a2)
{
  if ( a2 != nullptr )
  {
    glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::Destroy(a2);
    glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::opDelete(a2);
  }
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::remove  (binary VA: 0xe73930)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::remove
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, bool a3)
{
  int v3;
  int result;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v5;
  int v6;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *i;
  int v8;
  char *v9;
  char *v10;
  char *v11;
  int v12;
  unsigned int v13;
  unsigned int v14;
  int v15;
  alignas(16) unsigned int v16[7];

  v3 = *((uint32_t *)self + 5);
  result = 0;
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v3)) >> 2) )
  {
    v5 = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)(v3 + 4 * a2);
    if ( v5 != nullptr )
    {
      v6 = *(uint32_t *)(*((uint32_t *)v5 + 4) + 4);
      _mm_mfence();
      if ( v6 == 1 || a3 )
      {
        glf::SpinLock::Lock((volatile int32_t **)self + 9);
        for ( i = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)(*((uint32_t *)self + 3) + 4 * (*((uint32_t *)v5 + 1) & (*((uint32_t *)self + 4) - 1)));
              v5 != *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i;
              i = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i )
        {
          ;
        }
        *(uint32_t *)i = *(uint32_t *)v5;
        *(uint32_t *)v5 = 0;
        v8 = *((uint32_t *)self + 5);
        --*((uint32_t *)self + 1);
        *(uint32_t *)(v8 + 4 * a2) = 0;
        glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::Destroy(v5);
        glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::opDelete(v5);
        if ( a2 < *((uint16_t *)self + 16) )
          *((uint16_t *)self + 16) = a2;
        v9 = *((char **)self + 6);
        v10 = *((char **)self + 5);
        if ( v9 != v10 )
        {
          v11 = *((char **)self + 6);
          if ( *((uint32_t *)v9 - 1) != 0 )
          {
            v16[0] = 0;
          }
          else
          {
            while ( 1 )
            {
              v11 -= 4;
              if ( v10 == v11 )
                break;
              if ( *((uint32_t *)v11 - 1) != 0 )
              {
                v16[0] = 0;
                v12 = v9 - v11;
                v13 = (v9 - v10) >> 2;
                v15 = v12 >> 2;
                v14 = v13 - (v12 >> 2);
                if ( v13 < v14 )
                {
                  g4_std::vector_SIDedCollection_intrusiv_3b59c9::M_fill_insert(
                    (int *)self + 5,
                    v9,
                    -v15,
                    v16);
                }
                else if ( v13 > v14 )
                {
                  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(&v10[4 * v14]);
                }
                break;
              }
            }
          }
        }
        glf::SpinLock::Unlock((glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)((char *)self + 36));
        return 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::removeAll  (binary VA: 0xe73ab0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::removeAll
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, bool a2)
{
  int v2;
  unsigned int v3;
  int v4;
  unsigned int *v5;
  char v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  unsigned int *v11;
  unsigned int v12;
  uint16_t v14;
  unsigned int *v15;
  unsigned int v16;

  v15 = (unsigned int *)((char *)self + 12);
  v2 = *((uint32_t *)self + 4);
  v16 = *((uint32_t *)self + 3);
  v3 = v16;
  if ( v2 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (unsigned int *)(*((uint32_t *)self + 3) + 4 * v4);
      v3 = *v5;
      if ( *v5 != 0 && v5 != (unsigned int *)v3 )
        break;
      if ( ++v4 == v2 )
      {
        v3 = *((uint32_t *)self + 3);
        break;
      }
    }
  }
  v14 = 0;
  while ( v16 != v3 )
  {
    v7 = *(uint32_t *)v3;
    v8 = *v15;
    v9 = *((uint32_t *)self + 4);
    if ( *(uint32_t *)v3 >= *v15 && v7 <= v8 + 4 * v9 - 4 )
    {
      v10 = (int)(v7 - v8) >> 2;
      v11 = (unsigned int *)(v8 + 4 * v10 + 4);
      v12 = v10 + 1;
      if ( v9 <= v12 )
      {
LABEL_14:
        v7 = *v15;
      }
      else
      {
        while ( 1 )
        {
          v7 = *v11;
          if ( *v11 != 0 && v11 != (unsigned int *)v7 )
            break;
          ++v12;
          ++v11;
          if ( v9 <= v12 )
            goto LABEL_14;
        }
      }
    }
    v6 = glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::remove(
           self,
           *(uint16_t *)(v3 + 26),
           a2);
    v3 = v7;
    v14 -= (v6 == 0) - 1;
  }
  return v14;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::removeAll  (binary VA: 0xe73bc0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::removeAll
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::removeAll(
           self,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::removeUnused  (binary VA: 0xe73bf0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::removeUnused
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::removeUnused(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::removeAll(
           self,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::remove  (binary VA: 0xe73c20)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::remove
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::remove(
           self,
           a2,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::Destroy  (binary VA: 0xe73c60)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::texturemanager::STextureProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::~SIDedCollection
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v1;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v2;
  bool v3;
  int v4;
  uint32_t **i;
  uint32_t *v6;
  uint32_t **v7;
  int v8;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v9;
  int v10;

  if ( *((uint32_t *)self + 1) != 0 )
  {
    v10 = *((uint32_t *)self + 4);
    v9 = *((glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry ***)self
         + 3);
    if ( v10 != 0 )
    {
      do
      {
        v1 = *v9;
        if ( *v9 != (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)v9 )
        {
          while ( 1 )
          {
            v2 = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry ***)v1;
            *(uint32_t *)v1 = 0;
            glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::Destroy(v1);
            glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_b180ec::CEntry::opDelete(v1);
            if ( v9 == v2 )
              break;
            v1 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)v2;
          }
        }
        *v9 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::texturemanager::STextureProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)v9;
        v3 = v10-- == 1;
        ++v9;
      }
      while ( !v3 );
    }
    *((uint32_t *)self + 1) = 0;
  }
  glf::SpinLock::Destroy((void **)self + 9);
  if ( *((uint32_t *)self + 5) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 5));
  v4 = *((uint32_t *)self + 4);
  for ( i = *((uint32_t ***)self + 3); v4 != 0; --v4 )
  {
    v6 = *i;
    if ( *i != (uint32_t *)(uintptr_t)(i) )
    {
      while ( 1 )
      {
        v7 = (uint32_t **)*v6;
        *v6 = 0;
        if ( i == v7 )
          break;
        v6 = (uint32_t *)(v7);
      }
    }
    *i = (uint32_t *)(i);
    ++i;
  }
  v8 = *(uint32_t *)self;
  *((uint32_t *)self + 1) = 0;
  if ( v8 != 0 )
    opDeleteArray((void *)(v8 - 4));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::Destroy  (binary VA: 0xe73db0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::~CEntry
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  if ( *((uint8_t *)self + 20) != 0 && *((uint32_t *)self + 4) != 0 )
    opDeleteArray(*((void **)self + 4));
  sub_5ED480((int *)self + 3);
  if ( *((uint32_t *)self + 2) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 2));
}



// ============================================================================
// Address:   0xe73e10 (size: 60 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video8ITextureEEEtLb0ENS5_6detail22SLookupTablePropertiesENS1_15sidedcollection12SValueTraitsELi1EE13SEntryDeleterclEPKNSC_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntryDeleter::operator()(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const*)const
// ============================================================================
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::SEntryDeleter::opCall(
        int a1,
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *a2)
{
  if ( a2 != nullptr )
  {
    glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::Destroy(a2);
    glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::opDelete(a2);
  }
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::remove  (binary VA: 0xe73e50)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::remove
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, bool a3)
{
  int v3;
  int result;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v5;
  int v6;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *i;
  int v8;
  char *v9;
  char *v10;
  char *v11;
  int v12;
  unsigned int v13;
  unsigned int v14;
  int v15;
  alignas(16) unsigned int v16[7];

  v3 = *((uint32_t *)self + 5);
  result = 0;
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v3)) >> 2) )
  {
    v5 = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)(v3 + 4 * a2);
    if ( v5 != nullptr )
    {
      v6 = *(uint32_t *)(*((uint32_t *)v5 + 3) + 4);
      _mm_mfence();
      if ( v6 == 1 || a3 )
      {
        glf::SpinLock::Lock((volatile int32_t **)self + 9);
        for ( i = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)(*((uint32_t *)self + 3) + 4 * (*((uint32_t *)v5 + 1) & (*((uint32_t *)self + 4) - 1)));
              v5 != *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i;
              i = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i )
        {
          ;
        }
        *(uint32_t *)i = *(uint32_t *)v5;
        *(uint32_t *)v5 = 0;
        v8 = *((uint32_t *)self + 5);
        --*((uint32_t *)self + 1);
        *(uint32_t *)(v8 + 4 * a2) = 0;
        glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::Destroy(v5);
        glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::opDelete(v5);
        if ( a2 < *((uint16_t *)self + 16) )
          *((uint16_t *)self + 16) = a2;
        v9 = *((char **)self + 6);
        v10 = *((char **)self + 5);
        if ( v9 != v10 )
        {
          v11 = *((char **)self + 6);
          if ( *((uint32_t *)v9 - 1) != 0 )
          {
            v16[0] = 0;
          }
          else
          {
            while ( 1 )
            {
              v11 -= 4;
              if ( v10 == v11 )
                break;
              if ( *((uint32_t *)v11 - 1) != 0 )
              {
                v16[0] = 0;
                v12 = v9 - v11;
                v13 = (v9 - v10) >> 2;
                v15 = v12 >> 2;
                v14 = v13 - (v12 >> 2);
                if ( v13 < v14 )
                {
                  g4_std::vector_SIDedCollection_intrusiv_856a1b::M_fill_insert(
                    (int *)self + 5,
                    v9,
                    -v15,
                    v16);
                }
                else if ( v13 > v14 )
                {
                  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(&v10[4 * v14]);
                }
                break;
              }
            }
          }
        }
        glf::SpinLock::Unlock((glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)((char *)self + 36));
        return 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::removeAll  (binary VA: 0xe73fd0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::removeAll
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, bool a2)
{
  int v2;
  unsigned int v3;
  int v4;
  unsigned int *v5;
  char v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  unsigned int *v11;
  unsigned int v12;
  uint16_t v14;
  unsigned int *v15;
  unsigned int v16;

  v15 = (unsigned int *)((char *)self + 12);
  v2 = *((uint32_t *)self + 4);
  v16 = *((uint32_t *)self + 3);
  v3 = v16;
  if ( v2 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (unsigned int *)(*((uint32_t *)self + 3) + 4 * v4);
      v3 = *v5;
      if ( *v5 != 0 && v5 != (unsigned int *)v3 )
        break;
      if ( ++v4 == v2 )
      {
        v3 = *((uint32_t *)self + 3);
        break;
      }
    }
  }
  v14 = 0;
  while ( v16 != v3 )
  {
    v7 = *(uint32_t *)v3;
    v8 = *v15;
    v9 = *((uint32_t *)self + 4);
    if ( *(uint32_t *)v3 >= *v15 && v7 <= v8 + 4 * v9 - 4 )
    {
      v10 = (int)(v7 - v8) >> 2;
      v11 = (unsigned int *)(v8 + 4 * v10 + 4);
      v12 = v10 + 1;
      if ( v9 <= v12 )
      {
LABEL_14:
        v7 = *v15;
      }
      else
      {
        while ( 1 )
        {
          v7 = *v11;
          if ( *v11 != 0 && v11 != (unsigned int *)v7 )
            break;
          ++v12;
          ++v11;
          if ( v9 <= v12 )
            goto LABEL_14;
        }
      }
    }
    v6 = glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::remove(
           self,
           *(uint16_t *)(v3 + 22),
           a2);
    v3 = v7;
    v14 -= (v6 == 0) - 1;
  }
  return v14;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::removeAll  (binary VA: 0xe740e0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::removeAll
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::removeAll(
           self,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::removeUnused  (binary VA: 0xe74110)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::removeUnused
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::removeUnused(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::removeAll(
           self,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::remove  (binary VA: 0xe74140)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::remove
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::remove(
           self,
           a2,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::Destroy  (binary VA: 0xe74180)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture>,unsigned short,false,glitch::video::detail::SLookupTableProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::~SIDedCollection
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v1;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v2;
  bool v3;
  int v4;
  uint32_t **i;
  uint32_t *v6;
  uint32_t **v7;
  int v8;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v9;
  int v10;

  if ( *((uint32_t *)self + 1) != 0 )
  {
    v10 = *((uint32_t *)self + 4);
    v9 = *((glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry ***)self
         + 3);
    if ( v10 != 0 )
    {
      do
      {
        v1 = *v9;
        if ( *v9 != (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)v9 )
        {
          while ( 1 )
          {
            v2 = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry ***)v1;
            *(uint32_t *)v1 = 0;
            glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::Destroy(v1);
            glitch::core::detail::SIDedCollection_intrusive_ptr_video_ITex_233089::CEntry::opDelete(v1);
            if ( v9 == v2 )
              break;
            v1 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)v2;
          }
        }
        *v9 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::ITexture::Self>, unsigned short, false, glitch::video::detail::SLookupTableProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)v9;
        v3 = v10-- == 1;
        ++v9;
      }
      while ( !v3 );
    }
    *((uint32_t *)self + 1) = 0;
  }
  glf::SpinLock::Destroy((void **)self + 9);
  if ( *((uint32_t *)self + 5) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 5));
  v4 = *((uint32_t *)self + 4);
  for ( i = *((uint32_t ***)self + 3); v4 != 0; --v4 )
  {
    v6 = *i;
    if ( *i != (uint32_t *)(uintptr_t)(i) )
    {
      while ( 1 )
      {
        v7 = (uint32_t **)*v6;
        *v6 = 0;
        if ( i == v7 )
          break;
        v6 = (uint32_t *)(v7);
      }
    }
    *i = (uint32_t *)(i);
    ++i;
  }
  v8 = *(uint32_t *)self;
  *((uint32_t *)self + 1) = 0;
  if ( v8 != 0 )
    opDeleteArray((void *)(v8 - 4));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::remove  (binary VA: 0xe806e0)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::remove
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::remove(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, uint16_t a2, bool a3)
{
  int v3;
  int result;
  int v5;
  uint32_t *i;
  int v7;
  char *v8;
  char *v9;
  char *v10;
  int v11;
  unsigned int v12;
  unsigned int v13;
  int v14;
  alignas(16) unsigned int v15[7];

  v3 = *((uint32_t *)self + 5);
  result = 0;
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v3)) >> 2) )
  {
    v5 = *(uint32_t *)(v3 + 4 * a2);
    if ( v5 != 0 && (*(uint32_t *)(v5 + 8) == 1 || a3) )
    {
      glf::SpinLock::Lock((volatile int32_t **)self + 9);
      glitch::video::detail::globalmaterialparametermanager::SPropeties::onRemove(
        (glitch::video::detail::globalmaterialparametermanager::SPropeties::Self *)(v5 + 8),
        self,
        a2);
      for ( i = (uint32_t *)(*((uint32_t *)self + 3) + 4 * (*(uint32_t *)(v5 + 4) & (*((uint32_t *)self + 4) - 1)));
            v5 != *i;
            i = (uint32_t *)*i )
      {
        ;
      }
      *i = *(uint32_t *)v5;
      *(uint32_t *)v5 = 0;
      v7 = *((uint32_t *)self + 5);
      --*((uint32_t *)self + 1);
      *(uint32_t *)(v7 + 4 * a2) = 0;
      glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::Destroy((void **)v5);
      glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::CEntry::opDelete((void *)v5);
      if ( a2 < *((uint16_t *)self + 16) )
        *((uint16_t *)self + 16) = a2;
      v8 = *((char **)self + 6);
      v9 = *((char **)self + 5);
      if ( v8 != v9 )
      {
        v10 = *((char **)self + 6);
        if ( *((uint32_t *)v8 - 1) != 0 )
        {
          v15[0] = 0;
        }
        else
        {
          while ( 1 )
          {
            v10 -= 4;
            if ( v9 == v10 )
              break;
            if ( *((uint32_t *)v10 - 1) != 0 )
            {
              v15[0] = 0;
              v11 = v8 - v10;
              v12 = (v8 - v9) >> 2;
              v14 = v11 >> 2;
              v13 = v12 - (v11 >> 2);
              if ( v12 < v13 )
              {
                g4_std::vector_SIDedCollection_video_SS_3b91c7::M_fill_insert(
                  (int *)self + 5,
                  v8,
                  -v14,
                  v15);
              }
              else if ( v12 > v13 )
              {
                *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(&v9[4 * v13]);
              }
              break;
            }
          }
        }
      }
      glf::SpinLock::Unlock((glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *)((char *)self + 36));
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::removeAll  (binary VA: 0xe80870)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::removeAll
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::removeAll(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, bool a2)
{
  int v2;
  unsigned int v3;
  int v4;
  unsigned int *v5;
  char v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  unsigned int *v11;
  unsigned int v12;
  uint16_t v14;
  unsigned int *v15;
  unsigned int v16;

  v15 = (unsigned int *)((char *)self + 12);
  v2 = *((uint32_t *)self + 4);
  v16 = *((uint32_t *)self + 3);
  v3 = v16;
  if ( v2 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (unsigned int *)(*((uint32_t *)self + 3) + 4 * v4);
      v3 = *v5;
      if ( *v5 != 0 && v5 != (unsigned int *)v3 )
        break;
      if ( ++v4 == v2 )
      {
        v3 = *((uint32_t *)self + 3);
        break;
      }
    }
  }
  v14 = 0;
  while ( v16 != v3 )
  {
    v7 = *(uint32_t *)v3;
    v8 = *v15;
    v9 = *((uint32_t *)self + 4);
    if ( *(uint32_t *)v3 >= *v15 && v7 <= v8 + 4 * v9 - 4 )
    {
      v10 = (int)(v7 - v8) >> 2;
      v11 = (unsigned int *)(v8 + 4 * v10 + 4);
      v12 = v10 + 1;
      if ( v9 <= v12 )
      {
LABEL_14:
        v7 = *v15;
      }
      else
      {
        while ( 1 )
        {
          v7 = *v11;
          if ( *v11 != 0 && v11 != (unsigned int *)v7 )
            break;
          ++v12;
          ++v11;
          if ( v9 <= v12 )
            goto LABEL_14;
        }
      }
    }
    v6 = glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::remove(
           self,
           *(uint16_t *)(v3 + 34),
           a2);
    v3 = v7;
    v14 -= (v6 == 0) - 1;
  }
  return v14;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::removeAll  (binary VA: 0xe80980)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::removeAll
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::removeAll(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self)
{
  return glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::removeAll(
           self,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::removeUnused  (binary VA: 0xe809b0)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::removeUnused
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::removeUnused(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self)
{
  return glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::removeAll(
           self,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::remove  (binary VA: 0xe809e0)
// Original: glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef,unsigned short,false,glitch::video::detail::globalmaterialparametermanager::SPropeties,glitch::video::detail::globalmaterialparametermanager::SValueTraits,1>::remove
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::remove(glitch::core::detail::SIDedCollection<glitch::video::SShaderParameterDef::Self, unsigned short, false, glitch::video::detail::globalmaterialparametermanager::SPropeties::Self, glitch::video::detail::globalmaterialparametermanager::SValueTraits, 1> *self, uint16_t a2)
{
  return glitch::core::detail::SIDedCollection_video_SShaderParameterDe_d5840b::remove(
           self,
           a2,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::Destroy  (binary VA: 0xe81060)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::~CEntry
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::Destroy(void **self)
{
  glitch::core::detail::SSharedStringHeapEntry::SData::Self ***v1;
  glitch::video::CMaterial::Self *v2;
  bool v3;
  glitch::video::CMaterial::Self *v4;

  if ( *((uint8_t *)self + 32) != 0 && *(self + 7) != nullptr )
    opDeleteArray(*(self + 7));
  v1 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)*(self + 6);
  if ( v1 != nullptr && __sync_fetch_and_add((volatile int32_t *)v1, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CMaterialRenderer::Destroy(v1);
    gll_operator_delete_arr((int)(uintptr_t)(v1));
  }
  if ( *(self + 4) != nullptr )
    opDeleteArray(*(self + 4));
  v2 = (glitch::video::CMaterial::Self *)*(self + 3);
  if ( v2 != nullptr )
  {
    v3 = *(uint32_t *)v2 == 2;
    _mm_mfence();
    if ( v3 )
      glitch::video::CMaterial::removeFromRootSceneNode(v2);
    if ( __sync_fetch_and_add((volatile int32_t *)v2, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v2);
      gll_operator_delete_arr((int)(uintptr_t)(v2));
    }
  }
  v4 = (glitch::video::CMaterial::Self *)*(self + 2);
  if ( v4 != nullptr )
  {
    v3 = *(uint32_t *)v4 == 2;
    _mm_mfence();
    if ( v3 )
      glitch::video::CMaterial::removeFromRootSceneNode(v4);
    if ( __sync_fetch_and_add((volatile int32_t *)v4, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CMaterial::Destroy(v4);
      gll_operator_delete_arr((int)(uintptr_t)(v4));
    }
  }
}



// ============================================================================
// Address:   0xe81180 (size: 60 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5video17CMaterialRendererEEEtLb0ENS5_6detail23materialrenderermanager11SPropertiesENS1_15sidedcollection12SValueTraitsELi1EE13SEntryDeleterclEPKNSD_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntryDeleter::operator()(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const*)const
// ============================================================================
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::SEntryDeleter::opCall(
        int a1,
        void **a2)
{
  if ( a2 != nullptr )
  {
    glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::Destroy(a2);
    glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::opDelete(a2);
  }
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::remove  (binary VA: 0xe811c0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::remove
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, bool a3)
{
  int v3;
  int result;
  int v5;
  int v6;
  uint32_t *i;
  int v8;
  char *v9;
  char *v10;
  char *v11;
  int v12;
  unsigned int v13;
  unsigned int v14;
  int v15;
  alignas(16) unsigned int v16[7];

  v3 = *((uint32_t *)self + 5);
  result = 0;
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v3)) >> 2) )
  {
    v5 = *(uint32_t *)(v3 + 4 * a2);
    if ( v5 != 0 )
    {
      v6 = **(uint32_t **)(v5 + 24);
      _mm_mfence();
      if ( v6 == 1 || a3 )
      {
        glf::SpinLock::Lock((volatile int32_t **)self + 9);
        glitch::video::detail::materialrenderermanager::SProperties::onRemove(
          (glitch::video::detail::materialrenderermanager::SProperties::Self *)(v5 + 8),
          self);
        for ( i = (uint32_t *)(*((uint32_t *)self + 3) + 4 * (*(uint32_t *)(v5 + 4) & (*((uint32_t *)self + 4) - 1)));
              v5 != *i;
              i = (uint32_t *)*i )
        {
          ;
        }
        *i = *(uint32_t *)v5;
        *(uint32_t *)v5 = 0;
        v8 = *((uint32_t *)self + 5);
        --*((uint32_t *)self + 1);
        *(uint32_t *)(v8 + 4 * a2) = 0;
        glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::Destroy((void **)v5);
        glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::opDelete((void *)v5);
        if ( a2 < *((uint16_t *)self + 16) )
          *((uint16_t *)self + 16) = a2;
        v9 = *((char **)self + 6);
        v10 = *((char **)self + 5);
        if ( v9 != v10 )
        {
          v11 = *((char **)self + 6);
          if ( *((uint32_t *)v9 - 1) != 0 )
          {
            v16[0] = 0;
          }
          else
          {
            while ( 1 )
            {
              v11 -= 4;
              if ( v10 == v11 )
                break;
              if ( *((uint32_t *)v11 - 1) != 0 )
              {
                v16[0] = 0;
                v12 = v9 - v11;
                v13 = (v9 - v10) >> 2;
                v15 = v12 >> 2;
                v14 = v13 - (v12 >> 2);
                if ( v13 < v14 )
                {
                  g4_std::vector_SIDedCollection_intrusiv_ebda36::M_fill_insert(
                    (int *)self + 5,
                    v9,
                    -v15,
                    v16);
                }
                else if ( v13 > v14 )
                {
                  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(&v10[4 * v14]);
                }
                break;
              }
            }
          }
        }
        glf::SpinLock::Unlock((glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *)((char *)self + 36));
        return 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::removeAll  (binary VA: 0xe81350)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::removeAll
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, bool a2)
{
  int v2;
  unsigned int v3;
  int v4;
  unsigned int *v5;
  uint16_t v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  unsigned int *v11;
  unsigned int v12;
  uint16_t v14;
  unsigned int *v15;
  unsigned int v16;

  v15 = (unsigned int *)((char *)self + 12);
  v2 = *((uint32_t *)self + 4);
  v16 = *((uint32_t *)self + 3);
  v3 = v16;
  if ( v2 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (unsigned int *)(*((uint32_t *)self + 3) + 4 * v4);
      v3 = *v5;
      if ( *v5 != 0 && v5 != (unsigned int *)v3 )
        break;
      if ( ++v4 == v2 )
      {
        v3 = *((uint32_t *)self + 3);
        break;
      }
    }
  }
  v14 = 0;
  while ( v16 != v3 )
  {
    v7 = *(uint32_t *)v3;
    v8 = *v15;
    v9 = *((uint32_t *)self + 4);
    if ( *(uint32_t *)v3 >= *v15 && v7 <= v8 + 4 * v9 - 4 )
    {
      v10 = (int)(v7 - v8) >> 2;
      v11 = (unsigned int *)(v8 + 4 * v10 + 4);
      v12 = v10 + 1;
      if ( v9 <= v12 )
      {
LABEL_14:
        v7 = *v15;
      }
      else
      {
        while ( 1 )
        {
          v7 = *v11;
          if ( *v11 != 0 && v11 != (unsigned int *)v7 )
            break;
          ++v12;
          ++v11;
          if ( v9 <= v12 )
            goto LABEL_14;
        }
      }
    }
    v6 = *(uint16_t *)(v3 + 34);
    v3 = v7;
    v14 -= ((uint8_t)glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::remove(
                               self,
                               v6,
                               a2) == 0)
         - 1;
  }
  return v14;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::removeAll  (binary VA: 0xe81460)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::removeAll
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::removeAll(
           self,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::removeUnused  (binary VA: 0xe81490)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::removeUnused
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::removeUnused(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::removeAll(
           self,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::remove  (binary VA: 0xe814c0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::remove
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::remove(
           self,
           a2,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::Destroy  (binary VA: 0xe81500)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer>,unsigned short,false,glitch::video::detail::materialrenderermanager::SProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::~SIDedCollection
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::video::CMaterialRenderer::Self>, unsigned short, false, glitch::video::detail::materialrenderermanager::SProperties::Self, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  void **v1;
  void **v2;
  bool v3;
  int v4;
  uint32_t **i;
  uint32_t *v6;
  uint32_t **v7;
  int v8;
  void ***v9;
  int v10;

  if ( *((uint32_t *)self + 1) != 0 )
  {
    v10 = *((uint32_t *)self + 4);
    v9 = *((void ****)self + 3);
    if ( v10 != 0 )
    {
      do
      {
        v1 = *v9;
        if ( *v9 != (void **)v9 )
        {
          while ( 1 )
          {
            v2 = (void **)*v1;
            *v1 = nullptr;
            glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::Destroy(v1);
            glitch::core::detail::SIDedCollection_intrusive_ptr_video_CMat_699848::CEntry::opDelete(v1);
            if ( v9 == (void ***)v2 )
              break;
            v1 = v2;
          }
        }
        *v9 = (void **)v9;
        v3 = v10-- == 1;
        ++v9;
      }
      while ( !v3 );
    }
    *((uint32_t *)self + 1) = 0;
  }
  glf::SpinLock::Destroy((void **)self + 9);
  if ( *((uint32_t *)self + 5) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 5));
  v4 = *((uint32_t *)self + 4);
  for ( i = *((uint32_t ***)self + 3); v4 != 0; --v4 )
  {
    v6 = *i;
    if ( *i != (uint32_t *)(uintptr_t)(i) )
    {
      while ( 1 )
      {
        v7 = (uint32_t **)*v6;
        *v6 = 0;
        if ( i == v7 )
          break;
        v6 = (uint32_t *)(v7);
      }
    }
    *i = (uint32_t *)(i);
    ++i;
  }
  v8 = *(uint32_t *)self;
  *((uint32_t *)self + 1) = 0;
  if ( v8 != 0 )
    opDeleteArray((void *)(v8 - 4));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::fast_atof_move  (binary VA: 0xe94ab0)
// Original: glitch::core::fast_atof_move
// ----------------------------------------------------------------------------
glitch::core::Self * glitch::core::fast_atof_move(glitch::core::Self *self, char *a2)
{
  char v2; // di
  glitch::core::Self *result;
  char v4;
  unsigned int v5;
  float v6; // xmm0_4
  char v7;
  char *v8;
  bool v9;
  glitch::core::Self *v10;
  float v11; // xmm1_4
  unsigned int v12;
  float v13; // xmm2_4
  long double v14; // fst7
  float v15; // xmm1_4
  unsigned int v16;
  float v17; // xmm1_4
  char v18;
  char v19;
  glitch::core::Self *v20;
  char v21;
  glitch::core::Self *v22;

  v2 = 0;
  result = self;
  v4 = *(uint8_t *)self;
  v21 = *(uint8_t *)self;
  if ( *(uint8_t *)self == 45 )
  {
    v2 = 1;
    v21 = *((uint8_t *)self + 1);
    result = (glitch::core::Self *)((char *)self + 1);
    v4 = v21;
  }
  if ( (uint8_t)(v4 - 48) > 9u )
  {
    v18 = v21;
    v6 = 0.0;
  }
  else
  {
    v5 = 0;
    do
    {
      result = (glitch::core::Self *)((char *)result + 1);
      v5 = v21 + 10 * v5 - 48;
      v21 = *(uint8_t *)result;
    }
    while ( (uint8_t)(*(uint8_t *)result - 48) <= 9u );
    v18 = *(uint8_t *)result;
    v6 = (float)((float)HIWORD(v5) * 65536.0) + (float)(uint16_t)v5;
  }
  if ( v21 == 46 )
  {
    v22 = (glitch::core::Self *)((char *)result + 1);
    v18 = *((uint8_t *)result + 1);
    result = (glitch::core::Self *)((char *)result + 1);
    if ( (uint8_t)(v18 - 48) > 9u )
    {
      v17 = 0.0;
    }
    else
    {
      v16 = 0;
      do
      {
        result = (glitch::core::Self *)((char *)result + 1);
        v16 = v18 + 10 * v16 - 48;
        v18 = *(uint8_t *)result;
      }
      while ( (uint8_t)(*(uint8_t *)result - 48) <= 9u );
      v17 = (float)((float)((float)HIWORD(v16) * 65536.0) + (float)(uint16_t)v16) * dword_1CBA4C0[result - v22];
    }
    v6 = v6 + v17;
  }
  if ( v18 == 101 )
  {
    v7 = *((uint8_t *)result + 1);
    v8 = (char *)result + 1;
    v9 = true;
    if ( v7 != 45 )
      v9 = v7 == 43;
    v10 = (glitch::core::Self *)&v8[v9];
    v19 = *(uint8_t *)v10;
    v11 = 0.0;
    if ( (uint8_t)(*(uint8_t *)v10 - 48) <= 9u )
    {
      v12 = 0;
      do
      {
        v10 = (glitch::core::Self *)((char *)v10 + 1);
        v12 = v19 + 10 * v12 - 48;
        v19 = *(uint8_t *)v10;
      }
      while ( (uint8_t)(*(uint8_t *)v10 - 48) <= 9u );
      v11 = (float)((float)HIWORD(v12) * 65536.0) + (float)(uint16_t)v12;
    }
    v13 = 1.0;
    if ( v7 == 45 )
      v13 = -1.0;
    v20 = v10;
    v14 = pow(10.0, (float)(v11 * v13));
    result = v20;
    v15 = v14;
    v6 = v6 * v15;
  }
  if ( v2 != 0 )
    v6 = -v6;
  *(float *)a2 = v6;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::os::byteswap_float_id_889d70  (binary VA: 0xe95ab0)
// Original: glitch::os::byteswap<float>
// ----------------------------------------------------------------------------
uint32_t * glitch::os::byteswap_float_id_889d70(uint32_t *a1, unsigned int *a2)
{
  uint32_t v3;
  uint32_t v4;

  v3 = __builtin_bswap32(a2[2]);
  v4 = __builtin_bswap32(*a2);
  a1[1] = __builtin_bswap32(a2[1]);
  *a1 = v4;
  a1[2] = v3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::heapsink_io_SZipFileEntry_less_io_28374c  (binary VA: 0xe97fb0)
// Original: glitch::core::heapsink<glitch::io::SZipFileEntry,std::less<glitch::io::SZipFileEntry>>
// ----------------------------------------------------------------------------
void glitch::core::heapsink_io_SZipFileEntry_less_io_28374c(int a1, std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *a2, int a3)
{
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v3;
  int v4;
  int v5;
  size_t n;
  int v7;
  int v8;
  int v9;
  size_t v10;
  size_t v11;
  int v12;
  size_t v13;
  union {
    std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v14;
    std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v15;
  };
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *s2;
  int v17;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v18;
  alignas(16) char v19[4];
  alignas(4) char v20[4];
  alignas(8) char v21[4];
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int16_t v30;

  v3 = a2;
  v4 = 2 * (uint32_t)(uintptr_t)(a2);
  if ( a3 > 2 * (int)(uintptr_t)(a2) )
  {
    while ( 1 )
    {
      v17 = v4 + 1;
      v9 = a1 + 48 * v4;
      s2 = *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v9 + 4);
      v10 = *((uint32_t *)s2 - 3);
      if ( a3 <= v4 + 1 )
        goto LABEL_3;
      v18 = *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(a1 + 48 * v17 + 4);
      v15 = v3;
      v13 = *((uint32_t *)v18 - 3);
      v11 = v13;
      if ( v13 > v10 )
        v11 = *((uint32_t *)s2 - 3);
      v12 = memcmp(s2, v18, v11);
      v3 = v15;
      if ( v12 == 0 )
        v12 = v10 - v13;
      if ( v12 >= 0 )
      {
LABEL_3:
        v17 = v4;
      }
      else
      {
        v9 = a1 + 48 * v17;
        s2 = v18;
        v10 = *((uint32_t *)v18 - 3);
      }
      v5 = a1 + 48 * (uint32_t)(uintptr_t)(v3);
      n = *(uint32_t *)(*(uint32_t *)(v5 + 4) - 12);
      v14 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)n;
      if ( v10 <= n )
        n = v10;
      v7 = memcmp(*(const void **)(v5 + 4), s2, n);
      v8 = (int)(uintptr_t)(v14) - v10;
      if ( v7 != 0 )
        v8 = v7;
      if ( v8 >= 0 )
        break;
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v19,
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v9);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v20,
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v9 + 4));
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v21,
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v9 + 8));
      v22 = *(uint32_t *)(v9 + 12);
      v23 = *(uint32_t *)(v9 + 16);
      v24 = *(uint32_t *)(v9 + 20);
      v25 = *(uint32_t *)(v9 + 24);
      v26 = *(uint32_t *)(v9 + 28);
      v27 = *(uint32_t *)(v9 + 32);
      v28 = *(uint32_t *)(v9 + 36);
      v29 = *(uint32_t *)(v9 + 40);
      v30 = *(uint16_t *)(v9 + 44);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v9,
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v5);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v9 + 4),
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 4));
      g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v9 + 8),
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8));
      *(uint32_t *)(v9 + 12) = *(uint32_t *)(v5 + 12);
      *(uint32_t *)(v9 + 16) = *(uint32_t *)(v5 + 16);
      *(uint32_t *)(v9 + 20) = *(uint32_t *)(v5 + 20);
      *(uint32_t *)(v9 + 24) = *(uint32_t *)(v5 + 24);
      *(uint32_t *)(v9 + 28) = *(uint32_t *)(v5 + 28);
      *(uint32_t *)(v9 + 32) = *(uint32_t *)(v5 + 32);
      *(uint32_t *)(v9 + 36) = *(uint32_t *)(v5 + 36);
      *(uint32_t *)(v9 + 40) = *(uint32_t *)(v5 + 40);
      *(uint16_t *)(v9 + 44) = *(uint16_t *)(v5 + 44);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v5,
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v19);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 4),
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v20);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v21);
      *(uint32_t *)(v5 + 12) = v22;
      *(uint32_t *)(v5 + 16) = v23;
      *(uint32_t *)(v5 + 20) = v24;
      *(uint32_t *)(v5 + 24) = v25;
      *(uint32_t *)(v5 + 28) = v26;
      *(uint32_t *)(v5 + 32) = v27;
      *(uint32_t *)(v5 + 36) = v28;
      *(uint32_t *)(v5 + 40) = v29;
      *(uint16_t *)(v5 + 44) = v30;
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v21);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v20);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v19);
      v4 = 2 * v17;
      if ( 2 * v17 >= a3 )
        break;
      v3 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v17;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::core::quaternion::set  (binary VA: 0xefd780)
// Original: glitch::core::quaternion::set
// ----------------------------------------------------------------------------
glitch::core::quaternion::Self * glitch::core::quaternion::set(glitch::core::quaternion::Self *self, float a2, float a3, float a4)
{
  float v4; // xmm1_4
  float v5; // xmm0_4
  float v6; // xmm6_4
  float v7; // xmm2_4
  float v8; // xmm3_4
  float v9; // xmm4_4
  float v10; // xmm3_4
  double v12;
  double v13;
  double x;
  double v15;
  double v16;
  double v17;
  double v18;
  double v19;
  double v20;

  x = a2 * 0.5;
  v13 = sin(x);
  v18 = cos(x);
  v15 = a3 * 0.5;
  v19 = sin(v15);
  v17 = cos(v15);
  v16 = a4 * 0.5;
  v20 = sin(v16);
  v12 = cos(v16);
  v4 = v20 * v19 * v13 + v18 * (v12 * v17);
  v5 = v13 * (v12 * v17) - v20 * v19 * v18;
  v6 = v17 * v20 * v13 + v12 * v19 * v18;
  v7 = v18 * (v17 * v20) - v12 * v19 * v13;
  *(float *)self = v5;
  *((float *)self + 1) = v6;
  *((float *)self + 2) = v7;
  *((float *)self + 3) = v4;
  v8 = (float)((float)((float)(v6 * v6) + (float)(v5 * v5)) + (float)(v7 * v7)) + (float)(v4 * v4);
  if ( v8 != 0.0 )
  {
    v9 = 1.0 / fsqrt(v8);
    v10 = (float)((float)((float)(v8 * v9) * v9) + -3.0) * (float)(v9 * -0.5);
    *(float *)self = v5 * v10;
    *((float *)self + 1) = v6 * v10;
    *((float *)self + 2) = v7 * v10;
    *((float *)self + 3) = v10 * v4;
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::triangle3d_float_id_ae2817::getIntersectionWithLine  (binary VA: 0xf06550)
// Original: glitch::core::triangle3d<float>::getIntersectionWithLine
// ----------------------------------------------------------------------------
bool glitch::core::triangle3d_float_id_ae2817::getIntersectionWithLine(float *a1, float *a2, float *a3, float *a4)
{
  float v4; // xmm0_4
  float v5; // xmm5_4
  float v6; // xmm3_4
  float v7; // xmm2_4
  float v8; // xmm6_4
  float v9; // xmm1_4
  float v10; // xmm5_4
  float v11; // xmm4_4
  float *v12;
  float v13; // xmm3_4
  float v14; // xmm1_4
  float v15; // xmm5_4
  float v16; // xmm6_4
  bool result;
  float v18; // xmm0_4
  float v19; // xmm2_4
  float v20; // xmm4_4
  float v21; // xmm3_4
  float v22; // xmm2_4
  float v23; // xmm6_4
  float v24; // xmm4_4
  float v25; // xmm3_4
  float v26; // xmm0_4
  float v27; // xmm5_4
  float v28; // xmm7_4
  float v29; // xmm6_4
  float v30; // xmm1_4
  float v31;
  float v32;
  float v33;
  union { float v34; float v35; };
  union { float v36; float v37; };
  float v38;
  float v39;
  union { float v40; float v41; float v42; };
  union { float v43; float v44; };
  union { float v45; float v46; };
  union { float v47; float v48; };
  union { float v49; float v50; float v51; };
  float v52[6];

  v4 = a1[6] - *a1;
  v5 = a1[1];
  v6 = a1[3] - *a1;
  v7 = a1[7] - v5;
  v8 = a1[2];
  v9 = a1[4] - v5;
  v10 = a1[5] - v8;
  v11 = a1[8] - v8;
  v52[0] = (float)(v9 * v11) - (float)(v10 * v7);
  v52[1] = (float)(v10 * v4) - (float)(v11 * v6);
  v52[2] = (float)(v7 * v6) - (float)(v4 * v9);
  v12 = sub_5ED3D0(v52);
  v13 = a3[1];
  v14 = *v12;
  v15 = v12[1];
  v47 = a3[2];
  v16 = v12[2];
  result = false;
  v18 = (float)((float)(v13 * v15) + (float)(*a3 * v14)) + (float)(v47 * v16);
  if ( fabs(v18) > 0.000001f )
  {
    v40 = a2[1];
    v49 = a2[2];
    v19 = (float)((float)((float)((float)((float)((float)(a1[1] * v15) + (float)(*a1 * v14)) + (float)(a1[2] * v16))
                                - (float)(v16 * v49))
                        - (float)(v15 * v40))
                - (float)(v14 * *a2))
        / v18;
    v20 = (float)(*a3 * v19) + *a2;
    v21 = (float)(v13 * v19) + v40;
    v22 = (float)(v19 * v47) + v49;
    *a4 = v20;
    a4[1] = v21;
    a4[2] = v22;
    v33 = a1[6];
    v32 = a1[7];
    v31 = a1[8];
    v50 = a1[3];
    v45 = a1[4];
    v23 = v31 - a1[5];
    v43 = a1[5];
    v41 = *a1;
    v36 = a1[1];
    v34 = a1[2];
    if ( (float)((float)((float)((float)((float)((float)(v20 - v50) * v23)
                                       - (float)((float)(v22 - v43) * (float)(v33 - v50)))
                               * (float)((float)((float)(*a1 - v50) * v23)
                                       - (float)((float)(v34 - v43) * (float)(v33 - v50))))
                       + (float)((float)((float)((float)(v22 - v43) * (float)(v32 - v45))
                                       - (float)((float)(v21 - v45) * v23))
                               * (float)((float)((float)(v34 - v43) * (float)(v32 - v45))
                                       - (float)(v23 * (float)(v36 - v45)))))
               + (float)((float)((float)((float)(v21 - v45) * (float)(v33 - v50))
                               - (float)((float)(v20 - v50) * (float)(v32 - v45)))
                       * (float)((float)((float)(v33 - v50) * (float)(v36 - v45))
                               - (float)((float)(*a1 - v50) * (float)(v32 - v45))))) >= 0.0 )
    {
      v48 = v20 - v41;
      v24 = v45 - v36;
      v39 = v21 - v36;
      v38 = v22 - v34;
      v25 = v50 - v41;
      v26 = v32 - v36;
      v27 = v31 - v34;
      v51 = (float)(v45 - v36) * (float)(v33 - v41);
      v28 = v43 - v34;
      v29 = (float)(v22 - v34) * (float)(v33 - v41);
      v46 = v25 * (float)(v32 - v36);
      v44 = v25 * (float)(v31 - v34);
      v30 = (float)(v33 - v41) * v39;
      v42 = v28 * (float)(v33 - v41);
      v37 = v28 * (float)(v32 - v36);
      v35 = v24 * (float)(v31 - v34);
      if ( (float)((float)((float)((float)((float)(v48 * v27) - v29) * (float)(v44 - v42))
                         + (float)((float)((float)(v38 * v26) - (float)(v27 * v39)) * (float)(v37 - v35)))
                 + (float)((float)(v30 - (float)(v26 * v48)) * (float)(v51 - v46))) >= 0.0 )
        return (float)((float)((float)((float)((float)(v48 * v28) - (float)(v38 * v25)) * (float)(v42 - v44))
                             + (float)((float)((float)(v38 * v24) - (float)(v28 * v39)) * (float)(v35 - v37)))
                     + (float)((float)((float)(v25 * v39) - (float)(v24 * v48)) * (float)(v46 - v51))) >= 0.0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::getNextId  (binary VA: 0xf075d0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getNextId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::getNextId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return *((uint16_t *)self + 16);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::getId  (binary VA: 0xf075e0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, char *s)
{
  unsigned int v2;
  size_t v3;
  int v4;
  const char *v5;
  char *v6;
  int v7;
  int result;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;

  v2 = 0;
  v3 = strlen(s);
  v4 = 0;
  v5 = &s[v3];
  if ( &s[v3] != s )
  {
    v6 = s;
    do
    {
      v7 = *v6++;
      v2 ^= (v2 << 6) + ((unsigned int)(v2) >> 2) - 1640531527 + v7;
    }
    while ( v6 != v5 );
    v4 = v2 & (*((uint32_t *)self + 4) - 1);
  }
  result = -1;
  v12 = *((uint32_t **)self + 3);
  if ( *((uint32_t *)self + 1) != 0 )
  {
    v9 = &v12[v4];
    v10 = (uint32_t *)*v9;
    if ( v9 != (uint32_t *)*v9 )
    {
      v11 = v9;
      while ( v10[1] != v2 || strcmp(s, (const char *)v10[3]) != 0 )
      {
        v10 = (uint32_t *)*v10;
        if ( v11 == v10 )
          return -1;
      }
      if ( v12 != v10 )
        return *((uint16_t *)v10 + 9);
      return -1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::get  (binary VA: 0xf076c0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::get
// ----------------------------------------------------------------------------
void * glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::get(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2)
{
  int v2;
  void *result;
  int v4;

  v2 = *((uint32_t *)self + 5);
  result = &glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::Invalid;
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v2)) >> 2) )
  {
    v4 = *(uint32_t *)(v2 + 4 * a2);
    if ( v4 != 0 )
      return (void *)(v4 + 8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::getProperties  (binary VA: 0xf07710)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getProperties
// ----------------------------------------------------------------------------
int32_t glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::getProperties(volatile int32_t **self, uint16_t a2)
{
  volatile int32_t v2;

  glf::SpinLock::Lock(self + 9);
  v2 = (*(self + 5))[a2];
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::getProperties_eaf07770  (binary VA: 0xf07770)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getProperties
// ----------------------------------------------------------------------------
int32_t glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::getProperties_eaf07770(volatile int32_t **self, uint16_t a2)
{
  volatile int32_t v2;

  glf::SpinLock::Lock(self + 9);
  v2 = (*(self + 5))[a2];
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(self + 9));
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::size  (binary VA: 0xf077d0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::size
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::size(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return *((uint32_t *)self + 1);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::begin  (binary VA: 0xf077e0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::begin
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::begin(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *result;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;

  result = self;
  v3 = *(uint32_t *)(a2 + 16);
  if ( v3 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (uint32_t *)(*(uint32_t *)(a2 + 12) + 4 * v4);
      v6 = (uint32_t *)*v5;
      if ( *v5 != 0 && v5 != v6 )
        break;
      if ( ++v4 == v3 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    v6 = *(uint32_t **)(a2 + 12);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v6);
  *((uint32_t *)self + 1) = a2 + 12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::end  (binary VA: 0xf07830)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::end
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::end(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  int v3;

  v3 = *(uint32_t *)(a2 + 12);
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::begin_eaf07850  (binary VA: 0xf07850)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::begin
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::begin_eaf07850(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *result;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;

  result = self;
  v3 = *(uint32_t *)(a2 + 16);
  if ( v3 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (uint32_t *)(*(uint32_t *)(a2 + 12) + 4 * v4);
      v6 = (uint32_t *)*v5;
      if ( *v5 != 0 && v5 != v6 )
        break;
      if ( ++v4 == v3 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    v6 = *(uint32_t **)(a2 + 12);
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v6);
  *((uint32_t *)self + 1) = a2 + 12;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::end_eaf078a0  (binary VA: 0xf078a0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::end
// ----------------------------------------------------------------------------
glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> * glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::end_eaf078a0(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, int a2)
{
  int v3;

  v3 = *(uint32_t *)(a2 + 12);
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = v3;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::getMaxID  (binary VA: 0xf078c0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::getMaxID
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::getMaxID(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return (((int32_t)(*((uint32_t *)self + 6) - *((uint32_t *)self + 5))) >> 2) - 1;
}



// ============================================================================
// Address:   0xf078e0 (size: 50 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5scene12CPVSDatabaseEEEtLb0ENS1_15sidedcollection16SEmptyPropertiesENS8_12SValueTraitsELi1EE13SEntryKeyCompclERKNSB_6CEntryEPKc
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntryKeyComp::operator()(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const&,char const*)const
// ============================================================================
bool glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::SEntryKeyComp::opCall(
        int a1,
        int a2,
        char *s2)
{
  return strcmp(*(const char **)(a2 + 12), s2) == 0;
}


// ============================================================================
// Address:   0xf07920 (size: 50 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5scene12CPVSDatabaseEEEtLb0ENS1_15sidedcollection16SEmptyPropertiesENS8_12SValueTraitsELi1EE13SEntryKeyCompclEPKcRKNSB_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntryKeyComp::operator()(char const*,glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const&)const
// ============================================================================
bool glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::SEntryKeyComp::opCall(
        int a1,
        char *s1,
        int a3)
{
  return strcmp(s1, *(const char **)(a3 + 12)) == 0;
}


// ============================================================================
// Address:   0xf07960 (size: 79 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5scene12CPVSDatabaseEEEtLb0ENS1_15sidedcollection16SEmptyPropertiesENS8_12SValueTraitsELi1EE7SHasherclEPKc
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SHasher::operator()(char const*)const
// ============================================================================
unsigned int glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::SHasher::opCall(
        int a1,
        char *s)
{
  char *v2;
  char *v3;
  unsigned int result;
  int v5;

  v2 = s;
  v3 = &s[strlen(s)];
  result = 0;
  if ( s != v3 )
  {
    do
    {
      v5 = *v2++;
      result ^= (result << 6) + ((unsigned int)(result) >> 2) - 1640531527 + v5;
    }
    while ( v2 != v3 );
  }
  return result;
}


// ============================================================================
// Address:   0xf079b0 (size: 87 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5scene12CPVSDatabaseEEEtLb0ENS1_15sidedcollection16SEmptyPropertiesENS8_12SValueTraitsELi1EE7SHasherclERKNSB_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SHasher::operator()(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const&)const
// ============================================================================
unsigned int glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::SHasher::opCall(
        int a1,
        int a2)
{
  const char *s;
  const char *v3;
  unsigned int result;
  int v5;

  s = *(const char **)(a2 + 12);
  v3 = &s[strlen(s)];
  for ( result = 0; s != v3; result ^= (result << 6) + ((unsigned int)(result) >> 2) - 1640531527 + v5 )
    v5 = *s++;
  return result;
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::Construct  (binary VA: 0xf07a10)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::CEntry
// ----------------------------------------------------------------------------
bool glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::Construct(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, const boost::intrusive_ptr<glitch::scene::CPVSDatabase> *a3, uint16_t a4, bool a5)
{
  int v5;

  *(uint32_t *)self = 0;
  v5 = *(uint32_t *)a3;
  *((uint32_t *)self + 2) = *(uint32_t *)a3;
  if ( v5 != 0 )
    sub_8B1B00((volatile int32_t *)(v5 + 4));
  *((uint16_t *)self + 9) = a4;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
  *((uint8_t *)self + 16) = a5;
  return a5;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::opNew  (binary VA: 0xf07a80)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator new
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::opNew(size_t self)
{
  return sub_4EBDC0(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::opNew  (binary VA: 0xf07ab0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator new
// ----------------------------------------------------------------------------
unsigned int glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::opNew(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, unsigned int a2)
{
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::opDelete  (binary VA: 0xf07ac0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator delete
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::opDelete(void *a1)
{
  gll_operator_delete_arr((int)(uintptr_t)(a1));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::getValue  (binary VA: 0xf07af0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::getValue
// ----------------------------------------------------------------------------
char * glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::getValue(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  return (char *)self + 8;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::getName  (binary VA: 0xf07b00)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::getName
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::getName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  return *((uint32_t *)self + 3);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::getId  (binary VA: 0xf07b10)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::getId
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::getId(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  return *((uint16_t *)self + 9);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::opEq  (binary VA: 0xf07b20)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::operator==
// ----------------------------------------------------------------------------
bool glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::opEq(const char **self, const char **a2)
{
  return strcmp(*(self + 3), a2[3]) == 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::setName  (binary VA: 0xf07b60)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::setName
// ----------------------------------------------------------------------------
bool glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::setName(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self, const char *a2, bool a3)
{
  bool result;
  void *v4;

  result = a3;
  if ( *((uint8_t *)self + 16) != 0 )
  {
    v4 = *((void **)self + 3);
    if ( v4 != nullptr )
    {
      opDeleteArray(v4);
      result = a3;
    }
  }
  *((uint8_t *)self + 16) = result;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::rename  (binary VA: 0xf07bc0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::rename
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::rename(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, char *a3, bool a4)
{
  int v4;
  int v5;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v6;
  int v7;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v8;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *i;
  unsigned int v10;
  int v11;
  unsigned int v12;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v13;
  bool v17;
  unsigned int v18;
  int v19;
  int v20;
  int v21;
  uint32_t v22[4];

  v17 = a4;
  v4 = 0;
  v5 = *((uint32_t *)self + 5);
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v5)) >> 2) && *(uint32_t *)(v5 + 4 * a2) != 0 )
  {
    v21 = 0;
    sub_EA1C90(v22, (uint32_t *)self + 1, (const char **)&a3, 0, &v19, (unsigned int *)&v20, &v21);
    v6 = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)(*((uint32_t *)self + 5) + 4 * a2);
    v21 = 0;
    sub_EA1C90(v22, (uint32_t *)self + 1, (const char **)&a3, 0, &v20, &v18, &v21);
    v7 = *((uint32_t *)self + 3);
    if ( v7 == v22[0] )
    {
      v22[0] = v21;
      v8 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)(v7 + 4 * (*((uint32_t *)v6 + 1) & (*((uint32_t *)self + 4) - 1)));
      for ( i = *v8;
            v6 != i;
            i = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i )
      {
        v8 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i;
      }
      *v8 = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)v6;
      *(uint32_t *)v6 = 0;
      --*((uint32_t *)self + 1);
      glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::setName(
        v6,
        a3,
        v17);
      v10 = v18;
      v11 = *((uint32_t *)self + 3);
      v12 = v18 & (*((uint32_t *)self + 4) - 1);
      ++*((uint32_t *)self + 1);
      *((uint32_t *)v6 + 1) = v10;
      v13 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)(v11 + 4 * v12);
      v4 = 1;
      *(uint32_t *)v6 = (uint32_t)(uintptr_t)(*v13);
      *v13 = v6;
    }
  }
  return v4;
}



// ============================================================================
// Address:   0xf07d30 (size: 159 bytes)
// Symbol:    _ZN6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5scene12CPVSDatabaseEEEtLb0ENS1_15sidedcollection16SEmptyPropertiesENS8_12SValueTraitsELi1EE9SEntrySetC2Ej
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntrySet::SEntrySet(unsigned int)
// ============================================================================
// Alternative name is '_ZN6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5scene12CPVSDatabaseEEEtLb0ENS1_15sidedcollection16SEmptyPropertiesENS8_12SValueTraitsELi1EE9SEntrySetC1Ej'
glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::SEntrySet::Self *glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::SEntrySet::Construct(
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self,
        unsigned int a2)
{
  unsigned int v2;
  uint32_t *v3;
  uint32_t **v4;
  uint32_t *v5;
  int i;
  unsigned int v7;
  uint32_t *v8;
  uint32_t **v9;
  struct glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *result;

  v2 = a2;
  v3 = (uint32_t *)opNewArray(4 * a2 + 4);
  *v3 = a2;
  v4 = (uint32_t **)(v3 + 1);
  if ( a2 != 0 )
  {
    v5 = v3 + 1;
    for ( i = 0; i != a2; ++i )
    {
      *v5 = (uint32_t)(uintptr_t)(v5);
      ++v5;
    }
  }
  v7 = 0;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v4);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v4);
  *((uint32_t *)self + 4) = a2;
  if ( a2 != 0 )
  {
    do
    {
      v8 = *v4;
      if ( *v4 != (uint32_t *)(uintptr_t)(v4) )
      {
        while ( 1 )
        {
          v9 = (uint32_t **)*v8;
          *v8 = 0;
          if ( v4 == v9 )
            break;
          v8 = (uint32_t *)(v9);
        }
      }
      *v4 = (uint32_t *)(v4);
      ++v4;
      --v2;
    }
    while ( v2 != 0 );
    v7 = *((uint32_t *)self + 4);
  }
  result = (struct glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *)(v7 >> 1);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(result);
  return (glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::SEntrySet::Self *)(result);
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::Construct  (binary VA: 0xf07dd0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SIDedCollection
// ----------------------------------------------------------------------------
glf::SpinLock::Self * glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::Construct(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, unsigned int a2)
{
  glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::SEntrySet::Construct(
    reinterpret_cast<glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *>(self),
    a2);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint16_t *)self + 16) = 0;
  return glf::SpinLock::Construct((glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)((char *)self + 36));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::SEntrySet::resize  (binary VA: 0xf07e30)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntrySet::resize
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::SEntrySet::resize(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *self, unsigned int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  int i;
  int v6;
  int *v7;
  int *v8;
  int *v9;
  int *v10;
  int *v11;
  int *v12;
  int v13;
  int *v14;
  int *v15;
  int *v16;
  int *v17;
  int v18;
  int *v19;
  int v20;
  int v21;
  unsigned int v22;
  uint32_t *j;
  int *v24;
  int v25;
  int **v26;
  int v27;
  unsigned int v28;
  uint32_t *v29;
  bool v30;
  int v31;

  v2 = (uint32_t *)opNewArray(4 * a2 + 4);
  v3 = v2 + 1;
  *v2 = a2;
  if ( a2 != 0 )
  {
    v4 = v2 + 1;
    for ( i = 0; i != a2; ++i )
    {
      *v4 = (uint32_t)(uintptr_t)(v4);
      ++v4;
    }
  }
  v29 = *((uint32_t **)self + 3);
  v28 = *((uint32_t *)self + 4);
  v30 = v3 == v29;
  if ( v3 == v29 && a2 < v28 )
  {
    v31 = *((uint32_t *)self + 1);
    v22 = a2;
    *((uint32_t *)self + 1) = 0;
  }
  else
  {
    v31 = *((uint32_t *)self + 1);
    v22 = 0;
    *((uint32_t *)self + 1) = 0;
    if ( v28 == 0 )
      goto LABEL_20;
  }
  v6 = a2 - 1;
  v27 = v22;
  do
  {
    v7 = (int *)(&v29[v27]);
    if ( a2 < v28 )
    {
      v14 = (int *)*v7;
      if ( *v7 != 0 )
      {
        v15 = (int *)(&v29[v27]);
        v16 = (int *)*v7;
        if ( v7 != v14 )
        {
          while ( v7 != v16 )
          {
            v15 = v16;
            v16 = (int *)*v16;
          }
          v17 = (int *)(&v3[v6 & v22]);
          v26 = (int **)v17;
          if ( v7 != v17 && v17 != v15 && v7 != v15 )
          {
            v18 = *v17;
            *v7 = (int)(uintptr_t)(v7);
            *v15 = v18;
            *v26 = v14;
          }
        }
      }
    }
    else
    {
      v8 = (int *)*v7;
      if ( v7 != (int *)*v7 )
      {
        v9 = (int *)(&v29[v27]);
        v10 = (int *)*v7;
        if ( v30 )
        {
          v24 = (int *)(&v29[v27]);
          while ( 1 )
          {
            v21 = v6 & v8[1];
            if ( v22 == v21 )
            {
              v8 = (int *)*v8;
              v9 = v10;
              if ( v24 == v8 )
                goto LABEL_19;
            }
            else
            {
              v19 = (int *)(&v3[v21]);
              if ( v19 != v9 && v8 != v19 && v8 != v9 )
              {
                v20 = *v19;
                *v9 = *v8;
                *v8 = v20;
                *v19 = (int)(uintptr_t)(v8);
                v8 = (int *)*v9;
              }
              if ( v24 == v8 )
                goto LABEL_19;
            }
            v10 = v8;
          }
        }
        v11 = (int *)*v7;
        for ( j = v3; ; v3 = j )
        {
          v12 = (int *)(&v3[v6 & v8[1]]);
          if ( v7 != v12 && v8 != v12 && v7 != v8 )
          {
            v25 = *v12;
            *v7 = *v8;
            *v8 = v25;
            *v12 = (int)(uintptr_t)(v11);
            v11 = (int *)*v7;
          }
          if ( v7 == v11 )
            break;
          v8 = v11;
        }
        v3 = j;
      }
    }
LABEL_19:
    ++v22;
    ++v27;
  }
  while ( v28 > v22 );
LABEL_20:
  v13 = *(uint32_t *)self;
  *((uint32_t *)self + 1) = v31;
  *((uint32_t *)self + 2) = a2;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v3);
  *((uint32_t *)self + 4) = a2;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v3);
  if ( v13 != 0 )
    opDeleteArray((void *)(v13 - 4));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::insert  (binary VA: 0xf08060)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::insert
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::insert(volatile int32_t **a1, char *a2, const boost::intrusive_ptr<glitch::scene::CPVSDatabase> *a3, char a4)
{
  volatile int32_t **v4;
  unsigned int v5;
  unsigned int v6;
  size_t v7;
  int v8;
  char *v9;
  char *v10;
  int v11;
  volatile int32_t *v12;
  volatile int32_t *v13;
  volatile int32_t *v14;
  volatile int32_t *v15;
  volatile int32_t *v16;
  volatile int32_t *v17;
  volatile int32_t *v18;
  uint16_t v19;
  unsigned int v20;
  char *s1;
  uint16_t v23;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v24;
  volatile int32_t *v25;
  volatile int32_t *v26;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v27;

  v4 = a1;
  glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::getId(
    (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)a1,
    a2);
  glf::SpinLock::Lock(a1 + 9);
  v23 = *((uint16_t *)a1 + 16);
  v5 = (unsigned int)(uintptr_t)(a1[4]);
  if ( v5 <= (unsigned int)(uintptr_t)(a1[1]) )
    glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::SEntrySet::resize(
      (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::SEntrySet *)a1,
      2 * v5);
  v24 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::opNew(0x14u);
  glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::Construct(
    v24,
    const_cast<const char *>(a2),
    a3,
    v23,
    a4 != 0);
  v6 = 0;
  v27 = v24;
  s1 = *((char **)v24 + 3);
  v7 = strlen(s1);
  v8 = 0;
  v9 = &s1[v7];
  if ( s1 != v9 )
  {
    v10 = s1;
    do
    {
      v11 = *v10++;
      v6 ^= (v6 << 6) + ((unsigned int)(v6) >> 2) - 1640531527 + v11;
    }
    while ( v10 != v9 );
    v8 = v6 & ((unsigned int)(uintptr_t)(a1[4]) - 1);
  }
  v12 = &a1[3][v8];
  v25 = a1[3];
  v26 = a1[1];
  if ( v26 != nullptr )
  {
    v13 = (volatile int32_t *)*v12;
    if ( *(volatile int32_t **)v12 != v12 )
    {
      v14 = v12;
      while ( v6 != *((uint32_t *)v13 + 1) || strcmp(s1, *((const char **)v13 + 3)) != 0 )
      {
        v13 = (volatile int32_t *)*v13;
        if ( v13 == v14 )
        {
          v12 = v14;
          v4 = a1;
          goto LABEL_14;
        }
      }
      v12 = v14;
      v4 = a1;
      if ( v25 != v13 )
        goto LABEL_15;
    }
  }
LABEL_14:
  v4[1] = (volatile int32_t *)((char *)v26 + 1);
  *((uint32_t *)v24 + 1) = v6;
  *(uint32_t *)v24 = *v12;
  *v12 = (volatile int32_t)(uintptr_t)(v24);
LABEL_15:
  v15 = v4[6];
  v16 = v4[5];
  if ( v23 < (unsigned int)(v15 - v16) )
  {
    v16[v23] = (volatile int32_t)(uintptr_t)(v27);
    v18 = v4[6];
    v16 = v4[5];
  }
  else if ( v15 == v4[7] )
  {
    sub_EA1580((int *)v4 + 5, &v27);
    v18 = v4[6];
    v16 = v4[5];
  }
  else
  {
    v17 = nullptr;
    if ( v15 != nullptr )
    {
      *v15 = (volatile int32_t)(uintptr_t)(v27);
      v17 = v4[6];
      v16 = v4[5];
    }
    v18 = v17 + 1;
    v4[6] = v18;
  }
  v19 = *((uint16_t *)v4 + 16);
  v20 = v18 - v16;
  do
    *((uint16_t *)v4 + 16) = ++v19;
  while ( v19 < v20 && v16[v19] != 0 );
  glf::SpinLock::Unlock((glf::SpinLock::Self *)(a1 + 9));
  return v23;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::heapsort_scene_SGroupSortItemByDi_90b37b  (binary VA: 0xf08280)
// Original: glitch::core::heapsort<glitch::scene::detail::SGroupSortItemByDistance>
// ----------------------------------------------------------------------------
uint32_t * glitch::core::heapsort_scene_SGroupSortItemByDi_90b37b(uint32_t *a1, int a2)
{
  uint32_t *result;
  int v3;
  int v4;
  int v5;
  float *v6;
  float *v7;
  float v8; // xmm0_4
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  float *v17;
  float *v18;
  float v19; // xmm0_4
  int v20;
  int v21;
  int v22;
  int v23;
  uint32_t *v24;
  int v25;

  result = a1 - 2;
  if ( (a2 - 1) / 2 >= 0 )
  {
    v3 = a2 + 1;
    v23 = (a2 - 1) / 2 + 1;
    do
    {
      v4 = v23;
      v5 = 2 * v23;
      if ( v3 > 2 * v23 )
      {
        while ( 1 )
        {
          v10 = v5 + 1;
          v6 = (float *)&result[2 * v5];
          v8 = v6[1];
          if ( v5 + 1 >= v3 || v8 <= *(float *)&result[2 * v10 + 1] )
          {
            v10 = v5;
            v7 = (float *)&result[2 * v4];
            if ( v8 >= v7[1] )
              break;
          }
          else
          {
            v6 = (float *)&result[2 * v10];
            v7 = (float *)&result[2 * v4];
            v8 = v6[1];
            if ( v8 >= v7[1] )
              break;
          }
          v22 = *(uint32_t *)v6;
          v9 = *(uint32_t *)v7;
          v6[1] = v7[1];
          *(uint32_t *)v6 = v9;
          *(uint32_t *)v7 = v22;
          v7[1] = v8;
          v5 = 2 * v10;
          if ( v3 <= 2 * v10 )
            break;
          v4 = v10;
        }
      }
      --v23;
    }
    while ( v23 != 0 );
  }
  if ( a2 - 1 < 0 )
    return result;
  v11 = a2;
  v24 = a1 - 2;
  do
  {
    result = a1;
    v12 = *a1;
    v13 = a1[1];
    v14 = a1[2 * v11 - 2];
    a1[1] = a1[2 * v11 - 1];
    *a1 = v14;
    a1[2 * v11 - 2] = v12;
    a1[2 * v11 - 1] = v13;
    if ( v11 <= 2 )
      goto LABEL_23;
    v15 = 2;
    v16 = 1;
    result = v24;
    while ( 1 )
    {
      v21 = v15 + 1;
      v17 = (float *)&result[2 * v15];
      v19 = v17[1];
      if ( v11 <= v15 + 1 || v19 <= *(float *)&result[2 * v21 + 1] )
        break;
      v17 = (float *)&result[2 * v21];
      v18 = (float *)&result[2 * v16];
      v19 = v17[1];
      if ( v19 >= v18[1] )
        goto LABEL_22;
LABEL_18:
      v25 = *(uint32_t *)v17;
      v20 = *(uint32_t *)v18;
      v17[1] = v18[1];
      *(uint32_t *)v17 = v20;
      *(uint32_t *)v18 = v25;
      v18[1] = v19;
      v15 = 2 * v21;
      if ( v11 <= 2 * v21 )
        goto LABEL_22;
      v16 = v21;
    }
    v21 = v15;
    v18 = (float *)&result[2 * v16];
    if ( v19 < v18[1] )
      goto LABEL_18;
LABEL_22:
    v24 = result;
LABEL_23:
    --v11;
  }
  while ( v11 != 0 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::os::byteswap_float_id_889d70_eaf093f0  (binary VA: 0xf093f0)
// Original: glitch::os::byteswap<float>
// ----------------------------------------------------------------------------
uint32_t * glitch::os::byteswap_float_id_889d70_eaf093f0(uint32_t *a1, unsigned int *a2)
{
  unsigned int v3;
  uint32_t v4;
  uint32_t v5;

  v3 = a2[3];
  v4 = __builtin_bswap32(a2[1]);
  a1[2] = __builtin_bswap32(a2[2]);
  a1[1] = v4;
  v5 = __builtin_bswap32(*a2);
  a1[3] = __builtin_bswap32(v3);
  *a1 = v5;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::os::byteswap_int_id_9728c3  (binary VA: 0xf09430)
// Original: glitch::os::byteswap<int>
// ----------------------------------------------------------------------------
uint32_t * glitch::os::byteswap_int_id_9728c3(uint32_t *a1, unsigned int *a2)
{
  unsigned int v3;
  unsigned int v4;
  uint32_t v5;

  v3 = a2[3];
  v4 = *a2;
  v5 = __builtin_bswap32(a2[1]);
  a1[2] = __builtin_bswap32(a2[2]);
  a1[1] = v5;
  a1[3] = __builtin_bswap32(v3);
  *a1 = __builtin_bswap32(v4);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::os::byteswap_float_id_889d70  (binary VA: 0xf09470)
// Original: glitch::os::byteswap<float>
// ----------------------------------------------------------------------------
int glitch::os::byteswap_float_id_889d70(int a1, unsigned int *a2)
{
  unsigned int v3;
  unsigned int v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  float v8;
  float v9;
  float v10;

  v8 = COERCE_FLOAT(__builtin_bswap32(a2[8]));
  v9 = COERCE_FLOAT(__builtin_bswap32(a2[7]));
  v10 = COERCE_FLOAT(__builtin_bswap32(a2[6]));
  v3 = a2[4];
  v4 = a2[3];
  v5 = a2[2];
  v6 = a2[1];
  v7 = *a2;
  *(float *)(a1 + 20) = COERCE_FLOAT(__builtin_bswap32(a2[5]));
  *(uint32_t *)(a1 + 12) = __builtin_bswap32(v4);
  *(float *)(a1 + 24) = v10;
  *(uint32_t *)(a1 + 8) = __builtin_bswap32(v5);
  *(float *)(a1 + 28) = v9;
  *(uint32_t *)(a1 + 4) = __builtin_bswap32(v6);
  *(float *)(a1 + 32) = v8;
  *(uint32_t *)(a1 + 16) = __builtin_bswap32(v3);
  *(uint32_t *)a1 = __builtin_bswap32(v7);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::triangle3d_float_id_ae2817::getIntersectionWithLineSegmentNearest  (binary VA: 0xf09a40)
// Original: glitch::core::triangle3d<float>::getIntersectionWithLineSegmentNearest
// ----------------------------------------------------------------------------
bool glitch::core::triangle3d_float_id_ae2817::getIntersectionWithLineSegmentNearest(float *a1, float *a2, float a3, float *a4, float *a5, float *a6, float *a7)
{
  float v7; // xmm1_4
  float v8; // xmm0_4
  bool result;
  float v10; // xmm1_4
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm3_4
  float v15; // xmm2_4
  float v16; // xmm3_4
  float v17; // xmm5_4
  float v18; // xmm4_4
  float v19; // xmm6_4
  float v20; // xmm0_4
  float v21; // xmm3_4
  float v22; // xmm1_4
  float v23; // xmm2_4
  float v24; // xmm2_4
  float v25; // xmm0_4

  v7 = *a5;
  v8 = *a1;
  if ( *a5 <= *a1 || v7 <= a1[3] || (result = false, v7 <= a1[6]) )
  {
    v10 = a5[3];
    if ( v8 <= v10 || v10 >= a1[3] || (result = false, v10 >= a1[6]) )
    {
      v11 = a5[1];
      v12 = a1[1];
      if ( v11 <= v12 || v11 <= a1[4] || (result = false, v11 <= a1[7]) )
      {
        v13 = a5[4];
        if ( v12 <= v13 || v13 >= a1[4] || (result = false, v13 >= a1[7]) )
        {
          v14 = a5[2];
          v15 = a1[2];
          if ( v14 <= v15 || v14 <= a1[5] || (result = false, v14 <= a1[8]) )
          {
            v16 = a5[5];
            if ( v15 <= v16 || v16 >= a1[5] || (result = false, v16 >= a1[8]) )
            {
              v17 = *a2;
              v18 = a2[1];
              v19 = *a2 - v8;
              v20 = v18 - v12;
              v21 = a2[2];
              v22 = v21 - v15;
              v23 = *a7;
              if ( (float)((float)((float)(v20 * v20) + (float)(v19 * v19)) + (float)(v22 * v22)) < *a7
                || (float)((float)((float)((float)(v18 - a1[4]) * (float)(v18 - a1[4]))
                                 + (float)((float)(v17 - a1[3]) * (float)(v17 - a1[3])))
                         + (float)((float)(v21 - a1[5]) * (float)(v21 - a1[5]))) < v23
                || (result = false,
                    (float)((float)((float)((float)(v18 - a1[7]) * (float)(v18 - a1[7]))
                                  + (float)((float)(v17 - a1[6]) * (float)(v17 - a1[6])))
                          + (float)((float)(v21 - a1[8]) * (float)(v21 - a1[8]))) < v23) )
              {
                result = glitch::core::triangle3d_float_id_ae2817::getIntersectionWithLine(a1, a2, a4, a6);
                if ( result )
                {
                  v24 = a6[2] - a2[2];
                  v25 = (float)((float)((float)(a6[1] - a2[1]) * (float)(a6[1] - a2[1]))
                              + (float)((float)(*a6 - *a2) * (float)(*a6 - *a2)))
                      + (float)(v24 * v24);
                  if ( a3 <= v25
                    || a3 <= (float)((float)((float)((float)(a6[1] - a2[4]) * (float)(a6[1] - a2[4]))
                                           + (float)((float)(*a6 - a2[3]) * (float)(*a6 - a2[3])))
                                   + (float)((float)(a6[2] - a2[5]) * (float)(a6[2] - a2[5])))
                    || v25 >= *a7 )
                  {
                    return false;
                  }
                  else
                  {
                    *a7 = v25;
                    return true;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::os::byteswap_float_id_889d70_eaf0f880  (binary VA: 0xf0f880)
// Original: glitch::os::byteswap<float>
// ----------------------------------------------------------------------------
uint32_t * glitch::os::byteswap_float_id_889d70_eaf0f880(uint32_t *a1, unsigned int *a2)
{
  uint32_t v3;

  v3 = __builtin_bswap32(*a2);
  a1[1] = __builtin_bswap32(a2[1]);
  *a1 = v3;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::heapsink_io_SPakFileEntry_less_io_644354  (binary VA: 0xf14480)
// Original: glitch::core::heapsink<glitch::io::SPakFileEntry,std::less<glitch::io::SPakFileEntry>>
// ----------------------------------------------------------------------------
void glitch::core::heapsink_io_SPakFileEntry_less_io_644354(int a1, std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *a2, int a3)
{
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v3;
  int v4;
  int v5;
  size_t n;
  int v7;
  int v8;
  uint32_t *v9;
  size_t v10;
  size_t v11;
  int v12;
  size_t v13;
  union {
    std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v14;
    std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v15;
  };
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *s2;
  int v17;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v18;
  alignas(4) char v19[4];
  alignas(16) char v20[4];
  alignas(4) char v21[4];
  int v22;
  int v23;

  v3 = a2;
  v4 = 2 * (uint32_t)(uintptr_t)(a2);
  if ( a3 > 2 * (int)(uintptr_t)(a2) )
  {
    while ( 1 )
    {
      v17 = v4 + 1;
      v9 = (uint32_t *)(a1 + 20 * v4);
      s2 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v9[1];
      v10 = *((uint32_t *)s2 - 3);
      if ( a3 <= v4 + 1 )
        goto LABEL_3;
      v18 = *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(a1 + 20 * v17 + 4);
      v15 = v3;
      v13 = *((uint32_t *)v18 - 3);
      v11 = v13;
      if ( v13 > v10 )
        v11 = *((uint32_t *)s2 - 3);
      v12 = memcmp(s2, v18, v11);
      v3 = v15;
      if ( v12 == 0 )
        v12 = v10 - v13;
      if ( v12 >= 0 )
      {
LABEL_3:
        v17 = v4;
      }
      else
      {
        v9 = (uint32_t *)(a1 + 20 * v17);
        s2 = v18;
        v10 = *((uint32_t *)v18 - 3);
      }
      v5 = a1 + 20 * (uint32_t)(uintptr_t)(v3);
      n = *(uint32_t *)(*(uint32_t *)(v5 + 4) - 12);
      v14 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)n;
      if ( v10 <= n )
        n = v10;
      v7 = memcmp(*(const void **)(v5 + 4), s2, n);
      v8 = (int)(uintptr_t)(v14) - v10;
      if ( v7 != 0 )
        v8 = v7;
      if ( v8 >= 0 )
        break;
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v19,
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v9);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v20,
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v9 + 1));
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v21,
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v9 + 2));
      v22 = v9[3];
      v23 = v9[4];
      g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v9,
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v5);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v9 + 1),
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 4));
      g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v9 + 2),
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8));
      v9[3] = *(uint32_t *)(v5 + 12);
      v9[4] = *(uint32_t *)(v5 + 16);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v5,
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v19);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 4),
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v20);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v21);
      *(uint32_t *)(v5 + 12) = v22;
      *(uint32_t *)(v5 + 16) = v23;
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v21);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v20);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v19);
      v4 = 2 * v17;
      if ( 2 * v17 >= a3 )
        break;
      v3 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v17;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::remove  (binary VA: 0xf15410)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::remove
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2, bool a3)
{
  int v3;
  int result;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v5;
  int v6;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *i;
  int v8;
  char *v9;
  char *v10;
  char *v11;
  int v12;
  unsigned int v13;
  unsigned int v14;
  int v15;
  alignas(16) unsigned int v16[7];

  v3 = *((uint32_t *)self + 5);
  result = 0;
  if ( a2 < (unsigned int)(((int32_t)(*((uint32_t *)self + 6) - v3)) >> 2) )
  {
    v5 = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)(v3 + 4 * a2);
    if ( v5 != nullptr )
    {
      v6 = *(uint32_t *)(*((uint32_t *)v5 + 2) + 4);
      _mm_mfence();
      if ( v6 == 1 || a3 )
      {
        glf::SpinLock::Lock((volatile int32_t **)self + 9);
        for ( i = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)(*((uint32_t *)self + 3) + 4 * (*((uint32_t *)v5 + 1) & (*((uint32_t *)self + 4) - 1)));
              v5 != *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i;
              i = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **)i )
        {
          ;
        }
        *(uint32_t *)i = *(uint32_t *)v5;
        *(uint32_t *)v5 = 0;
        v8 = *((uint32_t *)self + 5);
        --*((uint32_t *)self + 1);
        *(uint32_t *)(v8 + 4 * a2) = 0;
        glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::Destroy(v5);
        glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::opDelete(v5);
        if ( a2 < *((uint16_t *)self + 16) )
          *((uint16_t *)self + 16) = a2;
        v9 = *((char **)self + 6);
        v10 = *((char **)self + 5);
        if ( v9 != v10 )
        {
          v11 = *((char **)self + 6);
          if ( *((uint32_t *)v9 - 1) != 0 )
          {
            v16[0] = 0;
          }
          else
          {
            while ( 1 )
            {
              v11 -= 4;
              if ( v10 == v11 )
                break;
              if ( *((uint32_t *)v11 - 1) != 0 )
              {
                v16[0] = 0;
                v12 = v9 - v11;
                v13 = (v9 - v10) >> 2;
                v15 = v12 >> 2;
                v14 = v13 - (v12 >> 2);
                if ( v13 < v14 )
                {
                  g4_std::vector_SIDedCollection_intrusiv_535f3b::M_fill_insert(
                    (int *)self + 5,
                    v9,
                    -v15,
                    v16);
                }
                else if ( v13 > v14 )
                {
                  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(&v10[4 * v14]);
                }
                break;
              }
            }
          }
        }
        glf::SpinLock::Unlock((glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *)((char *)self + 36));
        return 1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::removeAll  (binary VA: 0xf15590)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::removeAll
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, bool a2)
{
  int v2;
  unsigned int v3;
  int v4;
  unsigned int *v5;
  char v6;
  unsigned int v7;
  unsigned int v8;
  unsigned int v9;
  int v10;
  unsigned int *v11;
  unsigned int v12;
  uint16_t v14;
  unsigned int *v15;
  unsigned int v16;

  v15 = (unsigned int *)((char *)self + 12);
  v2 = *((uint32_t *)self + 4);
  v16 = *((uint32_t *)self + 3);
  v3 = v16;
  if ( v2 != 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = (unsigned int *)(*((uint32_t *)self + 3) + 4 * v4);
      v3 = *v5;
      if ( *v5 != 0 && v5 != (unsigned int *)v3 )
        break;
      if ( ++v4 == v2 )
      {
        v3 = *((uint32_t *)self + 3);
        break;
      }
    }
  }
  v14 = 0;
  while ( v16 != v3 )
  {
    v7 = *(uint32_t *)v3;
    v8 = *v15;
    v9 = *((uint32_t *)self + 4);
    if ( *(uint32_t *)v3 >= *v15 && v7 <= v8 + 4 * v9 - 4 )
    {
      v10 = (int)(v7 - v8) >> 2;
      v11 = (unsigned int *)(v8 + 4 * v10 + 4);
      v12 = v10 + 1;
      if ( v9 <= v12 )
      {
LABEL_14:
        v7 = *v15;
      }
      else
      {
        while ( 1 )
        {
          v7 = *v11;
          if ( *v11 != 0 && v11 != (unsigned int *)v7 )
            break;
          ++v12;
          ++v11;
          if ( v9 <= v12 )
            goto LABEL_14;
        }
      }
    }
    v6 = glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::remove(
           self,
           *(uint16_t *)(v3 + 18),
           a2);
    v3 = v7;
    v14 -= (v6 == 0) - 1;
  }
  return v14;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::removeAll  (binary VA: 0xf156a0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::removeAll
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::removeAll(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::removeAll(
           self,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::removeUnused  (binary VA: 0xf156d0)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::removeUnused
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::removeUnused(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::removeAll(
           self,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::remove  (binary VA: 0xf15700)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::remove
// ----------------------------------------------------------------------------
int glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::remove(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self, uint16_t a2)
{
  return glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::remove(
           self,
           a2,
           false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::Destroy  (binary VA: 0xf15770)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry::~CEntry
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *self)
{
  if ( *((uint8_t *)self + 16) != 0 && *((uint32_t *)self + 3) != 0 )
    opDeleteArray(*((void **)self + 3));
  if ( *((uint32_t *)self + 2) != 0 )
    glitch::scene::CPVSDatabase::drop(*((glitch::scene::CPVSDatabase **)self + 2));
}



// ============================================================================
// Address:   0xf157c0 (size: 60 bytes)
// Symbol:    _ZNK6glitch4core6detail15SIDedCollectionIN5boost13intrusive_ptrINS_5scene12CPVSDatabaseEEEtLb0ENS1_15sidedcollection16SEmptyPropertiesENS8_12SValueTraitsELi1EE13SEntryDeleterclEPKNSB_6CEntryE
// Demangled: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::SEntryDeleter::operator()(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::CEntry const*)const
// ============================================================================
void glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::SEntryDeleter::opCall(
        int a1,
        glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *a2)
{
  if ( a2 != nullptr )
  {
    glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::Destroy(a2);
    glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::opDelete(a2);
  }
}
// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::Destroy  (binary VA: 0xf15800)
// Original: glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>,unsigned short,false,glitch::core::detail::sidedcollection::SEmptyProperties,glitch::core::detail::sidedcollection::SValueTraits,1>::~SIDedCollection
// ----------------------------------------------------------------------------
void glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::Destroy(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1> *self)
{
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *v1;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v2;
  bool v3;
  int v4;
  uint32_t **i;
  uint32_t *v6;
  uint32_t **v7;
  int v8;
  glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry **v9;
  int v10;

  if ( *((uint32_t *)self + 1) != 0 )
  {
    v10 = *((uint32_t *)self + 4);
    v9 = *((glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry ***)self
         + 3);
    if ( v10 != 0 )
    {
      do
      {
        v1 = *v9;
        if ( *v9 != (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)v9 )
        {
          while ( 1 )
          {
            v2 = *(glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry ***)v1;
            *(uint32_t *)v1 = 0;
            glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::Destroy(v1);
            glitch::core::detail::SIDedCollection_intrusive_ptr_scene_CPVS_4f75cf::CEntry::opDelete(v1);
            if ( v9 == v2 )
              break;
            v1 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)v2;
          }
        }
        *v9 = (glitch::core::detail::SIDedCollection<boost::intrusive_ptr<glitch::scene::CPVSDatabase>, unsigned short, false, glitch::core::detail::sidedcollection::SEmptyProperties, glitch::core::detail::sidedcollection::SValueTraits, 1>::CEntry *)v9;
        v3 = v10-- == 1;
        ++v9;
      }
      while ( !v3 );
    }
    *((uint32_t *)self + 1) = 0;
  }
  glf::SpinLock::Destroy((void **)self + 9);
  if ( *((uint32_t *)self + 5) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 5));
  v4 = *((uint32_t *)self + 4);
  for ( i = *((uint32_t ***)self + 3); v4 != 0; --v4 )
  {
    v6 = *i;
    if ( *i != (uint32_t *)(uintptr_t)(i) )
    {
      while ( 1 )
      {
        v7 = (uint32_t **)*v6;
        *v6 = 0;
        if ( i == v7 )
          break;
        v6 = (uint32_t *)(v7);
      }
    }
    *i = (uint32_t *)(i);
    ++i;
  }
  v8 = *(uint32_t *)self;
  *((uint32_t *)self + 1) = 0;
  if ( v8 != 0 )
    opDeleteArray((void *)(v8 - 4));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::SSAHStatic3DTreeCostFunction::setup  (binary VA: 0xf1a880)
// Original: glitch::core::SSAHStatic3DTreeCostFunction::setup
// ----------------------------------------------------------------------------
long double glitch::core::SSAHStatic3DTreeCostFunction::setup(void *a1_raw, float *a2, unsigned int a3)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  float v3; // xmm2_4
  float v4; // xmm1_4
  float v5; // xmm0_4

  *(uint32_t *)(a1 + 40) = -1;
  *(float *)(a1 + 16) = *a2;
  *(float *)(a1 + 20) = a2[1];
  *(float *)(a1 + 24) = a2[2];
  *(float *)(a1 + 28) = a2[3];
  *(float *)(a1 + 32) = a2[4];
  *(float *)(a1 + 36) = a2[5];
  v3 = a2[5] - a2[2];
  v4 = a2[4] - a2[1];
  v5 = (float)((float)(v3 + v4) * (float)(a2[3] - *a2)) + (float)(v4 * v3);
  *(float *)(a1 + 44) = 2.0 / (float)(v5 + v5);
  return (float)((float)((float)((float)HIWORD(a3) * 65536.0) + (float)(uint16_t)a3) * *(float *)(a1 + 4));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContinuousAllocator::compareNodePtr  (binary VA: 0xf1a940)
// Original: glitch::core::CContinuousAllocator::compareNodePtr
// ----------------------------------------------------------------------------
bool glitch::core::CContinuousAllocator::compareNodePtr(int a1, int a2)
{
  return *(uint32_t *)(a1 + 4) < *(uint32_t *)(a2 + 4);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::IStatic3DTree::Destroy  (binary VA: 0xf20e50)
// Original: glitch::core::IStatic3DTree::~IStatic3DTree
// ----------------------------------------------------------------------------
void glitch::core::IStatic3DTree::Destroy(glitch::core::IStatic3DTree::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2085A68);
  opDelete(*((void **)self + 11));
  if ( *((uint32_t *)self + 8) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 8));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::IStatic3DTree::Destroy_eaf20ea0  (binary VA: 0xf20ea0)
// Original: glitch::core::IStatic3DTree::~IStatic3DTree
// ----------------------------------------------------------------------------
void glitch::core::IStatic3DTree::Destroy_eaf20ea0(glitch::core::IStatic3DTree::Self *self)
{
  glitch::core::IStatic3DTree::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CVertexMerger::Destroy  (binary VA: 0xf233e0)
// Original: glitch::core::CVertexMerger::~CVertexMerger
// ----------------------------------------------------------------------------
void glitch::core::CVertexMerger::Destroy(glitch::core::CVertexMerger::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2085A48);
  if ( *((uint32_t *)self + 4) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 4));
  if ( *((uint32_t *)self + 3) != 0 )
    opDeleteArray(*((void **)self + 3));
  if ( *((uint32_t *)self + 2) != 0 )
    opDeleteArray(*((void **)self + 2));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CVertexMerger::Destroy_eaf23440  (binary VA: 0xf23440)
// Original: glitch::core::CVertexMerger::~CVertexMerger
// ----------------------------------------------------------------------------
void glitch::core::CVertexMerger::Destroy_eaf23440(glitch::core::CVertexMerger::Self *self)
{
  glitch::core::CVertexMerger::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::overridePrimitiveStream  (binary VA: 0xf31020)
// Original: glitch::core::overridePrimitiveStream
// ----------------------------------------------------------------------------
int glitch::core::overridePrimitiveStream(volatile int32_t **self, const glitch::video::CPrimitiveStream::Self *a2, unsigned int a3, unsigned int a4, glitch::video::CPrimitiveStream::Self *a5, unsigned int a6)
{
  int v6;
  int v7;
  volatile int32_t *v9;
  glitch::video::IBuffer::Self *v10;
  char *v11;
  int IndexCount;
  volatile int32_t *v13;
  unsigned int v14;
  uint16_t *v15;
  char *v16;
  uint8_t *v17;
  glitch::video::IBuffer::Self *v18;
  unsigned int *v19;
  int v20;
  unsigned int v21;
  uint32_t *v22;
  int v23;
  int v24;
  char *v25;

  v6 = *(uint16_t *)(a4 + 20);
  if ( v6 == 1 )
  {
    v9 = *(volatile int32_t **)a4;
    v10 = nullptr;
    if ( *(uint32_t *)a4 != 0 )
    {
      __sync_add_and_fetch(v9 + 1, 1u);
      v10 = *(glitch::video::IBuffer::Self **)a4;
    }
    v11 = (char *)glitch::video::IBuffer::mapInternal(v10, 1u, 6 * (uint32_t)(uintptr_t)(a5), 6 * (a3 - (uint32_t)(uintptr_t)(a2)), 0);
    v25 = v11;
    if ( *self != nullptr )
    {
      IndexCount = glitch::video::getIndexCount(*((uint16_t *)self + 11), a3 - (uint32_t)(uintptr_t)(a2));
      v13 = *self;
      v14 = dword_20C15D4[*((uint16_t *)self + 10)] * IndexCount;
      if ( *self != nullptr )
      {
        __sync_add_and_fetch(v13 + 1, 1u);
        __sync_add_and_fetch(v13 + 1, 1u);
        v23 = glitch::video::IBuffer::mapInternal((glitch::video::IBuffer::Self *)v13, 0, 0, v14, 0);
        sub_5459C0(v13);
        v15 = (uint16_t *)v23;
      }
      else
      {
        v15 = (uint16_t *)glitch::video::IBuffer::mapInternal(nullptr, 0, 0, v14, 0);
      }
      if ( v15 != nullptr )
      {
        v16 = glitch::video::unpackTriangles_unsigned_short_0a146f(
                *((uint16_t *)self + 11),
                (unsigned int)(uintptr_t)(a2),
                a3,
                *((uint16_t *)self + 10),
                v15,
                v25,
                6,
                a6);
        goto LABEL_12;
      }
LABEL_26:
      v7 = 0;
      if ( v13 != nullptr )
        sub_5459C0(v13);
      goto LABEL_15;
    }
    v17 = (uint8_t *)(glitch::video::unpackTriangles_unsigned_short_0a146f(
            *((uint16_t *)self + 11),
            (unsigned int)(uintptr_t)(a2),
            a3,
            v11,
            6,
            a6));
  }
  else
  {
    if ( v6 != 2 )
    {
      v7 = 0;
      glitch::os::Printer::logf(2, (int)(uintptr_t)("Trying to batch object with not supported index type"));
      return v7;
    }
    v9 = *(volatile int32_t **)a4;
    v18 = nullptr;
    if ( *(uint32_t *)a4 != 0 )
    {
      __sync_add_and_fetch(v9 + 1, 1u);
      v18 = *(glitch::video::IBuffer::Self **)a4;
    }
    v19 = (unsigned int *)glitch::video::IBuffer::mapInternal(v18, 1u, 12 * (uint32_t)(uintptr_t)(a5), 12 * (a3 - (uint32_t)(uintptr_t)(a2)), 0);
    v25 = (char *)v19;
    if ( *self != nullptr )
    {
      v20 = glitch::video::getIndexCount(*((uint16_t *)self + 11), a3 - (uint32_t)(uintptr_t)(a2));
      v13 = *self;
      v21 = dword_20C15D4[*((uint16_t *)self + 10)] * v20;
      if ( *self != nullptr )
      {
        __sync_add_and_fetch(v13 + 1, 1u);
        __sync_add_and_fetch(v13 + 1, 1u);
        v24 = glitch::video::IBuffer::mapInternal((glitch::video::IBuffer::Self *)v13, 0, 0, v21, 0);
        sub_5459C0(v13);
        v22 = (uint32_t *)v24;
      }
      else
      {
        v22 = (uint32_t *)glitch::video::IBuffer::mapInternal(nullptr, 0, 0, v21, 0);
      }
      if ( v22 != nullptr )
      {
        v16 = glitch::video::unpackTriangles_unsigned_int_ea556f(
                *((uint16_t *)self + 11),
                (unsigned int)(uintptr_t)(a2),
                a3,
                *((uint16_t *)self + 10),
                v22,
                v25,
                12,
                a6);
LABEL_12:
        v17 = (uint8_t *)(v16);
        glitch::video::IBuffer::unmap((glitch::video::IBuffer::Self *)v13);
        if ( v13 != nullptr )
          sub_5459C0(v13);
        goto LABEL_14;
      }
      goto LABEL_26;
    }
    v17 = (uint8_t *)(glitch::video::unpackTriangles_unsigned_int_ea556f(
            *((uint16_t *)self + 11),
            (unsigned int)(uintptr_t)(a2),
            a3,
            v19,
            12,
            a6));
  }
LABEL_14:
  v7 = v17 - (uint8_t *)(v25);
LABEL_15:
  if ( v25 != nullptr )
    glitch::video::IBuffer::unmap((glitch::video::IBuffer::Self *)v9);
  if ( v9 != nullptr )
    sub_5459C0(v9);
  return v7;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::getInstancingCount  (binary VA: 0xf313d0)
// Original: glitch::core::getInstancingCount
// ----------------------------------------------------------------------------
int glitch::core::getInstancingCount(int a1, uint8_t a2)
{
  volatile int32_t *v2;
  volatile int32_t *v3;
  int result;
  int16_t v5; // si
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  volatile int32_t *v11;

  v2 = *(volatile int32_t **)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)a1 + 4) + 24) + 12 * a2 + 4) + 32);
  v11 = v2;
  if ( v2 != nullptr )
    __sync_add_and_fetch(v2 + 1, 1u);
  v3 = v2;
  v10 = 2;
  result = -1;
  do
  {
    v5 = *((uint16_t *)v3 + 13);
    if ( v5 != 0 )
    {
      v6 = *((uint32_t *)v3 + 5);
      v7 = 0;
      v8 = 16 * ((uint16_t)(v5 - 1) + 1);
      do
      {
        if ( (*(uint8_t *)(v6 + v7 + 11) & 1) != 0 )
        {
          if ( *(uint16_t *)(v6 + v7 + 12) <= (uint16_t)result )
            LOWORD(result) = *(uint16_t *)(v6 + v7 + 12);
          result = (uint16_t)result;
        }
        v7 += 16;
      }
      while ( v7 != v8 );
    }
    v3 += 2;
    --v10;
  }
  while ( v10 != 0 );
  if ( result == -1 )
    result = 0;
  if ( v11 != nullptr )
  {
    v9 = result;
    sub_5459C0(v11);
    return v9;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::updateInstancedParameters  (binary VA: 0xf31490)
// Original: glitch::core::updateInstancedParameters
// ----------------------------------------------------------------------------
int16_t glitch::core::updateInstancedParameters(int a1, uint8_t a2, uint8_t a3, glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> **a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
  int v7;
  int v8;
  int16_t v9; // si
  uint16_t v10;
  uint16_t v11; // bp
  int v12;
  int v13;
  uint16_t v15;
  int16_t v16;
  int v17;
  int16_t v18;
  uint16_t v19;
  int v20;
  int v21;
  int v22;
  int v23;

  v23 = 0;
  v18 = 0;
  v20 = *(uint32_t *)a1 + 48;
  v17 = 56 * a3 + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)a1 + 4) + 24) + 12 * a2 + 4);
  v21 = *(uint32_t *)(v17 + 36);
  v22 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*((uint32_t *)*a4 + 1) + 24) + 12 * a5 + 4) + 56 * a6 + 36);
  do
  {
    v7 = *(uint32_t *)(v17 + 32);
    LOWORD(v8) = *(uint16_t *)(v7 + 8 * (v23 + 2) + 10) - *(uint16_t *)(v7 + 8 * (v23 + 2) + 8);
    v16 = *(uint16_t *)(v7 + 8 * (v23 + 2) + 8);
    v19 = v8;
    if ( (uint16_t)v8 != 0 )
    {
      v9 = 0;
      while ( 1 )
      {
        v10 = v9 + v18;
        v8 = *(uint32_t *)(v7 + 8 * (v23 + 2) + 4) + 16 * (uint16_t)(v16 + v9);
        if ( (*(uint8_t *)(v8 + 11) & 1) != 0 )
        {
          v11 = *(uint16_t *)(v21 + 2 * v10);
          v15 = *(uint16_t *)(v22 + 2 * v10);
          v12 = *(uint32_t *)(*(uint32_t *)a1 + 4);
          v13 = 0;
          if ( v11 < *(uint16_t *)(v12 + 14) )
            v13 = *(uint32_t *)(v12 + 32) + 16 * v11;
          v8 = glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::setParameter(
                         *a4,
                         v15,
                         a7,
                         *(uint8_t *)(v8 + 9),
                         (glitch::core::CMatrix4<float> *)(v20 + *(uint32_t *)(v13 + 4)));
        }
        if ( v19 <= (uint16_t)++v9 )
          break;
        v7 = *(uint32_t *)(v17 + 32);
      }
      v18 += v19;
    }
    ++v23;
  }
  while ( v23 != 2 );
  return v8;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::createVertexStreams  (binary VA: 0xf31620)
// Original: glitch::core::createVertexStreams
// ----------------------------------------------------------------------------
glitch::video::CVertexStreams::Self ** glitch::core::createVertexStreams(glitch::video::CVertexStreams::Self **a1, int a2, int *a3, int a4, int a5)
{
  return (glitch::video::CVertexStreams::Self **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_f31620)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::init  (binary VA: 0xf31bb0)
// Original: glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::init
// ----------------------------------------------------------------------------
char * glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::init(glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::Self *self, uint8_t *s, unsigned int a3, unsigned int a4)
{
  uint8_t *v4;
  char *result;

  v4 = s;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(s);
  *((uint32_t *)self + 1) = a3;
  *((uint32_t *)self + 2) = a4;
  result = (char *)memset(s, 0, a3 * a4);
  if ( a4 != 0 )
  {
    result = nullptr;
    do
    {
      ++result;
      *(uint32_t *)v4 = -268435440;
      *((uint32_t *)v4 + 1) = -1;
      *((uint32_t *)v4 + 2) = -1;
      *((uint32_t *)v4 + 3) = -1;
      *((uint32_t *)v4 + 6) = a3 - 16;
      v4 += a3;
    }
    while ( result != (char *)a4 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::getFreeBlockInfo  (binary VA: 0xf31c40)
// Original: glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::getFreeBlockInfo
// ----------------------------------------------------------------------------
glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::Self * glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::getFreeBlockInfo(glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::Self *self, uint32_t *a2, unsigned int a3, int a4)
{
  unsigned int v5;

  v5 = a2[1] * a3;
  *(uint32_t *)self = a4;
  *((uint32_t *)self + 1) = *(uint32_t *)(*a2 + a4 + v5 + 8);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::allocBlock  (binary VA: 0xf31c70)
// Original: glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::allocBlock
// ----------------------------------------------------------------------------
int glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::allocBlock(glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::Self *self, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4;
  int *v5;
  int v6;
  int v7;
  int result;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  uint32_t *v12;
  int v13;

  v4 = *((uint32_t *)self + 1) * a2;
  v5 = (int *)(*(uint32_t *)self + v4 + a3);
  v6 = v5[1];
  v7 = *v5;
  v11 = v5[2];
  v12 = (uint32_t *)(*(uint32_t *)self + v6 + v4);
  v13 = *(uint32_t *)self + *v5 + v4;
  if ( v11 == a4 )
  {
    result = 0;
    *v12 = v7;
    if ( v7 != 0 )
      *(uint32_t *)(v13 + 4) = v6;
  }
  else
  {
    result = v11 - a4;
    v9 = (uint32_t *)(*(uint32_t *)self + a3 + a4 + v4);
    *v9 = v7;
    v9[1] = v6;
    v9[2] = v11 - a4;
    *v12 = a3 + a4;
    if ( v7 != 0 )
      *(uint32_t *)(v13 + 4) = a3 + a4;
  }
  v10 = (uint32_t *)(*(uint32_t *)self + *((uint32_t *)self + 1) * a2);
  *v10 &= 0xFFFFFFFu;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::getPrevNextHandles  (binary VA: 0xf31d30)
// Original: glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::getPrevNextHandles
// ----------------------------------------------------------------------------
glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::Self * glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::getPrevNextHandles(glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::Self *self, uint32_t *a2, unsigned int a3, unsigned int a4, unsigned int a5, int a6)
{
  int v7;
  int v9;
  alignas(8) unsigned int v10[9];

  while ( 1 )
  {
    v7 = *(uint32_t *)(*a2 + a6 + a3 * a2[1]) & 0xFFFFFFF;
    if ( v7 == 0 )
      break;
    v9 = *(uint32_t *)(*a2 + a6 + a3 * a2[1]) & 0xFFFFFFF;
    glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::getFreeBlockInfo(
      (glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::Self *)v10,
      a2,
      a3,
      v7);
    v7 = v9;
    if ( a4 <= v10[0] )
      break;
    a6 = v9;
  }
  *((uint32_t *)self + 1) = v7;
  *(uint32_t *)self = a6;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::deallocBlock  (binary VA: 0xf31dc0)
// Original: glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::deallocBlock
// ----------------------------------------------------------------------------
glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::Self * glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::deallocBlock(glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::Self *self, int *a2, unsigned int a3, unsigned int a4, int a5, int a6)
{
  int *v7;
  int v8;
  unsigned int v9;
  int v10;
  int *v11;
  int v12;
  uint32_t *v13;
  union { unsigned int v15; unsigned int v16; };
  unsigned int v17;
  int v18;
  unsigned int v19;
  int *v20;
  int v21;
  alignas(8) unsigned int v22[9];

  while ( 1 )
  {
    v18 = *a2;
    v7 = (int *)(*a2 + a6 + a3 * a2[1]);
    v8 = *v7 & 0xFFFFFFF;
    if ( v8 == 0 )
      break;
    v17 = a6;
    glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::getFreeBlockInfo(
      (glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::Self *)v22,
      (uint32_t *)(a2),
      a3,
      v8);
    if ( a4 <= v22[0] )
    {
      v9 = v17;
      v18 = *a2;
      v15 = a2[1] * a3;
      v7 = (int *)(*a2 + v17 + v15);
      goto LABEL_6;
    }
    a6 = v8;
  }
  v15 = a3 * a2[1];
  v9 = a6;
LABEL_6:
  v10 = 0;
  if ( v9 != 0 )
    v10 = v7[2];
  v21 = 0;
  v20 = (int *)(v8 + v15 + v18);
  if ( v8 != 0 )
    v21 = *(uint32_t *)(v8 + v15 + v18 + 8);
  if ( v9 + v10 == a4 )
  {
    v16 = v7[2] + a5;
    v7[2] = v16;
    v19 = v9;
  }
  else
  {
    v11 = (int *)(a4 + v15 + v18);
    *v7 = a4;
    v11[2] = a5;
    v16 = a5;
    v11[1] = v9;
    v19 = a4;
    v7 = v11;
  }
  if ( a4 + a5 == v8 )
  {
    v16 += v21;
    v7[2] = v16;
    *v7 = *v20;
    if ( *v20 != 0 )
    {
      *(uint32_t *)(a2[1] * a3 + *a2 + *v20 + 4) = v19;
      v16 = v7[2];
    }
  }
  else
  {
    *v7 = v8;
    if ( v8 != 0 )
    {
      v20[1] = v19;
      v16 = v7[2];
    }
  }
  v12 = a2[1];
  v13 = (uint32_t *)(*a2 + v12 * a3);
  if ( v12 - 16 == v16 )
    *v13 |= 0xF0000000;
  else
    *v13 &= 0xFFFFFFFu;
  *(uint32_t *)self = v9;
  *((uint32_t *)self + 1) = v19;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::addFreeBlock  (binary VA: 0xf31fa0)
// Original: glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::addFreeBlock
// ----------------------------------------------------------------------------
unsigned int * glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::addFreeBlock(glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::Self *self, unsigned int a2, unsigned int **a3)
{
  unsigned int *result;

  result = (unsigned int *)(*(uint32_t *)self + *((uint32_t *)self + 1) * a2);
  if ( *a3 != nullptr )
  {
    result[2] = (unsigned int)(uintptr_t)(*a3);
    result[3] = 0;
    (*a3)[3] = (unsigned int)(uintptr_t)(result);
  }
  else
  {
    result[2] = 0;
    result[3] = 0;
  }
  *a3 = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::removeFreeBlock  (binary VA: 0xf31ff0)
// Original: glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::removeFreeBlock
// ----------------------------------------------------------------------------
unsigned int * glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::removeFreeBlock(glitch::core::interleaved_data_allocator::SInPlaceMetaDataPolicy::Self *self, unsigned int a2, unsigned int **a3)
{
  unsigned int *v3;
  unsigned int v4;
  unsigned int *result;

  v3 = (unsigned int *)(*(uint32_t *)self + *((uint32_t *)self + 1) * a2);
  if ( *a3 == v3 )
  {
    result = (unsigned int *)(*a3)[2];
    if ( result != nullptr )
    {
      result[3] = 0;
      *a3 = result;
    }
    else
    {
      *a3 = nullptr;
    }
  }
  else
  {
    v4 = v3[2];
    result = (unsigned int *)v3[3];
    if ( v4 != 0 )
      *(uint32_t *)(v4 + 12) = (uint32_t)(uintptr_t)(result);
    if ( result != nullptr )
      result[2] = v4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::init  (binary VA: 0xf32040)
// Original: glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::init
// ----------------------------------------------------------------------------
char * glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::init(char *a1, int a2, int a3, char *a4)
{
  char *result;
  uint32_t *s;

  result = a1;
  *(uint32_t *)a1 = 0;
  if ( *(uint32_t *)a2 != 0 )
  {
    s = *(uint32_t **)(*(uint32_t *)a2 + 12);
    *((uint32_t *)a1 + 1) = a3;
    *(uint32_t *)a1 = (uint32_t)(uintptr_t)(s);
    *((uint32_t *)a1 + 2) = (uint32_t)(uintptr_t)(a4);
    result = (char *)memset(s, 0, a3 * (uint32_t)(uintptr_t)(a4));
    if ( a4 != nullptr )
    {
      result = nullptr;
      do
      {
        ++result;
        *s = -268435448;
        s[1] = -1;
        s[4] = a3 - 8;
        s = (uint32_t *)((char *)s + a3);
      }
      while ( result != a4 );
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getDataForHandle  (binary VA: 0xf320d0)
// Original: glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getDataForHandle
// ----------------------------------------------------------------------------
unsigned int glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getDataForHandle(glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::Self *self, unsigned int a2, unsigned int a3)
{
  return *(uint32_t *)self + a3 + *((uint32_t *)self + 1) * a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getDataForHandle_eaf320f0  (binary VA: 0xf320f0)
// Original: glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getDataForHandle
// ----------------------------------------------------------------------------
unsigned int glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getDataForHandle_eaf320f0(glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::Self *self, unsigned int a2, unsigned int a3)
{
  return *(uint32_t *)self + a3 + *((uint32_t *)self + 1) * a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getNextFreeBlockHandle  (binary VA: 0xf32110)
// Original: glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getNextFreeBlockHandle
// ----------------------------------------------------------------------------
int glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getNextFreeBlockHandle(glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::Self *self, unsigned int a2, unsigned int a3)
{
  return *(uint32_t *)glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getDataForHandle_eaf320f0(self, a2, a3)
       & 0xFFFFFFF;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getFreeBlockInfo  (binary VA: 0xf32150)
// Original: glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getFreeBlockInfo
// ----------------------------------------------------------------------------
glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::Self * glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getFreeBlockInfo(glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::Self *self, glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::Self *a2, unsigned int a3, unsigned int a4)
{
  int v4;

  v4 = *(uint32_t *)(glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getDataForHandle_eaf320f0(a2, a3, a4) + 8);
  *(uint32_t *)self = a4;
  *((uint32_t *)self + 1) = v4;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::allocBlock  (binary VA: 0xf321b0)
// Original: glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::allocBlock
// ----------------------------------------------------------------------------
uint32_t * glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::allocBlock(glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::Self *self, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int *DataForHandle;
  unsigned int v5;
  uint32_t *v6;
  uint32_t *result;
  unsigned int v8;
  unsigned int v9;
  unsigned int v10;
  uint32_t *v11;

  DataForHandle = (unsigned int *)glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getDataForHandle(
                                    self,
                                    a2,
                                    a3);
  v5 = *DataForHandle;
  v10 = DataForHandle[1];
  v9 = DataForHandle[2];
  v11 = (uint32_t *)glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getDataForHandle(self, a2, v10);
  v8 = glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getDataForHandle(self, a2, v5);
  if ( v9 == a4 )
  {
    *v11 = v5;
    if ( v5 != 0 )
      *(uint32_t *)(v8 + 4) = v10;
  }
  else
  {
    v6 = (uint32_t *)glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getDataForHandle(self, a2, a3 + a4);
    *v6 = v5;
    v6[1] = v10;
    v6[2] = v9 - a4;
    *v11 = a3 + a4;
    if ( v5 != 0 )
      *(uint32_t *)(v8 + 4) = a3 + a4;
  }
  result = (uint32_t *)glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getDataForHandle(self, a2, 0);
  *result &= 0xFFFFFFFu;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::deallocBlock  (binary VA: 0xf322c0)
// Original: glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::deallocBlock
// ----------------------------------------------------------------------------
unsigned int glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::deallocBlock(glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::Self *self, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  unsigned int NextFreeBlockHandle;
  unsigned int v7;
  unsigned int DataForHandle;
  unsigned int *v9;
  uint32_t *v10;
  unsigned int v11;
  int v12;
  uint32_t *v13;
  unsigned int v15;
  union { unsigned int v16; uint32_t *v17; uint32_t *v18; };
  union { int v19; unsigned int v20; };
  unsigned int v21;
  unsigned int v22;
  alignas(8) unsigned int v23[9];

  while ( 1 )
  {
    NextFreeBlockHandle = glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getNextFreeBlockHandle(
                            self,
                            a2,
                            a5);
    if ( NextFreeBlockHandle == 0 )
      break;
    v16 = NextFreeBlockHandle;
    glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getFreeBlockInfo(
      (glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::Self *)v23,
      self,
      a2,
      NextFreeBlockHandle);
    NextFreeBlockHandle = v16;
    if ( a3 <= v23[0] )
      break;
    a5 = v16;
  }
  v7 = NextFreeBlockHandle;
  DataForHandle = glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getDataForHandle(self, a2, a5);
  v19 = 0;
  if ( a5 != 0 )
    v19 = *(uint32_t *)(DataForHandle + 8);
  v17 = (uint32_t *)DataForHandle;
  v15 = glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getDataForHandle(self, a2, a3);
  v9 = (unsigned int *)glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getDataForHandle(self, a2, v7);
  v22 = 0;
  v10 = v17;
  if ( v7 != 0 )
    v22 = v9[2];
  if ( a5 + v19 == a3 )
  {
    v20 = v17[2] + a4;
    v17[2] = v20;
    v21 = a5;
    v11 = a4;
  }
  else
  {
    *v17 = a3;
    v11 = a4;
    v20 = a4;
    *(uint32_t *)(v15 + 4) = a5;
    *(uint32_t *)(v15 + 8) = a4;
    v21 = a3;
    v10 = (uint32_t *)v15;
  }
  if ( a3 + v11 == v7 )
  {
    v10[2] = v22 + v20;
    *v10 = *v9;
    v18 = v10;
    *(uint32_t *)(glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getDataForHandle(self, a2, *v9) + 4) = v21;
    v20 = v18[2];
  }
  else
  {
    *v10 = v7;
    if ( v7 != 0 )
    {
      v9[1] = v21;
      v20 = v10[2];
    }
  }
  v12 = *((uint32_t *)self + 1) - 8;
  v13 = (uint32_t *)glitch::core::vertex_data_allocator::SInPlaceMetaDataPolicy::getDataForHandle(self, a2, 0);
  if ( v12 == v20 )
    *v13 |= 0xF0000000;
  else
    *v13 &= 0xFFFFFFFu;
  return a5;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::registerSharedStringHeapInit  (binary VA: 0xf324b0)
// Original: glitch::core::detail::registerSharedStringHeapInit
// ----------------------------------------------------------------------------
int glitch::core::detail::registerSharedStringHeapInit()
{
  if ( byte_20E1AC8 == 0 )
  {
    glitch::registerInitStep((glitch::Self *)sub_F22070);
    byte_20E1AC8 = 1;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SSharedStringHeapEntry::SData::release  (binary VA: 0xf324f0)
// Original: glitch::core::detail::SSharedStringHeapEntry::SData::release
// ----------------------------------------------------------------------------
int glitch::core::detail::SSharedStringHeapEntry::SData::release(const char **self)
{
  uint32_t *v1;
  char *v3;
  unsigned int v4;
  char v5; // di
  unsigned int v6;
  int v7;
  char *v8;
  unsigned int v9;
  char v10;
  int v11;
  const char *v12;
  bool v13;
  uint32_t **v14;
  uint32_t *v15;
  uint32_t *v16;
  const char *v17;
  uint32_t *v18;
  int v19;
  int v20;
  uint32_t *v21;
  const char **v22;
  bool v23;
  union { int v24; uint32_t *v25; };
  int v26;
  const char *v27;
  int v28;
  union { int v29; unsigned int v30; };
  union { unsigned int v31; uint32_t *v32; };
  glf::ReadWriteSpinLock::Self *v33;
  int *v34;
  alignas(16) const char **v35;

  v24 = dword_20E1AD0;
  v33 = (glf::ReadWriteSpinLock::Self *)(dword_20E1AD0 + 24);
  glf::ReadWriteSpinLock::writeLockImpl((glf::ReadWriteSpinLock::Self *)(dword_20E1AD0 + 24), 0xFFFFFFFF);
  v1 = (uint32_t *)v24;
  if ( *self == nullptr )
  {
    v35 = self;
    v3 = nullptr;
    v29 = (int)(uintptr_t)(*(self + 1));
    if ( v29 != 0 )
      v3 = (char *)(self + 1);
    v4 = 0;
    v5 = *v3;
    if ( *v3 != 0 )
    {
      v6 = 0;
      do
      {
        ++v3;
        v7 = v5 + (v6 << 6) - 1640531527 + (v6 >> 2);
        v5 = *v3;
        v6 ^= v7;
      }
      while ( *v3 != 0 );
      v1 = (uint32_t *)v24;
      v4 = v6;
    }
    v25 = v1;
    sub_F21C70(&v34, v1, v4, &v35);
    if ( v25[2] != 0 )
    {
      v8 = nullptr;
      if ( v29 != 0 )
        v8 = (char *)(self + 1);
      v9 = 0;
      v10 = *v8;
      if ( *v8 != 0 )
      {
        do
        {
          ++v8;
          v9 ^= v10 + (v9 << 6) - 1640531527 + (v9 >> 2);
          v10 = *v8;
        }
        while ( *v8 != 0 );
        v31 = v25[1];
        v28 = v9 % v31;
        v11 = 4 * (v9 % v31);
        v26 = v11;
      }
      else
      {
        v26 = 0;
        v31 = v25[1];
        v28 = 0;
        v11 = 0;
      }
      if ( *(uint32_t *)(v25[5] + v11) != 0 )
      {
        v12 = (const char *)(self + 1);
        v13 = v29 == 0;
        if ( v29 == 0 )
          v12 = nullptr;
        v30 = v9;
        v27 = v12;
        v14 = *(uint32_t ***)(v25[5] + v11);
        if ( v13 )
        {
          while ( 1 )
          {
            v15 = *v14;
            if ( *v14 == nullptr || v15[1] % v31 != v28 )
              break;
            if ( v15[1] == v30 )
            {
              v16 = (uint32_t *)*(v15 - 1);
              v17 = v16[1] != 0 ? (const char *)(v16 + 1) : (const char *)*v16;
              if ( strcmp(v27, v17) == 0 )
              {
LABEL_31:
                v32 = (uint32_t *)*v15;
                v18 = (uint32_t *)(v14);
                do
                {
                  v19 = (int)(uintptr_t)(v15 - 1);
                  if ( v15 == nullptr )
                    v19 = 0;
                  *v18 = *(uint32_t *)(v19 + 4);
                  gll_operator_delete_arr(v19);
                  v18 = (uint32_t *)(v14);
                  --v25[2];
                  v15 = *v14;
                }
                while ( v32 != *v14 );
                if ( v32 != nullptr )
                {
                  v20 = v32[1] % v25[1];
                  if ( v20 == v28 )
                    break;
                  *(uint32_t *)(v25[5] + 4 * v20) = (uint32_t)(uintptr_t)(v14);
                }
                v21 = (uint32_t *)(v25[5] + v26);
                if ( (uint32_t **)*v21 == v14 )
                  *v21 = 0;
                break;
              }
            }
            v14 = (uint32_t **)v15;
          }
        }
        else
        {
          while ( 1 )
          {
            v15 = *v14;
            if ( *v14 == nullptr || v15[1] % v31 != v28 )
              break;
            if ( v15[1] == v30 )
            {
              v22 = (const char **)*(v15 - 1);
              if ( v22[1] != nullptr )
                v23 = self == v22;
              else
                v23 = strcmp(v27, *v22) == 0;
              if ( v23 )
                goto LABEL_31;
              v14 = (uint32_t **)v15;
            }
            else
            {
              v14 = (uint32_t **)*v14;
            }
          }
        }
      }
    }
    gll_operator_delete_arr((int)(uintptr_t)(self));
  }
  return glf::ReadWriteSpinLock::writeUnlock(v33);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SSharedStringHeapEntry::commit  (binary VA: 0xf327e0)
// Original: glitch::core::detail::SSharedStringHeapEntry::commit
// ----------------------------------------------------------------------------
char * glitch::core::detail::SSharedStringHeapEntry::commit(const char ***self)
{
  const char *s;
  size_t v2;
  char *result;

  s = **self;
  v2 = strlen(s) + 5;
  if ( v2 < 8 )
    v2 = 8;
  result = (char *)sub_4EBDC0(v2);
  *self = (const char **)result;
  if ( result != nullptr )
  {
    *(uint32_t *)result = 0;
    *((uint32_t *)result + 1) = 0;
    return strcpy(result + 4, s);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SSharedStringHeapEntry::SData::get  (binary VA: 0xf32860)
// Original: glitch::core::detail::SSharedStringHeapEntry::SData::get
// ----------------------------------------------------------------------------
int * glitch::core::detail::SSharedStringHeapEntry::SData::get(glitch::core::detail::SSharedStringHeapEntry::SData::Self *self, const char *a3)
{
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_f32860)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::getBarycentricCoordinates  (binary VA: 0xf32ce0)
// Original: glitch::core::getBarycentricCoordinates
// ----------------------------------------------------------------------------
float * glitch::core::getBarycentricCoordinates(float *a1, float *a2, float *a3, float *a4, float *a5)
{
  float v5; // xmm3_4
  float v6; // xmm0_4
  float v7; // xmm2_4
  float v9; // xmm4_4
  float v10; // xmm1_4
  float v11; // xmm6_4
  float v12; // xmm5_4
  float v13; // xmm0_4
  float v14; // xmm3_4

  v5 = *a2 - *a5;
  v6 = a5[1];
  v7 = *a3 - *a5;
  v9 = a3[1] - v6;
  v10 = a2[1] - v6;
  v11 = *a5 - *a4;
  v12 = a4[1] - v6;
  v13 = (float)((float)(v10 * v11) + (float)(v12 * v5)) / (float)((float)(v9 * v11) + (float)(v7 * v12));
  v14 = (float)((float)(v5 * (float)-v9) + (float)(v10 * v7)) / (float)((float)(v7 * v12) - (float)(v11 * (float)-v9));
  *a1 = v13;
  a1[1] = v14;
  a1[2] = (float)(1.0 - v13) - v14;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::getBarycentricCoordinates  (binary VA: 0xf32dc0)
// Original: glitch::core::getBarycentricCoordinates
// ----------------------------------------------------------------------------
float * glitch::core::getBarycentricCoordinates(float *a1, float *a2, float *a3, float *a4)
{
  float v4; // xmm5_4
  float v5; // xmm7_4
  float v7; // xmm4_4
  float v8; // xmm0_4
  float v9;
  float v10;

  v4 = a3[1];
  v5 = a4[1];
  v9 = a2[1];
  v10 = v5 * *a3;
  v7 = (float)((float)(*a2 * (float)-v4) + (float)(v9 * *a3)) / (float)((float)(*a4 * (float)-v4) + v10);
  v8 = (float)((float)(v9 * (float)-*a4) + (float)(v5 * *a2)) / (float)((float)(v4 * (float)-*a4) + v10);
  a1[1] = v7;
  *a1 = v8;
  a1[2] = (float)(1.0 - v7) - v8;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::getBarycentricCoordinates  (binary VA: 0xf32e90)
// Original: glitch::core::getBarycentricCoordinates
// ----------------------------------------------------------------------------
float * glitch::core::getBarycentricCoordinates(float *a1, float *a2, float *a3, float *a4, float *a5, float *a6)
{
  float v6; // xmm6_4
  float v8; // xmm2_4
  float v9; // xmm4_4
  float v10; // xmm1_4
  float v11; // xmm3_4
  float v12; // xmm5_4
  float v13; // xmm0_4
  float v14; // xmm4_4
  float v15; // xmm3_4
  float v16;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  float v26;

  v6 = a6[1];
  v16 = a3[1] - v6;
  v8 = *a3 - *a6;
  v17 = a4[1] - v6;
  v23 = a6[2];
  v9 = a5[2] - v23;
  v18 = a5[1] - v6;
  v10 = *a4 - *a6;
  v11 = *a5 - *a6;
  v19 = a3[2] - v23;
  v20 = a4[2] - v23;
  v24 = (float)(v17 * v9) - (float)(v18 * v20);
  v25 = (float)(v19 * v18) - (float)(v16 * v9);
  v12 = a2[1] - v6;
  v21 = *a2 - *a6;
  v26 = 1.0
      / (float)((float)((float)(v25 * v10) + (float)(v24 * v8))
              + (float)((float)((float)(v20 * v16) - (float)(v19 * v17)) * v11));
  v22 = a2[2] - v23;
  v13 = (float)((float)((float)((float)((float)(v20 * v11) - (float)(v9 * v10)) * v12) + (float)(v24 * v21))
              + (float)((float)((float)(v18 * v10) - (float)(v17 * v11)) * v22))
      * v26;
  v14 = (float)((float)((float)((float)((float)(v9 * v8) - (float)(v19 * v11)) * v12) + (float)(v25 * v21))
              + (float)((float)((float)(v11 * v16) - (float)(v18 * v8)) * v22))
      * v26;
  v15 = (float)((float)((float)((float)((float)(v19 * v10) - (float)(v20 * v8)) * v12)
                      + (float)((float)((float)(v20 * v16) - (float)(v19 * v17)) * v21))
              + (float)((float)((float)(v8 * v17) - (float)(v10 * v16)) * v22))
      * v26;
  *a1 = v13;
  a1[1] = v14;
  a1[2] = v15;
  a1[3] = (float)((float)(1.0 - v15) - v13) - v14;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::computeBoundingBox  (binary VA: 0xf33140)
// Original: glitch::core::computeBoundingBox
// ----------------------------------------------------------------------------
unsigned int glitch::core::computeBoundingBox(int a1, int a2, unsigned int a3, int a4, int a5, float *a6)
{
  unsigned int result;
  unsigned int v7;
  int v8;
  size_t v9;
  int v10;
  int mm;
  unsigned int v12;
  float v13; // xmm3_4
  float v14; // xmm4_4
  float v15; // xmm5_4
  float v16; // xmm1_4
  float v17; // xmm2_4
  float v18; // xmm0_4
  int v19;
  unsigned int v20;
  __m128i v21;
  unsigned int v22;
  char v23;
  size_t v24;
  int v25;
  int i;
  char v27;
  int v28;
  unsigned int v29;
  __m128i v30;
  unsigned int v31;
  char v32;
  size_t v33;
  int v34;
  int j;
  uint8_t v36;
  unsigned int v37;
  int16_t v38;
  size_t v39;
  int v40;
  int ii;
  uint16_t v42;
  unsigned int v43;
  int v44;
  size_t v45;
  int v46;
  signed int v47;
  unsigned int v48;
  int16_t v49;
  size_t v50;
  int v51;
  int m;
  int16_t v53;
  unsigned int n;
  unsigned int kk;
  unsigned int jj;
  unsigned int k;
  unsigned int v58;
  size_t v59;
  size_t v60;
  unsigned int v61;
  unsigned int v62;
  unsigned int v63;
  size_t v64;
  size_t v65;
  size_t v66;
  size_t v67;
  int v68;
  int v69;
  unsigned int v70;
  unsigned int v71;
  alignas(16) struct {
    int v72;
    int v73;
    int v74;
    unsigned int v75;
    int v76;
    int v77;
  } st_bbox;

  result = a3;
  switch ( a2 )
  {
    case 0:
      st_bbox.v72 = -2139127937;
      LOWORD(st_bbox.v73) = -32640;
      if ( a5 == 0 )
        goto LABEL_126;
      if ( a3 > 3 )
        result = 3;
      v70 = result;
      if ( result == 0 )
        goto LABEL_34;
      if ( result > 0xF && 16 * (result >> 4) != 0 )
      {
        v19 = 0;
        v20 = 0;
        do
        {
          v21 = *(__m128i *)(a1 + v19);
          ++v20;
          *(__m128i *)((char *)&st_bbox.v72 + v19) = v21;
          *(__m128i *)((char *)&st_bbox.v72 + v19 + 3) = v21;
          v19 += 16;
        }
        while ( result >> 4 > v20 );
        v22 = 16 * (result >> 4);
        if ( v22 == result )
          goto LABEL_37;
      }
      else
      {
        v22 = 0;
      }
      do
      {
        v23 = *(uint8_t *)(a1 + v22);
        *((uint8_t *)&st_bbox.v72 + v22) = v23;
        *((uint8_t *)&st_bbox.v72 + v22++ + 3) = v23;
      }
      while ( result > v22 );
      if ( result <= 2 )
      {
LABEL_34:
        v24 = 1;
        if ( result + 1 <= 3 )
          v24 = 3 - result;
        v59 = v24;
        memset((char *)&st_bbox.v72 + result, 0, v24);
        memset((char *)&st_bbox.v72 + v70 + 3, 0, v59);
      }
LABEL_37:
      v25 = a4 + a1;
      v68 = a4 + a1 + a4 * (a5 - 1);
      if ( a4 + a1 != v68 )
      {
        do
        {
          for ( i = 0; i != v70; ++i )
          {
            v27 = *(uint8_t *)(v25 + i);
            if ( v27 < *((char *)&st_bbox.v72 + i) )
              *((uint8_t *)&st_bbox.v72 + i) = v27;
            if ( v27 > *((char *)&st_bbox.v72 + i + 3) )
              *((uint8_t *)&st_bbox.v72 + i + 3) = v27;
          }
          v25 += a4;
        }
        while ( v68 != v25 );
      }
      v13 = (float)SBYTE2(st_bbox.v72);
      v14 = (float)SBYTE1(st_bbox.v72);
      v15 = (float)(char)st_bbox.v72;
      v16 = (float)SBYTE1(st_bbox.v73);
      v17 = (float)(char)st_bbox.v73;
      result = SHIBYTE(st_bbox.v72);
      v18 = (float)SHIBYTE(st_bbox.v72);
      goto LABEL_127;
    case 1:
      st_bbox.v72 = 0xFFFFFF;
      LOWORD(st_bbox.v73) = 0;
      if ( a5 == 0 )
        goto LABEL_126;
      if ( a3 > 3 )
        result = 3;
      v71 = result;
      if ( result == 0 )
        goto LABEL_57;
      if ( result > 0xF && 16 * (result >> 4) != 0 )
      {
        v28 = 0;
        v29 = 0;
        do
        {
          v30 = *(__m128i *)(a1 + v28);
          ++v29;
          *(__m128i *)((char *)&st_bbox.v72 + v28) = v30;
          *(__m128i *)((char *)&st_bbox.v72 + v28 + 3) = v30;
          v28 += 16;
        }
        while ( result >> 4 > v29 );
        v31 = 16 * (result >> 4);
        if ( v31 == result )
          goto LABEL_60;
      }
      else
      {
        v31 = 0;
      }
      do
      {
        v32 = *(uint8_t *)(a1 + v31);
        *((uint8_t *)&st_bbox.v72 + v31) = v32;
        *((uint8_t *)&st_bbox.v72 + v31++ + 3) = v32;
      }
      while ( v31 < result );
      if ( result <= 2 )
      {
LABEL_57:
        v33 = 1;
        if ( result + 1 <= 3 )
          v33 = 3 - result;
        v60 = v33;
        memset((char *)&st_bbox.v72 + result, 0, v33);
        memset((char *)&st_bbox.v72 + v71 + 3, 0, v60);
      }
LABEL_60:
      v34 = a4 + a1;
      v69 = a4 + a1 + a4 * (a5 - 1);
      if ( a4 + a1 != v69 )
      {
        do
        {
          for ( j = 0; j != v71; ++j )
          {
            v36 = *(uint8_t *)(v34 + j);
            if ( v36 < *((uint8_t *)&st_bbox.v72 + j) )
              *((uint8_t *)&st_bbox.v72 + j) = v36;
            if ( v36 > *((uint8_t *)&st_bbox.v72 + j + 3) )
              *((uint8_t *)&st_bbox.v72 + j + 3) = v36;
          }
          v34 += a4;
        }
        while ( v69 != v34 );
      }
      v13 = (float)((float)0 * 65536.0) + (float)BYTE2(st_bbox.v72);
      v14 = (float)((float)0 * 65536.0) + (float)BYTE1(st_bbox.v72);
      v15 = (float)((float)0 * 65536.0) + (float)(uint8_t)st_bbox.v72;
      v16 = (float)((float)0 * 65536.0) + (float)BYTE1(st_bbox.v73);
      result = HIBYTE(st_bbox.v72);
      v17 = (float)((float)0 * 65536.0) + (float)(uint8_t)st_bbox.v73;
      v18 = (float)((float)0 * 65536.0) + (float)HIBYTE(st_bbox.v72);
LABEL_127:
      *a6 = v15;
      a6[1] = v14;
      a6[2] = v13;
      a6[3] = v18;
      a6[4] = v17;
      a6[5] = v16;
      return result;
    case 2:
      st_bbox.v72 = 2147450879;
      st_bbox.v73 = -2147450881;
      st_bbox.v74 = -2147450880;
      if ( a5 == 0 )
        goto LABEL_126;
      v48 = 3;
      if ( a3 <= 3 )
        v48 = a3;
      if ( v48 == 0 )
        goto LABEL_114;
      for ( k = 0; k < v48; *((uint16_t *)&st_bbox.v73 + ++k) = v49 )
      {
        v49 = *(uint16_t *)(a1 + 2 * k);
        *((uint16_t *)&st_bbox.v72 + k) = v49;
      }
      if ( v48 <= 2 )
      {
LABEL_114:
        v50 = 2;
        if ( v48 + 1 <= 3 )
          v50 = 2 * ~v48 + 8;
        v63 = v48;
        v67 = v50;
        memset((char *)&st_bbox.v72 + 2 * v48, 0, v50);
        memset((char *)&st_bbox.v73 + 2 * v63 + 2, 0, v67);
        v48 = v63;
      }
      v51 = a4 + a1;
      if ( v51 != v51 + a4 * (a5 - 1) )
      {
        do
        {
          for ( m = 0; m != v48; ++m )
          {
            v53 = *(uint16_t *)(v51 + 2 * m);
            if ( v53 < *((int16_t *)&st_bbox.v72 + m) )
              *((uint16_t *)&st_bbox.v72 + m) = v53;
            if ( v53 > *((int16_t *)&st_bbox.v73 + m + 1) )
              *((uint16_t *)&st_bbox.v73 + m + 1) = v53;
          }
          v51 += a4;
        }
        while ( a4 + a1 + a4 * (a5 - 1) != v51 );
      }
      v13 = (float)(int16_t)st_bbox.v73;
      v14 = (float)SHIWORD(st_bbox.v72);
      v15 = (float)(int16_t)st_bbox.v72;
      v16 = (float)SHIWORD(st_bbox.v74);
      v17 = (float)(int16_t)st_bbox.v74;
      result = SHIWORD(st_bbox.v73);
      v18 = (float)SHIWORD(st_bbox.v73);
      goto LABEL_127;
    case 3:
      st_bbox.v72 = -1;
      st_bbox.v73 = 0xFFFF;
      st_bbox.v74 = 0;
      if ( a5 == 0 )
        goto LABEL_126;
      v37 = 3;
      if ( a3 <= 3 )
        v37 = a3;
      if ( v37 == 0 )
        goto LABEL_76;
      for ( n = 0; n < v37; *((uint16_t *)&st_bbox.v73 + ++n) = v38 )
      {
        v38 = *(uint16_t *)(a1 + 2 * n);
        *((uint16_t *)&st_bbox.v72 + n) = v38;
      }
      if ( v37 <= 2 )
      {
LABEL_76:
        v39 = 2;
        if ( v37 + 1 <= 3 )
          v39 = 2 * ~v37 + 8;
        v61 = v37;
        v65 = v39;
        memset((char *)&st_bbox.v72 + 2 * v37, 0, v39);
        memset((char *)&st_bbox.v73 + 2 * v61 + 2, 0, v65);
        v37 = v61;
      }
      v40 = a4 + a1;
      if ( v40 != v40 + a4 * (a5 - 1) )
      {
        do
        {
          for ( ii = 0; ii != v37; ++ii )
          {
            v42 = *(uint16_t *)(v40 + 2 * ii);
            if ( v42 < *((uint16_t *)&st_bbox.v72 + ii) )
              *((uint16_t *)&st_bbox.v72 + ii) = v42;
            if ( v42 > *((uint16_t *)&st_bbox.v73 + ii + 1) )
              *((uint16_t *)&st_bbox.v73 + ii + 1) = v42;
          }
          v40 += a4;
        }
        while ( a4 + a1 + a4 * (a5 - 1) != v40 );
      }
      v13 = (float)((float)0 * 65536.0) + (float)(uint16_t)st_bbox.v73;
      v14 = (float)((float)0 * 65536.0) + (float)HIWORD(st_bbox.v72);
      v15 = (float)((float)0 * 65536.0) + (float)(uint16_t)st_bbox.v72;
      v16 = (float)((float)0 * 65536.0) + (float)HIWORD(st_bbox.v74);
      result = HIWORD(st_bbox.v73);
      v17 = (float)((float)0 * 65536.0) + (float)(uint16_t)st_bbox.v74;
      v18 = (float)((float)0 * 65536.0) + (float)HIWORD(st_bbox.v73);
      goto LABEL_127;
    case 4:
      st_bbox.v72 = 0x7FFFFFFF;
      st_bbox.v73 = 0x7FFFFFFF;
      st_bbox.v74 = 0x7FFFFFFF;
      st_bbox.v75 = 0x80000000;
      st_bbox.v76 = 0x80000000;
      st_bbox.v77 = 0x80000000;
      if ( a5 == 0 )
        goto LABEL_126;
      v43 = 3;
      if ( a3 <= 3 )
        v43 = a3;
      if ( v43 == 0 )
        goto LABEL_95;
      for ( jj = 0; jj < v43; *(&st_bbox.v75 + jj++) = v44 )
      {
        v44 = *(uint32_t *)(a1 + 4 * jj);
        *(&st_bbox.v72 + jj) = v44;
      }
      if ( v43 <= 2 )
      {
LABEL_95:
        v45 = 4;
        if ( v43 + 1 <= 3 )
          v45 = 4 * ~v43 + 16;
        v62 = v43;
        v66 = v45;
        memset(&st_bbox.v72 + v43, 0, v45);
        memset(&st_bbox.v75 + v62, 0, v66);
        v43 = v62;
      }
      v46 = a4 + a1;
      result = a4 + a1 + a4 * (a5 - 1);
      if ( a4 + a1 != result )
      {
        do
        {
          for ( result = 0; result != v43; ++result )
          {
            v47 = *(uint32_t *)(v46 + 4 * result);
            if ( v47 < *(&st_bbox.v72 + result) )
              *(&st_bbox.v72 + result) = v47;
            if ( v47 > (int)*(&st_bbox.v75 + result) )
              *(&st_bbox.v75 + result) = v47;
          }
          v46 += a4;
        }
        while ( a4 + a1 + a4 * (a5 - 1) != v46 );
      }
      v13 = (float)st_bbox.v74;
      v14 = (float)st_bbox.v73;
      v15 = (float)st_bbox.v72;
      v16 = (float)st_bbox.v77;
      v17 = (float)st_bbox.v76;
      v18 = (float)(int)st_bbox.v75;
      goto LABEL_127;
    case 5:
      st_bbox.v72 = -1;
      st_bbox.v73 = -1;
      st_bbox.v74 = -1;
      st_bbox.v75 = 0;
      st_bbox.v76 = 0;
      st_bbox.v77 = 0;
      if ( a5 != 0 )
      {
        v7 = 3;
        if ( a3 <= 3 )
          v7 = a3;
        if ( v7 == 0 )
          goto LABEL_11;
        for ( kk = 0; kk < v7; *(&st_bbox.v75 + kk++) = v8 )
        {
          v8 = *(uint32_t *)(a1 + 4 * kk);
          *(&st_bbox.v72 + kk) = v8;
        }
        if ( v7 <= 2 )
        {
LABEL_11:
          v9 = 4;
          if ( v7 + 1 <= 3 )
            v9 = 4 * ~v7 + 16;
          v58 = v7;
          v64 = v9;
          memset(&st_bbox.v72 + v7, 0, v9);
          memset(&st_bbox.v75 + v58, 0, v64);
          v7 = v58;
        }
        v10 = a4 + a1;
        if ( v10 != v10 + a4 * (a5 - 1) )
        {
          do
          {
            for ( mm = 0; mm != v7; ++mm )
            {
              v12 = *(uint32_t *)(v10 + 4 * mm);
              if ( v12 < *(&st_bbox.v72 + mm) )
                *(&st_bbox.v72 + mm) = v12;
              if ( v12 > *(&st_bbox.v75 + mm) )
                *(&st_bbox.v75 + mm) = v12;
            }
            v10 += a4;
          }
          while ( a4 + a1 + a4 * (a5 - 1) != v10 );
        }
        v13 = (float)((float)HIWORD(st_bbox.v74) * 65536.0) + (float)(uint16_t)st_bbox.v74;
        v14 = (float)((float)HIWORD(st_bbox.v73) * 65536.0) + (float)(uint16_t)st_bbox.v73;
        v15 = (float)((float)HIWORD(st_bbox.v72) * 65536.0) + (float)(uint16_t)st_bbox.v72;
        v16 = (float)((float)HIWORD(st_bbox.v77) * 65536.0) + (float)(uint16_t)st_bbox.v77;
        result = HIWORD(st_bbox.v75);
        v17 = (float)((float)HIWORD(st_bbox.v76) * 65536.0) + (float)(uint16_t)st_bbox.v76;
        v18 = (float)((float)HIWORD(st_bbox.v75) * 65536.0) + (float)(uint16_t)st_bbox.v75;
      }
      else
      {
LABEL_126:
        v18 = 0.0;
        v17 = 0.0;
        v16 = 0.0;
        v15 = 0.0;
        v14 = 0.0;
        v13 = 0.0;
      }
      goto LABEL_127;
    case 6:
      if ( a5 != 0 )
        return sub_F216E0(a1, a3, a4, a5, a6);
      a6[3] = 0.0;
      a6[4] = 0.0;
      a6[5] = 0.0;
      *a6 = 0.0;
      a6[1] = 0.0;
      a6[2] = 0.0;
      return result;
    default:
      return result;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::core::computeBoundingBoxWithTransformation  (binary VA: 0xf33e20)
// Original: glitch::core::computeBoundingBoxWithTransformation
// ----------------------------------------------------------------------------
unsigned int glitch::core::computeBoundingBoxWithTransformation(int a1, int a2, unsigned int a3, int a4, int a5, float *a6, float *a7)
{
  unsigned int result;
  unsigned int v8;
  int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  unsigned int v13;
  unsigned int k;
  unsigned int v15;
  unsigned int v16;
  float *v17;
  float v18; // xmm2_4
  float v19; // xmm1_4
  float v20; // xmm0_4
  float v21; // xmm5_4
  float v22; // xmm3_4
  float v23; // xmm1_4
  float v24; // xmm0_4
  int v25;
  unsigned int v26;
  int v27;
  unsigned int v28;
  unsigned int v29;
  unsigned int v30;
  unsigned int v31;
  unsigned int i;
  unsigned int v33;
  float *v34;
  float v35; // xmm4_4
  float v36; // xmm3_4
  float v37; // xmm0_4
  float *v38;
  int j;
  float v40; // xmm0_4
  int v41;
  int v42;
  unsigned int v43;
  unsigned int v44;
  unsigned int v45;
  unsigned int v46;
  unsigned int v47;
  unsigned int v48;
  int v49;
  alignas(16) float v50_arr[4];
  float v53_arr[3];

  result = a3;
  if ( a2 == 6 )
  {
    if ( a5 == 0 )
    {
      a6[3] = 0.0;
      a6[4] = 0.0;
      a6[5] = 0.0;
      *a6 = 0.0;
      a6[1] = 0.0;
      a6[2] = 0.0;
      return result;
    }
    if ( a3 > 3 )
      result = 3;
    v50_arr[0] = 0.0;
    v46 = result;
    v50_arr[1] = 0.0;
    v50_arr[2] = 0.0;
    v53_arr[0] = 0.0;
    v53_arr[1] = 0.0;
    v53_arr[2] = 0.0;
    if ( result != 0 )
    {
      v43 = result >> 2;
      v8 = 4 * (result >> 2);
      if ( result > 3 && v8 != 0 )
      {
        v9 = 0;
        v10 = 0;
        result = (unsigned int)(uintptr_t)(&v50_arr[0]);
        do
        {
          ++v10;
          *(__m128 *)((char *)&v50_arr[0] + v9) = _mm_loadh_ps((const double *)(a1 + v9 + 8));
          v9 += 16;
        }
        while ( v43 > v10 );
        if ( v46 == v8 )
          goto LABEL_28;
        v11 = v46;
      }
      else
      {
        v8 = 0;
        result = (unsigned int)(uintptr_t)(&v50_arr[0]);
        v11 = v46;
      }
      do
      {
        *(&v50_arr[0] + v8) = *(float *)(a1 + 4 * v8);
        ++v8;
      }
      while ( v11 > v8 );
      if ( v46 > 2 )
      {
LABEL_28:
        v18 = (float)((float)((float)(v50_arr[0] * *a7) + (float)(a7[4] * v50_arr[1])) + a7[12]) + (float)(a7[8] * v50_arr[2]);
        v19 = (float)(a7[1] * v50_arr[0]) + (float)(a7[5] * v50_arr[1]);
        v20 = (float)(v50_arr[0] * a7[2]) + (float)(v50_arr[1] * a7[6]);
        v21 = a7[9] * v50_arr[2];
        v22 = v50_arr[2] * a7[10];
        v53_arr[0] = v18;
        v23 = (float)(v19 + a7[13]) + v21;
        v24 = (float)(v20 + a7[14]) + v22;
        *a6 = v18;
        a6[3] = v18;
        a6[1] = v23;
        a6[2] = v24;
        a6[4] = v23;
        a6[5] = v24;
        v25 = a1 + a4;
        v53_arr[1] = v23;
        v53_arr[2] = v24;
        if ( a1 + a4 == a1 + a4 + a4 * (a5 - 1) )
          return result;
        while ( 1 )
        {
          if ( v46 == 0 )
          {
LABEL_38:
            v47 = 1;
            if ( v46 + 1 <= 3 )
              v47 = 3 - v46;
            v30 = v46;
            v31 = -((uint8_t)(((uint8_t)(uintptr_t)(&v50_arr[0]) + 4 * v46) & 0xF) >> 2) & 3;
            if ( v31 > v47 )
              v31 = v47;
            if ( v31 == 0 )
              goto LABEL_67;
            for ( i = 0; i < v31; ++i )
              *(&v50_arr[0] + v30++) = 0.0;
            if ( v47 != v31 )
            {
LABEL_67:
              v48 = v47 - v31;
              v42 = 4 * (v48 >> 2);
              if ( v42 == 0 )
                goto LABEL_68;
              v33 = 0;
              v34 = &v50_arr[0] + v46 + v31;
              do
              {
                ++v33;
                *(g4_int128_t *)v34 = 0;
                v34 += 4;
              }
              while ( v48 >> 2 > v33 );
              v30 += v42;
              if ( v48 != v42 )
              {
LABEL_68:
                do
                  *(&v50_arr[0] + v30++) = 0.0;
                while ( v30 <= 2 );
              }
            }
            goto LABEL_51;
          }
          v26 = 4 * (v46 >> 2);
          if ( v46 > 3 && v26 != 0 )
          {
            v27 = 0;
            v28 = 0;
            do
            {
              ++v28;
              *(__m128 *)((char *)&v50_arr[0] + v27) = _mm_loadh_ps((const double *)(v25 + v27 + 8));
              v27 += 16;
            }
            while ( v46 >> 2 > v28 );
            if ( v46 == v26 )
              goto LABEL_51;
            v29 = v46;
          }
          else
          {
            v26 = 0;
            v29 = v46;
          }
          do
          {
            *(&v50_arr[0] + v26) = *(float *)(v25 + 4 * v26);
            ++v26;
          }
          while ( v29 > v26 );
          if ( v46 <= 2 )
            goto LABEL_38;
LABEL_51:
          v35 = a7[5] * v50_arr[1];
          v36 = v50_arr[1] * a7[6];
          v53_arr[0] = (float)((float)((float)(v50_arr[0] * *a7) + (float)(a7[4] * v50_arr[1])) + a7[12]) + (float)(a7[8] * v50_arr[2]);
          v37 = (float)((float)((float)(v50_arr[0] * a7[2]) + v36) + a7[14]) + (float)(v50_arr[2] * a7[10]);
          v53_arr[1] = (float)((float)((float)(a7[1] * v50_arr[0]) + v35) + a7[13]) + (float)(a7[9] * v50_arr[2]);
          v53_arr[2] = v37;
          if ( v46 != 0 )
          {
            v38 = a6;
            v49 = v25;
            for ( j = 0; j != v46; ++j )
            {
              v40 = *(&v53_arr[0] + j);
              if ( v40 < *v38 )
                *v38 = v40;
              if ( v40 > v38[3] )
                v38[3] = v40;
              ++v38;
            }
            v25 = v49;
          }
          v25 += a4;
          if ( a1 + a4 + a4 * (a5 - 1) == v25 )
            return result;
        }
      }
    }
    else
    {
      result = (unsigned int)(uintptr_t)(&v50_arr[0]);
    }
    v44 = 1;
    if ( v46 + 1 <= 3 )
      v44 = 3 - v46;
    v12 = v46;
    v13 = v44;
    if ( (-((uint8_t)(((uint8_t)(uintptr_t)(&v50_arr[0]) + 4 * v46) & 0xF) >> 2) & 3u) <= v44 )
      v13 = -((uint8_t)(((uint8_t)(uintptr_t)(&v50_arr[0]) + 4 * v46) & 0xF) >> 2) & 3;
    if ( v13 == 0 )
      goto LABEL_69;
    for ( k = 0; k < v13; ++k )
      *(&v50_arr[0] + v12++) = 0.0;
    if ( v44 != v13 )
    {
LABEL_69:
      v45 = v44 - v13;
      v41 = 4 * (v45 >> 2);
      if ( v41 == 0 )
        goto LABEL_70;
      v15 = v13 + v46;
      v16 = 0;
      v17 = &v50_arr[0] + v15;
      do
      {
        ++v16;
        *(g4_int128_t *)v17 = 0;
        v17 += 4;
      }
      while ( v16 < v45 >> 2 );
      v12 += v41;
      if ( v45 != v41 )
      {
LABEL_70:
        do
          *(&v50_arr[0] + v12++) = 0.0;
        while ( v12 <= 2 );
      }
    }
    goto LABEL_28;
  }
  return result;
}



// ============================================================================
// Address:   0xf34310 (size: 34 bytes)
// Symbol:    _ZN6glitch4core12CQuickHull2DC2Ev
// Demangled: glitch::core::CQuickHull2D::CQuickHull2D(void)
// ============================================================================
// Alternative name is '_ZN6glitch4core12CQuickHull2DC1Ev'
glitch::core::CQuickHull2D::Self *glitch::core::CQuickHull2D::Construct(glitch::core::CQuickHull2D::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2085A28);
  *((uint32_t *)self + 1) = 0;
  return self;
}
// ----------------------------------------------------------------------------
// Function: glitch::core::CQuickHull2D::getEdgeCount  (binary VA: 0xf34340)
// Original: glitch::core::CQuickHull2D::getEdgeCount
// ----------------------------------------------------------------------------
int glitch::core::CQuickHull2D::getEdgeCount(glitch::core::CQuickHull2D::Self *self)
{
  int v1;
  int result;

  v1 = *((uint32_t *)self + 1);
  result = 0;
  if ( v1 != 0 )
    return *(uint32_t *)(v1 + 52);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CQuickHull2D::getEdgeInfo  (binary VA: 0xf34360)
// Original: glitch::core::CQuickHull2D::getEdgeInfo
// ----------------------------------------------------------------------------
uint32_t * glitch::core::CQuickHull2D::getEdgeInfo(int a1, uint32_t *a2, int a3)
{
  uint32_t *v4;

  v4 = *(uint32_t **)(*(uint32_t *)(*(uint32_t *)(a1 + 4) + 40) + 4 * a3);
  *a2 = *v4;
  a2[1] = v4[1];
  a2[2] = v4[3];
  a2[3] = v4[4];
  a2[4] = v4[5];
  a2[5] = v4[2];
  return a2;
}



// ============================================================================
// Address:   0xf343a0 (size: 34 bytes)
// Symbol:    _ZN6glitch4core12CQuickHull3DC1Ev
// Demangled: glitch::core::CQuickHull3D::CQuickHull3D(void)
// ============================================================================
// Alternative name is '_ZN6glitch4core12CQuickHull3DC2Ev'
glitch::core::CQuickHull3D::Self *glitch::core::CQuickHull3D::Construct(glitch::core::CQuickHull3D::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2085A38);
  *((uint32_t *)self + 1) = 0;
  return self;
}
// ----------------------------------------------------------------------------
// Function: glitch::core::CQuickHull3D::getTriangleCount  (binary VA: 0xf343d0)
// Original: glitch::core::CQuickHull3D::getTriangleCount
// ----------------------------------------------------------------------------
int glitch::core::CQuickHull3D::getTriangleCount(glitch::core::CQuickHull3D::Self *self)
{
  int v1;
  int result;

  v1 = *((uint32_t *)self + 1);
  result = 0;
  if ( v1 != 0 )
    return *(uint32_t *)(v1 + 40);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CQuickHull3D::getTriangleInfo  (binary VA: 0xf343f0)
// Original: glitch::core::CQuickHull3D::getTriangleInfo
// ----------------------------------------------------------------------------
uint32_t * glitch::core::CQuickHull3D::getTriangleInfo(int a1, uint32_t *a2, int a3)
{
  uint32_t *v4;

  v4 = *(uint32_t **)(*(uint32_t *)(*(uint32_t *)(a1 + 4) + 44) + 4 * a3);
  *a2 = *v4;
  a2[1] = v4[1];
  a2[2] = v4[2];
  a2[3] = v4[7];
  a2[4] = v4[8];
  a2[5] = v4[9];
  a2[6] = v4[6];
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CQuickHull3D::getEdgeCount  (binary VA: 0xf34430)
// Original: glitch::core::CQuickHull3D::getEdgeCount
// ----------------------------------------------------------------------------
int glitch::core::CQuickHull3D::getEdgeCount(glitch::core::CQuickHull3D::Self *self)
{
  int v1;
  int result;

  v1 = *((uint32_t *)self + 1);
  result = 0;
  if ( v1 != 0 )
    return *(uint32_t *)(v1 + 76);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CQuickHull3D::isPlanar  (binary VA: 0xf34450)
// Original: glitch::core::CQuickHull3D::isPlanar
// ----------------------------------------------------------------------------
int glitch::core::CQuickHull3D::isPlanar(glitch::core::CQuickHull3D::Self *self)
{
  return *(uint8_t *)(*((uint32_t *)self + 1) + 136);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CQuickHull3D::isPointInside  (binary VA: 0xf34470)
// Original: glitch::core::CQuickHull3D::isPointInside
// ----------------------------------------------------------------------------
int glitch::core::CQuickHull3D::isPointInside(int a1, float *a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  int i;

  v2 = *(uint32_t *)(a1 + 4);
  result = 0;
  if ( *(uint8_t *)(v2 + 136) == 0 )
  {
    v4 = *(uint32_t *)(v2 + 40);
    result = 1;
    if ( v4 > 0 )
    {
      v5 = *(uint32_t *)(v2 + 44);
      for ( i = 0; i != v4; ++i )
      {
        if ( (float)((float)((float)((float)(*(float *)(*(uint32_t *)(v5 + 4 * i) + 28) * *a2)
                                   - *(float *)(*(uint32_t *)(v5 + 4 * i) + 24))
                           + (float)(*(float *)(*(uint32_t *)(v5 + 4 * i) + 32) * a2[1]))
                   + (float)(*(float *)(*(uint32_t *)(v5 + 4 * i) + 36) * a2[2])) > 0.0 )
          return 0;
      }
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CVertexMerger::Construct  (binary VA: 0xf34500)
// Original: glitch::core::CVertexMerger::CVertexMerger
// ----------------------------------------------------------------------------
void glitch::core::CVertexMerger::Construct(glitch::core::CVertexMerger::Self *self)
{
  int v1;
  void *v2;
  int v3;
  void *v4;

  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2085A48);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  v1 = opNewArray(0x4000u);
  v2 = *((void **)self + 2);
  *((uint32_t *)self + 2) = v1;
  if ( v2 != nullptr )
    opDeleteArray(v2);
  v3 = opNewArray(0x4000u);
  v4 = *((void **)self + 3);
  *((uint32_t *)self + 3) = v3;
  if ( v4 != nullptr )
    opDeleteArray(v4);
}



// ============================================================================
// Address:   0xf34590 (size: 55 bytes)
// Symbol:    _ZN6glitch4core13IStatic3DTree13CBuildOptionsC2Ev
// Demangled: glitch::core::IStatic3DTree::CBuildOptions::CBuildOptions(void)
// ============================================================================
// Alternative name is '_ZN6glitch4core13IStatic3DTree13CBuildOptionsC1Ev'
glitch::core::IStatic3DTree::CBuildOptions::Self *glitch::core::IStatic3DTree::CBuildOptions::Construct(
        glitch::core::IStatic3DTree::CBuildOptions::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208C2F0);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = -1;
  *((uint32_t *)self + 3) = 24;
  *((uint32_t *)self + 4) = 1028443341;
  return self;
}


// ============================================================================
// Address:   0xf345d0 (size: 64 bytes)
// Symbol:    _ZN6glitch4core13IStatic3DTreeC2Ev
// Demangled: glitch::core::IStatic3DTree::IStatic3DTree(void)
// ============================================================================
// Alternative name is '_ZN6glitch4core13IStatic3DTreeC1Ev'
glitch::core::IStatic3DTree::Self *glitch::core::IStatic3DTree::Construct(
        glitch::core::IStatic3DTree::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2085A68);
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = (uint32_t)(uintptr_t)(&dword_20E1ADC);
  return self;
}
// ----------------------------------------------------------------------------
// Function: glitch::core::IStatic3DTree::clear  (binary VA: 0xf34610)
// Original: glitch::core::IStatic3DTree::clear
// ----------------------------------------------------------------------------
glitch::core::IStatic3DTree::Self * glitch::core::IStatic3DTree::clear(glitch::core::IStatic3DTree::Self *self, bool a2)
{
  glitch::core::IStatic3DTree::Self *result;
  int v3;

  result = self;
  v3 = *((uint32_t *)self + 8);
  if ( a2 )
  {
    *((uint32_t *)self + 8) = 0;
    *((uint32_t *)self + 9) = 0;
    *((uint32_t *)self + 10) = 0;
    if ( v3 != 0 )
      return (glitch::core::IStatic3DTree::Self *)gll_operator_delete_arr(v3);
  }
  else
  {
    *((uint32_t *)self + 9) = v3;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::IStatic3DTree::getBuildStatistics  (binary VA: 0xf34670)
// Original: glitch::core::IStatic3DTree::getBuildStatistics
// ----------------------------------------------------------------------------
int glitch::core::IStatic3DTree::getBuildStatistics(int a1, int a2)
{
  float *v2;

  v2 = *(float **)(a1 + 44);
  if ( v2 != nullptr )
    return glitch::core::detail::SBuildStatistics::get(v2, a2);
  else
    return (int)(uintptr_t)(g4_std::string::append(a2, "Build.Error: 1", 0xEu));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::IStatic3DTree::clearTraversalStatistics  (binary VA: 0xf346d0)
// Original: glitch::core::IStatic3DTree::clearTraversalStatistics
// ----------------------------------------------------------------------------
uint32_t * glitch::core::IStatic3DTree::clearTraversalStatistics(glitch::core::IStatic3DTree::Self *self)
{
  uint32_t *result;

  result = *((uint32_t **)self + 12);
  *result = 0;
  result[1] = 0;
  result[2] = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::IStatic3DTree::getTraversalStatistics  (binary VA: 0xf34700)
// Original: glitch::core::IStatic3DTree::getTraversalStatistics
// ----------------------------------------------------------------------------
unsigned int * glitch::core::IStatic3DTree::getTraversalStatistics(glitch::core::IStatic3DTree::Self *self, unsigned int *a2, unsigned int *a3, unsigned int *a4)
{
  *a2 = **((uint32_t **)self + 12);
  *a3 = *(uint32_t *)(*((uint32_t *)self + 12) + 4);
  *a4 = *(uint32_t *)(*((uint32_t *)self + 12) + 8);
  return a4;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::IStatic3DTree::intersect  (binary VA: 0xf34730)
// Original: glitch::core::IStatic3DTree::intersect
// ----------------------------------------------------------------------------
int glitch::core::IStatic3DTree::intersect(int a1, float *a2, float *a3, char a4, int a5, float *a6)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_f34730)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::IStatic3DTree::get  (binary VA: 0xf34bc0)
// Original: glitch::core::IStatic3DTree::get
// ----------------------------------------------------------------------------
int glitch::core::IStatic3DTree::get(int a1, uint32_t *a2, int *a3, float *a4)
{
  float v4; // xmm0_4
  float v5; // xmm0_4
  int i;

  if ( *a4 < *(float *)(a1 + 4) )
    return 0;
  if ( *a4 > *(float *)(a1 + 16) )
    return 0;
  v4 = a4[1];
  if ( v4 < *(float *)(a1 + 8) )
    return 0;
  if ( v4 > *(float *)(a1 + 20) )
    return 0;
  v5 = a4[2];
  if ( v5 < *(float *)(a1 + 12) || v5 > *(float *)(a1 + 24) )
    return 0;
  for ( i = *(uint32_t *)(a1 + 32);
        (*(uint32_t *)i & 3) != 3;
        i += 8 * (*(int *)i >> 2) + 8 * (a4[*(uint32_t *)i & 3] > *(float *)(i + 4)) )
  {
    ;
  }
  *a2 = *(uint32_t *)(i + 4);
  *a3 = *(int *)i >> 2;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::IStatic3DTree::makeLeaf  (binary VA: 0xf34c50)
// Original: glitch::core::IStatic3DTree::makeLeaf
// ----------------------------------------------------------------------------
int glitch::core::IStatic3DTree::makeLeaf(uint32_t *a1, unsigned int *a2, int a3, int a4, unsigned int a5, float *a6, unsigned int a7)
{
  int v8;
  int result;
  float v10; // xmm1_4
  float v11; // xmm3_4
  float v12; // xmm1_4
  float v13; // xmm0_4
  unsigned int v14;
  float v15; // xmm0_4
  unsigned int v16;
  unsigned int v17;
  unsigned int v18;

  v8 = G4_VCALL<int>(a1, 16, a3, a4);
  *a2 = (4 * a5) | 3;
  a2[1] = v8;
  result = a1[11];
  v10 = *(float *)(result + 312);
  ++*(uint32_t *)(result + 48);
  v11 = a6[5] - a6[2];
  v12 = (float)(v10 + v10)
      * (float)((float)((float)((float)(a6[4] - a6[1]) + v11) * (float)(a6[3] - *a6))
              + (float)((float)(a6[4] - a6[1]) * v11));
  v13 = *(float *)(result + 16);
  *(uint32_t *)(result + 52) += a5 == 0;
  v14 = *(uint32_t *)(result + 24);
  v15 = v13 + v12;
  if ( a7 <= v14 )
    v14 = a7;
  *(uint32_t *)(result + 24) = v14;
  v16 = *(uint32_t *)(result + 28);
  *(float *)(result + 16) = v15;
  if ( a7 >= v16 )
    v16 = a7;
  *(uint32_t *)(result + 32) += a7;
  *(uint32_t *)(result + 28) = v16;
  *(float *)(result + 20) = (float)((float)((float)((float)HIWORD(a5) * 65536.0) + (float)(uint16_t)a5) * v12)
                          + *(float *)(result + 20);
  if ( a5 == 0 )
    goto LABEL_11;
  v17 = *(uint32_t *)(result + 36);
  if ( a5 <= v17 )
    v17 = a5;
  *(uint32_t *)(result + 36) = v17;
  v18 = *(uint32_t *)(result + 40);
  if ( a5 >= v18 )
    v18 = a5;
  *(uint32_t *)(result + 44) += a5;
  *(uint32_t *)(result + 40) = v18;
  if ( a5 <= 0x3F )
LABEL_11:
    ++*(uint32_t *)(result + 4 * a5 + 56);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::SSAHStatic3DTreeCostFunction::Construct  (binary VA: 0xf34da0)
// Original: glitch::core::SSAHStatic3DTreeCostFunction::SSAHStatic3DTreeCostFunction
// ----------------------------------------------------------------------------
glitch::core::SSAHStatic3DTreeCostFunction::Self * glitch::core::SSAHStatic3DTreeCostFunction::Construct(glitch::core::SSAHStatic3DTreeCostFunction::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2085A88);
  *((uint32_t *)self + 1) = 1065353216;
  *((uint32_t *)self + 2) = 1069547520;
  *((uint32_t *)self + 3) = 1056964608;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::SSAHStatic3DTreeCostFunction::Construct  (binary VA: 0xf34dd0)
// Original: glitch::core::SSAHStatic3DTreeCostFunction::SSAHStatic3DTreeCostFunction
// ----------------------------------------------------------------------------
glitch::core::SSAHStatic3DTreeCostFunction::Self * glitch::core::SSAHStatic3DTreeCostFunction::Construct(glitch::core::SSAHStatic3DTreeCostFunction::Self *self, float a2, float a3, float a4)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2085A88);
  *((float *)self + 1) = a2;
  *((float *)self + 2) = a3;
  *((float *)self + 3) = a4;
  *((uint32_t *)self + 10) = -1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::SSAHStatic3DTreeCostFunction::selectAxis  (binary VA: 0xf34e10)
// Original: glitch::core::SSAHStatic3DTreeCostFunction::selectAxis
// ----------------------------------------------------------------------------
unsigned int glitch::core::SSAHStatic3DTreeCostFunction::selectAxis(glitch::core::SSAHStatic3DTreeCostFunction::Self *self, unsigned int a2)
{
  float v3; // xmm1_4
  float v4; // xmm1_4
  float v5; // xmm0_4
  float v7; // xmm0_4
  float v8; // xmm2_4
  float v9; // xmm0_4
  float v10[3];

  v3 = *((float *)self + 8);
  *((uint32_t *)self + 10) = a2;
  v4 = v3 - *((float *)self + 5);
  v5 = *((float *)self + 9) - *((float *)self + 6);
  v10[0] = *((float *)self + 7) - *((float *)self + 4);
  v10[1] = v4;
  v10[2] = v5;
  v7 = v10[(a2 + 1) % 3];
  v8 = v10[(a2 + 2) % 3] * v7;
  v9 = v7 + v10[(a2 + 2) % 3];
  *((float *)self + 12) = v8;
  *((float *)self + 13) = v9;
  return 3 * ((a2 + 2) / 3);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::SSAHStatic3DTreeCostFunction::eval  (binary VA: 0xf34eb0)
// Original: glitch::core::SSAHStatic3DTreeCostFunction::eval
// ----------------------------------------------------------------------------
long double glitch::core::SSAHStatic3DTreeCostFunction::eval(glitch::core::SSAHStatic3DTreeCostFunction::Self *self, unsigned int a2, float a3, unsigned int a4, unsigned int a5)
{
  unsigned int v5;
  float v6; // xmm5_4
  float v7; // xmm4_4
  float v8; // xmm0_4
  float v9; // xmm3_4
  float v10; // xmm2_4
  float v11; // xmm5_4

  v5 = a4;
  v6 = a3;
  if ( *((uint32_t *)self + 10) != a2 )
  {
    glitch::core::SSAHStatic3DTreeCostFunction::selectAxis(self, a2);
    v6 = a3;
    v5 = a4;
  }
  v7 = *((float *)self + 13);
  v8 = *((float *)self + 12);
  v9 = (float)((float)(v6 - *((float *)self + a2 + 4)) * v7) + v8;
  v10 = (float)((float)(*((float *)self + a2 + 7) - v6) * v7) + v8;
  if ( a5 == 0 || (v11 = 1.0, v5 == 0) )
    v11 = *((float *)self + 3);
  return (float)((float)((float)((float)(*((float *)self + 11) * *((float *)self + 1))
                               * (float)((float)((float)((float)((float)HIWORD(a5) * 65536.0)
                                                       + (float)(uint16_t)a5)
                                               * v10)
                                       + (float)((float)((float)((float)HIWORD(v5) * 65536.0)
                                                       + (float)(uint16_t)v5)
                                               * v9)))
                       * v11)
               + *((float *)self + 2));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::sysMalloc  (binary VA: 0xf34fe0)
// Original: glitch::core::sysMalloc
// ----------------------------------------------------------------------------
void * glitch::core::sysMalloc(size_t self)
{
  return malloc(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::sysFree  (binary VA: 0xf35010)
// Original: glitch::core::sysFree
// ----------------------------------------------------------------------------
void glitch::core::sysFree(glitch::core::Self *self)
{
  free(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::sysRealloc  (binary VA: 0xf35040)
// Original: glitch::core::sysRealloc
// ----------------------------------------------------------------------------
void * glitch::core::sysRealloc(glitch::core::Self *self, size_t size)
{
  if ( self == nullptr )
    return glitch::core::sysMalloc(size);
  if ( size != 0 )
    return realloc(self, size);
  return realloc(self, 0);
}



// ============================================================================
// Address:   0xf350a0 (size: 68 bytes)
// Symbol:    _ZN6glitch4core25CContiguousBlockAllocatorC2Ejh
// Demangled: glitch::core::CContiguousBlockAllocator::CContiguousBlockAllocator(unsigned int,unsigned char)
// ============================================================================
// Alternative name is '_ZN6glitch4core25CContiguousBlockAllocatorC1Ejh'
glitch::core::CContiguousBlockAllocator::Self *glitch::core::CContiguousBlockAllocator::Construct(
        glitch::core::CContiguousBlockAllocator::Self *self,
        unsigned int a2,
        uint8_t a3)
{
  *((uint8_t *)self + 8) = a3;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 20;
  *((uint32_t *)self + 7) = 32;
  *((uint32_t *)self + 8) = 32;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  return self;
}
// ----------------------------------------------------------------------------
// Function: glitch::core::CContiguousBlockAllocator::expand  (binary VA: 0xf350f0)
// Original: glitch::core::CContiguousBlockAllocator::expand
// ----------------------------------------------------------------------------
int glitch::core::CContiguousBlockAllocator::expand(int a1, size_t a2, int a3)
{
  glitch::core::Self *v3;
  void *v4;
  int result;
  void *v6;

  v3 = *(glitch::core::Self **)(a3 + 8);
  if ( v3 != nullptr )
  {
    if ( *(uint32_t *)(a3 + 12) + a2 != 0 )
    {
      v4 = glitch::core::sysRealloc(v3, *(uint32_t *)(a3 + 12) + a2);
      result = 0;
      if ( v4 != nullptr )
      {
        *(uint32_t *)(a3 + 8) = (uint32_t)(uintptr_t)(v4);
        *(uint32_t *)(a3 + 12) += a2;
        return 1;
      }
    }
    else
    {
      glitch::core::sysFree(*(glitch::core::Self **)(a3 + 8));
      *(uint32_t *)(a3 + 8) = 0;
      *(uint32_t *)(a3 + 12) = 0;
      return 1;
    }
  }
  else
  {
    v6 = glitch::core::sysMalloc(a2);
    *(uint32_t *)(a3 + 8) = (uint32_t)(uintptr_t)(v6);
    result = 0;
    if ( v6 != nullptr )
    {
      *(uint32_t *)(a3 + 12) = a2;
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContiguousBlockAllocator::garbageCollect  (binary VA: 0xf351a0)
// Original: glitch::core::CContiguousBlockAllocator::garbageCollect
// ----------------------------------------------------------------------------
void glitch::core::CContiguousBlockAllocator::garbageCollect(int a1, int a2)
{
  size_t v2;
  size_t *v3;
  size_t n;
  size_t v5;
  size_t v6;
  size_t v7;
  size_t v8;
  int v9;

  v2 = 0;
  v3 = *(size_t **)a2;
  v9 = *(uint32_t *)(a2 + 8);
  if ( *(uint32_t *)a2 != 0 )
  {
    do
    {
      while ( 1 )
      {
        v6 = *v3;
        if ( v2 != *v3 )
          break;
        v2 += v3[1];
        v3 = (size_t *)v3[3];
        if ( v3 == nullptr )
          goto LABEL_8;
      }
      *v3 = v2;
      v8 = v6 - v2;
      n = v3[1];
      v3 = (size_t *)v3[3];
      v5 = n + v6;
      if ( v3 != nullptr && v5 == *v3 )
      {
        v7 = n + v6;
        while ( 1 )
        {
          v5 += v3[1];
          n += v3[1];
          *v3 = v7 - v8;
          v3 = (size_t *)v3[3];
          if ( v3 == nullptr )
            break;
          v7 = *v3;
          if ( *v3 != v5 )
            break;
          v5 = *v3;
        }
      }
      memmove((void *)(v9 + v2), (const void *)(v9 + v6), n);
      v2 = v5 - v8;
    }
    while ( v3 != nullptr );
LABEL_8:
    if ( v2 != *(uint32_t *)(a2 + 12) )
    {
      *(uint32_t *)(a2 + 12) = v2;
      *(uint32_t *)(a2 + 8) = (uint32_t)(uintptr_t)(glitch::core::sysRealloc(*(glitch::core::Self **)(a2 + 8), v2));
    }
  }
  else
  {
    glitch::core::sysFree(*(glitch::core::Self **)(a2 + 8));
    *(uint32_t *)(a2 + 8) = 0;
    *(uint32_t *)(a2 + 12) = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContiguousBlockAllocator::link  (binary VA: 0xf352a0)
// Original: glitch::core::CContiguousBlockAllocator::link
// ----------------------------------------------------------------------------
int glitch::core::CContiguousBlockAllocator::link(int a1, int a2, int a3)
{
  int result;

  result = a3;
  if ( a2 != 0 )
    *(uint32_t *)(a2 + 12) = a3;
  if ( a3 != 0 )
    *(uint32_t *)(a3 + 16) = a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContiguousBlockAllocator::free  (binary VA: 0xf352c0)
// Original: glitch::core::CContiguousBlockAllocator::free
// ----------------------------------------------------------------------------
uint32_t * glitch::core::CContiguousBlockAllocator::free(uint32_t *a1, int a2, uint32_t *a3)
{
  int v3;
  uint32_t *i;
  size_t v5;
  void *v6;
  bool v7;
  uint32_t *v8;
  uint32_t *v9;

  v3 = a3[2];
  if ( *(uint32_t **)(v3 + 4) != a3 )
  {
    memmove(
      (void *)(*a3 + *(uint32_t *)(v3 + 8)),
      (const void *)(*(uint32_t *)(v3 + 8) + a3[1] + *a3),
      *(uint32_t *)(v3 + 12) - (a3[1] + *a3));
    for ( i = (uint32_t *)a3[3]; i != nullptr; i = (uint32_t *)i[3] )
      *i -= a3[1];
  }
  v5 = *(uint32_t *)(v3 + 12) - a3[1];
  *(uint32_t *)(v3 + 12) = v5;
  v6 = glitch::core::sysRealloc(*(glitch::core::Self **)(v3 + 8), v5);
  v7 = *(uint32_t *)v3 == (uint32_t)(uintptr_t)(a3);
  *(uint32_t *)(v3 + 8) = (uint32_t)(uintptr_t)(v6);
  if ( v7 )
  {
    v7 = *(uint32_t *)(v3 + 4) == (uint32_t)(uintptr_t)(a3);
    *(uint32_t *)v3 = a3[3];
    if ( !v7 )
      goto LABEL_6;
LABEL_15:
    *(uint32_t *)(v3 + 4) = a3[4];
    goto LABEL_6;
  }
  if ( *(uint32_t **)(v3 + 4) == a3 )
    goto LABEL_15;
LABEL_6:
  glitch::core::CContiguousBlockAllocator::link(a2, a3[4], a3[3]);
  v8 = *(uint32_t **)(a2 + 12);
  if ( v8 != nullptr && a3 >= v8 )
  {
    while ( 1 )
    {
      v9 = (uint32_t *)*v8;
      if ( *v8 == 0 || a3 < v9 )
        break;
      v8 = (uint32_t *)*v8;
    }
    *a3 = (uint32_t)(uintptr_t)(v9);
    *v8 = (uint32_t)(uintptr_t)(a3);
  }
  else
  {
    *a3 = (uint32_t)(uintptr_t)(v8);
    *(uint32_t *)(a2 + 12) = (uint32_t)(uintptr_t)(a3);
  }
  *a1 = *(uint32_t *)v3;
  a1[1] = *(uint32_t *)(v3 + 4);
  a1[2] = *(uint32_t *)(v3 + 8);
  a1[3] = *(uint32_t *)(v3 + 12);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContiguousBlockAllocator::tagAsDeleted  (binary VA: 0xf353f0)
// Original: glitch::core::CContiguousBlockAllocator::tagAsDeleted
// ----------------------------------------------------------------------------
unsigned int glitch::core::CContiguousBlockAllocator::tagAsDeleted(int a1, unsigned int *a2)
{
  unsigned int **v2;
  unsigned int result;
  unsigned int *v4;
  bool v5;

  v2 = (unsigned int **)a2[2];
  if ( *v2 == a2 )
  {
    v5 = v2[1] == a2;
    *v2 = (unsigned int *)a2[3];
    if ( !v5 )
      goto LABEL_3;
LABEL_11:
    v2[1] = (unsigned int *)a2[4];
    goto LABEL_3;
  }
  if ( v2[1] == a2 )
    goto LABEL_11;
LABEL_3:
  result = glitch::core::CContiguousBlockAllocator::link(a1, a2[4], a2[3]);
  v4 = *(unsigned int **)(a1 + 12);
  if ( v4 != nullptr && a2 >= v4 )
  {
    while ( 1 )
    {
      result = *v4;
      if ( *v4 == 0 || (unsigned int)(uintptr_t)(a2) < result )
        break;
      v4 = (unsigned int *)*v4;
    }
    *a2 = result;
    *v4 = (unsigned int)(uintptr_t)(a2);
  }
  else
  {
    *a2 = (unsigned int)(uintptr_t)(v4);
    *(uint32_t *)(a1 + 12) = (uint32_t)(uintptr_t)(a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContinuousAllocator::isSizeEqZero  (binary VA: 0xf35480)
// Original: glitch::core::CContinuousAllocator::isSizeEqZero
// ----------------------------------------------------------------------------
bool glitch::core::CContinuousAllocator::isSizeEqZero(int a1)
{
  return *(uint32_t *)(a1 + 4) == 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContinuousAllocator::skew  (binary VA: 0xf35490)
// Original: glitch::core::CContinuousAllocator::skew
// ----------------------------------------------------------------------------
int glitch::core::CContinuousAllocator::skew(int a1)
{
  int result;

  if ( a1 == 0 )
    return 0;
  result = *(uint32_t *)(a1 + 8);
  if ( result == 0 )
    return a1;
  if ( *(uint8_t *)(result + 17) != *(uint8_t *)(a1 + 17) )
    return a1;
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(result + 12);
  *(uint32_t *)(result + 12) = a1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContinuousAllocator::split  (binary VA: 0xf354d0)
// Original: glitch::core::CContinuousAllocator::split
// ----------------------------------------------------------------------------
int glitch::core::CContinuousAllocator::split(int a1)
{
  int result;
  int v2;

  if ( a1 == 0 )
    return 0;
  result = *(uint32_t *)(a1 + 12);
  if ( result == 0 )
    return a1;
  v2 = *(uint32_t *)(result + 12);
  if ( v2 == 0 || *(uint8_t *)(v2 + 17) != *(uint8_t *)(a1 + 17) )
    return a1;
  *(uint32_t *)(a1 + 12) = *(uint32_t *)(result + 8);
  *(uint32_t *)(result + 8) = a1;
  ++*(uint8_t *)(result + 17);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContinuousAllocator::insert  (binary VA: 0xf35510)
// Original: glitch::core::CContinuousAllocator::insert
// ----------------------------------------------------------------------------
int glitch::core::CContinuousAllocator::insert(uint32_t *a1, uint32_t *a2)
{
  int result;
  int v3;

  result = (int)(uintptr_t)(a1);
  if ( a2 != nullptr )
  {
    if ( *a1 < *a2 )
    {
      a2[2] = glitch::core::CContinuousAllocator::insert(a1, (uint32_t *)(uintptr_t)(a2[2]));
    }
    else if ( *a1 > *a2 )
    {
      a2[3] = glitch::core::CContinuousAllocator::insert(a1, (uint32_t *)(uintptr_t)(a2[3]));
    }
    v3 = glitch::core::CContinuousAllocator::skew((int)(uintptr_t)(a2));
    return glitch::core::CContinuousAllocator::split(v3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContinuousAllocator::successor  (binary VA: 0xf35590)
// Original: glitch::core::CContinuousAllocator::successor
// ----------------------------------------------------------------------------
int glitch::core::CContinuousAllocator::successor(int a1)
{
  int result;
  int v2;

  result = a1;
  v2 = *(uint32_t *)(a1 + 12);
  if ( v2 != 0 )
  {
    while ( *(uint32_t *)(v2 + 8) != 0 )
      v2 = *(uint32_t *)(v2 + 8);
    return v2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContinuousAllocator::successor_eaf355b0  (binary VA: 0xf355b0)
// Original: glitch::core::CContinuousAllocator::successor
// ----------------------------------------------------------------------------
int glitch::core::CContinuousAllocator::successor_eaf355b0(int a1)
{
  return glitch::core::CContinuousAllocator::successor(a1);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContinuousAllocator::predecessor  (binary VA: 0xf355e0)
// Original: glitch::core::CContinuousAllocator::predecessor
// ----------------------------------------------------------------------------
int glitch::core::CContinuousAllocator::predecessor(int a1)
{
  int result;
  int v2;

  result = a1;
  v2 = *(uint32_t *)(a1 + 8);
  if ( v2 != 0 )
  {
    while ( *(uint32_t *)(v2 + 12) != 0 )
      v2 = *(uint32_t *)(v2 + 12);
    return v2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContinuousAllocator::predecessor_eaf35600  (binary VA: 0xf35600)
// Original: glitch::core::CContinuousAllocator::predecessor
// ----------------------------------------------------------------------------
int glitch::core::CContinuousAllocator::predecessor_eaf35600(int a1)
{
  return glitch::core::CContinuousAllocator::predecessor(a1);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContinuousAllocator::decreaseLevel  (binary VA: 0xf35630)
// Original: glitch::core::CContinuousAllocator::decreaseLevel
// ----------------------------------------------------------------------------
int glitch::core::CContinuousAllocator::decreaseLevel(int a1)
{
  int v1;
  uint8_t v2; // si
  int v3;
  int v4;
  uint8_t v5; // di
  uint8_t v6;
  uint8_t v8;

  v1 = a1;
  v2 = 0;
  v3 = *(uint32_t *)(a1 + 8);
  if ( v3 != 0 )
  {
    v2 = *(uint8_t *)(v3 + 17);
    v1 = a1;
  }
  v4 = *(uint32_t *)(v1 + 12);
  v8 = 1;
  if ( v4 != 0 )
  {
    v5 = *(uint8_t *)(v4 + 17);
    v6 = v2 + 1;
    if ( v2 >= v5 )
      v6 = v5 + 1;
    v8 = v6;
    v1 = a1;
  }
  if ( *(uint8_t *)(v1 + 17) > v8 )
  {
    *(uint8_t *)(v1 + 17) = v8;
    if ( v4 != 0 && *(uint8_t *)(v4 + 17) > v8 )
      *(uint8_t *)(v4 + 17) = v8;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContinuousAllocator::remove  (binary VA: 0xf356b0)
// Original: glitch::core::CContinuousAllocator::remove
// ----------------------------------------------------------------------------
int glitch::core::CContinuousAllocator::remove(uint32_t *a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  v2 = a2;
  if ( a2 != 0 )
  {
    if ( *a1 > *(uint32_t *)a2 )
    {
      *(uint32_t *)(a2 + 12) = glitch::core::CContinuousAllocator::remove(a1, *(uint32_t *)(a2 + 12));
    }
    else if ( *a1 < *(uint32_t *)a2 )
    {
      *(uint32_t *)(a2 + 8) = glitch::core::CContinuousAllocator::remove(a1, *(uint32_t *)(a2 + 8));
    }
    else
    {
      if ( *(uint32_t *)(a2 + 8) != 0 )
      {
        v3 = glitch::core::CContinuousAllocator::predecessor(a2);
        v4 = glitch::core::CContinuousAllocator::remove((uint32_t *)(uintptr_t)(v3), *(uint32_t *)(a2 + 8));
        *(uint32_t *)(a2 + 8) = v4;
      }
      else
      {
        if ( *(uint32_t *)(a2 + 12) == 0 )
          return 0;
        v3 = glitch::core::CContinuousAllocator::successor(a2);
        *(uint32_t *)(a2 + 12) = glitch::core::CContinuousAllocator::remove((uint32_t *)(uintptr_t)(v3), *(uint32_t *)(a2 + 12));
        v4 = *(uint32_t *)(a2 + 8);
      }
      *(uint32_t *)(v3 + 8) = v4;
      *(uint32_t *)(v3 + 12) = *(uint32_t *)(a2 + 12);
      v2 = v3;
      *(uint8_t *)(v3 + 17) = *(uint8_t *)(a2 + 17);
    }
    v5 = glitch::core::CContinuousAllocator::decreaseLevel(v2);
    v6 = glitch::core::CContinuousAllocator::skew(v5);
    v7 = glitch::core::CContinuousAllocator::skew(*(uint32_t *)(v6 + 12));
    v8 = v7;
    *(uint32_t *)(v6 + 12) = v7;
    if ( v7 != 0 )
    {
      v9 = *(uint32_t *)(v7 + 12);
      if ( v9 != 0 )
        *(uint32_t *)(v8 + 12) = glitch::core::CContinuousAllocator::skew(v9);
    }
    v2 = glitch::core::CContinuousAllocator::split(v6);
    *(uint32_t *)(v2 + 12) = glitch::core::CContinuousAllocator::split(*(uint32_t *)(v2 + 12));
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContinuousAllocator::find  (binary VA: 0xf357e0)
// Original: glitch::core::CContinuousAllocator::find
// ----------------------------------------------------------------------------
unsigned int * glitch::core::CContinuousAllocator::find(int a1, unsigned int a2, unsigned int *a3)
{
  unsigned int *result;

  result = nullptr;
  if ( a3 != nullptr )
  {
    for ( result = a3; result != nullptr; result = (unsigned int *)result[3] )
    {
      while ( *result > a2 )
      {
        result = (unsigned int *)result[2];
        if ( result == nullptr )
          return result;
      }
      if ( *result >= a2 )
        break;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContinuousAllocator::findWithProspects  (binary VA: 0xf35820)
// Original: glitch::core::CContinuousAllocator::findWithProspects
// ----------------------------------------------------------------------------
unsigned int ** glitch::core::CContinuousAllocator::findWithProspects(unsigned int **a1, int a2, unsigned int a3, unsigned int *a4)
{
  int v4;
  unsigned int *v5;
  unsigned int *v6;
  unsigned int *v7;
  unsigned int v9;
  int v10;

  v4 = 0;
  v5 = nullptr;
  v6 = a4;
  v7 = a4;
  *a1 = a4;
  a1[1] = nullptr;
  a1[2] = nullptr;
  while ( 1 )
  {
    if ( v6 == nullptr )
    {
LABEL_5:
      a1[1] = (unsigned int *)v4;
      a1[2] = v5;
      *a1 = v7;
      return a1;
    }
    while ( *v6 > a3 )
    {
      v7 = (unsigned int *)v6[2];
      v5 = v6;
      v6 = v7;
      if ( v7 == nullptr )
        goto LABEL_5;
    }
    if ( *v6 >= a3 )
      break;
    v7 = (unsigned int *)v7[3];
    v4 = (int)(uintptr_t)(v6);
    v6 = v7;
  }
  *a1 = v7;
  v9 = v6[2];
  a1[2] = v5;
  a1[1] = (unsigned int *)v4;
  if ( v9 != 0 )
    v4 = glitch::core::CContinuousAllocator::predecessor((int)(uintptr_t)(v6));
  a1[1] = (unsigned int *)v4;
  if ( v6[3] != 0 )
    v10 = glitch::core::CContinuousAllocator::successor((int)(uintptr_t)(v6));
  else
    v10 = (int)(uintptr_t)(a1[2]);
  a1[2] = (unsigned int *)v10;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContinuousAllocator::availableMemory  (binary VA: 0xf358d0)
// Original: glitch::core::CContinuousAllocator::availableMemory
// ----------------------------------------------------------------------------
glitch::core::CContinuousAllocator::Self * glitch::core::CContinuousAllocator::availableMemory(glitch::core::CContinuousAllocator::Self *self, unsigned int **a2, unsigned int a3)
{
  unsigned int *v3;
  bool v4;
  unsigned int *v5;
  unsigned int v6;
  unsigned int v7;
  unsigned int v9;
  unsigned int v10;
  unsigned int *v11[6];

  glitch::core::CContinuousAllocator::findWithProspects(v11, (int)(uintptr_t)(a2), a3, a2[2]);
  *(uint32_t *)self = 0;
  v3 = v11[1];
  v4 = v11[0] == nullptr;
  v5 = v11[2];
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  if ( !v4 )
  {
    if ( v3 != nullptr && *((uint8_t *)v3 + 16) == 0 )
    {
      v9 = *v3;
      v10 = v3[1];
      *(uint32_t *)self = v9;
      *((uint32_t *)self + 1) = v10;
    }
    if ( v5 != nullptr && *((uint8_t *)v5 + 16) == 0 )
    {
      v6 = *v5;
      v7 = v5[1];
      *((uint32_t *)self + 2) = v6;
      *((uint32_t *)self + 3) = v7;
    }
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContinuousAllocator::free  (binary VA: 0xf35980)
// Original: glitch::core::CContinuousAllocator::free
// ----------------------------------------------------------------------------
char glitch::core::CContinuousAllocator::free(unsigned int **self, unsigned int a2)
{
  unsigned int **v2;
  char v3;
  char v4;
  unsigned int *v5;
  int v6;
  unsigned int *v7;
  unsigned int *v8;
  unsigned int *v9;
  int v10;
  unsigned int *v11;
  unsigned int *v12;
  unsigned int *v13;
  unsigned int *v14;
  unsigned int *v15;
  int v16;
  unsigned int *v17;
  unsigned int *v18;
  unsigned int *v19;
  unsigned int *v20;
  unsigned int *v21;
  int v22;
  int v23;
  int *v24;
  int i;
  int v26;
  int v28;
  unsigned int *v29;
  int v30;
  alignas(16) unsigned int *v31;
  union {
    alignas(4) uint8_t _g4_raw[12];
    unsigned int *_m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; uint32_t *_m; } _s2;
  } _g4_u0;
  unsigned int *&v32 = _g4_u0._m0;
  int &v33 = _g4_u0._s1._m;
  uint32_t *&v34 = _g4_u0._s2._m;
  unsigned int ***v35;

  v35 = &self;
  v2 = self;
  glitch::core::CContinuousAllocator::findWithProspects(&v32, (int)(uintptr_t)(self), a2, *(self + 2));
  v3 = 0;
  if ( v33 != 0 )
    v3 = *(uint8_t *)(v33 + 16) ^ 1;
  v4 = 0;
  if ( v34 != nullptr )
    v4 = *((uint8_t *)v34 + 16) ^ 1;
  if ( v3 != 0 )
  {
    if ( v4 == 0 )
    {
      v5 = v32;
      *(uint32_t *)(v33 + 4) += v32[1];
      v6 = glitch::core::CContinuousAllocator::remove(v5, (int)(uintptr_t)(v2[2]));
      v2[2] = (unsigned int *)v6;
      *((uint8_t *)v2 + 44) = 1;
      return v6;
    }
    v15 = v32;
    *(uint32_t *)(v33 + 4) += v34[1] + v32[1];
    v16 = glitch::core::CContinuousAllocator::remove(v15, (int)(uintptr_t)(v2[2]));
    v2[2] = (unsigned int *)v16;
    v2[2] = (unsigned int *)glitch::core::CContinuousAllocator::remove(v34, v16);
    v17 = v32;
    v31 = v32;
    v32[1] = 0;
    v18 = v2[16];
    if ( v18 == v2[17] )
    {
      sub_F23600((int *)v2 + 15, &v31);
    }
    else
    {
      v19 = nullptr;
      if ( v18 != nullptr )
      {
        *v18 = (unsigned int)(uintptr_t)(v17);
        v19 = v2[16];
      }
      v2[16] = v19 + 1;
    }
    v6 = (int)(uintptr_t)(v34);
    v31 = v34;
    v34[1] = 0;
    v13 = v2[16];
    if ( v13 == v2[17] )
      goto LABEL_29;
    goto LABEL_20;
  }
  if ( v4 != 0 )
  {
    v9 = v32;
    v10 = v34[1];
    *((uint8_t *)v32 + 16) = 0;
    v9[1] += v10;
    v11 = v2[13];
    if ( v11 == v2[14] )
    {
      sub_F23600((int *)v2 + 12, &v32);
    }
    else
    {
      v12 = nullptr;
      if ( v11 != nullptr )
      {
        *v11 = (unsigned int)(uintptr_t)(v9);
        v12 = v2[13];
      }
      v2[13] = v12 + 1;
    }
    v2[2] = (unsigned int *)glitch::core::CContinuousAllocator::remove(v34, (int)(uintptr_t)(v2[2]));
    v6 = (int)(uintptr_t)(v34);
    v31 = v34;
    v34[1] = 0;
    v13 = v2[16];
    if ( v13 == v2[17] )
    {
LABEL_29:
      v6 = sub_F23600((int *)v2 + 15, &v31);
LABEL_23:
      *((uint8_t *)v2 + 44) = 1;
      return v6;
    }
LABEL_20:
    v14 = nullptr;
    if ( v13 != nullptr )
    {
      *v13 = v6;
      v14 = v2[16];
    }
    v2[16] = v14 + 1;
    goto LABEL_23;
  }
  v7 = v32;
  *((uint8_t *)v32 + 16) = 0;
  v6 = (int)(uintptr_t)(v2[13]);
  if ( (unsigned int *)v6 == v2[14] )
  {
    v6 = sub_F23600((int *)v2 + 12, &v32);
  }
  else
  {
    v8 = nullptr;
    if ( v6 != 0 )
    {
      *(uint32_t *)v6 = (uint32_t)(uintptr_t)(v7);
      v8 = v2[13];
    }
    v2[13] = v8 + 1;
  }
  if ( *((uint8_t *)v2 + 44) == 0 )
  {
    v20 = v2[13];
    v21 = v2[12];
    v22 = *(v20 - 1);
    v23 = v20 - v21;
    LOBYTE(v6) = v23 - 1;
    v30 = v23 - 1;
    v24 = (int *)&v21[v23 - 1];
    if ( v23 - 1 > 0 )
    {
      v28 = (v23 - 2) / 2;
      for ( i = v28; ; i = v6 )
      {
        v24 = (int *)&v21[i];
        v29 = v21;
        v6 = glitch::core::CContinuousAllocator::compareNodePtr(*v24, v22);
        v21 = v29;
        if ( (uint8_t)v6 == 0 )
          break;
        v29[v30] = *v24;
        v6 = (v28 - 1) / 2;
        if ( v28 <= 0 )
          goto LABEL_31;
        v26 = v28;
        v28 = (v28 - 1) / 2;
        v30 = v26;
      }
      v29[v30] = v22;
    }
    else
    {
LABEL_31:
      *v24 = v22;
    }
  }
  return v6;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::getProcessBufferHeap  (binary VA: 0xf35c40)
// Original: glitch::core::getProcessBufferHeap
// ----------------------------------------------------------------------------
int glitch::core::getProcessBufferHeap()
{
  return *(uint32_t *)glf::TlsNode::GetValue((glf::TlsNode::Self *)glitch::thread::this_thread::Tls, true);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CProcessBufferHeap::setSize  (binary VA: 0xf35c70)
// Original: glitch::core::CProcessBufferHeap::setSize
// ----------------------------------------------------------------------------
char glitch::core::CProcessBufferHeap::setSize(glitch::core::CProcessBufferHeap::Self *self, int a2, bool a3)
{
  unsigned int v3;
  unsigned int v4;
  char result;
  void *v6;
  uint32_t *v7;
  int v8;

  v3 = *(uint32_t *)self;
  v4 = (unsigned int)(a2 + 3) >> 2;
  if ( *(uint32_t *)self != 0 )
  {
    result = 0;
    if ( (int)(*((uint32_t *)self + 1) - v3) >> 2 == v4 )
      return result;
    if ( v3 < *((uint32_t *)self + 2) )
    {
      result = 1;
      if ( !a3 )
        return result;
    }
    v6 = (void *)(v3 - 4);
    if ( v6 != nullptr )
      opDeleteArray(v6);
    *((uint32_t *)self + 2) = 0;
    *((uint32_t *)self + 1) = 0;
    *(uint32_t *)self = 0;
  }
  result = 0;
  if ( v4 != 0 )
  {
    v7 = (uint32_t *)opNewArray(4 * v4 + 4);
    *(uint32_t *)self = (uint32_t)(uintptr_t)(v7);
    result = 2;
    if ( v7 != nullptr )
    {
      *v7 = 0;
      v8 = *(uint32_t *)self + 4;
      *(uint32_t *)self = v8;
      *((uint32_t *)self + 2) = v8;
      *((uint32_t *)self + 1) = v8 + 4 * v4;
      return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CProcessBufferHeap::Construct  (binary VA: 0xf35d40)
// Original: glitch::core::CProcessBufferHeap::CProcessBufferHeap
// ----------------------------------------------------------------------------
char glitch::core::CProcessBufferHeap::Construct(glitch::core::CProcessBufferHeap::Self *self, int a2)
{
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = a2;
  *((uint8_t *)self + 16) = 1;
  return glitch::core::CProcessBufferHeap::setSize(self, a2, false);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CProcessBufferHeap::alloc  (binary VA: 0xf35d90)
// Original: glitch::core::CProcessBufferHeap::alloc
// ----------------------------------------------------------------------------
int glitch::core::CProcessBufferHeap::alloc(glitch::core::CProcessBufferHeap::Self *self, size_t a2)
{
  int *v2;
  int v3;
  int result;
  int v5;

  if ( *(uint32_t *)self == 0 )
    glitch::core::CProcessBufferHeap::setSize(self, *((uint32_t *)self + 3), false);
  v2 = *((int **)self + 2);
  v3 = ((a2 + 3) >> 2) + 2;
  if ( v3 <= (int32_t)((*((uint32_t *)self + 1) - (int)(uintptr_t)(v2)) >> 2) )
  {
    *v2 = v3;
    v5 = *((uint32_t *)self + 2) + 4 * v3;
    *((uint32_t *)self + 2) = v5;
    *(uint32_t *)(v5 - 4) = v3;
    return (int)(uintptr_t)(v2 + 1);
  }
  else
  {
    result = 0;
    if ( *((uint8_t *)self + 16) != 0 )
      return opNewArray(a2);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CProcessBufferHeap::release  (binary VA: 0xf35e40)
// Original: glitch::core::CProcessBufferHeap::release
// ----------------------------------------------------------------------------
void glitch::core::CProcessBufferHeap::release(glitch::core::CProcessBufferHeap::Self *self, uint32_t *a2)
{
  int *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;

  if ( *(uint32_t *)self <= (unsigned int)(uintptr_t)(a2) && (unsigned int)(uintptr_t)(a2) < *((uint32_t *)self + 1) )
  {
    v2 = (int *)(a2 - 1);
    v11 = *(a2 - 1);
    v3 = -v11;
    *(a2 - 1) = -v11;
    a2[v11 - 2] = -v11;
    v4 = *((uint32_t *)self + 2);
    v5 = *(uint32_t *)(v4 - 4);
    if ( v5 < 0 )
    {
      v9 = v4 + 4 * v5;
      *((uint32_t *)self + 2) = v9;
      v10 = *(uint32_t *)(v9 - 4);
      if ( v10 < 0 )
        *((uint32_t *)self + 2) = v9 + 4 * v10;
    }
    else
    {
      v6 = *(a2 - 2);
      if ( v6 < 0 )
      {
        v3 = v6 - v11;
        v2 += v6;
        *v2 = v6 - v11;
        v2[~(v6 - v11)] = v6 - v11;
      }
      v7 = v2[-v3];
      if ( v7 < 0 )
      {
        v8 = v7 + v3;
        *v2 = v8;
        v2[~v8] = v8;
      }
    }
  }
  else if ( a2 != nullptr )
  {
    opDeleteArray(a2);
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CProcessBufferHeap::dump  (binary VA: 0xf35f10)
// Original: glitch::core::CProcessBufferHeap::dump
// ----------------------------------------------------------------------------
int glitch::core::CProcessBufferHeap::dump(int **a1, int a2, int a3)
{
  int *v3;
  int *v4;
  int v5;
  int v6;
  int v8;
  int v9;
  uint32_t *v10;
  int v11;
  alignas(4) char s[1052];

  v3 = *a1;
  v4 = a1[2];
  v5 = 0;
  if ( *a1 == v4 )
    return v5;
  if ( a2 != 0 )
  {
    do
    {
      while ( 1 )
      {
        v6 = *v3;
        if ( *v3 <= 0 )
          break;
        v11 = v5;
        v10 = (uint32_t *)(v3 + 1);
        v3 += v6;
        sprintf(s, "0x%08lx: %8d", v10, 4 * v6 - 8);
        G4_VCALL<void>(a2, 20, s, a3);
        v5 = v11 + 1;
        v4 = a1[2];
        if ( v3 == v4 )
          return v5;
      }
      v3 -= v6;
    }
    while ( v3 != v4 );
    return v5;
  }
  v8 = 0;
  do
  {
    while ( 1 )
    {
      v9 = *v3;
      if ( *v3 > 0 )
        break;
      v3 -= v9;
      if ( v3 == v4 )
        return v8;
    }
    sprintf(s, "0x%08lx: %8d", v3 + 1, 4 * v9 - 8);
    v3 += v9;
    ++v8;
    v4 = a1[2];
  }
  while ( v3 != v4 );
  return v8;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CProcessBufferHeap::Destroy  (binary VA: 0xf36050)
// Original: glitch::core::CProcessBufferHeap::~CProcessBufferHeap
// ----------------------------------------------------------------------------
void glitch::core::CProcessBufferHeap::Destroy(glitch::core::CProcessBufferHeap::Self *self)
{
  int v1;

  v1 = glitch::core::CProcessBufferHeap::setSize(self, 0, false);
  if ( v1 == 1 )
  {
    glitch::os::Printer::log((int)(uintptr_t)("Destroying process buffer heap with allocated blocks:"), 3);
    glitch::core::CProcessBufferHeap::dump((int **)self, (int)glitch::os::Printer::Logger, 3);
    if ( *(uint32_t *)self != 4 )
      opDeleteArray((void *)(*(uint32_t *)self - 4));
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::core::setProcessBufferHeapSize  (binary VA: 0xf360f0)
// Original: glitch::core::setProcessBufferHeapSize
// ----------------------------------------------------------------------------
int glitch::core::setProcessBufferHeapSize(glitch::core::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_f360f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::getProcessBufferHeapSize  (binary VA: 0xf36130)
// Original: glitch::core::getProcessBufferHeapSize
// ----------------------------------------------------------------------------
int glitch::core::getProcessBufferHeapSize()
{
  uint32_t *ProcessBufferHeap;

  ProcessBufferHeap = (uint32_t *)glitch::core::getProcessBufferHeap();
  return ProcessBufferHeap[1] - *ProcessBufferHeap;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::getProcessBufferHeapAvailableMemory  (binary VA: 0xf36160)
// Original: glitch::core::getProcessBufferHeapAvailableMemory
// ----------------------------------------------------------------------------
int glitch::core::getProcessBufferHeapAvailableMemory()
{
  int ProcessBufferHeap;

  ProcessBufferHeap = glitch::core::getProcessBufferHeap();
  return 4 * (((int32_t)(*(uint32_t *)(ProcessBufferHeap + 4) - *(uint32_t *)(ProcessBufferHeap + 8))) >> 2) - 8;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::allocProcessBuffer  (binary VA: 0xf36190)
// Original: glitch::core::allocProcessBuffer
// ----------------------------------------------------------------------------
int glitch::core::allocProcessBuffer(size_t self)
{
  glitch::core::CProcessBufferHeap::Self *ProcessBufferHeap;

  ProcessBufferHeap = (glitch::core::CProcessBufferHeap::Self *)glitch::core::getProcessBufferHeap();
  return glitch::core::CProcessBufferHeap::alloc(ProcessBufferHeap, self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::releaseProcessBuffer  (binary VA: 0xf361c0)
// Original: glitch::core::releaseProcessBuffer
// ----------------------------------------------------------------------------
void glitch::core::releaseProcessBuffer(glitch::core::Self *self)
{
  glitch::core::CProcessBufferHeap::Self *ProcessBufferHeap;

  ProcessBufferHeap = (glitch::core::CProcessBufferHeap::Self *)glitch::core::getProcessBufferHeap();
  glitch::core::CProcessBufferHeap::release(ProcessBufferHeap, (uint32_t *)(self));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::isProcessBufferHeapExcessEnabled  (binary VA: 0xf36380)
// Original: glitch::core::isProcessBufferHeapExcessEnabled
// ----------------------------------------------------------------------------
int glitch::core::isProcessBufferHeapExcessEnabled()
{
  return *(uint8_t *)(glitch::core::getProcessBufferHeap() + 16);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::setProcessBufferHeapExcessEnabled  (binary VA: 0xf363a0)
// Original: glitch::core::setProcessBufferHeapExcessEnabled
// ----------------------------------------------------------------------------
int glitch::core::setProcessBufferHeapExcessEnabled(glitch::core::Self *self)
{
  int result;

  result = glitch::core::getProcessBufferHeap();
  *(uint8_t *)(result + 16) = (uint8_t)(uintptr_t)(self);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::dumpProcessBufferAllocations  (binary VA: 0xf36de0)
// Original: glitch::core::dumpProcessBufferAllocations
// ----------------------------------------------------------------------------
int glitch::core::dumpProcessBufferAllocations(int a1, int a2)
{
  int **ProcessBufferHeap;

  ProcessBufferHeap = (int **)glitch::core::getProcessBufferHeap();
  return glitch::core::CProcessBufferHeap::dump(ProcessBufferHeap, a1, a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::processBufferHeapInit  (binary VA: 0xf36e20)
// Original: glitch::core::processBufferHeapInit
// ----------------------------------------------------------------------------
char glitch::core::processBufferHeapInit(glitch::core::Self *self)
{
  int v1;
  glitch::core::CProcessBufferHeap::Self *ProcessBufferHeap;

  if ( (uint8_t)(uintptr_t)(self) != 0 )
  {
    v1 = glitch::core::setProcessBufferHeapSize((glitch::core::Self *)&reinterpret_cast<G4Elf32Sym *>(stru_3FFF4)->st_info);
  }
  else
  {
    v1 = glitch::core::setProcessBufferHeapSize(nullptr);
    if ( v1 == 1 )
    {
      glitch::os::Printer::log((int)(uintptr_t)("Freeing process buffer heap would fail due to the following allocated blocks:"), 3);
      glitch::core::dumpProcessBufferAllocations((int)glitch::os::Printer::Logger, 3);
      glitch::os::Printer::log((int)(uintptr_t)("Freeing anyways (at Glitch exit)"), 3);
      ProcessBufferHeap = (glitch::core::CProcessBufferHeap::Self *)glitch::core::getProcessBufferHeap();
      v1 = glitch::core::CProcessBufferHeap::setSize(ProcessBufferHeap, 0, true);
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::setCharacterEncoding  (binary VA: 0xf36ed0)
// Original: glitch::core::setCharacterEncoding
// ----------------------------------------------------------------------------
int glitch::core::setCharacterEncoding(int a1)
{
  dword_20E1AF0 = a1;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::getCharacterEncoding  (binary VA: 0xf36ef0)
// Original: glitch::core::getCharacterEncoding
// ----------------------------------------------------------------------------
int glitch::core::getCharacterEncoding()
{
  return dword_20E1AF0;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::getCharValue  (binary VA: 0xf36f10)
// Original: glitch::core::getCharValue
// ----------------------------------------------------------------------------
int glitch::core::getCharValue(glitch::core::Self *self)
{
  int result;
  size_t v2;

  if ( dword_20E1AF0 == 0 )
    return *(char *)self;
  result = 0;
  if ( dword_20E1AF0 != 1 )
    return result;
  v2 = strlen((const char *)self);
  switch ( v2 )
  {
    case 1u:
      return *(uint8_t *)self & 0x7F;
    case 2u:
      return *((uint8_t *)self + 1) & 0x3F | ((*(uint8_t *)self & 0x1F) << 6);
    case 3u:
      return *((uint8_t *)self + 2) & 0x3F | ((*((uint8_t *)self + 1) & 0x3F) << 6) | ((*(uint8_t *)self & 0xF) << 12);
    case 4u:
      return ((*((uint8_t *)self + 2) & 0x3F) << 6)
           | *((uint8_t *)self + 3) & 0x3F
           | ((*((uint8_t *)self + 1) & 0x3F) << 12)
           | ((*(uint8_t *)self & 7) << 18);
    default:
      return 0;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::core::encodeChar  (binary VA: 0xf37000)
// Original: glitch::core::encodeChar
// ----------------------------------------------------------------------------
char ** glitch::core::encodeChar(char **self, unsigned int a2)
{
  char v3[24];

  v3[0] = 0;
  v3[1] = 0;
  v3[2] = 0;
  v3[3] = 0;
  v3[4] = 0;
  if ( dword_20E1AF0 != 0 )
  {
    if ( dword_20E1AF0 == 1 )
    {
      if ( a2 <= 0x7F )
      {
        v3[0] = a2;
      }
      else if ( a2 > 0x7FF )
      {
        if ( a2 <= 0xFFFF )
        {
          v3[0] = (a2 >> 12) | 0xE0;
          v3[2] = a2 & 0x3F | 0x80;
          v3[1] = (a2 >> 6) & 0x3F | 0x80;
        }
        else if ( a2 <= 0x1ADAF )
        {
          v3[0] = -16;
          v3[1] = (a2 >> 12) | 0x80;
          v3[3] = a2 & 0x3F | 0x80;
          v3[2] = (a2 >> 6) & 0x3F | 0x80;
        }
      }
      else
      {
        v3[1] = a2 & 0x3F | 0x80;
        v3[0] = (a2 >> 6) | 0xC0;
      }
      sub_F24900(self, v3);
      return self;
    }
    else
    {
      *self = (char *)(uintptr_t)(byte_20D3E78);
      return self;
    }
  }
  else
  {
    v3[0] = a2;
    sub_F24900(self, v3);
    return self;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::core::iterateString  (binary VA: 0xf37130)
// Original: glitch::core::iterateString
// ----------------------------------------------------------------------------
int glitch::core::iterateString(char **self)
{
  int result;
  char *v2;
  char v3;
  char *v4;
  int v5;
  uint32_t v6[4];

  v6[0] = 0;
  LOBYTE(v6[1]) = 0;
  if ( dword_20E1AF0 != 0 )
  {
    result = 0;
    if ( dword_20E1AF0 == 1 )
    {
      v2 = *self;
      v3 = **self;
      if ( v3 < 0 )
      {
        if ( (v3 & 0xE0) == 0xC0 )
        {
          LOWORD(v6[0]) = *(uint16_t *)v2;
          *self = v2 + 2;
        }
        else if ( (v3 & 0xF0) == 0xE0 )
        {
          LOWORD(v6[0]) = *(uint16_t *)v2;
          BYTE2(v6[0]) = v2[2];
          *self = v2 + 3;
        }
        else
        {
          if ( (v3 & 0xF8) == 0xF0 )
          {
            v5 = *(uint32_t *)v2;
            v4 = v2 + 4;
            v6[0] = v5;
          }
          else
          {
            v4 = v2 + 1;
          }
          *self = v4;
        }
      }
      else
      {
        LOBYTE(v6[0]) = **self;
        *self = v2 + 1;
      }
      return glitch::core::getCharValue((glitch::core::Self *)v6);
    }
  }
  else
  {
    return *(*self)++;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::encodedStrlen  (binary VA: 0xf37240)
// Original: glitch::core::encodedStrlen
// ----------------------------------------------------------------------------
size_t glitch::core::encodedStrlen(glitch::core::Self *self)
{
  glitch::core::Self *v1;
  size_t result;
  char v3;
  bool v4;

  v1 = self;
  if ( dword_20E1AF0 == 0 )
    return strlen((const char *)self);
  result = 0;
  if ( dword_20E1AF0 == 1 )
  {
    while ( 1 )
    {
      v3 = *(uint8_t *)v1;
      v4 = *(char *)v1 < 0;
      if ( *(uint8_t *)v1 == 0 )
        break;
      while ( !v4 )
      {
        v1 = (glitch::core::Self *)((char *)v1 + 1);
        ++result;
        v3 = *(uint8_t *)v1;
        v4 = *(char *)v1 < 0;
        if ( *(uint8_t *)v1 == 0 )
          return result;
      }
      if ( (v3 & 0xE0) == 0xC0 )
      {
        v1 = (glitch::core::Self *)((char *)v1 + 2);
        ++result;
      }
      else if ( (v3 & 0xF0) == 0xE0 )
      {
        v1 = (glitch::core::Self *)((char *)v1 + 3);
        ++result;
      }
      else if ( (v3 & 0xF8) == 0xF0 )
      {
        v1 = (glitch::core::Self *)((char *)v1 + 4);
        ++result;
      }
      else
      {
        v1 = (glitch::core::Self *)((char *)v1 + 1);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::getValueFromCharIndex  (binary VA: 0xf372f0)
// Original: glitch::core::getValueFromCharIndex
// ----------------------------------------------------------------------------
int glitch::core::getValueFromCharIndex(glitch::core::Self *self, const char *a2)
{
  glitch::core::Self *v2;
  int v3;
  char v5;
  char v6;
  uint32_t v7[4];

  v2 = self;
  v7[0] = 0;
  LOBYTE(v7[1]) = 0;
  if ( (int)glitch::core::encodedStrlen(self) <= (int)(uintptr_t)(a2) )
    return 0;
  v3 = dword_20E1AF0;
  if ( dword_20E1AF0 == 0 )
    return a2[(uint32_t)(uintptr_t)(self)];
  if ( dword_20E1AF0 != 1 )
    return 0;
  if ( (int)(uintptr_t)(a2) > 0 )
  {
    LOBYTE(v3) = 0;
    do
    {
      while ( 1 )
      {
        v5 = *(uint8_t *)v2;
        if ( *(char *)v2 < 0 )
          break;
        v2 = (glitch::core::Self *)((char *)v2 + 1);
LABEL_9:
        if ( (int)(uintptr_t)(a2) <= ++v3 )
          goto LABEL_15;
      }
      if ( (v5 & 0xE0) == 0xC0 )
      {
        v2 = (glitch::core::Self *)((char *)v2 + 2);
        goto LABEL_9;
      }
      if ( (v5 & 0xF0) == 0xE0 )
      {
        v2 = (glitch::core::Self *)((char *)v2 + 3);
        goto LABEL_9;
      }
      if ( (v5 & 0xF8) == 0xF0 )
      {
        v2 = (glitch::core::Self *)((char *)v2 + 4);
        goto LABEL_9;
      }
      v2 = (glitch::core::Self *)((char *)v2 + 1);
    }
    while ( (int)(uintptr_t)(a2) > v3 );
  }
LABEL_15:
  v6 = *(uint8_t *)v2;
  if ( *(char *)v2 >= 0 )
    goto LABEL_16;
  if ( (v6 & 0xE0) == 0xC0 )
  {
    LOWORD(v7[0]) = *(uint16_t *)v2;
    return glitch::core::getCharValue((glitch::core::Self *)v7);
  }
  if ( (v6 & 0xF0) == 0xE0 )
  {
    LOWORD(v7[0]) = *(uint16_t *)v2;
    BYTE2(v7[0]) = *((uint8_t *)v2 + 2);
    return glitch::core::getCharValue((glitch::core::Self *)v7);
  }
  if ( (v6 & 0xF8) == 0xF0 )
    v7[0] = *(uint32_t *)v2;
  else
LABEL_16:
    LOBYTE(v7[0]) = *(uint8_t *)v2;
  return glitch::core::getCharValue((glitch::core::Self *)v7);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::getCharIndexFromByteIndex  (binary VA: 0xf37470)
// Original: glitch::core::getCharIndexFromByteIndex
// ----------------------------------------------------------------------------
int glitch::core::getCharIndexFromByteIndex(glitch::core::Self *self, const char *a2)
{
  glitch::core::Self *v2;
  const char *v3;
  int v4;
  int v5;
  char v6;

  v2 = self;
  v3 = a2;
  if ( (int)strlen((const char *)self) > (int)(uintptr_t)(a2) )
  {
    v4 = dword_20E1AF0;
    if ( dword_20E1AF0 == 0 )
      return (int)(uintptr_t)(v3);
    if ( dword_20E1AF0 == 1 )
    {
      v5 = 0;
      if ( (int)(uintptr_t)(a2) > 0 )
      {
        LOBYTE(v4) = 0;
        do
        {
          while ( 1 )
          {
            v6 = *(uint8_t *)v2;
            if ( *(char *)v2 < 0 )
              break;
            v2 = (glitch::core::Self *)((char *)v2 + 1);
            ++v4;
            ++v5;
LABEL_7:
            if ( (int)(uintptr_t)(a2) <= v4 )
              return v5;
          }
          if ( (v6 & 0xE0) == 0xC0 )
          {
            v2 = (glitch::core::Self *)((char *)v2 + 2);
            v4 += 2;
            ++v5;
            goto LABEL_7;
          }
          if ( (v6 & 0xF0) == 0xE0 )
          {
            v2 = (glitch::core::Self *)((char *)v2 + 3);
            v4 += 3;
            ++v5;
            goto LABEL_7;
          }
          if ( (v6 & 0xF8) == 0xF0 )
          {
            v2 = (glitch::core::Self *)((char *)v2 + 4);
            v4 += 4;
            ++v5;
            goto LABEL_7;
          }
          ++v4;
          v2 = (glitch::core::Self *)((char *)v2 + 1);
        }
        while ( (int)(uintptr_t)(a2) > v4 );
      }
      return v5;
    }
  }
  return -1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::getByteIndexFromCharIndex  (binary VA: 0xf37550)
// Original: glitch::core::getByteIndexFromCharIndex
// ----------------------------------------------------------------------------
int glitch::core::getByteIndexFromCharIndex(glitch::core::Self *self, const char *a2)
{
  glitch::core::Self *v2;
  const char *v3;
  int v4;
  int v5;
  char v6;

  v2 = self;
  v3 = a2;
  if ( (int)glitch::core::encodedStrlen(self) > (int)(uintptr_t)(a2) )
  {
    v4 = dword_20E1AF0;
    if ( dword_20E1AF0 == 0 )
      return (int)(uintptr_t)(v3);
    if ( dword_20E1AF0 == 1 )
    {
      v5 = 0;
      if ( (int)(uintptr_t)(a2) > 0 )
      {
        LOBYTE(v4) = 0;
        do
        {
          while ( 1 )
          {
            v6 = *(uint8_t *)v2;
            if ( *(char *)v2 < 0 )
              break;
            v2 = (glitch::core::Self *)((char *)v2 + 1);
            ++v5;
LABEL_7:
            if ( (int)(uintptr_t)(a2) <= ++v4 )
              return v5;
          }
          if ( (v6 & 0xE0) == 0xC0 )
          {
            v2 = (glitch::core::Self *)((char *)v2 + 2);
            v5 += 2;
            goto LABEL_7;
          }
          if ( (v6 & 0xF0) == 0xE0 )
          {
            v2 = (glitch::core::Self *)((char *)v2 + 3);
            v5 += 3;
            goto LABEL_7;
          }
          if ( (v6 & 0xF8) == 0xF0 )
          {
            v2 = (glitch::core::Self *)((char *)v2 + 4);
            v5 += 4;
            goto LABEL_7;
          }
          v2 = (glitch::core::Self *)((char *)v2 + 1);
          ++v5;
        }
        while ( (int)(uintptr_t)(a2) > v4 );
      }
      return v5;
    }
  }
  return -1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::encodedSubstr  (binary VA: 0xf37620)
// Original: glitch::core::encodedSubstr
// ----------------------------------------------------------------------------
char ** glitch::core::encodedSubstr(char **self, glitch::core::Self *a2, int a3, int a4)
{
  glitch::core::Self *v4;
  char **v5;
  signed int v6;
  int v7;
  char *v9;
  char *v10;
  int v11;
  unsigned int v12;
  char v13;
  unsigned int v14;
  unsigned int v15;
  int i;
  char v17; // di
  unsigned int v18;
  unsigned int v19;
  alignas(8) char *v20;
  char *v21[4];

  v4 = a2;
  v5 = self;
  v6 = glitch::core::encodedStrlen(a2);
  if ( v6 > a3 )
  {
    if ( a3 + a4 <= v6 && a4 != 0 )
    {
      v7 = dword_20E1AF0;
      if ( dword_20E1AF0 == 0 )
      {
LABEL_9:
        sub_F24900(&v20, (const char *)a2);
        sub_F24A60(self, (int *)&v20, a3, a4);
        v9 = v20;
        v10 = v20 - 12;
        if ( v20 - 12 == (char *)&dword_20D3E6C )
          return v5;
        goto LABEL_10;
      }
    }
    else
    {
      a4 = v6 - a3;
      v7 = dword_20E1AF0;
      if ( dword_20E1AF0 == 0 )
        goto LABEL_9;
    }
    if ( v7 == 1 )
    {
      sub_F24900(v21, (const char *)a2);
      v18 = 0;
      v19 = 0;
      if ( a3 > 0 )
      {
        v11 = 0;
        v12 = 0;
        do
        {
          v13 = *(uint8_t *)v4;
          if ( *(char *)v4 >= 0 )
          {
            v4 = (glitch::core::Self *)((char *)v4 + 1);
            ++v12;
          }
          else if ( (v13 & 0xE0) == 0xC0 )
          {
            v4 = (glitch::core::Self *)((char *)v4 + 2);
            v12 += 2;
          }
          else if ( (v13 & 0xF0) == 0xE0 )
          {
            v4 = (glitch::core::Self *)((char *)v4 + 3);
            v12 += 3;
          }
          else if ( (v13 & 0xF8) == 0xF0 )
          {
            v4 = (glitch::core::Self *)((char *)v4 + 4);
            v12 += 4;
          }
          else
          {
            v4 = (glitch::core::Self *)((char *)v4 + 1);
            ++v12;
            --v11;
          }
          ++v11;
        }
        while ( a3 > v11 );
        v19 = v12;
        v18 = v12;
      }
      v14 = 0;
      if ( a4 > 0 )
      {
        v15 = v19;
        for ( i = 0; i < a4; ++i )
        {
          v17 = *(uint8_t *)v4;
          if ( *(char *)v4 >= 0 )
          {
            v4 = (glitch::core::Self *)((char *)v4 + 1);
            ++v15;
          }
          else if ( (v17 & 0xE0) == 0xC0 )
          {
            v4 = (glitch::core::Self *)((char *)v4 + 2);
            v15 += 2;
          }
          else if ( (v17 & 0xF0) == 0xE0 )
          {
            v4 = (glitch::core::Self *)((char *)v4 + 3);
            v15 += 3;
          }
          else if ( (v17 & 0xF8) == 0xF0 )
          {
            v4 = (glitch::core::Self *)((char *)v4 + 4);
            v15 += 4;
          }
          else
          {
            v4 = (glitch::core::Self *)((char *)v4 + 1);
            ++v15;
            --i;
          }
        }
        v5 = self;
        v14 = v15 - v19;
      }
      sub_F24A60(v5, (int *)v21, v18, v14);
      v9 = v21[0];
      v10 = v21[0] - 12;
      if ( (int *)v21[0] - 3 != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
LABEL_10:
        if ( __sync_fetch_and_add((volatile int32_t *)v9 - 1, 0xFFFFFFFF) <= 0 )
          gll_operator_delete_arr((int)(uintptr_t)(v10));
      }
      return v5;
    }
  }
  *self = (char *)(uintptr_t)(byte_20D3E78);
  return v5;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::getPrevCharIndex  (binary VA: 0xf378b0)
// Original: glitch::core::getPrevCharIndex
// ----------------------------------------------------------------------------
int glitch::core::getPrevCharIndex(glitch::core::Self *self, char *a2)
{
  int CharIndexFromByteIndex;
  int v3;

  if ( (int)strlen((const char *)self) > (int)(uintptr_t)(a2) )
  {
    if ( dword_20E1AF0 == 0 )
      return (int)(uintptr_t)(&a2[(a2 == nullptr) - 1]);
    if ( dword_20E1AF0 == 1 )
    {
      CharIndexFromByteIndex = glitch::core::getCharIndexFromByteIndex(self, a2);
      v3 = 0;
      if ( CharIndexFromByteIndex != 0 )
        return glitch::core::getByteIndexFromCharIndex(self, (const char *)(CharIndexFromByteIndex - 1));
      return v3;
    }
  }
  return -1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::getNextCharIndex  (binary VA: 0xf37940)
// Original: glitch::core::getNextCharIndex
// ----------------------------------------------------------------------------
int glitch::core::getNextCharIndex(glitch::core::Self *self, char *a2)
{
  char *v2;
  signed int v3;
  int CharIndexFromByteIndex;

  v2 = a2;
  v3 = strlen((const char *)self);
  if ( v3 > (int)(uintptr_t)(a2) )
  {
    if ( dword_20E1AF0 == 0 )
      return (int)(uintptr_t)(uintptr_t)(&a2[v3 - 1 != (uint32_t)(uintptr_t)(a2)]);
    if ( dword_20E1AF0 == 1 )
    {
      CharIndexFromByteIndex = glitch::core::getCharIndexFromByteIndex(self, a2);
      if ( CharIndexFromByteIndex != glitch::core::encodedStrlen(self) - 1 )
        return glitch::core::getByteIndexFromCharIndex(self, (const char *)(CharIndexFromByteIndex + 1));
      return (int)(uintptr_t)(v2);
    }
  }
  return -1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::wcsicmp  (binary VA: 0xf379e0)
// Original: glitch::core::wcsicmp
// ----------------------------------------------------------------------------
size_t glitch::core::wcsicmp(wchar_t *self, wchar_t *s)
{
  size_t result;
  int i;
  int v4;
  wchar_t v5;
  size_t v6;

  v6 = wcslen(self);
  result = v6 - wcslen(s);
  if ( result == 0 && v6 != 0 )
  {
    for ( i = 0; i != v6; ++i )
    {
      v4 = *(self + i);
      v5 = s[i];
      if ( v4 != v5 && v5 != v4 - 65 )
        result += v4 != v5 - 65;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::int2stringc  (binary VA: 0xf37a60)
// Original: glitch::core::int2stringc
// ----------------------------------------------------------------------------
char ** glitch::core::int2stringc(char **self, int a2)
{
  char *s;

  s = (char *)glitch::core::allocProcessBuffer(0x11u);
  snprintf(s, 0x10u, "%d", a2);
  sub_F24900(self, s);
  if ( s != nullptr )
    glitch::core::releaseProcessBuffer((glitch::core::Self *)s);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::int2stringw  (binary VA: 0xf37ae0)
// Original: glitch::core::int2stringw
// ----------------------------------------------------------------------------
glitch::core::Self * glitch::core::int2stringw(glitch::core::Self *self, int a2)
{
  char *s;

  s = (char *)glitch::core::allocProcessBuffer(0x11u);
  snprintf(s, 0x10u, "%d", a2);
  s[16] = 0;
  glitch::core::stringc2stringw(self, s);
  glitch::core::releaseProcessBuffer((glitch::core::Self *)s);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::float2stringc  (binary VA: 0xf37b60)
// Original: glitch::core::float2stringc
// ----------------------------------------------------------------------------
char ** glitch::core::float2stringc(char **self, float a2)
{
  char *s;

  s = (char *)glitch::core::allocProcessBuffer(0x2Fu);
  snprintf(s, 0x2Eu, "%f", a2);
  sub_F24900(self, s);
  if ( s != nullptr )
    glitch::core::releaseProcessBuffer((glitch::core::Self *)s);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::float2stringw  (binary VA: 0xf37be0)
// Original: glitch::core::float2stringw
// ----------------------------------------------------------------------------
glitch::core::Self * glitch::core::float2stringw(glitch::core::Self *self, float a2)
{
  int v2;

  v2 = glitch::core::allocProcessBuffer(0x84u);
  swprintf((wchar_t *)(uintptr_t)v2, 0x20u, (const wchar_t *)&unk_1CB9F00, (double)a2);
  *(uint32_t *)(v2 + 128) = 0;
  sub_F24210(self, (const wchar_t *)v2);
  glitch::core::releaseProcessBuffer((glitch::core::Self *)v2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::makeUpper  (binary VA: 0xf37c70)
// Original: glitch::core::makeUpper
// ----------------------------------------------------------------------------
int glitch::core::makeUpper(glitch::core::Self *self)
{
  int v1;
  uint8_t *v2;
  int result;
  uint8_t *i;

  v1 = *(uint32_t *)self;
  v2 = *(uint8_t **)self;
  result = *(uint32_t *)(*(uint32_t *)self - 4);
  if ( result >= 0 && (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    if ( result != 0 )
    {
      sub_F23930((int *)self, 0, 0);
      v1 = *(uint32_t *)self;
    }
    *(uint32_t *)(v1 - 4) = -1;
    v2 = *(uint8_t **)self;
    result = *(uint32_t *)(*(uint32_t *)self - 4);
    if ( result < 0 )
    {
      v1 = *(uint32_t *)self;
    }
    else
    {
      v1 = *(uint32_t *)self;
      if ( v2 - 12 != (uint8_t *)&dword_20D3E6C )
      {
        if ( result != 0 )
        {
          result = sub_F23930((int *)self, 0, 0);
          v1 = *(uint32_t *)self;
        }
        *(uint32_t *)(v1 - 4) = -1;
        v1 = *(uint32_t *)self;
      }
    }
  }
  for ( i = (uint8_t *)(*(uint32_t *)(v1 - 12) + v1); v2 != i; ++v2 )
  {
    result = (uint8_t)*v2;
    if ( (char)result > 96 && (char)result <= 122 )
    {
      result -= 32;
      *v2 = result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::makeLower  (binary VA: 0xf37d20)
// Original: glitch::core::makeLower
// ----------------------------------------------------------------------------
int glitch::core::makeLower(glitch::core::Self *self)
{
  int v1;
  uint8_t *v2;
  int result;
  uint8_t *i;

  v1 = *(uint32_t *)self;
  v2 = *(uint8_t **)self;
  result = *(uint32_t *)(*(uint32_t *)self - 4);
  if ( result >= 0 && (int *)(v1 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    if ( result != 0 )
    {
      sub_F23930((int *)self, 0, 0);
      v1 = *(uint32_t *)self;
    }
    *(uint32_t *)(v1 - 4) = -1;
    v2 = *(uint8_t **)self;
    result = *(uint32_t *)(*(uint32_t *)self - 4);
    if ( result < 0 )
    {
      v1 = *(uint32_t *)self;
    }
    else
    {
      v1 = *(uint32_t *)self;
      if ( v2 - 12 != (uint8_t *)&dword_20D3E6C )
      {
        if ( result != 0 )
        {
          result = sub_F23930((int *)self, 0, 0);
          v1 = *(uint32_t *)self;
        }
        *(uint32_t *)(v1 - 4) = -1;
        v1 = *(uint32_t *)self;
      }
    }
  }
  for ( i = (uint8_t *)(*(uint32_t *)(v1 - 12) + v1); v2 != i; ++v2 )
  {
    result = (uint8_t)*v2;
    if ( (char)result > 64 && (char)result <= 90 )
    {
      result += 32;
      *v2 = result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::validatePattern  (binary VA: 0xf37dd0)
// Original: glitch::core::validatePattern
// ----------------------------------------------------------------------------
char glitch::core::validatePattern(glitch::core::Self *self)
{
  int v1;
  char v2;
  char *v3;
  char v4;
  char *v5;

  v1 = 1;
  v2 = *(uint8_t *)self;
  if ( *(uint8_t *)self != 0 )
  {
    v3 = (char *)self + 1;
    LOBYTE(v1) = 0;
    do
    {
      while ( v2 != 92 )
      {
        if ( v2 == 63 || v2 == 42 )
          v1 |= 2u;
        v2 = *v3++;
        if ( v2 == 0 )
          goto LABEL_17;
      }
      v4 = *v3;
      if ( *v3 != 110 )
      {
        if ( v4 > 110 )
        {
          if ( v4 != 114 && v4 != 116 )
            return v1;
        }
        else if ( v4 != 63 && v4 != 92 && v4 != 42 )
        {
          return v1;
        }
      }
      v5 = v3 + 1;
      v1 |= 4u;
      v2 = *v5;
      v3 = v5 + 1;
    }
    while ( v2 != 0 );
LABEL_17:
    LOBYTE(v1) = v1 | 1;
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::evalEscapes  (binary VA: 0xf37e50)
// Original: glitch::core::evalEscapes
// ----------------------------------------------------------------------------
const char * glitch::core::evalEscapes(glitch::core::Self *self, char *a2)
{
  const char *result;
  char v3;
  char *v4;
  char *v5;

  result = a2;
  v3 = *(uint8_t *)self;
  if ( *(uint8_t *)self != 0 )
  {
    v4 = (char *)self + 1;
    v5 = a2;
    while ( 1 )
    {
      if ( v3 == 92 )
      {
        v3 = *v4++;
        if ( v3 == 110 )
        {
          v3 = 10;
        }
        else if ( v3 > 110 )
        {
          if ( v3 == 114 )
          {
            v3 = 13;
          }
          else
          {
            if ( v3 != 116 )
              return nullptr;
            v3 = 9;
          }
        }
        else if ( v3 != 63 && v3 != 92 && v3 != 42 )
        {
          return nullptr;
        }
      }
      if ( v4 == nullptr )
        return nullptr;
      *v5++ = v3;
      v3 = *v4++;
      if ( v3 == 0 )
        goto LABEL_18;
    }
  }
  v5 = a2;
LABEL_18:
  *v5 = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::matchesPattern  (binary VA: 0xf37ee0)
// Original: glitch::core::matchesPattern
// ----------------------------------------------------------------------------
bool glitch::core::matchesPattern(glitch::core::Self *self, const char *a2)
{
  const char *v2;
  char v3; // di
  char v4;
  glitch::core::Self *v5;
  char i;
  bool result;
  char v8;
  glitch::core::Self *v9;
  const char *v10;
  glitch::core::Self *v11;
  glitch::core::Self *v12;

  v2 = a2;
  v3 = *(uint8_t *)self;
  if ( *(uint8_t *)self == 42 )
  {
    v5 = self;
    result = true;
    if ( *((uint8_t *)self + 1) == 0 )
      return result;
    v4 = *a2;
    i = 42;
LABEL_25:
    if ( v4 != 0 )
    {
      v10 = nullptr;
      v12 = nullptr;
      while ( 1 )
      {
        v11 = (glitch::core::Self *)((char *)v5 + 1);
        if ( i == 42 )
        {
          i = *((uint8_t *)v5 + 1);
          if ( i == 0 )
            return true;
          v10 = v2 + 1;
          v5 = (glitch::core::Self *)((char *)v5 + 1);
          v12 = v11;
        }
        else
        {
          if ( i == 63 )
            goto LABEL_27;
          if ( i == 92 )
          {
            i = *((uint8_t *)v5 + 1);
            v11 = (glitch::core::Self *)((char *)v5 + 2);
            if ( i == 110 )
            {
              i = 10;
            }
            else if ( i > 110 )
            {
              if ( i == 114 )
              {
                i = 13;
              }
              else
              {
                if ( i != 116 )
                  goto LABEL_41;
                i = 9;
              }
            }
            else if ( i != 63 && i != 92 && i != 42 )
            {
LABEL_41:
              glitch::os::Printer::logf(3, (int)(uintptr_t)("glitch::core::matchesPattern:: invalid pattern - \"%s\""), self);
              return false;
            }
          }
          if ( v4 == i )
          {
LABEL_27:
            v4 = v2[1];
            v5 = v11;
            i = *(uint8_t *)v11;
            ++v2;
          }
          else
          {
            v5 = v12;
            v2 = v10;
            v4 = *v10++;
            i = *(uint8_t *)v12;
          }
        }
        if ( v4 == 0 )
          goto LABEL_9;
      }
    }
    goto LABEL_9;
  }
  v4 = *a2;
  v5 = self;
  if ( *a2 == 0 )
  {
    do
    {
LABEL_9:
      v8 = *(uint8_t *)v5;
      v5 = (glitch::core::Self *)((char *)v5 + 1);
    }
    while ( v8 == 42 );
    return v8 == 0;
  }
  for ( i = *(uint8_t *)self; ; v3 = i )
  {
    if ( i != 63 )
    {
      if ( i == 92 )
        break;
LABEL_6:
      if ( v4 != i )
        return false;
    }
    v9 = v5;
    ++v2;
    v5 = (glitch::core::Self *)((char *)v5 + 1);
    v4 = *v2;
    i = *((uint8_t *)v9 + 1);
    if ( i == 42 || v4 == 0 )
      goto LABEL_25;
  }
  v5 = (glitch::core::Self *)((char *)v5 + 1);
  if ( v3 == 110 )
  {
    i = 10;
    goto LABEL_6;
  }
  if ( v3 > 110 )
  {
    if ( v3 == 114 )
    {
      i = 13;
    }
    else
    {
      if ( v3 != 116 )
        goto LABEL_18;
      i = 9;
    }
    goto LABEL_6;
  }
  if ( v3 == 63 || v3 == 92 || v3 == 42 )
  {
    i = v3;
    goto LABEL_6;
  }
LABEL_18:
  glitch::os::Printer::logf(3, (int)(uintptr_t)("glitch::core::matchesPattern:: invalid pattern - \"%s\""), self);
  return false;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::removeTrailingChar  (binary VA: 0xf380f0)
// Original: glitch::core::removeTrailingChar
// ----------------------------------------------------------------------------
char * glitch::core::removeTrailingChar(glitch::core::Self *self, char *a2)
{
  char *result;

  result = (char *)(strrchr((const char *)self, (char)(uintptr_t)(a2)));
  if ( result != nullptr && result[1] == 0 )
  {
    while ( *result == (uint8_t)(uintptr_t)(a2) && self <= (glitch::core::Self *)result )
      *result-- = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::overrideVertexStreams  (binary VA: 0xf5eff0)
// Original: glitch::core::overrideVertexStreams
// ----------------------------------------------------------------------------
int glitch::core::overrideVertexStreams(int a1, uint32_t *a2, int a3, char a4, char a5, char a6)
{
  int v6;
  char v7; // di
  char v8;
  __m128i *v9;
  __m128i *v10;
  uint32_t *v11;
  bool v12;
  uint32_t *v13;
  int v14;
  int v15;
  unsigned int v16;
  int v17;
  int v18;
  uint8_t v19;
  uint8_t v20;
  int *v21;
  int v22;
  int *v23;
  int v24;
  const char *v25;
  uint8_t v26; // di
  glitch::video::IBuffer::Self ***v27;
  char *v28;
  int v30;
  int v31;
  float *v32;
  int v33;
  float *v34;
  float v35; // xmm0_4
  float v36; // xmm1_4
  int v37;
  int *v38;
  int v39;
  int *v40;
  char v41;
  unsigned int k;
  uint16_t v43;
  int v44;
  unsigned int j;
  unsigned int i;
  unsigned int v47;
  int v48;
  int v49;
  int v50;
  float v51; // xmm4_4
  float v52; // xmm1_4
  float v53; // xmm5_4
  int16_t v54;
  float *v55;
  float *v56;
  float v57; // xmm2_4
  float v58; // xmm0_4
  int v59;
  int v60;
  int v61;
  uint16_t v62;
  uint8_t *v63;
  int v64;
  int16_t v65;
  int v66;
  int v67;
  float *v68;
  int v69;
  float *v70;
  float v71; // xmm0_4
  float v72; // xmm1_4
  uint8_t *v73;
  uint8_t *v74;
  uint32_t *v75;
  uint32_t *v76;
  int v77;
  int v78;
  uint16_t v79; // si
  const char *v80;
  const char *v81;
  uint16_t v82; // si
  unsigned int *v83;
  int v84;
  int v85;
  float *v86;
  float v87; // xmm2_4
  float v88; // xmm4_4
  float v89; // xmm3_4
  int v90;
  float *v91;
  float v92; // xmm2_4
  float v93; // xmm1_4
  float v94; // xmm1_4
  float v95; // xmm0_4
  float *v96;
  float *v97;
  int v98;
  float v99; // xmm0_4
  float v100; // xmm1_4
  int v101;
  int v102;
  int v103;
  int v104;
  float v105;
  float v106;
  int v107;
  float *v108;
  float *v109;
  float v110; // xmm2_4
  int v111;
  int v112;
  float *v113;
  float *v114;
  float v115; // xmm2_4
  float v116; // xmm3_4
  int v117;
  float v118;
  float v119;
  uint16_t ParameterID;
  float v121; // xmm4_4
  float v122; // xmm1_4
  float v123; // xmm5_4
  int16_t v124;
  float *v125;
  float *v126;
  float v127; // xmm2_4
  float v128; // xmm0_4
  int v129;
  int v130;
  int v131;
  void *retaddr;
  int16_t v132;
  uint8_t v133;
  int v134;
  int v135;
  float *v136;
  int v137;
  int v138;
  int v139;
  uint32_t *v140;
  uint32_t *v141;
  char v142;
  uint8_t v143;
  char v144;
  char v145;
  uint16_t *v146;
  int *v147;
  float *v148;
  float *v149;
  int v150;
  float v151;
  int16_t v152;
  uint16_t v153;
  int v154;
  int v155;
  int v156;
  int v157;
  int v158;
  uint16_t v159;
  unsigned int v160;
  int v161;
  int v162;
  int v163;
  uint16_t *v164;
  int v165;
  uint16_t v166;
  int v167;
  int v168;
  int v169;
  int v170;
  int v171;
  uint32_t *v172;
  int v173;
  int v174;
  int v175;
  int v176;
  int v177;
  int v178;
  int v179;
  int v180;
  int v181;
  char v182;
  int v183;
  int v184[4];
  int v185[4];
  float v195[16];
  float v196[32];
  float v197[16];
  alignas(16) uint64_t arr1[30];
  alignas(16) uint64_t arr2[30];
  alignas(4) struct {
    float v186;
    float v187;
    int v188;
  } st_vec3;
  alignas(16) struct {
    int v189[4];
    float v190;
    float v191;
    float v192;
    float v193;
    uint32_t pad0;
    float v194;
  } st_mat;
  alignas(4) struct {
    float v198;
    float v199;
    float v200;
    uint32_t pad0;
    float v201;
    float v202;
    float v203;
    uint32_t pad1;
    float v204;
    float v205;
    float v206;
    uint32_t pad2;
    float v207;
    float v208;
    float v209;
    uint32_t pad3;
    float *v210;
    float *v211;
  } st_xf;

  v174 = a1;
  v172 = a2;
  v6 = a3;
  v7 = a4;
  v182 = a5;
  v144 = a6;
  v147 = *(int **)(a1 + 16);
  v158 = a2[1];
  v150 = *(uint32_t *)(*(uint32_t *)(v147[1] + 24) + 12 * *(uint8_t *)(a1 + 20) + 4);
  v176 = *(uint32_t *)(v150 + 32);
  v175 = a2[4] & *(uint32_t *)(v158 + 4) & *(uint32_t *)(v176 + 40);
  v8 = *(uint8_t *)(v176 + 44);
  v157 = *(uint32_t *)(a1 + 4);
  v9 = (__m128i *)arr1;
  do
    *v9++ = g4_m128_from<__m128i>(0LL);
  while ( v9 != (__m128i *)(arr1 + 30) );
  v10 = (__m128i *)arr2;
  do
    *v10++ = g4_m128_from<__m128i>(0LL);
  while ( v10 != (__m128i *)(arr2 + 30) );
  v11 = (uint32_t *)(v6 + 620);
  v12 = v7 == 0;
  v13 = v11;
  if ( v12 )
    v13 = (uint32_t *)(glitch::core::IdentityMatrix);
  if ( v182 == 0 )
    v11 = (uint32_t *)(glitch::core::IdentityMatrix);
  v141 = v13;
  v14 = *(uint32_t *)(v174 + 12);
  v140 = v11;
  v15 = *(uint32_t *)(v174 + 8);
  v184[0] = -1;
  v16 = v14 - v15;
  v160 = v16;
  if ( v8 == 0 )
  {
LABEL_39:
    v26 = 1;
    goto LABEL_22;
  }
  v152 = v16;
  v181 = 0;
  v183 = 0;
  v145 = 0;
  v173 = 4 * (3 * (uint8_t)(v8 - 1) + 3);
  while ( 1 )
  {
    v17 = *(uint8_t *)(*(uint32_t *)(v176 + 16) + v183 + 4);
    v18 = v175;
    if ( !_bittest(&v18, (uint8_t)v17) )
      goto LABEL_38;
    v19 = *(uint8_t *)(*(uint32_t *)v174 + v17);
    v20 = *(uint8_t *)(*v172 + v17);
    if ( v19 == 0xFF )
      break;
    if ( v19 >= *(uint8_t *)(v157 + 13) )
      break;
    v177 = v157 + 16 * v19 + 20;
    if ( *(uint32_t *)v177 == 0 )
      break;
    if ( v20 < *(uint8_t *)(v158 + 13) )
    {
      v21 = (int *)&arr2[v20];
      v154 = v158 + 16 * v20 + 20;
      v22 = v21[1];
      if ( v22 == 0 )
      {
        if ( *(uint32_t *)v154 == 0 )
          goto LABEL_170;
        *v21 = v154;
        v133 = v19;
        v78 = glitch::video::IBuffer::mapInternal(
                *(glitch::video::IBuffer::Self **)v154,
                1u,
                0,
                *(uint32_t *)(*(uint32_t *)v154 + 20),
                0);
        v22 = 0;
        v19 = v133;
        if ( v78 != 0 )
          v22 = *(uint32_t *)(v154 + 4) + v78;
        v21[1] = v22;
        if ( v22 == 0 )
        {
          v37 = v154;
          goto LABEL_107;
        }
      }
      v23 = (int *)&arr1[v19];
      v24 = v23[1];
      if ( v24 != 0 )
        goto LABEL_18;
      if ( *(uint32_t *)v177 != 0 )
      {
        *v23 = v177;
        v134 = v22;
        v167 = glitch::video::IBuffer::mapInternal(
                 *(glitch::video::IBuffer::Self **)v177,
                 0,
                 0,
                 *(uint32_t *)(*(uint32_t *)v177 + 20),
                 0);
        v24 = 0;
        v22 = v134;
        if ( v167 != 0 )
          v24 = *(uint32_t *)(v177 + 4) + v167;
        v23[1] = v24;
        if ( v24 == 0 )
        {
          v81 = "unknown";
          v82 = *(uint16_t *)(v154 + 8);
          if ( v82 != 255 )
            v81 = glitch::video::getStringsInternal_ead9ea30()[v82];
          v26 = 0;
          glitch::os::Printer::logf(2, (int)(uintptr_t)("Cannot map input buffer for batching stream %s."), v81);
          goto LABEL_22;
        }
LABEL_18:
        v148 = (float *)(v24 + *(uint32_t *)(v174 + 8) * *(uint16_t *)(v177 + 14));
        v149 = (float *)(v22 + v172[2] * *(uint16_t *)(v154 + 14));
        switch ( v17 )
        {
          case 0:
            if ( (*(uint8_t *)(v157 + 14) & 4) != 0 )
            {
              v86 = *(float **)(v157 + 16);
              sub_F59BC0(&st_xf.v198, v141);
              st_xf.v210 = v86;
              st_xf.v211 = v86 + 3;
              if ( v86 != (float *)-12 )
              {
                v87 = v86[3];
                v88 = v86[4];
                v89 = v86[5];
                st_xf.v208 = (float)((float)((float)(st_xf.v199 * v87) + (float)(st_xf.v202 * v88)) + st_xf.v208) + (float)(st_xf.v205 * v89);
                st_xf.v209 = (float)((float)((float)(st_xf.v200 * v87) + (float)(st_xf.v203 * v88)) + st_xf.v209) + (float)(st_xf.v206 * v89);
                st_xf.v207 = (float)((float)((float)(v87 * st_xf.v198) + (float)(v88 * st_xf.v201)) + st_xf.v207) + (float)(v89 * st_xf.v204);
              }
              if ( v86 != nullptr )
              {
                st_xf.v198 = *v86 * st_xf.v198;
                st_xf.v199 = *v86 * st_xf.v199;
                st_xf.v200 = *v86 * st_xf.v200;
                st_xf.v201 = v86[1] * st_xf.v201;
                st_xf.v202 = v86[1] * st_xf.v202;
                st_xf.v203 = v86[1] * st_xf.v203;
                st_xf.v204 = v86[2] * st_xf.v204;
                st_xf.v205 = v86[2] * st_xf.v205;
                st_xf.v206 = v86[2] * st_xf.v206;
              }
            }
            else
            {
              sub_F59BC0(&st_xf.v198, v141);
              st_xf.v210 = nullptr;
              st_xf.v211 = nullptr;
            }
            v30 = *(uint16_t *)(v154 + 14);
            v31 = *(uint16_t *)(v177 + 10);
            if ( v31 == 2 )
            {
              if ( v152 != 0 )
              {
                v156 = *(uint16_t *)(v154 + 14);
                v112 = 0;
                v170 = *(uint16_t *)(v177 + 14);
                v113 = v148;
                v114 = v149;
                do
                {
                  ++v112;
                  v115 = (float)*((int16_t *)v113 + 2);
                  v116 = (float)*((int16_t *)v113 + 1);
                  v117 = *(int16_t *)v113;
                  v113 = (float *)((char *)v113 + v170);
                  *v114 = (float)((float)((float)(st_xf.v198 * (float)v117) + (float)(st_xf.v201 * v116)) + st_xf.v207)
                        + (float)(st_xf.v204 * v115);
                  v114[1] = (float)((float)((float)(st_xf.v199 * (float)v117) + (float)(st_xf.v202 * v116)) + st_xf.v208)
                          + (float)(st_xf.v205 * v115);
                  v114[2] = (float)((float)((float)((float)v117 * st_xf.v200) + (float)(v116 * st_xf.v203)) + st_xf.v209)
                          + (float)(v115 * st_xf.v206);
                  v114 = (float *)((char *)v114 + v156);
                }
                while ( v112 != (uint16_t)(v152 - 1) + 1 );
              }
            }
            else if ( v31 == 6 && v152 != 0 )
            {
              v161 = *(uint16_t *)(v177 + 14);
              v32 = v149;
              v33 = 0;
              v34 = v148;
              do
              {
                ++v33;
                *v32 = (float)((float)((float)(*v34 * st_xf.v198) + (float)(v34[1] * st_xf.v201)) + st_xf.v207) + (float)(v34[2] * st_xf.v204);
                v32[1] = (float)((float)((float)(*v34 * st_xf.v199) + (float)(v34[1] * st_xf.v202)) + st_xf.v208) + (float)(v34[2] * st_xf.v205);
                v35 = (float)(*v34 * st_xf.v200) + (float)(v34[1] * st_xf.v203);
                v36 = v34[2] * st_xf.v206;
                v34 = (float *)((char *)v34 + v161);
                v32[2] = (float)(v35 + st_xf.v209) + v36;
                v32 = (float *)((char *)v32 + v30);
              }
              while ( v33 != (uint16_t)(v152 - 1) + 1 );
            }
            goto LABEL_38;
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 7:
          case 8:
            v143 = *(uint16_t *)(v177 + 8) - 1;
            memset(v196, 0, 0x40u);
            v196[0] = 1.0;
            v196[5] = 1.0;
            v196[10] = 1.0;
            v196[15] = 1.0;
            if ( v144 != 0 )
            {
              v60 = *(uint32_t *)(v176 + 36);
              v164 = (uint16_t *)(v60 + 2 * *(uint16_t *)(v60 + v181));
              v146 = (uint16_t *)(v60 + 2 * *(uint16_t *)(v60 + v181 + 2));
              if ( v164 != v146 )
              {
                v142 = 0;
                do
                {
                  v62 = *v164;
                  memset(v195, 0, sizeof(v195));
                  v195[10] = 1.0;
                  v195[15] = 1.0;
                  v159 = v62;
                  v195[5] = 1.0;
                  v195[0] = 1.0;
                  v153 = v62 - *(uint16_t *)(v176 + 24);
                  v63 = (uint8_t *)(*(uint32_t *)(v176 + 20) + 16 * v62);
                  v64 = v63[8];
                  v65 = *(uint16_t *)(*(uint32_t *)(v150 + 36) + 2 * v153);
                  v132 = v65;
                  if ( v64 == 2 )
                  {
                    v185[0] = 0;
                    if ( v65 != -1 )
                    {
                      if ( v65 < 0 )
                        glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_intrusive_ptr_video_ITex_c4ab82(
                          *(glitch::video::CGlobalMaterialParameterManager::Self **)(*(uint32_t *)(v147[1] + 4) + 464),
                          v65 & 0x7FFF,
                          0,
                          v185);
                      else
                        glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_intrusive_ptr_video_ITex_c4ab82(
                          (int)(uintptr_t)(v147),
                          v65,
                          0,
                          v185);
                      if ( v185[0] != 0 )
                      {
                        st_vec3.v186 = 0.0;
                        st_vec3.v187 = 0.0;
                        st_vec3.v188 = 0;
                        memset(st_mat.v189, 0, 12);
                        G4_VCALL<void>(v185[0], 56, &st_vec3.v186, st_mat.v189);
                        if ( v142 == 0 )
                        {
                          v142 = 1;
                          v195[8] = *(float *)st_mat.v189;
                          v195[9] = *(float *)&st_mat.v189[1];
                          v195[0] = st_vec3.v186;
                          v195[5] = st_vec3.v187;
                        }
                      }
                    }
                    sub_5ED480(v185);
                  }
                  else if ( v64 == 3 )
                  {
                    if ( v63[9] == 10 )
                    {
                      if ( v65 != -1 )
                      {
                        if ( v65 < 0 )
                          glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_CMatrix3_float_4a1266(
                            *(glitch::video::CGlobalMaterialParameterManager::Self **)(*(uint32_t *)(v147[1] + 4) + 464),
                            v65 & 0x7FFF,
                            0,
                            st_mat.v189);
                        else
                          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_CMatrix3_float_4a1266(
                            (int)(uintptr_t)(v147),
                            v65,
                            0,
                            st_mat.v189);
                      }
                      v195[4] = *(float *)&st_mat.v189[3];
                      v195[5] = st_mat.v190;
                      v195[0] = *(float *)st_mat.v189;
                      v195[1] = *(float *)&st_mat.v189[1];
                      v195[6] = st_mat.v191;
                      v195[2] = *(float *)&st_mat.v189[2];
                      v195[3] = 0.0;
                      v195[8] = st_mat.v192;
                      v195[7] = 0.0;
                      memset(&v195[11], 0, 16);
                      v195[9] = st_mat.v193;
                      v195[10] = st_mat.v194;
                      v195[15] = 1.0;
                    }
                    else if ( v63[9] == 11 && v65 != -1 )
                    {
                      if ( v65 < 0 )
                        glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter(
                          *(glitch::video::detail::IMaterialParameters<glitch::video::CGlobalMaterialParameterManager::Self, glitch::video::detail::globalmaterialparametermanager::SEmptyBase> **)(*(uint32_t *)(v147[1] + 4) + 464),
                          v65 & 0x7FFF,
                          0,
                          (glitch::core::CMatrix4<float> *)v195);
                      else
                        glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter(
                          (glitch::video::detail::IMaterialParameters<glitch::video::CMaterial::Self, glitch::ISharedMemoryBlockHeader<glitch::video::CMaterial::Self>> *)v147,
                          v65,
                          0,
                          (glitch::core::CMatrix4<float> *)v195);
                    }
                  }
                  else
                  {
                    v61 = v63[9];
                    switch ( v61 )
                    {
                      case 6:
                        v105 = 0.0;
                        st_mat.v189[0] = 0;
                        st_mat.v189[1] = 0;
                        v106 = 0.0;
                        if ( v132 != -1 )
                        {
                          v137 = v64;
                          if ( v132 < 0 )
                            glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector2d_float_5a50a3(
                              *(glitch::video::CGlobalMaterialParameterManager::Self **)(*(uint32_t *)(v147[1] + 4) + 464),
                              v132 & 0x7FFF,
                              0,
                              st_mat.v189);
                          else
                            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector2d_float_5a50a3(
                              (int)(uintptr_t)(v147),
                              v132,
                              0,
                              st_mat.v189);
                          v106 = *(float *)&st_mat.v189[1];
                          v105 = *(float *)st_mat.v189;
                          v64 = v137;
                        }
                        if ( v64 == 56 )
                        {
                          v195[5] = v106;
                          v195[0] = v105;
                          if ( (uint16_t)(v159 + 1) < *(uint16_t *)(v176 + 26) )
                          {
                            v130 = *(uint32_t *)(v176 + 20) + 16 * (uint16_t)(v159 + 1);
                            if ( *(uint8_t *)(v130 + 8) == 57 && *(uint8_t *)(v130 + 10) == v63[10] )
                            {
                              glitch::video::getMaterialParameter_vector2d_float_d6e7fe(
                                v147,
                                *(uint16_t *)(*(uint32_t *)(v150 + 36) + 2 * (uint16_t)(v153 + 1)),
                                st_mat.v189);
                              v195[8] = *(float *)st_mat.v189;
                              v195[9] = *(float *)&st_mat.v189[1];
                            }
                          }
                        }
                        else
                        {
                          v195[8] = v105;
                          v195[9] = v106;
                        }
                        break;
                      case 7:
                        v118 = 0.0;
                        memset(st_mat.v189, 0, 12);
                        if ( v132 == -1 )
                        {
                          v151 = 0.0;
                          v119 = 0.0;
                        }
                        else
                        {
                          v138 = v64;
                          if ( v132 < 0 )
                            glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector3d_float_ee07cf(
                              *(glitch::video::CGlobalMaterialParameterManager::Self **)(*(uint32_t *)(v147[1] + 4) + 464),
                              v132 & 0x7FFF,
                              0,
                              st_mat.v189);
                          else
                            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector3d_float_ee07cf(
                              (int)(uintptr_t)(v147),
                              v132,
                              0,
                              st_mat.v189);
                          v119 = *(float *)st_mat.v189;
                          v151 = *(float *)&st_mat.v189[1];
                          v118 = *(float *)&st_mat.v189[2];
                          v64 = v138;
                        }
                        if ( v64 == 56 )
                        {
                          v195[0] = v119;
                          v195[10] = v118;
                          v195[5] = v151;
                          if ( (uint16_t)(v159 + 1) < *(uint16_t *)(v176 + 26) )
                          {
                            v131 = *(uint32_t *)(v176 + 20) + 16 * (uint16_t)(v159 + 1);
                            if ( *(uint8_t *)(v131 + 8) == 57 && *(uint8_t *)(v131 + 10) == v63[10] )
                            {
                              glitch::video::getMaterialParameter_vector3d_float_de4042(
                                v147,
                                *(uint16_t *)(*(uint32_t *)(v150 + 36) + 2 * (uint16_t)(v153 + 1)),
                                st_mat.v189);
                              v195[12] = *(float *)st_mat.v189;
                              v195[13] = *(float *)&st_mat.v189[1];
                              v195[14] = *(float *)&st_mat.v189[2];
                            }
                          }
                        }
                        else
                        {
                          v195[12] = v119;
                          v195[13] = v151;
                          v195[14] = v118;
                        }
                        break;
                      case 8:
                        *(g4_int128_t *)st_mat.v189 = 0;
                        if ( v132 == -1 )
                        {
                          v104 = 0;
                          v103 = 0;
                          v102 = 0;
                          v101 = 0;
                        }
                        else
                        {
                          if ( v132 < 0 )
                            glitch::video::detail::IMaterialParameters_video_CGlobalMaterialPar_81937e::getParameter_vector4d_float_151dd6(
                              *(glitch::video::CGlobalMaterialParameterManager::Self **)(*(uint32_t *)(v147[1] + 4) + 464),
                              v132 & 0x7FFF,
                              0,
                              st_mat.v189);
                          else
                            glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_vector4d_float_151dd6(
                              (int)(uintptr_t)(v147),
                              v132,
                              0,
                              st_mat.v189);
                          v101 = st_mat.v189[1];
                          v102 = st_mat.v189[0];
                          v103 = st_mat.v189[3];
                          v104 = st_mat.v189[2];
                        }
                        LODWORD(v195[0]) = v102;
                        LODWORD(v195[5]) = v101;
                        LODWORD(v195[8]) = v104;
                        LODWORD(v195[9]) = v103;
                        break;
                      default:
                        break;
                    }
                  }
                  sub_5F87C0(v197, v195, v196);
                  std::memcpy(&v196[16], v197, 64);
                  std::memcpy(v196, v197, 64);
                  ++v164;
                }
                while ( v164 != v146 );
              }
            }
            if ( (*(uint16_t *)(v157 + 14) & (8 << ((v143) & 31))) != 0 )
            {
              v90 = *(uint32_t *)(v157 + 16);
              v91 = (float *)(v90 + 8 * (3 * v143 + 3));
              v136 = (float *)(v90 + 24 * v143 + 36);
              sub_F59BC0(&st_xf.v198, v196);
              st_xf.v210 = v91;
              st_xf.v211 = v136;
              if ( v136 != nullptr )
              {
                v92 = v136[1];
                v93 = *v136;
                st_xf.v205 = (float)((float)(st_xf.v199 * *v136) + (float)(st_xf.v202 * v92)) + st_xf.v205;
                st_xf.v204 = (float)((float)(v93 * st_xf.v198) + (float)(v92 * st_xf.v201)) + st_xf.v204;
              }
              if ( v91 != nullptr )
              {
                v94 = *v91;
                v95 = v91[1];
                st_xf.v198 = st_xf.v198 * *v91;
                st_xf.v199 = v94 * st_xf.v199;
                st_xf.v201 = st_xf.v201 * v95;
                st_xf.v202 = v95 * st_xf.v202;
              }
            }
            else
            {
              sub_F59BC0(&st_xf.v198, v196);
              st_xf.v210 = nullptr;
              st_xf.v211 = nullptr;
            }
            v66 = *(uint16_t *)(v177 + 10);
            v67 = *(uint16_t *)(v154 + 14);
            if ( v66 == 2 )
            {
              if ( v152 != 0 )
              {
                v155 = *(uint16_t *)(v154 + 14);
                v107 = 0;
                v169 = *(uint16_t *)(v177 + 14);
                v108 = v148;
                v109 = v149;
                do
                {
                  ++v107;
                  v110 = (float)*((int16_t *)v108 + 1);
                  v111 = *(int16_t *)v108;
                  v108 = (float *)((char *)v108 + v169);
                  *v109 = (float)((float)(st_xf.v198 * (float)v111) + (float)(st_xf.v201 * v110)) + st_xf.v204;
                  v109[1] = (float)((float)((float)v111 * st_xf.v199) + (float)(v110 * st_xf.v202)) + st_xf.v205;
                  v109 = (float *)((char *)v109 + v155);
                }
                while ( v107 != (uint16_t)(v152 - 1) + 1 );
              }
            }
            else if ( v66 == 6 && v152 != 0 )
            {
              v165 = *(uint16_t *)(v177 + 14);
              v68 = v149;
              v69 = 0;
              v70 = v148;
              do
              {
                ++v69;
                *v68 = (float)((float)(*v70 * st_xf.v198) + (float)(v70[1] * st_xf.v201)) + st_xf.v204;
                v71 = *v70;
                v72 = v70[1];
                v70 = (float *)((char *)v70 + v165);
                v68[1] = (float)((float)(v71 * st_xf.v199) + (float)(v72 * st_xf.v202)) + st_xf.v205;
                v68 = (float *)((char *)v68 + v67);
              }
              while ( v69 != (uint16_t)(v152 - 1) + 1 );
            }
            goto LABEL_38;
          case 16:
          case 19:
          case 20:
          case 21:
          case 22:
          case 23:
          case 24:
          case 25:
          case 26:
            sub_F59BC0(&st_xf.v198, v140);
            v48 = *(uint16_t *)(v177 + 14);
            v49 = *(uint16_t *)(v154 + 14);
            v50 = *(uint16_t *)(v177 + 10);
            if ( v50 == 2 )
            {
              st_xf.v199 = 0.00003051851f * st_xf.v199;
              v121 = 0.00003051851f * st_xf.v198;
              v122 = 0.00003051851f * st_xf.v201;
              v123 = 0.00003051851f * st_xf.v204;
              st_xf.v200 = 0.00003051851f * st_xf.v200;
              st_xf.v198 = 0.00003051851f * st_xf.v198;
              st_xf.v201 = 0.00003051851f * st_xf.v201;
              st_xf.v204 = 0.00003051851f * st_xf.v204;
              st_xf.v202 = 0.00003051851f * st_xf.v202;
              st_xf.v203 = 0.00003051851f * st_xf.v203;
              st_xf.v205 = 0.00003051851f * st_xf.v205;
              st_xf.v206 = 0.00003051851f * st_xf.v206;
              if ( v152 != 0 )
              {
                v171 = v49;
                v124 = v152 - 1;
                v125 = v149;
                v180 = v48;
                v126 = v148;
                while ( 1 )
                {
                  v127 = (float)*((int16_t *)v126 + 2);
                  v128 = (float)*((int16_t *)v126 + 1);
                  v129 = *(int16_t *)v126;
                  v126 = (float *)((char *)v126 + v180);
                  *v125 = (float)((float)(v122 * v128) + (float)(v121 * (float)v129)) + (float)(v123 * v127);
                  v125[1] = (float)((float)(st_xf.v202 * v128) + (float)(st_xf.v199 * (float)v129)) + (float)(st_xf.v205 * v127);
                  v125[2] = (float)((float)(v128 * st_xf.v203) + (float)((float)v129 * st_xf.v200)) + (float)(v127 * st_xf.v206);
                  v125 = (float *)((char *)v125 + v171);
                  if ( v124 == 0 )
                    break;
                  v121 = st_xf.v198;
                  --v124;
                  v122 = st_xf.v201;
                  v123 = st_xf.v204;
                }
              }
            }
            else if ( v50 == 6 )
            {
              if ( v152 != 0 )
              {
                v179 = *(uint16_t *)(v177 + 14);
                v168 = *(uint16_t *)(v154 + 14);
                v96 = v149;
                v97 = v148;
                v98 = 0;
                do
                {
                  ++v98;
                  *v96 = (float)((float)(v97[1] * st_xf.v201) + (float)(*v97 * st_xf.v198)) + (float)(v97[2] * st_xf.v204);
                  v96[1] = (float)((float)(v97[1] * st_xf.v202) + (float)(*v97 * st_xf.v199)) + (float)(v97[2] * st_xf.v205);
                  v99 = (float)(v97[1] * st_xf.v203) + (float)(*v97 * st_xf.v200);
                  v100 = v97[2] * st_xf.v206;
                  v97 = (float *)((char *)v97 + v179);
                  v96[2] = v99 + v100;
                  v96 = (float *)((char *)v96 + v168);
                }
                while ( v98 != (uint16_t)(v152 - 1) + 1 );
              }
            }
            else if ( *(uint16_t *)(v177 + 10) == 0 )
            {
              v51 = st_xf.v198 * 0.007874016f;
              st_xf.v198 = st_xf.v198 * 0.007874016f;
              st_xf.v199 = st_xf.v199 * 0.007874016f;
              st_xf.v200 = st_xf.v200 * 0.007874016f;
              v52 = st_xf.v201 * 0.007874016f;
              st_xf.v201 = st_xf.v201 * 0.007874016f;
              st_xf.v202 = st_xf.v202 * 0.007874016f;
              st_xf.v203 = st_xf.v203 * 0.007874016f;
              v53 = st_xf.v204 * 0.007874016f;
              st_xf.v204 = st_xf.v204 * 0.007874016f;
              st_xf.v205 = st_xf.v205 * 0.007874016f;
              st_xf.v206 = 0.007874016f * st_xf.v206;
              if ( v152 != 0 )
              {
                v163 = v49;
                v54 = v152 - 2;
                v55 = v149;
                v178 = v48;
                v56 = v148;
                while ( 1 )
                {
                  v57 = (float)*((char *)v56 + 2);
                  v58 = (float)*((char *)v56 + 1);
                  v59 = *(char *)v56;
                  v56 = (float *)((char *)v56 + v178);
                  *v55 = (float)((float)(v52 * v58) + (float)(v51 * (float)v59)) + (float)(v53 * v57);
                  v55[1] = (float)((float)(st_xf.v202 * v58) + (float)(st_xf.v199 * (float)v59)) + (float)(st_xf.v205 * v57);
                  v55[2] = (float)((float)(v58 * st_xf.v203) + (float)((float)v59 * st_xf.v200)) + (float)(v57 * st_xf.v206);
                  v55 = (float *)((char *)v55 + v163);
                  if ( v54 == -1 )
                    break;
                  v51 = st_xf.v198;
                  --v54;
                  v52 = st_xf.v201;
                  v53 = st_xf.v204;
                }
              }
            }
            goto LABEL_38;
          case 17:
            if ( v160 != 0 )
            {
              v75 = (uint32_t *)(v22 + v172[2] * *(uint16_t *)(v154 + 14));
              v76 = (uint32_t *)(v24 + *(uint32_t *)(v174 + 8) * *(uint16_t *)(v177 + 14));
              v77 = 0;
              do
              {
                *v75 = *v76;
                ++v77;
                v76 = (uint32_t *)((char *)v76 + *(uint16_t *)(v177 + 14));
                v75 = (uint32_t *)((char *)v75 + *(uint16_t *)(v154 + 14));
              }
              while ( v160 > (uint16_t)v77 );
            }
            goto LABEL_38;
          case 29:
            if ( v160 != 0 )
            {
              v73 = (uint8_t *)(v22 + v172[2] * *(uint16_t *)(v154 + 14));
              v74 = (uint8_t *)(v24 + *(uint32_t *)(v174 + 8) * *(uint16_t *)(v177 + 14));
              v166 = 0;
              do
              {
                ++v166;
                *v73 = *v74;
                v74 += *(uint16_t *)(v177 + 14);
                v73 += *(uint16_t *)(v154 + 14);
              }
              while ( v160 > v166 );
            }
            goto LABEL_38;
          default:
            goto LABEL_19;
        }
      }
LABEL_170:
      v26 = 0;
      goto LABEL_22;
    }
LABEL_38:
    v183 += 12;
    v181 += 2;
    if ( v183 == v173 )
      goto LABEL_39;
  }
  if ( v20 == 0xFF )
    goto LABEL_38;
  if ( v20 >= *(uint8_t *)(v158 + 13) )
    goto LABEL_38;
  v37 = v158 + 16 * v20 + 20;
  if ( *(uint32_t *)v37 == 0 )
    goto LABEL_38;
  v38 = (int *)&arr2[v20];
  v162 = v38[1];
  if ( v162 == 0 )
  {
    v83 = *(unsigned int **)v37;
    *v38 = v37;
    v135 = v37;
    v84 = glitch::video::IBuffer::mapInternal((glitch::video::IBuffer::Self *)v83, 1u, 0, v83[5], 0);
    v85 = 0;
    v37 = v135;
    if ( v84 != 0 )
      v85 = v84 + *(uint32_t *)(v135 + 4);
    v38[1] = v85;
    v162 = v85;
    if ( v85 == 0 )
    {
LABEL_107:
      v79 = *(uint16_t *)(v37 + 8);
      v80 = "unknown";
      if ( v79 != 255 )
        v80 = glitch::video::getStringsInternal_ead9ea30()[v79];
      v26 = 0;
      glitch::os::Printer::logf(2, (int)(uintptr_t)("Cannot map output buffer for batching stream %s."), v80);
LABEL_22:
      v27 = (glitch::video::IBuffer::Self ***)(arr2 + 30);
      do
      {
        v27 -= 2;
        if ( v27[1] != nullptr )
        {
          glitch::video::IBuffer::unmap(**v27);
          *v27 = nullptr;
          v27[1] = nullptr;
        }
      }
      while ( v27 != (glitch::video::IBuffer::Self ***)arr2 );
      for ( int g4_unmap_i = 29; g4_unmap_i >= 0; --g4_unmap_i )
      {
        uint32_t *g4_slot = reinterpret_cast<uint32_t *>(&arr1[g4_unmap_i]);
        if ( g4_slot[1] != 0 )
        {
          glitch::video::IBuffer::unmap(**(glitch::video::IBuffer::Self ***)g4_slot);
          g4_slot[0] = 0;
          g4_slot[1] = 0;
        }
      }
      return v26;
    }
  }
  v39 = *(uint16_t *)(v37 + 14);
  v40 = (int *)(v172[2] * v39 + v162);
  switch ( v17 )
  {
    case 0:
      goto LABEL_38;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      if ( v160 != 0 )
      {
        v47 = v160;
        do
        {
          --v47;
          *v40 = 0;
          v40[1] = 0;
          v40 = (int *)((char *)v40 + v39);
        }
        while ( v47 != 0 );
      }
      goto LABEL_38;
    case 16:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
      for ( i = v160; i != 0; v40 = (int *)((char *)v40 + v39) )
      {
        --i;
        *v40 = 0;
        v40[1] = 1065353216;
        v40[2] = 0;
      }
      goto LABEL_38;
    case 17:
      if ( v145 == 0 )
      {
        v139 = v37;
        ParameterID = glitch::video::CMaterialRenderer::getParameterID(v147[1], 6, 0, 0);
        v145 = 1;
        v37 = v139;
        if ( ParameterID != 0xFFFF )
        {
          glitch::video::detail::IMaterialParameters_video_CMaterial_ISharedM_2c2257::getParameter_video_SColor_13ebcf(
            (int)(uintptr_t)(v147),
            ParameterID,
            0,
            v184);
          v37 = v139;
        }
      }
      v43 = *(uint16_t *)(v37 + 14);
      v44 = v184[0];
      if ( v160 != 0 )
      {
        for ( j = v160; j != 0; --j )
        {
          *v40 = v44;
          v40 = (int *)((char *)v40 + v43);
        }
      }
      goto LABEL_38;
    case 29:
      v41 = *(uint8_t *)(v174 + 21);
      if ( v160 != 0 )
      {
        for ( k = v160; k != 0; --k )
        {
          *(uint8_t *)v40 = v41;
          v40 = (int *)((char *)v40 + v39);
        }
      }
      goto LABEL_38;
    default:
LABEL_19:
      v25 = "unknown";
      if ( (uint16_t)v17 != 255 )
        v25 = glitch::video::getStringsInternal_ead9ea30()[v17];
      v26 = 0;
      glitch::os::Printer::logf(2, (int)(uintptr_t)("Cannot batch an item with stream %s"), v25);
      goto LABEL_22;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::core::createQuantizedBuffer  (binary VA: 0xf616a0)
// Original: glitch::core::createQuantizedBuffer
// ----------------------------------------------------------------------------
int * glitch::core::createQuantizedBuffer(int *a1, int *a2, int a3, int a4)
{
  int v4;
  int v5;
  volatile int32_t *v6;
  volatile int32_t **v7;
  volatile int32_t *v8;
  int *v9;
  int *v10;
  volatile int32_t *v11;
  int *v12;
  int *v13;
  volatile int32_t *v14;
  uint16_t v15;
  uint16_t v16; // si
  int v17;
  int v18;
  uint16_t v19;
  uint16_t v20;
  uint16_t v21;
  volatile int32_t *v22;
  int *v23;
  int *v24;
  int v25;
  int v26;
  volatile int32_t *v27;
  bool v28;
  volatile int32_t *v29;
  volatile int32_t *v30;
  volatile int32_t *v31;
  char *v32;
  int *i;
  uint16_t v34;
  size_t v35;
  void *v36;
  volatile int32_t *v37;
  unsigned int ActiveAttributeMask;
  volatile int32_t ***v39;
  volatile int32_t *v40;
  int *v41;
  int *v42;
  int v43;
  volatile int32_t *v44;
  volatile int32_t *v45;
  volatile int32_t *v46;
  volatile int32_t *v47;
  unsigned int *v48;
  uint16_t v49;
  float *v50;
  uint16_t *v51;
  int v52;
  size_t v53;
  float v54; // xmm1_4
  float v55; // xmm2_4
  float v56; // xmm3_4
  float v57; // xmm7_4
  int v58;
  float v59; // xmm0_4
  glitch::video::CVertexStreams::Self *v60;
  float *v61;
  glitch::video::CVertexStreams::Self *v62;
  float *v63;
  volatile int32_t **v64;
  volatile int32_t *v65;
  volatile int32_t *v66;
  int v67;
  char v68; // di
  int v69;
  glitch::video::CVertexStreams::Self *v70;
  int v71;
  glitch::video::CVertexStreams::Self *v72;
  char *v73;
  size_t v75;
  float v76; // xmm1_4
  float v77; // xmm2_4
  float v78; // xmm5_4
  float v79; // xmm6_4
  uint16_t *v80;
  float v81; // xmm0_4
  int v82;
  int v83;
  float *v84;
  float *v85;
  int v86;
  unsigned int v87;
  volatile int32_t **v88;
  int v89;
  float v90; // xmm1_4
  int v91;
  int v92;
  volatile int32_t *v93;
  int *v94;
  int *v95;
  int v96;
  volatile int32_t *v97;
  volatile int32_t *v98;
  uint16_t v99;
  int v100;
  float v101; // xmm1_4
  float *v102;
  int v103;
  float v104; // xmm3_4
  float v105; // xmm4_4
  float v106; // xmm0_4
  float *v107;
  int v108;
  float v109; // xmm0_4
  float v110; // xmm4_4
  float v111; // xmm5_4
  float v112; // xmm6_4
  float v113; // xmm6_4
  int v114;
  unsigned int v115;
  unsigned int v116;
  int v117;
  unsigned int v118;
  char *v119;
  uint32_t *v120;
  char *v121;
  int v122;
  char *v123;
  int *v124;
  char v125;
  unsigned int v126;
  int *v127;
  char v128; // di
  unsigned int v129;
  char v130;
  int v131;
  int *v132;
  char v133; // di
  int *v134;
  int *v135;
  char v136; // di
  int *v137;
  int v138;
  int v139;
  int v140;
  int *v141;
  int *v142;
  int *v143;
  int *v144;
  volatile int32_t *v145;
  unsigned int v146;
  volatile int32_t *v147;
  int *v148;
  volatile int32_t *v149;
  volatile int32_t *v150;
  int *v151;
  int *v152;
  volatile int32_t *v153;
  int *v154;
  int v155;
  volatile int32_t *v156;
  volatile int32_t *v157;
  volatile int32_t *v158;
  volatile int32_t *v159;
  volatile int32_t *v160;
  volatile int32_t *v161;
  int *v162;
  volatile int32_t *v163;
  int *v164;
  float v165;
  volatile int32_t *v166;
  int v167;
  int16_t v168;
  float v169;
  volatile int32_t *v170;
  int *v171;
  char *v172;
  int v173;
  int v174;
  int *v175;
  int *v176;
  int v177;
  char *v178;
  int *v179;
  int v180;
  int v181;
  glitch::video::IBuffer::Self *v182;
  glitch::video::IBuffer::Self *v183;
  uint16_t v184;
  int v185;
  char *v186;
  uint32_t *v187;
  uint16_t v188;
  volatile int32_t ***v189;
  uint32_t *v190;
  char *v191;
  size_t n;
  size_t na;
  size_t nb;
  int nc;
  size_t nd;
  int v197;
  uint16_t *v198;
  uint16_t v199;
  uint16_t v200;
  unsigned int *v201;
  uint16_t v202;
  int16_t v203;
  volatile int32_t **v204;
  size_t j;
  size_t v206;
  size_t v207;
  int v208;
  uint16_t *v209;
  int *v210;
  int v211;
  unsigned int v212;
  uint32_t v213[3];
  int *v214;
  glitch::video::CVertexStreams::Self *v215;
  volatile int32_t *v216;
  int **v241;
  alignas(4) struct {
    volatile int32_t *v217;
    volatile int32_t *v218;
    int16_t v219;
    int16_t v220;
  } st_key1;
  alignas(4) struct {
    volatile int32_t *v221;
    volatile int32_t *v222;
    int16_t v223;
    int16_t v224;
  } st_key2;
  alignas(4) struct {
    volatile int32_t *v225;
    volatile int32_t *v226;
    int16_t v227;
    int16_t v228;
  } st_key3;
  alignas(4) struct {
    int v229;
    int v230;
    int v231;
    int v232;
    char v233;
    char v234;
    uint8_t pad0[2];
  } st_bdesc;
  alignas(4) struct {
    char v235[4];
    int v236;
    void *v237;
    int *v238;
    int *v239;
    int v240;
  } st_rb;

  v241 = &a1;
  v175 = a2;
  v180 = a3;
  st_rb.v238 = &st_rb.v236;
  st_rb.v239 = &st_rb.v236;
  st_rb.v237 = nullptr;
  v164 = a1;
  st_rb.v240 = 0;
  st_rb.v236 = 0;
  v173 = a4;
  v4 = *(uint32_t *)(*a2 + 8);
  if ( v4 != 0 )
    __sync_add_and_fetch((volatile int32_t *)v4, 1u);
  v167 = *(uint32_t *)(v4 + 8);
  if ( __sync_fetch_and_add((volatile int32_t *)v4, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy((glitch::video::CVertexStreams::Self *)v4);
    gll_operator_delete_arr(v4);
  }
  v5 = 0;
  v209 = (uint16_t *)&dword_14;
  v6 = *(volatile int32_t **)(*v175 + 8);
  if ( v6 != nullptr )
  {
    __sync_add_and_fetch(v6, 1u);
    v209 = (uint16_t *)(v6 + 5);
    if ( __sync_fetch_and_add(v6, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CVertexStreams::Destroy((glitch::video::CVertexStreams::Self *)v6);
      gll_operator_delete_arr((int)(uintptr_t)(v6));
    }
    v5 = *(uint32_t *)(*v175 + 8);
    if ( v5 != 0 )
      __sync_add_and_fetch((volatile int32_t *)v5, 1u);
  }
  v182 = *(glitch::video::IBuffer::Self **)(v5 + 16);
  if ( __sync_fetch_and_add((volatile int32_t *)v5, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy((glitch::video::CVertexStreams::Self *)v5);
    gll_operator_delete_arr(v5);
  }
  if ( v209 == (uint16_t *)v182 )
  {
    v191 = nullptr;
    v172 = nullptr;
    goto LABEL_92;
  }
  n = 0;
  v191 = nullptr;
  v172 = nullptr;
  v7 = (volatile int32_t **)v209;
  do
  {
    v8 = *v7;
    if ( *v7 != nullptr )
      __sync_add_and_fetch(v8 + 1, 1u);
    v9 = &st_rb.v236;
    v10 = (int *)st_rb.v237;
    if ( st_rb.v237 != nullptr )
    {
      do
      {
        while ( v10[4] >= (unsigned int)(uintptr_t)(v8) )
        {
          v9 = v10;
          v10 = (int *)v10[2];
          if ( v10 == nullptr )
            goto LABEL_21;
        }
        v10 = (int *)v10[3];
      }
      while ( v10 != nullptr );
LABEL_21:
      if ( v9 != &st_rb.v236 && v9[4] > (unsigned int)(uintptr_t)(v8) )
        v9 = &st_rb.v236;
    }
    if ( v8 != nullptr )
      sub_5459C0(v8);
    v11 = *(volatile int32_t **)v209;
    if ( *(uint32_t *)v209 != 0 )
      __sync_add_and_fetch(v11 + 1, 1u);
    v12 = (int *)st_rb.v237;
    v13 = &st_rb.v236;
    if ( st_rb.v237 != nullptr )
    {
      do
      {
        while ( v12[4] >= (unsigned int)(uintptr_t)(v11) )
        {
          v13 = v12;
          v12 = (int *)v12[2];
          if ( v12 == nullptr )
            goto LABEL_33;
        }
        v12 = (int *)v12[3];
      }
      while ( v12 != nullptr );
LABEL_33:
      if ( v13 != &st_rb.v236 && v13[4] > (unsigned int)(uintptr_t)(v11) )
        v13 = &st_rb.v236;
    }
    if ( v11 != nullptr )
      sub_5459C0(v11);
    if ( v13 != &st_rb.v236 )
    {
      v14 = (volatile int32_t *)v9[5];
      if ( v14 != nullptr )
        __sync_add_and_fetch(v14 + 1, 1u);
      v15 = *((uint16_t *)v9 + 12);
      v16 = *((uint16_t *)v9 + 13);
      v199 = v15;
      goto LABEL_42;
    }
    st_bdesc.v230 = 4;
    st_bdesc.v229 = 0;
    st_bdesc.v231 = 0;
    st_bdesc.v232 = 0;
    st_bdesc.v233 = 1;
    st_bdesc.v234 = 1;
    st_bdesc.v230 = *(uint8_t *)(*(uint32_t *)v209 + 33);
    (*(void (**)(volatile int32_t **, uint32_t, void *))(*(uint32_t *)v173 + 88))(&v216, (uint32_t)(uintptr_t)v173, &st_bdesc.v229); // createBuffer(sret, driver, SBufferDesc*)
    v14 = v216;
    if ( v216 != nullptr )
    {
      __sync_add_and_fetch(v216 + 1, 1u);
      if ( v216 != nullptr )
        sub_5459C0(v216);
    }
    v93 = *(volatile int32_t **)v209;
    if ( *(uint32_t *)v209 != 0 )
      __sync_add_and_fetch(v93 + 1, 1u);
    v94 = &st_rb.v236;
    v95 = (int *)st_rb.v237;
    if ( st_rb.v237 == nullptr )
      goto LABEL_202;
    do
    {
      while ( (unsigned int)(uintptr_t)(v93) <= v95[4] )
      {
        v94 = v95;
        v95 = (int *)v95[2];
        if ( v95 == nullptr )
          goto LABEL_200;
      }
      v95 = (int *)v95[3];
    }
    while ( v95 != nullptr );
LABEL_200:
    if ( v94 == &st_rb.v236 || (unsigned int)(uintptr_t)(v93) < v94[4] )
    {
LABEL_202:
      st_key1.v217 = v93;
      if ( v93 != nullptr )
        __sync_add_and_fetch(v93 + 1, 1u);
      st_key1.v218 = nullptr;
      st_key1.v219 = 0;
      st_key1.v220 = 0;
      if ( v94 == &st_rb.v236 )
      {
        if ( st_rb.v240 != 0 && (unsigned int)(uintptr_t)(st_key1.v217) > st_rb.v239[4] )
        {
          v139 = (int)(uintptr_t)(st_rb.v239);
          v138 = 0;
          goto LABEL_210;
        }
      }
      else if ( v94[4] <= (unsigned int)(uintptr_t)(st_key1.v217) )
      {
        if ( v94[4] >= (unsigned int)(uintptr_t)(st_key1.v217) )
        {
LABEL_213:
          if ( st_key1.v217 != nullptr )
          {
            v160 = v93;
            sub_5459C0(st_key1.v217);
            v93 = v160;
          }
          goto LABEL_215;
        }
        if ( st_rb.v239 == v94 )
        {
          v139 = (int)(uintptr_t)(v94);
          v138 = 0;
          goto LABEL_210;
        }
        v150 = st_key1.v217;
        v157 = v93;
        v131 = sub_19048E0(v94);
        v93 = v157;
        if ( (unsigned int)(uintptr_t)(v150) < *(uint32_t *)(v131 + 16) )
        {
          if ( v94[3] != 0 )
          {
            v139 = v131;
            v138 = v131;
            goto LABEL_210;
          }
          sub_F2DB80((int *)&v214, (int)(uintptr_t)(st_rb.v235), 0, (int)(uintptr_t)(v94), (unsigned int *)&st_key1.v217);
          goto LABEL_332;
        }
      }
      else
      {
        if ( st_rb.v238 == v94 )
        {
          v139 = (int)(uintptr_t)(v94);
          v138 = (int)(uintptr_t)(v94);
          goto LABEL_210;
        }
        v149 = st_key1.v217;
        v157 = v93;
        v96 = sub_1904940(v94);
        v93 = v157;
        if ( (unsigned int)(uintptr_t)(v149) > *(uint32_t *)(v96 + 16) )
        {
          if ( *(uint32_t *)(v96 + 12) != 0 )
          {
            v139 = (int)(uintptr_t)(v94);
            v138 = (int)(uintptr_t)(v94);
LABEL_210:
            v158 = v93;
            sub_F2DB80((int *)&v214, (int)(uintptr_t)(st_rb.v235), v138, v139, (unsigned int *)&st_key1.v217);
            v94 = v214;
            v97 = st_key1.v218;
            v93 = v158;
            goto LABEL_211;
          }
          sub_F2DB80((int *)&v214, (int)(uintptr_t)(st_rb.v235), 0, v96, (unsigned int *)&st_key1.v217);
LABEL_332:
          v94 = v214;
          v97 = st_key1.v218;
          v93 = v157;
LABEL_211:
          if ( v97 != nullptr )
          {
            v159 = v93;
            sub_5459C0(v97);
            v93 = v159;
          }
          goto LABEL_213;
        }
      }
      v163 = v93;
      sub_F2DC70((int)(uintptr_t)(v213), (int)(uintptr_t)(st_rb.v235), (unsigned int *)&st_key1.v217);
      v94 = (int *)v213[0];
      v97 = st_key1.v218;
      v93 = v163;
      goto LABEL_211;
    }
LABEL_215:
    if ( v14 != nullptr )
      __sync_add_and_fetch(v14 + 1, 1u);
    v98 = (volatile int32_t *)v94[5];
    v94[5] = (int)(uintptr_t)(v14);
    if ( v98 != nullptr )
    {
      v161 = v93;
      sub_5459C0(v98);
      v93 = v161;
    }
    *((uint16_t *)v94 + 12) = 0;
    *((uint16_t *)v94 + 13) = 0;
    v16 = 0;
    v199 = 0;
    if ( v93 != nullptr )
      sub_5459C0(v93);
LABEL_42:
    v184 = 4;
    v17 = v209[5];
    if ( *(uint32_t *)(v180 + 4 * v209[4]) != 255 )
      v17 = *(uint32_t *)(v180 + 4 * v209[4]);
    v202 = *((uint8_t *)&glitch::video::detail::SVertexAttributeTypeInspection::ValueTypeSize + v17);
    v197 = v17;
    v18 = 4;
    if ( v202 > 3u )
    {
      v18 = *((uint8_t *)&glitch::video::detail::SVertexAttributeTypeInspection::ValueTypeSize + v17);
      v184 = *((uint8_t *)&glitch::video::detail::SVertexAttributeTypeInspection::ValueTypeSize + v17);
    }
    v19 = v184;
    if ( v184 < v16 )
      v19 = v16;
    v188 = v19;
    v20 = v199 + (v18 - (uint16_t)(v199 % v184)) % v18;
    v200 = v209[6];
    v21 = v200;
    v185 = v20;
    if ( v14 != nullptr )
    {
      __sync_add_and_fetch(v14 + 1, 1u);
      v21 = v209[6];
    }
    v203 = v20 + v202 * v21;
    v22 = *(volatile int32_t **)v209;
    if ( *(uint32_t *)v209 != 0 )
      __sync_add_and_fetch(v22 + 1, 1u);
    v23 = (int *)st_rb.v237;
    v24 = &st_rb.v236;
    if ( st_rb.v237 != nullptr )
    {
      do
      {
        while ( (unsigned int)(uintptr_t)(v22) <= v23[4] )
        {
          v24 = v23;
          v23 = (int *)v23[2];
          if ( v23 == nullptr )
            goto LABEL_57;
        }
        v23 = (int *)v23[3];
      }
      while ( v23 != nullptr );
LABEL_57:
      if ( v24 != &st_rb.v236 && (unsigned int)(uintptr_t)(v22) >= v24[4] )
        goto LABEL_77;
    }
    st_key2.v221 = v22;
    if ( v22 != nullptr )
      __sync_add_and_fetch(v22 + 1, 1u);
    st_key2.v222 = nullptr;
    st_key2.v223 = 0;
    st_key2.v224 = 0;
    if ( v24 == &st_rb.v236 )
    {
      if ( st_rb.v240 != 0 && (unsigned int)(uintptr_t)(st_key2.v221) > st_rb.v239[4] )
      {
        sub_F2DB80((int *)&v214, (int)(uintptr_t)(st_rb.v235), 0, (int)(uintptr_t)(st_rb.v239), (unsigned int *)&st_key2.v221);
        goto LABEL_278;
      }
      v24 = (int *)st_rb.v237;
      if ( st_rb.v237 == nullptr )
      {
        v24 = &st_rb.v236;
        goto LABEL_316;
      }
      v170 = v14;
      while ( 1 )
      {
        v129 = v24[4];
        if ( v129 > (unsigned int)(uintptr_t)(st_key2.v221) )
        {
          v127 = (int *)v24[2];
          v128 = 1;
          if ( v127 == nullptr )
            goto LABEL_271;
        }
        else
        {
          v127 = (int *)v24[3];
          v128 = 0;
          if ( v127 == nullptr )
          {
LABEL_271:
            v130 = v128;
            v14 = v170;
            v28 = v130 == 0;
            v25 = (int)(uintptr_t)(v24);
            if ( v28 )
            {
              if ( (unsigned int)(uintptr_t)(st_key2.v221) > v129 )
                goto LABEL_273;
              goto LABEL_75;
            }
LABEL_316:
            if ( st_rb.v238 != v24 )
            {
              v152 = v24;
              v171 = (int *)sub_19048F0(v24);
              v25 = (int)(uintptr_t)(v152);
              v24 = v171;
              if ( (unsigned int)(uintptr_t)(st_key2.v221) <= v171[4] )
                goto LABEL_75;
              goto LABEL_273;
            }
            sub_F2DB80((int *)&v214, (int)(uintptr_t)(st_rb.v235), 0, (int)(uintptr_t)(v24), (unsigned int *)&st_key2.v221);
LABEL_278:
            v24 = v214;
            v30 = st_key2.v222;
LABEL_73:
            if ( v30 != nullptr )
            {
              v142 = v24;
              sub_5459C0(v30);
              v24 = v142;
            }
            goto LABEL_75;
          }
        }
        v24 = v127;
      }
    }
    if ( v24[4] <= (unsigned int)(uintptr_t)(st_key2.v221) )
    {
      if ( v24[4] >= (unsigned int)(uintptr_t)(st_key2.v221) )
        goto LABEL_75;
      if ( st_rb.v239 == v24 )
        goto LABEL_321;
      v148 = v24;
      v156 = st_key2.v221;
      v92 = sub_19048E0(v24);
      v24 = v148;
      if ( (unsigned int)(uintptr_t)(v156) >= *(uint32_t *)(v92 + 16) )
      {
        sub_F2DC70((int)(uintptr_t)(v213), (int)(uintptr_t)(st_rb.v235), (unsigned int *)&st_key2.v221);
        v24 = (int *)v213[0];
        v30 = st_key2.v222;
        goto LABEL_73;
      }
      if ( v148[3] == 0 )
        goto LABEL_321;
      sub_F2DB80((int *)&v214, (int)(uintptr_t)(st_rb.v235), v92, v92, (unsigned int *)&st_key2.v221);
LABEL_189:
      v24 = v214;
      v30 = st_key2.v222;
      goto LABEL_73;
    }
    v176 = st_rb.v238;
    if ( st_rb.v238 == v24 )
    {
      sub_F2DB80((int *)&v214, (int)(uintptr_t)(st_rb.v235), (int)(uintptr_t)(v24), (int)(uintptr_t)(v24), (unsigned int *)&st_key2.v221);
      goto LABEL_189;
    }
    v141 = v24;
    v153 = st_key2.v221;
    v25 = sub_1904940(v24);
    if ( (unsigned int)(uintptr_t)(v153) > *(uint32_t *)(v25 + 16) )
    {
      if ( *(uint32_t *)(v25 + 12) == 0 )
        goto LABEL_273;
      v26 = opNew(0x1Cu);
      if ( v26 != -16 )
      {
        v27 = st_key2.v221;
        v28 = st_key2.v221 == nullptr;
        *(uint32_t *)(v26 + 16) = (uint32_t)(uintptr_t)(st_key2.v221);
        if ( !v28 )
          __sync_add_and_fetch(v27 + 1, 1u);
        v29 = st_key2.v222;
        v28 = st_key2.v222 == nullptr;
        *(uint32_t *)(v26 + 20) = (uint32_t)(uintptr_t)(st_key2.v222);
        if ( !v28 )
          __sync_add_and_fetch(v29 + 1, 1u);
        *(uint16_t *)(v26 + 24) = st_key2.v223;
        *(uint16_t *)(v26 + 26) = st_key2.v224;
      }
      v154 = (int *)v26;
      sub_1904970(1, v26, v141, &st_rb.v236);
      ++st_rb.v240;
      v30 = st_key2.v222;
      v24 = v154;
      goto LABEL_73;
    }
    v24 = (int *)st_rb.v237;
    if ( st_rb.v237 == nullptr )
    {
      v24 = &st_rb.v236;
LABEL_304:
      if ( v176 != v24 )
      {
        v151 = v24;
        v179 = (int *)sub_19048F0(v24);
        v25 = (int)(uintptr_t)(v151);
        v24 = v179;
        if ( (unsigned int)(uintptr_t)(v153) <= v179[4] )
          goto LABEL_75;
LABEL_273:
        sub_F2DB80((int *)&v214, (int)(uintptr_t)(st_rb.v235), 0, v25, (unsigned int *)&st_key2.v221);
        goto LABEL_189;
      }
LABEL_321:
      sub_F2DB80((int *)&v214, (int)(uintptr_t)(st_rb.v235), 0, (int)(uintptr_t)(v24), (unsigned int *)&st_key2.v221);
      goto LABEL_189;
    }
    v166 = v14;
    while ( (unsigned int)(uintptr_t)(v153) < v24[4] )
    {
      v132 = (int *)v24[2];
      v133 = 1;
      if ( v132 == nullptr )
        goto LABEL_290;
LABEL_287:
      v24 = v132;
    }
    v132 = (int *)v24[3];
    v133 = 0;
    if ( v132 != nullptr )
      goto LABEL_287;
LABEL_290:
    v28 = v133 == 0;
    v14 = v166;
    v25 = (int)(uintptr_t)(v24);
    if ( !v28 )
      goto LABEL_304;
    if ( (unsigned int)(uintptr_t)(v153) > v24[4] )
      goto LABEL_273;
LABEL_75:
    if ( st_key2.v221 != nullptr )
    {
      v143 = v24;
      sub_5459C0(st_key2.v221);
      v24 = v143;
    }
LABEL_77:
    if ( v14 != nullptr )
      __sync_add_and_fetch(v14 + 1, 1u);
    v31 = (volatile int32_t *)v24[5];
    v24[5] = (int)(uintptr_t)(v14);
    if ( v31 != nullptr )
    {
      v144 = v24;
      sub_5459C0(v31);
      v24 = v144;
    }
    *((uint16_t *)v24 + 12) = v203;
    *((uint16_t *)v24 + 13) = v188;
    if ( v22 != nullptr )
      sub_5459C0(v22);
    if ( v191 != (char *)n )
    {
      if ( v191 != nullptr )
      {
        v32 = v191;
        *(uint32_t *)v191 = (uint32_t)(uintptr_t)(v209);
        *((uint32_t *)v191 + 1) = (uint32_t)(uintptr_t)(v14);
        if ( v14 != nullptr )
        {
          __sync_add_and_fetch(v14 + 1, 1u);
          v32 = v191;
        }
        *((uint16_t *)v32 + 9) = 0;
        *((uint32_t *)v32 + 2) = v185;
        *((uint32_t *)v32 + 3) = v197;
        *((uint16_t *)v32 + 8) = v200;
      }
      v191 += 20;
      goto LABEL_89;
    }
    v114 = (v191 - v172) >> 2;
    v208 = 5;
    v115 = -858993459 * v114;
    if ( -858993459 * v114 != 0 )
    {
      v116 = -1717986918 * v114;
      if ( v115 <= 2 * v115 && v116 <= 0xCCCCCCC )
      {
        v208 = 10 * v115;
        v117 = opNew(40 * v115);
        goto LABEL_236;
      }
      v208 = -4;
    }
    v117 = opNew(v208 * 4);
LABEL_236:
    v190 = (uint32_t *)v117;
    v178 = (char *)(v117 + 20);
    v118 = v117 + 20 * v115;
    if ( v118 != 0 )
    {
      *(uint32_t *)v118 = (uint32_t)(uintptr_t)(v209);
      *(uint32_t *)(v118 + 4) = (uint32_t)(uintptr_t)(v14);
      if ( v14 != nullptr )
        __sync_add_and_fetch(v14 + 1, 1u);
      *(uint16_t *)(v118 + 18) = 0;
      *(uint32_t *)(v118 + 8) = v185;
      *(uint32_t *)(v118 + 12) = v197;
      *(uint16_t *)(v118 + 16) = v200;
    }
    if ( v191 != v172 )
    {
      v119 = v172;
      v120 = v190 + 2;
      v187 = v190;
      v121 = v172 + 8;
      do
      {
        if ( v187 != nullptr )
        {
          *v187 = *(uint32_t *)v119;
          v122 = *((uint32_t *)v119 + 1);
          v187[1] = v122;
          if ( v122 != 0 )
            __sync_add_and_fetch((volatile int32_t *)(v122 + 4), 1u);
          *v120 = *(uint32_t *)v121;
          v120[1] = *((uint32_t *)v121 + 1);
          *((uint16_t *)v120 + 4) = *((uint16_t *)v121 + 4);
          *((uint16_t *)v120 + 5) = *((uint16_t *)v121 + 5);
        }
        v187 += 5;
        v119 += 20;
        v121 += 20;
        v120 += 5;
      }
      while ( v191 != v119 );
      v123 = v172;
      v178 = (char *)(v187 + 5);
      do
      {
        if ( *((uint32_t *)v123 + 1) != 0 )
          sub_5459C0(*((volatile int32_t **)v123 + 1));
        v123 += 20;
      }
      while ( v191 != v123 );
    }
    if ( v172 != nullptr )
      opDelete(v172);
    n = (size_t)&v190[v208];
    v191 = v178;
    v172 = (char *)v190;
LABEL_89:
    if ( v14 != nullptr )
    {
      sub_5459C0(v14);
      sub_5459C0(v14);
    }
    v209 += 8;
    v7 = (volatile int32_t **)v209;
  }
  while ( v182 != (glitch::video::IBuffer::Self *)v209 );
LABEL_92:
  for ( i = st_rb.v238; i != &st_rb.v236; i = (int *)sub_1904890(i) )
  {
    v34 = *((uint16_t *)i + 12)
        + (*((uint16_t *)i + 13) - (uint16_t)(*((uint16_t *)i + 12) % *((uint16_t *)i + 13)))
        % *((uint16_t *)i + 13);
    *((uint16_t *)i + 12) = v34;
    v35 = v167 * v34;
    v36 = (void *)opNewArray(v35);
    glitch::video::IBuffer::reset((glitch::video::IBuffer::Self *)i[5], v35, v36, true);
  }
  v37 = *(volatile int32_t **)(*v175 + 8);
  if ( v37 != nullptr )
  {
    __sync_add_and_fetch(v37, 1u);
    ActiveAttributeMask = glitch::video::CVertexStreams::getActiveAttributeMask((glitch::video::CVertexStreams::Self *)v37);
    if ( __sync_fetch_and_add(v37, 0xFFFFFFFF) == 1 )
    {
      glitch::video::CVertexStreams::Destroy((glitch::video::CVertexStreams::Self *)v37);
      gll_operator_delete_arr((int)(uintptr_t)(v37));
    }
  }
  else
  {
    ActiveAttributeMask = glitch::video::CVertexStreams::getActiveAttributeMask(nullptr);
  }
  glitch::video::CVertexStreams::allocate(&v215, ActiveAttributeMask);
  *((uint32_t *)v215 + 2) = v167;
  if ( v172 == v191 )
    goto LABEL_145;
  v181 = 0;
  v186 = v172 + 8;
  v198 = (uint16_t *)(v172 + 18);
  v189 = (volatile int32_t ***)v172;
  v39 = (volatile int32_t ***)v172;
  do
  {
    v40 = **v39;
    if ( v40 != nullptr )
      __sync_add_and_fetch(v40 + 1, 1u);
    v41 = (int *)st_rb.v237;
    v42 = &st_rb.v236;
    if ( st_rb.v237 != nullptr )
    {
      do
      {
        while ( (unsigned int)(uintptr_t)(v40) <= v41[4] )
        {
          v42 = v41;
          v41 = (int *)v41[2];
          if ( v41 == nullptr )
            goto LABEL_106;
        }
        v41 = (int *)v41[3];
      }
      while ( v41 != nullptr );
LABEL_106:
      if ( v42 != &st_rb.v236 && (unsigned int)(uintptr_t)(v40) >= v42[4] )
        goto LABEL_121;
    }
    st_key3.v225 = v40;
    if ( v40 != nullptr )
      __sync_add_and_fetch(v40 + 1, 1u);
    st_key3.v226 = nullptr;
    st_key3.v227 = 0;
    st_key3.v228 = 0;
    if ( v42 == &st_rb.v236 )
    {
      if ( st_rb.v240 != 0 && (unsigned int)(uintptr_t)(st_key3.v225) > st_rb.v239[4] )
      {
        sub_F2DB80((int *)&v214, (int)(uintptr_t)(st_rb.v235), 0, (int)(uintptr_t)(st_rb.v239), (unsigned int *)&st_key3.v225);
        v42 = v214;
        v44 = st_key3.v226;
        goto LABEL_117;
      }
      v42 = (int *)st_rb.v237;
      if ( st_rb.v237 == nullptr )
      {
        v42 = &st_rb.v236;
        goto LABEL_312;
      }
      while ( 1 )
      {
        v126 = v42[4];
        if ( (unsigned int)(uintptr_t)(st_key3.v225) < v126 )
        {
          v124 = (int *)v42[2];
          v125 = 1;
          if ( v124 == nullptr )
            goto LABEL_261;
        }
        else
        {
          v124 = (int *)v42[3];
          v125 = 0;
          if ( v124 == nullptr )
          {
LABEL_261:
            v43 = (int)(uintptr_t)(v42);
            if ( v125 == 0 )
            {
              if ( v126 >= (unsigned int)(uintptr_t)(st_key3.v225) )
                goto LABEL_119;
LABEL_263:
              sub_F2DB80((int *)&v214, (int)(uintptr_t)(st_rb.v235), 0, v43, (unsigned int *)&st_key3.v225);
LABEL_116:
              v42 = v214;
              v44 = st_key3.v226;
LABEL_117:
              if ( v44 != nullptr )
                sub_5459C0(v44);
              goto LABEL_119;
            }
LABEL_312:
            if ( st_rb.v238 != v42 )
            {
              v137 = (int *)sub_19048F0(v42);
              v43 = (int)(uintptr_t)(v42);
              v42 = v137;
              if ( v137[4] >= (unsigned int)(uintptr_t)(st_key3.v225) )
                goto LABEL_119;
              goto LABEL_263;
            }
LABEL_330:
            sub_F2DB80((int *)&v214, (int)(uintptr_t)(st_rb.v235), 0, (int)(uintptr_t)(v42), (unsigned int *)&st_key3.v225);
            v42 = v214;
            v44 = st_key3.v226;
            goto LABEL_117;
          }
        }
        v42 = v124;
      }
    }
    if ( v42[4] <= (unsigned int)(uintptr_t)(st_key3.v225) )
    {
      if ( v42[4] >= (unsigned int)(uintptr_t)(st_key3.v225) )
        goto LABEL_119;
      if ( v42 == st_rb.v239 )
        goto LABEL_330;
      v147 = st_key3.v225;
      v91 = sub_19048E0(v42);
      if ( (unsigned int)(uintptr_t)(v147) >= *(uint32_t *)(v91 + 16) )
      {
        sub_F2DC70((int)(uintptr_t)(v213), (int)(uintptr_t)(st_rb.v235), (unsigned int *)&st_key3.v225);
        v42 = (int *)v213[0];
        v44 = st_key3.v226;
        goto LABEL_117;
      }
      if ( v42[3] != 0 )
      {
        sub_F2DB80((int *)&v214, (int)(uintptr_t)(st_rb.v235), v91, v91, (unsigned int *)&st_key3.v225);
        goto LABEL_116;
      }
      v140 = (int)(uintptr_t)(v42);
      goto LABEL_327;
    }
    v210 = st_rb.v238;
    if ( v42 == st_rb.v238 )
      goto LABEL_115;
    v145 = st_key3.v225;
    v43 = sub_1904940(v42);
    if ( (unsigned int)(uintptr_t)(v145) > *(uint32_t *)(v43 + 16) )
    {
      if ( *(uint32_t *)(v43 + 12) == 0 )
        goto LABEL_263;
LABEL_115:
      sub_F2DB80((int *)&v214, (int)(uintptr_t)(st_rb.v235), (int)(uintptr_t)(v42), (int)(uintptr_t)(v42), (unsigned int *)&st_key3.v225);
      goto LABEL_116;
    }
    v134 = (int *)st_rb.v237;
    if ( st_rb.v237 == nullptr )
    {
      v134 = &st_rb.v236;
LABEL_308:
      if ( v210 != v134 )
      {
        v162 = v134;
        v42 = (int *)sub_19048F0(v134);
        v134 = v162;
        if ( v42[4] >= (unsigned int)(uintptr_t)(v145) )
          goto LABEL_119;
LABEL_301:
        sub_F2DB80((int *)&v214, (int)(uintptr_t)(st_rb.v235), 0, (int)(uintptr_t)(v134), (unsigned int *)&st_key3.v225);
        goto LABEL_116;
      }
      v140 = (int)(uintptr_t)(v210);
LABEL_327:
      sub_F2DB80((int *)&v214, (int)(uintptr_t)(st_rb.v235), 0, v140, (unsigned int *)&st_key3.v225);
      goto LABEL_116;
    }
    while ( (unsigned int)(uintptr_t)(v145) < v134[4] )
    {
      v135 = (int *)v134[2];
      v136 = 1;
      if ( v135 == nullptr )
        goto LABEL_299;
LABEL_296:
      v134 = v135;
    }
    v135 = (int *)v134[3];
    v136 = 0;
    if ( v135 != nullptr )
      goto LABEL_296;
LABEL_299:
    v28 = v136 == 0;
    v42 = v134;
    if ( !v28 )
      goto LABEL_308;
    if ( v134[4] < (unsigned int)(uintptr_t)(v145) )
      goto LABEL_301;
LABEL_119:
    if ( st_key3.v225 != nullptr )
      sub_5459C0(st_key3.v225);
LABEL_121:
    if ( v40 != nullptr )
      sub_5459C0(v40);
    v45 = **v189;
    v201 = (unsigned int *)v45;
    if ( v45 != nullptr )
    {
      v46 = v45 + 1;
      __sync_add_and_fetch(v46, 1u);
      __sync_add_and_fetch(v46, 1u);
    }
    v174 = glitch::video::IBuffer::mapInternal((glitch::video::IBuffer::Self *)v201, 0, 0, v201[5], 0);
    sub_5459C0((volatile int32_t *)v201);
    v47 = (volatile int32_t *)v42[5];
    v48 = nullptr;
    v183 = (glitch::video::IBuffer::Self *)v47;
    if ( v47 != nullptr )
    {
      __sync_add_and_fetch(v47 + 1, 1u);
      v48 = (unsigned int *)v42[5];
    }
    v177 = glitch::video::IBuffer::mapInternal((glitch::video::IBuffer::Self *)v48, 1u, 0, v48[5], 0);
    v204 = *v189;
    v49 = *((uint16_t *)v42 + 12);
    *v198 = v49;
    v50 = (float *)((char *)v204[1] + v174);
    v51 = (uint16_t *)(*(uint32_t *)(v198 - 5) + v177);
    v52 = *(uint32_t *)(v198 - 3);
    if ( v52 == *((uint16_t *)v204 + 5) )
    {
      v212 = 0;
      nc = *((uint8_t *)&glitch::video::detail::SVertexAttributeTypeInspection::ValueTypeSize + v52)
         * *(v198 - 1);
      while ( 1 )
      {
        v86 = *(uint32_t *)(*v175 + 8);
        if ( v86 != 0 )
          __sync_add_and_fetch((volatile int32_t *)v86, 1u);
        v87 = *(uint32_t *)(v86 + 8);
        if ( __sync_fetch_and_add((volatile int32_t *)v86, 0xFFFFFFFF) == 1 )
        {
          v146 = v87;
          v155 = v86;
          glitch::video::CVertexStreams::Destroy((glitch::video::CVertexStreams::Self *)v86);
          gll_operator_delete_arr(v155);
          v87 = v146;
        }
        if ( v212 >= v87 )
          break;
        memcpy(v51, v50, nc);
        ++v212;
        v51 = (uint16_t *)((char *)v51 + *v198);
        v50 = (float *)((char *)v50 + *((uint16_t *)v204 + 7));
      }
      goto LABEL_174;
    }
    v168 = *((uint16_t *)v204 + 4);
    if ( v168 == 0 )
    {
      v53 = *((uint16_t *)v204 + 7);
      na = v53;
      if ( v167 != 0 )
      {
        v107 = (float *)((char *)v50 + v53);
        v108 = (int)(uintptr_t)(v50) + v53 + v53 * (v167 - 1);
        v56 = *v50;
        v55 = v50[1];
        v54 = v50[2];
        if ( v107 == (float *)v108 )
        {
          v57 = 0.0;
          v169 = 0.0;
          v165 = 0.0;
        }
        else
        {
          v109 = v50[2];
          v110 = v50[1];
          v111 = *v50;
          do
          {
            v56 = fminf(v56, *v107);
            v111 = fmaxf(v111, *v107);
            v112 = v107[1];
            v55 = fminf(v55, v112);
            v110 = fmaxf(v110, v112);
            v113 = v107[2];
            v107 = (float *)((char *)v107 + na);
            v54 = fminf(v54, v113);
            v109 = fmaxf(v109, v113);
          }
          while ( (float *)v108 != v107 );
          v165 = (float)(v111 - v56) * 0.000015259022f;
          v169 = (float)(v110 - v55) * 0.000015259022f;
          v56 = (float)(v56 + v111) * 0.5;
          v55 = (float)(v55 + v110) * 0.5;
          v57 = (float)(v109 - v54) * 0.000015259022f;
          v54 = (float)(v54 + v109) * 0.5;
        }
      }
      else
      {
        v54 = 0.0;
        v55 = 0.0;
        v56 = 0.0;
        v57 = 0.0;
        v169 = 0.0;
        v165 = 0.0;
      }
      for ( j = (size_t)v51 + v167 * v49; (uint16_t *)j != v51; v51 = (uint16_t *)((char *)v51 + v49) )
      {
        v58 = (int)(float)((float)(v50[2] - v54) * (float)(1.0 / v57));
        v59 = *v50;
        v51[1] = (int)(float)((float)(v50[1] - v55) * (float)(1.0 / v169));
        v51[2] = v58;
        v50 = (float *)((char *)v50 + na);
        *v51 = (int)(float)((float)(v59 - v56) * (float)(1.0 / v165));
      }
      v60 = v215;
      *((uint16_t *)v215 + 7) |= 4u;
      v61 = *((float **)v60 + 4);
      *v61 = v165;
      v62 = v215;
      v61[1] = v169;
      v61[2] = v57;
      v63 = *((float **)v62 + 4);
      v63[3] = v56;
      v63[4] = v55;
      v63[5] = v54;
      goto LABEL_134;
    }
    if ( *((uint16_t *)v204 + 4) == 16 )
    {
      if ( v52 != 0 )
      {
        v99 = *((uint16_t *)v204 + 7);
        v207 = (size_t)v51 + v49 * v167;
        if ( v51 != (uint16_t *)v207 )
        {
          do
          {
            v100 = (int)(float)(v50[2] * 32767.0);
            v101 = *v50;
            v51[1] = (int)(float)(v50[1] * 32767.0);
            v51[2] = v100;
            v50 = (float *)((char *)v50 + v99);
            *v51 = (int)(float)(v101 * 32767.0);
            v51 = (uint16_t *)((char *)v51 + v49);
          }
          while ( (uint16_t *)v207 != v51 );
          v62 = v215;
          goto LABEL_134;
        }
      }
      else
      {
        v88 = v204;
        v206 = (size_t)v51 + v49 * v167;
        nd = *((uint16_t *)v88 + 7);
        if ( v51 != (uint16_t *)v206 )
        {
          do
          {
            v89 = (int)(float)(v50[2] * 127.0);
            v90 = *v50;
            *((uint8_t *)v51 + 1) = (int)(float)(v50[1] * 127.0);
            *((uint8_t *)v51 + 2) = v89;
            v50 = (float *)((char *)v50 + nd);
            *(uint8_t *)v51 = (int)(float)(v90 * 127.0);
            v51 = (uint16_t *)((char *)v51 + v49);
          }
          while ( (uint16_t *)v206 != v51 );
          v62 = v215;
          goto LABEL_134;
        }
      }
LABEL_174:
      v62 = v215;
      goto LABEL_134;
    }
    v211 = v49;
    v75 = *((uint16_t *)v204 + 7);
    nb = v75;
    if ( v167 != 0 )
    {
      v102 = (float *)((char *)v50 + v75);
      v103 = (int)(uintptr_t)(v50) + v75 + v75 * (v167 - 1);
      v78 = 0.0;
      v77 = *v50;
      v79 = 0.0;
      v76 = v50[1];
      if ( v102 != (float *)v103 )
      {
        v104 = v50[1];
        v105 = *v50;
        do
        {
          v77 = fminf(v77, *v102);
          v105 = fmaxf(v105, *v102);
          v106 = v102[1];
          v102 = (float *)((char *)v102 + nb);
          v76 = fminf(v76, v106);
          v104 = fmaxf(v104, v106);
        }
        while ( (float *)v103 != v102 );
        v79 = (float)(v105 - v77) * 0.000015259022f;
        v78 = (float)(v104 - v76) * 0.000015259022f;
        v77 = (float)(v77 + v105) * 0.5;
        v76 = (float)(v76 + v104) * 0.5;
      }
    }
    else
    {
      v76 = 0.0;
      v77 = 0.0;
      v78 = 0.0;
      v79 = 0.0;
    }
    v80 = (uint16_t *)((char *)v51 + v167 * v49);
    if ( v51 != v80 )
    {
      do
      {
        v81 = *v50;
        v51[1] = (int)(float)((float)(v50[1] - v76) * (float)(1.0 / v78));
        v50 = (float *)((char *)v50 + nb);
        *v51 = (int)(float)((float)(v81 - v77) * (float)(1.0 / v79));
        v51 = (uint16_t *)((char *)v51 + v211);
      }
      while ( v80 != v51 );
      v168 = *((uint16_t *)v204 + 4);
    }
    v82 = (uint8_t)(v168 - 1);
    v83 = *((uint32_t *)v215 + 4);
    *((uint16_t *)v215 + 7) |= 8 << (((v168 - 1)) & 31);
    v84 = (float *)(v83 + 8 * (3 * v82 + 3));
    *v84 = v79;
    v84[1] = v78;
    v85 = (float *)(*((uint32_t *)v215 + 4) + 24 * v82 + 36);
    *v85 = v77;
    v62 = v215;
    v85[1] = v76;
LABEL_134:
    v64 = (volatile int32_t **)((char *)v62 + v181 + 20);
    v65 = (volatile int32_t *)v189[1];
    if ( v65 != nullptr )
      __sync_add_and_fetch(v65 + 1, 1u);
    v66 = *v64;
    *v64 = v65;
    if ( v66 != nullptr )
      sub_5459C0(v66);
    *(uint32_t *)((char *)v62 + v181 + 24) = *(uint32_t *)v186;
    *(uint16_t *)((char *)v62 + v181 + 30) = *((uint32_t *)v186 + 1);
    *(uint16_t *)((char *)v62 + v181 + 32) = *((uint16_t *)v186 + 4);
    *(uint16_t *)((char *)v62 + v181 + 34) = *((uint16_t *)v186 + 5);
    glitch::video::CVertexStreams::updateHomogeneityInternal(v62, false);
    if ( v177 != 0 )
      glitch::video::IBuffer::unmap(v183);
    if ( v183 != nullptr )
      sub_5459C0((volatile int32_t *)v183);
    if ( v174 != 0 )
      glitch::video::IBuffer::unmap((glitch::video::IBuffer::Self *)v201);
    sub_5459C0((volatile int32_t *)v201);
    v189 += 5;
    v186 += 20;
    v181 += 16;
    v198 += 10;
    v39 = v189;
  }
  while ( v191 != (char *)v189 );
LABEL_145:
  v67 = *v175;
  v68 = *(uint8_t *)(*v175 + 41);
  v69 = opNew(0x2Cu);
  *(uint32_t *)(v69 + 4) = 0;
  *(uint32_t *)v69 = ((uint32_t)(uintptr_t)&off_2081E88);
  v70 = v215;
  v28 = v215 == nullptr;
  *(uint32_t *)(v69 + 8) = (uint32_t)(uintptr_t)(v215);
  if ( !v28 )
    __sync_add_and_fetch((volatile int32_t *)v70, 1u);
  v71 = *(uint32_t *)(v67 + 12);
  *(uint32_t *)(v69 + 12) = v71;
  if ( v71 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v71 + 4), 1u);
  *(uint32_t *)(v69 + 16) = *(uint32_t *)(v67 + 16);
  *(uint32_t *)(v69 + 20) = *(uint32_t *)(v67 + 20);
  *(uint32_t *)(v69 + 24) = *(uint32_t *)(v67 + 24);
  *(uint32_t *)(v69 + 28) = *(uint32_t *)(v67 + 28);
  *(uint16_t *)(v69 + 32) = *(uint16_t *)(v67 + 32);
  *(uint16_t *)(v69 + 34) = *(uint16_t *)(v67 + 34);
  *(uint32_t *)(v69 + 36) = 0;
  *(uint8_t *)(v69 + 40) = 1;
  *(uint8_t *)(v69 + 41) = v68;
  *v164 = v69;
  __sync_add_and_fetch((volatile int32_t *)(v69 + 4), 1u);
  v72 = v215;
  if ( v215 != nullptr && __sync_fetch_and_add((volatile int32_t *)v215, 0xFFFFFFFF) == 1 )
  {
    glitch::video::CVertexStreams::Destroy(v72);
    gll_operator_delete_arr((int)(uintptr_t)(v72));
  }
  if ( v172 != v191 )
  {
    v73 = v172;
    do
    {
      if ( *((uint32_t *)v73 + 1) != 0 )
        sub_5459C0(*((volatile int32_t **)v73 + 1));
      v73 += 20;
    }
    while ( v191 != v73 );
  }
  if ( v172 != nullptr )
    opDelete(v172);
  g4_std::Rb_tree_intrusive_ptr_video_IBuf_805f8e::M_erase(
    (int)(uintptr_t)(st_rb.v235),
    st_rb.v237);
  return v164;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContiguousBlockAllocator::Destroy  (binary VA: 0xf63220)
// Original: glitch::core::CContiguousBlockAllocator::~CContiguousBlockAllocator
// ----------------------------------------------------------------------------
void glitch::core::CContiguousBlockAllocator::Destroy(glitch::core::CContiguousBlockAllocator::Self *self)
{
  char *v1;
  unsigned int v2;
  int v3;
  char *v4;
  char *v5;
  char *v6;
  char *v7;

  v1 = *((char **)self + 4);
  if ( v1 != nullptr )
  {
    v2 = *((uint32_t *)self + 6);
    if ( v2 > 3 )
    {
      if ( (v2 & 3) != 0 )
        v2 = *((uint32_t *)self + 6) + 4 - (*((uint32_t *)self + 6) & 3);
    }
    else
    {
      v2 = 4;
    }
    v3 = *((uint32_t *)self + 5);
    while ( 1 )
    {
      v4 = &v1[v3 - 4];
      v3 = *(uint32_t *)v4;
      v5 = *((char **)v4 - 1);
      v6 = v4 - 4;
      if ( v6 != v1 )
      {
        v7 = v1;
        do
          v7 += v2;
        while ( v6 != v7 );
      }
      opDeleteArray(v1);
      if ( v5 == nullptr )
        break;
      v1 = v5;
    }
    *((uint32_t *)self + 4) = 0;
  }
  else
  {
    sub_6025A0((uint32_t *)self + 3);
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CQuickHull2D::clear  (binary VA: 0xf632c0)
// Original: glitch::core::CQuickHull2D::clear
// ----------------------------------------------------------------------------
void glitch::core::CQuickHull2D::clear(glitch::core::CQuickHull2D::Self *self)
{
  int v1;
  uint32_t v2[4];

  v1 = *((uint32_t *)self + 1);
  *((uint32_t *)self + 1) = 0;
  v2[0] = v1;
  boost::scoped_ptr_quickhull2d_detail_SBuil_0adb7a::Destroy((boost::scoped_ptr<glitch::core::quickhull2d_detail::SBuildState> *)v2);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CQuickHull2D::Destroy  (binary VA: 0xf63300)
// Original: glitch::core::CQuickHull2D::~CQuickHull2D
// ----------------------------------------------------------------------------
void glitch::core::CQuickHull2D::Destroy(glitch::core::CQuickHull2D::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2085A28);
  boost::scoped_ptr_quickhull2d_detail_SBuil_0adb7a::Destroy((glitch::core::CQuickHull2D::Self *)((char *)self + 4));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CQuickHull2D::Destroy_eaf63330  (binary VA: 0xf63330)
// Original: glitch::core::CQuickHull2D::~CQuickHull2D
// ----------------------------------------------------------------------------
void glitch::core::CQuickHull2D::Destroy_eaf63330(glitch::core::CQuickHull2D::Self *self)
{
  glitch::core::CQuickHull2D::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CQuickHull3D::getVertexInfo  (binary VA: 0xf63770)
// Original: glitch::core::CQuickHull3D::getVertexInfo
// ----------------------------------------------------------------------------
int * glitch::core::CQuickHull3D::getVertexInfo(glitch::core::CQuickHull3D::Self *self, int *a2, int a3)
{
  uint32_t *v3;
  int v4;

  v3 = *((uint32_t **)self + 1);
  v4 = v3[23];
  if ( v3[24] == v4 )
  {
    sub_F63370(v3);
    v4 = *(uint32_t *)(*((uint32_t *)self + 1) + 92);
  }
  *a2 = *(uint32_t *)(v4 + 4 * a3);
  return a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CQuickHull3D::getVertexCount  (binary VA: 0xf637b0)
// Original: glitch::core::CQuickHull3D::getVertexCount
// ----------------------------------------------------------------------------
int glitch::core::CQuickHull3D::getVertexCount(glitch::core::CQuickHull3D::Self *self)
{
  int result;
  int v2;
  int v3;
  int v4;
  int v5;

  result = 0;
  v2 = *((uint32_t *)self + 1);
  if ( v2 != 0 )
  {
    v3 = *(uint32_t *)(v2 + 96);
    v4 = *(uint32_t *)(v2 + 92);
    if ( v3 == v4 )
    {
      sub_F63370(*((uint32_t **)self + 1));
      v5 = *((uint32_t *)self + 1);
      v4 = *(uint32_t *)(v5 + 92);
      v3 = *(uint32_t *)(v5 + 96);
    }
    return (v3 - v4) >> 2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CQuickHull3D::clear  (binary VA: 0xf65fd0)
// Original: glitch::core::CQuickHull3D::clear
// ----------------------------------------------------------------------------
void glitch::core::CQuickHull3D::clear(glitch::core::CQuickHull3D::Self *self)
{
  glitch::core::quickhull3d_detail::SBuildState::Self *v1;

  v1 = *((glitch::core::quickhull3d_detail::SBuildState::Self **)self + 1);
  *((uint32_t *)self + 1) = 0;
  if ( v1 != nullptr )
  {
    glitch::core::quickhull3d_detail::SBuildState::Destroy(v1);
    opDelete(v1);
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CQuickHull3D::Destroy  (binary VA: 0xf66020)
// Original: glitch::core::CQuickHull3D::~CQuickHull3D
// ----------------------------------------------------------------------------
void glitch::core::CQuickHull3D::Destroy(glitch::core::CQuickHull3D::Self *self)
{
  glitch::core::quickhull3d_detail::SBuildState::Self *v1;

  v1 = *((glitch::core::quickhull3d_detail::SBuildState::Self **)self + 1);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2085A38);
  if ( v1 != nullptr )
  {
    glitch::core::quickhull3d_detail::SBuildState::Destroy(v1);
    opDelete(v1);
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CQuickHull3D::Destroy_eaf66070  (binary VA: 0xf66070)
// Original: glitch::core::CQuickHull3D::~CQuickHull3D
// ----------------------------------------------------------------------------
void glitch::core::CQuickHull3D::Destroy_eaf66070(glitch::core::CQuickHull3D::Self *self)
{
  glitch::core::CQuickHull3D::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CVertexMerger::merge  (binary VA: 0xf67c00)
// Original: glitch::core::CVertexMerger::merge
// ----------------------------------------------------------------------------
int glitch::core::CVertexMerger::merge(int a1, int a2, int a3, float *a4, int a5, float *a6, float a7)
{
  int v7;
  float *v8;
  float v9; // xmm1_4
  float v10; // xmm7_4
  float v11; // xmm6_4
  float v12; // xmm5_4
  float v13; // xmm3_4
  float v14; // xmm2_4
  float v15; // xmm4_4
  float v16; // xmm0_4
  float v17; // xmm4_4
  int v18;
  int i;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int j;
  char *v27;
  int v28;
  unsigned int v29;
  float v30; // xmm0_4
  float v31; // xmm0_4
  int v32;
  int v33;
  float v34; // xmm3_4
  float v35; // xmm4_4
  float v36; // xmm5_4
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  int v44;
  int v45;
  float *v46;
  int v47;
  float *v49;
  float v50; // xmm4_4
  float v51; // xmm5_4
  int v52;
  float v53; // xmm3_4
  float v54; // xmm2_4
  float v55; // xmm0_4
  float v56; // xmm1_4
  float v57; // xmm2_4
  int v58;
  union { int v59; int *v60; };
  int v61;
  uint32_t *v62;
  float v63;
  int v64;
  float v65;
  float v66;
  float v67;
  unsigned int v68[8];

  v7 = a1;
  v8 = a4;
  memset(*(void **)(a1 + 8), 0, 0x4000u);
  memset(*(void **)(a1 + 12), 0, 0x4000u);
  v9 = a7;
  if ( a6 != nullptr )
  {
    v10 = a6[1];
    v11 = a6[2];
    v12 = a6[3] - *a6;
    v13 = a6[4] - v10;
    v14 = a6[5] - v11;
    v63 = *a6;
    goto LABEL_3;
  }
  if ( a5 > 0 )
  {
    v49 = a4;
    v11 = 3.4028235e38f;
    v50 = -3.4028235e38f;
    v51 = -3.4028235e38f;
    v10 = 3.4028235e38f;
    v63 = 3.4028235e38f;
    v52 = 0;
    v53 = -3.4028235e38f;
    do
    {
      v54 = *v49;
      ++v52;
      v51 = fmaxf(v51, *v49);
      v55 = v49[2];
      v56 = v49[1];
      v50 = fmaxf(v50, v56);
      v49 += 3;
      v53 = fmaxf(v53, v55);
      v10 = fminf(v10, v56);
      v63 = fminf(v54, v63);
      v11 = fminf(v11, v55);
    }
    while ( v52 != a5 );
    v57 = v53;
    v9 = a7;
    v13 = v50 - v10;
    v12 = v51 - v63;
    v14 = v57 - v11;
LABEL_3:
    v15 = fmaxf(v14, v12);
    if ( v12 > v13 )
      goto LABEL_5;
    goto LABEL_4;
  }
  v14 = -INFINITY;
  v10 = 3.4028235e38f;
  v13 = -INFINITY;
  v12 = -INFINITY;
  v11 = 3.4028235e38f;
  v63 = 3.4028235e38f;
LABEL_4:
  v15 = fmaxf(v14, v13);
LABEL_5:
  v16 = fmaxf(fmaxf(16.0 * v9, 0.00001f), v15 * 0.01f);
  v17 = 16.0 / fmaxf(v14, v16);
  v65 = v17;
  v66 = 16.0 / fmaxf(v13, v16);
  v67 = 16.0 / fmaxf(v16, v12);
  if ( a5 > 0 )
  {
    v18 = 0;
    for ( i = 0; i != a5; ++i )
    {
      HIWORD(v20) = 0;
      v21 = (int)(float)((float)(a4[v18] - v63) * v67);
      if ( v21 < 0 )
        v21 = 0;
      v22 = (int)(float)((float)(a4[v18 + 1] - v10) * v66);
      if ( v22 < 0 )
        v22 = 0;
      v23 = (int)(float)((float)(a4[v18 + 2] - v11) * v17);
      if ( v23 < 0 )
        v23 = 0;
      LOWORD(v20) = 15;
      if ( v23 > 15 )
        v23 = v20;
      v24 = v23 << 8;
      if ( v22 > 15 )
        v22 = v20;
      v25 = (16 * v22) | v24;
      if ( v21 > 15 )
        v21 = v20;
      v18 += 3;
      ++*(uint32_t *)(*(uint32_t *)(a1 + 8) + 4 * (v21 | v25));
    }
    v7 = a1;
    v8 = a4;
  }
  **(uint32_t **)(v7 + 12) = 0;
  for ( j = 4; j != 0x4000; j += 4 )
    *(uint32_t *)(*(uint32_t *)(v7 + 12) + j) = *(uint32_t *)(*(uint32_t *)(v7 + 8) + j - 4)
                                          + *(uint32_t *)(*(uint32_t *)(v7 + 12) + j - 4);
  memset(*(void **)(v7 + 8), 0, 0x4000u);
  v27 = *(char **)(v7 + 20);
  v28 = *(uint32_t *)(v7 + 16);
  v68[0] = 0;
  v29 = (int)(uintptr_t)(&v27[-v28]) >> 2;
  if ( a5 > v29 )
  {
    g4_std::vector_int_SAllocator_int_memor_e19a78::M_fill_insert(
      (int *)(v7 + 16),
      v27,
      a5 - v29,
      v68);
  }
  else if ( a5 < v29 )
  {
    *(uint32_t *)(v7 + 20) = v28 + 4 * a5;
  }
  if ( a5 <= 0 )
    return 0;
  v61 = 0;
  v58 = 0;
  v64 = 0;
  v62 = (uint32_t *)v7;
  do
  {
    HIWORD(v33) = 0;
    v34 = v8[v61];
    v35 = v8[v61 + 1];
    v36 = v8[v61 + 2];
    v37 = (int)(float)((float)(v34 - v63) * v67);
    if ( v37 < 0 )
      v37 = 0;
    v38 = (int)(float)((float)(v8[v61 + 1] - v10) * v66);
    if ( v38 < 0 )
      v38 = 0;
    v39 = (int)(float)((float)(v36 - v11) * v65);
    if ( v39 < 0 )
      v39 = 0;
    LOWORD(v33) = 15;
    if ( v39 > 15 )
      v39 = v33;
    v40 = v39 << 8;
    if ( v38 > 15 )
      v38 = v33;
    v41 = (16 * v38) | v40;
    if ( v37 > 15 )
      v37 = v33;
    v59 = 4 * (v37 | v41);
    v42 = *(uint32_t *)(v62[3] + v59);
    v60 = (int *)(v62[2] + v59);
    v43 = v62[4] + 4 * v42;
    if ( *v60 <= 0 )
      goto LABEL_51;
    v44 = 0;
    while ( 1 )
    {
      v45 = *(uint32_t *)(v43 + 4 * v44);
      v46 = &v8[3 * v45];
      if ( (float)(v9 + *v46) >= v34 && v34 >= (float)(*v46 - v9) )
      {
        v30 = v46[1];
        if ( (float)(v9 + v30) >= v35 && v35 >= (float)(v30 - v9) )
        {
          v31 = v46[2];
          if ( (float)(v9 + v31) >= v36 && v36 >= (float)(v31 - v9) )
            break;
        }
      }
      if ( ++v44 == *v60 )
        goto LABEL_51;
    }
    v32 = *(uint32_t *)(a3 + 4 * v45);
    if ( v32 == -1 )
    {
LABEL_51:
      *(uint32_t *)(a2 + 4 * v64) = v58;
      v47 = *v60;
      *(uint32_t *)(v43 + 4 * v47) = v58;
      *v60 = v47 + 1;
      v32 = v64++;
    }
    v61 += 3;
    *(uint32_t *)(a3 + 4 * v58++) = v32;
  }
  while ( v58 != a5 );
  return v64;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CQuickHull3D::getEdgeInfo  (binary VA: 0xf68170)
// Original: glitch::core::CQuickHull3D::getEdgeInfo
// ----------------------------------------------------------------------------
int glitch::core::CQuickHull3D::getEdgeInfo(int a1, uint32_t *a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  int result;
  int v8;
  uint32_t *v9;
  uint32_t *v10;
  alignas(16) int v11[4];

  v3 = *(uint32_t **)(a1 + 4);
  v4 = (uint32_t *)v3[21];
  v5 = (uint32_t *)v3[20];
  if ( v4 == v5 )
  {
    v8 = v3[19];
    v11[0] = 0;
    if ( v8 != 0 )
    {
      g4_std::vector_quickhull3d_detail_SEdge_9a10d2::M_fill_insert(
        (int)(uintptr_t)(v3 + 20),
        v4,
        v8,
        (int)(uintptr_t)(v11));
      v3 = *(uint32_t **)(a1 + 4);
      v4 = (uint32_t *)v3[20];
    }
    v9 = (uint32_t *)v3[17];
    v10 = v3 + 15;
    v5 = v4;
    if ( v9 != v3 + 15 )
    {
      do
      {
        *v4 = v9[5];
        v9 = (uint32_t *)sub_19048E0(v9);
        ++v4;
      }
      while ( v10 != v9 );
      v5 = *(uint32_t **)(*(uint32_t *)(a1 + 4) + 80);
    }
  }
  v6 = (uint32_t *)v5[a3];
  *a2 = *v6;
  result = v6[1];
  a2[1] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContinuousAllocator::cleanHeap  (binary VA: 0xf68240)
// Original: glitch::core::CContinuousAllocator::cleanHeap
// ----------------------------------------------------------------------------
unsigned int glitch::core::CContinuousAllocator::cleanHeap(glitch::core::CContinuousAllocator::Self *self)
{
  int *v1;
  int v2;
  int v3;
  int *i;
  glitch::core::CContinuousAllocator::Self *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int *v10;
  int v11;
  int v12;
  int v13;
  bool v14;
  void *v15;
  unsigned int result;
  unsigned int v17;
  glitch::core::CContinuousAllocator::Self *v18;
  unsigned int **v19;
  bool v20;
  unsigned int *v21;
  unsigned int *v22;
  int k;
  bool v24;
  union { int v25; int v26; };
  int *v27;
  int *v28;
  int *v29;
  int v30;
  int v31;
  int *v32;
  int v33;
  int j;
  int v35;
  int *v36;
  union { int *v37; int v38; };
  union { int *v39; int v40; int v41; };
  alignas(16) int v42[7];

  v1 = *((int **)self + 12);
  v39 = *((int **)self + 13);
  v32 = v39;
  v2 = ((char *)v39 - (char *)v1) >> 4;
  v3 = v39 - v1;
  if ( v2 > 0 )
  {
    while ( !glitch::core::CContinuousAllocator::isSizeEqZero(*v1) )
    {
      v37 = v1 + 1;
      if ( glitch::core::CContinuousAllocator::isSizeEqZero(v1[1])
        || (v37 = v1 + 2, glitch::core::CContinuousAllocator::isSizeEqZero(v1[2]))
        || (v37 = v1 + 3, glitch::core::CContinuousAllocator::isSizeEqZero(v1[3])) )
      {
        v1 = v37;
        goto LABEL_8;
      }
      v1 += 4;
      if ( --v2 == 0 )
      {
        v3 = v39 - v1;
        goto LABEL_49;
      }
    }
    goto LABEL_8;
  }
LABEL_49:
  if ( v3 == 2 )
  {
LABEL_55:
    if ( !glitch::core::CContinuousAllocator::isSizeEqZero(*v1) )
    {
      ++v1;
      goto LABEL_57;
    }
    goto LABEL_8;
  }
  if ( v3 != 3 )
  {
    if ( v3 != 1 )
    {
      v1 = v39;
      goto LABEL_8;
    }
LABEL_57:
    if ( !glitch::core::CContinuousAllocator::isSizeEqZero(*v1) )
      goto LABEL_14;
    goto LABEL_8;
  }
  if ( !glitch::core::CContinuousAllocator::isSizeEqZero(*v1) )
  {
    ++v1;
    goto LABEL_55;
  }
LABEL_8:
  if ( v39 != v1 )
  {
    for ( i = v1 + 1; v39 != i; ++i )
    {
      if ( !glitch::core::CContinuousAllocator::isSizeEqZero(*i) )
        *v1++ = *i;
    }
    v32 = v1;
  }
LABEL_14:
  v5 = self;
  v6 = *((uint32_t *)self + 12);
  v7 = (int)(uintptr_t)(v32) - v6;
  if ( (int)(uintptr_t)(v32) - v6 > 7 )
  {
    v8 = v7 >> 2;
    v31 = (v8 - 2) >> 1;
    v30 = v8 & 1;
    v33 = (v8 - 1) >> 1;
    v28 = (int *)(v6 + 4 * v31);
    v29 = (int *)(v6 + 4 * (2 * v31 + 1));
    v36 = v28;
    v35 = v31;
    v9 = *((uint32_t *)self + 12);
    while ( 1 )
    {
      v10 = v36;
      v11 = v35;
      for ( j = *v36; v11 < v33; *(uint32_t *)(v25 + 4 * v38) = *v10 )
      {
        v38 = v11;
        v12 = v11 + 1;
        v13 = 2 * (v11 + 1);
        v11 = v13 - 1;
        v40 = v13;
        v10 = (int *)(v9 + 4 * (v13 - 1));
        v27 = (int *)(v9 + 8 * v12);
        v25 = v9;
        v14 = glitch::core::CContinuousAllocator::compareNodePtr(*v27, *v10);
        v9 = v25;
        if ( !v14 )
        {
          v11 = v40;
          v10 = v27;
        }
      }
      if ( v30 == 0 && v31 == v11 )
      {
        v10 = v29;
        v11 = 2 * v31 + 1;
        *v28 = *v29;
      }
      if ( v35 < v11 )
      {
        v41 = v11;
        for ( k = (v11 - 1) / 2; ; k = (k - 1) / 2 )
        {
          v10 = (int *)(v9 + 4 * k);
          v26 = v9;
          v24 = glitch::core::CContinuousAllocator::compareNodePtr(*v10, j);
          v9 = v26;
          if ( !v24 )
            break;
          *(uint32_t *)(v26 + 4 * v41) = *v10;
          if ( v35 >= k )
            goto LABEL_24;
          v41 = k;
        }
        v10 = (int *)(v26 + 4 * v41);
      }
LABEL_24:
      --v36;
      *v10 = j;
      if ( v35 == 0 )
        break;
      --v35;
    }
    v5 = self;
    v6 = *((uint32_t *)self + 12);
    v7 = (int)(uintptr_t)(v32) - v6;
  }
  v15 = *((void **)v5 + 13);
  v42[0] = 0;
  result = v7 >> 2;
  v17 = ((int)(uintptr_t)(v15) - v6) >> 2;
  if ( result > v17 )
  {
    g4_std::vector_CContinuousAllocator_SNo_b2ae84::M_fill_insert(
               (int)(uintptr_t)(self) + 48,
               v15,
               result - v17,
               (int)(uintptr_t)(v42));
  }
  else if ( result < v17 )
  {
    result = v6 + 4 * result;
    *((uint32_t *)self + 13) = result;
  }
  v18 = self;
  v19 = *((unsigned int ***)self + 15);
  if ( *((unsigned int ***)self + 16) != v19 )
  {
    do
    {
      while ( 1 )
      {
        v21 = *((unsigned int **)self + 3);
        v22 = *v19;
        if ( v21 != nullptr && v22 >= v21 )
          break;
        *v22 = (unsigned int)(uintptr_t)(v21);
        v20 = ++v19 == *((unsigned int ***)self + 16);
        *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v22);
        if ( v20 )
          goto LABEL_38;
      }
      while ( 1 )
      {
        result = *v21;
        if ( *v21 == 0 || (unsigned int)(uintptr_t)(v22) < result )
          break;
        v21 = (unsigned int *)*v21;
      }
      *v22 = result;
      ++v19;
      *v21 = (unsigned int)(uintptr_t)(v22);
    }
    while ( v19 != *((unsigned int ***)self + 16) );
LABEL_38:
    v18 = self;
    v19 = *((unsigned int ***)self + 15);
  }
  *((uint32_t *)v18 + 16) = (uint32_t)(uintptr_t)(v19);
  *((uint8_t *)v18 + 44) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContiguousBlockAllocator::alloc  (binary VA: 0xf6b540)
// Original: glitch::core::CContiguousBlockAllocator::alloc
// ----------------------------------------------------------------------------
uint32_t * glitch::core::CContiguousBlockAllocator::alloc(int a1, size_t a2, int a3)
{
  void *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v8;

  if ( *(uint32_t *)(a3 + 8) != 0 )
    v3 = glitch::core::sysRealloc(*(glitch::core::Self **)(a3 + 8), a2 + *(uint32_t *)(a3 + 12));
  else
    v3 = glitch::core::sysMalloc(a2);
  *(uint32_t *)(a3 + 8) = (uint32_t)(uintptr_t)(v3);
  v4 = nullptr;
  if ( v3 == nullptr )
    return v4;
  v5 = *(uint32_t **)(a1 + 12);
  if ( v5 != nullptr )
  {
    *(uint32_t *)(a1 + 12) = *v5;
  }
  else
  {
    v5 = sub_609270(a1 + 12);
    if ( v5 == nullptr )
      goto LABEL_7;
  }
  v5[2] = 0;
  v5[3] = 0;
  v5[4] = 0;
LABEL_7:
  v6 = *(uint32_t **)(a3 + 4);
  if ( v6 != nullptr )
  {
    *v5 = *v6 + v6[1];
  }
  else
  {
    *(uint32_t *)a3 = (uint32_t)(uintptr_t)(v5);
    *v5 = 0;
  }
  *(uint32_t *)(a3 + 12) += a2;
  v5[1] = a2;
  v5[2] = a3;
  v8 = v5;
  glitch::core::CContiguousBlockAllocator::link(a1, *(uint32_t *)(a3 + 4), (int)(uintptr_t)(v5));
  v4 = v8;
  *(uint32_t *)(a3 + 4) = (uint32_t)(uintptr_t)(v8);
  return v4;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CQuickHull2D::build  (binary VA: 0xf6bb70)
// Original: glitch::core::CQuickHull2D::build
// ----------------------------------------------------------------------------
int glitch::core::CQuickHull2D::build(float **a1, int a2, int a3, float *a4)
{
  int result;
  uint32_t *v5;
  int v6;
  int *v7;
  unsigned int v8;
  int v9;
  int v10;
  int *v11;
  unsigned int v12;
  int v13;
  float *v14;
  float *v15;
  glitch::core::CQuickHull2D::Self *v16;
  float *v17;
  float v18; // xmm4_4
  float v19; // xmm3_4
  float v20; // xmm2_4
  float v21; // xmm1_4
  __m128 v22;
  float v23; // xmm5_4
  float v24; // xmm1_4
  uint32_t *v25;
  int v26;
  int v27;
  glitch::core::CQuickHull2D::Self *v28;
  float *v29;
  int v30;
  float v31; // xmm4_4
  int v32;
  int i;
  float v34; // xmm3_4
  int v35;
  int v36;
  float v37; // xmm2_4
  int v38;
  int v39;
  float v40; // xmm1_4
  int v41;
  bool v42; // cc
  float v43; // xmm1_4
  float v44; // xmm2_4
  int v45;
  int v46;
  float *v47;
  int v48;
  int v49;
  float v50; // xmm3_4
  float v51; // xmm2_4
  int v52;
  float *v53;
  __m128 v54;
  float v55; // xmm4_4
  float *v56;
  float v57; // xmm1_4
  int v58;
  int v59;
  float v60; // xmm5_4
  float *v61;
  float *v62;
  float v63; // xmm1_4
  bool v64;
  float v65; // xmm1_4
  float *v66;
  int v67;
  float v68; // xmm2_4
  float v69; // xmm1_4
  float *v70;
  float v71; // xmm4_4
  float v72; // xmm5_4
  float v73; // xmm6_4
  float *v74;
  int j;
  float v76; // xmm2_4
  float v77; // xmm3_4
  float *v78;
  float v79; // xmm0_4
  float v80; // xmm2_4
  float *v81;
  unsigned int v82;
  float *v83;
  float v84; // xmm2_4
  float *v85;
  float v86; // xmm5_4
  float v87; // xmm4_4
  float v88; // xmm3_4
  int *v89;
  int *v90;
  int v91;
  int v92;
  __m128 v93;
  int m;
  unsigned int v95;
  __m128 v96;
  __m128 v97;
  __m128 v98;
  int v99;
  float *v100;
  int *v101;
  int v102;
  int *v103;
  int n;
  int v105;
  int v106;
  int v107;
  int v108;
  int v109;
  int v110;
  int *v111;
  unsigned int v112;
  int v113;
  uint32_t *v114;
  uint32_t *v115;
  int v116;
  float *v117;
  uint32_t *v118;
  void *v119;
  float *v120;
  uint32_t *v121;
  uint32_t *v122;
  int v123;
  float *v124;
  uint32_t *v125;
  void *v126;
  int v127;
  int v128;
  unsigned int v129;
  float *v130;
  float v131; // xmm1_4
  float *v132;
  float v133; // xmm4_4
  float v134; // xmm3_4
  float v135; // xmm0_4
  float v136; // xmm2_4
  int *v137;
  float *v138;
  int v139;
  int v140;
  int v141;
  int *v142;
  int *v143;
  int *v144;
  int v145;
  int *v146;
  float *v147;
  int v148;
  int v149;
  unsigned int v150;
  unsigned int v151;
  int v152;
  int *v153;
  unsigned int *v154;
  int v155;
  uint32_t *v156;
  uint32_t *v157;
  uint32_t *v158;
  uint32_t *v159;
  unsigned int v160;
  size_t v161;
  int v162;
  uint32_t *v163;
  uint32_t *v164;
  uint32_t *v165;
  float *v166;
  int *v167;
  int *v168;
  float v169;
  int *v170;
  int v171;
  int v172;
  int v173;
  unsigned int *v174;
  int v175;
  unsigned int v176;
  int v177;
  int v178;
  int *v179;
  int *v180;
  int *v181;
  int *v182;
  uint32_t *v183;
  int v184;
  int v295;
  float *v185;
  float *v186;
  int v187;
  int v188;
  int v189;
  int v190;
  float v191;
  int v192;
  float v193;
  int v194;
  int v195;
  int k;
  float v197;
  uint32_t *v198;
  int v199;
  int v200;
  float v201;
  int v202;
  int v203;
  int v204;
  float v205;
  int *v206;
  int v207;
  int v208;
  float v209;
  void *v210;
  int v211;
  unsigned int v212;
  uint32_t *v213;
  uint32_t *v214;
  int v215;
  float v216;
  int v217;
  float v218;
  int v219;
  int v220;
  float *v221;
  int v222;
  int v223;
  float *v224;
  int v225;
  int *v226;
  int v227;
  uint32_t *v228;
  uint32_t *v229;
  float *v230;
  int v231;
  int v232;
  int v233;
  float v234;
  float *v235;
  float *v236;
  float *v237;
  float *v238;
  float *v239;
  int *v240;
  int *v241;
  int v242;
  int v243;
  int v244;
  int v245;
  int v246;
  int v247;
  uint32_t *v248;
  uint32_t *v249;
  uint32_t *v250;
  int v251;
  int v252;
  char *v253;
  int v254;
  size_t v255;
  int *v256;
  float *v257;
  int *v258;
  int v259[2];
  int v260[2];
  int v261;
  int v262;
  int v263;
  int v264;
  int v265;
  int v266;
  alignas(4) struct {
    int v267;
    int v268;
    int *v269;
    int *v270;
    int *v271;
    int v272;
  } st_rb;
  alignas(4) struct {
    uint32_t v273[5];
    unsigned int v274;
    int v275;
    int v276;
    int v277;
    int v278;
  } st_deq1;
  alignas(4) struct {
    uint32_t v279[5];
    unsigned int v280;
    int v281;
    int v282;
    int v283;
    int v284;
  } st_deq2;
  alignas(4) struct {
    int v285;
    int v286;
    int v287;
    int v288;
    int v289;
    int *v290;
    int v291;
    int v292;
    int v293;
    int *v294;
  } st_deq3;

  glitch::core::CQuickHull2D::clear((glitch::core::CQuickHull2D::Self *)a1);
  result = 0;
  v295 = a3 - a2;
  if ( v295 <= 35 )
    return result;
  v5 = (uint32_t *)opNew(0x104u);
  memset(v5, 0, 0x104u);
  memset(st_deq2.v279, 0, sizeof(st_deq2.v279));
  st_deq2.v280 = 0;
  st_deq2.v281 = 0;
  st_deq2.v282 = 0;
  st_deq2.v283 = 0;
  st_deq2.v284 = 0;
  g4_std::Deque_base_quickhull2d_detail_SEdge_11b627::M_initialize_map(
    (std::_Deque_base<glitch::core::quickhull2d_detail::SEdge *, glitch::core::SAllocator<glitch::core::quickhull2d_detail::SEdge *, (glitch::memory::E_MEMORY_HINT)0>> *)st_deq2.v279,
    0);
  g4_std::queue_quickhull2d_detail_SEdge_87f23c::Construct(
    (std::queue<glitch::core::quickhull2d_detail::SEdge *, std::deque<glitch::core::quickhull2d_detail::SEdge *, glitch::core::SAllocator<glitch::core::quickhull2d_detail::SEdge *, (glitch::memory::E_MEMORY_HINT)0>>> *)v5,
    (const std::deque<glitch::core::quickhull2d_detail::SEdge *, glitch::core::SAllocator<glitch::core::quickhull2d_detail::SEdge *, (glitch::memory::E_MEMORY_HINT)0>> *)st_deq2.v279);
  v6 = st_deq2.v279[0];
  if ( st_deq2.v279[0] != 0 )
  {
    v7 = (int *)st_deq2.v280;
    if ( st_deq2.v284 + 4 > st_deq2.v280 )
    {
      v213 = v5;
      v8 = st_deq2.v284 + 4;
      do
      {
        v9 = *v7++;
        gll_operator_delete_arr(v9);
      }
      while ( v8 > (unsigned int)(uintptr_t)(v7) );
      v5 = v213;
      v6 = st_deq2.v279[0];
    }
    gll_operator_delete_arr(v6);
  }
  v5[10] = 0;
  v5[25] = (uint32_t)(uintptr_t)(v5 + 23);
  v5[26] = (uint32_t)(uintptr_t)(v5 + 23);
  v5[11] = 0;
  v5[12] = 0;
  v5[31] = (uint32_t)(uintptr_t)(v5 + 29);
  v5[32] = (uint32_t)(uintptr_t)(v5 + 29);
  v5[16] = 0;
  v5[17] = 0;
  v5[18] = 0;
  v5[19] = 0;
  v5[20] = 0;
  v5[21] = 0;
  v5[23] = 0;
  v5[24] = 0;
  v5[27] = 0;
  v5[29] = 0;
  v5[30] = 0;
  v5[33] = 0;
  v5[34] = 2139095039;
  v5[35] = 2139095039;
  v5[36] = 2139095039;
  v5[37] = -8388609;
  v5[38] = -8388609;
  v5[39] = -8388609;
  v5[42] = 0;
  v5[43] = 0;
  v5[44] = 0;
  v5[45] = 0;
  v5[46] = 0;
  v5[47] = 0;
  v5[48] = 0;
  v5[49] = 0;
  v5[50] = 44;
  v5[51] = 32;
  v5[52] = 32;
  v5[53] = 0;
  v5[54] = 0;
  memset(st_deq1.v273, 0, sizeof(st_deq1.v273));
  st_deq1.v274 = 0;
  st_deq1.v275 = 0;
  st_deq1.v276 = 0;
  st_deq1.v277 = 0;
  st_deq1.v278 = 0;
  g4_std::Deque_base_quickhull2d_detail_SEdge_11b627::M_initialize_map(
    (std::_Deque_base<glitch::core::quickhull2d_detail::SEdge *, glitch::core::SAllocator<glitch::core::quickhull2d_detail::SEdge *, (glitch::memory::E_MEMORY_HINT)0>> *)st_deq1.v273,
    0);
  g4_std::queue_quickhull2d_detail_SEdge_87f23c::Construct(
    (std::queue<glitch::core::quickhull2d_detail::SEdge *, std::deque<glitch::core::quickhull2d_detail::SEdge *, glitch::core::SAllocator<glitch::core::quickhull2d_detail::SEdge *, (glitch::memory::E_MEMORY_HINT)0>>> *)(v5 + 55),
    (const std::deque<glitch::core::quickhull2d_detail::SEdge *, glitch::core::SAllocator<glitch::core::quickhull2d_detail::SEdge *, (glitch::memory::E_MEMORY_HINT)0>> *)st_deq1.v273);
  v10 = st_deq1.v273[0];
  if ( st_deq1.v273[0] != 0 )
  {
    v11 = (int *)st_deq1.v274;
    if ( st_deq1.v278 + 4 > st_deq1.v274 )
    {
      v214 = v5;
      v12 = st_deq1.v278 + 4;
      do
      {
        v13 = *v11++;
        gll_operator_delete_arr(v13);
      }
      while ( v12 > (unsigned int)(uintptr_t)(v11) );
      v5 = v214;
      v10 = st_deq1.v273[0];
    }
    gll_operator_delete_arr(v10);
  }
  v14 = a1[1];
  a1[1] = (float *)v5;
  v257 = v14;
  boost::scoped_ptr_quickhull2d_detail_SBuil_0adb7a::Destroy((boost::scoped_ptr<glitch::core::quickhull2d_detail::SBuildState> *)&v257);
  v15 = a1[1];
  v15[19] = *a4;
  v15[20] = a4[1];
  v16 = (glitch::core::CQuickHull2D::Self *)a1;
  v15[21] = a4[2];
  v17 = a1[1];
  v18 = v17[19];
  v19 = v17[20];
  v20 = v17[21];
  v21 = (float)((float)(v19 * v19) + (float)(v18 * v18)) + (float)(v20 * v20);
g4_m128_lane<int32_t>(v22, 0) = 0;
  if ( v21 != 0.0 )
  {
    v23 = 1.0 / fsqrt(v21);
    v24 = (float)((float)((float)(v21 * v23) * v23) + -3.0) * (float)(v23 * -0.5);
    v17[19] = v18 * v24;
    v17[20] = v19 * v24;
    v17[21] = v24 * v20;
    v17 = a1[1];
    v16 = (glitch::core::CQuickHull2D::Self *)a1;
  }
  *((uint32_t *)v17 + 14) = a2;
  *(uint32_t *)(*((uint32_t *)v16 + 1) + 60) = -1431655765 * (v295 >> 2);
  v25 = *((uint32_t **)v16 + 1);
  v26 = v25[15];
  if ( v26 != 0 )
  {
    v259[0] = 0;
    v149 = v25[44];
    v253 = (char *)v25[45];
    v150 = (unsigned int)(v26 + 31) >> 5;
    v151 = (int)(uintptr_t)(&v253[-v149]) >> 2;
    if ( v150 > v151 )
    {
      g4_std::vector_unsigned_int_SAllocator_8578e9::M_fill_insert(
        v25 + 44,
        v253,
        v150 - v151,
        (unsigned int *)v259);
      v149 = v25[44];
g4_m128_lane<int32_t>(v22, 0) = 0;
    }
    else if ( v150 < v151 )
    {
      v25[45] = v149 + 4 * v150;
    }
    v25[42] = v149;
    v25[43] = v26;
  }
  else
  {
    v27 = v25[44];
    v25[45] = 0;
    v25[44] = 0;
    v25[46] = 0;
    v25[42] = 0;
    v25[43] = 0;
    if ( v27 != 0 )
    {
      gll_operator_delete_arr(v27);
g4_m128_lane<int32_t>(v22, 0) = 0;
    }
  }
  v28 = (glitch::core::CQuickHull2D::Self *)a1;
  v261 = 0;
  v262 = 0;
  v263 = 0;
  v264 = 0;
  v265 = 0;
  v266 = 0;
  a1[1][13] = 0.0;
  v29 = a1[1];
  v195 = *((uint32_t *)v29 + 15);
  if ( v195 > 0 )
  {
    v30 = *((uint32_t *)v29 + 14);
    v203 = 0;
    v31 = v29[36];
    v32 = 0;
    v215 = 0;
    v231 = 0;
    v222 = 0;
    v242 = 0;
    v200 = 0;
    for ( i = 0; i != v195; ++i )
    {
      v208 = v203 + v30;
      v34 = *(float *)(v203 + v30);
      v35 = v200;
      if ( v34 < *(float *)(v30 + 12 * v200) )
        v35 = i;
      v200 = v35;
      v36 = v242;
      if ( v34 > *(float *)(v30 + 12 * v242) )
        v36 = i;
      v242 = v36;
      v37 = *(float *)(v208 + 4);
      v38 = v222;
      if ( v37 < *(float *)(v30 + 12 * v222 + 4) )
        v38 = i;
      v222 = v38;
      v39 = v231;
      if ( v37 > *(float *)(v30 + 12 * v231 + 4) )
        v39 = i;
      v231 = v39;
      v40 = *(float *)(v208 + 8);
      v41 = v215;
      if ( v40 < *(float *)(v30 + 12 * v215 + 8) )
        v41 = i;
      v215 = v41;
      if ( v40 > *(float *)(v30 + 12 * v32 + 8) )
        v32 = i;
      v42 = v34 <= v29[37];
      v266 = v32;
      if ( !v42 )
        v29[37] = v34;
      if ( v37 > v29[38] )
        v29[38] = v37;
      if ( v40 > v29[39] )
        v29[39] = v40;
      if ( v34 < v29[34] )
        v29[34] = v34;
      if ( v37 < v29[35] )
        v29[35] = v37;
      if ( v31 > v40 )
      {
        v29[36] = v40;
        v31 = v40;
      }
      v203 += 12;
    }
    v263 = v41;
    v28 = (glitch::core::CQuickHull2D::Self *)a1;
    v262 = v222;
    v261 = v200;
    v264 = v242;
    v265 = v231;
    v29 = a1[1];
  }
  v43 = v29[38] - v29[35];
  v44 = v29[39] - v29[36];
  v29[40] = fsqrt(
              (float)((float)(v43 * v43) + (float)((float)(v29[37] - v29[34]) * (float)(v29[37] - v29[34])))
            + (float)(v44 * v44))
          * 0.00001f;
  v45 = v261;
  *(float *)(*((uint32_t *)v28 + 1) + 164) = *(float *)(*((uint32_t *)v28 + 1) + 160)
                                         * *(float *)(*((uint32_t *)v28 + 1) + 160);
  v223 = *((uint32_t *)v28 + 1);
  v46 = *(uint32_t *)(v223 + 56);
  v47 = (float *)(v46 + 12 * v45);
  v48 = v46 + 12 * v264;
  v49 = -1;
g4_m128_raw(v54) = *(unsigned int *)(v48 + 8);
  v50 = *(float *)v48 - *v47;
g4_m128_lane<float>(v54, 0) =g4_m128_lane<float>(v54, 0) - v47[2];
  v51 = *(float *)(v48 + 4) - v47[1];
  v52 = v262;
g4_m128_lane<float>(v54, 0) = (float)((float)(g4_m128_lane<float>(v54, 0) *g4_m128_lane<float>(v54, 0)) + (float)(v50 * v50)) + (float)(v51 * v51);
  if (g4_m128_lane<float>(v54, 0) <= 0.0 )
    v45 = -1;
  v232 = v45;
  v55 =g4_m128_lane<float>(_mm_andnot_ps(_mm_cmple_ss(v54, v22), v54), 0);
  if (g4_m128_lane<float>(v54, 0) > 0.0 )
    v49 = v264;
  v56 = (float *)(v46 + 12 * v262);
  v53 = (float *)(v46 + 12 * v265);
  v57 = (float)((float)((float)(v53[1] - v56[1]) * (float)(v53[1] - v56[1]))
              + (float)((float)(v53[2] - v56[2]) * (float)(v53[2] - v56[2])))
      + (float)((float)(*v53 - *v56) * (float)(*v53 - *v56));
  if ( v55 >= v57 )
    v52 = v232;
  v233 = v52;
  if ( v55 < v57 )
    v49 = v265;
  v243 = v49;
  v58 = v266;
  v59 = v263;
  v60 = fmaxf(v57, v55);
  v61 = (float *)(v46 + 12 * v266);
  v62 = (float *)(v46 + 12 * v263);
  v63 = (float)((float)((float)(v61[1] - v62[1]) * (float)(v61[1] - v62[1]))
              + (float)((float)(*v61 - *v62) * (float)(*v61 - *v62)))
      + (float)((float)(v61[2] - v62[2]) * (float)(v61[2] - v62[2]));
  v64 = v60 < v63;
  v65 = fmaxf(v63, v60);
  if ( !v64 )
    v58 = v243;
  v244 = v58;
  if ( !v64 )
    v59 = v233;
  result = 0;
  if ( *(float *)(v223 + 164) > v65 )
    return result;
  v66 = (float *)(v46 + 12 * v59);
  v67 = *(uint32_t *)(v223 + 60);
  v68 = v66[1];
  v204 = -1;
  v216 = *v66;
  v69 = v66[2];
  v70 = (float *)(v46 + 12 * v244);
  v201 = v68;
  v193 = *v70;
  v197 = v70[1];
  v191 = v70[2];
  v71 = *v70 - v216;
  v72 = v197 - v68;
  v234 = 0.0;
  if ( v67 > 0 )
  {
    v74 = *(float **)(v223 + 56);
    for ( j = 0; j != v67; ++j )
    {
      if ( j != v59 && j != v244 )
      {
        v76 = v74[1] - v201;
        v77 = v74[2] - v69;
        v73 = v191 - v69;
        if ( (float)((float)((float)((float)((float)((float)(*v74 - v216) * v73) - (float)(v77 * v71))
                                   * (float)((float)((float)(*v74 - v216) * v73) - (float)(v77 * v71)))
                           + (float)((float)((float)(v77 * v72) - (float)(v76 * v73))
                                   * (float)((float)(v77 * v72) - (float)(v76 * v73))))
                   + (float)((float)((float)(v76 * v71) - (float)((float)(*v74 - v216) * v72))
                           * (float)((float)(v76 * v71) - (float)((float)(*v74 - v216) * v72)))) > v234 )
        {
          v204 = j;
          v234 = (float)((float)((float)((float)((float)(*v74 - v216) * v73) - (float)(v77 * v71))
                               * (float)((float)((float)(*v74 - v216) * v73) - (float)(v77 * v71)))
                       + (float)((float)((float)(v77 * v72) - (float)(v76 * v73))
                               * (float)((float)(v77 * v72) - (float)(v76 * v73))))
               + (float)((float)((float)(v76 * v71) - (float)((float)(*v74 - v216) * v72))
                       * (float)((float)(v76 * v71) - (float)((float)(*v74 - v216) * v72)));
        }
      }
      v74 += 3;
    }
  }
  result = 0;
  if ( *(float *)(v223 + 164) > v234 )
    return result;
  v78 = (float *)(v46 + 12 * v204);
  v79 = (float)((float)(v191 + v69) + v78[2]) * 0.33333334f;
  v80 = (float)((float)(v193 + v216) + *v78) * 0.33333334f;
  *(float *)(v223 + 68) = (float)((float)(v197 + v201) + v78[1]) * 0.33333334f;
  *(float *)(v223 + 72) = v79;
  *(float *)(v223 + 64) = v80;
  v81 = (float *)sub_F6B650(v59, v244, a1[1]);
  v235 = (float *)sub_F6B650(v244, v204, a1[1]);
  v224 = (float *)sub_F6B650(v204, v59, a1[1]);
  v259[0] = 0;
  v82 = 0;
  v245 = 0;
  v83 = a1[1];
  v217 = *((uint32_t *)v83 + 15);
  if ( v217 > 0 )
  {
    while ( 1 )
    {
      if ( ((*(uint32_t *)(*((uint32_t *)v83 + 42) + 4 * (v82 >> 5)) >> ((v82) & 31)) & 1) != 0 )
        goto LABEL_76;
      v84 = v83[40];
      v85 = (float *)(*((uint32_t *)v83 + 14) + 12 * v82);
      v86 = *v85;
      v87 = v85[1];
      v88 = v85[2];
      if ( (float)((float)((float)((float)(v81[4] * v87) + (float)(v81[3] * *v85)) + (float)(v81[5] * v88)) - v81[2]) > v84 )
      {
        v89 = (int *)v81;
      }
      else
      {
        v89 = (int *)v235;
        if ( (float)((float)((float)((float)(v87 * v235[4]) + (float)(v235[3] * v86)) + (float)(v235[5] * v88)) - v235[2]) <= v84 )
        {
          v89 = (int *)v224;
          if ( (float)((float)((float)((float)(v86 * v224[3]) - v224[2]) + (float)(v87 * v224[4]))
                     + (float)(v88 * v224[5])) <= v84 )
            goto LABEL_76;
        }
      }
      v174 = (unsigned int *)v89[8];
      if ( v174 == (unsigned int *)v89[9] )
      {
        sub_F23480(v89 + 7, v259);
        v83 = a1[1];
        v245 = v259[0];
        v217 = *((uint32_t *)v83 + 15);
      }
      else
      {
        v175 = 0;
        if ( v174 != nullptr )
        {
          *v174 = v82;
          v175 = v89[8];
          v245 = v259[0];
        }
        v89[8] = v175 + 4;
        v83 = a1[1];
        v217 = *((uint32_t *)v83 + 15);
      }
LABEL_76:
      v82 = v245 + 1;
      v259[0] = v245 + 1;
      if ( v245 + 1 >= v217 )
        break;
      ++v245;
    }
  }
  v90 = *((int **)v83 + 2);
  for ( k = 0; *((int **)v83 + 6) != v90; v90 = *((int **)v83 + 2) )
  {
    v202 = *v90;
    if ( v90 == (int *)(*((uint32_t *)v83 + 4) - 4) )
    {
      gll_operator_delete_arr(*((uint32_t *)v83 + 3));
      v168 = (int *)(*((uint32_t *)v83 + 5) + 4);
      *((uint32_t *)v83 + 5) = (uint32_t)(uintptr_t)(v168);
      v169 = *(float *)v168;
      *((uint32_t *)v83 + 3) = *v168;
      v83[2] = v169;
      *((uint32_t *)v83 + 4) = LODWORD(v169) + 512;
    }
    else
    {
      *((uint32_t *)v83 + 2) = (uint32_t)(uintptr_t)(v90 + 1);
    }
    if ( *(uint32_t *)(v202 + 24) == 1 )
    {
      v259[0] = v202;
      g4_std::deque_quickhull2d_detail_SEdge_479217::push_back(
        a1[1] + 55,
        v259);
    }
    else
    {
      v91 = *(uint32_t *)(v202 + 32);
      v92 = *(uint32_t *)(v202 + 28);
      if ( v91 == v92 )
      {
        v166 = a1[1];
        v167 = *((int **)v166 + 11);
        if ( v167 == *((int **)v166 + 12) )
        {
          v255 = 4;
          v176 = ((int32_t)((int)(uintptr_t)(v167) - *((uint32_t *)v166 + 10))) >> 2;
          if ( v176 != 0 )
          {
            v255 = 0xFFFFFFFC;
            if ( v176 <= 2 * v176 )
            {
              v177 = 8 * v176;
              if ( 2 * v176 > 0x3FFFFFFF )
                v177 = -4;
              v255 = v177;
            }
          }
          v187 = ((int32_t)((int)(uintptr_t)(v167) - *((uint32_t *)v166 + 10))) >> 2;
          v178 = sub_4EBDC0(v255);
          v212 = v178 + 4;
          v179 = (int *)(v178 + 4 * v187);
          if ( v179 != nullptr )
            *v179 = v202;
          v240 = *((int **)v166 + 10);
          if ( v167 != v240 )
          {
            v180 = *((int **)v166 + 10);
            v181 = (int *)v178;
            do
            {
              if ( v181 != nullptr )
                *v181 = *v180;
              ++v180;
              ++v181;
            }
            while ( v167 != v180 );
            v212 = v178 + 4 * ((unsigned int)((char *)v167 - (char *)(v240 + 1)) >> 2) + 8;
          }
          v241 = *((int **)v166 + 11);
          if ( v167 != v241 )
          {
            v221 = v166;
            v182 = v167;
            v183 = (uint32_t *)v212;
            do
            {
              if ( v183 != nullptr )
                *v183 = *v182;
              ++v182;
              ++v183;
            }
            while ( v241 != v182 );
            v166 = v221;
            v212 += 4 * ((unsigned int)((char *)v241 - (char *)(v167 + 1)) >> 2) + 4;
          }
          v184 = *((uint32_t *)v166 + 10);
          if ( v184 != 0 )
          {
            v188 = v178;
            gll_operator_delete_arr(v184);
            v178 = v188;
          }
          *((uint32_t *)v166 + 10) = v178;
          *((uint32_t *)v166 + 11) = v212;
          *((uint32_t *)v166 + 12) = v255 + v178;
        }
        else
        {
          if ( v167 != nullptr )
            *v167 = v202;
          *((uint32_t *)v166 + 11) += 4;
        }
        *(uint32_t *)(v202 + 24) = 2;
      }
      else
      {
        v246 = (v91 - v92) >> 2;
g4_m128_raw(v93) = *(unsigned int *)(v202 + 8);
        if ( v246 <= 0 )
        {
          v99 = -12;
          v192 = -1;
          v236 = a1[1];
          v225 = *((uint32_t *)v236 + 14);
        }
        else
        {
          v192 = -1;
          v236 = a1[1];
          v225 = *((uint32_t *)v236 + 14);
          for ( m = 0; m != v246; ++m )
          {
            v95 = *(uint32_t *)(v92 + 4 * m);
            if ( ((*(uint32_t *)(*((uint32_t *)v236 + 42) + 4 * (v95 >> 5)) >> ((v95) & 31)) & 1) == 0 )
            {
g4_m128_raw(v96) = *(unsigned int *)(v202 + 16);
g4_m128_lane<float>(v96, 0) = (float)((float)(g4_m128_lane<float>(v96, 0) * *(float *)(v225 + 12 * v95 + 4))
                                      + (float)(*(float *)(v202 + 12) * *(float *)(v225 + 12 * v95)))
                              + (float)(*(float *)(v202 + 20) * *(float *)(v225 + 12 * v95 + 8));
g4_m128_lane<float>(v97, 0) =g4_m128_lane<float>(v96, 0) -g4_m128_lane<float>(v93, 0);
              v98 = _mm_cmpge_ss(g4_m128_u32(*((unsigned int *)v236 + 40)), v97);
              if ( (float)(g4_m128_lane<float>(v96, 0) -g4_m128_lane<float>(v93, 0)) <= v236[40] )
                v95 = v192;
              v192 = v95;
              v93 = _mm_or_ps(_mm_andnot_ps(v98, v96), _mm_and_ps(v93, v98));
            }
          }
          v99 = 12 * v192;
        }
        v100 = (float *)(v225 + v99);
        v258 = (int *)v202;
        ++k;
        v218 = *v100;
        v209 = v100[1];
        v205 = v100[2];
        v247 = sub_4EBDC0(0x20u);
        if ( v247 + 12 < (unsigned int)(v247 + 16) )
          *(uint32_t *)(v247 + 12) = sub_4EBDC0(0x200u);
        st_deq3.v285 = 0;
        st_deq3.v286 = 8;
        st_deq3.v287 = 0;
        st_deq3.v288 = 0;
        st_deq3.v289 = 0;
        st_deq3.v290 = nullptr;
        st_deq3.v291 = 0;
        st_deq3.v292 = 0;
        st_deq3.v293 = 0;
        st_deq3.v294 = nullptr;
        st_deq3.v285 = sub_4EBDC0(0x20u);
        v226 = (int *)(st_deq3.v285 + ((2 * st_deq3.v286 - 2) & 0xFFFFFFFC));
        if ( v226 < v226 + 1 )
        {
          v101 = (int *)(st_deq3.v285 + ((2 * st_deq3.v286 - 2) & 0xFFFFFFFC));
          do
            *v101++ = sub_4EBDC0(0x200u);
          while ( v226 + 1 > v101 );
        }
        st_deq3.v290 = v226;
        st_deq3.v288 = *v226;
        st_deq3.v289 = st_deq3.v288 + 512;
        st_deq3.v294 = v226;
        v102 = *v226;
        st_deq3.v287 = st_deq3.v288;
        st_deq3.v292 = v102;
        st_deq3.v291 = v102;
        st_deq3.v293 = v102 + 512;
        if ( v247 != 0 )
        {
          if ( v247 + 12 < (unsigned int)(v247 + 16) )
            gll_operator_delete_arr(*(uint32_t *)(v247 + 12));
          gll_operator_delete_arr(v247);
        }
        v258[10] = k;
        g4_std::deque_quickhull2d_detail_SEdge_479217::push_back(
          &st_deq3.v285,
          &v258);
        v198 = nullptr;
        v248 = nullptr;
        v194 = 0;
        v190 = *v258;
        v189 = v258[1];
        while ( 1 )
        {
          v103 = (int *)st_deq3.v287;
          if ( st_deq3.v291 == st_deq3.v287 )
            break;
          while ( 1 )
          {
            v227 = *v103;
            if ( v103 == (int *)(st_deq3.v289 - 4) )
            {
              gll_operator_delete_arr(st_deq3.v288);
              st_deq3.v288 = *++st_deq3.v290;
              st_deq3.v287 = st_deq3.v288;
              st_deq3.v289 = st_deq3.v288 + 512;
            }
            else
            {
              st_deq3.v287 = (int)(uintptr_t)(v103 + 1);
            }
            for ( n = 2; n != 0; --n )
            {
              v105 = (int)(uintptr_t)(&v236[6 * (2 - n) + 23]);
              v106 = LODWORD(v236[6 * (2 - n) + 24]);
              if ( v106 != 0 )
              {
                v107 = *(uint32_t *)(v227 + 4 * n - 4);
                v108 = (int)(uintptr_t)(&v236[6 * (2 - n) + 23]);
                do
                {
                  while ( (int32_t)*(uint32_t *)(v106 + 16) >= v107 )
                  {
                    v108 = v106;
                    v106 = *(uint32_t *)(v106 + 8);
                    if ( v106 == 0 )
                      goto LABEL_109;
                  }
                  v106 = *(uint32_t *)(v106 + 12);
                }
                while ( v106 != 0 );
LABEL_109:
                if ( v105 != v108 && (int32_t)*(uint32_t *)(v108 + 16) <= v107 )
                  v105 = v108;
              }
              v109 = *(uint32_t *)(v105 + 20);
              v259[0] = v109;
              if ( k != *(uint32_t *)(v109 + 40)
                && (float)((float)((float)((float)(v218 * *(float *)(v109 + 12)) - *(float *)(v109 + 8))
                                 + (float)(v209 * *(float *)(v109 + 16)))
                         + (float)(v205 * *(float *)(v109 + 20))) > v236[40] )
              {
                *(uint32_t *)(v109 + 40) = k;
                g4_std::deque_quickhull2d_detail_SEdge_479217::push_back(
                  &st_deq3.v285,
                  v259);
                v152 = *(uint32_t *)v259[0];
                if ( *(uint32_t *)v259[0] == v189 )
                {
                  v189 = *(uint32_t *)(v259[0] + 4);
                }
                else
                {
                  if ( *(uint32_t *)(v259[0] + 4) != v190 )
                    v152 = v190;
                  v190 = v152;
                }
              }
            }
            if ( v198 == v248 )
              break;
            if ( v248 != nullptr )
              *v248 = v227;
            ++v248;
            v103 = (int *)st_deq3.v287;
            if ( st_deq3.v291 == st_deq3.v287 )
              goto LABEL_119;
          }
          v160 = ((int)(uintptr_t)(v198) - v194) >> 2;
          v161 = 4;
          if ( v160 != 0 )
          {
            if ( v160 > 2 * v160 || 2 * v160 > 0x3FFFFFFF )
              v161 = 0xFFFFFFFC;
            else
              v161 = 8 * v160;
          }
          v162 = sub_4EBDC0(v161);
          v248 = (uint32_t *)(v162 + 4);
          v163 = (uint32_t *)(v162 + 4 * (((int)(uintptr_t)(v198) - v194) >> 2));
          if ( v163 != nullptr )
            *v163 = v227;
          if ( (uint32_t *)v194 != v198 )
          {
            v164 = (uint32_t *)v194;
            v165 = (uint32_t *)v162;
            do
            {
              if ( v165 != nullptr )
                *v165 = *v164;
              ++v164;
              ++v165;
            }
            while ( v198 != v164 );
            v248 = (uint32_t *)(v162 + 4 * (((unsigned int)(uintptr_t)(v198) - v194 - 4) >> 2) + 8);
          }
          if ( v194 != 0 )
            gll_operator_delete_arr(v194);
          v194 = v162;
          v198 = (uint32_t *)(v162 + v161);
        }
LABEL_119:
        v110 = st_deq3.v285;
        if ( st_deq3.v285 != 0 )
        {
          v111 = st_deq3.v290;
          v112 = (unsigned int)(uintptr_t)(st_deq3.v294 + 1);
          if ( st_deq3.v294 + 1 > st_deq3.v290 )
          {
            do
            {
              v113 = *v111++;
              gll_operator_delete_arr(v113);
            }
            while ( v112 > (unsigned int)(uintptr_t)(v111) );
            v110 = st_deq3.v285;
          }
          gll_operator_delete_arr(v110);
        }
        if ( (int)(uintptr_t)(v248) - v194 <= 3 )
        {
          sub_F6B650(v190, v192, a1[1]);
          sub_F6B650(v189, v192, a1[1]);
        }
        else
        {
          v219 = 0;
          v199 = ((int)(uintptr_t)(v248) - v194) >> 2;
          do
          {
            while ( 1 )
            {
              v206 = *(int **)(v194 + 4 * v219);
              v237 = a1[1];
              v114 = *((uint32_t **)v237 + 24);
              v115 = (uint32_t *)(v237 + 23);
              v228 = (uint32_t *)(v237 + 23);
              v249 = (uint32_t *)(v237 + 23);
              if ( v114 != nullptr )
              {
                v116 = *v206;
                while ( 1 )
                {
                  while ( v116 > (int32_t)v114[4] )
                  {
                    v114 = (uint32_t *)v114[3];
                    if ( v114 == nullptr )
                      goto LABEL_132;
                  }
                  if ( v116 >= (int32_t)v114[4] )
                    break;
                  v115 = v114;
                  v114 = (uint32_t *)v114[2];
                  if ( v114 == nullptr )
                  {
LABEL_132:
                    v249 = v115;
                    goto LABEL_133;
                  }
                }
                v249 = v115;
                v156 = (uint32_t *)v114[3];
                if ( v156 != nullptr )
                {
                  do
                  {
                    while ( v116 < (int32_t)v156[4] )
                    {
                      v115 = v156;
                      v156 = (uint32_t *)v156[2];
                      if ( v156 == nullptr )
                        goto LABEL_199;
                    }
                    v156 = (uint32_t *)v156[3];
                  }
                  while ( v156 != nullptr );
LABEL_199:
                  v249 = v115;
                }
                v115 = v114;
                if ( v114[2] != 0 )
                {
                  v157 = (uint32_t *)v114[2];
                  do
                  {
                    if ( v116 <= (int32_t)v157[4] )
                    {
                      v115 = v157;
                      v157 = (uint32_t *)v157[2];
                    }
                    else
                    {
                      v157 = (uint32_t *)v157[3];
                    }
                  }
                  while ( v157 != nullptr );
                }
              }
LABEL_133:
              if ( *((uint32_t **)v237 + 25) == v115 && v228 == v249 )
              {
                g4_std::Rb_tree_int_pair_int_const_quick_a43f1c::M_erase(
                  (int)(uintptr_t)(v237 + 22),
                  *((void **)v237 + 24));
                *((uint32_t *)v237 + 25) = (uint32_t)(uintptr_t)(v228);
                v237[24] = 0.0;
                *((uint32_t *)v237 + 26) = (uint32_t)(uintptr_t)(v228);
                v237[27] = 0.0;
              }
              else if ( v115 != v249 )
              {
                v117 = v237 + 22;
                while ( 1 )
                {
                  v185 = v117;
                  v118 = (uint32_t *)sub_19048E0(v115);
                  v119 = (void *)sub_1904AE0(v115, v237 + 23);
                  opDelete(v119);
                  v117 = v185;
                  --*((uint32_t *)v185 + 5);
                  if ( v249 == v118 )
                    break;
                  v115 = v118;
                }
              }
              v120 = v237 + 28;
              v229 = (uint32_t *)(v237 + 29);
              v250 = (uint32_t *)(v237 + 29);
              v210 = *((void **)v237 + 30);
              v121 = (uint32_t *)(v237 + 29);
              if ( v210 != nullptr )
              {
                v122 = *((uint32_t **)v237 + 30);
                v123 = v206[1];
                while ( 1 )
                {
                  while ( (int32_t)v122[4] < v123 )
                  {
                    v122 = (uint32_t *)v122[3];
                    if ( v122 == nullptr )
                      goto LABEL_144;
                  }
                  if ( (int32_t)v122[4] <= v123 )
                    break;
                  v121 = v122;
                  v122 = (uint32_t *)v122[2];
                  if ( v122 == nullptr )
                  {
LABEL_144:
                    v250 = v121;
                    goto LABEL_145;
                  }
                }
                v250 = v121;
                v158 = (uint32_t *)v122[3];
                if ( v158 != nullptr )
                {
                  do
                  {
                    while ( (int32_t)v158[4] > v123 )
                    {
                      v121 = v158;
                      v158 = (uint32_t *)v158[2];
                      if ( v158 == nullptr )
                        goto LABEL_211;
                    }
                    v158 = (uint32_t *)v158[3];
                  }
                  while ( v158 != nullptr );
LABEL_211:
                  v250 = v121;
                }
                v121 = v122;
                if ( v122[2] != 0 )
                {
                  v159 = (uint32_t *)v122[2];
                  do
                  {
                    if ( (int32_t)v159[4] >= v123 )
                    {
                      v121 = v159;
                      v159 = (uint32_t *)v159[2];
                    }
                    else
                    {
                      v159 = (uint32_t *)v159[3];
                    }
                  }
                  while ( v159 != nullptr );
                }
              }
LABEL_145:
              if ( *((uint32_t **)v237 + 31) != v121 || v229 != v250 )
                break;
              g4_std::Rb_tree_int_pair_int_const_quick_a43f1c::M_erase(
                (int)(uintptr_t)(v237 + 28),
                v210);
              ++v219;
              *((uint32_t *)v237 + 31) = (uint32_t)(uintptr_t)(v229);
              v237[30] = 0.0;
              *((uint32_t *)v237 + 32) = (uint32_t)(uintptr_t)(v229);
              v237[33] = 0.0;
              if ( v219 >= v199 )
                goto LABEL_151;
            }
            if ( v121 != v250 )
            {
              v238 = v237 + 29;
              v124 = v120;
              while ( 1 )
              {
                v186 = v124;
                v125 = (uint32_t *)sub_19048E0(v121);
                v126 = (void *)sub_1904AE0(v121, v238);
                opDelete(v126);
                v124 = v186;
                --*((uint32_t *)v186 + 5);
                if ( v250 == v125 )
                  break;
                v121 = v125;
              }
            }
            ++v219;
          }
          while ( v219 < v199 );
LABEL_151:
          v239 = (float *)sub_F6B650(v190, v192, a1[1]);
          v230 = (float *)sub_F6B650(v189, v192, a1[1]);
          v211 = 0;
          do
          {
            v207 = *(uint32_t *)(v194 + 4 * v211);
            v127 = *(uint32_t *)(v202 + 28);
            v220 = *(uint32_t *)(v202 + 32);
            if ( v220 - v127 > 3 )
            {
              v251 = *(uint32_t *)(v202 + 28);
              v128 = 0;
              while ( 1 )
              {
                v129 = *(uint32_t *)(v127 + 4 * v128);
                v259[0] = v129;
                v130 = a1[1];
                if ( ((*(uint32_t *)(*((uint32_t *)v130 + 42) + 4 * (v129 >> 5)) >> ((v129) & 31)) & 1) == 0 )
                {
                  v131 = v130[40];
                  v132 = (float *)(*((uint32_t *)v130 + 14) + 12 * v129);
                  v133 = *v132;
                  v134 = v132[1];
                  v135 = *v132;
                  v136 = v132[2];
                  v137 = (int *)v239;
                  if ( (float)((float)((float)((float)(v135 * v239[3]) - v239[2]) + (float)(v239[4] * v134))
                             + (float)(v239[5] * v136)) > v131
                    || (v137 = (int *)v230,
                        (float)((float)((float)((float)(v133 * v230[3]) - v230[2]) + (float)(v134 * v230[4]))
                              + (float)(v136 * v230[5])) > v131) )
                  {
                    v153 = v137;
                    v154 = (unsigned int *)v137[8];
                    if ( v154 == (unsigned int *)v153[9] )
                    {
                      sub_F23480(v153 + 7, v259);
                    }
                    else
                    {
                      v155 = 0;
                      if ( v154 != nullptr )
                      {
                        *v154 = v129;
                        v155 = v153[8];
                      }
                      v153[8] = v155 + 4;
                    }
                    v251 = *(uint32_t *)(v202 + 28);
                    v220 = *(uint32_t *)(v202 + 32);
                  }
                }
                if ( ++v128 >= (v220 - v251) >> 2 )
                  break;
                v127 = v251;
              }
            }
            ++v211;
            *(uint32_t *)(v207 + 24) = 1;
          }
          while ( v211 < v199 );
        }
        if ( v194 != 0 )
          gll_operator_delete_arr(v194);
      }
    }
    v83 = a1[1];
  }
  v83[13] = 0.0;
  v138 = a1[1];
  v139 = *((uint32_t *)v138 + 10);
  if ( (int32_t)(*((uint32_t *)v138 + 11) - v139) > 3 )
  {
    v140 = 0;
    do
    {
      v141 = *(uint32_t *)(v139 + 4 * v140++);
      *(uint32_t *)(v139 + 4 * *((uint32_t *)v138 + 13)) = v141;
      *((uint32_t *)a1[1] + 13) += *(uint32_t *)(v141 + 24) == 2;
      v138 = a1[1];
      v139 = *((uint32_t *)v138 + 10);
    }
    while ( v140 < (int32_t)((*((uint32_t *)v138 + 11) - v139) >> 2) );
  }
  v142 = nullptr;
  v42 = (int32_t)(*((uint32_t *)v138 + 13)) <= 1;
  st_rb.v268 = 0;
  st_rb.v269 = nullptr;
  st_rb.v272 = 0;
  st_rb.v270 = &st_rb.v268;
  st_rb.v271 = &st_rb.v268;
  if ( !v42 )
  {
    v252 = 1;
    while ( 1 )
    {
      v143 = &st_rb.v268;
      v144 = *(int **)(v139 + 4 * v252);
      v145 = *v144;
      if ( v142 == nullptr )
        goto LABEL_175;
      v146 = v142;
      v143 = &st_rb.v268;
      do
      {
        while ( v146[4] >= v145 )
        {
          v143 = v146;
          v146 = (int *)v146[2];
          if ( v146 == nullptr )
            goto LABEL_173;
        }
        v146 = (int *)v146[3];
      }
      while ( v146 != nullptr );
LABEL_173:
      if ( v143 == &st_rb.v268 || v143[4] > v145 )
      {
LABEL_175:
        v260[0] = *v144;
        v260[1] = 0;
        sub_F28D80((int *)&v256, &st_rb.v267, (int)(uintptr_t)(v143), v260);
        v143 = v256;
        v142 = st_rb.v269;
      }
      v143[5] = (int)(uintptr_t)(v144);
      ++v252;
      v147 = a1[1];
      v148 = *((uint32_t *)v147 + 13);
      if ( v148 <= v252 )
        break;
      v139 = *((uint32_t *)v147 + 10);
    }
    if ( v148 > 1 )
    {
      v254 = 1;
      do
      {
        v171 = *((uint32_t *)v147 + 10);
        v172 = 4 * v254;
        v170 = &st_rb.v268;
        v173 = *(uint32_t *)(*(uint32_t *)(v171 + 4 * v254 - 4) + 4);
        if ( v142 != nullptr )
        {
          do
          {
            if ( v173 <= v142[4] )
            {
              v170 = v142;
              v142 = (int *)v142[2];
            }
            else
            {
              v142 = (int *)v142[3];
            }
          }
          while ( v142 != nullptr );
          if ( v170 != &st_rb.v268 && v173 < v170[4] )
            v170 = &st_rb.v268;
        }
        ++v254;
        *(uint32_t *)(v171 + v172) = v170[5];
        v142 = st_rb.v269;
        v147 = a1[1];
      }
      while ( (int32_t)(*((uint32_t *)v147 + 13)) > v254 );
    }
  }
  g4_std::Rb_tree_int_pair_int_const_quick_a43f1c::M_erase(
    (int)(uintptr_t)(&st_rb.v267),
    v142);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContiguousBlockAllocator::append  (binary VA: 0xf6d620)
// Original: glitch::core::CContiguousBlockAllocator::append
// ----------------------------------------------------------------------------
uint32_t * glitch::core::CContiguousBlockAllocator::append(int a1, int a2, uint32_t *a3)
{
  uint32_t *v3;
  uint32_t *v4;

  v3 = *(uint32_t **)(a1 + 12);
  if ( v3 != nullptr )
  {
    *(uint32_t *)(a1 + 12) = *v3;
  }
  else
  {
    v3 = sub_609270(a1 + 12);
    if ( v3 == nullptr )
    {
      v4 = (uint32_t *)a3[1];
      if ( v4 != nullptr )
        goto LABEL_4;
LABEL_8:
      *a3 = (uint32_t)(uintptr_t)(v3);
      *v3 = 0;
      goto LABEL_5;
    }
  }
  v3[2] = 0;
  v3[3] = 0;
  v3[4] = 0;
  v4 = (uint32_t *)a3[1];
  if ( v4 == nullptr )
    goto LABEL_8;
LABEL_4:
  *v3 = *v4 + v4[1];
LABEL_5:
  v3[2] = (uint32_t)(uintptr_t)(a3);
  v3[1] = a2;
  glitch::core::CContiguousBlockAllocator::link(a1, a3[1], (int)(uintptr_t)(v3));
  a3[1] = (uint32_t)(uintptr_t)(v3);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContinuousAllocator::Construct  (binary VA: 0xf6d6e0)
// Original: glitch::core::CContinuousAllocator::CContinuousAllocator
// ----------------------------------------------------------------------------
glitch::core::CContinuousAllocator::Self * glitch::core::CContinuousAllocator::Construct(glitch::core::CContinuousAllocator::Self *self, size_t a2)
{
  int v2;
  void *v3;
  uint32_t *v4;
  int v5;
  glitch::core::CContinuousAllocator::Self *result;
  int v7;

  *(uint32_t *)self = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 20;
  *((uint32_t *)self + 7) = 32;
  *((uint32_t *)self + 8) = 32;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint8_t *)self + 44) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 16) = 0;
  *((uint32_t *)self + 17) = 0;
  v2 = opNewArray(a2);
  v3 = *(void **)self;
  *(uint32_t *)self = v2;
  if ( v3 != nullptr )
  {
    opDeleteArray(v3);
    v2 = *(uint32_t *)self;
  }
  *((uint32_t *)self + 1) = a2 + v2;
  v4 = *((uint32_t **)self + 3);
  if ( v4 != nullptr )
  {
    *((uint32_t *)self + 3) = *v4;
LABEL_5:
    *v4 = 0;
    v4[1] = 0;
    v4[2] = 0;
    v4[3] = 0;
    *((uint8_t *)v4 + 16) = 0;
    *((uint8_t *)v4 + 17) = 1;
    goto LABEL_6;
  }
  v4 = sub_609270((int)(uintptr_t)(self) + 12);
  if ( v4 != nullptr )
    goto LABEL_5;
LABEL_6:
  v5 = *(uint32_t *)self;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v4);
  *v4 = v5;
  *(uint32_t *)(*((uint32_t *)self + 2) + 4) = a2;
  *(uint8_t *)(*((uint32_t *)self + 2) + 17) = 1;
  result = *((glitch::core::CContinuousAllocator::Self **)self + 13);
  if ( result == *((glitch::core::CContinuousAllocator::Self **)self + 14) )
    return (glitch::core::CContinuousAllocator::Self *)sub_F23600((int *)self + 12, (uint32_t *)self + 2);
  v7 = 0;
  if ( result != nullptr )
  {
    *(uint32_t *)result = *((uint32_t *)self + 2);
    v7 = *((uint32_t *)self + 13);
  }
  *((uint32_t *)self + 13) = v7 + 4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContinuousAllocator::alloc  (binary VA: 0xf6d830)
// Original: glitch::core::CContinuousAllocator::alloc
// ----------------------------------------------------------------------------
int glitch::core::CContinuousAllocator::alloc(glitch::core::CContinuousAllocator::Self *self, unsigned int a2)
{
  int *v2;
  int *v3;
  int *v4;
  int result;
  int v6;
  int v7;
  int *v8;
  int v9;
  int *v10;
  int v11;
  int v12;
  uint32_t *v13;
  int v14;
  int v15;
  uint32_t *v16;
  uint32_t *v17;
  int v18;
  uint32_t *v19;
  uint32_t *v20;
  int v21;
  uint32_t *v22;
  bool v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int *v29;
  int *v30;
  int i;
  int *v32;
  int v33;
  int j;
  bool v35;
  int v36;
  union { int *v37; int v38; };
  int v39;
  union { int v40; int v41; int v42; };
  union { int *v43; uint32_t *v44; };
  uint32_t *v45;
  union { int v46; int *v47; };
  int v48;
  uint32_t v49[8];

  v2 = (int *)self;
  if ( *((uint8_t *)self + 44) != 0 )
    glitch::core::CContinuousAllocator::cleanHeap(self);
  v3 = *((int **)self + 13);
  v4 = *((int **)self + 12);
  if ( v3 == v4 )
    return 0;
  result = 0;
  v45 = (uint32_t *)*v4;
  if ( *(uint32_t *)(*v4 + 4) >= a2 )
  {
    v6 = *(v3 - 1);
    *(v3 - 1) = *v4;
    v7 = 0;
    v46 = v6;
    v48 = v3 - 1 - v4;
    v8 = v4;
    if ( (v48 - 1) / 2 > 0 )
    {
      v40 = 0;
      v9 = 0;
      v10 = v4;
      while ( 1 )
      {
        v11 = v9 + 1;
        v7 = 2 * v11 - 1;
        v8 = &v10[v7];
        v37 = &v10[2 * v11];
        v39 = 2 * v11;
        if ( !glitch::core::CContinuousAllocator::compareNodePtr(*v37, *v8) )
        {
          v8 = v37;
          v7 = v39;
        }
        v10[v40] = *v8;
        if ( v7 >= (v48 - 1) / 2 )
          break;
        v40 = v7;
        v9 = v7;
      }
      v4 = v10;
      v2 = (int *)self;
    }
    if ( (v48 & 1) == 0 && v7 == (v48 - 2) / 2 )
    {
      v7 = 2 * v7 + 1;
      *v8 = v4[v7];
    }
    else if ( v7 <= 0 )
    {
      goto LABEL_15;
    }
    v42 = v7;
    v43 = v2;
    v30 = v4;
    for ( i = (v7 - 1) >> 1; ; i = (i - 1) / 2 )
    {
      v8 = &v30[i];
      if ( !glitch::core::CContinuousAllocator::compareNodePtr(*v8, v46) )
      {
        v32 = v30;
        v2 = v43;
        v8 = &v32[v42];
        goto LABEL_15;
      }
      v30[v42] = *v8;
      if ( i == 0 )
        break;
      v42 = i;
    }
    v2 = v43;
LABEL_15:
    *v8 = v46;
    v2[13] -= 4;
    v12 = glitch::core::CContinuousAllocator::remove(v45, v2[2]);
    v13 = (uint32_t *)v2[3];
    v2[2] = v12;
    if ( v13 != nullptr )
    {
      v2[3] = *v13;
    }
    else
    {
      v13 = sub_609270((int)(uintptr_t)(v2 + 3));
      if ( v13 == nullptr )
      {
LABEL_18:
        v14 = *v45;
        v13[1] = a2;
        *v13 = v14;
        *((uint8_t *)v13 + 16) = 1;
        v15 = glitch::core::CContinuousAllocator::insert(v13, (uint32_t *)v2[2]);
        v16 = v45;
        v2[2] = v15;
        if ( a2 >= v45[1] )
        {
LABEL_19:
          v49[0] = (uint32_t)(uintptr_t)(v16);
          v16[1] = 0;
          v17 = (uint32_t *)v2[16];
          if ( v17 == (uint32_t *)v2[17] )
          {
            sub_F23600(v2 + 15, v49);
          }
          else
          {
            v18 = 0;
            if ( v17 != nullptr )
            {
              *v17 = (uint32_t)(uintptr_t)(v16);
              v18 = v2[16];
            }
            v2[16] = v18 + 4;
          }
          return *v13;
        }
        v19 = (uint32_t *)v2[3];
        if ( v19 != nullptr )
        {
          v2[3] = *v19;
        }
        else
        {
          v19 = sub_609270((int)(uintptr_t)(v2 + 3));
          if ( v19 == nullptr )
            goto LABEL_28;
        }
        *v19 = 0;
        v19[1] = 0;
        v19[2] = 0;
        v19[3] = 0;
        *((uint8_t *)v19 + 16) = 0;
        *((uint8_t *)v19 + 17) = 1;
LABEL_28:
        v49[0] = (uint32_t)(uintptr_t)(v19);
        v19[1] = v45[1] - a2;
        *v19 = *v45 + a2;
        v20 = (uint32_t *)v49[0];
        *(uint8_t *)(v49[0] + 16) = 0;
        v21 = glitch::core::CContinuousAllocator::insert(v20, (uint32_t *)v2[2]);
        v22 = (uint32_t *)v2[13];
        v23 = v22 == (uint32_t *)v2[14];
        v2[2] = v21;
        if ( v23 )
        {
          sub_F23600(v2 + 12, v49);
          v25 = v2[13];
        }
        else
        {
          v24 = 0;
          if ( v22 != nullptr )
          {
            *v22 = v49[0];
            v24 = v2[13];
          }
          v25 = v24 + 4;
          v2[13] = v25;
        }
        v26 = v2[12];
        v27 = *(uint32_t *)(v25 - 4);
        v28 = (v25 - v26) >> 2;
        v41 = v28 - 1;
        if ( v28 - 1 > 0 )
        {
          v44 = v13;
          v47 = v2;
          v33 = v2[12];
          for ( j = (v28 - 2) / 2; ; j = (j - 1) / 2 )
          {
            v29 = (int *)(v33 + 4 * j);
            v38 = v27;
            v35 = glitch::core::CContinuousAllocator::compareNodePtr(*v29, v27);
            v27 = v38;
            if ( !v35 )
            {
              v36 = v33;
              v13 = v44;
              v2 = v47;
              v29 = (int *)(v36 + 4 * v41);
              goto LABEL_34;
            }
            *(uint32_t *)(v33 + 4 * v41) = *v29;
            if ( j <= 0 )
              break;
            v41 = j;
          }
          v13 = v44;
          v2 = v47;
        }
        else
        {
          v29 = (int *)(v26 + 4 * (v28 - 1));
        }
LABEL_34:
        *v29 = v27;
        v16 = v45;
        goto LABEL_19;
      }
    }
    *v13 = 0;
    v13[1] = 0;
    v13[2] = 0;
    v13[3] = 0;
    *((uint8_t *)v13 + 16) = 0;
    *((uint8_t *)v13 + 17) = 1;
    goto LABEL_18;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CContinuousAllocator::realloc  (binary VA: 0xf6dc30)
// Original: glitch::core::CContinuousAllocator::realloc
// ----------------------------------------------------------------------------
int glitch::core::CContinuousAllocator::realloc(glitch::core::CContinuousAllocator::Self *self, unsigned int a2, void *a3, bool a4)
{
  unsigned int *v4;
  unsigned int *v5;
  int v6;
  unsigned int v7;
  unsigned int *v8;
  unsigned int *v9;
  unsigned int **v10;
  int v11;
  int result;
  unsigned int v13;
  uint32_t *v14;
  unsigned int v15;
  unsigned int *v16;
  uint32_t *v17;
  uint32_t *v18;
  unsigned int *v19;
  int v20;
  unsigned int **v21;
  int v22;
  uint32_t *v23;
  unsigned int v24;
  bool v25;
  uint32_t *v26;
  unsigned int **v27;
  int v28;
  boost::object_pool<glitch::core::CContinuousAllocator::SNode, glitch::memory::SDefaultPoolAllocator, true> *v29;
  int v30;
  unsigned int **v31;
  int v32;
  uint32_t *v33;
  uint32_t *v34;
  uint32_t *v35;
  int v36;
  uint32_t *v37;
  int v38;
  unsigned int *v39;
  unsigned int *v40;
  unsigned int **v41;
  int v42;
  unsigned int **v43;
  int v44;
  union {
    unsigned int *v45;
    unsigned int *v46;
    int v47;
    unsigned int *v48;
    unsigned int *v49;
  };
  union { unsigned int v50; unsigned int v51; };
  char v52;
  unsigned int v53;
  uint32_t *v54;
  alignas(16) unsigned int *v55;
  union {
    alignas(4) uint8_t _g4_raw[12];
    unsigned int *_m0;
    struct { uint8_t _p[4]; int _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
  } _g4_u0;
  unsigned int *&v56 = _g4_u0._m0;
  int &v57 = _g4_u0._s1._m;
  int &v58 = _g4_u0._s2._m;

  glitch::core::CContinuousAllocator::findWithProspects(&v56, (int)(uintptr_t)(self), (unsigned int)(uintptr_t)(a3), *((unsigned int **)self + 2));
  v4 = v56;
  v5 = (unsigned int *)v57;
  v6 = v58;
  if ( v56 == nullptr )
    return glitch::core::CContinuousAllocator::alloc(self, a2);
  v7 = v56[1];
  if ( a2 >= v7 )
  {
    if ( v57 == 0 || *(uint8_t *)(v57 + 16) != 0 )
    {
      result = 0;
      if ( v58 == 0 )
        return result;
    }
    else
    {
      v52 = 1;
      if ( v58 == 0 || *(uint8_t *)(v58 + 16) != 0 || *(uint32_t *)(v58 + 4) <= *(uint32_t *)(v57 + 4) )
        goto LABEL_20;
    }
    result = 0;
    if ( *(uint8_t *)(v58 + 16) != 0 )
      return result;
    v5 = (unsigned int *)v58;
    v52 = 0;
LABEL_20:
    v13 = a2 - v7;
    result = 0;
    if ( v13 > v5[1] )
      return result;
    *((uint8_t *)self + 44) = 1;
    if ( v52 == 0 )
    {
      v4[1] += v13;
      v50 = v13;
      v45 = v5;
      *((uint32_t *)self + 2) = glitch::core::CContinuousAllocator::remove(v5, *((uint32_t *)self + 2));
      v14 = *((uint32_t **)self + 3);
      v15 = v50;
      v16 = v45;
      if ( v14 != nullptr )
      {
        *((uint32_t *)self + 3) = *v14;
      }
      else
      {
        v14 = sub_609270((int)(uintptr_t)(self) + 12);
        v15 = v50;
        v16 = v45;
        if ( v14 == nullptr )
          goto LABEL_25;
      }
      *v14 = 0;
      v14[1] = 0;
      v14[2] = 0;
      v14[3] = 0;
      *((uint8_t *)v14 + 16) = 0;
      *((uint8_t *)v14 + 17) = 1;
LABEL_25:
      v54 = v14;
      *v14 = v4[1] + *v4;
      v17 = v54;
      v54[1] = v16[1] - v15;
      *((uint8_t *)v17 + 16) = 0;
      v46 = v16;
      *((uint32_t *)self + 2) = glitch::core::CContinuousAllocator::insert(v17, *((uint32_t **)self + 2));
      v18 = *((uint32_t **)self + 13);
      v19 = v46;
      if ( v18 == *((uint32_t **)self + 14) )
      {
        sub_F23600((int *)self + 12, &v54);
        v19 = v46;
      }
      else
      {
        v20 = 0;
        if ( v18 != nullptr )
        {
          *v18 = (uint32_t)(uintptr_t)(v54);
          v20 = *((uint32_t *)self + 13);
        }
        *((uint32_t *)self + 13) = v20 + 4;
      }
      v55 = v19;
      v19[1] = 0;
      v21 = *((unsigned int ***)self + 16);
      if ( v21 == *((unsigned int ***)self + 17) )
      {
        sub_F23600((int *)self + 15, &v55);
        return *v4;
      }
      else
      {
        v22 = 0;
        if ( v21 != nullptr )
        {
          *v21 = v19;
          v22 = *((uint32_t *)self + 16);
        }
        *((uint32_t *)self + 16) = v22 + 4;
        return *v4;
      }
    }
    v23 = *((uint32_t **)self + 3);
    if ( v23 != nullptr )
    {
      *((uint32_t *)self + 3) = *v23;
    }
    else
    {
      v51 = v13;
      v49 = v5;
      v23 = sub_609270((int)(uintptr_t)(self) + 12);
      v13 = v51;
      v5 = v49;
      if ( v23 == nullptr )
        goto LABEL_39;
    }
    *v23 = 0;
    v23[1] = 0;
    v23[2] = 0;
    v23[3] = 0;
    *((uint8_t *)v23 + 16) = 0;
    *((uint8_t *)v23 + 17) = 1;
LABEL_39:
    v24 = *v4;
    *((uint8_t *)v23 + 16) = 1;
    *v23 = v24 - v13;
    v23[1] = a2;
    v25 = v5[1] == v13;
    v5[1] -= v13;
    if ( v25 )
    {
      v48 = v5;
      *((uint32_t *)self + 2) = glitch::core::CContinuousAllocator::remove(v5, *((uint32_t *)self + 2));
      v55 = v48;
      v48[1] = 0;
      v43 = *((unsigned int ***)self + 16);
      if ( v43 == *((unsigned int ***)self + 17) )
      {
        sub_F23600((int *)self + 15, &v55);
      }
      else
      {
        v44 = 0;
        if ( v43 != nullptr )
        {
          *v43 = v48;
          v44 = *((uint32_t *)self + 16);
        }
        *((uint32_t *)self + 16) = v44 + 4;
      }
    }
    v26 = (uint32_t *)glitch::core::CContinuousAllocator::remove(v4, *((uint32_t *)self + 2));
    *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v26);
    *((uint32_t *)self + 2) = glitch::core::CContinuousAllocator::insert(v23, v26);
    v55 = v4;
    v4[1] = 0;
    v27 = *((unsigned int ***)self + 16);
    if ( v27 == *((unsigned int ***)self + 17) )
    {
      sub_F23600((int *)self + 15, &v55);
    }
    else
    {
      v28 = 0;
      if ( v27 != nullptr )
      {
        *v27 = v4;
        v28 = *((uint32_t *)self + 16);
      }
      *((uint32_t *)self + 16) = v28 + 4;
    }
    return *v23;
  }
  v53 = v7 - a2;
  if ( !a4 )
  {
    v56[1] = a2;
    if ( v6 != 0 && *(uint8_t *)(v6 + 16) == 0 )
    {
      *((uint32_t *)self + 2) = glitch::core::CContinuousAllocator::remove((uint32_t *)v6, *((uint32_t *)self + 2));
      v33 = (uint32_t *)boost::object_pool_CContinuousAllocator_SNo_d1ad97::construct((glitch::core::CContinuousAllocator::Self *)((char *)self + 12));
      v54 = v33;
      v33[1] = *(uint32_t *)(v6 + 4) + v53;
      *v33 = *(uint32_t *)v6 - v53;
      v34 = v54;
      *((uint8_t *)v54 + 16) = 0;
      *((uint32_t *)self + 2) = glitch::core::CContinuousAllocator::insert(v34, *((uint32_t **)self + 2));
      v35 = *((uint32_t **)self + 13);
      if ( v35 == *((uint32_t **)self + 14) )
      {
        sub_F23600((int *)self + 12, &v54);
      }
      else
      {
        v36 = 0;
        if ( v35 != nullptr )
        {
          *v35 = (uint32_t)(uintptr_t)(v54);
          v36 = *((uint32_t *)self + 13);
        }
        *((uint32_t *)self + 13) = v36 + 4;
      }
      v55 = (unsigned int *)v6;
      *(uint32_t *)(v6 + 4) = 0;
      v37 = *((uint32_t **)self + 16);
      if ( v37 == *((uint32_t **)self + 17) )
      {
        sub_F23600((int *)self + 15, &v55);
      }
      else
      {
        v38 = 0;
        if ( v37 != nullptr )
        {
          *v37 = v6;
          v38 = *((uint32_t *)self + 16);
        }
        *((uint32_t *)self + 16) = v38 + 4;
      }
      goto LABEL_13;
    }
    v8 = *((unsigned int **)self + 3);
    if ( v8 != nullptr )
    {
      *((uint32_t *)self + 3) = *v8;
    }
    else
    {
      v8 = sub_609270((int)(uintptr_t)(self) + 12);
      if ( v8 == nullptr )
      {
LABEL_9:
        v55 = v8;
        v8[1] = v53;
        *v8 = v4[1] + *v4;
        v9 = v55;
        *((uint8_t *)v55 + 16) = 0;
        *((uint32_t *)self + 2) = glitch::core::CContinuousAllocator::insert(v9, *((uint32_t **)self + 2));
        v10 = *((unsigned int ***)self + 13);
        if ( v10 == *((unsigned int ***)self + 14) )
        {
          sub_F23600((int *)self + 12, &v55);
        }
        else
        {
          v11 = 0;
          if ( v10 != nullptr )
          {
            *v10 = v55;
            v11 = *((uint32_t *)self + 13);
          }
          *((uint32_t *)self + 13) = v11 + 4;
        }
LABEL_13:
        *((uint8_t *)self + 44) = 1;
        return *v4;
      }
    }
    *v8 = 0;
    v8[1] = 0;
    v8[2] = 0;
    v8[3] = 0;
    *((uint8_t *)v8 + 16) = 0;
    *((uint8_t *)v8 + 17) = 1;
    goto LABEL_9;
  }
  v47 = v57;
  *((uint32_t *)self + 2) = glitch::core::CContinuousAllocator::remove(v56, *((uint32_t *)self + 2));
  if ( v47 == 0 || *(uint8_t *)(v47 + 16) != 0 )
  {
    v29 = (boost::object_pool<glitch::core::CContinuousAllocator::SNode, glitch::memory::SDefaultPoolAllocator, true> *)((glitch::core::CContinuousAllocator::Self *)((char *)self + 12));
    v39 = (unsigned int *)boost::object_pool_CContinuousAllocator_SNo_d1ad97::construct((glitch::core::CContinuousAllocator::Self *)((char *)self + 12));
    v55 = v39;
    v39[1] = v53;
    *v39 = *v4;
    v40 = v55;
    *((uint8_t *)v55 + 16) = 0;
    *((uint32_t *)self + 2) = glitch::core::CContinuousAllocator::insert(v40, *((uint32_t **)self + 2));
    v41 = *((unsigned int ***)self + 13);
    if ( v41 == *((unsigned int ***)self + 14) )
    {
      sub_F23600((int *)self + 12, &v55);
    }
    else
    {
      v42 = 0;
      if ( v41 != nullptr )
      {
        *v41 = v55;
        v42 = *((uint32_t *)self + 13);
      }
      *((uint32_t *)self + 13) = v42 + 4;
    }
  }
  else
  {
    v29 = (boost::object_pool<glitch::core::CContinuousAllocator::SNode, glitch::memory::SDefaultPoolAllocator, true> *)((glitch::core::CContinuousAllocator::Self *)((char *)self + 12));
    *(uint32_t *)(v47 + 4) += v53;
  }
  v30 = (int)(uintptr_t)(boost::object_pool_CContinuousAllocator_SNo_d1ad97::construct(v29));
  *(uint32_t *)(v30 + 4) = v4[1] - v53;
  *(uint32_t *)v30 = *v4 + v53;
  *(uint8_t *)(v30 + 16) = 1;
  *((uint32_t *)self + 2) = glitch::core::CContinuousAllocator::insert((uint32_t *)v30, *((uint32_t **)self + 2));
  v55 = v4;
  v4[1] = 0;
  v31 = *((unsigned int ***)self + 16);
  if ( v31 == *((unsigned int ***)self + 17) )
  {
    sub_F23600((int *)self + 15, &v55);
  }
  else
  {
    v32 = 0;
    if ( v31 != nullptr )
    {
      *v31 = v4;
      v32 = *((uint32_t *)self + 16);
    }
    *((uint32_t *)self + 16) = v32 + 4;
  }
  *((uint8_t *)self + 44) = 1;
  return *(uint32_t *)v30;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CQuickHull3D::buildPlanar  (binary VA: 0xf6e8b0)
// Original: glitch::core::CQuickHull3D::buildPlanar
// ----------------------------------------------------------------------------
int glitch::core::CQuickHull3D::buildPlanar(int a1, float *a2, float *a3, float *a4)
{
  int v4; // xmm5_4
  int v5;
  float v6; // xmm6_4
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm2_4
  float v10; // xmm0_4
  __m128 v11;
  const double *v12;
  unsigned int v13;
  __m128 v14;
  __m128 v15;
  __m128 v16;
  float v17; // xmm2_4
  float v18; // xmm3_4
  float v19; // xmm2_4
  float *v20;
  int v21;
  float v22; // xmm2_4
  float *v23;
  unsigned int v24;
  float *v25;
  float v26; // xmm5_4
  float v27; // xmm3_4
  float v28; // xmm0_4
  float v29; // xmm1_4
  float v30; // xmm0_4
  float v31; // xmm6_4
  float v32; // xmm4_4
  float v33; // xmm0_4
  int v34;
  unsigned int v35;
  int v36;
  unsigned int v37;
  uint32_t *v38;
  unsigned int v39;
  int v40;
  int v41;
  uint32_t *v42;
  int i;
  uint32_t *v44;
  int v45;
  uint32_t *v46;
  int v47;
  char v48;
  int v49;
  uint32_t *v51;
  int v52;
  int v53;
  unsigned int v54;
  int v55;
  float *v56;
  int v57;
  float *v58;
  int v59;
  float *v60;
  float v61; // xmm0_4
  float v62; // xmm1_4
  float v63; // xmm0_4
  float *v64;
  int v65;
  int v66;
  unsigned int v67;
  int *v68;
  int v69;
  int *v70;
  int *v71;
  int v72;
  int v73;
  int v74;
  uint32_t *v75;
  int *v76;
  int v77;
  int v78;
  uint32_t *v79;
  int *v80;
  char *v81;
  uint32_t *v82;
  char *v83;
  uint32_t *v84;
  int v85;
  unsigned int v86;
  int v87;
  int v88;
  int v89;
  uint32_t *v90;
  uint32_t *v91;
  char *v92;
  uint32_t *v93;
  int v94;
  unsigned int v95;
  float v96;
  size_t v97;
  unsigned int v98;
  int v99;
  unsigned int v100;
  int v101;
  int v102;
  float v103;
  unsigned int v104;
  int v105;
  int EdgeCount;
  int v107;
  char *v108;
  char *v109;
  float v110;
  int v111;
  int v112;
  int v113;
  int v114;
  float *v115[2];
  alignas(4) uint8_t v119[12];
  alignas(4) uint8_t v120[12];
  alignas(4) uint8_t v139[40];
  alignas(4) struct {
    int v116;
    float v117;
    float v118;
  } st_vec3;
  alignas(4) struct {
    unsigned int v121;
    unsigned int v122;
    int v123;
  } st_idx;
  alignas(4) struct {
    int v124;
    unsigned int v125;
    int v126;
    int v127;
    int v128;
  } st_e1;
  alignas(4) struct {
    int v129;
    unsigned int v130;
    int v131;
    int v132;
    int v133;
  } st_e2;
  alignas(4) struct {
    unsigned int v134;
    unsigned int v135;
    int v136;
    int v137;
    int v138;
  } st_e3;

  v4 = *(int *)a4;
  v5 = a1;
  v6 = a4[1];
  v103 = a4[2];
  st_vec3.v118 = v103;
  st_vec3.v116 = v4;
  st_vec3.v117 = v6;
  v7 = (float)((float)(v6 * v6) + (float)(*(float *)&v4 * *(float *)&v4)) + (float)(v103 * v103);
  v8 = 0.0;
  if ( v7 != 0.0 )
  {
    v9 = 1.0 / fsqrt(v7);
    v10 = (float)((float)((float)(v7 * v9) * v9) + -3.0) * (float)(v9 * -0.5);
    *(float *)&v4 = *(float *)&v4 * v10;
    v6 = v6 * v10;
    st_vec3.v116 = v4;
    st_vec3.v117 = v6;
    v103 = v10 * v103;
    st_vec3.v118 = v103;
  }
  if ( a2 == a3 )
  {
    v21 = *(uint32_t *)(a1 + 4);
    memset(v119, 0, sizeof(v119));
    v110 = 0.0;
    v104 = 0;
    v23 = *(float **)(v21 + 160);
    v24 = -1431655765 * (((int32_t)(*(uint32_t *)(v21 + 164) - (int)(uintptr_t)(v23))) >> 2);
    goto LABEL_11;
  }
  v100 = ((715827883 * ((unsigned int)((char *)a3 - (char *)(a2 + 3)) >> 2)) & 0x3FFFFFFF) + 1;
  if ( v100 <= 5 || 4 * (v100 >> 2) == 0 )
  {
    v20 = a2;
    v18 = 0.0;
    v19 = 0.0;
    do
    {
LABEL_9:
      v8 = v8 + *v20;
      v18 = v18 + v20[1];
      v19 = v19 + v20[2];
      v20 += 3;
    }
    while ( a3 != v20 );
    goto LABEL_10;
  }
g4_m128_raw(v11) = 0;
  v12 = (const double *)a2;
  v13 = 0;
g4_m128_raw(v14) = 0;
g4_m128_raw(v15) = 0;
  do
  {
    ++v13;
    v15 = _mm_add_ps(v15, _mm_loadh_ps(v12 + 1));
    v14 = _mm_add_ps(v14, _mm_loadh_ps(v12 + 3));
    v16 = _mm_loadh_ps(v12 + 5);
    v12 += 6;
    v11 = _mm_add_ps(v11, v16);
  }
  while ( v100 >> 2 > v13 );
  v96 =g4_m128_lane<float>(_mm_shuffle_ps(v15, v15, 85), 0);
  v17 = (float)(g4_m128_lane<float>(_mm_shuffle_ps(v14, v14, 85), 0) +g4_m128_lane<float>(_mm_unpackhi_ps(v15, v15), 0)) +g4_m128_lane<float>(v11, 0);
  v8 = (float)((float)(g4_m128_lane<float>(_mm_shuffle_ps(v15, v15, 255), 0) +g4_m128_lane<float>(v15, 0))
             +g4_m128_lane<float>(_mm_unpackhi_ps(v14, v14), 0))
     +g4_m128_lane<float>(_mm_shuffle_ps(v11, v11, 85), 0);
  v18 = (float)((float)(g4_m128_lane<float>(v14, 0) + v96) +g4_m128_lane<float>(_mm_shuffle_ps(v14, v14, 255), 0))
      +g4_m128_lane<float>(_mm_unpackhi_ps(v11, v11), 0);
  v19 = v17 +g4_m128_lane<float>(_mm_shuffle_ps(v11, v11, 255), 0);
  v20 = &a2[12 * (v100 >> 2)];
  if ( v100 != 4 * (v100 >> 2) )
    goto LABEL_9;
LABEL_10:
  v21 = *(uint32_t *)(a1 + 4);
  memset(v119, 0, sizeof(v119));
  v22 = (float)((float)(v8 * *(float *)&v4) + (float)(v18 * v6)) + (float)(v19 * v103);
  v104 = -1431655765 * (a3 - a2);
  v23 = *(float **)(v21 + 160);
  v101 = *(uint32_t *)(v21 + 164);
  v24 = -1431655765 * ((v101 - (int)(uintptr_t)(v23)) >> 2);
  v110 = v22 / (float)(int)v104;
  if ( v104 > v24 )
  {
    g4_std::vector_vector3d_float_SAllocato_a26dcf::M_fill_insert(
      v21 + 160,
      v101,
      v104 - v24,
      v119);
    v21 = *(uint32_t *)(a1 + 4);
    v23 = *(float **)(v21 + 160);
    goto LABEL_13;
  }
LABEL_11:
  if ( v104 < v24 )
  {
    *(uint32_t *)(v21 + 164) = (uint32_t)(uintptr_t)(&v23[3 * v104]);
    v21 = *(uint32_t *)(a1 + 4);
    v23 = *(float **)(v21 + 160);
  }
LABEL_13:
  if ( a2 != a3 )
  {
    v25 = a2;
    do
    {
      v26 = *v25;
      v27 = v25[1];
      v28 = *v25;
      v29 = v25[2];
      v25 += 3;
      v30 = (float)((float)((float)(v28 * *(float *)&st_vec3.v116) + (float)(v27 * st_vec3.v117)) - v110) + (float)(v29 * st_vec3.v118);
      v31 = *(float *)&st_vec3.v116 * v30;
      v32 = st_vec3.v117 * v30;
      v33 = v30 * st_vec3.v118;
      *v23 = v26 - v31;
      v23[1] = v27 - v32;
      v23[2] = v29 - v33;
      v23 += 3;
    }
    while ( a3 != v25 );
    v21 = *(uint32_t *)(a1 + 4);
  }
  v114 = 0;
  v34 = *(uint32_t *)(v21 + 172);
  v35 = ((int32_t)(*(uint32_t *)(v21 + 176) - v34)) >> 2;
  if ( v104 > v35 )
  {
    g4_std::vector_int_SAllocator_int_memor_e19a78::M_fill_insert(
      (int *)(v21 + 172),
      *(char **)(v21 + 176),
      v104 - v35,
      (unsigned int *)&v114);
    v21 = *(uint32_t *)(a1 + 4);
  }
  else if ( v104 < v35 )
  {
    *(uint32_t *)(v21 + 176) = v34 + 4 * v104;
    v21 = *(uint32_t *)(a1 + 4);
  }
  v114 = 0;
  v36 = *(uint32_t *)(v21 + 184);
  v37 = ((int32_t)(*(uint32_t *)(v21 + 188) - v36)) >> 2;
  if ( v104 > v37 )
  {
    g4_std::vector_int_SAllocator_int_memor_e19a78::M_fill_insert(
      (int *)(v21 + 184),
      *(char **)(v21 + 188),
      v104 - v37,
      (unsigned int *)&v114);
  }
  else if ( v104 < v37 )
  {
    *(uint32_t *)(v21 + 188) = v36 + 4 * v104;
  }
  glitch::core::CVertexMerger::Construct((glitch::core::CVertexMerger::Self *)v139);
  v111 = glitch::core::CVertexMerger::merge(
           (int)(uintptr_t)(v139),
           *(uint32_t *)(*(uint32_t *)(a1 + 4) + 172),
           *(uint32_t *)(*(uint32_t *)(a1 + 4) + 184),
           *(float **)(*(uint32_t *)(a1 + 4) + 160),
           -1431655765 * ((*(uint32_t *)(*(uint32_t *)(a1 + 4) + 164) - *(uint32_t *)(*(uint32_t *)(a1 + 4) + 160)) >> 2),
           nullptr,
           0.00001f);
  glitch::core::CQuickHull2D::Construct((glitch::core::CQuickHull2D::Self *)v115);
  v38 = *(uint32_t **)(a1 + 4);
  memset(v120, 0, sizeof(v120));
  v105 = v38[49];
  v39 = -1431655765 * (((int32_t)(v38[50] - v105)) >> 2);
  if ( v111 > v39 )
  {
    g4_std::vector_vector3d_float_SAllocato_a26dcf::M_fill_insert(
      v38 + 49,
      v38[50],
      v111 - v39,
      v120);
    v38 = *(uint32_t **)(a1 + 4);
    v105 = v38[49];
  }
  else if ( v111 < v39 )
  {
    v38[50] = v105 + 12 * v111;
    v38 = *(uint32_t **)(a1 + 4);
    v105 = v38[49];
  }
  v40 = 0;
  v41 = 0;
  if ( v111 <= 0 )
  {
    v47 = v105;
  }
  else
  {
    v42 = v38;
    for ( i = v105; ; i = v42[49] )
    {
      v44 = (uint32_t *)(i + v40);
      v40 += 12;
      v45 = *(uint32_t *)(v42[43] + 4 * v41++);
      v46 = (uint32_t *)(v42[40] + 12 * v45);
      *v44 = *v46;
      v44[1] = v46[1];
      v44[2] = v46[2];
      if ( v41 == v111 )
        break;
      v42 = *(uint32_t **)(a1 + 4);
    }
    v5 = a1;
    v38 = *(uint32_t **)(a1 + 4);
    v105 = v38[49];
    v47 = v105;
  }
  v48 = glitch::core::CQuickHull2D::build(v115, v47, v105 + ((v38[50] - v105) & 0xFFFFFFFC), (float *)&st_vec3.v116);
  v49 = 0;
  if ( v48 != 0 )
  {
    v51 = *(uint32_t **)(v5 + 4);
    v51[31] = 0;
    v51[32] = 0;
    v51[33] = 0;
    EdgeCount = glitch::core::CQuickHull2D::getEdgeCount((glitch::core::CQuickHull2D::Self *)v115);
    if ( EdgeCount > 0 )
    {
      v52 = 0;
      do
      {
        v53 = *(uint32_t *)(v5 + 4);
        st_e3.v136 = 0;
        st_e3.v137 = 0;
        st_e3.v138 = 0;
        v87 = v52;
        v88 = *(uint32_t *)(v53 + 172);
        ++v52;
        glitch::core::CQuickHull2D::getEdgeInfo((int)(uintptr_t)(v115), &st_e3.v134, v87);
        st_e3.v134 = *(uint32_t *)(v88 + 4 * st_e3.v134);
        v55 = *(uint32_t *)(v5 + 4);
        st_e3.v135 = *(uint32_t *)(v88 + 4 * st_e3.v135);
        v54 = st_e3.v135;
        v56 = (float *)(*(uint32_t *)(v55 + 104) + 12 * st_e3.v134);
        *(float *)(v55 + 124) = *(float *)(v55 + 124) + *v56;
        *(float *)(v55 + 128) = *(float *)(v55 + 128) + v56[1];
        *(float *)(v55 + 132) = *(float *)(v55 + 132) + v56[2];
        v57 = *(uint32_t *)(v5 + 4);
        v58 = (float *)(*(uint32_t *)(v57 + 104) + 12 * v54);
        *(float *)(v57 + 124) = *(float *)(v57 + 124) + *v58;
        *(float *)(v57 + 128) = *(float *)(v57 + 128) + v58[1];
        *(float *)(v57 + 132) = *(float *)(v57 + 132) + v58[2];
      }
      while ( v52 != EdgeCount );
    }
    v59 = glitch::core::CQuickHull2D::getEdgeCount((glitch::core::CQuickHull2D::Self *)v115);
    v60 = *(float **)(v5 + 4);
    st_e1.v126 = 0;
    st_e1.v127 = 0;
    st_e1.v128 = 0;
    st_e2.v131 = 0;
    st_e2.v132 = 0;
    st_e2.v133 = 0;
    v61 = 1.0 / (float)((float)v59 + (float)v59);
    v60[31] = v60[31] * v61;
    v62 = v60[32] * v61;
    v63 = v61 * v60[33];
    v60[32] = v62;
    v60[33] = v63;
    v64 = *(float **)(v5 + 4);
    v64[31] = v64[31] + *(float *)&st_vec3.v116;
    v64[32] = v64[32] + st_vec3.v117;
    v64[33] = v64[33] + st_vec3.v118;
    v65 = *(uint32_t *)(*(uint32_t *)(v5 + 4) + 172);
    glitch::core::CQuickHull2D::getEdgeInfo((int)(uintptr_t)(v115), (uint32_t *)(&st_e2.v129), 0);
    st_e2.v129 = *(uint32_t *)(v65 + 4 * st_e2.v129);
    st_e2.v130 = *(uint32_t *)(v65 + 4 * st_e2.v130);
    v66 = *(uint32_t *)(*(uint32_t *)(v5 + 4) + 172);
    glitch::core::CQuickHull2D::getEdgeInfo((int)(uintptr_t)(v115), (uint32_t *)(&st_e1.v124), EdgeCount - 1);
    st_idx.v122 = st_e2.v130;
    st_e1.v124 = *(uint32_t *)(v66 + 4 * st_e1.v124);
    st_idx.v123 = st_e1.v124;
    v67 = *(uint32_t *)(v66 + 4 * st_e1.v125);
    v68 = *(int **)(v5 + 4);
    st_e1.v125 = v67;
    st_idx.v121 = v67;
    v69 = sub_F6E2B0(v67, st_e2.v130, st_e1.v124, v68);
    v70 = *(int **)(v5 + 4);
    v113 = v69;
    v71 = (int *)v70[12];
    if ( v71 == (int *)v70[13] )
    {
      sub_F21D50(v70 + 11, &v113);
    }
    else
    {
      v72 = 0;
      if ( v71 != nullptr )
      {
        *v71 = v69;
        v72 = v70[12];
      }
      v70[12] = v72 + 4;
    }
    v112 = EdgeCount - 3;
    if ( EdgeCount != 3 )
    {
      v99 = 1;
      v102 = EdgeCount - 2;
      v73 = 0;
      do
      {
        st_e3.v136 = 0;
        st_e3.v137 = 0;
        st_e3.v138 = 0;
        v89 = *(uint32_t *)(*(uint32_t *)(v5 + 4) + 172);
        if ( (v112 & 1) != 0 )
        {
          glitch::core::CQuickHull2D::getEdgeInfo((int)(uintptr_t)(v115), &st_e3.v134, v99++);
          st_e3.v134 = *(uint32_t *)(v89 + 4 * st_e3.v134);
          st_e3.v135 = *(uint32_t *)(v89 + 4 * st_e3.v135);
          *(&st_idx.v121 + v73) = st_e3.v135;
        }
        else
        {
          glitch::core::CQuickHull2D::getEdgeInfo((int)(uintptr_t)(v115), &st_e3.v134, v102);
          st_e3.v134 = *(uint32_t *)(v89 + 4 * st_e3.v134);
          st_e3.v135 = *(uint32_t *)(v89 + 4 * st_e3.v135);
          *(&st_idx.v121 + v73) = st_e3.v134;
          --v102;
        }
        v74 = sub_F6E2B0(st_idx.v121, st_idx.v122, st_idx.v123, *(int **)(v5 + 4));
        v75 = *(uint32_t **)(v5 + 4);
        v107 = v74;
        v76 = (int *)v75[12];
        v92 = (char *)v76;
        if ( v76 == (int *)v75[13] )
        {
          v78 = ((int32_t)((int)(uintptr_t)(v76) - v75[11])) >> 2;
          v97 = 4;
          v98 = v78;
          if ( v78 != 0 )
          {
            v86 = 2 * v78;
            if ( v98 > v86 || v86 > 0x3FFFFFFF )
              v97 = 0xFFFFFFFC;
            else
              v97 = 8 * v98;
          }
          v90 = *(uint32_t **)(v5 + 4);
          v94 = sub_4EBDC0(v97);
          v95 = v94 + 4;
          v79 = v90;
          v80 = (int *)(v94 + 4 * v98);
          if ( v80 != nullptr )
            *v80 = v107;
          v108 = (char *)v90[11];
          if ( v92 != v108 )
          {
            v81 = (char *)v90[11];
            v82 = (uint32_t *)v94;
            do
            {
              if ( v82 != nullptr )
                *v82 = *(uint32_t *)v81;
              v81 += 4;
              ++v82;
            }
            while ( v92 != v81 );
            v79 = v90;
            v95 = v94 + 4 * ((unsigned int)(v92 - (v108 + 4)) >> 2) + 8;
          }
          v109 = (char *)v79[12];
          if ( v92 != v109 )
          {
            v93 = v79;
            v83 = v92;
            v84 = (uint32_t *)v95;
            do
            {
              if ( v84 != nullptr )
                *v84 = *(uint32_t *)v83;
              v83 += 4;
              ++v84;
            }
            while ( v109 != v83 );
            v79 = v93;
            v95 += 4 * ((unsigned int)(v109 - (v92 + 4)) >> 2) + 4;
          }
          v85 = v79[11];
          if ( v85 != 0 )
          {
            v91 = v79;
            gll_operator_delete_arr(v85);
            v79 = v91;
          }
          v79[11] = v94;
          v79[12] = v95;
          v79[13] = v97 + v94;
        }
        else
        {
          v77 = 0;
          if ( v76 != nullptr )
          {
            *v76 = v107;
            v77 = v75[12];
          }
          v75[12] = v77 + 4;
        }
        v73 = (v73 + 1) % 3;
        --v112;
      }
      while ( v112 != 0 );
    }
    v49 = 1;
    *(uint32_t *)(*(uint32_t *)(v5 + 4) + 40) = (int32_t)(*(uint32_t *)(*(uint32_t *)(v5 + 4) + 48)
                                           - *(uint32_t *)(*(uint32_t *)(v5 + 4) + 44)) >> 2;
    *(uint8_t *)(*(uint32_t *)(v5 + 4) + 136) = 1;
  }
  glitch::core::CQuickHull2D::Destroy((glitch::core::CQuickHull2D::Self *)v115);
  glitch::core::CVertexMerger::Destroy((glitch::core::CVertexMerger::Self *)v139);
  return v49;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::CQuickHull3D::build  (binary VA: 0xf6f5b0)
// Original: glitch::core::CQuickHull3D::build
// ----------------------------------------------------------------------------
int glitch::core::CQuickHull3D::build(int **a1, float *a2, float *a3, int a4)
{
  int result;
  int *v5;
  int v6;
  int v7;
  int *v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int *v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int *v18;
  int v19;
  int v20;
  glitch::core::quickhull3d_detail::SBuildState::Self *v21;
  int *v22;
  unsigned int v23;
  int v24;
  unsigned int v25;
  int v26;
  float v27; // xmm5_4
  int *v28;
  float v29; // xmm4_4
  int v30;
  float v31; // xmm3_4
  float v32;
  float v33; // xmm5_4
  float v34; // xmm7_4
  float v35; // xmm6_4
  float v36;
  int v37;
  float v38; // xmm2_4
  int v39;
  float v40; // xmm1_4
  float v41; // xmm0_4
  float v42;
  float v43;
  float v44;
  float v45;
  float v46; // xmm1_4
  float v47;
  int v48;
  float v49; // xmm4_4
  int v50;
  float *v51;
  float v52; // xmm1_4
  float v53; // xmm2_4
  int v54;
  __m128 v55;
  __m128 v56;
  float v57; // xmm2_4
  float *v58;
  float *v59;
  unsigned int v60;
  float v61; // xmm0_4
  float v62; // xmm3_4
  float v63; // xmm1_4
  int v64;
  float v65; // xmm1_4
  float v66;
  float v67; // xmm0_4
  float v68; // xmm3_4
  float *v69;
  float *v70;
  float v71; // xmm0_4
  bool v72;
  float v73; // xmm0_4
  float v74;
  float *v75;
  float *v76;
  float v77; // xmm5_4
  float v78; // xmm6_4
  float *v79;
  uint32_t *i;
  float v81; // xmm2_4
  float v82; // xmm3_4
  float *v83;
  float v84; // xmm7_4
  float v85; // xmm1_4
  float v86; // xmm2_4
  float v87; // xmm5_4
  float v88; // xmm0_4
  float v89; // xmm3_4
  float v90; // xmm0_4
  int v91;
  float v92; // xmm6_4
  int v93;
  float *v94;
  float v95; // xmm0_4
  float *v96;
  float v97; // xmm2_4
  float v98; // xmm3_4
  float *v99;
  float v100; // xmm6_4
  float v101; // xmm2_4
  float v102; // xmm1_4
  float v103; // xmm5_4
  float v104; // xmm3_4
  float v105; // xmm0_4
  float v106; // xmm4_4
  float v107; // xmm0_4
  float v108; // xmm2_4
  float v109; // xmm1_4
  float v110; // xmm3_4
  float v111; // xmm0_4
  float v112; // xmm7_4
  float v113; // xmm0_4
  float v114; // xmm2_4
  float v115; // xmm3_4
  float v116; // xmm1_4
  float v117; // xmm0_4
  float v118; // xmm7_4
  float v119; // xmm0_4
  float v120; // xmm1_4
  float v121; // xmm2_4
  float v122; // xmm3_4
  float v123; // xmm0_4
  float v124; // xmm5_4
  float v125; // xmm0_4
  int *v126;
  unsigned int v127;
  float v128; // xmm0_4
  int *v129;
  float v130; // xmm3_4
  float v131; // xmm6_4
  float v132; // xmm2_4
  float v133; // xmm1_4
  float v134; // xmm7_4
  float v135; // xmm1_4
  float v136; // xmm6_4
  float v137; // xmm5_4
  float v138; // xmm4_4
  float v139; // xmm1_4
  float v140; // xmm0_4
  float v141; // xmm2_4
  float v142; // xmm0_4
  float v143; // xmm0_4
  int *v144;
  int *v145;
  int v146;
  float *v147;
  float v148; // xmm5_4
  float v149; // xmm4_4
  float v150; // xmm3_4
  float v151; // xmm1_4
  float v152; // xmm2_4
  float v153; // xmm0_4
  float v154; // xmm6_4
  float v155; // xmm0_4
  float v156; // xmm1_4
  float v157; // xmm6_4
  float v158; // xmm0_4
  float v159; // xmm3_4
  float v160; // xmm2_4
  float v161; // xmm7_4
  float v162; // xmm2_4
  int v163;
  unsigned int v164;
  unsigned int v165;
  int v166;
  int v167;
  int v168;
  int v169;
  int *v170;
  int v171;
  int *v172;
  int v173;
  int *v174;
  int v175;
  int v176;
  int *v177;
  int *v178;
  int v179;
  int v180;
  float *v181;
  float *v182;
  float *v183;
  float v184; // xmm1_4
  float v185; // xmm4_4
  float v186; // xmm2_4
  float v187; // xmm0_4
  float v188; // xmm6_4
  float v189; // xmm3_4
  float v190; // xmm4_4
  float v191; // xmm5_4
  int v192;
  uint16_t v193;
  int v194;
  int *v195;
  int *v196;
  int *v197;
  void *v198;
  unsigned int v199;
  int v200;
  int *v201;
  int *v202;
  int *v203;
  int v204;
  int v205;
  int v206;
  int v207;
  float v208; // xmm2_4
  unsigned int v209;
  int *v210;
  int v211;
  int v212;
  float *v213;
  float v214; // xmm0_4
  float v215; // xmm1_4
  float v216; // xmm2_4
  float *v217;
  float v218;
  int *v219;
  int v220;
  int *v221;
  int v222;
  int *v223;
  float v224; // xmm2_4
  float v225; // xmm3_4
  float v226; // xmm1_4
  float v227; // xmm0_4
  float v228; // xmm4_4
  float v229; // xmm0_4
  int *v230;
  int *v231;
  int v232;
  int v233;
  bool v234; // cc
  int v235;
  int v236;
  int v237;
  float *v238;
  float *v239;
  int *v240;
  void *v241;
  char *v242;
  char *v243;
  int *v244;
  char *v245;
  int v246;
  int v247; // kr00_4
  char *v248;
  int v249;
  int *v250;
  int *v251;
  int v252;
  uint16_t *v253;
  int *v254;
  int v255;
  uint16_t *v256;
  uint16_t *v257;
  uint16_t *v258;
  int v259;
  uint16_t v260;
  uint16_t *v261;
  uint16_t v262; // si
  int v263;
  uint16_t v264; // si
  uint16_t v265;
  uint16_t v266; // di
  uint16_t *v267;
  uint16_t v268; // di
  int v269;
  int v270;
  uint16_t v271;
  int v272;
  int *v273;
  int v274;
  int *v275;
  char v276;
  int v277;
  bool v278;
  int v279;
  char v280;
  float *v281;
  float *v282;
  unsigned int v283;
  uint32_t *v284;
  int v285;
  char *v286;
  uint32_t *v287;
  char *v288;
  char *v289;
  uint32_t *v290;
  float *v291;
  unsigned int v292;
  uint16_t *v293;
  uint16_t *v294;
  char *v295;
  uint32_t *v296;
  char *v297;
  uint32_t *v298;
  int v299;
  float *v300;
  int v301;
  int v302;
  int v303;
  int v304;
  uint16_t *v305;
  int v306;
  char *v307;
  int v308;
  int v309;
  int v310;
  int *v311;
  int v312;
  int v313;
  char *v314;
  int *v315;
  int v316;
  int v317;
  int v318;
  int *v319;
  int *v320;
  int *v321;
  int v322;
  uint16_t v323;
  int v324;
  int *v325;
  int *v326;
  int *k;
  int *v328;
  void *v329;
  int v330;
  int v331;
  unsigned int v332;
  int *v333;
  float *v334;
  int v335;
  float v336; // xmm7_4
  float v337; // xmm6_4
  float v338; // xmm5_4
  int v339;
  float v340; // xmm2_4
  float v341; // xmm3_4
  float v342; // xmm1_4
  float v343; // xmm0_4
  float v344; // xmm4_4
  float v345; // xmm0_4
  float v346; // xmm3_4
  unsigned int *v347;
  int v348;
  unsigned int *v349;
  int v350;
  int *v351;
  int *v352;
  int *v353;
  int v354;
  int v355;
  int v356;
  int *v357;
  int v358;
  int v359;
  int v360;
  int *v361;
  int v362;
  int *v363;
  int v364;
  int *v365;
  int *v366;
  unsigned int v367;
  int *v368;
  int *v369;
  int v370;
  bool v371;
  int v513;
  int *v372;
  int *v373;
  int *v374;
  char v375;
  uint16_t *v376;
  int v377;
  char v378;
  int v379;
  int v380;
  int v381;
  float v382;
  int v383;
  float v384;
  int v385;
  float v386;
  int v387;
  float v388;
  float v389;
  float v390;
  float v391;
  float v392;
  float v393;
  int *v394;
  float v395;
  float v396;
  int v397;
  int v398;
  int v399;
  float v400;
  float v401;
  int v402;
  int v403;
  int v404;
  int v405;
  int v406;
  float v407;
  int v408;
  int v409;
  int v410;
  int v411;
  float v412;
  float v413;
  int v414;
  int v415;
  int *v416;
  int *v417;
  int v418;
  size_t v419;
  int v420;
  int *v421;
  uint32_t *v422;
  float v423;
  float v424;
  float v425;
  int *v426;
  int v427;
  int j;
  uint16_t v429;
  unsigned int v430;
  int *v431;
  int v432;
  int v433;
  float v434;
  int v435;
  unsigned int v436;
  float v437;
  int v438;
  int v439;
  int v440;
  uint16_t v441;
  bool v442;
  unsigned int v443;
  size_t v444;
  int *v445;
  int v446;
  int v447;
  float v448;
  int v449;
  float v450;
  unsigned int v451;
  int v452;
  int v453;
  int *v454;
  int v455;
  int *v456;
  int v457;
  int v458;
  size_t v459;
  unsigned int v460;
  int v461;
  int v462;
  int v463;
  int v464;
  int v465;
  unsigned int v466;
  float v467;
  int v468;
  char *v469;
  int v470;
  unsigned int v471;
  int v472;
  int *v473;
  int v474;
  int v475;
  char *v476;
  char *v477;
  int v478;
  int v479;
  int v480;
  int v481;
  int *v482;
  unsigned int v483;
  float v484;
  int v485;
  int v486[4];
  float *v493;
  float *v494;
  float *v495;
  float *v496;
  alignas(4) struct {
    char *v487;
    char *v488;
    char *v489;
  } st_vec1;
  alignas(4) struct {
    char *v490;
    char *v491;
    char *v492;
  } st_vec2;
  alignas(4) struct {
    int v497;
    float v498;
    unsigned int v499;
    float *v500;
    int *v501;
    int v502;
  } st_rb;
  alignas(4) struct {
    float v503;
    int v504;
    float v505;
    float v506;
    int v507;
    float *v508;
    int *v509;
    int *v510;
    uint32_t *v511;
    float *v512;
  } st_reused;

  glitch::core::CQuickHull3D::clear((glitch::core::CQuickHull3D::Self *)a1);
  result = 0;
  if ( (char *)a3 - (char *)a2 > 35 )
  {
    v5 = (int *)opNew(0x160u);
    memset(v5, 0, 0x160u);
    v5[1] = 8;
    v6 = sub_4EBDC0(0x20u);
    v7 = v5[1];
    *v5 = v6;
    v8 = (int *)(v6 + ((2 * v7 - 2) & 0xFFFFFFFC));
    *v8 = sub_4EBDC0(0x200u);
    v5[5] = (int)(uintptr_t)(v8);
    v9 = *v8;
    v5[9] = (int)(uintptr_t)(v8);
    v5[3] = v9;
    v5[4] = v9 + 512;
    v10 = *v8;
    v5[2] = v9;
    v5[7] = v10;
    v5[6] = v10;
    v5[11] = 0;
    v5[12] = 0;
    v5[13] = 0;
    v5[15] = 0;
    v5[16] = 0;
    v5[8] = v10 + 512;
    v5[19] = 0;
    v5[17] = (int)(uintptr_t)(v5 + 15);
    v5[18] = (int)(uintptr_t)(v5 + 15);
    v5[20] = 0;
    v5[21] = 0;
    v5[22] = 0;
    v5[23] = 0;
    v5[24] = 0;
    v5[25] = 0;
    v5[27] = 0;
    v5[28] = 0;
    v5[29] = 0;
    v5[31] = 0;
    v5[32] = 0;
    v5[33] = 0;
    v5[35] = 0;
    v5[36] = 0;
    v5[37] = 0;
    v5[38] = 0;
    v5[39] = 0;
    v5[40] = 0;
    v5[41] = 0;
    v5[42] = 0;
    v5[43] = 0;
    v5[44] = 0;
    v5[45] = 0;
    v5[46] = 0;
    v5[47] = 0;
    v5[48] = 0;
    v5[49] = 0;
    v5[50] = 0;
    v5[51] = 0;
    v5[52] = 0;
    v5[53] = 0;
    v5[54] = 0;
    v5[55] = 20;
    v5[56] = 32;
    v5[57] = 32;
    v5[58] = 0;
    v5[59] = 0;
    v5[60] = 0;
    v5[61] = 0;
    v5[62] = 0;
    v5[63] = 72;
    v5[64] = 32;
    v5[65] = 32;
    v5[66] = 0;
    v5[67] = 0;
    v5[68] = 0;
    v5[70] = 0;
    v5[71] = 0;
    v5[72] = 0;
    v5[73] = 0;
    v5[74] = 0;
    v5[75] = 0;
    v5[76] = 0;
    v5[77] = 0;
    v5[69] = 8;
    v11 = sub_4EBDC0(0x20u);
    v12 = v5[69];
    v5[68] = v11;
    v13 = (int *)(v11 + ((2 * v12 - 2) & 0xFFFFFFFC));
    *v13 = sub_4EBDC0(0x200u);
    v5[73] = (int)(uintptr_t)(v13);
    v14 = *v13;
    v5[77] = (int)(uintptr_t)(v13);
    v5[71] = v14;
    v5[72] = v14 + 512;
    v15 = *v13;
    v5[70] = v14;
    v5[75] = v15;
    v5[74] = v15;
    v5[78] = 0;
    v5[80] = 0;
    v5[81] = 0;
    v5[82] = 0;
    v5[83] = 0;
    v5[76] = v15 + 512;
    v5[84] = 0;
    v5[85] = 0;
    v5[86] = 0;
    v5[87] = 0;
    v5[79] = 8;
    v16 = sub_4EBDC0(0x20u);
    v17 = v5[79];
    v5[78] = v16;
    v18 = (int *)(v16 + ((2 * v17 - 2) & 0xFFFFFFFC));
    *v18 = sub_4EBDC0(0x200u);
    v5[83] = (int)(uintptr_t)(v18);
    v19 = *v18;
    v5[87] = (int)(uintptr_t)(v18);
    v5[81] = v19;
    v5[82] = v19 + 512;
    v20 = *v18;
    v5[80] = v19;
    v5[85] = v20;
    v5[84] = v20;
    v5[86] = v20 + 512;
    v21 = (glitch::core::quickhull3d_detail::SBuildState::Self *)a1[1];
    a1[1] = v5;
    if ( v21 != nullptr )
    {
      glitch::core::quickhull3d_detail::SBuildState::Destroy(v21);
      opDelete(v21);
      v5 = a1[1];
    }
    *((uint8_t *)v5 + 136) = 0;
    a1[1][26] = (int)(uintptr_t)(a2);
    a1[1][30] = -1431655765 * (a3 - a2);
    v22 = a1[1];
    v23 = v22[30];
    st_reused.v503 = 0.0;
    v24 = v22[27];
    v25 = (v22[28] - v24) >> 2;
    if ( v23 > v25 )
    {
      g4_std::vector_quickhull3d_detail_SEdge_a9257c::M_fill_insert(
        v22 + 27,
        v22[28],
        v23 - v25,
        &st_reused.v503);
      v22 = a1[1];
      v23 = v22[30];
    }
    else if ( v23 < v25 )
    {
      v22[28] = v24 + 4 * v23;
      v22 = a1[1];
      v23 = v22[30];
    }
    if ( v23 != 0 )
    {
      v486[0] = 0;
      v163 = v22[37];
      v469 = (char *)v22[38];
      v164 = (v23 + 31) >> 5;
      v165 = (int)(uintptr_t)(&v469[-v163]) >> 2;
      if ( v164 > v165 )
      {
        g4_std::vector_unsigned_int_SAllocator_8578e9::M_fill_insert(
          v22 + 37,
          v469,
          v164 - v165,
          (unsigned int *)v486);
        v166 = v22[37];
        v22[36] = v23;
        v22[35] = v166;
      }
      else
      {
        if ( v164 < v165 )
          v22[38] = v163 + 4 * v164;
        v22[35] = v163;
        v22[36] = v23;
      }
    }
    else
    {
      v26 = v22[37];
      v22[38] = 0;
      v22[37] = 0;
      v22[39] = 0;
      v22[35] = 0;
      v22[36] = 0;
      if ( v26 != 0 )
        gll_operator_delete_arr(v26);
    }
    v27 = INFINITY;
    a1[1][10] = 0;
    v28 = a1[1];
    st_rb.v497 = 0;
    st_rb.v498 = 0.0;
    st_rb.v499 = 0;
    st_reused.v503 = 0.0;
    *(float *)&st_reused.v504 = 0.0;
    st_reused.v505 = 0.0;
    v403 = v28[30];
    if ( v403 > 0 )
    {
      v29 = -3.4028235e38f;
      v30 = v28[26];
      v31 = 3.4028235e38f;
      v406 = 0;
      v32 = 0.0;
      v412 = 0.0;
      v423 = 0.0;
      v434 = 0.0;
      v448 = 0.0;
      v465 = 0;
      v33 = -3.4028235e38f;
      v34 = -3.4028235e38f;
      v400 = 3.4028235e38f;
      v35 = 3.4028235e38f;
      v36 = 0.0;
      v394 = v28;
      do
      {
        v37 = v30 + v406;
        v38 = *(float *)(v30 + v406);
        v39 = v465;
        v34 = fmaxf(v34, v38);
        if ( v38 < *(float *)(v30 + 12 * v465) )
          v39 = LODWORD(v36);
        v35 = fminf(v35, v38);
        v465 = v39;
        v40 = *(float *)(v37 + 4);
        v41 = *(float *)(v37 + 8);
        v33 = fmaxf(v33, v40);
        v29 = fmaxf(v29, v41);
        v31 = fminf(v31, v41);
        v42 = v448;
        if ( v38 > *(float *)(v30 + 12 * LODWORD(v448)) )
          v42 = v36;
        v448 = v42;
        v43 = v434;
        if ( v40 < *(float *)(v30 + 12 * LODWORD(v434) + 4) )
          v43 = v36;
        v434 = v43;
        v44 = v423;
        if ( v40 > *(float *)(v30 + 12 * LODWORD(v423) + 4) )
          v44 = v36;
        v423 = v44;
        v45 = v412;
        v46 = fminf(v40, v400);
        if ( v41 < *(float *)(v30 + 12 * LODWORD(v412) + 8) )
          v45 = v36;
        if ( v41 > *(float *)(v30 + 12 * LODWORD(v32) + 8) )
          v32 = v36;
        ++LODWORD(v36);
        v406 += 12;
        v412 = v45;
        st_reused.v505 = v32;
        v400 = v46;
      }
      while ( LODWORD(v36) != v403 );
      st_rb.v497 = v465;
      v28 = v394;
      st_reused.v503 = v448;
      st_rb.v498 = v434;
      *(float *)&st_reused.v504 = v423;
      st_rb.v499 = LODWORD(v45);
      v27 = (float)((float)((float)(v33 - v46) * (float)(v33 - v46)) + (float)((float)(v34 - v35) * (float)(v34 - v35)))
          + (float)((float)(v29 - v31) * (float)(v29 - v31));
    }
    v47 = st_reused.v503;
    v48 = v28[26];
    v49 = fmaxf(fsqrt(v27) * 0.0001f, 0.00001f);
    v50 = v48 + 12 * LODWORD(st_reused.v503);
    v51 = (float *)(v48 + 12 * st_rb.v497);
    v52 = *(float *)(v50 + 8) - v51[2];
    v53 = (float)(*(float *)v50 - *v51) * (float)(*(float *)v50 - *v51);
    v391 = v49 * v49;
g4_m128_raw(v55) = *(unsigned int *)(v50 + 4);
g4_m128_lane<float>(v55, 0) =g4_m128_lane<float>(v55, 0) - v51[1];
    v54 = st_rb.v497;
g4_m128_lane<float>(v55, 0) = (float)((float)(g4_m128_lane<float>(v55, 0) *g4_m128_lane<float>(v55, 0)) + v53) + (float)(v52 * v52);
g4_m128_lane<int32_t>(v56, 0) = 0;
    if (g4_m128_lane<float>(v55, 0) <= 0.0 )
    {
      *(uint32_t *)&v47 = 0xFFFFFFFFu;
      v54 = -1;
    }
    *(float *)&v435 = v47;
    v449 = v54;
    v57 =g4_m128_lane<float>(_mm_andnot_ps(_mm_cmple_ss(v55, v56), v55), 0);
    v58 = (float *)(v48 + 12 * LODWORD(st_rb.v498));
    v59 = (float *)(v48 + 12 * st_reused.v504);
    v60 = st_rb.v499;
    v61 = *v59 - *v58;
    v62 = v59[1] - v58[1];
    v63 = v59[2];
    v64 = st_reused.v504;
    v65 = v63 - v58[2];
    v66 = st_rb.v498;
    v67 = (float)((float)(v61 * v61) + (float)(v62 * v62)) + (float)(v65 * v65);
    if ( v57 >= v67 )
    {
      v64 = v435;
      v66 = *(float *)&v449;
    }
    v450 = *(float *)&v64;
    v424 = v66;
    v68 = fmaxf(v67, v57);
    v69 = (float *)(v48 + 12 * st_rb.v499);
    v70 = (float *)(v48 + 12 * LODWORD(st_reused.v505));
    v71 = (float)((float)((float)(v70[1] - v69[1]) * (float)(v70[1] - v69[1]))
                + (float)((float)(*v70 - *v69) * (float)(*v70 - *v69)))
        + (float)((float)(v70[2] - v69[2]) * (float)(v70[2] - v69[2]));
    v72 = v68 < v71;
    v73 = fmaxf(v71, v68);
    if ( !v72 )
      v60 = LODWORD(v424);
    v436 = v60;
    v74 = st_reused.v505;
    if ( !v72 )
      v74 = v450;
    v466 = LODWORD(v74);
    result = 0;
    if ( v391 <= v73 )
    {
      v451 = 0xFFFFFFFF;
      v395 = 0.0;
      v381 = 12 * v60;
      v75 = (float *)(v48 + 12 * v60);
      v425 = *v75;
      v380 = 12 * v466;
      v407 = v75[2];
      v413 = v75[1];
      v76 = (float *)(v48 + 12 * v466);
      v384 = v76[2];
      v77 = v76[1] - v413;
      v388 = *v76;
      v386 = v76[1];
      v78 = *v76 - v425;
      v401 = v384 - v407;
      if ( v403 > 0 )
      {
        v79 = (float *)v28[26];
        for ( i = nullptr; i != (uint32_t *)v403; i = (uint32_t *)((char *)i + 1) )
        {
          if ( i != (uint32_t *)v60 && i != (uint32_t *)v466 )
          {
            v81 = v79[1] - v413;
            v82 = v79[2] - v407;
            if ( (float)((float)((float)((float)((float)((float)(*v79 - v425) * v401) - (float)(v82 * v78))
                                       * (float)((float)((float)(*v79 - v425) * v401) - (float)(v82 * v78)))
                               + (float)((float)((float)(v82 * v77) - (float)(v81 * v401))
                                       * (float)((float)(v82 * v77) - (float)(v81 * v401))))
                       + (float)((float)((float)(v81 * v78) - (float)((float)(*v79 - v425) * v77))
                               * (float)((float)(v81 * v78) - (float)((float)(*v79 - v425) * v77)))) > v395 )
            {
              v451 = (unsigned int)(uintptr_t)(i);
              v395 = (float)((float)((float)((float)((float)(*v79 - v425) * v401) - (float)(v82 * v78))
                                   * (float)((float)((float)(*v79 - v425) * v401) - (float)(v82 * v78)))
                           + (float)((float)((float)(v82 * v77) - (float)(v81 * v401))
                                   * (float)((float)(v82 * v77) - (float)(v81 * v401))))
                   + (float)((float)((float)(v81 * v78) - (float)((float)(*v79 - v425) * v77))
                           * (float)((float)(v81 * v78) - (float)((float)(*v79 - v425) * v77)));
            }
          }
          v79 += 3;
        }
      }
      result = 0;
      if ( v391 <= v395 )
      {
        v379 = 12 * v451;
        v83 = (float *)(v48 + 12 * v451);
        v382 = v83[2];
        v84 = v83[1] - v413;
        v396 = *v83;
        v392 = v83[1];
        v85 = (float)(v84 * v78) - (float)((float)(*v83 - v425) * v77);
        v86 = (float)((float)(*v83 - v425) * v401) - (float)(v78 * (float)(v382 - v407));
        v87 = (float)(v77 * (float)(v382 - v407)) - (float)(v84 * v401);
        v88 = (float)((float)(v86 * v86) + (float)(v87 * v87)) + (float)(v85 * v85);
        if ( v88 != 0.0 )
        {
          v89 = 1.0 / fsqrt(v88);
          v90 = (float)((float)((float)(v88 * v89) * v89) + -3.0) * (float)(v89 * -0.5);
          v87 = v87 * v90;
          v86 = v86 * v90;
          v85 = v85 * v90;
        }
        v91 = -1;
        v92 = 0.0;
        if ( v403 > 0 )
        {
          v93 = 0;
          v94 = (float *)v28[26];
          do
          {
            if ( v93 != v436 && v93 != v466 && v93 != v451 )
            {
              v95 = fabs(
                      (float)((float)((float)(*v94 * v87) + (float)(v94[1] * v86))
                            - (float)((float)((float)(v425 * v87) + (float)(v407 * v85)) + (float)(v413 * v86)))
                    + (float)(v94[2] * v85));
              if ( v95 > v92 )
              {
                v91 = v93;
                v92 = v95;
              }
            }
            ++v93;
            v94 += 3;
          }
          while ( v93 != v403 );
        }
        if ( v49 <= v92 )
        {
          v96 = (float *)(v48 + 12 * v91);
          v97 = (float)((float)((float)(v407 + v96[2]) + v384) + v382) * 0.25;
          v98 = (float)((float)((float)(v425 + *v96) + v388) + v396) * 0.25;
          *((float *)v28 + 32) = (float)((float)((float)(v413 + v96[1]) + v386) + v392) * 0.25;
          *((float *)v28 + 33) = v97;
          *((float *)v28 + 31) = v98;
          v493 = (float *)sub_F6E2B0(v436, v466, v451, a1[1]);
          v494 = (float *)sub_F6E2B0(v436, v466, v91, a1[1]);
          v495 = (float *)sub_F6E2B0(v466, v451, v91, a1[1]);
          v99 = (float *)sub_F6E2B0(v451, v436, v91, a1[1]);
          v496 = v99;
          v28 = a1[1];
          v100 = *((float *)v28 + 31);
          v101 = v493[3] - v100;
          v102 = v493[5] - *((float *)v28 + 33);
          v103 = *((float *)v28 + 32);
          v104 = v493[4] - v103;
          v467 = *((float *)v28 + 33);
          v105 = (float)((float)(v101 * v101) + (float)(v102 * v102)) + (float)(v104 * v104);
          if ( v105 != 0.0 )
          {
            v106 = 1.0 / fsqrt(v105);
            v107 = (float)((float)((float)(v105 * v106) * v106) + -3.0) * (float)(v106 * -0.5);
            v101 = v101 * v107;
            v104 = v104 * v107;
            v102 = v102 * v107;
          }
          if ( (float)((float)((float)(v104 * v493[8]) + (float)(v101 * v493[7])) + (float)(v102 * v493[9])) >= 0.01f )
          {
            v108 = v494[3] - v100;
            v109 = v494[4] - v103;
            v110 = v494[5] - v467;
            v111 = (float)((float)(v108 * v108) + (float)(v109 * v109)) + (float)(v110 * v110);
            if ( v111 != 0.0 )
            {
              v112 = 1.0 / fsqrt(v111);
              v113 = (float)((float)((float)(v111 * v112) * v112) + -3.0) * (float)(v112 * -0.5);
              v108 = v108 * v113;
              v109 = v109 * v113;
              v110 = v110 * v113;
            }
            if ( (float)((float)((float)(v110 * v494[9]) + (float)(v108 * v494[7])) + (float)(v109 * v494[8])) >= 0.01f )
            {
              v114 = v495[3] - v100;
              v115 = v495[4] - v103;
              v116 = v495[5] - v467;
              v117 = (float)((float)(v114 * v114) + (float)(v115 * v115)) + (float)(v116 * v116);
              if ( v117 != 0.0 )
              {
                v118 = 1.0 / fsqrt(v117);
                v119 = (float)((float)((float)(v117 * v118) * v118) + -3.0) * (float)(v118 * -0.5);
                v114 = v114 * v119;
                v115 = v115 * v119;
                v116 = v116 * v119;
              }
              if ( (float)((float)((float)(v115 * v495[8]) + (float)(v114 * v495[7])) + (float)(v116 * v495[9])) >= 0.01f )
              {
                v120 = v99[3] - v100;
                v121 = v99[4] - v103;
                v122 = v99[5] - v467;
                v123 = (float)((float)(v121 * v121) + (float)(v120 * v120)) + (float)(v122 * v122);
                if ( v123 != 0.0 )
                {
                  v124 = 1.0 / fsqrt(v123);
                  v125 = (float)((float)((float)(v123 * v124) * v124) + -3.0) * (float)(v124 * -0.5);
                  v120 = v120 * v125;
                  v121 = v121 * v125;
                  v122 = v122 * v125;
                }
                if ( (float)((float)((float)(v121 * v99[8]) + (float)(v120 * v99[7])) + (float)(v122 * v99[9])) >= 0.01f )
                {
                  v486[0] = 0;
                  v452 = v28[30];
                  v126 = v28;
                  if ( v452 > 0 )
                  {
                    v468 = 0;
                    v127 = 0;
                    while ( 1 )
                    {
                      if ( ((*(uint32_t *)(v28[35] + 4 * (v127 >> 5)) >> ((v127) & 31)) & 1) == 0 )
                      {
                        v129 = (int *)v493;
                        v147 = (float *)(v28[26] + 12 * v127);
                        v148 = *v147;
                        v149 = v147[1];
                        v150 = *v147 - v493[3];
                        v151 = v149 - v493[4];
                        v152 = v147[2] - v493[5];
                        v437 = v147[2];
                        v153 = (float)((float)(v151 * v151) + (float)(v150 * v150)) + (float)(v152 * v152);
                        if ( v153 != 0.0 )
                        {
                          v154 = 1.0 / fsqrt(v153);
                          v155 = (float)((float)((float)(v153 * v154) * v154) + -3.0) * (float)(v154 * -0.5);
                          v150 = v150 * v155;
                          v151 = v151 * v155;
                          v152 = v152 * v155;
                        }
                        v156 = (float)((float)(v151 * v493[8]) + (float)(v150 * v493[7])) + (float)(v152 * v493[9]);
                        if ( v156 > 0.1f )
                          goto LABEL_436;
                        v144 = (int *)v493;
                        if ( v156 <= 0.001f )
                        {
                          v156 = 0.001f;
                          v144 = nullptr;
                        }
                        v129 = (int *)v494;
                        v157 = v148 - v494[3];
                        v158 = v149 - v494[4];
                        v159 = v437 - v494[5];
                        v160 = (float)((float)(v158 * v158) + (float)(v157 * v157)) + (float)(v159 * v159);
                        if ( v160 != 0.0 )
                        {
                          v161 = 1.0 / fsqrt(v160);
                          v162 = (float)((float)((float)(v160 * v161) * v161) + -3.0) * (float)(v161 * -0.5);
                          v157 = v157 * v162;
                          v158 = v158 * v162;
                          v159 = v159 * v162;
                        }
                        v128 = (float)((float)(v158 * v494[8]) + (float)(v157 * v494[7])) + (float)(v159 * v494[9]);
                        if ( v128 > 0.1f )
                          goto LABEL_436;
                        if ( v128 <= v156 )
                          v128 = v156;
                        else
                          v144 = (int *)v494;
                        v129 = (int *)v495;
                        v130 = v148 - v495[3];
                        v131 = v149 - v495[4];
                        v132 = v437 - v495[5];
                        v133 = (float)((float)(v131 * v131) + (float)(v130 * v130)) + (float)(v132 * v132);
                        if ( v133 != 0.0 )
                        {
                          v134 = 1.0 / fsqrt(v133);
                          v135 = (float)((float)((float)(v133 * v134) * v134) + -3.0) * (float)(v134 * -0.5);
                          v130 = v130 * v135;
                          v131 = v131 * v135;
                          v132 = v132 * v135;
                        }
                        v136 = (float)((float)(v131 * v495[8]) + (float)(v130 * v495[7])) + (float)(v132 * v495[9]);
                        if ( v136 > 0.1f )
                          goto LABEL_436;
                        if ( v136 > v128 )
                          v144 = (int *)v495;
                        else
                          v136 = v128;
                        v129 = (int *)v496;
                        v137 = v148 - v496[3];
                        v138 = v149 - v496[4];
                        v139 = v437 - v496[5];
                        v140 = (float)((float)(v138 * v138) + (float)(v137 * v137)) + (float)(v139 * v139);
                        if ( v140 != 0.0 )
                        {
                          v141 = 1.0 / fsqrt(v140);
                          v142 = (float)((float)((float)(v140 * v141) * v141) + -3.0) * (float)(v141 * -0.5);
                          v137 = v137 * v142;
                          v138 = v138 * v142;
                          v139 = v139 * v142;
                        }
                        v143 = (float)((float)(v496[8] * v138) + (float)(v137 * v496[7])) + (float)(v139 * v496[9]);
                        if ( v143 > 0.1f )
                        {
LABEL_436:
                          v363 = (int *)v129[15];
                          if ( v363 == (int *)v129[16] )
                          {
                            sub_F23480(v129 + 14, v486);
                            v468 = v486[0];
                          }
                          else
                          {
                            v364 = 0;
                            if ( v363 != nullptr )
                            {
                              *v363 = v468;
                              v364 = v129[15];
                              v468 = v486[0];
                            }
                            v129[15] = v364 + 4;
                          }
                          v126 = a1[1];
                          v452 = v126[30];
                        }
                        else
                        {
                          if ( v143 > v136 )
                            v144 = (int *)v496;
                          if ( v144 != nullptr )
                          {
                            v145 = (int *)v144[15];
                            if ( v145 == (int *)v144[16] )
                            {
                              sub_F23480(v144 + 14, v486);
                              v468 = v486[0];
                              v126 = a1[1];
                              v452 = v126[30];
                            }
                            else
                            {
                              v146 = 0;
                              if ( v145 != nullptr )
                              {
                                *v145 = v468;
                                v146 = v144[15];
                                v468 = v486[0];
                              }
                              v144[15] = v146 + 4;
                              v126 = a1[1];
                              v452 = v126[30];
                            }
                          }
                        }
                      }
                      v127 = v468 + 1;
                      v486[0] = v468 + 1;
                      if ( v468 + 1 >= v452 )
                        break;
                      ++v468;
                      v28 = v126;
                    }
                  }
                  v200 = 0x7FFFFFFF;
                  if ( a4 != -1 )
                    v200 = a4;
                  v513 = v200;
                  v201 = (int *)v126[2];
                  if ( (int *)v126[6] == v201 )
                  {
LABEL_430:
                    v126[10] = 0;
                    result = 1;
                    v357 = a1[1];
                    v358 = v357[11];
                    if ( v357[12] - v358 > 3 )
                    {
                      v359 = 0;
                      do
                      {
                        v360 = *(uint32_t *)(v358 + 4 * v359++);
                        *(uint32_t *)(v358 + 4 * v357[10]) = v360;
                        a1[1][10] += *(uint32_t *)(v360 + 52) == 2;
                        v357 = a1[1];
                        v358 = v357[11];
                      }
                      while ( v359 < (v357[12] - v358) >> 2 );
                      return 1;
                    }
                    return result;
                  }
                  v383 = 0;
                  v385 = 0;
LABEL_152:
                  v397 = *v201;
                  if ( v201 == (int *)(v126[4] - 4) )
                  {
                    gll_operator_delete_arr(v126[3]);
                    v361 = (int *)(v126[5] + 4);
                    v126[5] = (int)(uintptr_t)(v361);
                    v362 = *v361;
                    v126[3] = *v361;
                    v126[2] = v362;
                    v126[4] = v362 + 512;
                  }
                  else
                  {
                    v126[2] = (int)(uintptr_t)(v201 + 1);
                  }
                  if ( *(uint32_t *)(v397 + 52) == 1 )
                  {
                    v486[0] = v397;
                    v352 = a1[1];
                    v353 = (int *)v352[84];
                    if ( v353 == (int *)(v352[86] - 4) )
                    {
                      sub_F221C0(v352 + 78, v486);
                    }
                    else
                    {
                      if ( v353 != nullptr )
                        *v353 = v397;
                      v352[84] += 4;
                    }
                    goto LABEL_151;
                  }
                  v205 = *(uint32_t *)(v397 + 60);
                  v206 = *(uint32_t *)(v397 + 56);
                  if ( v205 == v206 || v513 <= v383 )
                  {
                    v485 = v397;
                    v202 = a1[1];
                    v203 = (int *)v202[12];
                    if ( v203 == (int *)v202[13] )
                    {
                      sub_F21D50(v202 + 11, &v485);
                    }
                    else
                    {
                      v204 = 0;
                      if ( v203 != nullptr )
                      {
                        *v203 = v397;
                        v204 = v202[12];
                      }
                      v202[12] = v204 + 4;
                    }
                    *(uint32_t *)(v397 + 52) = 2;
                    goto LABEL_151;
                  }
                  v472 = (v205 - v206) >> 2;
                  if ( v472 <= 0 )
                  {
                    v211 = -12;
                    v387 = -1;
                    v210 = a1[1];
                  }
                  else
                  {
                    v207 = 0;
                    v387 = -1;
                    v208 = -3.4028235e38f;
                    v456 = a1[1];
                    do
                    {
                      v209 = *(uint32_t *)(v206 + 4 * v207);
                      if ( ((*(uint32_t *)(v456[35] + 4 * (v209 >> 5)) >> ((v209) & 31)) & 1) == 0
                        && (float)((float)((float)(*(float *)(v397 + 32) * *(float *)(v456[26] + 12 * v209 + 4))
                                         + (float)(*(float *)(v397 + 28) * *(float *)(v456[26] + 12 * v209)))
                                 + (float)(*(float *)(v397 + 36) * *(float *)(v456[26] + 12 * v209 + 8))) > v208 )
                      {
                        v387 = *(uint32_t *)(v206 + 4 * v207);
                        v208 = (float)((float)(*(float *)(v397 + 32) * *(float *)(v456[26] + 12 * v209 + 4))
                                     + (float)(*(float *)(v397 + 28) * *(float *)(v456[26] + 12 * v209)))
                             + (float)(*(float *)(v397 + 36) * *(float *)(v456[26] + 12 * v209 + 8));
                      }
                      ++v207;
                    }
                    while ( v207 != v472 );
                    v210 = a1[1];
                    v211 = 12 * v387;
                  }
                  v212 = v210[26];
                  st_vec1.v489 = nullptr;
                  v404 = v385 + 1;
                  v486[0] = v397;
                  st_vec2.v492 = nullptr;
                  v213 = (float *)(v212 + v211);
                  st_rb.v498 = 0.0;
                  st_rb.v499 = 0;
                  st_rb.v502 = 0;
                  st_vec1.v488 = nullptr;
                  st_vec2.v491 = nullptr;
                  st_vec1.v487 = nullptr;
                  st_rb.v500 = &st_rb.v498;
                  st_rb.v501 = (int *)&st_rb.v498;
                  st_vec2.v490 = nullptr;
                  v214 = *v213;
                  v215 = v213[1];
                  v216 = v213[2];
                  st_reused.v503 = 0.0;
                  v390 = v214;
                  st_reused.v505 = 0.0;
                  v393 = v215;
                  st_reused.v506 = 0.0;
                  v389 = v216;
                  st_reused.v507 = 0;
                  st_reused.v508 = nullptr;
                  st_reused.v509 = nullptr;
                  st_reused.v510 = nullptr;
                  st_reused.v511 = nullptr;
                  st_reused.v512 = nullptr;
                  st_reused.v504 = 8;
                  st_reused.v503 = COERCE_FLOAT(sub_4EBDC0(0x20u));
                  v217 = (float *)(LODWORD(st_reused.v503) + ((2 * st_reused.v504 - 2) & 0xFFFFFFFC));
                  *(uint32_t *)v217 = sub_4EBDC0(0x200u);
                  st_reused.v508 = v217;
                  v218 = *v217;
                  st_reused.v512 = v217;
                  st_reused.v506 = v218;
                  st_reused.v507 = LODWORD(v218) + 512;
                  v219 = *(int **)v217;
                  st_reused.v510 = v219;
                  st_reused.v505 = v218;
                  st_reused.v509 = v219;
                  st_reused.v511 = (uint32_t *)(v219 + 128);
                  v220 = v486[0];
                  *(uint32_t *)(v486[0] + 68) = v385 + 1;
                  v221 = nullptr;
                  if ( v219 != nullptr )
                  {
                    *v219 = v220;
                    v221 = st_reused.v509;
                    v218 = st_reused.v505;
                  }
                  v222 = (int)(uintptr_t)(v221 + 1);
                  st_reused.v509 = v221 + 1;
                  if ( v221 + 1 != (int *)LODWORD(v218) )
                  {
LABEL_167:
                    if ( st_reused.v510 == (int *)v222 )
                    {
                      v409 = *(uint32_t *)(*((uint32_t *)st_reused.v512 - 1) + 508);
                      gll_operator_delete_arr(v222);
                      st_reused.v510 = *(int **)--st_reused.v512;
                      st_reused.v511 = (uint32_t *)(st_reused.v510 + 128);
                      st_reused.v509 = st_reused.v510 + 127;
                    }
                    else
                    {
                      v409 = *(uint32_t *)(v222 - 4);
                      st_reused.v509 = (int *)(v222 - 4);
                    }
                    v440 = v409;
                    while ( 1 )
                    {
                      v223 = *(int **)(v440 + 40);
                      v457 = v223[2];
                      if ( v409 == v457 )
                        v457 = v223[3];
                      if ( v404 == *(uint32_t *)(v457 + 68) )
                        goto LABEL_196;
                      v224 = v390 - *(float *)(v457 + 12);
                      v225 = v393 - *(float *)(v457 + 16);
                      v226 = v389 - *(float *)(v457 + 20);
                      v227 = (float)((float)(v225 * v225) + (float)(v224 * v224)) + (float)(v226 * v226);
                      if ( v227 != 0.0 )
                      {
                        v228 = 1.0 / fsqrt(v227);
                        v229 = (float)((float)((float)(v227 * v228) * v228) + -3.0) * (float)(v228 * -0.5);
                        v224 = v224 * v229;
                        v225 = v225 * v229;
                        v226 = v226 * v229;
                      }
                      if ( (float)((float)((float)(v225 * *(float *)(v457 + 32)) + (float)(v224 * *(float *)(v457 + 28)))
                                 + (float)(v226 * *(float *)(v457 + 36))) > -0.001f )
                      {
                        *(uint32_t *)(v457 + 68) = v404;
                        if ( st_reused.v509 == (int *)(uintptr_t)(st_reused.v511 - 1) )
                        {
                          v291 = st_reused.v512;
                          if ( (unsigned int)(st_reused.v504 - (((int32_t)((int)(uintptr_t)(st_reused.v512) - LODWORD(st_reused.v503))) >> 2)) <= 1 )
                          {
                            v478 = st_reused.v512 - st_reused.v508 + 1;
                            v418 = st_reused.v512 - st_reused.v508 + 2;
                            if ( st_reused.v504 <= (unsigned int)(2 * v418) )
                            {
                              v354 = 1;
                              if ( *(float *)&st_reused.v504 != 0.0 )
                                v354 = st_reused.v504;
                              v355 = st_reused.v504 + v354 + 2;
                              *(float *)&v433 = COERCE_FLOAT(sub_4EBDC0(4 * v355));
                              v300 = (float *)(v433 + 4 * ((unsigned int)(v355 - v418) >> 1));
                              v356 = st_reused.v512 + 1 - st_reused.v508;
                              if ( v356 != 0 )
                                memmove(v300, st_reused.v508, 4 * v356);
                              gll_operator_delete_arr(SLODWORD(st_reused.v503));
                              st_reused.v504 = v355;
                              st_reused.v503 = *(float *)&v433;
                            }
                            else
                            {
                              v299 = (char *)(st_reused.v512 + 1) - (char *)st_reused.v508;
                              v300 = (float *)(LODWORD(st_reused.v503) + 4 * ((unsigned int)(st_reused.v504 - v418) >> 1));
                              if ( st_reused.v508 <= v300 )
                              {
                                if ( v299 >> 2 != 0 )
                                  memmove(&v300[v478 - (v299 >> 2)], st_reused.v508, 4 * (v299 >> 2));
                              }
                              else if ( v299 >> 2 != 0 )
                              {
                                memmove(
                                  (void *)(LODWORD(st_reused.v503) + 4 * ((unsigned int)(st_reused.v504 - v418) >> 1)),
                                  st_reused.v508,
                                  4 * (v299 >> 2));
                              }
                            }
                            st_reused.v508 = v300;
                            st_reused.v506 = *v300;
                            st_reused.v507 = LODWORD(st_reused.v506) + 512;
                            v291 = &v300[v478 - 1];
                            st_reused.v512 = v291;
                            st_reused.v510 = *(int **)v291;
                            st_reused.v511 = (uint32_t *)(st_reused.v510 + 128);
                          }
                          *((uint32_t *)v291 + 1) = sub_4EBDC0(0x200u);
                          if ( st_reused.v509 != nullptr )
                            *st_reused.v509 = v457;
                          st_reused.v510 = *(int **)++st_reused.v512;
                          st_reused.v509 = st_reused.v510;
                          st_reused.v511 = (uint32_t *)(st_reused.v510 + 128);
                        }
                        else
                        {
                          v230 = nullptr;
                          if ( st_reused.v509 != nullptr )
                          {
                            *st_reused.v509 = v457;
                            v230 = st_reused.v509;
                          }
                          st_reused.v509 = v230 + 1;
                        }
                        for ( j = 0; j != 3; ++j )
                        {
                          while ( 1 )
                          {
                            v231 = *(int **)(v457 + 4 * j + 40);
                            v232 = *v231;
                            v233 = v231[1];
                            v234 = (uint16_t)*v231 <= (uint16_t)v233;
                            v235 = *v231;
                            v236 = v233;
                            if ( !v234 )
                            {
                              LOWORD(v235) = v233;
                              v236 = v232;
                            }
                            v473 = (int *)&st_rb.v498;
                            v237 = (uint16_t)v235 | (v236 << 16);
                            v238 = (float *)st_rb.v499;
                            v239 = &st_rb.v498;
                            if ( st_rb.v499 != 0 )
                            {
                              while ( 1 )
                              {
                                while ( v237 > (int32_t)(*((uint32_t *)v238 + 4)) )
                                {
                                  v238 = *((float **)v238 + 3);
                                  if ( v238 == nullptr )
                                    goto LABEL_189;
                                }
                                if ( v237 >= (int32_t)(*((uint32_t *)v238 + 4)) )
                                  break;
                                v239 = v238;
                                v238 = *((float **)v238 + 2);
                                if ( v238 == nullptr )
                                {
LABEL_189:
                                  v473 = (int *)v239;
                                  goto LABEL_190;
                                }
                              }
                              v281 = *((float **)v238 + 3);
                              v282 = *((float **)v238 + 2);
                              v473 = (int *)v239;
                              if ( v281 != nullptr )
                              {
                                do
                                {
                                  while ( v237 < (int32_t)(*((uint32_t *)v281 + 4)) )
                                  {
                                    v239 = v281;
                                    v281 = *((float **)v281 + 2);
                                    if ( v281 == nullptr )
                                      goto LABEL_262;
                                  }
                                  v281 = *((float **)v281 + 3);
                                }
                                while ( v281 != nullptr );
LABEL_262:
                                v473 = (int *)v239;
                              }
                              v239 = v238;
                              while ( v282 != nullptr )
                              {
                                while ( v237 <= (int32_t)(*((uint32_t *)v282 + 4)) )
                                {
                                  v239 = v282;
                                  v282 = *((float **)v282 + 2);
                                  if ( v282 == nullptr )
                                    goto LABEL_190;
                                }
                                v282 = *((float **)v282 + 3);
                              }
                            }
LABEL_190:
                            if ( st_rb.v500 != v239 || v473 != (int *)&st_rb.v498 )
                              break;
                            g4_std::Rb_tree_int_int_Identity_int_les_d8cc59::M_erase(
                              (int)(uintptr_t)(&st_rb.v497),
                              (uint32_t *)st_rb.v499);
                            ++j;
                            st_rb.v499 = 0;
                            st_rb.v500 = &st_rb.v498;
                            st_rb.v501 = (int *)&st_rb.v498;
                            st_rb.v502 = 0;
                            if ( j == 3 )
                              goto LABEL_196;
                          }
                          if ( v239 != (float *)v473 )
                          {
                            while ( 1 )
                            {
                              v240 = (int *)sub_19048E0(v239);
                              v241 = (void *)sub_1904AE0(v239, &st_rb.v498);
                              opDelete(v241);
                              --st_rb.v502;
                              if ( v473 == v240 )
                                break;
                              v239 = (float *)v240;
                            }
                          }
                        }
                        goto LABEL_196;
                      }
                      v269 = *v223;
                      v270 = v223[1];
                      v271 = v269;
                      v272 = v270;
                      if ( (uint16_t)v269 > (uint16_t)v270 )
                      {
                        v271 = v270;
                        v272 = v269;
                      }
                      v273 = (int *)st_rb.v499;
                      v274 = v271 | (v272 << 16);
                      if ( st_rb.v499 == 0 )
                      {
                        v273 = (int *)&st_rb.v498;
                        goto LABEL_269;
                      }
                      while ( 1 )
                      {
                        v277 = v273[4];
                        if ( v274 >= v277 )
                          break;
                        v275 = (int *)v273[2];
                        v276 = 1;
                        if ( v275 == nullptr )
                          goto LABEL_250;
LABEL_247:
                        v273 = v275;
                      }
                      v275 = (int *)v273[3];
                      v276 = 0;
                      if ( v275 != nullptr )
                        goto LABEL_247;
LABEL_250:
                      if ( v276 == 0 )
                        goto LABEL_251;
LABEL_269:
                      if ( st_rb.v500 == (float *)v273 )
                      {
                        v371 = true;
                        if ( v273 != (int *)&st_rb.v498 )
                          v371 = v274 < v273[4];
                        v378 = v371;
                        v279 = opNew(0x14u);
                        v280 = v378;
                        if ( v279 != -16 )
                          *(uint32_t *)(v279 + 16) = v274;
LABEL_256:
                        sub_1904970(v280, v279, v273, &st_rb.v498);
                        ++st_rb.v502;
                      }
                      else
                      {
                        v277 = *(uint32_t *)(sub_19048F0(v273) + 16);
LABEL_251:
                        if ( v274 > v277 )
                        {
                          v278 = true;
                          if ( v273 != (int *)&st_rb.v498 )
                            v278 = v274 < v273[4];
                          v375 = v278;
                          v279 = opNew(0x14u);
                          v280 = v375;
                          if ( v279 != -16 )
                            *(uint32_t *)(v279 + 16) = v274;
                          goto LABEL_256;
                        }
                      }
LABEL_196:
                      v440 += 4;
                      if ( v440 == v409 + 12 )
                      {
                        v242 = st_vec1.v488;
                        if ( st_vec1.v488 == st_vec1.v489 )
                        {
                          v283 = (st_vec1.v488 - st_vec1.v487) >> 2;
                          v459 = 4;
                          if ( v283 != 0 )
                          {
                            if ( v283 > 2 * v283 || 2 * v283 > 0x3FFFFFFF )
                              v459 = 0xFFFFFFFC;
                            else
                              v459 = 8 * v283;
                          }
                          v475 = sub_4EBDC0(v459);
                          v443 = v475 + 4;
                          v284 = (uint32_t *)(v475 + 4 * v283);
                          if ( v284 != nullptr )
                            *v284 = v409;
                          v285 = (int)(uintptr_t)(st_vec1.v487);
                          if ( v242 != st_vec1.v487 )
                          {
                            v286 = st_vec1.v487;
                            v287 = (uint32_t *)v475;
                            do
                            {
                              if ( v287 != nullptr )
                                *v287 = *(uint32_t *)v286;
                              v286 += 4;
                              ++v287;
                            }
                            while ( v242 != v286 );
                            v443 = v475 + 4 * ((unsigned int)(uintptr_t)(&v242[-v285 - 4]) >> 2) + 8;
                          }
                          v288 = st_vec1.v488;
                          if ( v242 != st_vec1.v488 )
                          {
                            v289 = v242;
                            v290 = (uint32_t *)v443;
                            do
                            {
                              if ( v290 != nullptr )
                                *v290 = *(uint32_t *)v289;
                              v289 += 4;
                              ++v290;
                            }
                            while ( v288 != v289 );
                            v443 += 4 * ((unsigned int)(v288 - (v242 + 4)) >> 2) + 4;
                          }
                          if ( st_vec1.v487 != nullptr )
                            gll_operator_delete_arr((int)(uintptr_t)(st_vec1.v487));
                          st_vec1.v487 = (char *)v475;
                          st_vec1.v488 = (char *)v443;
                          st_vec1.v489 = (char *)(v459 + v475);
                        }
                        else
                        {
                          v243 = nullptr;
                          if ( st_vec1.v488 != nullptr )
                          {
                            *(uint32_t *)st_vec1.v488 = v409;
                            v243 = st_vec1.v488;
                          }
                          st_vec1.v488 = v243 + 4;
                        }
                        v222 = (int)(uintptr_t)(st_reused.v509);
                        if ( st_reused.v509 == (int *)LODWORD(st_reused.v505) )
                          break;
                        goto LABEL_167;
                      }
                    }
                  }
                  v244 = (int *)st_rb.v500;
                  if ( st_rb.v500 != &st_rb.v498 )
                  {
                    v245 = st_vec2.v491;
                    do
                    {
                      v246 = v244[4];
                      v247 = v246;
                      if ( st_vec2.v492 == v245 )
                      {
                        v444 = 4;
                        v430 = (v245 - st_vec2.v490) >> 2;
                        if ( v430 != 0 )
                        {
                          v292 = 2 * ((v245 - st_vec2.v490) >> 2);
                          if ( v430 <= v292 )
                          {
                            v370 = 8 * v430;
                            if ( v292 > 0x3FFFFFFF )
                              v370 = -4;
                            v444 = v370;
                          }
                          else
                          {
                            v444 = 0xFFFFFFFC;
                          }
                        }
                        v293 = (uint16_t *)sub_4EBDC0(v444);
                        v460 = (unsigned int)(uintptr_t)(v293 + 2);
                        v294 = &v293[2 * v430];
                        if ( v294 != nullptr )
                          *(uint32_t *)v294 = v247;
                        v476 = st_vec2.v490;
                        if ( st_vec2.v490 != v245 )
                        {
                          v295 = st_vec2.v490;
                          v296 = (uint32_t *)(v293);
                          do
                          {
                            if ( v296 != nullptr )
                              *v296 = *(uint32_t *)v295;
                            v295 += 4;
                            ++v296;
                          }
                          while ( v295 != v245 );
                          v460 = (unsigned int)(uintptr_t)(&v293[2 * ((unsigned int)(v245 - (v476 + 4)) >> 2) + 4]);
                        }
                        v477 = st_vec2.v491;
                        if ( st_vec2.v491 != v245 )
                        {
                          v297 = v245;
                          v298 = (uint32_t *)v460;
                          do
                          {
                            if ( v298 != nullptr )
                              *v298 = *(uint32_t *)v297;
                            v297 += 4;
                            ++v298;
                          }
                          while ( v477 != v297 );
                          v460 += 4 * ((unsigned int)(v477 - (v245 + 4)) >> 2) + 4;
                        }
                        if ( st_vec2.v490 != nullptr )
                        {
                          v376 = v293;
                          gll_operator_delete_arr((int)(uintptr_t)(st_vec2.v490));
                          v293 = v376;
                        }
                        st_vec2.v490 = (char *)v293;
                        st_vec2.v491 = (char *)v460;
                        st_vec2.v492 = (char *)v293 + v444;
                        v245 = (char *)v460;
                      }
                      else
                      {
                        v248 = nullptr;
                        if ( v245 != nullptr )
                        {
                          *(uint32_t *)v245 = v246;
                          v248 = st_vec2.v491;
                        }
                        v245 = v248 + 4;
                        st_vec2.v491 = v248 + 4;
                      }
                      v244 = (int *)sub_19048E0(v244);
                    }
                    while ( v244 != (int *)&st_rb.v498 );
                  }
                  v249 = LODWORD(st_reused.v503);
                  if ( st_reused.v503 != 0.0 )
                  {
                    v250 = (int *)st_reused.v508;
                    v251 = (int *)(st_reused.v512 + 1);
                    if ( st_reused.v512 + 1 > st_reused.v508 )
                    {
                      do
                      {
                        v252 = *v250++;
                        gll_operator_delete_arr(v252);
                      }
                      while ( v251 > v250 );
                      v249 = LODWORD(st_reused.v503);
                    }
                    gll_operator_delete_arr(v249);
                  }
                  g4_std::Rb_tree_int_int_Identity_int_les_d8cc59::M_erase(
                    (int)(uintptr_t)(&st_rb.v497),
                    (uint32_t *)st_rb.v499);
                  v253 = (uint16_t *)st_vec2.v490;
                  v254 = a1[1];
                  v417 = v254;
                  if ( st_vec2.v491 == st_vec2.v490 )
                  {
                    ++v385;
                    goto LABEL_333;
                  }
                  if ( st_vec2.v491 - st_vec2.v490 <= 3 )
                  {
                    v259 = (st_vec2.v491 - st_vec2.v490) >> 2;
                  }
                  else
                  {
                    v255 = 0;
                    do
                    {
                      v256 = &v253[2 * v255++];
                      v257 = (uint16_t *)(v254[27] + 4 * *v256);
                      *v257 = -1;
                      v257[1] = -1;
                      v258 = (uint16_t *)(v254[27] + 4 * v256[1]);
                      *v258 = -1;
                      v258[1] = -1;
                      v253 = (uint16_t *)st_vec2.v490;
                      v259 = (st_vec2.v491 - st_vec2.v490) >> 2;
                    }
                    while ( v255 < v259 );
                    if ( v259 > 0 )
                    {
                      v260 = *((uint16_t *)st_vec2.v490 + 1);
                      v261 = (uint16_t *)(v254[27] + 4 * *(uint16_t *)st_vec2.v490);
                      v474 = *v261;
                      v262 = v261[1];
                      v429 = v262;
                      if ( v474 == 0xFFFF || v262 == 0xFFFF )
                      {
                        v458 = 0;
                        while ( 1 )
                        {
                          v266 = v474;
                          if ( v474 == 0xFFFF )
                            v266 = v260;
                          v441 = v266;
                          *v261 = v266;
                          if ( v262 < v266 )
                          {
                            *v261 = v262;
                            v261[1] = v266;
                            v441 = v262;
                          }
                          if ( v474 == 0xFFFF )
                            v260 = v429;
                          v261[1] = v260;
                          if ( v441 > v260 )
                          {
                            *v261 = v260;
                            v261[1] = v441;
                          }
                          v265 = *v253;
                          v267 = (uint16_t *)(v417[27] + 4 * v253[1]);
                          v263 = *v267;
                          v268 = v267[1];
                          v442 = v263 != 0xFFFF;
                          if ( v268 != 0xFFFF && v263 != 0xFFFF )
                            break;
                          if ( v263 == 0xFFFF )
                            LOWORD(v263) = v265;
                          v264 = v263;
                          *v267 = v263;
                          if ( v268 < (uint16_t)v263 )
                          {
                            *v267 = v268;
                            v267[1] = v263;
                            v264 = v268;
                          }
                          if ( !v442 )
                            v265 = v268;
                          v267[1] = v265;
                          if ( v264 > v265 )
                          {
                            *v267 = v265;
                            v267[1] = v264;
                          }
                          v253 = (uint16_t *)st_vec2.v490;
                          ++v458;
                          v259 = (st_vec2.v491 - st_vec2.v490) >> 2;
                          if ( v458 >= v259 )
                            goto LABEL_323;
                          v253 = (uint16_t *)&st_vec2.v490[4 * v458];
                          v261 = (uint16_t *)(v417[27] + 4 * *v253);
                          v260 = v253[1];
                          v262 = v261[1];
                          v474 = *v261;
                          v429 = v262;
                          if ( v262 != 0xFFFF && v474 != 0xFFFF )
                            goto LABEL_241;
                        }
                      }
                      goto LABEL_241;
                    }
                  }
LABEL_323:
                  v301 = v259 - 1;
                  v302 = *v253;
                  v479 = v302;
                  v461 = v417[27];
                  v303 = *(uint16_t *)(v461 + 4 * v302);
                  if ( v302 != v303 )
                  {
                    v304 = v302;
                    if ( v301 != 0 )
                    {
                      while ( 1 )
                      {
                        v305 = (uint16_t *)(v461 + 4 * v303);
                        v306 = *v305;
                        if ( v306 == v304 )
                        {
                          v306 = v305[1];
                          --v301;
                          if ( v479 == v306 )
                            goto LABEL_331;
                        }
                        else
                        {
                          --v301;
                          if ( v479 == v306 )
                            goto LABEL_331;
                        }
                        if ( v301 == 0 )
                          goto LABEL_331;
                        v304 = v303;
                        v303 = v306;
                      }
                    }
                  }
                  v306 = *(uint16_t *)(v461 + 4 * v302);
LABEL_331:
                  if ( v479 == v306 && v301 == 0 )
                  {
                    ++v385;
                    goto LABEL_333;
                  }
LABEL_241:
                  v385 += 2;
                  sub_F637F0((int *)&st_vec2.v490, (int *)&st_vec1.v487, v397, v385, a1[1]);
LABEL_333:
                  v307 = st_vec1.v488;
                  v308 = (int)(uintptr_t)(st_vec1.v487);
                  v480 = st_vec1.v488 - st_vec1.v487;
                  if ( st_vec1.v488 - st_vec1.v487 <= 3 )
                    goto LABEL_343;
                  v481 = 0;
                  while ( 1 )
                  {
                    v309 = *(uint32_t *)(v308 + 4 * v481);
                    v445 = a1[1];
                    v310 = v309;
                    v431 = v445 + 15;
                    v462 = v309 + 12;
                    do
                    {
                      v311 = *(int **)(v310 + 40);
                      v312 = v311[2];
                      if ( v309 == v312 )
                      {
                        v311[2] = 0;
                        v312 = 0;
                      }
                      v313 = v311[3];
                      if ( v309 == v313 )
                      {
                        v313 = 0;
                        v311[3] = 0;
                        if ( v312 != 0 )
                          goto LABEL_340;
                      }
                      else if ( v312 != 0 )
                      {
                        goto LABEL_340;
                      }
                      if ( v313 == 0 )
                      {
                        v486[0] = (int)(uintptr_t)(v311);
                        v420 = *v311;
                        v322 = v311[1];
                        v323 = v420;
                        v324 = v322;
                        if ( (uint16_t)v420 > (uint16_t)v322 )
                        {
                          v324 = (uint16_t)v420;
                          v323 = v322;
                        }
                        v398 = v323 | (v324 << 16);
                        v325 = v445 + 15;
                        v421 = v445 + 15;
                        if ( v445[16] != 0 )
                        {
                          v326 = (int *)v445[16];
                          while ( 1 )
                          {
                            while ( v398 > v326[4] )
                            {
                              v326 = (int *)v326[3];
                              if ( v326 == nullptr )
                                goto LABEL_372;
                            }
                            if ( v398 >= v326[4] )
                              break;
                            v325 = v326;
                            v326 = (int *)v326[2];
                            if ( v326 == nullptr )
                            {
LABEL_372:
                              v421 = v325;
                              goto LABEL_373;
                            }
                          }
                          v421 = v325;
                          if ( v326[3] != 0 )
                          {
                            v365 = (int *)v326[3];
                            do
                            {
                              while ( v398 < v365[4] )
                              {
                                v421 = v365;
                                v365 = (int *)v365[2];
                                if ( v365 == nullptr )
                                  goto LABEL_449;
                              }
                              v365 = (int *)v365[3];
                            }
                            while ( v365 != nullptr );
                          }
LABEL_449:
                          v325 = v326;
                          if ( v326[2] != 0 )
                          {
                            v366 = (int *)v326[2];
                            do
                            {
                              if ( v398 <= v366[4] )
                              {
                                v325 = v366;
                                v366 = (int *)v366[2];
                              }
                              else
                              {
                                v366 = (int *)v366[3];
                              }
                            }
                            while ( v366 != nullptr );
                          }
                        }
LABEL_373:
                        if ( (int *)v445[17] == v325 && v431 == v421 )
                        {
                          g4_std::Rb_tree_int_pair_int_const_quick_7c9ec9::M_erase(
                            (int)(uintptr_t)(v445 + 14),
                            (void *)v445[16]);
                          v445[17] = (int)(uintptr_t)(v431);
                          v445[16] = 0;
                          v445[18] = (int)(uintptr_t)(v431);
                          v445[19] = 0;
                        }
                        else if ( v325 != v421 )
                        {
                          v410 = v310;
                          v405 = v309;
                          for ( k = v325; ; k = v328 )
                          {
                            v328 = (int *)sub_19048E0(k);
                            v329 = (void *)sub_1904AE0(k, v431);
                            opDelete(v329);
                            --v445[19];
                            if ( v421 == v328 )
                              break;
                          }
                          v310 = v410;
                          v309 = v405;
                        }
                        g4_std::deque_quickhull3d_detail_SEdge_c3a971::push_back(
                          v445 + 68,
                          v486);
                      }
LABEL_340:
                      v310 += 4;
                    }
                    while ( v310 != v462 );
                    v307 = st_vec1.v488;
                    v308 = (int)(uintptr_t)(st_vec1.v487);
                    if ( ++v481 >= (st_vec1.v488 - st_vec1.v487) >> 2 )
                    {
                      v480 = st_vec1.v488 - st_vec1.v487;
LABEL_343:
                      v314 = st_vec2.v490;
                      v315 = nullptr;
                      v316 = 0;
                      if ( st_vec2.v491 - st_vec2.v490 > 3 )
                      {
                        v482 = nullptr;
                        v463 = 0;
                        do
                        {
                          v317 = sub_F6E2B0(
                                   *(uint16_t *)&v314[4 * v316],
                                   *(uint16_t *)&v314[4 * v316 + 2],
                                   v387,
                                   a1[1]);
                          v318 = v317;
                          if ( v482 == v315 )
                          {
                            v419 = 4;
                            v483 = ((int)(uintptr_t)(v315) - v463) >> 2;
                            if ( v483 != 0 )
                            {
                              v367 = 2 * (((int)(uintptr_t)(v315) - v463) >> 2);
                              if ( v483 > v367 || v367 > 0x3FFFFFFF )
                                v419 = 0xFFFFFFFC;
                              else
                                v419 = 8 * v483;
                            }
                            v377 = v318;
                            v446 = sub_4EBDC0(v419);
                            v319 = (int *)(v446 + 4 * v483);
                            if ( v319 != nullptr )
                              *v319 = v377;
                            if ( v315 == (int *)v463 )
                            {
                              v315 = (int *)(v446 + 4);
                            }
                            else
                            {
                              v320 = (int *)v463;
                              v321 = (int *)v446;
                              do
                              {
                                if ( v321 != nullptr )
                                  *v321 = *v320;
                                ++v320;
                                ++v321;
                              }
                              while ( v320 != v315 );
                              v315 = (int *)(v446 + 4 * (((unsigned int)(uintptr_t)(v315) - v463 - 4) >> 2) + 8);
                            }
                            if ( v463 != 0 )
                              gll_operator_delete_arr(v463);
                            v463 = v446;
                            v482 = (int *)(v446 + v419);
                          }
                          else
                          {
                            if ( v315 != nullptr )
                              *v315 = v317;
                            ++v315;
                          }
                          v314 = st_vec2.v490;
                          ++v316;
                        }
                        while ( v316 < (st_vec2.v491 - st_vec2.v490) >> 2 );
                        v307 = st_vec1.v488;
                        v308 = (int)(uintptr_t)(st_vec1.v487);
                        v316 = v463;
                        v480 = st_vec1.v488 - st_vec1.v487;
                      }
                      if ( v480 > 3 )
                      {
                        v330 = v308;
                        v402 = 0;
                        v411 = ((int)(uintptr_t)(v315) - v316) >> 2;
                        while ( 1 )
                        {
                          v422 = *(uint32_t **)(v308 + 4 * v402);
                          v331 = v422[14];
                          v432 = v422[15];
                          if ( v432 - v331 > 3 )
                          {
                            v447 = v422[14];
                            v464 = 0;
                            while ( 1 )
                            {
                              v332 = *(uint32_t *)(v331 + 4 * v464);
                              v486[0] = v332;
                              v333 = a1[1];
                              if ( ((*(uint32_t *)(v333[35] + 4 * (v332 >> 5)) >> ((v332) & 31)) & 1) == 0 && v411 > 0 )
                              {
                                v334 = (float *)(v333[26] + 12 * v332);
                                v335 = 0;
                                v336 = *v334;
                                v399 = 0;
                                v337 = v334[1];
                                v484 = v334[2];
                                v338 = 0.001f;
                                do
                                {
                                  v339 = *(uint32_t *)(v316 + 4 * v335);
                                  v340 = v336 - *(float *)(v339 + 12);
                                  v341 = v337 - *(float *)(v339 + 16);
                                  v342 = v484 - *(float *)(v339 + 20);
                                  v343 = (float)((float)(v341 * v341) + (float)(v340 * v340)) + (float)(v342 * v342);
                                  if ( v343 != 0.0 )
                                  {
                                    v344 = 1.0 / fsqrt(v343);
                                    v345 = (float)((float)((float)(v343 * v344) * v344) + -3.0) * (float)(v344 * -0.5);
                                    v340 = v340 * v345;
                                    v341 = v341 * v345;
                                    v342 = v342 * v345;
                                  }
                                  v346 = (float)((float)(v341 * *(float *)(v339 + 32))
                                               + (float)(v340 * *(float *)(v339 + 28)))
                                       + (float)(v342 * *(float *)(v339 + 36));
                                  if ( v346 > 0.1f )
                                  {
                                    v347 = *(unsigned int **)(v339 + 60);
                                    if ( v347 == *(unsigned int **)(v339 + 64) )
                                    {
                                      v351 = (int *)(v339 + 56);
                                      goto LABEL_410;
                                    }
                                    v348 = 0;
                                    if ( v347 != nullptr )
                                    {
                                      *v347 = v332;
                                      v348 = *(uint32_t *)(v339 + 60);
                                    }
                                    *(uint32_t *)(v339 + 60) = v348 + 4;
LABEL_398:
                                    v447 = v422[14];
                                    v432 = v422[15];
                                    goto LABEL_399;
                                  }
                                  if ( v346 > v338 )
                                  {
                                    v338 = v346;
                                    v399 = *(uint32_t *)(v316 + 4 * v335);
                                  }
                                  ++v335;
                                }
                                while ( v335 != v411 );
                                if ( v399 != 0 )
                                {
                                  v349 = *(unsigned int **)(v399 + 60);
                                  if ( v349 != *(unsigned int **)(v399 + 64) )
                                  {
                                    v350 = 0;
                                    if ( v349 != nullptr )
                                    {
                                      *v349 = v332;
                                      v350 = *(uint32_t *)(v399 + 60);
                                    }
                                    *(uint32_t *)(v399 + 60) = v350 + 4;
                                    goto LABEL_398;
                                  }
                                  v351 = (int *)(v399 + 56);
LABEL_410:
                                  sub_F23480(v351, v486);
                                  goto LABEL_398;
                                }
                              }
LABEL_399:
                              if ( ++v464 >= (v432 - v447) >> 2 )
                                break;
                              v331 = v447;
                            }
                            v330 = (int)(uintptr_t)(st_vec1.v487);
                            v307 = st_vec1.v488;
                          }
                          ++v402;
                          v422[13] = 1;
                          if ( v402 >= (int)(uintptr_t)(&v307[-v330]) >> 2 )
                            break;
                          v308 = v330;
                        }
                      }
                      if ( v316 != 0 )
                        gll_operator_delete_arr(v316);
                      if ( st_vec2.v490 != nullptr )
                        gll_operator_delete_arr((int)(uintptr_t)(st_vec2.v490));
                      if ( st_vec1.v487 != nullptr )
                        gll_operator_delete_arr((int)(uintptr_t)(st_vec1.v487));
LABEL_151:
                      ++v383;
                      v126 = a1[1];
                      v201 = (int *)v126[2];
                      if ( (int *)v126[6] == v201 )
                        goto LABEL_430;
                      goto LABEL_152;
                    }
                  }
                }
              }
            }
          }
        }
        v167 = v28[5];
        v453 = v28[9];
        v438 = v28[4];
        v168 = v28[2];
        if ( ((v28[6] - v28[7]) >> 2) + ((((v453 - v167) >> 2) - 1) << 7) + ((v438 - v168) >> 2) <= 0 )
          goto LABEL_117;
        v470 = 0;
LABEL_106:
        v169 = v470 + ((v168 - v28[3]) >> 2);
        if ( v169 < 0 )
        {
          v199 = ((unsigned int)v169 >> 7) | 0xFE000000;
        }
        else
        {
          if ( v169 <= 127 )
          {
            v170 = (int *)(v168 + 4 * v470);
LABEL_109:
            v454 = v28;
            v171 = *v170;
            v439 = *v170 + 12;
            v172 = v28 + 15;
            v173 = *v170;
            v426 = v172;
            while ( 1 )
            {
              v174 = *(int **)(v171 + 40);
              v175 = v174[2];
              if ( v173 == v175 )
              {
                v174[2] = 0;
                v175 = 0;
              }
              v176 = v174[3];
              if ( v173 == v176 )
              {
                v174[3] = 0;
                v176 = 0;
              }
              if ( v175 != 0 || v176 != 0 )
                goto LABEL_115;
              v486[0] = (int)(uintptr_t)(v174);
              v192 = v174[1];
              v415 = *v174;
              v193 = *v174;
              v194 = v192;
              if ( (uint16_t)v415 > (uint16_t)v192 )
              {
                v194 = (uint16_t)v415;
                v193 = v192;
              }
              v408 = v193 | (v194 << 16);
              v416 = v426;
              v195 = v426;
              if ( v454[16] != 0 )
              {
                v195 = (int *)v454[16];
                while ( 1 )
                {
                  while ( v408 > v195[4] )
                  {
                    v195 = (int *)v195[3];
                    if ( v195 == nullptr )
                      goto LABEL_131;
                  }
                  if ( v408 >= v195[4] )
                    break;
                  v416 = v195;
                  v195 = (int *)v195[2];
                  if ( v195 == nullptr )
                  {
LABEL_131:
                    v195 = v416;
                    goto LABEL_132;
                  }
                }
                v368 = (int *)v195[3];
                v369 = (int *)v195[2];
                while ( v368 != nullptr )
                {
                  if ( v408 < v368[4] )
                  {
                    v416 = v368;
                    v368 = (int *)v368[2];
                  }
                  else
                  {
                    v368 = (int *)v368[3];
                  }
                }
                while ( v369 != nullptr )
                {
                  while ( v408 <= v369[4] )
                  {
                    v195 = v369;
                    v369 = (int *)v369[2];
                    if ( v369 == nullptr )
                      goto LABEL_132;
                  }
                  v369 = (int *)v369[3];
                }
              }
LABEL_132:
              v196 = (int *)v454[17];
              if ( v196 != v195 )
                break;
              if ( v426 != v416 )
                goto LABEL_134;
              g4_std::Rb_tree_int_pair_int_const_quick_7c9ec9::M_erase(
                (int)(uintptr_t)(v454 + 14),
                (void *)v454[16]);
              v454[17] = (int)(uintptr_t)(v426);
              v454[16] = 0;
              v454[18] = (int)(uintptr_t)(v426);
              v454[19] = 0;
LABEL_138:
              g4_std::deque_quickhull3d_detail_SEdge_c3a971::push_back(
                v454 + 68,
                v486);
LABEL_115:
              v171 += 4;
              if ( v171 == v439 )
              {
                *(uint32_t *)(v173 + 52) = 1;
                ++v470;
                v28 = a1[1];
                v438 = v28[4];
                v167 = v28[5];
                v453 = v28[9];
                v168 = v28[2];
                if ( v470 >= ((v438 - v168) >> 2) + ((((v453 - v167) >> 2) - 1) << 7) + ((v28[6] - v28[7]) >> 2) )
                {
LABEL_117:
                  v427 = v28[3];
                  v471 = v453 + 4;
                  if ( v453 + 4 > (unsigned int)(v167 + 4) )
                  {
                    v414 = v168;
                    v455 = v167;
                    v177 = v28;
                    v178 = (int *)(v167 + 4);
                    do
                    {
                      v179 = *v178++;
                      gll_operator_delete_arr(v179);
                    }
                    while ( v471 > (unsigned int)(uintptr_t)(v178) );
                    v28 = v177;
                    v167 = v455;
                    v168 = v414;
                  }
                  v28[6] = v168;
                  v28[8] = v438;
                  v28[7] = v427;
                  v28[9] = v167;
                  v180 = a1[1][26];
                  v181 = (float *)(v180 + v381);
                  v182 = (float *)(v180 + v380);
                  v183 = (float *)(v379 + v180);
                  v184 = *v183 - *v181;
                  v185 = v181[1];
                  v186 = *v182 - *v181;
                  v187 = v182[1] - v185;
                  v188 = v181[2];
                  v189 = v183[1] - v185;
                  v190 = v183[2] - v188;
                  v191 = v182[2] - v188;
                  st_reused.v503 = (float)(v190 * v187) - (float)(v189 * v191);
                  *(float *)&st_reused.v504 = (float)(v191 * v184) - (float)(v190 * v186);
                  st_reused.v505 = (float)(v186 * v189) - (float)(v187 * v184);
                  return glitch::core::CQuickHull3D::buildPlanar((int)(uintptr_t)(a1), a2, a3, &st_reused.v503);
                }
                goto LABEL_106;
              }
            }
            v196 = v195;
LABEL_134:
            if ( v196 != v416 )
            {
              while ( 1 )
              {
                v373 = v196;
                v197 = (int *)sub_19048E0(v196);
                v372 = v373;
                v374 = v197;
                v198 = (void *)sub_1904AE0(v372, v426);
                opDelete(v198);
                --v454[19];
                if ( v416 == v374 )
                  break;
                v196 = v374;
              }
            }
            goto LABEL_138;
          }
          v199 = v169 >> 7;
        }
        v170 = (int *)(*(uint32_t *)(v167 + 4 * v199) + 4 * (v169 - (v199 << 7)));
        goto LABEL_109;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::IStatic3DTree::split  (binary VA: 0xf74210)
// Original: glitch::core::IStatic3DTree::split
// ----------------------------------------------------------------------------
void glitch::core::IStatic3DTree::split(int a1, float *a2, int a3, float *a4, int a5, int a6, unsigned int a7, float a8, float a9)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_f74210)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)a5, (uint32_t)a6, (uint32_t)a7, COERCE_UNSIGNED_INT(a8), COERCE_UNSIGNED_INT(a9));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::IStatic3DTree::build  (binary VA: 0xf75280)
// Original: glitch::core::IStatic3DTree::build
// ----------------------------------------------------------------------------
void glitch::core::IStatic3DTree::build(int a1, int a2, int a3, int a4, int a5)
{
  int v5;
  unsigned int v6;
  int v7;
  int v8;
  float *v9;
  float v10; // xmm3_4
  float v11; // xmm5_4
  float v12; // xmm2_4
  float v13; // xmm6_4
  float v14; // xmm1_4
  float *v15;
  float v16; // xmm7_4
  float v17; // xmm6_4
  float v18; // xmm5_4
  float v19; // xmm4_4
  float v20; // xmm3_4
  float v21; // xmm1_4
  float v22; // xmm2_4
  int v23;
  int v24;
  uint16_t *v25;
  uint16_t *v26;
  float v27; // xmm2_4
  float v28; // xmm1_4
  float v29; // xmm3_4
  void *v30;
  float v31; // xmm0_4
  char *v32;
  int v33;
  unsigned int v34;
  float v35; // xmm0_4
  uint32_t *v36;
  float v37; // xmm1_4
  float v38; // xmm0_4
  float v39;
  uint32_t *v40;
  int v41;
  union { float v42; unsigned int v43; };
  alignas(8) size_t v44[5];

  if ( a2 != 0 )
  {
    v5 = glitch::core::allocProcessBuffer(0x2Cu);
    *(uint32_t *)(v5 + 8) = a3;
    *(uint32_t *)v5 = a4;
    *(uint32_t *)(v5 + 4) = a5;
    v6 = *(uint32_t *)(a5 + 8);
    if ( v6 == -1 )
    {
      *(uint32_t *)(v5 + 24) = 64;
    }
    else
    {
      v7 = 64;
      if ( v6 <= 0x40 )
        v7 = *(uint32_t *)(a5 + 8);
      *(uint32_t *)(v5 + 24) = v7;
    }
    *(uint32_t *)(v5 + 40) = 0;
    *(uint32_t *)(a1 + 4) = 2139095039;
    *(uint32_t *)(a1 + 8) = 2139095039;
    *(uint32_t *)(a1 + 12) = 2139095039;
    *(uint32_t *)(a1 + 16) = -8388609;
    *(uint32_t *)(a1 + 20) = -8388609;
    *(uint32_t *)(a1 + 24) = -8388609;
    v40 = (uint32_t *)opNewArray(4 * a2);
    v8 = 0;
    v41 = 0;
    do
    {
      v9 = (float *)(*(uint32_t *)(v5 + 8) + v8 * *(uint32_t *)(*(uint32_t *)(v5 + 4) + 12));
      v10 = v9[3];
      if ( v10 >= *v9 )
      {
        v11 = v9[1];
        v12 = v9[4];
        if ( v12 >= v11 )
        {
          v13 = v9[2];
          v14 = v9[5];
          if ( v14 >= v13
            && (fabs(v14 - v13) <= 0.000001f)
             + (fabs(v12 - v11) <= 0.000001f)
             + (unsigned int)(fabs(v10 - *v9) <= 0.000001f) <= 1 )
          {
            v15 = (float *)a1;
            v16 = *(float *)(a1 + 16);
            if ( v10 > v16 )
            {
              *(float *)(a1 + 16) = v10;
              v16 = v10;
              v15 = (float *)a1;
            }
            v42 = v15[5];
            if ( v12 > v42 )
            {
              v15[5] = v12;
              v15 = (float *)a1;
              v42 = v12;
            }
            v39 = v15[6];
            if ( v14 > v39 )
            {
              v15[6] = v14;
              v15 = (float *)a1;
              v39 = v14;
            }
            v17 = v15[1];
            if ( v17 > v10 )
            {
              v15[1] = v10;
              v17 = v10;
              v15 = (float *)a1;
            }
            v18 = v15[2];
            if ( v18 > v12 )
            {
              v15[2] = v12;
              v18 = v12;
              v15 = (float *)a1;
            }
            v19 = v15[3];
            if ( v19 > v14 )
            {
              v15[3] = v14;
              v19 = v14;
            }
            v20 = *v9;
            v21 = v9[2];
            v22 = v9[1];
            if ( *v9 > v16 )
              *(float *)(a1 + 16) = v20;
            if ( v22 > v42 )
              *(float *)(a1 + 20) = v22;
            if ( v21 > v39 )
              *(float *)(a1 + 24) = v21;
            if ( v17 > v20 )
              *(float *)(a1 + 4) = v20;
            if ( v18 > v22 )
              *(float *)(a1 + 8) = v22;
            if ( v19 > v21 )
              *(float *)(a1 + 12) = v21;
            v40[v41++] = v8;
          }
        }
      }
      ++v8;
    }
    while ( v8 != a2 );
    if ( v41 != 0 )
    {
      v23 = opNew(0x13Cu);
      v24 = v23;
      v25 = (uint16_t *)v23;
      v43 = 316;
      if ( (v23 & 1) != 0 )
      {
        *(uint8_t *)v23 = 0;
        v25 = (uint16_t *)(v23 + 1);
        v43 = 315;
      }
      if ( ((uint8_t)(uintptr_t)(v25) & 2) != 0 )
      {
        *v25++ = 0;
        v43 -= 2;
      }
      memset(v25, 0, 4 * (v43 >> 2));
      v26 = &v25[2 * (v43 >> 2)];
      if ( (v43 & 2) != 0 )
        *v26++ = 0;
      if ( (v43 & 1) != 0 )
        *(uint8_t *)v26 = 0;
      v27 = *(float *)(a1 + 24) - *(float *)(a1 + 12);
      v28 = *(float *)(a1 + 20) - *(float *)(a1 + 8);
      v29 = *(float *)(a1 + 16) - *(float *)(a1 + 4);
      *(uint32_t *)(v23 + 24) = -1;
      *(uint32_t *)(v23 + 36) = -1;
      *(float *)(v23 + 312) = 1.0
                            / (float)((float)((float)((float)(v27 + v28) * v29) + (float)(v28 * v27))
                                    + (float)((float)((float)(v27 + v28) * v29) + (float)(v28 * v27)));
      v30 = *(void **)(a1 + 44);
      *(uint32_t *)(a1 + 44) = v24;
      opDelete(v30);
      v31 = fsqrt(
              (float)((float)((float)(*(float *)(a1 + 20) - *(float *)(a1 + 8))
                            * (float)(*(float *)(a1 + 20) - *(float *)(a1 + 8)))
                    + (float)((float)(*(float *)(a1 + 16) - *(float *)(a1 + 4))
                            * (float)(*(float *)(a1 + 16) - *(float *)(a1 + 4))))
            + (float)((float)(*(float *)(a1 + 24) - *(float *)(a1 + 12))
                    * (float)(*(float *)(a1 + 24) - *(float *)(a1 + 12))))
          * 0.00001f;
      *(float *)(a1 + 28) = v31;
      *(float *)(v5 + 28) = v31 * 3.0;
      v32 = (char *)opNewArray(48 * v41);
      *(uint32_t *)(v5 + 12) = (uint32_t)(uintptr_t)(v32);
      v44[0] = 0;
      v44[1] = 0;
      *(uint32_t *)(v5 + 16) = (uint32_t)(uintptr_t)(&v32[16 * v41]);
      *(uint32_t *)(v5 + 20) = (uint32_t)(uintptr_t)(&v32[32 * v41]);
      v33 = *(uint32_t *)(a1 + 32);
      v34 = ((int32_t)(*(uint32_t *)(a1 + 36) - v33)) >> 3;
      if ( v34 != 0 )
      {
        if ( v34 > 1 )
          *(uint32_t *)(a1 + 36) = v33 + 8;
      }
      else
      {
        sub_F22F50((int *)(a1 + 32), *(char **)(a1 + 36), 1u, v44);
        v33 = *(uint32_t *)(a1 + 32);
      }
      glitch::core::IStatic3DTree::split(a1, (float *)v5, v33, (float *)(a1 + 4), (int)(uintptr_t)(v40), (int)(uintptr_t)(&v40[v41]), 0, 0.0, 1.0);
      v35 = *(float *)(a1 + 28);
      v36 = *(uint32_t **)(a1 + 44);
      *(float *)(a1 + 4) = *(float *)(a1 + 4) - v35;
      *(float *)(a1 + 8) = *(float *)(a1 + 8) - v35;
      *(float *)(a1 + 12) = *(float *)(a1 + 12) - v35;
      *(float *)(a1 + 16) = *(float *)(a1 + 16) + v35;
      v37 = *(float *)(a1 + 20) + v35;
      v38 = v35 + *(float *)(a1 + 24);
      *(float *)(a1 + 20) = v37;
      *(float *)(a1 + 24) = v38;
      *v36 = a2;
      *(uint32_t *)(*(uint32_t *)(a1 + 44) + 4) = a2 - v41;
      if ( v32 != nullptr )
        opDeleteArray(v32);
    }
    if ( v40 != nullptr )
      opDeleteArray(v40);
    glitch::core::releaseProcessBuffer((glitch::core::Self *)v5);
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::core::IStatic3DTree::build  (binary VA: 0xf757e0)
// Original: glitch::core::IStatic3DTree::build
// ----------------------------------------------------------------------------
void glitch::core::IStatic3DTree::build(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  alignas(4) struct {
    uint8_t v7[4];
    int v8;
    int v9;
    int v10;
  } st_opts;

  glitch::core::IStatic3DTree::CBuildOptions::Construct((glitch::core::IStatic3DTree::CBuildOptions::Self *)st_opts.v7);
  st_opts.v8 = a5;
  st_opts.v10 = a7;
  st_opts.v9 = a5;
  glitch::core::IStatic3DTree::build(a1, a2, a3, a4, (int)(uintptr_t)(st_opts.v7));
}

// ----------------------------------------------------------------------------
// Function: glitch::core::IStatic3DTree::ICostFunction::Destroy  (binary VA: 0xf765f0)
// Original: glitch::core::IStatic3DTree::ICostFunction::~ICostFunction
// ----------------------------------------------------------------------------
void glitch::core::IStatic3DTree::ICostFunction::Destroy(glitch::core::IStatic3DTree::ICostFunction::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208BB78);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::IStatic3DTree::CBuildOptions::Destroy  (binary VA: 0xf76610)
// Original: glitch::core::IStatic3DTree::CBuildOptions::~CBuildOptions
// ----------------------------------------------------------------------------
void glitch::core::IStatic3DTree::CBuildOptions::Destroy(glitch::core::IStatic3DTree::CBuildOptions::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208C2F0);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::SSAHStatic3DTreeCostFunction::Destroy  (binary VA: 0xf76660)
// Original: glitch::core::SSAHStatic3DTreeCostFunction::~SSAHStatic3DTreeCostFunction
// ----------------------------------------------------------------------------
void glitch::core::SSAHStatic3DTreeCostFunction::Destroy(glitch::core::SSAHStatic3DTreeCostFunction::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208BB78);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::SSAHStatic3DTreeCostFunction::Destroy_eaf768f0  (binary VA: 0xf768f0)
// Original: glitch::core::SSAHStatic3DTreeCostFunction::~SSAHStatic3DTreeCostFunction
// ----------------------------------------------------------------------------
void glitch::core::SSAHStatic3DTreeCostFunction::Destroy_eaf768f0(glitch::core::SSAHStatic3DTreeCostFunction::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208BB78);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::IStatic3DTree::CBuildOptions::Destroy_eaf76950  (binary VA: 0xf76950)
// Original: glitch::core::IStatic3DTree::CBuildOptions::~CBuildOptions
// ----------------------------------------------------------------------------
void glitch::core::IStatic3DTree::CBuildOptions::Destroy_eaf76950(glitch::core::IStatic3DTree::CBuildOptions::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208C2F0);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::IStatic3DTree::ICostFunction::Destroy_eaf76980  (binary VA: 0xf76980)
// Original: glitch::core::IStatic3DTree::ICostFunction::~ICostFunction
// ----------------------------------------------------------------------------
void glitch::core::IStatic3DTree::ICostFunction::Destroy_eaf76980(glitch::core::IStatic3DTree::ICostFunction::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208BB78);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::detail::SBuildStatistics::get  (binary VA: 0xf77ec0)
// Original: glitch::core::detail::SBuildStatistics::get
// ----------------------------------------------------------------------------
int glitch::core::detail::SBuildStatistics::get(float *a1, int a2)
{
  float v2;
  const char *v3;
  uint32_t *v4;
  int v5;
  uint8_t *v6;
  char v7;
  int v8;
  int v9;
  uint32_t *v10;
  int v11;
  uint8_t *v12;
  char v13;
  int v14;
  int v15;
  uint32_t *v16;
  int v17;
  uint8_t *v18;
  char v19;
  int v20;
  int v21;
  uint32_t *v22;
  int v23;
  uint8_t *v24;
  char v25;
  int v26;
  int v27;
  uint32_t *v28;
  int v29;
  uint8_t *v30;
  char v31;
  int v32;
  uint32_t *v33;
  int v34;
  uint8_t *v35;
  char v36;
  int v37;
  int v38;
  uint32_t *v39;
  int v40;
  uint8_t *v41;
  char v42;
  int v43;
  int v44;
  uint32_t *v45;
  int v46;
  uint8_t *v47;
  char v48;
  int v49;
  int v50;
  uint32_t *v51;
  int v52;
  uint8_t *v53;
  char v54;
  int v55;
  int v56;
  uint32_t *v57;
  int v58;
  uint8_t *v59;
  char v60;
  int v61;
  int v62;
  uint32_t *v63;
  int v64;
  uint8_t *v65;
  char v66;
  int v67;
  unsigned int v68;
  float v69; // xmm1_4
  float v70; // xmm0_4
  unsigned int v71;
  uint32_t *v72;
  int v73;
  uint8_t *v74;
  char v75;
  int v76;
  int v77;
  int *v78;
  int v79;
  int v80;
  int v81;
  uint8_t *v82;
  char v83;
  int v84;
  uint32_t *v85;
  int v86;
  uint8_t *v87;
  char v88;
  int v89;
  unsigned int v90;
  uint32_t *v91;
  int v92;
  uint8_t *v93;
  char v94;
  int v95;
  volatile int32_t *v96;
  uint8_t *v97;
  uint32_t *v98;
  size_t v99;
  size_t *v100;
  volatile int32_t *v101;
  uint32_t *v102;
  size_t v103;
  size_t *v104;
  volatile int32_t *v105;
  volatile int32_t *v106;
  uint32_t *v108;
  int v109;
  int *v110;
  size_t *v111;
  size_t *v112;
  float v113;
  float v114;
  int v115;
  float v116;
  size_t v117;
  size_t v118;
  size_t v119;
  volatile int32_t *v120;
  volatile int32_t *v121;
  volatile int32_t *v122;
  alignas(8) struct {
    int (**v123)(int);
    int v124;
    int (**v125)(int);
    uint32_t v126[3];
    uint8_t *v127;
    uint8_t *v128;
    uint8_t *v129;
    int v130;
    uint32_t v131[2];
    volatile int32_t *v132;
    uint32_t v133[29];
    char v134;
    char v135;
    uint8_t pad0[2];
    int v136;
    int v137;
    int v138;
    int v139;
  } st_ss;

  sub_1900810(st_ss.v133);
  st_ss.v133[28] = 0;
  st_ss.v134 = 0;
  st_ss.v135 = 0;
  st_ss.v136 = 0;
  st_ss.v137 = 0;
  st_ss.v138 = 0;
  st_ss.v133[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  st_ss.v139 = 0;
  st_ss.v123 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&st_ss.v123 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  st_ss.v124 = 0;
  sub_19119D0((char *)&st_ss.v123 + (uint32_t)(uintptr_t)(*(st_ss.v123 - 3)), 0);
  st_ss.v125 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&st_ss.v125 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&st_ss.v125 + (uint32_t)(uintptr_t)(*(st_ss.v125 - 3)), 0);
  st_ss.v123 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&st_ss.v123 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  st_ss.v126[1] = 0;
  st_ss.v126[2] = 0;
  st_ss.v127 = nullptr;
  st_ss.v128 = nullptr;
  st_ss.v129 = nullptr;
  st_ss.v130 = 0;
  st_ss.v123 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  st_ss.v133[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  st_ss.v125 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  st_ss.v126[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(st_ss.v131);
  st_ss.v131[1] = 24;
  st_ss.v126[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  st_ss.v132 = (volatile int32_t *)&dword_213B814;
  sub_19119D0(st_ss.v133, st_ss.v126);
  v2 = *a1;
  g4_std_compat::ostream_write(&st_ss.v125, "Build.ObjectCount: ", 19);
  v4 = (uint32_t *)sub_192D8B0(&st_ss.v125, LODWORD(v2));
  v5 = *(uint32_t *)(*v4 - 12);
  v6 = *(uint8_t **)((char *)v4 + v5 + 124);
  if ( v6 != nullptr )
  {
    if ( v6[28] != 0 )
    {
      v7 = v6[39];
    }
    else
    {
      sub_18FFC70(*(uint32_t *)((char *)v4 + v5 + 124));
      v7 = G4_VCALL<int>(v6, 24, 10);
    }
    v8 = (int)(uintptr_t)(g4_std::ostream::put(v4, v7));
    g4_std_compat::ostream_flush(v8);
    v9 = *((uint32_t *)a1 + 1);
    g4_std_compat::ostream_write(&st_ss.v125, "Build.BadObjectCount: ", 22);
    v10 = (uint32_t *)sub_192D8B0(&st_ss.v125, v9);
    v11 = *(uint32_t *)(*v10 - 12);
    v12 = *(uint8_t **)((char *)v10 + v11 + 124);
    if ( v12 != nullptr )
    {
      if ( v12[28] != 0 )
      {
        v13 = v12[39];
      }
      else
      {
        sub_18FFC70(*(uint32_t *)((char *)v10 + v11 + 124));
        v13 = G4_VCALL<int>(v12, 24, 10);
      }
      v14 = (int)(uintptr_t)(g4_std::ostream::put(v10, v13));
      g4_std_compat::ostream_flush(v14);
      v15 = *((uint32_t *)a1 + 11);
      g4_std_compat::ostream_write(&st_ss.v125, "Build.IndexCount: ", 18);
      v16 = (uint32_t *)sub_192D8B0(&st_ss.v125, v15);
      v17 = *(uint32_t *)(*v16 - 12);
      v18 = *(uint8_t **)((char *)v16 + v17 + 124);
      if ( v18 != nullptr )
      {
        if ( v18[28] != 0 )
        {
          v19 = v18[39];
        }
        else
        {
          sub_18FFC70(*(uint32_t *)((char *)v16 + v17 + 124));
          v19 = G4_VCALL<int>(v18, 24, 10);
        }
        v20 = (int)(uintptr_t)(g4_std::ostream::put(v16, v19));
        g4_std_compat::ostream_flush(v20);
        v21 = *((uint32_t *)a1 + 6);
        g4_std_compat::ostream_write(&st_ss.v125, "Build.DepthMin: ", 16);
        v22 = (uint32_t *)sub_192D8B0(&st_ss.v125, v21);
        v23 = *(uint32_t *)(*v22 - 12);
        v24 = *(uint8_t **)((char *)v22 + v23 + 124);
        if ( v24 != nullptr )
        {
          if ( v24[28] != 0 )
          {
            v25 = v24[39];
          }
          else
          {
            sub_18FFC70(*(uint32_t *)((char *)v22 + v23 + 124));
            v25 = G4_VCALL<int>(v24, 24, 10);
          }
          v26 = (int)(uintptr_t)(g4_std::ostream::put(v22, v25));
          g4_std_compat::ostream_flush(v26);
          v27 = *((uint32_t *)a1 + 7);
          g4_std_compat::ostream_write(&st_ss.v125, "Build.DepthMax: ", 16);
          v28 = (uint32_t *)sub_192D8B0(&st_ss.v125, v27);
          v29 = *(uint32_t *)(*v28 - 12);
          v30 = *(uint8_t **)((char *)v28 + v29 + 124);
          if ( v30 != nullptr )
          {
            if ( v30[28] != 0 )
            {
              v31 = v30[39];
            }
            else
            {
              sub_18FFC70(*(uint32_t *)((char *)v28 + v29 + 124));
              v31 = G4_VCALL<int>(v30, 24, 10);
            }
            v32 = (int)(uintptr_t)(g4_std::ostream::put(v28, v31));
            g4_std_compat::ostream_flush(v32);
            v113 = (float)((float)((float)HIWORD(*((uint32_t *)a1 + 8)) * 65536.0)
                         + (float)(uint16_t)*((uint32_t *)a1 + 8))
                 / (float)((float)((float)HIWORD(*((uint32_t *)a1 + 12)) * 65536.0)
                         + (float)(uint16_t)*((uint32_t *)a1 + 12));
            g4_std_compat::ostream_write(&st_ss.v125, "Build.DepthAvg: ", 16);
            v33 = (uint32_t *)g4_std::ostream::op_shl_double(&st_ss.v125, COERCE__INT64(v113));
            v34 = *(uint32_t *)(*v33 - 12);
            v35 = *(uint8_t **)((char *)v33 + v34 + 124);
            if ( v35 != nullptr )
            {
              if ( v35[28] != 0 )
              {
                v36 = v35[39];
              }
              else
              {
                sub_18FFC70(*(uint32_t *)((char *)v33 + v34 + 124));
                v36 = G4_VCALL<int>(v35, 24, 10);
              }
              v37 = (int)(uintptr_t)(g4_std::ostream::put(v33, v36));
              g4_std_compat::ostream_flush(v37);
              v38 = *((uint32_t *)a1 + 2);
              g4_std_compat::ostream_write(&st_ss.v125, "Build.InnerCount: ", 18);
              v39 = (uint32_t *)sub_192D8B0(&st_ss.v125, v38);
              v40 = *(uint32_t *)(*v39 - 12);
              v41 = *(uint8_t **)((char *)v39 + v40 + 124);
              if ( v41 != nullptr )
              {
                if ( v41[28] != 0 )
                {
                  v42 = v41[39];
                }
                else
                {
                  sub_18FFC70(*(uint32_t *)((char *)v39 + v40 + 124));
                  v42 = G4_VCALL<int>(v41, 24, 10);
                }
                v43 = (int)(uintptr_t)(g4_std::ostream::put(v39, v42));
                g4_std_compat::ostream_flush(v43);
                v44 = *((uint32_t *)a1 + 12);
                g4_std_compat::ostream_write(&st_ss.v125, "Build.LeafCount: ", 17);
                v45 = (uint32_t *)sub_192D8B0(&st_ss.v125, v44);
                v46 = *(uint32_t *)(*v45 - 12);
                v47 = *(uint8_t **)((char *)v45 + v46 + 124);
                if ( v47 != nullptr )
                {
                  if ( v47[28] != 0 )
                  {
                    v48 = v47[39];
                  }
                  else
                  {
                    sub_18FFC70(*(uint32_t *)((char *)v45 + v46 + 124));
                    v48 = G4_VCALL<int>(v47, 24, 10);
                  }
                  v49 = (int)(uintptr_t)(g4_std::ostream::put(v45, v48));
                  g4_std_compat::ostream_flush(v49);
                  v50 = *((uint32_t *)a1 + 13);
                  g4_std_compat::ostream_write(&st_ss.v125, "Build.EmptyCount: ", 18);
                  v51 = (uint32_t *)sub_192D8B0(&st_ss.v125, v50);
                  v52 = *(uint32_t *)(*v51 - 12);
                  v53 = *(uint8_t **)((char *)v51 + v52 + 124);
                  if ( v53 != nullptr )
                  {
                    if ( v53[28] != 0 )
                    {
                      v54 = v53[39];
                    }
                    else
                    {
                      sub_18FFC70(*(uint32_t *)((char *)v51 + v52 + 124));
                      v54 = G4_VCALL<int>(v53, 24, 10);
                    }
                    v55 = (int)(uintptr_t)(g4_std::ostream::put(v51, v54));
                    g4_std_compat::ostream_flush(v55);
                    v56 = *((uint32_t *)a1 + 9);
                    g4_std_compat::ostream_write(&st_ss.v125, "Build.LeafIndexCountMin: ", 25);
                    v57 = (uint32_t *)sub_192D8B0(&st_ss.v125, v56);
                    v58 = *(uint32_t *)(*v57 - 12);
                    v59 = *(uint8_t **)((char *)v57 + v58 + 124);
                    if ( v59 != nullptr )
                    {
                      if ( v59[28] != 0 )
                      {
                        v60 = v59[39];
                      }
                      else
                      {
                        sub_18FFC70(*(uint32_t *)((char *)v57 + v58 + 124));
                        v60 = G4_VCALL<int>(v59, 24, 10);
                      }
                      v61 = (int)(uintptr_t)(g4_std::ostream::put(v57, v60));
                      g4_std_compat::ostream_flush(v61);
                      v62 = *((uint32_t *)a1 + 10);
                      g4_std_compat::ostream_write(&st_ss.v125, "Build.LeafIndexCountMax: ", 25);
                      v63 = (uint32_t *)sub_192D8B0(&st_ss.v125, v62);
                      v64 = *(uint32_t *)(*v63 - 12);
                      v65 = *(uint8_t **)((char *)v63 + v64 + 124);
                      if ( v65 != nullptr )
                      {
                        if ( v65[28] != 0 )
                        {
                          v66 = v65[39];
                        }
                        else
                        {
                          sub_18FFC70(*(uint32_t *)((char *)v63 + v64 + 124));
                          v66 = G4_VCALL<int>(v65, 24, 10);
                        }
                        v67 = (int)(uintptr_t)(g4_std::ostream::put(v63, v66));
                        g4_std_compat::ostream_flush(v67);
                        v68 = *((uint32_t *)a1 + 11);
                        v69 = (float)(uint16_t)v68;
                        v70 = (float)HIWORD(v68) * 65536.0;
                        v71 = *((uint32_t *)a1 + 12) - *((uint32_t *)a1 + 13);
                        v114 = (float)(v70 + v69)
                             / (float)((float)((float)HIWORD(v71) * 65536.0) + (float)(uint16_t)v71);
                        g4_std_compat::ostream_write(&st_ss.v125, "Build.LeafIndexCountAvg: ", 25);
                        v72 = (uint32_t *)g4_std::ostream::op_shl_double(&st_ss.v125, COERCE__INT64(v114));
                        v73 = *(uint32_t *)(*v72 - 12);
                        v74 = *(uint8_t **)((char *)v72 + v73 + 124);
                        if ( v74 != nullptr )
                        {
                          if ( v74[28] != 0 )
                          {
                            v75 = v74[39];
                          }
                          else
                          {
                            sub_18FFC70(*(uint32_t *)((char *)v72 + v73 + 124));
                            v75 = G4_VCALL<int>(v74, 24, 10);
                          }
                          v108 = v72;
                          v76 = 1;
                          v77 = (int)(uintptr_t)(g4_std::ostream::put(v108, v75));
                          g4_std_compat::ostream_flush(v77);
                          g4_std_compat::ostream_write(&st_ss.v125, "Build.LeafWithIndexCount: ", 26);
                          v3 = "(";
                          v78 = (int *)a1;
                          do
                          {
                            while ( 1 )
                            {
                              v79 = v78[v76 + 14];
                              if ( v79 != 0 )
                                break;
                              if ( ++v76 == 64 )
                                goto LABEL_41;
                            }
                            v110 = v78;
                            g4_std_compat::ostream_write(&st_ss.v125, "(", 1);
                            v109 = v76++;
                            v115 = (int)(uintptr_t)(sub_192D8B0(&st_ss.v125, v109));
                            g4_std_compat::ostream_write(v115, &unk_1B152C0, 2);
                            v80 = (int)(uintptr_t)(sub_192D8B0(v115, v79));
                            g4_std_compat::ostream_write(v80, ")", 1);
                            v78 = v110;
                          }
                          while ( v76 != 64 );
LABEL_41:
                          v81 = (int)(uintptr_t)(*(st_ss.v125 - 3));
                          v82 = *(uint8_t **)((char *)&st_ss.v133[20] + v81);
                          if ( v82 != nullptr )
                          {
                            if ( v82[28] != 0 )
                            {
                              v83 = v82[39];
                            }
                            else
                            {
                              sub_18FFC70(*(uint32_t *)((char *)&st_ss.v133[20] + v81));
                              v83 = G4_VCALL<int>(v82, 24, 10);
                            }
                            v84 = (int)(uintptr_t)(g4_std::ostream::put(&st_ss.v125, v83));
                            g4_std_compat::ostream_flush(v84);
                            v116 = a1[5] + a1[3];
                            g4_std_compat::ostream_write(&st_ss.v125, "Build.Cost: ", 12);
                            v85 = (uint32_t *)g4_std::ostream::op_shl_double(&st_ss.v125, COERCE__INT64(v116));
                            v86 = *(uint32_t *)(*v85 - 12);
                            v87 = *(uint8_t **)((char *)v85 + v86 + 124);
                            if ( v87 != nullptr )
                            {
                              if ( v87[28] != 0 )
                              {
                                v88 = v87[39];
                              }
                              else
                              {
                                sub_18FFC70(*(uint32_t *)((char *)v85 + v86 + 124));
                                v88 = G4_VCALL<int>(v87, 24, 10);
                              }
                              v89 = (int)(uintptr_t)(g4_std::ostream::put(v85, v88));
                              g4_std_compat::ostream_flush(v89);
                              v90 = (unsigned int)(4
                                                 * (*((uint32_t *)a1 + 11)
                                                  + 2 * (*((uint32_t *)a1 + 2) + *((uint32_t *)a1 + 12)))) >> 10;
                              g4_std_compat::ostream_write(&st_ss.v125, "Build.SizeKB: ", 14);
                              v91 = (uint32_t *)sub_192D8B0(&st_ss.v125, v90);
                              v92 = *(uint32_t *)(*v91 - 12);
                              v93 = *(uint8_t **)((char *)v91 + v92 + 124);
                              if ( v93 != nullptr )
                              {
                                if ( v93[28] != 0 )
                                {
                                  v94 = v93[39];
                                }
                                else
                                {
                                  sub_18FFC70(*(uint32_t *)((char *)v91 + v92 + 124));
                                  v94 = G4_VCALL<int>(v93, 24, 10);
                                }
                                v95 = (int)(uintptr_t)(g4_std::ostream::put(v91, v94));
                                g4_std_compat::ostream_flush(v95);
                                v96 = (volatile int32_t *)&dword_213B814;
                                v120 = (volatile int32_t *)&dword_213B814;
                                if ( st_ss.v129 == nullptr )
                                {
                                  g4_std::string::assign_str(&v120, &st_ss.v132);
                                  goto LABEL_68;
                                }
                                v97 = st_ss.v128;
                                if ( st_ss.v129 <= st_ss.v127 )
                                {
                                  if ( st_ss.v127 == st_ss.v128 )
                                    goto LABEL_67;
                                  if ( st_ss.v128 != nullptr )
                                  {
                                    v118 = st_ss.v127 - st_ss.v128;
                                    v102 = (uint32_t *)sub_1938930(st_ss.v127 - st_ss.v128, 0);
                                    v103 = v118;
                                    v104 = (size_t *)(v102);
                                    v96 = (volatile int32_t *)(v102 + 3);
                                    if ( v118 == 1 )
                                    {
                                      *((uint8_t *)v102 + 12) = *v97;
LABEL_65:
                                      if ( v104 != (size_t *)(uintptr_t)(dword_213B808) )
                                      {
                                        v104[2] = 0;
                                        *v104 = v103;
                                        *((uint8_t *)v96 + v103) = 0;
                                      }
LABEL_67:
                                      v121 = v96;
                                      g4_std::string::assign_str(&v120, &v121);
                                      v101 = v121 - 3;
                                      if ( v121 - 3 != (volatile int32_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add(v121 - 1, 0xFFFFFFFF) <= 0 )
                                        goto LABEL_60;
                                      goto LABEL_68;
                                    }
                                  }
                                  else
                                  {
                                    if ( st_ss.v127 != nullptr )
                                      goto LABEL_89;
                                    v104 = (size_t *)sub_1938930(0, 0);
                                    v96 = (volatile int32_t *)(v104 + 3);
                                    v103 = 0;
                                  }
                                  v112 = v104;
                                  v119 = v103;
                                  memcpy((void *)v96, v97, v103);
                                  v103 = v119;
                                  v104 = v112;
                                  goto LABEL_65;
                                }
                                if ( st_ss.v129 == st_ss.v128 )
                                  goto LABEL_58;
                                if ( st_ss.v128 == nullptr )
LABEL_89:
                                  sub_18FFFD0("basic_string::_S_construct null not valid");
                                v117 = st_ss.v129 - st_ss.v128;
                                v98 = (uint32_t *)sub_1938930(st_ss.v129 - st_ss.v128, 0);
                                v99 = v117;
                                v100 = (size_t *)(v98);
                                v96 = (volatile int32_t *)(v98 + 3);
                                if ( v117 == 1 )
                                {
                                  *((uint8_t *)v98 + 12) = *v97;
                                }
                                else
                                {
                                  v111 = (size_t *)(v98);
                                  memcpy(v98 + 3, v97, v117);
                                  v99 = v117;
                                  v100 = v111;
                                }
                                if ( v100 != (size_t *)(uintptr_t)(dword_213B808) )
                                {
                                  v100[2] = 0;
                                  *v100 = v99;
                                  *((uint8_t *)v100 + v99 + 12) = 0;
                                }
LABEL_58:
                                v122 = v96;
                                g4_std::string::assign_str(&v120, &v122);
                                v101 = v122 - 3;
                                if ( v122 - 3 != (volatile int32_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add(v122 - 1, 0xFFFFFFFF) <= 0 )
LABEL_60:
                                  g4_std::string::Rep::M_destroy((void *)v101);
LABEL_68:
                                g4_std::string::append_str(a2, &v120);
                                v105 = v120 - 3;
                                if ( v120 - 3 != (volatile int32_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add(v120 - 1, 0xFFFFFFFF) <= 0 )
                                  g4_std::string::Rep::M_destroy((void *)v105);
                                st_ss.v123 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
                                st_ss.v133[0] = (uint32_t)(uintptr_t)(&off_20AB014);
                                st_ss.v125 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
                                st_ss.v126[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
                                v106 = st_ss.v132 - 3;
                                if ( st_ss.v132 - 3 != (volatile int32_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add(st_ss.v132 - 1, 0xFFFFFFFF) <= 0 )
                                  g4_std::string::Rep::M_destroy((void *)v106);
                                st_ss.v126[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
                                sub_1902180(st_ss.v131);
                                st_ss.v123 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
                                *(int (***)(int))((char *)&st_ss.v123 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
                                st_ss.v125 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
                                *(uint32_t *)((char *)&st_ss.v125 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
                                st_ss.v123 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
                                *(int (***)(int))((char *)&st_ss.v123 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
                                st_ss.v124 = 0;
                                st_ss.v133[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
                                return sub_1900B90(st_ss.v133);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  sub_18FFF30(v3);
}

// ----------------------------------------------------------------------------
// Function: glitch::core::triangle3d_float_id_ae2817::getIntersectionWithLineSegment  (binary VA: 0xf79a20)
// Original: glitch::core::triangle3d<float>::getIntersectionWithLineSegment
// ----------------------------------------------------------------------------
int glitch::core::triangle3d_float_id_ae2817::getIntersectionWithLineSegment(float *a1, float *a2, float a3, float *a4, float *a5, float *a6)
{
  float v6; // xmm1_4
  float v7; // xmm0_4
  int v8;
  float v10; // xmm1_4
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm5_4
  float v15; // xmm2_4
  float v16; // xmm3_4
  float v17; // xmm4_4
  float v18; // xmm5_4
  float v19; // xmm6_4
  float v20; // xmm4_4
  float v21; // xmm5_4
  float v22; // xmm3_4
  float v23; // xmm6_4
  float v24; // xmm4_4
  float v25; // xmm5_4
  float v26; // xmm7_4
  float v27; // xmm5_4
  float v28; // xmm7_4
  float v29; // xmm1_4
  float v30; // xmm0_4
  float v31; // xmm2_4
  float v32; // xmm1_4
  int v33;
  float v34;
  float v35;
  float v36;
  float v37;
  float *v38;
  float v39;
  float v40;
  float *v41;

  v6 = *a5;
  v7 = *a1;
  if ( *a5 <= *a1 || v6 <= a1[3] || (v8 = 0, v6 <= a1[6]) )
  {
    v10 = a5[3];
    if ( v7 <= v10 || v10 >= a1[3] || (v8 = 0, v10 >= a1[6]) )
    {
      v11 = a5[1];
      v12 = a1[1];
      if ( v11 <= v12 || v11 <= a1[4] || (v8 = 0, v11 <= a1[7]) )
      {
        v13 = a5[4];
        if ( v12 <= v13 || v13 >= a1[4] || (v8 = 0, v13 >= a1[7]) )
        {
          v14 = a5[2];
          v15 = a1[2];
          v16 = a1[5];
          v17 = a1[8];
          if ( v14 <= v15 || v14 <= v16 || (v8 = 0, v14 <= v17) )
          {
            v18 = a5[5];
            if ( v15 <= v18 || v16 <= v18 || (v8 = 0, v17 <= v18) )
            {
              v19 = a1[6] - v7;
              v37 = v17 - v15;
              v39 = a1[7] - v12;
              v20 = a1[4] - v12;
              v21 = a1[3] - v7;
              v35 = v16 - v15;
              v22 = (float)(v39 * v21) - (float)(v20 * v19);
              v23 = (float)(v19 * v35) - (float)(v21 * v37);
              v24 = (float)(v20 * v37) - (float)(v35 * v39);
              v25 = (float)((float)(v24 * v24) + (float)(v23 * v23)) + (float)(v22 * v22);
              if ( v25 != 0.0 )
              {
                v26 = 1.0 / fsqrt(v25);
                v27 = (float)((float)((float)(v25 * v26) * v26) + -3.0) * (float)(v26 * -0.5);
                v24 = v24 * v27;
                v23 = v23 * v27;
                v22 = v22 * v27;
              }
              v8 = 0;
              v34 = a4[2];
              v36 = a4[1];
              v40 = (float)((float)(*a4 * v24) + (float)(v36 * v23)) + (float)(v34 * v22);
              if ( fabs(v40) > 0.000001f )
              {
                v28 = a2[1];
                v29 = (float)((float)((float)((float)((float)((float)(v12 * v23) + (float)(v7 * v24))
                                                    + (float)(v15 * v22))
                                            - (float)(v22 * a2[2]))
                                    - (float)(v23 * v28))
                            - (float)(v24 * *a2))
                    / v40;
                v30 = (float)(*a4 * v29) + *a2;
                v31 = (float)(v36 * v29) + v28;
                v32 = (float)(v29 * v34) + a2[2];
                *a6 = v30;
                a6[1] = v31;
                a6[2] = v32;
                v41 = a1 + 6;
                v38 = a1 + 3;
                if ( sub_F219C0(a6, a1, a1 + 3, a1 + 6)
                  && sub_F219C0(a6, v38, a1, v41)
                  && sub_F219C0(a6, v41, a1, v38)
                  && a3 > (float)((float)((float)((float)(v31 - a2[1]) * (float)(v31 - a2[1]))
                                        + (float)((float)(v30 - *a2) * (float)(v30 - *a2)))
                                + (float)((float)(v32 - a2[2]) * (float)(v32 - a2[2]))) )
                {
                  LOBYTE(v33) = a3 > (float)((float)((float)((float)(v31 - a2[4]) * (float)(v31 - a2[4]))
                                                   + (float)((float)(v30 - a2[3]) * (float)(v30 - a2[3])))
                                           + (float)((float)(v32 - a2[5]) * (float)(v32 - a2[5])));
                  return v33;
                }
              }
            }
          }
        }
      }
    }
  }
  return v8;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::heapsort_scene_CSceneManager_SDra_032085  (binary VA: 0xf7a840)
// Original: glitch::core::heapsort<glitch::scene::CSceneManager::SDrawLayerDistanceNodeEntry>
// ----------------------------------------------------------------------------
int glitch::core::heapsort_scene_CSceneManager_SDra_032085(int *a1, int a2)
{
  int v2;
  int v3;
  int v4;
  double *v5;
  double *v6;
  int v7;
  int v8;
  double v9; // xmm0_8
  int v10;
  int v11;
  int v12;
  int result;
  int64_t v14; // xmm0_8
  int v15;
  int v16;
  int v17;
  int v18;
  double *v19;
  double *v20;
  int v21;
  double v22; // xmm0_8
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int *v31;
  int v32;
  int *v33;
  int v34;
  int v35;
  int v36;
  double *v37;
  double *v38;
  int v39;
  int v40;

  v31 = a1 - 4;
  v40 = a2 - 1;
  if ( (a2 - 1) / 2 >= 0 )
  {
    v39 = (a2 - 1) / 2 + 1;
    v32 = a2 + 1;
    do
    {
      v2 = v39;
      v3 = 2 * v39;
      if ( v32 > 2 * v39 )
      {
        v4 = v3 + 1;
        if ( v32 > v3 + 1 )
        {
          while ( 1 )
          {
            v5 = (double *)&v31[4 * v3];
            v37 = (double *)&v31[4 * v4];
            v35 = 0;
            if ( *(uint32_t *)v5 != 0 )
            {
              v26 = v2;
              v35 = (*(int (**)(uint32_t))(**(uint32_t **)v5 + 240))(*(uint32_t *)v5);
              v2 = v26;
            }
            v12 = 0;
            if ( *(uint32_t *)v37 != 0 )
            {
              v27 = v2;
              v12 = (*(int (**)(uint32_t))(**(uint32_t **)v37 + 240))(*(uint32_t *)v37);
              v2 = v27;
            }
            if ( v35 >= v12 && v37[1] <= v5[1] )
              break;
            v5 = (double *)&v31[4 * v4];
LABEL_7:
            v6 = (double *)&v31[4 * v2];
            v7 = 0;
            if ( *(uint32_t *)v6 != 0 )
              v7 = (*(int (**)(uint32_t))(**(uint32_t **)v6 + 240))(*(uint32_t *)v6);
            v8 = 0;
            if ( *(uint32_t *)v5 != 0 )
            {
              v25 = v7;
              v8 = (*(int (**)(uint32_t))(**(uint32_t **)v5 + 240))(*(uint32_t *)v5);
              v7 = v25;
            }
            v9 = v5[1];
            if ( v7 >= v8 && v9 <= v6[1] )
              goto LABEL_22;
            v10 = *(uint32_t *)v5;
            *(uint32_t *)v5 = *(uint32_t *)v6;
            v11 = *((uint32_t *)v5 + 1);
            *((uint32_t *)v5 + 1) = *((uint32_t *)v6 + 1);
            *((uint32_t *)v5 + 2) = *((uint32_t *)v6 + 2);
            *((uint32_t *)v5 + 3) = *((uint32_t *)v6 + 3);
            *(uint32_t *)v6 = v10;
            *((uint32_t *)v6 + 1) = v11;
            v6[1] = v9;
            v3 = 2 * v4;
            if ( v32 <= 2 * v4 )
              goto LABEL_22;
            v2 = v4;
            v4 = v3 + 1;
            if ( v32 <= v3 + 1 )
              goto LABEL_5;
          }
        }
        else
        {
LABEL_5:
          v5 = (double *)&v31[4 * v3];
        }
        v4 = v3;
        goto LABEL_7;
      }
LABEL_22:
      --v39;
    }
    while ( v39 != 0 );
  }
  result = a2 - 1;
  if ( v40 >= 0 )
  {
    v33 = &a1[4 * v40];
    v34 = a2;
    do
    {
      v14 = *((uint64_t *)a1 + 1);
      v15 = 2;
      v16 = *a1;
      result = a1[1];
      *a1 = *v33;
      a1[1] = v33[1];
      a1[2] = v33[2];
      a1[3] = v33[3];
      *((uint64_t *)v33 + 1) = v14;
      *v33 = v16;
      v33[1] = result;
      v17 = 1;
      if ( v34 > 2 )
      {
        v18 = 3;
        if ( v34 > 3 )
        {
          while ( 1 )
          {
            v19 = (double *)&v31[4 * v15];
            v38 = (double *)&v31[4 * v18];
            v36 = 0;
            if ( *(uint32_t *)v19 != 0 )
            {
              v29 = v17;
              v36 = (*(int (**)(uint32_t))(**(uint32_t **)v19 + 240))(*(uint32_t *)v19);
              v17 = v29;
            }
            v24 = 0;
            if ( *(uint32_t *)v38 != 0 )
            {
              v30 = v17;
              v24 = (*(int (**)(uint32_t))(**(uint32_t **)v38 + 240))(*(uint32_t *)v38);
              v17 = v30;
            }
            if ( v36 >= v24 && v38[1] <= v19[1] )
              break;
            v19 = (double *)&v31[4 * v18];
LABEL_29:
            v20 = (double *)&v31[4 * v17];
            v21 = 0;
            if ( *(uint32_t *)v20 != 0 )
              v21 = (*(int (**)(uint32_t))(**(uint32_t **)v20 + 240))(*(uint32_t *)v20);
            result = 0;
            if ( *(uint32_t *)v19 != 0 )
            {
              v28 = v21;
              result = (*(int (**)(uint32_t))(**(uint32_t **)v19 + 240))(*(uint32_t *)v19);
              v21 = v28;
            }
            v22 = v19[1];
            if ( v21 >= result && v22 <= v20[1] )
              goto LABEL_44;
            v23 = *(uint32_t *)v19;
            *(uint32_t *)v19 = *(uint32_t *)v20;
            result = *((uint32_t *)v19 + 1);
            *((uint32_t *)v19 + 1) = *((uint32_t *)v20 + 1);
            *((uint32_t *)v19 + 2) = *((uint32_t *)v20 + 2);
            *((uint32_t *)v19 + 3) = *((uint32_t *)v20 + 3);
            *(uint32_t *)v20 = v23;
            *((uint32_t *)v20 + 1) = result;
            v20[1] = v22;
            v15 = 2 * v18;
            if ( v34 <= 2 * v18 )
              goto LABEL_44;
            v17 = v18;
            v18 = v15 + 1;
            if ( v34 <= v15 + 1 )
              goto LABEL_27;
          }
        }
        else
        {
LABEL_27:
          v19 = (double *)&v31[4 * v15];
        }
        v18 = v15;
        goto LABEL_29;
      }
LABEL_44:
      v33 -= 4;
      --v34;
    }
    while ( v34 != 0 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::heapsort_scene_CSceneManager_SRen_8db54d  (binary VA: 0xf7aba0)
// Original: glitch::core::heapsort<glitch::scene::CSceneManager::SRenderDataSortNodeEntry>
// ----------------------------------------------------------------------------
int glitch::core::heapsort_scene_CSceneManager_SRen_8db54d(int *a1, int a2)
{
  int *v2;
  int v3;
  int v4;
  int *v5;
  unsigned int v6;
  int *v7;
  int v8;
  int v9;
  int result;
  int v11;
  int *v12;
  int v13;
  int v14;
  int v15;
  int *v16;
  int *v17;
  unsigned int v18;
  int *v19;
  int v20;
  bool v21;
  int *v22;
  int v23;
  int *v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;

  v2 = a1 - 2;
  if ( (a2 - 1) / 2 >= 0 )
  {
    v28 = (a2 - 1) / 2 + 1;
    v23 = a2 + 1;
    do
    {
      while ( 1 )
      {
        v3 = v28;
        v4 = 2 * v28;
        if ( v23 > 2 * v28 )
          break;
LABEL_11:
        if ( --v28 == 0 )
          goto LABEL_12;
      }
      v22 = v2;
      while ( 1 )
      {
        v9 = v4 + 1;
        v5 = &v22[2 * v4];
        v6 = v5[1];
        if ( v4 + 1 >= v23 || v6 >= v22[2 * v9 + 1] )
        {
          v2 = v22;
          v9 = v4;
          v7 = &v22[2 * v3];
          if ( v7[1] >= v6 )
            goto LABEL_11;
        }
        else
        {
          v5 = &v22[2 * v9];
          v2 = v22;
          v6 = v5[1];
          v7 = &v22[2 * v3];
          if ( v7[1] >= v6 )
            goto LABEL_11;
        }
        v8 = *v7;
        v26 = *v5;
        v5[1] = v7[1];
        *v5 = v8;
        *v7 = v26;
        v7[1] = v6;
        v4 = 2 * v9;
        if ( v23 <= 2 * v9 )
          break;
        v3 = v9;
      }
      v21 = v28-- == 1;
      v2 = v22;
    }
    while ( !v21 );
  }
LABEL_12:
  result = a2 - 1;
  if ( a2 - 1 >= 0 )
  {
    v24 = v2;
    v27 = a2;
    do
    {
      while ( 1 )
      {
        result = *a1;
        v11 = a1[1];
        v12 = &a1[2 * v27 - 2];
        v13 = *v12;
        a1[1] = v12[1];
        *a1 = v13;
        *v12 = result;
        a1[2 * v27 - 1] = v11;
        if ( v27 > 2 )
          break;
LABEL_23:
        if ( --v27 == 0 )
          return result;
      }
      v14 = 2;
      v15 = 1;
      v29 = (int)(uintptr_t)(v24);
      while ( 1 )
      {
        result = v14 + 1;
        v16 = (int *)(v29 + 8 * v14);
        v18 = v16[1];
        if ( v27 <= v14 + 1 || v18 >= *(uint32_t *)(v29 + 8 * result + 4) )
        {
          v17 = (int *)v29;
          result = v14;
          v19 = (int *)(v29 + 8 * v15);
          if ( v19[1] >= v18 )
          {
LABEL_22:
            v24 = v17;
            goto LABEL_23;
          }
        }
        else
        {
          v16 = (int *)(v29 + 8 * result);
          v17 = (int *)v29;
          v18 = v16[1];
          v19 = (int *)(v29 + 8 * v15);
          if ( v19[1] >= v18 )
            goto LABEL_22;
        }
        v20 = *v19;
        v25 = *v16;
        v16[1] = v19[1];
        *v16 = v20;
        *v19 = v25;
        v19[1] = v18;
        v14 = 2 * result;
        if ( v27 <= 2 * result )
          break;
        v15 = result;
      }
      result = v29;
      v21 = v27-- == 1;
      v24 = (int *)v29;
    }
    while ( !v21 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::core::quickhull3d_detail::SBuildState::Destroy  (binary VA: 0xf7cc80)
// Original: glitch::core::quickhull3d_detail::SBuildState::~SBuildState
// ----------------------------------------------------------------------------
void glitch::core::quickhull3d_detail::SBuildState::Destroy(glitch::core::quickhull3d_detail::SBuildState::Self *self)
{
  glitch::core::quickhull3d_detail::SBuildState::Self *v1;
  int v2;
  int *v3;
  unsigned int v4;
  int v5;
  int v6;
  int *v7;
  unsigned int v8;
  int v9;
  unsigned int v10;
  int *v11;
  uint32_t *v12;
  int *v13;
  int v14;
  uint32_t *v15;
  int *v16;
  int *v17;
  glitch::core::quickhull3d_detail::SBuildState::Self *v18;
  char *v19;
  unsigned int v20;
  int v21;
  char *v22;
  char *v23;
  char *v24;
  char *v25;
  glitch::core::quickhull3d_detail::SBuildState::Self *v26;
  int *v27;
  int v28;
  int *v29;
  unsigned int v30;
  int v31;
  int *v32;
  uint32_t *v33;
  int v34;
  int v35;

  v1 = self;
  v2 = *((uint32_t *)self + 78);
  if ( v2 != 0 )
  {
    v3 = *((int **)self + 83);
    v4 = *((uint32_t *)self + 87) + 4;
    if ( v4 > (unsigned int)(uintptr_t)(v3) )
    {
      do
      {
        v5 = *v3++;
        gll_operator_delete_arr(v5);
      }
      while ( v4 > (unsigned int)(uintptr_t)(v3) );
      v2 = *((uint32_t *)self + 78);
    }
    gll_operator_delete_arr(v2);
    v1 = self;
  }
  v6 = *((uint32_t *)v1 + 68);
  if ( v6 != 0 )
  {
    v7 = *((int **)v1 + 73);
    v8 = *((uint32_t *)v1 + 77) + 4;
    if ( v8 > (unsigned int)(uintptr_t)(v7) )
    {
      do
      {
        v9 = *v7++;
        gll_operator_delete_arr(v9);
      }
      while ( v8 > (unsigned int)(uintptr_t)(v7) );
      v6 = *((uint32_t *)self + 68);
    }
    gll_operator_delete_arr(v6);
  }
  v32 = *((int **)self + 61);
  if ( v32 != nullptr )
  {
    v10 = *((uint32_t *)self + 63);
    v35 = v10;
    if ( v10 > 3 )
    {
      if ( (v10 & 3) != 0 )
        v35 = *((uint32_t *)self + 63) + 4 - (*((uint32_t *)self + 63) & 3);
    }
    else
    {
      v35 = 4;
    }
    v11 = *((int **)self + 60);
    v34 = *((uint32_t *)self + 62);
    v12 = *((uint32_t **)self + 61);
    while ( 1 )
    {
      v13 = (int *)((uint32_t *)((char *)v12 + v34 - 4));
      v14 = *v13;
      v15 = *(uint32_t **)((char *)v12 + v34 - 8);
      v16 = v13 - 1;
      v34 = v14;
      v33 = v15;
      if ( v32 != v16 )
      {
        v17 = v32;
        do
        {
          while ( v17 == v11 )
          {
            v11 = (int *)*v17;
            v17 = (int *)((char *)v17 + v35);
            if ( v17 == v16 )
              goto LABEL_22;
          }
          if ( v17[14] != 0 )
            gll_operator_delete_arr(v17[14]);
          v17 = (int *)((char *)v17 + v35);
        }
        while ( v17 != v16 );
      }
LABEL_22:
      if ( v32 != nullptr )
        opDeleteArray(v32);
      if ( v33 == nullptr )
        break;
      v12 = v33;
      v32 = (int *)(v33);
    }
    v18 = self;
    *((uint32_t *)self + 61) = 0;
  }
  else
  {
    sub_6025A0((uint32_t *)self + 60);
    v18 = self;
  }
  v19 = *((char **)v18 + 53);
  if ( v19 != nullptr )
  {
    v20 = *((uint32_t *)v18 + 55);
    if ( v20 <= 3 )
    {
      v20 = 4;
    }
    else if ( (v20 & 3) != 0 )
    {
      v20 = *((uint32_t *)v18 + 55) + 4 - (*((uint32_t *)v18 + 55) & 3);
    }
    v21 = *((uint32_t *)self + 54);
    while ( 1 )
    {
      v22 = &v19[v21 - 4];
      v21 = *(uint32_t *)v22;
      v23 = *((char **)v22 - 1);
      v24 = v22 - 4;
      if ( v24 != v19 )
      {
        v25 = v19;
        do
          v25 += v20;
        while ( v24 != v25 );
      }
      opDeleteArray(v19);
      if ( v23 == nullptr )
        break;
      v19 = v23;
    }
    v26 = self;
    *((uint32_t *)self + 53) = 0;
  }
  else
  {
    sub_6025A0((uint32_t *)v18 + 52);
    v26 = self;
  }
  if ( *((uint32_t *)v26 + 49) != 0 )
  {
    gll_operator_delete_arr(*((uint32_t *)v26 + 49));
    v26 = self;
  }
  if ( *((uint32_t *)v26 + 46) != 0 )
  {
    gll_operator_delete_arr(*((uint32_t *)v26 + 46));
    v26 = self;
  }
  if ( *((uint32_t *)v26 + 43) != 0 )
  {
    gll_operator_delete_arr(*((uint32_t *)v26 + 43));
    v26 = self;
  }
  if ( *((uint32_t *)v26 + 40) != 0 )
  {
    gll_operator_delete_arr(*((uint32_t *)v26 + 40));
    v26 = self;
  }
  if ( *((uint32_t *)v26 + 37) != 0 )
  {
    gll_operator_delete_arr(*((uint32_t *)v26 + 37));
    v26 = self;
  }
  if ( *((uint32_t *)v26 + 27) != 0 )
  {
    gll_operator_delete_arr(*((uint32_t *)v26 + 27));
    v26 = self;
  }
  if ( *((uint32_t *)v26 + 23) != 0 )
  {
    gll_operator_delete_arr(*((uint32_t *)v26 + 23));
    v26 = self;
  }
  if ( *((uint32_t *)v26 + 20) != 0 )
  {
    gll_operator_delete_arr(*((uint32_t *)v26 + 20));
    v26 = self;
  }
  g4_std::Rb_tree_int_pair_int_const_quick_7c9ec9::M_erase(
    (int)(uintptr_t)(v26) + 56,
    *((uint32_t **)v26 + 16));
  v27 = (int *)self;
  if ( *((uint32_t *)self + 11) != 0 )
  {
    gll_operator_delete_arr(*((uint32_t *)self + 11));
    v27 = (int *)self;
  }
  v28 = *v27;
  if ( *v27 != 0 )
  {
    v29 = (int *)v27[5];
    v30 = v27[9] + 4;
    if ( v30 > (unsigned int)(uintptr_t)(v29) )
    {
      do
      {
        v31 = *v29++;
        gll_operator_delete_arr(v31);
      }
      while ( v30 > (unsigned int)(uintptr_t)(v29) );
      v28 = *(uint32_t *)self;
    }
    gll_operator_delete_arr(v28);
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::copy_backward_triangle3d_float_triangl_e88992  (binary VA: 0xf802b0)
// Original: std::copy_backward<glitch::core::triangle3d<float> *,glitch::core::triangle3d<float> *>
// ----------------------------------------------------------------------------
glitch::core::triangle3d<float> * g4_std::copy_backward_triangle3d_float_triangl_e88992(glitch::core::triangle3d<float> *a1, glitch::core::triangle3d<float> *a2, glitch::core::triangle3d<float> *a3)
{
  int v3;
  bool v4;
  char *v6;
  glitch::core::triangle3d<float> *v7;
  glitch::core::triangle3d<float> *v8;
  int v9;
  char *v10;
  char *v11;

  if ( 954437177 * ((a2 - a1) >> 2) > 0 )
  {
    v9 = 954437177 * ((a2 - a1) >> 2);
    v8 = a3;
    v7 = a2;
    v11 = (char *)a3 - 24;
    v10 = (char *)a3 - 12;
    v6 = (char *)a3 - 36;
    do
    {
      v7 = (glitch::core::triangle3d<float> *)((char *)v7 - 36);
      v8 = (glitch::core::triangle3d<float> *)((char *)v8 - 36);
      v3 = v8 - a3;
      *(uint32_t *)((char *)a3 + v3) = *(uint32_t *)v7;
      v4 = v9-- == 1;
      *(uint32_t *)&v6[v3 + 40] = *((uint32_t *)v7 + 1);
      *(uint32_t *)&v6[v3 + 44] = *((uint32_t *)v7 + 2);
      *(uint32_t *)&v11[v3 + 36] = *((uint32_t *)v7 + 3);
      *(uint32_t *)&v11[v3 + 40] = *((uint32_t *)v7 + 4);
      *(uint32_t *)&v11[v3 + 44] = *((uint32_t *)v7 + 5);
      *(uint32_t *)&v10[v3 + 36] = *((uint32_t *)v7 + 6);
      *(uint32_t *)&v10[v3 + 40] = *((uint32_t *)v7 + 7);
      *(uint32_t *)&v10[v3 + 44] = *((uint32_t *)v7 + 8);
    }
    while ( !v4 );
    return (glitch::core::triangle3d<float> *)((char *)a3 - 4 * ((a2 - a1) >> 2));
  }
  return a3;
}


