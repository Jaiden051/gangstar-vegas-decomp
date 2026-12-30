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
  void *v28;
  union { bool v29; bool v30; };
  unsigned int **v31;
  union { size_t v32; size_t v33; size_t v34; size_t v35; };
  int v36;
  unsigned int v37;
  unsigned int v38;
  unsigned int v39;
  union { int v40; int v41; };
  unsigned int v42;
  union { int v43; char v44; int v45; };
  int v46;
  union {
    int v47;
    unsigned int v48;
    char *v49;
    unsigned int *v50;
    unsigned int v51;
  };
  union { unsigned int v52; void *v53; unsigned int v54; void *v55; };
  alignas(16) volatile int32_t *v56[7];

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
  union {
    glitch::core::detail::SSharedStringHeapEntry::SData::Self **v33;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self **v34;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self **v35;
  };
  union {
    glitch::core::detail::SSharedStringHeapEntry::SData::Self **v36;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self **v37;
  };
  union { int v38; volatile int32_t **v39; };
  union {
    glitch::core::detail::SSharedStringHeapEntry::SData::Self **v40;
    glitch::core::detail::SSharedStringHeapEntry::SData::Self **v41;
  };
  union { int v43; volatile int32_t **v44; bool v42; };
  unsigned int v45;
  union { int v46; int v47; int v48; };
  alignas(16) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v49;
  alignas(16) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v50;
  union {
    alignas(16) uint8_t _g4_raw[44];
    void *_m0;
    struct { uint8_t _p[4]; bool _m; } _s1;
    struct { uint8_t _p[8]; int _m; } _s2;
    struct { uint8_t _p[12]; int _m; } _s3;
    struct { uint8_t _p[16]; int _m; } _s4;
    struct { uint8_t _p[20]; glitch::core::detail::SSharedStringHeapEntry::SData::Self **_m; } _s5;
    struct { uint8_t _p[24]; volatile int32_t **_m; } _s6;
    struct { uint8_t _p[28]; int _m; } _s7;
    struct { uint8_t _p[32]; int _m; } _s8;
    struct { uint8_t _p[36]; int _m; } _s9;
    struct { uint8_t _p[40]; int _m; } _s10;
  } _g4_u0;
  void *&v51 = _g4_u0._m0;
  bool &v52 = _g4_u0._s1._m;
  int &v53 = _g4_u0._s2._m;
  int &v54 = _g4_u0._s3._m;
  int &v55 = _g4_u0._s4._m;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **&v56 = _g4_u0._s5._m;
  volatile int32_t **&v57 = _g4_u0._s6._m;
  int &v58 = _g4_u0._s7._m;
  int &v59 = _g4_u0._s8._m;
  int &v60 = _g4_u0._s9._m;
  int &v61 = _g4_u0._s10._m;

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


