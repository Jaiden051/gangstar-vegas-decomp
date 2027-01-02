#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_glyph_texture_cache.h"

// ----------------------------------------------------------------------------
// Function: gameswf::glyph_texture_cache::add_glyph_region  (binary VA: 0x1099470)
// Original: gameswf::glyph_texture_cache::add_glyph_region
// ----------------------------------------------------------------------------
int gameswf::glyph_texture_cache::add_glyph_region(gameswf::TextureCache::Self *a1, uint16_t a2, unsigned int a3, int a4, uint8_t *a5, char a6)
{
  int v6;
  int v7;
  int v8;
  int v9;
  int64_t v10; // rax
  uint32_t *v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  uint32_t *v19;
  int v20;
  int v21;
  float v22; // xmm4_4
  int v23;
  float v24; // xmm5_4
  int v25;
  int v26;
  char *v27;
  char *v28;
  char *v29;
  char *v30;
  char *v31;
  char v32;
  int v34;
  int v35;
  int v36;
  uint8_t *v37;
  int v38;
  signed int v39;
  signed int v40;
  signed int v41;
  uint8_t *v42;
  int v43;
  signed int v44;
  signed int v45;
  signed int v46;
  uint8_t *v47;
  float v48; // xmm4_4
  int *v49;
  int v50;
  float v51; // xmm7_4
  float v52; // xmm1_4
  int v53;
  char *v54;
  int v55;
  int v56;
  int v57;
  uint32_t *v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;
  uint32_t *v65;
  int v66;
  int v67;
  gameswf::Self *v68;
  gameswf::Self *v69;
  int v70;
  gameswf::Self *v71;
  gameswf::Self *v72;
  void *v73;
  uint8_t v75;
  uint8_t v76;
  uint8_t v77;
  uint8_t v78;
  bool v79;
  char *v80;
  uint8_t v81;
  int v82;
  uint64_t v83;
  int v84;
  uint8_t v85;
  uint64_t *v86;
  int v87;
  int v88;
  signed int v89;
  int v90;
  signed int v91;
  int v92;
  float v93;
  int v94;
  int v95;
  signed int v96;
  int v97;
  char *v98;
  int i;
  int v100;
  int *v101;
  char *v102;
  int v103;
  int v104[4];
  int v105[3];
  int v106;
  struct alignas(8) LocalGlyphKey {
    int64_t lo;
    uint64_t hi;
  };
  LocalGlyphKey glyphKey;
  uint32_t v109[6];
  uint32_t v110[7];
  uint32_t v111[7];
  struct alignas(4) LocalApplyParams {
    char *p[8];
    char *dst;
    int f36;
    int f40;
    int f44;
    int f48;
    int f52;
    int f56;
  };
  LocalApplyParams applyParams;
  float v120[27];

  v85 = *a5;
  v81 = a5[1];
  v93 = *(float *)(*((uint32_t *)a1 + 20) + 4);
  v76 = a5[2];
  v98 = *((char **)a1 + 15);
  if ( v98 == nullptr )
  {
    v98 = (char *)(*(int (**)(uint32_t))(**((uint32_t **)a1 + 13) + 28))(*((uint32_t *)a1 + 13));
    *((uint32_t *)a1 + 15) = (uint32_t)(uintptr_t)(v98);
    v65 = *((uint32_t **)a1 + 12);
    if ( v65 == nullptr || *v65 == 0 )
    {
      memset(
        v98,
        0,
        *((uint32_t *)a1 + 14) * *(uint32_t *)(*((uint32_t *)a1 + 13) + 20) * *(uint32_t *)(*((uint32_t *)a1 + 13) + 16));
      v98 = *((char **)a1 + 15);
    }
  }
  FT_Set_Pixel_Sizes(a3, 0, (int)(float)((float)a4 * v93));
  v6 = 0;
  if ( FT_Load_Glyph(a3, a2, 4) == 0 )  // FT_LOAD_RENDER (x86 immediate 4, mislabeled offset loc_4)
  {
    v7 = *(uint32_t *)(a3 + 84);
    v79 = *(uint8_t *)(v7 + 94) == 1;
    v101 = (int *)(v7 + 76);
    if ( *(uint8_t *)(v7 + 94) == 1 )
    {
      FT_Bitmap_New(v109);
      FT_Bitmap_Convert(**((uint32_t **)a1 + 20), *(uint32_t *)(a3 + 84) + 76, v109, 1);
      v101 = (int *)(v109);
      v35 = v109[0] * v109[1];
      if ( (int32_t)(v109[0] * v109[1]) > 0 )
      {
        v36 = 0;
        do
        {
          v37 = (uint8_t *)(v109[3] + v36++);
          *v37 = -*v37;
        }
        while ( v36 != v35 );
        v101 = (int *)(v109);
      }
    }
    v75 = (int)(float)((float)v85 * v93);
    v78 = (int)(float)((float)v81 * v93);
    v77 = (int)(float)((float)v76 * v93);
    v8 = v101[2] + 2;
    v104[0] = v8;
    v9 = *v101 + 2;
    v105[0] = v9;
    if ( v75 != 0 )
    {
      v34 = 2 * v75 + 2;
      v104[0] = v34 + v8;
      v105[0] = v34 + v9;
    }
    else if ( (v78 | v77) != 0 )
    {
      v104[0] = v8 + 2 * v78 + 2;
      v105[0] = v9 + 2 * v77 + 2;
    }
    gameswf::TextureCache::getRegionSizeRequirement((gameswf::TextureCache::Self *)v104, v105);
    v86 = (uint64_t *)(a6 != 0
                   ? gameswf::TextureCache::findUsedRegion(a1, v104[0], v105[0])
                   : gameswf::TextureCache::findAvailableRegion(a1, v104[0], v105[0]));
    v6 = 0;
    if ( v86 != nullptr )
    {
      v10 = *(uint64_t *)a1;
      *v86 = *(uint64_t *)a1;
      *(uint64_t *)a1 = v10 + 1;
      LODWORD(glyphKey.lo) = a3;
      HIDWORD(v10) = a5[2];
      HIDWORD(glyphKey.lo) = a2 | ((uint8_t)a4 << 16);
      v94 = *((uint32_t *)a1 + 12);
      v83 = *a5 | (uint64_t)((HIDWORD(v10) << 8) | (a5[1] << 16));
      glyphKey.hi = v83;
      if ( v94 != 0 )
      {
        v12 = 5381;
        for ( int ki = 15; ki >= 0; --ki )
          v12 = reinterpret_cast<const uint8_t *>(&glyphKey)[ki] + 65599 * v12;
        v14 = v12;
        v15 = *(uint32_t *)(v94 + 4);
        v16 = v15 & v14;
        v17 = v94 + 28 * (v15 & v14) + 8;
        if ( *(uint32_t *)v17 != -2 )
        {
          v18 = *(uint32_t *)(v94 + 28 * (v15 & v14) + 12);
          if ( v16 == (v18 & v15) )
          {
            while ( v18 != v14
                 || *(uint64_t *)(v17 + 8) != __PAIR64__(a2 | ((uint8_t)a4 << 16), a3)
                 || *(uint64_t *)(v17 + 16) != v83 )
            {
              v16 = *(uint32_t *)v17;
              if ( *(uint32_t *)v17 == -1 )
                goto LABEL_75;
              v17 = v94 + 28 * v16 + 8;
              v18 = *(uint32_t *)(v94 + 28 * v16 + 12);
            }
            if ( v16 >= 0 )
            {
              v19 = (uint32_t *)(v94 + 28 * v16 + 32);
LABEL_23:
              *v19 = (uint32_t)(uintptr_t)(v86);
              v20 = *(uint32_t *)(*((uint32_t *)a1 + 13) + 16);
              v21 = ((int32_t)((int)(uintptr_t)(v86) - *((uint32_t *)a1 + 4))) >> 4;
              v22 = (float)(16 * (v21 & ((v20 >> 4) - 1)));
              v23 = *((uint32_t *)a1 + 14);
              v84 = v23;
              v82 = v23 * v20;
              v24 = (float)(16 * (v21 / (v20 >> 4)));
              v80 = &v98[(int)((float)((float)((float)(v22 + 1.0) + (float)((float)(v24 + 1.0) * (float)v20)) * (float)v23))];
              v25 = v105[0];
              if ( v105[0] > 0 )
              {
                v26 = 0;
                v27 = &v98[(int)((float)((float)((float)((float)v20 * v24) + v22) * (float)v23))];
                do
                {
                  ++v26;
                  memset(v27, 0, v104[0] * v84);
                  v25 = v105[0];
                  v27 += v82;
                }
                while ( v105[0] > v26 );
              }
              v28 = (char *)v101[3];
              v95 = v101[2];
              v91 = v101[1];
              v88 = *v101;
              if ( v75 != 0 )
              {
                v44 = v25 * v104[0];
                v96 = *((uint32_t *)a1 + 17);
                if ( v25 * v104[0] != 0 )
                {
                  v45 = *((uint32_t *)a1 + 18);
                  if ( v44 > v45 && *((uint32_t *)a1 + 19) == 0 )
                  {
                    v67 = v44 + (v44 >> 1);
                    *((uint32_t *)a1 + 18) = v67;
                    if ( v67 != 0 )
                    {
                      v69 = *((gameswf::Self **)a1 + 16);
                      if ( v69 != nullptr )
                        *((uint32_t *)a1 + 16) = (uint32_t)(uintptr_t)(gameswf::realloc_internal(v69, v44 + (v44 >> 1), v45));
                      else
                        *((uint32_t *)a1 + 16) = gameswf::malloc_internal(v44 + (v44 >> 1));
                    }
                    else
                    {
                      v68 = *((gameswf::Self **)a1 + 16);
                      if ( v68 != nullptr )
                        gameswf::free_internal(v68);
                      *((uint32_t *)a1 + 16) = 0;
                    }
                  }
                }
                v46 = v96;
                if ( v44 > v96 )
                {
                  do
                  {
                    v47 = (uint8_t *)(*((uint32_t *)a1 + 16) + v46);
                    if ( v47 != nullptr )
                      *v47 = 0;
                    ++v46;
                  }
                  while ( v46 != v44 );
                }
                *((uint32_t *)a1 + 17) = v44;
                memset(*((void **)a1 + 16), 0, v44);
                v95 = v104[0];
                v49 = v101;
                v28 = *((char **)a1 + 16);
                v50 = *v101;
                v90 = 2 * v75 + 1;
                do
                {
                  v92 = 2 * v75 + 1;
                  v51 = (float)(int)__builtin_abs(v90 - v75);
                  do
                  {
                    v103 = v49[3];
                    v48 = (float)v75 + (float)v75;
                    v52 = (float)gameswf::sqrt_table[(int)fminf(
                                                       fmaxf(
                                                         (float)gameswf::sqrt_table[(int)fminf(
                                                                                      fmaxf(
                                                                                        (float)((float)(v48 - (float)(int)__builtin_abs(v92 - v75))
                                                                                              - v51)
                                                                                      * (float)(255.0 / v48),
                                                                                        0.0),
                                                                                      255.0)],
                                                         0.0),
                                                       255.0)]
                        * 0.003921569f;
                    if ( v50 > 0 )
                    {
                      v53 = v49[1];
                      v54 = &v28[v92 + v95 * v90];
                      v100 = 0;
                      while ( 1 )
                      {
                        v55 = 0;
                        if ( v53 > 0 )
                        {
                          do
                          {
                            v56 = (int)(float)((float)*(uint8_t *)(v103 + v55) * v52);
                            if ( v56 >= 255 )
                              v56 = 255;
                            if ( v56 < (uint8_t)v54[v55] )
                              LOBYTE(v56) = v54[v55];
                            v54[v55++] = v56;
                            v53 = v49[1];
                          }
                          while ( v53 > v55 );
                          v50 = *v49;
                          v95 = v104[0];
                        }
                        v54 += v95;
                        if ( ++v100 >= v50 )
                          break;
                        v103 += v49[2];
                      }
                      v28 = *((char **)a1 + 16);
                    }
                    --v92;
                  }
                  while ( v92 >= 0 );
                  --v90;
                }
                while ( v90 >= 0 );
                v91 = v95 - 1;
                v88 = v105[0] - 1;
              }
              else if ( (v78 | v77) != 0 )
              {
                v38 = (v25 + 2 * v77) * (v104[0] + 2 * v78);
                v39 = 2 * v38;
                v89 = *((uint32_t *)a1 + 17);
                if ( 2 * v38 != 0 )
                {
                  v40 = *((uint32_t *)a1 + 18);
                  if ( v39 > v40 && *((uint32_t *)a1 + 19) == 0 )
                  {
                    v70 = v39 + (v39 >> 1);
                    *((uint32_t *)a1 + 18) = v70;
                    if ( v70 != 0 )
                    {
                      v72 = *((gameswf::Self **)a1 + 16);
                      if ( v72 != nullptr )
                        v73 = gameswf::realloc_internal(v72, v39 + (v39 >> 1), v40);
                      else
                        v73 = (void *)gameswf::malloc_internal(v39 + (v39 >> 1));
                      *((uint32_t *)a1 + 16) = (uint32_t)(uintptr_t)(v73);
                    }
                    else
                    {
                      v71 = *((gameswf::Self **)a1 + 16);
                      if ( v71 != nullptr )
                        gameswf::free_internal(v71);
                      *((uint32_t *)a1 + 16) = 0;
                    }
                  }
                }
                v41 = v89;
                if ( v39 > v89 )
                {
                  do
                  {
                    v42 = (uint8_t *)(*((uint32_t *)a1 + 16) + v41);
                    if ( v42 != nullptr )
                      *v42 = 0;
                    ++v41;
                  }
                  while ( v41 != v39 );
                }
                *((uint32_t *)a1 + 17) = v39;
                memset(*((void **)a1 + 16), 0, v39);
                v110[6] = 1;
                v110[2] = 0;
                v110[1] = 0;
                v110[0] = v101[3];
                v110[5] = v101[2];
                v110[3] = v101[1];
                v110[4] = *v101;
                v111[1] = v78;
                v111[6] = 1;
                v111[0] = *((uint32_t *)a1 + 16);
                v111[5] = v104[0];
                v111[3] = v104[0] - 1;
                v111[2] = v77;
                v111[4] = v105[0] - 1;
                gameswf::FilterEngine::copy(v110, v111);
                LODWORD(v120[0]) = 1;
                LODWORD(v120[23]) = 1;
                v43 = *((uint32_t *)a1 + 16) + v38;
                applyParams.p[1] = *((char **)a1 + 16);
                applyParams.dst = (char *)v43;
                applyParams.p[7] = (char *)((uint8_t *)(&dword_0 + 1));
                applyParams.p[2] = nullptr;
                v120[21] = (float)((float)0 * 65536.0) + (float)v78;
                applyParams.p[0] = (char *)v120;
                applyParams.p[6] = (char *)v104[0];
                applyParams.f52 = v104[0];
                applyParams.p[3] = nullptr;
                applyParams.p[5] = (char *)(v105[0] - 1);
                applyParams.f56 = 1;
                applyParams.p[4] = (char *)(v104[0] - 1);
                applyParams.f36 = 0;
                applyParams.f40 = 0;
                applyParams.f44 = v104[0] - 1;
                v120[22] = (float)((float)0 * 65536.0) + (float)v77;
                applyParams.f48 = v105[0] - 1;
                gameswf::FilterEngine::apply(applyParams.p);
                v95 = v104[0];
                v28 = applyParams.dst;
                v91 = v104[0] - 1;
                v88 = v105[0] - 1;
              }
              if ( v88 > 0 )
              {
                v29 = v80;
                v102 = v28;
                for ( i = 0; i != v88; ++i )
                {
                  v30 = v102;
                  v31 = v29;
                  if ( v84 == 1 )
                  {
                    memcpy(v29, v102, v91);
                  }
                  else if ( v91 > 0 )
                  {
                    v87 = v91 - 1;
                    do
                    {
                      *v31 = -1;
                      v31[1] = -1;
                      v31[2] = -1;
                      --v87;
                      v32 = *v30++;
                      v31[3] = v32;
                      v31 += 4;
                    }
                    while ( v87 != -1 );
                  }
                  v29 += v82;
                  v102 += v95;
                }
              }
              v6 = 1;
              if ( v79 )
                FT_Bitmap_Done(**((uint32_t **)a1 + 20), v109);
              return v6;
            }
          }
        }
      }
LABEL_75:
      v106 = 0;
      gameswf::hash_gameswf_TextureCache_key_883d29::add(
        (char *)a1 + 48,
        &glyphKey.lo,
        &v106);
      v57 = *((uint32_t *)a1 + 12);
      if ( v57 == 0 )
        goto LABEL_91;
      v97 = 5381;
      for ( int ki = 15; ki >= 0; --ki )
      {
        v59 = reinterpret_cast<const uint8_t *>(&glyphKey)[ki];
        v60 = 65599 * v97 + v59;
        v97 = v60;
      }
      v61 = *(uint32_t *)(v57 + 4);
      v62 = v61 & v60;
      v63 = v57 + 28 * (v61 & v60) + 8;
      if ( *(uint32_t *)v63 != -2 && (v64 = *(uint32_t *)(v63 + 4), v62 == (v64 & v61)) )
      {
        while ( v97 != v64 || *(uint64_t *)(v63 + 8) != (uint64_t)glyphKey.lo || *(uint64_t *)(v63 + 16) != glyphKey.hi )
        {
          v62 = *(uint32_t *)v63;
          if ( *(uint32_t *)v63 == -1 )
            goto LABEL_91;
          v63 = v57 + 28 * v62 + 8;
          v64 = *(uint32_t *)(v57 + 28 * v62 + 12);
        }
        if ( v62 >= 0 )
        {
          v19 = (uint32_t *)(v57 + 28 * v62 + 32);
          goto LABEL_23;
        }
        v66 = 28 * v62 + 8;
      }
      else
      {
LABEL_91:
        v66 = -20;
      }
      v19 = (uint32_t *)(v57 + v66 + 24);
      goto LABEL_23;
    }
  }
  return v6;
}

// ----------------------------------------------------------------------------
// Function: gameswf::glyph_texture_cache::get_glyph_region  (binary VA: 0x109a0c0)
// Original: gameswf::glyph_texture_cache::get_glyph_region
// ----------------------------------------------------------------------------
float * gameswf::glyph_texture_cache::get_glyph_region(gameswf::TextureCache::Self *a1, uint16_t a2, unsigned int a3, int a4, uint8_t *a5, float *a6)
{
  int v6;
  uint32_t *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  float *result;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  float v19; // xmm2_4
  float v20; // xmm1_4
  int v21;
  uint32_t *v22;
  int v23;
  int v24;
  int v25;
  uint64_t v26;
  int v27;
  uint32_t table;
  alignas(8) uint32_t glyphKey[4];

  v27 = a2 | ((uint8_t)a4 << 16);
  glyphKey[1] = v27;
  glyphKey[0] = a3;
  v26 = *a5 | (uint64_t)((a5[2] << 8) | (a5[1] << 16));
  glyphKey[3] = 0;
  glyphKey[2] = (uint32_t)v26;
  table = *((uint32_t *)a1 + 12);
  if ( table != 0 )
  {
    v6 = 5381;
    for ( int ki = 15; ki >= 0; --ki )
      v6 = reinterpret_cast<const uint8_t *>(glyphKey)[ki] + 65599 * v6;
    v9 = *(uint32_t *)(table + 4);
    v10 = v9 & v6;
    v11 = table + 28 * (v9 & v6) + 8;
    if ( *(uint32_t *)v11 != -2 )
    {
      v12 = *(uint32_t *)(table + 28 * (v9 & v6) + 12);
      if ( v10 == (v12 & v9) )
      {
        while ( v12 != v6 || *(uint64_t *)(v11 + 8) != __PAIR64__(v27, a3) || *(uint64_t *)(v11 + 16) != v26 )
        {
          v10 = *(uint32_t *)v11;
          if ( *(uint32_t *)v11 == -1 )
            goto LABEL_16;
          v11 = table + 28 * v10 + 8;
          v12 = *(uint32_t *)(table + 28 * v10 + 12);
        }
        if ( v10 >= 0 )
          goto LABEL_13;
      }
    }
  }
LABEL_16:
  result = (float *)gameswf::glyph_texture_cache::add_glyph_region(a1, a2, a3, a4, a5, 0);
  if ( (uint8_t)(uintptr_t)result == 0 )
  {
    (*(void (**)(uint32_t *))(*gameswf::s_render_handler + 132))((uint32_t *)(gameswf::s_render_handler));
    result = (float *)gameswf::glyph_texture_cache::add_glyph_region(a1, a2, a3, a4, a5, 1);
    if ( (uint8_t)(uintptr_t)result == 0 )
    {
      gameswf::TextureCache::reset(a1);
      result = (float *)gameswf::glyph_texture_cache::add_glyph_region(a1, a2, a3, a4, a5, 0);
    }
  }
  table = *((uint32_t *)a1 + 12);
  if ( table != 0 )
  {
    v21 = 5381;
    for ( int ki = 15; ki >= 0; --ki )
      v21 = reinterpret_cast<const uint8_t *>(glyphKey)[ki] + 65599 * v21;
    v24 = *(uint32_t *)(table + 4);
    v10 = v24 & v21;
    result = (float *)(table + 28 * (v24 & v21) + 8);
    if ( *(uint32_t *)result != -2 )
    {
      v25 = *(uint32_t *)(table + 28 * (v24 & v21) + 12);
      if ( v10 == (v25 & v24) )
      {
        while ( v21 != v25 || *((uint64_t *)result + 1) != __PAIR64__(v27, a3) || *((uint64_t *)result + 2) != v26 )
        {
          v10 = *(uint32_t *)result;
          if ( *(uint32_t *)result == -1 )
            return result;
          result = (float *)(table + 28 * v10 + 8);
          v25 = *(uint32_t *)(table + 28 * v10 + 12);
        }
        if ( v10 >= 0 )
        {
LABEL_13:
          result = (float *)table;
          v14 = *(uint32_t *)(table + 28 * v10 + 32);
          if ( v14 != 0 )
          {
            v15 = 16 * *(uint32_t *)(v14 + 12);
            v16 = *(int *)(*((uint32_t *)a1 + 13) + 16) >> 4;
            v17 = ((int32_t)(v14 - *((uint32_t *)a1 + 4))) >> 4;
            v18 = 16 * *(uint32_t *)(v14 + 8);
            v19 = (float)(16 * (v17 & (v16 - 1)));
            *a6 = v19;
            v20 = (float)(16 * (v17 / v16));
            result = a6;
            a6[1] = (float)v18 + v19;
            a6[2] = v20;
            a6[3] = (float)v15 + v20;
          }
        }
      }
    }
  }
  return result;
}


