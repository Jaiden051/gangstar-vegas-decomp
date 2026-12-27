#include "Core/Utils/DecompTypes.h"
#include "iap_BillingMethodAndroid.h"

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered bodies (sources/Recovered)

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_153a1d0(void);
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethodAndroid::Construct  (binary VA: 0x151eb40)
// Original: iap::BillingMethodAndroid::BillingMethodAndroid
// ----------------------------------------------------------------------------
iap::BillingMethodAndroid::Self * iap::BillingMethodAndroid::Construct(iap::BillingMethodAndroid::Self *self, const iap::BillingMethodAndroid::Self *a2)
{
  char v2;
  char v3;
  char v4;
  char v5;
  char v6;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t *i;
  char v10;
  int v11;
  int v12;
  iap::BillingMethodAndroid::Self *result;
  unsigned int v14;
  int v15;
  int j;
  iap::BillingMethodAndroid::Self *v17;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2096048);
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::assign_str((char *)self + 4, (char *)a2 + 4);
  v2 = *((uint8_t *)a2 + 10);
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 10) = v2;
  g4_std::string::assign_str((char *)self + 12, (char *)a2 + 12);
  v3 = *((uint8_t *)a2 + 18);
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 18) = v3;
  g4_std::string::assign_str((char *)self + 20, (char *)a2 + 20);
  v4 = *((uint8_t *)a2 + 26);
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 26) = v4;
  g4_std::string::assign_str((char *)self + 28, (char *)a2 + 28);
  *((uint8_t *)self + 34) = *((uint8_t *)a2 + 34);
  *(uint64_t *)((char *)self + 36) = *(uint64_t *)((char *)a2 + 36);
  v5 = *((uint8_t *)a2 + 46);
  *((uint32_t *)self + 12) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 46) = v5;
  g4_std::string::assign_str((char *)self + 48, (char *)a2 + 48);
  *((uint8_t *)self + 54) = *((uint8_t *)a2 + 54);
  *((uint64_t *)self + 7) = *((uint64_t *)a2 + 7);
  v6 = *((uint8_t *)a2 + 66);
  *((uint32_t *)self + 17) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 66) = v6;
  g4_std::string::assign_str((char *)self + 68, (char *)a2 + 68);
  *((uint8_t *)self + 74) = *((uint8_t *)a2 + 74);
  g4_std::string::construct_copy((char *)self + 76, (char *)a2 + 76);
  g4_std::string::construct_copy((char *)self + 80, (char *)a2 + 80);
  *((uint32_t *)self + 22) = 0;
  *((uint32_t *)self + 23) = 0;
  *((uint32_t *)self + 26) = 0;
  *((uint32_t *)self + 24) = (uint32_t)(uintptr_t)((char *)self + 88);
  *((uint32_t *)self + 25) = (uint32_t)(uintptr_t)((char *)self + 88);
  v7 = *((uint32_t **)a2 + 23);
  if ( v7 != nullptr )
  {
    v8 = g4_std::Rb_tree_glwebtools_CustomAttribu_b8c94c::M_copy(
           (int)(uintptr_t)(self) + 84,
           v7,
           (int)(uintptr_t)(self) + 88);
    *((uint32_t *)self + 23) = (uint32_t)(uintptr_t)(v8);
    for ( i = v8; i[2] != 0; i = (uint32_t *)i[2] )
      ;
    *((uint32_t *)self + 24) = (uint32_t)(uintptr_t)(i);
    while ( v8[3] != 0 )
      v8 = (uint32_t *)v8[3];
    *((uint32_t *)self + 25) = (uint32_t)(uintptr_t)(v8);
    *((uint32_t *)self + 26) = *((uint32_t *)a2 + 26);
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20966C8);
  *((uint32_t *)self + 27) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::assign_str((char *)self + 108, (char *)a2 + 108);
  v10 = *((uint8_t *)a2 + 114);
  *((uint32_t *)self + 29) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 114) = v10;
  v11 = 0;
  g4_std::string::assign_str((char *)self + 116, (char *)a2 + 116);
  *((uint8_t *)self + 122) = *((uint8_t *)a2 + 122);
  result = nullptr;
  v14 = ((int32_t)(*((uint32_t *)a2 + 32) - *((uint32_t *)a2 + 31))) >> 3;
  *((uint32_t *)self + 31) = 0;
  *((uint32_t *)self + 32) = 0;
  *((uint32_t *)self + 33) = 0;
  if ( v14 != 0 )
  {
    if ( v14 > 0x1FFFFFFF )
      sub_18FFEE0(v12, v14);
    v11 = 8 * v14;
    result = (iap::BillingMethodAndroid::Self *)opNew(8 * v14);
  }
  *((uint32_t *)self + 31) = (uint32_t)(uintptr_t)(result);
  *((uint32_t *)self + 32) = (uint32_t)(uintptr_t)(result);
  *((uint32_t *)self + 33) = (uint32_t)(uintptr_t)((char *)result + v11);
  v15 = *((uint32_t *)a2 + 32);
  for ( j = *((uint32_t *)a2 + 31); v15 != j; result = (iap::BillingMethodAndroid::Self *)((char *)result + 8) )
  {
    if ( result != nullptr )
    {
      v17 = result;
      g4_std::string::construct_copy(result, j);
      g4_std::string::construct_copy((char *)v17 + 4, j + 4);
      result = v17;
    }
    j += 8;
  }
  *((uint32_t *)self + 32) = (uint32_t)(uintptr_t)(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethodAndroid::Clear  (binary VA: 0x1539b90)
// Original: iap::BillingMethodAndroid::Clear
// ----------------------------------------------------------------------------
glwebtools::JSONObject::Self * iap::BillingMethodAndroid::Clear(glwebtools::JSONObject::Self ***self)
{
  uint32_t *v1;
  uint32_t *v2;
  typedef uint32_t *_g4_t_v4;
  typedef uint32_t *_g4_t_v5;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v4)) > _g4_s0 ? (0u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v5)) > _g4_s1 ? (12u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 0u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);

  iap::BillingMethod::Clear((iap::BillingMethod::Self *)self);
  v5 = &dword_213B814;
  g4_std::string::assign_str(self + 27, &v5);
  v1 = v5 - 3;
  if ( v5 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v5 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v1);
  *((uint8_t *)self + 114) = 0;
  v4 = &dword_213B814;
  g4_std::string::assign_str(self + 29, &v4);
  v2 = v4 - 3;
  if ( v4 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v4 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v2);
  *((uint8_t *)self + 122) = 0;
  return glwebtools::JSONObject::Clear(self + 31);
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethodAndroid::Destroy  (binary VA: 0x1539c70)
// Original: iap::BillingMethodAndroid::~BillingMethodAndroid
// ----------------------------------------------------------------------------
void iap::BillingMethodAndroid::Destroy(iap::BillingMethodAndroid::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  int v5;
  int v6;
  uint32_t *v7;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20966C8);
  v1 = *((uint32_t **)self + 31);
  v7 = *((uint32_t **)self + 32);
  if ( v7 != v1 )
  {
    v2 = *((uint32_t **)self + 31);
    do
    {
      v3 = v2[1];
      if ( (uint32_t *)(v3 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v3 - 12));
      }
      v4 = (uint32_t *)(*v2 - 12);
      if ( v4 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v2 - 4), 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v4);
      v2 += 2;
    }
    while ( v7 != v2 );
    v1 = *((uint32_t **)self + 31);
  }
  if ( v1 != nullptr )
    opDelete(v1);
  v5 = *((uint32_t *)self + 29);
  if ( (uint32_t *)(v5 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v5 - 12));
  }
  v6 = *((uint32_t *)self + 27);
  if ( (uint32_t *)(v6 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v6 - 12));
  }
  iap::BillingMethod::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethodAndroid::Destroy_ea1539db0  (binary VA: 0x1539db0)
// Original: iap::BillingMethodAndroid::~BillingMethodAndroid
// ----------------------------------------------------------------------------
void iap::BillingMethodAndroid::Destroy_ea1539db0(iap::BillingMethodAndroid::Self *self)
{
  iap::BillingMethodAndroid::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethodAndroid::write  (binary VA: 0x1539df0)
// Original: iap::BillingMethodAndroid::write
// ----------------------------------------------------------------------------
int iap::BillingMethodAndroid::write(iap::BillingMethodAndroid::Self *self, glwebtools::JsonWriter::Self *a2)
{
  char isObject;
  int v3;
  int v4;
  void *v5;
  int v6;
  void *v7;
  void *v8;
  glwebtools::Self *v10;
  glwebtools::Json::Value::Self *v11;
  glwebtools::Json::Value::Self *v12;
  glwebtools::Json::Value::Self *Root;
  const glwebtools::Json::Value::Self *v14;
  glwebtools::Json::Value::Self *v15;
  glwebtools::Json::Value::Self *v16;
  glwebtools::Json::Value::Self *v17;
  typedef char *_g4_t_v18;
  typedef int _g4_t_v19;
  typedef const glwebtools::Json::Value::Self *_g4_t_v20;
  typedef void *_g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef char *_g4_t_v24;
  typedef int _g4_t_v25[4];
  typedef int _g4_t_v26;
  typedef char *_g4_t_v27;
  typedef int _g4_t_v28[3];
  typedef uint8_t _g4_t_v29[16];
  typedef uint8_t _g4_t_v30[16];
  typedef uint8_t _g4_t_v31[32];
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (8u + sizeof(_g4_t_v18)) > _g4_s0 ? (8u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v19)) > _g4_s1 ? (8u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v20)) > _g4_s2 ? (8u + sizeof(_g4_t_v20)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v21)) > _g4_s3 ? (16u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (30u + sizeof(_g4_t_v22)) > _g4_s4 ? (30u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v23)) > _g4_s5 ? (36u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v24)) > _g4_s6 ? (40u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v25)) > _g4_s7 ? (52u + sizeof(_g4_t_v25)) : _g4_s7,
    _g4_s9 = (68u + sizeof(_g4_t_v26)) > _g4_s8 ? (68u + sizeof(_g4_t_v26)) : _g4_s8,
    _g4_s10 = (72u + sizeof(_g4_t_v27)) > _g4_s9 ? (72u + sizeof(_g4_t_v27)) : _g4_s9,
    _g4_s11 = (84u + sizeof(_g4_t_v28)) > _g4_s10 ? (84u + sizeof(_g4_t_v28)) : _g4_s10,
    _g4_s12 = (96u + sizeof(_g4_t_v29)) > _g4_s11 ? (96u + sizeof(_g4_t_v29)) : _g4_s11,
    _g4_s13 = (112u + sizeof(_g4_t_v30)) > _g4_s12 ? (112u + sizeof(_g4_t_v30)) : _g4_s12,
    _g4_s14 = (128u + sizeof(_g4_t_v31)) > _g4_s13 ? (128u + sizeof(_g4_t_v31)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 8u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 8u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 8u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 16u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 30u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 36u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 40u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 52u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 68u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 72u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 84u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 96u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 112u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 128u);

  iap::BillingMethod::write(self, a2);
  if ( *((uint8_t *)self + 114) != 0 && *(uint32_t *)(*((uint32_t *)self + 27) - 12) != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v23), "content_id", (int)(uintptr_t)(&v22));
    v24 = (char *)self + 108;
    g4_std::string::construct_copy(v25, &v23);
    v25[1] = (int)(uintptr_t)(v24);
    if ( v24[6] != 0 )
    {
      v18 = v24;
      isObject = glwebtools::JsonWriter::isObject(a2);
      v3 = (int)(uintptr_t)(v18);
      if ( isObject == 0 )
      {
        glwebtools::Json::Value::Construct((int)(uintptr_t)(v29), (uint32_t *)(uintptr_t)7);  // objectValue
        Root = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
        glwebtools::Json::Value::opAssign(Root, (const glwebtools::Json::Value::Self *)v29);
        glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v29);
        v3 = (int)(uintptr_t)(v18);
      }
      v19 = v3;
      glwebtools::JsonWriter::Construct((glwebtools::JsonWriter::Self *)v31);
      v4 = -2147483646;
      if ( *(uint8_t *)(v19 + 6) != 0 )
        v4 = glwebtools::JsonWriter::write_ea13e3020((glwebtools::JsonWriter::Self *)v31, v19);
      if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v4) )
      {
        v20 = (const glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot((glwebtools::JsonWriter::Self *)v31);
        v11 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
        v12 = (glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v11, (char **)v25);
        glwebtools::Json::Value::opAssign(v12, v20);
      }
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v31);
    }
    v21 = (void *)(v25[0] - 12);
    if ( (uint32_t *)(v25[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v25[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v21);
    }
    v5 = (void *)(v23 - 12);
    if ( (uint32_t *)(v23 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v23 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v5);
    }
  }
  if ( *((uint8_t *)self + 122) == 0 || *(uint32_t *)(*((uint32_t *)self + 29) - 12) != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v26), "replaced_content_id", (int)(uintptr_t)(&v22) + 3);
    v27 = (char *)self + 116;
    g4_std::string::construct_copy(v28, &v26);
    v6 = (int)(uintptr_t)(v27);
    v28[1] = (int)(uintptr_t)(v27);
    if ( v27[6] != 0 )
    {
      if ( (uint8_t)glwebtools::JsonWriter::isObject(a2) == 0 )
      {
        glwebtools::Json::Value::Construct((int)(uintptr_t)(v30), (uint32_t *)(uintptr_t)7);  // objectValue
        v17 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
        glwebtools::Json::Value::opAssign(v17, (const glwebtools::Json::Value::Self *)v30);
        glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v30);
      }
      glwebtools::JsonWriter::Construct((glwebtools::JsonWriter::Self *)v31);
      v10 = nullptr;
      if ( *(uint8_t *)(v6 + 6) != 0 )
        v10 = (glwebtools::Self *)glwebtools::JsonWriter::write_ea13e3020((glwebtools::JsonWriter::Self *)v31, v6);
      if ( glwebtools::IsOperationSuccess(v10) )
      {
        v14 = (const glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot((glwebtools::JsonWriter::Self *)v31);
        v15 = (glwebtools::Json::Value::Self *)glwebtools::JsonWriter::GetRoot(a2);
        v16 = (glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(v15, (char **)v28);
        glwebtools::Json::Value::opAssign(v16, v14);
      }
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v31);
    }
    v7 = (void *)(v28[0] - 12);
    if ( (uint32_t *)(v28[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v28[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v7);
    }
    v8 = (void *)(v26 - 12);
    if ( (uint32_t *)(v26 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v26 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v8);
    }
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: iap::BillingMethodAndroid::read  (binary VA: 0x153a1d0)
// Original: iap::BillingMethodAndroid::read
// ----------------------------------------------------------------------------
int iap::BillingMethodAndroid::read(long double a1, iap::BillingMethodAndroid::Self *self, const glwebtools::JsonReader::Self *a3, int a4, int a5, int a6, int a7)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_153a1d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a3);
}


