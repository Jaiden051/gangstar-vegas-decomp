#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gaia_CrmAction.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_14caa90(void);
extern "C" void g4r_14cb600(void);
extern "C" void g4r_14d6f40(void);
extern "C" void g4r_14d7580(void);
extern "C" void g4r_14d8aa0(void);
extern "C" void g4r_14dbff0(void);
extern "C" void g4r_14e3360(void);

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::GetUNIXSeconds  (binary VA: 0x14caa30)
// Original: gaia::CrmAction::GetUNIXSeconds
// ----------------------------------------------------------------------------
__time_t gaia::CrmAction::GetUNIXSeconds()
{
  int v0;
  __time_t tv_sec;
  typedef struct timespec _g4_t_tp;
  typedef struct timeval _g4_t_tv;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_tp)) > _g4_s0 ? (0u + sizeof(_g4_t_tp)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_tv)) > _g4_s1 ? (8u + sizeof(_g4_t_tv)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_tp &tp = *reinterpret_cast<_g4_t_tp *>(_g4_sf + 0u);
  _g4_t_tv &tv = *reinterpret_cast<_g4_t_tv *>(_g4_sf + 8u);

  v0 = clock_gettime(0, &tp);
  tv_sec = tp.tv_sec;
  if ( v0 == -1 )
  {
    gettimeofday(&tv, nullptr);
    return tv.tv_sec;
  }
  return tv_sec;
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::Serialize  (binary VA: 0x14caa90)
// Original: gaia::CrmAction::Serialize
// ----------------------------------------------------------------------------
gaia::CrmAction::Self * gaia::CrmAction::Serialize(gaia::CrmAction::Self *self, int a2)
{
  return (gaia::CrmAction::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14caa90)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::IsInPendingState  (binary VA: 0x14caf50)
// Original: gaia::CrmAction::IsInPendingState
// ----------------------------------------------------------------------------
int gaia::CrmAction::IsInPendingState(gaia::CrmAction::Self *self)
{
  return *((uint8_t *)self + 140);
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::Deserialize  (binary VA: 0x14caf60)
// Original: gaia::CrmAction::Deserialize
// ----------------------------------------------------------------------------
int gaia::CrmAction::Deserialize(gaia::CrmAction::Self *self, const Json::Value::Self *a2)
{
  Json::Value::Self *v2;
  int v3;
  int i;
  int *v5;
  bool v6;
  int v7;
  int v9;
  size_t n;
  int v11;
  uint8_t *v12;
  Json::Value::Self *v13;
  int v14;
  int *v15;
  int *v16;
  int *v17;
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
  typedef char *_g4_t_v28;
  typedef unsigned int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef Json::Value::Self *_g4_t_v36;
  typedef Json::Value::Self *_g4_t_v37;
  typedef size_t _g4_t_v38;
  typedef size_t _g4_t_v39;
  typedef int *_g4_t_v40;
  typedef int _g4_t_v41;
  typedef int *_g4_t_src;
  typedef int _g4_t_v43;
  typedef void *_g4_t_s1;
  typedef void *_g4_t_s2;
  typedef uint8_t _g4_t_v46[8];
  typedef uint8_t _g4_t_v47[36];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (12u + sizeof(_g4_t_v28)) > _g4_s0 ? (12u + sizeof(_g4_t_v28)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v29)) > _g4_s1 ? (12u + sizeof(_g4_t_v29)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v30)) > _g4_s2 ? (16u + sizeof(_g4_t_v30)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v31)) > _g4_s3 ? (16u + sizeof(_g4_t_v31)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v32)) > _g4_s4 ? (16u + sizeof(_g4_t_v32)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v33)) > _g4_s5 ? (16u + sizeof(_g4_t_v33)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v34)) > _g4_s6 ? (16u + sizeof(_g4_t_v34)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v35)) > _g4_s7 ? (20u + sizeof(_g4_t_v35)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v36)) > _g4_s8 ? (24u + sizeof(_g4_t_v36)) : _g4_s8,
    _g4_s10 = (24u + sizeof(_g4_t_v37)) > _g4_s9 ? (24u + sizeof(_g4_t_v37)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_v38)) > _g4_s10 ? (28u + sizeof(_g4_t_v38)) : _g4_s10,
    _g4_s12 = (28u + sizeof(_g4_t_v39)) > _g4_s11 ? (28u + sizeof(_g4_t_v39)) : _g4_s11,
    _g4_s13 = (28u + sizeof(_g4_t_v40)) > _g4_s12 ? (28u + sizeof(_g4_t_v40)) : _g4_s12,
    _g4_s14 = (32u + sizeof(_g4_t_v41)) > _g4_s13 ? (32u + sizeof(_g4_t_v41)) : _g4_s13,
    _g4_s15 = (36u + sizeof(_g4_t_src)) > _g4_s14 ? (36u + sizeof(_g4_t_src)) : _g4_s14,
    _g4_s16 = (44u + sizeof(_g4_t_v43)) > _g4_s15 ? (44u + sizeof(_g4_t_v43)) : _g4_s15,
    _g4_s17 = (56u + sizeof(_g4_t_s1)) > _g4_s16 ? (56u + sizeof(_g4_t_s1)) : _g4_s16,
    _g4_s18 = (60u + sizeof(_g4_t_s2)) > _g4_s17 ? (60u + sizeof(_g4_t_s2)) : _g4_s17,
    _g4_s19 = (64u + sizeof(_g4_t_v46)) > _g4_s18 ? (64u + sizeof(_g4_t_v46)) : _g4_s18,
    _g4_s20 = (72u + sizeof(_g4_t_v47)) > _g4_s19 ? (72u + sizeof(_g4_t_v47)) : _g4_s19
  };
  alignas(16) uint8_t _g4_sf[_g4_s20];
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 12u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 16u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 16u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 16u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 16u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 16u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 20u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 24u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 24u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 28u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 28u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 28u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 32u);
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 36u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 44u);
  _g4_t_s1 &s1 = *reinterpret_cast<_g4_t_s1 *>(_g4_sf + 56u);
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 60u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 64u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 72u);

  if ( Json::Value::type(a2) != 7 )
    return -33;
  v2 = (Json::Value::Self *)Json::Value::opIndex(a2, (const char **)&gaia::k_szID);
  if ( !Json::Value::isNull(v2) && Json::Value::type(v2) == 4 && *(uint32_t *)(*((uint32_t *)self + 9) - 12) != 0 )
  {
    Json::Value::asString((Json::Value::Self *)&s2, (int)(uintptr_t)(v2));
    v9 = (int)(uintptr_t)(Json::Value::opIndex((gaia::CrmAction::Self *)((char *)self + 52), &gaia::k_szCampaignID));
    Json::Value::asString((Json::Value::Self *)&s1, v9);
    v37 = *((Json::Value::Self **)s1 - 3);
    v38 = *((uint32_t *)s2 - 3);
    n = (size_t)v37;
    if ( v38 <= (unsigned int)(uintptr_t)(v37) )
      n = *((uint32_t *)s2 - 3);
    if ( memcmp(s1, s2, n) != 0 )
    {
      g4_std::string::Destroy(&s1);
      v7 = -33;
      g4_std::string::Destroy(&s2);
      return v7;
    }
    g4_std::string::Destroy(&s1);
    g4_std::string::Destroy(&s2);
    if ( v37 != (Json::Value::Self *)v38 )
      return -33;
  }
  v3 = *((uint32_t *)self + 31);
  for ( i = *((uint32_t *)self + 27); v3 != i; *((uint32_t *)self + 27) = i )
  {
    while ( i == *((uint32_t *)self + 29) - 4 )
    {
      opDelete(*((void **)self + 28));
      v3 = *((uint32_t *)self + 31);
      v5 = (int *)(*((uint32_t *)self + 30) + 4);
      *((uint32_t *)self + 30) = (uint32_t)(uintptr_t)(v5);
      i = *v5;
      v6 = v3 == *v5;
      *((uint32_t *)self + 28) = *v5;
      *((uint32_t *)self + 27) = i;
      *((uint32_t *)self + 29) = i + 512;
      if ( v6 )
        goto LABEL_8;
    }
    i += 4;
  }
LABEL_8:
  v7 = 0;
  v36 = (Json::Value::Self *)Json::Value::opIndex(a2, (const char **)&gaia::k_szImpressions);
  if ( Json::Value::isNull(v36) || Json::Value::type(v36) != 6 )
    return v7;
  Json::Value::begin((Json::Value::Self *)v46, v36);
  while ( 1 )
  {
    Json::Value::end((Json::Value::Self *)v47, (int)(uintptr_t)(v36));
    if ( Json::ValueIteratorBase::isEqual((Json::ValueIteratorBase::Self *)v46, (const Json::ValueIteratorBase::Self *)v47) != 0 )
      break;
    v12 = (uint8_t *)Json::ValueIteratorBase::deref((Json::ValueIteratorBase::Self *)v46);
    if ( Json::Value::isConvertibleTo(v12, 1) == 0 )
      return -33;
    v13 = (Json::Value::Self *)Json::ValueIteratorBase::deref((Json::ValueIteratorBase::Self *)v46);
    v14 = Json::Value::asInt(v13);
    v15 = *((int **)self + 31);
    if ( v15 == (int *)(*((uint32_t *)self + 33) - 4) )
    {
      v39 = *((uint32_t *)self + 26);
      v28 = *((char **)self + 34);
      if ( v39 - ((int)(uintptr_t)(&v28[-*((uint32_t *)self + 25)]) >> 2) <= 1 )
      {
        src = *((int **)self + 30);
        v19 = (v28 - (char *)src) >> 2;
        v20 = v19 + 1;
        v21 = v19 + 2;
        v43 = v20;
        if ( v39 <= 2 * v21 )
        {
          v29 = 3;
          if ( v39 != 0 )
          {
            v29 = 2 * v39 + 2;
            if ( v29 > 0x3FFFFFFF )
              sub_18FFEE0(v21, v14);
          }
          v31 = v14;
          v35 = v21;
          v41 = opNew(4 * v29);
          v25 = v31;
          v40 = (int *)(v41 + 4 * ((v29 - v35) >> 1));
          v26 = ((int32_t)(*((uint32_t *)self + 34) + 4 - *((uint32_t *)self + 30))) >> 2;
          if ( v26 != 0 )
          {
            memmove(v40, *((const void **)self + 30), 4 * v26);
            v25 = v31;
          }
          v32 = v25;
          opDelete(*((void **)self + 25));
          *((uint32_t *)self + 25) = v41;
          *((uint32_t *)self + 26) = v29;
          v14 = v32;
        }
        else
        {
          v40 = (int *)(*((uint32_t *)self + 25) + 4 * ((v39 - v21) >> 1));
          if ( src <= v40 )
          {
            v27 = (v28 + 4 - (char *)src) >> 2;
            if ( v27 != 0 )
            {
              v33 = v14;
              memmove(&v40[v20 - v27], src, 4 * v27);
              v14 = v33;
            }
          }
          else
          {
            v22 = (v28 + 4 - (char *)src) >> 2;
            if ( v22 != 0 )
            {
              v34 = v14;
              memmove(v40, src, 4 * v22);
              v14 = v34;
            }
          }
        }
        *((uint32_t *)self + 30) = (uint32_t)(uintptr_t)(v40);
        v23 = *v40;
        *((uint32_t *)self + 28) = *v40;
        *((uint32_t *)self + 29) = v23 + 512;
        v28 = (char *)&v40[v43 - 1];
        *((uint32_t *)self + 34) = (uint32_t)(uintptr_t)(v28);
        v24 = *(uint32_t *)v28;
        *((uint32_t *)self + 32) = *(uint32_t *)v28;
        *((uint32_t *)self + 33) = v24 + 512;
      }
      v30 = v14;
      *((uint32_t *)v28 + 1) = opNew(0x200u);
      v16 = *((int **)self + 31);
      if ( v16 != nullptr )
        *v16 = v30;
      v17 = (int *)(*((uint32_t *)self + 34) + 4);
      *((uint32_t *)self + 34) = (uint32_t)(uintptr_t)(v17);
      v18 = *v17;
      *((uint32_t *)self + 32) = *v17;
      *((uint32_t *)self + 31) = v18;
      *((uint32_t *)self + 33) = v18 + 512;
    }
    else
    {
      v11 = 0;
      if ( v15 != nullptr )
      {
        *v15 = v14;
        v11 = *((uint32_t *)self + 31);
      }
      *((uint32_t *)self + 31) = v11 + 4;
    }
    Json::ValueIteratorBase::increment((Json::ValueIteratorBase::Self *)v46);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::ExtractTags  (binary VA: 0x14cb450)
// Original: gaia::CrmAction::ExtractTags
// ----------------------------------------------------------------------------
int gaia::CrmAction::ExtractTags(int a1, Json::Value::Self *a2, uint32_t *a3)
{
  int v4;
  void *v5;
  unsigned int v6;
  void *v7;
  void *v8;
  Json::Value::Self *v9;
  typedef Json::Value::Self *_g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef uint8_t _g4_t_v14[44];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v10)) > _g4_s0 ? (4u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v11)) > _g4_s1 ? (8u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v12)) > _g4_s2 ? (24u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v13)) > _g4_s3 ? (28u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v14)) > _g4_s4 ? (32u + sizeof(_g4_t_v14)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 28u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 32u);

  v10 = (Json::Value::Self *)Json::Value::opIndex(a2, &gaia::k_szTags);
  if ( Json::Value::isNull(v10) || Json::Value::type(v10) != 6 )
    return -34;
  v11 = Json::Value::size(v10);
  if ( v11 > 0 )
  {
    v4 = *(uint32_t *)(*a3 - 12);
    v5 = Json::Value::opIndex(v10, 0u);
    Json::Value::asString((Json::Value::Self *)&v12, (int)(uintptr_t)(v5));
    sub_1939B80(a3, v4 + v11 * (*(uint32_t *)(v12 - 12) + 1));
    v6 = 0;
    g4_std::string::Destroy(&v12);
    while ( 1 )
    {
      v7 = Json::Value::opIndex(v10, v6);
      Json::Value::asString((Json::Value::Self *)&v13, (int)(uintptr_t)(v7));
      g4_std::string::append_str(a3, &v13);
      v8 = (void *)(v13 - 12);
      if ( (uint32_t *)(v13 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v13 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v8);
      }
      if ( v11 == ++v6 )
        break;
      if ( v6 != 0 )
        g4_std::string::append((int)(uintptr_t)(a3), (void *)"-", 1u);
    }
  }
  Json::Value::Construct_ea11a1e10((int)(uintptr_t)(v14), a3);
  v9 = (Json::Value::Self *)Json::Value::opIndex((Json::Value::Self *)(a1 + 52), (char **)&gaia::k_szTags);
  Json::Value::opAssign(v9, (const Json::Value::Self *)v14);
  Json::Value::Destroy((Json::Value::Self *)v14);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::Update  (binary VA: 0x14cb600)
// Original: gaia::CrmAction::Update
// ----------------------------------------------------------------------------
int gaia::CrmAction::Update(gaia::CrmAction::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_14cb600)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::Evaluate  (binary VA: 0x14cbb90)
// Original: gaia::CrmAction::Evaluate
// ----------------------------------------------------------------------------
bool gaia::CrmAction::Evaluate(int a1, const char **a2, int a3, const char **a4, Json::Value::Self *a5)
{
  int v5;
  Json::Value::Self *v6;
  size_t v8;
  size_t v9;
  size_t n;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  void **v17;
  char v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  size_t v25;
  size_t v26;
  size_t v27;
  int v28;
  int v29;
  int v30;
  typedef int _g4_t_v31;
  typedef bool _g4_t_v32;
  typedef void *_g4_t_s1;
  typedef void *_g4_t_s2[6];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v31)) > _g4_s0 ? (8u + sizeof(_g4_t_v31)) : _g4_s0,
    _g4_s2 = (15u + sizeof(_g4_t_v32)) > _g4_s1 ? (15u + sizeof(_g4_t_v32)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_s1)) > _g4_s2 ? (16u + sizeof(_g4_t_s1)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_s2)) > _g4_s3 ? (20u + sizeof(_g4_t_s2)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 8u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 15u);
  _g4_t_s1 &s1 = *reinterpret_cast<_g4_t_s1 *>(_g4_sf + 16u);
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 20u);

  v5 = 0;
  v6 = (Json::Value::Self *)Json::Value::opIndex(a5, a2);
  if ( !Json::Value::isNull(v6) )
  {
    if ( Json::Value::type(v6) == 1 || Json::Value::type(v6) == 2 || Json::Value::type(v6) == 3 )
    {
      v13 = Json::Value::asInt(v6);
      v14 = 0;
      if ( *((uint32_t *)*a4 - 3) <= 9u )
      {
        v17 = s2;
        strcpy((char *)s2, *a4);
        v18 = (char)(uintptr_t)s2[0];
        v14 = 0;
        if ( (uint8_t)(LOBYTE(s2[0]) - 48) <= 9u )
        {
          do
          {
            v17 = (void **)((char *)v17 + 1);
            v14 = v18 + 10 * v14 - 48;
            v18 = *(uint8_t *)v17;
          }
          while ( (uint8_t)(*(uint8_t *)v17 - 48) <= 9u );
        }
      }
      v31 = v14;
      if ( g4_std::string::compare(a3, ">") != 0 )
      {
        v15 = g4_std::string::compare(a3, "==");
        v16 = v31;
        if ( v15 != 0 )
        {
          if ( g4_std::string::compare(a3, "<") != 0 )
          {
            v23 = g4_std::string::compare(a3, "!=");
            v5 = 0;
            v24 = v31;
            if ( v23 == 0 )
            {
              LOBYTE(v24) = v13 != v31;
              return v24;
            }
          }
          else
          {
            return v13 < v31;
          }
        }
        else
        {
          LOBYTE(v16) = v13 == v31;
          return v16;
        }
      }
      else
      {
        return v13 > v31;
      }
    }
    else if ( Json::Value::type(v6) == 5 )
    {
      v19 = Json::Value::asBool(v6);
      v20 = v19;
      v32 = g4_std::string::compare((int)(uintptr_t)(a4), "true") == 0;
      if ( g4_std::string::compare(a3, "==") != 0 )
      {
        v22 = v32 ^ v20;
        if ( g4_std::string::compare(a3, "!=") == 0 )
          return v22;
      }
      else
      {
        LOBYTE(v21) = (uint8_t)v20 == v32;
        return v21;
      }
    }
    else if ( Json::Value::type(v6) == 4 )
    {
      Json::Value::asString((Json::Value::Self *)&s1, (int)(uintptr_t)(v6));
      g4_std::string::construct_copy(s2, a4);
      if ( g4_std::string::compare(a3, "==") != 0 )
      {
        if ( g4_std::string::compare(a3, "!=") == 0 )
        {
          v25 = *((uint32_t *)s2[0] - 3);
          v26 = *((uint32_t *)s1 - 3);
          v27 = v26;
          if ( v25 <= v26 )
            v27 = *((uint32_t *)s2[0] - 3);
          v28 = v26 - v25;
          v29 = memcmp(s1, s2[0], v27);
          if ( v29 == 0 )
            v29 = v28;
          LOBYTE(v30) = v29 != 0;
          v5 = v30;
        }
      }
      else
      {
        v8 = *((uint32_t *)s1 - 3);
        v9 = *((uint32_t *)s2[0] - 3);
        n = v8;
        if ( v9 <= v8 )
          n = *((uint32_t *)s2[0] - 3);
        v11 = v8 - v9;
        v12 = memcmp(s1, s2[0], n);
        if ( v12 == 0 )
          v12 = v11;
        LOBYTE(v12) = v12 == 0;
        v5 = v12;
      }
      g4_std::string::Destroy(s2);
      g4_std::string::Destroy(&s1);
    }
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::CheckMathConditions  (binary VA: 0x14cbee0)
// Original: gaia::CrmAction::CheckMathConditions
// ----------------------------------------------------------------------------
int gaia::CrmAction::CheckMathConditions(gaia::CrmAction::Self *self, const Json::Value::Self *a2, const Json::Value::Self *a3)
{
  unsigned int v3;
  Json::Value::Self *v4;
  void *v5;
  char *v6;
  void *v7;
  char *v8;
  char *v9;
  char *v10;
  bool v11;
  uint8_t v12;
  void *v13;
  void *v14;
  void *v15;
  typedef char *_g4_t_delim;
  typedef char *_g4_t_delima;
  typedef uint8_t _g4_t_v19;
  typedef int _g4_t_v20;
  typedef char *_g4_t_v21;
  typedef char *_g4_t_src;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25[8];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_delim)) > _g4_s0 ? (8u + sizeof(_g4_t_delim)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_delima)) > _g4_s1 ? (8u + sizeof(_g4_t_delima)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v19)) > _g4_s2 ? (16u + sizeof(_g4_t_v19)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v20)) > _g4_s3 ? (36u + sizeof(_g4_t_v20)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v21)) > _g4_s4 ? (44u + sizeof(_g4_t_v21)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_src)) > _g4_s5 ? (48u + sizeof(_g4_t_src)) : _g4_s5,
    _g4_s7 = (52u + sizeof(_g4_t_v23)) > _g4_s6 ? (52u + sizeof(_g4_t_v23)) : _g4_s6,
    _g4_s8 = (56u + sizeof(_g4_t_v24)) > _g4_s7 ? (56u + sizeof(_g4_t_v24)) : _g4_s7,
    _g4_s9 = (60u + sizeof(_g4_t_v25)) > _g4_s8 ? (60u + sizeof(_g4_t_v25)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_delim &delim = *reinterpret_cast<_g4_t_delim *>(_g4_sf + 8u);
  _g4_t_delima &delima = *reinterpret_cast<_g4_t_delima *>(_g4_sf + 8u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 16u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 36u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 44u);
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 48u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 52u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 56u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 60u);

  v3 = 0;
  v19 = 1;
  while ( 1 )
  {
    if ( v3 >= Json::Value::size(a2) )
      return v19;
    v4 = (Json::Value::Self *)Json::Value::opIndex(a2, v3);
    if ( Json::Value::type(v4) != 4 )
      break;
    v5 = Json::Value::opIndex(a2, v3);
    Json::Value::asString((Json::Value::Self *)&v21, (int)(uintptr_t)(v5));
    delim = v21;
    v6 = (char *)malloc(*((uint32_t *)v21 - 3) + 1);
    if ( delim - 12 != (char *)dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)delim - 1, 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(delim - 12);
    }
    v7 = Json::Value::opIndex(a2, v3);
    Json::Value::asString((Json::Value::Self *)&src, (int)(uintptr_t)(v7));
    delima = src;
    strcpy(v6, src);
    if ( delima - 12 != (char *)dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)delima - 1, 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(delima - 12);
    }
    v8 = strtok(v6, " ");
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v23), v8, (int)(uintptr_t)(&v20));
    v9 = strtok(nullptr, " ");
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), v9, (int)(uintptr_t)(&v20) + 1);
    v10 = strtok(nullptr, (const char *)&unk_1B15112);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v25), v10, (int)(uintptr_t)(&v20) + 2);
    v11 = gaia::CrmAction::Evaluate((int)(uintptr_t)(self), (const char **)&v23, (int)(uintptr_t)(&v24), (const char **)v25, (Json::Value::Self *)(a3));
    v12 = v19;
    if ( v19 != 0 )
      v12 = v11;
    v19 = v12;
    free(v6);
    v13 = (void *)(v25[0] - 12);
    if ( (uint32_t *)(v25[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v25[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v13);
    }
    v14 = (void *)(v24 - 12);
    if ( (uint32_t *)(v24 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v24 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v14);
    }
    v15 = (void *)(v23 - 12);
    if ( (uint32_t *)(v23 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v23 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v15);
    }
    ++v3;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::GetActionType  (binary VA: 0x14cc1c0)
// Original: gaia::CrmAction::GetActionType
// ----------------------------------------------------------------------------
int gaia::CrmAction::GetActionType(gaia::CrmAction::Self *self)
{
  return *((uint32_t *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::GetTypeSpecificFields  (binary VA: 0x14cc1d0)
// Original: gaia::CrmAction::GetTypeSpecificFields
// ----------------------------------------------------------------------------
char * gaia::CrmAction::GetTypeSpecificFields(gaia::CrmAction::Self *self)
{
  return (char *)self + 52;
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::TrySetCachedTimestamp  (binary VA: 0x14cc1e0)
// Original: gaia::CrmAction::TrySetCachedTimestamp
// ----------------------------------------------------------------------------
gaia::CrmAction::Self * gaia::CrmAction::TrySetCachedTimestamp(gaia::CrmAction::Self *self, unsigned int a2)
{
  gaia::CrmAction::Self *result;

  result = self;
  if ( *((uint32_t *)self + 36) < a2 )
    *((uint32_t *)self + 36) = a2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::GetCurrentOrCachedTimestamp  (binary VA: 0x14cc200)
// Original: gaia::CrmAction::GetCurrentOrCachedTimestamp
// ----------------------------------------------------------------------------
__time_t gaia::CrmAction::GetCurrentOrCachedTimestamp(gaia::CrmAction::Self *self)
{
  __time_t result;

  result = *((uint32_t *)self + 36);
  if ( result == 0 )
    return gaia::CrmAction::GetUNIXSeconds();
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::GetPriority  (binary VA: 0x14cc230)
// Original: gaia::CrmAction::GetPriority
// ----------------------------------------------------------------------------
int gaia::CrmAction::GetPriority(gaia::CrmAction::Self *self)
{
  return *((uint32_t *)self + 38);
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::GetFatigueGroup  (binary VA: 0x14cc240)
// Original: gaia::CrmAction::GetFatigueGroup
// ----------------------------------------------------------------------------
gaia::CrmAction::Self * gaia::CrmAction::GetFatigueGroup(gaia::CrmAction::Self *self, int a2)
{
  gaia::CrmAction::Self *result;
  int v3;

  result = self;
  *(uint32_t *)self = *(uint32_t *)(a2 + 160);
  v3 = *(uint32_t *)(a2 + 164);
  *((uint32_t *)self + 1) = v3;
  if ( v3 != 0 )
    ++*(uint32_t *)(v3 + 4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::GetFatigueGroupName  (binary VA: 0x14cc270)
// Original: gaia::CrmAction::GetFatigueGroupName
// ----------------------------------------------------------------------------
char * gaia::CrmAction::GetFatigueGroupName(gaia::CrmAction::Self *self)
{
  return (char *)self + 156;
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::SetFatigueGroup  (binary VA: 0x14cdc20)
// Original: gaia::CrmAction::SetFatigueGroup
// ----------------------------------------------------------------------------
int gaia::CrmAction::SetFatigueGroup(uint32_t *a1, int a2)
{
  gaia::CrmFatigueGroup::Self *v2;
  int v3;
  uint32_t *s1;
  uint32_t *s2;
  int v7;
  gaia::CrmFatigueGroup::Self *v8;
  uint32_t *v9;
  bool v10;

  v2 = *(gaia::CrmFatigueGroup::Self **)a2;
  if ( *(uint32_t *)a2 == 0 )
  {
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = gaia::CrmFati"
      "gueGroup, typename boost::detail::sp_member_access<T>::type = gaia::CrmFatigueGroup*]",
      "px != 0");
    v2 = *(gaia::CrmFatigueGroup::Self **)a2;
  }
  v3 = 0;
  s1 = *(uint32_t **)gaia::CrmFatigueGroup::GetName(v2);
  s2 = (uint32_t *)a1[39];
  if ( *(s1 - 3) == *(s2 - 3) && memcmp(s1, s2, *(s1 - 3)) == 0 )
  {
    v7 = *(uint32_t *)(a2 + 4);
    v8 = *(gaia::CrmFatigueGroup::Self **)a2;
    if ( v7 != 0 )
      ++*(uint32_t *)(v7 + 4);
    v9 = (uint32_t *)a1[41];
    a1[40] = (uint32_t)(uintptr_t)(v8);
    a1[41] = v7;
    v3 = 1;
    if ( v9 != nullptr )
    {
      v10 = v9[1]-- == 1;
      if ( v10 )
      {
        G4_VCALL<void>(v9, 8);
        v10 = v9[2]-- == 1;
        if ( v10 )
          G4_VCALL<void>(v9, 12);
      }
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::ExtractTypeSpecificFields  (binary VA: 0x14d6f40)
// Original: gaia::CrmAction::ExtractTypeSpecificFields
// ----------------------------------------------------------------------------
int gaia::CrmAction::ExtractTypeSpecificFields(gaia::CrmAction::Self *self, const Json::Value::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14d6f40)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::CheckTriggerConditions  (binary VA: 0x14d7580)
// Original: gaia::CrmAction::CheckTriggerConditions
// ----------------------------------------------------------------------------
int gaia::CrmAction::CheckTriggerConditions(gaia::CrmAction::Self *a1, int a2, Json::Value::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_14d7580)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::CheckIfActionIsAvailable  (binary VA: 0x14d8aa0)
// Original: gaia::CrmAction::CheckIfActionIsAvailable
// ----------------------------------------------------------------------------
int gaia::CrmAction::CheckIfActionIsAvailable(gaia::CrmAction::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_14d8aa0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::ExtractLimitData  (binary VA: 0x14dbe30)
// Original: gaia::CrmAction::ExtractLimitData
// ----------------------------------------------------------------------------
int gaia::CrmAction::ExtractLimitData(gaia::CrmAction::Self *self, const Json::Value::Self *a2)
{
  Json::Value::Self *v3;
  Json::Value::Self *v4;
  int *v5;
  int v6;
  int v7;
  typedef Json::Value::Self *_g4_t_v8;
  typedef Json::Value::Self *_g4_t_v9;
  typedef Json::Value::Self *_g4_t_v10;
  typedef uint8_t _g4_t_v11[8];
  typedef uint8_t _g4_t_v12[8];
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v8)) > _g4_s0 ? (4u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v9)) > _g4_s1 ? (8u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v10)) > _g4_s2 ? (12u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v11)) > _g4_s3 ? (24u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v12)) > _g4_s4 ? (32u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v13)) > _g4_s5 ? (40u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v14)) > _g4_s6 ? (44u + sizeof(_g4_t_v14)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 24u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 32u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 40u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 44u);

  v9 = (Json::Value::Self *)Json::Value::opIndex(a2, (const char **)(&gaia::k_szLimit));
  if ( !Json::Value::isNull(v9) && Json::Value::type(v9) == 6 )
  {
    Json::Value::begin((Json::Value::Self *)v11, v9);
    while ( 1 )
    {
      Json::Value::end((Json::Value::Self *)v12, (int)(uintptr_t)(v9));
      if ( Json::ValueIteratorBase::isEqual((Json::ValueIteratorBase::Self *)v11, (const Json::ValueIteratorBase::Self *)v12) != 0 )
        break;
      v3 = (Json::Value::Self *)Json::ValueIteratorBase::deref((Json::ValueIteratorBase::Self *)v11);
      v8 = (Json::Value::Self *)Json::Value::opIndex(v3, (const char **)(&gaia::k_szMax));
      v4 = (Json::Value::Self *)Json::ValueIteratorBase::deref((Json::ValueIteratorBase::Self *)v11);
      v10 = (Json::Value::Self *)Json::Value::opIndex(v4, (const char **)(&gaia::k_szInterval));
      if ( Json::Value::isNull(v8)
        || Json::Value::isConvertibleTo(v8, 1) == 0
        || Json::Value::isNull(v10)
        || Json::Value::isConvertibleTo(v10, 1) == 0 )
      {
        return -34;
      }
      v14 = Json::Value::asInt(v10);
      v13 = Json::Value::asInt(v8);
      v5 = *((int **)self + 23);
      if ( v5 == *((int **)self + 24) )
      {
        g4_std::vector_gaia_CrmImpressionLimit_bdda80::M_insert_aux((int)(uintptr_t)(self) + 88, *((void **)self + 23), (int)(uintptr_t)(&v13));
      }
      else
      {
        v6 = 0;
        if ( v5 != nullptr )
        {
          v7 = v13;
          v5[1] = v14;
          *v5 = v7;
          v6 = *((uint32_t *)self + 23);
        }
        *((uint32_t *)self + 23) = v6 + 8;
      }
      Json::ValueIteratorBase::increment((Json::ValueIteratorBase::Self *)v11);
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::ExtractTypeIndependentFields  (binary VA: 0x14dbff0)
// Original: gaia::CrmAction::ExtractTypeIndependentFields
// ----------------------------------------------------------------------------
int gaia::CrmAction::ExtractTypeIndependentFields(gaia::CrmAction::Self *self, const Json::Value::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14dbff0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::Initialize  (binary VA: 0x14dc320)
// Original: gaia::CrmAction::Initialize
// ----------------------------------------------------------------------------
int gaia::CrmAction::Initialize(gaia::CrmAction::Self *self, const Json::Value::Self *a2)
{
  int v2;

  v2 = -34;
  if ( gaia::CrmAction::ExtractTypeIndependentFields(self, a2) != -34
    && gaia::CrmAction::ExtractTypeSpecificFields(self, a2) != -34 )
  {
    return 0;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::Destroy  (binary VA: 0x14e1c80)
// Original: gaia::CrmAction::~CrmAction
// ----------------------------------------------------------------------------
void gaia::CrmAction::Destroy(gaia::CrmAction::Self *self)
{
  uint32_t *v1;
  bool v2;
  void *v3;
  void **v4;
  unsigned int v5;
  void *v6;

  v1 = *((uint32_t **)self + 41);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2095E20);
  if ( v1 != nullptr )
  {
    v2 = v1[1]-- == 1;
    if ( v2 )
    {
      G4_VCALL<void>(v1, 8);
      v2 = v1[2]-- == 1;
      if ( v2 )
        G4_VCALL<void>(v1, 12);
    }
  }
  g4_std::string::Destroy((char *)self + 156);
  v3 = *((void **)self + 25);
  if ( v3 != nullptr )
  {
    v4 = *((void ***)self + 30);
    v5 = *((uint32_t *)self + 34) + 4;
    if ( v5 > (unsigned int)(uintptr_t)(v4) )
    {
      do
      {
        v6 = *v4++;
        opDelete(v6);
      }
      while ( v5 > (unsigned int)(uintptr_t)(v4) );
      v3 = *((void **)self + 25);
    }
    opDelete(v3);
  }
  if ( *((uint32_t *)self + 22) != 0 )
    opDelete(*((void **)self + 22));
  Json::Value::Destroy((gaia::CrmAction::Self *)((char *)self + 68));
  Json::Value::Destroy((gaia::CrmAction::Self *)((char *)self + 52));
  g4_std::string::Destroy((char *)self + 40);
  g4_std::string::Destroy((char *)self + 36);
  g4_std::string::Destroy((char *)self + 32);
  gaia::GaiaSimpleEventDispatcher_Json_Value_886827::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::Destroy_ea14e1d90  (binary VA: 0x14e1d90)
// Original: gaia::CrmAction::~CrmAction
// ----------------------------------------------------------------------------
void gaia::CrmAction::Destroy_ea14e1d90(gaia::CrmAction::Self *self)
{
  gaia::CrmAction::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::Construct  (binary VA: 0x14e1fe0)
// Original: gaia::CrmAction::CrmAction
// ----------------------------------------------------------------------------
gaia::CrmAction::Self * gaia::CrmAction::Construct(gaia::CrmAction::Self *self, gaia::CrmManager::Self *a2)
{
  gaia::CrmAction::Self *v2;
  int v3;
  int v4;
  int v5;
  int *v6;
  int *v7;
  uint32_t *v8;
  uint32_t *v9;
  int v10;
  int v11;
  void *v12;
  void **v13;
  unsigned int v14;
  void *v15;
  typedef int _g4_t_v17;
  typedef unsigned int _g4_t_v18;
  typedef void *_g4_t_v19[2];
  typedef int *_g4_t_v20;
  typedef int _g4_t_v21;
  typedef int *_g4_t_v22;
  typedef unsigned int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v17)) > _g4_s0 ? (8u + sizeof(_g4_t_v17)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v18)) > _g4_s1 ? (12u + sizeof(_g4_t_v18)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v19)) > _g4_s2 ? (24u + sizeof(_g4_t_v19)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v20)) > _g4_s3 ? (32u + sizeof(_g4_t_v20)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v21)) > _g4_s4 ? (36u + sizeof(_g4_t_v21)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v22)) > _g4_s5 ? (40u + sizeof(_g4_t_v22)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v23)) > _g4_s6 ? (44u + sizeof(_g4_t_v23)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v24)) > _g4_s7 ? (48u + sizeof(_g4_t_v24)) : _g4_s7,
    _g4_s9 = (52u + sizeof(_g4_t_v25)) > _g4_s8 ? (52u + sizeof(_g4_t_v25)) : _g4_s8,
    _g4_s10 = (56u + sizeof(_g4_t_v26)) > _g4_s9 ? (56u + sizeof(_g4_t_v26)) : _g4_s9,
    _g4_s11 = (60u + sizeof(_g4_t_v27)) > _g4_s10 ? (60u + sizeof(_g4_t_v27)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 24u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 32u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 36u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 40u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 44u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 48u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 52u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 56u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 60u);

  v2 = self;
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)self + 8);
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)((char *)self + 8);
  *((uint32_t *)self + 2) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2095E20);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 10) = (uint32_t)(uintptr_t)(&dword_213B814);
  Json::Value::Construct((int)(uintptr_t)(self) + 52, nullptr);
  Json::Value::Construct((int)(uintptr_t)(self) + 68, nullptr);
  *((uint32_t *)self + 22) = 0;
  *((uint32_t *)self + 21) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 23) = 0;
  *((uint32_t *)self + 24) = 0;
  v19[0] = nullptr;
  v19[1] = nullptr;
  v20 = nullptr;
  v21 = 0;
  v22 = nullptr;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  g4_std::Deque_base_unsigned_int_f0086f::M_initialize_map((std::_Deque_base<unsigned int> *)v19, 0);
  v3 = (int)(v27 - v23) >> 2;
  *((uint32_t *)self + 25) = 0;
  *((uint32_t *)self + 26) = 0;
  *((uint32_t *)self + 27) = 0;
  *((uint32_t *)self + 28) = 0;
  *((uint32_t *)self + 29) = 0;
  *((uint32_t *)self + 30) = 0;
  *((uint32_t *)self + 31) = 0;
  v4 = v3 - 1;
  v5 = v24 - v25;
  *((uint32_t *)self + 32) = 0;
  *((uint32_t *)self + 33) = 0;
  *((uint32_t *)self + 34) = 0;
  g4_std::Deque_base_unsigned_int_f0086f::M_initialize_map(
    (gaia::CrmAction::Self *)((char *)self + 100),
    (v5 >> 2) + (v4 << 7) + v22 - v20);
  v6 = v22;
  v17 = *((uint32_t *)self + 30);
  v18 = v23;
  v7 = v20;
  v8 = *((uint32_t **)self + 27);
  v9 = *((uint32_t **)self + 29);
  v10 = ((((int)(v27 - v23) >> 2) - 1) << 7) + ((v24 - v25) >> 2) + v22 - v20;
  if ( v10 > 0 )
  {
    do
    {
      while ( 1 )
      {
        v11 = *v7++;
        *v8 = v11;
        if ( v7 == v6 )
        {
          v7 = *(int **)(v18 + 4);
          v18 += 4;
          v6 = v7 + 128;
        }
        if ( ++v8 == v9 )
          break;
        if ( --v10 == 0 )
          goto LABEL_8;
      }
      v8 = *(uint32_t **)(v17 + 4);
      --v10;
      v17 += 4;
      v9 = v8 + 128;
    }
    while ( v10 != 0 );
LABEL_8:
    v2 = self;
  }
  v12 = v19[0];
  if ( v19[0] != nullptr )
  {
    v13 = (void **)v23;
    v14 = v27 + 4;
    if ( v27 + 4 > v23 )
    {
      do
      {
        v15 = *v13++;
        opDelete(v15);
      }
      while ( v14 > (unsigned int)(uintptr_t)(v13) );
      v12 = v19[0];
    }
    opDelete(v12);
  }
  *((uint8_t *)v2 + 140) = 0;
  *((uint32_t *)v2 + 36) = 0;
  *((uint8_t *)v2 + 148) = 1;
  *((uint32_t *)v2 + 38) = 0;
  *((uint32_t *)v2 + 40) = 0;
  *((uint32_t *)v2 + 41) = 0;
  *((uint32_t *)v2 + 39) = (uint32_t)(uintptr_t)(&dword_213B814);
  return (gaia::CrmAction::Self *)&dword_213B814;
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::CheckCooldowns  (binary VA: 0x14e2350)
// Original: gaia::CrmAction::CheckCooldowns
// ----------------------------------------------------------------------------
int gaia::CrmAction::CheckCooldowns(gaia::CrmAction::Self *self)
{
  gaia::CrmAction::Self *v1;
  int **v2;
  int *v3;
  int v4; // kr00_4
  int result;
  int v6;
  int v7;
  unsigned int *v8;
  int v9;
  int *v10;
  int *v11;
  int *v12;
  unsigned int v13;
  int v14;
  int v15;
  int v16;
  void *v17;
  void **v18;
  unsigned int v19;
  void *v20;
  int v21;
  unsigned int v22;
  char v23; // bp
  bool v24;
  void *v25;
  void **v26;
  unsigned int v27;
  void *v28;
  typedef unsigned int _g4_t_v29;
  typedef uint32_t *_g4_t_v30;
  typedef unsigned int _g4_t_v31;
  typedef unsigned int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef char _g4_t_i;
  typedef int *_g4_t_v36;
  typedef int _g4_t_v37;
  typedef gaia::CrmAction::Self *_g4_t_v38;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef unsigned int _g4_t_v42;
  typedef void *_g4_t_v43[2];
  typedef int *_g4_t_v44;
  typedef void *_g4_t_v45;
  typedef int *_g4_t_v46;
  typedef unsigned int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef int _g4_t_v51;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (4u + sizeof(_g4_t_v29)) > _g4_s0 ? (4u + sizeof(_g4_t_v29)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v30)) > _g4_s1 ? (24u + sizeof(_g4_t_v30)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v31)) > _g4_s2 ? (24u + sizeof(_g4_t_v31)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v32)) > _g4_s3 ? (24u + sizeof(_g4_t_v32)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v33)) > _g4_s4 ? (28u + sizeof(_g4_t_v33)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v34)) > _g4_s5 ? (28u + sizeof(_g4_t_v34)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_i)) > _g4_s6 ? (32u + sizeof(_g4_t_i)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v36)) > _g4_s7 ? (32u + sizeof(_g4_t_v36)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v37)) > _g4_s8 ? (32u + sizeof(_g4_t_v37)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v38)) > _g4_s9 ? (36u + sizeof(_g4_t_v38)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v39)) > _g4_s10 ? (36u + sizeof(_g4_t_v39)) : _g4_s10,
    _g4_s12 = (40u + sizeof(_g4_t_v40)) > _g4_s11 ? (40u + sizeof(_g4_t_v40)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_v41)) > _g4_s12 ? (40u + sizeof(_g4_t_v41)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v42)) > _g4_s13 ? (44u + sizeof(_g4_t_v42)) : _g4_s13,
    _g4_s15 = (56u + sizeof(_g4_t_v43)) > _g4_s14 ? (56u + sizeof(_g4_t_v43)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v44)) > _g4_s15 ? (64u + sizeof(_g4_t_v44)) : _g4_s15,
    _g4_s17 = (68u + sizeof(_g4_t_v45)) > _g4_s16 ? (68u + sizeof(_g4_t_v45)) : _g4_s16,
    _g4_s18 = (72u + sizeof(_g4_t_v46)) > _g4_s17 ? (72u + sizeof(_g4_t_v46)) : _g4_s17,
    _g4_s19 = (76u + sizeof(_g4_t_v47)) > _g4_s18 ? (76u + sizeof(_g4_t_v47)) : _g4_s18,
    _g4_s20 = (80u + sizeof(_g4_t_v48)) > _g4_s19 ? (80u + sizeof(_g4_t_v48)) : _g4_s19,
    _g4_s21 = (84u + sizeof(_g4_t_v49)) > _g4_s20 ? (84u + sizeof(_g4_t_v49)) : _g4_s20,
    _g4_s22 = (88u + sizeof(_g4_t_v50)) > _g4_s21 ? (88u + sizeof(_g4_t_v50)) : _g4_s21,
    _g4_s23 = (92u + sizeof(_g4_t_v51)) > _g4_s22 ? (92u + sizeof(_g4_t_v51)) : _g4_s22
  };
  alignas(16) uint8_t _g4_sf[_g4_s23];
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 4u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 24u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 24u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 24u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 28u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 28u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 32u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 32u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 32u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 36u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 36u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 40u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 40u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 44u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 56u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 64u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 68u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 72u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 76u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 80u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 84u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 88u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 92u);

  v1 = self;
  if ( (unsigned int)(*((uint32_t *)self + 23) - *((uint32_t *)self + 22)) >> 3 != 0 )
  {
    v2 = *((int ***)self + 30);
    v30 = *((uint32_t **)self + 29);
    v3 = *((int **)self + 27);
    for ( i = 1; ; i = 0 )
    {
      while ( 1 )
      {
        if ( v30
           - (uint32_t *)(v3
)           + (((((int32_t)(*((uint32_t *)self + 34) - (int)(uintptr_t)(v2))) >> 2) - 1) << 7)
           + (((int32_t)(*((uint32_t *)self + 31) - *((uint32_t *)self + 32))) >> 2) == 0
          || i == 0 )
        {
          goto LABEL_4;
        }
        v21 = *((uint32_t *)self + 22);
        v34 = *v3;
        v22 = 0;
        v23 = i;
        if ( (unsigned int)(*((uint32_t *)self + 23) - v21) >> 3 != 0 )
          break;
LABEL_37:
        if ( v3 == (int *)(uintptr_t)(v30 - 1) )
        {
          opDelete(*((void **)self + 28));
          v2 = (int **)(*((uint32_t *)self + 30) + 4);
          *((uint32_t *)self + 30) = (uint32_t)(uintptr_t)(v2);
          v3 = *v2;
          *((uint32_t *)self + 28) = (uint32_t)(uintptr_t)(*v2);
          *((uint32_t *)self + 27) = (uint32_t)(uintptr_t)(v3);
          v30 = (uint32_t *)(v3 + 128);
          *((uint32_t *)self + 29) = (uint32_t)(uintptr_t)(v3 + 128);
        }
        else
        {
          ++v3;
          v2 = *((int ***)self + 30);
          *((uint32_t *)self + 27) = (uint32_t)(uintptr_t)(v3);
        }
      }
      do
      {
        v32 = *(uint32_t *)(v21 + 8 * v22++ + 4);
        v24 = gaia::CrmAction::GetCurrentOrCachedTimestamp(self) - v34 < v32;
        v21 = *((uint32_t *)self + 22);
        if ( v24 )
          v23 = 0;
      }
      while ( v22 < ((int32_t)(*((uint32_t *)self + 23) - v21)) >> 3 );
      if ( v23 != 0 )
      {
        v3 = *((int **)self + 27);
        v30 = *((uint32_t **)self + 29);
        goto LABEL_37;
      }
      v2 = *((int ***)self + 30);
      v30 = *((uint32_t **)self + 29);
      v3 = *((int **)self + 27);
    }
  }
LABEL_4:
  v4 = lrand48();
  result = -35;
  if ( (double)(v4 % 100) * 0.01 > *(double *)((char *)self + 44) )
    return result;
  v6 = *((uint32_t *)self + 23);
  v7 = *((uint32_t *)self + 22);
  result = 0;
  if ( (unsigned int)(v6 - v7) >> 3 == 0 )
    return result;
  v33 = 0;
  while ( 1 )
  {
    v8 = (unsigned int *)(v7 + 8 * v33);
    v31 = *v8;
    v42 = v8[1];
    v9 = (((int32_t)(*((uint32_t *)v1 + 31) - *((uint32_t *)v1 + 32))) >> 2)
       + (((((int32_t)(*((uint32_t *)v1 + 34) - *((uint32_t *)v1 + 30))) >> 2) - 1) << 7);
    if ( *v8 <= v9 + (((int32_t)(*((uint32_t *)v1 + 29) - *((uint32_t *)v1 + 27))) >> 2) )
      break;
LABEL_7:
    if ( ++v33 >= (unsigned int)((v6 - v7) >> 3) )
      return 0;
  }
  v29 = v9 + (((int32_t)(*((uint32_t *)v1 + 29) - *((uint32_t *)v1 + 27))) >> 2);
  v43[0] = nullptr;
  v43[1] = nullptr;
  v44 = nullptr;
  v45 = nullptr;
  v46 = nullptr;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  g4_std::Deque_base_unsigned_int_f0086f::M_initialize_map((std::_Deque_base<unsigned int> *)v43, v29);
  v10 = *((int **)v1 + 27);
  v36 = *((int **)v1 + 29);
  v40 = *((uint32_t *)v1 + 30);
  v11 = v44;
  v12 = v46;
  v13 = v47;
  v14 = (((((int32_t)(*((uint32_t *)v1 + 34) - v40)) >> 2) - 1) << 7)
      + (((int32_t)(*((uint32_t *)v1 + 31) - *((uint32_t *)v1 + 32))) >> 2)
      + v36
      - v10;
  if ( v14 > 0 )
  {
    v38 = v1;
    do
    {
      while ( 1 )
      {
        v15 = *v10++;
        *v11 = v15;
        if ( v10 == v36 )
        {
          v10 = *(int **)(v40 + 4);
          v36 = v10 + 128;
          v40 += 4;
        }
        if ( ++v11 == v12 )
          break;
        if ( --v14 == 0 )
          goto LABEL_16;
      }
      v11 = *(int **)(v13 + 4);
      v13 += 4;
      --v14;
      v12 = v11 + 128;
    }
    while ( v14 != 0 );
LABEL_16:
    v1 = v38;
    v13 = v47;
    v12 = v46;
    v11 = v44;
  }
  v37 = v51;
  v41 = v48;
  v39 = v49;
  while ( v31 < ((v41 - v39) >> 2) + ((((int)(v37 - v13) >> 2) - 1) << 7) + v12 - v11 )
  {
    if ( v11 == v12 - 1 )
    {
      opDelete(v45);
      v37 = v51;
      v41 = v48;
      v39 = v49;
      v13 = v47 + 4;
      v47 = v13;
      v11 = *(int **)v13;
      v45 = v11;
      v44 = v11;
      v12 = v11 + 128;
      v46 = v11 + 128;
    }
    else
    {
      v44 = ++v11;
    }
  }
  v16 = *v11;
  if ( v42 <= gaia::CrmAction::GetCurrentOrCachedTimestamp(v1) - v16 )
  {
    v17 = v43[0];
    if ( v43[0] != nullptr )
    {
      v18 = (void **)v47;
      v19 = v51 + 4;
      if ( v51 + 4 > v47 )
      {
        do
        {
          v20 = *v18++;
          opDelete(v20);
        }
        while ( v19 > (unsigned int)(uintptr_t)(v18) );
        v17 = v43[0];
      }
      opDelete(v17);
    }
    v7 = *((uint32_t *)v1 + 22);
    v6 = *((uint32_t *)v1 + 23);
    goto LABEL_7;
  }
  v25 = v43[0];
  result = -35;
  if ( v43[0] != nullptr )
  {
    v26 = (void **)v47;
    v27 = v51 + 4;
    if ( v51 + 4 > v47 )
    {
      do
      {
        v28 = *v26++;
        opDelete(v28);
      }
      while ( v27 > (unsigned int)(uintptr_t)(v26) );
      v25 = v43[0];
    }
    opDelete(v25);
    return -35;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::CheckFatigueGroupConstraints  (binary VA: 0x14e3090)
// Original: gaia::CrmAction::CheckFatigueGroupConstraints
// ----------------------------------------------------------------------------
int gaia::CrmAction::CheckFatigueGroupConstraints(unsigned int ***self, unsigned int a2)
{
  int result;

  result = 1;
  if ( *(self + 40) != nullptr )
    return gaia::CrmFatigueGroup::CanBeTriggered(*(self + 40), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::CrmAction::Trigger  (binary VA: 0x14e3360)
// Original: gaia::CrmAction::Trigger
// ----------------------------------------------------------------------------
int gaia::CrmAction::Trigger(gaia::CrmAction::Self *a1, uint32_t *a2, Json::Value::Self *a3, unsigned int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14e3360)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}


