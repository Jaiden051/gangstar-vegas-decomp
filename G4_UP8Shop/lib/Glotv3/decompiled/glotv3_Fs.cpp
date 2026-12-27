#include "Core/Utils/DecompTypes.h"
#include "glotv3_Fs.h"
extern "C" void g4r_13431b0(void);
extern "C" void g4r_13432f0(void);
extern "C" void g4r_1343470(void);
extern "C" void g4r_1343af0(void);
extern "C" void g4r_1343c60(void);
extern "C" void g4r_1343da0(void);
extern "C" void g4r_13441b0(void);
extern "C" void g4r_1344580(void);
extern "C" void g4r_1344970(void);
extern "C" void g4r_1344d90(void);

// ----------------------------------------------------------------------------
// Function: glotv3::Fs::ExistsPath  (binary VA: 0x13431b0)
// Original: glotv3::Fs::ExistsPath
// ----------------------------------------------------------------------------
bool glotv3::Fs::ExistsPath(const char **a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v11;
  int v12;
  struct stat buf;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef uint32_t _g4_t_v16[5];
  typedef uint32_t _g4_t_v17[5];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (14u + sizeof(_g4_t_v13)) > _g4_s0 ? (14u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v14)) > _g4_s1 ? (16u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v15)) > _g4_s2 ? (20u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v16)) > _g4_s3 ? (24u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v17)) > _g4_s4 ? (44u + sizeof(_g4_t_v17)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 14u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 16u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 20u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 24u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 44u);

  do
  {
    v1 = pthread_mutex_lock((pthread_mutex_t *)&glotv3::Fs::s_PathMutex);
    v4 = v1;
  }
  while ( v1 == 4 );
  if ( v1 != 0 )
  {
    v11 = (int)(uintptr_t)(sub_18F81E0(v3, v2));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), "boost: mutex lock failed in pthread_mutex_lock", (int)(uintptr_t)(&v13));
    sub_19042E0(v16, &v14);
    g4_std::string::Destroy(&v14);
    v16[2] = v4;
    v16[3] = v11;
    v16[4] = (uint32_t)(uintptr_t)(&dword_213B814);
    v16[0] = ((uint32_t)(uintptr_t)&off_20495E0);
    std::terminate();
  }
  v5 = (int)(uintptr_t)(stat(*a1, &buf));
  do
  {
    v6 = pthread_mutex_unlock((pthread_mutex_t *)&glotv3::Fs::s_PathMutex);
    v9 = v6;
  }
  while ( v6 == 4 );
  if ( v6 != 0 )
  {
    v12 = (int)(uintptr_t)(sub_18F81E0(v8, v7));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), "boost: mutex unlock failed in pthread_mutex_unlock", (int)(uintptr_t)(&v13) + 1);
    sub_19042E0(v17, &v15);
    g4_std::string::Destroy(&v15);
    v17[2] = v9;
    v17[3] = v12;
    v17[4] = (uint32_t)(uintptr_t)(&dword_213B814);
    v17[0] = ((uint32_t)(uintptr_t)&off_20495E0);
    std::terminate();
  }
  return v5 == 0;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Fs::ExistsPathAndIsNotEmpty  (binary VA: 0x13432f0)
// Original: glotv3::Fs::ExistsPathAndIsNotEmpty
// ----------------------------------------------------------------------------
bool glotv3::Fs::ExistsPathAndIsNotEmpty(const char **a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int64_t v5; // rax
  int v6;
  int v7;
  int v8;
  int v9;
  struct stat buf;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef bool _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef uint32_t _g4_t_v17[5];
  typedef uint32_t _g4_t_v18[5];
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (12u + sizeof(_g4_t_v11)) > _g4_s0 ? (12u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v12)) > _g4_s1 ? (12u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v13)) > _g4_s2 ? (16u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (46u + sizeof(_g4_t_v14)) > _g4_s3 ? (46u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v15)) > _g4_s4 ? (48u + sizeof(_g4_t_v15)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v16)) > _g4_s5 ? (52u + sizeof(_g4_t_v16)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v17)) > _g4_s6 ? (56u + sizeof(_g4_t_v17)) : _g4_s6,
    _g4_s8 = (76u + sizeof(_g4_t_v18)) > _g4_s7 ? (76u + sizeof(_g4_t_v18)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 46u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 48u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 52u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 56u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 76u);

  do
  {
    v1 = pthread_mutex_lock((pthread_mutex_t *)&glotv3::Fs::s_PathMutex);
    v4 = v1;
  }
  while ( v1 == 4 );
  if ( v1 != 0 )
  {
    v11 = (int)(uintptr_t)(sub_18F81E0(v3, v2));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), "boost: mutex lock failed in pthread_mutex_lock", (int)(uintptr_t)(&v14));
    sub_19042E0(v17, &v15);
    g4_std::string::Destroy(&v15);
    v17[2] = v4;
    v17[3] = v11;
    v17[4] = (uint32_t)(uintptr_t)(&dword_213B814);
    v17[0] = ((uint32_t)(uintptr_t)&off_20495E0);
    std::terminate();
  }
  v13 = false;
  if ( stat(*a1, &buf) == 0 )
  {
    HIDWORD(v5) = (int32_t)(buf.st_size >> 32) >> 31;
    LODWORD(v5) = (int32_t)(buf.st_size >> 32) >> 31;
    v13 = (((uint64_t)(v5 - *(uint64_t *)&buf.st_size) >> 32) & 0x80000000) != 0LL;
  }
  do
  {
    v6 = pthread_mutex_unlock((pthread_mutex_t *)&glotv3::Fs::s_PathMutex);
    v9 = v6;
  }
  while ( v6 == 4 );
  if ( v6 != 0 )
  {
    v12 = (int)(uintptr_t)(sub_18F81E0(v8, v7));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "boost: mutex unlock failed in pthread_mutex_unlock", (int)(uintptr_t)(&v14) + 1);
    sub_19042E0(v18, &v16);
    g4_std::string::Destroy(&v16);
    v18[2] = v9;
    v18[3] = v12;
    v18[4] = (uint32_t)(uintptr_t)(&dword_213B814);
    v18[0] = ((uint32_t)(uintptr_t)&off_20495E0);
    std::terminate();
  }
  return v13;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Fs::AsString  (binary VA: 0x1343470)
// Original: glotv3::Fs::AsString
// ----------------------------------------------------------------------------
uint32_t * glotv3::Fs::AsString(uint32_t *a1, const char **a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1343470)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Fs::ExistsPathAndIsEmpty  (binary VA: 0x1343af0)
// Original: glotv3::Fs::ExistsPathAndIsEmpty
// ----------------------------------------------------------------------------
bool glotv3::Fs::ExistsPathAndIsEmpty(const char **a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  struct stat buf;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef bool _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef uint32_t _g4_t_v16[5];
  typedef uint32_t _g4_t_v17[5];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v11)) > _g4_s1 ? (8u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (15u + sizeof(_g4_t_v12)) > _g4_s2 ? (15u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (30u + sizeof(_g4_t_v13)) > _g4_s3 ? (30u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v14)) > _g4_s4 ? (32u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v15)) > _g4_s5 ? (36u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v16)) > _g4_s6 ? (40u + sizeof(_g4_t_v16)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v17)) > _g4_s7 ? (60u + sizeof(_g4_t_v17)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 15u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 30u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 32u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 36u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 40u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 60u);

  do
  {
    v1 = pthread_mutex_lock((pthread_mutex_t *)&glotv3::Fs::s_PathMutex);
    v4 = v1;
  }
  while ( v1 == 4 );
  if ( v1 != 0 )
  {
    v10 = (int)(uintptr_t)(sub_18F81E0(v3, v2));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), "boost: mutex lock failed in pthread_mutex_lock", (int)(uintptr_t)(&v13));
    sub_19042E0(v16, &v14);
    g4_std::string::Destroy(&v14);
    v16[2] = v4;
    v16[3] = v10;
    v16[4] = (uint32_t)(uintptr_t)(&dword_213B814);
    v16[0] = ((uint32_t)(uintptr_t)&off_20495E0);
    std::terminate();
  }
  v12 = false;
  if ( stat(*a1, &buf) == 0 )
    v12 = buf.st_size == 0;
  do
  {
    v5 = pthread_mutex_unlock((pthread_mutex_t *)&glotv3::Fs::s_PathMutex);
    v8 = v5;
  }
  while ( v5 == 4 );
  if ( v5 != 0 )
  {
    v11 = (int)(uintptr_t)(sub_18F81E0(v7, v6));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), "boost: mutex unlock failed in pthread_mutex_unlock", (int)(uintptr_t)(&v13) + 1);
    sub_19042E0(v17, &v15);
    g4_std::string::Destroy(&v15);
    v17[2] = v8;
    v17[3] = v11;
    v17[4] = (uint32_t)(uintptr_t)(&dword_213B814);
    v17[0] = ((uint32_t)(uintptr_t)&off_20495E0);
    std::terminate();
  }
  return v12;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Fs::MakeDirectory  (binary VA: 0x1343c60)
// Original: glotv3::Fs::MakeDirectory
// ----------------------------------------------------------------------------
bool glotv3::Fs::MakeDirectory(const char **a1)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1343c60)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Fs::ReadDirectory  (binary VA: 0x1343da0)
// Original: glotv3::Fs::ReadDirectory
// ----------------------------------------------------------------------------
int glotv3::Fs::ReadDirectory(const char **a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1343da0)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Fs::TouchPath  (binary VA: 0x13441b0)
// Original: glotv3::Fs::TouchPath
// ----------------------------------------------------------------------------
bool glotv3::Fs::TouchPath(char **a1)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_13441b0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Fs::TouchPathAndDump  (binary VA: 0x1344580)
// Original: glotv3::Fs::TouchPathAndDump
// ----------------------------------------------------------------------------
bool glotv3::Fs::TouchPathAndDump(char **a1, uint32_t *a2)
{
  return (bool)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1344580)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Fs::RenamePath  (binary VA: 0x1344970)
// Original: glotv3::Fs::RenamePath
// ----------------------------------------------------------------------------
int glotv3::Fs::RenamePath(const char **a1, const char **a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1344970)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Fs::TruncatePath  (binary VA: 0x1344b60)
// Original: glotv3::Fs::TruncatePath
// ----------------------------------------------------------------------------
int glotv3::Fs::TruncatePath(char **a1)
{
  typedef uint8_t _g4_t_v2;
  typedef int (**_g4_t_v3)(int);
  typedef int _g4_t_v4[7];
  typedef uint8_t _g4_t_v5[8];
  typedef uint8_t _g4_t_v6[68];
  typedef uint32_t _g4_t_v7[29];
  typedef char _g4_t_v8;
  typedef char _g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  enum : size_t {
    _g4_s0 = 368u,
    _g4_s1 = (11u + sizeof(_g4_t_v2)) > _g4_s0 ? (11u + sizeof(_g4_t_v2)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v3)) > _g4_s1 ? (28u + sizeof(_g4_t_v3)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v4)) > _g4_s2 ? (32u + sizeof(_g4_t_v4)) : _g4_s2,
    _g4_s4 = (60u + sizeof(_g4_t_v5)) > _g4_s3 ? (60u + sizeof(_g4_t_v5)) : _g4_s3,
    _g4_s5 = (68u + sizeof(_g4_t_v6)) > _g4_s4 ? (68u + sizeof(_g4_t_v6)) : _g4_s4,
    _g4_s6 = (136u + sizeof(_g4_t_v7)) > _g4_s5 ? (136u + sizeof(_g4_t_v7)) : _g4_s5,
    _g4_s7 = (252u + sizeof(_g4_t_v8)) > _g4_s6 ? (252u + sizeof(_g4_t_v8)) : _g4_s6,
    _g4_s8 = (253u + sizeof(_g4_t_v9)) > _g4_s7 ? (253u + sizeof(_g4_t_v9)) : _g4_s7,
    _g4_s9 = (256u + sizeof(_g4_t_v10)) > _g4_s8 ? (256u + sizeof(_g4_t_v10)) : _g4_s8,
    _g4_s10 = (260u + sizeof(_g4_t_v11)) > _g4_s9 ? (260u + sizeof(_g4_t_v11)) : _g4_s9,
    _g4_s11 = (264u + sizeof(_g4_t_v12)) > _g4_s10 ? (264u + sizeof(_g4_t_v12)) : _g4_s10,
    _g4_s12 = (268u + sizeof(_g4_t_v13)) > _g4_s11 ? (268u + sizeof(_g4_t_v13)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 11u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 28u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 32u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 60u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 68u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 136u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 252u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 253u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 256u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 260u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 264u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 268u);

  sub_1900810(v7);
  v7[28] = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v7[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v3 = (int (**)(int))(uintptr_t)(&off_20A9E6C);
  *(int *)((char *)&v4[-1] + (uint32_t)*(&off_20A9E6C - 3)) = (int)(uintptr_t)(&off_20A9E80);
  sub_19119D0((char *)&v4[-1] + (uint32_t)(uintptr_t)(*(v3 - 3)), 0);
  v3 = (int (**)(int))(uintptr_t)(&off_20A9EAC);
  v7[0] = (uint32_t)(uintptr_t)(&off_20A9EC0);
  sub_190A6D0(v4);
  sub_19119D0(v7, v4);
  if ( sub_190AE40((int)(uintptr_t)(v4), *a1, 48) != 0 )
    sub_1911530((char *)&v4[-1] + (uint32_t)(uintptr_t)(*(v3 - 3)), 0);
  else
    sub_1911530((char *)&v4[-1] + (uint32_t)(uintptr_t)(*(v3 - 3)), *(int *)((char *)&v4[4] + (uint32_t)(uintptr_t)(*(v3 - 3))) | 4);
  v2 = sub_1907FD0(v6);
  if ( v2 != 0 && sub_190AC60(v4) == 0 )
    sub_1911530((char *)&v4[-1] + (uint32_t)(uintptr_t)(*(v3 - 3)), *(int *)((char *)&v4[4] + (uint32_t)(uintptr_t)(*(v3 - 3))) | 4);
  v3 = (int (**)(int))(uintptr_t)(&off_20A9EAC);
  v7[0] = (uint32_t)(uintptr_t)(&off_20A9EC0);
  v4[0] = (int)(uintptr_t)(&off_20A9DA8);
  sub_190AC60(v4);
  sub_1908070(v6);
  v4[0] = (int)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v5);
  v3 = (int (**)(int))(uintptr_t)(&off_20A9E6C);
  *(int *)((char *)&v4[-1] + (uint32_t)*(&off_20A9E6C - 3)) = (int)(uintptr_t)(&off_20A9E80);
  v7[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v7);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Fs::RemovePath  (binary VA: 0x1344d90)
// Original: glotv3::Fs::RemovePath
// ----------------------------------------------------------------------------
int glotv3::Fs::RemovePath(const char **a1)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1344d90)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Fs::getFreeSpace  (binary VA: 0x1344ed0)
// Original: glotv3::Fs::getFreeSpace
// ----------------------------------------------------------------------------
uint64_t glotv3::Fs::getFreeSpace(const char **a1)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  uint8_t *i;
  uint8_t *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  void *v12;
  void *v13;
  struct statfs buf;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19[3];
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef uint32_t _g4_t_v23[5];
  typedef uint32_t _g4_t_v24[10];
  typedef uint8_t _g4_t_v25[11];
  enum : size_t {
    _g4_s0 = 304u,
    _g4_s1 = (4u + sizeof(_g4_t_v15)) > _g4_s0 ? (4u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v16)) > _g4_s1 ? (4u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v17)) > _g4_s2 ? (8u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v18)) > _g4_s3 ? (32u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v19)) > _g4_s4 ? (36u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v20)) > _g4_s5 ? (48u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (52u + sizeof(_g4_t_v21)) > _g4_s6 ? (52u + sizeof(_g4_t_v21)) : _g4_s6,
    _g4_s8 = (56u + sizeof(_g4_t_v22)) > _g4_s7 ? (56u + sizeof(_g4_t_v22)) : _g4_s7,
    _g4_s9 = (60u + sizeof(_g4_t_v23)) > _g4_s8 ? (60u + sizeof(_g4_t_v23)) : _g4_s8,
    _g4_s10 = (80u + sizeof(_g4_t_v24)) > _g4_s9 ? (80u + sizeof(_g4_t_v24)) : _g4_s9,
    _g4_s11 = (121u + sizeof(_g4_t_v25)) > _g4_s10 ? (121u + sizeof(_g4_t_v25)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 32u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 36u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 48u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 52u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 56u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 60u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 80u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 121u);

  if ( statfs(*a1, &buf) == 0 )
    return (buf.f_bavail * (uint64_t)(unsigned int)buf.f_bsize) >> 20;
  if ( statfs(*a1, &buf) == 0 )
    return (buf.f_bavail * (uint64_t)(unsigned int)buf.f_bsize) >> 20;
  if ( statfs(*a1, &buf) == 0 )
    return (buf.f_bavail * (uint64_t)(unsigned int)buf.f_bsize) >> 20;
  if ( statfs(*a1, &buf) == 0 )
    return (buf.f_bavail * (uint64_t)(unsigned int)buf.f_bsize) >> 20;
  v17 = (int)(uintptr_t)(statfs(*a1, &buf));
  if ( v17 == 0 )
    return (buf.f_bavail * (uint64_t)(unsigned int)buf.f_bsize) >> 20;
  do
    v1 = pthread_mutex_lock((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
  while ( v1 == 4 );
  v4 = v1;
  if ( v1 != 0 )
  {
    v16 = (int)(uintptr_t)(sub_18F81E0(v3, v2));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v21), "boost: mutex lock failed in pthread_mutex_lock", (int)(uintptr_t)(&v18));
    sub_19042E0(v23, &v21);
    g4_std::string::Destroy(&v21);
    v23[2] = v4;
    v23[3] = v16;
    v23[4] = (uint32_t)(uintptr_t)(&dword_213B814);
    v23[0] = ((uint32_t)(uintptr_t)&off_20495E0);
    std::terminate();
  }
  v19[0] = (int)(uintptr_t)(&dword_213B814);
  v5 = __builtin_abs(v17);
  for ( i = v25; ; --i )
  {
    *(i - 1) = v5 % 0xA + 48;
    v5 /= 0xAu;
    if ( v5 == 0 )
      break;
  }
  if ( v17 < 0 )
  {
    v7 = i - 2;
    *(i - 2) = 45;
  }
  else
  {
    v7 = i - 1;
  }
  sub_193A9B0((int)(uintptr_t)(v19), 0, dword_213B808[0], v7, v25 - v7);
  do
    v8 = pthread_mutex_unlock((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
  while ( v8 == 4 );
  v11 = v8;
  if ( v8 != 0 )
  {
    v15 = (int)(uintptr_t)(sub_18F81E0(v10, v9));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v22), "boost: mutex unlock failed in pthread_mutex_unlock", (int)(uintptr_t)(&v18) + 1);
    sub_19042E0(v24, &v22);
    g4_std::string::Destroy(&v22);
    v24[3] = v15;
    v24[2] = v11;
    v24[4] = (uint32_t)(uintptr_t)(&dword_213B814);
    v24[0] = ((uint32_t)(uintptr_t)&off_20495E0);
    std::terminate();
  }
  g4_std::string::construct_copy(&v20, &glotv3::errors::FREE_SPACE_DETECTION_FAILED);
  g4_std::string::append_str(&v20, v19);
  glotv3::Glotv3Logger::WriteLog(&v20);
  v12 = (void *)(v20 - 12);
  if ( (uint32_t *)(v20 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v20 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v12);
  }
  v13 = (void *)(v19[0] - 12);
  if ( (uint32_t *)(v19[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v19[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v13);
  }
  return 0;
}


