#include "Core/Utils/DecompTypes.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"
#include "glwebtools_UrlConnection_CurlCB.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_13efbd0(void);
extern "C" void g4r_13f0240(void);
extern "C" void g4r_13f0420(void);

// ----------------------------------------------------------------------------
// Function: glwebtools::UrlConnection_CurlCB::HeaderWriteCB  (binary VA: 0x13ef5e0)
// Original: glwebtools::UrlConnection_CurlCB::HeaderWriteCB
// ----------------------------------------------------------------------------
int glwebtools::UrlConnection_CurlCB::HeaderWriteCB(glwebtools::UrlConnection_CurlCB::Self *self, void *a2, unsigned int a3, unsigned int a4)
{
  int result;

  result = 0;
  if ( a4 != 0 )
    return G4_VCALL<int>(a4, 8, self, a3 * (uint32_t)(uintptr_t)(a2));
  return result;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::UrlConnection_CurlCB::DataWriteCB  (binary VA: 0x13ef610)
// Original: glwebtools::UrlConnection_CurlCB::DataWriteCB
// ----------------------------------------------------------------------------
int glwebtools::UrlConnection_CurlCB::DataWriteCB(glwebtools::UrlConnection_CurlCB::Self *self, char *a2, unsigned int a3, unsigned int a4)
{
  int result;

  result = 0;
  if ( a4 != 0 )
    return G4_VCALL<int>(a4, 12, self, a3 * (uint32_t)(uintptr_t)(a2));
  return result;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::UrlConnection_CurlCB::ProgressCB  (binary VA: 0x13ef6e0)
// Original: glwebtools::UrlConnection_CurlCB::ProgressCB
// ----------------------------------------------------------------------------
int glwebtools::UrlConnection_CurlCB::ProgressCB(glwebtools::UrlConnection_CurlCB::Self *self)
{
  int result;

  result = 0;
  if ( self != nullptr )
  {
    result = -1;
    if ( *((uint8_t *)self + 4) == 0 )
    {
      result = 0;
      if ( *((uint32_t *)self + 8) != 0 )
      {
        if ( glwebtools::SystemClock::GetMilliseconds() - *(uint64_t *)((char *)self + 36) <= *((unsigned int *)self + 8) )
          return 0;
        else
          return -1;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::UrlConnection_CurlCB::DataWrite  (binary VA: 0x13ef8d0)
// Original: glwebtools::UrlConnection_CurlCB::DataWrite
// ----------------------------------------------------------------------------
size_t glwebtools::UrlConnection_CurlCB::DataWrite(glwebtools::UrlConnection_CurlCB::Self *self, void *a2, size_t a3)
{
  size_t v3;
  uint64_t Milliseconds; // rax
  bool v5;
  int v6;
  int v7;
  glwebtools::MutableData::Self *v9;
  int v10;
  size_t v11;
  glwebtools::MutableData::Self *v12;

  v3 = 0;
  Milliseconds = glwebtools::SystemClock::GetMilliseconds();
  v5 = *((uint8_t *)self + 4) == 0;
  *(uint64_t *)((char *)self + 36) = Milliseconds;
  if ( v5 )
  {
    v6 = *((uint32_t *)self + 6);
    if ( v6 != 0 )
    {
      v7 = G4_VCALL<int>(v6, 24, a2, a3);
      *((uint32_t *)self + 5) += v7;
      if ( v7 == a3 )
        return v7;
    }
    else if ( *((uint8_t *)self + 16) != 0 )
    {
      v11 = *((uint32_t *)self + 6);
      v12 = (glwebtools::MutableData::Self *)sub_4EBE70(0x14u, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
      glwebtools::MutableData::MutableData(v12, (glwebtools::Self *)&word_10);
      v3 = v11;
      if ( v12 != nullptr )
      {
        v3 = v11;
        if ( (uint8_t)glwebtools::MutableData::AppendData(v12, a2, a3) != 0 )
        {
          *((uint32_t *)self + 5) += a3;
          glwebtools::Mutex::Lock((glwebtools::UrlConnection_CurlCB::Self *)((char *)self + 44));
          v10 = sub_4EBE70(0xCu, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
          if ( v10 != -8 )
            *(uint32_t *)(v10 + 8) = (uint32_t)(uintptr_t)(v12);
          sub_1901920(v10, (char *)self + 52);
          v3 = a3;
          glwebtools::Mutex::Unlock((glwebtools::UrlConnection_CurlCB::Self *)((char *)self + 44));
        }
      }
    }
    else
    {
      v9 = *((glwebtools::MutableData::Self **)self + 7);
      if ( v9 != nullptr && (uint8_t)glwebtools::MutableData::AppendData(v9, a2, a3) != 0 )
      {
        *((uint32_t *)self + 5) += a3;
        return a3;
      }
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::UrlConnection_CurlCB::Reset  (binary VA: 0x13efbd0)
// Original: glwebtools::UrlConnection_CurlCB::Reset
// ----------------------------------------------------------------------------
int glwebtools::UrlConnection_CurlCB::Reset(glwebtools::UrlConnection_CurlCB::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_13efbd0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::UrlConnection_CurlCB::HeaderWrite  (binary VA: 0x13efd10)
// Original: glwebtools::UrlConnection_CurlCB::HeaderWrite
// ----------------------------------------------------------------------------
unsigned int glwebtools::UrlConnection_CurlCB::HeaderWrite(glwebtools::UrlConnection_CurlCB::Self *self, uint8_t *a2, unsigned int a3)
{
  uint8_t *v3;
  unsigned int result;
  int v5;
  char v6;
  char *v7;
  int v8;
  char *v9;
  char **v10;
  char *v11;
  char *v12;
  typedef int _g4_t_v13;
  typedef const void *_g4_t_v14[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (9u + sizeof(_g4_t_v13)) > _g4_s0 ? (9u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v14)) > _g4_s1 ? (12u + sizeof(_g4_t_v14)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 9u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);

  v3 = a2;
  *(uint64_t *)((char *)self + 36) = glwebtools::SystemClock::GetMilliseconds();
  result = 0;
  if ( a3 != 0 && a2 != nullptr && *((uint8_t *)self + 4) == 0 )
  {
    v5 = a3;
    while ( (uint8_t)(*v3 - 32) > 0x5Eu || *v3 == 32 )
    {
      ++v3;
      if ( --v5 == 0 )
        goto LABEL_9;
    }
    do
    {
      v6 = v3[v5 - 1];
      if ( (uint8_t)(v6 - 32) <= 0x5Eu && v6 != 32 )
        break;
      --v5;
    }
    while ( v5 != 0 );
LABEL_9:
    sub_193A970((int)(uintptr_t)(v14), v3, v5, (int)(uintptr_t)(&v13));
    if ( memcmp(v14[0], "HTTP", 4u) == 0 )
    {
      v7 = (char *)self + 8;
      v10 = *((char ***)self + 2);
      if ( (char **)((char *)self + 8) != v10 )
      {
        while ( 1 )
        {
          v11 = v10[2];
          v12 = *v10;
          if ( v11 - 12 != (char *)dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)v11 - 1, 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v11 - 12);
          }
          sub_4EBEE0((int)(uintptr_t)(v10));
          if ( v7 == v12 )
            break;
          v10 = (char **)v12;
        }
      }
      *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v7);
      *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v7);
    }
    else
    {
      v7 = (char *)self + 8;
    }
    v8 = sub_4EBE70(0xCu, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
    if ( v8 != -8 )
      g4_std::string::construct_copy(v8 + 8, v14);
    sub_1901920(v8, v7);
    result = a3;
    v9 = (char *)v14[0] - 12;
    if ( (char *)v14[0] - 12 != (char *)dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)v14[0] - 1, 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v9);
      return a3;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::UrlConnection_CurlCB::Destroy  (binary VA: 0x13f0240)
// Original: glwebtools::UrlConnection_CurlCB::~UrlConnection_CurlCB
// ----------------------------------------------------------------------------
void glwebtools::UrlConnection_CurlCB::Destroy(glwebtools::UrlConnection_CurlCB::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_13f0240)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::UrlConnection_CurlCB::Destroy_ea13f0420  (binary VA: 0x13f0420)
// Original: glwebtools::UrlConnection_CurlCB::~UrlConnection_CurlCB
// ----------------------------------------------------------------------------
void glwebtools::UrlConnection_CurlCB::Destroy_ea13f0420(glwebtools::UrlConnection_CurlCB::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_13f0420)((uint32_t)(uintptr_t)self);
}


