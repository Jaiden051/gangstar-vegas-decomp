#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyDecls.h"
#include "glf_NsLogStream.h"

// ----------------------------------------------------------------------------
// Function: glf::NsLogStream::Print  (binary VA: 0xc91420)
// Original: glf::NsLogStream::Print
// ----------------------------------------------------------------------------
int glf::NsLogStream::Print(glf::NsLogStream::Self *self, const glf::PrintParams::Self *a2)
{
  int v2;
  size_t v3;
  uint32_t *v4;
  uint32_t *v5;
  size_t *v6;
  uint32_t *v7;
  uint32_t *v8;
  size_t v10;
  size_t v11;
  uint32_t *finalStr;
  uint32_t *tmpStr1;
  uint32_t *tmpStr2;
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
  LibstdcxxStringStream ss;

  sub_1900810(ss.ios_base_data);
  ss.ios_base_data[28] = 0;
  ss.ios_fill_init = 0;
  ss.ios_rdbuf = 0;
  ss.ios_ctype = 0;
  ss.ios_num_put = 0;
  ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  ss.ios_num_get = 0;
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
  if ( glf::LogStream::IsInfoEnabled((int)(uintptr_t)(self), 2) && **((uint8_t **)a2 + 3) != 0 )
  {
    const char *tag = *((const char **)a2 + 3);
    g4_std_compat::ostream_write(&ss.ostream_vptr, "[", 1);
    v10 = strlen(tag);
    g4_std_compat::ostream_write(&ss.ostream_vptr, tag, v10);
    g4_std_compat::ostream_write(&ss.ostream_vptr, "]", 1);
  }
  if ( glf::LogStream::IsInfoEnabled((int)(uintptr_t)(self), 4) )
  {
    const char *lvl = (const char *)(uintptr_t)(glf::gLogLevelNames[*((uint32_t *)a2 + 4)]);
    g4_std_compat::ostream_write(&ss.ostream_vptr, "[lvl:", 5);
    if ( lvl != nullptr )
    {
      v11 = strlen(lvl);
      g4_std_compat::ostream_write(&ss.ostream_vptr, lvl, v11);
    }
    else
    {
      char *iosPtr = (char *)&ss.ostream_vptr + (uint32_t)(uintptr_t)(*(ss.ostream_vptr - 3));
      sub_1911530(iosPtr, *(uint32_t *)(iosPtr + 20) | 1);
    }
    g4_std_compat::ostream_write(&ss.ostream_vptr, "]", 1);
  }
  if ( glf::LogStream::IsInfoEnabled((int)(uintptr_t)(self), 8) )
  {
    int tid = *((uint32_t *)a2 + 5);
    g4_std_compat::ostream_write(&ss.ostream_vptr, "[tid:", 5);
    v2 = (int)(uintptr_t)(g4_std::ostream::op_shl_int(&ss.ostream_vptr, tid));
    g4_std_compat::ostream_write(v2, "]", 1);
  }
  if ( *(uint32_t *)a2 != 0 )
  {
    const char *msg = *(const char **)a2;
    v3 = strlen(msg);
    g4_std_compat::ostream_write(&ss.ostream_vptr, msg, v3);
  }
  else
  {
    char *iosPtr = (char *)&ss.ostream_vptr + (uint32_t)(uintptr_t)(*(ss.ostream_vptr - 3));
    sub_1911530(iosPtr, *(uint32_t *)(iosPtr + 20) | 1);
  }
  v4 = &dword_213B814;
  finalStr = &dword_213B814;
  if ( ss.out_cur == nullptr )
  {
    g4_std::string::assign_str(&finalStr, &ss.sb_str);
    goto LABEL_27;
  }
  if ( ss.out_cur <= ss.in_end )
  {
    uint8_t *beg = ss.out_beg;
    if ( ss.in_end == beg )
      goto LABEL_26;
    size_t len;
    if ( beg != nullptr )
    {
      len = ss.in_end - beg;
      v6 = (size_t *)sub_1938930(len, 0);
      v4 = (uint32_t *)(v6 + 3);
      if ( len == 1 )
      {
        *((uint8_t *)v6 + 12) = *beg;
LABEL_24:
        if ( v6 != (size_t *)(uintptr_t)(dword_213B808) )
        {
          v6[2] = 0;
          *v6 = len;
          *((uint8_t *)v4 + len) = 0;
        }
LABEL_26:
        tmpStr1 = v4;
        g4_std::string::assign_str(&finalStr, &tmpStr1);
        v5 = tmpStr1 - 3;
        if ( tmpStr1 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(tmpStr1 - 1, 0xFFFFFFFF) <= 0 )
          goto LABEL_19;
        goto LABEL_27;
      }
    }
    else
    {
      if ( ss.in_end != nullptr )
        goto LABEL_36;
      v6 = (size_t *)sub_1938930(0, 0);
      v4 = (uint32_t *)(v6 + 3);
      len = 0;
    }
    memcpy(v4, beg, len);
    goto LABEL_24;
  }
  if ( ss.out_cur == ss.out_beg )
    goto LABEL_17;
  if ( ss.out_beg == nullptr )
LABEL_36:
    sub_18FFFD0("basic_string::_S_construct null not valid");
  {
    uint8_t *beg = ss.out_beg;
    size_t len = ss.out_cur - beg;
    size_t *rep = (size_t *)sub_1938930(len, 0);
    v4 = (uint32_t *)(rep + 3);
    if ( len == 1 )
      *((uint8_t *)rep + 12) = *beg;
    else
      memcpy(v4, beg, len);
    if ( rep != (size_t *)(uintptr_t)(dword_213B808) )
    {
      rep[2] = 0;
      *rep = len;
      *((uint8_t *)rep + len + 12) = 0;
    }
  }
LABEL_17:
  tmpStr2 = v4;
  g4_std::string::assign_str(&finalStr, &tmpStr2);
  v5 = tmpStr2 - 3;
  if ( tmpStr2 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(tmpStr2 - 1, 0xFFFFFFFF) <= 0 )
LABEL_19:
    g4_std::string::Rep::M_destroy(v5);
LABEL_27:
  glf::MyNsLog();
  v7 = finalStr - 3;
  if ( v7 != dword_213B808
    && (int32_t)__sync_fetch_and_add(finalStr - 1, 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  ss.ios_base_data[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  ss.sb_vptr = (uint32_t)(uintptr_t)(&off_20AADA8);
  v8 = ss.sb_str - 3;
  if ( v8 != dword_213B808 && (int32_t)__sync_fetch_and_add(ss.sb_str - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v8);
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
  return sub_1900B90(ss.ios_base_data);
}

// ----------------------------------------------------------------------------
// Function: glf::NsLogStream::Destroy  (binary VA: 0xc92e80)
// Original: glf::NsLogStream::~NsLogStream
// ----------------------------------------------------------------------------
void glf::NsLogStream::Destroy(glf::NsLogStream::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206D470);
}

// ----------------------------------------------------------------------------
// Function: glf::NsLogStream::Destroy_eac92f90  (binary VA: 0xc92f90)
// Original: glf::NsLogStream::~NsLogStream
// ----------------------------------------------------------------------------
void glf::NsLogStream::Destroy_eac92f90(glf::NsLogStream::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_206D470);
  glf::MemObject::opDelete(self);
}


