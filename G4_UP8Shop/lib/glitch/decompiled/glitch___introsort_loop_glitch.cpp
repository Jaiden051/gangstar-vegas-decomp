#include "Core/Utils/DecompTypes.h"
#include "GlitchCoreLegacyDecls.h"
#include "GlitchVideoLegacyDecls.h"
#include "glitch___introsort_loop_glitch.h"

// ----------------------------------------------------------------------------
// Function: g4_std::introsort_loop_video_SShaderVertexAttri_f3003f  (binary VA: 0xdee370)
// Original: std::__introsort_loop<glitch::video::SShaderVertexAttributeDef *,int>
// ----------------------------------------------------------------------------
void g4_std::introsort_loop_video_SShaderVertexAttri_f3003f(glitch::video::SShaderVertexAttributeDef::Self *a1, glitch::core::detail::SSharedStringHeapEntry::SData::Self **a2, int a3)
{
  glitch::video::SShaderVertexAttributeDef::Self *v3;
  int v4;
  glitch::video::SShaderVertexAttributeDef::Self *i;
  uint8_t v6;
  char *v7;
  uint8_t v8;
  int v9;
  glitch::video::SShaderVertexAttributeDef::Self *v10;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v11;
  uint8_t v12;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v13;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v14;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v15;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v16;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v17;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v18;
  bool v19; // cc
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v20;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v21;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v22;
  glitch::video::SShaderVertexAttributeDef::Self *v23;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v24;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v25;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v26;
  volatile int32_t *v27;
  volatile int32_t *v28;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v29;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v30;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v31;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v32;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v33;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v34;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v35;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v36;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v37;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v38;
  volatile int32_t *v39;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v40;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v41;
  glitch::video::SShaderVertexAttributeDef::Self *v42;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v43;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v44;
  char *v45;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v46;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v47;
  int16_t v48; // si
  char v49;
  int16_t v50;
  int16_t v51;
  int v52;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self **v53;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v54;
  union { int v55; char *v56; };
  int v57;
  union { uint8_t v58; char v59; };
  union { char v60; glitch::core::detail::SSharedStringHeapEntry::SData::Self *v61; };
  glitch::video::SShaderVertexAttributeDef::Self *v62;
  int v63;
  alignas(16) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v64;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v65;
  alignas(8) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v66;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v67;
  alignas(16) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v68;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v69;
  alignas(8) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v70;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v71;
  alignas(16) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v72;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v73;
  alignas(8) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v74;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v75[5];
  alignas(16) glitch::core::detail::SSharedStringHeapEntry::SData::Self *v76[3];
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v77;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v78;
  glitch::core::detail::SSharedStringHeapEntry::SData::Self *v79;

  v3 = a1;
  v4 = (char *)a2 - (char *)a1;
  if ( (char *)a2 - (char *)a1 > 203 )
  {
    if ( a3 != 0 )
    {
      for ( i = a1; ; i = a1 )
      {
        --a3;
        v6 = *((uint8_t *)a2 - 8);
        v58 = v6;
        v7 = (char *)i + 12 * ((-1431655765 * (v4 >> 2)) >> 1);
        v8 = *((uint8_t *)i + 4);
        v9 = (uint8_t)v7[4];
        if ( v8 >= (unsigned int)v9 )
        {
          if ( v8 >= (int)v6 )
          {
            v19 = v9 < v6;
            v20 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)a1;
            v77 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)a1;
            if ( !v19 )
            {
              if ( v20 != nullptr )
              {
                __sync_add_and_fetch((volatile int32_t *)v20, 1u);
                v8 = *((uint8_t *)a1 + 4);
              }
              LOBYTE(v78) = v8;
              BYTE1(v78) = *((uint8_t *)a1 + 5);
              HIWORD(v78) = *((uint16_t *)a1 + 3);
              v79 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self **)a1 + 2);
              v34 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v7;
              v35 = nullptr;
              v71 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v7;
              if ( v71 != nullptr )
              {
                __sync_add_and_fetch((volatile int32_t *)v34, 1u);
                v35 = v71;
              }
              v36 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)a1;
              *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v35);
              v71 = v36;
              boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v71);
              *((uint8_t *)a1 + 4) = v7[4];
              *((uint8_t *)a1 + 5) = v7[5];
              *((uint16_t *)a1 + 3) = *((uint16_t *)v7 + 3);
              *((uint16_t *)a1 + 4) = *((uint16_t *)v7 + 4);
              *((uint16_t *)a1 + 5) = *((uint16_t *)v7 + 5);
              v37 = nullptr;
              v72 = v77;
              if ( v77 != nullptr )
              {
                __sync_add_and_fetch((volatile int32_t *)v77, 1u);
                v37 = v72;
              }
              v38 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v7;
              *(uint32_t *)v7 = (uint32_t)(uintptr_t)(v37);
              v72 = v38;
              v33 = &v72;
              goto LABEL_40;
            }
            if ( v20 != nullptr )
            {
              __sync_add_and_fetch((volatile int32_t *)v20, 1u);
              v8 = *((uint8_t *)a1 + 4);
            }
            LOBYTE(v78) = v8;
            BYTE1(v78) = *((uint8_t *)a1 + 5);
            HIWORD(v78) = *((uint16_t *)a1 + 3);
            v79 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self **)a1 + 2);
            v21 = nullptr;
            v69 = *(a2 - 3);
            if ( v69 != nullptr )
            {
              __sync_add_and_fetch((volatile int32_t *)v69, 1u);
              v21 = v69;
            }
            v22 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)a1;
            *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v21);
            v69 = v22;
            boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v69);
            v23 = (glitch::video::SShaderVertexAttributeDef::Self *)a2;
            *((uint8_t *)a1 + 4) = *((uint8_t *)a2 - 8);
            *((uint8_t *)a1 + 5) = *((uint8_t *)a2 - 7);
            *((uint16_t *)a1 + 3) = *((uint16_t *)a2 - 3);
            *((uint16_t *)a1 + 4) = *((uint16_t *)a2 - 2);
            *((uint16_t *)a1 + 5) = *((uint16_t *)a2 - 1);
            v24 = nullptr;
            v70 = v77;
            if ( v77 != nullptr )
            {
              __sync_add_and_fetch((volatile int32_t *)v77, 1u);
              v24 = v70;
              v23 = (glitch::video::SShaderVertexAttributeDef::Self *)a2;
            }
            v25 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v23 - 3);
            *((uint32_t *)v23 - 3) = (uint32_t)(uintptr_t)(v24);
            v70 = v25;
            v26 = &v70;
            goto LABEL_32;
          }
        }
        else
        {
          if ( v9 < v6 )
          {
            v27 = *(volatile int32_t **)a1;
            v77 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)a1;
            if ( v77 != nullptr )
            {
              __sync_add_and_fetch(v27, 1u);
              v8 = *((uint8_t *)a1 + 4);
            }
            LOBYTE(v78) = v8;
            BYTE1(v78) = *((uint8_t *)a1 + 5);
            HIWORD(v78) = *((uint16_t *)a1 + 3);
            v79 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self **)a1 + 2);
            v28 = *(volatile int32_t **)v7;
            v29 = nullptr;
            v65 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v7;
            if ( v65 != nullptr )
            {
              __sync_add_and_fetch(v28, 1u);
              v29 = v65;
            }
            v30 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)a1;
            *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v29);
            v65 = v30;
            boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v65);
            *((uint8_t *)a1 + 4) = v7[4];
            *((uint8_t *)a1 + 5) = v7[5];
            *((uint16_t *)a1 + 3) = *((uint16_t *)v7 + 3);
            *((uint16_t *)a1 + 4) = *((uint16_t *)v7 + 4);
            *((uint16_t *)a1 + 5) = *((uint16_t *)v7 + 5);
            v31 = nullptr;
            v66 = v77;
            if ( v77 != nullptr )
            {
              __sync_add_and_fetch((volatile int32_t *)v77, 1u);
              v31 = v66;
            }
            v32 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v7;
            *(uint32_t *)v7 = (uint32_t)(uintptr_t)(v31);
            v66 = v32;
            v33 = &v66;
LABEL_40:
            boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(v33);
            *((uint32_t *)v7 + 1) = (uint32_t)(uintptr_t)(v78);
            *((uint32_t *)v7 + 2) = (uint32_t)(uintptr_t)(v79);
            boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v77);
            v58 = *((uint8_t *)a2 - 8);
            v8 = *((uint8_t *)a1 + 4);
            goto LABEL_7;
          }
          if ( v8 < (int)v6 )
          {
            v39 = *(volatile int32_t **)a1;
            v77 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)a1;
            if ( v77 != nullptr )
            {
              __sync_add_and_fetch(v39, 1u);
              v8 = *((uint8_t *)a1 + 4);
            }
            LOBYTE(v78) = v8;
            BYTE1(v78) = *((uint8_t *)a1 + 5);
            HIWORD(v78) = *((uint16_t *)a1 + 3);
            v79 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self **)a1 + 2);
            v40 = nullptr;
            v67 = *(a2 - 3);
            if ( v67 != nullptr )
            {
              __sync_add_and_fetch((volatile int32_t *)v67, 1u);
              v40 = v67;
            }
            v41 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)a1;
            *(uint32_t *)a1 = (uint32_t)(uintptr_t)(v40);
            v67 = v41;
            boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v67);
            v42 = (glitch::video::SShaderVertexAttributeDef::Self *)a2;
            *((uint8_t *)a1 + 4) = *((uint8_t *)a2 - 8);
            *((uint8_t *)a1 + 5) = *((uint8_t *)a2 - 7);
            *((uint16_t *)a1 + 3) = *((uint16_t *)a2 - 3);
            *((uint16_t *)a1 + 4) = *((uint16_t *)a2 - 2);
            *((uint16_t *)a1 + 5) = *((uint16_t *)a2 - 1);
            v43 = nullptr;
            v68 = v77;
            if ( v77 != nullptr )
            {
              __sync_add_and_fetch((volatile int32_t *)v77, 1u);
              v43 = v68;
              v42 = (glitch::video::SShaderVertexAttributeDef::Self *)a2;
            }
            v44 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v42 - 3);
            *((uint32_t *)v42 - 3) = (uint32_t)(uintptr_t)(v43);
            v68 = v44;
            v26 = &v68;
LABEL_32:
            boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(v26);
            *(a2 - 2) = v78;
            *(a2 - 1) = v79;
            boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v77);
            v58 = *((uint8_t *)a2 - 8);
            v8 = *((uint8_t *)a1 + 4);
          }
        }
LABEL_7:
        v10 = (glitch::video::SShaderVertexAttributeDef::Self *)a2;
        v11 = (glitch::core::detail::SSharedStringHeapEntry::SData::Self **)((char *)a1 + 12);
        v12 = v58;
        while ( 1 )
        {
          if ( *((uint8_t *)v11 + 4) < v8 )
          {
            do
              v11 += 3;
            while ( *((uint8_t *)v11 + 4) < (int)v8 );
          }
          v10 = (glitch::video::SShaderVertexAttributeDef::Self *)((char *)v10 - 12);
          if ( v12 > (int)v8 )
          {
            do
              v10 = (glitch::video::SShaderVertexAttributeDef::Self *)((char *)v10 - 12);
            while ( *((uint8_t *)v10 + 4) > (int)v8 );
          }
          if ( v10 <= (glitch::video::SShaderVertexAttributeDef::Self *)v11 )
            break;
          v13 = *v11;
          v77 = *v11;
          if ( v77 != nullptr )
            __sync_add_and_fetch((volatile int32_t *)v13, 1u);
          v14 = nullptr;
          v78 = v11[1];
          v79 = v11[2];
          v15 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v10;
          v73 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v10;
          if ( v73 != nullptr )
          {
            __sync_add_and_fetch((volatile int32_t *)v15, 1u);
            v14 = v73;
          }
          v16 = *v11;
          *v11 = v14;
          v73 = v16;
          boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v73);
          v17 = nullptr;
          *((uint8_t *)v11 + 4) = *((uint8_t *)v10 + 4);
          *((uint8_t *)v11 + 5) = *((uint8_t *)v10 + 5);
          *((uint16_t *)v11 + 3) = *((uint16_t *)v10 + 3);
          *((uint16_t *)v11 + 4) = *((uint16_t *)v10 + 4);
          *((uint16_t *)v11 + 5) = *((uint16_t *)v10 + 5);
          v74 = v77;
          if ( v77 != nullptr )
          {
            __sync_add_and_fetch((volatile int32_t *)v77, 1u);
            v17 = v74;
          }
          v18 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v10;
          *(uint32_t *)v10 = (uint32_t)(uintptr_t)(v17);
          v74 = v18;
          v11 += 3;
          boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v74);
          *((uint32_t *)v10 + 1) = (uint32_t)(uintptr_t)(v78);
          *((uint32_t *)v10 + 2) = (uint32_t)(uintptr_t)(v79);
          boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v77);
          v12 = *((uint8_t *)v10 - 8);
          v8 = *((uint8_t *)a1 + 4);
        }
        g4_std::introsort_loop_video_SShaderVertexAttri_f3003f(
          (glitch::video::SShaderVertexAttributeDef::Self *)v11,
          (glitch::core::detail::SSharedStringHeapEntry::SData::Self **)((glitch::video::SShaderVertexAttributeDef::Self *)a2),
          a3);
        v4 = (char *)v11 - (char *)a1;
        if ( (char *)v11 - (char *)a1 <= 203 )
          return;
        if ( a3 == 0 )
        {
          v3 = a1;
          a2 = v11;
          break;
        }
        a2 = v11;
      }
    }
    v57 = -1431655765 * (v4 >> 2);
    v55 = (int)(uintptr_t)(v3);
    v63 = (v57 - 2) >> 1;
    v45 = (char *)v3 + 12 * v63;
    while ( 1 )
    {
      v46 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v45;
      v47 = nullptr;
      v77 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v45;
      if ( v77 != nullptr )
      {
        __sync_add_and_fetch((volatile int32_t *)v46, 1u);
        v47 = v77;
      }
      v48 = *((uint16_t *)v45 + 3);
      v49 = v45[5];
      v60 = v45[4];
      LOBYTE(v78) = v60;
      v59 = v49;
      BYTE1(v78) = v49;
      v50 = *((uint16_t *)v45 + 5);
      v51 = *((uint16_t *)v45 + 4);
      HIWORD(v78) = v48;
      LOWORD(v79) = v51;
      HIWORD(v79) = v50;
      v75[0] = v47;
      if ( v47 != nullptr )
      {
        __sync_add_and_fetch((volatile int32_t *)v47, 1u);
        v48 = HIWORD(v78);
        v59 = BYTE1(v78);
        v60 = (char)(uintptr_t)v78;
        v51 = (int16_t)(uintptr_t)v79;
        v50 = HIWORD(v79);
      }
      LOWORD(v75[2]) = v51;
      LOBYTE(v75[1]) = v60;
      HIWORD(v75[2]) = v50;
      BYTE1(v75[1]) = v59;
      HIWORD(v75[1]) = v48;
      v45 -= 12;
      sub_DAD560(v55, v63, v57, (int)(uintptr_t)(v75));
      boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(v75);
      if ( v63 == 0 )
        break;
      --v63;
      boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v77);
    }
    v52 = v55;
    boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v77);
    v62 = (glitch::video::SShaderVertexAttributeDef::Self *)a2;
    v53 = a2 - 2;
    v56 = (char *)(a2 - 2);
    do
    {
      v62 = (glitch::video::SShaderVertexAttributeDef::Self *)((char *)v62 - 12);
      v77 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v56 - 1);
      if ( v77 != nullptr )
        __sync_add_and_fetch((volatile int32_t *)v77, 1u);
      v61 = nullptr;
      v78 = *v53;
      v79 = v53[1];
      v54 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v52;
      v64 = *(glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v52;
      if ( v64 != nullptr )
      {
        __sync_add_and_fetch((volatile int32_t *)v54, 1u);
        v61 = v64;
      }
      v64 = *((glitch::core::detail::SSharedStringHeapEntry::SData::Self **)v56 - 1);
      *((uint32_t *)v56 - 1) = (uint32_t)(uintptr_t)(v61);
      boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v64);
      *v56 = *(uint8_t *)(v52 + 4);
      v56[1] = *(uint8_t *)(v52 + 5);
      *((uint16_t *)v56 + 1) = *(uint16_t *)(v52 + 6);
      *((uint16_t *)v56 + 2) = *(uint16_t *)(v52 + 8);
      *((uint16_t *)v56 + 3) = *(uint16_t *)(v52 + 10);
      v76[0] = v77;
      if ( v77 != nullptr )
        __sync_add_and_fetch((volatile int32_t *)v77, 1u);
      v76[1] = v78;
      v76[2] = v79;
      v53 -= 3;
      sub_DAD560(v52, 0, -1431655765 * (((int)(uintptr_t)(v62) - v52) >> 2), (int)(uintptr_t)(v76));
      boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(v76);
      boost::intrusive_ptr_SSharedStringHeapEntry_S_d44db5::Destroy(&v77);
      v56 -= 12;
    }
    while ( (int)(uintptr_t)(v62) - v52 > 23 );
  }
}

// ----------------------------------------------------------------------------
// Function: g4_std::introsort_loop_SEvent_int_48ffad  (binary VA: 0xf812f0)
// Original: std::__introsort_loop<glitch::core::detail::SEvent *,int>
// ----------------------------------------------------------------------------
int g4_std::introsort_loop_SEvent_int_48ffad(int a1, float *a2, int a3)
{
  int result;
  float *v4;
  float v5; // xmm0_4
  int v6;
  float v7; // xmm1_4
  bool v8;
  float v9; // xmm2_4
  bool v10;
  bool v11;
  int v12;
  int v13;
  unsigned int v14;
  float *v15;
  float v16; // xmm1_4
  bool v17;
  int v18;
  int v19;
  bool v20;
  bool v21;
  int v22;
  int v23;
  int v24;
  int v25;
  float *v26;
  float v27; // xmm2_4
  int i;
  bool v29;
  int v30;
  int v31;
  int v32;
  int v33;
  bool v34;
  bool v35;
  bool v36; // di
  float v37;
  int v38;
  float v39; // xmm2_4
  int v40;
  int v41;
  int j;
  int v44;
  int v45;
  int v46;
  int v47;
  int v48;
  float v49; // xmm0_4
  bool v50; // di
  float v51;
  int v52;
  int v53;
  int v54;
  int v55;
  int v56;
  float *v57;
  int v58;
  int v59;
  int v60;
  int v61;
  float *v62;
  float *v63;
  int v64;
  int v65;
  int v66;
  int v67;
  float *v68;
  int *v69;
  int v70;
  int v71;
  int v72;
  int v73;

  result = (int)(uintptr_t)(a2) - a1;
  if ( (int)(uintptr_t)(a2) - a1 <= 135 )
    return result;
  if ( a3 == 0 )
    goto LABEL_42;
  v58 = a3;
  v4 = a2;
  while ( 2 )
  {
    --v58;
    v5 = *(float *)a1;
    v6 = a1 + 8 * (result >> 4);
    v7 = *(float *)v6;
    v8 = *(float *)v6 > *(float *)a1;
    if ( *(float *)a1 == *(float *)v6 )
      v8 = (*(uint32_t *)(a1 + 4) & 3u) < (*(uint32_t *)(v6 + 4) & 3u);
    v9 = *(v4 - 2);
    if ( !v8 )
    {
      v20 = v9 > v5;
      if ( v5 == v9 )
        v20 = (*(uint32_t *)(a1 + 4) & 3u) < (*(uint32_t *)(v4 - 1) & 3u);
      if ( v20 )
        goto LABEL_14;
      v21 = v9 > v7;
      if ( v7 == v9 )
        v21 = (*(uint32_t *)(v6 + 4) & 3u) < (*(uint32_t *)(v4 - 1) & 3u);
      if ( v21 )
        goto LABEL_13;
LABEL_35:
      v22 = *(uint32_t *)(a1 + 4);
      v23 = *(uint32_t *)(v6 + 4);
      *(uint32_t *)a1 = *(uint32_t *)v6;
      *(uint32_t *)(a1 + 4) = v23;
      *(uint32_t *)(v6 + 4) = v22;
      *(float *)v6 = v5;
      v5 = *(float *)a1;
      goto LABEL_14;
    }
    v10 = v9 > v7;
    if ( v7 == v9 )
      v10 = (*(uint32_t *)(v6 + 4) & 3u) < (*(uint32_t *)(v4 - 1) & 3u);
    if ( v10 )
      goto LABEL_35;
    v11 = v9 > v5;
    if ( v5 == v9 )
      v11 = (*(uint32_t *)(a1 + 4) & 3u) < (*(uint32_t *)(v4 - 1) & 3u);
    if ( v11 )
    {
LABEL_13:
      v12 = *(uint32_t *)(a1 + 4);
      v13 = *((uint32_t *)v4 - 1);
      *(float *)a1 = *(v4 - 2);
      *(uint32_t *)(a1 + 4) = v13;
      *((uint32_t *)v4 - 1) = v12;
      *(v4 - 2) = v5;
      v5 = *(float *)a1;
    }
LABEL_14:
    v14 = (unsigned int)(uintptr_t)(v4);
    v15 = (float *)(a1 + 8);
    v57 = v4;
    while ( 1 )
    {
LABEL_16:
      v16 = *v15;
      v17 = v5 > *v15;
      if ( *v15 == v5 )
        v17 = (*((uint32_t *)v15 + 1) & 3u) < (*(uint32_t *)(a1 + 4) & 3u);
      if ( !v17 )
        break;
      v15 += 2;
    }
    for ( v14 -= 8; *(float *)v14 != v5; v14 -= 8 )
    {
      if ( *(float *)v14 <= v5 )
        goto LABEL_24;
LABEL_21:
      ;
    }
    if ( (*(uint32_t *)(a1 + 4) & 3u) < (*(uint32_t *)(v14 + 4) & 3u) )
      goto LABEL_21;
LABEL_24:
    if ( v14 > (unsigned int)(uintptr_t)(v15) )
    {
      v18 = *((uint32_t *)v15 + 1);
      v19 = *(uint32_t *)(v14 + 4);
      *v15 = *(float *)v14;
      *((uint32_t *)v15 + 1) = v19;
      *(uint32_t *)(v14 + 4) = v18;
      *(float *)v14 = v16;
      v15 += 2;
      v5 = *(float *)a1;
      goto LABEL_16;
    }
    g4_std::introsort_loop_SEvent_int_48ffad(v15, v57, v58);
    result = (int)(uintptr_t)(v15) - a1;
    if ( (int)(uintptr_t)(v15) - a1 > 135 )
    {
      if ( v58 != 0 )
      {
        v4 = v15;
        continue;
      }
      a2 = v15;
LABEL_42:
      v24 = result >> 3;
      v71 = v24 & 1;
      v25 = (v24 - 2) >> 1;
      v59 = (v24 - 1) >> 1;
      v65 = v25;
      v61 = v25;
      v73 = 2 * v25 + 1;
      v68 = (float *)(a1 + 8 * v25);
      v69 = (int *)(a1 + 8 * v73);
      v63 = v68;
      v26 = v68;
      while ( 1 )
      {
        v66 = *((uint32_t *)v26 + 1);
        v27 = *v26;
        if ( v25 < v59 )
        {
          v54 = v25;
          for ( i = v25; ; i = v25 )
          {
            v31 = i + 1;
            v25 = 2 * v31;
            v32 = a1 + 8 * (2 * v31 - 1);
            v55 = 2 * v31 - 1;
            v26 = (float *)(a1 + 16 * v31);
            if ( *v26 == *(float *)v32 )
              v29 = (*((uint32_t *)v26 + 1) & 3u) < (*(uint32_t *)(v32 + 4) & 3u);
            else
              v29 = *(float *)v32 > *v26;
            if ( v29 )
            {
              v25 = v55;
              v26 = (float *)(a1 + 8 * v55);
            }
            v30 = *((uint32_t *)v26 + 1);
            *(float *)(a1 + 8 * v54) = *v26;
            *(uint32_t *)(a1 + 8 * v54 + 4) = v30;
            if ( v25 >= v59 )
              break;
            v54 = v25;
          }
        }
        if ( v71 == 0 && v65 == v25 )
        {
          v53 = *v69;
          *((uint32_t *)v68 + 1) = v69[1];
          *(uint32_t *)v68 = v53;
          v25 = v73;
          v26 = (float *)(a1 + 8 * v73);
        }
        if ( v61 < v25 )
        {
          v33 = (v25 - 1) / 2;
          v56 = v25;
          v26 = (float *)(a1 + 8 * v33);
          v34 = v27 < *v26;
          v35 = v27 == *v26;
          if ( v27 != *v26 )
          {
LABEL_57:
            v36 = !v34 && !v35;
            goto LABEL_58;
          }
          while ( 1 )
          {
            v36 = ((int32_t)(*((uint32_t *)v26 + 1) & 3)) < (v66 & 3);
LABEL_58:
            if ( !v36 )
              break;
            v37 = *v26;
            *(float *)(a1 + 8 * v56 + 4) = v26[1];
            *(float *)(a1 + 8 * v56) = v37;
            v38 = (v33 - 1) / 2;
            if ( v61 >= v33 )
              goto LABEL_60;
            v56 = v33;
            v33 = (v33 - 1) / 2;
            v26 = (float *)(a1 + 8 * v38);
            v34 = v27 < *v26;
            v35 = v27 == *v26;
            if ( v27 != *v26 )
              goto LABEL_57;
          }
          v26 = (float *)(a1 + 8 * v56);
        }
LABEL_60:
        v63 -= 2;
        *v26 = v27;
        *((uint32_t *)v26 + 1) = v66;
        if ( v61 == 0 )
          break;
        --v61;
        v26 = v63;
        v25 = v61;
      }
      v62 = a2;
      while ( 2 )
      {
        v62 -= 2;
        v39 = *v62;
        v40 = *(uint32_t *)(a1 + 4);
        v67 = *((uint32_t *)v62 + 1);
        *v62 = *(float *)a1;
        *((uint32_t *)v62 + 1) = v40;
        v64 = ((int)(uintptr_t)(v62) - a1) >> 3;
        result = a1;
        v41 = 0;
        if ( (v64 - 1) / 2 > 0 )
        {
          v72 = 0;
          for ( j = 0; ; j = v41 )
          {
            v45 = j + 1;
            v41 = 2 * v45;
            v46 = a1 + 8 * (2 * v45 - 1);
            v70 = 2 * v45 - 1;
            result = a1 + 16 * v45;
            if ( *(float *)result == *(float *)v46
               ? (*(uint32_t *)(result + 4) & 3u) < (*(uint32_t *)(v46 + 4) & 3u)
               : *(float *)v46 > *(float *)result )
            {
              v41 = v70;
              result = a1 + 8 * v70;
            }
            v44 = *(uint32_t *)(result + 4);
            *(uint32_t *)(a1 + 8 * v72) = *(uint32_t *)result;
            *(uint32_t *)(a1 + 8 * v72 + 4) = v44;
            if ( (v64 - 1) / 2 <= v41 )
              break;
            v72 = v41;
          }
        }
        if ( (v64 & 1) == 0 && v41 == (v64 - 2) / 2 )
        {
          v41 = 2 * v41 + 1;
          v47 = *(uint32_t *)(a1 + 8 * v41);
          *(uint32_t *)(result + 4) = *(uint32_t *)(a1 + 8 * v41 + 4);
          *(uint32_t *)result = v47;
        }
        else if ( v41 <= 0 )
        {
          goto LABEL_39;
        }
        v60 = v41;
        v48 = (v41 - 1) >> 1;
        result = a1 + 8 * v48;
        v49 = *(float *)result;
        if ( *(float *)result != v39 )
        {
LABEL_77:
          v50 = v39 > v49;
          goto LABEL_78;
        }
        while ( 1 )
        {
          v50 = ((int32_t)(*(uint32_t *)(result + 4) & 3)) < (v67 & 3);
LABEL_78:
          if ( !v50 )
            break;
          v51 = *(float *)result;
          *(uint32_t *)(a1 + 8 * v60 + 4) = *(uint32_t *)(result + 4);
          *(float *)(a1 + 8 * v60) = v51;
          v52 = (v48 - 1) / 2;
          if ( v48 == 0 )
            goto LABEL_39;
          v60 = v48;
          v48 = (v48 - 1) / 2;
          result = a1 + 8 * v52;
          v49 = *(float *)result;
          if ( *(float *)result != v39 )
            goto LABEL_77;
        }
        result = a1 + 8 * v60;
LABEL_39:
        *(float *)result = v39;
        *(uint32_t *)(result + 4) = v67;
        if ( (int)(uintptr_t)(v62) - a1 <= 15 )
          return result;
        continue;
      }
    }
    return result;
  }
}


