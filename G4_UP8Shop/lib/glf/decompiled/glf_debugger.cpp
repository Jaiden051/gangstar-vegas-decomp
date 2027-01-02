#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "glf_debugger.h"
extern "C" void g4r_c8fe50(void);












// recovered bodies (sources/Recovered)
extern "C" void g4r_c90a30(void);
extern "C" void g4r_c95d20(void);

namespace {
struct LibstdcxxStringStream {
  int (**istream_vptr)(int);
  int gcount;
  int (**ostream_vptr)(int);
  uint32_t sb_vptr;
  uint32_t in_beg;
  uint32_t in_cur;
  uint8_t *in_end;
  uint8_t *out_beg;
  uint8_t *out_cur;
  int out_end;
  uint32_t sb_locale;
  uint32_t sb_mode;
  uint32_t *sb_str;
  uint32_t ios_base_data[29];
  int16_t ios_fill_init;
  int ios_rdbuf;
  int ios_ctype;
  int ios_num_put;
  int ios_num_get;
};
static_assert(sizeof(LibstdcxxStringStream) == 188, "stringstream layout mismatch");

static void InitJsonStringStream(LibstdcxxStringStream &ss)
{
  sub_1900810(ss.ios_base_data);
  ss.ios_base_data[28] = 0;
  ss.ios_fill_init = 0;
  ss.ios_rdbuf = 0;
  ss.ios_ctype = 0;
  ss.ios_num_put = 0;
  ss.ios_num_get = 0;
  ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  ss.gcount = 0;
  sub_19119D0((char *)&ss.istream_vptr + (uint32_t)(uintptr_t)(*(ss.istream_vptr - 3)), 0);
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&ss.ostream_vptr + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&ss.ostream_vptr + (uint32_t)(uintptr_t)(*(ss.ostream_vptr - 3)), 0);
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  ss.in_beg = 0;
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  ss.in_cur = 0;
  ss.in_end = nullptr;
  ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  ss.out_beg = nullptr;
  ss.out_cur = nullptr;
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  ss.out_end = 0;
  ss.sb_vptr = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(&ss.sb_locale);
  ss.sb_mode = 24;
  ss.sb_vptr = (uint32_t)(uintptr_t)(&off_20AADA8);
  ss.sb_str = &dword_213B814;
  sub_19119D0(ss.ios_base_data, &ss.sb_vptr);
}

static void FinishJsonStringStream(LibstdcxxStringStream &ss, glf::debugger::JsonWriter::Self *dst)
{
  uint32_t *outStr = &dword_213B814;
  uint32_t *built = &dword_213B814;
  if ( ss.out_cur == nullptr )
  {
    g4_std::string::assign_str(&outStr, &ss.sb_str);
  }
  else
  {
    uint8_t *endPtr = (ss.out_cur > ss.in_end) ? ss.out_cur : ss.in_end;
    uint8_t *begPtr = ss.out_beg;
    if ( endPtr != begPtr )
    {
      if ( begPtr == nullptr )
        sub_18FFFD0("basic_string::_S_construct null not valid");
      size_t len = (size_t)(endPtr - begPtr);
      size_t *rep = (size_t *)sub_1938930(len, 0);
      built = (uint32_t *)(rep + 3);
      if ( len == 1 )
        *((uint8_t *)rep + 12) = *begPtr;
      else
        memcpy(built, begPtr, len);
      if ( rep != (size_t *)(uintptr_t)(dword_213B808) )
      {
        rep[2] = 0;
        *rep = len;
        *((uint8_t *)built + len) = 0;
      }
    }
    uint32_t *tmp = built;
    g4_std::string::assign_str(&outStr, &tmp);
    uint32_t *tmpRep = tmp - 3;
    if ( tmpRep != dword_213B808 && (int32_t)__sync_fetch_and_add(tmp - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(tmpRep);
  }
  g4_std::string::assign_str(dst, &outStr);
  uint32_t *outRep = outStr - 3;
  if ( outRep != dword_213B808 && (int32_t)__sync_fetch_and_add(outStr - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(outRep);
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  ss.sb_vptr = (uint32_t)(uintptr_t)(&off_20AADA8);
  uint32_t *sbRep = ss.sb_str - 3;
  if ( sbRep != dword_213B808 && (int32_t)__sync_fetch_and_add(ss.sb_str - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(sbRep);
  ss.sb_vptr = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(&ss.sb_locale);
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&ss.ostream_vptr + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  ss.gcount = 0;
  ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(ss.ios_base_data);
}
} // namespace

// ----------------------------------------------------------------------------
// Function: glf::debugger::op_std_map_std_string_std_string_const  (binary VA: 0xc8fe50)
// Original: glf::debugger::operator<<<std::map<std::string,std::string> const>
// ----------------------------------------------------------------------------
int glf::debugger::op_std_map_std_string_std_string_const(int *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_c8fe50)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::JsonWriter::Insert_string_b32a05  (binary VA: 0xc90a30)
// Original: glf::debugger::JsonWriter::Insert<std::string>
// ----------------------------------------------------------------------------
int glf::debugger::JsonWriter::Insert_string_b32a05(int *a1, uint32_t *a2, int a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_c90a30)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Alloc  (binary VA: 0xc93540)
// Original: glf::debugger::Alloc
// ----------------------------------------------------------------------------
void * glf::debugger::Alloc(size_t self)
{
  return malloc(self);
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Free  (binary VA: 0xc93570)
// Original: glf::debugger::Free
// ----------------------------------------------------------------------------
void glf::debugger::Free(glf::debugger::Self *self)
{
  free(self);
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::GetLock  (binary VA: 0xc935a0)
// Original: glf::debugger::GetLock
// ----------------------------------------------------------------------------
int glf::debugger::GetLock()
{
  pthread_mutex_t *v1;
  int v2;

  if ( byte_20DF3F0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20DF3F0) != 0 )
  {
    v1 = (pthread_mutex_t *)glf::debugger::Alloc(0x54u);
    v2 = (int)(uintptr_t)(v1);
    if ( v1 != nullptr )
      glf::DebuggerMutex::Construct(v1, 1);
    dword_20DF400 = v2;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_20DF3F0);
  }
  return dword_20DF400;
}



// ============================================================================
// Address:   0xc93630 (size: 35 bytes)
// Symbol:    _ZN3glf8debugger10ScopeMutexC1Ev
// Demangled: glf::debugger::ScopeMutex::ScopeMutex(void)
// ============================================================================
// Alternative name is '_ZN3glf8debugger10ScopeMutexC2Ev'
struct glf::debugger::ScopeMutex::Self *glf::debugger::ScopeMutex::ScopeMutex()
{
  pthread_mutex_t **Lock;

  Lock = (pthread_mutex_t **)glf::debugger::GetLock();
  return (struct glf::debugger::ScopeMutex::Self *)glf::DebuggerMutex::Lock(Lock);
}
// ----------------------------------------------------------------------------
// Function: glf::debugger::ScopeMutex::Destroy  (binary VA: 0xc93660)
// Original: glf::debugger::ScopeMutex::~ScopeMutex
// ----------------------------------------------------------------------------
void glf::debugger::ScopeMutex::Destroy()
{
  pthread_mutex_t **Lock;

  Lock = (pthread_mutex_t **)glf::debugger::GetLock();
  glf::DebuggerMutex::Unlock(Lock);
}



// ============================================================================
// Address:   0xc93690 (size: 27 bytes)
// Symbol:    _ZN3glf8debugger10JsonWriterC1Ev
// Demangled: glf::debugger::JsonWriter::JsonWriter(void)
// ============================================================================
// Alternative name is '_ZN3glf8debugger10JsonWriterC2Ev'
struct glf::debugger::JsonWriter::Self *glf::debugger::JsonWriter::JsonWriter(glf::debugger::JsonWriter::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  return self;
}
// ----------------------------------------------------------------------------
// Function: glf::debugger::JsonWriter::Write  (binary VA: 0xc936b0)
// Original: glf::debugger::JsonWriter::Write
// ----------------------------------------------------------------------------
int glf::debugger::JsonWriter::Write(glf::debugger::JsonWriter::Self *self, int a2)
{
  LibstdcxxStringStream ss;
  InitJsonStringStream(ss);
  g4_std::ostream::op_shl_int(&ss.ostream_vptr, a2);
  FinishJsonStringStream(ss, self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::JsonWriter::Write  (binary VA: 0xc93c10)
// Original: glf::debugger::JsonWriter::Write
// ----------------------------------------------------------------------------
int glf::debugger::JsonWriter::Write(glf::debugger::JsonWriter::Self *self, unsigned int a2)
{
  LibstdcxxStringStream ss;
  InitJsonStringStream(ss);
  sub_192D8B0(&ss.ostream_vptr, a2);
  FinishJsonStringStream(ss, self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::JsonWriter::Write  (binary VA: 0xc94170)
// Original: glf::debugger::JsonWriter::Write
// ----------------------------------------------------------------------------
int glf::debugger::JsonWriter::Write(glf::debugger::JsonWriter::Self *self, int64_t a2)
{
  LibstdcxxStringStream ss;
  InitJsonStringStream(ss);
  sub_192DD40(&ss.ostream_vptr, a2, HIDWORD(a2));
  FinishJsonStringStream(ss, self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::JsonWriter::Write  (binary VA: 0xc94720)
// Original: glf::debugger::JsonWriter::Write
// ----------------------------------------------------------------------------
int glf::debugger::JsonWriter::Write(glf::debugger::JsonWriter::Self *self, uint64_t a2)
{
  LibstdcxxStringStream ss;
  InitJsonStringStream(ss);
  sub_192DF90(&ss.ostream_vptr, a2, HIDWORD(a2));
  FinishJsonStringStream(ss, self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::JsonWriter::Write_eac94cd0  (binary VA: 0xc94cd0)
// Original: glf::debugger::JsonWriter::Write
// ----------------------------------------------------------------------------
int glf::debugger::JsonWriter::Write_eac94cd0(glf::debugger::JsonWriter::Self *self, int64_t a2)
{
  LibstdcxxStringStream ss;
  InitJsonStringStream(ss);
  g4_std::ostream::op_shl_double(&ss.ostream_vptr, a2);
  FinishJsonStringStream(ss, self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::JsonWriter::Write  (binary VA: 0xc95250)
// Original: glf::debugger::JsonWriter::Write
// ----------------------------------------------------------------------------
int glf::debugger::JsonWriter::Write(glf::debugger::JsonWriter::Self *self, float a2)
{
  LibstdcxxStringStream ss;
  InitJsonStringStream(ss);
  g4_std::ostream::op_shl_double(&ss.ostream_vptr, COERCE__INT64(a2));
  FinishJsonStringStream(ss, self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::JsonWriter::Write  (binary VA: 0xc957b0)
// Original: glf::debugger::JsonWriter::Write
// ----------------------------------------------------------------------------
int glf::debugger::JsonWriter::Write(glf::debugger::JsonWriter::Self *self, char a2)
{
  LibstdcxxStringStream ss;
  InitJsonStringStream(ss);
  *(uint32_t *)((char *)&ss.ostream_vptr + (uint32_t)(uintptr_t)(*(ss.ostream_vptr - 3)) + 12) |= 1u;
  sub_192DB00(&ss.ostream_vptr, a2);
  FinishJsonStringStream(ss, self);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::JsonWriter::Write  (binary VA: 0xc95d20)
// Original: glf::debugger::JsonWriter::Write
// ----------------------------------------------------------------------------
int glf::debugger::JsonWriter::Write(int a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_c95d20)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::JsonWriter::Write  (binary VA: 0xc95e30)
// Original: glf::debugger::JsonWriter::Write
// ----------------------------------------------------------------------------
int glf::debugger::JsonWriter::Write(glf::debugger::JsonWriter::Self *self, char *s)
{
  size_t v2;
  void *v3;
  void *v4;
  void *v5;
  int v7;
  int v8[4];
  int v9[3];
  int v10[4];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v8), "\"", (int)(uintptr_t)(&v7));
  g4_std::string::construct_copy(v9, v8);
  v2 = strlen(s);
  g4_std::string::append((int)(uintptr_t)(v9), s, v2);
  g4_std::string::construct_copy(v10, v9);
  g4_std::string::append((int)(uintptr_t)(v10), "\"", 1u);
  g4_std::string::assign_str(self, v10);
  v3 = (void *)(v10[0] - 12);
  if ( (uint32_t *)(v10[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v10[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  v4 = (void *)(v9[0] - 12);
  if ( (uint32_t *)(v9[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v9[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  v5 = (void *)(v8[0] - 12);
  if ( (uint32_t *)(v8[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::JsonWriter::Clear  (binary VA: 0xc95f60)
// Original: glf::debugger::JsonWriter::Clear
// ----------------------------------------------------------------------------
int glf::debugger::JsonWriter::Clear(glf::debugger::JsonWriter::Self *self)
{
  return (int)(uintptr_t)(g4_std::string::clear(self, 0, *(uint32_t *)(*(uint32_t *)self - 12), 0));
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::GetInstanceName  (binary VA: 0xc95fa0)
// Original: glf::debugger::Tweakable::GetInstanceName
// ----------------------------------------------------------------------------
int glf::debugger::Tweakable::GetInstanceName(glf::debugger::Tweakable::Self *self)
{
  return *((uint32_t *)self + 16);
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::WriteValues  (binary VA: 0xc95fb0)
// Original: glf::debugger::Tweakable::WriteValues
// ----------------------------------------------------------------------------
void glf::debugger::Tweakable::WriteValues()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::OnSetValue  (binary VA: 0xc95fc0)
// Original: glf::debugger::Tweakable::OnSetValue
// ----------------------------------------------------------------------------
void glf::debugger::Tweakable::OnSetValue()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::Construct  (binary VA: 0xc95fd0)
// Original: glf::debugger::Tweakable::Tweakable
// ----------------------------------------------------------------------------
glf::debugger::Tweakable::Self * glf::debugger::Tweakable::Construct(glf::debugger::Tweakable::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206DC60);
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 16) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)((char *)self + 12);
  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)((char *)self + 12);
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 17) = 0;
  *((uint32_t *)self + 18) = 0;
  *((uint32_t *)self + 19) = 0;
  *((uint32_t *)self + 20) = 0;
  *((uint8_t *)self + 84) = 0;
  *((uint32_t *)self + 15) = (uint32_t)(uintptr_t)((char *)self + 4);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::SetValuesFromXML  (binary VA: 0xc96080)
// Original: glf::debugger::Tweakable::SetValuesFromXML
// ----------------------------------------------------------------------------
void glf::debugger::Tweakable::SetValuesFromXML()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::LoadXML  (binary VA: 0xc96090)
// Original: glf::debugger::Tweakable::LoadXML
// ----------------------------------------------------------------------------
void glf::debugger::Tweakable::LoadXML(glf::debugger::Tweakable::Self *self, glf::IOStream::Self *a2)
{
  int v2;
  size_t n;
  int v4;
  int v5;
  int v6;
  void *v7;
  char *s;
  uint16_t v9[17];

  G4_VCALL<void>(a2, 60, 0, 0);
  v2 = G4_VCALL<int>(a2, 52);
  s = nullptr;
  n = v2 + 1;
  if ( v2 != -1 )
  {
    s = (char *)opNew(v2 + 1);
    memset(s, 0, n);
  }
  v4 = G4_VCALL<int>(a2, 52);
  if ( v4 > 0 )
  {
    v5 = 0;
    do
    {
      v6 = G4_VCALL<int>(a2, 12, &s[v5], v4);
      v4 -= v6;
      v5 += v6;
    }
    while ( v4 > 0 );
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9[1]), s, (int)(uintptr_t)(v9));
  glf::debugger::Tweakable::SetValuesFromXML();
  v7 = (void *)(*(uint32_t *)&v9[1] - 12);
  if ( (uint32_t *)(*(uint32_t *)&v9[1] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v9[1] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  if ( s != nullptr )
    opDelete(s);
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::LoadXML  (binary VA: 0xc961c0)
// Original: glf::debugger::Tweakable::LoadXML
// ----------------------------------------------------------------------------
void glf::debugger::Tweakable::LoadXML(glf::debugger::Tweakable::Self *self, const char *a2)
{
  uint32_t v2[13];

  glf::FileStreamImpl::Construct((glf::IOStream::Self *)v2, (int)(uintptr_t)(a2), 1);
  v2[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  if ( (uint8_t)glf::Stream::IsOpened((glf::Stream::Self *)v2) != 0 )
    glf::debugger::Tweakable::LoadXML(self, (glf::IOStream::Self *)v2);
  v2[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  glf::FileStreamImpl::Destroy((glf::FileStreamImpl::Self *)v2);
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::SaveXML  (binary VA: 0xc96250)
// Original: glf::debugger::Tweakable::SaveXML
// ----------------------------------------------------------------------------
void glf::debugger::Tweakable::SaveXML(glf::debugger::Tweakable::Self *self, const char *a2)
{
  char *v2;
  char *v3;
  alignas(16) uint32_t v4[13];

  glf::FileStreamImpl::Construct((glf::IOStream::Self *)v4, (int)(uintptr_t)(a2), 18);
  v4[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  if ( (uint8_t)glf::Stream::IsOpened((glf::Stream::Self *)v4) != 0 )
  {
    v3 = (char *)&dword_213B814;
    G4_VCALL<void>(self, 12, &v3);
    glf::FileStreamImpl::Write((glf::FileStreamImpl::Self *)v4, v3, *((uint32_t *)v3 - 3));
    v2 = v3 - 12;
    if ( v3 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v3 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v2);
  }
  v4[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  glf::FileStreamImpl::Destroy((glf::FileStreamImpl::Self *)v4);
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::GetPersistentName  (binary VA: 0xc96330)
// Original: glf::debugger::Tweakable::GetPersistentName
// ----------------------------------------------------------------------------
glf::debugger::Tweakable::Self * glf::debugger::Tweakable::GetPersistentName(glf::debugger::Tweakable::Self *self, int a2)
{
  char *v2;
  int v4;

  v2 = (char *)G4_VCALL<int>(a2, 8);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(self), v2, (int)(uintptr_t)(&v4));
  g4_std::string::append((int)(uintptr_t)(self), ".xml", 4u);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::LoadPersistent  (binary VA: 0xc963a0)
// Original: glf::debugger::Tweakable::LoadPersistent
// ----------------------------------------------------------------------------
void glf::debugger::Tweakable::LoadPersistent(glf::debugger::Tweakable::Self *self)
{
  void *v1;
  uint32_t nameStr;
  uint32_t fileStream[13];

  glf::debugger::Tweakable::GetPersistentName((glf::debugger::Tweakable::Self *)&nameStr, (int)(uintptr_t)(self));
  glf::FileStreamImpl::Construct((glf::IOStream::Self *)fileStream, nameStr, 4097);
  fileStream[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  v1 = (void *)(nameStr - 12);
  if ( (uint32_t *)(nameStr - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(nameStr - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  if ( (uint8_t)glf::Stream::IsOpened((glf::Stream::Self *)fileStream) != 0 )
    glf::debugger::Tweakable::LoadXML(self, (glf::IOStream::Self *)fileStream);
  fileStream[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  glf::FileStreamImpl::Destroy((glf::FileStreamImpl::Self *)fileStream);
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::SetPersistent  (binary VA: 0xc96480)
// Original: glf::debugger::Tweakable::SetPersistent
// ----------------------------------------------------------------------------
void glf::debugger::Tweakable::SetPersistent(glf::debugger::Tweakable::Self *self)
{
  *((uint8_t *)self + 84) = 1;
  glf::debugger::Tweakable::LoadPersistent(self);
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::SavePersistent  (binary VA: 0xc964b0)
// Original: glf::debugger::Tweakable::SavePersistent
// ----------------------------------------------------------------------------
void glf::debugger::Tweakable::SavePersistent(glf::debugger::Tweakable::Self *self)
{
  glf::debugger::Tweakable::Self *v1;
  void *v2;
  char *v3;
  alignas(16) void *v4;
  alignas(8) int v5;
  uint32_t v6[16];

  v6[15] = (uint32_t)(uintptr_t)(&self);
  v1 = self;
  glf::debugger::Tweakable::GetPersistentName((glf::debugger::Tweakable::Self *)&v5, (int)(uintptr_t)(self));
  glf::FileStreamImpl::Construct((glf::IOStream::Self *)v6, v5, 4122);
  v6[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  v2 = (void *)(v5 - 12);
  if ( (uint32_t *)(v5 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  if ( (uint8_t)glf::Stream::IsOpened((glf::Stream::Self *)v6) != 0 )
  {
    v4 = &dword_213B814;
    G4_VCALL<void>(v1, 12, &v4);
    glf::FileStreamImpl::Write((glf::FileStreamImpl::Self *)v6, v4, *((uint32_t *)v4 - 3));
    v3 = (char *)v4 - 12;
    if ( (char *)v4 - 12 != (char *)dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)v4 - 1, 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v3);
    }
  }
  v6[0] = ((uint32_t)(uintptr_t)&off_2048D28);
  glf::FileStreamImpl::Destroy((glf::FileStreamImpl::Self *)v6);
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::GetType  (binary VA: 0xc965d0)
// Original: glf::debugger::Tweakable::GetType
// ----------------------------------------------------------------------------
int glf::debugger::Tweakable::GetType(int a1, int a2)
{
  int v2;
  int v3;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;

  v2 = g4_std::string::compare(a2, "int");
  v3 = 1;
  if ( v2 != 0 )
  {
    v5 = g4_std::string::compare(a2, "float");
    v3 = 2;
    if ( v5 != 0 )
    {
      v6 = g4_std::string::compare(a2, "string");
      v3 = 3;
      if ( v6 != 0 )
      {
        v7 = g4_std::string::compare(a2, "bool");
        v3 = 4;
        if ( v7 != 0 )
        {
          v8 = g4_std::string::compare(a2, "color");
          v3 = 5;
          if ( v8 != 0 )
          {
            v9 = g4_std::string::compare(a2, "colorf");
            v3 = 6;
            if ( v9 != 0 )
            {
              v10 = g4_std::string::compare(a2, "vector2d");
              v3 = 7;
              if ( v10 != 0 )
              {
                v11 = g4_std::string::compare(a2, "vector3d");
                v3 = 8;
                if ( v11 != 0 )
                  return g4_std::string::compare(a2, "vector4d") == 0 ? 9 : 0;
              }
            }
          }
        }
      }
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::Color::Construct  (binary VA: 0xc96700)
// Original: glf::debugger::Tweakable::Color::Color
// ----------------------------------------------------------------------------
unsigned int glf::debugger::Tweakable::Color::Construct(uint8_t *a1, uint32_t *a2)
{
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  int v6;
  unsigned int v7;
  int v8;
  unsigned int v9;
  unsigned int result;
  unsigned int v11;
  unsigned int v12;

  v2 = *(uint32_t *)(*a2 - 12);
  if ( v2 <= 0 )
  {
    result = 0;
    LOBYTE(v12) = 0;
    LOBYTE(v11) = 0;
    LOBYTE(v9) = 0;
    goto LABEL_11;
  }
  v3 = v2 + *a2;
  v4 = 0;
  v5 = 0;
  v6 = 4 * v2;
  do
  {
    while ( 1 )
    {
      v7 = *(char *)(v3 - 1);
      if ( v7 <= 0xFF )
        LOWORD(v7) = *(uint16_t *)(tolower_tab_ + 2 * v7 + 2);
      if ( (uint8_t)(v7 - 48) > 9u )
        break;
      v5 |= ((char)v7 - 48) << ((v4) & 31);
LABEL_4:
      v4 += 4;
      --v3;
      if ( v4 == v6 )
        goto LABEL_10;
    }
    if ( (uint8_t)(v7 - 97) > 5u )
      goto LABEL_4;
    --v3;
    v8 = ((char)v7 - 87) << ((v4) & 31);
    v4 += 4;
    v5 |= v8;
  }
  while ( v4 != v6 );
LABEL_10:
  v9 = HIBYTE(v5);
  result = v5;
  v11 = (v5 & 0xFF0000) >> 16;
  v12 = v5 >> 8;
LABEL_11:
  a1[3] = v9;
  *a1 = v11;
  a1[1] = v12;
  a1[2] = result;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::Vector4d::Construct  (binary VA: 0xc967e0)
// Original: glf::debugger::Tweakable::Vector4d::Vector4d
// ----------------------------------------------------------------------------
char * glf::debugger::Tweakable::Vector4d::Construct(uint32_t *a1, char **a2)
{
  char *result;
  char *s;
  int v4;
  char *v5;
  int v6;
  char *v7;
  float v8; // xmm0_4
  char *v9;
  char *v10;
  uint16_t v11[3];
  char *nptr;

  result = (char *)a2;
  a1[2] = 0;
  a1[1] = 0;
  *a1 = 0;
  s = *a2;
  v4 = *((uint32_t *)*a2 - 3);
  *(uint32_t *)&v11[1] = 0;
  v5 = &s[v4];
  if ( v5 > s )
  {
    v6 = 0;
    do
    {
      v7 = strchr(s, 44);
      if ( v7 == nullptr )
        v7 = v5;
      v10 = v7;
      sub_193A970((int)(uintptr_t)(&nptr), s, v7 - s, (int)(uintptr_t)(v11));
      v8 = strtod(nptr, (char **)&v11[1]);
      *(float *)&a1[v6] = v8;
      s = v10 + 1;
      result = nptr;
      v9 = nptr - 12;
      if ( nptr - 12 != (char *)dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)nptr - 1, 0xFFFFFFFF) <= 0 )
      {
        result = (g4_std::string::Rep::M_destroy(v9), (char *)0);
      }
      ++v6;
    }
    while ( v5 > s && v6 <= 3 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::Vector3d::Construct  (binary VA: 0xc968f0)
// Original: glf::debugger::Tweakable::Vector3d::Vector3d
// ----------------------------------------------------------------------------
int glf::debugger::Tweakable::Vector3d::Construct(int a1, char **a2)
{
  int result;
  union {
    alignas(16) uint8_t _g4_raw[16];
    int64_t _m0;
    struct { uint8_t _p[8]; int _m; } _s1;
  } _g4_u0;
  int64_t &v3 = _g4_u0._m0;
  int &v4 = _g4_u0._s1._m;

  glf::debugger::Tweakable::Vector4d::Construct(&v3, a2);
  *(uint64_t *)a1 = v3;
  result = v4;
  *(uint32_t *)(a1 + 8) = v4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::Vector2d::Construct  (binary VA: 0xc96940)
// Original: glf::debugger::Tweakable::Vector2d::Vector2d
// ----------------------------------------------------------------------------
int glf::debugger::Tweakable::Vector2d::Construct(uint32_t *a1, char **a2)
{
  int result;
  union {
    alignas(16) uint8_t _g4_raw[16];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u0;
  int &v3 = _g4_u0._m0;
  int &v4 = _g4_u0._s1._m;

  glf::debugger::Tweakable::Vector4d::Construct(&v3, a2);
  *a1 = v3;
  result = v4;
  a1[1] = v4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::Colorf::Construct  (binary VA: 0xc96990)
// Original: glf::debugger::Tweakable::Colorf::Colorf
// ----------------------------------------------------------------------------
int glf::debugger::Tweakable::Colorf::Construct(uint32_t *a1, char **a2)
{
  int result;
  union {
    alignas(16) uint8_t _g4_raw[16];
    uint32_t _m0[3];
    struct { uint8_t _p[12]; int _m; } _s1;
  } _g4_u0;
  uint32_t (&v3)[3] = _g4_u0._m0;
  int &v4 = _g4_u0._s1._m;

  glf::debugger::Tweakable::Vector4d::Construct(v3, a2);
  *a1 = v3[0];
  a1[1] = v3[1];
  a1[2] = v3[2];
  result = v4;
  a1[3] = v4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::SetValue  (binary VA: 0xc969f0)
// Original: glf::debugger::Tweakable::SetValue
// ----------------------------------------------------------------------------
int glf::debugger::Tweakable::SetValue(int a1, int a2, int a3, const void **a4, const char **a5)
{
  int result;
  int v6;
  size_t v7;
  size_t v8;
  size_t v9;
  int v10;
  size_t v11;
  size_t v12;
  void *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  int v17;
  g4_int128_t *v18;
  uint32_t *v19;
  bool *v20;
  float *v21;
  float v22; // xmm0_4
  int *v23;
  int node;
  const void *keyData;
  char *endptr;
  uint32_t keyCopy;
  uint32_t colorVal;
  uint32_t vec2[2];
  uint32_t vec3[3];
  g4_int128_t colorf;
  uint32_t vec4[4];

  (void)a3;
  result = a2;
  v6 = *(uint32_t *)(a2 + 12);
  if ( v6 != 0 )
  {
    node = a2 + 8;
    keyData = *a4;
    v7 = *((uint32_t *)*a4 - 3);
    do
    {
      while ( 1 )
      {
        v8 = v7;
        v9 = *(uint32_t *)(*(uint32_t *)(v6 + 16) - 12);
        if ( v9 <= v7 )
          v8 = v9;
        result = memcmp(*(const void **)(v6 + 16), keyData, v8);
        v10 = v9 - v7;
        if ( result != 0 )
          v10 = result;
        if ( v10 < 0 )
          break;
        node = v6;
        v6 = *(uint32_t *)(v6 + 8);
        if ( v6 == 0 )
          goto LABEL_10;
      }
      v6 = *(uint32_t *)(v6 + 12);
    }
    while ( v6 != 0 );
LABEL_10:
    if ( a2 + 8 != node )
    {
      v11 = v7;
      v12 = *(uint32_t *)(*(uint32_t *)(node + 16) - 12);
      if ( v12 <= v7 )
        v11 = v12;
      result = memcmp(keyData, *(const void **)(node + 16), v11);
      if ( result == 0 )
        result = v7 - v12;
      if ( result >= 0 )
      {
        endptr = nullptr;
        switch ( *(uint32_t *)(node + 20) )
        {
          case 1:
            v23 = *(int **)(node + 24);
            *v23 = atoi(*a5);
            break;
          case 2:
            v21 = *(float **)(node + 24);
            v22 = strtod(*a5, &endptr);
            *v21 = v22;
            break;
          case 3:
            g4_std::string::assign_str(*(uint32_t *)(node + 24), a5);
            break;
          case 4:
            v20 = *(bool **)(node + 24);
            *v20 = g4_std::string::compare((int)(uintptr_t)(a5), "true") == 0;
            break;
          case 5:
            v19 = *(uint32_t **)(node + 24);
            glf::debugger::Tweakable::Color::Construct((uint8_t *)(&colorVal), (uint32_t *)(a5));
            *v19 = colorVal;
            break;
          case 6:
            v18 = *(g4_int128_t **)(node + 24);
            glf::debugger::Tweakable::Colorf::Construct((uint32_t *)(&colorf), (char **)a5);
            *v18 = colorf;
            break;
          case 7:
            v16 = *(uint32_t **)(node + 24);
            glf::debugger::Tweakable::Vector2d::Construct(vec2, (char **)a5);
            v17 = vec2[0];
            v16[1] = vec2[1];
            *v16 = v17;
            break;
          case 8:
            v15 = *(uint32_t **)(node + 24);
            glf::debugger::Tweakable::Vector3d::Construct((int)(uintptr_t)(vec3), (char **)a5);
            *v15 = vec3[0];
            v15[1] = vec3[1];
            v15[2] = vec3[2];
            break;
          case 9:
            v14 = *(uint32_t **)(node + 24);
            glf::debugger::Tweakable::Vector4d::Construct(vec4, (char **)a5);
            *v14 = vec4[0];
            v14[1] = vec4[1];
            v14[2] = vec4[2];
            v14[3] = vec4[3];
            break;
          default:
            break;
        }
        g4_std::string::construct_copy(&keyCopy, node + 16);
        G4_VCALL<void>(a1, 16, &keyCopy);
        result = keyCopy;
        v13 = (void *)(keyCopy - 12);
        if ( (uint32_t *)(keyCopy - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(keyCopy - 4), 0xFFFFFFFF) <= 0 )
        {
          return ((g4_std::string::Rep::M_destroy(v13)), (int)0);
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::WriteGroup  (binary VA: 0xc96cd0)
// Original: glf::debugger::Tweakable::WriteGroup
// ----------------------------------------------------------------------------
void glf::debugger::Tweakable::WriteGroup()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::SendValues  (binary VA: 0xc96ce0)
// Original: glf::debugger::Tweakable::SendValues
// ----------------------------------------------------------------------------
void glf::debugger::Tweakable::SendValues()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::Destroy  (binary VA: 0xc96cf0)
// Original: glf::debugger::Tweakable::~Tweakable
// ----------------------------------------------------------------------------
void glf::debugger::Tweakable::Destroy(void **self)
{
  int v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  int v5;

  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_206DC60));
  if ( *(self + 17) != nullptr )
    opDelete(*(self + 17));
  v1 = (int)(uintptr_t)(*(self + 16));
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  sub_7E9150(self + 1);
  if ( *(self + 11) != nullptr )
    opDelete(*(self + 11));
  v2 = (uint32_t *)(*(self + 9));
  v3 = (uint32_t *)(*(self + 8));
  if ( v2 != v3 )
  {
    do
    {
      v4 = (uint32_t *)(*v3 - 12);
      if ( v4 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v3 - 4), 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v4);
      ++v3;
    }
    while ( v2 != v3 );
    v3 = (uint32_t *)(*(self + 8));
  }
  if ( v3 != nullptr )
    opDelete(v3);
  g4_std::Rb_tree_string_pair_string_const_ed633f::M_erase(
    self + 2,
    *(self + 4));
  v5 = (int)(uintptr_t)(*(self + 1));
  if ( (uint32_t *)(v5 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v5 - 12));
  }
}

// ----------------------------------------------------------------------------
// Function: glf::debugger::Tweakable::Destroy_eac96e10  (binary VA: 0xc96e10)
// Original: glf::debugger::Tweakable::~Tweakable
// ----------------------------------------------------------------------------
void glf::debugger::Tweakable::Destroy_eac96e10(void **self)
{
  glf::debugger::Tweakable::Destroy(self);
  opDelete(self);
}


