#include "Core/Utils/DecompTypes.h"
#include "glf_LoadingReport.h"
extern "C" void g4r_c8e910(void);

// ----------------------------------------------------------------------------
// Function: glf::LoadingReport::Construct  (binary VA: 0xc8b500)
// Original: glf::LoadingReport::LoadingReport
// ----------------------------------------------------------------------------
pthread_mutex_t ** glf::LoadingReport::Construct(glf::LoadingReport::Self *self)
{
  int v2;

  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)((char *)self + 4);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)self + 4);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(self) + 24, (char *)&unk_1B15112, (int)(uintptr_t)(&v2) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(self) + 28, (char *)&unk_1B15112, (int)(uintptr_t)(&v2));
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 22) = (uint32_t)(uintptr_t)(&dword_213B814);
  return glf::Mutex::Construct((pthread_mutex_t **)self + 23, 0);
}

// ----------------------------------------------------------------------------
// Function: glf::LoadingReport::AddEntry  (binary VA: 0xc8b5b0)
// Original: glf::LoadingReport::AddEntry
// ----------------------------------------------------------------------------
int glf::LoadingReport::AddEntry(int a1, int a2)
{
  int v2;
  size_t v3;
  size_t v4;
  size_t v5;
  int v6;
  int v7;
  size_t v8;
  size_t v9;
  int v10;
  void *v11;
  void *v12;
  uint32_t *v13;
  size_t v15;
  const void *v16;
  int v17;
  int v18;
  alignas(16) uint32_t *v19;
  int v20;
  int v21;
  int v22;
  union {
    alignas(16) uint8_t _g4_raw[44];
    int _m0;
    struct { uint8_t _p[4]; uint32_t _m[10]; } _s1;
  } _g4_u0;
  int &v23 = _g4_u0._m0;
  uint32_t (&v24)[10] = _g4_u0._s1._m;

  glf::Mutex::Lock((pthread_mutex_t **)(a1 + 92));
  v2 = *(uint32_t *)(a1 + 8);
  if ( v2 == 0 )
  {
    v17 = a1 + 4;
LABEL_16:
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v19 = &dword_213B814;
    g4_std::string::construct_copy(&v23, a2);
    g4_std::string::construct_copy(v24, &v19);
    v24[1] = v20;
    v24[2] = v21;
    v24[3] = v22;
    sub_C8AED0(&v18, (uint32_t *)a1, v17, (int)(uintptr_t)(&v23));
    v17 = v18;
    v11 = (void *)(v24[0] - 12);
    if ( (uint32_t *)(v24[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v24[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v11);
    }
    v12 = (void *)(v23 - 12);
    if ( (uint32_t *)(v23 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v23 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v12);
    }
    v13 = v19 - 3;
    if ( v19 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v19 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v13);
    goto LABEL_19;
  }
  v16 = *(const void **)a2;
  v3 = *(uint32_t *)(*(uint32_t *)a2 - 12);
  v17 = a1 + 4;
  do
  {
    while ( 1 )
    {
      v4 = v3;
      v5 = *(uint32_t *)(*(uint32_t *)(v2 + 16) - 12);
      v15 = v3;
      if ( v5 <= v3 )
        v4 = *(uint32_t *)(*(uint32_t *)(v2 + 16) - 12);
      v6 = memcmp(*(const void **)(v2 + 16), v16, v4);
      v3 = v15;
      v7 = v5 - v15;
      if ( v6 == 0 )
        v6 = v7;
      if ( v6 < 0 )
        break;
      v17 = v2;
      v2 = *(uint32_t *)(v2 + 8);
      if ( v2 == 0 )
        goto LABEL_10;
    }
    v2 = *(uint32_t *)(v2 + 12);
  }
  while ( v2 != 0 );
LABEL_10:
  if ( a1 + 4 == v17 )
    goto LABEL_16;
  v8 = v15;
  v9 = *(uint32_t *)(*(uint32_t *)(v17 + 16) - 12);
  if ( v9 <= v15 )
    v8 = *(uint32_t *)(*(uint32_t *)(v17 + 16) - 12);
  v10 = memcmp(v16, *(const void **)(v17 + 16), v8);
  if ( v10 == 0 )
    v10 = v15 - v9;
  if ( v10 < 0 )
    goto LABEL_16;
LABEL_19:
  g4_std::string::assign_str(v17 + 20, a2);
  *(uint32_t *)(v17 + 24) += *(uint32_t *)(a2 + 4);
  *(uint32_t *)(v17 + 32) += *(uint32_t *)(a2 + 12);
  ++*(uint32_t *)(v17 + 28);
  return glf::Mutex::Unlock((pthread_mutex_t **)(a1 + 92));
}

// ----------------------------------------------------------------------------
// Function: glf::LoadingReport::Start  (binary VA: 0xc8bce0)
// Original: glf::LoadingReport::Start
// ----------------------------------------------------------------------------
int glf::LoadingReport::Start(glf::LoadingReport::Self *self, char *s)
{
  size_t v2;
  size_t v3;

  glf::Mutex::Lock((pthread_mutex_t **)self + 23);
  std::_Rb_tree<std::string,std::pair<std::string const,glf::LoadingReport::Entry>,std::_Select1st<std::pair<std::string const,glf::LoadingReport::Entry>>,std::less<std::string>,std::allocator<std::pair<std::string const,glf::LoadingReport::Entry>>>::_M_erase(
    (int)(uintptr_t)(self),
    *((void **)self + 2));
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)((char *)self + 4);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)self + 4);
  *((uint32_t *)self + 5) = 0;
  v2 = strlen(s);
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 88, s, v2);
  v3 = strlen(s);
  g4_std_compat::string_assign((int)(uintptr_t)(self) + 24, s, v3);
  glf::TimeTracker::Start((glf::LoadingReport::Self *)((char *)self + 24));
  return glf::Mutex::Unlock((pthread_mutex_t **)self + 23);
}

// ----------------------------------------------------------------------------
// Function: glf::LoadingReport::Stop  (binary VA: 0xc8e910)
// Original: glf::LoadingReport::Stop
// ----------------------------------------------------------------------------
int glf::LoadingReport::Stop(glf::LoadingReport::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_c8e910)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glf::LoadingReport::Destroy  (binary VA: 0xc90960)
// Original: glf::LoadingReport::~LoadingReport
// ----------------------------------------------------------------------------
void glf::LoadingReport::Destroy(pthread_mutex_t **self)
{
  int v1;
  int v2;
  int v3;

  glf::Mutex::Destroy(self + 23);
  v1 = (int)(uintptr_t)(*(self + 22));
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  v2 = (int)(uintptr_t)(*(self + 7));
  if ( (uint32_t *)(v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v2 - 12));
  }
  v3 = (int)(uintptr_t)(*(self + 6));
  if ( (uint32_t *)(v3 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v3 - 12));
  }
  std::_Rb_tree<std::string,std::pair<std::string const,glf::LoadingReport::Entry>,std::_Select1st<std::pair<std::string const,glf::LoadingReport::Entry>>,std::less<std::string>,std::allocator<std::pair<std::string const,glf::LoadingReport::Entry>>>::_M_erase(
    (int)(uintptr_t)(self),
    *(self + 2));
}


