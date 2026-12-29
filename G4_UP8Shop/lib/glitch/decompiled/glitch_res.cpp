#include "Core/Utils/DecompTypes.h"
#include "GlitchCoreLegacyDecls.h"
#include "glitch_res.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_cdeaf0(void);

// ----------------------------------------------------------------------------
// Function: glitch::res::File::Init  (binary VA: 0xcde560)
// Original: glitch::res::File::Init
// ----------------------------------------------------------------------------
int glitch::res::File::Init(glitch::res::File::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned int v5;
  int result;
  int16_t v7;
  int v8;
  int v9;
  unsigned int v10;
  int v11;
  int v12;
  unsigned int *v13;
  unsigned int v14;
  char *v15;
  size_t v16;
  volatile int32_t *v17;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v18;
  int v19;
  volatile int32_t *v20;
  unsigned int v21;
  unsigned int v22;
  size_t v23;
  volatile int32_t *v24;
  volatile int32_t **v25;
  int v26;
  volatile int32_t *v27;
  typedef void *_g4_t_v28;
  typedef bool _g4_t_v29;
  typedef bool _g4_t_v30;
  typedef unsigned int **_g4_t_v31;
  typedef size_t _g4_t_v32;
  typedef size_t _g4_t_v33;
  typedef size_t _g4_t_v34;
  typedef size_t _g4_t_v35;
  typedef int _g4_t_v36;
  typedef unsigned int _g4_t_v37;
  typedef unsigned int _g4_t_v38;
  typedef unsigned int _g4_t_v39;
  typedef int _g4_t_v40;
  typedef int _g4_t_v41;
  typedef unsigned int _g4_t_v42;
  typedef int _g4_t_v43;
  typedef char _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef unsigned int _g4_t_v48;
  typedef char *_g4_t_v49;
  typedef unsigned int *_g4_t_v50;
  typedef unsigned int _g4_t_v51;
  typedef unsigned int _g4_t_v52;
  typedef void *_g4_t_v53;
  typedef unsigned int _g4_t_v54;
  typedef void *_g4_t_v55;
  typedef volatile int32_t *_g4_t_v56[7];
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (4u + sizeof(_g4_t_v28)) > _g4_s0 ? (4u + sizeof(_g4_t_v28)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v29)) > _g4_s1 ? (8u + sizeof(_g4_t_v29)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v30)) > _g4_s2 ? (8u + sizeof(_g4_t_v30)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v31)) > _g4_s3 ? (24u + sizeof(_g4_t_v31)) : _g4_s3,
    _g4_s5 = (32u + sizeof(_g4_t_v32)) > _g4_s4 ? (32u + sizeof(_g4_t_v32)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v33)) > _g4_s5 ? (32u + sizeof(_g4_t_v33)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v34)) > _g4_s6 ? (32u + sizeof(_g4_t_v34)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v35)) > _g4_s7 ? (32u + sizeof(_g4_t_v35)) : _g4_s7,
    _g4_s9 = (40u + sizeof(_g4_t_v36)) > _g4_s8 ? (40u + sizeof(_g4_t_v36)) : _g4_s8,
    _g4_s10 = (44u + sizeof(_g4_t_v37)) > _g4_s9 ? (44u + sizeof(_g4_t_v37)) : _g4_s9,
    _g4_s11 = (48u + sizeof(_g4_t_v38)) > _g4_s10 ? (48u + sizeof(_g4_t_v38)) : _g4_s10,
    _g4_s12 = (52u + sizeof(_g4_t_v39)) > _g4_s11 ? (52u + sizeof(_g4_t_v39)) : _g4_s11,
    _g4_s13 = (56u + sizeof(_g4_t_v40)) > _g4_s12 ? (56u + sizeof(_g4_t_v40)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v41)) > _g4_s13 ? (56u + sizeof(_g4_t_v41)) : _g4_s13,
    _g4_s15 = (60u + sizeof(_g4_t_v42)) > _g4_s14 ? (60u + sizeof(_g4_t_v42)) : _g4_s14,
    _g4_s16 = (64u + sizeof(_g4_t_v43)) > _g4_s15 ? (64u + sizeof(_g4_t_v43)) : _g4_s15,
    _g4_s17 = (64u + sizeof(_g4_t_v44)) > _g4_s16 ? (64u + sizeof(_g4_t_v44)) : _g4_s16,
    _g4_s18 = (64u + sizeof(_g4_t_v45)) > _g4_s17 ? (64u + sizeof(_g4_t_v45)) : _g4_s17,
    _g4_s19 = (68u + sizeof(_g4_t_v46)) > _g4_s18 ? (68u + sizeof(_g4_t_v46)) : _g4_s18,
    _g4_s20 = (72u + sizeof(_g4_t_v47)) > _g4_s19 ? (72u + sizeof(_g4_t_v47)) : _g4_s19,
    _g4_s21 = (72u + sizeof(_g4_t_v48)) > _g4_s20 ? (72u + sizeof(_g4_t_v48)) : _g4_s20,
    _g4_s22 = (72u + sizeof(_g4_t_v49)) > _g4_s21 ? (72u + sizeof(_g4_t_v49)) : _g4_s21,
    _g4_s23 = (72u + sizeof(_g4_t_v50)) > _g4_s22 ? (72u + sizeof(_g4_t_v50)) : _g4_s22,
    _g4_s24 = (72u + sizeof(_g4_t_v51)) > _g4_s23 ? (72u + sizeof(_g4_t_v51)) : _g4_s23,
    _g4_s25 = (76u + sizeof(_g4_t_v52)) > _g4_s24 ? (76u + sizeof(_g4_t_v52)) : _g4_s24,
    _g4_s26 = (76u + sizeof(_g4_t_v53)) > _g4_s25 ? (76u + sizeof(_g4_t_v53)) : _g4_s25,
    _g4_s27 = (76u + sizeof(_g4_t_v54)) > _g4_s26 ? (76u + sizeof(_g4_t_v54)) : _g4_s26,
    _g4_s28 = (76u + sizeof(_g4_t_v55)) > _g4_s27 ? (76u + sizeof(_g4_t_v55)) : _g4_s27,
    _g4_s29 = (80u + sizeof(_g4_t_v56)) > _g4_s28 ? (80u + sizeof(_g4_t_v56)) : _g4_s28
  };
  alignas(16) uint8_t _g4_sf[_g4_s29];
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 4u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 8u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 8u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 24u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 32u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 32u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 32u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 32u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 40u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 44u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 48u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 52u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 56u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 56u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 60u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 64u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 64u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 64u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 68u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 72u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 72u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 72u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 72u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 72u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 76u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 76u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 76u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 76u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 80u);

  v1 = 0;
  v2 = *(uint32_t *)self;
  v3 = *((uint32_t *)self + 2);
  v4 = *(uint32_t *)(*(uint32_t *)self + 12);
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 4) = v4;
  if ( v3 != 0 )
  {
    v1 = 4 * *(uint32_t *)(v2 + 16);
    *((uint32_t *)self + 9) = v1;
  }
  if ( *((uint32_t *)self + 3) != 0 && glitch::res::File::ExtractStringTable != 0 )
    *((uint32_t *)self + 9) = *(uint32_t *)(v2 + 32) + v1 - *(uint32_t *)(v2 + 28);
  *((uint32_t *)self + 10) = *(uint32_t *)(v2 + 40);
  *((uint32_t *)self + 8) = v4 - *(uint32_t *)(v2 + 40);
  v52 = *(uint32_t *)(v2 + 20);
  v5 = v52 >> 31;
  result = -1;
  glitch::res::File::ExternalFilePtr[v52 >> 31] = v2;
  if ( *(uint8_t *)v2 == 66 && *(uint8_t *)(v2 + 1) == 82 && *(uint8_t *)(v2 + 2) == 69 && *(uint8_t *)(v2 + 3) == 83 )
  {
    v7 = *(uint16_t *)(v2 + 6);
    result = 0;
    if ( v7 >= 0 )
    {
      *(uint16_t *)(v2 + 6) = v7 | 0x8000;
      v8 = *((uint32_t *)self + 2);
      if ( v8 != 0 )
      {
        v40 = *((uint32_t *)self + 2);
        v46 = *(uint32_t *)(v2 + 16);
        *(uint32_t *)(v2 + 24) = v8;
        v47 = 4 * v46;
        v9 = *(uint32_t *)(v2 + 8);
        if ( glitch::res::File::ExtractStringTable != 0 )
        {
          v43 = *(uint32_t *)(v2 + 32) - *(uint32_t *)(v2 + 28);
          glitch::res::File::SizeOfHeader = *(uint32_t *)(v2 + 8);
          v42 = v9 + v47;
          v37 = v9 + v47 + v43;
          v10 = v9 + v47;
        }
        else
        {
          glitch::res::File::SizeOfHeader = *(uint32_t *)(v2 + 8);
          v10 = v47 + v9;
          v42 = v10;
          v37 = v10;
        }
        v36 = *((uint32_t *)self + 3);
        glitch::res::File::ExternalFileOffsetTableSize[v5] = v10;
        glitch::res::File::ExternalFileStringTableSize[v5] = v37;
        result = 0;
        if ( v46 != 0 )
        {
          v11 = v40;
          v12 = 0;
          while ( 1 )
          {
            v13 = (unsigned int *)(v11 + 4 * v12);
            v39 = v42;
            v14 = *v13;
            v31 = (unsigned int **)v13;
            v15 = (char *)(v14 - v52);
            if ( v14 - v52 > *((uint32_t *)self + 4) )
            {
              v44 = 1;
              v41 = glitch::res::File::ExternalFilePtr[v14 >> 31];
              v52 = v14 & 0x80000000;
              v48 = glitch::res::File::ExternalFileOffsetTableSize[v14 >> 31];
              v38 = glitch::res::File::ExternalFileStringTableSize[v14 >> 31];
              v15 = (char *)v14;
            }
            else
            {
              v41 = v2;
              v38 = v37;
              v48 = v42;
              v44 = 0;
            }
            if ( (unsigned int)(uintptr_t)(v15) < v48 )
            {
              *v31 = (unsigned int *)(v41 - v52 + v14);
            }
            else if ( (unsigned int)(uintptr_t)(v15) < v37 && *((uint32_t *)self + 3) != 0 )
            {
              v49 = &v15[-v48];
              v53 = nullptr;
              v16 = *(uint32_t *)&v49[v36 - 4];
              if ( v16 != -1 )
              {
                v34 = *(uint32_t *)&v49[v36 - 4];
                v53 = (void *)glitch::core::allocProcessBuffer(v34 + 1, (int)(uintptr_t)(v28));
                v16 = v34;
              }
              v32 = v16;
              memcpy(v53, &v49[v36], v16);
              *((uint8_t *)v53 + v32) = 0;
              v17 = (volatile int32_t *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                 (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)v53,
                                                 (const char *)&dword_0 + 1,
                                                 v29);
              v56[0] = v17;
              v18 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)self + 6);
              if ( v18 == *((glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)self + 7) )
              {
                g4_std::vector_SSharedString_9ffb5c::M_insert_aux((int *)self + 5, v18, v56);
                v17 = v56[0];
              }
              else
              {
                v19 = 0;
                if ( v18 != nullptr )
                {
                  *v18 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)v17;
                  if ( v17 != nullptr )
                    __sync_add_and_fetch(v17, 1u);
                  v17 = v56[0];
                  v19 = *((uint32_t *)self + 6);
                }
                *((uint32_t *)self + 6) = v19 + 4;
              }
              v20 = nullptr;
              if ( v17 != nullptr )
                v20 = v17 + 1;
              *v31 = (unsigned int *)v20;
              boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy((boost::intrusive_ptr<glitch::core::detail::SSharedStringHeapEntry::SData::Self> *)v56);
              if ( v53 != nullptr )
                glitch::core::releaseProcessBuffer((glitch::core::Self *)v53, v28);
            }
            else
            {
              *v31 = (unsigned int *)(v14 + v41 + glitch::res::File::SizeOfHeader - v38 - v52);
            }
            if ( v44 == 0 && v12 != 0 )
            {
              v54 = *(uint32_t *)(v2 + 20);
              v50 = *v31;
              v21 = **v31;
              v22 = v21 - v54;
              if ( v21 - v54 > *((uint32_t *)self + 4) )
              {
                v45 = glitch::res::File::ExternalFilePtr[v21 >> 31];
                v54 = v21 & 0x80000000;
                v39 = glitch::res::File::ExternalFileOffsetTableSize[v21 >> 31];
                v38 = glitch::res::File::ExternalFileStringTableSize[v21 >> 31];
                v22 = **v31;
                if ( v39 > v21 )
                {
LABEL_60:
                  *v50 = v45 - v54 + v21;
                  goto LABEL_40;
                }
              }
              else
              {
                v45 = v2;
                if ( v42 > v22 )
                  goto LABEL_60;
              }
              if ( v22 >= v37 || v22 == v39 )
              {
                *v50 = v45 + glitch::res::File::SizeOfHeader - v38 - v54 + v21;
              }
              else
              {
                v51 = v22 - v39;
                v55 = nullptr;
                v23 = *(uint32_t *)(v36 + v22 - v39 - 4);
                if ( v23 != -1 )
                {
                  v35 = v23;
                  v55 = (void *)glitch::core::allocProcessBuffer(v23 + 1, (int)(uintptr_t)(v28));
                  v23 = v35;
                }
                v33 = v23;
                memcpy(v55, (const void *)(v51 + v36), v23);
                *((uint8_t *)v55 + v33) = 0;
                v24 = (volatile int32_t *)glitch::core::detail::SSharedStringHeapEntry::SData::get(
                                                   (glitch::core::detail::SSharedStringHeapEntry::SData::Self *)v55,
                                                   (const char *)&dword_0 + 1,
                                                   v30);
                v56[0] = v24;
                v25 = *((volatile int32_t ***)self + 6);
                if ( v25 == *((volatile int32_t ***)self + 7) )
                {
                  g4_std::vector_SSharedString_9ffb5c::M_insert_aux(
                    (int *)self + 5,
                    *((glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)self + 6),
                    v56);
                  v24 = v56[0];
                }
                else
                {
                  v26 = 0;
                  if ( v25 != nullptr )
                  {
                    *v25 = v24;
                    if ( v24 != nullptr )
                      __sync_add_and_fetch(v24, 1u);
                    v26 = *((uint32_t *)self + 6);
                    v24 = v56[0];
                  }
                  *((uint32_t *)self + 6) = v26 + 4;
                }
                v27 = v24 + 1;
                if ( v24 == nullptr )
                  v27 = nullptr;
                **v31 = (unsigned int)(uintptr_t)(v27);
                boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy((boost::intrusive_ptr<glitch::core::detail::SSharedStringHeapEntry::SData::Self> *)v56);
                if ( v55 != nullptr )
                  glitch::core::releaseProcessBuffer((glitch::core::Self *)v55, v28);
              }
            }
LABEL_40:
            if ( *(uint32_t *)(v2 + 16) <= (unsigned int)++v12 )
              return 0;
            v52 = *(uint32_t *)(v2 + 20);
            v11 = *(uint32_t *)(v2 + 24);
          }
        }
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glitch::res::File::Init  (binary VA: 0xcdeaf0)
// Original: glitch::res::File::Init
// ----------------------------------------------------------------------------
int glitch::res::File::Init(glitch::res::File::Self *self, glitch::res::FileReader::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_cdeaf0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glitch::res::onDemandReader::Destroy  (binary VA: 0xdcb7e0)
// Original: glitch::res::onDemandReader::~onDemandReader
// ----------------------------------------------------------------------------
void glitch::res::onDemandReader::Destroy(glitch::res::onDemandReader::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207FF78);
}

// ----------------------------------------------------------------------------
// Function: glitch::res::FileReader::Destroy  (binary VA: 0xdcb800)
// Original: glitch::res::FileReader::~FileReader
// ----------------------------------------------------------------------------
void glitch::res::FileReader::Destroy(glitch::res::FileReader::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207BB08);
}

// ----------------------------------------------------------------------------
// Function: glitch::res::FileReader::Destroy_eadce010  (binary VA: 0xdce010)
// Original: glitch::res::FileReader::~FileReader
// ----------------------------------------------------------------------------
void glitch::res::FileReader::Destroy_eadce010(glitch::res::FileReader::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207BB08);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::res::onDemandReader::Destroy_eadce040  (binary VA: 0xdce040)
// Original: glitch::res::onDemandReader::~onDemandReader
// ----------------------------------------------------------------------------
void glitch::res::onDemandReader::Destroy_eadce040(glitch::res::onDemandReader::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_207FF78);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glitch::res::File::Init  (binary VA: 0xde1700)
// Original: glitch::res::File::Init
// ----------------------------------------------------------------------------
int glitch::res::File::Init(glitch::res::File::Self *self, void *a2)
{
  int v2;
  volatile int32_t **v3;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v4;
  int v5;
  int v6;
  char *v7;
  unsigned int v8;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v9;
  volatile int32_t *v10;
  bool v11;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v12;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v13;
  glitch::res::File::Self *v14;
  int v15;
  volatile int32_t **v17;
  unsigned int v18;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v19;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v20;
  int i;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v22;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v23;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v24;
  volatile int32_t **v25;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v26;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v27;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v28;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v29;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v30;
  volatile int32_t **v31;
  volatile int32_t *v32;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self **_g4_t_v33;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self **_g4_t_v34;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self **_g4_t_v35;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self **_g4_t_v36;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self **_g4_t_v37;
  typedef int _g4_t_v38;
  typedef volatile int32_t **_g4_t_v39;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self **_g4_t_v40;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self **_g4_t_v41;
  typedef bool _g4_t_v42;
  typedef int _g4_t_v43;
  typedef volatile int32_t **_g4_t_v44;
  typedef unsigned int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef int _g4_t_v47;
  typedef int _g4_t_v48;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v49;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self *_g4_t_v50;
  typedef void *_g4_t_v51;
  typedef bool _g4_t_v52;
  typedef int _g4_t_v53;
  typedef int _g4_t_v54;
  typedef int _g4_t_v55;
  typedef glitch::core::detail::SSharedStringHeapEntry::SData::Self **_g4_t_v56;
  typedef volatile int32_t **_g4_t_v57;
  typedef int _g4_t_v58;
  typedef int _g4_t_v59;
  typedef int _g4_t_v60;
  typedef int _g4_t_v61;
  enum : size_t {
    _g4_s0 = 208u,
    _g4_s1 = (0u + sizeof(_g4_t_v33)) > _g4_s0 ? (0u + sizeof(_g4_t_v33)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v34)) > _g4_s1 ? (0u + sizeof(_g4_t_v34)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v35)) > _g4_s2 ? (0u + sizeof(_g4_t_v35)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v36)) > _g4_s3 ? (24u + sizeof(_g4_t_v36)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v37)) > _g4_s4 ? (24u + sizeof(_g4_t_v37)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v38)) > _g4_s5 ? (28u + sizeof(_g4_t_v38)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v39)) > _g4_s6 ? (28u + sizeof(_g4_t_v39)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v40)) > _g4_s7 ? (32u + sizeof(_g4_t_v40)) : _g4_s7,
    _g4_s9 = (32u + sizeof(_g4_t_v41)) > _g4_s8 ? (32u + sizeof(_g4_t_v41)) : _g4_s8,
    _g4_s10 = (36u + sizeof(_g4_t_v42)) > _g4_s9 ? (36u + sizeof(_g4_t_v42)) : _g4_s9,
    _g4_s11 = (36u + sizeof(_g4_t_v43)) > _g4_s10 ? (36u + sizeof(_g4_t_v43)) : _g4_s10,
    _g4_s12 = (36u + sizeof(_g4_t_v44)) > _g4_s11 ? (36u + sizeof(_g4_t_v44)) : _g4_s11,
    _g4_s13 = (40u + sizeof(_g4_t_v45)) > _g4_s12 ? (40u + sizeof(_g4_t_v45)) : _g4_s12,
    _g4_s14 = (44u + sizeof(_g4_t_v46)) > _g4_s13 ? (44u + sizeof(_g4_t_v46)) : _g4_s13,
    _g4_s15 = (44u + sizeof(_g4_t_v47)) > _g4_s14 ? (44u + sizeof(_g4_t_v47)) : _g4_s14,
    _g4_s16 = (44u + sizeof(_g4_t_v48)) > _g4_s15 ? (44u + sizeof(_g4_t_v48)) : _g4_s15,
    _g4_s17 = (48u + sizeof(_g4_t_v49)) > _g4_s16 ? (48u + sizeof(_g4_t_v49)) : _g4_s16,
    _g4_s18 = (64u + sizeof(_g4_t_v50)) > _g4_s17 ? (64u + sizeof(_g4_t_v50)) : _g4_s17,
    _g4_s19 = (80u + sizeof(_g4_t_v51)) > _g4_s18 ? (80u + sizeof(_g4_t_v51)) : _g4_s18,
    _g4_s20 = (84u + sizeof(_g4_t_v52)) > _g4_s19 ? (84u + sizeof(_g4_t_v52)) : _g4_s19,
    _g4_s21 = (88u + sizeof(_g4_t_v53)) > _g4_s20 ? (88u + sizeof(_g4_t_v53)) : _g4_s20,
    _g4_s22 = (92u + sizeof(_g4_t_v54)) > _g4_s21 ? (92u + sizeof(_g4_t_v54)) : _g4_s21,
    _g4_s23 = (96u + sizeof(_g4_t_v55)) > _g4_s22 ? (96u + sizeof(_g4_t_v55)) : _g4_s22,
    _g4_s24 = (100u + sizeof(_g4_t_v56)) > _g4_s23 ? (100u + sizeof(_g4_t_v56)) : _g4_s23,
    _g4_s25 = (104u + sizeof(_g4_t_v57)) > _g4_s24 ? (104u + sizeof(_g4_t_v57)) : _g4_s24,
    _g4_s26 = (108u + sizeof(_g4_t_v58)) > _g4_s25 ? (108u + sizeof(_g4_t_v58)) : _g4_s25,
    _g4_s27 = (112u + sizeof(_g4_t_v59)) > _g4_s26 ? (112u + sizeof(_g4_t_v59)) : _g4_s26,
    _g4_s28 = (116u + sizeof(_g4_t_v60)) > _g4_s27 ? (116u + sizeof(_g4_t_v60)) : _g4_s27,
    _g4_s29 = (120u + sizeof(_g4_t_v61)) > _g4_s28 ? (120u + sizeof(_g4_t_v61)) : _g4_s28
  };
  alignas(16) uint8_t _g4_sf[_g4_s29];
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 0u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 0u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 0u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 24u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 24u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 28u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 28u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 32u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 32u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 36u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 36u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 36u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 40u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 44u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 44u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 44u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 48u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 64u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 80u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 84u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 88u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 92u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 96u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 100u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 104u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 108u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 112u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 116u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 120u);

  v51 = a2;
  v52 = false;
  v53 = 0;
  v54 = 0;
  v56 = nullptr;
  v57 = nullptr;
  v58 = 0;
  if ( a2 != nullptr )
  {
    v2 = glitch::res::File::Init((glitch::res::File::Self *)&v51);
    v3 = v57;
    v42 = v2 == 0;
    v4 = v56;
    v52 = v2 == 0;
    v5 = v53;
    v38 = v54;
    v40 = v56;
    v46 = ((char *)v57 - (char *)v56) >> 2;
    v45 = v46;
  }
  else
  {
    v45 = 0;
    v46 = 0;
    v40 = nullptr;
    v3 = nullptr;
    v4 = nullptr;
    v38 = 0;
    v5 = 0;
    v42 = false;
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v51);
  *((uint32_t *)self + 2) = v5;
  *((uint8_t *)self + 4) = v42;
  v6 = v55;
  *((uint32_t *)self + 3) = v38;
  *((uint32_t *)self + 4) = v6;
  v7 = *((char **)self + 5);
  v8 = ((int32_t)(*((uint32_t *)self + 7) - (int)(uintptr_t)(v7))) >> 2;
  if ( v8 >= v45 )
  {
    v17 = *((volatile int32_t ***)self + 6);
    v18 = ((char *)v17 - v7) >> 2;
    if ( v18 < v45 )
    {
      v44 = (volatile int32_t **)&v4[v18];
      v48 = ((char *)v44 - (char *)v40) >> 2;
      if ( v48 > 0 )
      {
        v26 = v4;
        v27 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)self + 5);
        v28 = v26;
        do
        {
          v29 = *v28;
          v30 = nullptr;
          v50 = *v28;
          if ( v50 != nullptr )
          {
            __sync_add_and_fetch((volatile int32_t *)v29, 1u);
            v30 = v50;
          }
          v50 = *v27;
          *v27 = v30;
          v37 = v28;
          boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v50);
          ++v27;
          v28 = v37 + 1;
          --v48;
        }
        while ( v48 != 0 );
        v4 = v56;
        v3 = v57;
        v17 = *((volatile int32_t ***)self + 6);
        v7 = *((char **)self + 5);
        v44 = (volatile int32_t **)((char *)v56 + (((char *)v17 - v7) & 0xFFFFFFFC));
      }
      v31 = v44;
      if ( v3 == v44 )
      {
        v15 = (int)(uintptr_t)(&v7[4 * v45]);
        v14 = self;
        goto LABEL_19;
      }
      do
      {
        if ( v17 != nullptr )
        {
          v32 = *v31;
          v11 = *v31 == nullptr;
          *v17 = *v31;
          if ( !v11 )
            __sync_add_and_fetch(v32, 1u);
        }
        ++v31;
        ++v17;
      }
      while ( v31 != v3 );
    }
    else
    {
      if ( v46 > 0 )
      {
        v19 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)self + 5);
        v41 = v19;
        v20 = v4;
        v39 = *((volatile int32_t ***)self + 6);
        for ( i = v46; i != 0; --i )
        {
          v22 = *v20;
          v23 = nullptr;
          v49 = *v20;
          if ( v49 != nullptr )
          {
            __sync_add_and_fetch((volatile int32_t *)v22, 1u);
            v23 = v49;
          }
          v49 = *v19;
          *v19 = v23;
          v36 = v20;
          ++v19;
          boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v49);
          v20 = v36 + 1;
        }
        v17 = v39;
        v7 = (char *)&v41[v46];
      }
      v24 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v7;
      v25 = v17;
      if ( v17 == (volatile int32_t **)v7 )
      {
        v14 = self;
        v3 = v57;
        v4 = v56;
        v15 = *((uint32_t *)self + 5) + 4 * v45;
        goto LABEL_19;
      }
      do
      {
        v35 = v24++;
        boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(v35);
      }
      while ( v25 != (volatile int32_t **)v24 );
    }
    v3 = v57;
    v4 = v56;
    v14 = self;
    v15 = *((uint32_t *)self + 5) + 4 * v45;
    goto LABEL_19;
  }
  v43 = 0;
  v47 = 0;
  if ( v45 != 0 )
  {
    if ( v45 > 0x3FFFFFFF )
      sub_18FFEE0(v45, v8);
    v43 = 4 * v45;
    v47 = opNew(4 * v45);
  }
  if ( v4 != (glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v3 )
  {
    v9 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v47;
    do
    {
      if ( v9 != nullptr )
      {
        v10 = (volatile int32_t *)*v4;
        v11 = *v4 == nullptr;
        *v9 = *v4;
        if ( !v11 )
          __sync_add_and_fetch(v10, 1u);
      }
      ++v4;
      ++v9;
    }
    while ( v4 != (glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v3 );
  }
  v12 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)self + 6);
  v13 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)self + 5);
  if ( v12 != v13 )
  {
    do
    {
      v33 = v13++;
      boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(v33);
    }
    while ( v12 != v13 );
    v13 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self ***)self + 5);
  }
  if ( v13 != nullptr )
    opDelete(v13);
  v3 = v57;
  v4 = v56;
  v14 = self;
  *((uint32_t *)self + 5) = v47;
  v15 = v43 + v47;
  *((uint32_t *)self + 7) = v43 + v47;
LABEL_19:
  *((uint32_t *)v14 + 6) = v15;
  *((uint32_t *)v14 + 8) = v59;
  *((uint32_t *)v14 + 9) = v60;
  *((uint32_t *)v14 + 10) = v61;
  if ( v3 != (volatile int32_t **)v4 )
  {
    do
    {
      v34 = v4++;
      boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(v34);
    }
    while ( v4 != (glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v3 );
    v4 = v56;
  }
  if ( v4 != nullptr )
    opDelete(v4);
  return *((uint8_t *)self + 4) ^ 1;
}


