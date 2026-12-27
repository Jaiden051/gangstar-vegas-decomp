#include "Core/Utils/DecompTypes.h"
#include "glitch_io_part01.h"
#include <algorithm>












// recovered bodies (sources/Recovered)
extern "C" void g4r_e897f0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_ed21b0(void);
extern "C" void g4r_ed2bb0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_e91710(void);
extern "C" void g4r_ee9380(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_e88180(void);
extern "C" void g4r_e8a7b0(void);
extern "C" void g4r_e91710(void);
extern "C" void g4r_e91c90(void);
extern "C" void g4r_e98460(void);
extern "C" void g4r_e988c0(void);
extern "C" void g4r_e98d90(void);
extern "C" void g4r_ee9380(void);
extern "C" void g4r_ee9920(void);
extern "C" void g4r_eec2c0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_e89d60(void);
extern "C" void g4r_e8d5f0(void);
extern "C" void g4r_e9dda0(void);
extern "C" void g4r_ea0000(void);
extern "C" void g4r_ec6e20(void);
extern "C" void g4r_ed1400(void);
extern "C" void g4r_ed22d0(void);
extern "C" void g4r_ed2340(void);
extern "C" void g4r_eeaae0(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_e88000(void);
}

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_e94db0(void);
void g4r_e95040(void);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLWriter::writeLineBreak  (binary VA: 0xe86200)
// Original: glitch::io::CXMLWriter::writeLineBreak
// ----------------------------------------------------------------------------
int glitch::io::CXMLWriter::writeLineBreak(glitch::io::CXMLWriter::Self *self)
{
  int result;

  result = *((uint32_t *)self + 2);
  if ( result != 0 )
    return G4_VCALL<int>(result, 12, "\n", 4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLWriter::writeXMLHeader  (binary VA: 0xe86240)
// Original: glitch::io::CXMLWriter::writeXMLHeader
// ----------------------------------------------------------------------------
int glitch::io::CXMLWriter::writeXMLHeader(glitch::io::CXMLWriter::Self *self)
{
  int result;
  int v2;
  size_t v3;
  typedef void (*_g4_t_v4)(int, const char *, size_t);
  typedef int _g4_t_v5[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v4)) > _g4_s0 ? (12u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v5)) > _g4_s1 ? (28u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 28u);

  result = *((uint32_t *)self + 2);
  if ( result != 0 )
  {
    v5[0] = 65279;
    G4_VCALL<void>(result, 12, v5, 4);
    v2 = *((uint32_t *)self + 2);
    v4 = *(void (**)(int, const char *, size_t))(*(uint32_t *)v2 + 12);
    v3 = wcslen((const wchar_t *)"<");
    v4(v2, "<", 4 * v3);
    result = G4_VCALL<int>(self, 36);
    *((uint8_t *)self + 16) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLWriter::writeClosingTag  (binary VA: 0xe862e0)
// Original: glitch::io::CXMLWriter::writeClosingTag
// ----------------------------------------------------------------------------
int glitch::io::CXMLWriter::writeClosingTag(glitch::io::CXMLWriter::Self *self, wchar_t *s)
{
  int result;
  int v3;
  bool v4;
  int v5;
  int v6;
  size_t v7;
  void (*v8)(int, wchar_t *, size_t);

  result = *((uint32_t *)self + 2);
  if ( result != 0 && s != nullptr )
  {
    v3 = *((uint32_t *)self + 3) - 1;
    v4 = *((uint32_t *)self + 3) == 1;
    *((uint32_t *)self + 3) = v3;
    if ( v3 >= 0 && !v4 && *((uint8_t *)self + 16) == 0 )
    {
      v5 = 0;
      do
      {
        ++v5;
        G4_VCALL<void>(result, 12, "\t", 4);
        result = *((uint32_t *)self + 2);
      }
      while ( v5 < (int32_t)(*((uint32_t *)self + 3)) );
    }
    G4_VCALL<void>(result, 12, "<", 8);
    v6 = *((uint32_t *)self + 2);
    v8 = *(void (**)(int, wchar_t *, size_t))(*(uint32_t *)v6 + 12);
    v7 = wcslen(s);
    v8(v6, s, 4 * v7);
    (*(void (**)(uint32_t, const char *, int))(**((uint32_t **)self + 2) + 12))(*((uint32_t *)self + 2), ">", 4);
    result = (*(int (**)(uint32_t))(**((uint32_t **)self + 2) + 16))(*((uint32_t *)self + 2));
    *((uint8_t *)self + 16) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLWriter::writeComment  (binary VA: 0xe863f0)
// Original: glitch::io::CXMLWriter::writeComment
// ----------------------------------------------------------------------------
int glitch::io::CXMLWriter::writeComment(glitch::io::CXMLWriter::Self *self, const wchar_t *a2)
{
  int result;

  result = *((uint32_t *)self + 2);
  if ( result != 0 && a2 != nullptr )
  {
    G4_VCALL<void>(result, 12, "<", 16);
    G4_VCALL<void>(self, 32, a2);
    return (*(int (**)(uint32_t, const char *, int))(**((uint32_t **)self + 2) + 12))(
             *((uint32_t *)self + 2),
             "-",
             12);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLWriter::writeText  (binary VA: 0xe86730)
// Original: glitch::io::CXMLWriter::writeText
// ----------------------------------------------------------------------------
wchar_t * glitch::io::CXMLWriter::writeText(glitch::io::CXMLWriter::Self *self, const wchar_t *a2)
{
  const wchar_t *v2;
  wchar_t *result;
  wchar_t *v4;
  wchar_t v5;
  bool v6;
  int v7;
  int v8;
  wchar_t v9;
  unsigned int v10;
  const wchar_t *v11;
  wchar_t *v12;
  wchar_t *v13;
  wchar_t *v14;
  int v15;
  typedef unsigned int _g4_t_v16;
  typedef const wchar_t *_g4_t_v17;
  typedef const wchar_t *_g4_t_v18;
  typedef int _g4_t_v19;
  typedef wchar_t *_g4_t_v20;
  typedef unsigned int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef wchar_t *_g4_t_v23[2];
  typedef wchar_t _g4_t_s[5];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v16)) > _g4_s0 ? (4u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v17)) > _g4_s1 ? (8u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v18)) > _g4_s2 ? (8u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v19)) > _g4_s3 ? (8u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v20)) > _g4_s4 ? (12u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v21)) > _g4_s5 ? (16u + sizeof(_g4_t_v21)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v22)) > _g4_s6 ? (20u + sizeof(_g4_t_v22)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v23)) > _g4_s7 ? (24u + sizeof(_g4_t_v23)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_s)) > _g4_s8 ? (32u + sizeof(_g4_t_s)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 4u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 8u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 8u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 12u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 16u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 20u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 24u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 32u);

  v2 = a2;
  result = *((wchar_t **)self + 2);
  if ( result != nullptr && a2 != nullptr )
  {
    v4 = (wchar_t *)&unk_20DF960;
    v5 = *a2;
    v6 = *a2 == 0;
    v23[0] = (wchar_t *)&unk_20DF960;
    if ( !v6 )
    {
      while ( 1 )
      {
        v7 = 0;
        if ( v5 != 38 )
          break;
LABEL_23:
        v18 = (const wchar_t *)(&off_20337E4)[2 * v7];
        v10 = wcslen(v18);
        v11 = v18;
        if ( v10 != 0 )
        {
          v12 = v23[0];
          v22 = *(v23[0] - 3);
          if ( v10 > 268435454 - v22 )
LABEL_39:
            sub_1900180("basic_string::append");
          v21 = v10 + v22;
          v16 = *(v23[0] - 2);
          if ( v10 + v22 > v16 || *(v23[0] - 1) > 0 )
          {
            if ( v18 >= v23[0] )
            {
              v20 = &v23[0][v22];
              if ( v18 <= v20 )
              {
LABEL_29:
                v15 = v11 - v12;
                if ( v21 != v16 || *(v12 - 1) > 0 )
                {
                  v19 = v15;
                  sub_E865E0(v23, v21);
                  v12 = v23[0];
                  v15 = v19;
                  v20 = &v23[0][*(v23[0] - 3)];
                }
                v11 = &v12[v15];
                if ( v10 != 1 )
                {
LABEL_32:
                  wmemcpy(v20, v11, v10);
LABEL_17:
                  v13 = v23[0];
                  if ( v23[0] - 3 != (wchar_t *)(g4_empty_rep_glw) )
                  {
                    *(v23[0] - 1) = 0;
                    *(v13 - 3) = v21;
                    v13[v21] = 0;
                  }
                  goto LABEL_19;
                }
LABEL_16:
                *v20 = *v11;
                goto LABEL_17;
              }
            }
LABEL_13:
            if ( v21 != v16 )
              goto LABEL_14;
LABEL_35:
            if ( *(v12 - 1) > 0 )
              goto LABEL_14;
          }
LABEL_36:
          v20 = &v12[v22];
          goto LABEL_15;
        }
LABEL_19:
        v5 = *++v2;
        if ( *v2 == 0 )
        {
          v4 = v23[0];
          result = *((wchar_t **)self + 2);
          goto LABEL_21;
        }
      }
      while ( 1 )
      {
        ++v7;
        v8 = dword_20337E0[2 * v7];
        if ( v8 == 0 )
          break;
        if ( v8 == v5 )
          goto LABEL_23;
      }
      v9 = *v2;
      s[1] = 0;
      s[0] = v9;
      v10 = wcslen(s);
      v11 = s;
      if ( v10 == 0 )
        goto LABEL_19;
      v12 = v23[0];
      v22 = *(v23[0] - 3);
      if ( v10 > 268435454 - v22 )
        goto LABEL_39;
      v21 = v10 + v22;
      v16 = *(v23[0] - 2);
      if ( v10 + v22 <= v16 && *(v23[0] - 1) <= 0 )
        goto LABEL_36;
      if ( v23[0] > s )
        goto LABEL_13;
      v20 = &v23[0][v22];
      if ( v20 >= s )
        goto LABEL_29;
      if ( v21 == v16 )
        goto LABEL_35;
LABEL_14:
      v17 = v11;
      sub_E865E0(v23, v21);
      v11 = v17;
      v20 = &v23[0][*(v23[0] - 3)];
LABEL_15:
      if ( v10 != 1 )
        goto LABEL_32;
      goto LABEL_16;
    }
LABEL_21:
    G4_VCALL<void>(result, 12, v4, 4 * *(v4 - 3));
    result = v23[0];
    v14 = v23[0] - 3;
    v6 = v23[0] - 3 == (wchar_t *)(g4_empty_rep_glw);
    *((uint8_t *)self + 16) = 1;
    if ( !v6 && __sync_fetch_and_add(result - 1, 0xFFFFFFFF) <= 0 )
      return (wchar_t *)gll_operator_delete_arr((int)(uintptr_t)(v14));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLWriter::Destroy  (binary VA: 0xe87920)
// Original: glitch::io::CXMLWriter::~CXMLWriter
// ----------------------------------------------------------------------------
void glitch::io::CXMLWriter::Destroy(volatile int32_t **self)
{
  *self = (volatile int32_t *)((uint32_t)(uintptr_t)&off_2080BC8);
  if ( *(self + 2) != nullptr )
    sub_5459C0(*(self + 2));
  *self = (volatile int32_t *)&off_20483C0;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLWriter::Destroy_eae87970  (binary VA: 0xe87970)
// Original: glitch::io::CXMLWriter::~CXMLWriter
// ----------------------------------------------------------------------------
void glitch::io::CXMLWriter::Destroy_eae87970(volatile int32_t **self)
{
  glitch::io::CXMLWriter::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLWriter::Construct  (binary VA: 0xe879b0)
// Original: glitch::io::CXMLWriter::CXMLWriter
// ----------------------------------------------------------------------------
int glitch::io::CXMLWriter::Construct(int a1, int *a2, uint8_t a3)
{
  int result;
  int v4;
  bool v5;

  result = a1;
  *(uint32_t *)(a1 + 4) = a3;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2080BC8);
  v4 = *a2;
  v5 = *a2 == 0;
  *(uint32_t *)(a1 + 8) = *a2;
  if ( !v5 )
    __sync_add_and_fetch((volatile int32_t *)(v4 + 4), 1u);
  *(uint32_t *)(a1 + 12) = 0;
  *(uint8_t *)(a1 + 16) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLWriter::writeAttribute  (binary VA: 0xe879f0)
// Original: glitch::io::CXMLWriter::writeAttribute
// ----------------------------------------------------------------------------
void glitch::io::CXMLWriter::writeAttribute(glitch::io::CXMLWriter::Self *self, wchar_t *s, const wchar_t *a3)
{
  size_t v3;
  int v4;
  void (*v5)(int, wchar_t *, size_t);

  if ( a3 != nullptr && s != nullptr )
  {
    (*(void (**)(uint32_t, const char *, int))(**((uint32_t **)self + 2) + 12))(*((uint32_t *)self + 2), " ", 4);
    v4 = *((uint32_t *)self + 2);
    v5 = *(void (**)(int, wchar_t *, size_t))(*(uint32_t *)v4 + 12);
    v3 = wcslen(s);
    v5(v4, s, 4 * v3);
    (*(void (**)(uint32_t, const char *, int))(**((uint32_t **)self + 2) + 12))(*((uint32_t *)self + 2), "=", 8);
    G4_VCALL<void>(self, 32, a3);
    (*(void (**)(uint32_t, const char *, int))(**((uint32_t **)self + 2) + 12))(*((uint32_t *)self + 2), "\"", 4);
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLWriter::writeElement  (binary VA: 0xe87ae0)
// Original: glitch::io::CXMLWriter::writeElement
// ----------------------------------------------------------------------------
int glitch::io::CXMLWriter::writeElement(glitch::io::CXMLWriter::Self *self, wchar_t *s, bool a3, wchar_t *a4, wchar_t *a5, wchar_t *a6, wchar_t *a7, wchar_t *a8, wchar_t *a9, wchar_t *a10, wchar_t *a11, wchar_t *a12, wchar_t *a13)
{
  int result;
  int i;
  int v15;
  void (*v16)(int, wchar_t *, size_t);
  size_t v17;
  int *v18;
  int v19;

  result = *((uint32_t *)self + 2);
  if ( result != 0 && s != nullptr )
  {
    for ( i = 0; i < (int32_t)(*((uint32_t *)self + 3)); result = *((uint32_t *)self + 2) )
    {
      ++i;
      G4_VCALL<void>(result, 12, "\t", 4);
    }
    G4_VCALL<void>(result, 12, "<", 4);
    v15 = *((uint32_t *)self + 2);
    v16 = *(void (**)(int, wchar_t *, size_t))(*(uint32_t *)v15 + 12);
    v17 = wcslen(s);
    v16(v15, s, 4 * v17);
    glitch::io::CXMLWriter::writeAttribute(self, a4, a5);
    glitch::io::CXMLWriter::writeAttribute(self, a6, a7);
    glitch::io::CXMLWriter::writeAttribute(self, a8, a9);
    glitch::io::CXMLWriter::writeAttribute(self, a10, a11);
    glitch::io::CXMLWriter::writeAttribute(self, a12, a13);
    v18 = *((int **)self + 2);
    v19 = *v18;
    if ( a3 )
    {
      result = (*(int (**)(int *, const char *, int))(v19 + 12))(v18, " ", 12);
    }
    else
    {
      result = (*(int (**)(int *, const char *, int))(v19 + 12))(v18, ">", 4);
      ++*((uint32_t *)self + 3);
    }
    *((uint8_t *)self + 16) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLWriter::writeElement  (binary VA: 0xe87c60)
// Original: glitch::io::CXMLWriter::writeElement
// ----------------------------------------------------------------------------
int glitch::io::CXMLWriter::writeElement(glitch::io::CXMLWriter::Self *a1, wchar_t *s, char a3, int *a4, int *a5)
{
  int *v5;
  int result;
  int v7;
  int v8;
  size_t v9;
  int v10;
  int v11;
  unsigned int v12;
  void (*v13)(int, wchar_t *, size_t);

  v5 = a5;
  result = *((uint32_t *)a1 + 2);
  if ( result != 0 && s != nullptr )
  {
    v7 = 0;
    if ( *((int *)a1 + 3) > 0 )
    {
      while ( 1 )
      {
        ++v7;
        G4_VCALL<void>(result, 12, "\t", 4);
        if ( v7 >= (int32_t)(*((uint32_t *)a1 + 3)) )
          break;
        result = *((uint32_t *)a1 + 2);
      }
      v5 = a5;
      result = *((uint32_t *)a1 + 2);
    }
    G4_VCALL<void>(result, 12, "<", 4);
    v8 = *((uint32_t *)a1 + 2);
    v13 = *(void (**)(int, wchar_t *, size_t))(*(uint32_t *)v8 + 12);
    v9 = wcslen(s);
    v13(v8, s, 4 * v9);
    v10 = *a4;
    if ( (unsigned int)(a4[1] - *a4) >> 2 != 0 )
    {
      v11 = *v5;
      v12 = 0;
      if ( (unsigned int)(v5[1] - *v5) >> 2 != 0 )
      {
        while ( 1 )
        {
          glitch::io::CXMLWriter::writeAttribute(a1, *(wchar_t **)(v10 + 4 * v12), *(const wchar_t **)(v11 + 4 * v12));
          ++v12;
          v10 = *a4;
          if ( v12 >= (a4[1] - *a4) >> 2 )
            break;
          v11 = *v5;
          if ( v12 >= (v5[1] - *v5) >> 2 )
          {
            if ( a3 != 0 )
              goto LABEL_10;
            goto LABEL_17;
          }
        }
      }
    }
    if ( a3 != 0 )
    {
LABEL_10:
      result = (*(int (**)(uint32_t, const char *, int))(**((uint32_t **)a1 + 2) + 12))(
                 *((uint32_t *)a1 + 2),
                 " ",
                 12);
    }
    else
    {
LABEL_17:
      result = (*(int (**)(uint32_t, const char *, int))(**((uint32_t **)a1 + 2) + 12))(*((uint32_t *)a1 + 2), ">", 4);
      ++*((uint32_t *)a1 + 3);
    }
    *((uint8_t *)a1 + 16) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipReader::getFileCount  (binary VA: 0xe87de0)
// Original: glitch::io::CZipReader::getFileCount
// ----------------------------------------------------------------------------
int glitch::io::CZipReader::getFileCount(glitch::io::CZipReader::Self *self)
{
  return -1431655765 * (((int32_t)(*((uint32_t *)self + 5) - *((uint32_t *)self + 4))) >> 4);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipReader::getFileInfo  (binary VA: 0xe87e00)
// Original: glitch::io::CZipReader::getFileInfo
// ----------------------------------------------------------------------------
int glitch::io::CZipReader::getFileInfo(glitch::io::CZipReader::Self *self, int a2)
{
  return *((uint32_t *)self + 4) + 48 * a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipReader::releaseUnusedPoolHandles  (binary VA: 0xe87e20)
// Original: glitch::io::CZipReader::releaseUnusedPoolHandles
// ----------------------------------------------------------------------------
int glitch::io::CZipReader::releaseUnusedPoolHandles(glitch::io::CZipReader::Self *self)
{
  unsigned int v1;
  volatile int32_t **v2;
  int v3;
  volatile int32_t **v4;
  int v6;

  v6 = 0;
  v1 = *((uint32_t *)self + 10);
  if ( v1 > 1 )
  {
    v2 = *((volatile int32_t ***)self + 8);
    v3 = *((uint32_t *)self + 7) + 4 * v1 - 4;
    v6 = ((int)(uintptr_t)(v2) - v3) >> 2;
    if ( v6 != 0 && (volatile int32_t **)v3 != v2 )
    {
      v4 = (volatile int32_t **)(*((uint32_t *)self + 7) + 4 * v1 - 4);
      do
      {
        if ( *v4 != nullptr )
          sub_5459C0(*v4);
        ++v4;
      }
      while ( v2 != v4 );
      *((uint32_t *)self + 8) = v3;
    }
  }
  return v6;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipReader::isValid  (binary VA: 0xe87eb0)
// Original: glitch::io::CZipReader::isValid
// ----------------------------------------------------------------------------
bool glitch::io::CZipReader::isValid(int a1)
{
  int v2;
  uint32_t v4[4];

  v2 = G4_VCALL<int>(a1, 36);
  G4_VCALL<void>(a1, 24, 0, 0);
  G4_VCALL<void>(a1, 12, v4, 4);
  G4_VCALL<void>(a1, 24, v2, 0);
  return v4[0] == 67324752;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipReader::isValid  (binary VA: 0xe87f20)
// Original: glitch::io::CZipReader::isValid
// ----------------------------------------------------------------------------
bool glitch::io::CZipReader::isValid(glitch::io::CZipReader::Self *self)
{
  bool result;
  typedef bool _g4_t_v2;
  typedef volatile int32_t *_g4_t_v3;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v3)) > _g4_s1 ? (28u + sizeof(_g4_t_v3)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 28u);

  glitch::io::createReadFile((glitch::io::Self *)&v3, (const char *)self);
  result = false;
  if ( v3 != nullptr )
  {
    result = glitch::io::CZipReader::isValid((int)(uintptr_t)(v3));
    if ( v3 != nullptr )
    {
      v2 = result;
      sub_5459C0(v3);
      return v2;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CUnZipReader::buildDirectory  (binary VA: 0xe87f80)
// Original: glitch::io::CUnZipReader::buildDirectory
// ----------------------------------------------------------------------------
void glitch::io::CUnZipReader::buildDirectory()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipWriter::Construct  (binary VA: 0xe87f90)
// Original: glitch::io::CZipWriter::CZipWriter
// ----------------------------------------------------------------------------
int glitch::io::CZipWriter::Construct(int a1, int *a2)
{
  int result;
  int v3;

  result = a1;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2080C28);
  *(uint32_t *)(a1 + 4) = 0;
  v3 = *a2;
  *(uint32_t *)(a1 + 8) = *a2;
  if ( v3 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1u);
  *(uint8_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = 0;
  *(uint32_t *)(a1 + 20) = 0;
  *(uint32_t *)(a1 + 24) = 0;
  *(uint32_t *)(a1 + 28) = 0;
  *(uint32_t *)(a1 + 32) = 0;
  *(uint32_t *)(a1 + 36) = 0;
  *(uint32_t *)(a1 + 40) = 0;
  *(uint32_t *)(a1 + 44) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipWriter::close  (binary VA: 0xe88000)
// Original: glitch::io::CZipWriter::close
// ----------------------------------------------------------------------------
int glitch::io::CZipWriter::close(glitch::io::CZipWriter::Self *self)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_e88000)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::getVertexStreamsStride  (binary VA: 0xe880d0)
// Original: glitch::io::getVertexStreamsStride
// ----------------------------------------------------------------------------
unsigned int glitch::io::getVertexStreamsStride(glitch::io::Self *self)
{
  unsigned int v1;
  int v2;
  int v3;
  unsigned int v4;
  int v5;

  v1 = 0;
  v2 = *(uint32_t *)(*(uint32_t *)self + 16);
  if ( *(uint32_t *)self + 20 != v2 )
  {
    v3 = *(uint32_t *)self + 20;
    v4 = 0;
    do
    {
      if ( *(uint32_t *)v3 != 0 )
        v4 += (*((uint8_t *)&glitch::video::detail::SVertexAttributeTypeInspection::ValueTypeSize
               + *(uint16_t *)(v3 + 10))
             - v4
             % *((uint8_t *)&glitch::video::detail::SVertexAttributeTypeInspection::ValueTypeSize
               + *(uint16_t *)(v3 + 10)))
            % *((uint8_t *)&glitch::video::detail::SVertexAttributeTypeInspection::ValueTypeSize
              + *(uint16_t *)(v3 + 10))
            + *(uint16_t *)(v3 + 12)
            * *((uint8_t *)&glitch::video::detail::SVertexAttributeTypeInspection::ValueTypeSize
              + *(uint16_t *)(v3 + 10));
      v3 += 16;
    }
    while ( v3 != v2 );
    v1 = v4;
    v5 = *(uint32_t *)self + 20;
    while ( *(uint32_t *)v5 == 0 )
    {
      v5 += 16;
      if ( v5 == v2 )
        return v1;
    }
    return (*((uint8_t *)&glitch::video::detail::SVertexAttributeTypeInspection::ValueTypeSize
            + *(uint16_t *)(v5 + 10))
          - v4
          % *((uint8_t *)&glitch::video::detail::SVertexAttributeTypeInspection::ValueTypeSize
            + *(uint16_t *)(v5 + 10)))
         % *((uint8_t *)&glitch::video::detail::SVertexAttributeTypeInspection::ValueTypeSize
           + *(uint16_t *)(v5 + 10))
         + v4;
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::loadPrimitiveStream  (binary VA: 0xe88180)
// Original: glitch::io::loadPrimitiveStream
// ----------------------------------------------------------------------------
glitch::io::Self * glitch::io::loadPrimitiveStream(glitch::io::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, bool a3, glitch::video::IVideoDriver::Self *a4)
{
  return (glitch::io::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e88180)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryMappedFileReadOnlyWrapper::Construct  (binary VA: 0xe88490)
// Original: glitch::io::CMemoryMappedFileReadOnlyWrapper::CMemoryMappedFileReadOnlyWrapper
// ----------------------------------------------------------------------------
void * glitch::io::CMemoryMappedFileReadOnlyWrapper::Construct(glitch::io::CMemoryMappedFileReadOnlyWrapper::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2)
{
  const char *file;
  int fd;
  size_t v5;
  void *result;

  *((uint32_t *)self + 2) = 0;
  file = (const char *)(*(int (**)(uint32_t))(**(uint32_t **)a2 + 48))(*(uint32_t *)a2);
  fd = open(file, 0, 493);
  *((uint32_t *)self + 1) = (*(int (**)(uint32_t))(**(uint32_t **)a2 + 32))(*(uint32_t *)a2);
  v5 = (*(int (**)(uint32_t))(**(uint32_t **)a2 + 32))(*(uint32_t *)a2);
  result = mmap(nullptr, v5, 1, 1, fd, 0);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(result);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryMappedFileReadOnlyWrapper::Destroy  (binary VA: 0xe88540)
// Original: glitch::io::CMemoryMappedFileReadOnlyWrapper::~CMemoryMappedFileReadOnlyWrapper
// ----------------------------------------------------------------------------
void glitch::io::CMemoryMappedFileReadOnlyWrapper::Destroy(glitch::io::CMemoryMappedFileReadOnlyWrapper::Self *self)
{
  munmap(*((void **)self + 2), *((uint32_t *)self + 1));
  close(*(uint32_t *)self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::loadHeadersAndSkipData  (binary VA: 0xe897f0)
// Original: glitch::io::loadHeadersAndSkipData
// ----------------------------------------------------------------------------
glitch::video::CVertexStreams::Self ** glitch::io::loadHeadersAndSkipData(glitch::video::CVertexStreams::Self **a1, uint32_t *a2, int a3, char a4)
{
  return (glitch::video::CVertexStreams::Self **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e897f0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::loadVertexStreams  (binary VA: 0xe89d60)
// Original: glitch::io::loadVertexStreams
// ----------------------------------------------------------------------------
glitch::video::CVertexStreams::Self ** glitch::io::loadVertexStreams(glitch::io::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, bool a3, glitch::video::IVideoDriver::Self *a4)
{
  return (glitch::video::CVertexStreams::Self **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e89d60)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::loadMeshBuffer  (binary VA: 0xe8a7b0)
// Original: glitch::io::loadMeshBuffer
// ----------------------------------------------------------------------------
glitch::io::Self * glitch::io::loadMeshBuffer(glitch::io::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, bool a3, glitch::video::IVideoDriver::Self *a4)
{
  return (glitch::io::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e8a7b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::save  (binary VA: 0xe8adc0)
// Original: glitch::io::save
// ----------------------------------------------------------------------------
int glitch::io::save(int a1, int a2, int *a3, char a4, unsigned int a5, unsigned int a6)
{
  int v6;
  glitch::video::IBuffer::Self *v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  int v12;
  int v13;
  uint8_t *v14;
  uint8_t *v15;
  uint8_t *v16;
  uint8_t *v17;
  uint8_t v18;
  unsigned int v20;
  int v21;
  int v22;
  unsigned int *v23;
  unsigned int *v24;
  int v25;
  uint16_t *v26;
  uint16_t *v27;
  uint16_t *v28;
  uint16_t v29;
  uint16_t *v30;
  uint8_t *v31;
  uint8_t v32;
  uint8_t *v33;
  int v34;
  int v35;
  unsigned int *v36;
  unsigned int v37;
  unsigned int *v38;
  unsigned int *v39;
  unsigned int v40;
  uint8_t *v41;
  uint8_t v42;
  uint8_t *v43;
  uint16_t *v44;
  uint16_t v45;
  uint16_t *v46;
  uint16_t *v47;
  uint16_t v48; // si
  uint16_t v49;
  unsigned int *v50;
  unsigned int v51;
  unsigned int *v52;
  unsigned int v53;
  unsigned int v54;
  unsigned int v55;
  unsigned int v56;
  int16_t v57; // si
  uint16_t v58;
  int v59;
  uint16_t v60; // si
  int16_t v61;
  typedef int _g4_t_v62;
  typedef glitch::video::IBuffer::Self *_g4_t_v63;
  typedef unsigned int _g4_t_v64;
  typedef int _g4_t_v65;
  typedef uint8_t _g4_t_v66;
  typedef char _g4_t_v67;
  typedef char _g4_t_v68;
  typedef int _g4_t_v69;
  typedef uint8_t *_g4_t_v70;
  typedef unsigned int *_g4_t_v71;
  typedef int16_t _g4_t_v72;
  typedef uint16_t *_g4_t_v73;
  typedef unsigned int *_g4_t_v74;
  typedef int _g4_t_v75;
  typedef int16_t _g4_t_v76;
  typedef uint8_t *_g4_t_v77;
  typedef unsigned int *_g4_t_v78;
  typedef uint16_t *_g4_t_v79;
  typedef uint16_t *_g4_t_v80;
  typedef uint8_t *_g4_t_v81;
  typedef int _g4_t_v82;
  typedef unsigned int _g4_t_PrimitiveCount;
  typedef uint32_t _g4_t_v84[8];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v62)) > _g4_s0 ? (4u + sizeof(_g4_t_v62)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v63)) > _g4_s1 ? (8u + sizeof(_g4_t_v63)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v64)) > _g4_s2 ? (12u + sizeof(_g4_t_v64)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v65)) > _g4_s3 ? (12u + sizeof(_g4_t_v65)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v66)) > _g4_s4 ? (32u + sizeof(_g4_t_v66)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v67)) > _g4_s5 ? (32u + sizeof(_g4_t_v67)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v68)) > _g4_s6 ? (32u + sizeof(_g4_t_v68)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v69)) > _g4_s7 ? (32u + sizeof(_g4_t_v69)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v70)) > _g4_s8 ? (32u + sizeof(_g4_t_v70)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v71)) > _g4_s9 ? (32u + sizeof(_g4_t_v71)) : _g4_s9,
    _g4_s11 = (32u + sizeof(_g4_t_v72)) > _g4_s10 ? (32u + sizeof(_g4_t_v72)) : _g4_s10,
    _g4_s12 = (32u + sizeof(_g4_t_v73)) > _g4_s11 ? (32u + sizeof(_g4_t_v73)) : _g4_s11,
    _g4_s13 = (32u + sizeof(_g4_t_v74)) > _g4_s12 ? (32u + sizeof(_g4_t_v74)) : _g4_s12,
    _g4_s14 = (32u + sizeof(_g4_t_v75)) > _g4_s13 ? (32u + sizeof(_g4_t_v75)) : _g4_s13,
    _g4_s15 = (32u + sizeof(_g4_t_v76)) > _g4_s14 ? (32u + sizeof(_g4_t_v76)) : _g4_s14,
    _g4_s16 = (36u + sizeof(_g4_t_v77)) > _g4_s15 ? (36u + sizeof(_g4_t_v77)) : _g4_s15,
    _g4_s17 = (36u + sizeof(_g4_t_v78)) > _g4_s16 ? (36u + sizeof(_g4_t_v78)) : _g4_s16,
    _g4_s18 = (36u + sizeof(_g4_t_v79)) > _g4_s17 ? (36u + sizeof(_g4_t_v79)) : _g4_s17,
    _g4_s19 = (36u + sizeof(_g4_t_v80)) > _g4_s18 ? (36u + sizeof(_g4_t_v80)) : _g4_s18,
    _g4_s20 = (36u + sizeof(_g4_t_v81)) > _g4_s19 ? (36u + sizeof(_g4_t_v81)) : _g4_s19,
    _g4_s21 = (40u + sizeof(_g4_t_v82)) > _g4_s20 ? (40u + sizeof(_g4_t_v82)) : _g4_s20,
    _g4_s22 = (56u + sizeof(_g4_t_PrimitiveCount)) > _g4_s21 ? (56u + sizeof(_g4_t_PrimitiveCount)) : _g4_s21,
    _g4_s23 = (60u + sizeof(_g4_t_v84)) > _g4_s22 ? (60u + sizeof(_g4_t_v84)) : _g4_s22
  };
  alignas(16) uint8_t _g4_sf[_g4_s23];
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 4u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 8u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 12u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 12u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 32u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 32u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 32u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 32u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 32u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 32u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 32u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 32u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 32u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 32u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 32u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 36u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 36u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 36u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 36u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 36u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 40u);
  _g4_t_PrimitiveCount &PrimitiveCount = *reinterpret_cast<_g4_t_PrimitiveCount *>(_g4_sf + 56u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 60u);

  v82 = a4 & 1;
  v6 = a4 & 4;
  if ( (a4 & 2) != 0 )
  {
    PrimitiveCount = *(uint16_t *)(a1 + 22);
    sub_E86510(a3, &PrimitiveCount, v82);
    PrimitiveCount = *(uint16_t *)(a2 + 20);
    sub_E86510(a3, &PrimitiveCount, v82);
    if ( (a4 & 4) != 0 )
    {
      PrimitiveCount = 0;
      sub_E86510(a3, &PrimitiveCount, v82);
      PrimitiveCount = 0;
      sub_E86510(a3, &PrimitiveCount, v82);
      PrimitiveCount = 0;
      sub_E86510(a3, &PrimitiveCount, v82);
      v20 = 0;
      v21 = a4 & 4;
    }
    else
    {
      PrimitiveCount = *(uint32_t *)(a1 + 8);
      sub_E86510(a3, &PrimitiveCount, v82);
      PrimitiveCount = glitch::video::getPrimitiveCount(*(uint16_t *)(a1 + 22), *(uint32_t *)(a1 + 8));
      sub_E86510(a3, &PrimitiveCount, v82);
      PrimitiveCount = *(uint32_t *)(a1 + 12);
      sub_E86510(a3, &PrimitiveCount, v82);
      v20 = *(uint32_t *)(a1 + 16);
      v21 = 0;
    }
    PrimitiveCount = v20;
    v62 = v21;
    sub_E86510(a3, &PrimitiveCount, v82);
    v6 = v62;
  }
  if ( v6 == 0 )
  {
    v7 = *(glitch::video::IBuffer::Self **)a1;
    v63 = *(glitch::video::IBuffer::Self **)a1;
    if ( *(uint32_t *)a1 != 0 )
    {
      v8 = *((uint32_t *)v7 + 5);
      if ( v8 != 0 )
      {
        v9 = glitch::video::IBuffer::mapInternal(v7, 0, 0, v8, 0);
        v10 = *(uint32_t *)(a1 + 8);
        if ( a5 == -1 )
        {
          v64 = 0;
        }
        else
        {
          v11 = a5;
          if ( a5 > v10 )
            v11 = *(uint32_t *)(a1 + 8);
          v64 = v11;
        }
        if ( a6 != -1 && v10 > a6 )
          v10 = a6;
        v12 = *(uint16_t *)(a1 + 20);
        if ( v12 == 1 )
        {
          v25 = *(uint16_t *)(a2 + 20);
          if ( v25 == 1 )
          {
            v44 = (uint16_t *)(v9 + 2 * v64);
            v45 = 0;
            v46 = (uint16_t *)(v9 + 2 * v10);
            v73 = v46;
            if ( (a4 & 8) != 0 )
            {
              v45 = *v44;
              if ( v44 != v46 )
              {
                v47 = v44;
                while ( v73 != ++v47 )
                {
                  if ( v45 > *v47 )
                    v45 = *v47;
                }
              }
            }
            if ( v82 == 1 )
            {
              if ( v44 != v73 )
              {
                v48 = v45;
                do
                {
                  v49 = *v44++ - v48;
                  LOWORD(v84[0]) = (v49 << 8) | ((int)v49 >> 8);
                  G4_VCALL<void>(*a3, 12, v84, 2);
                }
                while ( v73 != v44 );
              }
            }
            else if ( (a4 & 8) != 0 )
            {
              if ( v44 != v73 )
              {
                v60 = v45;
                do
                {
                  v61 = *v44++ - v60;
                  LOWORD(v84[0]) = v61;
                  G4_VCALL<void>(*a3, 12, v84, 2);
                }
                while ( v73 != v44 );
              }
            }
            else
            {
              G4_VCALL<void>(*a3, 12, v44, 2 * (v10 - v64));
            }
          }
          else if ( v25 == 2 )
          {
            v28 = (uint16_t *)(v9 + 2 * v64);
            v80 = (uint16_t *)(v9 + 2 * v10);
            v29 = 0;
            if ( (a4 & 8) != 0 )
            {
              v29 = *v28;
              if ( v28 != v80 )
              {
                v30 = v28;
                while ( v80 != ++v30 )
                {
                  if ( v29 > *v30 )
                    v29 = *v30;
                }
              }
            }
            if ( v82 == 1 )
            {
              if ( v28 != v80 )
              {
                v75 = v29;
                do
                {
                  v84[0] = __builtin_bswap32(*v28++ - v75);
                  G4_VCALL<void>(*a3, 12, v84, 4);
                }
                while ( v80 != v28 );
              }
            }
            else
            {
              v69 = v29;
              while ( v80 != v28 )
              {
                v84[0] = *v28++ - v69;
                G4_VCALL<void>(*a3, 12, v84, 4);
              }
            }
          }
          else if ( *(uint16_t *)(a2 + 20) == 0 )
          {
            v26 = (uint16_t *)(v9 + 2 * v64);
            v79 = (uint16_t *)(v9 + 2 * v10);
            LOBYTE(v9) = 0;
            if ( (a4 & 8) != 0 )
            {
              LOWORD(v9) = *v26;
              if ( v26 != v79 )
              {
                v27 = v26;
                while ( v79 != ++v27 )
                {
                  if ( (uint16_t)v9 > *v27 )
                    LOWORD(v9) = *v27;
                }
              }
            }
            if ( v26 != v79 )
            {
              v68 = v9;
              do
              {
                LOBYTE(v84[0]) = *v26++ - v68;
                G4_VCALL<void>(*a3, 12, v84, 1);
              }
              while ( v79 != v26 );
            }
          }
        }
        else if ( v12 == 2 )
        {
          v22 = *(uint16_t *)(a2 + 20);
          if ( v22 == 1 )
          {
            v50 = (unsigned int *)(v9 + 4 * v64);
            v74 = (unsigned int *)(v9 + 4 * v10);
            v51 = 0;
            if ( (a4 & 8) != 0 )
            {
              v51 = *v50;
              if ( v50 != v74 )
              {
                v52 = v50;
                while ( v74 != ++v52 )
                {
                  if ( v51 > *v52 )
                    v51 = *v52;
                }
              }
            }
            if ( v82 == 1 )
            {
              if ( v50 != v74 )
              {
                v57 = v51;
                do
                {
                  v58 = *v50++ - v57;
                  LOWORD(v84[0]) = (v58 << 8) | ((int)v58 >> 8);
                  G4_VCALL<void>(*a3, 12, v84, 2);
                }
                while ( v74 != v50 );
              }
            }
            else if ( v50 != v74 )
            {
              v53 = v51;
              do
              {
                v54 = *v50++ - v53;
                LOWORD(v84[0]) = v54;
                G4_VCALL<void>(*a3, 12, v84, 2);
              }
              while ( v74 != v50 );
            }
          }
          else if ( v22 == 2 )
          {
            v36 = (unsigned int *)(v9 + 4 * v64);
            v37 = 0;
            v38 = (unsigned int *)(v9 + 4 * v10);
            v71 = v38;
            if ( (a4 & 8) != 0 )
            {
              v37 = *v36;
              if ( v36 != v38 )
              {
                v39 = v36;
                while ( v71 != ++v39 )
                {
                  if ( v37 > *v39 )
                    v37 = *v39;
                }
              }
            }
            if ( v82 == 1 )
            {
              if ( v36 != v71 )
              {
                v40 = v37;
                do
                {
                  v84[0] = __builtin_bswap32(*v36++ - v40);
                  G4_VCALL<void>(*a3, 12, v84, 4);
                }
                while ( v71 != v36 );
              }
            }
            else if ( (a4 & 8) != 0 )
            {
              if ( v36 != v71 )
              {
                v55 = v37;
                do
                {
                  v56 = *v36++ - v55;
                  v84[0] = v56;
                  G4_VCALL<void>(*a3, 12, v84, 4);
                }
                while ( v71 != v36 );
              }
            }
            else
            {
              G4_VCALL<void>(*a3, 12, v36, 4 * (v10 - v64));
            }
          }
          else if ( *(uint16_t *)(a2 + 20) == 0 )
          {
            v23 = (unsigned int *)(v9 + 4 * v64);
            v78 = (unsigned int *)(v9 + 4 * v10);
            LOBYTE(v9) = 0;
            if ( (a4 & 8) != 0 )
            {
              v9 = *v23;
              if ( v23 != v78 )
              {
                v24 = v23;
                while ( v78 != ++v24 )
                {
                  if ( v9 > *v24 )
                    v9 = *v24;
                }
              }
            }
            if ( v23 != v78 )
            {
              v67 = v9;
              do
              {
                LOBYTE(v84[0]) = *v23++ - v67;
                G4_VCALL<void>(*a3, 12, v84, 1);
              }
              while ( v78 != v23 );
            }
          }
        }
        else if ( *(uint16_t *)(a1 + 20) == 0 )
        {
          v13 = *(uint16_t *)(a2 + 20);
          if ( v13 == 1 )
          {
            v41 = (uint8_t *)(v9 + v64);
            v81 = (uint8_t *)(v10 + v9);
            v42 = 0;
            if ( (a4 & 8) != 0 )
            {
              v42 = *v41;
              if ( v41 != v81 )
              {
                v43 = v41;
                while ( ++v43 != v81 )
                {
                  if ( v42 > *v43 )
                    v42 = *v43;
                }
              }
            }
            if ( v82 == 1 )
            {
              if ( v41 != v81 )
              {
                v76 = v42;
                do
                {
                  v59 = (uint16_t)(*v41++ - v76);
                  LOWORD(v84[0]) = ((uint16_t)v59 << 8) | (v59 >> 8);
                  G4_VCALL<void>(*a3, 12, v84, 2);
                }
                while ( v81 != v41 );
              }
            }
            else
            {
              v72 = v42;
              while ( v81 != v41 )
              {
                LOWORD(v84[0]) = *v41++ - v72;
                G4_VCALL<void>(*a3, 12, v84, 2);
              }
            }
          }
          else if ( v13 == 2 )
          {
            v31 = (uint8_t *)(v9 + v64);
            v70 = (uint8_t *)(v10 + v9);
            v32 = 0;
            if ( (a4 & 8) != 0 )
            {
              v32 = *v31;
              if ( v31 != v70 )
              {
                v33 = v31;
                while ( ++v33 != v70 )
                {
                  if ( v32 > *v33 )
                    v32 = *v33;
                }
              }
            }
            if ( v82 == 1 )
            {
              if ( v31 != v70 )
              {
                v65 = v32;
                do
                {
                  v84[0] = __builtin_bswap32(*v31++ - v65);
                  G4_VCALL<void>(*a3, 12, v84, 4);
                }
                while ( v70 != v31 );
              }
            }
            else if ( v31 != v70 )
            {
              v34 = v32;
              do
              {
                v35 = *v31++ - v34;
                v84[0] = v35;
                G4_VCALL<void>(*a3, 12, v84, 4);
              }
              while ( v70 != v31 );
            }
          }
          else if ( *(uint16_t *)(a2 + 20) == 0 )
          {
            v14 = (uint8_t *)(v9 + v64);
            if ( (a4 & 8) != 0 )
            {
              v15 = (uint8_t *)(v10 + v9);
              v77 = v15;
              if ( v14 != v15 )
              {
                v16 = v15;
                v17 = v14;
                v18 = *v14;
                while ( ++v17 != v16 )
                {
                  if ( v18 > *v17 )
                    v18 = *v17;
                }
                v66 = v18;
                do
                {
                  LOBYTE(v84[0]) = *v14++ - v66;
                  G4_VCALL<void>(*a3, 12, v84, 1);
                }
                while ( v77 != v14 );
              }
            }
            else
            {
              G4_VCALL<void>(*a3, 12, v14, v10 - v64);
            }
          }
        }
        glitch::video::IBuffer::unmap(v63);
      }
    }
  }
  return (((a4 & 2) != 0) << 31 >> 31) & 0x18;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipWriter::Destroy  (binary VA: 0xe8bc70)
// Original: glitch::io::CZipWriter::~CZipWriter
// ----------------------------------------------------------------------------
void glitch::io::CZipWriter::Destroy(glitch::io::CZipWriter::Self *self)
{
  int v1;
  int v2;
  glitch::io::CZipWriter::Self *v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080C28);
  glitch::io::CZipWriter::close(self);
  v1 = *((uint32_t *)self + 10);
  v2 = *((uint32_t *)self + 9);
  if ( v1 != v2 )
  {
    do
    {
      v3 = (glitch::io::CZipWriter::Self *)v2;
      v2 += 4;
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(v3);
    }
    while ( v1 != v2 );
    v2 = *((uint32_t *)self + 9);
  }
  if ( v2 != 0 )
    gll_operator_delete_arr(v2);
  if ( *((uint32_t *)self + 6) != 0 )
    gll_operator_delete_arr(*((uint32_t *)self + 6));
  if ( *((uint32_t *)self + 2) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 2));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipWriter::Destroy_eae8bd00  (binary VA: 0xe8bd00)
// Original: glitch::io::CZipWriter::~CZipWriter
// ----------------------------------------------------------------------------
void glitch::io::CZipWriter::Destroy_eae8bd00(glitch::io::CZipWriter::Self *self)
{
  glitch::io::CZipWriter::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipReader::Destroy  (binary VA: 0xe8bd40)
// Original: glitch::io::CZipReader::~CZipReader
// ----------------------------------------------------------------------------
void glitch::io::CZipReader::Destroy(glitch::io::CZipReader::Self *self)
{
  volatile int32_t **v1;
  volatile int32_t **v2;
  int v3;
  int v4;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v5;

  v1 = *((volatile int32_t ***)self + 8);
  v2 = *((volatile int32_t ***)self + 7);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080BF8);
  if ( v1 != v2 )
  {
    do
    {
      if ( *v2 != nullptr )
        sub_5459C0(*v2);
      ++v2;
    }
    while ( v1 != v2 );
    v2 = *((volatile int32_t ***)self + 7);
  }
  if ( v2 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v2));
  v3 = *((uint32_t *)self + 5);
  v4 = *((uint32_t *)self + 4);
  if ( v3 != v4 )
  {
    do
    {
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8));
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 4));
      v5 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v4;
      v4 += 48;
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(v5);
    }
    while ( v3 != v4 );
    v4 = *((uint32_t *)self + 4);
  }
  if ( v4 != 0 )
    gll_operator_delete_arr(v4);
  if ( *((uint32_t *)self + 2) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 2));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipReader::Destroy_eae8be00  (binary VA: 0xe8be00)
// Original: glitch::io::CZipReader::~CZipReader
// ----------------------------------------------------------------------------
void glitch::io::CZipReader::Destroy_eae8be00(glitch::io::CZipReader::Self *self)
{
  glitch::io::CZipReader::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::fromString  (binary VA: 0xe8be40)
// Original: glitch::io::fromString
// ----------------------------------------------------------------------------
glitch::io::Self * glitch::io::fromString(glitch::io::Self *self, const void **a2, char **a3)
{
  size_t n;
  uint8_t *v5;
  int v6;
  int v7;
  typedef uint8_t *_g4_t_v8;
  typedef int _g4_t_v9;
  typedef char *_g4_t_v10;
  typedef const char *_g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v9)) > _g4_s1 ? (12u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v10)) > _g4_s2 ? (16u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v11)) > _g4_s3 ? (20u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v12)) > _g4_s4 ? (24u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v13)) > _g4_s5 ? (28u + sizeof(_g4_t_v13)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 20u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 28u);

  *(uint32_t *)self = 0;
  if ( a3 != nullptr )
  {
    n = *((uint32_t *)*a2 - 3);
    if ( n != 0 )
    {
      v8 = (uint8_t *)(*a2);
      v5 = (uint8_t *)(memchr(*a2, 59, n));
      v9 = 0;
      if ( v5 != nullptr )
        v9 = v5 - v8 + 1;
      g4_std_compat::basic_string_substr(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v10,
        (unsigned int)(uintptr_t)(a2),
        0,
        v9 != 0 ? (size_t)(v9 - 1) : (size_t)-1); // x86: n = pos of ';' or npos
      g4_std_compat::basic_string_substr(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v11,
        (unsigned int)(uintptr_t)(a2),
        v9);
      glitch::video::CTextureManager::getTexture((glitch::video::CTextureManager::Self *)&v12, a3[114], v10, v11);
      v6 = 0;
      v13[0] = v12;
      if ( v12 != 0 )
      {
        __sync_add_and_fetch((volatile int32_t *)(v12 + 4), 1u);
        v6 = v13[0];
      }
      v7 = *(uint32_t *)self;
      *(uint32_t *)self = v6;
      v13[0] = v7;
      sub_E86570(v13);
      sub_E86570(&v12);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v11);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v10);
    }
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CUnZipReader::findFile  (binary VA: 0xe8c870)
// Original: glitch::io::CUnZipReader::findFile
// ----------------------------------------------------------------------------
int glitch::io::CUnZipReader::findFile(glitch::io::CUnZipReader::Self *self, char *s)
{
  unsigned int v2;
  glf::fs::Self *v3;
  int v4;
  char *v5;
  int v6;
  typedef unsigned int _g4_t_v8;
  typedef unsigned int _g4_t_v9;
  typedef const char *_g4_t_v10;
  typedef uint32_t _g4_t_v11[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v8)) > _g4_s0 ? (4u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v9)) > _g4_s1 ? (8u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v10)) > _g4_s2 ? (12u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v11)) > _g4_s3 ? (16u + sizeof(_g4_t_v11)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 16u);

  v11[0] = (uint32_t)(uintptr_t)(byte_20D3E78);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v11,
    (glitch::io::CUnZipReader::Self *)((char *)self + 48));
  v2 = strlen(s);
  v3 = (glf::fs::Self *)v11[0];
  if ( v2 == 0 )
    goto LABEL_12;
  v4 = *(uint32_t *)(v11[0] - 12);
  if ( v2 > 1073741820 - v4 )
    sub_1900180("basic_string::append");
  v9 = v2 + v4;
  v8 = *(uint32_t *)(v11[0] - 8);
  if ( v2 + v4 <= v8 && *(int *)(v11[0] - 4) <= 0 )
    goto LABEL_19;
  if ( (unsigned int)(uintptr_t)(s) >= v11[0] )
  {
    v5 = (char *)(v11[0] + v4);
    if ( (unsigned int)(uintptr_t)(s) <= v11[0] + v4 )
    {
      v10 = &s[-v11[0]];
      if ( v9 != v8 || *(int *)(v11[0] - 4) > 0 )
      {
        sub_E872E0(v11, v9);
        v3 = (glf::fs::Self *)v11[0];
        v5 = (char *)(v11[0] + *(uint32_t *)(v11[0] - 12));
      }
      s = (char *)v3 + (uint32_t)(uintptr_t)(v10);
      if ( v2 == 1 )
        goto LABEL_17;
LABEL_9:
      memcpy(v5, s, v2);
      goto LABEL_10;
    }
  }
  if ( v9 == v8 && *(int *)(v11[0] - 4) <= 0 )
  {
LABEL_19:
    v5 = (char *)(v11[0] + v4);
  }
  else
  {
    sub_E872E0(v11, v9);
    v5 = (char *)(*(uint32_t *)(v11[0] - 12) + v11[0]);
  }
  if ( v2 != 1 )
    goto LABEL_9;
LABEL_17:
  *v5 = *s;
LABEL_10:
  v3 = (glf::fs::Self *)v11[0];
  if ( (int *)(v11[0] - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    *(uint32_t *)(v11[0] - 4) = 0;
    *((uint32_t *)v3 - 3) = v9;
    *((uint8_t *)v3 + v9) = 0;
    v3 = (glf::fs::Self *)v11[0];
  }
LABEL_12:
  v6 = (uint8_t)glf::fs::DoesFileExist(v3) == 0 ? -1 : 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v11);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipReader::openFile  (binary VA: 0xe8cfd0)
// Original: glitch::io::CZipReader::openFile
// ----------------------------------------------------------------------------
glitch::io::CZipReader::Self * glitch::io::CZipReader::openFile(glitch::io::CZipReader::Self *self, uint32_t *a2, int a3)
{
  int v3;
  int v4;
  int v5;
  int16_t v6;
  int v7;
  int v8;
  volatile int32_t *v9;
  int v10;
  boost::intrusive_ptr<glitch::io::IReadFile> *v11;
  const char *v12;
  const char *v13;
  int v15;
  const char *v16;
  const char *v17;
  volatile int32_t **v18;
  int v19;
  volatile int32_t *v20;
  bool v21;
  unsigned int v22;
  unsigned int v23;
  boost::intrusive_ptr<glitch::io::IReadFile> *v24;
  volatile int32_t **v25;
  volatile int32_t *v26;
  uint32_t *v27;
  boost::intrusive_ptr<glitch::io::IReadFile> *v28;
  int v29;
  char *v30;
  int v31;
  int v32;
  volatile int32_t **v33;
  char *v34;
  typedef const char *_g4_t_v35;
  typedef const char *_g4_t_v36;
  typedef boost::intrusive_ptr<glitch::io::IReadFile> *_g4_t_v37;
  typedef boost::intrusive_ptr<glitch::io::IReadFile> *_g4_t_v38;
  typedef char *_g4_t_v39;
  typedef volatile int32_t *_g4_t_v40;
  typedef int _g4_t_v41;
  typedef char *_g4_t_v42;
  typedef int _g4_t_v43;
  typedef int _g4_t_v44;
  typedef volatile int32_t *_g4_t_v45;
  typedef int _g4_t_v46;
  typedef volatile int32_t *_g4_t_v47;
  typedef size_t _g4_t_v48;
  typedef void *_g4_t_v49;
  typedef volatile int32_t *_g4_t_v50;
  typedef int _g4_t_v51;
  typedef void *_g4_t_v52;
  typedef volatile int32_t **_g4_t_v53;
  typedef boost::intrusive_ptr<glitch::io::IReadFile> *_g4_t_v54;
  typedef boost::intrusive_ptr<glitch::io::IReadFile> *_g4_t_v55;
  typedef glitch::io::CZipReader::Self *_g4_t_v56;
  typedef volatile int32_t *_g4_t_v57;
  typedef volatile int32_t *_g4_t_v58[19];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (12u + sizeof(_g4_t_v35)) > _g4_s0 ? (12u + sizeof(_g4_t_v35)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v36)) > _g4_s1 ? (12u + sizeof(_g4_t_v36)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v37)) > _g4_s2 ? (44u + sizeof(_g4_t_v37)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v38)) > _g4_s3 ? (44u + sizeof(_g4_t_v38)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v39)) > _g4_s4 ? (48u + sizeof(_g4_t_v39)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v40)) > _g4_s5 ? (48u + sizeof(_g4_t_v40)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v41)) > _g4_s6 ? (48u + sizeof(_g4_t_v41)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v42)) > _g4_s7 ? (48u + sizeof(_g4_t_v42)) : _g4_s7,
    _g4_s9 = (52u + sizeof(_g4_t_v43)) > _g4_s8 ? (52u + sizeof(_g4_t_v43)) : _g4_s8,
    _g4_s10 = (56u + sizeof(_g4_t_v44)) > _g4_s9 ? (56u + sizeof(_g4_t_v44)) : _g4_s9,
    _g4_s11 = (60u + sizeof(_g4_t_v45)) > _g4_s10 ? (60u + sizeof(_g4_t_v45)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v46)) > _g4_s11 ? (60u + sizeof(_g4_t_v46)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v47)) > _g4_s12 ? (64u + sizeof(_g4_t_v47)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v48)) > _g4_s13 ? (64u + sizeof(_g4_t_v48)) : _g4_s13,
    _g4_s15 = (68u + sizeof(_g4_t_v49)) > _g4_s14 ? (68u + sizeof(_g4_t_v49)) : _g4_s14,
    _g4_s16 = (68u + sizeof(_g4_t_v50)) > _g4_s15 ? (68u + sizeof(_g4_t_v50)) : _g4_s15,
    _g4_s17 = (68u + sizeof(_g4_t_v51)) > _g4_s16 ? (68u + sizeof(_g4_t_v51)) : _g4_s16,
    _g4_s18 = (68u + sizeof(_g4_t_v52)) > _g4_s17 ? (68u + sizeof(_g4_t_v52)) : _g4_s17,
    _g4_s19 = (68u + sizeof(_g4_t_v53)) > _g4_s18 ? (68u + sizeof(_g4_t_v53)) : _g4_s18,
    _g4_s20 = (72u + sizeof(_g4_t_v54)) > _g4_s19 ? (72u + sizeof(_g4_t_v54)) : _g4_s19,
    _g4_s21 = (72u + sizeof(_g4_t_v55)) > _g4_s20 ? (72u + sizeof(_g4_t_v55)) : _g4_s20,
    _g4_s22 = (76u + sizeof(_g4_t_v56)) > _g4_s21 ? (76u + sizeof(_g4_t_v56)) : _g4_s21,
    _g4_s23 = (92u + sizeof(_g4_t_v57)) > _g4_s22 ? (92u + sizeof(_g4_t_v57)) : _g4_s22,
    _g4_s24 = (96u + sizeof(_g4_t_v58)) > _g4_s23 ? (96u + sizeof(_g4_t_v58)) : _g4_s23
  };
  alignas(16) uint8_t _g4_sf[_g4_s24];
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 12u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 12u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 44u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 44u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 48u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 48u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 48u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 48u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 52u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 56u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 60u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 60u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 64u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 64u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 68u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 68u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 68u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 68u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 68u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 72u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 72u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 76u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 92u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 96u);

  v58[18] = (volatile int32_t *)&self;
  v3 = (int)(uintptr_t)(a2);
  v56 = self;
  v4 = 48 * a3;
  v5 = a2[4] + 48 * a3;
  v6 = *(uint16_t *)(v5 + 24);
  if ( v6 != 0 )
  {
    if ( v6 != 8 )
    {
      glitch::os::Printer::log((int)(uintptr_t)("file has unsupported compression method."), *(uint32_t *)(v5 + 4), 3);
      *(uint32_t *)v56 = 0;
      return v56;
    }
    v45 = *(volatile int32_t **)(v5 + 38);
    v47 = *(volatile int32_t **)(v5 + 34);
    v50 = (volatile int32_t *)opNewArray((size_t)v45);
    if ( v50 != nullptr )
    {
      v54 = (boost::intrusive_ptr<glitch::io::IReadFile> *)opNewArray((size_t)v47);
      if ( v54 != nullptr )
      {
        (*(void (**)(uint32_t, uint32_t, uint32_t))(**(uint32_t **)(v3 + 8) + 24))(
          *(uint32_t *)(v3 + 8),
          *(uint32_t *)(*(uint32_t *)(v3 + 16) + v4 + 12),
          0);
        (*(void (**)(uint32_t, boost::intrusive_ptr<glitch::io::IReadFile> *, volatile int32_t *))(**(uint32_t **)(v3 + 8) + 12))(
          *(uint32_t *)(v3 + 8),
          v54,
          v47);
        v58[0] = (volatile int32_t *)v54;
        v58[1] = v47;
        v58[3] = v50;
        v58[4] = v45;
        v58[8] = nullptr;
        v58[9] = nullptr;
        if ( inflateInit2_(v58, -15, "1.2.3", 56) != 0 )
        {
          glitch::os::Printer::log((int)(uintptr_t)("Error decompressing"), *(uint32_t *)(*(uint32_t *)(v3 + 16) + v4 + 4), 3);
          opDeleteArray((void *)v50);
          *(uint32_t *)v56 = 0;
        }
        else
        {
          inflate(v58, 4);
          inflateEnd(v58);
          inflateEnd(v58);
          glitch::io::createMemoryReadFile(
            v56,
            (void *)v50,
            (int)(uintptr_t)(v45),
            *(const char **)(*(uint32_t *)(v3 + 16) + v4),
            true);
        }
        opDeleteArray(v54);
        return v56;
      }
      opDeleteArray((void *)v50);
    }
    glitch::os::Printer::log((int)(uintptr_t)("Not enough memory for decompressing"), *(uint32_t *)(*(uint32_t *)(v3 + 16) + v4 + 4), 3);
    *(uint32_t *)v56 = 0;
    return v56;
  }
  if ( (a2[3] & 0x10) != 0 )
  {
    v7 = a2[10];
    v58[0] = nullptr;
    if ( v7 != 0 )
    {
      v8 = a2[7];
      if ( v7 - 1 == ((int32_t)(a2[8] - v8)) >> 2 )
      {
        v57 = nullptr;
        (*(void (**)(volatile int32_t **, uint32_t, int))(*(uint32_t *)a2[2] + 28))(&v57, a2[2], 0);
        boost::intrusive_ptr_io_IReadFile_c92f85::opAssign(
          (boost::intrusive_ptr<glitch::io::IReadFile> *)v58,
          (const boost::intrusive_ptr<glitch::io::IReadFile> *)&v57);
        if ( v57 != nullptr )
          sub_5459C0(v57);
        v18 = *(volatile int32_t ***)(v3 + 32);
        if ( v18 == *(volatile int32_t ***)(v3 + 36) )
        {
          v22 = ((int32_t)((int)(uintptr_t)(v18) - *(uint32_t *)(v3 + 28))) >> 2;
          v23 = 1;
          if ( v22 == 0 || (v23 = 2 * v22, v51 = 0x3FFFFFFF, v22 <= 2 * v22) && v23 <= 0x3FFFFFFF )
            v51 = v23;
          v41 = ((int32_t)((int)(uintptr_t)(v18) - *(uint32_t *)(v3 + 28))) >> 2;
          v38 = *(boost::intrusive_ptr<glitch::io::IReadFile> **)(v3 + 32);
          v46 = 4 * v51;
          v48 = sub_4EBDC0(4 * v51);
          v24 = v38;
          v25 = (volatile int32_t **)(v48 + 4 * v41);
          if ( v25 != nullptr )
          {
            v26 = v58[0];
            v21 = v58[0] == nullptr;
            *v25 = v58[0];
            if ( !v21 )
              __sync_add_and_fetch(v26 + 1, 1u);
          }
          v27 = (uint32_t *)v48;
          if ( v38 != *(boost::intrusive_ptr<glitch::io::IReadFile> **)(v3 + 28) )
          {
            v52 = (void *)v3;
            v28 = *(boost::intrusive_ptr<glitch::io::IReadFile> **)(v3 + 28);
            do
            {
              if ( v27 != nullptr )
              {
                v29 = *(uint32_t *)v28;
                v21 = *(uint32_t *)v28 == 0;
                *v27 = *(uint32_t *)v28;
                if ( !v21 )
                  __sync_add_and_fetch((volatile int32_t *)(v29 + 4), 1u);
              }
              v28 = (boost::intrusive_ptr<glitch::io::IReadFile> *)((char *)v28 + 4);
              ++v27;
            }
            while ( v38 != v28 );
            v3 = (int)(uintptr_t)(v52);
          }
          v30 = (char *)(v27 + 1);
          v53 = *(volatile int32_t ***)(v3 + 32);
          if ( v38 != (boost::intrusive_ptr<glitch::io::IReadFile> *)v53 )
          {
            do
            {
              if ( v30 != nullptr )
              {
                v31 = *(uint32_t *)v24;
                v21 = *(uint32_t *)v24 == 0;
                *(uint32_t *)v30 = *(uint32_t *)v24;
                if ( !v21 )
                  __sync_add_and_fetch((volatile int32_t *)(v31 + 4), 1u);
              }
              v24 = (boost::intrusive_ptr<glitch::io::IReadFile> *)((char *)v24 + 4);
              v30 += 4;
            }
            while ( v53 != (volatile int32_t **)v24 );
            v53 = *(volatile int32_t ***)(v3 + 32);
          }
          v32 = *(uint32_t *)(v3 + 28);
          if ( v53 != (volatile int32_t **)v32 )
          {
            v44 = v3;
            v43 = v4;
            v33 = *(volatile int32_t ***)(v3 + 28);
            v34 = v30;
            do
            {
              if ( *v33 != nullptr )
                sub_5459C0(*v33);
              ++v33;
            }
            while ( v53 != v33 );
            v3 = v44;
            v30 = v34;
            v4 = v43;
            v32 = *(uint32_t *)(v44 + 28);
          }
          if ( v32 != 0 )
          {
            v42 = v30;
            gll_operator_delete_arr(v32);
            v30 = v42;
          }
          *(uint32_t *)(v3 + 32) = (uint32_t)(uintptr_t)(v30);
          *(uint32_t *)(v3 + 28) = v48;
          *(uint32_t *)(v3 + 36) = v46 + v48;
          v9 = v58[0];
          v5 = v4 + *(uint32_t *)(v3 + 16);
        }
        else
        {
          v19 = 0;
          if ( v18 != nullptr )
          {
            v20 = v58[0];
            v21 = v58[0] == nullptr;
            *v18 = v58[0];
            if ( !v21 )
              __sync_add_and_fetch(v20 + 1, 1u);
            v19 = *(uint32_t *)(v3 + 32);
          }
          v9 = v58[0];
          *(uint32_t *)(v3 + 32) = v19 + 4;
          v5 = v4 + *(uint32_t *)(v3 + 16);
        }
      }
      else
      {
        v9 = *(volatile int32_t **)(v8 + 4 * (v7 - 1));
        if ( v9 != nullptr )
        {
          __sync_add_and_fetch(v9 + 1, 1u);
          v58[0] = v9;
          v5 = v4 + *(uint32_t *)(v3 + 16);
        }
      }
    }
    else
    {
      boost::intrusive_ptr_io_IReadFile_c92f85::opAssign(
        (boost::intrusive_ptr<glitch::io::IReadFile> *)v58,
        (const boost::intrusive_ptr<glitch::io::IReadFile> *)(a2 + 2));
      v9 = v58[0];
      v5 = v4 + *(uint32_t *)(v3 + 16);
    }
    G4_VCALL<void>(v9, 24, *(uint32_t *)(v5 + 12), 0);
    v10 = *(uint32_t *)(v3 + 16) + v4;
    v11 = *(boost::intrusive_ptr<glitch::io::IReadFile> **)(v3 + 40);
    *(uint32_t *)(v3 + 40) = (uint32_t)(uintptr_t)((char *)v11 + 1);
    v49 = *(void **)(v10 + 38);
    v12 = *(const char **)(v10 + 4);
    v13 = nullptr;
    v37 = v11;
    if ( (*(uint8_t *)(v3 + 12) & 1) != 0 )
      v13 = v12;
    v35 = v12;
    v39 = (char *)opNew(0x2Cu);
    glitch::io::CLimitReadFile::Construct(
      (glitch::io::CLimitReadFile::Self *)v39,
      (const boost::intrusive_ptr<glitch::io::IReadFile> *)v58,
      (int)(uintptr_t)(v49),
      v35,
      v13,
      false);
    *(uint32_t *)v39 = ((uint32_t)(uintptr_t)&off_2080C88);
    *((uint32_t *)v39 + 9) = v3;
    __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1u);
    *((uint32_t *)v39 + 10) = (uint32_t)(uintptr_t)(v37);
    *(uint32_t *)v56 = (uint32_t)(uintptr_t)(v39);
    __sync_add_and_fetch((volatile int32_t *)v39 + 1, 1u);
    if ( v58[0] != nullptr )
      sub_5459C0(v58[0]);
  }
  else
  {
    G4_VCALL<void>(a2[2], 24, *(uint32_t *)(v5 + 12), 0);
    v15 = *(uint32_t *)(v3 + 16) + v4;
    v55 = *(boost::intrusive_ptr<glitch::io::IReadFile> **)(v15 + 38);
    v16 = *(const char **)(v15 + 4);
    v17 = nullptr;
    if ( (*(uint8_t *)(v3 + 12) & 1) != 0 )
      v17 = v16;
    v36 = v16;
    v40 = (volatile int32_t *)opNew(0x24u);
    glitch::io::CLimitReadFile::Construct(
      (glitch::io::CLimitReadFile::Self *)v40,
      (const boost::intrusive_ptr<glitch::io::IReadFile> *)(v3 + 8),
      (int)(uintptr_t)(v55),
      v36,
      v17,
      true);
    *(uint32_t *)v56 = (uint32_t)(uintptr_t)(v40);
    if ( v40 != nullptr )
      __sync_add_and_fetch(v40 + 1, 1u);
  }
  return v56;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::save  (binary VA: 0xe8d5f0)
// Original: glitch::io::save
// ----------------------------------------------------------------------------
int glitch::io::save(int *a1, uint32_t *a2, char a3, unsigned int a4, unsigned int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_e8d5f0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipWriter::addNewFile  (binary VA: 0xe8e140)
// Original: glitch::io::CZipWriter::addNewFile
// ----------------------------------------------------------------------------
int glitch::io::CZipWriter::addNewFile(glitch::io::CZipWriter::Self *self, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *a2, char *a3, unsigned int a4)
{
  int v4;
  unsigned int v5;
  int v6;
  int i;
  unsigned int v8;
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
  unsigned int v23;
  unsigned int v24;
  int v25;
  int v26;
  int v27;
  char *v28;
  int v29;
  unsigned int v30;
  int v31;
  int v32;
  uint32_t *v33;
  bool v34;
  int v35;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v36;
  int v37;
  typedef int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef int16_t _g4_t_v42;
  typedef int16_t _g4_t_v43;
  typedef int16_t _g4_t_v44;
  typedef int _g4_t_v45;
  typedef unsigned int _g4_t_v46;
  typedef unsigned int _g4_t_v47;
  typedef int16_t _g4_t_v48;
  typedef int16_t _g4_t_v49;
  typedef int _g4_t_v50;
  typedef int _g4_t_v51;
  typedef int _g4_t_v52;
  typedef int _g4_t_v53;
  typedef int _g4_t_v54;
  typedef unsigned int _g4_t_v55;
  typedef unsigned int _g4_t_v56;
  typedef int _g4_t_v57;
  typedef int _g4_t_v58;
  typedef _TBYTE _g4_t_v59;
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (2u + sizeof(_g4_t_v39)) > _g4_s0 ? (2u + sizeof(_g4_t_v39)) : _g4_s0,
    _g4_s2 = (10u + sizeof(_g4_t_v40)) > _g4_s1 ? (10u + sizeof(_g4_t_v40)) : _g4_s1,
    _g4_s3 = (18u + sizeof(_g4_t_v41)) > _g4_s2 ? (18u + sizeof(_g4_t_v41)) : _g4_s2,
    _g4_s4 = (22u + sizeof(_g4_t_v42)) > _g4_s3 ? (22u + sizeof(_g4_t_v42)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v43)) > _g4_s4 ? (24u + sizeof(_g4_t_v43)) : _g4_s4,
    _g4_s6 = (26u + sizeof(_g4_t_v44)) > _g4_s5 ? (26u + sizeof(_g4_t_v44)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v45)) > _g4_s6 ? (32u + sizeof(_g4_t_v45)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v46)) > _g4_s7 ? (36u + sizeof(_g4_t_v46)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v47)) > _g4_s8 ? (40u + sizeof(_g4_t_v47)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v48)) > _g4_s9 ? (44u + sizeof(_g4_t_v48)) : _g4_s9,
    _g4_s11 = (46u + sizeof(_g4_t_v49)) > _g4_s10 ? (46u + sizeof(_g4_t_v49)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v50)) > _g4_s11 ? (48u + sizeof(_g4_t_v50)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v51)) > _g4_s12 ? (52u + sizeof(_g4_t_v51)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v52)) > _g4_s13 ? (56u + sizeof(_g4_t_v52)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v53)) > _g4_s14 ? (60u + sizeof(_g4_t_v53)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v54)) > _g4_s15 ? (64u + sizeof(_g4_t_v54)) : _g4_s15,
    _g4_s17 = (68u + sizeof(_g4_t_v55)) > _g4_s16 ? (68u + sizeof(_g4_t_v55)) : _g4_s16,
    _g4_s18 = (72u + sizeof(_g4_t_v56)) > _g4_s17 ? (72u + sizeof(_g4_t_v56)) : _g4_s17,
    _g4_s19 = (76u + sizeof(_g4_t_v57)) > _g4_s18 ? (76u + sizeof(_g4_t_v57)) : _g4_s18,
    _g4_s20 = (80u + sizeof(_g4_t_v58)) > _g4_s19 ? (80u + sizeof(_g4_t_v58)) : _g4_s19,
    _g4_s21 = (84u + sizeof(_g4_t_v59)) > _g4_s20 ? (84u + sizeof(_g4_t_v59)) : _g4_s20
  };
  alignas(16) uint8_t _g4_sf[_g4_s21];
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 2u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 10u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 18u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 22u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 24u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 26u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 32u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 36u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 40u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 44u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 46u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 48u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 52u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 56u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 60u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 64u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 68u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 72u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 76u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 80u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 84u);

  v4 = 31;
  v5 = 0xFFFFFFFF;
  v6 = 0;
  do
  {
    if ( (v5 & 1) != 0 )
      v6 |= 1 << v4;
    --v4;
    v5 >>= 1;
  }
  while ( v4 != -1 );
  v40 = v6;
  if ( g4_fnstatic_588581bf4f == 0 )
  {
    for ( i = 0; i != 256; ++i )
    {
      v8 = (i & 0x80u) != 0 ? 0x80000000 : 0;
      v9 = (2 * v8) ^ 0x4C11DB7;
      if ( (i & 0x80u) == 0 )
        v9 = 2 * v8;
      v10 = v9 + 0x80000000;
      if ( (i & 0x40) == 0 )
        v10 = v9;
      v11 = (2 * v10) ^ 0x4C11DB7;
      if ( v10 >= 0 )
        v11 = 2 * v10;
      v12 = v11 + 0x80000000;
      if ( (i & 0x20) == 0 )
        v12 = v11;
      v13 = (2 * v12) ^ 0x4C11DB7;
      if ( v12 >= 0 )
        v13 = 2 * v12;
      v14 = v13 + 0x80000000;
      if ( (i & 0x10) == 0 )
        v14 = v13;
      v15 = (2 * v14) ^ 0x4C11DB7;
      if ( v14 >= 0 )
        v15 = 2 * v14;
      v16 = v15 + 0x80000000;
      if ( (i & 8) == 0 )
        v16 = v15;
      v17 = (2 * v16) ^ 0x4C11DB7;
      if ( v16 >= 0 )
        v17 = 2 * v16;
      v18 = v17 + 0x80000000;
      if ( (i & 4) == 0 )
        v18 = v17;
      v19 = (2 * v18) ^ 0x4C11DB7;
      if ( v18 >= 0 )
        v19 = 2 * v18;
      v20 = v19 + 0x80000000;
      if ( (i & 2) == 0 )
        v20 = v19;
      v21 = (2 * v20) ^ 0x4C11DB7;
      if ( v20 >= 0 )
        v21 = 2 * v20;
      v22 = v21 + 0x80000000;
      if ( (i & 1) == 0 )
        v22 = v21;
      v23 = (2 * v22) ^ 0x4C11DB7;
      if ( v22 >= 0 )
        v23 = 2 * v22;
      v24 = -(i & 1) & 0xFFFFFF80;
      v25 = (uint8_t)i >> 1;
      if ( (i & 2) != 0 )
        v24 = (i & 1) == 0 ? -192 : -64;
      if ( (v25 & 2) != 0 )
        LOBYTE(v24) = v24 | 0x20;
      if ( (v25 & 4) != 0 )
        LOBYTE(v24) = v24 | 0x10;
      if ( (v25 & 8) != 0 )
        LOBYTE(v24) = v24 | 8;
      if ( (v25 & 0x10) != 0 )
        LOBYTE(v24) = v24 | 4;
      if ( (v25 & 0x20) != 0 )
        LOBYTE(v24) = v24 | 2;
      if ( (uint8_t)i >> 7 != 0 )
        LOBYTE(v24) = v24 | 1;
      v26 = 31;
      v39 = (uint8_t)v24;
      v27 = 0;
      do
      {
        if ( (v23 & 1) != 0 )
          v27 |= 1 << v26;
        --v26;
        v23 >>= 1;
      }
      while ( v26 != -1 );
      boost::detail::crc_table_t<32u,79764919u,true>::table_[v39] = v27;
    }
    g4_fnstatic_588581bf4f = 1;
  }
  if ( a3 < &a3[a4] )
  {
    v28 = a3;
    v29 = v6;
    do
    {
      v30 = v29;
      v31 = (uint8_t)(*v28++ ^ v29);
      v29 = (v30 >> 8) ^ boost::detail::crc_table_t<32u,79764919u,true>::table_[v31];
    }
    while ( v28 != &a3[a4] );
    v40 = v29;
  }
  v46 = a4;
  v47 = a4;
  v45 = ~v40;
  v41 = 67324752;
  v42 = 10;
  v43 = 0;
  v44 = 0;
  v32 = *(uint32_t *)(*(uint32_t *)a2 - 12);
  v54 = ~v40;
  v48 = v32;
  v55 = a4;
  v56 = a4;
  v57 = (uint16_t)v32;
  v49 = 0;
  v50 = (int)(uintptr_t)(&unk_2014B50);
  v51 = 655370;
  v52 = 0;
  *(uint32_t *)((char *)&v59 + 6) = *((uint32_t *)self + 4);
  v33 = *((uint32_t **)self + 7);
  v34 = v33 == *((uint32_t **)self + 8);
  v58 = 0;
  LOWORD(v59) = 0;
  *(uint32_t *)((char *)&v59 + 2) = 0;
  if ( !v34 )
  {
    v35 = 0;
    if ( v33 != nullptr )
    {
      *v33 = (uint32_t)(uintptr_t)(&unk_2014B50);
      v33[1] = v51;
      v33[2] = v52;
      v33[3] = v53;
      v33[4] = v54;
      v33[5] = v55;
      v33[6] = v56;
      v33[7] = v57;
      v33[8] = v58;
      std::memcpy(v33 + 9, &v59, 10);
      v35 = *((uint32_t *)self + 7);
    }
    *((uint32_t *)self + 7) = v35 + 46;
    v36 = *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)self
          + 10);
    if ( v36 != *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)self
                + 11) )
      goto LABEL_65;
LABEL_70:
    g4_std_compat::vector_fill_insert(
      (int)(uintptr_t)(self) + 36,
      v36,
      a2);
    goto LABEL_68;
  }
  g4_std::vector_io_SZIPCDFileHeader_SAll_6e772f::M_insert_aux(
    (int)(uintptr_t)(self) + 24,
    v33,
    (int)(uintptr_t)(&v50));
  v36 = *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)self
        + 10);
  if ( v36 == *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)self
              + 11) )
    goto LABEL_70;
LABEL_65:
  v37 = 0;
  if ( v36 != nullptr )
  {
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
      v36,
      a2);
    v37 = *((uint32_t *)self + 10);
  }
  *((uint32_t *)self + 10) = v37 + 4;
LABEL_68:
  *((uint32_t *)self + 5) += *(uint32_t *)(*(uint32_t *)a2 - 12) + 46;
  *((uint32_t *)self + 4) += a4 + *(uint32_t *)(*(uint32_t *)a2 - 12) + 30;
  (*(void (**)(uint32_t, int *, int))(**((uint32_t **)self + 2) + 12))(*((uint32_t *)self + 2), &v41, 30);
  (*(void (**)(uint32_t, uint32_t, uint32_t))(**((uint32_t **)self + 2) + 12))(
    *((uint32_t *)self + 2),
    *(uint32_t *)a2,
    *(uint32_t *)(*(uint32_t *)a2 - 12));
  return (*(int (**)(uint32_t, char *, unsigned int))(**((uint32_t **)self + 2) + 12))(
           *((uint32_t *)self + 2),
           a3,
           a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipWriter::addNewFile  (binary VA: 0xe8e600)
// Original: glitch::io::CZipWriter::addNewFile
// ----------------------------------------------------------------------------
void glitch::io::CZipWriter::addNewFile(glitch::io::CZipWriter::Self *self, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *a2, const boost::intrusive_ptr<glitch::io::IReadFile> *a3)
{
  size_t v3;
  int v4;
  int *v5;
  char *v6;
  int v7;
  int v8;
  unsigned int v9;
  void (*v10)(int *, char *, int);

  v3 = (*(int (**)(uint32_t))(**(uint32_t **)a3 + 32))(*(uint32_t *)a3);
  v4 = opNewArray(v3);
  v5 = *(int **)a3;
  v6 = (char *)v4;
  v7 = **(uint32_t **)a3;
  v10 = *(void (**)(int *, char *, int))(v7 + 12);
  v8 = (*(int (**)(uint32_t, uint32_t))(v7 + 32))(*(uint32_t *)a3, 0);
  v10(v5, v6, v8);
  v9 = (*(int (**)(uint32_t))(**(uint32_t **)a3 + 32))(*(uint32_t *)a3);
  glitch::io::CZipWriter::addNewFile(self, a2, v6, v9);
  if ( v6 != nullptr )
    opDeleteArray(v6);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipWriter::addNewFile  (binary VA: 0xe8e6b0)
// Original: glitch::io::CZipWriter::addNewFile
// ----------------------------------------------------------------------------
void glitch::io::CZipWriter::addNewFile(glitch::io::CZipWriter::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2)
{
  size_t v2;
  int v3;
  int *v4;
  char *v5;
  int v6;
  int v7;
  unsigned int v8;
  const char *v9;
  typedef void (*_g4_t_v10)(int *, char *, int);
  typedef char *_g4_t_v11[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v10)) > _g4_s0 ? (12u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v11)) > _g4_s1 ? (28u + sizeof(_g4_t_v11)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);

  v2 = (*(int (**)(uint32_t))(**(uint32_t **)a2 + 32))(*(uint32_t *)a2);
  v3 = opNewArray(v2);
  v4 = *(int **)a2;
  v5 = (char *)v3;
  v6 = **(uint32_t **)a2;
  v10 = *(void (**)(int *, char *, int))(v6 + 12);
  v7 = (*(int (**)(uint32_t, uint32_t))(v6 + 32))(*(uint32_t *)a2, 0);
  v10(v4, v5, v7);
  v8 = (*(int (**)(uint32_t))(**(uint32_t **)a2 + 32))(*(uint32_t *)a2);
  v9 = (const char *)(*(int (**)(uint32_t))(**(uint32_t **)a2 + 40))(*(uint32_t *)a2);
  sub_E87440(v11, v9);
  glitch::io::CZipWriter::addNewFile(
    self,
    (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v11,
    v5,
    v8);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v11);
  if ( v5 != nullptr )
    opDeleteArray(v5);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipReader::findFile  (binary VA: 0xe91070)
// Original: glitch::io::CZipReader::findFile
// ----------------------------------------------------------------------------
int glitch::io::CZipReader::findFile(glitch::io::CZipReader::Self *self, char *s)
{
  size_t v2;
  int v3;
  char *v4;
  const char *v5;
  size_t v6;
  int v7;
  int v8;
  int v9;
  size_t v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  uint32_t *v16;
  size_t v17;
  size_t v18;
  int v19;
  int v20;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v22;
  typedef int _g4_t_v23;
  typedef size_t _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef char *_g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef size_t _g4_t_v30;
  typedef int _g4_t_v31;
  typedef char *_g4_t_v32;
  typedef char *_g4_t_v33;
  typedef char *_g4_t_v34;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v22)) > _g4_s0 ? (4u + sizeof(_g4_t_v22)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v23)) > _g4_s1 ? (20u + sizeof(_g4_t_v23)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v24)) > _g4_s2 ? (20u + sizeof(_g4_t_v24)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v25)) > _g4_s3 ? (24u + sizeof(_g4_t_v25)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v26)) > _g4_s4 ? (28u + sizeof(_g4_t_v26)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v27)) > _g4_s5 ? (32u + sizeof(_g4_t_v27)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v28)) > _g4_s6 ? (36u + sizeof(_g4_t_v28)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v29)) > _g4_s7 ? (36u + sizeof(_g4_t_v29)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v30)) > _g4_s8 ? (40u + sizeof(_g4_t_v30)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v31)) > _g4_s9 ? (44u + sizeof(_g4_t_v31)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v32)) > _g4_s10 ? (48u + sizeof(_g4_t_v32)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v33)) > _g4_s11 ? (52u + sizeof(_g4_t_v33)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v34)) > _g4_s12 ? (56u + sizeof(_g4_t_v34)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 4u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 20u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 20u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 24u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 28u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 32u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 36u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 36u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 40u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 44u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 48u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 52u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 56u);

  v32 = (char *)(uintptr_t)(byte_20D3E78);
  v33 = (char *)(uintptr_t)(byte_20D3E78);
  v34 = (char *)(uintptr_t)(byte_20D3E78);
  v2 = strlen(s);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v33,
    s,
    v2);
  v3 = *((uint32_t *)self + 3);
  if ( (v3 & 2) != 0 )
  {
    glitch::core::makeLower((glitch::core::Self *)&v33, v22);
    v3 = *((uint32_t *)self + 3);
  }
  if ( (v3 & 4) != 0 )
  {
    v4 = &v33[*((uint32_t *)v33 - 3)];
    if ( *v4 == 47 || *v4 == 92 )
    {
LABEL_8:
      if ( v33 != v4 )
      {
        v5 = v4 + 1;
        v6 = strlen(v5);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v33,
          v5,
          v6);
      }
    }
    else
    {
      while ( v33 != v4 )
      {
        if ( *--v4 == 92 || *v4 == 47 )
          goto LABEL_8;
      }
    }
  }
  v7 = *((uint32_t *)self + 5);
  v8 = *((uint32_t *)self + 4);
  v26 = v7;
  v31 = v8;
  if ( v7 == v8 )
  {
    v29 = -1;
  }
  else
  {
    v25 = *((uint32_t *)self + 4);
    v27 = v33;
    v9 = -1431655765 * ((v7 - v8) >> 4);
    v30 = *((uint32_t *)v33 - 3);
    if ( v9 <= 0 )
      goto LABEL_20;
    do
    {
      v10 = v30;
      v11 = v9 >> 1;
      v28 = v31 + 48 * (v9 >> 1);
      v12 = *(uint32_t *)(v28 + 4);
      if ( v30 > *(uint32_t *)(v12 - 12) )
        v10 = *(uint32_t *)(v12 - 12);
      v23 = *(uint32_t *)(v12 - 12);
      v13 = memcmp(*(const void **)(v28 + 4), v27, v10);
      v14 = v23 - v30;
      if ( v13 != 0 )
        v14 = v13;
      v9 = v9 - v11 - 1;
      v15 = v28 + 48;
      if ( v14 >= 0 )
      {
        v15 = v31;
        v9 = v11;
      }
      v31 = v15;
    }
    while ( v9 > 0 );
    v29 = -1;
    if ( v26 != v15 )
    {
LABEL_20:
      v16 = *(uint32_t **)(v31 + 4);
      v17 = v30;
      v18 = *(v16 - 3);
      if ( v30 > v18 )
        v17 = *(v16 - 3);
      v24 = v17;
      v19 = memcmp(v16, v27, v17);
      v29 = -1;
      if ( v19 == 0 )
        v19 = v18 - v30;
      if ( v19 >= 0 )
      {
        v20 = memcmp(v27, v16, v24);
        if ( v20 == 0 )
          v20 = v30 - v18;
        if ( v20 >= 0 )
          v29 = -1431655765 * ((v31 - v25) >> 4);
      }
    }
  }
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v34);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v33);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v32);
  return v29;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipReader::openFile  (binary VA: 0xe912c0)
// Original: glitch::io::CZipReader::openFile
// ----------------------------------------------------------------------------
glitch::io::CZipReader::Self * glitch::io::CZipReader::openFile(glitch::io::CZipReader::Self *self, glitch::io::CZipReader::Self *a2, char *s)
{
  int File;

  File = glitch::io::CZipReader::findFile(a2, s);
  if ( File == -1 )
    *(uint32_t *)self = 0;
  else
    glitch::io::CZipReader::openFile(self, a2, File);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CUnZipReader::openFile  (binary VA: 0xe91330)
// Original: glitch::io::CUnZipReader::openFile
// ----------------------------------------------------------------------------
glitch::io::CUnZipReader::Self * glitch::io::CUnZipReader::openFile(glitch::io::CUnZipReader::Self *self, glitch::io::CUnZipReader::Self *a2, char *s)
{
  unsigned int v3;
  const char *v4;
  int v5;
  const char *v6;
  char *v7;
  char * v8;
  int v9;
  size_t v10;
  typedef int _g4_t_v12;
  typedef unsigned int _g4_t_v13;
  typedef unsigned int _g4_t_v14;
  typedef const char *_g4_t_v15[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v12)) > _g4_s0 ? (4u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v13)) > _g4_s1 ? (8u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v14)) > _g4_s2 ? (12u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v15)) > _g4_s3 ? (16u + sizeof(_g4_t_v15)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 4u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 16u);

  if ( glitch::io::CUnZipReader::findFile(a2, s) == -1 )
    goto LABEL_16;
  v15[0] = (const char *)(uintptr_t)(byte_20D3E78);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v15,
    (glitch::io::CUnZipReader::Self *)((char *)a2 + 48));
  v3 = strlen(s);
  if ( v3 != 0 )
  {
    v4 = v15[0];
    v5 = *((uint32_t *)v15[0] - 3);
    if ( v3 > 1073741820 - v5 )
      sub_1900180("basic_string::append");
    v14 = v3 + v5;
    v13 = *((uint32_t *)v15[0] - 2);
    if ( v3 + v5 <= v13 && *((int *)v15[0] - 1) <= 0 )
      goto LABEL_23;
    if ( s >= v15[0] )
    {
      v7 = (char *)&v15[0][v5];
      if ( s <= &v15[0][v5] )
      {
        v12 = s - v15[0];
        if ( v14 != v13 || *((int *)v15[0] - 1) > 0 )
        {
          sub_E872E0(v15, v14);
          v4 = v15[0];
          v7 = (char *)&v15[0][*((uint32_t *)v15[0] - 3)];
        }
        v6 = &v4[v12];
        if ( v3 == 1 )
          goto LABEL_21;
        goto LABEL_10;
      }
    }
    if ( v14 == v13 && *((int *)v15[0] - 1) <= 0 )
    {
LABEL_23:
      v7 = (char *)&v15[0][v5];
      v6 = s;
    }
    else
    {
      sub_E872E0(v15, v14);
      v6 = s;
      v7 = (char *)&v15[0][*((uint32_t *)v15[0] - 3)];
    }
    if ( v3 == 1 )
    {
LABEL_21:
      *v7 = *v6;
LABEL_11:
      v8 = (char *)(v15[0]);
      if ( (int *)v15[0] - 3 != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        *((uint32_t *)v15[0] - 1) = 0;
        *((uint32_t *)v8 - 3) = v14;
        v8[v14] = 0;
      }
      goto LABEL_13;
    }
LABEL_10:
    memcpy(v7, v6, v3);
    goto LABEL_11;
  }
LABEL_13:
  v9 = opNew(0x1Cu);
  glitch::io::CGlfReadFile::Construct((glitch::io::CGlfReadFile::Self *)v9, v15[0]);
  *(uint32_t *)v9 = ((uint32_t)(uintptr_t)&off_2080CE8);
  *(uint32_t *)(v9 + 24) = (uint32_t)(uintptr_t)(byte_20D3E78);
  v10 = strlen(s);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v9 + 24),
    s,
    v10);
  __sync_add_and_fetch((volatile int32_t *)(v9 + 4), 1u);
  if ( *(uint32_t *)(v9 + 12) != 0 )
  {
    *(uint32_t *)self = v9;
    __sync_add_and_fetch((volatile int32_t *)(v9 + 4), 1u);
    sub_5459C0((volatile int32_t *)v9);
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v15);
    return self;
  }
  sub_5459C0((volatile int32_t *)v9);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v15);
LABEL_16:
  *(uint32_t *)self = 0;
  return self;
}

// SAllocator string substr (x86 0xe955d0), GNU COW layout: data pointer with the
// length stored 12 bytes before it.
extern "C" int g4_compat_sa_string_substr(void *dst, const void *src, size_t pos, size_t n)
{
  const char *data = *(const char *const *)src;
  size_t len = *(const uint32_t *)(data - 12);
  if (pos > len)
    pos = len;
  if (n > len - pos)
    n = len - pos;
  *(void **)dst = unk_20D3E78;
  if (n != 0)
    g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)dst,
      data + pos, n);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipReader::extractFilename  (binary VA: 0xe91580)
// Original: glitch::io::CZipReader::extractFilename
// ----------------------------------------------------------------------------
void glitch::io::CZipReader::extractFilename(int a1, std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *a2)
{
  int v2;
  const char *v3;
  const char *s;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v5;
  size_t v6;
  size_t v7;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v8;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v9;
  typedef char *_g4_t_v10;
  typedef uint8_t _g4_t_v11[16];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v8)) > _g4_s0 ? (4u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v9)) > _g4_s1 ? (20u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v10)) > _g4_s2 ? (28u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v11)) > _g4_s3 ? (44u + sizeof(_g4_t_v11)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 20u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 44u);

  v2 = *((int16_t *)a2 + 21);
  if ( *((uint16_t *)a2 + 21) == 0 )
    return;
  if ( (*(uint8_t *)(a1 + 12) & 2) == 0 )
  {
    v3 = *(const char **)a2;
    s = (const char *)(*(uint32_t *)a2 + v2);
    if ( *s != 47 )
      goto LABEL_4;
LABEL_6:
    if ( v3 != s )
    {
      v5 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)a2 + 4);
      v10 = (char *)(s + 1);
      v6 = strlen(s + 1);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)a2 + 4),
        v10,
        v6);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)a2 + 8),
        (const char *)&unk_1B15112,
        0);
      g4_std_compat::basic_string_substr(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v11,
        (unsigned int)(uintptr_t)(a2),
        0,
        (size_t)(v10 - *(const char **)a2)); // x86 passes n = (s + 1) - data; Hex-Rays dropped it
      g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)a2 + 8),
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v11);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v11);
      if ( (*(uint8_t *)(a1 + 12) & 4) != 0 )
        return;
LABEL_10:
      g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
        v5,
        a2);
      return;
    }
    goto LABEL_9;
  }
  glitch::core::makeLower(a2, v8);
  v3 = *(const char **)a2;
  s = (const char *)(*(uint32_t *)a2 + v2);
  if ( *s == 47 )
    goto LABEL_6;
LABEL_4:
  while ( s != v3 )
  {
    if ( *--s == 47 )
      goto LABEL_6;
  }
LABEL_9:
  v9 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)s;
  v7 = strlen(s);
  v5 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)a2 + 4);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)a2 + 4),
    (const char *)v9,
    v7);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)a2 + 8),
    (const char *)&unk_1B15112,
    0);
  if ( (*(uint8_t *)(a1 + 12) & 4) == 0 )
    goto LABEL_10;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipReader::scanLocalHeaders  (binary VA: 0xe91710)
// Original: glitch::io::CZipReader::scanLocalHeaders
// ----------------------------------------------------------------------------
namespace {
#pragma pack(push, 1)
struct G4ZipLocalHeader {
  uint32_t sig;
  uint16_t versionNeeded;
  uint16_t bitFlag;
  uint16_t compressionMethod;
  uint16_t modTime;
  uint16_t modDate;
  uint32_t crc32;
  uint32_t compressedSize;
  uint32_t uncompressedSize;
  int16_t filenameLen;
  int16_t extraLen;
};
struct G4ZipEntryRaw {
  char *zipFileName;
  char *simpleFileName;
  char *path;
  int32_t fileDataPos;
  G4ZipLocalHeader header;
  uint16_t pad;
};
#pragma pack(pop)
static_assert(sizeof(G4ZipLocalHeader) == 30, "G4ZipLocalHeader must be 30 bytes");
static_assert(sizeof(G4ZipEntryRaw) == 48, "G4ZipEntryRaw must be 48 bytes");

using G4GlitchStr = std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>>;

static void g4_push_zip_entry(glitch::io::CZipReader::Self *self, G4ZipEntryRaw &entry)
{
  uint32_t endPtr = *((uint32_t *)self + 5);
  uint32_t capPtr = *((uint32_t *)self + 6);
  if (endPtr == capPtr)
  {
    sub_E8CA10((G4GlitchStr *)((char *)self + 16), endPtr, (G4GlitchStr *)&entry);
  }
  else
  {
    if (endPtr != 0)
    {
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct((G4GlitchStr *)(uintptr_t)endPtr, (const G4GlitchStr *)&entry.zipFileName);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct((G4GlitchStr *)(uintptr_t)(endPtr + 4), (const G4GlitchStr *)&entry.simpleFileName);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct((G4GlitchStr *)(uintptr_t)(endPtr + 8), (const G4GlitchStr *)&entry.path);
      memcpy((void *)(uintptr_t)(endPtr + 12), &entry.fileDataPos, 34);
      *(uint16_t *)(uintptr_t)(endPtr + 46) = 0;
    }
    *((uint32_t *)self + 5) = endPtr + 48;
  }
}
} // namespace

void glitch::io::CZipReader::scanLocalHeaders(glitch::io::CZipReader::Self *self, void *indexOut)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_e91710)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)indexOut);
}

void glitch::io::CZipReader::scanCDHeaders(glitch::io::CZipReader::Self *self, void *indexOut)
{
  uint32_t file = *((uint32_t *)self + 2);
  if (file == 0)
    return;

  uint8_t cdHdr[46];
  memset(cdHdr, 0, sizeof(cdHdr));
  (*(void (**)(uint32_t, uint8_t *, int))(*(uint32_t *)(uintptr_t)file + 12))(file, cdHdr, 46);

  int curPos = (*(int (**)(uint32_t))(*(uint32_t *)(uintptr_t)file + 36))(file);
  int16_t cdNameLen = 0, cdExtraLen = 0, cdCommentLen = 0;
  uint32_t localHdrOffset = 0;
  memcpy(&cdNameLen, cdHdr + 28, 2);
  memcpy(&cdExtraLen, cdHdr + 30, 2);
  memcpy(&cdCommentLen, cdHdr + 32, 2);
  memcpy(&localHdrOffset, cdHdr + 42, 4);

  (*(void (**)(uint32_t, int, int))(*(uint32_t *)(uintptr_t)file + 24))(file, (int)localHdrOffset, 0);
  glitch::io::CZipReader::scanLocalHeaders(self, indexOut);

  int nextCdPos = curPos + (int)cdNameLen + (int)cdExtraLen + (int)cdCommentLen;
  (*(void (**)(uint32_t, int, int))(*(uint32_t *)(uintptr_t)file + 24))(file, nextCdPos, 0);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipReader::scanHeaders  (binary VA: 0xe91c90)
// Original: glitch::io::CZipReader::scanHeaders
// ----------------------------------------------------------------------------
int glitch::io::CZipReader::scanHeaders(glitch::io::CZipReader::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_e91c90)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::toString  (binary VA: 0xe92370)
// Original: glitch::io::toString
// ----------------------------------------------------------------------------
glitch::io::Self * glitch::io::toString(glitch::io::Self *self, const boost::intrusive_ptr<glitch::video::ITexture::Self> *a2, glitch::video::CTextureManager::Self **a3)
{
  const char *s;
  const char *src;
  size_t n;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  uint8_t *v11;
  size_t v12;
  int v13;
  uint8_t *v14;
  int v15;
  int v17;
  unsigned int v18;

  *(uint32_t *)self = (uint32_t)(uintptr_t)(byte_20D3E78);
  if ( *(uint32_t *)a2 != 0 && a3 != nullptr )
  {
    s = (const char *)glitch::video::CTextureManager::getTextureFileName(a3[114], *(uint16_t *)(*(uint32_t *)a2 + 32));
    src = s;
    if ( s != nullptr )
    {
      n = strlen(s);
    }
    else
    {
      n = 6;
      src = "<null>";
    }
    g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
      self,
      src,
      n);
    v6 = *(uint32_t *)self;
    v7 = *(uint32_t *)(*(uint32_t *)self - 12);
    v8 = v7 + 1;
    if ( (unsigned int)(v7 + 1) > *(uint32_t *)(*(uint32_t *)self - 8) || *(int *)(v6 - 4) > 0 )
    {
      sub_E872E0(self, v7 + 1);
      v6 = *(uint32_t *)self;
      v7 = *(uint32_t *)(*(uint32_t *)self - 12);
    }
    *(uint8_t *)(v6 + v7) = 59;
    v9 = *(uint32_t *)self;
    if ( (int *)(*(uint32_t *)self - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      *(uint32_t *)(v9 - 4) = 0;
      *(uint32_t *)(v9 - 12) = v8;
      *(uint8_t *)(v9 + v8) = 0;
    }
    v10 = *(uint32_t *)a2;
    v11 = *(uint8_t **)(*(uint32_t *)a2 + 12);
    v12 = *((uint32_t *)v11 - 3);
    if ( v12 != 0 )
    {
      v13 = *(uint32_t *)self;
      v17 = *(uint32_t *)(*(uint32_t *)self - 12);
      v18 = v12 + v17;
      if ( v12 + v17 > *(uint32_t *)(*(uint32_t *)self - 8) || *(int *)(v13 - 4) > 0 )
      {
        sub_E872E0(self, v18);
        v13 = *(uint32_t *)self;
        v11 = *(uint8_t **)(v10 + 12);
        v17 = *(uint32_t *)(*(uint32_t *)self - 12);
      }
      v14 = (uint8_t *)(v17 + v13);
      if ( v12 == 1 )
        *v14 = *v11;
      else
        memcpy(v14, v11, v12);
      v15 = *(uint32_t *)self;
      if ( (int *)(*(uint32_t *)self - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        *(uint32_t *)(v15 - 4) = 0;
        *(uint32_t *)(v15 - 12) = v18;
        *(uint8_t *)(v15 + v18) = 0;
      }
    }
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipReader::init  (binary VA: 0xe92e50)
// Original: glitch::io::CZipReader::init
// ----------------------------------------------------------------------------
void glitch::io::CZipReader::init(glitch::io::CZipReader::Self *self, bool a2, bool a3, bool a4, unsigned int a5)
{
  if (a2)
    *((uint32_t *)self + 3) |= 2u;
  if (a3)
    *((uint32_t *)self + 3) |= 4u;
  if (a4)
    *((uint32_t *)self + 3) |= 8u;
  if (a5 != 0)
    *((uint32_t *)self + 3) |= 0x10u;
  if (*((uint32_t *)self + 2) != 0)
    sub_E924F0(self, a5);
}

glitch::io::CZipReader::Self * glitch::io::CZipReader::Construct(
  glitch::io::CZipReader::Self *self,
  const boost::intrusive_ptr<glitch::io::IReadFile> *a2,
  bool a3,
  bool a4,
  unsigned int a5,
  bool a6,
  bool a7)
{
  (void)a5;
  *(uint32_t *)self = (uint32_t)(uintptr_t)&off_2080BF8;
  *((uint32_t *)self + 1) = a6 ? 1u : 0u;
  uint32_t file = (a2 != nullptr) ? *(const uint32_t *)a2 : 0u;
  *((uint32_t *)self + 2) = file;
  if (file != 0)
    __sync_add_and_fetch((volatile int32_t *)(uintptr_t)(file + 4), 1);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  glitch::io::CZipReader::init(self, a3, a4, a7, 0u);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CUnZipReader::Construct  (binary VA: 0xe92ec0)
// Original: glitch::io::CUnZipReader::CUnZipReader
// ----------------------------------------------------------------------------
glitch::io::CUnZipReader::Self * glitch::io::CUnZipReader::Construct(glitch::io::CUnZipReader::Self *self, glitch::io::IFileSystem::Self *a2, char *s, bool a4, bool a5, bool a6)
{
  size_t v6;
  glitch::io::CUnZipReader::Self *result;
  int v8;
  int v9;
  int v10;
  int v11;
  volatile int32_t *v12;

  v12 = nullptr;
  glitch::io::CZipReader::Construct(
    self,
    (const boost::intrusive_ptr<glitch::io::IReadFile> *)&v12,
    a4,
    a5,
    0,
    a6,
    false);
  if ( v12 != nullptr )
    sub_5459C0(v12);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080C10);
  *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 12) = (uint32_t)(uintptr_t)(byte_20D3E78);
  v6 = strlen(s);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::assign(
    (glitch::io::CUnZipReader::Self *)((char *)self + 48),
    s,
    v6);
  result = *((glitch::io::CUnZipReader::Self **)self + 12);
  v10 = *((uint32_t *)result - 3) - 1;
  v8 = *((uint32_t *)result - 1);
  if ( v8 >= 0 && (int *)((char *)result - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
  {
    if ( v8 != 0 )
    {
      sub_E87750((int *)self + 12, 0, 0);
      result = *((glitch::io::CUnZipReader::Self **)self + 12);
    }
    *((uint32_t *)result - 1) = -1;
    result = *((glitch::io::CUnZipReader::Self **)self + 12);
  }
  if ( *((uint8_t *)result + v10) != 92 )
  {
    v11 = *((uint32_t *)result - 3) - 1;
    v9 = *((uint32_t *)result - 1);
    if ( v9 >= 0 && (int *)((char *)result - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      if ( v9 != 0 )
      {
        sub_E87750((int *)self + 12, 0, 0);
        result = *((glitch::io::CUnZipReader::Self **)self + 12);
      }
      *((uint32_t *)result - 1) = -1;
      result = *((glitch::io::CUnZipReader::Self **)self + 12);
    }
    if ( *((uint8_t *)result + v11) != 47 )
      return (glitch::io::CUnZipReader::Self *)g4_std::basic_string_char_char_traits_char_SA_77cf59::opPlusEq(
                                           (glitch::io::CUnZipReader::Self *)((char *)self + 48),
                                           "/");
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::createIrrXMLReader  (binary VA: 0xe93100)
// Original: glitch::io::createIrrXMLReader
// ----------------------------------------------------------------------------
glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> * glitch::io::createIrrXMLReader(glitch::io::Self *self)
{
  glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *v1;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v2;
  int v3;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v4;
  int v5;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v6;
  int v7;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v8;
  int v9;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v10;
  int v11;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v12;
  int v13;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v14;
  int v15;
  char *v17;
  char *v18;
  char *v19;
  char *v20;
  char *v21;
  char *v22;
  char *v23[8];

  v1 = nullptr;
  if ( self != nullptr && G4_VCALL<int>(self, 12) >= 0 )
  {
    v1 = (glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *)opNew(0x44u);
    *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2080DE8);
    *((uint32_t *)v1 + 1) = 0;
    *((uint32_t *)v1 + 2) = 0;
    *((uint32_t *)v1 + 3) = 0;
    *((uint32_t *)v1 + 4) = 0;
    *((uint32_t *)v1 + 5) = 0;
    *((uint32_t *)v1 + 6) = 0;
    *((uint32_t *)v1 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
    *((uint32_t *)v1 + 9) = (uint32_t)(uintptr_t)(byte_20D3E78);
    *((uint32_t *)v1 + 11) = 0;
    *((uint32_t *)v1 + 12) = 0;
    *((uint32_t *)v1 + 13) = 0;
    *((uint32_t *)v1 + 14) = 0;
    *((uint32_t *)v1 + 15) = 0;
    *((uint32_t *)v1 + 16) = 0;
    *((uint32_t *)v1 + 7) = 1;
    glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::readFile(v1, self);
    sub_E87440(&v17, g4_fnstatic_558abf34a7);
    v2 = *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v1
         + 12);
    if ( v2 == *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v1
               + 13) )
    {
      g4_std_compat::vector_insert_aux(
        (int)(uintptr_t)(v1) + 44,
        v2,
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v17);
    }
    else
    {
      v3 = 0;
      if ( v2 != nullptr )
      {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          v2,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v17);
        v3 = *((uint32_t *)v1 + 12);
      }
      *((uint32_t *)v1 + 12) = v3 + 4;
    }
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v17);
    sub_E87440(&v18, g4_fnstatic_a27819595a);
    v4 = *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v1
         + 12);
    if ( v4 == *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v1
               + 13) )
    {
      g4_std_compat::vector_insert_aux(
        (int)(uintptr_t)(v1) + 44,
        v4,
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v18);
    }
    else
    {
      v5 = 0;
      if ( v4 != nullptr )
      {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          v4,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v18);
        v5 = *((uint32_t *)v1 + 12);
      }
      *((uint32_t *)v1 + 12) = v5 + 4;
    }
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v18);
    sub_E87440(&v19, g4_fnstatic_5917231d03);
    v6 = *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v1
         + 12);
    if ( v6 == *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v1
               + 13) )
    {
      g4_std_compat::vector_insert_aux(
        (int)(uintptr_t)(v1) + 44,
        v6,
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v19);
    }
    else
    {
      v7 = 0;
      if ( v6 != nullptr )
      {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          v6,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v19);
        v7 = *((uint32_t *)v1 + 12);
      }
      *((uint32_t *)v1 + 12) = v7 + 4;
    }
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v19);
    sub_E87440(&v20, g4_fnstatic_c67d36d3b5);
    v8 = *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v1
         + 12);
    if ( v8 == *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v1
               + 13) )
    {
      g4_std_compat::vector_insert_aux(
        (int)(uintptr_t)(v1) + 44,
        v8,
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v20);
    }
    else
    {
      v9 = 0;
      if ( v8 != nullptr )
      {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          v8,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v20);
        v9 = *((uint32_t *)v1 + 12);
      }
      *((uint32_t *)v1 + 12) = v9 + 4;
    }
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v20);
    sub_E87440(&v21, g4_fnstatic_ae1e1d9c2d);
    v10 = *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v1
          + 12);
    if ( v10 == *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v1
                + 13) )
    {
      g4_std_compat::vector_insert_aux(
        (int)(uintptr_t)(v1) + 44,
        v10,
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v21);
    }
    else
    {
      v11 = 0;
      if ( v10 != nullptr )
      {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          v10,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v21);
        v11 = *((uint32_t *)v1 + 12);
      }
      *((uint32_t *)v1 + 12) = v11 + 4;
    }
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v21);
    sub_E87440(&v22, g4_fnstatic_93dc20bf9e);
    v12 = *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v1
          + 12);
    if ( v12 == *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v1
                + 13) )
    {
      g4_std_compat::vector_insert_aux(
        (int)(uintptr_t)(v1) + 44,
        v12,
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v22);
    }
    else
    {
      v13 = 0;
      if ( v12 != nullptr )
      {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          v12,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v22);
        v13 = *((uint32_t *)v1 + 12);
      }
      *((uint32_t *)v1 + 12) = v13 + 4;
    }
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v22);
    sub_E87440(v23, g4_fnstatic_05076f5131);
    v14 = *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v1
          + 12);
    if ( v14 == *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v1
                + 13) )
    {
      g4_std_compat::vector_insert_aux(
        (int)(uintptr_t)(v1) + 44,
        v14,
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v23);
    }
    else
    {
      v15 = 0;
      if ( v14 != nullptr )
      {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          v14,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v23);
        v15 = *((uint32_t *)v1 + 12);
      }
      *((uint32_t *)v1 + 12) = v15 + 4;
    }
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v23);
    *((uint32_t *)v1 + 2) = *((uint32_t *)v1 + 3);
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::createIrrXMLReader  (binary VA: 0xe93520)
// Original: glitch::io::createIrrXMLReader
// ----------------------------------------------------------------------------
glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> * glitch::io::createIrrXMLReader(int a1)
{
  int v1;

  v1 = opNew(0x10u);
  *(uint32_t *)(v1 + 8) = -1;
  *(uint8_t *)(v1 + 12) = 0;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2080D58);
  *(uint32_t *)(v1 + 4) = a1;
  return glitch::io::createIrrXMLReader((glitch::io::Self *)v1);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::createIrrXMLReader_eae93570  (binary VA: 0xe93570)
// Original: glitch::io::createIrrXMLReader
// ----------------------------------------------------------------------------
glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> * glitch::io::createIrrXMLReader_eae93570(glitch::io::Self *self)
{
  int v1;
  glf::FileStreamImpl::Self *v2;
  int v3;

  v1 = opNew(0x10u);
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2080D58);
  v2 = (glf::FileStreamImpl::Self *)opNew(0x34u);
  glf::FileStreamImpl::Construct(v2);
  *(uint32_t *)v2 = ((uint32_t)(uintptr_t)&off_2048D28);
  *(uint32_t *)(v1 + 4) = (uint32_t)(uintptr_t)(v2);
  *(uint32_t *)(v1 + 8) = -1;
  *(uint8_t *)(v1 + 12) = 1;
  if ( (uint8_t)glitch::io::CGlfFileSystem::open(v2, self, 1, 1) == 0 )
  {
    v3 = *(uint32_t *)(v1 + 4);
    if ( v3 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v3 + 4))(*(uint32_t *)(v1 + 4));
    *(uint32_t *)(v1 + 4) = 0;
  }
  return glitch::io::createIrrXMLReader((glitch::io::Self *)v1);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::createIrrXMLReaderUTF16  (binary VA: 0xe93640)
// Original: glitch::io::createIrrXMLReaderUTF16
// ----------------------------------------------------------------------------
int glitch::io::createIrrXMLReaderUTF16(glitch::io::Self *self)
{
  int v1;
  std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *v2;
  int v3;
  int v4;
  void *v5;
  std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *v6;
  int v7;
  int v8;
  void *v9;
  int *v10;
  int v11;
  int v12;
  void *v13;
  std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *v14;
  int v15;
  int v16;
  void *v17;
  int *v18;
  int v19;
  int v20;
  void *v21;
  std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *v22;
  int v23;
  int v24;
  void *v25;
  int *v26;
  int v27;
  int v28;
  void *v29;
  typedef std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v31;
  typedef std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v32;
  typedef int *_g4_t_v33;
  typedef std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v34;
  typedef int *_g4_t_v35;
  typedef std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v36;
  typedef int *_g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39[4];
  typedef int _g4_t_v40[4];
  typedef int _g4_t_v41[4];
  typedef int _g4_t_v42[4];
  typedef int _g4_t_v43[4];
  typedef int _g4_t_v44[4];
  typedef int _g4_t_v45[7];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (8u + sizeof(_g4_t_v31)) > _g4_s0 ? (8u + sizeof(_g4_t_v31)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v32)) > _g4_s1 ? (8u + sizeof(_g4_t_v32)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v33)) > _g4_s2 ? (8u + sizeof(_g4_t_v33)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v34)) > _g4_s3 ? (8u + sizeof(_g4_t_v34)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v35)) > _g4_s4 ? (8u + sizeof(_g4_t_v35)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v36)) > _g4_s5 ? (8u + sizeof(_g4_t_v36)) : _g4_s5,
    _g4_s7 = (8u + sizeof(_g4_t_v37)) > _g4_s6 ? (8u + sizeof(_g4_t_v37)) : _g4_s6,
    _g4_s8 = (12u + sizeof(_g4_t_v38)) > _g4_s7 ? (12u + sizeof(_g4_t_v38)) : _g4_s7,
    _g4_s9 = (16u + sizeof(_g4_t_v39)) > _g4_s8 ? (16u + sizeof(_g4_t_v39)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v40)) > _g4_s9 ? (32u + sizeof(_g4_t_v40)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v41)) > _g4_s10 ? (48u + sizeof(_g4_t_v41)) : _g4_s10,
    _g4_s12 = (64u + sizeof(_g4_t_v42)) > _g4_s11 ? (64u + sizeof(_g4_t_v42)) : _g4_s11,
    _g4_s13 = (80u + sizeof(_g4_t_v43)) > _g4_s12 ? (80u + sizeof(_g4_t_v43)) : _g4_s12,
    _g4_s14 = (96u + sizeof(_g4_t_v44)) > _g4_s13 ? (96u + sizeof(_g4_t_v44)) : _g4_s13,
    _g4_s15 = (112u + sizeof(_g4_t_v45)) > _g4_s14 ? (112u + sizeof(_g4_t_v45)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 8u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 8u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 8u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 8u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 8u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 8u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 8u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 12u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 16u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 32u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 48u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 64u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 80u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 96u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 112u);

  v1 = 0;
  if ( self != nullptr && G4_VCALL<int>(self, 12) >= 0 )
  {
    v1 = opNew(0x44u);
    *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2080EC8);
    *(uint32_t *)(v1 + 4) = 0;
    *(uint32_t *)(v1 + 8) = 0;
    *(uint32_t *)(v1 + 12) = 0;
    *(uint32_t *)(v1 + 16) = 0;
    *(uint32_t *)(v1 + 20) = 0;
    *(uint32_t *)(v1 + 24) = 0;
    *(uint32_t *)(v1 + 32) = (uint32_t)(uintptr_t)(&unk_20E13AC);
    *(uint32_t *)(v1 + 36) = (uint32_t)(uintptr_t)(&unk_20E13AC);
    *(uint32_t *)(v1 + 44) = 0;
    *(uint32_t *)(v1 + 48) = 0;
    *(uint32_t *)(v1 + 52) = 0;
    *(uint32_t *)(v1 + 56) = 0;
    *(uint32_t *)(v1 + 60) = 0;
    *(uint32_t *)(v1 + 64) = 0;
    *(uint32_t *)(v1 + 28) = 3;
    glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::readFile(
      (glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *)v1,
      self);
    sub_E86FB0(
      v39,
      g4_fnstatic_29d926b053);
    v2 = *(std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48);
    v38 = v1 + 44;
    if ( v2 == *(std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 52) )
    {
      g4_std_compat::vector_insert_aux(
        v38,
        v2,
        (int)(uintptr_t)(v39));
    }
    else
    {
      v3 = 0;
      if ( v2 != nullptr )
      {
        v4 = v39[0];
        v5 = (void *)(v39[0] - 12);
        if ( *(int *)(v39[0] - 4) < 0 )
        {
          v31 = *(std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48);
          v4 = sub_E86E90((int)(uintptr_t)(v5));
          v2 = v31;
        }
        else if ( v5 != (void *)g4_empty_rep_glt )
        {
          __sync_add_and_fetch((volatile int32_t *)(v39[0] - 4), 1u);
        }
        *(uint32_t *)v2 = v4;
        v3 = *(uint32_t *)(v1 + 48);
      }
      *(uint32_t *)(v1 + 48) = v3 + 4;
    }
    g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)v39);
    sub_E86FB0(
      v40,
      g4_fnstatic_82b7ff7ec6);
    v6 = *(std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48);
    if ( v6 == *(std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 52) )
    {
      g4_std_compat::vector_insert_aux(
        v38,
        v6,
        (int)(uintptr_t)(v40));
    }
    else
    {
      v7 = 0;
      if ( v6 != nullptr )
      {
        v8 = v40[0];
        v9 = (void *)(v40[0] - 12);
        if ( *(int *)(v40[0] - 4) < 0 )
        {
          v32 = *(std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48);
          v8 = sub_E86E90((int)(uintptr_t)(v9));
          v6 = v32;
        }
        else if ( v9 != (void *)g4_empty_rep_glt )
        {
          __sync_add_and_fetch((volatile int32_t *)(v40[0] - 4), 1u);
        }
        *(uint32_t *)v6 = v8;
        v7 = *(uint32_t *)(v1 + 48);
      }
      *(uint32_t *)(v1 + 48) = v7 + 4;
    }
    g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)v40);
    sub_E86FB0(
      v41,
      &g4_fnstatic_ca3da53c6f);
    v10 = *(int **)(v1 + 48);
    if ( v10 == *(int **)(v1 + 52) )
    {
      g4_std_compat::vector_insert_aux(
        v38,
        *(std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48),
        (int)(uintptr_t)(v41));
    }
    else
    {
      v11 = 0;
      if ( v10 != nullptr )
      {
        v12 = v41[0];
        v13 = (void *)(v41[0] - 12);
        if ( *(int *)(v41[0] - 4) < 0 )
        {
          v33 = *(int **)(v1 + 48);
          v12 = sub_E86E90((int)(uintptr_t)(v13));
          v10 = v33;
        }
        else if ( v13 != (void *)g4_empty_rep_glt )
        {
          __sync_add_and_fetch((volatile int32_t *)(v41[0] - 4), 1u);
        }
        *v10 = v12;
        v11 = *(uint32_t *)(v1 + 48);
      }
      *(uint32_t *)(v1 + 48) = v11 + 4;
    }
    g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)v41);
    sub_E86FB0(
      v42,
      g4_fnstatic_c57c7dfe34);
    v14 = *(std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48);
    if ( v14 == *(std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 52) )
    {
      g4_std_compat::vector_insert_aux(
        v38,
        v14,
        (int)(uintptr_t)(v42));
    }
    else
    {
      v15 = 0;
      if ( v14 != nullptr )
      {
        v16 = v42[0];
        v17 = (void *)(v42[0] - 12);
        if ( *(int *)(v42[0] - 4) < 0 )
        {
          v34 = *(std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48);
          v16 = sub_E86E90((int)(uintptr_t)(v17));
          v14 = v34;
        }
        else if ( v17 != (void *)g4_empty_rep_glt )
        {
          __sync_add_and_fetch((volatile int32_t *)(v42[0] - 4), 1u);
        }
        *(uint32_t *)v14 = v16;
        v15 = *(uint32_t *)(v1 + 48);
      }
      *(uint32_t *)(v1 + 48) = v15 + 4;
    }
    g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)v42);
    sub_E86FB0(
      v43,
      g4_fnstatic_3e432e7110);
    v18 = *(int **)(v1 + 48);
    if ( v18 == *(int **)(v1 + 52) )
    {
      g4_std_compat::vector_insert_aux(
        v38,
        *(std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48),
        (int)(uintptr_t)(v43));
    }
    else
    {
      v19 = 0;
      if ( v18 != nullptr )
      {
        v20 = v43[0];
        v21 = (void *)(v43[0] - 12);
        if ( *(int *)(v43[0] - 4) < 0 )
        {
          v35 = *(int **)(v1 + 48);
          v20 = sub_E86E90((int)(uintptr_t)(v21));
          v18 = v35;
        }
        else if ( v21 != (void *)g4_empty_rep_glt )
        {
          __sync_add_and_fetch((volatile int32_t *)(v43[0] - 4), 1u);
        }
        *v18 = v20;
        v19 = *(uint32_t *)(v1 + 48);
      }
      *(uint32_t *)(v1 + 48) = v19 + 4;
    }
    g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)v43);
    sub_E86FB0(
      v44,
      g4_fnstatic_da4e12a6bf);
    v22 = *(std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48);
    if ( v22 == *(std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 52) )
    {
      g4_std_compat::vector_insert_aux(
        v38,
        v22,
        (int)(uintptr_t)(v44));
    }
    else
    {
      v23 = 0;
      if ( v22 != nullptr )
      {
        v24 = v44[0];
        v25 = (void *)(v44[0] - 12);
        if ( *(int *)(v44[0] - 4) < 0 )
        {
          v36 = *(std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48);
          v24 = sub_E86E90((int)(uintptr_t)(v25));
          v22 = v36;
        }
        else if ( v25 != (void *)g4_empty_rep_glt )
        {
          __sync_add_and_fetch((volatile int32_t *)(v44[0] - 4), 1u);
        }
        *(uint32_t *)v22 = v24;
        v23 = *(uint32_t *)(v1 + 48);
      }
      *(uint32_t *)(v1 + 48) = v23 + 4;
    }
    g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)v44);
    sub_E86FB0(
      v45,
      g4_fnstatic_ac03424b86);
    v26 = *(int **)(v1 + 48);
    if ( v26 == *(int **)(v1 + 52) )
    {
      g4_std_compat::vector_insert_aux(
        v38,
        *(std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48),
        (int)(uintptr_t)(v45));
    }
    else
    {
      v27 = 0;
      if ( v26 != nullptr )
      {
        v28 = v45[0];
        v29 = (void *)(v45[0] - 12);
        if ( *(int *)(v45[0] - 4) < 0 )
        {
          v37 = *(int **)(v1 + 48);
          v28 = sub_E86E90((int)(uintptr_t)(v29));
          v26 = v37;
        }
        else if ( v29 != (void *)g4_empty_rep_glt )
        {
          __sync_add_and_fetch((volatile int32_t *)(v45[0] - 4), 1u);
        }
        *v26 = v28;
        v27 = *(uint32_t *)(v1 + 48);
      }
      *(uint32_t *)(v1 + 48) = v27 + 4;
    }
    g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)v45);
    *(uint32_t *)(v1 + 8) = *(uint32_t *)(v1 + 12);
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::createIrrXMLReaderUTF16  (binary VA: 0xe93b50)
// Original: glitch::io::createIrrXMLReaderUTF16
// ----------------------------------------------------------------------------
int glitch::io::createIrrXMLReaderUTF16(int a1)
{
  int v1;

  v1 = opNew(0x10u);
  *(uint32_t *)(v1 + 8) = -1;
  *(uint8_t *)(v1 + 12) = 0;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2080D58);
  *(uint32_t *)(v1 + 4) = a1;
  return glitch::io::createIrrXMLReaderUTF16((glitch::io::Self *)v1);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::createIrrXMLReaderUTF16_eae93ba0  (binary VA: 0xe93ba0)
// Original: glitch::io::createIrrXMLReaderUTF16
// ----------------------------------------------------------------------------
int glitch::io::createIrrXMLReaderUTF16_eae93ba0(glitch::io::Self *self)
{
  int v1;
  glf::FileStreamImpl::Self *v2;
  int v3;

  v1 = opNew(0x10u);
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2080D58);
  v2 = (glf::FileStreamImpl::Self *)opNew(0x34u);
  glf::FileStreamImpl::Construct(v2);
  *(uint32_t *)v2 = ((uint32_t)(uintptr_t)&off_2048D28);
  *(uint32_t *)(v1 + 4) = (uint32_t)(uintptr_t)(v2);
  *(uint32_t *)(v1 + 8) = -1;
  *(uint8_t *)(v1 + 12) = 1;
  if ( (uint8_t)glitch::io::CGlfFileSystem::open(v2, self, 1, 1) == 0 )
  {
    v3 = *(uint32_t *)(v1 + 4);
    if ( v3 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v3 + 4))(*(uint32_t *)(v1 + 4));
    *(uint32_t *)(v1 + 4) = 0;
  }
  return glitch::io::createIrrXMLReaderUTF16((glitch::io::Self *)v1);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::createIrrXMLReaderUTF32  (binary VA: 0xe93c70)
// Original: glitch::io::createIrrXMLReaderUTF32
// ----------------------------------------------------------------------------
int glitch::io::createIrrXMLReaderUTF32(glitch::io::Self *self)
{
  int v1;
  std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *v2;
  int v3;
  int v4;
  unsigned int *v5;
  std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *v6;
  int v7;
  int v8;
  unsigned int *v9;
  int *v10;
  int v11;
  int v12;
  unsigned int *v13;
  std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *v14;
  int v15;
  int v16;
  unsigned int *v17;
  int *v18;
  int v19;
  int v20;
  unsigned int *v21;
  std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *v22;
  int v23;
  int v24;
  unsigned int *v25;
  int *v26;
  int v27;
  int v28;
  unsigned int *v29;
  typedef std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v31;
  typedef std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v32;
  typedef int *_g4_t_v33;
  typedef std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v34;
  typedef int *_g4_t_v35;
  typedef std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v36;
  typedef int *_g4_t_v37;
  typedef int _g4_t_v38;
  typedef int _g4_t_v39[4];
  typedef int _g4_t_v40[4];
  typedef int _g4_t_v41[4];
  typedef int _g4_t_v42[4];
  typedef int _g4_t_v43[4];
  typedef int _g4_t_v44[4];
  typedef int _g4_t_v45[7];
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (8u + sizeof(_g4_t_v31)) > _g4_s0 ? (8u + sizeof(_g4_t_v31)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v32)) > _g4_s1 ? (8u + sizeof(_g4_t_v32)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v33)) > _g4_s2 ? (8u + sizeof(_g4_t_v33)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v34)) > _g4_s3 ? (8u + sizeof(_g4_t_v34)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v35)) > _g4_s4 ? (8u + sizeof(_g4_t_v35)) : _g4_s4,
    _g4_s6 = (8u + sizeof(_g4_t_v36)) > _g4_s5 ? (8u + sizeof(_g4_t_v36)) : _g4_s5,
    _g4_s7 = (8u + sizeof(_g4_t_v37)) > _g4_s6 ? (8u + sizeof(_g4_t_v37)) : _g4_s6,
    _g4_s8 = (12u + sizeof(_g4_t_v38)) > _g4_s7 ? (12u + sizeof(_g4_t_v38)) : _g4_s7,
    _g4_s9 = (16u + sizeof(_g4_t_v39)) > _g4_s8 ? (16u + sizeof(_g4_t_v39)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v40)) > _g4_s9 ? (32u + sizeof(_g4_t_v40)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v41)) > _g4_s10 ? (48u + sizeof(_g4_t_v41)) : _g4_s10,
    _g4_s12 = (64u + sizeof(_g4_t_v42)) > _g4_s11 ? (64u + sizeof(_g4_t_v42)) : _g4_s11,
    _g4_s13 = (80u + sizeof(_g4_t_v43)) > _g4_s12 ? (80u + sizeof(_g4_t_v43)) : _g4_s12,
    _g4_s14 = (96u + sizeof(_g4_t_v44)) > _g4_s13 ? (96u + sizeof(_g4_t_v44)) : _g4_s13,
    _g4_s15 = (112u + sizeof(_g4_t_v45)) > _g4_s14 ? (112u + sizeof(_g4_t_v45)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 8u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 8u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 8u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 8u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 8u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 8u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 8u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 12u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 16u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 32u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 48u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 64u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 80u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 96u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 112u);

  v1 = 0;
  if ( self != nullptr && G4_VCALL<int>(self, 12) >= 0 )
  {
    v1 = opNew(0x44u);
    *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2080FA8);
    *(uint32_t *)(v1 + 4) = 0;
    *(uint32_t *)(v1 + 8) = 0;
    *(uint32_t *)(v1 + 12) = 0;
    *(uint32_t *)(v1 + 16) = 0;
    *(uint32_t *)(v1 + 20) = 0;
    *(uint32_t *)(v1 + 24) = 0;
    *(uint32_t *)(v1 + 32) = (uint32_t)(uintptr_t)(&unk_20E13BC);
    *(uint32_t *)(v1 + 36) = (uint32_t)(uintptr_t)(&unk_20E13BC);
    *(uint32_t *)(v1 + 44) = 0;
    *(uint32_t *)(v1 + 48) = 0;
    *(uint32_t *)(v1 + 52) = 0;
    *(uint32_t *)(v1 + 56) = 0;
    *(uint32_t *)(v1 + 60) = 0;
    *(uint32_t *)(v1 + 64) = 0;
    *(uint32_t *)(v1 + 28) = 5;
    glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::readFile(
      (glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *)v1,
      self);
    sub_E86B50(
      v39,
      (void **)g4_fnstatic_43fe77743a);
    v2 = *(std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48);
    v38 = v1 + 44;
    if ( v2 == *(std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 52) )
    {
      g4_std_compat::vector_insert_aux(
        v38,
        v2,
        (int)(uintptr_t)(v39));
    }
    else
    {
      v3 = 0;
      if ( v2 != nullptr )
      {
        v4 = v39[0];
        v5 = (unsigned int *)(v39[0] - 12);
        if ( *(int *)(v39[0] - 4) < 0 )
        {
          v31 = *(std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48);
          v4 = sub_E86A20(v5);
          v2 = v31;
        }
        else if ( v5 != (unsigned int *)(void *)g4_empty_rep_glm )
        {
          __sync_add_and_fetch((volatile int32_t *)(v39[0] - 4), 1u);
        }
        *(uint32_t *)v2 = v4;
        v3 = *(uint32_t *)(v1 + 48);
      }
      *(uint32_t *)(v1 + 48) = v3 + 4;
    }
    g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)v39);
    sub_E86B50(
      v40,
      (void **)g4_fnstatic_567d6b585a);
    v6 = *(std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48);
    if ( v6 == *(std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 52) )
    {
      g4_std_compat::vector_insert_aux(
        v38,
        v6,
        (int)(uintptr_t)(v40));
    }
    else
    {
      v7 = 0;
      if ( v6 != nullptr )
      {
        v8 = v40[0];
        v9 = (unsigned int *)(v40[0] - 12);
        if ( *(int *)(v40[0] - 4) < 0 )
        {
          v32 = *(std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48);
          v8 = sub_E86A20(v9);
          v6 = v32;
        }
        else if ( v9 != (unsigned int *)(void *)g4_empty_rep_glm )
        {
          __sync_add_and_fetch((volatile int32_t *)(v40[0] - 4), 1u);
        }
        *(uint32_t *)v6 = v8;
        v7 = *(uint32_t *)(v1 + 48);
      }
      *(uint32_t *)(v1 + 48) = v7 + 4;
    }
    g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)v40);
    sub_E86B50(
      v41,
      (void **)g4_fnstatic_e91f79d78f);
    v10 = *(int **)(v1 + 48);
    if ( v10 == *(int **)(v1 + 52) )
    {
      g4_std_compat::vector_insert_aux(
        v38,
        *(std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48),
        (int)(uintptr_t)(v41));
    }
    else
    {
      v11 = 0;
      if ( v10 != nullptr )
      {
        v12 = v41[0];
        v13 = (unsigned int *)(v41[0] - 12);
        if ( *(int *)(v41[0] - 4) < 0 )
        {
          v33 = *(int **)(v1 + 48);
          v12 = sub_E86A20(v13);
          v10 = v33;
        }
        else if ( v13 != (unsigned int *)(void *)g4_empty_rep_glm )
        {
          __sync_add_and_fetch((volatile int32_t *)(v41[0] - 4), 1u);
        }
        *v10 = v12;
        v11 = *(uint32_t *)(v1 + 48);
      }
      *(uint32_t *)(v1 + 48) = v11 + 4;
    }
    g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)v41);
    sub_E86B50(
      v42,
      (void **)g4_fnstatic_ecae1979f7);
    v14 = *(std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48);
    if ( v14 == *(std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 52) )
    {
      g4_std_compat::vector_insert_aux(
        v38,
        v14,
        (int)(uintptr_t)(v42));
    }
    else
    {
      v15 = 0;
      if ( v14 != nullptr )
      {
        v16 = v42[0];
        v17 = (unsigned int *)(v42[0] - 12);
        if ( *(int *)(v42[0] - 4) < 0 )
        {
          v34 = *(std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48);
          v16 = sub_E86A20(v17);
          v14 = v34;
        }
        else if ( v17 != (unsigned int *)(void *)g4_empty_rep_glm )
        {
          __sync_add_and_fetch((volatile int32_t *)(v42[0] - 4), 1u);
        }
        *(uint32_t *)v14 = v16;
        v15 = *(uint32_t *)(v1 + 48);
      }
      *(uint32_t *)(v1 + 48) = v15 + 4;
    }
    g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)v42);
    sub_E86B50(
      v43,
      (void **)g4_fnstatic_58473961d8);
    v18 = *(int **)(v1 + 48);
    if ( v18 == *(int **)(v1 + 52) )
    {
      g4_std_compat::vector_insert_aux(
        v38,
        *(std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48),
        (int)(uintptr_t)(v43));
    }
    else
    {
      v19 = 0;
      if ( v18 != nullptr )
      {
        v20 = v43[0];
        v21 = (unsigned int *)(v43[0] - 12);
        if ( *(int *)(v43[0] - 4) < 0 )
        {
          v35 = *(int **)(v1 + 48);
          v20 = sub_E86A20(v21);
          v18 = v35;
        }
        else if ( v21 != (unsigned int *)(void *)g4_empty_rep_glm )
        {
          __sync_add_and_fetch((volatile int32_t *)(v43[0] - 4), 1u);
        }
        *v18 = v20;
        v19 = *(uint32_t *)(v1 + 48);
      }
      *(uint32_t *)(v1 + 48) = v19 + 4;
    }
    g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)v43);
    sub_E86B50(
      v44,
      (void **)g4_fnstatic_3cc1b794c0);
    v22 = *(std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48);
    if ( v22 == *(std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 52) )
    {
      g4_std_compat::vector_insert_aux(
        v38,
        v22,
        (int)(uintptr_t)(v44));
    }
    else
    {
      v23 = 0;
      if ( v22 != nullptr )
      {
        v24 = v44[0];
        v25 = (unsigned int *)(v44[0] - 12);
        if ( *(int *)(v44[0] - 4) < 0 )
        {
          v36 = *(std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48);
          v24 = sub_E86A20(v25);
          v22 = v36;
        }
        else if ( v25 != (unsigned int *)(void *)g4_empty_rep_glm )
        {
          __sync_add_and_fetch((volatile int32_t *)(v44[0] - 4), 1u);
        }
        *(uint32_t *)v22 = v24;
        v23 = *(uint32_t *)(v1 + 48);
      }
      *(uint32_t *)(v1 + 48) = v23 + 4;
    }
    g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)v44);
    sub_E86B50(
      v45,
      (void **)g4_fnstatic_2616da3ba6);
    v26 = *(int **)(v1 + 48);
    if ( v26 == *(int **)(v1 + 52) )
    {
      g4_std_compat::vector_insert_aux(
        v38,
        *(std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> **)(v1 + 48),
        (int)(uintptr_t)(v45));
    }
    else
    {
      v27 = 0;
      if ( v26 != nullptr )
      {
        v28 = v45[0];
        v29 = (unsigned int *)(v45[0] - 12);
        if ( *(int *)(v45[0] - 4) < 0 )
        {
          v37 = *(int **)(v1 + 48);
          v28 = sub_E86A20(v29);
          v26 = v37;
        }
        else if ( v29 != (unsigned int *)(void *)g4_empty_rep_glm )
        {
          __sync_add_and_fetch((volatile int32_t *)(v45[0] - 4), 1u);
        }
        *v26 = v28;
        v27 = *(uint32_t *)(v1 + 48);
      }
      *(uint32_t *)(v1 + 48) = v27 + 4;
    }
    g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)v45);
    *(uint32_t *)(v1 + 8) = *(uint32_t *)(v1 + 12);
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::createIrrXMLReaderUTF32  (binary VA: 0xe94180)
// Original: glitch::io::createIrrXMLReaderUTF32
// ----------------------------------------------------------------------------
int glitch::io::createIrrXMLReaderUTF32(int a1)
{
  int v1;

  v1 = opNew(0x10u);
  *(uint32_t *)(v1 + 8) = -1;
  *(uint8_t *)(v1 + 12) = 0;
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2080D58);
  *(uint32_t *)(v1 + 4) = a1;
  return glitch::io::createIrrXMLReaderUTF32((glitch::io::Self *)v1);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::createIrrXMLReaderUTF32_eae941d0  (binary VA: 0xe941d0)
// Original: glitch::io::createIrrXMLReaderUTF32
// ----------------------------------------------------------------------------
int glitch::io::createIrrXMLReaderUTF32_eae941d0(glitch::io::Self *self)
{
  int v1;
  glf::FileStreamImpl::Self *v2;
  int v3;

  v1 = opNew(0x10u);
  *(uint32_t *)v1 = ((uint32_t)(uintptr_t)&off_2080D58);
  v2 = (glf::FileStreamImpl::Self *)opNew(0x34u);
  glf::FileStreamImpl::Construct(v2);
  *(uint32_t *)v2 = ((uint32_t)(uintptr_t)&off_2048D28);
  *(uint32_t *)(v1 + 4) = (uint32_t)(uintptr_t)(v2);
  *(uint32_t *)(v1 + 8) = -1;
  *(uint8_t *)(v1 + 12) = 1;
  if ( (uint8_t)glitch::io::CGlfFileSystem::open(v2, self, 1, 1) == 0 )
  {
    v3 = *(uint32_t *)(v1 + 4);
    if ( v3 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v3 + 4))(*(uint32_t *)(v1 + 4));
    *(uint32_t *)(v1 + 4) = 0;
  }
  return glitch::io::createIrrXMLReaderUTF32((glitch::io::Self *)v1);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::IFileReadCallBack::Destroy  (binary VA: 0xe942a0)
// Original: glitch::io::IFileReadCallBack::~IFileReadCallBack
// ----------------------------------------------------------------------------
void glitch::io::IFileReadCallBack::Destroy(glitch::io::IFileReadCallBack::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080D40);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::IXMLWriter::Destroy  (binary VA: 0xe942c0)
// Original: glitch::io::IXMLWriter::~IXMLWriter
// ----------------------------------------------------------------------------
void glitch::io::IXMLWriter::Destroy(glitch::io::IXMLWriter::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CUnzipReadFile::getFileName  (binary VA: 0xe942e0)
// Original: glitch::io::CUnzipReadFile::getFileName
// ----------------------------------------------------------------------------
int glitch::io::CUnzipReadFile::getFileName(glitch::io::CUnzipReadFile::Self *self)
{
  return *((uint32_t *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CFileReadCallBack::Destroy  (binary VA: 0xe942f0)
// Original: glitch::io::CFileReadCallBack::~CFileReadCallBack
// ----------------------------------------------------------------------------
void glitch::io::CFileReadCallBack::Destroy(glitch::io::CFileReadCallBack::Self *self)
{
  bool v1;
  int v2;
  int v3;

  v1 = *((uint8_t *)self + 12) == 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080D58);
  if ( !v1 )
  {
    v2 = *((uint32_t *)self + 1);
    if ( v2 != 0 )
    {
      (*(void (**)(uint32_t))(*(uint32_t *)v2 + 8))(*((uint32_t *)self + 1));
      v3 = *((uint32_t *)self + 1);
      if ( v3 != 0 )
        (*(void (**)(uint32_t))(*(uint32_t *)v3 + 4))(*((uint32_t *)self + 1));
    }
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080D40);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CFileReadCallBack::read  (binary VA: 0xe94360)
// Original: glitch::io::CFileReadCallBack::read
// ----------------------------------------------------------------------------
int glitch::io::CFileReadCallBack::read(glitch::io::CFileReadCallBack::Self *self, void *a2, int a3)
{
  int v3;
  int result;

  v3 = *((uint32_t *)self + 1);
  result = 0;
  if ( v3 != 0 )
    return G4_VCALL<int>(v3, 12, a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CFileReadCallBack::getSize  (binary VA: 0xe94390)
// Original: glitch::io::CFileReadCallBack::getSize
// ----------------------------------------------------------------------------
int glitch::io::CFileReadCallBack::getSize(glitch::io::CFileReadCallBack::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 1) + 52))(*((uint32_t *)self + 1));
}

// ----------------------------------------------------------------------------
// Function: glitch::io::IIrrXMLReader_char_io_IXMLBase_0f46bc::Destroy  (binary VA: 0xe943b0)
// Original: glitch::io::IIrrXMLReader<char,glitch::io::IXMLBase>::~IIrrXMLReader
// ----------------------------------------------------------------------------
void glitch::io::IIrrXMLReader_char_io_IXMLBase_0f46bc::Destroy(glitch::io::IIrrXMLReader<char, glitch::io::IXMLBase> *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080D88);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::IIrrXMLReader_unsigned_short_io_IXMLBa_2e3cd4::Destroy  (binary VA: 0xe943d0)
// Original: glitch::io::IIrrXMLReader<unsigned short,glitch::io::IXMLBase>::~IIrrXMLReader
// ----------------------------------------------------------------------------
void glitch::io::IIrrXMLReader_unsigned_short_io_IXMLBa_2e3cd4::Destroy(glitch::io::IIrrXMLReader<unsigned short, glitch::io::IXMLBase> *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080E68);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::IIrrXMLReader_unsigned_long_io_IXMLBas_46452f::Destroy  (binary VA: 0xe943f0)
// Original: glitch::io::IIrrXMLReader<unsigned long,glitch::io::IXMLBase>::~IIrrXMLReader
// ----------------------------------------------------------------------------
void glitch::io::IIrrXMLReader_unsigned_long_io_IXMLBas_46452f::Destroy(glitch::io::IIrrXMLReader<unsigned long, glitch::io::IXMLBase> *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080F48);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::readToNextElement  (binary VA: 0xe94410)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::readToNextElement
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::readToNextElement(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self)
{
  int result;

  while ( 1 )
  {
    result = G4_VCALL<int>(self, 8);
    if ( (uint8_t)result == 0 )
      break;
    if ( G4_VCALL<int>(self, 16) == 1 )
      return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getNodeType  (binary VA: 0xe94450)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::getNodeType
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getNodeType(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self)
{
  return *((uint32_t *)self + 5);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeCount  (binary VA: 0xe94460)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::getAttributeCount
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeCount(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self)
{
  return ((int32_t)(*((uint32_t *)self + 15) - *((uint32_t *)self + 14))) >> 3;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeName  (binary VA: 0xe94470)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::getAttributeName
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeName(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, unsigned int a2)
{
  int v2;
  int result;

  v2 = *((uint32_t *)self + 14);
  result = 0;
  if ( a2 < ((int32_t)(*((uint32_t *)self + 15) - v2)) >> 3 )
    return *(uint32_t *)(v2 + 8 * a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeValue  (binary VA: 0xe94490)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::getAttributeValue
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeValue(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, unsigned int a2)
{
  int v2;
  int result;

  v2 = *((uint32_t *)self + 14);
  result = 0;
  if ( a2 < ((int32_t)(*((uint32_t *)self + 15) - v2)) >> 3 )
    return *(uint32_t *)(v2 + 8 * a2 + 4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeValueAsInt  (binary VA: 0xe944b0)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::getAttributeValueAsInt
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeValueAsInt(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, const unsigned int *a2)
{
  return (int)(float)((long double (*)(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *, const unsigned int *))*(uint32_t *)(*(uint32_t *)self + 48))(
                       self,
                       a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeValueAsInt  (binary VA: 0xe944e0)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::getAttributeValueAsInt
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeValueAsInt(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, int a2)
{
  return (int)(float)((long double (*)(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *, int))*(uint32_t *)(*(uint32_t *)self + 52))(
                       self,
                       a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getNodeName  (binary VA: 0xe94510)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::getNodeName
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getNodeName(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self)
{
  return *((uint32_t *)self + 8);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getNodeData  (binary VA: 0xe94520)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::getNodeData
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getNodeData(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self)
{
  return *((uint32_t *)self + 8);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::isEmptyElement  (binary VA: 0xe94530)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::isEmptyElement
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::isEmptyElement(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self)
{
  return *((uint8_t *)self + 40);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getSourceFormat  (binary VA: 0xe94540)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::getSourceFormat
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getSourceFormat(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self)
{
  return *((uint32_t *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getParserFormat  (binary VA: 0xe94550)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::getParserFormat
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getParserFormat(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self)
{
  return *((uint32_t *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::readToNextElement  (binary VA: 0xe94560)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::readToNextElement
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::readToNextElement(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self)
{
  int result;

  while ( 1 )
  {
    result = G4_VCALL<int>(self, 8);
    if ( (uint8_t)result == 0 )
      break;
    if ( G4_VCALL<int>(self, 16) == 1 )
      return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getNodeType  (binary VA: 0xe945a0)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::getNodeType
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getNodeType(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self)
{
  return *((uint32_t *)self + 5);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeCount  (binary VA: 0xe945b0)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::getAttributeCount
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeCount(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self)
{
  return ((int32_t)(*((uint32_t *)self + 15) - *((uint32_t *)self + 14))) >> 3;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeName  (binary VA: 0xe945c0)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::getAttributeName
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeName(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, unsigned int a2)
{
  int v2;
  int result;

  v2 = *((uint32_t *)self + 14);
  result = 0;
  if ( a2 < ((int32_t)(*((uint32_t *)self + 15) - v2)) >> 3 )
    return *(uint32_t *)(v2 + 8 * a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeValue  (binary VA: 0xe945e0)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::getAttributeValue
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeValue(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, unsigned int a2)
{
  int v2;
  int result;

  v2 = *((uint32_t *)self + 14);
  result = 0;
  if ( a2 < ((int32_t)(*((uint32_t *)self + 15) - v2)) >> 3 )
    return *(uint32_t *)(v2 + 8 * a2 + 4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeValueAsInt  (binary VA: 0xe94600)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::getAttributeValueAsInt
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeValueAsInt(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, const uint16_t *a2)
{
  return (int)(float)((long double (*)(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *, const uint16_t *))*(uint32_t *)(*(uint32_t *)self + 48))(
                       self,
                       a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeValueAsInt  (binary VA: 0xe94630)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::getAttributeValueAsInt
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeValueAsInt(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, int a2)
{
  return (int)(float)((long double (*)(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *, int))*(uint32_t *)(*(uint32_t *)self + 52))(
                       self,
                       a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getNodeName  (binary VA: 0xe94660)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::getNodeName
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getNodeName(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self)
{
  return *((uint32_t *)self + 8);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getNodeData  (binary VA: 0xe94670)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::getNodeData
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getNodeData(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self)
{
  return *((uint32_t *)self + 8);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::isEmptyElement  (binary VA: 0xe94680)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::isEmptyElement
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::isEmptyElement(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self)
{
  return *((uint8_t *)self + 40);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getSourceFormat  (binary VA: 0xe94690)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::getSourceFormat
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getSourceFormat(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self)
{
  return *((uint32_t *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getParserFormat  (binary VA: 0xe946a0)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::getParserFormat
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getParserFormat(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self)
{
  return *((uint32_t *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::readToNextElement  (binary VA: 0xe946b0)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::readToNextElement
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::readToNextElement(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self)
{
  int result;

  while ( 1 )
  {
    result = G4_VCALL<int>(self, 8);
    if ( (uint8_t)result == 0 )
      break;
    if ( G4_VCALL<int>(self, 16) == 1 )
      return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getNodeType  (binary VA: 0xe946f0)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::getNodeType
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getNodeType(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self)
{
  return *((uint32_t *)self + 5);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeCount  (binary VA: 0xe94700)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::getAttributeCount
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeCount(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self)
{
  return ((int32_t)(*((uint32_t *)self + 15) - *((uint32_t *)self + 14))) >> 3;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeName  (binary VA: 0xe94710)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::getAttributeName
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeName(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, unsigned int a2)
{
  int v2;
  int result;

  v2 = *((uint32_t *)self + 14);
  result = 0;
  if ( a2 < ((int32_t)(*((uint32_t *)self + 15) - v2)) >> 3 )
    return *(uint32_t *)(v2 + 8 * a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeValue  (binary VA: 0xe94730)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::getAttributeValue
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeValue(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, unsigned int a2)
{
  int v2;
  int result;

  v2 = *((uint32_t *)self + 14);
  result = 0;
  if ( a2 < ((int32_t)(*((uint32_t *)self + 15) - v2)) >> 3 )
    return *(uint32_t *)(v2 + 8 * a2 + 4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeValueAsInt  (binary VA: 0xe94750)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::getAttributeValueAsInt
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeValueAsInt(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, const char *a2)
{
  return (int)(float)((long double (*)(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *, const char *))*(uint32_t *)(*(uint32_t *)self + 48))(
                       self,
                       a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeValueAsInt  (binary VA: 0xe94780)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::getAttributeValueAsInt
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeValueAsInt(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, int a2)
{
  return (int)(float)((long double (*)(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *, int))*(uint32_t *)(*(uint32_t *)self + 52))(
                       self,
                       a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getNodeName  (binary VA: 0xe947b0)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::getNodeName
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getNodeName(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self)
{
  return *((uint32_t *)self + 8);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getNodeData  (binary VA: 0xe947c0)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::getNodeData
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getNodeData(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self)
{
  return *((uint32_t *)self + 8);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::isEmptyElement  (binary VA: 0xe947d0)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::isEmptyElement
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::isEmptyElement(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self)
{
  return *((uint8_t *)self + 40);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getSourceFormat  (binary VA: 0xe947e0)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::getSourceFormat
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getSourceFormat(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self)
{
  return *((uint32_t *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getParserFormat  (binary VA: 0xe947f0)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::getParserFormat
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getParserFormat(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self)
{
  return *((uint32_t *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::IIrrXMLReader_unsigned_long_io_IXMLBas_46452f::Destroy_eae94800  (binary VA: 0xe94800)
// Original: glitch::io::IIrrXMLReader<unsigned long,glitch::io::IXMLBase>::~IIrrXMLReader
// ----------------------------------------------------------------------------
void glitch::io::IIrrXMLReader_unsigned_long_io_IXMLBas_46452f::Destroy_eae94800(glitch::io::IIrrXMLReader<unsigned long, glitch::io::IXMLBase> *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080F48);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::IIrrXMLReader_unsigned_short_io_IXMLBa_2e3cd4::Destroy_eae94830  (binary VA: 0xe94830)
// Original: glitch::io::IIrrXMLReader<unsigned short,glitch::io::IXMLBase>::~IIrrXMLReader
// ----------------------------------------------------------------------------
void glitch::io::IIrrXMLReader_unsigned_short_io_IXMLBa_2e3cd4::Destroy_eae94830(glitch::io::IIrrXMLReader<unsigned short, glitch::io::IXMLBase> *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080E68);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::IIrrXMLReader_char_io_IXMLBase_0f46bc::Destroy_eae94860  (binary VA: 0xe94860)
// Original: glitch::io::IIrrXMLReader<char,glitch::io::IXMLBase>::~IIrrXMLReader
// ----------------------------------------------------------------------------
void glitch::io::IIrrXMLReader_char_io_IXMLBase_0f46bc::Destroy_eae94860(glitch::io::IIrrXMLReader<char, glitch::io::IXMLBase> *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080D88);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::IXMLWriter::Destroy_eae94890  (binary VA: 0xe94890)
// Original: glitch::io::IXMLWriter::~IXMLWriter
// ----------------------------------------------------------------------------
void glitch::io::IXMLWriter::Destroy_eae94890(glitch::io::IXMLWriter::Self *self)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::IFileReadCallBack::Destroy_eae948c0  (binary VA: 0xe948c0)
// Original: glitch::io::IFileReadCallBack::~IFileReadCallBack
// ----------------------------------------------------------------------------
void glitch::io::IFileReadCallBack::Destroy_eae948c0(glitch::io::IFileReadCallBack::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080D40);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CFileReadCallBack::Destroy_eae948f0  (binary VA: 0xe948f0)
// Original: glitch::io::CFileReadCallBack::~CFileReadCallBack
// ----------------------------------------------------------------------------
void glitch::io::CFileReadCallBack::Destroy_eae948f0(glitch::io::CFileReadCallBack::Self *self)
{
  bool v1;
  int v2;
  int v3;

  v1 = *((uint8_t *)self + 12) == 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080D58);
  if ( !v1 )
  {
    v2 = *((uint32_t *)self + 1);
    if ( v2 != 0 )
    {
      (*(void (**)(uint32_t))(*(uint32_t *)v2 + 8))(*((uint32_t *)self + 1));
      v3 = *((uint32_t *)self + 1);
      if ( v3 != 0 )
        (*(void (**)(uint32_t))(*(uint32_t *)v3 + 4))(*((uint32_t *)self + 1));
    }
  }
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080D40);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipPoolReadFile::Destroy  (binary VA: 0xe94960)
// Original: glitch::io::CZipPoolReadFile::~CZipPoolReadFile
// ----------------------------------------------------------------------------
void glitch::io::CZipPoolReadFile::Destroy(glitch::io::CZipPoolReadFile::Self *self)
{
  int v1;
  int v2;
  int v3;
  int *v4;
  int v5;
  uint32_t *v6;
  int v7;
  int v8;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080C88);
  v1 = *((uint32_t *)self + 10);
  if ( v1 != 0 )
  {
    v2 = *((uint32_t *)self + 9);
    v3 = *(uint32_t *)(v2 + 32);
    v4 = (int *)(*(uint32_t *)(v2 + 28) + 4 * v1 - 4);
    v5 = *v4;
    *v4 = *(uint32_t *)(v3 - 4);
    *(uint32_t *)(v3 - 4) = v5;
    v6 = *((uint32_t **)self + 9);
  }
  else
  {
    v6 = *((uint32_t **)self + 9);
    v7 = v6[8];
    if ( v7 != v6[7] )
    {
      v8 = v6[2];
      v6[2] = *(uint32_t *)(v7 - 4);
      *(uint32_t *)(v7 - 4) = v8;
      v6 = *((uint32_t **)self + 9);
    }
  }
  --v6[10];
  if ( *((uint32_t *)self + 9) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 9));
  glitch::io::CLimitReadFile::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CZipPoolReadFile::Destroy_eae94a00  (binary VA: 0xe94a00)
// Original: glitch::io::CZipPoolReadFile::~CZipPoolReadFile
// ----------------------------------------------------------------------------
void glitch::io::CZipPoolReadFile::Destroy_eae94a00(glitch::io::CZipPoolReadFile::Self *self)
{
  int v1;
  int v2;
  int v3;
  int *v4;
  int v5;
  uint32_t *v6;
  int v7;
  int v8;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080C88);
  v1 = *((uint32_t *)self + 10);
  if ( v1 != 0 )
  {
    v2 = *((uint32_t *)self + 9);
    v3 = *(uint32_t *)(v2 + 32);
    v4 = (int *)(*(uint32_t *)(v2 + 28) + 4 * v1 - 4);
    v5 = *v4;
    *v4 = *(uint32_t *)(v3 - 4);
    *(uint32_t *)(v3 - 4) = v5;
    v6 = *((uint32_t **)self + 9);
  }
  else
  {
    v6 = *((uint32_t **)self + 9);
    v7 = v6[8];
    if ( v7 != v6[7] )
    {
      v8 = v6[2];
      v6[2] = *(uint32_t *)(v7 - 4);
      *(uint32_t *)(v7 - 4) = v8;
      v6 = *((uint32_t **)self + 9);
    }
  }
  --v6[10];
  if ( *((uint32_t *)self + 9) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 9));
  glitch::io::CLimitReadFile::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CUnzipReadFile::Destroy  (binary VA: 0xe94cf0)
// Original: glitch::io::CUnzipReadFile::~CUnzipReadFile
// ----------------------------------------------------------------------------
void glitch::io::CUnzipReadFile::Destroy(glitch::io::CUnzipReadFile::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080CE8);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((glitch::io::CUnzipReadFile::Self *)((char *)self + 24));
  glitch::io::CGlfReadFile::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeValueAsFloat  (binary VA: 0xe94d40)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::getAttributeValueAsFloat
// ----------------------------------------------------------------------------
long double glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeValueAsFloat(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, int a2)
{
  const char *v2;
  long double result; // fst7
  typedef float _g4_t_v4;
  typedef glitch::core::Self *_g4_t_v5;
  typedef char _g4_t_v6[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v4)) > _g4_s0 ? (0u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v5)) > _g4_s1 ? (24u + sizeof(_g4_t_v5)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v6)) > _g4_s2 ? (28u + sizeof(_g4_t_v6)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 0u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 24u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 28u);

  v2 = (const char *)G4_VCALL<int>(self, 28, a2);
  result = 0.0;
  if ( v2 != nullptr )
  {
    sub_E87440((char **)&v5, v2);
    glitch::core::fast_atof_move(v5, v6);
    v4 = *(float *)v6;
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v5);
    return v4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeValueAsFloat  (binary VA: 0xe94db0)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::getAttributeValueAsFloat
// ----------------------------------------------------------------------------
long double glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeValueAsFloat(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, glitch::core::Self *a14, float a15)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (long double)reinterpret_cast<double (*)(uint32_t, uint32_t)>(&g4r_e94db0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeValueAsFloat  (binary VA: 0xe95040)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::getAttributeValueAsFloat
// ----------------------------------------------------------------------------
long double glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeValueAsFloat(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, glitch::core::Self *a14, float a15)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (long double)reinterpret_cast<double (*)(uint32_t, uint32_t)>(&g4r_e95040)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CUnzipReadFile::Destroy_eae95290  (binary VA: 0xe95290)
// Original: glitch::io::CUnzipReadFile::~CUnzipReadFile
// ----------------------------------------------------------------------------
void glitch::io::CUnzipReadFile::Destroy_eae95290(glitch::io::CUnzipReadFile::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080CE8);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((glitch::io::CUnzipReadFile::Self *)((char *)self + 24));
  glitch::io::CGlfReadFile::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CUnZipReader::Destroy  (binary VA: 0xe952e0)
// Original: glitch::io::CUnZipReader::~CUnZipReader
// ----------------------------------------------------------------------------
void glitch::io::CUnZipReader::Destroy(glitch::io::CUnZipReader::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080C10);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((glitch::io::CUnZipReader::Self *)((char *)self + 48));
  glitch::io::CZipReader::Destroy((glitch::io::CZipReader::Self *)(self));
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CUnZipReader::Destroy_eae95330  (binary VA: 0xe95330)
// Original: glitch::io::CUnZipReader::~CUnZipReader
// ----------------------------------------------------------------------------
void glitch::io::CUnZipReader::Destroy_eae95330(glitch::io::CUnZipReader::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2080C10);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((glitch::io::CUnZipReader::Self *)((char *)self + 48));
  glitch::io::CZipReader::Destroy((glitch::io::CZipReader::Self *)(self));
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::Destroy  (binary VA: 0xe95380)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::~CXMLReaderImpl
// ----------------------------------------------------------------------------
void glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::Destroy(void **self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v5;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v6;

  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_2080DE8));
  if ( *(self + 1) != nullptr )
    opDeleteArray(*(self + 1));
  v1 = (int)(uintptr_t)(*(self + 15));
  v2 = (int)(uintptr_t)(*(self + 14));
  if ( v1 != v2 )
  {
    do
    {
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v2 + 4));
      v5 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v2;
      v2 += 8;
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(v5);
    }
    while ( v1 != v2 );
    v2 = (int)(uintptr_t)(*(self + 14));
  }
  if ( v2 != 0 )
    gll_operator_delete_arr(v2);
  v3 = (int)(uintptr_t)(*(self + 12));
  v4 = (int)(uintptr_t)(*(self + 11));
  if ( v3 != v4 )
  {
    do
    {
      v6 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v4;
      v4 += 4;
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(v6);
    }
    while ( v3 != v4 );
    v4 = (int)(uintptr_t)(*(self + 11));
  }
  if ( v4 != 0 )
    gll_operator_delete_arr(v4);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(self + 9));
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(self + 8));
  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_2080D88));
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::Destroy_eae95450  (binary VA: 0xe95450)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::~CXMLReaderImpl
// ----------------------------------------------------------------------------
void glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::Destroy_eae95450(void **self)
{
  glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::Destroy  (binary VA: 0xe97d50)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::~CXMLReaderImpl
// ----------------------------------------------------------------------------
void glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::Destroy(void **self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *v5;
  std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *v6;

  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_2080EC8));
  if ( *(self + 1) != nullptr )
    opDeleteArray(*(self + 1));
  v1 = (int)(uintptr_t)(*(self + 15));
  v2 = (int)(uintptr_t)(*(self + 14));
  if ( v1 != v2 )
  {
    do
    {
      g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)(v2 + 4));
      v5 = (std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)v2;
      v2 += 8;
      g4_noop_dtor(v5);
    }
    while ( v1 != v2 );
    v2 = (int)(uintptr_t)(*(self + 14));
  }
  if ( v2 != 0 )
    gll_operator_delete_arr(v2);
  v3 = (int)(uintptr_t)(*(self + 12));
  v4 = (int)(uintptr_t)(*(self + 11));
  if ( v3 != v4 )
  {
    do
    {
      v6 = (std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)v4;
      v4 += 4;
      g4_noop_dtor(v6);
    }
    while ( v3 != v4 );
    v4 = (int)(uintptr_t)(*(self + 11));
  }
  if ( v4 != 0 )
    gll_operator_delete_arr(v4);
  g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)(self + 9));
  g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)(self + 8));
  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_2080E68));
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::Destroy_eae97e20  (binary VA: 0xe97e20)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::~CXMLReaderImpl
// ----------------------------------------------------------------------------
void glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::Destroy_eae97e20(void **self)
{
  glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::Destroy  (binary VA: 0xe97ea0)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::~CXMLReaderImpl
// ----------------------------------------------------------------------------
void glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::Destroy(void **self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *v5;
  std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *v6;

  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_2080FA8));
  if ( *(self + 1) != nullptr )
    opDeleteArray(*(self + 1));
  v1 = (int)(uintptr_t)(*(self + 15));
  v2 = (int)(uintptr_t)(*(self + 14));
  if ( v1 != v2 )
  {
    do
    {
      g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)(v2 + 4));
      v5 = (std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)v2;
      v2 += 8;
      g4_noop_dtor(v5);
    }
    while ( v1 != v2 );
    v2 = (int)(uintptr_t)(*(self + 14));
  }
  if ( v2 != 0 )
    gll_operator_delete_arr(v2);
  v3 = (int)(uintptr_t)(*(self + 12));
  v4 = (int)(uintptr_t)(*(self + 11));
  if ( v3 != v4 )
  {
    do
    {
      v6 = (std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)v4;
      v4 += 4;
      g4_noop_dtor(v6);
    }
    while ( v3 != v4 );
    v4 = (int)(uintptr_t)(*(self + 11));
  }
  if ( v4 != 0 )
    gll_operator_delete_arr(v4);
  g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)(self + 9));
  g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)(self + 8));
  *self = (void *)(uintptr_t)(((uint32_t)(uintptr_t)&off_2080F48));
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::Destroy_eae97f70  (binary VA: 0xe97f70)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::~CXMLReaderImpl
// ----------------------------------------------------------------------------
void glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::Destroy_eae97f70(void **self)
{
  glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::convertTextData_unsigned_long_ed2d4b  (binary VA: 0xe98280)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::convertTextData<unsigned long>
// ----------------------------------------------------------------------------
void glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::convertTextData_unsigned_long_ed2d4b(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, unsigned int *a2, char *a3, int a4)
{
  unsigned int v4;
  char v5;
  unsigned int v6;
  char v7;
  unsigned int v8;
  unsigned int *v9;
  int v10;
  int i;

  v4 = *((uint32_t *)self + 7);
  if ( v4 == 3 || (v5 = v4 == 5, v4 <= 1) )
    v5 = 1;
  v6 = *((uint32_t *)self + 6);
  v7 = v6 == 3 || v6 <= 1 || v6 == 5;
  if ( v5 != v7 )
  {
    v8 = *a2;
    if ( *a2 != 0 )
    {
      v9 = a2;
      do
      {
        *v9++ = __builtin_bswap32(v8);
        v8 = *v9;
      }
      while ( *v9 != 0 );
    }
  }
  v10 = opNewArray(a4);
  *((uint32_t *)self + 1) = v10;
  if ( a4 > 0 )
  {
    for ( i = 0; i != a4; ++i )
    {
      *(uint8_t *)(v10 + i) = a2[i];
      v10 = *((uint32_t *)self + 1);
    }
  }
  *((uint32_t *)self + 3) = v10;
  *((uint32_t *)self + 4) = a4;
  if ( a3 != nullptr )
    opDeleteArray(a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::convertTextData_unsigned_short_1a3424  (binary VA: 0xe98360)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::convertTextData<unsigned short>
// ----------------------------------------------------------------------------
void glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::convertTextData_unsigned_short_1a3424(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, uint16_t *a2, char *a3, int a4)
{
  unsigned int v4;
  char v5;
  unsigned int v6;
  char v7;
  uint16_t v8;
  uint16_t *v9;
  int v10;
  int i;

  v4 = *((uint32_t *)self + 7);
  if ( v4 == 3 || (v5 = v4 == 5, v4 <= 1) )
    v5 = 1;
  v6 = *((uint32_t *)self + 6);
  v7 = v6 == 3 || v6 <= 1 || v6 == 5;
  if ( v5 != v7 )
  {
    v8 = *a2;
    if ( *a2 != 0 )
    {
      v9 = a2;
      do
      {
        *v9++ = (v8 << 8) | ((int)v8 >> 8);
        v8 = *v9;
      }
      while ( *v9 != 0 );
    }
  }
  v10 = opNewArray(a4);
  *((uint32_t *)self + 1) = v10;
  if ( a4 > 0 )
  {
    for ( i = 0; i != a4; ++i )
    {
      *(uint8_t *)(v10 + i) = a2[i];
      v10 = *((uint32_t *)self + 1);
    }
  }
  *((uint32_t *)self + 4) = a4;
  *((uint32_t *)self + 3) = v10;
  if ( a3 != nullptr )
    opDeleteArray(a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::readFile  (binary VA: 0xe98460)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::readFile
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::readFile(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, glitch::io::IFileReadCallBack::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e98460)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::convertTextData_unsigned_long_ed2d4b  (binary VA: 0xe986d0)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::convertTextData<unsigned long>
// ----------------------------------------------------------------------------
void glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::convertTextData_unsigned_long_ed2d4b(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, unsigned int *a2, char *a3, int a4)
{
  unsigned int v4;
  char v5;
  unsigned int v6;
  char v7;
  unsigned int v8;
  unsigned int *v9;
  int v10;
  int i;

  v4 = *((uint32_t *)self + 7);
  if ( v4 == 3 || (v5 = v4 == 5, v4 <= 1) )
    v5 = 1;
  v6 = *((uint32_t *)self + 6);
  v7 = v6 == 3 || v6 <= 1 || v6 == 5;
  if ( v5 != v7 )
  {
    v8 = *a2;
    if ( *a2 != 0 )
    {
      v9 = a2;
      do
      {
        *v9++ = __builtin_bswap32(v8);
        v8 = *v9;
      }
      while ( *v9 != 0 );
    }
  }
  v10 = opNewArray(2 * a4);
  *((uint32_t *)self + 1) = v10;
  if ( a4 > 0 )
  {
    for ( i = 0; i != a4; ++i )
    {
      *(uint16_t *)(v10 + i * 2) = a2[i];
      v10 = *((uint32_t *)self + 1);
    }
  }
  *((uint32_t *)self + 3) = v10;
  *((uint32_t *)self + 4) = a4;
  if ( a3 != nullptr )
    opDeleteArray(a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::convertTextData_unsigned_short_1a3424  (binary VA: 0xe987c0)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::convertTextData<unsigned short>
// ----------------------------------------------------------------------------
void glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::convertTextData_unsigned_short_1a3424(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, uint16_t *a2, char *a3, int a4)
{
  unsigned int v4;
  char v5;
  unsigned int v6;
  char v7;
  uint16_t v8;
  uint16_t *v9;

  v4 = *((uint32_t *)self + 7);
  if ( v4 == 3 || (v5 = v4 == 5, v4 <= 1) )
    v5 = 1;
  v6 = *((uint32_t *)self + 6);
  v7 = v6 == 3 || v6 <= 1 || v6 == 5;
  if ( v5 != v7 )
  {
    v8 = *a2;
    if ( *a2 != 0 )
    {
      v9 = a2;
      do
      {
        *v9++ = (v8 << 8) | ((int)v8 >> 8);
        v8 = *v9;
      }
      while ( *v9 != 0 );
    }
  }
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(a3);
  *((uint32_t *)self + 4) = a4;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::convertTextData_char_id_117481  (binary VA: 0xe98840)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::convertTextData<char>
// ----------------------------------------------------------------------------
void glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::convertTextData_char_id_117481(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, char *a2, char *a3, int a4)
{
  int v4;
  int i;

  v4 = opNewArray(2 * a4);
  *((uint32_t *)self + 1) = v4;
  if ( a4 > 0 )
  {
    for ( i = 0; i != a4; ++i )
    {
      *(uint16_t *)(v4 + 2 * i) = a2[i];
      v4 = *((uint32_t *)self + 1);
    }
  }
  *((uint32_t *)self + 3) = v4;
  *((uint32_t *)self + 4) = a4;
  if ( a3 != nullptr )
    opDeleteArray(a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::readFile  (binary VA: 0xe988c0)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::readFile
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::readFile(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, glitch::io::IFileReadCallBack::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e988c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::convertTextData_unsigned_long_ed2d4b  (binary VA: 0xe98ba0)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::convertTextData<unsigned long>
// ----------------------------------------------------------------------------
void glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::convertTextData_unsigned_long_ed2d4b(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, unsigned int *a2, char *a3, int a4)
{
  unsigned int v4;
  char v5;
  unsigned int v6;
  char v7;
  unsigned int v8;
  unsigned int *v9;

  v4 = *((uint32_t *)self + 7);
  if ( v4 == 3 || (v5 = v4 == 5, v4 <= 1) )
    v5 = 1;
  v6 = *((uint32_t *)self + 6);
  v7 = v6 == 3 || v6 <= 1 || v6 == 5;
  if ( v5 != v7 )
  {
    v8 = *a2;
    if ( *a2 != 0 )
    {
      v9 = a2;
      do
      {
        *v9++ = __builtin_bswap32(v8);
        v8 = *v9;
      }
      while ( *v9 != 0 );
    }
  }
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(a3);
  *((uint32_t *)self + 4) = a4;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::convertTextData_unsigned_short_1a3424  (binary VA: 0xe98c10)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::convertTextData<unsigned short>
// ----------------------------------------------------------------------------
void glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::convertTextData_unsigned_short_1a3424(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, uint16_t *a2, char *a3, int a4)
{
  unsigned int v4;
  char v5;
  unsigned int v6;
  char v7;
  uint16_t v8;
  uint16_t *v9;
  int v10;
  int i;

  v4 = *((uint32_t *)self + 7);
  if ( v4 == 3 || (v5 = v4 == 5, v4 <= 1) )
    v5 = 1;
  v6 = *((uint32_t *)self + 6);
  v7 = v6 == 3 || v6 <= 1 || v6 == 5;
  if ( v5 != v7 )
  {
    v8 = *a2;
    if ( *a2 != 0 )
    {
      v9 = a2;
      do
      {
        *v9++ = (v8 << 8) | ((int)v8 >> 8);
        v8 = *v9;
      }
      while ( *v9 != 0 );
    }
  }
  v10 = opNewArray(4 * a4);
  *((uint32_t *)self + 1) = v10;
  if ( a4 > 0 )
  {
    for ( i = 0; i != a4; ++i )
    {
      *(uint32_t *)(v10 + 4 * i) = a2[i];
      v10 = *((uint32_t *)self + 1);
    }
  }
  *((uint32_t *)self + 4) = a4;
  *((uint32_t *)self + 3) = v10;
  if ( a3 != nullptr )
    opDeleteArray(a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::convertTextData_char_id_117481  (binary VA: 0xe98d10)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::convertTextData<char>
// ----------------------------------------------------------------------------
void glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::convertTextData_char_id_117481(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, char *a2, char *a3, int a4)
{
  int v4;
  int i;

  v4 = opNewArray(4 * a4);
  *((uint32_t *)self + 1) = v4;
  if ( a4 > 0 )
  {
    for ( i = 0; i != a4; ++i )
    {
      *(uint32_t *)(v4 + 4 * i) = a2[i];
      v4 = *((uint32_t *)self + 1);
    }
  }
  *((uint32_t *)self + 3) = v4;
  *((uint32_t *)self + 4) = a4;
  if ( a3 != nullptr )
    opDeleteArray(a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::readFile  (binary VA: 0xe98d90)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::readFile
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::readFile(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, glitch::io::IFileReadCallBack::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_e98d90)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeByName  (binary VA: 0xe99850)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::getAttributeByName
// ----------------------------------------------------------------------------
uint32_t ** glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeByName(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, void **a2)
{
  uint32_t **v2;
  uint32_t *v3;
  unsigned int v4;
  int v5;
  unsigned int v6;
  typedef uint32_t **_g4_t_v8;
  typedef uint32_t **_g4_t_v9;
  typedef int _g4_t_v10;
  typedef unsigned int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef uint32_t _g4_t_v13[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v9)) > _g4_s1 ? (12u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v10)) > _g4_s2 ? (16u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v11)) > _g4_s3 ? (20u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v12)) > _g4_s4 ? (24u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v13)) > _g4_s5 ? (32u + sizeof(_g4_t_v13)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 20u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);

  v9 = nullptr;
  if ( a2 != nullptr )
  {
    sub_E86B50(v13, a2);
    v2 = *((uint32_t ***)self + 14);
    v10 = ((int32_t)(*((uint32_t *)self + 15) - (int)(uintptr_t)(v2))) >> 3;
    if ( v10 > 0 )
    {
      v12 = 0;
      v11 = *(uint32_t *)(v13[0] - 12);
      do
      {
        v3 = *v2;
        v9 = v2;
        v4 = *(*v2 - 3);
        if ( v11 <= v4 )
          v4 = *(uint32_t *)(v13[0] - 12);
        if ( v4 != 0 )
        {
          if ( *v3 >= *(uint32_t *)v13[0] && *v3 <= *(uint32_t *)v13[0] )
          {
            v5 = 0;
            v8 = v2;
            do
            {
              if ( ++v5 == v4 )
              {
                v2 = v8;
                goto LABEL_14;
              }
              v6 = *(uint32_t *)(v13[0] + 4 * v5);
            }
            while ( v3[v5] >= v6 && v3[v5] <= v6 );
            v2 = v8;
          }
        }
        else
        {
LABEL_14:
          if ( *(v3 - 3) == v11 )
            goto LABEL_17;
        }
        ++v12;
        v2 += 2;
      }
      while ( v12 != v10 );
      v9 = nullptr;
    }
LABEL_17:
    g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)v13);
  }
  return v9;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeValueSafe  (binary VA: 0xe99950)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::getAttributeValueSafe
// ----------------------------------------------------------------------------
uint32_t * glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeValueSafe(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, unsigned int *a2)
{
  uint32_t **AttributeByName;

  AttributeByName = glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeByName(
                      self,
                      (void **)a2);
  if ( AttributeByName != nullptr )
    return AttributeByName[1];
  else
    return *((uint32_t **)self + 9);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeValue  (binary VA: 0xe999a0)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::getAttributeValue
// ----------------------------------------------------------------------------
uint32_t * glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeValue(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, unsigned int *a2)
{
  uint32_t **AttributeByName;

  AttributeByName = glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeByName(
                      self,
                      (void **)a2);
  if ( AttributeByName != nullptr )
    return AttributeByName[1];
  else
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeValueAsFloat  (binary VA: 0xe999e0)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::getAttributeValueAsFloat
// ----------------------------------------------------------------------------
long double glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeValueAsFloat(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self, unsigned int *a2)
{
  uint32_t **AttributeByName;
  const char *v3;
  char *v4;
  unsigned int v5;
  int v6;
  size_t v7;
  int v8;
  int v9;
  char *v10;
  const char *v11;
  int v12;
  unsigned int v13;
  __m128i v14;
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
  char *v28;
  int v29;
  float v30; // xmm0_4
  typedef int _g4_t_v32;
  typedef int *_g4_t_v33;
  typedef unsigned int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef const char *_g4_t_v36;
  typedef unsigned int _g4_t_v37;
  typedef const char *_g4_t_v38;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v32)) > _g4_s0 ? (4u + sizeof(_g4_t_v32)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v33)) > _g4_s1 ? (12u + sizeof(_g4_t_v33)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v34)) > _g4_s2 ? (20u + sizeof(_g4_t_v34)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v35)) > _g4_s3 ? (24u + sizeof(_g4_t_v35)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v36)) > _g4_s4 ? (24u + sizeof(_g4_t_v36)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v37)) > _g4_s5 ? (28u + sizeof(_g4_t_v37)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v38)) > _g4_s6 ? (48u + sizeof(_g4_t_v38)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 4u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 12u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 20u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 24u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 24u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 28u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 48u);

  AttributeByName = glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::getAttributeByName(
                      self,
                      (void **)a2);
  if ( AttributeByName == nullptr )
    return 0.0;
  v3 = (const char *)AttributeByName[1];
  if ( *(uint32_t *)v3 != 0 )
  {
    v4 = (char *)AttributeByName[1];
    do
      v4 += 4;
    while ( *(uint32_t *)v4 != 0 );
    if ( v3 != v4 )
    {
      v5 = (v4 - v3) >> 2;
      v37 = v5;
      if ( v5 > 0x3FFFFFFC )
        sub_1900180("basic_string::_S_create");
      if ( v5 + 29 > 0x1000 && v5 != 0 )
      {
        v6 = v5 + 4096 - (((uint16_t)v5 + 29) & 0xFFF);
        v7 = v6 + 13;
      }
      else
      {
        v6 = (v4 - v3) >> 2;
        v7 = v37 + 13;
      }
      v32 = v6;
      v8 = sub_4EBDC0(v7);
      *(uint32_t *)(v8 + 4) = v32;
      v33 = (int *)v8;
      v9 = v8;
      *(uint32_t *)(v8 + 8) = 0;
      v10 = (char *)(v3 + 4);
      v11 = (const char *)(v9 + 12);
      v34 = ((unsigned int)(v4 - (v3 + 4)) >> 2) + 1;
      v35 = 16 * (v34 >> 4);
      if ( v35 != 0 && v34 > 0xF && (v11 > &v3[4 * v34] || v3 > &v11[v34]) )
      {
        v12 = 0;
        v13 = 0;
        do
        {
          v14 = *(__m128i *)&v3[4 * v12 + 16];
          v15 = *(__m128i *)&v3[4 * v12];
          v16 = _mm_unpacklo_epi16(v15, v14);
          v17 = _mm_unpackhi_epi16(v15, v14);
          v18 = *(__m128i *)&v3[4 * v12 + 48];
          v19 = _mm_unpacklo_epi16(_mm_unpacklo_epi16(v16, v17), _mm_unpackhi_epi16(v16, v17));
          v20 = *(__m128i *)&v3[4 * v12 + 32];
          v21 = _mm_unpacklo_epi16(v20, v18);
          v22 = _mm_unpackhi_epi16(v20, v18);
          v23 = _mm_unpacklo_epi16(_mm_unpacklo_epi16(v21, v22), _mm_unpackhi_epi16(v21, v22));
          ++v13;
          v24 = _mm_unpackhi_epi8(v19, v23);
          v25 = _mm_unpacklo_epi8(v19, v23);
          v26 = _mm_unpacklo_epi8(v25, v24);
          v27 = _mm_unpackhi_epi8(v25, v24);
          *(__m128i *)&v11[v12] = _mm_unpacklo_epi8(_mm_unpacklo_epi8(v26, v27), _mm_unpackhi_epi8(v26, v27));
          v12 += 16;
        }
        while ( v34 >> 4 > v13 );
        v28 = (char *)&v11[v35];
        v3 += 64 * (v34 >> 4);
        if ( v35 == v34 )
        {
LABEL_19:
          if ( v33 != (int *)(uintptr_t)(&dword_20D3E6C) )
          {
            v33[2] = 0;
            *v33 = v37;
            *((uint8_t *)v33 + v37 + 12) = 0;
          }
          goto LABEL_21;
        }
        v10 = (char *)(v3 + 4);
        v36 = v11;
      }
      else
      {
        v28 = (char *)v11;
        v36 = v11;
      }
      while ( 1 )
      {
        v29 = *(uint32_t *)v3;
        v3 = v10;
        *v28++ = v29;
        if ( v10 == v4 )
          break;
        v10 += 4;
      }
      v11 = v36;
      goto LABEL_19;
    }
  }
  v11 = (const char *)(uintptr_t)(byte_20D3E78);
LABEL_21:
  v38 = v11;
  v30 = strtod(v11, nullptr);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v38);
  return v30;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeByName  (binary VA: 0xe99c90)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::getAttributeByName
// ----------------------------------------------------------------------------
uint16_t ** glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeByName(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, uint16_t *a2)
{
  uint16_t **v2;
  uint16_t *v3;
  unsigned int v4;
  int v5;
  uint16_t v6; // di
  typedef uint16_t **_g4_t_v8;
  typedef uint16_t **_g4_t_v9;
  typedef int _g4_t_v10;
  typedef unsigned int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef uint32_t _g4_t_v13[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v9)) > _g4_s1 ? (12u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v10)) > _g4_s2 ? (16u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v11)) > _g4_s3 ? (20u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v12)) > _g4_s4 ? (24u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v13)) > _g4_s5 ? (32u + sizeof(_g4_t_v13)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 20u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);

  v9 = nullptr;
  if ( a2 != nullptr )
  {
    sub_E86FB0(v13, a2);
    v2 = *((uint16_t ***)self + 14);
    v10 = ((int32_t)(*((uint32_t *)self + 15) - (int)(uintptr_t)(v2))) >> 3;
    if ( v10 > 0 )
    {
      v12 = 0;
      v11 = *(uint32_t *)(v13[0] - 12);
      do
      {
        v3 = *v2;
        v9 = v2;
        v4 = *((uint32_t *)*v2 - 3);
        if ( v11 <= v4 )
          v4 = *(uint32_t *)(v13[0] - 12);
        if ( v4 != 0 )
        {
          if ( *v3 >= *(uint16_t *)v13[0] && *v3 <= *(uint16_t *)v13[0] )
          {
            v5 = 0;
            v8 = v2;
            do
            {
              if ( ++v5 == v4 )
              {
                v2 = v8;
                goto LABEL_14;
              }
              v6 = *(uint16_t *)(v13[0] + 2 * v5);
            }
            while ( v3[v5] >= v6 && v3[v5] <= v6 );
            v2 = v8;
          }
        }
        else
        {
LABEL_14:
          if ( *((uint32_t *)v3 - 3) == v11 )
            goto LABEL_17;
        }
        ++v12;
        v2 += 2;
      }
      while ( v12 != v10 );
      v9 = nullptr;
    }
LABEL_17:
    g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)v13);
  }
  return v9;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeValueSafe  (binary VA: 0xe99d90)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::getAttributeValueSafe
// ----------------------------------------------------------------------------
uint16_t * glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeValueSafe(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, uint16_t *a2)
{
  uint16_t **AttributeByName;

  AttributeByName = glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeByName(self, a2);
  if ( AttributeByName != nullptr )
    return AttributeByName[1];
  else
    return *((uint16_t **)self + 9);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeValue  (binary VA: 0xe99de0)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::getAttributeValue
// ----------------------------------------------------------------------------
uint16_t * glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeValue(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, uint16_t *a2)
{
  uint16_t **AttributeByName;

  AttributeByName = glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeByName(self, a2);
  if ( AttributeByName != nullptr )
    return AttributeByName[1];
  else
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeValueAsFloat  (binary VA: 0xe99e20)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::getAttributeValueAsFloat
// ----------------------------------------------------------------------------
long double glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeValueAsFloat(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self, uint16_t *a2)
{
  uint16_t **AttributeByName;
  const char *v3;
  char *v4;
  unsigned int v5;
  unsigned int v6;
  unsigned int v7;
  int v8;
  size_t v9;
  int v10;
  int v11;
  char *v12;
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
  char *v23;
  int16_t v24;
  float v25; // xmm0_4
  typedef int _g4_t_v27;
  typedef int *_g4_t_v28;
  typedef unsigned int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef const char *_g4_t_v31;
  typedef unsigned int _g4_t_v32;
  typedef const char *_g4_t_v33;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v27)) > _g4_s0 ? (4u + sizeof(_g4_t_v27)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v28)) > _g4_s1 ? (12u + sizeof(_g4_t_v28)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v29)) > _g4_s2 ? (20u + sizeof(_g4_t_v29)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v30)) > _g4_s3 ? (24u + sizeof(_g4_t_v30)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v31)) > _g4_s4 ? (24u + sizeof(_g4_t_v31)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v32)) > _g4_s5 ? (28u + sizeof(_g4_t_v32)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v33)) > _g4_s6 ? (48u + sizeof(_g4_t_v33)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 4u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 12u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 20u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 24u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 24u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 28u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 48u);

  AttributeByName = glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::getAttributeByName(self, a2);
  if ( AttributeByName == nullptr )
    return 0.0;
  v3 = (const char *)AttributeByName[1];
  if ( *(uint16_t *)v3 != 0 )
  {
    v4 = (char *)AttributeByName[1];
    do
      v4 += 2;
    while ( *(uint16_t *)v4 != 0 );
    if ( v3 != v4 )
    {
      v5 = (v4 - v3) >> 1;
      v32 = v5;
      if ( v5 > 0x3FFFFFFC )
        sub_1900180("basic_string::_S_create");
      v6 = v5 + 29;
      if ( v6 > 0x1000 && v32 != 0 )
      {
        v7 = v32 + 4096 - (v6 & 0xFFF);
        v8 = 1073741820;
        if ( v7 <= 0x3FFFFFFC )
          v8 = v7;
        v9 = v8 + 13;
      }
      else
      {
        v9 = v32 + 13;
        v8 = (v4 - v3) >> 1;
      }
      v27 = v8;
      v10 = sub_4EBDC0(v9);
      *(uint32_t *)(v10 + 4) = v27;
      v28 = (int *)v10;
      v11 = v10;
      *(uint32_t *)(v10 + 8) = 0;
      v12 = (char *)(v3 + 2);
      v13 = (const char *)(v11 + 12);
      v29 = ((unsigned int)(v4 - (v3 + 2)) >> 1) + 1;
      v30 = 16 * (v29 >> 4);
      if ( v30 != 0 && v29 > 0xF && (v3 > &v13[v29] || v13 > &v3[2 * v29]) )
      {
        v14 = 0;
        v15 = 0;
        do
        {
          v16 = *(__m128i *)&v3[2 * v14 + 16];
          v17 = *(__m128i *)&v3[2 * v14];
          v18 = _mm_unpacklo_epi8(v17, v16);
          v19 = _mm_unpackhi_epi8(v17, v16);
          v20 = v18;
          v21 = _mm_unpacklo_epi8(v18, v19);
          v22 = _mm_unpackhi_epi8(v20, v19);
          ++v15;
          *(__m128i *)&v13[v14] = _mm_unpacklo_epi8(_mm_unpacklo_epi8(v21, v22), _mm_unpackhi_epi8(v21, v22));
          v14 += 16;
        }
        while ( v29 >> 4 > v15 );
        v23 = (char *)&v13[v30];
        v3 += 32 * (v29 >> 4);
        if ( v30 == v29 )
        {
LABEL_21:
          if ( v28 != (int *)(uintptr_t)(&dword_20D3E6C) )
          {
            v28[2] = 0;
            *v28 = v32;
            *((uint8_t *)v28 + v32 + 12) = 0;
          }
          goto LABEL_23;
        }
        v12 = (char *)(v3 + 2);
        v31 = v13;
      }
      else
      {
        v23 = (char *)v13;
        v31 = v13;
      }
      while ( 1 )
      {
        v24 = *(uint16_t *)v3;
        v3 = v12;
        *v23++ = v24;
        if ( v12 == v4 )
          break;
        v12 += 2;
      }
      v13 = v31;
      goto LABEL_21;
    }
  }
  v13 = (const char *)(uintptr_t)(byte_20D3E78);
LABEL_23:
  v33 = v13;
  v25 = strtod(v13, nullptr);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v33);
  return v25;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeByName  (binary VA: 0xe9a090)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::getAttributeByName
// ----------------------------------------------------------------------------
const void ** glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeByName(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, const char *a2)
{
  const void **v2;
  int v3;
  uint32_t *v4;
  size_t v5;
  size_t v6;
  typedef int _g4_t_v8;
  typedef char *_g4_t_v9;
  typedef const void **_g4_t_v10;
  typedef int _g4_t_v11;
  typedef size_t _g4_t_v12;
  typedef char *_g4_t_v13[7];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v8)) > _g4_s0 ? (12u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v9)) > _g4_s1 ? (16u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v10)) > _g4_s2 ? (20u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v11)) > _g4_s3 ? (24u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v12)) > _g4_s4 ? (28u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v13)) > _g4_s5 ? (32u + sizeof(_g4_t_v13)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 20u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 24u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);

  v10 = nullptr;
  if ( a2 != nullptr )
  {
    sub_E87440(v13, a2);
    v2 = *((const void ***)self + 14);
    v11 = ((int32_t)(*((uint32_t *)self + 15) - (int)(uintptr_t)(v2))) >> 3;
    if ( v11 > 0 )
    {
      v3 = 0;
      v9 = v13[0];
      v12 = *((uint32_t *)v13[0] - 3);
      while ( 1 )
      {
        v4 = (uint32_t *)(*v2);
        v5 = v12;
        v10 = v2;
        v6 = *((uint32_t *)*v2 - 3);
        if ( v6 <= v12 )
          v5 = *(v4 - 3);
        v8 = v3;
        if ( memcmp(v4, v9, v5) == 0 && v12 == v6 )
          break;
        v3 = v8 + 1;
        v2 += 2;
        if ( v8 + 1 == v11 )
        {
          v10 = nullptr;
          break;
        }
      }
    }
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v13);
  }
  return v10;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeValueAsFloat  (binary VA: 0xe9a170)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::getAttributeValueAsFloat
// ----------------------------------------------------------------------------
long double glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeValueAsFloat(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, char *a2)
{
  const void **AttributeByName;
  float v3; // xmm0_4
  char *nptr[4];

  AttributeByName = glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeByName(self, a2);
  v3 = 0.0;
  if ( AttributeByName != nullptr )
  {
    sub_E87440(nptr, (const char *)AttributeByName[1]);
    v3 = strtod(nptr[0], nullptr);
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)nptr);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeValueSafe  (binary VA: 0xe9a1f0)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::getAttributeValueSafe
// ----------------------------------------------------------------------------
const void * glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeValueSafe(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, char *a2)
{
  const void **AttributeByName;

  AttributeByName = glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeByName(self, a2);
  if ( AttributeByName != nullptr )
    return AttributeByName[1];
  else
    return *((const void **)self + 9);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeValue  (binary VA: 0xe9a240)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::getAttributeValue
// ----------------------------------------------------------------------------
const void * glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeValue(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self, char *a2)
{
  const void **AttributeByName;

  AttributeByName = glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::getAttributeByName(self, a2);
  if ( AttributeByName != nullptr )
    return AttributeByName[1];
  else
    return nullptr;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::parseOpeningXMLElement  (binary VA: 0xe9a280)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::parseOpeningXMLElement
// ----------------------------------------------------------------------------
void glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::parseOpeningXMLElement(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self)
{
  glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *v1;
  int v2;
  int v3;
  int v4;
  int v5;
  char *v6;
  char *v7;
  int v8;
  uint32_t *v9;
  int v10;
  int v11;
  char *v12;
  signed int v13;
  int v14;
  size_t v15;
  unsigned int v16;
  int v17;
  int v18;
  int *v19;
  int *v20;
  void *v21;
  uint32_t *i;
  char *v23;
  char *v24;
  signed int v25;
  char *v26;
  int v27;
  size_t v28;
  unsigned int v29;
  unsigned int v30;
  int v31;
  unsigned int v32;
  uint32_t *v33;
  int v34;
  char *v35;
  unsigned int *v36;
  char *v37;
  char *v38;
  unsigned int v39;
  size_t v40;
  unsigned int v41;
  int v42;
  int v43;
  unsigned int *v44;
  unsigned int *v45;
  void *v46;
  int *v47;
  int v48;
  int v49;
  unsigned int *v50;
  int v51;
  unsigned int *v52;
  unsigned int v53;
  int *v54;
  int v55;
  int v56;
  int *v57;
  int *v58;
  int *v59;
  int v60;
  unsigned int *v61;
  int v62;
  unsigned int *v63;
  int v64;
  int *v65;
  int *v66;
  int *v67;
  int *v68;
  int *v69;
  int v70;
  unsigned int *v71;
  int v72;
  unsigned int *v73;
  int v74;
  int v75;
  int *v76;
  typedef std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v77;
  typedef std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v78;
  typedef char *_g4_t_v79;
  typedef int _g4_t_v80;
  typedef int _g4_t_v81;
  typedef int _g4_t_v82;
  typedef uint32_t *_g4_t_v83;
  typedef uint32_t *_g4_t_v84;
  typedef int *_g4_t_v85;
  typedef int _g4_t_v86;
  typedef char *_g4_t_v87;
  typedef unsigned int *_g4_t_v88;
  typedef int _g4_t_v89;
  typedef int *_g4_t_v90;
  typedef int *_g4_t_v91;
  typedef int *_g4_t_v92;
  typedef int *_g4_t_v93;
  typedef int *_g4_t_v94;
  typedef int *_g4_t_v95;
  typedef char *_g4_t_v96;
  typedef char *_g4_t_v97;
  typedef char *_g4_t_v98;
  typedef int *_g4_t_v99;
  typedef volatile int32_t *_g4_t_v100;
  typedef int *_g4_t_v101;
  typedef uint32_t *_g4_t_v102;
  typedef int _g4_t_v103;
  typedef glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *_g4_t_v104;
  typedef glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *_g4_t_v105;
  typedef int *_g4_t_v106;
  typedef char *_g4_t_v107;
  typedef int _g4_t_v108;
  typedef int _g4_t_v109;
  typedef uint32_t *_g4_t_v110;
  typedef size_t _g4_t_v111;
  typedef char *_g4_t_v112;
  typedef uint32_t *_g4_t_v113;
  typedef int _g4_t_v114;
  typedef void *_g4_t_v115;
  typedef volatile int32_t *_g4_t_v116;
  typedef uint32_t _g4_t_v117[6];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v77)) > _g4_s0 ? (0u + sizeof(_g4_t_v77)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v78)) > _g4_s1 ? (0u + sizeof(_g4_t_v78)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v79)) > _g4_s2 ? (24u + sizeof(_g4_t_v79)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v80)) > _g4_s3 ? (32u + sizeof(_g4_t_v80)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v81)) > _g4_s4 ? (32u + sizeof(_g4_t_v81)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v82)) > _g4_s5 ? (32u + sizeof(_g4_t_v82)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v83)) > _g4_s6 ? (32u + sizeof(_g4_t_v83)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v84)) > _g4_s7 ? (32u + sizeof(_g4_t_v84)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v85)) > _g4_s8 ? (32u + sizeof(_g4_t_v85)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v86)) > _g4_s9 ? (36u + sizeof(_g4_t_v86)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v87)) > _g4_s10 ? (36u + sizeof(_g4_t_v87)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v88)) > _g4_s11 ? (36u + sizeof(_g4_t_v88)) : _g4_s11,
    _g4_s13 = (36u + sizeof(_g4_t_v89)) > _g4_s12 ? (36u + sizeof(_g4_t_v89)) : _g4_s12,
    _g4_s14 = (36u + sizeof(_g4_t_v90)) > _g4_s13 ? (36u + sizeof(_g4_t_v90)) : _g4_s13,
    _g4_s15 = (36u + sizeof(_g4_t_v91)) > _g4_s14 ? (36u + sizeof(_g4_t_v91)) : _g4_s14,
    _g4_s16 = (36u + sizeof(_g4_t_v92)) > _g4_s15 ? (36u + sizeof(_g4_t_v92)) : _g4_s15,
    _g4_s17 = (36u + sizeof(_g4_t_v93)) > _g4_s16 ? (36u + sizeof(_g4_t_v93)) : _g4_s16,
    _g4_s18 = (36u + sizeof(_g4_t_v94)) > _g4_s17 ? (36u + sizeof(_g4_t_v94)) : _g4_s17,
    _g4_s19 = (36u + sizeof(_g4_t_v95)) > _g4_s18 ? (36u + sizeof(_g4_t_v95)) : _g4_s18,
    _g4_s20 = (36u + sizeof(_g4_t_v96)) > _g4_s19 ? (36u + sizeof(_g4_t_v96)) : _g4_s19,
    _g4_s21 = (40u + sizeof(_g4_t_v97)) > _g4_s20 ? (40u + sizeof(_g4_t_v97)) : _g4_s20,
    _g4_s22 = (44u + sizeof(_g4_t_v98)) > _g4_s21 ? (44u + sizeof(_g4_t_v98)) : _g4_s21,
    _g4_s23 = (48u + sizeof(_g4_t_v99)) > _g4_s22 ? (48u + sizeof(_g4_t_v99)) : _g4_s22,
    _g4_s24 = (48u + sizeof(_g4_t_v100)) > _g4_s23 ? (48u + sizeof(_g4_t_v100)) : _g4_s23,
    _g4_s25 = (48u + sizeof(_g4_t_v101)) > _g4_s24 ? (48u + sizeof(_g4_t_v101)) : _g4_s24,
    _g4_s26 = (52u + sizeof(_g4_t_v102)) > _g4_s25 ? (52u + sizeof(_g4_t_v102)) : _g4_s25,
    _g4_s27 = (52u + sizeof(_g4_t_v103)) > _g4_s26 ? (52u + sizeof(_g4_t_v103)) : _g4_s26,
    _g4_s28 = (52u + sizeof(_g4_t_v104)) > _g4_s27 ? (52u + sizeof(_g4_t_v104)) : _g4_s27,
    _g4_s29 = (52u + sizeof(_g4_t_v105)) > _g4_s28 ? (52u + sizeof(_g4_t_v105)) : _g4_s28,
    _g4_s30 = (52u + sizeof(_g4_t_v106)) > _g4_s29 ? (52u + sizeof(_g4_t_v106)) : _g4_s29,
    _g4_s31 = (56u + sizeof(_g4_t_v107)) > _g4_s30 ? (56u + sizeof(_g4_t_v107)) : _g4_s30,
    _g4_s32 = (56u + sizeof(_g4_t_v108)) > _g4_s31 ? (56u + sizeof(_g4_t_v108)) : _g4_s31,
    _g4_s33 = (60u + sizeof(_g4_t_v109)) > _g4_s32 ? (60u + sizeof(_g4_t_v109)) : _g4_s32,
    _g4_s34 = (60u + sizeof(_g4_t_v110)) > _g4_s33 ? (60u + sizeof(_g4_t_v110)) : _g4_s33,
    _g4_s35 = (60u + sizeof(_g4_t_v111)) > _g4_s34 ? (60u + sizeof(_g4_t_v111)) : _g4_s34,
    _g4_s36 = (64u + sizeof(_g4_t_v112)) > _g4_s35 ? (64u + sizeof(_g4_t_v112)) : _g4_s35,
    _g4_s37 = (68u + sizeof(_g4_t_v113)) > _g4_s36 ? (68u + sizeof(_g4_t_v113)) : _g4_s36,
    _g4_s38 = (72u + sizeof(_g4_t_v114)) > _g4_s37 ? (72u + sizeof(_g4_t_v114)) : _g4_s37,
    _g4_s39 = (76u + sizeof(_g4_t_v115)) > _g4_s38 ? (76u + sizeof(_g4_t_v115)) : _g4_s38,
    _g4_s40 = (80u + sizeof(_g4_t_v116)) > _g4_s39 ? (80u + sizeof(_g4_t_v116)) : _g4_s39,
    _g4_s41 = (84u + sizeof(_g4_t_v117)) > _g4_s40 ? (84u + sizeof(_g4_t_v117)) : _g4_s40
  };
  alignas(16) uint8_t _g4_sf[_g4_s41];
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 0u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 0u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 24u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 32u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 32u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 32u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 32u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 32u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 32u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 36u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 36u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 36u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 36u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 36u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 36u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 36u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 36u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 36u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 36u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 36u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 40u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 44u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 48u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 48u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 48u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 52u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 52u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 52u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 52u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 52u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 56u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 56u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 60u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 60u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 60u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 64u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 68u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 72u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 76u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 80u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 84u);

  v1 = self;
  v2 = *((uint32_t *)self + 14);
  *((uint32_t *)self + 5) = 1;
  v109 = v2;
  v3 = *((uint32_t *)self + 15);
  *((uint8_t *)self + 40) = 0;
  if ( v109 != v3 )
  {
    v4 = v109;
    v5 = v3;
    do
    {
      g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 4));
      v77 = (std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)v4;
      v4 += 8;
      g4_noop_dtor(v77);
    }
    while ( v5 != v4 );
    v1 = self;
  }
  v6 = *((char **)v1 + 2);
  *((uint32_t *)v1 + 15) = v109;
  v98 = v6;
  v7 = v6;
  v97 = v6;
  v8 = *(uint32_t *)v6;
  if ( *(uint32_t *)v6 != 62 )
  {
    if ( v8 == 9 || v8 == 32 )
    {
      v7 = v6;
      v97 = v6;
    }
    else
    {
      v7 = v6;
      if ( v8 != 13 && v8 != 10 )
      {
        do
        {
          v7 += 4;
          *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(v7);
          v8 = *(uint32_t *)v7;
        }
        while ( *(uint32_t *)v7 != 62 && v8 != 9 && v8 != 32 && v8 != 10 && v8 != 13 );
        v97 = v7;
      }
    }
  }
  v110 = (uint32_t *)(v7);
  if ( v8 == 62 )
    goto LABEL_32;
  do
  {
    if ( v8 == 9 || v8 == 32 || v8 == 13 || v8 == 10 )
    {
      *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(++v110);
      v8 = *v110;
      continue;
    }
    v9 = v110;
    if ( v8 == 47 )
    {
      v12 = v97;
      *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(v110 + 1);
      *((uint8_t *)v1 + 40) = 1;
      if ( v98 < v97 )
        goto LABEL_135;
      goto LABEL_33;
    }
    do
    {
      if ( v8 == 61 )
        break;
      *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(++v9);
      v8 = *v9;
      if ( *v9 == 9 )
        break;
    }
    while ( v8 != 32 && v8 != 10 && v8 != 13 );
    *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(v9 + 1);
    v10 = v9[1];
    v102 = v9 + 1;
    if ( v10 != 39 && v10 != 34 )
    {
      if ( v10 == 0 )
        return;
      for ( i = v9 + 2; ; ++i )
      {
        *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(i);
        v10 = *i;
        if ( *i == 39 || v10 == 34 )
          break;
        if ( v10 == 0 )
          return;
      }
      v102 = i;
    }
    if ( v10 == 0 )
      return;
    v107 = (char *)(v102 + 1);
    *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(v102 + 1);
    v11 = v102[1];
    if ( v11 == v10 )
    {
      v79 = (char *)(v102 + 1);
      v24 = (char *)(v102 + 1);
    }
    else
    {
      if ( v11 == 0 )
        return;
      v23 = (char *)(v102 + 1);
      while ( 1 )
      {
        v23 += 4;
        *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(v23);
        if ( *(uint32_t *)v23 == v10 )
          break;
        if ( *(uint32_t *)v23 == 0 )
          return;
      }
      v79 = v23;
      v24 = v23;
    }
    v25 = ((char *)v9 - (char *)v110) & 0xFFFFFFFC;
    *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(v24 + 4);
    v26 = (char *)&unk_20E13BC;
    v116 = (volatile int32_t *)&unk_20E13BC;
    v117[0] = (uint32_t)(uintptr_t)(&unk_20E13BC);
    if ( v110 == (uint32_t *)((char *)v110 + v25) )
    {
      v100 = (volatile int32_t *)&unk_20E13BC;
      v35 = (char *)&unk_20E13BC;
    }
    else
    {
      v27 = v25 >> 2;
      if ( (unsigned int)(v25 >> 2) > 0xFFFFFFE )
        goto LABEL_169;
      v28 = 4 * v27 + 16;
      v29 = 4 * v27 + 32;
      if ( v29 > 0x1000 && v27 != 0 )
      {
        v30 = 4096 - (v29 & 0xFFF);
        v31 = 268435454;
        v32 = v27 + (v30 >> 2);
        if ( v32 <= 0xFFFFFFE )
          v31 = v32;
        v28 = 4 * v31 + 16;
      }
      else
      {
        v31 = v27;
      }
      v86 = v31;
      v81 = v27;
      v33 = (uint32_t *)sub_4EBDC0(v28);
      v33[2] = 0;
      v33[1] = v86;
      v34 = v81;
      v26 = (char *)(v33 + 3);
      v99 = (int *)(v33);
      if ( v81 == 1 )
      {
        v33[3] = *v110;
      }
      else if ( v81 != 0 )
      {
        v87 = (char *)(v33 + 3);
        memmove(v26, v110, 4 * v81);
        v34 = v81;
        v26 = v87;
      }
      if ( v99 != (int *)(void *)g4_empty_rep_glm )
      {
        v99[2] = 0;
        *v99 = v34;
        *(uint32_t *)&v26[4 * v34] = 0;
      }
      v100 = v116;
      v35 = (char *)v116;
    }
    v36 = (unsigned int *)(v26 - 12);
    v37 = v35 - 12;
    v112 = v26;
    if ( v26 - 12 != v37 )
    {
      if ( *((int *)v26 - 1) < 0 )
      {
        v26 = (char *)sub_E86A20(v36);
        v100 = v116;
        v37 = (char *)(v116 - 3);
      }
      else if ( v36 != (unsigned int *)(void *)g4_empty_rep_glm )
      {
        __sync_add_and_fetch((volatile int32_t *)v26 - 1, 1u);
        v100 = v116;
        v37 = (char *)(v116 - 3);
      }
      if ( v37 != (char *)(void *)g4_empty_rep_glm
        && __sync_fetch_and_add(v100 - 1, 0xFFFFFFFF) <= 0 )
      {
        v96 = v26;
        gll_operator_delete_arr((int)(uintptr_t)(v37));
        v26 = v96;
      }
      v116 = (volatile int32_t *)v26;
    }
    g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)&v112);
    v38 = &v107[(v79 - v107) & 0xFFFFFFFC];
    if ( v107 == v38 )
    {
      v46 = &unk_20E13BC;
    }
    else
    {
      if ( v102 == (uint32_t *)-4 && v38 != nullptr )
        sub_18FFFD0("basic_string::_S_construct null not valid");
      v39 = (int)((v79 - v107) & 0xFFFFFFFC) >> 2;
      if ( v39 > 0xFFFFFFE )
        goto LABEL_169;
      v40 = 4 * v39 + 16;
      v41 = 4 * v39 + 32;
      if ( v41 > 0x1000 && v39 != 0 )
      {
        v42 = v41 & 0xFFF;
        v43 = 268435454;
        if ( v39 + ((unsigned int)(4096 - v42) >> 2) <= 0xFFFFFFE )
          v43 = v39 + ((unsigned int)(4096 - v42) >> 2);
        v40 = 4 * v43 + 16;
      }
      else
      {
        v43 = (int)((v79 - v107) & 0xFFFFFFFC) >> 2;
      }
      v82 = v43;
      v44 = (unsigned int *)sub_4EBDC0(v40);
      v44[1] = v82;
      v45 = v44;
      v44[2] = 0;
      v46 = v44 + 3;
      if ( v39 == 1 )
      {
        v44[3] = v102[1];
      }
      else if ( v39 != 0 )
      {
        v88 = v44;
        v83 = v44 + 3;
        memmove(v46, v107, 4 * v39);
        v46 = v83;
        v45 = v88;
      }
      if ( v45 != (unsigned int *)(void *)g4_empty_rep_glm )
      {
        v45[2] = 0;
        *v45 = v39;
        *((uint32_t *)v46 + v39) = 0;
      }
    }
    v113 = (uint32_t *)(v46);
    sub_E8FBE0(&v114, (int)(uintptr_t)(v1), &v113);
    g4_std_compat::basic_string_assign(
      (std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)v117,
      (const std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)&v114);
    g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)&v114);
    v47 = *((int **)v1 + 15);
    if ( v47 != *((int **)v1 + 16) )
    {
      v48 = 0;
      if ( v47 != nullptr )
      {
        v49 = (int)(uintptr_t)(v116);
        v50 = (unsigned int *)(v116 - 3);
        if ( *((int *)v116 - 1) < 0 )
        {
          v49 = sub_E86A20(v50);
        }
        else if ( v50 != (unsigned int *)(void *)g4_empty_rep_glm )
        {
          __sync_add_and_fetch(v116 - 1, 1u);
        }
        *v47 = v49;
        v51 = v117[0];
        v52 = (unsigned int *)(v117[0] - 12);
        if ( *(int *)(v117[0] - 4) < 0 )
        {
          v51 = sub_E86A20(v52);
        }
        else if ( v52 != (unsigned int *)(void *)g4_empty_rep_glm )
        {
          __sync_add_and_fetch((volatile int32_t *)(v117[0] - 4), 1u);
        }
        v47[1] = v51;
        v48 = *((uint32_t *)v1 + 15);
      }
      *((uint32_t *)v1 + 15) = v48 + 8;
      goto LABEL_100;
    }
    v53 = ((int32_t)((int)(uintptr_t)(v47) - *((uint32_t *)v1 + 14))) >> 3;
    v111 = 8;
    if ( v53 != 0 )
    {
      if ( v53 > 2 * v53 || 2 * v53 > 0x1FFFFFFF )
        v111 = 0xFFFFFFF8;
      else
        v111 = 16 * v53;
    }
    v89 = ((int32_t)((int)(uintptr_t)(v47) - *((uint32_t *)v1 + 14))) >> 3;
    v108 = sub_4EBDC0(v111);
    v103 = v108 + 8;
    v54 = (int *)(v108 + 8 * v89);
    if ( v54 != nullptr )
    {
      v55 = (int)(uintptr_t)(v116);
      if ( *((int *)v116 - 1) < 0 )
      {
        v55 = sub_E86A20((unsigned int *)v116 - 3);
        v54 = (int *)(v108 + 8 * v89);
      }
      else if ( v116 - 3 != (volatile int32_t *)(void *)g4_empty_rep_glm )
      {
        __sync_add_and_fetch(v116 - 1, 1u);
      }
      *v54 = v55;
      v56 = v117[0];
      if ( *(int *)(v117[0] - 4) < 0 )
      {
        v85 = v54;
        v56 = sub_E86A20((unsigned int *)(v117[0] - 12));
        v54 = v85;
      }
      else if ( (void *)(v117[0] - 12) != (void *)g4_empty_rep_glm )
      {
        __sync_add_and_fetch((volatile int32_t *)(v117[0] - 4), 1u);
      }
      v54[1] = v56;
    }
    if ( v47 != *((int **)v1 + 14) )
    {
      v104 = v1;
      v57 = *((int **)v1 + 14);
      v58 = v47;
      v59 = (int *)v108;
      while ( 1 )
      {
        if ( v59 == nullptr )
          goto LABEL_122;
        v62 = *v57;
        v63 = (unsigned int *)(*v57 - 12);
        if ( *(int *)(*v57 - 4) >= 0 )
        {
          if ( v63 != (unsigned int *)(void *)g4_empty_rep_glm )
            __sync_add_and_fetch((volatile int32_t *)(v62 - 4), 1u);
          *v59 = v62;
          v60 = v57[1];
          v61 = (unsigned int *)(v60 - 12);
          if ( *(int *)(v60 - 4) >= 0 )
          {
LABEL_119:
            if ( v61 != (unsigned int *)(void *)g4_empty_rep_glm )
              __sync_add_and_fetch((volatile int32_t *)(v60 - 4), 1u);
            goto LABEL_121;
          }
        }
        else
        {
          v90 = v58;
          v64 = sub_E86A20(v63);
          v58 = v90;
          *v59 = v64;
          v60 = v57[1];
          v61 = (unsigned int *)(v60 - 12);
          if ( *(int *)(v60 - 4) >= 0 )
            goto LABEL_119;
        }
        v91 = v58;
        v60 = sub_E86A20(v61);
        v58 = v91;
LABEL_121:
        v59[1] = v60;
LABEL_122:
        v57 += 2;
        v59 += 2;
        if ( v58 == v57 )
        {
          v65 = v59;
          v47 = v58;
          v1 = v104;
          v103 = (int)(uintptr_t)(v65 + 2);
          break;
        }
      }
    }
    v66 = *((int **)v1 + 15);
    v67 = (int *)v103;
    if ( v47 == v66 )
      goto LABEL_153;
    v105 = v1;
    v68 = v67;
    v69 = v66;
    do
    {
      if ( v68 != nullptr )
      {
        v72 = *v47;
        v73 = (unsigned int *)(*v47 - 12);
        if ( *(int *)(*v47 - 4) >= 0 )
        {
          if ( v73 != (unsigned int *)(void *)g4_empty_rep_glm )
            __sync_add_and_fetch((volatile int32_t *)(v72 - 4), 1u);
          *v68 = v72;
          v70 = v47[1];
          v71 = (unsigned int *)(v70 - 12);
          if ( *(int *)(v70 - 4) < 0 )
            goto LABEL_151;
        }
        else
        {
          v92 = v69;
          v74 = sub_E86A20(v73);
          v69 = v92;
          *v68 = v74;
          v70 = v47[1];
          v71 = (unsigned int *)(v70 - 12);
          if ( *(int *)(v70 - 4) < 0 )
          {
LABEL_151:
            v93 = v69;
            v70 = sub_E86A20(v71);
            v69 = v93;
LABEL_146:
            v68[1] = v70;
            goto LABEL_147;
          }
        }
        if ( v71 != (unsigned int *)(void *)g4_empty_rep_glm )
          __sync_add_and_fetch((volatile int32_t *)(v70 - 4), 1u);
        goto LABEL_146;
      }
LABEL_147:
      v47 += 2;
      v68 += 2;
    }
    while ( v69 != v47 );
    v67 = v68;
    v1 = v105;
    v66 = *((int **)v105 + 15);
LABEL_153:
    v75 = *((uint32_t *)v1 + 14);
    if ( (int *)v75 != v66 )
    {
      v101 = (int *)v1;
      v106 = v67;
      v76 = v66;
      do
      {
        g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)(v75 + 4));
        v78 = (std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)v75;
        v75 += 8;
        g4_noop_dtor(v78);
      }
      while ( v76 != (int *)v75 );
      v1 = (glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *)v101;
      v67 = v106;
      v75 = v101[14];
    }
    if ( v75 != 0 )
    {
      v94 = v67;
      gll_operator_delete_arr(v75);
      v67 = v94;
    }
    *((uint32_t *)v1 + 15) = (uint32_t)(uintptr_t)(v67);
    *((uint32_t *)v1 + 14) = v108;
    *((uint32_t *)v1 + 16) = v111 + v108;
LABEL_100:
    g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)&v113);
    g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)v117);
    g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)&v116);
    v110 = *((uint32_t **)v1 + 2);
    v8 = *v110;
  }
  while ( v8 != 62 );
LABEL_32:
  v12 = v97;
  if ( v98 < v97 )
  {
LABEL_135:
    if ( *((uint32_t *)v12 - 1) == 47 )
    {
      *((uint8_t *)v1 + 40) = 1;
      v97 = v12 - 4;
    }
  }
LABEL_33:
  v13 = (v97 - v98) & 0xFFFFFFFC;
  if ( v98 == &v98[v13] )
  {
    v21 = &unk_20E13BC;
    goto LABEL_45;
  }
  v14 = v13 >> 2;
  if ( (unsigned int)(v13 >> 2) > 0xFFFFFFE )
LABEL_169:
    sub_1900180("basic_string::_S_create");
  v15 = 4 * v14 + 16;
  v16 = 4 * v14 + 32;
  if ( v16 > 0x1000 && v14 != 0 )
  {
    v17 = v16 & 0xFFF;
    v18 = 268435454;
    if ( v14 + ((unsigned int)(4096 - v17) >> 2) <= 0xFFFFFFE )
      v18 = v14 + ((unsigned int)(4096 - v17) >> 2);
    v15 = 4 * v18 + 16;
  }
  else
  {
    v18 = v14;
  }
  v80 = v18;
  v19 = (int *)sub_4EBDC0(v15);
  v19[1] = v80;
  v20 = v19;
  v19[2] = 0;
  v21 = v19 + 3;
  if ( v14 == 1 )
  {
    v19[3] = *(uint32_t *)v98;
  }
  else if ( v14 != 0 )
  {
    v95 = v19;
    v84 = (uint32_t *)(v19 + 3);
    memmove(v21, v98, 4 * v14);
    v21 = v84;
    v20 = v95;
  }
  if ( v20 != (int *)(void *)g4_empty_rep_glm )
  {
    v20[2] = 0;
    *v20 = v14;
    *((uint32_t *)v21 + v14) = 0;
  }
LABEL_45:
  v115 = v21;
  g4_std_compat::basic_string_assign(
    (glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *)((char *)v1 + 32),
    (const std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)&v115);
  g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)&v115);
  *((uint32_t *)v1 + 2) += 4;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::parseCurrentNode  (binary VA: 0xe9ad20)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::parseCurrentNode
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::parseCurrentNode(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self)
{
  char *src;
  unsigned int v2;
  char *v3;
  char *v4;
  char *v5;
  int v6;
  unsigned int v7;
  size_t v8;
  unsigned int v9;
  int v10;
  int v11;
  unsigned int *v12;
  unsigned int *v13;
  void *dest;
  int result;
  void **v16;
  int v17;
  uint32_t *v18;
  int v19;
  void **v20;
  int v21;
  int v22;
  int v23;
  int v24;
  void **v25;
  int v26;
  int v27;
  void *v28;
  char *v29;
  bool v30; // di
  int v31;
  char *v32;
  void **v33;
  char *v34;
  bool v35;
  void **v36;
  int v37;
  const std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *v38;
  typedef int _g4_t_v39;
  typedef uint32_t *_g4_t_v40;
  typedef unsigned int *_g4_t_v41;
  typedef int _g4_t_v42;
  typedef uint32_t *_g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef void *_g4_t_v46;
  typedef int _g4_t_v47;
  typedef uint32_t _g4_t_v48[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v39)) > _g4_s0 ? (0u + sizeof(_g4_t_v39)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v40)) > _g4_s1 ? (0u + sizeof(_g4_t_v40)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v41)) > _g4_s2 ? (4u + sizeof(_g4_t_v41)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v42)) > _g4_s3 ? (8u + sizeof(_g4_t_v42)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v43)) > _g4_s4 ? (24u + sizeof(_g4_t_v43)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v44)) > _g4_s5 ? (28u + sizeof(_g4_t_v44)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v45)) > _g4_s6 ? (32u + sizeof(_g4_t_v45)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v46)) > _g4_s7 ? (36u + sizeof(_g4_t_v46)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v47)) > _g4_s8 ? (40u + sizeof(_g4_t_v47)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v48)) > _g4_s9 ? (44u + sizeof(_g4_t_v48)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 0u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 0u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 4u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 8u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 24u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 28u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 32u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 36u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 40u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 44u);

  src = *((char **)self + 2);
  v2 = *(uint32_t *)src;
  if ( *(uint32_t *)src == 60 || v2 == 0 )
  {
    v4 = *((char **)self + 2);
    v3 = v4;
  }
  else
  {
    v3 = *((char **)self + 2);
    do
    {
      v3 += 4;
      *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v3);
      v2 = *(uint32_t *)v3;
    }
    while ( *(uint32_t *)v3 != 0 && v2 != 60 );
    v4 = v3;
  }
  if ( v2 == 0 )
    return 0;
  v42 = v3 - src;
  if ( v3 - src <= 3 )
    goto LABEL_30;
  if ( v3 - src > 11 )
    goto LABEL_17;
  if ( src == v3 )
    goto LABEL_30;
  v5 = src;
  while ( 1 )
  {
    v6 = *(uint32_t *)v5;
    if ( *(uint32_t *)v5 != 9 && v6 != 32 && v6 != 10 && v6 != 13 )
      break;
    v5 += 4;
    if ( v5 == v3 )
      goto LABEL_30;
  }
  if ( v3 == v5 )
  {
LABEL_30:
    v16 = (void **)(v4 + 4);
    *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v4 + 4);
    v17 = *((uint32_t *)v4 + 1);
    switch ( v17 )
    {
      case '/':
        v21 = *((uint32_t *)self + 14);
        v22 = *((uint32_t *)self + 15);
        *((uint32_t *)self + 5) = 2;
        *((uint8_t *)self + 40) = 0;
        sub_E8FB90(v21, v22);
        v23 = *((uint32_t *)self + 2);
        *((uint32_t *)self + 15) = v21;
        v24 = 0;
        v25 = (void **)(v23 + 4);
        *((uint32_t *)self + 2) = v23 + 4;
        if ( *(uint32_t *)(v23 + 4) != 62 )
        {
          v26 = v23 + 8;
          do
          {
            *((uint32_t *)self + 2) = v26;
            v27 = v26;
            v26 += 4;
          }
          while ( *(uint32_t *)(v26 - 4) != 62 );
          v24 = (v27 - (int)(uintptr_t)(v25)) >> 2;
        }
        sub_E86CC0(&v45, v25, v24);
        g4_std_compat::basic_string_assign(
          (glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *)((char *)self + 32),
          (const std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)&v45);
        g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)&v45);
        *((uint32_t *)self + 2) += 4;
        return 1;
      case '?':
        *((uint32_t *)self + 5) = 6;
        if ( *((uint32_t *)v4 + 1) != 62 )
        {
          v20 = (void **)(v4 + 8);
          do
          {
            *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v20);
            v16 = v20++;
          }
          while ( *(v20 - 1) != (char *)off_3C + 2 );
        }
        *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v16 + 1);
        return 1;
      case '!':
        if ( *((uint32_t *)v4 + 2) == 91 )
        {
          *((uint32_t *)self + 5) = 5;
          v29 = *((char **)v4 + 1);
          v28 = v29;
          v30 = v29 != nullptr;
          if ( v29 != nullptr )
          {
            v31 = 0;
            do
            {
              *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(++v16);
              ++v31;
              v30 = *v16 != nullptr;
            }
            while ( *v16 != nullptr && v31 <= 7 );
            v28 = *v16;
            v29 = (char *)*v16;
          }
          result = 1;
          if ( v28 != nullptr )
          {
            if ( !v30 )
              goto LABEL_75;
            v32 = (char *)(v16 - 2);
            v33 = v16;
            do
            {
              v34 = nullptr;
              v35 = true;
              if ( v29 == (char *)(uintptr_t)((uint8_t *)off_3C + 2) )
              {
                v34 = v32;
                if ( *((uint32_t *)v32 + 1) == 93 && *(uint32_t *)v32 == 93 )
                  v35 = v32 == nullptr;
                else
                  v34 = nullptr;
              }
              *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v32 + 12);
              v29 = *((char **)v32 + 3);
              v32 += 4;
            }
            while ( v35 && v29 != nullptr );
            v36 = v33;
            if ( v34 != nullptr )
            {
              v37 = v34 - (char *)v33;
              v38 = (const std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)&v47;
              sub_E86CC0(&v47, v36, v37 >> 2);
            }
            else
            {
LABEL_75:
              v38 = (const std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)&v46;
              v46 = &unk_20E13BC;
            }
            g4_std_compat::basic_string_assign(
              (glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *)((char *)self + 32),
              v38);
            g4_noop_dtor(v38);
            return 1;
          }
        }
        else
        {
          *((uint32_t *)self + 5) = 4;
          *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v4 + 8);
          v18 = (uint32_t *)(v4 + 8);
          v19 = 1;
          while ( 1 )
          {
            if ( *v18 == 62 )
              --v19;
            else
              v19 += *v18 == 60;
            *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v18 + 1);
            if ( v19 == 0 )
              break;
            ++v18;
          }
          *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v18 - 2);
          sub_E86CC0(v48, (void **)v4 + 4, (((char *)(v18 - 2) - (v4 + 8)) >> 2) - 2);
          g4_std_compat::basic_string_assign(
            (glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *)((char *)self + 32),
            (const std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)v48);
          g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)v48);
          *((uint32_t *)self + 2) += 12;
          return 1;
        }
        break;
      default:
        glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::parseOpeningXMLElement(self);
        return 1;
    }
  }
  else
  {
LABEL_17:
    if ( src == &src[v42 & 0xFFFFFFFC] )
    {
      dest = &unk_20E13BC;
    }
    else
    {
      v7 = (int)(v42 & 0xFFFFFFFC) >> 2;
      if ( v7 > 0xFFFFFFE )
        sub_1900180("basic_string::_S_create");
      v8 = 4 * v7 + 16;
      v9 = 4 * v7 + 32;
      if ( v9 > 0x1000 && v7 != 0 )
      {
        v10 = v9 & 0xFFF;
        v11 = 268435454;
        if ( v7 + ((unsigned int)(4096 - v10) >> 2) <= 0xFFFFFFE )
          v11 = v7 + ((unsigned int)(4096 - v10) >> 2);
        v8 = 4 * v11 + 16;
      }
      else
      {
        v11 = (int)(v42 & 0xFFFFFFFC) >> 2;
      }
      v39 = v11;
      v12 = (unsigned int *)sub_4EBDC0(v8);
      v12[1] = v39;
      v13 = v12;
      v12[2] = 0;
      dest = v12 + 3;
      if ( v7 == 1 )
      {
        v12[3] = *(uint32_t *)src;
      }
      else if ( v7 != 0 )
      {
        v41 = v12;
        v40 = v12 + 3;
        memmove(dest, src, 4 * v7);
        dest = v40;
        v13 = v41;
      }
      if ( v13 != (unsigned int *)(void *)g4_empty_rep_glm )
      {
        v13[2] = 0;
        *v13 = v7;
        *((uint32_t *)dest + v7) = 0;
      }
    }
    v43 = (uint32_t *)(dest);
    sub_E8FBE0(&v44, (int)(uintptr_t)(self), &v43);
    g4_std_compat::basic_string_assign(
      (glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *)((char *)self + 32),
      (const std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)&v44);
    g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)&v44);
    *((uint32_t *)self + 5) = 3;
    g4_noop_dtor((std::basic_string<unsigned long, std::char_traits<unsigned long>, glitch::core::SAllocator<unsigned long, (glitch::memory::E_MEMORY_HINT)0>> *)&v43);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::read  (binary VA: 0xe9b1c0)
// Original: glitch::io::CXMLReaderImpl<unsigned long,glitch::io::IXMLBase>::read
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::read(glitch::io::CXMLReaderImpl<unsigned long, glitch::io::IXMLBase> *self)
{
  uint32_t *v1;
  int result;
  int v3;

  if ( G4_VCALL<uint8_t>(self, 64) != 0 )
  {
    v3 = *((uint32_t *)self + 14);
    *((uint32_t *)self + 5) = 2;
    *((uint8_t *)self + 40) = 0;
    sub_E8FB90(v3, *((uint32_t *)self + 15));
    *((uint32_t *)self + 15) = v3;
    return 1;
  }
  else
  {
    v1 = *((uint32_t **)self + 2);
    result = 0;
    if ( v1 != nullptr && ((int)(uintptr_t)(v1) - *((uint32_t *)self + 3)) >> 2 < (unsigned int)(*((uint32_t *)self + 4) - 1) && *v1 != 0 )
      return glitch::io::CXMLReaderImpl_unsigned_long_io_IXMLBas_c15f3d::parseCurrentNode(self);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::parseOpeningXMLElement  (binary VA: 0xe9b260)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::parseOpeningXMLElement
// ----------------------------------------------------------------------------
void glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::parseOpeningXMLElement(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self)
{
  glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *v1;
  int v2;
  int v3;
  int v4;
  int v5;
  char *v6;
  char *v7;
  int16_t v8;
  int16_t *v9;
  int16_t v10;
  int16_t v11;
  int16_t *v12;
  char *v13;
  signed int v14;
  int v15;
  size_t v16;
  unsigned int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  void *v22;
  uint16_t *i;
  char *v24;
  signed int v25;
  int v26;
  size_t v27;
  unsigned int v28;
  unsigned int v29;
  int v30;
  int v31;
  char *v32;
  unsigned int v33;
  size_t v34;
  unsigned int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  void *v40;
  volatile int32_t **v41;
  volatile int32_t *v42;
  int v43;
  void *v44;
  int v45;
  unsigned int v46;
  int *v47;
  int v48;
  int v49;
  int *v50;
  int *v51;
  int *v52;
  int v53;
  void *v54;
  int v55;
  void *v56;
  int v57;
  unsigned int v58;
  unsigned int v59;
  unsigned int v60;
  int v61;
  int v62;
  int *v63;
  volatile int32_t **v64;
  int *v65;
  int *v66;
  volatile int32_t **v67;
  int v68;
  void *v69;
  int v70;
  volatile int32_t *v71;
  int v72;
  volatile int32_t **v73;
  volatile int32_t **v74;
  volatile int32_t *v75;
  typedef std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v76;
  typedef int _g4_t_v77;
  typedef int _g4_t_v78;
  typedef int _g4_t_v79;
  typedef int *_g4_t_v80;
  typedef int *_g4_t_v81;
  typedef volatile int32_t *_g4_t_v82;
  typedef volatile int32_t **_g4_t_v83;
  typedef volatile int32_t **_g4_t_v84;
  typedef int *_g4_t_v85;
  typedef int _g4_t_v86;
  typedef int *_g4_t_v87;
  typedef int _g4_t_v88;
  typedef int _g4_t_v89;
  typedef int _g4_t_v90;
  typedef void *_g4_t_v91;
  typedef unsigned int _g4_t_v92;
  typedef void *_g4_t_v93;
  typedef char *_g4_t_v94;
  typedef char *_g4_t_v95;
  typedef unsigned int _g4_t_v96;
  typedef void *_g4_t_v97;
  typedef glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *_g4_t_v98;
  typedef uint16_t *_g4_t_v99;
  typedef int _g4_t_v100;
  typedef glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *_g4_t_v101;
  typedef size_t _g4_t_v102;
  typedef void *_g4_t_v103;
  typedef glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *_g4_t_v104;
  typedef int *_g4_t_v105;
  typedef char *_g4_t_v106;
  typedef int _g4_t_v107;
  typedef int _g4_t_v108;
  typedef int16_t *_g4_t_v109;
  typedef size_t _g4_t_v110;
  typedef unsigned int _g4_t_v111;
  typedef int _g4_t_v112;
  typedef void *_g4_t_v113;
  typedef volatile int32_t *_g4_t_v114;
  typedef int _g4_t_v115;
  typedef void *_g4_t_v116;
  typedef volatile int32_t *_g4_t_v117;
  typedef uint32_t _g4_t_v118[6];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v76)) > _g4_s0 ? (0u + sizeof(_g4_t_v76)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v77)) > _g4_s1 ? (16u + sizeof(_g4_t_v77)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v78)) > _g4_s2 ? (16u + sizeof(_g4_t_v78)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v79)) > _g4_s3 ? (16u + sizeof(_g4_t_v79)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v80)) > _g4_s4 ? (16u + sizeof(_g4_t_v80)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v81)) > _g4_s5 ? (16u + sizeof(_g4_t_v81)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v82)) > _g4_s6 ? (16u + sizeof(_g4_t_v82)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v83)) > _g4_s7 ? (16u + sizeof(_g4_t_v83)) : _g4_s7,
    _g4_s9 = (16u + sizeof(_g4_t_v84)) > _g4_s8 ? (16u + sizeof(_g4_t_v84)) : _g4_s8,
    _g4_s10 = (16u + sizeof(_g4_t_v85)) > _g4_s9 ? (16u + sizeof(_g4_t_v85)) : _g4_s9,
    _g4_s11 = (16u + sizeof(_g4_t_v86)) > _g4_s10 ? (16u + sizeof(_g4_t_v86)) : _g4_s10,
    _g4_s12 = (16u + sizeof(_g4_t_v87)) > _g4_s11 ? (16u + sizeof(_g4_t_v87)) : _g4_s11,
    _g4_s13 = (20u + sizeof(_g4_t_v88)) > _g4_s12 ? (20u + sizeof(_g4_t_v88)) : _g4_s12,
    _g4_s14 = (20u + sizeof(_g4_t_v89)) > _g4_s13 ? (20u + sizeof(_g4_t_v89)) : _g4_s13,
    _g4_s15 = (20u + sizeof(_g4_t_v90)) > _g4_s14 ? (20u + sizeof(_g4_t_v90)) : _g4_s14,
    _g4_s16 = (20u + sizeof(_g4_t_v91)) > _g4_s15 ? (20u + sizeof(_g4_t_v91)) : _g4_s15,
    _g4_s17 = (20u + sizeof(_g4_t_v92)) > _g4_s16 ? (20u + sizeof(_g4_t_v92)) : _g4_s16,
    _g4_s18 = (20u + sizeof(_g4_t_v93)) > _g4_s17 ? (20u + sizeof(_g4_t_v93)) : _g4_s17,
    _g4_s19 = (24u + sizeof(_g4_t_v94)) > _g4_s18 ? (24u + sizeof(_g4_t_v94)) : _g4_s18,
    _g4_s20 = (28u + sizeof(_g4_t_v95)) > _g4_s19 ? (28u + sizeof(_g4_t_v95)) : _g4_s19,
    _g4_s21 = (32u + sizeof(_g4_t_v96)) > _g4_s20 ? (32u + sizeof(_g4_t_v96)) : _g4_s20,
    _g4_s22 = (32u + sizeof(_g4_t_v97)) > _g4_s21 ? (32u + sizeof(_g4_t_v97)) : _g4_s21,
    _g4_s23 = (32u + sizeof(_g4_t_v98)) > _g4_s22 ? (32u + sizeof(_g4_t_v98)) : _g4_s22,
    _g4_s24 = (36u + sizeof(_g4_t_v99)) > _g4_s23 ? (36u + sizeof(_g4_t_v99)) : _g4_s23,
    _g4_s25 = (36u + sizeof(_g4_t_v100)) > _g4_s24 ? (36u + sizeof(_g4_t_v100)) : _g4_s24,
    _g4_s26 = (36u + sizeof(_g4_t_v101)) > _g4_s25 ? (36u + sizeof(_g4_t_v101)) : _g4_s25,
    _g4_s27 = (36u + sizeof(_g4_t_v102)) > _g4_s26 ? (36u + sizeof(_g4_t_v102)) : _g4_s26,
    _g4_s28 = (36u + sizeof(_g4_t_v103)) > _g4_s27 ? (36u + sizeof(_g4_t_v103)) : _g4_s27,
    _g4_s29 = (36u + sizeof(_g4_t_v104)) > _g4_s28 ? (36u + sizeof(_g4_t_v104)) : _g4_s28,
    _g4_s30 = (36u + sizeof(_g4_t_v105)) > _g4_s29 ? (36u + sizeof(_g4_t_v105)) : _g4_s29,
    _g4_s31 = (40u + sizeof(_g4_t_v106)) > _g4_s30 ? (40u + sizeof(_g4_t_v106)) : _g4_s30,
    _g4_s32 = (40u + sizeof(_g4_t_v107)) > _g4_s31 ? (40u + sizeof(_g4_t_v107)) : _g4_s31,
    _g4_s33 = (44u + sizeof(_g4_t_v108)) > _g4_s32 ? (44u + sizeof(_g4_t_v108)) : _g4_s32,
    _g4_s34 = (44u + sizeof(_g4_t_v109)) > _g4_s33 ? (44u + sizeof(_g4_t_v109)) : _g4_s33,
    _g4_s35 = (44u + sizeof(_g4_t_v110)) > _g4_s34 ? (44u + sizeof(_g4_t_v110)) : _g4_s34,
    _g4_s36 = (44u + sizeof(_g4_t_v111)) > _g4_s35 ? (44u + sizeof(_g4_t_v111)) : _g4_s35,
    _g4_s37 = (44u + sizeof(_g4_t_v112)) > _g4_s36 ? (44u + sizeof(_g4_t_v112)) : _g4_s36,
    _g4_s38 = (48u + sizeof(_g4_t_v113)) > _g4_s37 ? (48u + sizeof(_g4_t_v113)) : _g4_s37,
    _g4_s39 = (52u + sizeof(_g4_t_v114)) > _g4_s38 ? (52u + sizeof(_g4_t_v114)) : _g4_s38,
    _g4_s40 = (56u + sizeof(_g4_t_v115)) > _g4_s39 ? (56u + sizeof(_g4_t_v115)) : _g4_s39,
    _g4_s41 = (60u + sizeof(_g4_t_v116)) > _g4_s40 ? (60u + sizeof(_g4_t_v116)) : _g4_s40,
    _g4_s42 = (64u + sizeof(_g4_t_v117)) > _g4_s41 ? (64u + sizeof(_g4_t_v117)) : _g4_s41,
    _g4_s43 = (68u + sizeof(_g4_t_v118)) > _g4_s42 ? (68u + sizeof(_g4_t_v118)) : _g4_s42
  };
  alignas(16) uint8_t _g4_sf[_g4_s43];
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 0u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 16u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 16u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 16u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 16u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 16u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 16u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 16u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 16u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 16u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 16u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 16u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 20u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 20u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 20u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 20u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 20u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 20u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 24u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 28u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 32u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 32u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 32u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 36u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 36u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 36u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 36u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 36u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 36u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 36u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 40u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 40u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 44u);
  _g4_t_v109 &v109 = *reinterpret_cast<_g4_t_v109 *>(_g4_sf + 44u);
  _g4_t_v110 &v110 = *reinterpret_cast<_g4_t_v110 *>(_g4_sf + 44u);
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 44u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 44u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 48u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 52u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 56u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 60u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 64u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 68u);

  v1 = self;
  v2 = *((uint32_t *)self + 14);
  *((uint32_t *)self + 5) = 1;
  v108 = v2;
  v3 = *((uint32_t *)self + 15);
  *((uint8_t *)self + 40) = 0;
  if ( v108 != v3 )
  {
    v4 = v108;
    v5 = v3;
    do
    {
      g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 4));
      v76 = (std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)v4;
      v4 += 8;
      g4_noop_dtor(v76);
    }
    while ( v5 != v4 );
    v1 = self;
  }
  v6 = *((char **)v1 + 2);
  *((uint32_t *)v1 + 15) = v108;
  v94 = v6;
  v7 = v6;
  v95 = v6;
  v8 = *(uint16_t *)v6;
  if ( *(uint16_t *)v6 != 62 )
  {
    if ( v8 == 9 || v8 == 32 )
    {
      v7 = v6;
      v95 = v6;
    }
    else if ( v8 == 10 || v8 == 13 )
    {
      v7 = v6;
    }
    else
    {
      v7 = v6;
      do
      {
        v7 += 2;
        *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(v7);
        v8 = *(uint16_t *)v7;
      }
      while ( *(uint16_t *)v7 != 62 && v8 != 9 && v8 != 32 && v8 != 10 && v8 != 13 );
      v95 = v7;
    }
  }
  v109 = (int16_t *)v7;
  if ( v8 == 62 )
    goto LABEL_32;
  do
  {
    if ( v8 == 9 || v8 == 32 || v8 == 13 || v8 == 10 )
    {
      *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(++v109);
      v12 = v109;
      goto LABEL_31;
    }
    v9 = v109;
    if ( v8 == 47 )
    {
      v13 = v95;
      *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(v109 + 1);
      *((uint8_t *)v1 + 40) = 1;
      if ( v94 < v95 )
        goto LABEL_139;
      goto LABEL_33;
    }
    do
    {
      if ( v8 == 61 )
        break;
      *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(++v9);
      v8 = *v9;
      if ( *v9 == 9 )
        break;
    }
    while ( v8 != 32 && v8 != 10 && v8 != 13 );
    *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(v9 + 1);
    v10 = v9[1];
    v99 = (uint16_t *)(v9 + 1);
    if ( v10 != 34 && v10 != 39 )
    {
      if ( v10 == 0 )
        return;
      for ( i = (uint16_t *)(v9 + 2); ; ++i )
      {
        *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(i);
        v10 = *i;
        if ( *i == 39 || v10 == 34 )
          break;
        if ( v10 == 0 )
          return;
      }
      v99 = i;
    }
    if ( v10 == 0 )
      return;
    v106 = (char *)(v99 + 1);
    *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(v99 + 1);
    v11 = v99[1];
    if ( v11 == v10 )
    {
      v24 = (char *)(v99 + 1);
    }
    else
    {
      if ( v11 == 0 )
        return;
      v24 = (char *)(v99 + 1);
      while ( 1 )
      {
        v24 += 2;
        *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(v24);
        if ( *(uint16_t *)v24 == v10 )
          break;
        if ( *(uint16_t *)v24 == 0 )
          return;
      }
    }
    *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(v24 + 2);
    v25 = ((char *)v9 - (char *)v109) & 0xFFFFFFFE;
    v117 = (volatile int32_t *)&unk_20E13AC;
    v118[0] = (uint32_t)(uintptr_t)(&unk_20E13AC);
    if ( (int16_t *)((char *)v109 + v25) == v109 )
    {
      v97 = &unk_20E13AC;
    }
    else
    {
      v26 = v25 >> 1;
      if ( (unsigned int)(v25 >> 1) > 0x1FFFFFFE )
        goto LABEL_183;
      v27 = 2 * v26 + 14;
      v28 = 2 * v26 + 30;
      if ( v28 > 0x1000 && v26 != 0 )
      {
        v29 = v26 + ((4096 - (v28 & 0xFFF)) >> 1);
        if ( v29 > 0x1FFFFFFE )
          v29 = 536870910;
        v96 = v29;
        v27 = 2 * v29 + 14;
      }
      else
      {
        v96 = v26;
      }
      v77 = v26;
      v30 = sub_4EBDC0(v27);
      *(uint32_t *)(v30 + 4) = v96;
      *(uint32_t *)(v30 + 8) = 0;
      v31 = v77;
      v97 = (void *)(v30 + 12);
      if ( v77 == 1 )
      {
        *(uint16_t *)(v30 + 12) = *v109;
      }
      else if ( v77 != 0 )
      {
        v89 = v30;
        memmove(v97, v109, 2 * v77);
        v30 = v89;
        v31 = v77;
      }
      if ( (void *)v30 != (void *)g4_empty_rep_glt )
      {
        *(uint32_t *)(v30 + 8) = 0;
        *(uint32_t *)v30 = v31;
        *((uint16_t *)v97 + v31) = 0;
      }
    }
    v113 = v97;
    g4_std_compat::basic_string_assign(
      (std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)&v117,
      (const std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)&v113);
    g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)&v113);
    v32 = &v106[(v24 - v106) & 0xFFFFFFFE];
    if ( v106 == v32 )
    {
      v40 = &unk_20E13AC;
    }
    else
    {
      if ( v99 == (uint16_t *)-2 && v32 != nullptr )
        sub_18FFFD0("basic_string::_S_construct null not valid");
      v33 = (v32 - v106) >> 1;
      if ( v33 > 0x1FFFFFFE )
        goto LABEL_183;
      v34 = 2 * v33 + 14;
      v35 = 2 * v33 + 30;
      if ( v35 > 0x1000 && v33 != 0 )
      {
        v36 = v35 & 0xFFF;
        v37 = 536870910;
        if ( v33 + ((unsigned int)(4096 - v36) >> 1) <= 0x1FFFFFFE )
          v37 = v33 + ((unsigned int)(4096 - v36) >> 1);
        v34 = 2 * v37 + 14;
      }
      else
      {
        v37 = v33;
      }
      v90 = v37;
      v38 = sub_4EBDC0(v34);
      *(uint32_t *)(v38 + 4) = v90;
      v39 = v38;
      *(uint32_t *)(v38 + 8) = 0;
      v40 = (void *)(v38 + 12);
      if ( v33 == 1 )
      {
        *(uint16_t *)(v38 + 12) = v99[1];
      }
      else if ( v33 != 0 )
      {
        v78 = v38;
        v91 = (void *)(v38 + 12);
        memmove(v40, v106, 2 * v33);
        v40 = v91;
        v39 = v78;
      }
      if ( (void *)v39 != (void *)g4_empty_rep_glt )
      {
        *(uint32_t *)(v39 + 8) = 0;
        *(uint32_t *)v39 = v33;
        *((uint16_t *)v40 + v33) = 0;
      }
    }
    v114 = (volatile int32_t *)v40;
    sub_E8E7D0(&v115, (int)(uintptr_t)(v1), &v114);
    g4_std_compat::basic_string_assign(
      (std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)v118,
      (const std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)&v115);
    g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)&v115);
    v41 = *((volatile int32_t ***)v1 + 15);
    if ( v41 != *((volatile int32_t ***)v1 + 16) )
    {
      if ( v41 == nullptr )
      {
        v45 = 0;
LABEL_91:
        *((uint32_t *)v1 + 15) = v45 + 8;
        goto LABEL_92;
      }
      v42 = v117;
      if ( *((int *)v117 - 1) >= 0 )
      {
        if ( v117 - 3 != (volatile int32_t *)(void *)g4_empty_rep_glt )
          __sync_add_and_fetch(v117 - 1, 1u);
LABEL_87:
        *v41 = v42;
        v43 = v118[0];
        v44 = (void *)(v118[0] - 12);
        if ( *(int *)(v118[0] - 4) < 0 )
        {
          v43 = sub_E86E90((int)(uintptr_t)(v44));
        }
        else if ( v44 != (void *)g4_empty_rep_glt )
        {
          __sync_add_and_fetch((volatile int32_t *)(v118[0] - 4), 1u);
        }
        v41[1] = (volatile int32_t *)v43;
        v45 = *((uint32_t *)v1 + 15);
        goto LABEL_91;
      }
      v58 = *((uint32_t *)v117 - 3);
      v111 = *((uint32_t *)v117 - 2);
      if ( v58 <= 0x1FFFFFFE )
      {
        if ( v58 > v111 && v58 < 2 * v111 )
          v58 = 2 * v111;
        v102 = 2 * v58 + 14;
        v59 = 2 * v58 + 30;
        if ( v59 > 0x1000 && v111 < v58 )
        {
          v60 = v58 + ((4096 - (v59 & 0xFFF)) >> 1);
          v58 = 536870910;
          if ( v60 <= 0x1FFFFFFE )
            v58 = v60;
          v102 = 2 * v58 + 14;
        }
        v82 = v117;
        v92 = v58;
        v61 = sub_4EBDC0(v102);
        *(uint32_t *)(v61 + 8) = 0;
        *(uint32_t *)(v61 + 4) = v92;
        v112 = v61;
        v103 = (void *)(v61 + 12);
        v62 = *((uint32_t *)v82 - 3);
        if ( v62 != 0 )
        {
          if ( v62 == 1 )
          {
            *(uint16_t *)(v112 + 12) = *(uint16_t *)v82;
            v62 = *((uint32_t *)v82 - 3);
          }
          else if ( (2 * v62) >> 1 != 0 )
          {
            memmove(v103, (const void *)v82, 2 * ((2 * v62) >> 1));
            v62 = *((uint32_t *)v82 - 3);
          }
        }
        if ( (void *)v112 != (void *)g4_empty_rep_glt )
        {
          *(uint32_t *)(v112 + 8) = 0;
          *(uint32_t *)v112 = v62;
          *(uint16_t *)(v112 + 2 * v62 + 12) = 0;
        }
        v42 = (volatile int32_t *)v103;
        goto LABEL_87;
      }
LABEL_183:
      sub_1900180("basic_string::_S_create");
    }
    v110 = 8;
    v46 = ((int32_t)((int)(uintptr_t)(v41) - *((uint32_t *)v1 + 14))) >> 3;
    if ( v46 != 0 )
    {
      if ( v46 > 2 * v46 || 2 * v46 > 0x1FFFFFFF )
        v110 = 0xFFFFFFF8;
      else
        v110 = 16 * v46;
    }
    v79 = ((int32_t)((int)(uintptr_t)(v41) - *((uint32_t *)v1 + 14))) >> 3;
    v107 = sub_4EBDC0(v110);
    v100 = v107 + 8;
    v47 = (int *)(v107 + 8 * v79);
    if ( v47 != nullptr )
    {
      v48 = (int)(uintptr_t)(v117);
      if ( *((int *)v117 - 1) < 0 )
      {
        v48 = sub_E86E90((int)(uintptr_t)(v117 - 3));
        v47 = (int *)(v107 + 8 * v79);
      }
      else if ( v117 - 3 != (volatile int32_t *)(void *)g4_empty_rep_glt )
      {
        __sync_add_and_fetch(v117 - 1, 1u);
      }
      *v47 = v48;
      v49 = v118[0];
      if ( *(int *)(v118[0] - 4) < 0 )
      {
        v87 = v47;
        v49 = sub_E86E90(v118[0] - 12);
        v47 = v87;
      }
      else if ( (void *)(v118[0] - 12) != (void *)g4_empty_rep_glt )
      {
        __sync_add_and_fetch((volatile int32_t *)(v118[0] - 4), 1u);
      }
      v47[1] = v49;
    }
    if ( v41 != *((volatile int32_t ***)v1 + 14) )
    {
      v101 = v1;
      v50 = *((int **)v1 + 14);
      v51 = (int *)v41;
      v52 = (int *)v107;
      while ( 1 )
      {
        if ( v52 == nullptr )
          goto LABEL_115;
        v55 = *v50;
        v56 = (void *)(*v50 - 12);
        if ( *(int *)(*v50 - 4) >= 0 )
        {
          if ( v56 != (void *)g4_empty_rep_glt )
            __sync_add_and_fetch((volatile int32_t *)(v55 - 4), 1u);
          *v52 = v55;
          v53 = v50[1];
          v54 = (void *)(v53 - 12);
          if ( *(int *)(v53 - 4) >= 0 )
          {
LABEL_112:
            if ( v54 != (void *)g4_empty_rep_glt )
              __sync_add_and_fetch((volatile int32_t *)(v53 - 4), 1u);
            goto LABEL_114;
          }
        }
        else
        {
          v80 = v51;
          v57 = sub_E86E90((int)(uintptr_t)(v56));
          v51 = v80;
          *v52 = v57;
          v53 = v50[1];
          v54 = (void *)(v53 - 12);
          if ( *(int *)(v53 - 4) >= 0 )
            goto LABEL_112;
        }
        v81 = v51;
        v53 = sub_E86E90((int)(uintptr_t)(v54));
        v51 = v81;
LABEL_114:
        v52[1] = v53;
LABEL_115:
        v50 += 2;
        v52 += 2;
        if ( v51 == v50 )
        {
          v63 = v52;
          v41 = (volatile int32_t **)v51;
          v1 = v101;
          v100 = (int)(uintptr_t)(v63 + 2);
          break;
        }
      }
    }
    v64 = *((volatile int32_t ***)v1 + 15);
    v65 = (int *)v100;
    if ( v41 == v64 )
      goto LABEL_157;
    v104 = v1;
    v66 = v65;
    v67 = v64;
    do
    {
      if ( v66 != nullptr )
      {
        v70 = (int)(uintptr_t)(*v41);
        v71 = *v41 - 3;
        if ( *((int *)*v41 - 1) >= 0 )
        {
          if ( v71 != (volatile int32_t *)(void *)g4_empty_rep_glt )
            __sync_add_and_fetch((volatile int32_t *)(v70 - 4), 1u);
          *v66 = v70;
          v68 = (int)(uintptr_t)(v41[1]);
          v69 = (void *)(v68 - 12);
          if ( *(int *)(v68 - 4) < 0 )
            goto LABEL_155;
        }
        else
        {
          v83 = v67;
          v72 = sub_E86E90((int)(uintptr_t)(v71));
          v67 = v83;
          *v66 = v72;
          v68 = (int)(uintptr_t)(v41[1]);
          v69 = (void *)(v68 - 12);
          if ( *(int *)(v68 - 4) < 0 )
          {
LABEL_155:
            v84 = v67;
            v68 = sub_E86E90((int)(uintptr_t)(v69));
            v67 = v84;
LABEL_150:
            v66[1] = v68;
            goto LABEL_151;
          }
        }
        if ( v69 != (void *)g4_empty_rep_glt )
          __sync_add_and_fetch((volatile int32_t *)(v68 - 4), 1u);
        goto LABEL_150;
      }
LABEL_151:
      v41 += 2;
      v66 += 2;
    }
    while ( v67 != v41 );
    v65 = v66;
    v1 = v104;
    v64 = *((volatile int32_t ***)v104 + 15);
LABEL_157:
    v73 = *((volatile int32_t ***)v1 + 14);
    if ( v73 != v64 )
    {
      v98 = v1;
      v105 = v65;
      v74 = v64;
      do
      {
        g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)(v73 + 1));
        v75 = *v73 - 3;
        if ( v75 != (volatile int32_t *)(void *)g4_empty_rep_glt
          && __sync_fetch_and_add(*v73 - 1, 0xFFFFFFFF) <= 0 )
        {
          gll_operator_delete_arr((int)(uintptr_t)(v75));
        }
        v73 += 2;
      }
      while ( v74 != v73 );
      v1 = v98;
      v65 = v105;
      v73 = *((volatile int32_t ***)v98 + 14);
    }
    if ( v73 != nullptr )
    {
      v85 = v65;
      gll_operator_delete_arr((int)(uintptr_t)(v73));
      v65 = v85;
    }
    *((uint32_t *)v1 + 15) = (uint32_t)(uintptr_t)(v65);
    *((uint32_t *)v1 + 14) = v107;
    *((uint32_t *)v1 + 16) = v110 + v107;
LABEL_92:
    g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)&v114);
    g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)v118);
    g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)&v117);
    v109 = *((int16_t **)v1 + 2);
    v12 = v109;
LABEL_31:
    v8 = *v12;
  }
  while ( *v12 != 62 );
LABEL_32:
  v13 = v95;
  if ( v94 < v95 )
  {
LABEL_139:
    if ( *((uint16_t *)v13 - 1) == 47 )
    {
      *((uint8_t *)v1 + 40) = 1;
      v95 = v13 - 2;
    }
  }
LABEL_33:
  v14 = (v95 - v94) & 0xFFFFFFFE;
  if ( v94 == &v94[v14] )
  {
    v22 = &unk_20E13AC;
    goto LABEL_45;
  }
  v15 = v14 >> 1;
  if ( (unsigned int)(v14 >> 1) > 0x1FFFFFFE )
    goto LABEL_183;
  v16 = 2 * v15 + 14;
  v17 = 2 * v15 + 30;
  if ( v17 > 0x1000 && v15 != 0 )
  {
    v18 = v17 & 0xFFF;
    v19 = 536870910;
    if ( v15 + ((unsigned int)(4096 - v18) >> 1) <= 0x1FFFFFFE )
      v19 = v15 + ((unsigned int)(4096 - v18) >> 1);
    v16 = 2 * v19 + 14;
  }
  else
  {
    v19 = v15;
  }
  v88 = v19;
  v20 = sub_4EBDC0(v16);
  *(uint32_t *)(v20 + 4) = v88;
  v21 = v20;
  *(uint32_t *)(v20 + 8) = 0;
  v22 = (void *)(v20 + 12);
  if ( v15 == 1 )
  {
    *(uint16_t *)(v20 + 12) = *(uint16_t *)v94;
  }
  else if ( v15 != 0 )
  {
    v86 = v20;
    v93 = (void *)(v20 + 12);
    memmove(v22, v94, 2 * v15);
    v22 = v93;
    v21 = v86;
  }
  if ( (void *)v21 != (void *)g4_empty_rep_glt )
  {
    *(uint32_t *)(v21 + 8) = 0;
    *(uint32_t *)v21 = v15;
    *((uint16_t *)v22 + v15) = 0;
  }
LABEL_45:
  v116 = v22;
  g4_std_compat::basic_string_assign(
    (glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *)((char *)v1 + 32),
    (const std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)&v116);
  g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)&v116);
  *((uint32_t *)v1 + 2) += 2;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::parseCurrentNode  (binary VA: 0xe9be00)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::parseCurrentNode
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::parseCurrentNode(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self)
{
  char *src;
  int16_t v2;
  char *v3;
  char *v4;
  char *v5;
  int16_t v6;
  unsigned int v7;
  size_t v8;
  unsigned int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  void *dest;
  int result;
  uint16_t *v16;
  int16_t v17;
  uint16_t *v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  uint16_t *v24;
  int v25;
  int v26;
  char *v27;
  uint16_t v28;
  uint16_t v29; // bp
  bool v30; // di
  int v31;
  char *v32;
  uint16_t *v33;
  char *v34;
  bool v35;
  uint16_t *v36;
  int v37;
  const std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *v38;
  typedef int _g4_t_v39;
  typedef void *_g4_t_v40;
  typedef int _g4_t_v41;
  typedef int _g4_t_v42;
  typedef volatile int32_t *_g4_t_v43;
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef void *_g4_t_v46;
  typedef int _g4_t_v47;
  typedef uint32_t _g4_t_v48[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v39)) > _g4_s0 ? (0u + sizeof(_g4_t_v39)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v40)) > _g4_s1 ? (0u + sizeof(_g4_t_v40)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v41)) > _g4_s2 ? (4u + sizeof(_g4_t_v41)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v42)) > _g4_s3 ? (8u + sizeof(_g4_t_v42)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v43)) > _g4_s4 ? (24u + sizeof(_g4_t_v43)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v44)) > _g4_s5 ? (28u + sizeof(_g4_t_v44)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v45)) > _g4_s6 ? (32u + sizeof(_g4_t_v45)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v46)) > _g4_s7 ? (36u + sizeof(_g4_t_v46)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v47)) > _g4_s8 ? (40u + sizeof(_g4_t_v47)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v48)) > _g4_s9 ? (44u + sizeof(_g4_t_v48)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 0u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 0u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 4u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 8u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 24u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 28u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 32u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 36u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 40u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 44u);

  src = *((char **)self + 2);
  v2 = *(uint16_t *)src;
  if ( *(uint16_t *)src == 0 || v2 == 60 )
  {
    v4 = *((char **)self + 2);
    v3 = v4;
  }
  else
  {
    v3 = *((char **)self + 2);
    do
    {
      v3 += 2;
      *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v3);
      v2 = *(uint16_t *)v3;
    }
    while ( *(uint16_t *)v3 != 0 && v2 != 60 );
    v4 = v3;
  }
  if ( v2 == 0 )
    return 0;
  v42 = v3 - src;
  if ( v3 - src <= 1 )
    goto LABEL_30;
  if ( v3 - src > 5 )
    goto LABEL_17;
  if ( src == v3 )
    goto LABEL_30;
  v5 = src;
  while ( 1 )
  {
    v6 = *(uint16_t *)v5;
    if ( *(uint16_t *)v5 != 9 && v6 != 32 && v6 != 10 && v6 != 13 )
      break;
    v5 += 2;
    if ( v5 == v3 )
      goto LABEL_30;
  }
  if ( v3 == v5 )
  {
LABEL_30:
    v16 = (uint16_t *)(v4 + 2);
    *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v4 + 2);
    v17 = *((uint16_t *)v4 + 1);
    switch ( v17 )
    {
      case '/':
        v20 = *((uint32_t *)self + 14);
        v21 = *((uint32_t *)self + 15);
        *((uint32_t *)self + 5) = 2;
        *((uint8_t *)self + 40) = 0;
        sub_E8E780(v20, v21);
        v22 = *((uint32_t *)self + 2);
        *((uint32_t *)self + 15) = v20;
        v23 = 0;
        v24 = (uint16_t *)(v22 + 2);
        *((uint32_t *)self + 2) = v22 + 2;
        if ( *(uint16_t *)(v22 + 2) != 62 )
        {
          v25 = v22 + 4;
          do
          {
            *((uint32_t *)self + 2) = v25;
            v26 = v25;
            v25 += 2;
          }
          while ( *(uint16_t *)(v25 - 2) != 62 );
          v23 = (v26 - (int)(uintptr_t)(v24)) >> 1;
        }
        sub_E87110(&v45, v24, v23);
        g4_std_compat::basic_string_assign(
          (glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *)((char *)self + 32),
          (const std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)&v45);
        g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)&v45);
        *((uint32_t *)self + 2) += 2;
        return 1;
      case '?':
        *((uint32_t *)self + 5) = 6;
        if ( *((uint16_t *)v4 + 1) != 62 )
        {
          do
            *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(++v16);
          while ( *v16 != 62 );
        }
        *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v16 + 1);
        return 1;
      case '!':
        if ( *((uint16_t *)v4 + 2) == 91 )
        {
          *((uint32_t *)self + 5) = 5;
          v29 = *((uint16_t *)v4 + 1);
          v28 = v29;
          v30 = v29 != 0;
          if ( v29 != 0 )
          {
            v31 = 0;
            do
            {
              *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(++v16);
              ++v31;
              v30 = *v16 != 0;
            }
            while ( *v16 != 0 && v31 <= 7 );
            v28 = *v16;
            v29 = *v16;
          }
          result = 1;
          if ( v28 != 0 )
          {
            if ( !v30 )
              goto LABEL_74;
            v32 = (char *)(v16 - 2);
            v33 = v16;
            do
            {
              v34 = nullptr;
              v35 = true;
              if ( v29 == 62 )
              {
                v34 = v32;
                if ( *((uint16_t *)v32 + 1) == 93 && *(uint16_t *)v32 == 93 )
                  v35 = v32 == nullptr;
                else
                  v34 = nullptr;
              }
              *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v32 + 6);
              v29 = *((uint16_t *)v32 + 3);
              v32 += 2;
            }
            while ( v35 && v29 != 0 );
            v36 = v33;
            if ( v34 != nullptr )
            {
              v37 = v34 - (char *)v33;
              v38 = (const std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)&v47;
              sub_E87110(&v47, v36, v37 >> 1);
            }
            else
            {
LABEL_74:
              v38 = (const std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)&v46;
              v46 = &unk_20E13AC;
            }
            g4_std_compat::basic_string_assign(
              (glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *)((char *)self + 32),
              v38);
            g4_noop_dtor(v38);
            return 1;
          }
        }
        else
        {
          *((uint32_t *)self + 5) = 4;
          *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v4 + 4);
          v18 = (uint16_t *)(v4 + 4);
          v19 = 1;
          while ( 1 )
          {
            if ( *v18 == 62 )
              --v19;
            else
              v19 += *v18 == 60;
            *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v18 + 1);
            if ( v19 == 0 )
              break;
            ++v18;
          }
          v27 = (char *)(v18 - 2);
          *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v27);
          sub_E87110(v48, (uint16_t *)v4 + 4, ((v27 - (v4 + 4)) >> 1) - 2);
          g4_std_compat::basic_string_assign(
            (glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *)((char *)self + 32),
            (const std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)v48);
          g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)v48);
          *((uint32_t *)self + 2) += 6;
          return 1;
        }
        break;
      default:
        glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::parseOpeningXMLElement(self);
        return 1;
    }
  }
  else
  {
LABEL_17:
    if ( src == &src[v42 & 0xFFFFFFFE] )
    {
      dest = &unk_20E13AC;
    }
    else
    {
      v7 = (int)(v42 & 0xFFFFFFFE) >> 1;
      if ( v7 > 0x1FFFFFFE )
        sub_1900180("basic_string::_S_create");
      v8 = 2 * v7 + 14;
      v9 = 2 * v7 + 30;
      if ( v9 > 0x1000 && v7 != 0 )
      {
        v10 = v9 & 0xFFF;
        v11 = 536870910;
        if ( v7 + ((unsigned int)(4096 - v10) >> 1) <= 0x1FFFFFFE )
          v11 = v7 + ((unsigned int)(4096 - v10) >> 1);
        v8 = 2 * v11 + 14;
      }
      else
      {
        v11 = (int)(v42 & 0xFFFFFFFE) >> 1;
      }
      v39 = v11;
      v12 = sub_4EBDC0(v8);
      *(uint32_t *)(v12 + 4) = v39;
      v13 = v12;
      *(uint32_t *)(v12 + 8) = 0;
      dest = (void *)(v12 + 12);
      if ( v7 == 1 )
      {
        *(uint16_t *)(v12 + 12) = *(uint16_t *)src;
      }
      else if ( v7 != 0 )
      {
        v41 = v12;
        v40 = (void *)(v12 + 12);
        memmove(dest, src, 2 * v7);
        dest = v40;
        v13 = v41;
      }
      if ( (void *)v13 != (void *)g4_empty_rep_glt )
      {
        *(uint32_t *)(v13 + 8) = 0;
        *(uint32_t *)v13 = v7;
        *((uint16_t *)dest + v7) = 0;
      }
    }
    v43 = (volatile int32_t *)dest;
    sub_E8E7D0(&v44, (int)(uintptr_t)(self), &v43);
    g4_std_compat::basic_string_assign(
      (glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *)((char *)self + 32),
      (const std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)&v44);
    g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)&v44);
    *((uint32_t *)self + 5) = 3;
    g4_noop_dtor((std::basic_string<unsigned short, std::char_traits<unsigned short>, glitch::core::SAllocator<unsigned short, (glitch::memory::E_MEMORY_HINT)0>> *)&v43);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::read  (binary VA: 0xe9c2b0)
// Original: glitch::io::CXMLReaderImpl<unsigned short,glitch::io::IXMLBase>::read
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::read(glitch::io::CXMLReaderImpl<unsigned short, glitch::io::IXMLBase> *self)
{
  uint16_t *v1;
  int result;
  int v3;

  if ( G4_VCALL<uint8_t>(self, 64) != 0 )
  {
    v3 = *((uint32_t *)self + 14);
    *((uint32_t *)self + 5) = 2;
    *((uint8_t *)self + 40) = 0;
    sub_E8E780(v3, *((uint32_t *)self + 15));
    *((uint32_t *)self + 15) = v3;
    return 1;
  }
  else
  {
    v1 = *((uint16_t **)self + 2);
    result = 0;
    if ( v1 != nullptr && ((int)(uintptr_t)(v1) - *((uint32_t *)self + 3)) >> 1 < (unsigned int)(*((uint32_t *)self + 4) - 1) && *v1 != 0 )
      return glitch::io::CXMLReaderImpl_unsigned_short_io_IXMLBa_8d8a8e::parseCurrentNode(self);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::parseOpeningXMLElement  (binary VA: 0xe9c350)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::parseOpeningXMLElement
// ----------------------------------------------------------------------------
void glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::parseOpeningXMLElement(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self)
{
  glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *v1;
  int v2;
  int v3;
  int v4;
  int v5;
  char *v6;
  char *v7;
  char v8;
  char *v9;
  char v10;
  char v11;
  char *v12;
  size_t v13;
  int v14;
  int v15;
  int v16;
  char *v17;
  uint8_t *v18;
  char v19;
  uint8_t *v20;
  unsigned int v21;
  unsigned int v22;
  int v23;
  char *v24;
  char *v25;
  size_t v26;
  int v27;
  int v28;
  int v29;
  char *v30;
  int v31;
  int v32;
  int v33;
  unsigned int v34;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v42;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v43;
  typedef int _g4_t_v44;
  typedef char *_g4_t_v45;
  typedef int _g4_t_v46;
  typedef char *_g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef char *_g4_t_v50;
  typedef char *_g4_t_v51;
  typedef int _g4_t_v52;
  typedef char *_g4_t_v53;
  typedef size_t _g4_t_v54;
  typedef glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *_g4_t_v55;
  typedef char *_g4_t_v56;
  typedef char *_g4_t_v57;
  typedef unsigned int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef uint8_t *_g4_t_v60;
  typedef int _g4_t_v61;
  typedef glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *_g4_t_v62;
  typedef uint8_t *_g4_t_v63;
  typedef size_t _g4_t_v64;
  typedef int _g4_t_v65;
  typedef char _g4_t_v66;
  typedef char _g4_t_v67;
  typedef int *_g4_t_v68;
  typedef int _g4_t_v69;
  typedef int _g4_t_v70;
  typedef char *_g4_t_v71;
  typedef char *_g4_t_v72;
  typedef char _g4_t_v73[4];
  typedef char *_g4_t_v74;
  typedef char *_g4_t_v75;
  typedef uint32_t _g4_t_v76[6];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v42)) > _g4_s0 ? (0u + sizeof(_g4_t_v42)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v43)) > _g4_s1 ? (0u + sizeof(_g4_t_v43)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v44)) > _g4_s2 ? (28u + sizeof(_g4_t_v44)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v45)) > _g4_s3 ? (28u + sizeof(_g4_t_v45)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v46)) > _g4_s4 ? (28u + sizeof(_g4_t_v46)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v47)) > _g4_s5 ? (28u + sizeof(_g4_t_v47)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v48)) > _g4_s6 ? (28u + sizeof(_g4_t_v48)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v49)) > _g4_s7 ? (32u + sizeof(_g4_t_v49)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v50)) > _g4_s8 ? (32u + sizeof(_g4_t_v50)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v51)) > _g4_s9 ? (32u + sizeof(_g4_t_v51)) : _g4_s9,
    _g4_s11 = (32u + sizeof(_g4_t_v52)) > _g4_s10 ? (32u + sizeof(_g4_t_v52)) : _g4_s10,
    _g4_s12 = (32u + sizeof(_g4_t_v53)) > _g4_s11 ? (32u + sizeof(_g4_t_v53)) : _g4_s11,
    _g4_s13 = (36u + sizeof(_g4_t_v54)) > _g4_s12 ? (36u + sizeof(_g4_t_v54)) : _g4_s12,
    _g4_s14 = (36u + sizeof(_g4_t_v55)) > _g4_s13 ? (36u + sizeof(_g4_t_v55)) : _g4_s13,
    _g4_s15 = (40u + sizeof(_g4_t_v56)) > _g4_s14 ? (40u + sizeof(_g4_t_v56)) : _g4_s14,
    _g4_s16 = (44u + sizeof(_g4_t_v57)) > _g4_s15 ? (44u + sizeof(_g4_t_v57)) : _g4_s15,
    _g4_s17 = (48u + sizeof(_g4_t_v58)) > _g4_s16 ? (48u + sizeof(_g4_t_v58)) : _g4_s16,
    _g4_s18 = (48u + sizeof(_g4_t_v59)) > _g4_s17 ? (48u + sizeof(_g4_t_v59)) : _g4_s17,
    _g4_s19 = (52u + sizeof(_g4_t_v60)) > _g4_s18 ? (52u + sizeof(_g4_t_v60)) : _g4_s18,
    _g4_s20 = (52u + sizeof(_g4_t_v61)) > _g4_s19 ? (52u + sizeof(_g4_t_v61)) : _g4_s19,
    _g4_s21 = (52u + sizeof(_g4_t_v62)) > _g4_s20 ? (52u + sizeof(_g4_t_v62)) : _g4_s20,
    _g4_s22 = (56u + sizeof(_g4_t_v63)) > _g4_s21 ? (56u + sizeof(_g4_t_v63)) : _g4_s21,
    _g4_s23 = (56u + sizeof(_g4_t_v64)) > _g4_s22 ? (56u + sizeof(_g4_t_v64)) : _g4_s22,
    _g4_s24 = (60u + sizeof(_g4_t_v65)) > _g4_s23 ? (60u + sizeof(_g4_t_v65)) : _g4_s23,
    _g4_s25 = (60u + sizeof(_g4_t_v66)) > _g4_s24 ? (60u + sizeof(_g4_t_v66)) : _g4_s24,
    _g4_s26 = (60u + sizeof(_g4_t_v67)) > _g4_s25 ? (60u + sizeof(_g4_t_v67)) : _g4_s25,
    _g4_s27 = (60u + sizeof(_g4_t_v68)) > _g4_s26 ? (60u + sizeof(_g4_t_v68)) : _g4_s26,
    _g4_s28 = (60u + sizeof(_g4_t_v69)) > _g4_s27 ? (60u + sizeof(_g4_t_v69)) : _g4_s27,
    _g4_s29 = (60u + sizeof(_g4_t_v70)) > _g4_s28 ? (60u + sizeof(_g4_t_v70)) : _g4_s28,
    _g4_s30 = (64u + sizeof(_g4_t_v71)) > _g4_s29 ? (64u + sizeof(_g4_t_v71)) : _g4_s29,
    _g4_s31 = (68u + sizeof(_g4_t_v72)) > _g4_s30 ? (68u + sizeof(_g4_t_v72)) : _g4_s30,
    _g4_s32 = (72u + sizeof(_g4_t_v73)) > _g4_s31 ? (72u + sizeof(_g4_t_v73)) : _g4_s31,
    _g4_s33 = (76u + sizeof(_g4_t_v74)) > _g4_s32 ? (76u + sizeof(_g4_t_v74)) : _g4_s32,
    _g4_s34 = (80u + sizeof(_g4_t_v75)) > _g4_s33 ? (80u + sizeof(_g4_t_v75)) : _g4_s33,
    _g4_s35 = (84u + sizeof(_g4_t_v76)) > _g4_s34 ? (84u + sizeof(_g4_t_v76)) : _g4_s34
  };
  alignas(16) uint8_t _g4_sf[_g4_s35];
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 0u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 0u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 28u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 28u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 28u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 28u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 28u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 32u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 32u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 32u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 32u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 32u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 36u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 36u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 40u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 44u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 48u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 48u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 52u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 52u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 52u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 56u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 56u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 60u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 60u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 60u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 60u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 60u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 60u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 64u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 68u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 72u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 76u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 80u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 84u);

  v1 = self;
  v2 = *((uint32_t *)self + 14);
  *((uint32_t *)self + 5) = 1;
  v65 = v2;
  v3 = *((uint32_t *)self + 15);
  *((uint8_t *)self + 40) = 0;
  if ( v65 != v3 )
  {
    v4 = v65;
    v5 = v3;
    do
    {
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 4));
      v42 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v4;
      v4 += 8;
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(v42);
    }
    while ( v5 != v4 );
    v1 = self;
  }
  v6 = *((char **)v1 + 2);
  *((uint32_t *)v1 + 15) = v65;
  v56 = v6;
  v7 = v6;
  v57 = v6;
  v8 = *v6;
  if ( *v6 != 62 )
  {
    if ( v8 == 32 || v8 == 9 )
    {
      v7 = v6;
      v57 = v6;
    }
    else if ( v8 != 10 && v8 != 13 )
    {
      do
      {
        *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(++v7);
        v8 = *v7;
      }
      while ( *v7 != 62 && v8 != 9 && v8 != 32 && v8 != 10 && v8 != 13 );
      v57 = v7;
    }
  }
  if ( v8 != 62 )
  {
    while ( v8 == 9 || v8 == 32 || v8 == 13 || v8 == 10 )
    {
      *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(++v7);
LABEL_32:
      v8 = *v7;
      if ( *v7 == 62 )
        goto LABEL_33;
    }
    if ( v8 == 47 )
    {
      v12 = v57;
      *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(v7 + 1);
      *((uint8_t *)v1 + 40) = 1;
      if ( v56 < v57 )
        goto LABEL_112;
      goto LABEL_34;
    }
    v9 = v7;
    if ( v8 != 61 )
    {
      do
      {
        *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(++v9);
        v66 = *v9;
      }
      while ( *v9 != 9 && *v9 != 32 && v66 != 10 && v66 != 13 && v66 != 61 );
    }
    *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(v9 + 1);
    v10 = v9[1];
    v63 = (uint8_t *)(v9 + 1);
    v67 = v10;
    if ( v10 != 34 && v10 != 39 )
    {
      if ( v10 == 0 )
        return;
      v18 = (uint8_t *)(v9 + 1);
      while ( 1 )
      {
        *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(++v18);
        v19 = *v18;
        if ( *v18 == 39 || v19 == 34 )
          break;
        if ( v19 == 0 )
          return;
      }
      v63 = v18;
      v67 = *v18;
    }
    if ( v67 == 0 )
      return;
    *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(v63 + 1);
    v60 = v63 + 1;
    v11 = v63[1];
    if ( v67 == v11 )
    {
      v20 = v63 + 1;
    }
    else
    {
      if ( v11 == 0 )
        return;
      v20 = v63 + 1;
      while ( 1 )
      {
        *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(++v20);
        if ( *v20 == v67 )
          break;
        if ( *v20 == 0 )
          return;
      }
    }
    *((uint32_t *)v1 + 2) = (uint32_t)(uintptr_t)(v20 + 1);
    v75 = (char *)(uintptr_t)(byte_20D3E78);
    v76[0] = (uint32_t)(uintptr_t)(byte_20D3E78);
    if ( v9 == v7 )
    {
      v24 = (char *)(uintptr_t)(byte_20D3E78);
      goto LABEL_66;
    }
    v21 = v9 - v7;
    v54 = v21;
    if ( v21 > 0x3FFFFFFC )
      goto LABEL_124;
    if ( v21 + 29 > 0x1000 && v21 != 0 )
    {
      v22 = v21 + 4096 - (((uint16_t)v21 + 29) & 0xFFF);
      if ( v22 > 0x3FFFFFFC )
        v22 = 1073741820;
      v58 = v22;
      v45 = v7;
      v23 = sub_4EBDC0(v22 + 13);
      *(uint32_t *)(v23 + 8) = 0;
      *(uint32_t *)(v23 + 4) = v58;
      v68 = (int *)v23;
      v24 = (char *)(v23 + 12);
      v25 = v45;
    }
    else
    {
      v47 = v7;
      v33 = sub_4EBDC0(v21 + 13);
      *(uint32_t *)(v33 + 8) = 0;
      *(uint32_t *)(v33 + 4) = v54;
      v24 = (char *)(v33 + 12);
      v68 = (int *)v33;
      v25 = v47;
      if ( v54 == 1 )
      {
        *(uint8_t *)(v33 + 12) = *v47;
LABEL_64:
        if ( v68 != (int *)(uintptr_t)(&dword_20D3E6C) )
        {
          v68[2] = 0;
          *v68 = v54;
          v24[v54] = 0;
        }
LABEL_66:
        v71 = v24;
        g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v75,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v71);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v71);
        if ( v60 == v20 )
        {
          v30 = (char *)(uintptr_t)(byte_20D3E78);
LABEL_77:
          v72 = v30;
          sub_E8BF90(
            (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v73,
            (int)(uintptr_t)(v1),
            (const void **)&v72);
          g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
            (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v76,
            (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v73);
          g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v73);
          v31 = *((uint32_t *)v1 + 15);
          if ( v31 == *((uint32_t *)v1 + 16) )
          {
            v64 = 8;
            v34 = ((int32_t)(v31 - *((uint32_t *)v1 + 14))) >> 3;
            if ( v34 != 0 )
            {
              if ( v34 > 2 * v34 || 2 * v34 > 0x1FFFFFFF )
                v64 = 0xFFFFFFF8;
              else
                v64 = 16 * v34;
            }
            v48 = ((int32_t)(v31 - *((uint32_t *)v1 + 14))) >> 3;
            v59 = sub_4EBDC0(v64);
            v61 = v59 + 8;
            v35 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v59 + 8 * v48);
            if ( v35 != nullptr )
            {
              g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
                v35,
                (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v75);
              g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
                (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v59 + 8 * v48 + 4),
                (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v76);
            }
            if ( v31 != *((uint32_t *)v1 + 14) )
            {
              v69 = v31;
              v62 = v1;
              v36 = v59;
              v37 = *((uint32_t *)v1 + 14);
              do
              {
                if ( v36 != 0 )
                {
                  g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
                    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v36,
                    (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v37);
                  g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
                    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v36 + 4),
                    (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v37 + 4));
                }
                v37 += 8;
                v36 += 8;
              }
              while ( v69 != v37 );
              v1 = v62;
              v38 = v36 + 8;
              v31 = v69;
              v61 = v38;
            }
            v70 = *((uint32_t *)v1 + 15);
            if ( v31 != v70 )
            {
              v55 = v1;
              v39 = v31;
              v40 = v61;
              do
              {
                if ( v40 != 0 )
                {
                  g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
                    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v40,
                    (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v39);
                  g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
                    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v40 + 4),
                    (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v39 + 4));
                }
                v39 += 8;
                v40 += 8;
              }
              while ( v70 != v39 );
              v1 = v55;
              v61 = v40;
              v70 = *((uint32_t *)v55 + 15);
            }
            v41 = *((uint32_t *)v1 + 14);
            if ( v70 != v41 )
            {
              do
              {
                g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v41 + 4));
                v43 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v41;
                v41 += 8;
                g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(v43);
              }
              while ( v70 != v41 );
              v41 = *((uint32_t *)v1 + 14);
            }
            if ( v41 != 0 )
              gll_operator_delete_arr(v41);
            *((uint32_t *)v1 + 14) = v59;
            *((uint32_t *)v1 + 15) = v61;
            *((uint32_t *)v1 + 16) = v64 + v59;
          }
          else
          {
            v32 = 0;
            if ( v31 != 0 )
            {
              g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
                *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v1
                + 15),
                (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v75);
              g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
                (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v31 + 4),
                (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v76);
              v32 = *((uint32_t *)v1 + 15);
            }
            *((uint32_t *)v1 + 15) = v32 + 8;
          }
          g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v72);
          g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v76);
          g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v75);
          v7 = *((char **)v1 + 2);
          goto LABEL_32;
        }
        if ( v63 == (uint8_t *)-1 && v20 != nullptr )
          sub_18FFFD0("basic_string::_S_construct null not valid");
        v26 = v20 - v60;
        if ( v26 > 0x3FFFFFFC )
          goto LABEL_124;
        if ( v26 + 29 > 0x1000 && v26 != 0 )
        {
          v27 = ((uint16_t)v26 + 29) & 0xFFF;
          v28 = 1073741820;
          if ( v26 + 4096 - v27 <= 0x3FFFFFFC )
            v28 = v26 + 4096 - v27;
          v52 = v28;
          v29 = sub_4EBDC0(v28 + 13);
          *(uint32_t *)(v29 + 4) = v52;
          *(uint32_t *)(v29 + 8) = 0;
          v30 = (char *)(v29 + 12);
        }
        else
        {
          v29 = sub_4EBDC0(v26 + 13);
          *(uint32_t *)(v29 + 4) = v26;
          *(uint32_t *)(v29 + 8) = 0;
          v30 = (char *)(v29 + 12);
          if ( v26 == 1 )
          {
            *(uint8_t *)(v29 + 12) = v63[1];
LABEL_75:
            if ( (int *)v29 != (int *)(uintptr_t)(&dword_20D3E6C) )
            {
              *(uint32_t *)(v29 + 8) = 0;
              *(uint32_t *)v29 = v26;
              v30[v26] = 0;
            }
            goto LABEL_77;
          }
        }
        v46 = v29;
        v53 = v30;
        memcpy(v30, v60, v26);
        v30 = v53;
        v29 = v46;
        goto LABEL_75;
      }
    }
    v51 = v24;
    memcpy(v24, v25, v54);
    v24 = v51;
    goto LABEL_64;
  }
LABEL_33:
  v12 = v57;
  if ( v56 < v57 )
  {
LABEL_112:
    if ( *(v12 - 1) == 47 )
    {
      *((uint8_t *)v1 + 40) = 1;
      v57 = v12 - 1;
    }
  }
LABEL_34:
  if ( v56 != v57 )
  {
    v13 = v57 - v56;
    if ( (unsigned int)(v57 - v56) > 0x3FFFFFFC )
LABEL_124:
      sub_1900180("basic_string::_S_create");
    if ( v13 + 29 > 0x1000 && v13 != 0 )
    {
      v14 = ((uint16_t)v13 + 29) & 0xFFF;
      v15 = 1073741820;
      if ( v13 + 4096 - v14 <= 0x3FFFFFFC )
        v15 = v13 + 4096 - v14;
      v49 = v15;
      v16 = sub_4EBDC0(v15 + 13);
      *(uint32_t *)(v16 + 4) = v49;
      *(uint32_t *)(v16 + 8) = 0;
      v17 = (char *)(v16 + 12);
    }
    else
    {
      v16 = sub_4EBDC0(v13 + 13);
      *(uint32_t *)(v16 + 4) = v13;
      *(uint32_t *)(v16 + 8) = 0;
      v17 = (char *)(v16 + 12);
      if ( v13 == 1 )
      {
        *(uint8_t *)(v16 + 12) = *v56;
LABEL_42:
        if ( (int *)v16 != (int *)(uintptr_t)(&dword_20D3E6C) )
        {
          *(uint32_t *)(v16 + 8) = 0;
          *(uint32_t *)v16 = v13;
          v17[v13] = 0;
        }
        goto LABEL_44;
      }
    }
    v44 = v16;
    v50 = v17;
    memcpy(v17, v56, v13);
    v17 = v50;
    v16 = v44;
    goto LABEL_42;
  }
  v17 = (char *)(uintptr_t)(byte_20D3E78);
LABEL_44:
  v74 = v17;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *)((char *)v1 + 32),
    (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v74);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v74);
  ++*((uint32_t *)v1 + 2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::parseCurrentNode  (binary VA: 0xe9cc20)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::parseCurrentNode
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::parseCurrentNode(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self)
{
  char *src;
  char v2;
  char *v3;
  char *v4;
  char *v5;
  char v6;
  int v7;
  int v8;
  int v9;
  char *dest;
  int result;
  uint8_t *v12;
  char v13;
  uint8_t *v14;
  int v15;
  uint8_t *v16;
  int v17;
  int v18;
  int v19;
  unsigned int v20;
  uint8_t *v21;
  int v22;
  int v23;
  uint8_t *v24;
  uint8_t v25;
  uint8_t v26; // bp
  bool v27; // di
  int v28;
  uint8_t v29;
  uint8_t *v30;
  uint8_t *v31;
  uint8_t v32;
  uint8_t *v33;
  bool v34;
  uint8_t *v35;
  char **v36;
  typedef int _g4_t_v37;
  typedef char *_g4_t_v38;
  typedef int _g4_t_v39;
  typedef size_t _g4_t_n;
  typedef char *_g4_t_v41;
  typedef char _g4_t_v42[4];
  typedef char *_g4_t_v43;
  typedef char *_g4_t_v44;
  typedef char *_g4_t_v45;
  typedef char *_g4_t_v46[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v37)) > _g4_s0 ? (0u + sizeof(_g4_t_v37)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v38)) > _g4_s1 ? (0u + sizeof(_g4_t_v38)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v39)) > _g4_s2 ? (4u + sizeof(_g4_t_v39)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_n)) > _g4_s3 ? (8u + sizeof(_g4_t_n)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v41)) > _g4_s4 ? (24u + sizeof(_g4_t_v41)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v42)) > _g4_s5 ? (28u + sizeof(_g4_t_v42)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v43)) > _g4_s6 ? (32u + sizeof(_g4_t_v43)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v44)) > _g4_s7 ? (36u + sizeof(_g4_t_v44)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v45)) > _g4_s8 ? (40u + sizeof(_g4_t_v45)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v46)) > _g4_s9 ? (44u + sizeof(_g4_t_v46)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 0u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 0u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 4u);
  _g4_t_n &n = *reinterpret_cast<_g4_t_n *>(_g4_sf + 8u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 24u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 28u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 32u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 36u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 40u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 44u);

  src = *((char **)self + 2);
  v2 = *src;
  if ( *src == 60 || v2 == 0 )
  {
    v4 = *((char **)self + 2);
    v3 = v4;
  }
  else
  {
    v3 = *((char **)self + 2);
    do
    {
      *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(++v3);
      v2 = *v3;
    }
    while ( *v3 != 0 && v2 != 60 );
    v4 = v3;
  }
  if ( v2 == 0 )
    return 0;
  n = v3 - src;
  if ( v3 - src > 0 )
  {
    if ( v3 - src > 2 )
      goto LABEL_17;
    if ( src != v3 )
    {
      v5 = src;
      while ( 1 )
      {
        v6 = *v5;
        if ( *v5 != 9 && v6 != 32 && v6 != 10 && v6 != 13 )
          break;
        if ( ++v5 == v3 )
          goto LABEL_28;
      }
      if ( v3 != v5 )
      {
LABEL_17:
        if ( src == v3 )
        {
          dest = (char *)(uintptr_t)(byte_20D3E78);
LABEL_27:
          v41 = dest;
          sub_E8BF90(
            (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v42,
            (int)(uintptr_t)(self),
            (const void **)&v41);
          g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
            (glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *)((char *)self + 32),
            (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v42);
          g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v42);
          *((uint32_t *)self + 5) = 3;
          g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v41);
          return 1;
        }
        if ( n > 0x3FFFFFFC )
          sub_1900180("basic_string::_S_create");
        if ( n + 29 > 0x1000 && n != 0 )
        {
          v7 = ((uint16_t)n + 29) & 0xFFF;
          v8 = 1073741820;
          if ( n + 4096 - v7 <= 0x3FFFFFFC )
            v8 = n + 4096 - v7;
          v37 = v8;
          v9 = sub_4EBDC0(v8 + 13);
          *(uint32_t *)(v9 + 4) = v37;
          *(uint32_t *)(v9 + 8) = 0;
          dest = (char *)(v9 + 12);
        }
        else
        {
          v9 = sub_4EBDC0(n + 13);
          *(uint32_t *)(v9 + 4) = n;
          *(uint32_t *)(v9 + 8) = 0;
          dest = (char *)(v9 + 12);
          if ( n == 1 )
          {
            *(uint8_t *)(v9 + 12) = *src;
LABEL_25:
            if ( (int *)v9 != (int *)(uintptr_t)(&dword_20D3E6C) )
            {
              *(uint32_t *)(v9 + 8) = 0;
              *(uint32_t *)v9 = n;
              dest[n] = 0;
            }
            goto LABEL_27;
          }
        }
        v39 = v9;
        v38 = dest;
        memcpy(dest, src, n);
        dest = v38;
        v9 = v39;
        goto LABEL_25;
      }
    }
  }
LABEL_28:
  v12 = (uint8_t *)(v4 + 1);
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v4 + 1);
  v13 = v4[1];
  switch ( v13 )
  {
    case '/':
      v17 = *((uint32_t *)self + 14);
      v18 = *((uint32_t *)self + 15);
      *((uint32_t *)self + 5) = 2;
      *((uint8_t *)self + 40) = 0;
      sub_E8BC20(v17, v18);
      v19 = *((uint32_t *)self + 2);
      *((uint32_t *)self + 15) = v17;
      v20 = 0;
      v21 = (uint8_t *)(v19 + 1);
      *((uint32_t *)self + 2) = v19 + 1;
      if ( *(uint8_t *)(v19 + 1) != 62 )
      {
        v22 = v19 + 2;
        do
        {
          *((uint32_t *)self + 2) = v22;
          v23 = v22++;
        }
        while ( *(uint8_t *)(v22 - 1) != 62 );
        v20 = v23 - (uint32_t)(uintptr_t)(v21);
      }
      sub_E875A0(&v43, v21, v20);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
        (glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *)((char *)self + 32),
        (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v43);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v43);
      ++*((uint32_t *)self + 2);
      return 1;
    case '?':
      *((uint32_t *)self + 5) = 6;
      if ( v4[1] != 62 )
      {
        v16 = (uint8_t *)(v4 + 2);
        do
        {
          *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v16);
          v12 = v16++;
        }
        while ( *(v16 - 1) != 62 );
      }
      *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v12 + 1);
      return 1;
    case '!':
      if ( v4[2] == 91 )
      {
        *((uint32_t *)self + 5) = 5;
        v26 = v4[1];
        v25 = v26;
        v27 = v26 != 0;
        if ( v26 != 0 )
        {
          v28 = 0;
          do
          {
            *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(++v12);
            ++v28;
            v27 = *v12 != 0;
          }
          while ( *v12 != 0 && v28 <= 7 );
          v25 = *v12;
          v26 = *v12;
        }
        result = 1;
        if ( v25 != 0 )
        {
          if ( !v27 )
            goto LABEL_73;
          v29 = v26;
          v30 = v12 - 2;
          v31 = v12;
          v32 = v29;
          do
          {
            v33 = nullptr;
            v34 = true;
            if ( v32 == 62 )
            {
              v33 = v30;
              if ( v30[1] == 93 && *v30 == 93 )
                v34 = v30 == nullptr;
              else
                v33 = nullptr;
            }
            *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v30 + 3);
            v32 = v30[3];
            ++v30;
          }
          while ( v34 && v32 != 0 );
          v35 = v33;
          if ( v33 != nullptr )
          {
            v36 = &v45;
            sub_E875A0(&v45, v31, v35 - v31);
          }
          else
          {
LABEL_73:
            v36 = &v44;
            v44 = (char *)(uintptr_t)(byte_20D3E78);
          }
          g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
            (glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *)((char *)self + 32),
            (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v36);
          g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v36);
          return 1;
        }
      }
      else
      {
        *((uint32_t *)self + 5) = 4;
        *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v4 + 2);
        v14 = (uint8_t *)(v4 + 2);
        v15 = 1;
        while ( 1 )
        {
          if ( *v14 == 62 )
            --v15;
          else
            v15 += *v14 == 60;
          *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v14 + 1);
          if ( v15 == 0 )
            break;
          ++v14;
        }
        v24 = v14 - 2;
        *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v24);
        sub_E875A0(v46, (uint8_t *)v4 + 4, v24 - (uint8_t *)((v4 + 2)) - 2);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
          (glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *)((char *)self + 32),
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v46);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v46);
        *((uint32_t *)self + 2) += 3;
        return 1;
      }
      break;
    default:
      glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::parseOpeningXMLElement(self);
      return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::read  (binary VA: 0xe9d0c0)
// Original: glitch::io::CXMLReaderImpl<char,glitch::io::IXMLBase>::read
// ----------------------------------------------------------------------------
int glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::read(glitch::io::CXMLReaderImpl<char, glitch::io::IXMLBase> *self)
{
  uint8_t *v1;
  int result;
  int v3;

  if ( G4_VCALL<uint8_t>(self, 64) != 0 )
  {
    v3 = *((uint32_t *)self + 14);
    *((uint32_t *)self + 5) = 2;
    *((uint8_t *)self + 40) = 0;
    sub_E8BC20(v3, *((uint32_t *)self + 15));
    *((uint32_t *)self + 15) = v3;
    return 1;
  }
  else
  {
    v1 = *((uint8_t **)self + 2);
    result = 0;
    if ( v1 != nullptr && (unsigned int)(uintptr_t)(&v1[-*((uint32_t *)self + 3)]) < *((uint32_t *)self + 4) - 1 && *v1 != 0 )
      return glitch::io::CXMLReaderImpl_char_io_IXMLBase_c7aab1::parseCurrentNode(self);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getString  (binary VA: 0xe9dda0)
// Original: glitch::io::CAttributes::getString
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getString(glitch::io::CAttributes::Self *self, int a2, unsigned int a3)
{
  return (glitch::io::CAttributes::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_e9dda0)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getStringW  (binary VA: 0xe9de20)
// Original: glitch::io::CAttributes::getStringW
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getStringW(glitch::io::CAttributes::Self *self, int a2, unsigned int a3)
{
  uint32_t *v3;
  glitch::io::CAttributes::Self *result;

  v3 = *(uint32_t **)(a2 + 52);
  result = self;
  if ( a3 < ((int32_t)(v3[1] - *v3)) >> 2 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, int))(**(uint32_t **)(*v3 + 4 * a3) + 32))(self, (int)(uintptr_t)(*(uint32_t **)(*v3 + 4 * a3)));
    return self;
  }
  else
  {
    *(uint32_t *)self = (uint32_t)(uintptr_t)(&unk_20DF960);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getAttributeCount  (binary VA: 0xe9dea0)
// Original: glitch::io::CAttributes::getAttributeCount
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getAttributeCount(glitch::io::CAttributes::Self *self)
{
  return ((int32_t)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - **((uint32_t **)self + 13))) >> 2;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getAttributeName  (binary VA: 0xe9deb0)
// Original: glitch::io::CAttributes::getAttributeName
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getAttributeName(glitch::io::CAttributes::Self *self, unsigned int a2)
{
  int *v2;
  int v3;
  int v4;
  int result;

  v2 = *((int **)self + 13);
  v3 = *v2;
  v4 = v2[1] - *v2;
  result = 0;
  if ( a2 < v4 >> 2 )
    return *(uint32_t *)(*(uint32_t *)(v3 + 4 * a2) + 8);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getColor  (binary VA: 0xe9dee0)
// Original: glitch::io::CAttributes::getColor
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getColor(glitch::io::CAttributes::Self *self, int a2, unsigned int a3)
{
  glitch::io::CAttributes::Self *result;
  uint32_t *v4;

  result = self;
  v4 = *(uint32_t **)(a2 + 52);
  *(uint8_t *)self = 0;
  *((uint8_t *)self + 1) = 0;
  *((uint8_t *)self + 2) = 0;
  *((uint8_t *)self + 3) = 0;
  if ( a3 < ((int32_t)(v4[1] - *v4)) >> 2 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, int))(**(uint32_t **)(*v4 + 4 * a3) + 24))(self, (int)(uintptr_t)(*(uint32_t **)(*v4 + 4 * a3)));
    return self;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getVector2d  (binary VA: 0xe9df40)
// Original: glitch::io::CAttributes::getVector2d
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getVector2d(glitch::io::CAttributes::Self *self, int a2, unsigned int a3)
{
  glitch::io::CAttributes::Self *result;
  uint32_t *v4;

  result = self;
  v4 = *(uint32_t **)(a2 + 52);
  if ( a3 < ((int32_t)(v4[1] - *v4)) >> 2 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, int))(**(uint32_t **)(*v4 + 4 * a3) + 80))(self, (int)(uintptr_t)(*(uint32_t **)(*v4 + 4 * a3)));
    return self;
  }
  else
  {
    *(uint32_t *)self = 0;
    *((uint32_t *)self + 1) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getVector3d  (binary VA: 0xe9dfc0)
// Original: glitch::io::CAttributes::getVector3d
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getVector3d(glitch::io::CAttributes::Self *self, int a2, unsigned int a3)
{
  glitch::io::CAttributes::Self *result;
  uint32_t *v4;

  result = self;
  v4 = *(uint32_t **)(a2 + 52);
  if ( a3 < ((int32_t)(v4[1] - *v4)) >> 2 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, int))(**(uint32_t **)(*v4 + 4 * a3) + 48))(self, (int)(uintptr_t)(*(uint32_t **)(*v4 + 4 * a3)));
    return self;
  }
  else
  {
    *(uint32_t *)self = 0;
    *((uint32_t *)self + 1) = 0;
    *((uint32_t *)self + 2) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getVector2di  (binary VA: 0xe9e040)
// Original: glitch::io::CAttributes::getVector2di
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getVector2di(glitch::io::CAttributes::Self *self, int a2, unsigned int a3)
{
  glitch::io::CAttributes::Self *result;
  uint32_t *v4;

  result = self;
  v4 = *(uint32_t **)(a2 + 52);
  if ( a3 < ((int32_t)(v4[1] - *v4)) >> 2 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, int))(**(uint32_t **)(*v4 + 4 * a3) + 84))(self, (int)(uintptr_t)(*(uint32_t **)(*v4 + 4 * a3)));
    return self;
  }
  else
  {
    *(uint32_t *)self = 0;
    *((uint32_t *)self + 1) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getVector3di  (binary VA: 0xe9e0a0)
// Original: glitch::io::CAttributes::getVector3di
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getVector3di(glitch::io::CAttributes::Self *self, int a2, unsigned int a3)
{
  glitch::io::CAttributes::Self *result;
  uint32_t *v4;

  result = self;
  v4 = *(uint32_t **)(a2 + 52);
  if ( a3 < ((int32_t)(v4[1] - *v4)) >> 2 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, int))(**(uint32_t **)(*v4 + 4 * a3) + 88))(self, (int)(uintptr_t)(*(uint32_t **)(*v4 + 4 * a3)));
    return self;
  }
  else
  {
    *(uint32_t *)self = 0;
    *((uint32_t *)self + 1) = 0;
    *((uint32_t *)self + 2) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getRect  (binary VA: 0xe9e110)
// Original: glitch::io::CAttributes::getRect
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getRect(glitch::io::CAttributes::Self *self, int a2, unsigned int a3)
{
  glitch::io::CAttributes::Self *result;
  uint32_t *v4;

  result = self;
  v4 = *(uint32_t **)(a2 + 52);
  if ( a3 < ((int32_t)(v4[1] - *v4)) >> 2 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, uint32_t))(**(uint32_t **)(*v4 + 4 * a3) + 56))(
      self,
      *(uint32_t *)(*v4 + 4 * a3));
    return self;
  }
  else
  {
    *(__m128i *)self = g4_m128_from<__m128i>(0LL);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getEnum  (binary VA: 0xe9e180)
// Original: glitch::io::CAttributes::getEnum
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getEnum(glitch::io::CAttributes::Self *self, unsigned int a2)
{
  int *v2;
  int v3;
  int v4;
  int result;

  v2 = *((int **)self + 13);
  v3 = *v2;
  v4 = v2[1] - *v2;
  result = 0;
  if ( a2 < v4 >> 2 )
    return (*(int (**)(uint32_t))(**(uint32_t **)(v3 + 4 * a2) + 132))(*(uint32_t *)(v3 + 4 * a2));
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addEnum  (binary VA: 0xe9e1c0)
// Original: glitch::io::CAttributes::addEnum
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addEnum(glitch::io::CAttributes::Self *self, const char *a2, int a3, const char *const *a4, bool a5)
{
  G4_VCALL<void>(self, 240, a2, &unk_1B15112, a4, a5);
  return (*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 140))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xe9e240)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute(int a1, unsigned int a2, int a3)
{
  int *v3;
  int v4;
  unsigned int result;

  v3 = *(int **)(a1 + 52);
  v4 = *v3;
  result = (v3[1] - *v3) >> 2;
  if ( a2 < result )
    return (*(int (**)(uint32_t, int))(**(uint32_t **)(v4 + 4 * a2) + 164))(*(uint32_t *)(v4 + 4 * a2), a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getQuaternion  (binary VA: 0xe9e280)
// Original: glitch::io::CAttributes::getQuaternion
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getQuaternion(int64_t self, int a2)
{
  int64_t v2; // rax
  int v3;
  typedef uint32_t *_g4_t_v5;
  typedef uint32_t _g4_t_v6[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v5)) > _g4_s0 ? (12u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v6)) > _g4_s1 ? (16u + sizeof(_g4_t_v6)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 16u);

  v6[7] = (uint32_t)(uintptr_t)(&self);
  v2 = self;
  v3 = a2;
  _mm_storel_ps((double *)self, G4_BITCAST<__m128>(xmmword_1C7C240));
  _mm_storel_ps((double *)(v2 + 8), g4_m128_from<__m128>(0LL));
  if ( v3 >= 0 )
  {
    HIDWORD(v2) = *(uint32_t *)(HIDWORD(v2) + 52);
    if ( v3 < (int32_t)((*(uint32_t *)(HIDWORD(v2) + 4) - *(uint32_t *)HIDWORD(v2)) >> 2) )
    {
      v5 = (uint32_t *)v2;
      (*(void (**)(uint32_t *, int))(**(uint32_t **)(*(uint32_t *)HIDWORD(v2) + 4 * v3) + 60))(v6, (int)(uintptr_t)(*(uint32_t **)(*(uint32_t *)HIDWORD(v2) + 4 * v3)));
      *v5 = v6[0];
      v5[1] = v6[1];
      v5[2] = v6[2];
      v5[3] = v6[3];
      LODWORD(v2) = (uint32_t)(uintptr_t)(v5);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getBox3d  (binary VA: 0xe9e320)
// Original: glitch::io::CAttributes::getBox3d
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getBox3d(glitch::io::CAttributes::Self *self, int a2, int a3)
{
  glitch::io::CAttributes::Self *result;
  uint32_t *v4;
  uint32_t v5[9];

  result = self;
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  if ( a3 >= 0 )
  {
    v4 = *(uint32_t **)(a2 + 52);
    if ( a3 < (int32_t)((v4[1] - *v4) >> 2) )
    {
      (*(void (**)(uint32_t *, int))(**(uint32_t **)(*v4 + 4 * a3) + 116))(v5, (int)(uintptr_t)(*(uint32_t **)(*v4 + 4 * a3)));
      std::memcpy(self, v5, 24);
      return self;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getPlane3d  (binary VA: 0xe9e3d0)
// Original: glitch::io::CAttributes::getPlane3d
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getPlane3d(int64_t self, int a2)
{
  int64_t v2; // rax
  int v3;
  typedef uint32_t *_g4_t_v5;
  typedef uint32_t _g4_t_v6[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v5)) > _g4_s0 ? (12u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v6)) > _g4_s1 ? (16u + sizeof(_g4_t_v6)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 16u);

  v6[7] = (uint32_t)(uintptr_t)(&self);
  v2 = self;
  v3 = a2;
  _mm_storel_ps((double *)self, G4_BITCAST<__m128>(xmmword_1C7C240));
  _mm_storel_ps((double *)(v2 + 8), g4_m128_from<__m128>(0LL));
  if ( v3 >= 0 )
  {
    HIDWORD(v2) = *(uint32_t *)(HIDWORD(v2) + 52);
    if ( v3 < (int32_t)((*(uint32_t *)(HIDWORD(v2) + 4) - *(uint32_t *)HIDWORD(v2)) >> 2) )
    {
      v5 = (uint32_t *)v2;
      (*(void (**)(uint32_t *, int))(**(uint32_t **)(*(uint32_t *)HIDWORD(v2) + 4 * v3) + 120))(v6, (int)(uintptr_t)(*(uint32_t **)(*(uint32_t *)HIDWORD(v2) + 4 * v3)));
      *v5 = v6[0];
      v5[1] = v6[1];
      v5[2] = v6[2];
      v5[3] = v6[3];
      LODWORD(v2) = (uint32_t)(uintptr_t)(v5);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getTriangle3d  (binary VA: 0xe9e470)
// Original: glitch::io::CAttributes::getTriangle3d
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getTriangle3d(glitch::io::CAttributes::Self *self, int a2, int a3)
{
  glitch::io::CAttributes::Self *result;
  uint32_t *v4;
  uint32_t v5[12];

  result = self;
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  if ( a3 >= 0 )
  {
    v4 = *(uint32_t **)(a2 + 52);
    if ( a3 < (int32_t)((v4[1] - *v4) >> 2) )
    {
      (*(void (**)(uint32_t *, int))(**(uint32_t **)(*v4 + 4 * a3) + 76))(v5, (int)(uintptr_t)(*(uint32_t **)(*v4 + 4 * a3)));
      std::memcpy(self, v5, 36);
      return self;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getLine2d  (binary VA: 0xe9e540)
// Original: glitch::io::CAttributes::getLine2d
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getLine2d(int64_t self, int a2)
{
  int64_t v2; // rax
  int v3;
  typedef uint32_t *_g4_t_v5;
  typedef uint32_t _g4_t_v6[7];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v5)) > _g4_s0 ? (12u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v6)) > _g4_s1 ? (16u + sizeof(_g4_t_v6)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 16u);

  v6[4] = (uint32_t)(uintptr_t)(&self);
  v2 = self;
  v3 = a2;
  _mm_storel_ps((double *)self, g4_m128_from<__m128>(0LL));
  _mm_storel_ps((double *)(v2 + 8), g4_m128_from<__m128>(0LL));
  if ( v3 >= 0 )
  {
    HIDWORD(v2) = *(uint32_t *)(HIDWORD(v2) + 52);
    if ( v3 < (int32_t)((*(uint32_t *)(HIDWORD(v2) + 4) - *(uint32_t *)HIDWORD(v2)) >> 2) )
    {
      v5 = (uint32_t *)v2;
      (*(void (**)(uint32_t *, int))(**(uint32_t **)(*(uint32_t *)HIDWORD(v2) + 4 * v3) + 96))(v6, (int)(uintptr_t)(*(uint32_t **)(*(uint32_t *)HIDWORD(v2) + 4 * v3)));
      *v5 = v6[0];
      v5[1] = v6[1];
      v5[2] = v6[2];
      v5[3] = v6[3];
      LODWORD(v2) = (uint32_t)(uintptr_t)(v5);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getLine3d  (binary VA: 0xe9e5c0)
// Original: glitch::io::CAttributes::getLine3d
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getLine3d(glitch::io::CAttributes::Self *self, int a2, int a3)
{
  glitch::io::CAttributes::Self *result;
  uint32_t *v4;
  uint32_t v5[9];

  result = self;
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  if ( a3 >= 0 )
  {
    v4 = *(uint32_t **)(a2 + 52);
    if ( a3 < (int32_t)((v4[1] - *v4) >> 2) )
    {
      (*(void (**)(uint32_t *, int))(**(uint32_t **)(*v4 + 4 * a3) + 104))(v5, (int)(uintptr_t)(*(uint32_t **)(*v4 + 4 * a3)));
      std::memcpy(self, v5, 24);
      return self;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getUserPointer  (binary VA: 0xe9e670)
// Original: glitch::io::CAttributes::getUserPointer
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getUserPointer(glitch::io::CAttributes::Self *self, int a2)
{
  int result;
  uint32_t *v3;

  result = 0;
  if ( a2 >= 0 )
  {
    v3 = *((uint32_t **)self + 13);
    if ( a2 < (int32_t)((v3[1] - *v3) >> 2) )
      return (*(int (**)(uint32_t))(**(uint32_t **)(*v3 + 4 * a2) + 136))(*(uint32_t *)(*v3 + 4 * a2));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::pop  (binary VA: 0xe9e6b0)
// Original: glitch::io::CAttributes::pop
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::pop(glitch::io::CAttributes::Self *self)
{
  int v2;

  v2 = *(uint32_t *)(*((uint32_t *)self + 12) + 36);
  *((uint32_t *)self + 12) = v2;
  *((uint32_t *)self + 13) = v2 + 12;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getGroupsCount  (binary VA: 0xe9e6d0)
// Original: glitch::io::CAttributes::getGroupsCount
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getGroupsCount(glitch::io::CAttributes::Self *self)
{
  return ((int32_t)(*(uint32_t *)(*((uint32_t *)self + 12) + 28) - *(uint32_t *)(*((uint32_t *)self + 12) + 24))) >> 2;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setGroup  (binary VA: 0xe9e6f0)
// Original: glitch::io::CAttributes::setGroup
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::setGroup(glitch::io::CAttributes::Self *self, unsigned int a2)
{
  int v3;

  v3 = *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 12) + 24) + 4 * a2);
  *((uint32_t *)self + 12) = v3;
  *((uint32_t *)self + 13) = v3 + 12;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getGroupName  (binary VA: 0xe9e710)
// Original: glitch::io::CAttributes::getGroupName
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getGroupName(glitch::io::CAttributes::Self *self)
{
  return *((uint32_t *)self + 12) + 8;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileList::getFileCount  (binary VA: 0xe9e720)
// Original: glitch::io::CGlfFileList::getFileCount
// ----------------------------------------------------------------------------
int glitch::io::CGlfFileList::getFileCount(glitch::io::CGlfFileList::Self *self)
{
  return ((int32_t)(*((uint32_t *)self + 4) - *((uint32_t *)self + 3))) >> 4;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileList::getFileName  (binary VA: 0xe9e730)
// Original: glitch::io::CGlfFileList::getFileName
// ----------------------------------------------------------------------------
int glitch::io::CGlfFileList::getFileName(glitch::io::CGlfFileList::Self *self, unsigned int a2)
{
  int v2;
  int result;

  v2 = *((uint32_t *)self + 3);
  result = 0;
  if ( a2 < ((int32_t)(*((uint32_t *)self + 4) - v2)) >> 4 )
    return *(uint32_t *)(v2 + 16 * a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileList::isDirectory  (binary VA: 0xe9e760)
// Original: glitch::io::CGlfFileList::isDirectory
// ----------------------------------------------------------------------------
int glitch::io::CGlfFileList::isDirectory(glitch::io::CGlfFileList::Self *self, unsigned int a2)
{
  int v2;
  int result;

  v2 = *((uint32_t *)self + 3);
  result = 0;
  if ( a2 < ((int32_t)(*((uint32_t *)self + 4) - v2)) >> 4 )
    return *(uint8_t *)(v2 + 16 * a2 + 12);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::getWorkingDirectory  (binary VA: 0xe9e790)
// Original: glitch::io::CGlfFileSystem::getWorkingDirectory
// ----------------------------------------------------------------------------
void * glitch::io::CGlfFileSystem::getWorkingDirectory()
{
  return &glitch::io::CGlfFileSystem::WorkingDirectory;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::existFile  (binary VA: 0xe9e7b0)
// Original: glitch::io::CGlfFileSystem::existFile
// ----------------------------------------------------------------------------
int glitch::io::CGlfFileSystem::existFile(glitch::io::CGlfFileSystem::Self *self, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *a2)
{
  return G4_VCALL<int>(self, 72, *(uint32_t *)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfReadFile::read  (binary VA: 0xe9e7d0)
// Original: glitch::io::CGlfReadFile::read
// ----------------------------------------------------------------------------
int glitch::io::CGlfReadFile::read(glitch::io::CGlfReadFile::Self *self, void *a2, unsigned int a3)
{
  int v3;
  int result;

  v3 = *((uint32_t *)self + 3);
  result = 0;
  if ( v3 != 0 )
    return G4_VCALL<int>(v3, 12, a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfReadFile::readAsync  (binary VA: 0xe9e800)
// Original: glitch::io::CGlfReadFile::readAsync
// ----------------------------------------------------------------------------
int glitch::io::CGlfReadFile::readAsync(int a1, int a2, int a3, int a4, int a5)
{
  int (*v5)(int, int, int, int, int, int);
  int v6;

  v5 = *(int (**)(int, int, int, int, int, int))(*(uint32_t *)a1 + 20);
  v6 = G4_VCALL<int>(a1, 36);
  return v5(a1, a2, a3, v6, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfReadFile::seek  (binary VA: 0xe9e860)
// Original: glitch::io::CGlfReadFile::seek
// ----------------------------------------------------------------------------
int glitch::io::CGlfReadFile::seek(glitch::io::CGlfReadFile::Self *self, int a2, bool a3)
{
  int v3;
  int result;

  v3 = *((uint32_t *)self + 3);
  result = 0;
  if ( v3 != 0 )
  {
    G4_VCALL<void>(v3, 60, a2, a3);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfReadFile::getSize  (binary VA: 0xe9e8a0)
// Original: glitch::io::CGlfReadFile::getSize
// ----------------------------------------------------------------------------
int glitch::io::CGlfReadFile::getSize(glitch::io::CGlfReadFile::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 3) + 52))(*((uint32_t *)self + 3));
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfReadFile::getPos  (binary VA: 0xe9e8c0)
// Original: glitch::io::CGlfReadFile::getPos
// ----------------------------------------------------------------------------
int glitch::io::CGlfReadFile::getPos(glitch::io::CGlfReadFile::Self *self)
{
  return (*(int (**)(uint32_t))(**((uint32_t **)self + 3) + 64))(*((uint32_t *)self + 3));
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfReadFile::getFileName  (binary VA: 0xe9e8e0)
// Original: glitch::io::CGlfReadFile::getFileName
// ----------------------------------------------------------------------------
int glitch::io::CGlfReadFile::getFileName(glitch::io::CGlfReadFile::Self *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfReadFile::getFullPath  (binary VA: 0xe9e8f0)
// Original: glitch::io::CGlfReadFile::getFullPath
// ----------------------------------------------------------------------------
int glitch::io::CGlfReadFile::getFullPath(glitch::io::CGlfReadFile::Self *self)
{
  return *((uint32_t *)self + 5);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfWriteFile::flush  (binary VA: 0xe9e900)
// Original: glitch::io::CGlfWriteFile::flush
// ----------------------------------------------------------------------------
void glitch::io::CGlfWriteFile::flush()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfWriteFile::getFileName  (binary VA: 0xe9e910)
// Original: glitch::io::CGlfWriteFile::getFileName
// ----------------------------------------------------------------------------
int glitch::io::CGlfWriteFile::getFileName(glitch::io::CGlfWriteFile::Self *self)
{
  return *((uint32_t *)self + 2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CLimitReadFile::read  (binary VA: 0xe9e920)
// Original: glitch::io::CLimitReadFile::read
// ----------------------------------------------------------------------------
int glitch::io::CLimitReadFile::read(glitch::io::CLimitReadFile::Self *self, void *a2, unsigned int a3)
{
  unsigned int v3;
  int v4;
  int v5;
  signed int v6;
  int result;

  v3 = a3;
  v4 = (*(int (**)(uint32_t))(**((uint32_t **)self + 7) + 36))(*((uint32_t *)self + 7));
  v5 = *((uint32_t *)self + 8);
  if ( v5 != v4 )
  {
    (*(void (**)(uint32_t, int, uint32_t))(**((uint32_t **)self + 7) + 24))(*((uint32_t *)self + 7), v5, 0);
    v4 = *((uint32_t *)self + 8);
  }
  v6 = *((uint32_t *)self + 6);
  result = 0;
  if ( v4 < v6 )
  {
    if ( v6 <= (int)(v4 + a3) )
      v3 = v6 - v4;
    result = (*(int (**)(uint32_t, void *, unsigned int))(**((uint32_t **)self + 7) + 12))(
               *((uint32_t *)self + 7),
               a2,
               v3);
    *((uint32_t *)self + 8) += result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CLimitReadFile::readAsync  (binary VA: 0xe9e9b0)
// Original: glitch::io::CLimitReadFile::readAsync
// ----------------------------------------------------------------------------
int glitch::io::CLimitReadFile::readAsync(int a1, int a2, int a3, int a4, int a5)
{
  int (*v5)(int, int, int, int, int, int);
  int v6;

  v5 = *(int (**)(int, int, int, int, int, int))(*(uint32_t *)a1 + 20);
  v6 = G4_VCALL<int>(a1, 36);
  return v5(a1, a2, a3, v6, a4, a5);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CLimitReadFile::readAsync  (binary VA: 0xe9ea10)
// Original: glitch::io::CLimitReadFile::readAsync
// ----------------------------------------------------------------------------
int glitch::io::CLimitReadFile::readAsync(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int result;
  int v7;
  int v8;
  int v9;

  result = 0;
  v7 = a3;
  v8 = *(uint32_t *)(a1 + 20) + a4;
  v9 = *(uint32_t *)(a1 + 24);
  *(uint32_t *)(a1 + 32) = v8;
  if ( v8 < v9 )
  {
    if ( v9 <= v8 + a3 )
      v7 = v9 - v8;
    result = (*(int (**)(uint32_t, int, int, int, int, int))(**(uint32_t **)(a1 + 28) + 20))(
               *(uint32_t *)(a1 + 28),
               a2,
               v7,
               v8,
               a5,
               a6);
    *(uint32_t *)(a1 + 32) += v7;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CLimitReadFile::seek  (binary VA: 0xe9ea90)
// Original: glitch::io::CLimitReadFile::seek
// ----------------------------------------------------------------------------
int glitch::io::CLimitReadFile::seek(glitch::io::CLimitReadFile::Self *self, int a2, bool a3)
{
  int v3;
  int v4;
  int result;

  v3 = (*(int (**)(uint32_t))(**((uint32_t **)self + 7) + 36))(*((uint32_t *)self + 7));
  v4 = a2 + v3 - *((uint32_t *)self + 8);
  if ( a3 )
  {
    if ( a2 + v3 > (int32_t)(*((uint32_t *)self + 6)) )
      v4 = *((uint32_t *)self + 6) - v3;
    *((uint32_t *)self + 8) = v4 + v3;
    return (*(int (**)(uint32_t, int, bool))(**((uint32_t **)self + 7) + 24))(*((uint32_t *)self + 7), v4, a3);
  }
  v4 += *((uint32_t *)self + 5);
  result = 0;
  if ( v4 <= (int32_t)(*((uint32_t *)self + 6)) )
  {
    *((uint32_t *)self + 8) = v4;
    return (*(int (**)(uint32_t, int, bool))(**((uint32_t **)self + 7) + 24))(*((uint32_t *)self + 7), v4, a3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CLimitReadFile::getSize  (binary VA: 0xe9eb20)
// Original: glitch::io::CLimitReadFile::getSize
// ----------------------------------------------------------------------------
int glitch::io::CLimitReadFile::getSize(glitch::io::CLimitReadFile::Self *self)
{
  return *((uint32_t *)self + 6) - *((uint32_t *)self + 5);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CLimitReadFile::getPos  (binary VA: 0xe9eb30)
// Original: glitch::io::CLimitReadFile::getPos
// ----------------------------------------------------------------------------
int glitch::io::CLimitReadFile::getPos(glitch::io::CLimitReadFile::Self *self)
{
  return *((uint32_t *)self + 8) - *((uint32_t *)self + 5);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CLimitReadFile::getFileName  (binary VA: 0xe9eb40)
// Original: glitch::io::CLimitReadFile::getFileName
// ----------------------------------------------------------------------------
int glitch::io::CLimitReadFile::getFileName(glitch::io::CLimitReadFile::Self *self)
{
  return *((uint32_t *)self + 3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CLimitReadFile::getFullPath  (binary VA: 0xe9eb50)
// Original: glitch::io::CLimitReadFile::getFullPath
// ----------------------------------------------------------------------------
int glitch::io::CLimitReadFile::getFullPath(glitch::io::CLimitReadFile::Self *self)
{
  return *((uint32_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryReadFile::readAsync  (binary VA: 0xe9eb60)
// Original: glitch::io::CMemoryReadFile::readAsync
// ----------------------------------------------------------------------------
int glitch::io::CMemoryReadFile::readAsync(int a1, int a2, int a3, void (*a4)(int, bool, int, int), int a5)
{
  int v5;

  v5 = G4_VCALL<int>(a1, 12, a2, a3);
  a4(v5, v5 == 0, a1, a5);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryReadFile::readAsync  (binary VA: 0xe9ebb0)
// Original: glitch::io::CMemoryReadFile::readAsync
// ----------------------------------------------------------------------------
int glitch::io::CMemoryReadFile::readAsync(int a1, int a2, int a3, int a4, void (*a5)(int, bool, int, int), int a6)
{
  int v6;

  G4_VCALL<void>(a1, 24, a4, 0);
  v6 = G4_VCALL<int>(a1, 12, a2, a3);
  a5(v6, v6 == 0, a1, a6);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryReadFile::getSize  (binary VA: 0xe9ec20)
// Original: glitch::io::CMemoryReadFile::getSize
// ----------------------------------------------------------------------------
int glitch::io::CMemoryReadFile::getSize(glitch::io::CMemoryReadFile::Self *self)
{
  return *((uint32_t *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryReadFile::getPos  (binary VA: 0xe9ec30)
// Original: glitch::io::CMemoryReadFile::getPos
// ----------------------------------------------------------------------------
int glitch::io::CMemoryReadFile::getPos(glitch::io::CMemoryReadFile::Self *self)
{
  return *((uint32_t *)self + 7);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryReadFile::getFileName  (binary VA: 0xe9ec40)
// Original: glitch::io::CMemoryReadFile::getFileName
// ----------------------------------------------------------------------------
int glitch::io::CMemoryReadFile::getFileName(glitch::io::CMemoryReadFile::Self *self)
{
  return *((uint32_t *)self + 8);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryReadFile::getFullPath  (binary VA: 0xe9ec50)
// Original: glitch::io::CMemoryReadFile::getFullPath
// ----------------------------------------------------------------------------
int glitch::io::CMemoryReadFile::getFullPath(glitch::io::CMemoryReadFile::Self *self)
{
  return *((uint32_t *)self + 8);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryReadFile::getBuffer  (binary VA: 0xe9ec60)
// Original: glitch::io::CMemoryReadFile::getBuffer
// ----------------------------------------------------------------------------
int glitch::io::CMemoryReadFile::getBuffer(glitch::io::CMemoryReadFile::Self *self, int *a2)
{
  if ( a2 != nullptr )
    *a2 = *((uint32_t *)self + 7);
  return *((uint32_t *)self + 3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryReadFile::isAllInMemory  (binary VA: 0xe9ec80)
// Original: glitch::io::CMemoryReadFile::isAllInMemory
// ----------------------------------------------------------------------------
int glitch::io::CMemoryReadFile::isAllInMemory()
{
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryWriteFile::flush  (binary VA: 0xe9ec90)
// Original: glitch::io::CMemoryWriteFile::flush
// ----------------------------------------------------------------------------
void glitch::io::CMemoryWriteFile::flush()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryWriteFile::getPos  (binary VA: 0xe9eca0)
// Original: glitch::io::CMemoryWriteFile::getPos
// ----------------------------------------------------------------------------
int glitch::io::CMemoryWriteFile::getPos(glitch::io::CMemoryWriteFile::Self *self)
{
  return *((uint32_t *)self + 2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryWriteFile::getFileName  (binary VA: 0xe9ecb0)
// Original: glitch::io::CMemoryWriteFile::getFileName
// ----------------------------------------------------------------------------
const char * glitch::io::CMemoryWriteFile::getFileName()
{
  return "<memory>";
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryWriteFile::getFullPath  (binary VA: 0xe9ecd0)
// Original: glitch::io::CMemoryWriteFile::getFullPath
// ----------------------------------------------------------------------------
const char * glitch::io::CMemoryWriteFile::getFullPath()
{
  return "<memory>";
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getEnum  (binary VA: 0xe9ed60)
// Original: glitch::io::CAttributes::getEnum
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getEnum(glitch::io::CAttributes::Self *self, unsigned int a2, const char **a3)
{
  int v3;
  uint32_t *v4;
  int v5;
  const char *s1;
  const char *s2;

  v3 = -1;
  v4 = *((uint32_t **)self + 13);
  if ( a2 >= ((int32_t)(v4[1] - *v4)) >> 2 )
    return v3;
  v5 = *(uint32_t *)(*v4 + 4 * a2);
  if ( a3 != nullptr && v5 != 0 )
  {
    s1 = (const char *)G4_VCALL<int>(v5, 132);
    if ( s1 != nullptr )
    {
      s2 = *a3;
      if ( *a3 != nullptr )
      {
        v3 = 0;
        while ( strcmp(s1, s2) != 0 )
        {
          s2 = a3[++v3];
          if ( s2 == nullptr )
            return -1;
        }
      }
    }
    return v3;
  }
  return -1;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryReadFile::read  (binary VA: 0xe9ee00)
// Original: glitch::io::CMemoryReadFile::read
// ----------------------------------------------------------------------------
signed int glitch::io::CMemoryReadFile::read(glitch::io::CMemoryReadFile::Self *self, void *dest, size_t a3)
{
  signed int n;
  int v4;
  signed int v5;

  n = a3;
  v4 = *((uint32_t *)self + 7);
  v5 = *((uint32_t *)self + 6);
  if ( (int)(v4 + a3) > v5 )
    n = v5 - v4;
  if ( n <= 0 )
    return 0;
  memcpy(dest, (const void *)(*((uint32_t *)self + 3) + v4), n);
  *((uint32_t *)self + 7) += n;
  return n;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfWriteFile::getFullPath  (binary VA: 0xe9ee70)
// Original: glitch::io::CGlfWriteFile::getFullPath
// ----------------------------------------------------------------------------
int glitch::io::CGlfWriteFile::getFullPath(glitch::io::CGlfWriteFile::Self *self)
{
  int v2[4];

  return glf::FileStreamImpl::GetPath((int)(uintptr_t)(self) + 12, v2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfWriteFile::getPos  (binary VA: 0xe9eea0)
// Original: glitch::io::CGlfWriteFile::getPos
// ----------------------------------------------------------------------------
int glitch::io::CGlfWriteFile::getPos(glitch::io::CGlfWriteFile::Self *self)
{
  return glf::FileStreamImpl::Tell((glitch::io::CGlfWriteFile::Self *)((char *)self + 12));
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfReadFile::glfReadAsyncCallback  (binary VA: 0xe9eed0)
// Original: glitch::io::CGlfReadFile::glfReadAsyncCallback
// ----------------------------------------------------------------------------
int glitch::io::CGlfReadFile::glfReadAsyncCallback(glitch::io::CGlfReadFile::Self *self, int a2, glf::Stream::Self *a3)
{
  unsigned int *v3;
  unsigned int v4;

  *(uint8_t *)(*(uint32_t *)a3 + 8) = 0;
  (*((void (**)(glitch::io::CGlfReadFile::Self *, bool, uint32_t, uint32_t))a3 + 1))(
    self,
    *((uint32_t *)a3 + 4) != (uint32_t)(uintptr_t)(self),
    *(uint32_t *)a3,
    *((uint32_t *)a3 + 2));
  glf::Mutex::Lock((pthread_mutex_t **)&glitch::io::CGlfReadFile::PoolMutex);
  v3 = (unsigned int *)glitch::io::CGlfReadFile::ReadDescPool[0];
  if ( v3 != nullptr && (unsigned int)(uintptr_t)(a3) >= (unsigned int)(uintptr_t)(v3) )
  {
    while ( 1 )
    {
      v4 = *v3;
      if ( v4 == 0 || (unsigned int)(uintptr_t)(a3) < v4 )
        break;
      v3 = (unsigned int *)(uintptr_t)v4;
    }
    *(uint32_t *)a3 = v4;
    *v3 = (unsigned int)(uintptr_t)(a3);
    return glf::Mutex::Unlock((pthread_mutex_t **)&glitch::io::CGlfReadFile::PoolMutex);
  }
  else
  {
    *(uint32_t *)a3 = (uint32_t)glitch::io::CGlfReadFile::ReadDescPool[0];
    glitch::io::CGlfReadFile::ReadDescPool[0] = (uintptr_t)(a3);
    return glf::Mutex::Unlock((pthread_mutex_t **)&glitch::io::CGlfReadFile::PoolMutex);
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::releaseUnusedPoolHandles  (binary VA: 0xe9ef70)
// Original: glitch::io::CGlfFileSystem::releaseUnusedPoolHandles
// ----------------------------------------------------------------------------
int glitch::io::CGlfFileSystem::releaseUnusedPoolHandles(glitch::io::CGlfFileSystem::Self *self, char *s2)
{
  glitch::io::CZipReader::Self **v2;
  glitch::io::CZipReader::Self **v3;
  int result;
  int v5;
  const char *s1;

  v2 = *((glitch::io::CZipReader::Self ***)self + 2);
  v3 = *((glitch::io::CZipReader::Self ***)self + 3);
  result = 0;
  if ( v2 != v3 )
  {
    do
    {
      v5 = *((uint32_t *)*v2 + 2);
      s1 = nullptr;
      if ( v5 != 0 )
        s1 = (const char *)(*(int (**)(uint32_t))(*(uint32_t *)v5 + 40))(*((uint32_t *)*v2 + 2));
      if ( strcmp(s1, s2) == 0 )
        return glitch::io::CZipReader::releaseUnusedPoolHandles(*v2);
      ++v2;
    }
    while ( v3 != v2 );
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::changeWorkingDirectoryTo  (binary VA: 0xe9eff0)
// Original: glitch::io::CGlfFileSystem::changeWorkingDirectoryTo
// ----------------------------------------------------------------------------
int glitch::io::CGlfFileSystem::changeWorkingDirectoryTo(glitch::io::CGlfFileSystem::Self *self, char *src)
{
  strcpy((char *)&glitch::io::CGlfFileSystem::WorkingDirectory, src);
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryReadFile::seek  (binary VA: 0xe9f9a0)
// Original: glitch::io::CMemoryReadFile::seek
// ----------------------------------------------------------------------------
int glitch::io::CMemoryReadFile::seek(glitch::io::CMemoryReadFile::Self *self, int a2, bool a3)
{
  int v3;
  int result;

  if ( a3 )
  {
    v3 = *((uint32_t *)self + 7) + a2;
    result = 0;
    if ( v3 <= (int32_t)(*((uint32_t *)self + 6)) )
    {
      *((uint32_t *)self + 7) = v3;
      return 1;
    }
  }
  else
  {
    result = 0;
    if ( a2 <= (int32_t)(*((uint32_t *)self + 6)) )
    {
      *((uint32_t *)self + 7) = a2;
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfWriteFile::seek  (binary VA: 0xe9f9e0)
// Original: glitch::io::CGlfWriteFile::seek
// ----------------------------------------------------------------------------
int glitch::io::CGlfWriteFile::seek(glitch::io::CGlfWriteFile::Self *self, int a2, bool a3)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 64) != 0 )
  {
    glf::FileStreamImpl::Seek((int)(uintptr_t)(self) + 12, a2, a3);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfWriteFile::write  (binary VA: 0xe9fa30)
// Original: glitch::io::CGlfWriteFile::write
// ----------------------------------------------------------------------------
int glitch::io::CGlfWriteFile::write(glitch::io::CGlfWriteFile::Self *self, void *a2, unsigned int a3)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 64) != 0 )
    return glf::FileStreamImpl::Write((glitch::io::CGlfWriteFile::Self *)((char *)self + 12), a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfWriteFileCRC::write  (binary VA: 0xe9fa70)
// Original: glitch::io::CGlfWriteFileCRC::write
// ----------------------------------------------------------------------------
int glitch::io::CGlfWriteFileCRC::write(glf::CrcChecker::Self **self, glf::CrcChecker::Self *a2, void *a3)
{
  int result;
  int v4;

  result = glitch::io::CGlfWriteFile::write((glitch::io::CGlfWriteFile::Self *)self, a2, (unsigned int)(uintptr_t)(a3));
  if ( *((uint8_t *)self + 65) == 0 && result > 0 )
  {
    v4 = result;
    glf::CrcChecker::UpdateFileEntry(*(self + 2), a2, a3);
    return v4;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xe9faf0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, int a2, void *a3)
{
  int *v3;
  int v4;
  int result;

  if ( a2 >= 0 )
  {
    v3 = *((int **)self + 13);
    v4 = *v3;
    result = (v3[1] - *v3) >> 2;
    if ( a2 < result )
      return (*(int (**)(uint32_t, void *))(**(uint32_t **)(v4 + 4 * a2) + 252))(*(uint32_t *)(v4 + 4 * a2), a3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xe9fb30)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, int a2, const glitch::core::quaternion::Self *a3)
{
  int *v3;
  int v4;
  int result;

  if ( a2 >= 0 )
  {
    v3 = *((int **)self + 13);
    v4 = *v3;
    result = (v3[1] - *v3) >> 2;
    if ( a2 < result )
      return (*(int (**)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(**(uint32_t **)(v4 + 4 * a2) + 192))(
               *(uint32_t *)(v4 + 4 * a2),
               *(uint32_t *)a3,
               *((uint32_t *)a3 + 1),
               *((uint32_t *)a3 + 2),
               *((uint32_t *)a3 + 3));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xe9fb90)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, unsigned int a2, const glitch::core::CMatrix4<float> *a3)
{
  int *v3;
  int v4;
  unsigned int result;

  v3 = *((int **)self + 13);
  v4 = *v3;
  result = (v3[1] - *v3) >> 2;
  if ( a2 < result )
    return (*(int (**)(uint32_t, const glitch::core::CMatrix4<float> *))(**(uint32_t **)(v4 + 4 * a2) + 204))(
             *(uint32_t *)(v4 + 4 * a2),
             a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eae9fbd0  (binary VA: 0xe9fbd0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute_eae9fbd0(int a1, unsigned int a2, int a3)
{
  int *v3;
  int v4;
  unsigned int result;

  v3 = *(int **)(a1 + 52);
  v4 = *v3;
  result = (v3[1] - *v3) >> 2;
  if ( a2 < result )
    return (*(int (**)(uint32_t, int))(**(uint32_t **)(v4 + 4 * a2) + 200))(*(uint32_t *)(v4 + 4 * a2), a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eae9fc10  (binary VA: 0xe9fc10)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute_eae9fc10(int a1, unsigned int a2, int a3)
{
  int *v3;
  int v4;
  unsigned int result;

  v3 = *(int **)(a1 + 52);
  v4 = *v3;
  result = (v3[1] - *v3) >> 2;
  if ( a2 < result )
    return (*(int (**)(uint32_t, int))(**(uint32_t **)(v4 + 4 * a2) + 196))(*(uint32_t *)(v4 + 4 * a2), a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eae9fc50  (binary VA: 0xe9fc50)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute_eae9fc50(int a1, unsigned int a2, int a3)
{
  int *v3;
  int v4;
  unsigned int result;

  v3 = *(int **)(a1 + 52);
  v4 = *v3;
  result = (v3[1] - *v3) >> 2;
  if ( a2 < result )
    return (*(int (**)(uint32_t, int))(**(uint32_t **)(v4 + 4 * a2) + 260))(*(uint32_t *)(v4 + 4 * a2), a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xe9fc90)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, unsigned int a2, const char *a3, const char *const *a4)
{
  int *v4;
  int v5;
  unsigned int result;

  v4 = *((int **)self + 13);
  v5 = *v4;
  result = (v4[1] - *v4) >> 2;
  if ( a2 < result )
    return (*(int (**)(uint32_t, const char *, const char *const *))(**(uint32_t **)(v5 + 4 * a2) + 256))(
             *(uint32_t *)(v5 + 4 * a2),
             a3,
             a4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xe9fcd0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, unsigned int a2, void *a3, int a4)
{
  int *v4;
  int v5;
  unsigned int result;

  v4 = *((int **)self + 13);
  v5 = *v4;
  result = (v4[1] - *v4) >> 2;
  if ( a2 < result )
    return (*(int (**)(uint32_t, void *, int))(**(uint32_t **)(v5 + 4 * a2) + 172))(
             *(uint32_t *)(v5 + 4 * a2),
             a3,
             a4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eae9fd10  (binary VA: 0xe9fd10)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute_eae9fd10(int a1, unsigned int a2, int a3)
{
  int *v3;
  int v4;
  unsigned int result;

  v3 = *(int **)(a1 + 52);
  v4 = *v3;
  result = (v3[1] - *v3) >> 2;
  if ( a2 < result )
    return (*(int (**)(uint32_t, int))(**(uint32_t **)(v4 + 4 * a2) + 220))(*(uint32_t *)(v4 + 4 * a2), a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eae9fd50  (binary VA: 0xe9fd50)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute_eae9fd50(int a1, unsigned int a2, int a3)
{
  int *v3;
  int v4;
  unsigned int result;

  v3 = *(int **)(a1 + 52);
  v4 = *v3;
  result = (v3[1] - *v3) >> 2;
  if ( a2 < result )
    return (*(int (**)(uint32_t, int))(**(uint32_t **)(v4 + 4 * a2) + 216))(*(uint32_t *)(v4 + 4 * a2), a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eae9fd90  (binary VA: 0xe9fd90)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute_eae9fd90(int a1, unsigned int a2, int a3)
{
  int *v3;
  int v4;
  unsigned int result;

  v3 = *(int **)(a1 + 52);
  v4 = *v3;
  result = (v3[1] - *v3) >> 2;
  if ( a2 < result )
    return (*(int (**)(uint32_t, int))(**(uint32_t **)(v4 + 4 * a2) + 184))(*(uint32_t *)(v4 + 4 * a2), a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eae9fdd0  (binary VA: 0xe9fdd0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute_eae9fdd0(int a1, unsigned int a2, int a3)
{
  int *v3;
  int v4;
  unsigned int result;

  v3 = *(int **)(a1 + 52);
  v4 = *v3;
  result = (v3[1] - *v3) >> 2;
  if ( a2 < result )
    return (*(int (**)(uint32_t, int))(**(uint32_t **)(v4 + 4 * a2) + 180))(*(uint32_t *)(v4 + 4 * a2), a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xe9fe10)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute(int a1, unsigned int a2, uint32_t *a3)
{
  int *v3;
  int v4;
  unsigned int result;

  v3 = *(int **)(a1 + 52);
  v4 = *v3;
  result = (v3[1] - *v3) >> 2;
  if ( a2 < result )
    return (*(int (**)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(**(uint32_t **)(v4 + 4 * a2) + 160))(
             *(uint32_t *)(v4 + 4 * a2),
             *a3,
             a3[1],
             a3[2],
             a3[3]);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xe9fe70)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, unsigned int a2, float a3)
{
  int *v3;
  int v4;
  unsigned int result;

  v3 = *((int **)self + 13);
  v4 = *v3;
  result = (v3[1] - *v3) >> 2;
  if ( a2 < result )
    return (*(int (**)(uint32_t, uint32_t))(**(uint32_t **)(v4 + 4 * a2) + 144))(
             *(uint32_t *)(v4 + 4 * a2),
             LODWORD(a3));
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xe9feb0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, unsigned int a2, int a3)
{
  int *v3;
  int v4;
  unsigned int result;

  v3 = *((int **)self + 13);
  v4 = *v3;
  result = (v3[1] - *v3) >> 2;
  if ( a2 < result )
    return (*(int (**)(uint32_t, int))(**(uint32_t **)(v4 + 4 * a2) + 140))(*(uint32_t *)(v4 + 4 * a2), a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xe9fef0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, unsigned int a2, bool a3)
{
  int *v3;
  int v4;
  unsigned int result;

  v3 = *((int **)self + 13);
  v4 = *v3;
  result = (v3[1] - *v3) >> 2;
  if ( a2 < result )
    return (*(int (**)(uint32_t, bool))(**(uint32_t **)(v4 + 4 * a2) + 168))(*(uint32_t *)(v4 + 4 * a2), a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xe9ff40)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, unsigned int a2, const wchar_t *a3)
{
  int *v3;
  int v4;
  unsigned int result;

  v3 = *((int **)self + 13);
  v4 = *v3;
  result = (v3[1] - *v3) >> 2;
  if ( a2 < result )
    return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(v4 + 4 * a2) + 152))(
             *(uint32_t *)(v4 + 4 * a2),
             a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xe9ff80)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, unsigned int a2, const char *a3)
{
  int *v3;
  int v4;
  unsigned int result;

  v3 = *((int **)self + 13);
  v4 = *v3;
  result = (v3[1] - *v3) >> 2;
  if ( a2 < result )
    return (*(int (**)(uint32_t, const char *))(**(uint32_t **)(v4 + 4 * a2) + 148))(*(uint32_t *)(v4 + 4 * a2), a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getBinaryData  (binary VA: 0xe9ffc0)
// Original: glitch::io::CAttributes::getBinaryData
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::getBinaryData(glitch::io::CAttributes::Self *self, unsigned int a2, void *a3, int a4)
{
  int *v4;
  int v5;
  unsigned int result;

  v4 = *((int **)self + 13);
  v5 = *v4;
  result = (v4[1] - *v4) >> 2;
  if ( a2 < result )
    return (*(int (**)(uint32_t, void *, int))(**(uint32_t **)(v5 + 4 * a2) + 44))(*(uint32_t *)(v5 + 4 * a2), a3, a4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getColorf  (binary VA: 0xea0000)
// Original: glitch::io::CAttributes::getColorf
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getColorf(glitch::io::CAttributes::Self *self, int a2, unsigned int a3)
{
  return (glitch::io::CAttributes::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ea0000)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getFloat  (binary VA: 0xea0090)
// Original: glitch::io::CAttributes::getFloat
// ----------------------------------------------------------------------------
long double glitch::io::CAttributes::getFloat(glitch::io::CAttributes::Self *self, unsigned int a2)
{
  long double result; // fst7
  uint32_t *v3;

  result = 0.0;
  v3 = *((uint32_t **)self + 13);
  if ( a2 < ((int32_t)(v3[1] - *v3)) >> 2 )
    return ((double (*)(uint32_t))*(uint32_t *)(**(uint32_t **)(*v3 + 4 * a2) + 16))(*(uint32_t *)(*v3 + 4 * a2));
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getInt  (binary VA: 0xea00d0)
// Original: glitch::io::CAttributes::getInt
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getInt(glitch::io::CAttributes::Self *self, unsigned int a2)
{
  int *v2;
  int v3;
  int v4;
  int result;

  v2 = *((int **)self + 13);
  v3 = *v2;
  v4 = v2[1] - *v2;
  result = 0;
  if ( a2 < v4 >> 2 )
    return (*(int (**)(uint32_t))(**(uint32_t **)(v3 + 4 * a2) + 12))(*(uint32_t *)(v3 + 4 * a2));
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getBool  (binary VA: 0xea0110)
// Original: glitch::io::CAttributes::getBool
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getBool(glitch::io::CAttributes::Self *self, unsigned int a2)
{
  int *v2;
  int v3;
  int v4;
  int result;

  v2 = *((int **)self + 13);
  v3 = *v2;
  v4 = v2[1] - *v2;
  result = 0;
  if ( a2 < v4 >> 2 )
    return (*(int (**)(uint32_t))(**(uint32_t **)(v3 + 4 * a2) + 40))(*(uint32_t *)(v3 + 4 * a2));
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getAttributeTypeString  (binary VA: 0xea0150)
// Original: glitch::io::CAttributes::getAttributeTypeString
// ----------------------------------------------------------------------------
void * glitch::io::CAttributes::getAttributeTypeString(glitch::io::CAttributes::Self *self, unsigned int a2)
{
  int *v2;
  int v3;
  int v4;
  void *result;

  v2 = *((int **)self + 13);
  v3 = *v2;
  v4 = v2[1] - *v2;
  result = &unk_1CB9E1C;
  if ( a2 < v4 >> 2 )
    return (void *)(*(int (**)(uint32_t))(**(uint32_t **)(v3 + 4 * a2) + 272))(*(uint32_t *)(v3 + 4 * a2));
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getAttributeType  (binary VA: 0xea01b0)
// Original: glitch::io::CAttributes::getAttributeType
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getAttributeType(glitch::io::CAttributes::Self *self, unsigned int a2)
{
  int *v2;
  int v3;
  int v4;
  int result;

  v2 = *((int **)self + 13);
  v3 = *v2;
  v4 = v2[1] - *v2;
  result = 31;
  if ( a2 < v4 >> 2 )
    return (*(int (**)(uint32_t))(**(uint32_t **)(v3 + 4 * a2) + 268))(*(uint32_t *)(v3 + 4 * a2));
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getVector4d  (binary VA: 0xea02b0)
// Original: glitch::io::CAttributes::getVector4d
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getVector4d(glitch::io::CAttributes::Self *self, int a2, unsigned int a3)
{
  glitch::io::CAttributes::Self *result;
  uint32_t *v4;

  result = self;
  v4 = *(uint32_t **)(a2 + 52);
  if ( a3 < ((int32_t)(v4[1] - *v4)) >> 2 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, uint32_t))(**(uint32_t **)(*v4 + 4 * a3) + 52))(
      self,
      *(uint32_t *)(*v4 + 4 * a3));
    return self;
  }
  else
  {
    _mm_storel_ps((double *)self, g4_m128_from<__m128>(0LL));
    _mm_storel_ps((double *)self + 1, g4_m128_from<__m128>(0LL));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xea0330)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::setAttribute(int a1, int a2, uint32_t *a3)
{
  int *v3;
  int v4;
  int result;
  int *v6;
  int v7;
  int v8;
  int (*v9)(int *, uint32_t *);
  uint32_t v10[9];

  if ( a2 >= 0 )
  {
    v3 = *(int **)(a1 + 52);
    v4 = *v3;
    result = (v3[1] - *v3) >> 2;
    if ( a2 < result )
    {
      v6 = *(int **)(v4 + 4 * a2);
      v7 = *v6;
      v10[0] = *a3;
      v10[1] = a3[1];
      v10[2] = a3[2];
      v10[3] = a3[3];
      v8 = a3[4];
      v9 = *(int (**)(int *, uint32_t *))(v7 + 232);
      v10[5] = a3[5];
      v10[4] = v8;
      return v9(v6, v10);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xea03a0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, int a2, const glitch::core::triangle3d<float> *a3)
{
  int *v3;
  int v4;
  int result;
  int *v6;
  int v7;
  int v8;
  int (*v9)(int *, uint32_t *);
  uint32_t v10[12];

  if ( a2 >= 0 )
  {
    v3 = *((int **)self + 13);
    v4 = *v3;
    result = (v3[1] - *v3) >> 2;
    if ( a2 < result )
    {
      v6 = *(int **)(v4 + 4 * a2);
      v7 = *v6;
      v10[0] = *(uint32_t *)a3;
      v10[1] = *((uint32_t *)a3 + 1);
      v10[2] = *((uint32_t *)a3 + 2);
      v10[3] = *((uint32_t *)a3 + 3);
      v10[4] = *((uint32_t *)a3 + 4);
      v10[5] = *((uint32_t *)a3 + 5);
      v10[6] = *((uint32_t *)a3 + 6);
      v8 = *((uint32_t *)a3 + 7);
      v9 = *(int (**)(int *, uint32_t *))(v7 + 208);
      v10[8] = *((uint32_t *)a3 + 8);
      v10[7] = v8;
      return v9(v6, v10);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eaea0430  (binary VA: 0xea0430)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::setAttribute_eaea0430(int a1, int a2, uint32_t *a3)
{
  int *v3;
  int v4;
  int result;
  int *v6;
  int v7;
  int v8;
  int (*v9)(int *, uint32_t *);
  uint32_t v10[7];

  if ( a2 >= 0 )
  {
    v3 = *(int **)(a1 + 52);
    v4 = *v3;
    result = (v3[1] - *v3) >> 2;
    if ( a2 < result )
    {
      v6 = *(int **)(v4 + 4 * a2);
      v7 = *v6;
      v10[0] = *a3;
      v10[1] = a3[1];
      v8 = a3[3];
      v10[2] = a3[2];
      v9 = *(int (**)(int *, uint32_t *))(v7 + 248);
      v10[3] = v8;
      return v9(v6, v10);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eaea0490  (binary VA: 0xea0490)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::setAttribute_eaea0490(int a1, int a2, uint32_t *a3)
{
  int *v3;
  int v4;
  int result;
  int *v6;
  int v7;
  int v8;
  int (*v9)(int *, uint32_t *);
  uint32_t v10[9];

  if ( a2 >= 0 )
  {
    v3 = *(int **)(a1 + 52);
    v4 = *v3;
    result = (v3[1] - *v3) >> 2;
    if ( a2 < result )
    {
      v6 = *(int **)(v4 + 4 * a2);
      v7 = *v6;
      v10[0] = *a3;
      v10[1] = a3[1];
      v10[2] = a3[2];
      v10[3] = a3[3];
      v8 = a3[4];
      v9 = *(int (**)(int *, uint32_t *))(v7 + 244);
      v10[5] = a3[5];
      v10[4] = v8;
      return v9(v6, v10);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getMatrix2  (binary VA: 0xea0500)
// Original: glitch::io::CAttributes::getMatrix2
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getMatrix2(glitch::io::CAttributes::Self *self, int a2, unsigned int a3)
{
  glitch::io::CAttributes::Self *result;
  uint32_t *v4;

  result = self;
  v4 = *(uint32_t **)(a2 + 52);
  if ( a3 < ((int32_t)(v4[1] - *v4)) >> 2 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, int))(**(uint32_t **)(*v4 + 4 * a3) + 64))(self, (int)(uintptr_t)(*(uint32_t **)(*v4 + 4 * a3)));
    return self;
  }
  else
  {
    _mm_storel_ps((double *)self, G4_BITCAST<__m128>(xmmword_1C7C320));
    _mm_storeh_ps((double *)self + 1, G4_BITCAST<__m128>(xmmword_1C7C320));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getMatrix3  (binary VA: 0xea0580)
// Original: glitch::io::CAttributes::getMatrix3
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getMatrix3(glitch::io::CAttributes::Self *self, int a2, unsigned int a3)
{
  glitch::io::CAttributes::Self *result;
  uint32_t *v4;

  result = self;
  v4 = *(uint32_t **)(a2 + 52);
  if ( a3 < ((int32_t)(v4[1] - *v4)) >> 2 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, int))(**(uint32_t **)(*v4 + 4 * a3) + 68))(self, (int)(uintptr_t)(*(uint32_t **)(*v4 + 4 * a3)));
    return self;
  }
  else
  {
    *(uint32_t *)self = 1065353216;
    *((uint32_t *)self + 1) = 0;
    *((uint32_t *)self + 2) = 0;
    *((uint32_t *)self + 3) = 0;
    *((uint32_t *)self + 4) = 1065353216;
    *((uint32_t *)self + 5) = 0;
    *((uint32_t *)self + 6) = 0;
    *((uint32_t *)self + 7) = 0;
    *((uint32_t *)self + 8) = 1065353216;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getVector4di  (binary VA: 0xea0620)
// Original: glitch::io::CAttributes::getVector4di
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getVector4di(glitch::io::CAttributes::Self *self, int a2, unsigned int a3)
{
  glitch::io::CAttributes::Self *result;
  uint32_t *v4;

  result = self;
  v4 = *(uint32_t **)(a2 + 52);
  if ( a3 < ((int32_t)(v4[1] - *v4)) >> 2 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, uint32_t))(**(uint32_t **)(*v4 + 4 * a3) + 92))(
      self,
      *(uint32_t *)(*v4 + 4 * a3));
    return self;
  }
  else
  {
    *(__m128i *)self = g4_m128_from<__m128i>(0LL);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eaea0690  (binary VA: 0xea0690)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute_eaea0690(int a1, unsigned int a2, uint32_t *a3)
{
  int *v3;
  int v4;
  unsigned int result;
  int *v6;
  int v7;
  int v8;
  int (*v9)(int *, uint32_t *);
  uint32_t v10[7];

  v3 = *(int **)(a1 + 52);
  v4 = *v3;
  result = (v3[1] - *v3) >> 2;
  if ( a2 < result )
  {
    v6 = *(int **)(v4 + 4 * a2);
    v7 = *v6;
    v10[0] = *a3;
    v10[1] = a3[1];
    v8 = a3[3];
    v10[2] = a3[2];
    v9 = *(int (**)(int *, uint32_t *))(v7 + 188);
    v10[3] = v8;
    return v9(v6, v10);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eaea06f0  (binary VA: 0xea06f0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute_eaea06f0(int a1, unsigned int a2, uint32_t *a3)
{
  int *v3;
  int v4;
  unsigned int result;
  int *v6;
  int v7;
  uint32_t v8[5];

  v3 = *(int **)(a1 + 52);
  v4 = *v3;
  result = (v3[1] - *v3) >> 2;
  if ( a2 < result )
  {
    v6 = *(int **)(v4 + 4 * a2);
    v7 = *v6;
    v8[0] = *a3;
    v8[1] = a3[1];
    return (*(int (**)(int *, uint32_t *))(v7 + 212))(v6, v8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eaea0740  (binary VA: 0xea0740)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::setAttribute_eaea0740(int a1, int a2, uint32_t *a3)
{
  int *v3;
  int v4;
  int result;
  int *v6;
  int v7;
  int v8;
  int (*v9)(int *, uint32_t *);
  uint32_t v10[7];

  if ( a2 >= 0 )
  {
    v3 = *(int **)(a1 + 52);
    v4 = *v3;
    result = (v3[1] - *v3) >> 2;
    if ( a2 < result )
    {
      v6 = *(int **)(v4 + 4 * a2);
      v7 = *v6;
      v10[0] = *a3;
      v10[1] = a3[1];
      v8 = a3[3];
      v10[2] = a3[2];
      v9 = *(int (**)(int *, uint32_t *))(v7 + 224);
      v10[3] = v8;
      return v9(v6, v10);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eaea07a0  (binary VA: 0xea07a0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::setAttribute_eaea07a0(int a1, unsigned int a2, uint32_t *a3)
{
  int *v3;
  int v4;
  unsigned int result;
  int *v6;
  int v7;
  uint32_t v8[5];

  v3 = *(int **)(a1 + 52);
  v4 = *v3;
  result = (v3[1] - *v3) >> 2;
  if ( a2 < result )
  {
    v6 = *(int **)(v4 + 4 * a2);
    v7 = *v6;
    v8[0] = *a3;
    v8[1] = a3[1];
    return (*(int (**)(int *, uint32_t *))(v7 + 176))(v6, v8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::releaseUnusedPoolHandles  (binary VA: 0xea0d80)
// Original: glitch::io::CGlfFileSystem::releaseUnusedPoolHandles
// ----------------------------------------------------------------------------
int glitch::io::CGlfFileSystem::releaseUnusedPoolHandles(glitch::io::CGlfFileSystem::Self *self)
{
  glitch::io::CZipReader::Self **v1;
  glitch::io::CZipReader::Self **v2;
  int i;
  glitch::io::CZipReader::Self *v4;

  glf::ReadWriteSpinLock::writeLockImpl((glf::ReadWriteSpinLock::Self *)&glitch::io::CGlfFileSystem::RWLock, 0xFFFFFFFF);
  v1 = *((glitch::io::CZipReader::Self ***)self + 2);
  v2 = *((glitch::io::CZipReader::Self ***)self + 3);
  for ( i = 0; v2 != v1; i += glitch::io::CZipReader::releaseUnusedPoolHandles(v4) )
    v4 = *v1++;
  glf::ReadWriteSpinLock::writeUnlock((glf::ReadWriteSpinLock::Self *)&glitch::io::CGlfFileSystem::RWLock);
  return i;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::findAttribute  (binary VA: 0xea2a00)
// Original: glitch::io::CAttributes::findAttribute
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::findAttribute(glitch::io::CAttributes::Self *self, char *s)
{
  int *v2;
  int v3;
  int result;
  int v5;
  size_t v6;
  size_t v7;
  size_t n;
  int v9;
  int v10;

  v2 = *((int **)self + 13);
  v9 = *v2;
  v3 = v2[1] - *v2;
  result = -1;
  v10 = v3 >> 2;
  if ( v3 >> 2 != 0 )
  {
    v5 = 0;
    v6 = strlen(s);
    do
    {
      v7 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9 + 4 * v5) + 8) - 12);
      n = v7;
      if ( v6 <= v7 )
        n = v6;
      if ( memcmp(*(const void **)(*(uint32_t *)(v9 + 4 * v5) + 8), s, n) == 0 && v6 == v7 )
        return v5;
      ++v5;
    }
    while ( v5 != v10 );
    return -1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::getFileDir  (binary VA: 0xea3910)
// Original: glitch::io::CGlfFileSystem::getFileDir
// ----------------------------------------------------------------------------
char ** glitch::io::CGlfFileSystem::getFileDir(char **self, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *a2, uint8_t **a3)
{
  uint8_t *src;
  unsigned int v4;
  int v5;
  int v6;
  uint8_t *v8;
  int v9;
  void *dest;
  size_t n;

  src = *a3;
  v4 = *((uint32_t *)*a3 - 3);
  v5 = v4 - 1;
  v6 = v4 - 1;
  if ( v4 != 0 )
  {
    while ( src[v6] != 47 )
    {
      if ( v6 == 0 )
      {
        v6 = -1;
        break;
      }
      --v6;
    }
    while ( src[v5] != 92 )
    {
      if ( v5 == 0 )
      {
        if ( v6 <= -1 )
          v6 = -1;
        if ( v6 >= v4 )
          goto LABEL_2;
LABEL_14:
        v8 = &src[v6];
        if ( src == v8 )
        {
          *self = (char *)(uintptr_t)(byte_20D3E78);
        }
        else
        {
          n = v8 - src;
          v9 = sub_EA0970(v8 - src, 0);
          dest = (void *)(v9 + 12);
          if ( n == 1 )
          {
            *(uint8_t *)(v9 + 12) = *src;
          }
          else
          {
            memcpy(dest, src, n);
            dest = (void *)(v9 + 12);
          }
          if ( (int *)v9 != (int *)(uintptr_t)(&dword_20D3E6C) )
          {
            *(uint32_t *)(v9 + 8) = 0;
            *(uint32_t *)v9 = n;
            *(uint8_t *)(v9 + n + 12) = 0;
          }
          *self = (char *)dest;
        }
        return self;
      }
      --v5;
    }
    if ( v5 >= v6 )
      v6 = v5;
    if ( v6 < v4 )
      goto LABEL_14;
  }
LABEL_2:
  sub_EA19F0(self, ".");
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::createAndWriteTempFile  (binary VA: 0xea4cd0)
// Original: glitch::io::CGlfFileSystem::createAndWriteTempFile
// ----------------------------------------------------------------------------
glitch::io::CGlfFileSystem::Self * glitch::io::CGlfFileSystem::createAndWriteTempFile(glitch::io::CGlfFileSystem::Self *self)
{
  *(uint32_t *)self = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::createXMLWriter  (binary VA: 0xea4ce0)
// Original: glitch::io::CGlfFileSystem::createXMLWriter
// ----------------------------------------------------------------------------
int * glitch::io::CGlfFileSystem::createXMLWriter(int *a1, int a2, int *a3)
{
  int v3;

  v3 = opNew(0x14u);
  glitch::io::CXMLWriter::Construct(v3, a3, 0);
  *a1 = v3;
  if ( v3 != 0 )
    sub_8B1B00((volatile int32_t *)(v3 + 4));
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getLight  (binary VA: 0xea4de0)
// Original: glitch::io::CAttributes::getLight
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getLight(glitch::io::CAttributes::Self *self, int a2, unsigned int a3)
{
  glitch::io::CAttributes::Self *result;
  uint32_t *v4;

  result = self;
  v4 = *(uint32_t **)(a2 + 52);
  if ( a3 < ((int32_t)(v4[1] - *v4)) >> 2 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, int))(**(uint32_t **)(*v4 + 4 * a3) + 128))(self, (int)(uintptr_t)(*(uint32_t **)(*v4 + 4 * a3)));
    return self;
  }
  else
  {
    *(uint32_t *)self = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getTexture  (binary VA: 0xea4ec0)
// Original: glitch::io::CAttributes::getTexture
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getTexture(glitch::io::CAttributes::Self *self, int a2, unsigned int a3)
{
  glitch::io::CAttributes::Self *result;
  uint32_t *v4;

  result = self;
  v4 = *(uint32_t **)(a2 + 52);
  if ( a3 < ((int32_t)(v4[1] - *v4)) >> 2 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, int))(**(uint32_t **)(*v4 + 4 * a3) + 124))(self, (int)(uintptr_t)(*(uint32_t **)(*v4 + 4 * a3)));
    return self;
  }
  else
  {
    *(uint32_t *)self = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::createXMLWriter  (binary VA: 0xea5a70)
// Original: glitch::io::CGlfFileSystem::createXMLWriter
// ----------------------------------------------------------------------------
glitch::io::CGlfFileSystem::Self * glitch::io::CGlfFileSystem::createXMLWriter(glitch::io::CGlfFileSystem::Self *self, const char *a2)
{
  typedef volatile int32_t *_g4_t_v3;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v3)) > _g4_s0 ? (4u + sizeof(_g4_t_v3)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 4u);

  (*(void (**)(volatile int32_t **, int, int, int, int))(*(uint32_t *)a2 + 20))(&v3, (int)(uintptr_t)((uint32_t *)a2), (int)(uintptr_t)(a3), 0, 0);
  (*(void (**)(glitch::io::CGlfFileSystem::Self *))(*(uint32_t *)a2 + 100))(self);
  if ( v3 != nullptr )
    sub_5459C0(v3);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLAttributesReader::Destroy  (binary VA: 0xea5b00)
// Original: glitch::io::CXMLAttributesReader::~CXMLAttributesReader
// ----------------------------------------------------------------------------
void glitch::io::CXMLAttributesReader::Destroy(volatile int32_t **self)
{
  *self = (volatile int32_t *)((uint32_t)(uintptr_t)&off_20826B0);
  if ( *(self + 1) != nullptr )
    sub_5459C0(*(self + 1));
  *self = (volatile int32_t *)((uint32_t)(uintptr_t)&off_2082740);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLAttributesReader::Destroy_eaea5b50  (binary VA: 0xea5b50)
// Original: glitch::io::CXMLAttributesReader::~CXMLAttributesReader
// ----------------------------------------------------------------------------
void glitch::io::CXMLAttributesReader::Destroy_eaea5b50(volatile int32_t **self)
{
  glitch::io::CXMLAttributesReader::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLAttributesWriter::Destroy  (binary VA: 0xea5b90)
// Original: glitch::io::CXMLAttributesWriter::~CXMLAttributesWriter
// ----------------------------------------------------------------------------
void glitch::io::CXMLAttributesWriter::Destroy(volatile int32_t **self)
{
  *self = (volatile int32_t *)((uint32_t)(uintptr_t)&off_20826C8);
  if ( *(self + 1) != nullptr )
    sub_5459C0(*(self + 1));
  *self = (volatile int32_t *)((uint32_t)(uintptr_t)&off_2082720);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLAttributesWriter::Destroy_eaea5be0  (binary VA: 0xea5be0)
// Original: glitch::io::CXMLAttributesWriter::~CXMLAttributesWriter
// ----------------------------------------------------------------------------
void glitch::io::CXMLAttributesWriter::Destroy_eaea5be0(volatile int32_t **self)
{
  glitch::io::CXMLAttributesWriter::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::addFolderFileArchive  (binary VA: 0xea5c90)
// Original: glitch::io::CGlfFileSystem::addFolderFileArchive
// ----------------------------------------------------------------------------
int glitch::io::CGlfFileSystem::addFolderFileArchive(volatile int32_t ***self, char *a2, bool a3, bool a4)
{
  glitch::io::CGlfFileSystem::Self *v4;
  volatile int32_t *v5;
  int v6;
  volatile int32_t **v7;
  int v8;
  unsigned int v10;
  int v11;
  volatile int32_t **v12;
  volatile int32_t **v13;
  volatile int32_t **v14;
  volatile int32_t *v15;
  bool v16;
  volatile int32_t **v17;
  volatile int32_t **v18;
  volatile int32_t **v19;
  volatile int32_t **v20;
  volatile int32_t *v21;
  int v22;
  volatile int32_t **v23;
  volatile int32_t *v24;
  volatile int32_t **v25;
  int v26;
  int v27;
  volatile int32_t **v28;
  size_t v29;
  volatile int32_t *v30;
  volatile int32_t *v31;
  volatile int32_t **v32;
  glitch::io::CGlfFileSystem::Self *v33;
  int *v34;
  int v35;

  v4 = (glitch::io::CGlfFileSystem::Self *)self;
  glf::ReadWriteSpinLock::writeLockImpl((glf::ReadWriteSpinLock::Self *)&glitch::io::CGlfFileSystem::RWLock, 0xFFFFFFFF);
  v5 = (volatile int32_t *)opNew(0x34u);
  v6 = 0;
  glitch::io::CUnZipReader::Construct(
    (glitch::io::CUnZipReader::Self *)v5,
    (glitch::io::IFileSystem::Self *)self,
    a2,
    a3,
    a4,
    false);
  if ( v5 != nullptr )
  {
    sub_8B1B00(v5 + 1);
    v7 = *(self + 9);
    if ( v7 == *(self + 10) )
    {
      v10 = v7 - *(self + 8);
      v29 = 4;
      if ( v10 != 0 )
      {
        if ( v10 <= 2 * v10 )
        {
          v26 = -4;
          if ( 2 * v10 <= 0x3FFFFFFF )
            v26 = 8 * v10;
          v29 = v26;
        }
        else
        {
          v29 = 0xFFFFFFFC;
        }
      }
      v27 = v7 - *(self + 8);
      v11 = sub_4EBDC0(v29);
      v35 = v11;
      v12 = (volatile int32_t **)(v11 + 4 * v27);
      if ( v12 != nullptr )
      {
        *v12 = v5;
        sub_8B1B00(v5 + 1);
        v11 = v35;
      }
      if ( v7 != *(self + 8) )
      {
        v30 = v5;
        v13 = *(self + 8);
        v14 = (volatile int32_t **)v11;
        do
        {
          if ( v14 != nullptr )
          {
            v15 = *v13;
            v16 = *v13 == nullptr;
            *v14 = *v13;
            if ( !v16 )
              sub_8B1B00(v15 + 1);
          }
          ++v13;
          ++v14;
        }
        while ( v7 != v13 );
        v11 = (int)(uintptr_t)(v14);
        v5 = v30;
        v4 = (glitch::io::CGlfFileSystem::Self *)self;
      }
      v17 = *((volatile int32_t ***)v4 + 9);
      v18 = (volatile int32_t **)(v11 + 4);
      if ( v7 != v17 )
      {
        v31 = v5;
        v33 = v4;
        v19 = v18;
        v20 = *((volatile int32_t ***)v4 + 9);
        do
        {
          if ( v19 != nullptr )
          {
            v21 = *v7;
            v16 = *v7 == nullptr;
            *v19 = *v7;
            if ( !v16 )
              sub_8B1B00(v21 + 1);
          }
          ++v7;
          ++v19;
        }
        while ( v20 != v7 );
        v4 = v33;
        v18 = v19;
        v5 = v31;
        v17 = *((volatile int32_t ***)v33 + 9);
      }
      v22 = *((uint32_t *)v4 + 8);
      v23 = (volatile int32_t **)v22;
      if ( v17 != (volatile int32_t **)v22 )
      {
        v34 = (int *)v4;
        v32 = v18;
        v24 = v5;
        v25 = v17;
        do
        {
          if ( *v23 != nullptr )
            sub_5459C0(*v23);
          ++v23;
        }
        while ( v25 != v23 );
        v5 = v24;
        v4 = (glitch::io::CGlfFileSystem::Self *)v34;
        v18 = v32;
        v22 = v34[8];
      }
      if ( v22 != 0 )
      {
        v28 = v18;
        gll_operator_delete_arr(v22);
        v18 = v28;
      }
      *((uint32_t *)v4 + 9) = (uint32_t)(uintptr_t)(v18);
      *((uint32_t *)v4 + 8) = v35;
      *((uint32_t *)v4 + 10) = v35 + v29;
    }
    else
    {
      v8 = 0;
      if ( v7 != nullptr )
      {
        *v7 = v5;
        sub_8B1B00(v5 + 1);
        v8 = (int)(uintptr_t)(*(self + 9));
      }
      *(self + 9) = (volatile int32_t **)(v8 + 4);
    }
    v6 = 1;
    sub_5459C0(v5);
  }
  glf::ReadWriteSpinLock::writeUnlock((glf::ReadWriteSpinLock::Self *)&glitch::io::CGlfFileSystem::RWLock);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::clear  (binary VA: 0xea6020)
// Original: glitch::io::CGlfFileSystem::clear
// ----------------------------------------------------------------------------
volatile int32_t ** glitch::io::CGlfFileSystem::clear(glitch::io::CGlfFileSystem::Self *self)
{
  volatile int32_t **v1;
  volatile int32_t **v2;
  volatile int32_t **v3;
  volatile int32_t **v4;
  volatile int32_t **v5;
  volatile int32_t **v6;
  volatile int32_t **v8;
  volatile int32_t **v9;
  volatile int32_t **v10;

  v1 = *((volatile int32_t ***)self + 3);
  v8 = *((volatile int32_t ***)self + 2);
  if ( v8 != v1 )
  {
    v2 = *((volatile int32_t ***)self + 2);
    do
    {
      if ( *v2 != nullptr )
        sub_5459C0(*v2);
      ++v2;
    }
    while ( v1 != v2 );
  }
  v3 = *((volatile int32_t ***)self + 6);
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v8);
  v9 = *((volatile int32_t ***)self + 5);
  if ( v9 != v3 )
  {
    v4 = *((volatile int32_t ***)self + 5);
    do
    {
      if ( *v4 != nullptr )
        sub_5459C0(*v4);
      ++v4;
    }
    while ( v3 != v4 );
  }
  v5 = *((volatile int32_t ***)self + 9);
  *((uint32_t *)self + 6) = (uint32_t)(uintptr_t)(v9);
  v10 = *((volatile int32_t ***)self + 8);
  if ( v10 != v5 )
  {
    v6 = *((volatile int32_t ***)self + 8);
    do
    {
      if ( *v6 != nullptr )
        sub_5459C0(*v6);
      ++v6;
    }
    while ( v5 != v6 );
  }
  *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(v10);
  return v10;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::Destroy  (binary VA: 0xea60d0)
// Original: glitch::io::CGlfFileSystem::~CGlfFileSystem
// ----------------------------------------------------------------------------
void glitch::io::CGlfFileSystem::Destroy(volatile int32_t ***self)
{
  volatile int32_t **v1;
  volatile int32_t **v2;
  volatile int32_t **v3;
  volatile int32_t **v4;
  volatile int32_t **v5;
  volatile int32_t **v6;

  *self = (volatile int32_t **)((uint32_t)(uintptr_t)&off_2082448);
  glitch::io::CGlfFileSystem::clear((glitch::io::CGlfFileSystem::Self *)self);
  v1 = *(self + 9);
  v2 = *(self + 8);
  if ( v1 != v2 )
  {
    do
    {
      if ( *v2 != nullptr )
        sub_5459C0(*v2);
      ++v2;
    }
    while ( v1 != v2 );
    v2 = *(self + 8);
  }
  if ( v2 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v2));
  v3 = *(self + 6);
  v4 = *(self + 5);
  if ( v3 != v4 )
  {
    do
    {
      if ( *v4 != nullptr )
        sub_5459C0(*v4);
      ++v4;
    }
    while ( v3 != v4 );
    v4 = *(self + 5);
  }
  if ( v4 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v4));
  v5 = *(self + 3);
  v6 = *(self + 2);
  if ( v5 != v6 )
  {
    do
    {
      if ( *v6 != nullptr )
        sub_5459C0(*v6);
      ++v6;
    }
    while ( v5 != v6 );
    v6 = *(self + 2);
  }
  if ( v6 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v6));
  *self = (volatile int32_t **)&off_20483C0;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::Destroy_eaea61a0  (binary VA: 0xea61a0)
// Original: glitch::io::CGlfFileSystem::~CGlfFileSystem
// ----------------------------------------------------------------------------
void glitch::io::CGlfFileSystem::Destroy_eaea61a0(volatile int32_t ***self)
{
  glitch::io::CGlfFileSystem::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::removeFileArchive  (binary VA: 0xea61e0)
// Original: glitch::io::CGlfFileSystem::removeFileArchive
// ----------------------------------------------------------------------------
int glitch::io::CGlfFileSystem::removeFileArchive(glitch::io::CGlfFileSystem::Self *self, char *s1)
{
  int v2;
  int v3;
  int v4;
  const char *s2;
  int v6;
  int v7;
  int v8;
  int v9;
  volatile int32_t *v10;
  int v11;
  volatile int32_t *v12;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  volatile int32_t *v19;
  int v20;
  int v21;
  const char *v22;
  int v23;
  int v24;
  int v25;
  int v26;
  volatile int32_t *v27;
  int v28;
  int v29;
  int v30;

  glf::ReadWriteSpinLock::writeLockImpl((glf::ReadWriteSpinLock::Self *)&glitch::io::CGlfFileSystem::RWLock, 0xFFFFFFFF);
  v2 = *((uint32_t *)self + 2);
  v28 = *((uint32_t *)self + 3);
  if ( v2 == v28 )
  {
LABEL_18:
    v14 = *((uint32_t *)self + 5);
    v29 = *((uint32_t *)self + 6);
    if ( v14 == v29 )
    {
LABEL_19:
      v11 = 0;
      v15 = *((uint32_t *)self + 8);
      v30 = *((uint32_t *)self + 9);
      if ( v15 == v30 )
        goto LABEL_17;
      while ( 1 )
      {
        v16 = v15;
        if ( strcmp(s1, *(const char **)(*(uint32_t *)v15 + 48)) == 0 )
          break;
        v15 += 4;
        if ( v30 == v15 )
        {
          v11 = 0;
          goto LABEL_17;
        }
      }
      if ( v30 != v15 + 4 )
      {
        v17 = (v30 - (v15 + 4)) >> 2;
        if ( v17 > 0 )
        {
          do
          {
            v18 = *(uint32_t *)(v16 + 4);
            if ( v18 != 0 )
              sub_8B1B00((volatile int32_t *)(v18 + 4));
            v19 = *(volatile int32_t **)v16;
            *(uint32_t *)v16 = v18;
            if ( v19 != nullptr )
              sub_5459C0(v19);
            v16 += 4;
            --v17;
          }
          while ( v17 != 0 );
          v30 = *((uint32_t *)self + 9);
        }
      }
      v11 = 1;
      *((uint32_t *)self + 9) = v30 - 4;
      v12 = *(volatile int32_t **)(v30 - 4);
      if ( v12 == nullptr )
        goto LABEL_17;
LABEL_16:
      sub_5459C0(v12);
      goto LABEL_17;
    }
    while ( 1 )
    {
      v20 = v14;
      v21 = *(uint32_t *)(*(uint32_t *)v14 + 8);
      v22 = nullptr;
      if ( v21 != 0 )
        v22 = (const char *)(*(int (**)(uint32_t))(*(uint32_t *)v21 + 40))(*(uint32_t *)(*(uint32_t *)v14 + 8));
      if ( strcmp(s1, v22) == 0 )
        break;
      v14 += 4;
      if ( v29 == v14 )
        goto LABEL_19;
    }
    v23 = v14 + 4;
    v24 = *((uint32_t *)self + 6);
    if ( v24 != v23 )
    {
      v25 = (v24 - v23) >> 2;
      if ( v25 > 0 )
      {
        do
        {
          v26 = *(uint32_t *)(v20 + 4);
          if ( v26 != 0 )
            sub_8B1B00((volatile int32_t *)(v26 + 4));
          v27 = *(volatile int32_t **)v20;
          *(uint32_t *)v20 = v26;
          if ( v27 != nullptr )
            sub_5459C0(v27);
          v20 += 4;
          --v25;
        }
        while ( v25 != 0 );
        v24 = *((uint32_t *)self + 6);
      }
    }
    v11 = 1;
    *((uint32_t *)self + 6) = v24 - 4;
    v12 = *(volatile int32_t **)(v24 - 4);
    if ( v12 != nullptr )
      goto LABEL_16;
  }
  else
  {
    while ( 1 )
    {
      v3 = v2;
      v4 = *(uint32_t *)(*(uint32_t *)v2 + 8);
      s2 = nullptr;
      if ( v4 != 0 )
        s2 = (const char *)(*(int (**)(uint32_t))(*(uint32_t *)v4 + 40))(*(uint32_t *)(*(uint32_t *)v2 + 8));
      if ( strcmp(s1, s2) == 0 )
        break;
      v2 += 4;
      if ( v28 == v2 )
        goto LABEL_18;
    }
    v6 = v2 + 4;
    v7 = *((uint32_t *)self + 3);
    if ( v7 != v6 )
    {
      v8 = (v7 - v6) >> 2;
      if ( v8 > 0 )
      {
        do
        {
          v9 = *(uint32_t *)(v3 + 4);
          if ( v9 != 0 )
            sub_8B1B00((volatile int32_t *)(v9 + 4));
          v10 = *(volatile int32_t **)v3;
          *(uint32_t *)v3 = v9;
          if ( v10 != nullptr )
            sub_5459C0(v10);
          v3 += 4;
          --v8;
        }
        while ( v8 != 0 );
        v7 = *((uint32_t *)self + 3);
      }
    }
    v11 = 1;
    *((uint32_t *)self + 3) = v7 - 4;
    v12 = *(volatile int32_t **)(v7 - 4);
    if ( v12 != nullptr )
      goto LABEL_16;
  }
LABEL_17:
  glf::ReadWriteSpinLock::writeUnlock((glf::ReadWriteSpinLock::Self *)&glitch::io::CGlfFileSystem::RWLock);
  return v11;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::createXMLReader  (binary VA: 0xea6460)
// Original: glitch::io::CGlfFileSystem::createXMLReader
// ----------------------------------------------------------------------------
volatile int32_t ** glitch::io::CGlfFileSystem::createXMLReader(volatile int32_t **self, const char *a2)
{
  const char *v2;
  volatile int32_t **v3;
  volatile int32_t *v4;
  bool v5;
  typedef volatile int32_t *_g4_t_v7;
  typedef volatile int32_t *_g4_t_v8[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v8)) > _g4_s1 ? (12u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);

  v8[3] = (volatile int32_t *)&self;
  v2 = a2;
  v3 = self;
  (*(void (**)(volatile int32_t **))(*(uint32_t *)a2 + 12))(&v7);
  if ( v7 != nullptr )
  {
    (*(void (**)(volatile int32_t **))(*(uint32_t *)v2 + 84))(v8);
    v4 = v8[0];
    v5 = v8[0] == nullptr;
    *v3 = v8[0];
    if ( !v5 )
    {
      sub_8B1B00(v4 + 1);
      if ( v8[0] != nullptr )
        sub_5459C0(v8[0]);
    }
    if ( v7 != nullptr )
      sub_5459C0(v7);
  }
  else
  {
    *v3 = nullptr;
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::addZipFileArchive  (binary VA: 0xea6520)
// Original: glitch::io::CGlfFileSystem::addZipFileArchive
// ----------------------------------------------------------------------------
int glitch::io::CGlfFileSystem::addZipFileArchive(glitch::io::CGlfFileSystem::Self *self, const char *a2, bool a3, bool a4, unsigned int a5)
{
  glitch::io::CGlfFileSystem::Self *v5;
  int v6;
  volatile int32_t *v7;
  int *v8;
  int v9;
  unsigned int v11;
  int v12;
  volatile int32_t **v13;
  int *v14;
  int *v15;
  int *v16;
  int v17;
  bool v18;
  volatile int32_t **v19;
  volatile int32_t **v20;
  volatile int32_t **v21;
  volatile int32_t *v22;
  int v23;
  volatile int32_t **v24;
  unsigned int v25;
  int v26;
  bool v27; // cc
  int v28;
  typedef volatile int32_t **_g4_t_v29;
  typedef volatile int32_t **_g4_t_v30;
  typedef glitch::io::CGlfFileSystem::Self *_g4_t_v31;
  typedef glitch::io::CGlfFileSystem::Self *_g4_t_v32;
  typedef int _g4_t_v33;
  typedef bool _g4_t_v34;
  typedef int _g4_t_v35;
  typedef unsigned int _g4_t_v36;
  typedef volatile int32_t *_g4_t_v37;
  typedef unsigned int _g4_t_v38;
  typedef unsigned int _g4_t_v39;
  typedef unsigned int _g4_t_v40;
  typedef bool _g4_t_v41;
  typedef size_t _g4_t_v42;
  typedef uint8_t _g4_t_v43;
  typedef unsigned int _g4_t_v44;
  typedef volatile int32_t **_g4_t_v45;
  typedef volatile int32_t **_g4_t_v46;
  typedef uint32_t _g4_t_v47[7];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v29)) > _g4_s0 ? (4u + sizeof(_g4_t_v29)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v30)) > _g4_s1 ? (4u + sizeof(_g4_t_v30)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v31)) > _g4_s2 ? (12u + sizeof(_g4_t_v31)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v32)) > _g4_s3 ? (12u + sizeof(_g4_t_v32)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v33)) > _g4_s4 ? (12u + sizeof(_g4_t_v33)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v34)) > _g4_s5 ? (16u + sizeof(_g4_t_v34)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v35)) > _g4_s6 ? (16u + sizeof(_g4_t_v35)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v36)) > _g4_s7 ? (20u + sizeof(_g4_t_v36)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_v37)) > _g4_s8 ? (20u + sizeof(_g4_t_v37)) : _g4_s8,
    _g4_s10 = (20u + sizeof(_g4_t_v38)) > _g4_s9 ? (20u + sizeof(_g4_t_v38)) : _g4_s9,
    _g4_s11 = (20u + sizeof(_g4_t_v39)) > _g4_s10 ? (20u + sizeof(_g4_t_v39)) : _g4_s10,
    _g4_s12 = (20u + sizeof(_g4_t_v40)) > _g4_s11 ? (20u + sizeof(_g4_t_v40)) : _g4_s11,
    _g4_s13 = (24u + sizeof(_g4_t_v41)) > _g4_s12 ? (24u + sizeof(_g4_t_v41)) : _g4_s12,
    _g4_s14 = (24u + sizeof(_g4_t_v42)) > _g4_s13 ? (24u + sizeof(_g4_t_v42)) : _g4_s13,
    _g4_s15 = (28u + sizeof(_g4_t_v43)) > _g4_s14 ? (28u + sizeof(_g4_t_v43)) : _g4_s14,
    _g4_s16 = (28u + sizeof(_g4_t_v44)) > _g4_s15 ? (28u + sizeof(_g4_t_v44)) : _g4_s15,
    _g4_s17 = (28u + sizeof(_g4_t_v45)) > _g4_s16 ? (28u + sizeof(_g4_t_v45)) : _g4_s16,
    _g4_s18 = (28u + sizeof(_g4_t_v46)) > _g4_s17 ? (28u + sizeof(_g4_t_v46)) : _g4_s17,
    _g4_s19 = (32u + sizeof(_g4_t_v47)) > _g4_s18 ? (32u + sizeof(_g4_t_v47)) : _g4_s18
  };
  alignas(16) uint8_t _g4_sf[_g4_s19];
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 4u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 4u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 12u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 12u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 12u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 16u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 16u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 20u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 20u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 20u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 20u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 20u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 24u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 24u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 28u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 28u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 28u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 28u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 32u);

  v47[6] = (uint32_t)(uintptr_t)(&self);
  v5 = self;
  v36 = a5;
  v41 = a3;
  v34 = a4;
  glf::ReadWriteSpinLock::writeLockImpl((glf::ReadWriteSpinLock::Self *)&glitch::io::CGlfFileSystem::RWLock, 0xFFFFFFFF);
  (*(void (**)(uint32_t *, glitch::io::CGlfFileSystem::Self *, const char *))(*(uint32_t *)v5 + 12))(v47, v5, a2);
  v43 = 0;
  if ( v47[0] != 0 )
  {
    v6 = opNew(0x2Cu);
    glitch::io::CZipReader::Construct(
      (glitch::io::CZipReader::Self *)v6,
      (const boost::intrusive_ptr<glitch::io::IReadFile> *)v47,
      v41,
      v34,
      v36,
      false,
      false);
    v7 = (volatile int32_t *)v47[0];
    if ( v6 != 0 )
    {
      v37 = (volatile int32_t *)(v6 + 4);
      sub_8B1B00((volatile int32_t *)(v6 + 4));
      *(uint32_t *)(v6 + 12) |= 1u;
      v8 = *((int **)v5 + 3);
      if ( v8 == *((int **)v5 + 4) )
      {
        v11 = ((int32_t)((int)(uintptr_t)(v8) - *((uint32_t *)v5 + 2))) >> 2;
        v42 = 4;
        v44 = v11;
        if ( v11 != 0 )
        {
          v25 = 2 * v11;
          if ( v11 <= 2 * v11 )
          {
            v26 = 8 * v11;
            v27 = v25 <= 0x3FFFFFFF;
            v28 = -4;
            if ( v27 )
              v28 = v26;
            v42 = v28;
          }
          else
          {
            v42 = 0xFFFFFFFC;
          }
        }
        v29 = *((volatile int32_t ***)v5 + 3);
        v12 = sub_4EBDC0(v42);
        v35 = v12;
        v13 = v29;
        v14 = (int *)(v12 + 4 * v44);
        if ( v14 != nullptr )
        {
          *v14 = v6;
          sub_8B1B00(v37);
          v13 = v29;
          v12 = v35;
        }
        if ( v13 != *((volatile int32_t ***)v5 + 2) )
        {
          v38 = v6;
          v31 = v5;
          v45 = v13;
          v15 = *((int **)v5 + 2);
          v16 = (int *)v12;
          do
          {
            if ( v16 != nullptr )
            {
              v17 = *v15;
              v18 = *v15 == 0;
              *v16 = *v15;
              if ( !v18 )
                sub_8B1B00((volatile int32_t *)(v17 + 4));
            }
            ++v15;
            ++v16;
          }
          while ( v45 != (volatile int32_t **)v15 );
          v12 = (int)(uintptr_t)(v16);
          v13 = v45;
          v6 = v38;
          v5 = v31;
        }
        v19 = (volatile int32_t **)(v12 + 4);
        v46 = *((volatile int32_t ***)v5 + 3);
        if ( v13 != v46 )
        {
          v39 = v6;
          v32 = v5;
          v20 = v13;
          v21 = (volatile int32_t **)(v12 + 4);
          do
          {
            if ( v21 != nullptr )
            {
              v22 = *v20;
              v18 = *v20 == nullptr;
              *v21 = *v20;
              if ( !v18 )
                sub_8B1B00(v22 + 1);
            }
            ++v20;
            ++v21;
          }
          while ( v46 != v20 );
          v19 = v21;
          v5 = v32;
          v6 = v39;
          v46 = *((volatile int32_t ***)v32 + 3);
        }
        v23 = *((uint32_t *)v5 + 2);
        if ( v46 != (volatile int32_t **)v23 )
        {
          v33 = v6;
          v40 = (unsigned int)(uintptr_t)(v19);
          v24 = *((volatile int32_t ***)v5 + 2);
          do
          {
            if ( *v24 != nullptr )
              sub_5459C0(*v24);
            ++v24;
          }
          while ( v46 != v24 );
          v19 = (volatile int32_t **)v40;
          v6 = v33;
          v23 = *((uint32_t *)v5 + 2);
        }
        if ( v23 != 0 )
        {
          v30 = v19;
          gll_operator_delete_arr(v23);
          v19 = v30;
        }
        *((uint32_t *)v5 + 3) = (uint32_t)(uintptr_t)(v19);
        *((uint32_t *)v5 + 2) = v35;
        *((uint32_t *)v5 + 4) = v42 + v35;
      }
      else
      {
        v9 = 0;
        if ( v8 != nullptr )
        {
          *v8 = v6;
          sub_8B1B00(v37);
          v9 = *((uint32_t *)v5 + 3);
        }
        *((uint32_t *)v5 + 3) = v9 + 4;
      }
      v7 = (volatile int32_t *)v47[0];
      v43 = 1;
    }
    if ( v7 != nullptr )
      sub_5459C0(v7);
    if ( v6 != 0 )
      sub_5459C0((volatile int32_t *)v6);
  }
  glf::ReadWriteSpinLock::writeUnlock((glf::ReadWriteSpinLock::Self *)&glitch::io::CGlfFileSystem::RWLock);
  return v43;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::CContext::Construct  (binary VA: 0xeb2a70)
// Original: glitch::io::CAttributes::CContext::CContext
// ----------------------------------------------------------------------------
glitch::io::CAttributes::CContext::Self * glitch::io::CAttributes::CContext::Construct(glitch::io::CAttributes::CContext::Self *self, const char *a2)
{
  glitch::io::CAttributes::CContext::Self *result;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2082078);
  *((uint32_t *)self + 1) = 0;
  result = (glitch::io::CAttributes::CContext::Self *)sub_EA19F0((char **)self + 2, a2);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::CContext::clear  (binary VA: 0xeb2af0)
// Original: glitch::io::CAttributes::CContext::clear
// ----------------------------------------------------------------------------
volatile int32_t ** glitch::io::CAttributes::CContext::clear(glitch::io::CAttributes::CContext::Self *self)
{
  volatile int32_t **v1;
  volatile int32_t **v2;
  volatile int32_t **v3;
  volatile int32_t **v4;
  volatile int32_t **v6;
  volatile int32_t **v7;

  v1 = *((volatile int32_t ***)self + 7);
  v6 = *((volatile int32_t ***)self + 6);
  if ( v6 != v1 )
  {
    v2 = *((volatile int32_t ***)self + 6);
    do
    {
      if ( *v2 != nullptr )
        sub_5459C0(*v2);
      ++v2;
    }
    while ( v1 != v2 );
  }
  v3 = *((volatile int32_t ***)self + 4);
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(v6);
  v7 = *((volatile int32_t ***)self + 3);
  if ( v7 != v3 )
  {
    v4 = *((volatile int32_t ***)self + 3);
    do
    {
      if ( *v4 != nullptr )
        sub_5459C0(*v4);
      ++v4;
    }
    while ( v3 != v4 );
  }
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(v7);
  return v7;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::clear  (binary VA: 0xeb2b70)
// Original: glitch::io::CAttributes::clear
// ----------------------------------------------------------------------------
char * glitch::io::CAttributes::clear(glitch::io::CAttributes::Self *self)
{
  glitch::io::CAttributes::CContext::clear((glitch::io::CAttributes::CContext::Self *)((glitch::io::CAttributes::Self *)((char *)self + 8)));
  *((uint32_t *)self + 12) = (uint32_t)(uintptr_t)((char *)self + 8);
  *((uint32_t *)self + 13) = (uint32_t)(uintptr_t)((char *)self + 20);
  return (char *)self + 20;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::CContext::hasContext  (binary VA: 0xeb2bc0)
// Original: glitch::io::CAttributes::CContext::hasContext
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::CContext::hasContext(glitch::io::CAttributes::CContext::Self *self, char *s)
{
  int v2;
  int v3;
  size_t v4;
  int v5;
  size_t v6;
  size_t n;
  int v8;
  int v10;
  int v11;
  int v12;

  v11 = *((uint32_t *)self + 6);
  v2 = 0;
  v12 = ((int32_t)(*((uint32_t *)self + 7) - v11)) >> 2;
  if ( v12 != 0 )
  {
    v3 = 0;
    v4 = strlen(s);
    while ( 1 )
    {
      v5 = *(uint32_t *)(v11 + 4 * v3);
      v6 = *(uint32_t *)(*(uint32_t *)(v5 + 8) - 12);
      n = v6;
      v10 = v5;
      if ( v4 <= v6 )
        n = v4;
      v8 = memcmp(*(const void **)(v5 + 8), s, n);
      v2 = v10;
      if ( v8 == 0 && v4 == v6 )
        break;
      if ( ++v3 == v12 )
        return 0;
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::CContext::getContext  (binary VA: 0xeb2c60)
// Original: glitch::io::CAttributes::CContext::getContext
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::CContext::getContext(glitch::io::CAttributes::CContext::Self *self, char *s, bool a3)
{
  int v3;
  size_t v4;
  int v5;
  size_t v6;
  size_t n;
  int v8;
  int v9;
  volatile int32_t *v11;
  volatile int32_t **v12;
  int v13;
  glitch::io::CAttributes::CContext::Self *v14;
  unsigned int v15;
  volatile int32_t **v16;
  volatile int32_t **v17;
  glitch::io::CAttributes::CContext::Self *v18;
  volatile int32_t **v19;
  volatile int32_t **v20;
  volatile int32_t *v21;
  bool v22;
  volatile int32_t **v23;
  volatile int32_t *v24;
  volatile int32_t **v25;
  volatile int32_t *v26;
  int v27;
  volatile int32_t *v28;
  volatile int32_t *v29;
  volatile int32_t *v30;
  volatile int32_t *v31;
  volatile int32_t *v32;
  int v33;
  int v34;
  int v35;
  int v36;
  volatile int32_t *v37;
  volatile int32_t *v38;
  volatile int32_t **v39;

  v34 = *((uint32_t *)self + 6);
  v36 = ((int32_t)(*((uint32_t *)self + 7) - v34)) >> 2;
  if ( v36 != 0 )
  {
    v3 = 0;
    v4 = strlen(s);
    do
    {
      v5 = *(uint32_t *)(v34 + 4 * v3);
      v6 = *(uint32_t *)(*(uint32_t *)(v5 + 8) - 12);
      n = v6;
      v27 = v5;
      if ( v4 <= v6 )
        n = v4;
      v8 = memcmp(*(const void **)(v5 + 8), s, n);
      v9 = v27;
      if ( v8 == 0 && v6 == v4 )
        return (volatile int32_t *)v9;
    }
    while ( ++v3 != v36 );
  }
  v9 = 0;
  if ( !a3 )
    return (volatile int32_t *)v9;
  v28 = (volatile int32_t *)opNew(0x28u);
  glitch::io::CAttributes::CContext::Construct((glitch::io::CAttributes::CContext::Self *)v28, s);
  v11 = v28;
  if ( v28 != nullptr )
  {
    sub_8B1B00(v28 + 1);
    v11 = v28;
  }
  v12 = *((volatile int32_t ***)self + 7);
  if ( v12 == *((volatile int32_t ***)self + 8) )
  {
    v15 = ((int32_t)((int)(uintptr_t)(v12) - *((uint32_t *)self + 6))) >> 2;
    v33 = 4;
    if ( v15 != 0 )
    {
      if ( v15 > 2 * v15 || 2 * v15 > 0x3FFFFFFF )
        v33 = -4;
      else
        v33 = 8 * v15;
    }
    v31 = v11;
    v35 = sub_4EBDC0(v33);
    v16 = (volatile int32_t **)(v35 + 4 * v15);
    v17 = (volatile int32_t **)(v35 + 4);
    v11 = v31;
    if ( v16 != nullptr )
    {
      *v16 = v31;
      if ( v31 != nullptr )
      {
        sub_8B1B00(v31 + 1);
        v11 = v31;
      }
    }
    v18 = self;
    v19 = *((volatile int32_t ***)self + 6);
    if ( v12 != v19 )
    {
      v20 = (volatile int32_t **)v35;
      v37 = v11;
      do
      {
        if ( v20 != nullptr )
        {
          v21 = *v19;
          v22 = *v19 == nullptr;
          *v20 = *v19;
          if ( !v22 )
            sub_8B1B00(v21 + 1);
        }
        ++v19;
        ++v20;
      }
      while ( v12 != v19 );
      v11 = v37;
      v17 = v20 + 1;
      v18 = self;
    }
    v23 = *((volatile int32_t ***)v18 + 7);
    if ( v12 != v23 )
    {
      v38 = v11;
      do
      {
        if ( v17 != nullptr )
        {
          v24 = *v12;
          v22 = *v12 == nullptr;
          *v17 = *v12;
          if ( !v22 )
            sub_8B1B00(v24 + 1);
        }
        ++v12;
        ++v17;
      }
      while ( v23 != v12 );
      v18 = self;
      v11 = v38;
      v23 = *((volatile int32_t ***)self + 7);
    }
    v25 = *((volatile int32_t ***)v18 + 6);
    if ( v25 != v23 )
    {
      v39 = v17;
      v26 = v11;
      do
      {
        if ( *v25 != nullptr )
          sub_5459C0(*v25);
        ++v25;
      }
      while ( v25 != v23 );
      v11 = v26;
      v17 = v39;
      v25 = *((volatile int32_t ***)self + 6);
    }
    if ( v25 != nullptr )
    {
      v32 = v11;
      gll_operator_delete_arr((int)(uintptr_t)(v25));
      v11 = v32;
    }
    v14 = self;
    *((uint32_t *)self + 6) = v35;
    *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(v17);
    *((uint32_t *)self + 8) = v33 + v35;
  }
  else
  {
    v13 = 0;
    if ( v12 != nullptr )
    {
      *v12 = v11;
      if ( v11 != nullptr )
      {
        v29 = v11;
        sub_8B1B00(v11 + 1);
        v11 = v29;
      }
      v13 = *((uint32_t *)self + 7);
    }
    v14 = self;
    *((uint32_t *)self + 7) = v13 + 4;
  }
  *((uint32_t *)v11 + 9) = (uint32_t)(uintptr_t)(v14);
  v30 = v11;
  sub_5459C0(v11);
  return v30;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::Construct  (binary VA: 0xeb2f10)
// Original: glitch::io::CAttributes::CAttributes
// ----------------------------------------------------------------------------
uint32_t * glitch::io::CAttributes::Construct(uint32_t *a1, uint32_t **a2, uint8_t a3)
{
  uint32_t *v3;

  a1[1] = a3;
  *a1 = ((uint32_t)(uintptr_t)&off_20820A8);
  glitch::io::CAttributes::CContext::Construct((glitch::io::CAttributes::CContext::Self *)(a1 + 2), (const char *)&unk_1B15112);
  a1[14] = 0;
  a1[15] = 0;
  a1[16] = 0;
  v3 = *a2;
  a1[17] = (uint32_t)(uintptr_t)(*a2);
  if ( v3 != nullptr )
    sub_8B1B00((uint32_t *)((char *)v3 + *(uint32_t *)(*v3 - 12) + 4));
  a1[12] = (uint32_t)(uintptr_t)(a1 + 2);
  a1[13] = (uint32_t)(uintptr_t)(a1 + 5);
  return a1 + 5;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::createEmptyAttributes  (binary VA: 0xeb2fb0)
// Original: glitch::io::CGlfFileSystem::createEmptyAttributes
// ----------------------------------------------------------------------------
glitch::io::CGlfFileSystem::Self * glitch::io::CGlfFileSystem::createEmptyAttributes(glitch::io::CGlfFileSystem::Self *self, glitch::video::IVideoDriver::Self *a2, uint32_t *a3)
{
  int v3;
  typedef uint32_t *_g4_t_v5;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v5)) > _g4_s0 ? (0u + sizeof(_g4_t_v5)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 0u);

  v5 = a3;
  if ( a3 != nullptr )
    sub_8B1B00((uint32_t *)((char *)a3 + *(uint32_t *)(*a3 - 12) + 4));
  v3 = opNew(0x48u);
  glitch::io::CAttributes::Construct((uint32_t *)v3, &v5, 0);
  *(uint32_t *)self = v3;
  if ( v3 != 0 )
    sub_8B1B00((volatile int32_t *)(v3 + 4));
  if ( v5 != nullptr )
    sub_5459C0((uint32_t *)((char *)v5 + *(uint32_t *)(*v5 - 12)));
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getAttributeP  (binary VA: 0xeb3060)
// Original: glitch::io::CAttributes::getAttributeP
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getAttributeP(glitch::io::CAttributes::Self *self, char *s)
{
  int *v2;
  int v3;
  int v4;
  size_t v5;
  int v6;
  size_t v7;
  size_t n;
  int v9;
  int v11;
  int v12;
  int v13;

  v2 = *((int **)self + 13);
  v12 = *v2;
  v3 = 0;
  v13 = (v2[1] - *v2) >> 2;
  if ( v13 != 0 )
  {
    v4 = 0;
    v5 = strlen(s);
    while ( 1 )
    {
      v6 = *(uint32_t *)(v12 + 4 * v4);
      v7 = *(uint32_t *)(*(uint32_t *)(v6 + 8) - 12);
      n = v7;
      v11 = v6;
      if ( v5 <= v7 )
        n = v5;
      v9 = memcmp(*(const void **)(v6 + 8), s, n);
      v3 = v11;
      if ( v9 == 0 && v5 == v7 )
        break;
      if ( ++v4 == v13 )
        return 0;
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getUserPointer  (binary VA: 0xeb3110)
// Original: glitch::io::CAttributes::getUserPointer
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getUserPointer(glitch::io::CAttributes::Self *self, char *a2)
{
  int AttributeP;
  int result;

  AttributeP = glitch::io::CAttributes::getAttributeP(self, a2);
  result = 0;
  if ( AttributeP != 0 )
    return G4_VCALL<int>(AttributeP, 136);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getLine3d  (binary VA: 0xeb3150)
// Original: glitch::io::CAttributes::getLine3d
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getLine3d(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;
  uint32_t v5[9];

  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
  {
    (*(void (**)(uint32_t *, int))(*(uint32_t *)AttributeP + 104))(v5, (int)(uintptr_t)((uint32_t *)AttributeP));
    std::memcpy(self, v5, 24);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getTriangle3d  (binary VA: 0xeb31f0)
// Original: glitch::io::CAttributes::getTriangle3d
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getTriangle3d(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;
  uint32_t v5[12];

  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
  {
    (*(void (**)(uint32_t *, int))(*(uint32_t *)AttributeP + 76))(v5, (int)(uintptr_t)((uint32_t *)AttributeP));
    std::memcpy(self, v5, 36);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getPlane3d  (binary VA: 0xeb32c0)
// Original: glitch::io::CAttributes::getPlane3d
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getPlane3d(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;
  uint32_t v5[7];

  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 1065353216;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
  {
    (*(void (**)(uint32_t *, int))(*(uint32_t *)AttributeP + 120))(v5, (int)(uintptr_t)((uint32_t *)AttributeP));
    *(uint32_t *)self = v5[0];
    *((uint32_t *)self + 1) = v5[1];
    *((uint32_t *)self + 2) = v5[2];
    *((uint32_t *)self + 3) = v5[3];
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getBox3d  (binary VA: 0xeb3350)
// Original: glitch::io::CAttributes::getBox3d
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getBox3d(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;
  uint32_t v5[9];

  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
  {
    (*(void (**)(uint32_t *, int))(*(uint32_t *)AttributeP + 116))(v5, (int)(uintptr_t)((uint32_t *)AttributeP));
    std::memcpy(self, v5, 24);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getQuaternion  (binary VA: 0xeb33f0)
// Original: glitch::io::CAttributes::getQuaternion
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getQuaternion(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;
  uint32_t v5[7];

  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 1065353216;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
  {
    (*(void (**)(uint32_t *, int))(*(uint32_t *)AttributeP + 60))(v5, (int)(uintptr_t)((uint32_t *)AttributeP));
    *(uint32_t *)self = v5[0];
    *((uint32_t *)self + 1) = v5[1];
    *((uint32_t *)self + 2) = v5[2];
    *((uint32_t *)self + 3) = v5[3];
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getMatrix3  (binary VA: 0xeb3480)
// Original: glitch::io::CAttributes::getMatrix3
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getMatrix3(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;

  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, int))(*(uint32_t *)AttributeP + 68))(self, (int)(uintptr_t)((uint32_t *)AttributeP));
  }
  else
  {
    *(uint32_t *)self = 1065353216;
    *((uint32_t *)self + 1) = 0;
    *((uint32_t *)self + 2) = 0;
    *((uint32_t *)self + 3) = 0;
    *((uint32_t *)self + 4) = 1065353216;
    *((uint32_t *)self + 5) = 0;
    *((uint32_t *)self + 6) = 0;
    *((uint32_t *)self + 7) = 0;
    *((uint32_t *)self + 8) = 1065353216;
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getMatrix2  (binary VA: 0xeb3520)
// Original: glitch::io::CAttributes::getMatrix2
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getMatrix2(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;

  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, int))(*(uint32_t *)AttributeP + 64))(self, (int)(uintptr_t)((uint32_t *)AttributeP));
  }
  else
  {
    _mm_storel_ps((double *)self, G4_BITCAST<__m128>(xmmword_1C7C320));
    _mm_storeh_ps((double *)self + 1, G4_BITCAST<__m128>(xmmword_1C7C320));
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::existsAttribute  (binary VA: 0xeb3590)
// Original: glitch::io::CAttributes::existsAttribute
// ----------------------------------------------------------------------------
bool glitch::io::CAttributes::existsAttribute(glitch::io::CAttributes::Self *self, char *a2)
{
  return glitch::io::CAttributes::getAttributeP(self, a2) != 0;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getAttributeTypeString  (binary VA: 0xeb35c0)
// Original: glitch::io::CAttributes::getAttributeTypeString
// ----------------------------------------------------------------------------
void * glitch::io::CAttributes::getAttributeTypeString(glitch::io::CAttributes::Self *self, char *a2)
{
  int AttributeP;
  void *result;

  AttributeP = glitch::io::CAttributes::getAttributeP(self, a2);
  result = &unk_1CB9E1C;
  if ( AttributeP != 0 )
    return (void *)G4_VCALL<int>(AttributeP, 272);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getAttributeType  (binary VA: 0xeb3610)
// Original: glitch::io::CAttributes::getAttributeType
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getAttributeType(glitch::io::CAttributes::Self *self, char *a2)
{
  int AttributeP;
  int result;

  AttributeP = glitch::io::CAttributes::getAttributeP(self, a2);
  result = 31;
  if ( AttributeP != 0 )
    return G4_VCALL<int>(AttributeP, 268);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getLight  (binary VA: 0xeb3650)
// Original: glitch::io::CAttributes::getLight
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getLight(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;

  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
    (*(void (**)(glitch::io::CAttributes::Self *, int))(*(uint32_t *)AttributeP + 128))(self, (int)(uintptr_t)((uint32_t *)AttributeP));
  else
    *(uint32_t *)self = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getTexture  (binary VA: 0xeb36b0)
// Original: glitch::io::CAttributes::getTexture
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getTexture(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;

  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
    (*(void (**)(glitch::io::CAttributes::Self *, int))(*(uint32_t *)AttributeP + 124))(self, (int)(uintptr_t)((uint32_t *)AttributeP));
  else
    *(uint32_t *)self = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getEnum  (binary VA: 0xeb3710)
// Original: glitch::io::CAttributes::getEnum
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getEnum(glitch::io::CAttributes::Self *self, char *a2, const char **a3)
{
  int AttributeP;
  const char *s1;
  const char *s2;
  int v6;

  AttributeP = glitch::io::CAttributes::getAttributeP(self, a2);
  if ( AttributeP == 0 )
    return -1;
  if ( a3 == nullptr )
    return -1;
  s1 = (const char *)G4_VCALL<int>(AttributeP, 132);
  if ( s1 == nullptr )
    return -1;
  s2 = *a3;
  v6 = -1;
  if ( *a3 != nullptr )
  {
    v6 = 0;
    while ( strcmp(s1, s2) != 0 )
    {
      s2 = a3[++v6];
      if ( s2 == nullptr )
        return -1;
    }
  }
  return v6;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getEnum  (binary VA: 0xeb37a0)
// Original: glitch::io::CAttributes::getEnum
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getEnum(glitch::io::CAttributes::Self *self, char *a2)
{
  int AttributeP;
  int result;

  AttributeP = glitch::io::CAttributes::getAttributeP(self, a2);
  result = 0;
  if ( AttributeP != 0 )
    return G4_VCALL<int>(AttributeP, 132);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getBinaryData  (binary VA: 0xeb37e0)
// Original: glitch::io::CAttributes::getBinaryData
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getBinaryData(glitch::io::CAttributes::Self *self, char *a2, void *a3, int a4)
{
  int result;

  result = glitch::io::CAttributes::getAttributeP(self, a2);
  if ( result != 0 )
    return G4_VCALL<int>(result, 44, a3, a4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getVector4di  (binary VA: 0xeb3830)
// Original: glitch::io::CAttributes::getVector4di
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getVector4di(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;

  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
    (*(void (**)(glitch::io::CAttributes::Self *, int))(*(uint32_t *)AttributeP + 92))(self, (int)(uintptr_t)((uint32_t *)AttributeP));
  else
    *(__m128i *)self = g4_m128_from<__m128i>(0LL);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getVector3di  (binary VA: 0xeb38a0)
// Original: glitch::io::CAttributes::getVector3di
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getVector3di(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;

  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, int))(*(uint32_t *)AttributeP + 88))(self, (int)(uintptr_t)((uint32_t *)AttributeP));
  }
  else
  {
    *(uint32_t *)self = 0;
    *((uint32_t *)self + 1) = 0;
    *((uint32_t *)self + 2) = 0;
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getVector2di  (binary VA: 0xeb3910)
// Original: glitch::io::CAttributes::getVector2di
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getVector2di(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;

  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, int))(*(uint32_t *)AttributeP + 84))(self, (int)(uintptr_t)((uint32_t *)AttributeP));
  }
  else
  {
    *(uint32_t *)self = 0;
    *((uint32_t *)self + 1) = 0;
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getVector4d  (binary VA: 0xeb3980)
// Original: glitch::io::CAttributes::getVector4d
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getVector4d(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;

  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, int))(*(uint32_t *)AttributeP + 52))(self, (int)(uintptr_t)((uint32_t *)AttributeP));
  }
  else
  {
    _mm_storel_ps((double *)self, g4_m128_from<__m128>(0LL));
    _mm_storel_ps((double *)self + 1, g4_m128_from<__m128>(0LL));
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getVector3d  (binary VA: 0xeb39f0)
// Original: glitch::io::CAttributes::getVector3d
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getVector3d(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;

  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, int))(*(uint32_t *)AttributeP + 48))(self, (int)(uintptr_t)((uint32_t *)AttributeP));
  }
  else
  {
    *(uint32_t *)self = 0;
    *((uint32_t *)self + 1) = 0;
    *((uint32_t *)self + 2) = 0;
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getRect  (binary VA: 0xeb3a60)
// Original: glitch::io::CAttributes::getRect
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getRect(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;

  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
    (*(void (**)(glitch::io::CAttributes::Self *, int))(*(uint32_t *)AttributeP + 56))(self, (int)(uintptr_t)((uint32_t *)AttributeP));
  else
    *(__m128i *)self = g4_m128_from<__m128i>(0LL);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getColorf  (binary VA: 0xeb3ad0)
// Original: glitch::io::CAttributes::getColorf
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getColorf(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;

  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, int))(*(uint32_t *)AttributeP + 20))(self, (int)(uintptr_t)((uint32_t *)AttributeP));
  }
  else
  {
    _mm_storel_ps((double *)self, g4_m128_from<__m128>(0LL));
    _mm_storeh_ps((double *)self + 1, G4_BITCAST<__m128>(xmmword_1C7C230));
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getColor  (binary VA: 0xeb3b50)
// Original: glitch::io::CAttributes::getColor
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getColor(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;

  *(uint8_t *)self = 0;
  *((uint8_t *)self + 1) = 0;
  *((uint8_t *)self + 2) = 0;
  *((uint8_t *)self + 3) = 0;
  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
    (*(void (**)(glitch::io::CAttributes::Self *, int))(*(uint32_t *)AttributeP + 24))(self, (int)(uintptr_t)((uint32_t *)AttributeP));
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getFloat  (binary VA: 0xeb3bb0)
// Original: glitch::io::CAttributes::getFloat
// ----------------------------------------------------------------------------
long double glitch::io::CAttributes::getFloat(glitch::io::CAttributes::Self *self, char *a2)
{
  int AttributeP;
  long double result; // fst7

  AttributeP = glitch::io::CAttributes::getAttributeP(self, a2);
  result = 0.0;
  if ( AttributeP != 0 )
    return ((double (*)(int))*(uint32_t *)(*(uint32_t *)AttributeP + 16))(AttributeP);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getInt  (binary VA: 0xeb3bf0)
// Original: glitch::io::CAttributes::getInt
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getInt(glitch::io::CAttributes::Self *self, char *a2)
{
  int AttributeP;
  int result;

  AttributeP = glitch::io::CAttributes::getAttributeP(self, a2);
  result = 0;
  if ( AttributeP != 0 )
    return G4_VCALL<int>(AttributeP, 12);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getBool  (binary VA: 0xeb3c30)
// Original: glitch::io::CAttributes::getBool
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getBool(glitch::io::CAttributes::Self *self, char *a2)
{
  int AttributeP;
  int result;

  AttributeP = glitch::io::CAttributes::getAttributeP(self, a2);
  result = 0;
  if ( AttributeP != 0 )
    return G4_VCALL<int>(AttributeP, 40);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getStringW  (binary VA: 0xeb3c70)
// Original: glitch::io::CAttributes::getStringW
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getStringW(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;

  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
    (*(void (**)(glitch::io::CAttributes::Self *, int))(*(uint32_t *)AttributeP + 32))(self, (int)(uintptr_t)((uint32_t *)AttributeP));
  else
    *(uint32_t *)self = (uint32_t)(uintptr_t)(&unk_20DF960);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getString  (binary VA: 0xeb3ce0)
// Original: glitch::io::CAttributes::getString
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getString(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;

  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
    (*(void (**)(glitch::io::CAttributes::Self *, int))(*(uint32_t *)AttributeP + 28))(self, (int)(uintptr_t)((uint32_t *)AttributeP));
  else
    *(uint32_t *)self = (uint32_t)(uintptr_t)(byte_20D3E78);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getLine2d  (binary VA: 0xeb3d50)
// Original: glitch::io::CAttributes::getLine2d
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getLine2d(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;
  uint32_t v5[7];

  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
  {
    (*(void (**)(uint32_t *, int))(*(uint32_t *)AttributeP + 96))(v5, (int)(uintptr_t)((uint32_t *)AttributeP));
    *(uint32_t *)self = v5[0];
    *((uint32_t *)self + 1) = v5[1];
    *((uint32_t *)self + 2) = v5[2];
    *((uint32_t *)self + 3) = v5[3];
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getVector2d  (binary VA: 0xeb3de0)
// Original: glitch::io::CAttributes::getVector2d
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getVector2d(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;

  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, int))(*(uint32_t *)AttributeP + 80))(self, (int)(uintptr_t)((uint32_t *)AttributeP));
  }
  else
  {
    *(uint32_t *)self = 0;
    *((uint32_t *)self + 1) = 0;
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getArray  (binary VA: 0xeb3e50)
// Original: glitch::io::CAttributes::getArray
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getArray(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;

  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
  {
    (*(void (**)(glitch::io::CAttributes::Self *, int))(*(uint32_t *)AttributeP + 36))(self, (int)(uintptr_t)((uint32_t *)AttributeP));
  }
  else
  {
    *(uint32_t *)self = 0;
    *((uint32_t *)self + 1) = 0;
    *((uint32_t *)self + 2) = 0;
  }
  return self;
}



// ============================================================================
// Address:   0xeb3ec0 (size: 86 bytes)
// Symbol:    _ZN6glitch2io23CBinaryAttributesReaderC2ERKN5boost13intrusive_ptrINS0_9IReadFileEEEPNS_5video12IVideoDriverE
// Demangled: glitch::io::CBinaryAttributesReader::CBinaryAttributesReader(boost::intrusive_ptr<glitch::io::IReadFile> const&,glitch::video::IVideoDriver *)
// ============================================================================
// Alternative name is '_ZN6glitch2io23CBinaryAttributesReaderC1ERKN5boost13intrusive_ptrINS0_9IReadFileEEEPNS_5video12IVideoDriverE'
glitch::io::CBinaryAttributesReader::Self *glitch::io::CBinaryAttributesReader::Construct(
        glitch::io::CBinaryAttributesReader::Self *self,
        const boost::intrusive_ptr<glitch::io::IReadFile> *a2,
        glitch::video::IVideoDriver::Self *a3)
{
  int v3;
  bool v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20823C0);
  v3 = *(uint32_t *)a2;
  v4 = *(uint32_t *)a2 == 0;
  *((uint32_t *)self + 1) = *(uint32_t *)a2;
  if ( !v4 )
    sub_8B1B00((volatile int32_t *)(v3 + 4));
  *((uint8_t *)self + 12) = 0;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(a3);
  return (struct glitch::io::CBinaryAttributesReader::Self *)(a3);
}
// ----------------------------------------------------------------------------
// Function: glitch::io::CBinaryAttributesWriter::Construct  (binary VA: 0xeb3f20)
// Original: glitch::io::CBinaryAttributesWriter::CBinaryAttributesWriter
// ----------------------------------------------------------------------------
int glitch::io::CBinaryAttributesWriter::Construct(int a1, int a2, int a3, int a4)
{
  int result;

  result = a1;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20823D8);
  *(uint32_t *)(a1 + 4) = a2;
  *(uint32_t *)(a1 + 8) = a3;
  *(uint8_t *)(a1 + 12) = 0;
  *(uint32_t *)(a1 + 16) = a4;
  if ( a4 == 1 )
    *(uint8_t *)(a1 + 12) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::Construct  (binary VA: 0xeb3f70)
// Original: glitch::io::CGlfFileSystem::CGlfFileSystem
// ----------------------------------------------------------------------------
glitch::io::CGlfFileSystem::Self * glitch::io::CGlfFileSystem::Construct(glitch::io::CGlfFileSystem::Self *self, glf::Fs::Self *a2)
{
  *((uint32_t *)self + 1) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2082448);
  *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  memset((void *)&glitch::io::CGlfFileSystem::WorkingDirectory, 0, 256);
  return nullptr;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::createFileSystem  (binary VA: 0xeb4000)
// Original: glitch::io::createFileSystem
// ----------------------------------------------------------------------------
glitch::io::Self * glitch::io::createFileSystem(glitch::io::Self *self, glf::Fs::Self *a2)
{
  volatile int32_t *v2;

  v2 = (volatile int32_t *)opNew(0x30u);
  glitch::io::CGlfFileSystem::Construct((glitch::io::CGlfFileSystem::Self *)v2, a2);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v2);
  if ( v2 != nullptr )
    sub_8B1B00(v2 + 1);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::open  (binary VA: 0xeb4070)
// Original: glitch::io::CGlfFileSystem::open
// ----------------------------------------------------------------------------
int glitch::io::CGlfFileSystem::open(int a1, char *a2, char *a3, char a4)
{
  char *v4;
  char v5;
  int v6;

  v4 = a3;
  if ( a4 != 0 )
    v4 = (char *)((unsigned int)(uintptr_t)(a3) | 0x80000);
  v5 = glf::FileStreamImpl::Open(a1, a2, v4);
  v6 = 1;
  if ( v5 == 0 )
  {
    glitch::os::Printer::logf(3, (int)(uintptr_t)("Cannot open file %s"), a2);
    return 0;
  }
  return v6;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfWriteFile::openFile  (binary VA: 0xeb40f0)
// Original: glitch::io::CGlfWriteFile::openFile
// ----------------------------------------------------------------------------
int glitch::io::CGlfWriteFile::openFile(glitch::io::CGlfWriteFile::Self *self, bool a2)
{
  char *v2;
  int result;

  v2 = *((char **)self + 2);
  result = a2;
  if ( *((uint32_t *)v2 - 3) != 0 )
  {
    result = glitch::io::CGlfFileSystem::open((int)(uintptr_t)(self) + 12, v2, (char *)(!a2 ? 26 : 6), 1);
    *((uint8_t *)self + 64) = result;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfWriteFile::Construct  (binary VA: 0xeb4150)
// Original: glitch::io::CGlfWriteFile::CGlfWriteFile
// ----------------------------------------------------------------------------
glitch::io::CGlfWriteFile::Self * glitch::io::CGlfWriteFile::Construct(glitch::io::CGlfWriteFile::Self *self, const char *a2, bool a3)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2082528);
  *((uint32_t *)self + 1) = 0;
  sub_EA19F0((char **)self + 2, a2);
  glf::FileStreamImpl::Construct((glitch::io::CGlfWriteFile::Self *)((char *)self + 12));
  *((uint8_t *)self + 64) = 0;
  *((uint32_t *)self + 3) = ((uint32_t)(uintptr_t)&off_2048D28);
  return (glitch::io::CGlfWriteFile::Self *)glitch::io::CGlfWriteFile::openFile(self, a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfWriteFileCRC::Construct  (binary VA: 0xeb41d0)
// Original: glitch::io::CGlfWriteFileCRC::CGlfWriteFileCRC
// ----------------------------------------------------------------------------
glitch::io::CGlfWriteFileCRC::Self * glitch::io::CGlfWriteFileCRC::Construct(glitch::io::CGlfWriteFileCRC::Self *self, glf::CrcChecker::Self *a2, bool a3)
{
  glitch::io::CGlfWriteFileCRC::Self *result;

  glitch::io::CGlfWriteFile::Construct((glitch::io::CGlfWriteFile::Self *)(self), (const char *)a2, a3);
  *((uint8_t *)self + 65) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2082568);
  result = (glitch::io::CGlfWriteFileCRC::Self *)a3;
  if ( !a3 )
    return (glitch::io::CGlfWriteFileCRC::Self *)glf::CrcChecker::SetFileEntry(a2, nullptr, 1);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::createWriteFile  (binary VA: 0xeb4250)
// Original: glitch::io::createWriteFile
// ----------------------------------------------------------------------------
glitch::io::Self * glitch::io::createWriteFile(glitch::io::Self *self, glf::CrcChecker::Self *a2, bool a3, bool a4)
{
  volatile int32_t *v4;
  volatile int32_t *v6;
  volatile int32_t *v7;

  v6 = (volatile int32_t *)opNew(0x44u);
  if ( a4 )
    glitch::io::CGlfWriteFileCRC::Construct((glitch::io::CGlfWriteFileCRC::Self *)v6, a2, a3);
  else
    glitch::io::CGlfWriteFile::Construct((glitch::io::CGlfWriteFile::Self *)v6, (const char *)a2, a3);
  v4 = v6;
  if ( v6 != nullptr )
  {
    sub_8B1B00(v6 + 1);
    v4 = v6;
  }
  if ( *((uint8_t *)v4 + 64) != 0 )
  {
    *(uint32_t *)self = (uint32_t)(uintptr_t)(v4);
    v7 = v4;
    sub_8B1B00(v4 + 1);
    v4 = v7;
  }
  else
  {
    *(uint32_t *)self = 0;
  }
  sub_5459C0(v4);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::createAndWriteFile  (binary VA: 0xeb4340)
// Original: glitch::io::CGlfFileSystem::createAndWriteFile
// ----------------------------------------------------------------------------
glitch::io::CGlfFileSystem::Self * glitch::io::CGlfFileSystem::createAndWriteFile(glitch::io::CGlfFileSystem::Self *self, const char *a2, char *a3, bool a4, bool a5)
{
  glitch::io::createWriteFile((glitch::io::Self *)(self), (glf::CrcChecker::Self *)a3, a4, a5);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfWriteFileCRC::begin  (binary VA: 0xeb43a0)
// Original: glitch::io::CGlfWriteFileCRC::begin
// ----------------------------------------------------------------------------
glitch::io::CGlfWriteFileCRC::Self * glitch::io::CGlfWriteFileCRC::begin(glitch::io::CGlfWriteFileCRC::Self *self)
{
  *((uint8_t *)self + 65) = 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfWriteFileCRC::end  (binary VA: 0xeb43b0)
// Original: glitch::io::CGlfWriteFileCRC::end
// ----------------------------------------------------------------------------
void glitch::io::CGlfWriteFileCRC::end(glf::CrcChecker::Self **self)
{
  glf::CrcChecker::Self *v1;
  const char *v2;
  void *Size;
  int v4;

  Size = (void *)glf::FileStreamImpl::GetSize((glf::FileStreamImpl::Self *)(self + 3));
  v1 = (glf::CrcChecker::Self *)opNewArray((size_t)Size);
  v4 = (*((int (**)(glf::CrcChecker::Self **, uint32_t))*self + 6))(self, 0);
  glf::FileStreamImpl::Seek((int)(uintptr_t)(self + 3), 0, 0);
  glf::FileStreamImpl::Read((glf::FileStreamImpl::Self *)(self + 3), (int)(uintptr_t)(v1), (unsigned int)(uintptr_t)(Size));
  glf::FileStreamImpl::Seek((int)(uintptr_t)(self + 3), v4, 0);
  v2 = (const char *)glf::CrcChecker::CRC32(v1, Size, 0);
  glf::CrcChecker::SetFileEntry(*(self + 2), v2, 1);
  *((uint8_t *)self + 65) = 0;
  if ( v1 != nullptr )
    opDeleteArray(v1);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryReadFile::Construct  (binary VA: 0xeb44a0)
// Original: glitch::io::CMemoryReadFile::CMemoryReadFile
// ----------------------------------------------------------------------------
glitch::io::CMemoryReadFile::Self * glitch::io::CMemoryReadFile::Construct(glitch::io::CMemoryReadFile::Self *self, bool a2)
{
  *((uint32_t *)self + 1) = a2;
  *((uint32_t *)self + 3) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2082608);
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryReadFile::Construct  (binary VA: 0xeb4500)
// Original: glitch::io::CMemoryReadFile::CMemoryReadFile
// ----------------------------------------------------------------------------
int glitch::io::CMemoryReadFile::Construct(glitch::io::CMemoryReadFile::Self *self, const void *a2, int a3, const char *a4, bool a5, bool a6)
{
  int result;
  uint32_t *v7;
  bool v8;

  *((uint32_t *)self + 1) = a6;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2082608);
  *((uint32_t *)self + 6) = a3;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 7) = 0;
  sub_EA19F0((char **)self + 8, a4);
  result = a5;
  if ( a5 )
  {
    result = opNew(0x14u);
    *(uint32_t *)(result + 4) = 1;
    *(uint32_t *)(result + 8) = 1;
    *(uint32_t *)result = ((uint32_t)(uintptr_t)&off_2085568);
    *(uint32_t *)(result + 12) = (uint32_t)(uintptr_t)(a2);
    *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(a2);
    v7 = *((uint32_t **)self + 5);
    *((uint32_t *)self + 5) = result;
    if ( v7 != nullptr )
    {
      result = v7[1] - 1;
      v8 = v7[1] == 1;
      v7[1] = result;
      if ( v8 )
      {
        G4_VCALL<void>(v7, 8);
        result = v7[2] - 1;
        v8 = v7[2] == 1;
        v7[2] = result;
        if ( v8 )
          return G4_VCALL<int>(v7, 12);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::createMemoryReadFile  (binary VA: 0xeb45f0)
// Original: glitch::io::CGlfFileSystem::createMemoryReadFile
// ----------------------------------------------------------------------------
glitch::io::CGlfFileSystem::Self * glitch::io::CGlfFileSystem::createMemoryReadFile(glitch::io::CGlfFileSystem::Self *self, void *a2, void *a3, const char *a4, char *a5, bool a6)
{
  volatile int32_t *v7;

  if ( a3 != nullptr )
  {
    v7 = (volatile int32_t *)opNew(0x24u);
    glitch::io::CMemoryReadFile::Construct((glitch::io::CMemoryReadFile::Self *)v7, a3, (int)(uintptr_t)(a4), a5, a6, false);
    *(uint32_t *)self = (uint32_t)(uintptr_t)(v7);
    if ( v7 != nullptr )
      sub_8B1B00(v7 + 1);
  }
  else
  {
    *(uint32_t *)self = 0;
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryReadFile::isValid  (binary VA: 0xeb46a0)
// Original: glitch::io::CMemoryReadFile::isValid
// ----------------------------------------------------------------------------
bool glitch::io::CMemoryReadFile::isValid(glitch::io::CMemoryReadFile::Self *self)
{
  bool result;

  result = false;
  if ( *((uint32_t *)self + 3) != 0 )
    return (int32_t)(*((uint32_t *)self + 6)) >= 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::createMemoryReadFile  (binary VA: 0xeb46c0)
// Original: glitch::io::createMemoryReadFile
// ----------------------------------------------------------------------------
glitch::io::Self * glitch::io::createMemoryReadFile(glitch::io::Self *self, void *a2, int a3, char *a4, bool a5)
{
  volatile int32_t *v5;

  v5 = (volatile int32_t *)opNew(0x24u);
  glitch::io::CMemoryReadFile::Construct((glitch::io::CMemoryReadFile::Self *)v5, a2, a3, a4, a5, false);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v5);
  if ( v5 != nullptr )
    sub_8B1B00(v5 + 1);
  return self;
}



// ============================================================================
// Address:   0xeb4760 (size: 158 bytes)
// Symbol:    _ZN6glitch2io16CMemoryWriteFileC2Ejb
// Demangled: glitch::io::CMemoryWriteFile::CMemoryWriteFile(unsigned int,bool)
// ============================================================================
// Alternative name is '_ZN6glitch2io16CMemoryWriteFileC1Ejb'
void (**glitch::io::CMemoryWriteFile::CMemoryWriteFile(
        glitch::io::CMemoryWriteFile::Self *self,
        size_t a2,
        bool a3))(glitch::io::CMemoryWriteFile::Self * self)
{
  void (**result)(glitch::io::CMemoryWriteFile::Self *);
  int v4;

  *((uint32_t *)self + 1) = a3;
  result = (void (**)(glitch::io::CMemoryWriteFile::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2082668));
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2082668);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  if ( a2 != 0 )
  {
    v4 = sub_4EBDC0(a2);
    result = *((void (***)(glitch::io::CMemoryWriteFile::Self *))self + 3);
    if ( result != nullptr )
      result = (void (**)(glitch::io::CMemoryWriteFile::Self *))gll_operator_delete_arr(*((uint32_t *)self + 3));
    *((uint32_t *)self + 3) = v4;
    *((uint32_t *)self + 4) = v4;
    *((uint32_t *)self + 5) = v4 + a2;
  }
  return result;
}
// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryWriteFile::getBuffer  (binary VA: 0xeb4800)
// Original: glitch::io::CMemoryWriteFile::getBuffer
// ----------------------------------------------------------------------------
int glitch::io::CMemoryWriteFile::getBuffer(glitch::io::CMemoryWriteFile::Self *self)
{
  int result;

  result = *((uint32_t *)self + 3);
  if ( *((uint32_t *)self + 4) == result )
    return 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryWriteFile::getBuffer_eaeb4820  (binary VA: 0xeb4820)
// Original: glitch::io::CMemoryWriteFile::getBuffer
// ----------------------------------------------------------------------------
int glitch::io::CMemoryWriteFile::getBuffer_eaeb4820(glitch::io::CMemoryWriteFile::Self *self)
{
  int result;

  result = *((uint32_t *)self + 3);
  if ( *((uint32_t *)self + 4) == result )
    return 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryWriteFile::getBufferSize  (binary VA: 0xeb4840)
// Original: glitch::io::CMemoryWriteFile::getBufferSize
// ----------------------------------------------------------------------------
int glitch::io::CMemoryWriteFile::getBufferSize(glitch::io::CMemoryWriteFile::Self *self)
{
  return *((uint32_t *)self + 4) - *((uint32_t *)self + 3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CPakReader::getFileCount  (binary VA: 0xeb4850)
// Original: glitch::io::CPakReader::getFileCount
// ----------------------------------------------------------------------------
int glitch::io::CPakReader::getFileCount(glitch::io::CPakReader::Self *self)
{
  return -858993459 * (((int32_t)(*((uint32_t *)self + 7) - *((uint32_t *)self + 6))) >> 2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CPakReader::getFileInfo  (binary VA: 0xeb4870)
// Original: glitch::io::CPakReader::getFileInfo
// ----------------------------------------------------------------------------
int glitch::io::CPakReader::getFileInfo(glitch::io::CPakReader::Self *self, int a2)
{
  return *((uint32_t *)self + 6) + 20 * a2;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLAttributesReader::Construct  (binary VA: 0xeb4890)
// Original: glitch::io::CXMLAttributesReader::CXMLAttributesReader
// ----------------------------------------------------------------------------
int glitch::io::CXMLAttributesReader::Construct(int a1, int *a2, char a3, int a4)
{
  int v4;
  bool v5;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20826B0);
  v4 = *a2;
  v5 = *a2 == 0;
  *(uint32_t *)(a1 + 4) = *a2;
  if ( !v5 )
    sub_8B1B00((volatile int32_t *)(v4 + 4));
  *(uint8_t *)(a1 + 8) = a3;
  *(uint32_t *)(a1 + 12) = a4;
  return a4;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLAttributesWriter::Construct  (binary VA: 0xeb4900)
// Original: glitch::io::CXMLAttributesWriter::CXMLAttributesWriter
// ----------------------------------------------------------------------------
int glitch::io::CXMLAttributesWriter::Construct(int a1, int *a2, char a3, int a4)
{
  int v4;
  bool v5;

  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20826C8);
  v4 = *a2;
  v5 = *a2 == 0;
  *(uint32_t *)(a1 + 4) = *a2;
  if ( !v5 )
    sub_8B1B00((volatile int32_t *)(v4 + 4));
  *(uint8_t *)(a1 + 8) = a3;
  *(uint32_t *)(a1 + 12) = a4;
  return a4;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getStringW  (binary VA: 0xeb4970)
// Original: glitch::io::CAttributes::getStringW
// ----------------------------------------------------------------------------
void glitch::io::CAttributes::getStringW(glitch::io::CAttributes::Self *self, char *a2, wchar_t *dest)
{
  int AttributeP;
  typedef wchar_t *_g4_t_src;
  enum : size_t {
    _g4_s0 = 80u,
    _g4_s1 = (0u + sizeof(_g4_t_src)) > _g4_s0 ? (0u + sizeof(_g4_t_src)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 0u);

  AttributeP = glitch::io::CAttributes::getAttributeP(self, a2);
  if ( AttributeP != 0 )
  {
    (*(void (**)(wchar_t **, int))(*(uint32_t *)AttributeP + 32))(&src, (int)(uintptr_t)((uint32_t *)AttributeP));
    wcscpy(dest, src);
    g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Destroy((std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)&src);
  }
  else
  {
    *dest = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xeb49f0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
void glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, int a2, const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **a3)
{
  uint32_t *v3;
  uint32_t *v4;
  const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v5;
  int v6;
  int v7;
  int v8;
  const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v9;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v10;
  int v11;
  int v12;
  typedef std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v13;
  typedef int _g4_t_v14;
  typedef void (*_g4_t_v15)(uint32_t *, int *);
  typedef uint32_t *_g4_t_v16;
  typedef const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v13)) > _g4_s0 ? (0u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v14)) > _g4_s1 ? (28u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (36u + sizeof(_g4_t_v15)) > _g4_s2 ? (36u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v16)) > _g4_s3 ? (40u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v17)) > _g4_s4 ? (44u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v18)) > _g4_s5 ? (48u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (52u + sizeof(_g4_t_v19)) > _g4_s6 ? (52u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (56u + sizeof(_g4_t_v20)) > _g4_s7 ? (56u + sizeof(_g4_t_v20)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 0u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 28u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 36u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 40u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 44u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 48u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 52u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 56u);

  if ( a2 >= 0 )
  {
    v3 = *((uint32_t **)self + 13);
    if ( a2 < (int32_t)((v3[1] - *v3) >> 2) )
    {
      v4 = *(uint32_t **)(*v3 + 4 * a2);
      v5 = *a3;
      v14 = 0;
      v6 = *v4;
      v18 = 0;
      v19 = 0;
      v20 = 0;
      v15 = *(void (**)(uint32_t *, int *))(v6 + 156);
      v17 = a3[1];
      v7 = 0;
      v8 = (v17 - v5) >> 2;
      if ( v8 != 0 )
      {
        v14 = 4 * v8;
        v7 = sub_4EBDC0(4 * v8);
        v17 = a3[1];
        v5 = *a3;
      }
      v18 = v7;
      v19 = v7;
      v20 = v7 + v14;
      if ( v17 != v5 )
      {
        v16 = v4;
        v9 = v5;
        v10 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v7;
        do
        {
          if ( v10 != nullptr )
            g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Construct(
              v10,
              v9);
          v10 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v10 + 4);
          v9 = (const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v9 + 4);
        }
        while ( v17 != v9 );
        v7 = (int)(uintptr_t)(v10);
        v4 = v16;
      }
      v19 = v7;
      v15(v4, &v18);
      v11 = v19;
      v12 = v18;
      if ( v19 != v18 )
      {
        do
        {
          v13 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v12;
          v12 += 4;
          g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Destroy(v13);
        }
        while ( v11 != v12 );
        v12 = v18;
      }
      if ( v12 != 0 )
        gll_operator_delete_arr(v12);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryReadFile::Destroy  (binary VA: 0xeb4b40)
// Original: glitch::io::CMemoryReadFile::~CMemoryReadFile
// ----------------------------------------------------------------------------
void glitch::io::CMemoryReadFile::Destroy(glitch::io::CMemoryReadFile::Self *self)
{
  uint32_t *v1;
  bool v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2082608);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((glitch::io::CMemoryReadFile::Self *)((char *)self + 32));
  v1 = *((uint32_t **)self + 5);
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
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryReadFile::Destroy_eaeb4bd0  (binary VA: 0xeb4bd0)
// Original: glitch::io::CMemoryReadFile::~CMemoryReadFile
// ----------------------------------------------------------------------------
void glitch::io::CMemoryReadFile::Destroy_eaeb4bd0(glitch::io::CMemoryReadFile::Self *self)
{
  glitch::io::CMemoryReadFile::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfWriteFile::Destroy  (binary VA: 0xeb4c10)
// Original: glitch::io::CGlfWriteFile::~CGlfWriteFile
// ----------------------------------------------------------------------------
void glitch::io::CGlfWriteFile::Destroy(glitch::io::CGlfWriteFile::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2082528);
  *((uint32_t *)self + 3) = ((uint32_t)(uintptr_t)&off_2048D28);
  glf::FileStreamImpl::Destroy((glitch::io::CGlfWriteFile::Self *)((char *)self + 12));
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((glitch::io::CGlfWriteFile::Self *)((char *)self + 8));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfWriteFileCRC::Destroy  (binary VA: 0xeb4c70)
// Original: glitch::io::CGlfWriteFileCRC::~CGlfWriteFileCRC
// ----------------------------------------------------------------------------
void glitch::io::CGlfWriteFileCRC::Destroy(glitch::io::CGlfWriteFileCRC::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2082568);
  glitch::io::CGlfWriteFile::Destroy((glitch::io::CGlfWriteFile::Self *)(self));
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfWriteFileCRC::Destroy_eaeb4ca0  (binary VA: 0xeb4ca0)
// Original: glitch::io::CGlfWriteFileCRC::~CGlfWriteFileCRC
// ----------------------------------------------------------------------------
void glitch::io::CGlfWriteFileCRC::Destroy_eaeb4ca0(glitch::io::CGlfWriteFileCRC::Self *self)
{
  glitch::io::CGlfWriteFileCRC::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfWriteFile::Destroy_eaeb4ce0  (binary VA: 0xeb4ce0)
// Original: glitch::io::CGlfWriteFile::~CGlfWriteFile
// ----------------------------------------------------------------------------
void glitch::io::CGlfWriteFile::Destroy_eaeb4ce0(glitch::io::CGlfWriteFile::Self *self)
{
  glitch::io::CGlfWriteFile::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfReadFile::Destroy  (binary VA: 0xeb4d20)
// Original: glitch::io::CGlfReadFile::~CGlfReadFile
// ----------------------------------------------------------------------------
void glitch::io::CGlfReadFile::Destroy(glitch::io::CGlfReadFile::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20824C8);
  v1 = *((uint32_t *)self + 3);
  if ( v1 != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)v1 + 8))(*((uint32_t *)self + 3));
    v2 = *((uint32_t *)self + 3);
    if ( v2 != 0 )
      (*(void (**)(uint32_t))(*(uint32_t *)v2 + 4))(*((uint32_t *)self + 3));
    *((uint32_t *)self + 3) = 0;
  }
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((glitch::io::CGlfReadFile::Self *)((char *)self + 20));
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((glitch::io::CGlfReadFile::Self *)((char *)self + 16));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfReadFile::Destroy_eaeb4d90  (binary VA: 0xeb4d90)
// Original: glitch::io::CGlfReadFile::~CGlfReadFile
// ----------------------------------------------------------------------------
void glitch::io::CGlfReadFile::Destroy_eaeb4d90(glitch::io::CGlfReadFile::Self *self)
{
  glitch::io::CGlfReadFile::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CLimitReadFile::Destroy  (binary VA: 0xeb4dd0)
// Original: glitch::io::CLimitReadFile::~CLimitReadFile
// ----------------------------------------------------------------------------
void glitch::io::CLimitReadFile::Destroy(volatile int32_t **self)
{
  *self = (volatile int32_t *)((uint32_t)(uintptr_t)&off_20825A8);
  if ( *(self + 7) != nullptr )
    sub_5459C0(*(self + 7));
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(self + 4));
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(self + 3));
  *self = (volatile int32_t *)&off_20483C0;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CLimitReadFile::Destroy_eaeb4e40  (binary VA: 0xeb4e40)
// Original: glitch::io::CLimitReadFile::~CLimitReadFile
// ----------------------------------------------------------------------------
void glitch::io::CLimitReadFile::Destroy_eaeb4e40(volatile int32_t **self)
{
  glitch::io::CLimitReadFile::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::CContext::Destroy  (binary VA: 0xeb4fd0)
// Original: glitch::io::CAttributes::CContext::~CContext
// ----------------------------------------------------------------------------
void glitch::io::CAttributes::CContext::Destroy(glitch::io::CAttributes::CContext::Self *self)
{
  volatile int32_t **v1;
  volatile int32_t **v2;
  volatile int32_t **v3;
  volatile int32_t **v4;

  v1 = *((volatile int32_t ***)self + 7);
  v2 = *((volatile int32_t ***)self + 6);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2082078);
  if ( v1 != v2 )
  {
    do
    {
      if ( *v2 != nullptr )
        sub_5459C0(*v2);
      ++v2;
    }
    while ( v1 != v2 );
    v2 = *((volatile int32_t ***)self + 6);
  }
  if ( v2 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v2));
  v3 = *((volatile int32_t ***)self + 4);
  v4 = *((volatile int32_t ***)self + 3);
  if ( v3 != v4 )
  {
    do
    {
      if ( *v4 != nullptr )
        sub_5459C0(*v4);
      ++v4;
    }
    while ( v3 != v4 );
    v4 = *((volatile int32_t ***)self + 3);
  }
  if ( v4 != nullptr )
    gll_operator_delete_arr((int)(uintptr_t)(v4));
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((glitch::io::CAttributes::CContext::Self *)((char *)self + 8));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::CContext::Destroy_eaeb5080  (binary VA: 0xeb5080)
// Original: glitch::io::CAttributes::CContext::~CContext
// ----------------------------------------------------------------------------
void glitch::io::CAttributes::CContext::Destroy_eaeb5080(glitch::io::CAttributes::CContext::Self *self)
{
  glitch::io::CAttributes::CContext::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getString  (binary VA: 0xeb50c0)
// Original: glitch::io::CAttributes::getString
// ----------------------------------------------------------------------------
void glitch::io::CAttributes::getString(glitch::io::CAttributes::Self *self, char *a2, char *dest)
{
  int AttributeP;
  typedef char *_g4_t_src;
  enum : size_t {
    _g4_s0 = 80u,
    _g4_s1 = (0u + sizeof(_g4_t_src)) > _g4_s0 ? (0u + sizeof(_g4_t_src)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 0u);

  AttributeP = glitch::io::CAttributes::getAttributeP(self, a2);
  if ( AttributeP != 0 )
  {
    (*(void (**)(char **, int))(*(uint32_t *)AttributeP + 28))(&src, (int)(uintptr_t)((uint32_t *)AttributeP));
    strcpy(dest, src);
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&src);
  }
  else
  {
    *dest = 0;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::push  (binary VA: 0xeb5140)
// Original: glitch::io::CAttributes::push
// ----------------------------------------------------------------------------
void glitch::io::CAttributes::push(glitch::io::CAttributes::Self *self, int a2)
{
  int v2;
  glitch::io::CAttributes::Self *v3;
  char *v4;
  size_t v5;
  char *v6;
  char *v7;
  char *v8;
  volatile int32_t *Context;
  typedef int _g4_t_v10;
  typedef unsigned int _g4_t_v11;
  typedef char *_g4_t_v12[3];
  typedef void *_g4_t_src[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v10)) > _g4_s0 ? (8u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v11)) > _g4_s1 ? (12u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v12)) > _g4_s2 ? (16u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_src)) > _g4_s3 ? (28u + sizeof(_g4_t_src)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 16u);
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 28u);

  src[3] = &self;
  v2 = a2;
  v3 = self;
  sub_EA19F0(v12, "group");
  glitch::core::int2stringc((glitch::core::Self *)src, v2);
  v4 = (char *)src[0];
  v5 = *((uint32_t *)src[0] - 3);
  if ( v5 != 0 )
  {
    v6 = v12[0];
    v10 = *((uint32_t *)v12[0] - 3);
    v11 = v5 + v10;
    if ( v5 + v10 > *((uint32_t *)v12[0] - 2) || *((int *)v12[0] - 1) > 0 )
    {
      sub_EA1BB0((volatile int32_t **)v12, v11);
      v6 = v12[0];
      v4 = (char *)src[0];
      v10 = *((uint32_t *)v12[0] - 3);
    }
    v7 = &v6[v10];
    if ( v5 == 1 )
      *v7 = *v4;
    else
      memcpy(v7, v4, v5);
    v8 = v12[0];
    if ( (int *)v12[0] - 3 != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      *((uint32_t *)v12[0] - 1) = 0;
      *((uint32_t *)v8 - 3) = v11;
      v8[v11] = 0;
    }
  }
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)src);
  Context = glitch::io::CAttributes::CContext::getContext(
              *((glitch::io::CAttributes::CContext::Self **)v3 + 12),
              v12[0],
              true);
  *((uint32_t *)v3 + 12) = (uint32_t)(uintptr_t)(Context);
  *((uint32_t *)v3 + 13) = (uint32_t)(uintptr_t)(Context + 3);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v12);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::push  (binary VA: 0xeb5260)
// Original: glitch::io::CAttributes::push
// ----------------------------------------------------------------------------
void glitch::io::CAttributes::push(glitch::io::CAttributes::Self *self, const char *a2, int a3)
{
  int v3;
  glitch::io::CAttributes::Self *v4;
  char *v5;
  size_t v6;
  char *v7;
  char *v8;
  char *v9;
  volatile int32_t *Context;
  typedef int _g4_t_v11;
  typedef unsigned int _g4_t_v12;
  typedef char *_g4_t_v13[3];
  typedef void *_g4_t_src[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v11)) > _g4_s0 ? (8u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v12)) > _g4_s1 ? (12u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v13)) > _g4_s2 ? (16u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_src)) > _g4_s3 ? (28u + sizeof(_g4_t_src)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 28u);

  src[3] = &self;
  v3 = a3;
  v4 = self;
  sub_EA19F0(v13, a2);
  glitch::core::int2stringc((glitch::core::Self *)src, v3);
  v5 = (char *)src[0];
  v6 = *((uint32_t *)src[0] - 3);
  if ( v6 != 0 )
  {
    v7 = v13[0];
    v11 = *((uint32_t *)v13[0] - 3);
    v12 = v6 + v11;
    if ( v6 + v11 > *((uint32_t *)v13[0] - 2) || *((int *)v13[0] - 1) > 0 )
    {
      sub_EA1BB0((volatile int32_t **)v13, v12);
      v7 = v13[0];
      v5 = (char *)src[0];
      v11 = *((uint32_t *)v13[0] - 3);
    }
    v8 = &v7[v11];
    if ( v6 == 1 )
      *v8 = *v5;
    else
      memcpy(v8, v5, v6);
    v9 = v13[0];
    if ( (int *)v13[0] - 3 != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      *((uint32_t *)v13[0] - 1) = 0;
      *((uint32_t *)v9 - 3) = v12;
      v9[v12] = 0;
    }
  }
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)src);
  Context = glitch::io::CAttributes::CContext::getContext(
              *((glitch::io::CAttributes::CContext::Self **)v4 + 12),
              v13[0],
              true);
  *((uint32_t *)v4 + 12) = (uint32_t)(uintptr_t)(Context);
  *((uint32_t *)v4 + 13) = (uint32_t)(uintptr_t)(Context + 3);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v13);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::push  (binary VA: 0xeb5380)
// Original: glitch::io::CAttributes::push
// ----------------------------------------------------------------------------
void glitch::io::CAttributes::push(glitch::io::CAttributes::CContext::Self **self, const char *a2)
{
  volatile int32_t *Context;
  typedef char *_g4_t_v3;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v3)) > _g4_s0 ? (12u + sizeof(_g4_t_v3)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 12u);

  sub_EA19F0(&v3, a2);
  Context = glitch::io::CAttributes::CContext::getContext(*(self + 12), v3, true);
  *(self + 12) = (glitch::io::CAttributes::CContext::Self *)Context;
  *(self + 13) = (glitch::io::CAttributes::CContext::Self *)(Context + 3);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CPakReader::Destroy  (binary VA: 0xeb53f0)
// Original: glitch::io::CPakReader::~CPakReader
// ----------------------------------------------------------------------------
void glitch::io::CPakReader::Destroy(glitch::io::CPakReader::Self *self)
{
  int v1;
  int v2;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v3;

  v1 = *((uint32_t *)self + 7);
  v2 = *((uint32_t *)self + 6);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2082698);
  if ( v1 != v2 )
  {
    do
    {
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v2 + 8));
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v2 + 4));
      v3 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v2;
      v2 += 20;
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(v3);
    }
    while ( v1 != v2 );
    v2 = *((uint32_t *)self + 6);
  }
  if ( v2 != 0 )
    gll_operator_delete_arr(v2);
  if ( *((uint32_t *)self + 2) != 0 )
    sub_5459C0(*((volatile int32_t **)self + 2));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CPakReader::Destroy_eaeb5480  (binary VA: 0xeb5480)
// Original: glitch::io::CPakReader::~CPakReader
// ----------------------------------------------------------------------------
void glitch::io::CPakReader::Destroy_eaeb5480(glitch::io::CPakReader::Self *self)
{
  glitch::io::CPakReader::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::Destroy  (binary VA: 0xeb54c0)
// Original: glitch::io::CAttributes::~CAttributes
// ----------------------------------------------------------------------------
void glitch::io::CAttributes::Destroy(glitch::io::CAttributes::Self *self)
{
  uint32_t *v1;
  int v2;
  int v3;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20820A8);
  v1 = *((uint32_t **)self + 17);
  if ( v1 != nullptr )
    sub_5459C0((uint32_t *)((char *)v1 + *(uint32_t *)(*v1 - 12)));
  v2 = *((uint32_t *)self + 15);
  v3 = *((uint32_t *)self + 14);
  if ( v2 != v3 )
  {
    do
    {
      v4 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v3;
      v3 += 4;
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy(v4);
    }
    while ( v2 != v3 );
    v3 = *((uint32_t *)self + 14);
  }
  if ( v3 != 0 )
    gll_operator_delete_arr(v3);
  glitch::io::CAttributes::CContext::Destroy((glitch::io::CAttributes::CContext::Self *)((glitch::io::CAttributes::Self *)((char *)self + 8)));
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_20483C0);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::Destroy_eaeb5550  (binary VA: 0xeb5550)
// Original: glitch::io::CAttributes::~CAttributes
// ----------------------------------------------------------------------------
void glitch::io::CAttributes::Destroy_eaeb5550(glitch::io::CAttributes::Self *self)
{
  glitch::io::CAttributes::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::getFileBasename  (binary VA: 0xeb5fc0)
// Original: glitch::io::CGlfFileSystem::getFileBasename
// ----------------------------------------------------------------------------
glitch::io::CGlfFileSystem::Self * glitch::io::CGlfFileSystem::getFileBasename(glitch::io::CGlfFileSystem::Self *self, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *a2, std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *a3, char a4)
{
  uint8_t *src;
  unsigned int v5;
  unsigned int v6;
  int v7;
  unsigned int v8;
  uint8_t *v10;
  int v11;
  size_t v12;
  int *v13;
  int v14;
  unsigned int v15;
  unsigned int v16;
  uint8_t *v17;
  uint8_t *v18;
  int v19;
  size_t v20;
  int *v21;
  void *dest;
  size_t n;
  size_t v24;
  size_t v25;
  int v26;
  int *v27;
  unsigned int v28;

  src = *(uint8_t **)a3;
  v5 = *(uint32_t *)(*(uint32_t *)a3 - 12);
  v6 = v5 - 1;
  v7 = v5 - 1;
  if ( v5 != 0 )
  {
    while ( src[v7] != 47 )
    {
      if ( v7 == 0 )
      {
        v7 = -1;
        break;
      }
      --v7;
    }
    while ( src[v6] != 92 )
    {
      if ( v6 == 0 )
      {
        v6 = 0xFFFFFFFF;
        if ( v7 >= 0 )
          v6 = v7;
        goto LABEL_3;
      }
      --v6;
    }
    if ( (int)v6 < v7 )
      v6 = v7;
    v8 = 0;
    if ( a4 == 0 )
      goto LABEL_4;
LABEL_16:
    if ( v6 < v5 )
      goto LABEL_32;
    goto LABEL_17;
  }
  v6 = 0xFFFFFFFF;
LABEL_3:
  v8 = 0;
  if ( a4 != 0 )
    goto LABEL_16;
LABEL_4:
  v8 = v5 - 1;
  if ( v5 == 0 )
  {
LABEL_5:
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
      self,
      a3);
    return self;
  }
  while ( src[v8] != 46 )
  {
    if ( v8 == 0 )
      goto LABEL_16;
    --v8;
  }
  if ( v8 == -1 )
  {
    v8 = 0;
    goto LABEL_16;
  }
  v8 = v5 - v8;
  if ( v6 < v5 )
  {
LABEL_32:
    v28 = v6 + 1;
    if ( v6 + 1 > v5 )
      sub_1900210("basic_string::substr");
    v15 = v5 - 1 - v6 - v8;
    v16 = v5 - v28;
    if ( v15 <= v16 )
      v16 = v15;
    v17 = &src[v28 + v16];
    v18 = &src[v28];
    if ( v17 == v18 )
    {
      *(uint32_t *)self = (uint32_t)(uintptr_t)(byte_20D3E78);
      return self;
    }
    if ( v18 != nullptr )
    {
      v24 = v17 - v18;
      v19 = sub_EA0970(v17 - v18, 0);
      v20 = v24;
      v21 = (int *)v19;
      dest = (void *)(v19 + 12);
      if ( v24 == 1 )
      {
        *(uint8_t *)(v19 + 12) = *v18;
        goto LABEL_39;
      }
    }
    else
    {
      if ( v17 != nullptr )
        sub_18FFFD0("basic_string::_S_construct null not valid");
      v21 = (int *)sub_EA0970(0, 0);
      dest = v21 + 3;
      v20 = 0;
    }
    v27 = v21;
    v25 = v20;
    memcpy(dest, v18, v20);
    v20 = v25;
    v21 = v27;
LABEL_39:
    if ( v21 != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      v21[2] = 0;
      *v21 = v20;
      *((uint8_t *)dest + v20) = 0;
    }
    *(uint32_t *)self = (uint32_t)(uintptr_t)(dest);
    return self;
  }
LABEL_17:
  if ( v8 == 0 )
    goto LABEL_5;
  if ( v5 >= v8 )
    v5 -= v8;
  v10 = &src[v5];
  if ( src == v10 )
  {
    *(uint32_t *)self = (uint32_t)(uintptr_t)(byte_20D3E78);
  }
  else
  {
    n = v10 - src;
    v11 = sub_EA0970(v10 - src, 0);
    v12 = n;
    v13 = (int *)v11;
    v14 = v11 + 12;
    if ( n == 1 )
    {
      *(uint8_t *)(v11 + 12) = *src;
    }
    else
    {
      v26 = v11 + 12;
      memcpy((void *)(v11 + 12), src, n);
      v12 = n;
      v14 = v26;
    }
    if ( v13 != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      v13[2] = 0;
      *v13 = v12;
      *((uint8_t *)v13 + v12 + 12) = 0;
    }
    *(uint32_t *)self = v14;
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryReadFile::clone  (binary VA: 0xeb6790)
// Original: glitch::io::CMemoryReadFile::clone
// ----------------------------------------------------------------------------
glitch::io::CMemoryReadFile::Self * glitch::io::CMemoryReadFile::clone(glitch::io::CMemoryReadFile::Self *self, uint32_t *a2, char a3)
{
  volatile int32_t *v3;
  int v4;
  int v5;
  uint32_t *v6;
  bool v7;
  volatile int32_t *v9;
  volatile int32_t *v10;
  uint32_t *v11;

  v9 = (volatile int32_t *)opNew(0x24u);
  glitch::io::CMemoryReadFile::Construct((glitch::io::CMemoryReadFile::Self *)v9, false);
  v3 = v9;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v9);
  if ( v9 != nullptr )
  {
    sub_8B1B00(v9 + 1);
    v3 = v9;
  }
  *((uint32_t *)v3 + 3) = a2[3];
  v4 = a2[5];
  v5 = a2[4];
  if ( v4 != 0 )
    ++*(uint32_t *)(v4 + 4);
  *((uint32_t *)v3 + 4) = v5;
  v6 = *((uint32_t **)v3 + 5);
  *((uint32_t *)v3 + 5) = v4;
  if ( v6 != nullptr )
  {
    v7 = v6[1]-- == 1;
    if ( v7 )
    {
      v10 = v3;
      v11 = v6;
      G4_VCALL<void>(v6, 8);
      v7 = v11[2]-- == 1;
      v3 = v10;
      if ( v7 )
      {
        G4_VCALL<void>(v11, 12);
        v3 = v10;
      }
    }
  }
  *((uint32_t *)v3 + 6) = a2[6];
  if ( a3 != 0 )
    *((uint32_t *)v3 + 7) = a2[7];
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v3 + 8),
    (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(a2 + 8));
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileList::getFullFileName  (binary VA: 0xeb68b0)
// Original: glitch::io::CGlfFileList::getFullFileName
// ----------------------------------------------------------------------------
int glitch::io::CGlfFileList::getFullFileName(glitch::io::CGlfFileList::Self *self, unsigned int a2)
{
  int v2;
  unsigned int v3;
  uint32_t *v4;
  int result;
  unsigned int v6;
  size_t n;
  int v8;
  int v9;
  unsigned int v10;
  uint8_t *src;
  int v12;
  size_t v13;
  int v14;
  unsigned int v15;

  v2 = *((uint32_t *)self + 3);
  if ( a2 >= ((int32_t)(*((uint32_t *)self + 4) - v2)) >> 4 )
    return 0;
  v3 = 16 * a2;
  v4 = (uint32_t *)(v2 + 16 * a2);
  result = v4[1];
  if ( *(uint32_t *)(result - 12) < *(uint32_t *)(*v4 - 12) )
  {
    g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 1),
      (glitch::io::CGlfFileList::Self *)((char *)self + 8));
    if ( *(uint32_t *)(*((uint32_t *)self + 2) - 12) > 3u )
    {
      v10 = *((uint32_t *)self + 3) + v3;
      if ( *(uint32_t *)(*(uint32_t *)(v10 + 4) - 12) == 1073741820 )
        sub_1900180("basic_string::append");
      sub_EA1F80((volatile int32_t **)(v10 + 4), "/", 1u);
    }
    v6 = *((uint32_t *)self + 3) + v3;
    src = *(uint8_t **)v6;
    n = *(uint32_t *)(*(uint32_t *)v6 - 12);
    if ( n != 0 )
    {
      v8 = *(uint32_t *)(v6 + 4);
      v12 = v8;
      v14 = *(uint32_t *)(v8 - 12);
      v15 = n + v14;
      if ( n + v14 > *(uint32_t *)(v8 - 8) || *(int *)(v8 - 4) > 0 )
      {
        v13 = *(uint32_t *)(*(uint32_t *)v6 - 12);
        sub_EA1BB0((volatile int32_t **)(v6 + 4), v15);
        src = *(uint8_t **)v6;
        v12 = *(uint32_t *)(v6 + 4);
        n = v13;
        v14 = *(uint32_t *)(v12 - 12);
      }
      if ( n == 1 )
        *(uint8_t *)(v14 + v12) = *src;
      else
        memcpy((void *)(v14 + v12), src, n);
      v9 = *(uint32_t *)(v6 + 4);
      if ( (int *)(v9 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
      {
        *(uint32_t *)(v9 - 4) = 0;
        *(uint32_t *)(v9 - 12) = v15;
        *(uint8_t *)(v9 + v15) = 0;
      }
      return *(uint32_t *)(*((uint32_t *)self + 3) + v3 + 4);
    }
    else
    {
      return *(uint32_t *)(v6 + 4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getMatrix  (binary VA: 0xeb6a70)
// Original: glitch::io::CAttributes::getMatrix
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getMatrix(glitch::io::CAttributes::Self *self, int a2, unsigned int a3)
{
  uint32_t *v3;

  v3 = *(uint32_t **)(a2 + 52);
  if ( a3 < ((int32_t)(v3[1] - *v3)) >> 2 )
    (*(void (**)(glitch::io::CAttributes::Self *, int))(**(uint32_t **)(*v3 + 4 * a3) + 72))(self, (int)(uintptr_t)(*(uint32_t **)(*v3 + 4 * a3)));
  else
    sub_A09C80((int)(uintptr_t)(self), 2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getMatrix  (binary VA: 0xeb6fe0)
// Original: glitch::io::CAttributes::getMatrix
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getMatrix(glitch::io::CAttributes::Self *self, glitch::io::CAttributes::Self *a2, char *a3)
{
  int AttributeP;

  AttributeP = glitch::io::CAttributes::getAttributeP(a2, a3);
  if ( AttributeP != 0 )
    (*(void (**)(glitch::io::CAttributes::Self *, int))(*(uint32_t *)AttributeP + 72))(self, (int)(uintptr_t)((uint32_t *)AttributeP));
  else
    sub_A09C80((int)(uintptr_t)(self), 2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xeb9d30)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
void glitch::io::CAttributes::setAttribute(int a1, unsigned int a2, volatile int32_t **a3)
{
  uint32_t *v3;
  int v4;
  void (*v5)(int, volatile int32_t **);
  volatile int32_t *v6;
  volatile int32_t *v7;
  typedef volatile int32_t *_g4_t_v8;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);

  v3 = *(uint32_t **)(a1 + 52);
  if ( a2 < ((int32_t)(v3[1] - *v3)) >> 2 )
  {
    v4 = *(uint32_t *)(*v3 + 4 * a2);
    v5 = *(void (**)(int, volatile int32_t **))(*(uint32_t *)v4 + 264);
    v6 = *a3;
    v8 = *a3;
    if ( v8 != nullptr )
      sub_8B1B00(v6);
    v5(v4, &v8);
    v7 = v8;
    if ( v8 != nullptr && __sync_fetch_and_add(v8, 0xFFFFFFFF) == 1 )
    {
      sub_5ED480((int *)v7 + 24);
      sub_5ED480((int *)v7 + 23);
      if ( *((uint8_t *)v7 + 88) == 0 )
        sub_960FA0(*((uint32_t *)v7 + 21));
      *((uint32_t *)v7 + 21) = 0;
      opDelete((void *)v7);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getArray  (binary VA: 0xec6e20)
// Original: glitch::io::CAttributes::getArray
// ----------------------------------------------------------------------------
glitch::io::CAttributes::Self * glitch::io::CAttributes::getArray(glitch::io::CAttributes::Self *self, int a2, int a3)
{
  return (glitch::io::CAttributes::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ec6e20)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getAttributeEnumerationLiteralsOfEnumeration  (binary VA: 0xec6ee0)
// Original: glitch::io::CAttributes::getAttributeEnumerationLiteralsOfEnumeration
// ----------------------------------------------------------------------------
unsigned int glitch::io::CAttributes::getAttributeEnumerationLiteralsOfEnumeration(glitch::io::CAttributes::Self *self, unsigned int a2, std::vector<std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>>, glitch::core::SAllocator<std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>>, (glitch::memory::E_MEMORY_HINT)0>> *a3)
{
  int *v3;
  int v4;
  unsigned int result;

  v3 = *((int **)self + 13);
  v4 = *v3;
  result = (v3[1] - *v3) >> 2;
  if ( a2 < result )
  {
    result = (*(int (**)(uint32_t))(**(uint32_t **)(v4 + 4 * a2) + 268))(*(uint32_t *)(v4 + 4 * a2));
    if ( result == 4 )
      return (unsigned int)(uintptr_t)(g4_std::vector_basic_string_char_char_t_524841::opAssign(
               a3,
               (const std::vector<std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>>, glitch::core::SAllocator<std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>>, (glitch::memory::E_MEMORY_HINT)0>> *)(*(uint32_t *)(**((uint32_t **)self + 13) + 4 * a2) + 20)));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::getAttributeEnumerationLiteralsOfEnumeration  (binary VA: 0xec6f60)
// Original: glitch::io::CAttributes::getAttributeEnumerationLiteralsOfEnumeration
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::getAttributeEnumerationLiteralsOfEnumeration(glitch::io::CAttributes::Self *self, char *a2, std::vector<std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>>, glitch::core::SAllocator<std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>>, (glitch::memory::E_MEMORY_HINT)0>> *a3)
{
  int result;
  int v4;

  result = glitch::io::CAttributes::getAttributeP(self, a2);
  v4 = result;
  if ( result != 0 )
  {
    result = G4_VCALL<int>(result, 268);
    if ( result == 4 )
      return (int)(uintptr_t)(g4_std::vector_basic_string_char_char_t_524841::opAssign(
               a3,
               (const std::vector<std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>>, glitch::core::SAllocator<std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>>, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 20)));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CBinaryAttributesWriter::writeAttribute  (binary VA: 0xed1400)
// Original: glitch::io::CBinaryAttributesWriter::writeAttribute
// ----------------------------------------------------------------------------
void glitch::io::CBinaryAttributesWriter::writeAttribute(glitch::io::CBinaryAttributesWriter::Self *self, int a2, glitch::io::IAttributes::Self *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ed1400)((uint32_t)(uintptr_t)self, (uint32_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CBinaryAttributesWriter::writeGroup  (binary VA: 0xed21b0)
// Original: glitch::io::CBinaryAttributesWriter::writeGroup
// ----------------------------------------------------------------------------
void glitch::io::CBinaryAttributesWriter::writeGroup(glitch::io::CBinaryAttributesWriter::Self *self, glitch::io::IAttributes::Self *a2, int a3, uint32_t a4, int a5, int a6, int a7, uint32_t a8)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ed21b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CBinaryAttributesWriter::write  (binary VA: 0xed22d0)
// Original: glitch::io::CBinaryAttributesWriter::write
// ----------------------------------------------------------------------------
int glitch::io::CBinaryAttributesWriter::write(glitch::io::CBinaryAttributesWriter::Self *self, glitch::io::IAttributes::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_ed22d0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLAttributesReader::readAttributeFromXML  (binary VA: 0xed2340)
// Original: glitch::io::CXMLAttributesReader::readAttributeFromXML
// ----------------------------------------------------------------------------
void glitch::io::CXMLAttributesReader::readAttributeFromXML(glitch::io::CXMLAttributesReader::Self *self, glitch::io::IAttributes::Self *a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_ed2340)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CXMLAttributesWriter::writeGroup  (binary VA: 0xed2bb0)
// Original: glitch::io::CXMLAttributesWriter::writeGroup
// ----------------------------------------------------------------------------
int glitch::io::CXMLAttributesWriter::writeGroup(glitch::io::CXMLAttributesWriter::Self *self, glitch::io::IAttributes::Self *a2, int a3, int a4, int a5, int a6, int a7)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_ed2bb0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfReadFile::readAsync  (binary VA: 0xee1380)
// Original: glitch::io::CGlfReadFile::readAsync
// ----------------------------------------------------------------------------
int glitch::io::CGlfReadFile::readAsync(int a1, int a2, int a3, int a4, int a5, int a6)
{
  uint32_t *v6;
  int v7;
  uint32_t *v9;

  glf::Mutex::Lock((pthread_mutex_t **)&glitch::io::CGlfReadFile::PoolMutex);
  v6 = (uint32_t *)glitch::io::CGlfReadFile::ReadDescPool[0];
  if ( v6 != nullptr )
    glitch::io::CGlfReadFile::ReadDescPool[0] = *v6;
  else
    v6 = sub_609270((int)(uintptr_t)(&glitch::io::CGlfReadFile::ReadDescPool));
  v9 = v6;
  glf::Mutex::Unlock((pthread_mutex_t **)&glitch::io::CGlfReadFile::PoolMutex);
  v9[1] = a5;
  v9[2] = a6;
  *v9 = a1;
  v9[3] = a4;
  v9[4] = a3;
  v9[5] = a2;
  v7 = *(uint32_t *)(a1 + 12);
  *(uint8_t *)(a1 + 8) = 1;
  return G4_VCALL<int>(v7, 24, a2, a3, a4, glitch::io::CGlfReadFile::glfReadAsyncCallback, v9);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::normalizePath  (binary VA: 0xee3f90)
// Original: glitch::io::CGlfFileSystem::normalizePath
// ----------------------------------------------------------------------------
char ** glitch::io::CGlfFileSystem::normalizePath(char **a1, int a2, const void **a3)
{
  char *s;
  int v4;
  int v5;
  int v6;
  char v8[1052];

  s = (char *)*a3;
  v4 = *((uint32_t *)*a3 - 1);
  if ( v4 < 0 || s - 12 == (char *)&dword_20D3E6C )
  {
    v6 = (int)(uintptr_t)(&s[*((uint32_t *)s - 3)]);
  }
  else
  {
    if ( v4 != 0 )
    {
      g4_std::basic_string_char_char_traits_char_SA_77cf59::M_mutate(
        a3,
        0,
        0,
        0);
      s = (char *)*a3;
    }
    *((uint32_t *)s - 1) = -1;
    s = (char *)*a3;
    v5 = *((uint32_t *)*a3 - 1);
    v6 = (int)(uintptr_t)(*a3) + *((uint32_t *)*a3 - 3);
    if ( v5 >= 0 && s - 12 != (char *)&dword_20D3E6C )
    {
      if ( v5 != 0 )
      {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::M_mutate(
          a3,
          0,
          0,
          0);
        s = (char *)*a3;
      }
      *((uint32_t *)s - 1) = -1;
      s = (char *)*a3;
    }
  }
  if ( s != (char *)v6 )
  {
    do
    {
      while ( *s != 92 )
      {
        if ( ++s == (char *)v6 )
          goto LABEL_15;
      }
      *s++ = 47;
    }
    while ( s != (char *)v6 );
LABEL_15:
    s = (char *)*a3;
  }
  glf::NormalizePath((glf::Self *)v8, (char *)&stru_3F4[12], s);
  sub_EA19F0(a1, v8);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::resolvePath  (binary VA: 0xee40b0)
// Original: glitch::io::CGlfFileSystem::resolvePath
// ----------------------------------------------------------------------------
glitch::io::CGlfFileSystem::Self * glitch::io::CGlfFileSystem::resolvePath(glitch::io::CGlfFileSystem::Self *self, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *a2, std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *a3)
{
  typedef char *_g4_t_v4;
  typedef char _g4_t_v5[1036];
  enum : size_t {
    _g4_s0 = 1136u,
    _g4_s1 = (12u + sizeof(_g4_t_v4)) > _g4_s0 ? (12u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v5)) > _g4_s1 ? (16u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 16u);

  if ( (glf::fs::ResolvePath(*(char **)a3, (char *)&dword_0 + 1, (glf::Self *)v5, (char *)&stru_3F4[12]) & 0x40000) != 0 )
  {
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
      self,
      a3);
  }
  else
  {
    sub_EA19F0(&v4, v5);
    glitch::io::CGlfFileSystem::normalizePath((char **)self, (int)(uintptr_t)(a2), (const void **)&v4);
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v4);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CPakReader::deletePathFromFilename  (binary VA: 0xee4180)
// Original: glitch::io::CPakReader::deletePathFromFilename
// ----------------------------------------------------------------------------
int glitch::io::CPakReader::deletePathFromFilename(glitch::io::CPakReader::Self *self, std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *a2)
{
  int v2;
  int result;

  v2 = *(uint32_t *)a2;
  result = *(uint32_t *)(*(uint32_t *)a2 - 12) + *(uint32_t *)a2;
  if ( *(uint8_t *)result == 47 || *(uint8_t *)result == 92 )
  {
LABEL_2:
    if ( result != v2 )
      return (int)(uintptr_t)(g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
               a2,
               (const char *)(result + 1)));
  }
  else
  {
    while ( result != v2 )
    {
      if ( *(uint8_t *)--result == 92 || *(uint8_t *)result == 47 )
        goto LABEL_2;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CPakReader::extractFilename  (binary VA: 0xee41f0)
// Original: glitch::io::CPakReader::extractFilename
// ----------------------------------------------------------------------------
std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> * glitch::io::CPakReader::extractFilename(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *a1, const char **a2)
{
  const char *v2;
  const char *v3;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v4;
  size_t v5;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *result;
  const char *v7;

  v2 = *a2;
  v3 = *a2 + 56;
  if ( *v3 != 47 )
  {
    while ( *--v3 != 47 )
    {
      if ( v3 == v2 )
        goto LABEL_9;
    }
  }
  if ( v2 == v3 )
  {
LABEL_9:
    v4 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(a2 + 1);
    g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(a2 + 1),
      v3);
    g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(a2 + 2),
      (const char *)&unk_1B15112);
  }
  else
  {
    v4 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(a2 + 1);
    v7 = v3 + 1;
    g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(a2 + 1),
      v3 + 1);
    g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(a2 + 2),
      (const char *)&unk_1B15112);
    v5 = v7 - *a2;
    if ( v7 != *a2 )
    {
      if ( v5 > 1073741820 - *((uint32_t *)a2[2] - 3) )
        sub_1900180("basic_string::append");
      sub_EA1F80((volatile int32_t **)a2 + 2, *a2, v5);
    }
  }
  result = a1;
  if ( *((uint8_t *)a1 + 37) == 0 )
    return (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
             v4,
             (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryReadFile::setFileName  (binary VA: 0xee42e0)
// Original: glitch::io::CMemoryReadFile::setFileName
// ----------------------------------------------------------------------------
int glitch::io::CMemoryReadFile::setFileName(glitch::io::CMemoryReadFile::Self *self, const char *a2)
{
  return (int)(uintptr_t)(g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
           (glitch::io::CMemoryReadFile::Self *)((char *)self + 32),
           a2));
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryReadFile::set  (binary VA: 0xee4310)
// Original: glitch::io::CMemoryReadFile::set
// ----------------------------------------------------------------------------
int glitch::io::CMemoryReadFile::set(glitch::io::CMemoryReadFile::Self *self, const void *a2, int a3, const char *a4)
{
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 6) = a3;
  *((uint32_t *)self + 7) = 0;
  return (int)(uintptr_t)(g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
           (glitch::io::CMemoryReadFile::Self *)((char *)self + 32),
           a4));
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CLimitReadFile::setFileName  (binary VA: 0xee4360)
// Original: glitch::io::CLimitReadFile::setFileName
// ----------------------------------------------------------------------------
int glitch::io::CLimitReadFile::setFileName(glitch::io::CLimitReadFile::Self *self, const char *a2)
{
  return (int)(uintptr_t)(g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
           (glitch::io::CLimitReadFile::Self *)((char *)self + 12),
           a2));
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CLimitReadFile::init  (binary VA: 0xee4390)
// Original: glitch::io::CLimitReadFile::init
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CLimitReadFile::init(glitch::io::CLimitReadFile::Self *self, volatile int32_t **a2, char *a3, char *a4, bool a5)
{
  const boost::intrusive_ptr<glitch::io::IReadFile> *v5;
  volatile int32_t *result;
  glitch::io::CLimitReadFile::Self *v7;
  int v8;
  int v9;
  int v10;
  volatile int32_t *v11;
  unsigned int v12;
  size_t v13;
  int v14;
  char *v15;
  int v16;
  typedef uint8_t *_g4_t_src;
  typedef char *_g4_t_v18;
  typedef char *_g4_t_v19;
  typedef unsigned int _g4_t_v20;
  typedef volatile int32_t **_g4_t_v21;
  typedef bool _g4_t_v22;
  typedef char *_g4_t_s;
  typedef char *_g4_t_sa;
  typedef char *_g4_t_sb;
  typedef uint32_t _g4_t_v26[7];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_src)) > _g4_s0 ? (8u + sizeof(_g4_t_src)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v18)) > _g4_s1 ? (12u + sizeof(_g4_t_v18)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v19)) > _g4_s2 ? (12u + sizeof(_g4_t_v19)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v20)) > _g4_s3 ? (16u + sizeof(_g4_t_v20)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v21)) > _g4_s4 ? (20u + sizeof(_g4_t_v21)) : _g4_s4,
    _g4_s6 = (27u + sizeof(_g4_t_v22)) > _g4_s5 ? (27u + sizeof(_g4_t_v22)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_s)) > _g4_s6 ? (28u + sizeof(_g4_t_s)) : _g4_s6,
    _g4_s8 = (28u + sizeof(_g4_t_sa)) > _g4_s7 ? (28u + sizeof(_g4_t_sa)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_sb)) > _g4_s8 ? (28u + sizeof(_g4_t_sb)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v26)) > _g4_s9 ? (32u + sizeof(_g4_t_v26)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 8u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 12u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 12u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 16u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 20u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 27u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 28u);
  _g4_t_sa &sa = *reinterpret_cast<_g4_t_sa *>(_g4_sf + 28u);
  _g4_t_sb &sb = *reinterpret_cast<_g4_t_sb *>(_g4_sf + 28u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 32u);

  v26[6] = (uint32_t)(uintptr_t)(&self);
  v5 = (const boost::intrusive_ptr<glitch::io::IReadFile> *)a2;
  result = *a2;
  v7 = self;
  s = a3;
  v22 = a5;
  if ( *a2 == nullptr )
    return result;
  v18 = a4;
  v8 = G4_VCALL<int>(result, 36);
  *((uint32_t *)v7 + 5) = v8;
  *((uint32_t *)v7 + 8) = v8;
  *((uint32_t *)v7 + 6) = (uint32_t)(uintptr_t)(&s[v8]);
  if ( v18 != nullptr )
  {
    g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
      (glitch::io::CLimitReadFile::Self *)((char *)v7 + 16),
      v18);
    goto LABEL_4;
  }
  sa = (char *)(*(int (**)(uint32_t))(**(uint32_t **)v5 + 48))(*(uint32_t *)v5);
  v21 = (volatile int32_t **)((char *)v7 + 16);
  v12 = strlen(sa);
  if ( v12 != 0 )
  {
    if ( v12 > 1073741820 - *(uint32_t *)(*((uint32_t *)v7 + 4) - 12) )
      goto LABEL_29;
    sub_EA1F80(v21, sa, v12);
  }
  if ( *(uint32_t *)(*((uint32_t *)v7 + 4) - 12) == 1073741820 )
LABEL_29:
    sub_1900180("basic_string::append");
  sub_EA1F80(v21, "/", 1u);
  src = *((uint8_t **)v7 + 3);
  v13 = *((uint32_t *)src - 3);
  if ( v13 != 0 )
  {
    v14 = *((uint32_t *)v7 + 4);
    sb = *(char **)(v14 - 12);
    v20 = (unsigned int)(uintptr_t)(&sb[v13]);
    if ( (unsigned int)(uintptr_t)(&sb[v13]) > *(uint32_t *)(v14 - 8) || *(int *)(v14 - 4) > 0 )
    {
      v19 = *((char **)src - 3);
      sub_EA1BB0(v21, v20);
      v13 = (size_t)v19;
      src = *((uint8_t **)v7 + 3);
      v14 = *((uint32_t *)v7 + 4);
      sb = *(char **)(v14 - 12);
    }
    v15 = &sb[v14];
    if ( v13 == 1 )
      *v15 = *src;
    else
      memcpy(v15, src, v13);
    v16 = *((uint32_t *)v7 + 4);
    if ( (int *)(v16 - 12) != (int *)(uintptr_t)(&dword_20D3E6C) )
    {
      *(uint32_t *)(v16 - 4) = 0;
      *(uint32_t *)(v16 - 12) = v20;
      *(uint8_t *)(v16 + v20) = 0;
    }
  }
LABEL_4:
  if ( v22 )
  {
    // IReadFile::clone(sret, this, bool) via vtable slot 7; Hex-Rays dropped this and the flag (x86 0xee444f).
    (*(void (**)(uint32_t *, uint32_t, int))(**(uint32_t **)v5 + 28))(v26, *(uint32_t *)v5, 1);
    v10 = v26[0];
    if ( v26[0] != 0 )
      sub_8B1B00((volatile int32_t *)(v26[0] + 4));
    v11 = *((volatile int32_t **)v7 + 7);
    *((uint32_t *)v7 + 7) = v10;
    if ( v11 != nullptr )
      sub_5459C0(v11);
    result = (volatile int32_t *)v26[0];
    if ( v26[0] != 0 )
      return (volatile int32_t *)sub_5459C0(result);
  }
  else
  {
    v9 = *(uint32_t *)v5;
    if ( v9 != 0 )
      sub_8B1B00((volatile int32_t *)(v9 + 4));
    result = *((volatile int32_t **)v7 + 7);
    *((uint32_t *)v7 + 7) = v9;
    if ( result != nullptr )
      return (volatile int32_t *)sub_5459C0(result);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CLimitReadFile::Construct  (binary VA: 0xee45b0)
// Original: glitch::io::CLimitReadFile::CLimitReadFile
// ----------------------------------------------------------------------------
glitch::io::CLimitReadFile::Self * glitch::io::CLimitReadFile::Construct(glitch::io::CLimitReadFile::Self *self, volatile int32_t **a2, char *a3, const char *a4, char *a5, bool a6)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20825A8);
  *((uint32_t *)self + 1) = 0;
  sub_EA19F0((char **)self + 3, a4);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  return (glitch::io::CLimitReadFile::Self *)glitch::io::CLimitReadFile::init(self, a2, a3, a5, a6);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CLimitReadFile::clone  (binary VA: 0xee4660)
// Original: glitch::io::CLimitReadFile::clone
// ----------------------------------------------------------------------------
glitch::io::CLimitReadFile::Self * glitch::io::CLimitReadFile::clone(glitch::io::CLimitReadFile::Self *self, int a2, char a3)
{
  int v3;
  const char *v4;
  char *v5;
  char *v7;
  char *v8;

  v3 = G4_VCALL<int>(a2, 32);
  v4 = *(const char **)(a2 + 12);
  v5 = (char *)v3;
  v7 = *(char **)(a2 + 16);
  v8 = (char *)opNew(0x24u);
  glitch::io::CLimitReadFile::Construct(
    (glitch::io::CLimitReadFile::Self *)v8,
    (volatile int32_t **)(a2 + 28),
    v5,
    v4,
    v7,
    true);
  *((uint32_t *)v8 + 6) = *(uint32_t *)(a2 + 24);
  *((uint32_t *)v8 + 5) = *(uint32_t *)(a2 + 20);
  if ( a3 != 0 )
    *((uint32_t *)v8 + 8) = *(uint32_t *)(a2 + 32);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v8);
  sub_8B1B00((volatile int32_t *)v8 + 1);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CLimitReadFile::Construct  (binary VA: 0xee4730)
// Original: glitch::io::CLimitReadFile::CLimitReadFile
// ----------------------------------------------------------------------------
glitch::io::CLimitReadFile::Self * glitch::io::CLimitReadFile::Construct(glitch::io::CLimitReadFile::Self *self, volatile int32_t **a2, char *a3, const char *a4)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20825A8);
  *((uint32_t *)self + 1) = 0;
  sub_EA19F0((char **)self + 3, a4);
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  return (glitch::io::CLimitReadFile::Self *)glitch::io::CLimitReadFile::init(self, a2, a3, nullptr, true);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::createLimitReadFile  (binary VA: 0xee47c0)
// Original: glitch::io::createLimitReadFile
// ----------------------------------------------------------------------------
glitch::io::Self * glitch::io::createLimitReadFile(glitch::io::Self *self, char *a2, volatile int32_t **a3, char *a4)
{
  volatile int32_t *v4;

  v4 = (volatile int32_t *)opNew(0x24u);
  glitch::io::CLimitReadFile::Construct((glitch::io::CLimitReadFile::Self *)v4, a3, a4, a2);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v4);
  if ( v4 != nullptr )
    sub_8B1B00(v4 + 1);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CPakReader::openFile  (binary VA: 0xee4840)
// Original: glitch::io::CPakReader::openFile
// ----------------------------------------------------------------------------
glitch::io::CPakReader::Self * glitch::io::CPakReader::openFile(glitch::io::CPakReader::Self *self, int a2, int a3)
{
  (*(void (**)(uint32_t, uint32_t, uint32_t))(**(uint32_t **)(a2 + 8) + 24))(
    *(uint32_t *)(a2 + 8),
    *(uint32_t *)(*(uint32_t *)(a2 + 24) + 20 * a3 + 12),
    0);
  glitch::io::createLimitReadFile(
    (glitch::io::Self *)(self),
    *(char **)(*(uint32_t *)(a2 + 24) + 20 * a3 + 4),
    (volatile int32_t **)(a2 + 8),
    *(char **)(*(uint32_t *)(a2 + 24) + 20 * a3 + 16));
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfReadFile::setFileName  (binary VA: 0xee48d0)
// Original: glitch::io::CGlfReadFile::setFileName
// ----------------------------------------------------------------------------
int glitch::io::CGlfReadFile::setFileName(glitch::io::CGlfReadFile::Self *self, const char *a2)
{
  return (int)(uintptr_t)(g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
           (glitch::io::CGlfReadFile::Self *)((char *)self + 16),
           a2));
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfReadFile::openFile  (binary VA: 0xee4900)
// Original: glitch::io::CGlfReadFile::openFile
// ----------------------------------------------------------------------------
int glitch::io::CGlfReadFile::openFile(glitch::io::CGlfReadFile::Self *self)
{
  int result;
  glf::FileStreamImpl::Self *v2;
  const char *Path;
  typedef int _g4_t_v4;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v4)) > _g4_s0 ? (12u + sizeof(_g4_t_v4)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);

  result = *((uint32_t *)self + 4);
  if ( *(uint32_t *)(result - 12) != 0 )
  {
    v2 = (glf::FileStreamImpl::Self *)opNew(0x34u);
    glf::FileStreamImpl::Construct(v2);
    *(uint32_t *)v2 = ((uint32_t)(uintptr_t)&off_2048D28);
    glitch::io::CGlfFileSystem::open((int)(uintptr_t)(v2), *((char **)self + 4), (uint8_t *)&dword_0 + 1, 1);
    if ( G4_VCALL<uint8_t>(v2, 48) != 0 )
    {
      Path = (const char *)glf::FileStreamImpl::GetPath((int)(uintptr_t)(v2), &v4);
      result = (int)(uintptr_t)(g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
                 (glitch::io::CGlfReadFile::Self *)((char *)self + 20),
                 Path));
      *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v2);
    }
    else
    {
      return G4_VCALL<int>(v2, 4);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfReadFile::Construct  (binary VA: 0xee49d0)
// Original: glitch::io::CGlfReadFile::CGlfReadFile
// ----------------------------------------------------------------------------
glitch::io::CGlfReadFile::Self * glitch::io::CGlfReadFile::Construct(glitch::io::CGlfReadFile::Self *self, const char *a2)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20824C8);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 3) = 0;
  sub_EA19F0((char **)self + 4, a2);
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(byte_20D3E78);
  return (glitch::io::CGlfReadFile::Self *)glitch::io::CGlfReadFile::openFile(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::createReadFile  (binary VA: 0xee4a40)
// Original: glitch::io::createReadFile
// ----------------------------------------------------------------------------
glitch::io::Self * glitch::io::createReadFile(glitch::io::Self *self, char *a2)
{
  int v2;

  v2 = opNew(0x18u);
  glitch::io::CGlfReadFile::Construct((glitch::io::CGlfReadFile::Self *)v2, a2);
  if ( v2 != 0 )
    sub_8B1B00((volatile int32_t *)(v2 + 4));
  if ( *(uint32_t *)(v2 + 12) != 0 )
  {
    *(uint32_t *)self = v2;
    sub_8B1B00((volatile int32_t *)(v2 + 4));
  }
  else
  {
    *(uint32_t *)self = 0;
  }
  sub_5459C0((volatile int32_t *)v2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::createAndOpenFile  (binary VA: 0xee4ad0)
// Original: glitch::io::CGlfFileSystem::createAndOpenFile
// ----------------------------------------------------------------------------
glitch::io::Self * glitch::io::CGlfFileSystem::createAndOpenFile(glitch::io::CGlfFileSystem::Self *self, const char *a2, char *a3)
{
  glitch::io::Self *v3;
  int v4;
  volatile int32_t *v5;
  int v7;
  int v8;
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef glitch::io::CGlfFileSystem::Self *_g4_t_v12;
  typedef volatile int32_t *_g4_t_v13[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v9)) > _g4_s0 ? (4u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v10)) > _g4_s1 ? (4u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_v11)) > _g4_s2 ? (4u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v12)) > _g4_s3 ? (8u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v13)) > _g4_s4 ? (24u + sizeof(_g4_t_v13)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 4u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 4u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 8u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 24u);

  v3 = (glitch::io::Self *)(self);
  glf::ReadWriteSpinLock::writeLockImpl((glf::ReadWriteSpinLock::Self *)&glitch::io::CGlfFileSystem::RWLock, 0xFFFFFFFF);
  v4 = *((uint32_t *)a2 + 2);
  v9 = *((uint32_t *)a2 + 3);
  if ( v4 == v9 )
  {
LABEL_9:
    v7 = *((uint32_t *)a2 + 5);
    v10 = *((uint32_t *)a2 + 6);
    if ( v7 == v10 )
    {
LABEL_13:
      v8 = *((uint32_t *)a2 + 8);
      v11 = *((uint32_t *)a2 + 9);
      if ( v8 == v11 )
      {
LABEL_17:
        glitch::io::createReadFile(v3, a3);
        goto LABEL_6;
      }
      v12 = (glitch::io::CGlfFileSystem::Self *)(v3);
      while ( 1 )
      {
        (*(void (**)(volatile int32_t **, uint32_t, char *))(**(uint32_t **)v8 + 12))(v13, *(uint32_t *)v8, a3);
        v5 = v13[0];
        if ( v13[0] != nullptr )
          break;
        v8 += 4;
        if ( v11 == v8 )
          goto LABEL_17;
      }
    }
    else
    {
      v12 = (glitch::io::CGlfFileSystem::Self *)(v3);
      while ( 1 )
      {
        (*(void (**)(volatile int32_t **, uint32_t, char *))(**(uint32_t **)v7 + 12))(v13, *(uint32_t *)v7, a3);
        v5 = v13[0];
        if ( v13[0] != nullptr )
          break;
        v7 += 4;
        if ( v10 == v7 )
          goto LABEL_13;
      }
    }
  }
  else
  {
    v12 = self;
    while ( 1 )
    {
      (*(void (**)(volatile int32_t **, uint32_t, char *))(**(uint32_t **)v4 + 12))(v13, *(uint32_t *)v4, a3);
      v5 = v13[0];
      if ( v13[0] != nullptr )
        break;
      v4 += 4;
      if ( v9 == v4 )
      {
        v3 = (glitch::io::Self *)(self);
        goto LABEL_9;
      }
    }
  }
  v3 = (glitch::io::Self *)(v12);
  *(uint32_t *)v12 = (uint32_t)(uintptr_t)(v5);
  sub_8B1B00(v5 + 1);
  if ( v13[0] != nullptr )
    sub_5459C0(v13[0]);
LABEL_6:
  glf::ReadWriteSpinLock::writeUnlock((glf::ReadWriteSpinLock::Self *)&glitch::io::CGlfFileSystem::RWLock);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfReadFile::clone  (binary VA: 0xee4c50)
// Original: glitch::io::CGlfReadFile::clone
// ----------------------------------------------------------------------------
glitch::io::CGlfReadFile::Self * glitch::io::CGlfReadFile::clone(glitch::io::CGlfReadFile::Self *self, uint32_t *a2, char a3)
{
  glitch::io::CGlfReadFile::Self *v3;
  const char *v4;
  int v5;
  int v6;
  char *v8;
  char *v9;
  void (*v10)(int, int, uint32_t);

  v8 = (char *)a2[4];
  v3 = (glitch::io::CGlfReadFile::Self *)opNew(0x18u);
  v4 = v8;
  v9 = (char *)v3;
  glitch::io::CGlfReadFile::Construct(v3, v4);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v9);
  if ( v9 != nullptr )
    sub_8B1B00((volatile int32_t *)v9 + 1);
  if ( a3 != 0 )
  {
    v5 = *(uint32_t *)self;
    v10 = *(void (**)(int, int, uint32_t))(**(uint32_t **)self + 24);
    v6 = G4_VCALL<int>(a2, 36);
    v10(v5, v6, 0);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xee4d10)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
void glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *a1, char *a2, volatile int32_t **a3)
{
  int AttributeP;
  void (*v4)(int, volatile int32_t **);
  volatile int32_t *v5;
  volatile int32_t *v6;
  int v7;
  volatile int32_t *v8;
  bool v9;
  uint32_t *v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef volatile int32_t *_g4_t_v14;
  typedef volatile int32_t *_g4_t_v15;
  typedef volatile int32_t *_g4_t_v16;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v11)) > _g4_s0 ? (12u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v12)) > _g4_s1 ? (12u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v13)) > _g4_s2 ? (12u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v14)) > _g4_s3 ? (12u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v15)) > _g4_s4 ? (16u + sizeof(_g4_t_v15)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v16)) > _g4_s5 ? (28u + sizeof(_g4_t_v16)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 12u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 16u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 28u);

  AttributeP = glitch::io::CAttributes::getAttributeP(a1, a2);
  if ( AttributeP != 0 )
  {
    v4 = *(void (**)(int, volatile int32_t **))(*(uint32_t *)AttributeP + 264);
    v5 = *a3;
    v15 = *a3;
    if ( v15 != nullptr )
    {
      v11 = AttributeP;
      sub_8B1B00(v5);
      AttributeP = v11;
    }
    v4(AttributeP, &v15);
    v6 = v15;
    if ( v15 != nullptr && __sync_fetch_and_add(v15, 0xFFFFFFFF) == 1 )
    {
      sub_5ED480((int *)v6 + 24);
      sub_5ED480((int *)v6 + 23);
      if ( *((uint8_t *)v6 + 88) == 0 )
        sub_960FA0(*((uint32_t *)v6 + 21));
      *((uint32_t *)v6 + 21) = 0;
      opDelete((void *)v6);
    }
  }
  else
  {
    v7 = opNew(0x18u);
    *(uint32_t *)(v7 + 4) = 0;
    *(uint32_t *)(v7 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
    *(uint8_t *)(v7 + 12) = 0;
    *(uint32_t *)v7 = ((uint32_t)(uintptr_t)&off_2084608);
    v8 = *a3;
    v9 = *a3 == nullptr;
    *(uint32_t *)(v7 + 16) = (uint32_t)(uintptr_t)(*a3);
    if ( !v9 )
    {
      v12 = v7;
      sub_8B1B00(v8);
      v7 = v12;
    }
    v10 = *((uint32_t **)a1 + 17);
    *(uint32_t *)(v7 + 20) = (uint32_t)(uintptr_t)(v10);
    if ( v10 != nullptr )
    {
      v13 = v7;
      sub_8B1B00((uint32_t *)((char *)v10 + *(uint32_t *)(*v10 - 12) + 4));
      v7 = v13;
    }
    v14 = (volatile int32_t *)v7;
    g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 8),
      a2);
    v16 = v14;
    sub_8B1B00(v14 + 1);
    g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
      *((uint32_t *)a1 + 13),
      &v16);
    if ( v16 != nullptr )
      sub_5459C0(v16);
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xee4ec0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *a1, char *a2, int *a3)
{
  int AttributeP;
  volatile int32_t *result;
  int v5;
  int v6;
  bool v7;
  uint32_t *v8;
  typedef volatile int32_t *_g4_t_v9;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);

  AttributeP = glitch::io::CAttributes::getAttributeP(a1, a2);
  if ( AttributeP != 0 )
    return (volatile int32_t *)G4_VCALL<int>(AttributeP, 260, a3);
  v5 = opNew(0x18u);
  *(uint32_t *)(v5 + 4) = 0;
  *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v5 + 12) = 0;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_20844C8);
  v6 = *a3;
  v7 = *a3 == 0;
  *(uint32_t *)(v5 + 16) = *a3;
  if ( !v7 )
    sub_8B1B00((volatile int32_t *)(v6 + 4));
  v8 = *((uint32_t **)a1 + 17);
  *(uint32_t *)(v5 + 20) = (uint32_t)(uintptr_t)(v8);
  if ( v8 != nullptr )
    sub_8B1B00((uint32_t *)((char *)v8 + *(uint32_t *)(*v8 - 12) + 4));
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
    a2);
  v9 = (volatile int32_t *)v5;
  sub_8B1B00((volatile int32_t *)(v5 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)a1 + 13),
    &v9);
  result = v9;
  if ( v9 != nullptr )
    return (volatile int32_t *)sub_5459C0(v9);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xee4fe0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, char *a2, void *a3, int a4)
{
  int AttributeP;
  volatile int32_t *result;
  int v6;
  typedef volatile int32_t *_g4_t_v7;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);

  AttributeP = glitch::io::CAttributes::getAttributeP(self, a2);
  if ( AttributeP != 0 )
    return (volatile int32_t *)G4_VCALL<int>(AttributeP, 172, a3, a4);
  v6 = opNew(0x18u);
  *(uint32_t *)(v6 + 4) = 0;
  *(uint8_t *)(v6 + 12) = 0;
  *(uint8_t *)(v6 + 13) = 0;
  *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_2082E68);
  *(uint32_t *)(v6 + 16) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)(v6 + 20) = (uint32_t)(uintptr_t)(&unk_20DF960);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 8),
    a2);
  glitch::io::CStringAttribute::setBinary((glitch::io::CStringAttribute::Self *)v6, a3, a4);
  *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_2084248);
  v7 = (volatile int32_t *)v6;
  sub_8B1B00((volatile int32_t *)(v6 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v7);
  result = v7;
  if ( v7 != nullptr )
    return (volatile int32_t *)sub_5459C0(v7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CPakReader::findFile  (binary VA: 0xee5100)
// Original: glitch::io::CPakReader::findFile
// ----------------------------------------------------------------------------
int glitch::io::CPakReader::findFile(glitch::io::CPakReader::Self *self, const char *a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  size_t v6;
  int v7;
  int v8;
  int v9;
  int v10;
  uint32_t *v11;
  size_t v12;
  size_t v13;
  int v14;
  int v15;
  typedef int _g4_t_v17;
  typedef size_t _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef char *_g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef size_t _g4_t_v24;
  typedef int _g4_t_v25;
  typedef char *_g4_t_v26;
  typedef char *_g4_t_v27;
  typedef char *_g4_t_v28;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v17)) > _g4_s0 ? (4u + sizeof(_g4_t_v17)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v18)) > _g4_s1 ? (4u + sizeof(_g4_t_v18)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v19)) > _g4_s2 ? (8u + sizeof(_g4_t_v19)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v20)) > _g4_s3 ? (12u + sizeof(_g4_t_v20)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v21)) > _g4_s4 ? (16u + sizeof(_g4_t_v21)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v22)) > _g4_s5 ? (20u + sizeof(_g4_t_v22)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v23)) > _g4_s6 ? (20u + sizeof(_g4_t_v23)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v24)) > _g4_s7 ? (24u + sizeof(_g4_t_v24)) : _g4_s7,
    _g4_s9 = (28u + sizeof(_g4_t_v25)) > _g4_s8 ? (28u + sizeof(_g4_t_v25)) : _g4_s8,
    _g4_s10 = (32u + sizeof(_g4_t_v26)) > _g4_s9 ? (32u + sizeof(_g4_t_v26)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v27)) > _g4_s10 ? (36u + sizeof(_g4_t_v27)) : _g4_s10,
    _g4_s12 = (40u + sizeof(_g4_t_v28)) > _g4_s11 ? (40u + sizeof(_g4_t_v28)) : _g4_s11
  };
  alignas(16) uint8_t _g4_sf[_g4_s12];
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 4u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 4u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 8u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 12u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 16u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 20u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 20u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 24u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 28u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 32u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 36u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 40u);

  v26 = (char *)(uintptr_t)(byte_20D3E78);
  v27 = (char *)(uintptr_t)(byte_20D3E78);
  v28 = (char *)(uintptr_t)(byte_20D3E78);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v27,
    a2);
  if ( *((uint8_t *)self + 37) != 0 )
    glitch::io::CPakReader::deletePathFromFilename(
      self,
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v27);
  v2 = *((uint32_t *)self + 7);
  v3 = *((uint32_t *)self + 6);
  v20 = v2;
  v25 = v3;
  if ( v2 == v3 )
  {
    v23 = -1;
  }
  else
  {
    v19 = *((uint32_t *)self + 6);
    v21 = v27;
    v4 = -858993459 * ((v2 - v3) >> 2);
    v24 = *((uint32_t *)v27 - 3);
    if ( v4 <= 0 )
      goto LABEL_13;
    do
    {
      v5 = v4 >> 1;
      v6 = v24;
      v22 = v25 + 20 * (v4 >> 1);
      v7 = *(uint32_t *)(v22 + 4);
      if ( v24 > *(uint32_t *)(v7 - 12) )
        v6 = *(uint32_t *)(v7 - 12);
      v17 = *(uint32_t *)(v7 - 12);
      v8 = memcmp(*(const void **)(v22 + 4), v21, v6);
      v9 = v17 - v24;
      if ( v8 != 0 )
        v9 = v8;
      v4 = v4 - v5 - 1;
      v10 = v22 + 20;
      if ( v9 >= 0 )
      {
        v10 = v25;
        v4 = v5;
      }
      v25 = v10;
    }
    while ( v4 > 0 );
    v23 = -1;
    if ( v20 != v10 )
    {
LABEL_13:
      v11 = *(uint32_t **)(v25 + 4);
      v12 = v24;
      v13 = *(v11 - 3);
      if ( v24 > v13 )
        v12 = *(v11 - 3);
      v18 = v12;
      v14 = memcmp(v11, v21, v12);
      v23 = -1;
      if ( v14 == 0 )
        v14 = v13 - v24;
      if ( v14 >= 0 )
      {
        v15 = memcmp(v21, v11, v18);
        if ( v15 == 0 )
          v15 = v24 - v13;
        if ( v15 >= 0 )
          v23 = -858993459 * ((v25 - v19) >> 2);
      }
    }
  }
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v28);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v27);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v26);
  return v23;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::existFile  (binary VA: 0xee52e0)
// Original: glitch::io::CGlfFileSystem::existFile
// ----------------------------------------------------------------------------
int glitch::io::CGlfFileSystem::existFile(glitch::io::CGlfFileSystem::Self *self, char *s)
{
  glitch::io::CZipReader::Self **v2;
  int DoesFileExist;
  glitch::io::CPakReader::Self **v5;
  glitch::io::CUnZipReader::Self **v6;
  glitch::io::CUnZipReader::Self **v7;
  glitch::io::CZipReader::Self **v8;
  glitch::io::CPakReader::Self **v9;

  glf::ReadWriteSpinLock::readLockImpl((glf::ReadWriteSpinLock::Self *)&glitch::io::CGlfFileSystem::RWLock, 0xFFFFFFFF);
  v2 = *((glitch::io::CZipReader::Self ***)self + 2);
  v8 = *((glitch::io::CZipReader::Self ***)self + 3);
  if ( v2 == v8 )
  {
LABEL_7:
    v5 = *((glitch::io::CPakReader::Self ***)self + 5);
    v9 = *((glitch::io::CPakReader::Self ***)self + 6);
    if ( v5 == v9 )
    {
LABEL_8:
      v6 = *((glitch::io::CUnZipReader::Self ***)self + 8);
      v7 = *((glitch::io::CUnZipReader::Self ***)self + 9);
      if ( v6 == v7 )
      {
LABEL_16:
        DoesFileExist = glf::fs::DoesFileExist(s, (char *)&dword_0 + 1);
        goto LABEL_6;
      }
      while ( glitch::io::CUnZipReader::findFile(*v6, s) < 0 )
      {
        if ( v7 == ++v6 )
          goto LABEL_16;
      }
    }
    else
    {
      while ( glitch::io::CPakReader::findFile(*v5, s) < 0 )
      {
        if ( v9 == ++v5 )
          goto LABEL_8;
      }
    }
  }
  else
  {
    while ( glitch::io::CZipReader::findFile(*v2, s) < 0 )
    {
      if ( v8 == ++v2 )
        goto LABEL_7;
    }
  }
  DoesFileExist = 1;
LABEL_6:
  glf::ReadWriteSpinLock::readUnlock((glf::ReadWriteSpinLock::Self *)&glitch::io::CGlfFileSystem::RWLock);
  return DoesFileExist;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CPakReader::openFile  (binary VA: 0xee53f0)
// Original: glitch::io::CPakReader::openFile
// ----------------------------------------------------------------------------
glitch::io::CPakReader::Self * glitch::io::CPakReader::openFile(glitch::io::CPakReader::Self *self, glitch::io::CPakReader::Self *a2, char *a3)
{
  int File;

  File = glitch::io::CPakReader::findFile(a2, a3);
  if ( File == -1 )
    *(uint32_t *)self = 0;
  else
    glitch::io::CPakReader::openFile(self, (int)(uintptr_t)(a2), File);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::getAbsolutePath  (binary VA: 0xee5460)
// Original: glitch::io::CGlfFileSystem::getAbsolutePath
// ----------------------------------------------------------------------------
glitch::io::CGlfFileSystem::Self * glitch::io::CGlfFileSystem::getAbsolutePath(glitch::io::CGlfFileSystem::Self *self, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *a2, const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *a3)
{
  const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v3;
  glitch::io::CZipReader::Self **v4;
  glitch::io::CZipReader::Self **v5;
  int v6;
  int FileInfo;
  glitch::io::CPakReader::Self **v9;
  glitch::io::CPakReader::Self **v10;
  int File;
  glitch::io::CUnZipReader::Self **v12;
  glitch::io::CUnZipReader::Self **v13;
  const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v14;
  unsigned int v15;
  unsigned int v16;
  size_t v17;
  volatile int32_t *v18;
  typedef char *_g4_t_src;
  typedef volatile int32_t *_g4_t_v20;
  typedef unsigned int _g4_t_v21;
  typedef size_t _g4_t_v22;
  typedef unsigned int _g4_t_v23;
  typedef glitch::io::CGlfFileSystem::Self *_g4_t_v24;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v25;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v26;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v27;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v28;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v29;
  typedef char *_g4_t_s[4];
  typedef volatile int32_t *_g4_t_v31[3];
  typedef const void *_g4_t_v32[7];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_src)) > _g4_s0 ? (0u + sizeof(_g4_t_src)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v20)) > _g4_s1 ? (4u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v21)) > _g4_s2 ? (8u + sizeof(_g4_t_v21)) : _g4_s2,
    _g4_s4 = (8u + sizeof(_g4_t_v22)) > _g4_s3 ? (8u + sizeof(_g4_t_v22)) : _g4_s3,
    _g4_s5 = (12u + sizeof(_g4_t_v23)) > _g4_s4 ? (12u + sizeof(_g4_t_v23)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v24)) > _g4_s5 ? (16u + sizeof(_g4_t_v24)) : _g4_s5,
    _g4_s7 = (20u + sizeof(_g4_t_v25)) > _g4_s6 ? (20u + sizeof(_g4_t_v25)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v26)) > _g4_s7 ? (20u + sizeof(_g4_t_v26)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_v27)) > _g4_s8 ? (20u + sizeof(_g4_t_v27)) : _g4_s8,
    _g4_s10 = (20u + sizeof(_g4_t_v28)) > _g4_s9 ? (20u + sizeof(_g4_t_v28)) : _g4_s9,
    _g4_s11 = (20u + sizeof(_g4_t_v29)) > _g4_s10 ? (20u + sizeof(_g4_t_v29)) : _g4_s10,
    _g4_s12 = (24u + sizeof(_g4_t_s)) > _g4_s11 ? (24u + sizeof(_g4_t_s)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_v31)) > _g4_s12 ? (40u + sizeof(_g4_t_v31)) : _g4_s12,
    _g4_s14 = (52u + sizeof(_g4_t_v32)) > _g4_s13 ? (52u + sizeof(_g4_t_v32)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 0u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 4u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 8u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 8u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 12u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 16u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 20u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 20u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 20u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 20u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 20u);
  _g4_t_s &s = *reinterpret_cast<_g4_t_s *>(_g4_sf + 24u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 40u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 52u);

  v32[3] = &self;
  v3 = a2;
  v24 = self;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v32,
    a3);
  glitch::io::CGlfFileSystem::normalizePath(s, (int)(uintptr_t)(v3), v32);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v32);
  glf::ReadWriteSpinLock::readLockImpl((glf::ReadWriteSpinLock::Self *)&glitch::io::CGlfFileSystem::RWLock, 0xFFFFFFFF);
  v4 = *((glitch::io::CZipReader::Self ***)v3 + 2);
  if ( v4 == *((glitch::io::CZipReader::Self ***)v3 + 3) )
  {
LABEL_9:
    v9 = *((glitch::io::CPakReader::Self ***)v3 + 5);
    if ( v9 != *((glitch::io::CPakReader::Self ***)v3 + 6) )
    {
      v26 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v3;
      v10 = *((glitch::io::CPakReader::Self ***)v3 + 6);
      do
      {
        File = glitch::io::CPakReader::findFile(*v9, s[0]);
        if ( File >= 0 )
        {
          FileInfo = glitch::io::CPakReader::getFileInfo(*v9, File);
          goto LABEL_6;
        }
        ++v9;
      }
      while ( v10 != v9 );
      v3 = v26;
    }
    v12 = *((glitch::io::CUnZipReader::Self ***)v3 + 8);
    if ( v12 == *((glitch::io::CUnZipReader::Self ***)v3 + 9) )
    {
LABEL_34:
      glitch::io::CGlfFileSystem::resolvePath(
        v24,
        v3,
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)s);
    }
    else
    {
      v27 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v3;
      v13 = *((glitch::io::CUnZipReader::Self ***)v3 + 9);
      while ( glitch::io::CUnZipReader::findFile(*v12, s[0]) < 0 )
      {
        if ( v13 == ++v12 )
        {
          v3 = v27;
          goto LABEL_34;
        }
      }
      v14 = v27;
      v28 = *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)*v12
            + 12);
      v15 = strlen((const char *)v28);
      v31[0] = (volatile int32_t *)byte_20D3E78;
      v16 = v15 + *((uint32_t *)s[0] - 3);
      if ( (uint32_t)(v16) != (*(uint32_t *)unk_20D3E70) || (intptr_t)(*(int32_t *)unk_20D3E74) > 0 )
      {
        v21 = v15;
        sub_EA1BB0(v31, v16);
        v15 = v21;
      }
      if ( v15 != 0 )
      {
        if ( v15 > 1073741820 - *((uint32_t *)v31[0] - 3) )
          sub_1900180("basic_string::append");
        sub_EA1F80(v31, v28, v15);
      }
      src = s[0];
      v17 = *((uint32_t *)s[0] - 3);
      if ( v17 != 0 )
      {
        v20 = v31[0];
        v29 = *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v31[0]
              - 3);
        v23 = (unsigned int)(uintptr_t)(v29) + v17;
        if ( (unsigned int)(uintptr_t)(v29) + v17 > *((uint32_t *)v31[0] - 2) || *((int *)v31[0] - 1) > 0 )
        {
          v22 = *((uint32_t *)s[0] - 3);
          sub_EA1BB0(v31, v23);
          src = s[0];
          v20 = v31[0];
          v17 = v22;
          v29 = *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v31[0]
                - 3);
        }
        if ( v17 == 1 )
          *((uint8_t *)v20 + (uint32_t)(uintptr_t)(v29)) = *src;
        else
          memcpy((char *)v20 + (uint32_t)(uintptr_t)(v29), src, v17);
        v18 = v31[0];
        if ( v31[0] - 3 != (volatile int32_t *)(uintptr_t)(&dword_20D3E6C) )
        {
          *((uint32_t *)v31[0] - 1) = 0;
          *((uint32_t *)v18 - 3) = v23;
          *((uint8_t *)v18 + v23) = 0;
        }
      }
      glitch::io::CGlfFileSystem::resolvePath(
        v24,
        v14,
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v31);
      g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v31);
    }
  }
  else
  {
    v25 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v3;
    v5 = *((glitch::io::CZipReader::Self ***)v3 + 3);
    while ( 1 )
    {
      v6 = glitch::io::CZipReader::findFile(*v4, s[0]);
      if ( v6 >= 0 )
        break;
      if ( v5 == ++v4 )
      {
        v3 = v25;
        goto LABEL_9;
      }
    }
    FileInfo = glitch::io::CZipReader::getFileInfo(*v4, v6);
LABEL_6:
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
      v24,
      (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(FileInfo + 4));
  }
  glf::ReadWriteSpinLock::readUnlock((glf::ReadWriteSpinLock::Self *)&glitch::io::CGlfFileSystem::RWLock);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)s);
  return v24;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xee5750)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *a1, char *a2, uint32_t *a3)
{
  int *AttributeP;
  int v4;
  void (*v5)(int *, uint32_t *);
  int v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  volatile int32_t *result;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef volatile int32_t *_g4_t_v18;
  typedef uint32_t _g4_t_v19[4];
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef uint32_t _g4_t_v23[8];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (4u + sizeof(_g4_t_v15)) > _g4_s0 ? (4u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v16)) > _g4_s1 ? (8u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v17)) > _g4_s2 ? (12u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v18)) > _g4_s3 ? (28u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v19)) > _g4_s4 ? (32u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (48u + sizeof(_g4_t_v20)) > _g4_s5 ? (48u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (52u + sizeof(_g4_t_v21)) > _g4_s6 ? (52u + sizeof(_g4_t_v21)) : _g4_s6,
    _g4_s8 = (56u + sizeof(_g4_t_v22)) > _g4_s7 ? (56u + sizeof(_g4_t_v22)) : _g4_s7,
    _g4_s9 = (60u + sizeof(_g4_t_v23)) > _g4_s8 ? (60u + sizeof(_g4_t_v23)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 28u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 32u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 48u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 52u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 56u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 60u);

  AttributeP = (int *)glitch::io::CAttributes::getAttributeP(a1, a2);
  if ( AttributeP != nullptr )
  {
    v4 = *AttributeP;
    v19[0] = *a3;
    v19[1] = a3[1];
    v19[2] = a3[2];
    v5 = *(void (**)(int *, uint32_t *))(v4 + 188);
    v19[3] = a3[3];
    v5(AttributeP, v19);
  }
  v6 = a3[1];
  v17 = a3[2];
  v16 = *a3;
  v15 = a3[3];
  v7 = opNew(0x30u);
  v22 = v17;
  v23[0] = v15;
  *(uint32_t *)(v7 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  v21 = v6;
  *(uint8_t *)(v7 + 12) = 0;
  *(uint32_t *)(v7 + 4) = 0;
  *(uint32_t *)(v7 + 16) = 0;
  *(uint32_t *)(v7 + 20) = 0;
  *(uint32_t *)(v7 + 24) = 0;
  *(uint32_t *)(v7 + 28) = 0;
  *(uint32_t *)(v7 + 32) = 0;
  *(uint32_t *)(v7 + 36) = 0;
  *(uint32_t *)(v7 + 40) = 4;
  *(uint8_t *)(v7 + 44) = 0;
  v20 = v16;
  *(uint32_t *)v7 = ((uint32_t)(uintptr_t)&off_2083608);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 8),
    a2);
  v8 = *(uint32_t **)(v7 + 20);
  v9 = *(uint32_t **)(v7 + 24);
  if ( v8 == v9 )
  {
    sub_EA3A50((int *)(v7 + 16), &v20);
    v11 = *(uint32_t **)(v7 + 20);
    v9 = *(uint32_t **)(v7 + 24);
    if ( v11 != v9 )
      goto LABEL_7;
LABEL_20:
    sub_EA3A50((int *)(v7 + 16), &v21);
    v12 = *(uint32_t **)(v7 + 20);
    v9 = *(uint32_t **)(v7 + 24);
    if ( v9 != v12 )
      goto LABEL_10;
    goto LABEL_21;
  }
  v10 = 0;
  if ( v8 != nullptr )
  {
    *v8 = v20;
    v10 = *(uint32_t *)(v7 + 20);
    v9 = *(uint32_t **)(v7 + 24);
  }
  v11 = (uint32_t *)(v10 + 4);
  *(uint32_t *)(v7 + 20) = (uint32_t)(uintptr_t)(v11);
  if ( v11 == v9 )
    goto LABEL_20;
LABEL_7:
  if ( v11 != nullptr )
  {
    *v11 = v21;
    v11 = *(uint32_t **)(v7 + 20);
    v9 = *(uint32_t **)(v7 + 24);
  }
  v12 = v11 + 1;
  *(uint32_t *)(v7 + 20) = (uint32_t)(uintptr_t)(v12);
  if ( v9 != v12 )
  {
LABEL_10:
    if ( v12 != nullptr )
    {
      *v12 = v22;
      v12 = *(uint32_t **)(v7 + 20);
      v9 = *(uint32_t **)(v7 + 24);
    }
    v13 = v12 + 1;
    *(uint32_t *)(v7 + 20) = (uint32_t)(uintptr_t)(v13);
    if ( v13 != v9 )
      goto LABEL_13;
LABEL_22:
    sub_EA3A50((int *)(v7 + 16), v23);
    goto LABEL_16;
  }
LABEL_21:
  sub_EA3A50((int *)(v7 + 16), &v22);
  v13 = *(uint32_t **)(v7 + 20);
  if ( v13 == *(uint32_t **)(v7 + 24) )
    goto LABEL_22;
LABEL_13:
  if ( v13 != nullptr )
  {
    *v13 = v23[0];
    v13 = *(uint32_t **)(v7 + 20);
  }
  *(uint32_t *)(v7 + 20) = (uint32_t)(uintptr_t)(v13 + 1);
LABEL_16:
  *(uint32_t *)v7 = ((uint32_t)(uintptr_t)&off_20838A8);
  v18 = (volatile int32_t *)v7;
  sub_8B1B00((volatile int32_t *)(v7 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)a1 + 13),
    &v18);
  result = v18;
  if ( v18 != nullptr )
    return (volatile int32_t *)sub_5459C0(v18);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eaee59a0  (binary VA: 0xee59a0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute_eaee59a0(glitch::io::CAttributes::Self *a1, char *a2, int *a3)
{
  int AttributeP;
  volatile int32_t *result;
  int v5;
  uint32_t *v6;
  uint32_t *v7;
  int v8;
  uint32_t *v9;
  int v10;
  uint32_t *v11;
  int v12;
  uint32_t *v13;
  int v14;
  typedef int *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef volatile int32_t *_g4_t_v20;
  typedef int _g4_t_v21;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v15)) > _g4_s0 ? (8u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v16)) > _g4_s1 ? (12u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v17)) > _g4_s2 ? (16u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v18)) > _g4_s3 ? (32u + sizeof(_g4_t_v18)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v19)) > _g4_s4 ? (48u + sizeof(_g4_t_v19)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v20)) > _g4_s5 ? (56u + sizeof(_g4_t_v20)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v21)) > _g4_s6 ? (60u + sizeof(_g4_t_v21)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 12u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 16u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 32u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 48u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 56u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 60u);

  AttributeP = glitch::io::CAttributes::getAttributeP(a1, a2);
  if ( AttributeP != 0 )
    return (volatile int32_t *)G4_VCALL<int>(AttributeP, 220, a3);
  v5 = opNew(0x30u);
  *(uint32_t *)(v5 + 4) = 0;
  *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v5 + 12) = 0;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v5 + 16) = 0;
  *(uint32_t *)(v5 + 20) = 0;
  *(uint32_t *)(v5 + 24) = 0;
  *(uint32_t *)(v5 + 28) = 0;
  *(uint32_t *)(v5 + 32) = 0;
  *(uint32_t *)(v5 + 36) = 0;
  *(uint32_t *)(v5 + 40) = 4;
  *(uint8_t *)(v5 + 44) = 0;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
    a2);
  v6 = *(uint32_t **)(v5 + 20);
  v15 = (int *)(v5 + 16);
  v7 = *(uint32_t **)(v5 + 24);
  v8 = *a3;
  v21 = *a3;
  if ( v6 == v7 )
  {
    sub_EA3A50(v15, &v21);
    v9 = *(uint32_t **)(v5 + 20);
    v7 = *(uint32_t **)(v5 + 24);
  }
  else
  {
    v16 = 0;
    if ( v6 != nullptr )
    {
      *v6 = v8;
      v16 = *(uint32_t *)(v5 + 20);
      v7 = *(uint32_t **)(v5 + 24);
    }
    v9 = (uint32_t *)(v16 + 4);
    *(uint32_t *)(v5 + 20) = v16 + 4;
  }
  v10 = a3[1];
  v17 = v10;
  if ( v7 == v9 )
  {
    sub_EA3A50(v15, &v17);
    v11 = *(uint32_t **)(v5 + 20);
    v7 = *(uint32_t **)(v5 + 24);
  }
  else
  {
    if ( v9 != nullptr )
    {
      *v9 = v10;
      v9 = *(uint32_t **)(v5 + 20);
      v7 = *(uint32_t **)(v5 + 24);
    }
    v11 = v9 + 1;
    *(uint32_t *)(v5 + 20) = (uint32_t)(uintptr_t)(v11);
  }
  v12 = a3[2];
  v18 = v12;
  if ( v11 == v7 )
  {
    sub_EA3A50(v15, &v18);
    v13 = *(uint32_t **)(v5 + 20);
    v7 = *(uint32_t **)(v5 + 24);
  }
  else
  {
    if ( v11 != nullptr )
    {
      *v11 = v12;
      v11 = *(uint32_t **)(v5 + 20);
      v7 = *(uint32_t **)(v5 + 24);
    }
    v13 = v11 + 1;
    *(uint32_t *)(v5 + 20) = (uint32_t)(uintptr_t)(v13);
  }
  v14 = a3[3];
  v19 = v14;
  if ( v13 == v7 )
  {
    sub_EA3A50(v15, &v19);
  }
  else
  {
    if ( v13 != nullptr )
    {
      *v13 = v14;
      v13 = *(uint32_t **)(v5 + 20);
    }
    *(uint32_t *)(v5 + 20) = (uint32_t)(uintptr_t)(v13 + 1);
  }
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_20840E8);
  v20 = (volatile int32_t *)v5;
  sub_8B1B00((volatile int32_t *)(v5 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)a1 + 13),
    &v20);
  result = v20;
  if ( v20 != nullptr )
    return (volatile int32_t *)sub_5459C0(v20);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eaee5bc0  (binary VA: 0xee5bc0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute_eaee5bc0(glitch::io::CAttributes::Self *a1, char *a2, uint32_t *a3)
{
  int AttributeP;
  volatile int32_t *result;
  int v5;
  uint32_t *v6;
  uint32_t *v7;
  int v8;
  uint32_t *v9;
  uint32_t *v10;
  typedef int *_g4_t_v11;
  typedef volatile int32_t *_g4_t_v12;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v11)) > _g4_s0 ? (12u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v12)) > _g4_s1 ? (28u + sizeof(_g4_t_v12)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);

  AttributeP = glitch::io::CAttributes::getAttributeP(a1, a2);
  if ( AttributeP != 0 )
    return (volatile int32_t *)G4_VCALL<int>(AttributeP, 216, a3);
  v5 = opNew(0x30u);
  *(uint32_t *)(v5 + 4) = 0;
  *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v5 + 12) = 0;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v5 + 16) = 0;
  *(uint32_t *)(v5 + 20) = 0;
  *(uint32_t *)(v5 + 24) = 0;
  *(uint32_t *)(v5 + 28) = 0;
  *(uint32_t *)(v5 + 32) = 0;
  *(uint32_t *)(v5 + 36) = 0;
  *(uint32_t *)(v5 + 40) = 3;
  *(uint8_t *)(v5 + 44) = 0;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
    a2);
  v6 = *(uint32_t **)(v5 + 20);
  v11 = (int *)(v5 + 16);
  v7 = *(uint32_t **)(v5 + 24);
  if ( v6 == v7 )
  {
    sub_EA3A50(v11, a3);
    v9 = *(uint32_t **)(v5 + 20);
    v7 = *(uint32_t **)(v5 + 24);
  }
  else
  {
    v8 = 0;
    if ( v6 != nullptr )
    {
      *v6 = *a3;
      v8 = *(uint32_t *)(v5 + 20);
      v7 = *(uint32_t **)(v5 + 24);
    }
    v9 = (uint32_t *)(v8 + 4);
    *(uint32_t *)(v5 + 20) = (uint32_t)(uintptr_t)(v9);
  }
  if ( v7 == v9 )
  {
    sub_EA3A50(v11, a3 + 1);
    v10 = *(uint32_t **)(v5 + 20);
    v7 = *(uint32_t **)(v5 + 24);
  }
  else
  {
    if ( v9 != nullptr )
    {
      *v9 = a3[1];
      v9 = *(uint32_t **)(v5 + 20);
      v7 = *(uint32_t **)(v5 + 24);
    }
    v10 = v9 + 1;
    *(uint32_t *)(v5 + 20) = (uint32_t)(uintptr_t)(v10);
  }
  if ( v7 == v10 )
  {
    sub_EA3A50(v11, a3 + 2);
  }
  else
  {
    if ( v10 != nullptr )
    {
      *v10 = a3[2];
      v10 = *(uint32_t **)(v5 + 20);
    }
    *(uint32_t *)(v5 + 20) = (uint32_t)(uintptr_t)(v10 + 1);
  }
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2083F88);
  v12 = (volatile int32_t *)v5;
  sub_8B1B00((volatile int32_t *)(v5 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)a1 + 13),
    &v12);
  result = v12;
  if ( v12 != nullptr )
    return (volatile int32_t *)sub_5459C0(v12);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eaee5d90  (binary VA: 0xee5d90)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute_eaee5d90(glitch::io::CAttributes::Self *a1, char *a2, uint32_t *a3)
{
  int *AttributeP;
  int v4;
  volatile int32_t *result;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  typedef int *_g4_t_v11;
  typedef volatile int32_t *_g4_t_v12;
  typedef uint32_t _g4_t_v13[5];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v11)) > _g4_s0 ? (12u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v12)) > _g4_s1 ? (20u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v13)) > _g4_s2 ? (24u + sizeof(_g4_t_v13)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 20u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 24u);

  AttributeP = (int *)glitch::io::CAttributes::getAttributeP(a1, a2);
  if ( AttributeP != nullptr )
  {
    v4 = *AttributeP;
    v13[0] = *a3;
    v13[1] = a3[1];
    return (volatile int32_t *)(*(int (**)(int *, uint32_t *))(v4 + 212))(AttributeP, v13);
  }
  else
  {
    v6 = opNew(0x30u);
    *(uint32_t *)(v6 + 4) = 0;
    *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
    *(uint8_t *)(v6 + 12) = 0;
    *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_2083608);
    *(uint32_t *)(v6 + 16) = 0;
    *(uint32_t *)(v6 + 20) = 0;
    *(uint32_t *)(v6 + 24) = 0;
    *(uint32_t *)(v6 + 28) = 0;
    *(uint32_t *)(v6 + 32) = 0;
    *(uint32_t *)(v6 + 36) = 0;
    *(uint32_t *)(v6 + 40) = 2;
    *(uint8_t *)(v6 + 44) = 0;
    g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 8),
      a2);
    v7 = *(uint32_t **)(v6 + 20);
    v11 = (int *)(v6 + 16);
    v8 = *(uint32_t **)(v6 + 24);
    if ( v7 == v8 )
    {
      sub_EA3A50(v11, a3);
      v10 = *(uint32_t **)(v6 + 20);
      v8 = *(uint32_t **)(v6 + 24);
    }
    else
    {
      v9 = 0;
      if ( v7 != nullptr )
      {
        *v7 = *a3;
        v9 = *(uint32_t *)(v6 + 20);
        v8 = *(uint32_t **)(v6 + 24);
      }
      v10 = (uint32_t *)(v9 + 4);
      *(uint32_t *)(v6 + 20) = (uint32_t)(uintptr_t)(v10);
    }
    if ( v10 == v8 )
    {
      sub_EA3A50(v11, a3 + 1);
    }
    else
    {
      if ( v10 != nullptr )
      {
        *v10 = a3[1];
        v10 = *(uint32_t **)(v6 + 20);
      }
      *(uint32_t *)(v6 + 20) = (uint32_t)(uintptr_t)(v10 + 1);
    }
    *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_2083E28);
    v12 = (volatile int32_t *)v6;
    sub_8B1B00((volatile int32_t *)(v6 + 4));
    g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
      *((uint32_t *)a1 + 13),
      &v12);
    result = v12;
    if ( v12 != nullptr )
      return (volatile int32_t *)sub_5459C0(v12);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addLine3d  (binary VA: 0xee5f40)
// Original: glitch::io::CAttributes::addLine3d
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addLine3d(int a1, char *a2, float *a3, char a4)
{
  float v4;
  float v5;
  int v6;
  volatile int32_t *result;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef volatile int32_t *_g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14;
  typedef float _g4_t_v15;
  typedef float _g4_t_v16;
  typedef float _g4_t_v17;
  typedef float _g4_t_v18[8];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v8)) > _g4_s0 ? (12u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v9)) > _g4_s1 ? (16u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v10)) > _g4_s2 ? (20u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v11)) > _g4_s3 ? (24u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v12)) > _g4_s4 ? (36u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v13)) > _g4_s5 ? (40u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v14)) > _g4_s6 ? (44u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v15)) > _g4_s7 ? (48u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (52u + sizeof(_g4_t_v16)) > _g4_s8 ? (52u + sizeof(_g4_t_v16)) : _g4_s8,
    _g4_s10 = (56u + sizeof(_g4_t_v17)) > _g4_s9 ? (56u + sizeof(_g4_t_v17)) : _g4_s9,
    _g4_s11 = (60u + sizeof(_g4_t_v18)) > _g4_s10 ? (60u + sizeof(_g4_t_v18)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 20u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 24u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 36u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 40u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 44u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 48u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 52u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 56u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 60u);

  v10 = a3[4];
  v4 = a3[2];
  v5 = a3[1];
  v11 = a3[5];
  v9 = *a3;
  v8 = a3[3];
  v6 = opNew(0x30u);
  v17 = v10;
  v16 = v8;
  v13 = v9;
  v18[0] = v11;
  v15 = v4;
  v14 = v5;
  *(uint32_t *)(v6 + 4) = 0;
  *(uint32_t *)(v6 + 16) = 0;
  *(uint32_t *)(v6 + 20) = 0;
  *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)(v6 + 24) = 0;
  *(uint32_t *)(v6 + 28) = 0;
  *(uint8_t *)(v6 + 12) = a4;
  *(uint32_t *)(v6 + 32) = 0;
  *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v6 + 36) = 0;
  *(uint32_t *)(v6 + 40) = 6;
  *(uint8_t *)(v6 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v13);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v14);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v15);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v16);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v17);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    v18);
  *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_2085248);
  v12 = (volatile int32_t *)v6;
  sub_8B1B00((volatile int32_t *)(v6 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *(uint32_t *)(a1 + 52),
    &v12);
  result = v12;
  if ( v12 != nullptr )
    return (volatile int32_t *)sub_5459C0(v12);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addLine2d  (binary VA: 0xee60f0)
// Original: glitch::io::CAttributes::addLine2d
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addLine2d(int a1, char *a2, float *a3, char a4)
{
  float v4;
  float v5;
  int v6;
  volatile int32_t *result;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef volatile int32_t *_g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v8)) > _g4_s0 ? (4u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v9)) > _g4_s1 ? (8u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v10)) > _g4_s2 ? (28u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v11)) > _g4_s3 ? (32u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v12)) > _g4_s4 ? (36u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v13)) > _g4_s5 ? (40u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v14)) > _g4_s6 ? (44u + sizeof(_g4_t_v14)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 32u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 36u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 40u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 44u);

  v4 = a3[2];
  v5 = a3[1];
  v9 = *a3;
  v8 = a3[3];
  v6 = opNew(0x30u);
  v14[0] = v8;
  v13 = v4;
  v12 = v5;
  *(uint32_t *)(v6 + 4) = 0;
  v11 = v9;
  *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)(v6 + 16) = 0;
  *(uint32_t *)(v6 + 20) = 0;
  *(uint8_t *)(v6 + 12) = a4;
  *(uint32_t *)(v6 + 24) = 0;
  *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v6 + 28) = 0;
  *(uint32_t *)(v6 + 32) = 0;
  *(uint32_t *)(v6 + 36) = 0;
  *(uint32_t *)(v6 + 40) = 4;
  *(uint8_t *)(v6 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v11);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v12);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v13);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    v14);
  *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_20850E8);
  v10 = (volatile int32_t *)v6;
  sub_8B1B00((volatile int32_t *)(v6 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *(uint32_t *)(a1 + 52),
    &v10);
  result = v10;
  if ( v10 != nullptr )
    return (volatile int32_t *)sub_5459C0(v10);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsTriangle3d  (binary VA: 0xee6250)
// Original: glitch::io::CAttributes::addStringAsTriangle3d
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsTriangle3d(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  typedef volatile int32_t *_g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14;
  typedef float _g4_t_v15[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v7)) > _g4_s1 ? (12u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v8)) > _g4_s2 ? (16u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v9)) > _g4_s3 ? (20u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v10)) > _g4_s4 ? (24u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v11)) > _g4_s5 ? (28u + sizeof(_g4_t_v11)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v12)) > _g4_s6 ? (32u + sizeof(_g4_t_v12)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v13)) > _g4_s7 ? (36u + sizeof(_g4_t_v13)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v14)) > _g4_s8 ? (40u + sizeof(_g4_t_v14)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v15)) > _g4_s9 ? (44u + sizeof(_g4_t_v15)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 20u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 24u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 32u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 36u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 40u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 44u);

  v4 = opNew(0x30u);
  v15[0] = 0.0;
  v14 = 0.0;
  v13 = 0.0;
  v12 = 0.0;
  v11 = 0.0;
  v10 = 0.0;
  v9 = 0.0;
  v8 = 0.0;
  v7 = 0.0;
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 9;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v7);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v8);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v9);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v10);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v11);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v12);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v13);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v14);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    v15);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2084F88);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addPlane3d  (binary VA: 0xee6430)
// Original: glitch::io::CAttributes::addPlane3d
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addPlane3d(int a1, char *a2, float *a3, char a4)
{
  float v4;
  float v5;
  int v6;
  volatile int32_t *result;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef volatile int32_t *_g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v8)) > _g4_s0 ? (4u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v9)) > _g4_s1 ? (8u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v10)) > _g4_s2 ? (28u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v11)) > _g4_s3 ? (32u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v12)) > _g4_s4 ? (36u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v13)) > _g4_s5 ? (40u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v14)) > _g4_s6 ? (44u + sizeof(_g4_t_v14)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 32u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 36u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 40u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 44u);

  v4 = a3[2];
  v5 = a3[1];
  v9 = *a3;
  v8 = a3[3];
  v6 = opNew(0x30u);
  v11 = v9;
  v14[0] = v8;
  v13 = v4;
  v12 = v5;
  *(uint32_t *)(v6 + 4) = 0;
  *(uint32_t *)(v6 + 16) = 0;
  *(uint32_t *)(v6 + 20) = 0;
  *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)(v6 + 24) = 0;
  *(uint32_t *)(v6 + 28) = 0;
  *(uint8_t *)(v6 + 12) = a4;
  *(uint32_t *)(v6 + 32) = 0;
  *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v6 + 36) = 0;
  *(uint32_t *)(v6 + 40) = 4;
  *(uint8_t *)(v6 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v11);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v12);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v13);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    v14);
  *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_2084E28);
  v10 = (volatile int32_t *)v6;
  sub_8B1B00((volatile int32_t *)(v6 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *(uint32_t *)(a1 + 52),
    &v10);
  result = v10;
  if ( v10 != nullptr )
    return (volatile int32_t *)sub_5459C0(v10);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsBox3d  (binary VA: 0xee6590)
// Original: glitch::io::CAttributes::addStringAsBox3d
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsBox3d(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  typedef volatile int32_t *_g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v6)) > _g4_s0 ? (4u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v7)) > _g4_s1 ? (8u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v8)) > _g4_s2 ? (12u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v9)) > _g4_s3 ? (16u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v10)) > _g4_s4 ? (20u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v11)) > _g4_s5 ? (24u + sizeof(_g4_t_v11)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v12)) > _g4_s6 ? (28u + sizeof(_g4_t_v12)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 4u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 20u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 24u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);

  v4 = opNew(0x30u);
  v12[0] = -3.4028235e38f;
  v11 = -3.4028235e38f;
  v10 = -3.4028235e38f;
  v9 = 3.4028235e38f;
  v8 = 3.4028235e38f;
  v7 = 3.4028235e38f;
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 6;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v7);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v8);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v9);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v10);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v11);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    v12);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2084CC8);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addQuaternion  (binary VA: 0xee6730)
// Original: glitch::io::CAttributes::addQuaternion
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addQuaternion(glitch::io::CAttributes::Self *self, const char *a2, const glitch::core::quaternion::Self *a3, bool a4)
{
  int v4;
  float v5;
  float v6;
  float v7;
  float v8;
  volatile int32_t *result;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef volatile int32_t *_g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14;
  typedef float _g4_t_v15;
  typedef float _g4_t_v16[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v10)) > _g4_s0 ? (4u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v11)) > _g4_s1 ? (8u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v12)) > _g4_s2 ? (28u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v13)) > _g4_s3 ? (32u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v14)) > _g4_s4 ? (36u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v15)) > _g4_s5 ? (40u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v16)) > _g4_s6 ? (44u + sizeof(_g4_t_v16)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 36u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 40u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 44u);

  v4 = opNew(0x30u);
  v5 = *((float *)a3 + 2);
  v6 = *(float *)a3;
  v7 = *((float *)a3 + 1);
  v8 = *((float *)a3 + 3);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 4;
  *(uint8_t *)(v4 + 44) = 1;
  v10 = v5;
  v11 = v6;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v13 = v11;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v13);
  v14 = v7;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v14);
  v15 = v10;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v15);
  v16[0] = v8;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    v16);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2084B68);
  v12 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v12);
  result = v12;
  if ( v12 != nullptr )
    return (volatile int32_t *)sub_5459C0(v12);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsMatrix  (binary VA: 0xee68a0)
// Original: glitch::io::CAttributes::addStringAsMatrix
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsMatrix(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  typedef volatile int32_t *_g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14;
  typedef float _g4_t_v15;
  typedef float _g4_t_v16;
  typedef float _g4_t_v17;
  typedef float _g4_t_v18;
  typedef float _g4_t_v19;
  typedef float _g4_t_v20;
  typedef float _g4_t_v21;
  typedef float _g4_t_v22[8];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v8)) > _g4_s2 ? (20u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v9)) > _g4_s3 ? (24u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v10)) > _g4_s4 ? (28u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v11)) > _g4_s5 ? (32u + sizeof(_g4_t_v11)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v12)) > _g4_s6 ? (36u + sizeof(_g4_t_v12)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v13)) > _g4_s7 ? (40u + sizeof(_g4_t_v13)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v14)) > _g4_s8 ? (44u + sizeof(_g4_t_v14)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v15)) > _g4_s9 ? (48u + sizeof(_g4_t_v15)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v16)) > _g4_s10 ? (52u + sizeof(_g4_t_v16)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v17)) > _g4_s11 ? (56u + sizeof(_g4_t_v17)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v18)) > _g4_s12 ? (60u + sizeof(_g4_t_v18)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v19)) > _g4_s13 ? (64u + sizeof(_g4_t_v19)) : _g4_s13,
    _g4_s15 = (68u + sizeof(_g4_t_v20)) > _g4_s14 ? (68u + sizeof(_g4_t_v20)) : _g4_s14,
    _g4_s16 = (72u + sizeof(_g4_t_v21)) > _g4_s15 ? (72u + sizeof(_g4_t_v21)) : _g4_s15,
    _g4_s17 = (76u + sizeof(_g4_t_v22)) > _g4_s16 ? (76u + sizeof(_g4_t_v22)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 20u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 32u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 36u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 40u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 44u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 48u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 52u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 56u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 60u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 64u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 68u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 72u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 76u);

  sub_A09C80((int)(uintptr_t)(&v7), 2);
  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)(v4 + 20) = 0;
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 16;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v7);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v8);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v9);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v10);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v11);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v12);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v13);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v14);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v15);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v16);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v17);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v18);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v19);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v20);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v21);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    v22);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2084A08);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addMatrix3  (binary VA: 0xee6b10)
// Original: glitch::io::CAttributes::addMatrix3
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addMatrix3(int a1, char *a2, float *a3, char a4)
{
  int v4;
  volatile int32_t *result;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 9;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    a3);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    a3 + 1);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    a3 + 2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    a3 + 3);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    a3 + 4);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    a3 + 5);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    a3 + 6);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    a3 + 7);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    a3 + 8);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_20848A8);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *(uint32_t *)(a1 + 52),
    &v6);
  result = v6;
  if ( v6 != nullptr )
    return (volatile int32_t *)sub_5459C0(v6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addMatrix2  (binary VA: 0xee6c80)
// Original: glitch::io::CAttributes::addMatrix2
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addMatrix2(int a1, char *a2, float *a3, char a4)
{
  int v4;
  volatile int32_t *result;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 4;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    a3);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    a3 + 1);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    a3 + 2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    a3 + 3);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2084748);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *(uint32_t *)(a1 + 52),
    &v6);
  result = v6;
  if ( v6 != nullptr )
    return (volatile int32_t *)sub_5459C0(v6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xee6db0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *a1, char *a2, float *a3)
{
  int AttributeP;
  volatile int32_t *result;
  int v5;
  typedef volatile int32_t *_g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v8)) > _g4_s2 ? (20u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v9)) > _g4_s3 ? (24u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v10)) > _g4_s4 ? (28u + sizeof(_g4_t_v10)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 20u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  AttributeP = glitch::io::CAttributes::getAttributeP(a1, a2);
  if ( AttributeP != 0 )
    return (volatile int32_t *)G4_VCALL<int>(AttributeP, 184, a3);
  v5 = opNew(0x30u);
  *(uint32_t *)(v5 + 4) = 0;
  *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v5 + 12) = 0;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v5 + 16) = 0;
  *(uint32_t *)(v5 + 20) = 0;
  *(uint32_t *)(v5 + 24) = 0;
  *(uint32_t *)(v5 + 28) = 0;
  *(uint32_t *)(v5 + 32) = 0;
  *(uint32_t *)(v5 + 36) = 0;
  *(uint32_t *)(v5 + 40) = 4;
  *(uint8_t *)(v5 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
    a2);
  v7 = *a3;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    &v7);
  v8 = a3[1];
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    &v8);
  v9 = a3[2];
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    &v9);
  v10[0] = a3[3];
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    v10);
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2083CC8);
  v6 = (volatile int32_t *)v5;
  sub_8B1B00((volatile int32_t *)(v5 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)a1 + 13),
    &v6);
  result = v6;
  if ( v6 != nullptr )
    return (volatile int32_t *)sub_5459C0(v6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eaee6f50  (binary VA: 0xee6f50)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute_eaee6f50(glitch::io::CAttributes::Self *a1, char *a2, float *a3)
{
  int AttributeP;
  volatile int32_t *result;
  int v5;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  AttributeP = glitch::io::CAttributes::getAttributeP(a1, a2);
  if ( AttributeP != 0 )
    return (volatile int32_t *)G4_VCALL<int>(AttributeP, 180, a3);
  v5 = opNew(0x30u);
  *(uint32_t *)(v5 + 4) = 0;
  *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v5 + 12) = 0;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v5 + 16) = 0;
  *(uint32_t *)(v5 + 20) = 0;
  *(uint32_t *)(v5 + 24) = 0;
  *(uint32_t *)(v5 + 28) = 0;
  *(uint32_t *)(v5 + 32) = 0;
  *(uint32_t *)(v5 + 36) = 0;
  *(uint32_t *)(v5 + 40) = 3;
  *(uint8_t *)(v5 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    a3);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    a3 + 1);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    a3 + 2);
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2083B68);
  v6 = (volatile int32_t *)v5;
  sub_8B1B00((volatile int32_t *)(v5 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)a1 + 13),
    &v6);
  result = v6;
  if ( v6 != nullptr )
    return (volatile int32_t *)sub_5459C0(v6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eaee70b0  (binary VA: 0xee70b0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute_eaee70b0(glitch::io::CAttributes::Self *a1, char *a2, float *a3)
{
  int *AttributeP;
  int v4;
  volatile int32_t *result;
  int v6;
  typedef volatile int32_t *_g4_t_v7;
  typedef uint32_t _g4_t_v8[5];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v7)) > _g4_s0 ? (4u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v8)) > _g4_s1 ? (8u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);

  AttributeP = (int *)glitch::io::CAttributes::getAttributeP(a1, a2);
  if ( AttributeP != nullptr )
  {
    v4 = *AttributeP;
    *(float *)v8 = *a3;
    *(float *)&v8[1] = a3[1];
    return (volatile int32_t *)(*(int (**)(int *, uint32_t *))(v4 + 176))(AttributeP, v8);
  }
  else
  {
    v6 = opNew(0x30u);
    *(uint32_t *)(v6 + 4) = 0;
    *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
    *(uint8_t *)(v6 + 12) = 0;
    *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_2083608);
    *(uint32_t *)(v6 + 16) = 0;
    *(uint32_t *)(v6 + 20) = 0;
    *(uint32_t *)(v6 + 24) = 0;
    *(uint32_t *)(v6 + 28) = 0;
    *(uint32_t *)(v6 + 32) = 0;
    *(uint32_t *)(v6 + 36) = 0;
    *(uint32_t *)(v6 + 40) = 2;
    *(uint8_t *)(v6 + 44) = 1;
    g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 8),
      a2);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
      a3);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
      a3 + 1);
    *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_2083A08);
    v7 = (volatile int32_t *)v6;
    sub_8B1B00((volatile int32_t *)(v6 + 4));
    g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
      *((uint32_t *)a1 + 13),
      &v7);
    result = v7;
    if ( v7 != nullptr )
      return (volatile int32_t *)sub_5459C0(v7);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xee7220)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *a1, char *a2, unsigned int a3)
{
  int AttributeP;
  volatile int32_t *result;
  int v5;
  typedef volatile int32_t *_g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v8)) > _g4_s2 ? (20u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v9)) > _g4_s3 ? (24u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v10)) > _g4_s4 ? (28u + sizeof(_g4_t_v10)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 20u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  AttributeP = glitch::io::CAttributes::getAttributeP(a1, a2);
  if ( AttributeP != 0 )
    return (volatile int32_t *)G4_VCALL<int>(AttributeP, 164, a3);
  v5 = opNew(0x30u);
  *(uint32_t *)(v5 + 4) = 0;
  *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v5 + 12) = 0;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v5 + 16) = 0;
  *(uint32_t *)(v5 + 20) = 0;
  *(uint32_t *)(v5 + 24) = 0;
  *(uint32_t *)(v5 + 28) = 0;
  *(uint32_t *)(v5 + 32) = 0;
  *(uint32_t *)(v5 + 36) = 0;
  *(uint32_t *)(v5 + 40) = 4;
  *(uint8_t *)(v5 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
    a2);
  v10[0] = (float)(uint8_t)a3 * 0.003921569f;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    v10);
  v9 = (float)BYTE1(a3) * 0.003921569f;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    &v9);
  v8 = (float)BYTE2(a3) * 0.003921569f;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    &v8);
  v7 = (float)HIBYTE(a3) * 0.003921569f;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    &v7);
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_20834A8);
  v6 = (volatile int32_t *)v5;
  sub_8B1B00((volatile int32_t *)(v5 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)a1 + 13),
    &v6);
  result = v6;
  if ( v6 != nullptr )
    return (volatile int32_t *)sub_5459C0(v6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xee7860)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, char *a2, void *a3)
{
  int AttributeP;
  volatile int32_t *result;
  int v5;
  typedef int _g4_t_v6;
  typedef volatile int32_t *_g4_t_v7;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v7)) > _g4_s1 ? (28u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 28u);

  AttributeP = glitch::io::CAttributes::getAttributeP(self, a2);
  if ( AttributeP != 0 )
    return (volatile int32_t *)G4_VCALL<int>(AttributeP, 252, a3);
  v5 = opNew(0x14u);
  *(uint32_t *)(v5 + 4) = 0;
  *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v5 + 12) = 0;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_20853A8);
  v6 = v5;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
    a2);
  v7 = (volatile int32_t *)v6;
  *(uint32_t *)(v6 + 16) = (uint32_t)(uintptr_t)(a3);
  sub_8B1B00((volatile int32_t *)(v6 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v7);
  result = v7;
  if ( v7 != nullptr )
    return (volatile int32_t *)sub_5459C0(v7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsUserPointer  (binary VA: 0xee7950)
// Original: glitch::io::CAttributes::addStringAsUserPointer
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsUserPointer(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  v4 = opNew(0x14u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_20853A8);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  *(uint32_t *)(v4 + 16) = 0;
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addUserPointer  (binary VA: 0xee7a30)
// Original: glitch::io::CAttributes::addUserPointer
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addUserPointer(glitch::io::CAttributes::Self *self, const char *a2, void *a3, bool a4)
{
  int v4;
  volatile int32_t *result;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  v4 = opNew(0x14u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_20853A8);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v6 = (volatile int32_t *)v4;
  *(uint32_t *)(v4 + 16) = (uint32_t)(uintptr_t)(a3);
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  result = v6;
  if ( v6 != nullptr )
    return (volatile int32_t *)sub_5459C0(v6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addEnum  (binary VA: 0xee7af0)
// Original: glitch::io::CAttributes::addEnum
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addEnum(glitch::io::CAttributes::Self *self, const char *a2, const char *a3, const char *const *a4, bool a5)
{
  int v5;
  volatile int32_t *result;
  typedef volatile int32_t *_g4_t_v7;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);

  v5 = opNew(0x20u);
  *(uint32_t *)(v5 + 4) = 0;
  *(uint8_t *)(v5 + 12) = a5;
  *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2084388);
  *(uint32_t *)(v5 + 16) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)(v5 + 20) = 0;
  *(uint32_t *)(v5 + 24) = 0;
  *(uint32_t *)(v5 + 28) = 0;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
    a2);
  glitch::io::CEnumAttribute::setEnum((glitch::io::CEnumAttribute::Self *)v5, a3, a4);
  v7 = (volatile int32_t *)v5;
  sub_8B1B00((volatile int32_t *)(v5 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v7);
  result = v7;
  if ( v7 != nullptr )
    return (volatile int32_t *)sub_5459C0(v7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsBool  (binary VA: 0xee7bc0)
// Original: glitch::io::CAttributes::addStringAsBool
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsBool(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  v4 = opNew(0x10u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_20830E8);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  *(uint8_t *)(v4 + 13) = 0;
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addBool  (binary VA: 0xee7ca0)
// Original: glitch::io::CAttributes::addBool
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addBool(glitch::io::CAttributes::Self *self, const char *a2, bool a3, bool a4)
{
  int v4;
  volatile int32_t *result;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  v4 = opNew(0x10u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_20830E8);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v6 = (volatile int32_t *)v4;
  *(uint8_t *)(v4 + 13) = a3;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  result = v6;
  if ( v6 != nullptr )
    return (volatile int32_t *)sub_5459C0(v6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsFloat  (binary VA: 0xee7d70)
// Original: glitch::io::CAttributes::addStringAsFloat
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsFloat(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  v4 = opNew(0x14u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083368);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  *(uint32_t *)(v4 + 16) = 0;
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addFloat  (binary VA: 0xee7e50)
// Original: glitch::io::CAttributes::addFloat
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addFloat(glitch::io::CAttributes::Self *self, const char *a2, float a3, bool a4)
{
  int v4;
  volatile int32_t *result;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  v4 = opNew(0x14u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083368);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v6 = (volatile int32_t *)v4;
  *(float *)(v4 + 16) = a3;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  result = v6;
  if ( v6 != nullptr )
    return (volatile int32_t *)sub_5459C0(v6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsInt  (binary VA: 0xee7f10)
// Original: glitch::io::CAttributes::addStringAsInt
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsInt(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  v4 = opNew(0x14u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083228);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  *(uint32_t *)(v4 + 16) = 0;
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addInt  (binary VA: 0xee7ff0)
// Original: glitch::io::CAttributes::addInt
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addInt(glitch::io::CAttributes::Self *self, const char *a2, int a3, bool a4)
{
  int v4;
  volatile int32_t *result;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  v4 = opNew(0x14u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083228);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v6 = (volatile int32_t *)v4;
  *(uint32_t *)(v4 + 16) = a3;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  result = v6;
  if ( v6 != nullptr )
    return (volatile int32_t *)sub_5459C0(v6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xee80b0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, char *a2, const char *a3, const char *const *a4)
{
  int AttributeP;
  volatile int32_t *result;
  int v6;
  typedef volatile int32_t *_g4_t_v7;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);

  AttributeP = glitch::io::CAttributes::getAttributeP(self, a2);
  if ( AttributeP != 0 )
    return (volatile int32_t *)G4_VCALL<int>(AttributeP, 256, a3, a4);
  v6 = opNew(0x20u);
  *(uint32_t *)(v6 + 4) = 0;
  *(uint8_t *)(v6 + 12) = 0;
  *(uint32_t *)(v6 + 20) = 0;
  *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)(v6 + 16) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_2084388);
  *(uint32_t *)(v6 + 24) = 0;
  *(uint32_t *)(v6 + 28) = 0;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 8),
    a2);
  glitch::io::CEnumAttribute::setEnum((glitch::io::CEnumAttribute::Self *)v6, a3, a4);
  v7 = (volatile int32_t *)v6;
  sub_8B1B00((volatile int32_t *)(v6 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v7);
  result = v7;
  if ( v7 != nullptr )
    return (volatile int32_t *)sub_5459C0(v7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xee81d0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, char *a2, float a3)
{
  int AttributeP;
  volatile int32_t *result;
  int v5;
  typedef int _g4_t_v6;
  typedef volatile int32_t *_g4_t_v7;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v7)) > _g4_s1 ? (28u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 28u);

  AttributeP = glitch::io::CAttributes::getAttributeP(self, a2);
  if ( AttributeP != 0 )
    return (volatile int32_t *)G4_VCALL<int>(AttributeP, 144, LODWORD(a3));
  v5 = opNew(0x14u);
  *(uint32_t *)(v5 + 4) = 0;
  *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v5 + 12) = 0;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2083368);
  v6 = v5;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
    a2);
  v7 = (volatile int32_t *)v6;
  *(float *)(v6 + 16) = a3;
  sub_8B1B00((volatile int32_t *)(v6 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v7);
  result = v7;
  if ( v7 != nullptr )
    return (volatile int32_t *)sub_5459C0(v7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xee82c0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, char *a2, int a3)
{
  int AttributeP;
  volatile int32_t *result;
  int v5;
  typedef int _g4_t_v6;
  typedef volatile int32_t *_g4_t_v7;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v7)) > _g4_s1 ? (28u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 28u);

  AttributeP = glitch::io::CAttributes::getAttributeP(self, a2);
  if ( AttributeP != 0 )
    return (volatile int32_t *)G4_VCALL<int>(AttributeP, 140, a3);
  v5 = opNew(0x14u);
  *(uint32_t *)(v5 + 4) = 0;
  *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v5 + 12) = 0;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2083228);
  v6 = v5;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
    a2);
  v7 = (volatile int32_t *)v6;
  *(uint32_t *)(v6 + 16) = a3;
  sub_8B1B00((volatile int32_t *)(v6 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v7);
  result = v7;
  if ( v7 != nullptr )
    return (volatile int32_t *)sub_5459C0(v7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xee83b0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, char *a2, bool a3)
{
  int AttributeP;
  volatile int32_t *result;
  int v5;
  typedef int _g4_t_v6;
  typedef volatile int32_t *_g4_t_v7;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v7)) > _g4_s1 ? (28u + sizeof(_g4_t_v7)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 28u);

  AttributeP = glitch::io::CAttributes::getAttributeP(self, a2);
  if ( AttributeP != 0 )
    return (volatile int32_t *)G4_VCALL<int>(AttributeP, 168, a3);
  v5 = opNew(0x10u);
  *(uint32_t *)(v5 + 4) = 0;
  *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v5 + 12) = 0;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_20830E8);
  v6 = v5;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
    a2);
  v7 = (volatile int32_t *)v6;
  *(uint8_t *)(v6 + 13) = a3;
  sub_8B1B00((volatile int32_t *)(v6 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v7);
  result = v7;
  if ( v7 != nullptr )
    return (volatile int32_t *)sub_5459C0(v7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xee84b0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
void glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, char *a2, const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **a3)
{
  uint32_t *AttributeP;
  uint32_t *v4;
  int v5;
  const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v6;
  int v7;
  int v8;
  const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v9;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v10;
  int v11;
  int v12;
  const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v13;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v14;
  int v15;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v16;
  const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v17;
  int v18;
  int v19;
  const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v20;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v21;
  int v22;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v23;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v24;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v25;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v26;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v27;
  typedef std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v28;
  typedef std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v29;
  typedef std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v30;
  typedef int _g4_t_v31;
  typedef std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v32;
  typedef int _g4_t_v33;
  typedef std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v34;
  typedef std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v35;
  typedef void (*_g4_t_v36)(uint32_t *, int *);
  typedef uint32_t *_g4_t_v37;
  typedef std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v38;
  typedef int _g4_t_v39;
  typedef const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v40;
  typedef const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v41;
  typedef size_t _g4_t_v42;
  typedef const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v43;
  typedef std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v44;
  typedef std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v45;
  typedef volatile int32_t *_g4_t_v46;
  typedef int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef int _g4_t_v50;
  typedef int _g4_t_v51;
  typedef size_t _g4_t_v52;
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v28)) > _g4_s0 ? (0u + sizeof(_g4_t_v28)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v29)) > _g4_s1 ? (0u + sizeof(_g4_t_v29)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v30)) > _g4_s2 ? (0u + sizeof(_g4_t_v30)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v31)) > _g4_s3 ? (24u + sizeof(_g4_t_v31)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v32)) > _g4_s4 ? (28u + sizeof(_g4_t_v32)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v33)) > _g4_s5 ? (32u + sizeof(_g4_t_v33)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v34)) > _g4_s6 ? (32u + sizeof(_g4_t_v34)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v35)) > _g4_s7 ? (32u + sizeof(_g4_t_v35)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v36)) > _g4_s8 ? (36u + sizeof(_g4_t_v36)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v37)) > _g4_s9 ? (40u + sizeof(_g4_t_v37)) : _g4_s9,
    _g4_s11 = (40u + sizeof(_g4_t_v38)) > _g4_s10 ? (40u + sizeof(_g4_t_v38)) : _g4_s10,
    _g4_s12 = (40u + sizeof(_g4_t_v39)) > _g4_s11 ? (40u + sizeof(_g4_t_v39)) : _g4_s11,
    _g4_s13 = (44u + sizeof(_g4_t_v40)) > _g4_s12 ? (44u + sizeof(_g4_t_v40)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v41)) > _g4_s13 ? (44u + sizeof(_g4_t_v41)) : _g4_s13,
    _g4_s15 = (44u + sizeof(_g4_t_v42)) > _g4_s14 ? (44u + sizeof(_g4_t_v42)) : _g4_s14,
    _g4_s16 = (44u + sizeof(_g4_t_v43)) > _g4_s15 ? (44u + sizeof(_g4_t_v43)) : _g4_s15,
    _g4_s17 = (44u + sizeof(_g4_t_v44)) > _g4_s16 ? (44u + sizeof(_g4_t_v44)) : _g4_s16,
    _g4_s18 = (44u + sizeof(_g4_t_v45)) > _g4_s17 ? (44u + sizeof(_g4_t_v45)) : _g4_s17,
    _g4_s19 = (60u + sizeof(_g4_t_v46)) > _g4_s18 ? (60u + sizeof(_g4_t_v46)) : _g4_s18,
    _g4_s20 = (64u + sizeof(_g4_t_v47)) > _g4_s19 ? (64u + sizeof(_g4_t_v47)) : _g4_s19,
    _g4_s21 = (68u + sizeof(_g4_t_v48)) > _g4_s20 ? (68u + sizeof(_g4_t_v48)) : _g4_s20,
    _g4_s22 = (72u + sizeof(_g4_t_v49)) > _g4_s21 ? (72u + sizeof(_g4_t_v49)) : _g4_s21,
    _g4_s23 = (80u + sizeof(_g4_t_v50)) > _g4_s22 ? (80u + sizeof(_g4_t_v50)) : _g4_s22,
    _g4_s24 = (84u + sizeof(_g4_t_v51)) > _g4_s23 ? (84u + sizeof(_g4_t_v51)) : _g4_s23,
    _g4_s25 = (88u + sizeof(_g4_t_v52)) > _g4_s24 ? (88u + sizeof(_g4_t_v52)) : _g4_s24
  };
  alignas(16) uint8_t _g4_sf[_g4_s25];
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 0u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 0u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 0u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 24u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 28u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 32u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 32u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 32u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 36u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 40u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 40u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 40u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 44u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 44u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 44u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 44u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 44u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 44u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 60u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 64u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 68u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 72u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 80u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 84u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 88u);

  AttributeP = (uint32_t *)glitch::io::CAttributes::getAttributeP(self, a2);
  v4 = AttributeP;
  if ( AttributeP != nullptr )
  {
    v5 = *AttributeP;
    v6 = *a3;
    v47 = 0;
    v48 = 0;
    v49 = 0;
    v33 = 0;
    v36 = *(void (**)(uint32_t *, int *))(v5 + 156);
    v40 = a3[1];
    v7 = 0;
    v8 = (v40 - v6) >> 2;
    if ( v8 != 0 )
    {
      v33 = 4 * v8;
      v7 = sub_4EBDC0(4 * v8);
      v40 = a3[1];
      v6 = *a3;
    }
    v47 = v7;
    v48 = v7;
    v49 = v7 + v33;
    if ( v40 != v6 )
    {
      v37 = v4;
      v9 = v6;
      v10 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v7;
      do
      {
        if ( v10 != nullptr )
          g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Construct(
            v10,
            v9);
        v10 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v10 + 4);
        v9 = (const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v9 + 4);
      }
      while ( v40 != v9 );
      v7 = (int)(uintptr_t)(v10);
      v4 = v37;
    }
    v48 = v7;
    v36(v4, &v47);
    v11 = v48;
    v12 = v47;
    if ( v48 != v47 )
    {
      do
      {
        v28 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v12;
        v12 += 4;
        g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Destroy(v28);
      }
      while ( v11 != v12 );
      v12 = v47;
    }
    if ( v12 != 0 )
      gll_operator_delete_arr(v12);
  }
  else
  {
    v13 = *a3;
    v14 = nullptr;
    v41 = a3[1];
    v15 = (v41 - *a3) >> 2;
    v38 = nullptr;
    if ( v15 != 0 )
    {
      v14 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)sub_4EBDC0(4 * v15);
      v41 = a3[1];
      v38 = v14;
      v13 = *a3;
    }
    v16 = v14;
    if ( v13 == v41 )
    {
      v42 = 0;
      v18 = 0;
    }
    else
    {
      v32 = v14;
      v17 = v13;
      do
      {
        if ( v14 != nullptr )
          g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Construct(
            v14,
            v17);
        v14 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v14 + 4);
        v17 = (const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v17 + 4);
      }
      while ( v41 != v17 );
      v16 = v14;
      v14 = v32;
      v18 = (v16 - v38) >> 2;
      v42 = 4 * v18;
    }
    v31 = v18;
    v39 = opNew(0x1Cu);
    *(uint32_t *)(v39 + 4) = 0;
    *(uint32_t *)(v39 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
    *(uint8_t *)(v39 + 12) = 0;
    *(uint32_t *)v39 = ((uint32_t)(uintptr_t)&off_2082FA8);
    *(uint32_t *)(v39 + 16) = 0;
    *(uint32_t *)(v39 + 20) = 0;
    *(uint32_t *)(v39 + 24) = 0;
    g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v39 + 8),
      a2);
    v19 = 0;
    v50 = 0;
    v51 = 0;
    v52 = 0;
    if ( v31 != 0 )
      v19 = sub_4EBDC0(v42);
    v50 = v19;
    v51 = v19;
    v52 = v19 + v42;
    if ( v14 != v16 )
    {
      v34 = v14;
      v43 = v16;
      v20 = v14;
      v21 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v19;
      do
      {
        if ( v21 != nullptr )
          g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Construct(
            v21,
            v20);
        v20 = (const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v20 + 4);
        v21 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v21 + 4);
      }
      while ( v20 != v43 );
      v19 = (int)(uintptr_t)(v21);
      v16 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v43;
      v14 = v34;
    }
    v51 = v19;
    g4_std::vector_basic_string_wchar_t_cha_acf405::opAssign(
      (std::vector<std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>>, glitch::core::SAllocator<std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>>, (glitch::memory::E_MEMORY_HINT)0>> *)(v39 + 16),
      (const std::vector<std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>>, glitch::core::SAllocator<std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>>, (glitch::memory::E_MEMORY_HINT)0>> *)&v50);
    v22 = v50;
    if ( v51 != v50 )
    {
      v44 = v14;
      v35 = v16;
      v23 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v51;
      v24 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v50;
      do
      {
        v29 = v24;
        v24 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v24 + 4);
        g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Destroy(v29);
      }
      while ( v23 != v24 );
      v14 = v44;
      v16 = v35;
      v22 = v50;
    }
    if ( v22 != 0 )
      gll_operator_delete_arr(v22);
    v46 = (volatile int32_t *)v39;
    sub_8B1B00((volatile int32_t *)(v39 + 4));
    g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
      *((uint32_t *)self + 13),
      &v46);
    if ( v46 != nullptr )
      sub_5459C0(v46);
    if ( v14 != v16 )
    {
      v25 = v14;
      v45 = v14;
      v26 = v16;
      v27 = v25;
      do
      {
        v30 = v27;
        v27 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v27 + 4);
        g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Destroy(v30);
      }
      while ( v26 != v27 );
      v14 = v45;
    }
    if ( v14 != nullptr )
      gll_operator_delete_arr((int)(uintptr_t)(v14));
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addArray  (binary VA: 0xee8870)
// Original: glitch::io::CAttributes::addArray
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addArray(glitch::io::CAttributes::Self *self, const char *a2, const std::vector<std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>>, glitch::core::SAllocator<std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>>, (glitch::memory::E_MEMORY_HINT)0>> *a3, bool a4)
{
  const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v4;
  const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v5;
  int v6;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v7;
  const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v8;
  int v9;
  int v10;
  int v11;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v12;
  const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v13;
  int v14;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v15;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v16;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v17;
  int result;
  typedef std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v19;
  typedef std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v24;
  typedef int _g4_t_v25;
  typedef const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v26;
  typedef size_t _g4_t_v27;
  typedef std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v28;
  typedef int _g4_t_v29;
  typedef volatile int32_t *_g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef size_t _g4_t_v33;
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v19)) > _g4_s0 ? (0u + sizeof(_g4_t_v19)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v20)) > _g4_s1 ? (0u + sizeof(_g4_t_v20)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v21)) > _g4_s2 ? (28u + sizeof(_g4_t_v21)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v22)) > _g4_s3 ? (36u + sizeof(_g4_t_v22)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v23)) > _g4_s4 ? (36u + sizeof(_g4_t_v23)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v24)) > _g4_s5 ? (36u + sizeof(_g4_t_v24)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v25)) > _g4_s6 ? (40u + sizeof(_g4_t_v25)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v26)) > _g4_s7 ? (44u + sizeof(_g4_t_v26)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v27)) > _g4_s8 ? (44u + sizeof(_g4_t_v27)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v28)) > _g4_s9 ? (44u + sizeof(_g4_t_v28)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v29)) > _g4_s10 ? (44u + sizeof(_g4_t_v29)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v30)) > _g4_s11 ? (60u + sizeof(_g4_t_v30)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v31)) > _g4_s12 ? (64u + sizeof(_g4_t_v31)) : _g4_s12,
    _g4_s14 = (68u + sizeof(_g4_t_v32)) > _g4_s13 ? (68u + sizeof(_g4_t_v32)) : _g4_s13,
    _g4_s15 = (72u + sizeof(_g4_t_v33)) > _g4_s14 ? (72u + sizeof(_g4_t_v33)) : _g4_s14
  };
  alignas(16) uint8_t _g4_sf[_g4_s15];
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 0u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 0u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 28u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 36u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 36u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 36u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 40u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 44u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 44u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 44u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 44u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 60u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 64u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 68u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 72u);

  v22 = 0;
  v25 = 0;
  v4 = *((const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)a3
       + 1);
  v5 = *(const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)a3;
  v6 = ((int32_t)((int)(uintptr_t)(v4) - *(uint32_t *)a3)) >> 2;
  if ( v6 != 0 )
  {
    v25 = sub_4EBDC0(4 * v6);
    v4 = *((const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)a3
         + 1);
    v5 = *(const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)a3;
    v22 = v25;
  }
  v7 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v25;
  if ( v4 == v5 )
  {
    v27 = 0;
    v9 = 0;
  }
  else
  {
    v26 = v4;
    v8 = v5;
    do
    {
      if ( v7 != nullptr )
        g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Construct(
          v7,
          v8);
      v7 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v7 + 4);
      v8 = (const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v8 + 4);
    }
    while ( v26 != v8 );
    v9 = ((int)(uintptr_t)(v7) - v22) >> 2;
    v27 = 4 * v9;
  }
  v21 = v9;
  v10 = opNew(0x1Cu);
  *(uint32_t *)(v10 + 4) = 0;
  *(uint32_t *)(v10 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)(v10 + 16) = 0;
  *(uint32_t *)(v10 + 20) = 0;
  *(uint8_t *)(v10 + 12) = a4;
  *(uint32_t *)(v10 + 24) = 0;
  *(uint32_t *)v10 = ((uint32_t)(uintptr_t)&off_2082FA8);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v10 + 8),
    a2);
  v11 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  if ( v21 != 0 )
    v11 = sub_4EBDC0(v27);
  v31 = v11;
  v32 = v11;
  v33 = v11 + v27;
  if ( (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v25 != v7 )
  {
    v23 = v10;
    v28 = v7;
    v12 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v11;
    v13 = (const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v25;
    do
    {
      if ( v12 != nullptr )
        g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Construct(
          v12,
          v13);
      v13 = (const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v13 + 4);
      v12 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v12 + 4);
    }
    while ( v13 != v28 );
    v11 = (int)(uintptr_t)(v12);
    v7 = v28;
    v10 = v23;
  }
  v32 = v11;
  g4_std::vector_basic_string_wchar_t_cha_acf405::opAssign(
    (std::vector<std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>>, glitch::core::SAllocator<std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>>, (glitch::memory::E_MEMORY_HINT)0>> *)(v10 + 16),
    (const std::vector<std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>>, glitch::core::SAllocator<std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>>, (glitch::memory::E_MEMORY_HINT)0>> *)&v31);
  v14 = v31;
  if ( v32 != v31 )
  {
    v29 = v10;
    v24 = v7;
    v15 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v32;
    v16 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v31;
    do
    {
      v19 = v16;
      v16 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v16 + 4);
      g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Destroy(v19);
    }
    while ( v15 != v16 );
    v10 = v29;
    v7 = v24;
    v14 = v31;
  }
  if ( v14 != 0 )
    gll_operator_delete_arr(v14);
  v30 = (volatile int32_t *)v10;
  sub_8B1B00((volatile int32_t *)(v10 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v30);
  if ( v30 != nullptr )
    sub_5459C0(v30);
  if ( (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v25 != v7 )
  {
    v17 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v25;
    do
    {
      v20 = v17;
      v17 = (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v17 + 4);
      g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Destroy(v20);
    }
    while ( v7 != v17 );
  }
  result = v25;
  if ( v25 != 0 )
    return gll_operator_delete_arr(v25);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileList::Construct  (binary VA: 0xee8b00)
// Original: glitch::io::CGlfFileList::CGlfFileList
// ----------------------------------------------------------------------------
void glitch::io::CGlfFileList::Construct(glitch::io::CGlfFileList::Self *self, char *a2)
{
  glitch::io::CGlfFileList::Self *v2;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v3;
  bool v4;
  int v5;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v6;
  int v7;
  char *v8;
  char *v9;
  char *v10;
  char v11;
  int v12;
  int v13;
  char *v14;
  char *v15;
  char *v16;
  char v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  unsigned int v23;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v24;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v25;
  int v26;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v27;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v28;
  int v29;
  typedef char *_g4_t_s1;
  typedef int _g4_t_i;
  typedef int _g4_t_j;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef int _g4_t_v37;
  typedef char *_g4_t_v38;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v39;
  typedef char _g4_t_v40;
  typedef char _g4_t_v41;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v42;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v43;
  typedef char *_g4_t_v44;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v45;
  typedef bool _g4_t_v46;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v47;
  typedef signed int _g4_t_v48;
  typedef int _g4_t_v49;
  typedef bool _g4_t_v50;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v51;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v52;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v53;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v54;
  typedef int _g4_t_v55;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v56;
  typedef std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *_g4_t_v57;
  typedef int _g4_t_v58;
  typedef char _g4_t_v59[4];
  typedef char _g4_t_v60[4];
  typedef int _g4_t_v61;
  typedef char _g4_t_v62;
  typedef char *_g4_t_v63;
  typedef char *_g4_t_v64;
  typedef char *_g4_t_v65;
  typedef char _g4_t_v66;
  typedef char *_g4_t_v67[11];
  typedef char _g4_t_v68;
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (0u + sizeof(_g4_t_s1)) > _g4_s0 ? (0u + sizeof(_g4_t_s1)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_i)) > _g4_s1 ? (16u + sizeof(_g4_t_i)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_j)) > _g4_s2 ? (20u + sizeof(_g4_t_j)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v33)) > _g4_s3 ? (24u + sizeof(_g4_t_v33)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v34)) > _g4_s4 ? (24u + sizeof(_g4_t_v34)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v35)) > _g4_s5 ? (24u + sizeof(_g4_t_v35)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v36)) > _g4_s6 ? (24u + sizeof(_g4_t_v36)) : _g4_s6,
    _g4_s8 = (24u + sizeof(_g4_t_v37)) > _g4_s7 ? (24u + sizeof(_g4_t_v37)) : _g4_s7,
    _g4_s9 = (24u + sizeof(_g4_t_v38)) > _g4_s8 ? (24u + sizeof(_g4_t_v38)) : _g4_s8,
    _g4_s10 = (28u + sizeof(_g4_t_v39)) > _g4_s9 ? (28u + sizeof(_g4_t_v39)) : _g4_s9,
    _g4_s11 = (32u + sizeof(_g4_t_v40)) > _g4_s10 ? (32u + sizeof(_g4_t_v40)) : _g4_s10,
    _g4_s12 = (32u + sizeof(_g4_t_v41)) > _g4_s11 ? (32u + sizeof(_g4_t_v41)) : _g4_s11,
    _g4_s13 = (32u + sizeof(_g4_t_v42)) > _g4_s12 ? (32u + sizeof(_g4_t_v42)) : _g4_s12,
    _g4_s14 = (32u + sizeof(_g4_t_v43)) > _g4_s13 ? (32u + sizeof(_g4_t_v43)) : _g4_s13,
    _g4_s15 = (36u + sizeof(_g4_t_v44)) > _g4_s14 ? (36u + sizeof(_g4_t_v44)) : _g4_s14,
    _g4_s16 = (40u + sizeof(_g4_t_v45)) > _g4_s15 ? (40u + sizeof(_g4_t_v45)) : _g4_s15,
    _g4_s17 = (40u + sizeof(_g4_t_v46)) > _g4_s16 ? (40u + sizeof(_g4_t_v46)) : _g4_s16,
    _g4_s18 = (40u + sizeof(_g4_t_v47)) > _g4_s17 ? (40u + sizeof(_g4_t_v47)) : _g4_s17,
    _g4_s19 = (44u + sizeof(_g4_t_v48)) > _g4_s18 ? (44u + sizeof(_g4_t_v48)) : _g4_s18,
    _g4_s20 = (44u + sizeof(_g4_t_v49)) > _g4_s19 ? (44u + sizeof(_g4_t_v49)) : _g4_s19,
    _g4_s21 = (48u + sizeof(_g4_t_v50)) > _g4_s20 ? (48u + sizeof(_g4_t_v50)) : _g4_s20,
    _g4_s22 = (48u + sizeof(_g4_t_v51)) > _g4_s21 ? (48u + sizeof(_g4_t_v51)) : _g4_s21,
    _g4_s23 = (48u + sizeof(_g4_t_v52)) > _g4_s22 ? (48u + sizeof(_g4_t_v52)) : _g4_s22,
    _g4_s24 = (48u + sizeof(_g4_t_v53)) > _g4_s23 ? (48u + sizeof(_g4_t_v53)) : _g4_s23,
    _g4_s25 = (48u + sizeof(_g4_t_v54)) > _g4_s24 ? (48u + sizeof(_g4_t_v54)) : _g4_s24,
    _g4_s26 = (52u + sizeof(_g4_t_v55)) > _g4_s25 ? (52u + sizeof(_g4_t_v55)) : _g4_s25,
    _g4_s27 = (52u + sizeof(_g4_t_v56)) > _g4_s26 ? (52u + sizeof(_g4_t_v56)) : _g4_s26,
    _g4_s28 = (56u + sizeof(_g4_t_v57)) > _g4_s27 ? (56u + sizeof(_g4_t_v57)) : _g4_s27,
    _g4_s29 = (60u + sizeof(_g4_t_v58)) > _g4_s28 ? (60u + sizeof(_g4_t_v58)) : _g4_s28,
    _g4_s30 = (64u + sizeof(_g4_t_v59)) > _g4_s29 ? (64u + sizeof(_g4_t_v59)) : _g4_s29,
    _g4_s31 = (68u + sizeof(_g4_t_v60)) > _g4_s30 ? (68u + sizeof(_g4_t_v60)) : _g4_s30,
    _g4_s32 = (72u + sizeof(_g4_t_v61)) > _g4_s31 ? (72u + sizeof(_g4_t_v61)) : _g4_s31,
    _g4_s33 = (76u + sizeof(_g4_t_v62)) > _g4_s32 ? (76u + sizeof(_g4_t_v62)) : _g4_s32,
    _g4_s34 = (80u + sizeof(_g4_t_v63)) > _g4_s33 ? (80u + sizeof(_g4_t_v63)) : _g4_s33,
    _g4_s35 = (84u + sizeof(_g4_t_v64)) > _g4_s34 ? (84u + sizeof(_g4_t_v64)) : _g4_s34,
    _g4_s36 = (88u + sizeof(_g4_t_v65)) > _g4_s35 ? (88u + sizeof(_g4_t_v65)) : _g4_s35,
    _g4_s37 = (92u + sizeof(_g4_t_v66)) > _g4_s36 ? (92u + sizeof(_g4_t_v66)) : _g4_s36,
    _g4_s38 = (96u + sizeof(_g4_t_v67)) > _g4_s37 ? (96u + sizeof(_g4_t_v67)) : _g4_s37,
    _g4_s39 = (140u + sizeof(_g4_t_v68)) > _g4_s38 ? (140u + sizeof(_g4_t_v68)) : _g4_s38
  };
  alignas(16) uint8_t _g4_sf[_g4_s39];
  _g4_t_s1 &s1 = *reinterpret_cast<_g4_t_s1 *>(_g4_sf + 0u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 16u);
  _g4_t_j &j = *reinterpret_cast<_g4_t_j *>(_g4_sf + 20u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 24u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 24u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 24u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 24u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 24u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 24u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 28u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 32u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 32u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 32u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 32u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 36u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 40u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 40u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 40u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 44u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 44u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 48u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 48u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 48u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 48u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 48u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 52u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 52u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 56u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 60u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 64u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 68u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 72u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 76u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 80u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 84u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 88u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 92u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 96u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 140u);

  v2 = self;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2082408);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(byte_20D3E78);
  glf::fs::DirHandle::Construct((glf::fs::DirHandle::Self *)v67);
  glf::fs::DirHandle::FindFirst((int)(uintptr_t)(v67), a2, (char *)&reinterpret_cast<G4Elf32Sym *>(stru_374)->st_info);
  do
  {
    v63 = (char *)(uintptr_t)(byte_20D3E78);
    v64 = (char *)(uintptr_t)(byte_20D3E78);
    g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v63,
      v67[0]);
    g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v64,
      v67[1]);
    v3 = *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v2
         + 4);
    v65 = v67[10];
    v4 = v3 == *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v2
               + 5);
    v66 = v68;
    if ( v4 )
    {
      v23 = ((int32_t)((int)(uintptr_t)(v3) - *((uint32_t *)v2 + 3))) >> 4;
      v49 = 16;
      if ( v23 != 0 )
      {
        if ( v23 > 2 * v23 || 2 * v23 > 0xFFFFFFF )
          v49 = -16;
        else
          v49 = 32 * v23;
      }
      v37 = ((int32_t)((int)(uintptr_t)(v3) - *((uint32_t *)v2 + 3))) >> 4;
      v47 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)sub_4EBDC0(v49);
      v24 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v47 + 16);
      if ( (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v47 + 16 * v37) != nullptr )
      {
        v38 = (char *)v47 + 16 * v37;
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v38,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v63);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v38 + 4),
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v64);
        *((uint32_t *)v38 + 2) = (uint32_t)(uintptr_t)(v65);
        v38[12] = v66;
        v24 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v47 + 16);
      }
      if ( v3 != *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v2
                 + 3) )
      {
        v42 = v3;
        v52 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v2;
        v25 = v47;
        v26 = *((uint32_t *)v2 + 3);
        do
        {
          if ( v25 != nullptr )
          {
            g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
              v25,
              (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v26);
            g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
              (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v25 + 4),
              (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v26 + 4));
            *((uint32_t *)v25 + 2) = *(uint32_t *)(v26 + 8);
            *((uint8_t *)v25 + 12) = *(uint8_t *)(v26 + 12);
          }
          v26 += 16;
          v25 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v25 + 16);
        }
        while ( v42 != (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v26 );
        v27 = v25;
        v2 = (glitch::io::CGlfFileList::Self *)(v52);
        v3 = v42;
        v24 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v27 + 16);
      }
      v43 = *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v2
            + 4);
      if ( v3 != v43 )
      {
        v53 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v2;
        v28 = v24;
        do
        {
          if ( v28 != nullptr )
          {
            g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
              v28,
              v3);
            g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
              (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v28 + 4),
              (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v3 + 4));
            *((uint32_t *)v28 + 2) = *((uint32_t *)v3 + 2);
            *((uint8_t *)v28 + 12) = *((uint8_t *)v3 + 12);
          }
          v3 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v3 + 16);
          v28 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v28 + 16);
        }
        while ( v43 != v3 );
        v24 = v28;
        v2 = (glitch::io::CGlfFileList::Self *)(v53);
        v43 = *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v53
              + 4);
      }
      v29 = *((uint32_t *)v2 + 3);
      if ( v43 != (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v29 )
      {
        v54 = v24;
        do
        {
          g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v29 + 4));
          s1 = (char *)v29;
          v29 += 16;
          g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)s1);
        }
        while ( v43 != (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v29 );
        v24 = v54;
        v29 = *((uint32_t *)v2 + 3);
      }
      if ( v29 != 0 )
      {
        v39 = v24;
        gll_operator_delete_arr(v29);
        v24 = v39;
      }
      *((uint32_t *)v2 + 4) = (uint32_t)(uintptr_t)(v24);
      *((uint32_t *)v2 + 3) = (uint32_t)(uintptr_t)(v47);
      *((uint32_t *)v2 + 5) = (uint32_t)(uintptr_t)((char *)v47 + v49);
    }
    else
    {
      v5 = 0;
      if ( v3 != nullptr )
      {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          v3,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v63);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v3 + 4),
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v64);
        *((uint32_t *)v3 + 2) = (uint32_t)(uintptr_t)(v65);
        *((uint8_t *)v3 + 12) = v66;
        v5 = *((uint32_t *)v2 + 4);
      }
      *((uint32_t *)v2 + 4) = v5 + 16;
    }
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v64);
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v63);
  }
  while ( (uint8_t)glf::fs::DirHandle::FindNext((glf::fs::DirHandle::Self *)v67) != 0 );
  v6 = *((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)v2
       + 3);
  v48 = ((int32_t)(*((uint32_t *)v2 + 4) - (int)(uintptr_t)(v6))) >> 4;
  v57 = v6;
  if ( (unsigned int)v48 > 1 )
  {
    v44 = (char *)v6 - 16;
    v58 = v48 - 1;
    if ( (v48 - 1) / 2 >= 0 )
    {
      v55 = (v48 - 1) / 2 + 1;
      v45 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v48 + 1);
      while ( 1 )
      {
        v7 = 2 * v55;
        if ( 2 * v55 < (int)(uintptr_t)(v45) )
          break;
LABEL_24:
        if ( --v55 == 0 )
          goto LABEL_25;
      }
      for ( i = v55; ; i = v33 )
      {
        v19 = v7 + 1;
        if ( v7 + 1 < (int)(uintptr_t)(v45) )
        {
          v8 = &v44[16 * v19];
          v9 = &v44[16 * v7];
          v40 = v9[12];
          v50 = v40;
          if ( v40 == v8[12] )
          {
            v18 = strcasecmp(*(const char **)v9, *(const char **)v8);
            v19 = v7 + 1;
            v50 = v18 < 0;
          }
          if ( v50 )
          {
            v9 = &v44[16 * v19];
            v40 = v9[12];
            goto LABEL_16;
          }
        }
        else
        {
          v9 = &v44[16 * v7];
          v40 = v9[12];
        }
        v19 = v7;
LABEL_16:
        v10 = &v44[16 * i];
        v11 = v10[12];
        if ( v11 == v40 )
        {
          v34 = v19;
          v12 = strcasecmp(*(const char **)v10, *(const char **)v9);
          v19 = v34;
          if ( v12 >= 0 )
            goto LABEL_24;
        }
        else if ( v11 == 0 )
        {
          goto LABEL_24;
        }
        v33 = v19;
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v63,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v9);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v64,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v9 + 4));
        v65 = *((char **)v9 + 2);
        v66 = v9[12];
        g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v9,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v10);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v9 + 4),
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v10 + 4));
        *((uint32_t *)v9 + 2) = *((uint32_t *)v10 + 2);
        v9[12] = v10[12];
        g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v10,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v63);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v10 + 4),
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v64);
        *((uint32_t *)v10 + 2) = (uint32_t)(uintptr_t)(v65);
        v10[12] = v66;
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v64);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v63);
        v7 = 2 * v33;
        if ( 2 * v33 >= (int)(uintptr_t)(v45) )
          goto LABEL_24;
      }
    }
LABEL_25:
    if ( v58 >= 0 )
    {
      v56 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v57 + 4);
      v51 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v57 + 16 * v58);
      while ( 1 )
      {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v59,
          v57);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v60,
          v56);
        v61 = *((uint32_t *)v57 + 2);
        v62 = *((uint8_t *)v57 + 12);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
          v57,
          v51);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
          v56,
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v51 + 4));
        *((uint32_t *)v57 + 2) = *((uint32_t *)v51 + 2);
        *((uint8_t *)v57 + 12) = *((uint8_t *)v51 + 12);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
          v51,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v59);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v51 + 4),
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v60);
        *((uint32_t *)v51 + 2) = v61;
        *((uint8_t *)v51 + 12) = v62;
        if ( v48 > 2 )
          break;
LABEL_41:
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v60);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v59);
        v51 = (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)((char *)v51 - 16);
        if ( --v48 == 0 )
          goto LABEL_42;
      }
      v13 = 2;
      for ( j = 1; ; j = v35 )
      {
        v22 = v13 + 1;
        if ( v48 > v13 + 1 )
        {
          v14 = &v44[16 * v22];
          v15 = &v44[16 * v13];
          v41 = v15[12];
          v46 = v41;
          if ( v41 == v14[12] )
          {
            v21 = strcasecmp(*(const char **)v15, *(const char **)v14);
            v22 = v13 + 1;
            v46 = v21 < 0;
          }
          if ( v46 )
          {
            v15 = &v44[16 * v22];
            v41 = v15[12];
            goto LABEL_33;
          }
        }
        else
        {
          v15 = &v44[16 * v13];
          v41 = v15[12];
        }
        v22 = v13;
LABEL_33:
        v16 = &v44[16 * j];
        v17 = v16[12];
        if ( v41 == v17 )
        {
          v36 = v22;
          v20 = strcasecmp(*(const char **)v16, *(const char **)v15);
          v22 = v36;
          if ( v20 >= 0 )
            goto LABEL_41;
        }
        else if ( v17 == 0 )
        {
          goto LABEL_41;
        }
        v35 = v22;
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v63,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v15);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v64,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v15 + 4));
        v65 = *((char **)v15 + 2);
        v66 = v15[12];
        g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v15,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v16);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v15 + 4),
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v16 + 4));
        *((uint32_t *)v15 + 2) = *((uint32_t *)v16 + 2);
        v15[12] = v16[12];
        g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v16,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v63);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
          (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v16 + 4),
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v64);
        *((uint32_t *)v16 + 2) = (uint32_t)(uintptr_t)(v65);
        v16[12] = v66;
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v64);
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v63);
        v13 = 2 * v35;
        if ( v48 <= 2 * v35 )
          goto LABEL_41;
      }
    }
  }
LABEL_42:
  glf::fs::DirHandle::Destroy((glf::fs::DirHandle::Self *)v67);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::createFileList  (binary VA: 0xee9310)
// Original: glitch::io::CGlfFileSystem::createFileList
// ----------------------------------------------------------------------------
glitch::io::CGlfFileSystem::Self * glitch::io::CGlfFileSystem::createFileList(glitch::io::CGlfFileSystem::Self *self)
{
  volatile int32_t *v1;

  v1 = (volatile int32_t *)opNew(0x18u);
  glitch::io::CGlfFileList::Construct((glitch::io::CGlfFileList::Self *)v1, (char *)&glitch::io::CGlfFileSystem::WorkingDirectory);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v1);
  if ( v1 != nullptr )
    sub_8B1B00(v1 + 1);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CPakReader::scanLocalHeader  (binary VA: 0xee9380)
// Original: glitch::io::CPakReader::scanLocalHeader
// ----------------------------------------------------------------------------
namespace {
struct G4PakEntryRaw {
  char *pakFileName;
  char *simpleFileName;
  char *path;
  uint32_t pos;
  uint32_t length;
};
static_assert(sizeof(G4PakEntryRaw) == 20, "G4PakEntryRaw must be 20 bytes");
} // namespace

int glitch::io::CPakReader::scanLocalHeader(glitch::io::CPakReader::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_ee9380)((uint32_t)(uintptr_t)self);
}

glitch::io::CPakReader::Self * glitch::io::CPakReader::Construct(
  glitch::io::CPakReader::Self *self,
  const boost::intrusive_ptr<glitch::io::IReadFile> *a2,
  bool a3,
  bool a4,
  bool a5)
{
  *(uint32_t *)self = (uint32_t)(uintptr_t)&off_2082698;
  *((uint32_t *)self + 1) = a5 ? 1u : 0u;
  uint32_t file = (a2 != nullptr) ? *(const uint32_t *)a2 : 0u;
  *((uint32_t *)self + 2) = file;
  if (file != 0)
    sub_8B1B00((volatile int32_t *)(uintptr_t)(file + 4));
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint8_t *)self + 36) = a3 ? 1u : 0u;
  *((uint8_t *)self + 37) = a4 ? 1u : 0u;

  if (*((uint32_t *)self + 2) != 0)
  {
    glitch::io::CPakReader::scanLocalHeader(self);
    G4PakEntryRaw *begin = (G4PakEntryRaw *)(uintptr_t)*((uint32_t *)self + 6);
    G4PakEntryRaw *end = (G4PakEntryRaw *)(uintptr_t)*((uint32_t *)self + 7);
    if (end - begin > 1)
    {
      std::sort(begin, end, [](const G4PakEntryRaw &lhs, const G4PakEntryRaw &rhs) {
        const char *sa = lhs.simpleFileName;
        const char *sb = rhs.simpleFileName;
        uint32_t la = *((const uint32_t *)sa - 3);
        uint32_t lb = *((const uint32_t *)sb - 3);
        uint32_t minLen = la < lb ? la : lb;
        int cmp = minLen ? memcmp(sa, sb, minLen) : 0;
        if (cmp == 0)
          cmp = (int)la - (int)lb;
        return cmp < 0;
      });
    }
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::addObfuscationFileMap  (binary VA: 0xee9920)
// Original: glitch::io::CGlfFileSystem::addObfuscationFileMap
// ----------------------------------------------------------------------------
int glitch::io::CGlfFileSystem::addObfuscationFileMap(glitch::io::CGlfFileSystem::Self *self, const char *a2, uint8_t a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_ee9920)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsBinary  (binary VA: 0xeea5b0)
// Original: glitch::io::CAttributes::addStringAsBinary
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsBinary(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  v4 = opNew(0x18u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)(v4 + 16) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2082E68);
  *(uint8_t *)(v4 + 12) = 0;
  *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(&unk_20DF960);
  *(uint8_t *)(v4 + 13) = 0;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  glitch::io::CStringAttribute::setBinary((glitch::io::CStringAttribute::Self *)v4, nullptr, a4);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2084248);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addBinary  (binary VA: 0xeea6c0)
// Original: glitch::io::CAttributes::addBinary
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addBinary(glitch::io::CAttributes::Self *self, const char *a2, void *a3, int a4, bool a5)
{
  int v5;
  volatile int32_t *result;
  typedef volatile int32_t *_g4_t_v7;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);

  v5 = opNew(0x18u);
  *(uint32_t *)(v5 + 4) = 0;
  *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v5 + 12) = a5;
  *(uint32_t *)(v5 + 16) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2082E68);
  *(uint32_t *)(v5 + 20) = (uint32_t)(uintptr_t)(&unk_20DF960);
  *(uint8_t *)(v5 + 13) = 0;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
    a2);
  glitch::io::CStringAttribute::setBinary((glitch::io::CStringAttribute::Self *)v5, a3, a4);
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2084248);
  v7 = (volatile int32_t *)v5;
  sub_8B1B00((volatile int32_t *)(v5 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v7);
  result = v7;
  if ( v7 != nullptr )
    return (volatile int32_t *)sub_5459C0(v7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsTexture  (binary VA: 0xeea7a0)
// Original: glitch::io::CAttributes::addStringAsTexture
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsTexture(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  int v5;
  bool v6;
  uint32_t *v7;
  typedef int _g4_t_v9;
  typedef volatile int32_t *_g4_t_v10;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v9)) > _g4_s0 ? (8u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v10)) > _g4_s1 ? (12u + sizeof(_g4_t_v10)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);

  v9 = 0;
  v4 = opNew(0x18u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_20844C8);
  v5 = v9;
  v6 = v9 == 0;
  *(uint32_t *)(v4 + 16) = v9;
  if ( !v6 )
    sub_8B1B00((volatile int32_t *)(v5 + 4));
  v7 = *((uint32_t **)self + 17);
  *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v7);
  if ( v7 != nullptr )
    sub_8B1B00((uint32_t *)((char *)v7 + *(uint32_t *)(*v7 - 12) + 4));
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v10 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v10);
  if ( v10 != nullptr )
    sub_5459C0(v10);
  sub_5ED480(&v9);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addTexture  (binary VA: 0xeea8c0)
// Original: glitch::io::CAttributes::addTexture
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addTexture(int a1, char *a2, int *a3, char a4)
{
  int v4;
  int v5;
  bool v6;
  uint32_t *v7;
  volatile int32_t *result;
  typedef volatile int32_t *_g4_t_v9;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);

  v4 = opNew(0x18u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_20844C8);
  v5 = *a3;
  v6 = *a3 == 0;
  *(uint32_t *)(v4 + 16) = *a3;
  if ( !v6 )
    sub_8B1B00((volatile int32_t *)(v5 + 4));
  v7 = *(uint32_t **)(a1 + 68);
  *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v7);
  if ( v7 != nullptr )
    sub_8B1B00((uint32_t *)((char *)v7 + *(uint32_t *)(*v7 - 12) + 4));
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v9 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *(uint32_t *)(a1 + 52),
    &v9);
  result = v9;
  if ( v9 != nullptr )
    return (volatile int32_t *)sub_5459C0(v9);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addString  (binary VA: 0xeea9b0)
// Original: glitch::io::CAttributes::addString
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addString(glitch::io::CAttributes::Self *self, const char *a2, char *a3, bool a4)
{
  char *v4;
  int v5;
  volatile int32_t *result;
  typedef volatile int32_t *_g4_t_v7;
  typedef uint8_t _g4_t_v8[16];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (8u + sizeof(_g4_t_v7)) > _g4_s0 ? (8u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v8)) > _g4_s1 ? (12u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);

  v4 = a3;
  v5 = opNew(0x18u);
  if ( a3 == nullptr )
    v4 = (char *)&unk_1B15112;
  *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v5 + 12) = a4;
  *(uint32_t *)(v5 + 16) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)(v5 + 4) = 0;
  *(uint32_t *)(v5 + 20) = (uint32_t)(uintptr_t)(&unk_20DF960);
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2082E68);
  *(uint8_t *)(v5 + 13) = 0;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
    a2);
  if ( *(uint8_t *)(v5 + 13) != 0 )
  {
    glitch::core::stringc2stringw((glitch::core::Self *)v8, v4);
    g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::opAssign(
      (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 20),
      (const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v8);
    g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Destroy((std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v8);
  }
  else
  {
    g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 16),
      v4);
  }
  v7 = (volatile int32_t *)v5;
  sub_8B1B00((volatile int32_t *)(v5 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v7);
  result = v7;
  if ( v7 != nullptr )
    return (volatile int32_t *)sub_5459C0(v7);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xeeaae0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, char *s, char *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_eeaae0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)s, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsLight  (binary VA: 0xeeacc0)
// Original: glitch::io::CAttributes::addStringAsLight
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsLight(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  uint32_t *v5;
  typedef volatile int32_t *_g4_t_v7;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);

  v4 = opNew(0x18u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2084608);
  v5 = *((uint32_t **)self + 17);
  *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v5);
  if ( v5 != nullptr )
    sub_8B1B00((uint32_t *)((char *)v5 + *(uint32_t *)(*v5 - 12) + 4));
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v7 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v7);
  if ( v7 != nullptr )
    sub_5459C0(v7);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addLight  (binary VA: 0xeeadc0)
// Original: glitch::io::CAttributes::addLight
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addLight(int a1, char *a2, volatile int32_t **a3, char a4)
{
  int v4;
  volatile int32_t *v5;
  bool v6;
  uint32_t *v7;
  volatile int32_t *result;
  typedef volatile int32_t *_g4_t_v9;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);

  v4 = opNew(0x18u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2084608);
  v5 = *a3;
  v6 = *a3 == nullptr;
  *(uint32_t *)(v4 + 16) = (uint32_t)(uintptr_t)(*a3);
  if ( !v6 )
    sub_8B1B00(v5);
  v7 = *(uint32_t **)(a1 + 68);
  *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v7);
  if ( v7 != nullptr )
    sub_8B1B00((uint32_t *)((char *)v7 + *(uint32_t *)(*v7 - 12) + 4));
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v9 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *(uint32_t *)(a1 + 52),
    &v9);
  result = v9;
  if ( v9 != nullptr )
    return (volatile int32_t *)sub_5459C0(v9);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsVector2d  (binary VA: 0xeeaeb0)
// Original: glitch::io::CAttributes::addStringAsVector2d
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsVector2d(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  typedef volatile int32_t *_g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v6)) > _g4_s0 ? (4u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v7)) > _g4_s1 ? (8u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v8)) > _g4_s2 ? (12u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 4u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);

  v7 = 0.0;
  v8[0] = 0.0;
  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 2;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v7);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    v8);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083A08);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addVector2d  (binary VA: 0xeeaff0)
// Original: glitch::io::CAttributes::addVector2d
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addVector2d(int a1, char *a2, float *a3, char a4)
{
  int v4;
  volatile int32_t *result;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 2;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    a3);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    a3 + 1);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083A08);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *(uint32_t *)(a1 + 52),
    &v6);
  result = v6;
  if ( v6 != nullptr )
    return (volatile int32_t *)sub_5459C0(v6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsVector2di  (binary VA: 0xeeb110)
// Original: glitch::io::CAttributes::addStringAsVector2di
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsVector2di(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  int v7;
  uint32_t *v8;
  typedef volatile int32_t *_g4_t_v10;
  typedef int _g4_t_v11;
  typedef uint32_t _g4_t_v12[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v10)) > _g4_s0 ? (4u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v11)) > _g4_s1 ? (8u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v12)) > _g4_s2 ? (12u + sizeof(_g4_t_v12)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);

  v11 = 0;
  v12[0] = 0;
  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 2;
  *(uint8_t *)(v4 + 44) = 0;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v5 = *(uint32_t **)(v4 + 20);
  v6 = *(uint32_t **)(v4 + 24);
  if ( v5 != v6 )
  {
    v7 = 0;
    if ( v5 != nullptr )
    {
      *v5 = v11;
      v7 = *(uint32_t *)(v4 + 20);
      v6 = *(uint32_t **)(v4 + 24);
    }
    v8 = (uint32_t *)(v7 + 4);
    *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v8);
    if ( v8 != v6 )
      goto LABEL_5;
LABEL_12:
    sub_EA3A50((int *)(v4 + 16), v12);
    goto LABEL_8;
  }
  sub_EA3A50((int *)(v4 + 16), &v11);
  v8 = *(uint32_t **)(v4 + 20);
  if ( v8 == *(uint32_t **)(v4 + 24) )
    goto LABEL_12;
LABEL_5:
  if ( v8 != nullptr )
  {
    *v8 = v12[0];
    v8 = *(uint32_t **)(v4 + 20);
  }
  *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v8 + 1);
LABEL_8:
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083E28);
  v10 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v10);
  if ( v10 != nullptr )
    sub_5459C0(v10);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addVector2di  (binary VA: 0xeeb2a0)
// Original: glitch::io::CAttributes::addVector2di
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addVector2di(int a1, char *a2, uint32_t *a3, char a4)
{
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  int v7;
  uint32_t *v8;
  volatile int32_t *result;
  typedef volatile int32_t *_g4_t_v10;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v10)) > _g4_s0 ? (12u + sizeof(_g4_t_v10)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);

  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 2;
  *(uint8_t *)(v4 + 44) = 0;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v5 = *(uint32_t **)(v4 + 20);
  v6 = *(uint32_t **)(v4 + 24);
  if ( v5 != v6 )
  {
    v7 = 0;
    if ( v5 != nullptr )
    {
      *v5 = *a3;
      v7 = *(uint32_t *)(v4 + 20);
      v6 = *(uint32_t **)(v4 + 24);
    }
    v8 = (uint32_t *)(v7 + 4);
    *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v8);
    if ( v6 != v8 )
      goto LABEL_5;
LABEL_12:
    sub_EA3A50((int *)(v4 + 16), a3 + 1);
    goto LABEL_8;
  }
  sub_EA3A50((int *)(v4 + 16), a3);
  v8 = *(uint32_t **)(v4 + 20);
  if ( *(uint32_t **)(v4 + 24) == v8 )
    goto LABEL_12;
LABEL_5:
  if ( v8 != nullptr )
  {
    *v8 = a3[1];
    v8 = *(uint32_t **)(v4 + 20);
  }
  *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v8 + 1);
LABEL_8:
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083E28);
  v10 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *(uint32_t *)(a1 + 52),
    &v10);
  result = v10;
  if ( v10 != nullptr )
    return (volatile int32_t *)sub_5459C0(v10);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsVector3d  (binary VA: 0xeeb3f0)
// Original: glitch::io::CAttributes::addStringAsVector3d
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsVector3d(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  typedef volatile int32_t *_g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v7)) > _g4_s1 ? (4u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v8)) > _g4_s2 ? (8u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v9)) > _g4_s3 ? (12u + sizeof(_g4_t_v9)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);

  v7 = 0.0;
  v8 = 0.0;
  v9[0] = 0.0;
  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 3;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v7);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v8);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    v9);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083B68);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addVector3d  (binary VA: 0xeeb540)
// Original: glitch::io::CAttributes::addVector3d
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addVector3d(int a1, char *a2, float *a3, char a4)
{
  int v4;
  volatile int32_t *result;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 3;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    a3);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    a3 + 1);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    a3 + 2);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083B68);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *(uint32_t *)(a1 + 52),
    &v6);
  result = v6;
  if ( v6 != nullptr )
    return (volatile int32_t *)sub_5459C0(v6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsVector3di  (binary VA: 0xeeb670)
// Original: glitch::io::CAttributes::addStringAsVector3di
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsVector3di(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  typedef volatile int32_t *_g4_t_v11;
  typedef int _g4_t_v12;
  typedef int _g4_t_v13;
  typedef uint32_t _g4_t_v14[8];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v11)) > _g4_s0 ? (0u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v12)) > _g4_s1 ? (4u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v13)) > _g4_s2 ? (8u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v14)) > _g4_s3 ? (12u + sizeof(_g4_t_v14)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 0u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 4u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 12u);

  v12 = 0;
  v13 = 0;
  v14[0] = 0;
  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 3;
  *(uint8_t *)(v4 + 44) = 0;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v5 = *(uint32_t **)(v4 + 20);
  v6 = *(uint32_t **)(v4 + 24);
  if ( v5 == v6 )
  {
    sub_EA3A50((int *)(v4 + 16), &v12);
    v8 = *(uint32_t **)(v4 + 20);
    v6 = *(uint32_t **)(v4 + 24);
    if ( v6 != v8 )
      goto LABEL_5;
  }
  else
  {
    v7 = 0;
    if ( v5 != nullptr )
    {
      *v5 = v12;
      v7 = *(uint32_t *)(v4 + 20);
      v6 = *(uint32_t **)(v4 + 24);
    }
    v8 = (uint32_t *)(v7 + 4);
    *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v8);
    if ( v6 != v8 )
    {
LABEL_5:
      if ( v8 != nullptr )
      {
        *v8 = v13;
        v8 = *(uint32_t **)(v4 + 20);
        v6 = *(uint32_t **)(v4 + 24);
      }
      v9 = v8 + 1;
      *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v9);
      if ( v9 != v6 )
        goto LABEL_8;
LABEL_16:
      sub_EA3A50((int *)(v4 + 16), v14);
      goto LABEL_11;
    }
  }
  sub_EA3A50((int *)(v4 + 16), &v13);
  v9 = *(uint32_t **)(v4 + 20);
  if ( v9 == *(uint32_t **)(v4 + 24) )
    goto LABEL_16;
LABEL_8:
  if ( v9 != nullptr )
  {
    *v9 = v14[0];
    v9 = *(uint32_t **)(v4 + 20);
  }
  *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v9 + 1);
LABEL_11:
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083F88);
  v11 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v11);
  if ( v11 != nullptr )
    sub_5459C0(v11);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addVector3di  (binary VA: 0xeeb840)
// Original: glitch::io::CAttributes::addVector3di
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addVector3di(int a1, char *a2, uint32_t *a3, char a4)
{
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  volatile int32_t *result;
  typedef volatile int32_t *_g4_t_v11;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v11)) > _g4_s0 ? (12u + sizeof(_g4_t_v11)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);

  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 3;
  *(uint8_t *)(v4 + 44) = 0;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v5 = *(uint32_t **)(v4 + 20);
  v6 = *(uint32_t **)(v4 + 24);
  if ( v5 == v6 )
  {
    sub_EA3A50((int *)(v4 + 16), a3);
    v8 = *(uint32_t **)(v4 + 20);
    v6 = *(uint32_t **)(v4 + 24);
    if ( v8 != v6 )
      goto LABEL_5;
  }
  else
  {
    v7 = 0;
    if ( v5 != nullptr )
    {
      *v5 = *a3;
      v7 = *(uint32_t *)(v4 + 20);
      v6 = *(uint32_t **)(v4 + 24);
    }
    v8 = (uint32_t *)(v7 + 4);
    *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v8);
    if ( v8 != v6 )
    {
LABEL_5:
      if ( v8 != nullptr )
      {
        *v8 = a3[1];
        v8 = *(uint32_t **)(v4 + 20);
        v6 = *(uint32_t **)(v4 + 24);
      }
      v9 = v8 + 1;
      *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v9);
      if ( v9 != v6 )
        goto LABEL_8;
LABEL_16:
      sub_EA3A50((int *)(v4 + 16), a3 + 2);
      goto LABEL_11;
    }
  }
  sub_EA3A50((int *)(v4 + 16), a3 + 1);
  v9 = *(uint32_t **)(v4 + 20);
  if ( v9 == *(uint32_t **)(v4 + 24) )
    goto LABEL_16;
LABEL_8:
  if ( v9 != nullptr )
  {
    *v9 = a3[2];
    v9 = *(uint32_t **)(v4 + 20);
  }
  *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v9 + 1);
LABEL_11:
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083F88);
  v11 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *(uint32_t *)(a1 + 52),
    &v11);
  result = v11;
  if ( v11 != nullptr )
    return (volatile int32_t *)sub_5459C0(v11);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xeeb9d0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, char *a2, const glitch::core::quaternion::Self *a3)
{
  int AttributeP;
  volatile int32_t *result;
  int v5;
  float v6;
  float v7; // xmm0_4
  float v8;
  float v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef volatile int32_t *_g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14;
  typedef float _g4_t_v15;
  typedef float _g4_t_v16[4];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v10)) > _g4_s0 ? (0u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v11)) > _g4_s1 ? (4u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v12)) > _g4_s2 ? (28u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v13)) > _g4_s3 ? (32u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v14)) > _g4_s4 ? (36u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v15)) > _g4_s5 ? (40u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v16)) > _g4_s6 ? (44u + sizeof(_g4_t_v16)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 0u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 4u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 36u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 40u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 44u);

  AttributeP = glitch::io::CAttributes::getAttributeP(self, a2);
  if ( AttributeP != 0 )
    return (volatile int32_t *)G4_VCALL<int>(AttributeP, 192, *(uint32_t *)a3, *((uint32_t *)a3 + 1), *((uint32_t *)a3 + 2), *((uint32_t *)a3 + 3));
  v5 = opNew(0x30u);
  v6 = *((float *)a3 + 1);
  v7 = *((float *)a3 + 2);
  v8 = *(float *)a3;
  v9 = *((float *)a3 + 3);
  *(uint32_t *)(v5 + 4) = 0;
  *(uint8_t *)(v5 + 12) = 0;
  *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)(v5 + 16) = 0;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v5 + 20) = 0;
  *(uint32_t *)(v5 + 24) = 0;
  *(uint32_t *)(v5 + 28) = 0;
  *(uint32_t *)(v5 + 32) = 0;
  *(uint32_t *)(v5 + 36) = 0;
  *(uint32_t *)(v5 + 40) = 4;
  *(uint8_t *)(v5 + 44) = 1;
  v10 = v6;
  v11 = v8;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
    a2);
  v13 = v11;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    &v13);
  v14 = v10;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    &v14);
  v15 = v7;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    &v15);
  v16[0] = v9;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    v16);
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2084B68);
  v12 = (volatile int32_t *)v5;
  sub_8B1B00((volatile int32_t *)(v5 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v12);
  result = v12;
  if ( v12 != nullptr )
    return (volatile int32_t *)sub_5459C0(v12);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsQuaternion  (binary VA: 0xeebba0)
// Original: glitch::io::CAttributes::addStringAsQuaternion
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsQuaternion(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  typedef volatile int32_t *_g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v8)) > _g4_s2 ? (20u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v9)) > _g4_s3 ? (24u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v10)) > _g4_s4 ? (28u + sizeof(_g4_t_v10)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 20u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 4;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v7 = 0.0;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v7);
  v8 = 0.0;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v8);
  v9 = 0.0;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v9);
  v10[0] = 1.0;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    v10);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2084B68);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eaeebd10  (binary VA: 0xeebd10)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute_eaeebd10(glitch::io::CAttributes::Self *a1, char *a2, float *a3)
{
  int AttributeP;
  volatile int32_t *result;
  int v5;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  AttributeP = glitch::io::CAttributes::getAttributeP(a1, a2);
  if ( AttributeP != 0 )
    return (volatile int32_t *)G4_VCALL<int>(AttributeP, 196, a3);
  v5 = opNew(0x30u);
  *(uint32_t *)(v5 + 4) = 0;
  *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v5 + 12) = 0;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v5 + 16) = 0;
  *(uint32_t *)(v5 + 20) = 0;
  *(uint32_t *)(v5 + 24) = 0;
  *(uint32_t *)(v5 + 28) = 0;
  *(uint32_t *)(v5 + 32) = 0;
  *(uint32_t *)(v5 + 36) = 0;
  *(uint32_t *)(v5 + 40) = 4;
  *(uint8_t *)(v5 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    a3);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    a3 + 1);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    a3 + 2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    a3 + 3);
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2084748);
  v6 = (volatile int32_t *)v5;
  sub_8B1B00((volatile int32_t *)(v5 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)a1 + 13),
    &v6);
  result = v6;
  if ( v6 != nullptr )
    return (volatile int32_t *)sub_5459C0(v6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsMatrix2  (binary VA: 0xeebe90)
// Original: glitch::io::CAttributes::addStringAsMatrix2
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsMatrix2(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  typedef volatile int32_t *_g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v8)) > _g4_s2 ? (20u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v9)) > _g4_s3 ? (24u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v10)) > _g4_s4 ? (28u + sizeof(_g4_t_v10)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 20u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  v7 = 1.0;
  v8 = 0.0;
  v9 = 0.0;
  v10[0] = 1.0;
  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 4;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v7);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v8);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v9);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    v10);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2084748);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsVector4d  (binary VA: 0xeec000)
// Original: glitch::io::CAttributes::addStringAsVector4d
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsVector4d(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  typedef volatile int32_t *_g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v8)) > _g4_s2 ? (20u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v9)) > _g4_s3 ? (24u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v10)) > _g4_s4 ? (28u + sizeof(_g4_t_v10)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 20u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 4;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v7 = 0.0;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v7);
  v8 = 0.0;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v8);
  v9 = 0.0;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v9);
  v10[0] = 0.0;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    v10);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083CC8);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addVector4d  (binary VA: 0xeec170)
// Original: glitch::io::CAttributes::addVector4d
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addVector4d(int a1, char *a2, float *a3, char a4)
{
  int v4;
  volatile int32_t *result;
  typedef volatile int32_t *_g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v8)) > _g4_s2 ? (20u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v9)) > _g4_s3 ? (24u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v10)) > _g4_s4 ? (28u + sizeof(_g4_t_v10)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 20u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 4;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v7 = *a3;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v7);
  v8 = a3[1];
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v8);
  v9 = a3[2];
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v9);
  v10[0] = a3[3];
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    v10);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083CC8);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *(uint32_t *)(a1 + 52),
    &v6);
  result = v6;
  if ( v6 != nullptr )
    return (volatile int32_t *)sub_5459C0(v6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsVector4di  (binary VA: 0xeec2c0)
// Original: glitch::io::CAttributes::addStringAsVector4di
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsVector4di(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_eec2c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addVector4di  (binary VA: 0xeec500)
// Original: glitch::io::CAttributes::addVector4di
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addVector4di(int a1, char *a2, int *a3, char a4)
{
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  int v7;
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  int v11;
  uint32_t *v12;
  int v13;
  volatile int32_t *result;
  uint32_t *v15;
  typedef int *_g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef volatile int32_t *_g4_t_v21;
  typedef int _g4_t_v22;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v16)) > _g4_s0 ? (8u + sizeof(_g4_t_v16)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v17)) > _g4_s1 ? (12u + sizeof(_g4_t_v17)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v18)) > _g4_s2 ? (16u + sizeof(_g4_t_v18)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v19)) > _g4_s3 ? (32u + sizeof(_g4_t_v19)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v20)) > _g4_s4 ? (48u + sizeof(_g4_t_v20)) : _g4_s4,
    _g4_s6 = (56u + sizeof(_g4_t_v21)) > _g4_s5 ? (56u + sizeof(_g4_t_v21)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v22)) > _g4_s6 ? (60u + sizeof(_g4_t_v22)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 16u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 32u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 48u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 56u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 60u);

  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)(v4 + 20) = 0;
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 4;
  *(uint8_t *)(v4 + 44) = 0;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v5 = *(uint32_t **)(v4 + 20);
  v16 = (int *)(v4 + 16);
  v6 = *(uint32_t **)(v4 + 24);
  v7 = *a3;
  v22 = *a3;
  if ( v5 == v6 )
  {
    sub_EA3A50(v16, &v22);
    v8 = *(uint32_t **)(v4 + 20);
    v6 = *(uint32_t **)(v4 + 24);
    v9 = a3[1];
    v18 = v9;
    if ( v6 != v8 )
      goto LABEL_5;
LABEL_18:
    sub_EA3A50(v16, &v18);
    v10 = *(uint32_t **)(v4 + 20);
    v6 = *(uint32_t **)(v4 + 24);
    v11 = a3[2];
    v19 = v11;
    if ( v10 != v6 )
      goto LABEL_8;
    goto LABEL_19;
  }
  v17 = 0;
  if ( v5 != nullptr )
  {
    *v5 = v7;
    v17 = *(uint32_t *)(v4 + 20);
    v6 = *(uint32_t **)(v4 + 24);
  }
  v8 = (uint32_t *)(v17 + 4);
  *(uint32_t *)(v4 + 20) = v17 + 4;
  v9 = a3[1];
  v18 = v9;
  if ( v6 == (uint32_t *)(v17 + 4) )
    goto LABEL_18;
LABEL_5:
  if ( v8 != nullptr )
  {
    *v8 = v9;
    v8 = *(uint32_t **)(v4 + 20);
    v6 = *(uint32_t **)(v4 + 24);
  }
  v10 = v8 + 1;
  *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v10);
  v11 = a3[2];
  v19 = v11;
  if ( v10 != v6 )
  {
LABEL_8:
    if ( v10 != nullptr )
    {
      *v10 = v11;
      v10 = *(uint32_t **)(v4 + 20);
      v6 = *(uint32_t **)(v4 + 24);
    }
    v12 = v10 + 1;
    *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v12);
    v13 = a3[3];
    v20 = v13;
    if ( v12 != v6 )
      goto LABEL_11;
LABEL_20:
    sub_EA3A50(v16, &v20);
    goto LABEL_14;
  }
LABEL_19:
  sub_EA3A50(v16, &v19);
  v12 = *(uint32_t **)(v4 + 20);
  v15 = *(uint32_t **)(v4 + 24);
  v13 = a3[3];
  v20 = v13;
  if ( v12 == v15 )
    goto LABEL_20;
LABEL_11:
  if ( v12 != nullptr )
  {
    *v12 = v13;
    v12 = *(uint32_t **)(v4 + 20);
  }
  *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v12 + 1);
LABEL_14:
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_20840E8);
  v21 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *(uint32_t *)(a1 + 52),
    &v21);
  result = v21;
  if ( v21 != nullptr )
    return (volatile int32_t *)sub_5459C0(v21);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsPlane3d  (binary VA: 0xeec720)
// Original: glitch::io::CAttributes::addStringAsPlane3d
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsPlane3d(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  typedef volatile int32_t *_g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v8)) > _g4_s2 ? (20u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v9)) > _g4_s3 ? (24u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v10)) > _g4_s4 ? (28u + sizeof(_g4_t_v10)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 20u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  v4 = opNew(0x30u);
  v9 = 0.0;
  v8 = 1.0;
  v10[0] = 0.0;
  v7 = 0.0;
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 4;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v7);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v8);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v9);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    v10);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2084E28);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eaeec890  (binary VA: 0xeec890)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute_eaeec890(glitch::io::CAttributes::Self *a1, char *a2, float *a3)
{
  int *AttributeP;
  int v4;
  int (*v5)(int *, uint32_t *);
  volatile int32_t *result;
  int v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef volatile int32_t *_g4_t_v12;
  typedef uint32_t _g4_t_v13[4];
  typedef float _g4_t_v14;
  typedef float _g4_t_v15;
  typedef float _g4_t_v16;
  typedef float _g4_t_v17[4];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v9)) > _g4_s1 ? (4u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v10)) > _g4_s2 ? (8u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v11)) > _g4_s3 ? (12u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v12)) > _g4_s4 ? (28u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v13)) > _g4_s5 ? (32u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v14)) > _g4_s6 ? (48u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v15)) > _g4_s7 ? (52u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (56u + sizeof(_g4_t_v16)) > _g4_s8 ? (56u + sizeof(_g4_t_v16)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v17)) > _g4_s9 ? (60u + sizeof(_g4_t_v17)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 4u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 48u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 52u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 56u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 60u);

  AttributeP = (int *)glitch::io::CAttributes::getAttributeP(a1, a2);
  if ( AttributeP != nullptr )
  {
    v4 = *AttributeP;
    *(float *)v13 = *a3;
    *(float *)&v13[1] = a3[1];
    *(float *)&v13[2] = a3[2];
    v5 = *(int (**)(int *, uint32_t *))(v4 + 248);
    *(float *)&v13[3] = a3[3];
    return (volatile int32_t *)v5(AttributeP, v13);
  }
  else
  {
    v10 = a3[1];
    v9 = *a3;
    v11 = a3[2];
    v8 = a3[3];
    v7 = opNew(0x30u);
    v15 = v10;
    v17[0] = v8;
    v14 = v9;
    v16 = v11;
    *(uint32_t *)(v7 + 4) = 0;
    *(uint8_t *)(v7 + 12) = 0;
    *(uint32_t *)(v7 + 16) = 0;
    *(uint32_t *)(v7 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
    *(uint32_t *)(v7 + 20) = 0;
    *(uint32_t *)v7 = ((uint32_t)(uintptr_t)&off_2083608);
    *(uint32_t *)(v7 + 24) = 0;
    *(uint32_t *)(v7 + 28) = 0;
    *(uint32_t *)(v7 + 32) = 0;
    *(uint32_t *)(v7 + 36) = 0;
    *(uint32_t *)(v7 + 40) = 4;
    *(uint8_t *)(v7 + 44) = 1;
    g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 8),
      a2);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v14);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v15);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v16);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      v17);
    *(uint32_t *)v7 = ((uint32_t)(uintptr_t)&off_2084E28);
    v12 = (volatile int32_t *)v7;
    sub_8B1B00((volatile int32_t *)(v7 + 4));
    g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
      *((uint32_t *)a1 + 13),
      &v12);
    result = v12;
    if ( v12 != nullptr )
      return (volatile int32_t *)sub_5459C0(v12);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eaeeca60  (binary VA: 0xeeca60)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute_eaeeca60(glitch::io::CAttributes::Self *a1, char *a2, float *a3)
{
  int AttributeP;
  volatile int32_t *result;
  int v5;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  AttributeP = glitch::io::CAttributes::getAttributeP(a1, a2);
  if ( AttributeP != 0 )
    return (volatile int32_t *)G4_VCALL<int>(AttributeP, 200, a3);
  v5 = opNew(0x30u);
  *(uint32_t *)(v5 + 4) = 0;
  *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v5 + 12) = 0;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v5 + 16) = 0;
  *(uint32_t *)(v5 + 20) = 0;
  *(uint32_t *)(v5 + 24) = 0;
  *(uint32_t *)(v5 + 28) = 0;
  *(uint32_t *)(v5 + 32) = 0;
  *(uint32_t *)(v5 + 36) = 0;
  *(uint32_t *)(v5 + 40) = 9;
  *(uint8_t *)(v5 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    a3);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    a3 + 1);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    a3 + 2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    a3 + 3);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    a3 + 4);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    a3 + 5);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    a3 + 6);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    a3 + 7);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    a3 + 8);
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_20848A8);
  v6 = (volatile int32_t *)v5;
  sub_8B1B00((volatile int32_t *)(v5 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)a1 + 13),
    &v6);
  result = v6;
  if ( v6 != nullptr )
    return (volatile int32_t *)sub_5459C0(v6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsMatrix3  (binary VA: 0xeecc40)
// Original: glitch::io::CAttributes::addStringAsMatrix3
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsMatrix3(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  typedef volatile int32_t *_g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14;
  typedef float _g4_t_v15[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v6)) > _g4_s0 ? (8u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v7)) > _g4_s1 ? (12u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v8)) > _g4_s2 ? (16u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v9)) > _g4_s3 ? (20u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v10)) > _g4_s4 ? (24u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v11)) > _g4_s5 ? (28u + sizeof(_g4_t_v11)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v12)) > _g4_s6 ? (32u + sizeof(_g4_t_v12)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v13)) > _g4_s7 ? (36u + sizeof(_g4_t_v13)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v14)) > _g4_s8 ? (40u + sizeof(_g4_t_v14)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v15)) > _g4_s9 ? (44u + sizeof(_g4_t_v15)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 20u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 24u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 32u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 36u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 40u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 44u);

  v7 = 1.0;
  v8 = 0.0;
  v9 = 0.0;
  v10 = 0.0;
  v11 = 1.0;
  v12 = 0.0;
  v13 = 0.0;
  v14 = 0.0;
  v15[0] = 1.0;
  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 9;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v7);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v8);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v9);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v10);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v11);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v12);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v13);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v14);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    v15);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_20848A8);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eaeece20  (binary VA: 0xeece20)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute_eaeece20(glitch::io::CAttributes::Self *a1, char *a2, float *a3)
{
  int *AttributeP;
  int v4;
  int (*v5)(int *, uint32_t *);
  volatile int32_t *result;
  int v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef volatile int32_t *_g4_t_v12;
  typedef uint32_t _g4_t_v13[4];
  typedef float _g4_t_v14;
  typedef float _g4_t_v15;
  typedef float _g4_t_v16;
  typedef float _g4_t_v17[4];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v9)) > _g4_s1 ? (4u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v10)) > _g4_s2 ? (8u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v11)) > _g4_s3 ? (12u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v12)) > _g4_s4 ? (28u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v13)) > _g4_s5 ? (32u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (48u + sizeof(_g4_t_v14)) > _g4_s6 ? (48u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (52u + sizeof(_g4_t_v15)) > _g4_s7 ? (52u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (56u + sizeof(_g4_t_v16)) > _g4_s8 ? (56u + sizeof(_g4_t_v16)) : _g4_s8,
    _g4_s10 = (60u + sizeof(_g4_t_v17)) > _g4_s9 ? (60u + sizeof(_g4_t_v17)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 4u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 48u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 52u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 56u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 60u);

  AttributeP = (int *)glitch::io::CAttributes::getAttributeP(a1, a2);
  if ( AttributeP != nullptr )
  {
    v4 = *AttributeP;
    *(float *)v13 = *a3;
    *(float *)&v13[1] = a3[1];
    *(float *)&v13[2] = a3[2];
    v5 = *(int (**)(int *, uint32_t *))(v4 + 224);
    *(float *)&v13[3] = a3[3];
    return (volatile int32_t *)v5(AttributeP, v13);
  }
  else
  {
    v10 = a3[1];
    v9 = *a3;
    v11 = a3[2];
    v8 = a3[3];
    v7 = opNew(0x30u);
    v15 = v10;
    v17[0] = v8;
    v14 = v9;
    v16 = v11;
    *(uint32_t *)(v7 + 4) = 0;
    *(uint8_t *)(v7 + 12) = 0;
    *(uint32_t *)(v7 + 16) = 0;
    *(uint32_t *)(v7 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
    *(uint32_t *)(v7 + 20) = 0;
    *(uint32_t *)v7 = ((uint32_t)(uintptr_t)&off_2083608);
    *(uint32_t *)(v7 + 24) = 0;
    *(uint32_t *)(v7 + 28) = 0;
    *(uint32_t *)(v7 + 32) = 0;
    *(uint32_t *)(v7 + 36) = 0;
    *(uint32_t *)(v7 + 40) = 4;
    *(uint8_t *)(v7 + 44) = 1;
    g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 8),
      a2);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v14);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v15);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v16);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      v17);
    *(uint32_t *)v7 = ((uint32_t)(uintptr_t)&off_20850E8);
    v12 = (volatile int32_t *)v7;
    sub_8B1B00((volatile int32_t *)(v7 + 4));
    g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
      *((uint32_t *)a1 + 13),
      &v12);
    result = v12;
    if ( v12 != nullptr )
      return (volatile int32_t *)sub_5459C0(v12);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsLine2d  (binary VA: 0xeecff0)
// Original: glitch::io::CAttributes::addStringAsLine2d
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsLine2d(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  typedef volatile int32_t *_g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v8)) > _g4_s2 ? (20u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v9)) > _g4_s3 ? (24u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v10)) > _g4_s4 ? (28u + sizeof(_g4_t_v10)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 20u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  v4 = opNew(0x30u);
  v10[0] = 1.0;
  v9 = 1.0;
  v8 = 0.0;
  *(uint32_t *)(v4 + 4) = 0;
  v7 = 0.0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 4;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v7);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v8);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v9);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    v10);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_20850E8);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addRect  (binary VA: 0xeed160)
// Original: glitch::io::CAttributes::addRect
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addRect(int a1, char *a2, int *a3, char a4)
{
  int v4;
  int v5;
  int v6;
  uint32_t *v7;
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  volatile int32_t *result;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef volatile int32_t *_g4_t_v16;
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef uint32_t _g4_t_v20[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v14)) > _g4_s0 ? (4u + sizeof(_g4_t_v14)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v15)) > _g4_s1 ? (8u + sizeof(_g4_t_v15)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v16)) > _g4_s2 ? (28u + sizeof(_g4_t_v16)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v17)) > _g4_s3 ? (32u + sizeof(_g4_t_v17)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v18)) > _g4_s4 ? (36u + sizeof(_g4_t_v18)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v19)) > _g4_s5 ? (40u + sizeof(_g4_t_v19)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v20)) > _g4_s6 ? (44u + sizeof(_g4_t_v20)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 4u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 8u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 28u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 32u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 36u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 40u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 44u);

  v4 = a3[2];
  v5 = a3[1];
  v15 = *a3;
  v14 = a3[3];
  v6 = opNew(0x30u);
  v20[0] = v14;
  v19 = v4;
  v18 = v5;
  *(uint32_t *)(v6 + 4) = 0;
  *(uint32_t *)(v6 + 16) = 0;
  *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)(v6 + 20) = 0;
  *(uint32_t *)(v6 + 24) = 0;
  *(uint8_t *)(v6 + 12) = a4;
  *(uint32_t *)(v6 + 28) = 0;
  *(uint32_t *)(v6 + 32) = 0;
  *(uint32_t *)(v6 + 36) = 0;
  *(uint32_t *)(v6 + 40) = 4;
  *(uint8_t *)(v6 + 44) = 0;
  v17 = v15;
  *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_2083608);
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 8),
    a2);
  v7 = *(uint32_t **)(v6 + 20);
  v8 = *(uint32_t **)(v6 + 24);
  if ( v7 == v8 )
  {
    sub_EA3A50((int *)(v6 + 16), &v17);
    v10 = *(uint32_t **)(v6 + 20);
    v8 = *(uint32_t **)(v6 + 24);
    if ( v10 != v8 )
      goto LABEL_5;
LABEL_18:
    sub_EA3A50((int *)(v6 + 16), &v18);
    v11 = *(uint32_t **)(v6 + 20);
    v8 = *(uint32_t **)(v6 + 24);
    if ( v11 != v8 )
      goto LABEL_8;
    goto LABEL_19;
  }
  v9 = 0;
  if ( v7 != nullptr )
  {
    *v7 = v17;
    v9 = *(uint32_t *)(v6 + 20);
    v8 = *(uint32_t **)(v6 + 24);
  }
  v10 = (uint32_t *)(v9 + 4);
  *(uint32_t *)(v6 + 20) = (uint32_t)(uintptr_t)(v10);
  if ( v10 == v8 )
    goto LABEL_18;
LABEL_5:
  if ( v10 != nullptr )
  {
    *v10 = v18;
    v10 = *(uint32_t **)(v6 + 20);
    v8 = *(uint32_t **)(v6 + 24);
  }
  v11 = v10 + 1;
  *(uint32_t *)(v6 + 20) = (uint32_t)(uintptr_t)(v11);
  if ( v11 != v8 )
  {
LABEL_8:
    if ( v11 != nullptr )
    {
      *v11 = v19;
      v11 = *(uint32_t **)(v6 + 20);
      v8 = *(uint32_t **)(v6 + 24);
    }
    v12 = v11 + 1;
    *(uint32_t *)(v6 + 20) = (uint32_t)(uintptr_t)(v12);
    if ( v12 != v8 )
      goto LABEL_11;
LABEL_20:
    sub_EA3A50((int *)(v6 + 16), v20);
    goto LABEL_14;
  }
LABEL_19:
  sub_EA3A50((int *)(v6 + 16), &v19);
  v12 = *(uint32_t **)(v6 + 20);
  if ( v12 == *(uint32_t **)(v6 + 24) )
    goto LABEL_20;
LABEL_11:
  if ( v12 != nullptr )
  {
    *v12 = v20[0];
    v12 = *(uint32_t **)(v6 + 20);
  }
  *(uint32_t *)(v6 + 20) = (uint32_t)(uintptr_t)(v12 + 1);
LABEL_14:
  *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_20838A8);
  v16 = (volatile int32_t *)v6;
  sub_8B1B00((volatile int32_t *)(v6 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *(uint32_t *)(a1 + 52),
    &v16);
  result = v16;
  if ( v16 != nullptr )
    return (volatile int32_t *)sub_5459C0(v16);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsRect  (binary VA: 0xeed370)
// Original: glitch::io::CAttributes::addStringAsRect
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsRect(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  int v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  typedef volatile int32_t *_g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef uint32_t _g4_t_v16[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v12)) > _g4_s0 ? (12u + sizeof(_g4_t_v12)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v13)) > _g4_s1 ? (16u + sizeof(_g4_t_v13)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v14)) > _g4_s2 ? (20u + sizeof(_g4_t_v14)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v15)) > _g4_s3 ? (24u + sizeof(_g4_t_v15)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v16)) > _g4_s4 ? (28u + sizeof(_g4_t_v16)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 12u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 16u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 20u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 24u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 28u);

  v4 = opNew(0x30u);
  v16[0] = 0;
  v15 = 0;
  v14 = 0;
  *(uint32_t *)(v4 + 4) = 0;
  v13 = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 4;
  *(uint8_t *)(v4 + 44) = 0;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v5 = *(uint32_t **)(v4 + 20);
  v6 = *(uint32_t **)(v4 + 24);
  if ( v5 == v6 )
  {
    sub_EA3A50((int *)(v4 + 16), &v13);
    v8 = *(uint32_t **)(v4 + 20);
    v6 = *(uint32_t **)(v4 + 24);
    if ( v6 != v8 )
      goto LABEL_5;
LABEL_18:
    sub_EA3A50((int *)(v4 + 16), &v14);
    v9 = *(uint32_t **)(v4 + 20);
    v6 = *(uint32_t **)(v4 + 24);
    if ( v9 != v6 )
      goto LABEL_8;
    goto LABEL_19;
  }
  v7 = 0;
  if ( v5 != nullptr )
  {
    *v5 = v13;
    v7 = *(uint32_t *)(v4 + 20);
    v6 = *(uint32_t **)(v4 + 24);
  }
  v8 = (uint32_t *)(v7 + 4);
  *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v8);
  if ( v6 == v8 )
    goto LABEL_18;
LABEL_5:
  if ( v8 != nullptr )
  {
    *v8 = v14;
    v8 = *(uint32_t **)(v4 + 20);
    v6 = *(uint32_t **)(v4 + 24);
  }
  v9 = v8 + 1;
  *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v9);
  if ( v9 != v6 )
  {
LABEL_8:
    if ( v9 != nullptr )
    {
      *v9 = v15;
      v9 = *(uint32_t **)(v4 + 20);
      v6 = *(uint32_t **)(v4 + 24);
    }
    v10 = v9 + 1;
    *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v10);
    if ( v10 != v6 )
      goto LABEL_11;
LABEL_20:
    sub_EA3A50((int *)(v4 + 16), v16);
    goto LABEL_14;
  }
LABEL_19:
  sub_EA3A50((int *)(v4 + 16), &v15);
  v10 = *(uint32_t **)(v4 + 20);
  if ( v10 == *(uint32_t **)(v4 + 24) )
    goto LABEL_20;
LABEL_11:
  if ( v10 != nullptr )
  {
    *v10 = v16[0];
    v10 = *(uint32_t **)(v4 + 20);
  }
  *(uint32_t *)(v4 + 20) = (uint32_t)(uintptr_t)(v10 + 1);
LABEL_14:
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_20838A8);
  v12 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v12);
  if ( v12 != nullptr )
    sub_5459C0(v12);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addMatrix  (binary VA: 0xeed580)
// Original: glitch::io::CAttributes::addMatrix
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addMatrix(glitch::io::CAttributes::Self *self, const char *a2, const glitch::core::CMatrix4<float> *a3, bool a4)
{
  int v4;
  volatile int32_t *result;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 16;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    (const float *)a3);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    (const float *)a3 + 1);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    (const float *)a3 + 2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    (const float *)a3 + 3);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    (const float *)a3 + 4);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    (const float *)a3 + 5);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    (const float *)a3 + 6);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    (const float *)a3 + 7);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    (const float *)a3 + 8);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    (const float *)a3 + 9);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    (const float *)a3 + 10);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    (const float *)a3 + 11);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    (const float *)a3 + 12);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    (const float *)a3 + 13);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    (const float *)a3 + 14);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    (const float *)a3 + 15);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2084A08);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  result = v6;
  if ( v6 != nullptr )
    return (volatile int32_t *)sub_5459C0(v6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xeed760)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, char *a2, const glitch::core::CMatrix4<float> *a3)
{
  int AttributeP;
  volatile int32_t *result;
  int v5;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);

  AttributeP = glitch::io::CAttributes::getAttributeP(self, a2);
  if ( AttributeP != 0 )
    return (volatile int32_t *)G4_VCALL<int>(AttributeP, 204, a3);
  v5 = opNew(0x30u);
  *(uint32_t *)(v5 + 4) = 0;
  *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v5 + 12) = 0;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v5 + 16) = 0;
  *(uint32_t *)(v5 + 20) = 0;
  *(uint32_t *)(v5 + 24) = 0;
  *(uint32_t *)(v5 + 28) = 0;
  *(uint32_t *)(v5 + 32) = 0;
  *(uint32_t *)(v5 + 36) = 0;
  *(uint32_t *)(v5 + 40) = 16;
  *(uint8_t *)(v5 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    (const float *)a3);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    (const float *)a3 + 1);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    (const float *)a3 + 2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    (const float *)a3 + 3);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    (const float *)a3 + 4);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    (const float *)a3 + 5);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    (const float *)a3 + 6);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    (const float *)a3 + 7);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    (const float *)a3 + 8);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    (const float *)a3 + 9);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    (const float *)a3 + 10);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    (const float *)a3 + 11);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    (const float *)a3 + 12);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    (const float *)a3 + 13);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    (const float *)a3 + 14);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    (const float *)a3 + 15);
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2084A08);
  v6 = (volatile int32_t *)v5;
  sub_8B1B00((volatile int32_t *)(v5 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  result = v6;
  if ( v6 != nullptr )
    return (volatile int32_t *)sub_5459C0(v6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsColorf  (binary VA: 0xeed9c0)
// Original: glitch::io::CAttributes::addStringAsColorf
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsColorf(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  typedef volatile int32_t *_g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v8)) > _g4_s2 ? (20u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v9)) > _g4_s3 ? (24u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v10)) > _g4_s4 ? (28u + sizeof(_g4_t_v10)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 20u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 4;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v10[0] = 0.0;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    v10);
  v9 = 0.0;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v9);
  v8 = 0.0;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v8);
  v7 = 1.0;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v7);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083748);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addColorf  (binary VA: 0xeedb30)
// Original: glitch::io::CAttributes::addColorf
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addColorf(int a1, char *a2, float *a3, char a4)
{
  int v4;
  float v5;
  float v6;
  float v7;
  float v8;
  volatile int32_t *result;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef volatile int32_t *_g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14;
  typedef float _g4_t_v15;
  typedef float _g4_t_v16[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (4u + sizeof(_g4_t_v10)) > _g4_s0 ? (4u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v11)) > _g4_s1 ? (8u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v12)) > _g4_s2 ? (28u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v13)) > _g4_s3 ? (32u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v14)) > _g4_s4 ? (36u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v15)) > _g4_s5 ? (40u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v16)) > _g4_s6 ? (44u + sizeof(_g4_t_v16)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 4u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 36u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 40u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 44u);

  v4 = opNew(0x30u);
  v5 = a3[2];
  v6 = *a3;
  v7 = a3[1];
  v8 = a3[3];
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 4;
  *(uint8_t *)(v4 + 44) = 1;
  v10 = v5;
  v11 = v6;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v16[0] = v11;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    v16);
  v15 = v7;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v15);
  v14 = v10;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v14);
  v13 = v8;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v13);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083748);
  v12 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *(uint32_t *)(a1 + 52),
    &v12);
  result = v12;
  if ( v12 != nullptr )
    return (volatile int32_t *)sub_5459C0(v12);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsColor  (binary VA: 0xeedca0)
// Original: glitch::io::CAttributes::addStringAsColor
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsColor(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  typedef volatile int32_t *_g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v8)) > _g4_s2 ? (20u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v9)) > _g4_s3 ? (24u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v10)) > _g4_s4 ? (28u + sizeof(_g4_t_v10)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 20u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 4;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v10[0] = 0.0;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    v10);
  v9 = 0.0;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v9);
  v8 = 0.0;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v8);
  v7 = 0.0;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v7);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_20834A8);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addColor  (binary VA: 0xeede10)
// Original: glitch::io::CAttributes::addColor
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addColor(int a1, char *a2, unsigned int a3, char a4)
{
  int v4;
  volatile int32_t *result;
  typedef volatile int32_t *_g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v6)) > _g4_s0 ? (12u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v7)) > _g4_s1 ? (16u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v8)) > _g4_s2 ? (20u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v9)) > _g4_s3 ? (24u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v10)) > _g4_s4 ? (28u + sizeof(_g4_t_v10)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 12u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 16u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 20u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 24u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 28u);

  v4 = opNew(0x30u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 4;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  v10[0] = (float)(uint8_t)a3 * 0.003921569f;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    v10);
  v9 = (float)BYTE1(a3) * 0.003921569f;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v9);
  v8 = (float)BYTE2(a3) * 0.003921569f;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v8);
  v7 = (float)HIBYTE(a3) * 0.003921569f;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v7);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_20834A8);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *(uint32_t *)(a1 + 52),
    &v6);
  result = v6;
  if ( v6 != nullptr )
    return (volatile int32_t *)sub_5459C0(v6);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eaeedfd0  (binary VA: 0xeedfd0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute_eaeedfd0(glitch::io::CAttributes::Self *a1, char *a2, float *a3)
{
  int AttributeP;
  volatile int32_t *result;
  int v5;
  float v6;
  float v7; // xmm0_4
  float v8;
  float v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef volatile int32_t *_g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14;
  typedef float _g4_t_v15;
  typedef float _g4_t_v16[4];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (0u + sizeof(_g4_t_v10)) > _g4_s0 ? (0u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v11)) > _g4_s1 ? (4u + sizeof(_g4_t_v11)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v12)) > _g4_s2 ? (28u + sizeof(_g4_t_v12)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v13)) > _g4_s3 ? (32u + sizeof(_g4_t_v13)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v14)) > _g4_s4 ? (36u + sizeof(_g4_t_v14)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v15)) > _g4_s5 ? (40u + sizeof(_g4_t_v15)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v16)) > _g4_s6 ? (44u + sizeof(_g4_t_v16)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 0u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 4u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 36u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 40u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 44u);

  AttributeP = glitch::io::CAttributes::getAttributeP(a1, a2);
  if ( AttributeP != 0 )
    return (volatile int32_t *)G4_VCALL<int>(AttributeP, 160, *(uint32_t *)a3, *((uint32_t *)a3 + 1), *((uint32_t *)a3 + 2), *((uint32_t *)a3 + 3));
  v5 = opNew(0x30u);
  v6 = a3[1];
  v7 = a3[2];
  v8 = *a3;
  v9 = a3[3];
  *(uint32_t *)(v5 + 4) = 0;
  *(uint8_t *)(v5 + 12) = 0;
  *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)(v5 + 16) = 0;
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v5 + 20) = 0;
  *(uint32_t *)(v5 + 24) = 0;
  *(uint32_t *)(v5 + 28) = 0;
  *(uint32_t *)(v5 + 32) = 0;
  *(uint32_t *)(v5 + 36) = 0;
  *(uint32_t *)(v5 + 40) = 4;
  *(uint8_t *)(v5 + 44) = 1;
  v10 = v6;
  v11 = v8;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 8),
    a2);
  v16[0] = v11;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    v16);
  v15 = v10;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    &v15);
  v14 = v7;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    &v14);
  v13 = v9;
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v5 + 28),
    &v13);
  *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2083748);
  v12 = (volatile int32_t *)v5;
  sub_8B1B00((volatile int32_t *)(v5 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)a1 + 13),
    &v12);
  result = v12;
  if ( v12 != nullptr )
    return (volatile int32_t *)sub_5459C0(v12);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addBox3d  (binary VA: 0xeee1a0)
// Original: glitch::io::CAttributes::addBox3d
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addBox3d(int a1, char *a2, float *a3, char a4)
{
  float v4;
  float v5;
  int v6;
  volatile int32_t *result;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef volatile int32_t *_g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14;
  typedef float _g4_t_v15;
  typedef float _g4_t_v16;
  typedef float _g4_t_v17;
  typedef float _g4_t_v18[8];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (12u + sizeof(_g4_t_v8)) > _g4_s0 ? (12u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v9)) > _g4_s1 ? (16u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v10)) > _g4_s2 ? (20u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v11)) > _g4_s3 ? (24u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v12)) > _g4_s4 ? (36u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v13)) > _g4_s5 ? (40u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v14)) > _g4_s6 ? (44u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v15)) > _g4_s7 ? (48u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (52u + sizeof(_g4_t_v16)) > _g4_s8 ? (52u + sizeof(_g4_t_v16)) : _g4_s8,
    _g4_s10 = (56u + sizeof(_g4_t_v17)) > _g4_s9 ? (56u + sizeof(_g4_t_v17)) : _g4_s9,
    _g4_s11 = (60u + sizeof(_g4_t_v18)) > _g4_s10 ? (60u + sizeof(_g4_t_v18)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 20u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 24u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 36u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 40u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 44u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 48u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 52u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 56u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 60u);

  v10 = a3[4];
  v4 = a3[2];
  v5 = a3[1];
  v11 = a3[5];
  v9 = *a3;
  v8 = a3[3];
  v6 = opNew(0x30u);
  v17 = v10;
  v16 = v8;
  v13 = v9;
  v18[0] = v11;
  v15 = v4;
  v14 = v5;
  *(uint32_t *)(v6 + 4) = 0;
  *(uint32_t *)(v6 + 16) = 0;
  *(uint32_t *)(v6 + 20) = 0;
  *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)(v6 + 24) = 0;
  *(uint32_t *)(v6 + 28) = 0;
  *(uint8_t *)(v6 + 12) = a4;
  *(uint32_t *)(v6 + 32) = 0;
  *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v6 + 36) = 0;
  *(uint32_t *)(v6 + 40) = 6;
  *(uint8_t *)(v6 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v13);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v14);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v15);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v16);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v17);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    v18);
  *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_2084CC8);
  v12 = (volatile int32_t *)v6;
  sub_8B1B00((volatile int32_t *)(v6 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *(uint32_t *)(a1 + 52),
    &v12);
  result = v12;
  if ( v12 != nullptr )
    return (volatile int32_t *)sub_5459C0(v12);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eaeee350  (binary VA: 0xeee350)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute_eaeee350(glitch::io::CAttributes::Self *a1, char *a2, float *a3)
{
  int *AttributeP;
  int v4;
  int (*v5)(int *, uint32_t *);
  volatile int32_t *result;
  int v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13;
  typedef volatile int32_t *_g4_t_v14;
  typedef uint32_t _g4_t_v15[6];
  typedef float _g4_t_v16;
  typedef float _g4_t_v17;
  typedef float _g4_t_v18;
  typedef float _g4_t_v19;
  typedef float _g4_t_v20;
  typedef float _g4_t_v21[4];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v9)) > _g4_s1 ? (12u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v10)) > _g4_s2 ? (16u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v11)) > _g4_s3 ? (20u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v12)) > _g4_s4 ? (24u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v13)) > _g4_s5 ? (28u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v14)) > _g4_s6 ? (44u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v15)) > _g4_s7 ? (48u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (72u + sizeof(_g4_t_v16)) > _g4_s8 ? (72u + sizeof(_g4_t_v16)) : _g4_s8,
    _g4_s10 = (76u + sizeof(_g4_t_v17)) > _g4_s9 ? (76u + sizeof(_g4_t_v17)) : _g4_s9,
    _g4_s11 = (80u + sizeof(_g4_t_v18)) > _g4_s10 ? (80u + sizeof(_g4_t_v18)) : _g4_s10,
    _g4_s12 = (84u + sizeof(_g4_t_v19)) > _g4_s11 ? (84u + sizeof(_g4_t_v19)) : _g4_s11,
    _g4_s13 = (88u + sizeof(_g4_t_v20)) > _g4_s12 ? (88u + sizeof(_g4_t_v20)) : _g4_s12,
    _g4_s14 = (92u + sizeof(_g4_t_v21)) > _g4_s13 ? (92u + sizeof(_g4_t_v21)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 20u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 28u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 44u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 48u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 72u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 76u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 80u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 84u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 88u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 92u);

  AttributeP = (int *)glitch::io::CAttributes::getAttributeP(a1, a2);
  if ( AttributeP != nullptr )
  {
    v4 = *AttributeP;
    *(float *)v15 = *a3;
    *(float *)&v15[1] = a3[1];
    *(float *)&v15[2] = a3[2];
    *(float *)&v15[3] = a3[3];
    *(float *)&v15[4] = a3[4];
    v5 = *(int (**)(int *, uint32_t *))(v4 + 244);
    *(float *)&v15[5] = a3[5];
    return (volatile int32_t *)v5(AttributeP, v15);
  }
  else
  {
    v10 = a3[1];
    v11 = a3[2];
    v12 = a3[3];
    v9 = *a3;
    v13 = a3[4];
    v8 = a3[5];
    v7 = opNew(0x30u);
    v17 = v10;
    v18 = v11;
    v21[0] = v8;
    v16 = v9;
    v19 = v12;
    v20 = v13;
    *(uint32_t *)(v7 + 4) = 0;
    *(uint8_t *)(v7 + 12) = 0;
    *(uint32_t *)(v7 + 16) = 0;
    *(uint32_t *)(v7 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
    *(uint32_t *)(v7 + 20) = 0;
    *(uint32_t *)v7 = ((uint32_t)(uintptr_t)&off_2083608);
    *(uint32_t *)(v7 + 24) = 0;
    *(uint32_t *)(v7 + 28) = 0;
    *(uint32_t *)(v7 + 32) = 0;
    *(uint32_t *)(v7 + 36) = 0;
    *(uint32_t *)(v7 + 40) = 6;
    *(uint8_t *)(v7 + 44) = 1;
    g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 8),
      a2);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v16);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v17);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v18);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v19);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v20);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      v21);
    *(uint32_t *)v7 = ((uint32_t)(uintptr_t)&off_2084CC8);
    v14 = (volatile int32_t *)v7;
    sub_8B1B00((volatile int32_t *)(v7 + 4));
    g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
      *((uint32_t *)a1 + 13),
      &v14);
    result = v14;
    if ( v14 != nullptr )
      return (volatile int32_t *)sub_5459C0(v14);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute_eaeee5a0  (binary VA: 0xeee5a0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute_eaeee5a0(glitch::io::CAttributes::Self *a1, char *a2, float *a3)
{
  int *AttributeP;
  int v4;
  int (*v5)(int *, uint32_t *);
  volatile int32_t *result;
  int v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13;
  typedef volatile int32_t *_g4_t_v14;
  typedef uint32_t _g4_t_v15[6];
  typedef float _g4_t_v16;
  typedef float _g4_t_v17;
  typedef float _g4_t_v18;
  typedef float _g4_t_v19;
  typedef float _g4_t_v20;
  typedef float _g4_t_v21[4];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (8u + sizeof(_g4_t_v8)) > _g4_s0 ? (8u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v9)) > _g4_s1 ? (12u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v10)) > _g4_s2 ? (16u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v11)) > _g4_s3 ? (20u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v12)) > _g4_s4 ? (24u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v13)) > _g4_s5 ? (28u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v14)) > _g4_s6 ? (44u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v15)) > _g4_s7 ? (48u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (72u + sizeof(_g4_t_v16)) > _g4_s8 ? (72u + sizeof(_g4_t_v16)) : _g4_s8,
    _g4_s10 = (76u + sizeof(_g4_t_v17)) > _g4_s9 ? (76u + sizeof(_g4_t_v17)) : _g4_s9,
    _g4_s11 = (80u + sizeof(_g4_t_v18)) > _g4_s10 ? (80u + sizeof(_g4_t_v18)) : _g4_s10,
    _g4_s12 = (84u + sizeof(_g4_t_v19)) > _g4_s11 ? (84u + sizeof(_g4_t_v19)) : _g4_s11,
    _g4_s13 = (88u + sizeof(_g4_t_v20)) > _g4_s12 ? (88u + sizeof(_g4_t_v20)) : _g4_s12,
    _g4_s14 = (92u + sizeof(_g4_t_v21)) > _g4_s13 ? (92u + sizeof(_g4_t_v21)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 20u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 28u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 44u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 48u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 72u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 76u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 80u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 84u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 88u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 92u);

  AttributeP = (int *)glitch::io::CAttributes::getAttributeP(a1, a2);
  if ( AttributeP != nullptr )
  {
    v4 = *AttributeP;
    *(float *)v15 = *a3;
    *(float *)&v15[1] = a3[1];
    *(float *)&v15[2] = a3[2];
    *(float *)&v15[3] = a3[3];
    *(float *)&v15[4] = a3[4];
    v5 = *(int (**)(int *, uint32_t *))(v4 + 232);
    *(float *)&v15[5] = a3[5];
    return (volatile int32_t *)v5(AttributeP, v15);
  }
  else
  {
    v10 = a3[1];
    v11 = a3[2];
    v12 = a3[3];
    v9 = *a3;
    v13 = a3[4];
    v8 = a3[5];
    v7 = opNew(0x30u);
    v17 = v10;
    v18 = v11;
    v21[0] = v8;
    v16 = v9;
    v19 = v12;
    v20 = v13;
    *(uint32_t *)(v7 + 4) = 0;
    *(uint8_t *)(v7 + 12) = 0;
    *(uint32_t *)(v7 + 16) = 0;
    *(uint32_t *)(v7 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
    *(uint32_t *)(v7 + 20) = 0;
    *(uint32_t *)v7 = ((uint32_t)(uintptr_t)&off_2083608);
    *(uint32_t *)(v7 + 24) = 0;
    *(uint32_t *)(v7 + 28) = 0;
    *(uint32_t *)(v7 + 32) = 0;
    *(uint32_t *)(v7 + 36) = 0;
    *(uint32_t *)(v7 + 40) = 6;
    *(uint8_t *)(v7 + 44) = 1;
    g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 8),
      a2);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v16);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v17);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v18);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v19);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v20);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      v21);
    *(uint32_t *)v7 = ((uint32_t)(uintptr_t)&off_2085248);
    v14 = (volatile int32_t *)v7;
    sub_8B1B00((volatile int32_t *)(v7 + 4));
    g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
      *((uint32_t *)a1 + 13),
      &v14);
    result = v14;
    if ( v14 != nullptr )
      return (volatile int32_t *)sub_5459C0(v14);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addStringAsLine3d  (binary VA: 0xeee7f0)
// Original: glitch::io::CAttributes::addStringAsLine3d
// ----------------------------------------------------------------------------
int glitch::io::CAttributes::addStringAsLine3d(glitch::io::CAttributes::Self *self, const char *a2, const wchar_t *a3, bool a4)
{
  int v4;
  typedef volatile int32_t *_g4_t_v6;
  typedef float _g4_t_v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12[8];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v6)) > _g4_s0 ? (4u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v7)) > _g4_s1 ? (8u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v8)) > _g4_s2 ? (12u + sizeof(_g4_t_v8)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v9)) > _g4_s3 ? (16u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v10)) > _g4_s4 ? (20u + sizeof(_g4_t_v10)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v11)) > _g4_s5 ? (24u + sizeof(_g4_t_v11)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v12)) > _g4_s6 ? (28u + sizeof(_g4_t_v12)) : _g4_s6
  };
  alignas(16) uint8_t _g4_sf[_g4_s7];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 4u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 20u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 24u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);

  v4 = opNew(0x30u);
  v12[0] = 1.0;
  v11 = 1.0;
  v10 = 1.0;
  v9 = 0.0;
  v8 = 0.0;
  v7 = 0.0;
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)(v4 + 20) = 0;
  *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint8_t *)(v4 + 12) = a4;
  *(uint32_t *)(v4 + 24) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v4 + 28) = 0;
  *(uint32_t *)(v4 + 32) = 0;
  *(uint32_t *)(v4 + 36) = 0;
  *(uint32_t *)(v4 + 40) = 6;
  *(uint8_t *)(v4 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v7);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v8);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v9);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v10);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    &v11);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v4 + 28),
    v12);
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2085248);
  v6 = (volatile int32_t *)v4;
  sub_8B1B00((volatile int32_t *)(v4 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v6);
  if ( v6 != nullptr )
    sub_5459C0(v6);
  return (*(int (**)(uint32_t, const wchar_t *))(**(uint32_t **)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4) + 152))(
           *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 13) + 4) - 4),
           a3);
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::addTriangle3d  (binary VA: 0xeee990)
// Original: glitch::io::CAttributes::addTriangle3d
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::addTriangle3d(glitch::io::CAttributes::Self *self, const char *a2, const glitch::core::triangle3d<float> *a3, bool a4)
{
  float v4;
  float v5;
  int v6;
  volatile int32_t *result;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14;
  typedef volatile int32_t *_g4_t_v15;
  typedef float _g4_t_v16;
  typedef float _g4_t_v17;
  typedef float _g4_t_v18;
  typedef float _g4_t_v19;
  typedef float _g4_t_v20;
  typedef float _g4_t_v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v24[8];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v9)) > _g4_s1 ? (4u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v10)) > _g4_s2 ? (8u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v11)) > _g4_s3 ? (12u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v12)) > _g4_s4 ? (16u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (20u + sizeof(_g4_t_v13)) > _g4_s5 ? (20u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (24u + sizeof(_g4_t_v14)) > _g4_s6 ? (24u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v15)) > _g4_s7 ? (40u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v16)) > _g4_s8 ? (44u + sizeof(_g4_t_v16)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v17)) > _g4_s9 ? (48u + sizeof(_g4_t_v17)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v18)) > _g4_s10 ? (52u + sizeof(_g4_t_v18)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v19)) > _g4_s11 ? (56u + sizeof(_g4_t_v19)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v20)) > _g4_s12 ? (60u + sizeof(_g4_t_v20)) : _g4_s12,
    _g4_s14 = (64u + sizeof(_g4_t_v21)) > _g4_s13 ? (64u + sizeof(_g4_t_v21)) : _g4_s13,
    _g4_s15 = (68u + sizeof(_g4_t_v22)) > _g4_s14 ? (68u + sizeof(_g4_t_v22)) : _g4_s14,
    _g4_s16 = (72u + sizeof(_g4_t_v23)) > _g4_s15 ? (72u + sizeof(_g4_t_v23)) : _g4_s15,
    _g4_s17 = (76u + sizeof(_g4_t_v24)) > _g4_s16 ? (76u + sizeof(_g4_t_v24)) : _g4_s16
  };
  alignas(16) uint8_t _g4_sf[_g4_s17];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 4u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 8u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 16u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 20u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 24u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 40u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 44u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 48u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 52u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 56u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 60u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 64u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 68u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 72u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 76u);

  v10 = *((float *)a3 + 4);
  v11 = *((float *)a3 + 5);
  v12 = *((float *)a3 + 6);
  v4 = *((float *)a3 + 2);
  v5 = *((float *)a3 + 1);
  v13 = *((float *)a3 + 7);
  v9 = *(float *)a3;
  v14 = *((float *)a3 + 8);
  v8 = *((float *)a3 + 3);
  v6 = opNew(0x30u);
  v20 = v10;
  v21 = v11;
  v19 = v8;
  v16 = v9;
  v22 = v12;
  v18 = v4;
  v17 = v5;
  v23 = v13;
  v24[0] = v14;
  *(uint32_t *)(v6 + 4) = 0;
  *(uint32_t *)(v6 + 16) = 0;
  *(uint32_t *)(v6 + 20) = 0;
  *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
  *(uint32_t *)(v6 + 24) = 0;
  *(uint32_t *)(v6 + 28) = 0;
  *(uint8_t *)(v6 + 12) = a4;
  *(uint32_t *)(v6 + 32) = 0;
  *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_2083608);
  *(uint32_t *)(v6 + 36) = 0;
  *(uint32_t *)(v6 + 40) = 9;
  *(uint8_t *)(v6 + 44) = 1;
  g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
    (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 8),
    a2);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v16);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v17);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v18);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v19);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v20);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v21);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v22);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    &v23);
  g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
    (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v6 + 28),
    v24);
  *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_2084F88);
  v15 = (volatile int32_t *)v6;
  sub_8B1B00((volatile int32_t *)(v6 + 4));
  g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
    *((uint32_t *)self + 13),
    &v15);
  result = v15;
  if ( v15 != nullptr )
    return (volatile int32_t *)sub_5459C0(v15);
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CAttributes::setAttribute  (binary VA: 0xeeebc0)
// Original: glitch::io::CAttributes::setAttribute
// ----------------------------------------------------------------------------
volatile int32_t * glitch::io::CAttributes::setAttribute(glitch::io::CAttributes::Self *self, char *a2, const glitch::core::triangle3d<float> *a3)
{
  int *AttributeP;
  int v4;
  int (*v5)(int *, uint32_t *);
  volatile int32_t *result;
  int v7;
  typedef float _g4_t_v8;
  typedef float _g4_t_v9;
  typedef float _g4_t_v10;
  typedef float _g4_t_v11;
  typedef float _g4_t_v12;
  typedef float _g4_t_v13;
  typedef float _g4_t_v14;
  typedef float _g4_t_v15;
  typedef float _g4_t_v16;
  typedef volatile int32_t *_g4_t_v17;
  typedef uint32_t _g4_t_v18[9];
  typedef float _g4_t_v19;
  typedef float _g4_t_v20;
  typedef float _g4_t_v21;
  typedef float _g4_t_v22;
  typedef float _g4_t_v23;
  typedef float _g4_t_v24;
  typedef float _g4_t_v25;
  typedef float _g4_t_v26;
  typedef float _g4_t_v27[4];
  enum : size_t {
    _g4_s0 = 224u,
    _g4_s1 = (12u + sizeof(_g4_t_v8)) > _g4_s0 ? (12u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v9)) > _g4_s1 ? (16u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v10)) > _g4_s2 ? (20u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v11)) > _g4_s3 ? (24u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v12)) > _g4_s4 ? (28u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v13)) > _g4_s5 ? (32u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v14)) > _g4_s6 ? (36u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v15)) > _g4_s7 ? (40u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v16)) > _g4_s8 ? (44u + sizeof(_g4_t_v16)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v17)) > _g4_s9 ? (52u + sizeof(_g4_t_v17)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v18)) > _g4_s10 ? (56u + sizeof(_g4_t_v18)) : _g4_s10,
    _g4_s12 = (92u + sizeof(_g4_t_v19)) > _g4_s11 ? (92u + sizeof(_g4_t_v19)) : _g4_s11,
    _g4_s13 = (96u + sizeof(_g4_t_v20)) > _g4_s12 ? (96u + sizeof(_g4_t_v20)) : _g4_s12,
    _g4_s14 = (100u + sizeof(_g4_t_v21)) > _g4_s13 ? (100u + sizeof(_g4_t_v21)) : _g4_s13,
    _g4_s15 = (104u + sizeof(_g4_t_v22)) > _g4_s14 ? (104u + sizeof(_g4_t_v22)) : _g4_s14,
    _g4_s16 = (108u + sizeof(_g4_t_v23)) > _g4_s15 ? (108u + sizeof(_g4_t_v23)) : _g4_s15,
    _g4_s17 = (112u + sizeof(_g4_t_v24)) > _g4_s16 ? (112u + sizeof(_g4_t_v24)) : _g4_s16,
    _g4_s18 = (116u + sizeof(_g4_t_v25)) > _g4_s17 ? (116u + sizeof(_g4_t_v25)) : _g4_s17,
    _g4_s19 = (120u + sizeof(_g4_t_v26)) > _g4_s18 ? (120u + sizeof(_g4_t_v26)) : _g4_s18,
    _g4_s20 = (124u + sizeof(_g4_t_v27)) > _g4_s19 ? (124u + sizeof(_g4_t_v27)) : _g4_s19
  };
  alignas(16) uint8_t _g4_sf[_g4_s20];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 20u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 24u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 32u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 36u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 40u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 44u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 52u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 56u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 92u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 96u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 100u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 104u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 108u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 112u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 116u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 120u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 124u);

  AttributeP = (int *)glitch::io::CAttributes::getAttributeP(self, a2);
  if ( AttributeP != nullptr )
  {
    v4 = *AttributeP;
    v18[0] = *(uint32_t *)a3;
    v18[1] = *((uint32_t *)a3 + 1);
    v18[2] = *((uint32_t *)a3 + 2);
    v18[3] = *((uint32_t *)a3 + 3);
    v18[4] = *((uint32_t *)a3 + 4);
    v18[5] = *((uint32_t *)a3 + 5);
    v18[6] = *((uint32_t *)a3 + 6);
    v18[7] = *((uint32_t *)a3 + 7);
    v5 = *(int (**)(int *, uint32_t *))(v4 + 208);
    v18[8] = *((uint32_t *)a3 + 8);
    return (volatile int32_t *)v5(AttributeP, v18);
  }
  else
  {
    v10 = *((float *)a3 + 1);
    v11 = *((float *)a3 + 2);
    v12 = *((float *)a3 + 3);
    v13 = *((float *)a3 + 4);
    v14 = *((float *)a3 + 5);
    v15 = *((float *)a3 + 6);
    v9 = *(float *)a3;
    v16 = *((float *)a3 + 7);
    v8 = *((float *)a3 + 8);
    v7 = opNew(0x30u);
    v20 = v10;
    v21 = v11;
    v27[0] = v8;
    v19 = v9;
    v22 = v12;
    v23 = v13;
    v24 = v14;
    v25 = v15;
    v26 = v16;
    *(uint32_t *)(v7 + 4) = 0;
    *(uint8_t *)(v7 + 12) = 0;
    *(uint32_t *)(v7 + 16) = 0;
    *(uint32_t *)(v7 + 8) = (uint32_t)(uintptr_t)(byte_20D3E78);
    *(uint32_t *)(v7 + 20) = 0;
    *(uint32_t *)v7 = ((uint32_t)(uintptr_t)&off_2083608);
    *(uint32_t *)(v7 + 24) = 0;
    *(uint32_t *)(v7 + 28) = 0;
    *(uint32_t *)(v7 + 32) = 0;
    *(uint32_t *)(v7 + 36) = 0;
    *(uint32_t *)(v7 + 40) = 9;
    *(uint8_t *)(v7 + 44) = 1;
    g4_std::basic_string_char_char_traits_char_SA_77cf59::opAssign(
      (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 8),
      a2);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v19);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v20);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v21);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v22);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v23);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v24);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v25);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      &v26);
    g4_std::vector_float_SAllocator_float_m_63bc30::push_back(
      (std::vector<float, glitch::core::SAllocator<float, (glitch::memory::E_MEMORY_HINT)0>> *)(v7 + 28),
      v27);
    *(uint32_t *)v7 = ((uint32_t)(uintptr_t)&off_2084F88);
    v17 = (volatile int32_t *)v7;
    sub_8B1B00((volatile int32_t *)(v7 + 4));
    g4_std::vector_intrusive_ptr_io_IAttrib_6a170e::push_back(
      *((uint32_t *)self + 13),
      &v17);
    result = v17;
    if ( v17 != nullptr )
      return (volatile int32_t *)sub_5459C0(v17);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryWriteFile::write  (binary VA: 0xeeeec0)
// Original: glitch::io::CMemoryWriteFile::write
// ----------------------------------------------------------------------------
size_t glitch::io::CMemoryWriteFile::write(glitch::io::CMemoryWriteFile::Self *self, void *src, size_t n)
{
  int v3;
  int v4;
  unsigned int v5;
  typedef unsigned int _g4_t_v7;
  typedef int *_g4_t_v8;
  typedef char *_g4_t_v9;
  typedef char *_g4_t_v10;
  typedef int _g4_t_v11[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v8)) > _g4_s1 ? (4u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v9)) > _g4_s2 ? (8u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v10)) > _g4_s3 ? (12u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v11)) > _g4_s4 ? (16u + sizeof(_g4_t_v11)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 16u);

  v3 = *((uint32_t *)self + 2);
  v10 = *((char **)self + 4);
  v7 = n + v3;
  v4 = *((uint32_t *)self + 3);
  v9 = &v10[-v4];
  if ( n + v3 <= (unsigned int)(uintptr_t)(&v10[-v4]) )
    goto LABEL_5;
  v5 = *((uint32_t *)self + 5) - v4;
  if ( v7 <= v5 || 2 * v7 <= v5 )
  {
    LOBYTE(v11[0]) = 0;
    v8 = (int *)((char *)self + 12);
LABEL_4:
    g4_std::vector_unsigned_char_SAllocator_a27ac8::M_fill_insert(
      v8,
      v10,
      v7 - (uint32_t)(uintptr_t)(v9),
      (char *)v11);
    v3 = *((uint32_t *)self + 2);
    v4 = *((uint32_t *)self + 3);
    goto LABEL_5;
  }
  v8 = (int *)((char *)self + 12);
  sub_EA08D0((int *)self + 3, 2 * v7);
  v3 = *((uint32_t *)self + 2);
  v10 = *((char **)self + 4);
  LOBYTE(v11[0]) = 0;
  v7 = n + v3;
  v4 = *((uint32_t *)self + 3);
  v9 = &v10[-v4];
  if ( n + v3 > (unsigned int)(uintptr_t)(&v10[-v4]) )
    goto LABEL_4;
  if ( n + v3 < (unsigned int)(uintptr_t)(&v10[-v4]) )
    *((uint32_t *)self + 4) = v4 + v7;
LABEL_5:
  memcpy((void *)(v3 + v4), src, n);
  *((uint32_t *)self + 2) += n;
  return n;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CMemoryWriteFile::seek  (binary VA: 0xeeefd0)
// Original: glitch::io::CMemoryWriteFile::seek
// ----------------------------------------------------------------------------
int glitch::io::CMemoryWriteFile::seek(glitch::io::CMemoryWriteFile::Self *self, int a2, bool a3)
{
  int v3;
  int v4;
  unsigned int v5;
  unsigned int v6;
  typedef char *_g4_t_v8;
  typedef char *_g4_t_v9;
  typedef int _g4_t_v10[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v8)) > _g4_s0 ? (4u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v9)) > _g4_s1 ? (12u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v10)) > _g4_s2 ? (16u + sizeof(_g4_t_v10)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 16u);

  v3 = a2;
  if ( a3 )
    v3 = *((uint32_t *)self + 2) + a2;
  if ( v3 < 0 )
  {
    *((uint32_t *)self + 2) = 0;
  }
  else
  {
    v4 = *((uint32_t *)self + 3);
    v9 = *((char **)self + 4);
    *((uint32_t *)self + 2) = v3;
    v8 = &v9[-v4];
    if ( v3 > (unsigned int)(uintptr_t)(&v9[-v4]) )
    {
      v5 = *((uint32_t *)self + 5) - v4;
      if ( v3 > v5 )
      {
        v6 = v3 + 1;
        if ( v5 < 2 * v6 )
        {
          sub_EA08D0((int *)self + 3, 2 * v6);
          v4 = *((uint32_t *)self + 3);
          v9 = *((char **)self + 4);
          v6 = *((uint32_t *)self + 2) + 1;
          v8 = &v9[-v4];
        }
      }
      else
      {
        v6 = v3 + 1;
      }
      LOBYTE(v10[0]) = 0;
      if ( (unsigned int)(uintptr_t)(v8) < v6 )
      {
        g4_std::vector_unsigned_char_SAllocator_a27ac8::M_fill_insert(
          (int *)self + 3,
          v9,
          v6 - (uint32_t)(uintptr_t)(v8),
          (char *)v10);
      }
      else if ( (unsigned int)(uintptr_t)(v8) > v6 )
      {
        *((uint32_t *)self + 4) = v4 + v6;
      }
    }
  }
  return 1;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::addPakFileArchive  (binary VA: 0xeef0c0)
// Original: glitch::io::CGlfFileSystem::addPakFileArchive
// ----------------------------------------------------------------------------
int glitch::io::CGlfFileSystem::addPakFileArchive(glitch::io::CGlfFileSystem::Self *self, const char *a2, bool a3, bool a4)
{
  glitch::io::CGlfFileSystem::Self *v4;
  volatile int32_t *v5;
  volatile int32_t *v6;
  volatile int32_t **v7;
  int v8;
  unsigned int v10;
  int v11;
  volatile int32_t **v12;
  volatile int32_t **v13;
  int *v14;
  int *v15;
  int v16;
  bool v17;
  volatile int32_t **v18;
  volatile int32_t **v19;
  volatile int32_t **v20;
  volatile int32_t *v21;
  int v22;
  volatile int32_t **v23;
  unsigned int v24;
  int v25;
  bool v26; // cc
  int v27;
  volatile int32_t **v28;
  volatile int32_t **v29;
  glitch::io::CGlfFileSystem::Self *v30;
  glitch::io::CGlfFileSystem::Self *v31;
  volatile int32_t *v32;
  volatile int32_t *v33;
  volatile int32_t *v34;
  volatile int32_t *v35;
  volatile int32_t **v36;
  bool v37;
  int v38;
  bool v39;
  size_t v40;
  uint8_t v41;
  unsigned int v42;
  volatile int32_t **v43;
  volatile int32_t **v44;
  uint32_t v45[7];

  v45[6] = (uint32_t)(uintptr_t)(&self);
  v4 = self;
  v39 = a3;
  v37 = a4;
  glf::ReadWriteSpinLock::writeLockImpl((glf::ReadWriteSpinLock::Self *)&glitch::io::CGlfFileSystem::RWLock, 0xFFFFFFFF);
  (*(void (**)(uint32_t *, glitch::io::CGlfFileSystem::Self *, const char *))(*(uint32_t *)v4 + 12))(v45, v4, a2);
  v41 = 0;
  if ( v45[0] != 0 )
  {
    v5 = (volatile int32_t *)opNew(0x28u);
    glitch::io::CPakReader::Construct(
      (glitch::io::CPakReader::Self *)v5,
      (const boost::intrusive_ptr<glitch::io::IReadFile> *)v45,
      v39,
      v37,
      false);
    v6 = (volatile int32_t *)v45[0];
    if ( v5 != nullptr )
    {
      v33 = v5 + 1;
      sub_8B1B00(v5 + 1);
      v7 = *((volatile int32_t ***)v4 + 6);
      if ( v7 == *((volatile int32_t ***)v4 + 7) )
      {
        v10 = ((int)(uintptr_t)(v7) - *((uint32_t *)v4 + 5)) >> 2;
        v40 = 4;
        v42 = v10;
        if ( v10 != 0 )
        {
          v24 = 2 * v10;
          if ( v10 <= 2 * v10 )
          {
            v25 = 8 * v10;
            v26 = v24 <= 0x3FFFFFFF;
            v27 = -4;
            if ( v26 )
              v27 = v25;
            v40 = v27;
          }
          else
          {
            v40 = 0xFFFFFFFC;
          }
        }
        v28 = *((volatile int32_t ***)v4 + 6);
        v11 = sub_4EBDC0(v40);
        v38 = v11;
        v12 = v28;
        v13 = (volatile int32_t **)(v11 + 4 * v42);
        if ( v13 != nullptr )
        {
          *v13 = v5;
          sub_8B1B00(v33);
          v12 = v28;
          v11 = v38;
        }
        if ( v12 != *((volatile int32_t ***)v4 + 5) )
        {
          v34 = v5;
          v30 = v4;
          v43 = v12;
          v14 = *((int **)v4 + 5);
          v15 = (int *)v11;
          do
          {
            if ( v15 != nullptr )
            {
              v16 = *v14;
              v17 = *v14 == 0;
              *v15 = *v14;
              if ( !v17 )
                sub_8B1B00((volatile int32_t *)(v16 + 4));
            }
            ++v14;
            ++v15;
          }
          while ( v43 != (volatile int32_t **)v14 );
          v11 = (int)(uintptr_t)(v15);
          v12 = v43;
          v5 = v34;
          v4 = v30;
        }
        v18 = (volatile int32_t **)(v11 + 4);
        v44 = *((volatile int32_t ***)v4 + 6);
        if ( v12 != v44 )
        {
          v35 = v5;
          v31 = v4;
          v19 = v12;
          v20 = (volatile int32_t **)(v11 + 4);
          do
          {
            if ( v20 != nullptr )
            {
              v21 = *v19;
              v17 = *v19 == nullptr;
              *v20 = *v19;
              if ( !v17 )
                sub_8B1B00(v21 + 1);
            }
            ++v19;
            ++v20;
          }
          while ( v44 != v19 );
          v18 = v20;
          v4 = v31;
          v5 = v35;
          v44 = *((volatile int32_t ***)v31 + 6);
        }
        v22 = *((uint32_t *)v4 + 5);
        if ( v44 != (volatile int32_t **)v22 )
        {
          v32 = v5;
          v36 = v18;
          v23 = *((volatile int32_t ***)v4 + 5);
          do
          {
            if ( *v23 != nullptr )
              sub_5459C0(*v23);
            ++v23;
          }
          while ( v44 != v23 );
          v18 = v36;
          v5 = v32;
          v22 = *((uint32_t *)v4 + 5);
        }
        if ( v22 != 0 )
        {
          v29 = v18;
          gll_operator_delete_arr(v22);
          v18 = v29;
        }
        *((uint32_t *)v4 + 6) = (uint32_t)(uintptr_t)(v18);
        *((uint32_t *)v4 + 5) = v38;
        *((uint32_t *)v4 + 7) = v40 + v38;
      }
      else
      {
        v8 = 0;
        if ( v7 != nullptr )
        {
          *v7 = v5;
          sub_8B1B00(v33);
          v8 = *((uint32_t *)v4 + 6);
        }
        *((uint32_t *)v4 + 6) = v8 + 4;
      }
      v6 = (volatile int32_t *)v45[0];
      v41 = 1;
    }
    if ( v6 != nullptr )
      sub_5459C0(v6);
    if ( v5 != nullptr )
      sub_5459C0(v5);
  }
  glf::ReadWriteSpinLock::writeUnlock((glf::ReadWriteSpinLock::Self *)&glitch::io::CGlfFileSystem::RWLock);
  return v41;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::createIXMLReader  (binary VA: 0xeef5e0)
// Original: glitch::io::createIXMLReader
// ----------------------------------------------------------------------------
glitch::io::Self * glitch::io::createIXMLReader(glitch::io::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2)
{
  glitch::io::IFileReadCallBack::Self *v2;
  int v3;
  bool v4;
  int v5;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v6;
  int v7;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v8;
  int v9;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v10;
  int v11;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v12;
  int v13;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v14;
  int v15;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v16;
  int v17;
  std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *v18;
  int v19;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef uint32_t _g4_t_v28[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v21)) > _g4_s0 ? (12u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v22)) > _g4_s1 ? (20u + sizeof(_g4_t_v22)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v23)) > _g4_s2 ? (24u + sizeof(_g4_t_v23)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v24)) > _g4_s3 ? (28u + sizeof(_g4_t_v24)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v25)) > _g4_s4 ? (32u + sizeof(_g4_t_v25)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v26)) > _g4_s5 ? (36u + sizeof(_g4_t_v26)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v27)) > _g4_s6 ? (40u + sizeof(_g4_t_v27)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v28)) > _g4_s7 ? (44u + sizeof(_g4_t_v28)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 20u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 24u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 28u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 32u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 36u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 40u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 44u);

  if ( *(uint32_t *)a2 != 0 )
  {
    v2 = (glitch::io::IFileReadCallBack::Self *)opNew(8u);
    *(uint32_t *)v2 = ((uint32_t)(uintptr_t)&off_2085598);
    v3 = *(uint32_t *)a2;
    v4 = *(uint32_t *)a2 == 0;
    *((uint32_t *)v2 + 1) = *(uint32_t *)a2;
    if ( !v4 )
      sub_8B1B00((volatile int32_t *)(v3 + 4));
    v5 = opNew(0x48u);
    *(uint32_t *)(v5 + 4) = 0;
    *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2085628);
    *(uint32_t *)(v5 + 8) = 0;
    *(uint32_t *)(v5 + 12) = 0;
    *(uint32_t *)(v5 + 16) = 0;
    *(uint32_t *)(v5 + 20) = 0;
    *(uint32_t *)(v5 + 24) = 0;
    *(uint32_t *)(v5 + 28) = 0;
    *(uint32_t *)(v5 + 36) = (uint32_t)(uintptr_t)(&unk_20DF960);
    *(uint32_t *)(v5 + 40) = (uint32_t)(uintptr_t)(&unk_20DF960);
    *(uint32_t *)(v5 + 48) = 0;
    *(uint32_t *)(v5 + 52) = 0;
    *(uint32_t *)(v5 + 56) = 0;
    *(uint32_t *)(v5 + 60) = 0;
    *(uint32_t *)(v5 + 64) = 0;
    *(uint32_t *)(v5 + 68) = 0;
    *(uint32_t *)(v5 + 32) = 5;
    glitch::io::CXMLReaderImpl_wchar_t_IReferenceCounte_135d5e::readFile(
      (glitch::io::CXMLReaderImpl<wchar_t, glitch::IReferenceCounted> *)v5,
      v2);
    G4_VCALL<void>(v2, 4);
    sub_EA31B0(
      &v22,
      (const wchar_t *)g4_fnstatic_cf3e0ca267);
    v21 = v5 + 48;
    v6 = *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52);
    if ( v6 == *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 56) )
    {
      g4_std::vector_basic_string_wchar_t_cha_acf405::M_insert_aux(
        v21,
        *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52),
        (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)&v22);
    }
    else
    {
      v7 = 0;
      if ( v6 != nullptr )
      {
        g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Construct(
          v6,
          (const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)&v22);
        v7 = *(uint32_t *)(v5 + 52);
      }
      *(uint32_t *)(v5 + 52) = v7 + 4;
    }
    g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Destroy((std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)&v22);
    sub_EA31B0(
      &v23,
      (const wchar_t *)g4_fnstatic_604cb83706);
    v8 = *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52);
    if ( v8 == *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 56) )
    {
      g4_std::vector_basic_string_wchar_t_cha_acf405::M_insert_aux(
        v21,
        *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52),
        (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)&v23);
    }
    else
    {
      v9 = 0;
      if ( v8 != nullptr )
      {
        g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Construct(
          v8,
          (const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)&v23);
        v9 = *(uint32_t *)(v5 + 52);
      }
      *(uint32_t *)(v5 + 52) = v9 + 4;
    }
    g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Destroy((std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)&v23);
    sub_EA31B0(
      &v24,
      (const wchar_t *)g4_fnstatic_b21a6088a3);
    v10 = *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52);
    if ( v10 == *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 56) )
    {
      g4_std::vector_basic_string_wchar_t_cha_acf405::M_insert_aux(
        v21,
        *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52),
        (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)&v24);
    }
    else
    {
      v11 = 0;
      if ( v10 != nullptr )
      {
        g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Construct(
          v10,
          (const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)&v24);
        v11 = *(uint32_t *)(v5 + 52);
      }
      *(uint32_t *)(v5 + 52) = v11 + 4;
    }
    g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Destroy((std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)&v24);
    sub_EA31B0(
      &v25,
      (const wchar_t *)g4_fnstatic_0653798aa6);
    v12 = *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52);
    if ( v12 == *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 56) )
    {
      g4_std::vector_basic_string_wchar_t_cha_acf405::M_insert_aux(
        v21,
        *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52),
        (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)&v25);
    }
    else
    {
      v13 = 0;
      if ( v12 != nullptr )
      {
        g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Construct(
          v12,
          (const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)&v25);
        v13 = *(uint32_t *)(v5 + 52);
      }
      *(uint32_t *)(v5 + 52) = v13 + 4;
    }
    g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Destroy((std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)&v25);
    sub_EA31B0(
      &v26,
      (const wchar_t *)g4_fnstatic_734ff770bd);
    v14 = *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52);
    if ( v14 == *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 56) )
    {
      g4_std::vector_basic_string_wchar_t_cha_acf405::M_insert_aux(
        v21,
        *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52),
        (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)&v26);
    }
    else
    {
      v15 = 0;
      if ( v14 != nullptr )
      {
        g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Construct(
          v14,
          (const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)&v26);
        v15 = *(uint32_t *)(v5 + 52);
      }
      *(uint32_t *)(v5 + 52) = v15 + 4;
    }
    g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Destroy((std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)&v26);
    sub_EA31B0(
      &v27,
      (const wchar_t *)g4_fnstatic_9b6e2f00a4);
    v16 = *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52);
    if ( v16 == *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 56) )
    {
      g4_std::vector_basic_string_wchar_t_cha_acf405::M_insert_aux(
        v21,
        *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52),
        (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)&v27);
    }
    else
    {
      v17 = 0;
      if ( v16 != nullptr )
      {
        g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Construct(
          v16,
          (const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)&v27);
        v17 = *(uint32_t *)(v5 + 52);
      }
      *(uint32_t *)(v5 + 52) = v17 + 4;
    }
    g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Destroy((std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)&v27);
    sub_EA31B0(
      v28,
      (const wchar_t *)g4_fnstatic_3f5d3bdf1b);
    v18 = *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52);
    if ( v18 == *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 56) )
    {
      g4_std::vector_basic_string_wchar_t_cha_acf405::M_insert_aux(
        v21,
        *(std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52),
        (std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v28);
    }
    else
    {
      v19 = 0;
      if ( v18 != nullptr )
      {
        g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Construct(
          v18,
          (const std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v28);
        v19 = *(uint32_t *)(v5 + 52);
      }
      *(uint32_t *)(v5 + 52) = v19 + 4;
    }
    g4_std::basic_string_wchar_t_char_traits_wcha_cc728b::Destroy((std::basic_string<wchar_t, std::char_traits<wchar_t>, glitch::core::SAllocator<wchar_t, (glitch::memory::E_MEMORY_HINT)0>> *)v28);
    *(uint32_t *)(v5 + 12) = *(uint32_t *)(v5 + 16);
    *(uint32_t *)self = v5;
    sub_8B1B00((volatile int32_t *)(v5 + 4));
    return self;
  }
  else
  {
    *(uint32_t *)self = 0;
    return self;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::createXMLReader  (binary VA: 0xeef9c0)
// Original: glitch::io::CGlfFileSystem::createXMLReader
// ----------------------------------------------------------------------------
glitch::io::CGlfFileSystem::Self * glitch::io::CGlfFileSystem::createXMLReader(glitch::io::CGlfFileSystem::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, boost::intrusive_ptr<glitch::io::IReadFile> *a3)
{
  glitch::io::CGlfFileSystem::Self *result;

  result = self;
  if ( *(uint32_t *)a3 != 0 )
  {
    glitch::io::createIXMLReader((glitch::io::Self *)(self), a3);
    return self;
  }
  else
  {
    *(uint32_t *)self = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::io::createIXMLReaderUTF8  (binary VA: 0xeefa10)
// Original: glitch::io::createIXMLReaderUTF8
// ----------------------------------------------------------------------------
glitch::io::Self * glitch::io::createIXMLReaderUTF8(glitch::io::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2)
{
  glitch::io::IFileReadCallBack::Self *v2;
  int v3;
  bool v4;
  int v5;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v6;
  int v7;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v8;
  int v9;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v10;
  int v11;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v12;
  int v13;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v14;
  int v15;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v16;
  int v17;
  std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *v18;
  int v19;
  typedef int _g4_t_v21;
  typedef char *_g4_t_v22;
  typedef char *_g4_t_v23;
  typedef char *_g4_t_v24;
  typedef char *_g4_t_v25;
  typedef char *_g4_t_v26;
  typedef char *_g4_t_v27;
  typedef char *_g4_t_v28[8];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v21)) > _g4_s0 ? (12u + sizeof(_g4_t_v21)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v22)) > _g4_s1 ? (20u + sizeof(_g4_t_v22)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v23)) > _g4_s2 ? (24u + sizeof(_g4_t_v23)) : _g4_s2,
    _g4_s4 = (28u + sizeof(_g4_t_v24)) > _g4_s3 ? (28u + sizeof(_g4_t_v24)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v25)) > _g4_s4 ? (32u + sizeof(_g4_t_v25)) : _g4_s4,
    _g4_s6 = (36u + sizeof(_g4_t_v26)) > _g4_s5 ? (36u + sizeof(_g4_t_v26)) : _g4_s5,
    _g4_s7 = (40u + sizeof(_g4_t_v27)) > _g4_s6 ? (40u + sizeof(_g4_t_v27)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v28)) > _g4_s7 ? (44u + sizeof(_g4_t_v28)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 12u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 20u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 24u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 28u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 32u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 36u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 40u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 44u);

  if ( *(uint32_t *)a2 != 0 )
  {
    v2 = (glitch::io::IFileReadCallBack::Self *)opNew(8u);
    *(uint32_t *)v2 = ((uint32_t)(uintptr_t)&off_2085598);
    v3 = *(uint32_t *)a2;
    v4 = *(uint32_t *)a2 == 0;
    *((uint32_t *)v2 + 1) = *(uint32_t *)a2;
    if ( !v4 )
      sub_8B1B00((volatile int32_t *)(v3 + 4));
    v5 = opNew(0x48u);
    *(uint32_t *)(v5 + 4) = 0;
    *(uint32_t *)v5 = ((uint32_t)(uintptr_t)&off_2085708);
    *(uint32_t *)(v5 + 8) = 0;
    *(uint32_t *)(v5 + 12) = 0;
    *(uint32_t *)(v5 + 16) = 0;
    *(uint32_t *)(v5 + 20) = 0;
    *(uint32_t *)(v5 + 24) = 0;
    *(uint32_t *)(v5 + 28) = 0;
    *(uint32_t *)(v5 + 36) = (uint32_t)(uintptr_t)(byte_20D3E78);
    *(uint32_t *)(v5 + 40) = (uint32_t)(uintptr_t)(byte_20D3E78);
    *(uint32_t *)(v5 + 48) = 0;
    *(uint32_t *)(v5 + 52) = 0;
    *(uint32_t *)(v5 + 56) = 0;
    *(uint32_t *)(v5 + 60) = 0;
    *(uint32_t *)(v5 + 64) = 0;
    *(uint32_t *)(v5 + 68) = 0;
    *(uint32_t *)(v5 + 32) = 1;
    glitch::io::CXMLReaderImpl_char_IReferenceCounted_10ae10::readFile(
      (glitch::io::CXMLReaderImpl<char, glitch::IReferenceCounted> *)v5,
      v2);
    G4_VCALL<void>(v2, 4);
    sub_EA19F0(&v22, g4_fnstatic_a881895c1a);
    v21 = v5 + 48;
    v6 = *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52);
    if ( v6 == *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 56) )
    {
      g4_std_compat::vector_insert_aux(
        v21,
        *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52),
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v22);
    }
    else
    {
      v7 = 0;
      if ( v6 != nullptr )
      {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          v6,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v22);
        v7 = *(uint32_t *)(v5 + 52);
      }
      *(uint32_t *)(v5 + 52) = v7 + 4;
    }
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v22);
    sub_EA19F0(&v23, g4_fnstatic_7b835cb4db);
    v8 = *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52);
    if ( v8 == *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 56) )
    {
      g4_std_compat::vector_insert_aux(
        v21,
        *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52),
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v23);
    }
    else
    {
      v9 = 0;
      if ( v8 != nullptr )
      {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          v8,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v23);
        v9 = *(uint32_t *)(v5 + 52);
      }
      *(uint32_t *)(v5 + 52) = v9 + 4;
    }
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v23);
    sub_EA19F0(&v24, g4_fnstatic_e9ed6164d2);
    v10 = *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52);
    if ( v10 == *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 56) )
    {
      g4_std_compat::vector_insert_aux(
        v21,
        *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52),
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v24);
    }
    else
    {
      v11 = 0;
      if ( v10 != nullptr )
      {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          v10,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v24);
        v11 = *(uint32_t *)(v5 + 52);
      }
      *(uint32_t *)(v5 + 52) = v11 + 4;
    }
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v24);
    sub_EA19F0(&v25, g4_fnstatic_7873c7b567);
    v12 = *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52);
    if ( v12 == *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 56) )
    {
      g4_std_compat::vector_insert_aux(
        v21,
        *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52),
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v25);
    }
    else
    {
      v13 = 0;
      if ( v12 != nullptr )
      {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          v12,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v25);
        v13 = *(uint32_t *)(v5 + 52);
      }
      *(uint32_t *)(v5 + 52) = v13 + 4;
    }
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v25);
    sub_EA19F0(&v26, g4_fnstatic_d91797fdaa);
    v14 = *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52);
    if ( v14 == *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 56) )
    {
      g4_std_compat::vector_insert_aux(
        v21,
        *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52),
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v26);
    }
    else
    {
      v15 = 0;
      if ( v14 != nullptr )
      {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          v14,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v26);
        v15 = *(uint32_t *)(v5 + 52);
      }
      *(uint32_t *)(v5 + 52) = v15 + 4;
    }
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v26);
    sub_EA19F0(&v27, g4_fnstatic_feeaa548c4);
    v16 = *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52);
    if ( v16 == *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 56) )
    {
      g4_std_compat::vector_insert_aux(
        v21,
        *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52),
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v27);
    }
    else
    {
      v17 = 0;
      if ( v16 != nullptr )
      {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          v16,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v27);
        v17 = *(uint32_t *)(v5 + 52);
      }
      *(uint32_t *)(v5 + 52) = v17 + 4;
    }
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)&v27);
    sub_EA19F0(v28, g4_fnstatic_bd0e8c3cc3);
    v18 = *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52);
    if ( v18 == *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 56) )
    {
      g4_std_compat::vector_insert_aux(
        v21,
        *(std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> **)(v5 + 52),
        (std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v28);
    }
    else
    {
      v19 = 0;
      if ( v18 != nullptr )
      {
        g4_std::basic_string_char_char_traits_char_SA_77cf59::Construct(
          v18,
          (const std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v28);
        v19 = *(uint32_t *)(v5 + 52);
      }
      *(uint32_t *)(v5 + 52) = v19 + 4;
    }
    g4_std::basic_string_char_char_traits_char_SA_77cf59::Destroy((std::basic_string<char, std::char_traits<char>, glitch::core::SAllocator<char, (glitch::memory::E_MEMORY_HINT)0>> *)v28);
    *(uint32_t *)(v5 + 12) = *(uint32_t *)(v5 + 16);
    *(uint32_t *)self = v5;
    sub_8B1B00((volatile int32_t *)(v5 + 4));
    return self;
  }
  else
  {
    *(uint32_t *)self = 0;
    return self;
  }
}

// ----------------------------------------------------------------------------
// Function: glitch::io::CGlfFileSystem::createXMLReaderUTF8  (binary VA: 0xeefdf0)
// Original: glitch::io::CGlfFileSystem::createXMLReaderUTF8
// ----------------------------------------------------------------------------
glitch::io::CGlfFileSystem::Self * glitch::io::CGlfFileSystem::createXMLReaderUTF8(glitch::io::CGlfFileSystem::Self *self, const boost::intrusive_ptr<glitch::io::IReadFile> *a2, boost::intrusive_ptr<glitch::io::IReadFile> *a3)
{
  glitch::io::CGlfFileSystem::Self *result;

  result = self;
  if ( *(uint32_t *)a3 != 0 )
  {
    glitch::io::createIXMLReaderUTF8((glitch::io::Self *)(self), a3);
    return self;
  }
  else
  {
    *(uint32_t *)self = 0;
  }
  return result;
}


