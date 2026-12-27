#include "Core/Utils/DecompTypes.h"
#include "glf_LoadingReport.h"
extern "C" void g4r_c8e910(void);

// ----------------------------------------------------------------------------
// Function: glf::LoadingReport::Construct  (binary VA: 0xc8b500)
// Original: glf::LoadingReport::LoadingReport
// ----------------------------------------------------------------------------
pthread_mutex_t ** glf::LoadingReport::Construct(glf::LoadingReport::Self *self)
{
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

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
  typedef size_t _g4_t_v15;
  typedef const void *_g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef uint32_t *_g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef uint32_t _g4_t_v24[10];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (8u + sizeof(_g4_t_v15)) > _g4_s0 ? (8u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v16)) > _g4_s1 ? (20u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v17)) > _g4_s2 ? (24u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v18)) > _g4_s3 ? (28u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v19)) > _g4_s4 ? (48u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v20)) > _g4_s5 ? (52u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v21)) > _g4_s6 ? (56u + sizeof(_g4_t_v21)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v22)) > _g4_s7 ? (60u + sizeof(_g4_t_v22)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v23)) > _g4_s8 ? (64u + sizeof(_g4_t_v23)) : _g4_s8,
    _g4_s10 = (68u + sizeof(_g4_t_v24)) > _g4_s9 ? (68u + sizeof(_g4_t_v24)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 20u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 24u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 28u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 48u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 52u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 56u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 60u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 64u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 68u);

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


