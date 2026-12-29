#include "Core/Utils/DecompTypes.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"
#include "glwebtools_ServerSideEventListener_CurlCB.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_13eff00(void);
extern "C" void g4r_13f05f0(void);

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEventListener_CurlCB::Reset  (binary VA: 0x13eff00)
// Original: glwebtools::ServerSideEventListener_CurlCB::Reset
// ----------------------------------------------------------------------------
int glwebtools::ServerSideEventListener_CurlCB::Reset(glwebtools::ServerSideEventListener_CurlCB::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_13eff00)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEventListener_CurlCB::DataWrite  (binary VA: 0x13f00a0)
// Original: glwebtools::ServerSideEventListener_CurlCB::DataWrite
// ----------------------------------------------------------------------------
size_t glwebtools::ServerSideEventListener_CurlCB::DataWrite(glwebtools::ServerSideEventListener_CurlCB::Self *self, void *a2, size_t a3)
{
  int v3;
  int v4;
  int v5;
  glwebtools::Self *v7;
  bool IsOperationSuccess;
  uint32_t *v9;
  typedef int _g4_t_v10;
  typedef uint32_t _g4_t_v11[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (9u + sizeof(_g4_t_v10)) > _g4_s0 ? (9u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v11)) > _g4_s1 ? (12u + sizeof(_g4_t_v11)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 9u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);

  v3 = 0;
  if ( *((uint8_t *)self + 4) != 0 )
    return v3;
  v4 = *((uint32_t *)self + 6);
  if ( v4 != 0 )
  {
    v5 = G4_VCALL<int>(v4, 24, a2, a3);
    *((uint32_t *)self + 5) += v5;
    if ( v5 == a3 )
      return v5;
    return v3;
  }
  if ( *((uint32_t *)self + 7) == 0 )
    return v3;
  if ( g4_std::string::compare((int)(uintptr_t)(self) + 60, "text/event-stream") != 0 )
  {
    if ( g4_std::string::compare((int)(uintptr_t)(self) + 64, "chunked") == 0
      || (uint8_t)glwebtools::MutableData::AppendData(*((glwebtools::MutableData::Self **)self + 7), a2, a3) == 0 )
    {
      return v3;
    }
LABEL_10:
    *((uint32_t *)self + 5) += a3;
    return a3;
  }
  sub_193A970((int)(uintptr_t)(v11), a2, a3, (int)(uintptr_t)(&v10));
  v7 = (glwebtools::Self *)glwebtools::ServerSideEventStreamParser::PushStream(
                       (glwebtools::ServerSideEventListener_CurlCB::Self *)((char *)self + 68),
                       (int)(uintptr_t)(v11));
  IsOperationSuccess = glwebtools::IsOperationSuccess(v7);
  v9 = (uint32_t *)(v11[0] - 12);
  if ( IsOperationSuccess )
  {
    if ( v9 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(v11[0] - 4), 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v9);
    goto LABEL_10;
  }
  if ( v9 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(v11[0] - 4), 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v9);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEventListener_CurlCB::Destroy  (binary VA: 0x13f05f0)
// Original: glwebtools::ServerSideEventListener_CurlCB::~ServerSideEventListener_CurlCB
// ----------------------------------------------------------------------------
void glwebtools::ServerSideEventListener_CurlCB::Destroy(glwebtools::ServerSideEventListener_CurlCB::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_13f05f0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEventListener_CurlCB::Destroy_ea13f0da0  (binary VA: 0x13f0da0)
// Original: glwebtools::ServerSideEventListener_CurlCB::~ServerSideEventListener_CurlCB
// ----------------------------------------------------------------------------
void glwebtools::ServerSideEventListener_CurlCB::Destroy_ea13f0da0(glwebtools::ServerSideEventListener_CurlCB::Self *self)
{
  glwebtools::ServerSideEventListener_CurlCB::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glwebtools::ServerSideEventListener_CurlCB::HeaderWrite  (binary VA: 0x13f0de0)
// Original: glwebtools::ServerSideEventListener_CurlCB::HeaderWrite
// ----------------------------------------------------------------------------
unsigned int glwebtools::ServerSideEventListener_CurlCB::HeaderWrite(glwebtools::ServerSideEventListener_CurlCB::Self *self, uint8_t *a2, unsigned int a3)
{
  uint8_t *v3;
  int v4;
  char v5;
  int v6;
  char *v7;
  int v8;
  int v9;
  int v10;
  char v11;
  char v12;
  char *v13;
  char v14;
  char v15;
  char *v16;
  void *v17;
  int v18;
  uint8_t *v19;
  int v20;
  int v21;
  char v22;
  uint8_t *v23;
  char v24;
  char v25;
  char v26;
  int v27;
  char v28;
  char v29;
  char v30;
  char v31;
  char *v32;
  uint8_t *v33;
  void *v34;
  unsigned int result;
  uint32_t *v36;
  void *v37;
  void *v38;
  char **v39;
  char *v40;
  char *v41;
  char v42;
  char v43;
  char v44;
  char v45;
  int v46;
  char v47;
  char v48;
  char v49;
  char v50;
  char v51;
  typedef unsigned int _g4_t_v52;
  typedef unsigned int _g4_t_v53;
  typedef char *_g4_t_v54;
  typedef uint8_t *_g4_t_v55;
  typedef uint8_t *_g4_t_v56;
  typedef unsigned int _g4_t_v57;
  typedef uint8_t *_g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef int _g4_t_v61;
  typedef uint32_t *_g4_t_v62;
  typedef int _g4_t_v63;
  typedef uint32_t _g4_t_v64[8];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v52)) > _g4_s0 ? (8u + sizeof(_g4_t_v52)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v53)) > _g4_s1 ? (8u + sizeof(_g4_t_v53)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v54)) > _g4_s2 ? (12u + sizeof(_g4_t_v54)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v55)) > _g4_s3 ? (12u + sizeof(_g4_t_v55)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v56)) > _g4_s4 ? (20u + sizeof(_g4_t_v56)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v57)) > _g4_s5 ? (24u + sizeof(_g4_t_v57)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v58)) > _g4_s6 ? (28u + sizeof(_g4_t_v58)) : _g4_s6,
    _g4_s8 = (37u + sizeof(_g4_t_v59)) > _g4_s7 ? (37u + sizeof(_g4_t_v59)) : _g4_s7,
    _g4_s9 = (44u + sizeof(_g4_t_v60)) > _g4_s8 ? (44u + sizeof(_g4_t_v60)) : _g4_s8,
    _g4_s10 = (48u + sizeof(_g4_t_v61)) > _g4_s9 ? (48u + sizeof(_g4_t_v61)) : _g4_s9,
    _g4_s11 = (52u + sizeof(_g4_t_v62)) > _g4_s10 ? (52u + sizeof(_g4_t_v62)) : _g4_s10,
    _g4_s12 = (56u + sizeof(_g4_t_v63)) > _g4_s11 ? (56u + sizeof(_g4_t_v63)) : _g4_s11,
    _g4_s13 = (60u + sizeof(_g4_t_v64)) > _g4_s12 ? (60u + sizeof(_g4_t_v64)) : _g4_s12
  };
  alignas(16) uint8_t _g4_sf[_g4_s13];
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 8u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 8u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 12u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 12u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 20u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 24u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 28u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 37u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 44u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 48u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 52u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 56u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 60u);

  v3 = a2;
  if ( a3 == 0 || a2 == nullptr || *((uint8_t *)self + 4) != 0 )
    return 0;
  v4 = a3;
  while ( (uint8_t)(*v3 - 32) > 0x5Eu || *v3 == 32 )
  {
    ++v3;
    if ( --v4 == 0 )
      goto LABEL_9;
  }
  do
  {
    v5 = v3[v4 - 1];
    if ( (uint8_t)(v5 - 32) <= 0x5Eu && v5 != 32 )
      break;
    --v4;
  }
  while ( v4 != 0 );
LABEL_9:
  sub_193A970((int)(uintptr_t)(&v60), v3, v4, (int)(uintptr_t)(&v59));
  if ( memcmp((const void *)v60, "HTTP", 4u) == 0 )
  {
    v39 = *((char ***)self + 2);
    v54 = (char *)self + 8;
    if ( v39 != (char **)((char *)self + 8) )
    {
      while ( 1 )
      {
        v40 = v39[2];
        v41 = *v39;
        if ( v40 - 12 != (char *)dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)v40 - 1, 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v40 - 12);
        }
        sub_4EBEE0((int)(uintptr_t)(v39));
        if ( v41 == v54 )
          break;
        v39 = (char **)v41;
      }
    }
    *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v54);
    *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(v54);
    g4_std::string::clear((char *)self + 60, 0, *(uint32_t *)(*((uint32_t *)self + 15) - 12), 0);
    g4_std::string::clear((char *)self + 64, 0, *(uint32_t *)(*((uint32_t *)self + 16) - 12), 0);
  }
  else
  {
    v54 = (char *)self + 8;
  }
  v6 = sub_4EBE70(0xCu, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
  if ( v6 != -8 )
    g4_std::string::construct_copy(v6 + 8, &v60);
  sub_1901920(v6, v54);
  v61 = (int)(uintptr_t)(&dword_213B814);
  v62 = &dword_213B814;
  v7 = (char *)v60;
  v8 = v60 + *(uint32_t *)(v60 - 12);
  v9 = *(uint32_t *)(v60 - 12);
  v10 = v9 >> 2;
  if ( v9 >> 2 > 0 )
  {
    v11 = *(uint8_t *)v60;
    if ( *(uint8_t *)v60 != 32 && v11 != 58 )
    {
      while ( v11 != 92 && v11 != 59 && (uint8_t)(v11 - 32) <= 0x5Eu )
      {
        v12 = v7[1];
        v13 = v7 + 1;
        switch ( v12 )
        {
          case ' ':
          case ':':
          case ';':
          case '\\':
            goto LABEL_38;
          default:
            break;
        }
        if ( (uint8_t)(v12 - 32) > 0x5Eu )
          goto LABEL_38;
        v14 = v7[2];
        v13 = v7 + 2;
        switch ( v14 )
        {
          case ' ':
          case ':':
          case ';':
          case '\\':
            goto LABEL_38;
          default:
            break;
        }
        if ( (uint8_t)(v14 - 32) > 0x5Eu )
          goto LABEL_38;
        v15 = v7[3];
        v13 = v7 + 3;
        if ( v15 == 58 || v15 == 32 || v15 == 92 || v15 == 59 || (uint8_t)(v15 - 32) > 0x5Eu )
          goto LABEL_38;
        v7 += 4;
        if ( --v10 == 0 )
        {
          v9 = v8 - (uint32_t)(uintptr_t)(v7);
          goto LABEL_115;
        }
        v11 = *v7;
        if ( *v7 == 58 || v11 == 32 )
          goto LABEL_37;
      }
    }
    goto LABEL_37;
  }
LABEL_115:
  if ( v9 == 2 )
  {
    v13 = v7;
LABEL_133:
    v44 = *v13;
    if ( *v13 == 58 || v44 == 32 || v44 == 92 || v44 == 59 || (uint8_t)(v44 - 32) > 0x5Eu )
      goto LABEL_38;
    ++v13;
    goto LABEL_119;
  }
  if ( v9 == 3 )
  {
    v43 = *v7;
    if ( *v7 == 58 || v43 == 32 || v43 == 92 || v43 == 59 || (uint8_t)(v43 - 32) > 0x5Eu )
    {
LABEL_37:
      v13 = v7;
      goto LABEL_38;
    }
    v13 = v7 + 1;
    goto LABEL_133;
  }
  if ( v9 != 1 )
    goto LABEL_92;
  v13 = v7;
LABEL_119:
  v42 = *v13;
  if ( *v13 != 58 && v42 != 32 && v42 != 92 && v42 != 59 && (uint8_t)(v42 - 32) <= 0x5Eu )
    goto LABEL_92;
LABEL_38:
  if ( (char *)v8 == v13 )
    goto LABEL_92;
  v16 = &v13[-v60];
  sub_193A6F0(v64, &v60, 0, v16);
  g4_std::string::assign_str(&v61, v64);
  v17 = (void *)(v64[0] - 12);
  if ( (uint32_t *)(v64[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v64[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v17);
  }
  v18 = (int)(uintptr_t)(sub_1937EB0(&v60, 58, v16));
  if ( v18 == -1 )
    goto LABEL_92;
  v19 = (uint8_t *)(v60 + v18);
  v57 = *(uint32_t *)(v60 - 12);
  v56 = (uint8_t *)(v57 + v60);
  v20 = v57 + v60 - (uint32_t)(uintptr_t)(v19);
  v21 = v20 >> 2;
  if ( v20 >> 2 > 0 )
  {
    while ( 1 )
    {
      v26 = *v19;
      if ( *v19 != 58 && v26 != 32 && v26 != 92 && v26 != 59 && (uint8_t)(v26 - 32) <= 0x5Eu )
        goto LABEL_64;
      v22 = v19[1];
      v23 = v19 + 1;
      if ( v22 != 58 && v22 != 32 && v22 != 92 && v22 != 59 && (uint8_t)(v22 - 32) <= 0x5Eu
        || (v24 = v19[2], v23 = v19 + 2, v24 != 58)
        && v24 != 32
        && v24 != 92
        && v24 != 59
        && (uint8_t)(v24 - 32) <= 0x5Eu
        || (v25 = v19[3], v23 = v19 + 3, v25 != 58)
        && v25 != 32
        && v25 != 92
        && v25 != 59
        && (uint8_t)(v25 - 32) <= 0x5Eu )
      {
        v19 = v23;
        goto LABEL_64;
      }
      v19 += 4;
      if ( --v21 == 0 )
      {
        v20 = v56 - v19;
        break;
      }
    }
  }
  if ( v20 == 2 )
    goto LABEL_164;
  if ( v20 == 3 )
  {
    v47 = *v19;
    if ( *v19 != 58 && v47 != 32 && v47 != 92 && v47 != 59 && (uint8_t)(v47 - 32) <= 0x5Eu )
      goto LABEL_64;
    ++v19;
LABEL_164:
    v48 = *v19;
    if ( *v19 != 58 && v48 != 32 && v48 != 92 && v48 != 59 && (uint8_t)(v48 - 32) <= 0x5Eu )
      goto LABEL_64;
    ++v19;
    goto LABEL_143;
  }
  if ( v20 != 1 )
    goto LABEL_92;
LABEL_143:
  v45 = *v19;
  if ( *v19 == 58 || v45 == 32 || v45 == 92 || v45 == 59 || (uint8_t)(v45 - 32) > 0x5Eu )
    goto LABEL_92;
LABEL_64:
  if ( v56 != v19 )
  {
    v55 = v19;
    v58 = (uint8_t *)(v56 - v19);
    v27 = (v56 - v19) >> 2;
    if ( v27 > 0 )
    {
      v28 = *v19;
      if ( *v19 == 58 || v28 == 32 )
      {
        v33 = nullptr;
        goto LABEL_90;
      }
      while ( v28 != 92 && v28 != 59 && (uint8_t)(v28 - 32) <= 0x5Eu )
      {
        v29 = v19[1];
        if ( v29 == 58 || v29 == 32 || v29 == 92 || v29 == 59 || (uint8_t)(v29 - 32) > 0x5Eu )
        {
          v33 = (uint8_t *)(v19 + 1 - v55);
          goto LABEL_90;
        }
        v30 = v19[2];
        if ( v30 == 58 || v30 == 32 || v30 == 92 || v30 == 59 || (uint8_t)(v30 - 32) > 0x5Eu )
        {
          v33 = (uint8_t *)(v19 + 2 - v55);
          goto LABEL_90;
        }
        v31 = v19[3];
        if ( v31 == 58 || v31 == 32 || v31 == 92 || v31 == 59 || (uint8_t)(v31 - 32) > 0x5Eu )
        {
          v33 = (uint8_t *)(v19 + 3 - v55);
          goto LABEL_90;
        }
        --v27;
        v32 = (char *)(v19 + 4);
        v19 += 4;
        if ( v27 == 0 )
        {
          v46 = v56 - (uint8_t *)(v32);
          goto LABEL_154;
        }
        v28 = *v32;
        if ( *v32 == 58 || v28 == 32 )
          goto LABEL_89;
      }
      goto LABEL_113;
    }
    v46 = v56 - v19;
    v32 = (char *)(v19);
LABEL_154:
    if ( v46 != 2 )
    {
      if ( v46 != 3 )
      {
        if ( v46 != 1 )
        {
LABEL_157:
          v33 = v58;
          goto LABEL_90;
        }
        goto LABEL_182;
      }
      v49 = *v19;
      if ( *v19 == 58 || v49 == 32 || v49 == 92 || v49 == 59 || (uint8_t)(v49 - 32) > 0x5Eu )
      {
LABEL_113:
        v33 = (uint8_t *)(v19 - v55);
        goto LABEL_90;
      }
      v32 = (char *)(v19 + 1);
    }
    v50 = *v32;
    if ( *v32 != 58 && v50 != 32 && v50 != 92 && v50 != 59 && (uint8_t)(v50 - 32) <= 0x5Eu )
    {
      ++v32;
LABEL_182:
      v51 = *v32;
      if ( *v32 != 58 && v51 != 32 && v51 != 92 && v51 != 59 && (uint8_t)(v51 - 32) <= 0x5Eu )
        goto LABEL_157;
    }
LABEL_89:
    v33 = (uint8_t *)(v32 - (char *)(v55));
LABEL_90:
    if ( v57 < (unsigned int)(uintptr_t)(&v55[-v60]) )
      sub_1900210("basic_string::substr");
    sub_193A6F0(&v63, &v60, &v55[-v60], v33);
    g4_std::string::assign_str(&v62, &v63);
    v34 = (void *)(v63 - 12);
    if ( (uint32_t *)(v63 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v63 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v34);
    }
  }
LABEL_92:
  if ( g4_std::string::compare((int)(uintptr_t)(&v61), "Content-Type") == 0 )
    g4_std::string::assign_str((char *)self + 60, &v62);
  if ( g4_std::string::compare((int)(uintptr_t)(&v61), "Transfer-Encoding") == 0 )
    g4_std::string::assign_str((char *)self + 64, &v62);
  result = a3;
  v36 = v62 - 3;
  if ( v62 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v62 - 1, 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v36);
    result = a3;
  }
  v37 = (void *)(v61 - 12);
  if ( (uint32_t *)(v61 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v61 - 4), 0xFFFFFFFF) <= 0 )
  {
    v53 = result;
    g4_std::string::Rep::M_destroy(v37);
    result = v53;
  }
  v38 = (void *)(v60 - 12);
  if ( (uint32_t *)(v60 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v60 - 4), 0xFFFFFFFF) <= 0 )
  {
    v52 = result;
    g4_std::string::Rep::M_destroy(v38);
    return v52;
  }
  return result;
}


