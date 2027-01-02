#include "Core/Utils/DecompTypes.h"
#include "glotv3_Utils.h"
extern "C" void g4r_1338cd0(void);
extern "C" void g4r_1338860(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1334a80(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1334a80(void);

// ----------------------------------------------------------------------------
// Function: glotv3::Utils::RetrieveMonotonicTime  (binary VA: 0x1330970)
// Original: glotv3::Utils::RetrieveMonotonicTime
// ----------------------------------------------------------------------------
long double glotv3::Utils::RetrieveMonotonicTime()
{
  struct timespec tp;
  struct timeval tv;

  if ( clock_gettime(4, &tp) != -1 )
    return (double)tp.tv_nsec * 0.000000001 + (double)tp.tv_sec;
  gettimeofday(&tv, nullptr);
  return (double)tv.tv_usec * 0.000001 + (double)tv.tv_sec;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Utils::GetRandomInt  (binary VA: 0x1330a10)
// Original: glotv3::Utils::GetRandomInt
// ----------------------------------------------------------------------------
int glotv3::Utils::GetRandomInt()
{
  int v0;
  int v1;
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  char *v5;
  __m128i v6;
  char *v7;
  __m128i v8;
  __m128i v9;
  unsigned int v10;
  int v11;
  unsigned int v12;
  int v14;
  unsigned int v15;
  char *v16;
  __m128i v17;
  __m128i v18;
  unsigned int v19;
  char *v20;
  __m128i v21;
  __m128i v22;
  int v23;
  unsigned int v24;
  unsigned int v25;

  v23 = glotv3::Utils::s_OnDistribution[0];
  v0 = glotv3::Utils::s_OnDistribution[1] - glotv3::Utils::s_OnDistribution[0];
  if ( (int32_t)(glotv3::Utils::s_OnDistribution[0]) < 0 )
    v0 = glotv3::Utils::s_OnDistribution[1] - glotv3::Utils::s_OnDistribution[0];
  v24 = v0;
  if ( v0 == 0 )
    return v23;
  if ( v0 == -1 )
  {
    if ( glotv3::Utils::s_WithGenerator[624] == 624 )
    {
      v16 = (char *)glotv3::Utils::s_WithGenerator;
      do
      {
        v17 = _mm_and_si128(*(__m128i *)(v16 + 4), G4_BITCAST<__m128i>(xmmword_1C7C740));
        *(__m128i *)v16 = _mm_xor_si128(
                            _mm_xor_si128(
                              _mm_unpacklo_epi32(
                                _mm_shuffle_epi32(_mm_mul_epu32(v17, G4_BITCAST<__m128i>(xmmword_1C7CB90)), 8),
                                _mm_shuffle_epi32(
                                  _mm_mul_epu32(_mm_srli_si128(G4_BITCAST<__m128i>(xmmword_1C7CB90), 4), _mm_srli_si128(v17, 4)),
                                  8)),
                              *(__m128i *)(v16 + 1588)),
                            _mm_srli_epi32(
                              _mm_or_si128(
                                _mm_and_si128(*(__m128i *)(v16 + 4), G4_BITCAST<__m128i>(xmmword_1C7C250)),
                                _mm_and_si128(*(__m128i *)v16, G4_BITCAST<__m128i>(xmmword_1C7C2A0))),
                              1u));
        v16 += 16;
      }
      while ( v16 != (char *)&glotv3::Utils::s_WithGenerator[220] );
      glotv3::Utils::s_WithGenerator[220] = ((glotv3::Utils::s_WithGenerator[220] & 0x80000000
                                            | glotv3::Utils::s_WithGenerator[221] & 0x7FFFFFFF) >> 1)
                                          ^ glotv3::Utils::s_WithGenerator[617]
                                          ^ (-1727483681 * (glotv3::Utils::s_WithGenerator[221] & 1));
      v18 = _mm_and_si128(*(__m128i *)&glotv3::Utils::s_WithGenerator[224], G4_BITCAST<__m128i>(xmmword_1C7C740));
      glotv3::Utils::s_WithGenerator[221] = ((glotv3::Utils::s_WithGenerator[222] & 0x7FFFFFFF
                                            | glotv3::Utils::s_WithGenerator[221] & 0x80000000) >> 1)
                                          ^ glotv3::Utils::s_WithGenerator[618]
                                          ^ (-1727483681 * (glotv3::Utils::s_WithGenerator[222] & 1));
      v19 = ((glotv3::Utils::s_WithGenerator[222] & 0x80000000 | glotv3::Utils::s_WithGenerator[223] & 0x7FFFFFFF) >> 1)
          ^ glotv3::Utils::s_WithGenerator[619]
          ^ (-1727483681 * (glotv3::Utils::s_WithGenerator[223] & 1));
      *(__m128i *)&glotv3::Utils::s_WithGenerator[223] = _mm_xor_si128(
                                                           _mm_xor_si128(
                                                             _mm_unpacklo_epi32(
                                                               _mm_shuffle_epi32(
                                                                 _mm_mul_epu32(v18, G4_BITCAST<__m128i>(xmmword_1C7CB90)),
                                                                 8),
                                                               _mm_shuffle_epi32(
                                                                 _mm_mul_epu32(
                                                                   _mm_srli_si128(G4_BITCAST<__m128i>(xmmword_1C7CB90), 4),
                                                                   _mm_srli_si128(v18, 4)),
                                                                 8)),
                                                             *(__m128i *)&glotv3::Utils::s_WithGenerator[620]),
                                                           _mm_srli_epi32(
                                                             _mm_or_si128(
                                                               _mm_and_si128(
                                                                 *(__m128i *)&glotv3::Utils::s_WithGenerator[224],
                                                                 G4_BITCAST<__m128i>(xmmword_1C7C250)),
                                                               _mm_and_si128(
                                                                 *(__m128i *)&glotv3::Utils::s_WithGenerator[223],
                                                                 G4_BITCAST<__m128i>(xmmword_1C7C2A0))),
                                                             1u));
      glotv3::Utils::s_WithGenerator[222] = v19;
      v20 = (char *)&glotv3::Utils::s_WithGenerator[227];
      do
      {
        v21 = *(__m128i *)(v20 + 4);
        v22 = _mm_and_si128(v21, G4_BITCAST<__m128i>(xmmword_1C7C740));
        *(__m128i *)v20 = _mm_xor_si128(
                            _mm_xor_si128(
                              _mm_unpacklo_epi32(
                                _mm_shuffle_epi32(_mm_mul_epu32(v22, G4_BITCAST<__m128i>(xmmword_1C7CB90)), 8),
                                _mm_shuffle_epi32(
                                  _mm_mul_epu32(_mm_srli_si128(G4_BITCAST<__m128i>(xmmword_1C7CB90), 4), _mm_srli_si128(v22, 4)),
                                  8)),
                              *(__m128i *)(v20 - 908)),
                            _mm_srli_epi32(
                              _mm_or_si128(
                                _mm_and_si128(v21, G4_BITCAST<__m128i>(xmmword_1C7C250)),
                                _mm_and_si128(*(__m128i *)v20, G4_BITCAST<__m128i>(xmmword_1C7C2A0))),
                              1u));
        v20 += 16;
      }
      while ( v20 != (char *)&glotv3::Utils::s_WithGenerator[623] );
      v10 = glotv3::Utils::s_WithGenerator[0];
      glotv3::Utils::s_WithGenerator[623] = ((glotv3::Utils::s_WithGenerator[623] & 0x80000000
                                            | glotv3::Utils::s_WithGenerator[0] & 0x7FFFFFFF) >> 1)
                                          ^ glotv3::Utils::s_WithGenerator[396]
                                          ^ (-1727483681 * (glotv3::Utils::s_WithGenerator[0] & 1));
      v11 = 1;
    }
    else
    {
      v10 = glotv3::Utils::s_WithGenerator[glotv3::Utils::s_WithGenerator[624]];
      v11 = glotv3::Utils::s_WithGenerator[624] + 1;
    }
    glotv3::Utils::s_WithGenerator[624] = v11;
    v12 = v10 ^ (v10 >> 11) ^ ((v10 ^ (v10 >> 11)) << 7) & 0x9D2C5680;
    v4 = v12 ^ (v12 << 15) & 0xEFC60000 ^ ((v12 ^ (v12 << 15) & 0xEFC60000) >> 18);
    if ( v23 < 0 )
      goto LABEL_20;
LABEL_17:
    v23 += v4;
    return v23;
  }
  v25 = 0xFFFFFFFF / (v0 + 1) + (v0 == 0xFFFFFFFF % (v0 + 1));
  v1 = glotv3::Utils::s_WithGenerator[624];
  do
  {
    if ( v1 == 624 )
    {
      v5 = (char *)glotv3::Utils::s_WithGenerator;
      do
      {
        v6 = _mm_and_si128(*(__m128i *)(v5 + 4), G4_BITCAST<__m128i>(xmmword_1C7C740));
        *(__m128i *)v5 = _mm_xor_si128(
                           _mm_xor_si128(
                             _mm_unpacklo_epi32(
                               _mm_shuffle_epi32(_mm_mul_epu32(v6, G4_BITCAST<__m128i>(xmmword_1C7CB90)), 8),
                               _mm_shuffle_epi32(
                                 _mm_mul_epu32(_mm_srli_si128(v6, 4), _mm_srli_si128(G4_BITCAST<__m128i>(xmmword_1C7CB90), 4)),
                                 8)),
                             *(__m128i *)(v5 + 1588)),
                           _mm_srli_epi32(
                             _mm_or_si128(
                               _mm_and_si128(*(__m128i *)(v5 + 4), G4_BITCAST<__m128i>(xmmword_1C7C250)),
                               _mm_and_si128(*(__m128i *)v5, G4_BITCAST<__m128i>(xmmword_1C7C2A0))),
                             1u));
        v5 += 16;
      }
      while ( v5 != (char *)&glotv3::Utils::s_WithGenerator[220] );
      glotv3::Utils::s_WithGenerator[220] = ((glotv3::Utils::s_WithGenerator[220] & 0x80000000
                                            | glotv3::Utils::s_WithGenerator[221] & 0x7FFFFFFF) >> 1)
                                          ^ glotv3::Utils::s_WithGenerator[617]
                                          ^ (-1727483681 * (glotv3::Utils::s_WithGenerator[221] & 1));
      glotv3::Utils::s_WithGenerator[221] = ((glotv3::Utils::s_WithGenerator[222] & 0x7FFFFFFF
                                            | glotv3::Utils::s_WithGenerator[221] & 0x80000000) >> 1)
                                          ^ glotv3::Utils::s_WithGenerator[618]
                                          ^ (-1727483681 * (glotv3::Utils::s_WithGenerator[222] & 1));
      glotv3::Utils::s_WithGenerator[222] = ((glotv3::Utils::s_WithGenerator[222] & 0x80000000
                                            | glotv3::Utils::s_WithGenerator[223] & 0x7FFFFFFF) >> 1)
                                          ^ glotv3::Utils::s_WithGenerator[619]
                                          ^ (-1727483681 * (glotv3::Utils::s_WithGenerator[223] & 1));
      glotv3::Utils::s_WithGenerator[223] = ((glotv3::Utils::s_WithGenerator[223] & 0x80000000
                                            | glotv3::Utils::s_WithGenerator[224] & 0x7FFFFFFF) >> 1)
                                          ^ glotv3::Utils::s_WithGenerator[620]
                                          ^ (-1727483681 * (glotv3::Utils::s_WithGenerator[224] & 1));
      glotv3::Utils::s_WithGenerator[224] = ((glotv3::Utils::s_WithGenerator[224] & 0x80000000
                                            | glotv3::Utils::s_WithGenerator[225] & 0x7FFFFFFF) >> 1)
                                          ^ glotv3::Utils::s_WithGenerator[621]
                                          ^ (-1727483681 * (glotv3::Utils::s_WithGenerator[225] & 1));
      glotv3::Utils::s_WithGenerator[225] = ((glotv3::Utils::s_WithGenerator[225] & 0x80000000
                                            | glotv3::Utils::s_WithGenerator[226] & 0x7FFFFFFF) >> 1)
                                          ^ glotv3::Utils::s_WithGenerator[622]
                                          ^ (-1727483681 * (glotv3::Utils::s_WithGenerator[226] & 1));
      glotv3::Utils::s_WithGenerator[226] = ((glotv3::Utils::s_WithGenerator[226] & 0x80000000
                                            | glotv3::Utils::s_WithGenerator[227] & 0x7FFFFFFF) >> 1)
                                          ^ glotv3::Utils::s_WithGenerator[623]
                                          ^ (-1727483681 * (glotv3::Utils::s_WithGenerator[227] & 1));
      v7 = (char *)&glotv3::Utils::s_WithGenerator[227];
      do
      {
        v8 = *(__m128i *)(v7 + 4);
        v9 = _mm_and_si128(v8, G4_BITCAST<__m128i>(xmmword_1C7C740));
        *(__m128i *)v7 = _mm_xor_si128(
                           _mm_xor_si128(
                             _mm_unpacklo_epi32(
                               _mm_shuffle_epi32(_mm_mul_epu32(v9, G4_BITCAST<__m128i>(xmmword_1C7CB90)), 8),
                               _mm_shuffle_epi32(
                                 _mm_mul_epu32(_mm_srli_si128(v9, 4), _mm_srli_si128(G4_BITCAST<__m128i>(xmmword_1C7CB90), 4)),
                                 8)),
                             *(__m128i *)(v7 - 908)),
                           _mm_srli_epi32(
                             _mm_or_si128(
                               _mm_and_si128(v8, G4_BITCAST<__m128i>(xmmword_1C7C250)),
                               _mm_and_si128(*(__m128i *)v7, G4_BITCAST<__m128i>(xmmword_1C7C2A0))),
                             1u));
        v7 += 16;
      }
      while ( v7 != (char *)&glotv3::Utils::s_WithGenerator[623] );
      v2 = glotv3::Utils::s_WithGenerator[0];
      v1 = 1;
      glotv3::Utils::s_WithGenerator[623] = ((glotv3::Utils::s_WithGenerator[623] & 0x80000000
                                            | glotv3::Utils::s_WithGenerator[0] & 0x7FFFFFFF) >> 1)
                                          ^ glotv3::Utils::s_WithGenerator[396]
                                          ^ (-1727483681 * (glotv3::Utils::s_WithGenerator[0] & 1));
    }
    else
    {
      v2 = glotv3::Utils::s_WithGenerator[v1++];
    }
    v3 = v2 ^ (v2 >> 11) ^ ((v2 ^ (v2 >> 11)) << 7) & 0x9D2C5680;
    v4 = (v3 ^ (v3 << 15) & 0xEFC60000 ^ (uint64_t)((v3 ^ (v3 << 15) & 0xEFC60000) >> 18)) / v25;
  }
  while ( v24 < v4 );
  glotv3::Utils::s_WithGenerator[624] = v1;
  if ( v23 >= 0 )
    goto LABEL_17;
LABEL_20:
  v14 = v23;
  v23 += v4;
  v15 = ~v14;
  if ( v15 >= v4 )
    return v23;
  return v4 + ~v15;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Utils::GetUUID  (binary VA: 0x1331040)
// Original: glotv3::Utils::GetUUID
// ----------------------------------------------------------------------------
glotv3::Utils::Self * glotv3::Utils::GetUUID(glotv3::Utils::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  unsigned int *v7;
  unsigned int v8;
  unsigned int v9;
  unsigned int v10;
  unsigned int v11;
  unsigned int v12;
  int *v13;
  int v14;
  __m128i *v15;
  __m128i *v16;
  __m128i *v17;
  unsigned int v18;
  __m128i *v19;
  __m128i v20;
  __m128i v21;
  __m128i v22;
  __m128i v23;
  int v24;
  int *v25;
  int v26;
  bool v27;
  unsigned int v28;
  unsigned int v29;
  unsigned int v30;
  unsigned int v31;
  int v32;
  int v33;
  int *v34;
  __m128i *v35;
  __m128i *v36;
  __m128i *v37;
  __m128i *v38;
  unsigned int v39;
  __m128i v40;
  __m128i v41;
  __m128i v42;
  __m128i v43;
  int v44;
  int *v45;
  int v46;
  int v47;
  unsigned int v48;
  int v49;
  unsigned int v50;
  int v51;
  int v52;
  int v53;
  unsigned int *v54;
  unsigned int v55;
  unsigned int v56;
  unsigned int v57;
  unsigned int v58;
  unsigned int v59;
  int *v60;
  int v61;
  __m128i *v62;
  __m128i *v63;
  __m128i *v64;
  unsigned int v65;
  __m128i *v66;
  __m128i v67;
  __m128i v68;
  __m128i v69;
  __m128i v70;
  int v71;
  int *v72;
  int v73;
  unsigned int v74;
  unsigned int v75;
  unsigned int v76;
  unsigned int v77;
  int v78;
  int v79;
  int *v80;
  __m128i *v81;
  __m128i *v82;
  __m128i *v83;
  __m128i *v84;
  __m128i v85;
  __m128i v86;
  __m128i v87;
  __m128i v88;
  int v89;
  int *v90;
  int v91;
  int v92;
  unsigned int v93;
  int v94;
  unsigned int *v95;
  unsigned int v96;
  unsigned int v97;
  char *v98;
  int v99;
  int (**v100)(int);
  int v101;
  unsigned int v102;
  int v103;
  uint8_t *v104;
  char v105;
  uint8_t *v106;
  char v107;
  uint32_t *v108;
  int v109;
  int v110;
  int v111;
  int v112;
  char *v114;
  int v115;
  char *v116;
  int k;
  int (**v118)(int);
  char *v119;
  char *v120;
  uint8_t *v121;
  int v122;
  char v123;
  int v124;
  uint8_t *v125;
  char v126;
  int m;
  uint8_t *v128;
  char v129;
  int *v130;
  int v131;
  int j;
  __m128i *v133;
  __m128i *v134;
  __m128i *v135;
  __m128i *v136;
  unsigned int v137;
  __m128i v138;
  __m128i v139;
  __m128i v140;
  __m128i v141;
  int v142;
  int *v143;
  int v144;
  unsigned int v145;
  unsigned int v146;
  unsigned int v147;
  unsigned int v148;
  int v149;
  int v150;
  int *v151;
  __m128i *v152;
  __m128i *v153;
  __m128i *v154;
  __m128i *v155;
  unsigned int v156;
  __m128i v157;
  __m128i v158;
  __m128i v159;
  __m128i v160;
  int v161;
  int *v162;
  int v163;
  int *v164;
  int v165;
  int i;
  __m128i *v167;
  __m128i *v168;
  __m128i *v169;
  __m128i *v170;
  unsigned int v171;
  __m128i v172;
  __m128i v173;
  __m128i v174;
  __m128i v175;
  int v176;
  int *v177;
  int v178;
  unsigned int v179;
  unsigned int v180;
  unsigned int v181;
  unsigned int v182;
  unsigned int v183;
  int v184;
  int v185;
  int *v186;
  __m128i *v187;
  __m128i *v188;
  __m128i *v189;
  __m128i *v190;
  unsigned int v191;
  __m128i v192;
  __m128i v193;
  __m128i v194;
  __m128i v195;
  int v196;
  int *v197;
  int v198;
  int v199;
  char *v200;
  char *v201;
  int v202;
  int v203;
  int v204;
  unsigned int v205;
  unsigned int v206;
  unsigned int v207;
  int v208;
  int v209;
  unsigned int v210;
  int v211;
  int v212;
  int v213;
  uint8_t *v214;
  unsigned int *v215;
  unsigned int v216;
  int v217;
  unsigned int v218;
  unsigned int v219;
  int v220;
  unsigned int v221;
  unsigned int v222;
  unsigned int v223;
  unsigned int v224;
  unsigned int v225;
  unsigned int v226;
  char v227;
  unsigned int v228;
  unsigned int v229;
  unsigned int v230;
  unsigned int v231;
  unsigned int v232;
  unsigned int v233;
  unsigned int v234;
  char v235;
  unsigned int v236;
  unsigned int v237;
  unsigned int v238;
  unsigned int *v239;
  char v240;
  int v241;
  int v242;
  unsigned int v243;
  int v244;
  unsigned int v245;
  int v246;
  int v247;
  char v248;
  unsigned int v249;
  int v250;
  int v251;
  unsigned int v252;
  int v253;
  int v254;
  unsigned int v255;
  int v256;
  unsigned int v257;
  int v258;
  unsigned int v259;
  unsigned int v260;
  int v261;
  char *v262;
  int v263;
  unsigned int v264;
  int v265;
  int v266;
  unsigned int v267;
  int v268;
  char lockErrAllocTag;
  char outCh;
  char unlockErrAllocTag;
  char rangeDummy;
  int v271;
  int v272;
  uint32_t v273[4];
  uint8_t uuidBytes[16];
  uint32_t v278[5];
  uint32_t v279[7];
  struct StdOStringStream {
    int (**vptr_ostream)(int);
    uint32_t sb_head[4];
    void *pbase;
    int pptr;
    int epptr;
    uint32_t sb_locale_mode[2];
    uint32_t *sb_str;
    uint32_t ios_base[29];
    char ios_fill;
    char ios_fill_init;
    int ios_streambuf;
    int ios_ctype;
    int ios_num_put;
    int ios_num_get;
  };
  static_assert(sizeof(StdOStringStream) == 180, "StdOStringStream size");
  static_assert(offsetof(StdOStringStream, ios_base) == 44, "StdOStringStream ios offset");
  StdOStringStream oss;

  do
    v1 = pthread_mutex_lock((pthread_mutex_t *)&glotv3::Utils::s_GetUUIDMutex);
  while ( v1 == 4 );
  v4 = v1;
  if ( v1 != 0 )
  {
    v203 = (int)(uintptr_t)(sub_18F81E0(v3, v2));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v271), "boost: mutex lock failed in pthread_mutex_lock", (int)(uintptr_t)(&lockErrAllocTag));
    sub_19042E0(v278, &v271);
    g4_std::string::Destroy(&v271);
    v278[2] = v4;
    v278[3] = v203;
    v278[4] = (uint32_t)(uintptr_t)(&dword_213B814);
    v278[0] = ((uint32_t)(uintptr_t)&off_20495E0);
    std::terminate();
  }
  v215 = (unsigned int *)(*(uint8_t **)unk_2117448);
  v210 = (unsigned int)(uintptr_t)((*(uint8_t **)unk_211744C));
  v5 = (*(uint8_t **)unk_2117450) - (*(uint8_t **)unk_211744C);
  v206 = (*(uint8_t **)unk_2117450) - (*(uint8_t **)unk_211744C);
  if ( (*(uint8_t **)unk_2117450) != (*(uint8_t **)unk_211744C) )
  {
    if ( v5 == -1 )
    {
      v47 = *(uint32_t *)((*(uint8_t **)unk_2117448) + 2496);
      if ( v47 == 624 )
      {
        v223 = -((uint8_t)((*(const int *)&unk_2117448) &0xF) >> 2) &3;
        if ( v223 != 0 )
        {
          v164 = (int *)((*(uint8_t **)unk_2117448) + 4);
          v165 = **(uint32_t **)unk_2117448;
          for ( i = 0; ; ++i )
          {
            v252 = v165 & 0x80000000;
            v165 = *v164;
            v266 = i + 1;
            *(v164 - 1) = ((v252 | *v164 & 0x7FFFFFFF) >> 1) ^ v164[396] ^ (-1727483681 * (*v164 & 1));
            ++v164;
            if ( v223 <= i + 1 )
              break;
          }
          v253 = 221 - i;
        }
        else
        {
          v253 = 222;
          v266 = 0;
        }
        v236 = (222 - v223) >> 2;
        v241 = 4 * v236;
        if ( 4 * v236 == 0 )
          goto LABEL_166;
        v167 = (__m128i *)&v215[v223];
        v168 = (__m128i *)((char *)g4_m128_ptr<int64_t>(*(v167)) + 4);
        v169 = v167;
        v170 = (__m128i *)((char *)v167 + 1588);
        v171 = 0;
        do
        {
          v172 = _mm_and_si128(*v168, G4_BITCAST<__m128i>(xmmword_1C7C250));
          v173 = _mm_and_si128(*v168, G4_BITCAST<__m128i>(xmmword_1C7C740));
          ++v171;
          ++v168;
          v174 = _mm_xor_si128(
                   _mm_unpacklo_epi32(
                     _mm_shuffle_epi32(_mm_mul_epu32(v173, G4_BITCAST<__m128i>(xmmword_1C7CB90)), 8),
                     _mm_shuffle_epi32(
                       _mm_mul_epu32(_mm_srli_si128(G4_BITCAST<__m128i>(xmmword_1C7CB90), 4), _mm_srli_si128(v173, 4)),
                       8)),
                   *v170++);
          v175 = *v167++;
          *v169++ = _mm_xor_si128(
                      v174,
                      _mm_srli_epi32(_mm_or_si128(v172, _mm_and_si128(v175, G4_BITCAST<__m128i>(xmmword_1C7C2A0))), 1u));
        }
        while ( v171 < v236 );
        v266 += v241;
        v253 -= v241;
        if ( 222 - v223 != v241 )
        {
LABEL_166:
          v176 = v215[v266];
          v177 = (int *)&v215[v266 + 1];
          do
          {
            v178 = v176;
            v176 = *v177;
            v27 = v253-- == 1;
            *(v177 - 1) = ((v178 & 0x80000000 | *v177 & 0x7FFFFFFF) >> 1) ^ v177[396] ^ (-1727483681 * (*v177 & 1));
            ++v177;
          }
          while ( !v27 );
        }
        v179 = v215[224];
        v180 = v215[223];
        v215[222] = ((v215[222] & 0x80000000 | v180 & 0x7FFFFFFF) >> 1) ^ v215[619] ^ (-1727483681 * (v180 & 1));
        v181 = v215[225];
        v215[223] = ((v179 & 0x7FFFFFFF | v180 & 0x80000000) >> 1) ^ v215[620] ^ (-1727483681 * (v179 & 1));
        v182 = v181 & 0x7FFFFFFF | v179 & 0x80000000;
        v183 = v215[226];
        v215[224] = (v182 >> 1) ^ v215[621] ^ (-1727483681 * (v181 & 1));
        v215[225] = ((v183 & 0x7FFFFFFF | v181 & 0x80000000) >> 1) ^ v215[622] ^ (-1727483681 * (v183 & 1));
        v184 = v215[227];
        v215[226] = ((v184 & 0x7FFFFFFF | v183 & 0x80000000) >> 1) ^ v215[623] ^ (-1727483681 * (v184 & 1));
        v224 = -((uint8_t)(((uint8_t)(uintptr_t)v215 - 116) & 0xF) >> 2) & 3;
        if ( v224 != 0 )
        {
          v185 = 227;
          v186 = (int *)(v215 + 228);
          while ( 1 )
          {
            v267 = v184 & 0x80000000;
            v254 = v185 + 1;
            v184 = *v186;
            *(v186 - 1) = ((v267 | *v186 & 0x7FFFFFFF) >> 1) ^ *(v186 - 228) ^ (-1727483681 * (*v186 & 1));
            ++v186;
            if ( v185 - 226 >= v224 )
              break;
            ++v185;
          }
          v268 = 622 - v185;
        }
        else
        {
          v268 = 396;
          v254 = 227;
        }
        v237 = (396 - v224) >> 2;
        v242 = 4 * v237;
        if ( 4 * v237 == 0 )
          goto LABEL_177;
        v187 = (__m128i *)&v215[v224 + 227];
        v188 = (__m128i *)&v215[v224 + 228];
        v189 = v187;
        v190 = (__m128i *)&v215[v224];
        v191 = 0;
        do
        {
          v192 = _mm_and_si128(*v188, G4_BITCAST<__m128i>(xmmword_1C7C250));
          v193 = _mm_and_si128(*v188, G4_BITCAST<__m128i>(xmmword_1C7C740));
          ++v191;
          ++v188;
          v194 = _mm_xor_si128(
                   _mm_unpacklo_epi32(
                     _mm_shuffle_epi32(_mm_mul_epu32(v193, G4_BITCAST<__m128i>(xmmword_1C7CB90)), 8),
                     _mm_shuffle_epi32(
                       _mm_mul_epu32(_mm_srli_si128(G4_BITCAST<__m128i>(xmmword_1C7CB90), 4), _mm_srli_si128(v193, 4)),
                       8)),
                   *v190++);
          v195 = *v187++;
          *v189++ = _mm_xor_si128(
                      v194,
                      _mm_srli_epi32(_mm_or_si128(v192, _mm_and_si128(v195, G4_BITCAST<__m128i>(xmmword_1C7C2A0))), 1u));
        }
        while ( v191 < v237 );
        v254 += v242;
        v268 -= v242;
        if ( 396 - v224 != v242 )
        {
LABEL_177:
          v196 = v215[v254];
          v197 = (int *)&v215[v254 + 1];
          do
          {
            v198 = v196;
            v196 = *v197;
            v27 = v268-- == 1;
            *(v197 - 1) = ((v198 & 0x80000000 | *v197 & 0x7FFFFFFF) >> 1) ^ *(v197 - 228) ^ (-1727483681 * (*v197 & 1));
            ++v197;
          }
          while ( !v27 );
        }
        v48 = *v215;
        v215[623] = ((v215[623] & 0x80000000 | *v215 & 0x7FFFFFFF) >> 1) ^ v215[396] ^ (-1727483681 * (*v215 & 1));
        v49 = 1;
      }
      else
      {
        v48 = *(uint32_t *)((*(uint8_t **)unk_2117448) + 4 * v47);
        v49 = v47 + 1;
      }
      v215[624] = v49;
      v50 = v48 ^ (v48 >> 11) ^ ((v48 ^ (v48 >> 11)) << 7) & 0x9D2C5680;
      v210 += v50 ^ (v50 << 15) & 0xEFC60000 ^ ((v50 ^ (v50 << 15) & 0xEFC60000) >> 18);
    }
    else
    {
      v238 = 0xFFFFFFFF / (v5 + 1) + (v5 == 0xFFFFFFFF % (v5 + 1));
      v6 = *(uint32_t *)((*(uint8_t **)unk_2117448) + 2496);
      v218 = -((uint8_t)((*(const int *)&unk_2117448) &0xF) >> 2) &3;
      do
      {
        if ( v6 == 624 )
        {
          if ( v218 != 0 )
          {
            v11 = 0;
            v12 = *v215;
            v13 = (int *)(v215 + 1);
            do
            {
              v255 = v12 & 0x80000000;
              v243 = v11 + 1;
              v12 = *v13;
              *(v13 - 1) = ((v255 | *v13 & 0x7FFFFFFF) >> 1) ^ v13[396] ^ (-1727483681 * (*v13 & 1));
              v14 = 221 - v11;
              v11 = v243;
              ++v13;
            }
            while ( v218 > v243 );
            v256 = v14;
          }
          else
          {
            v256 = 222;
            v243 = 0;
          }
          v230 = (222 - v218) >> 2;
          v213 = 4 * v230;
          if ( 4 * v230 == 0 )
            goto LABEL_17;
          v15 = (__m128i *)&v215[v218];
          v16 = (__m128i *)((char *)v15 + 1588);
          v17 = (__m128i *)((char *)g4_m128_ptr<int64_t>(*(v15)) + 4);
          v18 = 0;
          v19 = v15;
          do
          {
            v20 = _mm_and_si128(*v17, G4_BITCAST<__m128i>(xmmword_1C7C250));
            v21 = _mm_and_si128(*v17, G4_BITCAST<__m128i>(xmmword_1C7C740));
            ++v18;
            ++v17;
            v22 = _mm_xor_si128(
                    _mm_unpacklo_epi32(
                      _mm_shuffle_epi32(_mm_mul_epu32(v21, G4_BITCAST<__m128i>(xmmword_1C7CB90)), 8),
                      _mm_shuffle_epi32(
                        _mm_mul_epu32(_mm_srli_si128(v21, 4), _mm_srli_si128(G4_BITCAST<__m128i>(xmmword_1C7CB90), 4)),
                        8)),
                    *v16++);
            v23 = *v15++;
            *v19++ = _mm_xor_si128(
                       v22,
                       _mm_srli_epi32(_mm_or_si128(v20, _mm_and_si128(v23, G4_BITCAST<__m128i>(xmmword_1C7C2A0))), 1u));
          }
          while ( v18 < v230 );
          v243 += v213;
          v256 -= v213;
          if ( 222 - v218 != v213 )
          {
LABEL_17:
            v24 = v215[v243];
            v25 = (int *)&v215[v243 + 1];
            do
            {
              v26 = v24;
              v24 = *v25;
              v27 = v256-- == 1;
              *(v25 - 1) = ((v26 & 0x80000000 | *v25 & 0x7FFFFFFF) >> 1) ^ v25[396] ^ (-1727483681 * (*v25 & 1));
              ++v25;
            }
            while ( !v27 );
          }
          v28 = v215[223] & 0x80000000;
          v215[222] = ((v215[222] & 0x80000000 | v215[223] & 0x7FFFFFFF) >> 1)
                    ^ v215[619]
                    ^ (-1727483681 * (v215[223] & 1));
          v29 = v215[224];
          v215[223] = ((v28 | v29 & 0x7FFFFFFF) >> 1) ^ v215[620] ^ (-1727483681 * (v29 & 1));
          v30 = v215[225];
          v215[224] = ((v29 & 0x80000000 | v30 & 0x7FFFFFFF) >> 1) ^ v215[621] ^ (-1727483681 * (v30 & 1));
          v31 = v215[226];
          v215[225] = ((v30 & 0x80000000 | v31 & 0x7FFFFFFF) >> 1) ^ v215[622] ^ (-1727483681 * (v31 & 1));
          v32 = v215[227];
          v215[226] = ((v31 & 0x80000000 | v32 & 0x7FFFFFFF) >> 1) ^ v215[623] ^ (-1727483681 * (v32 & 1));
          v231 = -((uint8_t)(((uint8_t)(uintptr_t)v215 - 116) & 0xF) >> 2) & 3;
          if ( v231 != 0 )
          {
            v33 = 227;
            v34 = (int *)(v215 + 228);
            while ( 1 )
            {
              v257 = v32 & 0x80000000;
              v32 = *v34;
              v244 = v33 + 1;
              *(v34 - 1) = ((v257 | *v34 & 0x7FFFFFFF) >> 1) ^ *(v34 - 228) ^ (-1727483681 * (*v34 & 1));
              ++v34;
              if ( v231 <= v33 - 226 )
                break;
              ++v33;
            }
            v258 = 622 - v33;
          }
          else
          {
            v258 = 396;
            v244 = 227;
          }
          v225 = (396 - v231) >> 2;
          v211 = 4 * v225;
          if ( 4 * v225 == 0 )
            goto LABEL_28;
          v35 = (__m128i *)&v215[v231 + 227];
          v36 = (__m128i *)&v215[v231 + 228];
          v37 = v35;
          v38 = (__m128i *)&v215[v231];
          v39 = 0;
          do
          {
            v40 = _mm_and_si128(*v36, G4_BITCAST<__m128i>(xmmword_1C7C250));
            v41 = _mm_and_si128(*v36, G4_BITCAST<__m128i>(xmmword_1C7C740));
            ++v39;
            ++v36;
            v42 = _mm_xor_si128(
                    _mm_unpacklo_epi32(
                      _mm_shuffle_epi32(_mm_mul_epu32(v41, G4_BITCAST<__m128i>(xmmword_1C7CB90)), 8),
                      _mm_shuffle_epi32(
                        _mm_mul_epu32(_mm_srli_si128(v41, 4), _mm_srli_si128(G4_BITCAST<__m128i>(xmmword_1C7CB90), 4)),
                        8)),
                    *v38++);
            v43 = *v35++;
            *v37++ = _mm_xor_si128(
                       v42,
                       _mm_srli_epi32(_mm_or_si128(v40, _mm_and_si128(v43, G4_BITCAST<__m128i>(xmmword_1C7C2A0))), 1u));
          }
          while ( v39 < v225 );
          v244 += v211;
          v258 -= v211;
          if ( 396 - v231 != v211 )
          {
LABEL_28:
            v44 = v215[v244];
            v45 = (int *)&v215[v244 + 1];
            do
            {
              v46 = v44;
              v44 = *v45;
              v27 = v258-- == 1;
              *(v45 - 1) = ((v46 & 0x80000000 | *v45 & 0x7FFFFFFF) >> 1) ^ *(v45 - 228) ^ (-1727483681 * (*v45 & 1));
              ++v45;
            }
            while ( !v27 );
          }
          v8 = *v215;
          v7 = v215;
          v6 = 1;
          v215[623] = ((v215[623] & 0x80000000 | *v215 & 0x7FFFFFFF) >> 1) ^ v215[396] ^ (-1727483681 * (*v215 & 1));
        }
        else
        {
          v7 = v215;
          v8 = v215[v6++];
        }
        v7[624] = v6;
        v9 = v8 ^ (v8 >> 11) ^ ((v8 ^ (v8 >> 11)) << 7) & 0x9D2C5680;
        v10 = (v9 ^ (v9 << 15) & 0xEFC60000 ^ (uint64_t)((v9 ^ (v9 << 15) & 0xEFC60000) >> 18)) / v238;
      }
      while ( v206 < v10 );
      v210 += v10;
    }
  }
  v214 = uuidBytes;
  v51 = 0;
  while ( 1 )
  {
    *v214 = (uint8_t)(v210 >> (((8 * v51)) & 31));
    ++v214;
    if ( v214 == uuidBytes + sizeof(uuidBytes) )
      break;
    if ( ++v51 == 4 )
    {
      v239 = (unsigned int *)(*(uint8_t **)unk_2117448);
      v210 = (unsigned int)(uintptr_t)((*(uint8_t **)unk_211744C));
      v52 = (*(uint8_t **)unk_2117450) - (*(uint8_t **)unk_211744C);
      v205 = (*(uint8_t **)unk_2117450) - (*(uint8_t **)unk_211744C);
      if ( (*(uint8_t **)unk_2117450) == (*(uint8_t **)unk_211744C) )
        goto LABEL_68;
      if ( v52 == -1 )
      {
        v92 = *(uint32_t *)((*(uint8_t **)unk_2117448) + 2496);
        if ( v92 == 624 )
        {
          v221 = -((uint8_t)((*(const int *)&unk_2117448) &0xF) >> 2) &3;
          if ( v221 != 0 )
          {
            v130 = (int *)((*(uint8_t **)unk_2117448) + 4);
            v131 = **(uint32_t **)unk_2117448;
            for ( j = 0; ; ++j )
            {
              v249 = v131 & 0x80000000;
              v131 = *v130;
              v263 = j + 1;
              *(v130 - 1) = ((v249 | *v130 & 0x7FFFFFFF) >> 1) ^ v130[396] ^ (-1727483681 * (*v130 & 1));
              ++v130;
              if ( v221 <= j + 1 )
                break;
            }
            v250 = 221 - j;
          }
          else
          {
            v250 = 222;
            v263 = 0;
          }
          v228 = (222 - v221) >> 2;
          v208 = 4 * v228;
          if ( 4 * v228 == 0 )
            goto LABEL_142;
          v133 = (__m128i *)&v239[v221];
          v134 = (__m128i *)((char *)g4_m128_ptr<int64_t>(*(v133)) + 4);
          v135 = v133;
          v136 = (__m128i *)((char *)v133 + 1588);
          v137 = 0;
          do
          {
            v138 = _mm_and_si128(*v134, G4_BITCAST<__m128i>(xmmword_1C7C250));
            v139 = _mm_and_si128(G4_BITCAST<__m128i>(xmmword_1C7C740), *v134);
            ++v137;
            ++v134;
            v140 = _mm_xor_si128(
                     _mm_unpacklo_epi32(
                       _mm_shuffle_epi32(_mm_mul_epu32(v139, G4_BITCAST<__m128i>(xmmword_1C7CB90)), 8),
                       _mm_shuffle_epi32(
                         _mm_mul_epu32(_mm_srli_si128(G4_BITCAST<__m128i>(xmmword_1C7CB90), 4), _mm_srli_si128(v139, 4)),
                         8)),
                     *v136++);
            v141 = *v133++;
            *v135++ = _mm_xor_si128(
                        v140,
                        _mm_srli_epi32(_mm_or_si128(v138, _mm_and_si128(v141, G4_BITCAST<__m128i>(xmmword_1C7C2A0))), 1u));
          }
          while ( v137 < v228 );
          v263 += v208;
          v250 -= v208;
          if ( 222 - v221 != v208 )
          {
LABEL_142:
            v142 = v239[v263];
            v143 = (int *)&v239[v263 + 1];
            do
            {
              v144 = v142;
              v142 = *v143;
              v27 = v250-- == 1;
              *(v143 - 1) = ((v144 & 0x80000000 | *v143 & 0x7FFFFFFF) >> 1) ^ v143[396] ^ (-1727483681 * (*v143 & 1));
              ++v143;
            }
            while ( !v27 );
          }
          v145 = v239[223] & 0x80000000;
          v239[222] = ((v239[222] & 0x80000000 | v239[223] & 0x7FFFFFFF) >> 1)
                    ^ v239[619]
                    ^ (-1727483681 * (v239[223] & 1));
          v146 = v239[224];
          v239[223] = ((v145 | v146 & 0x7FFFFFFF) >> 1) ^ v239[620] ^ (-1727483681 * (v146 & 1));
          v147 = v239[225];
          v148 = v239[226];
          v239[224] = ((v146 & 0x80000000 | v147 & 0x7FFFFFFF) >> 1) ^ v239[621] ^ (-1727483681 * (v147 & 1));
          v239[225] = ((v147 & 0x80000000 | v148 & 0x7FFFFFFF) >> 1) ^ v239[622] ^ (-1727483681 * (v148 & 1));
          v149 = v239[227];
          v239[226] = ((v148 & 0x80000000 | v149 & 0x7FFFFFFF) >> 1) ^ v239[623] ^ (-1727483681 * (v149 & 1));
          v222 = -((uint8_t)(((uint8_t)(uintptr_t)v239 - 116) & 0xF) >> 2) & 3;
          if ( v222 != 0 )
          {
            v150 = 227;
            v151 = (int *)(v239 + 228);
            while ( 1 )
            {
              v264 = v149 & 0x80000000;
              v251 = v150 + 1;
              v149 = *v151;
              *(v151 - 1) = ((v264 | *v151 & 0x7FFFFFFF) >> 1) ^ *(v151 - 228) ^ (-1727483681 * (*v151 & 1));
              ++v151;
              if ( v150 - 226 >= v222 )
                break;
              ++v150;
            }
            v265 = 622 - v150;
          }
          else
          {
            v265 = 396;
            v251 = 227;
          }
          v229 = (396 - v222) >> 2;
          v209 = 4 * v229;
          if ( 4 * v229 == 0 )
            goto LABEL_153;
          v152 = (__m128i *)&v239[v222 + 227];
          v153 = (__m128i *)&v239[v222 + 228];
          v154 = v152;
          v155 = (__m128i *)&v239[v222];
          v156 = 0;
          do
          {
            v157 = _mm_and_si128(*v153, G4_BITCAST<__m128i>(xmmword_1C7C250));
            v158 = _mm_and_si128(G4_BITCAST<__m128i>(xmmword_1C7C740), *v153);
            ++v156;
            ++v153;
            v159 = _mm_xor_si128(
                     _mm_unpacklo_epi32(
                       _mm_shuffle_epi32(_mm_mul_epu32(v158, G4_BITCAST<__m128i>(xmmword_1C7CB90)), 8),
                       _mm_shuffle_epi32(
                         _mm_mul_epu32(_mm_srli_si128(G4_BITCAST<__m128i>(xmmword_1C7CB90), 4), _mm_srli_si128(v158, 4)),
                         8)),
                     *v155++);
            v160 = *v152++;
            *v154++ = _mm_xor_si128(
                        v159,
                        _mm_srli_epi32(_mm_or_si128(v157, _mm_and_si128(v160, G4_BITCAST<__m128i>(xmmword_1C7C2A0))), 1u));
          }
          while ( v229 > v156 );
          v251 += v209;
          v265 -= v209;
          if ( v209 != 396 - v222 )
          {
LABEL_153:
            v161 = v239[v251];
            v162 = (int *)&v239[v251 + 1];
            do
            {
              v163 = v161;
              v161 = *v162;
              v27 = v265-- == 1;
              *(v162 - 1) = ((v163 & 0x80000000 | *v162 & 0x7FFFFFFF) >> 1)
                          ^ *(v162 - 228)
                          ^ (-1727483681 * (*v162 & 1));
              ++v162;
            }
            while ( !v27 );
          }
          v93 = *v239;
          v95 = v239;
          v239[623] = ((v239[623] & 0x80000000 | *v239 & 0x7FFFFFFF) >> 1) ^ v239[396] ^ (-1727483681 * (*v239 & 1));
          v94 = 1;
        }
        else
        {
          v93 = *(uint32_t *)((*(uint8_t **)unk_2117448) + 4 * v92);
          v94 = v92 + 1;
          v95 = (unsigned int *)(*(uint8_t **)unk_2117448);
        }
        v95[624] = v94;
        v96 = v93 ^ (v93 >> 11) ^ ((v93 ^ (v93 >> 11)) << 7) & 0x9D2C5680;
        v210 += v96 ^ (v96 << 15) & 0xEFC60000 ^ ((v96 ^ (v96 << 15) & 0xEFC60000) >> 18);
LABEL_68:
        v51 = 0;
      }
      else
      {
        v53 = *(uint32_t *)((*(uint8_t **)unk_2117448) + 2496);
        v207 = 0xFFFFFFFF / (v52 + 1) + (v52 == 0xFFFFFFFF % (v52 + 1));
        v219 = -((uint8_t)((*(const int *)&unk_2117448) &0xF) >> 2) &3;
        do
        {
          if ( v53 == 624 )
          {
            if ( v219 != 0 )
            {
              v58 = 0;
              v59 = *v239;
              v60 = (int *)(v239 + 1);
              do
              {
                v245 = v59 & 0x80000000;
                v259 = v58 + 1;
                v59 = *v60;
                *(v60 - 1) = ((v245 | *v60 & 0x7FFFFFFF) >> 1) ^ v60[396] ^ (-1727483681 * (*v60 & 1));
                v61 = 221 - v58;
                v58 = v259;
                ++v60;
              }
              while ( v219 > v259 );
              v246 = v61;
            }
            else
            {
              v246 = 222;
              v259 = 0;
            }
            v232 = (222 - v219) >> 2;
            v204 = 4 * v232;
            if ( 4 * v232 == 0 )
              goto LABEL_51;
            v62 = (__m128i *)&v239[v219];
            v63 = (__m128i *)((char *)v62 + 1588);
            v64 = (__m128i *)((char *)g4_m128_ptr<int64_t>(*(v62)) + 4);
            v65 = 0;
            v66 = v62;
            do
            {
              v67 = _mm_and_si128(*v64, G4_BITCAST<__m128i>(xmmword_1C7C250));
              v68 = _mm_and_si128(G4_BITCAST<__m128i>(xmmword_1C7C740), *v64);
              ++v65;
              ++v64;
              v69 = _mm_xor_si128(
                      _mm_unpacklo_epi32(
                        _mm_shuffle_epi32(_mm_mul_epu32(v68, G4_BITCAST<__m128i>(xmmword_1C7CB90)), 8),
                        _mm_shuffle_epi32(
                          _mm_mul_epu32(_mm_srli_si128(G4_BITCAST<__m128i>(xmmword_1C7CB90), 4), _mm_srli_si128(v68, 4)),
                          8)),
                      *v63++);
              v70 = *v62++;
              *v66++ = _mm_xor_si128(
                         v69,
                         _mm_srli_epi32(_mm_or_si128(v67, _mm_and_si128(v70, G4_BITCAST<__m128i>(xmmword_1C7C2A0))), 1u));
            }
            while ( v65 < v232 );
            v259 += v204;
            v246 -= v204;
            if ( 222 - v219 != v204 )
            {
LABEL_51:
              v71 = v239[v259];
              v72 = (int *)&v239[v259 + 1];
              do
              {
                v73 = v71;
                v71 = *v72;
                v27 = v246-- == 1;
                *(v72 - 1) = ((v73 & 0x80000000 | *v72 & 0x7FFFFFFF) >> 1) ^ v72[396] ^ (-1727483681 * (*v72 & 1));
                ++v72;
              }
              while ( !v27 );
            }
            v74 = v239[223] & 0x80000000;
            v239[222] = ((v239[222] & 0x80000000 | v239[223] & 0x7FFFFFFF) >> 1)
                      ^ v239[619]
                      ^ (-1727483681 * (v239[223] & 1));
            v75 = v239[224];
            v239[223] = ((v74 | v75 & 0x7FFFFFFF) >> 1) ^ v239[620] ^ (-1727483681 * (v75 & 1));
            v76 = v239[225];
            v239[224] = ((v75 & 0x80000000 | v76 & 0x7FFFFFFF) >> 1) ^ v239[621] ^ (-1727483681 * (v76 & 1));
            v77 = v239[226];
            v239[225] = ((v76 & 0x80000000 | v77 & 0x7FFFFFFF) >> 1) ^ v239[622] ^ (-1727483681 * (v77 & 1));
            v78 = v239[227];
            v239[226] = ((v77 & 0x80000000 | v78 & 0x7FFFFFFF) >> 1) ^ v239[623] ^ (-1727483681 * (v78 & 1));
            v233 = -((uint8_t)(((uint8_t)(uintptr_t)v239 - 116) & 0xF) >> 2) & 3;
            if ( v233 != 0 )
            {
              v79 = 227;
              v80 = (int *)(v239 + 228);
              while ( 1 )
              {
                v260 = v78 & 0x80000000;
                v78 = *v80;
                v247 = v79 + 1;
                *(v80 - 1) = ((v260 | *v80 & 0x7FFFFFFF) >> 1) ^ *(v80 - 228) ^ (-1727483681 * (*v80 & 1));
                ++v80;
                if ( v233 <= v79 - 226 )
                  break;
                ++v79;
              }
              v261 = 622 - v79;
            }
            else
            {
              v261 = 396;
              v247 = 227;
            }
            v216 = 396 - v233;
            v226 = (396 - v233) >> 2;
            v212 = 4 * v226;
            if ( 4 * v226 == 0 )
              goto LABEL_62;
            v81 = (__m128i *)&v239[v233 + 227];
            v82 = (__m128i *)&v239[v233 + 228];
            v83 = (__m128i *)&v239[v233];
            v84 = v81;
            v234 = 0;
            do
            {
              v85 = _mm_and_si128(*v82, G4_BITCAST<__m128i>(xmmword_1C7C250));
              v86 = _mm_and_si128(G4_BITCAST<__m128i>(xmmword_1C7C740), *v82);
              ++v234;
              ++v82;
              v87 = _mm_xor_si128(
                      _mm_unpacklo_epi32(
                        _mm_shuffle_epi32(_mm_mul_epu32(v86, G4_BITCAST<__m128i>(xmmword_1C7CB90)), 8),
                        _mm_shuffle_epi32(
                          _mm_mul_epu32(_mm_srli_si128(v86, 4), _mm_srli_si128(G4_BITCAST<__m128i>(xmmword_1C7CB90), 4)),
                          8)),
                      *v83++);
              v88 = *v81++;
              *v84++ = _mm_xor_si128(
                         v87,
                         _mm_srli_epi32(_mm_or_si128(v85, _mm_and_si128(v88, G4_BITCAST<__m128i>(xmmword_1C7C2A0))), 1u));
            }
            while ( v234 < v226 );
            v247 += v212;
            v261 -= v212;
            if ( v216 != v212 )
            {
LABEL_62:
              v89 = v239[v247];
              v90 = (int *)&v239[v247 + 1];
              do
              {
                v91 = v89;
                v89 = *v90;
                v27 = v261-- == 1;
                *(v90 - 1) = ((v91 & 0x80000000 | *v90 & 0x7FFFFFFF) >> 1) ^ *(v90 - 228) ^ (-1727483681 * (*v90 & 1));
                ++v90;
              }
              while ( !v27 );
            }
            v55 = *v239;
            v54 = v239;
            v53 = 1;
            v239[623] = ((v239[623] & 0x80000000 | *v239 & 0x7FFFFFFF) >> 1) ^ v239[396] ^ (-1727483681 * (*v239 & 1));
          }
          else
          {
            v54 = v239;
            v55 = v239[v53++];
          }
          v54[624] = v53;
          v56 = v55 ^ (v55 >> 11) ^ ((v55 ^ (v55 >> 11)) << 7) & 0x9D2C5680;
          v57 = (v56 ^ (v56 << 15) & 0xEFC60000 ^ (uint64_t)((v56 ^ (v56 << 15) & 0xEFC60000) >> 18)) / v207;
        }
        while ( v205 < v57 );
        v210 += v57;
        v51 = 0;
      }
    }
  }
  uuidBytes[8] = (uuidBytes[8] & 0x3F) | 0x80;
  uuidBytes[6] = (uuidBytes[6] & 0x0F) | 0x40;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  v279[5] = (uint32_t)(uintptr_t)(&rangeDummy);
  v279[6] = (uint32_t)(uintptr_t)(&v271);
  sub_1900810(oss.ios_base);
  oss.ios_base[28] = 0;
  oss.ios_fill = 0;
  oss.ios_fill_init = 0;
  oss.ios_streambuf = 0;
  oss.ios_ctype = 0;
  oss.ios_num_put = 0;
  oss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  oss.ios_num_get = 0;
  oss.vptr_ostream = (int (**)(int))(uintptr_t)(&off_20AAE6C);
  *(uint32_t *)((char *)&oss + (uint32_t)*(&off_20AAE6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAE80);
  sub_19119D0((char *)&oss + (uint32_t)(uintptr_t)(*(oss.vptr_ostream - 3)), 0);
  memset(&oss.sb_head[1], 0, 12);
  oss.pbase = nullptr;
  oss.pptr = 0;
  oss.epptr = 0;
  oss.vptr_ostream = (int (**)(int))(uintptr_t)(&off_20AAEAC);
  oss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AAEC0);
  oss.sb_head[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(oss.sb_locale_mode);
  oss.sb_str = &dword_213B814;
  oss.sb_locale_mode[1] = 16;
  oss.sb_head[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  sub_19119D0(oss.ios_base, oss.sb_head);
  v98 = (char *)&oss + (uint32_t)(uintptr_t)(*(oss.vptr_ostream - 3));
  v262 = v98;
  v217 = *((uint32_t *)v98 + 3);
  if ( v98[117] != 0 )
  {
    v227 = v98[116];
    goto LABEL_72;
  }
  v106 = *((uint8_t **)v98 + 31);
  if ( v106 == nullptr )
    goto LABEL_190;
  if ( v106[28] != 0 )
  {
    v107 = v106[61];
  }
  else
  {
    sub_18FFC70(*((uint32_t *)v98 + 31));
    v107 = G4_VCALL<int>(v106, 24, 32);
  }
  v227 = v107;
  v262[116] = v107;
  v262[117] = 1;
LABEL_72:
  sub_192C8D0(v273, &oss);
  if ( LOBYTE(v273[0]) != 0 )
  {
    v114 = (char *)&oss + (uint32_t)(uintptr_t)(*(oss.vptr_ostream - 3));
    v115 = *((uint32_t *)v114 + 2);
    *((uint32_t *)v114 + 2) = 0;
    v220 = v115;
    v116 = (char *)&oss + (uint32_t)(uintptr_t)(*(oss.vptr_ostream - 3));
    v97 = *((uint32_t *)v116 + 3);
    v240 = v97;
    if ( v116[117] != 0 )
    {
      v248 = v116[116];
    }
    else
    {
      v125 = *((uint8_t **)v116 + 31);
      if ( v125 == nullptr )
        goto LABEL_190;
      if ( v125[28] != 0 )
      {
        v126 = v125[61];
        v248 = v126;
      }
      else
      {
        v201 = (char *)&oss + (uint32_t)(uintptr_t)(*(oss.vptr_ostream - 3));
        sub_18FFC70(v125);
        v126 = G4_VCALL<int>(v125, 24, 32);
        v248 = v126;
        v116 = v201;
      }
      v116[116] = v126;
      v116[117] = 1;
    }
    if ( (v240 & 0x90) != 0 && v220 > 36 )
    {
      for ( k = 36; k != v220; ++k )
      {
        outCh = v248;
        g4_std_compat::ostream_write(&oss, &outCh, 1);
      }
    }
    v118 = oss.vptr_ostream;
    v119 = (char *)&oss + (uint32_t)(uintptr_t)(*(oss.vptr_ostream - 3));
    v97 = *((uint32_t *)v119 + 3) & 0xFFFFFFB5 | 8;
    *((uint32_t *)v119 + 3) = v97;
    v120 = (char *)&oss + (uint32_t)(uintptr_t)(*(v118 - 3));
    v121 = *((uint8_t **)v120 + 31);
    if ( v121 != nullptr )
    {
      if ( v121[28] != 0 )
      {
        v97 = (uint8_t)v121[77];
        v235 = v121[77];
      }
      else
      {
        sub_18FFC70(*((uint32_t *)v120 + 31));
        v235 = G4_VCALL<int>(v121, 24, 48);
        v118 = oss.vptr_ostream;
        v120 = (char *)&oss + (uint32_t)(uintptr_t)(*(oss.vptr_ostream - 3));
      }
      if ( v120[117] == 0 )
      {
        v128 = *((uint8_t **)v120 + 31);
        if ( v128 == nullptr )
          goto LABEL_190;
        if ( v128[28] != 0 )
        {
          v129 = v128[61];
        }
        else
        {
          v200 = v120;
          sub_18FFC70(v128);
          v129 = G4_VCALL<int>(v128, 24, 32);
          v120 = v200;
          v118 = oss.vptr_ostream;
        }
        v120[116] = v129;
        v120[117] = 1;
      }
      v122 = 0;
      v120[116] = v235;
      while ( 1 )
      {
        *(uint32_t *)((char *)&oss.sb_head[1] + (uint32_t)(uintptr_t)(*(v118 - 3))) = 2;
        sub_192D8B0(&oss, (uint8_t)uuidBytes[v122]);
        if ( v122 == 5 || v122 == 3 || v122 == 9 || v122 == 7 )
        {
          v124 = *(uint32_t *)((char *)&oss.ios_base[20] + (uint32_t)(uintptr_t)(*(oss.vptr_ostream - 3)));
          if ( v124 == 0 )
            goto LABEL_190;
          if ( *(uint8_t *)(v124 + 28) != 0 )
          {
            v123 = *(uint8_t *)(v124 + 74);
          }
          else
          {
            v199 = *(uint32_t *)((char *)&oss.ios_base[20] + (uint32_t)(uintptr_t)(*(oss.vptr_ostream - 3)));
            sub_18FFC70(v199);
            v123 = G4_VCALL<int>(v199, 24, 45);
          }
          outCh = v123;
          g4_std_compat::ostream_write(&oss, &outCh, 1);
        }
        if ( v122 == 15 )
          break;
        ++v122;
        v118 = oss.vptr_ostream;
      }
      if ( (v240 & 0x20) != 0 && v220 > 36 )
      {
        for ( m = 36; m != v220; ++m )
        {
          outCh = v248;
          g4_std_compat::ostream_write(&oss, &outCh, 1);
        }
      }
      *(uint32_t *)((char *)&oss.sb_head[1] + (uint32_t)(uintptr_t)(*(oss.vptr_ostream - 3))) = 0;
      goto LABEL_73;
    }
LABEL_190:
    sub_18FFF30(v97);
  }
LABEL_73:
  v99 = *(uint32_t *)(*(uint32_t *)v273[1] - 12) + v273[1];
  if ( (*(uint8_t *)(v99 + 13) & 0x20) != 0 && (uint8_t)std::uncaught_exception() == 0 )
  {
    v103 = *(uint32_t *)(v99 + 120);
    if ( v103 != 0 && (*(int (**)(uint32_t))(*(uint32_t *)v103 + 24))(*(uint32_t *)(v99 + 120)) == -1 )
    {
      sub_1911530(
        *(uint32_t *)(*(uint32_t *)v273[1] - 12) + v273[1],
        *(uint32_t *)(*(uint32_t *)(*(uint32_t *)v273[1] - 12) + v273[1] + 20) | 1);
      v97 = (unsigned int)(uintptr_t)(v262);
      if ( v262[117] != 0 )
        goto LABEL_76;
LABEL_82:
      v104 = *(uint8_t **)(v97 + 124);
      if ( v104 != nullptr )
      {
        if ( v104[28] != 0 )
        {
          v105 = v104[61];
        }
        else
        {
          sub_18FFC70(*(uint32_t *)(v97 + 124));
          v105 = G4_VCALL<int>(v104, 24, 32);
        }
        v262[116] = v105;
        v262[117] = 1;
        goto LABEL_76;
      }
      goto LABEL_190;
    }
  }
  v97 = (unsigned int)(uintptr_t)(v262);
  if ( v262[117] == 0 )
    goto LABEL_82;
LABEL_76:
  v262[116] = v227;
  v100 = oss.vptr_ostream;
  *((uint32_t *)v262 + 3) = v217;
  v101 = (int)(uintptr_t)(*(v100 - 3));
  v279[6] = oss.pptr;
  v102 = *(unsigned int *)((char *)&oss.pbase + v101) & 5;
  v279[5] = (uint32_t)(uintptr_t)(oss.pbase);
  if ( v102 != 0 )
LABEL_77:
    std::terminate();
  sub_193A9B0((int)(uintptr_t)(self), 0, *(uint32_t *)(*(uint32_t *)self - 12), oss.pbase, oss.pptr - (uint32_t)(uintptr_t)(oss.pbase));
  oss.vptr_ostream = (int (**)(int))(uintptr_t)(&off_20AAEAC);
  oss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AAEC0);
  oss.sb_head[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v108 = oss.sb_str - 3;
  if ( oss.sb_str - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(oss.sb_str - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v108);
  oss.sb_head[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(oss.sb_locale_mode);
  oss.vptr_ostream = (int (**)(int))(uintptr_t)(&off_20AAE6C);
  *(uint32_t *)((char *)&oss + (uint32_t)*(&off_20AAE6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAE80);
  oss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(oss.ios_base);
  do
    v109 = pthread_mutex_unlock((pthread_mutex_t *)&glotv3::Utils::s_GetUUIDMutex);
  while ( v109 == 4 );
  v112 = v109;
  if ( v109 != 0 )
  {
    v202 = (int)(uintptr_t)(sub_18F81E0(v111, v110));
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v272), "boost: mutex unlock failed in pthread_mutex_unlock", (int)(uintptr_t)(&unlockErrAllocTag));
    sub_19042E0(v279, &v272);
    g4_std::string::Destroy(&v272);
    v279[3] = v202;
    v279[2] = v112;
    v279[4] = (uint32_t)(uintptr_t)(&dword_213B814);
    v279[0] = ((uint32_t)(uintptr_t)&off_20495E0);
    goto LABEL_77;
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Utils::GetSHA1  (binary VA: 0x1333040)
// Original: glotv3::Utils::GetSHA1
// ----------------------------------------------------------------------------
glotv3::Utils::Self * glotv3::Utils::GetSHA1(glotv3::Utils::Self *self, int8_t **a2)
{
  int8_t *v2;
  int8_t *v3;
  bool v4;
  unsigned int v5;
  __m128i v6;
  __m128i v7;
  __m128i v8;
  __m128i v9;
  __m128i v10;
  __m128i v11;
  __m128i v12;
  __m128i v13;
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
  __m128i v28;
  __m128i v29;
  __m128i v30;
  __m128i v31;
  __m128i v32;
  __m128i v33;
  __m128i v34;
  __m128i v35;
  __m128i v36;
  __m128i v37;
  __m128i v38;
  __m128i v39;
  __m128i v40;
  __m128i v41;
  int v42;
  uint64_t v43;
  int v44;
  int v45;
  int32_t v46;
  int32_t v47;
  uint32_t *v48;
  int v49;
  unsigned int v50;
  int v51;
  int32_t v52;
  int v53;
  int v54;
  int v55;
  unsigned int v56;
  __m128i v57;
  __m128i v58;
  __m128i v59;
  __m128i v60;
  __m128i v61;
  __m128i v62;
  __m128i v63;
  __m128i v64;
  __m128i v65;
  __m128i v66;
  __m128i v67;
  __m128i v68;
  __m128i v69;
  __m128i v70;
  __m128i v71;
  __m128i v72;
  __m128i v73;
  __m128i v74;
  __m128i v75;
  __m128i v76;
  __m128i v77;
  __m128i v78;
  __m128i v79;
  __m128i v80;
  __m128i v81;
  __m128i v82;
  __m128i v83;
  __m128i v84;
  __m128i v85;
  __m128i v86;
  __m128i v87;
  __m128i v88;
  __m128i v89;
  __m128i v90;
  __m128i v91;
  __m128i v92;
  __m128i v93;
  __m128i v94;
  __m128i v95;
  __m128i v96;
  __m128i v97;
  __m128i v98;
  __m128i v99;
  __m128i v100;
  int32_t v101;
  int32_t v102;
  int v103;
  int v104;
  int v105;
  uint32_t *v106;
  int v107;
  unsigned int v108;
  int v109;
  int32_t v110;
  int v111;
  int v112;
  unsigned int v113;
  unsigned int v114;
  unsigned int v115;
  unsigned int v116;
  __m128i *v117;
  unsigned int v118;
  unsigned int v119;
  unsigned int v120;
  unsigned int v121;
  unsigned int v122;
  __m128i *v123;
  __m128i v124;
  __m128i v125;
  __m128i v126;
  __m128i v127;
  __m128i v128;
  __m128i v129;
  __m128i v130;
  __m128i v131;
  __m128i v132;
  __m128i v133;
  __m128i v134;
  __m128i v135;
  __m128i v136;
  __m128i v137;
  __m128i v138;
  __m128i v139;
  __m128i v140;
  __m128i v141;
  __m128i v142;
  __m128i v143;
  __m128i v144;
  __m128i v145;
  __m128i v146;
  __m128i v147;
  __m128i v148;
  __m128i v149;
  __m128i v150;
  __m128i v151;
  __m128i v152;
  __m128i v153;
  __m128i v154;
  __m128i v155;
  __m128i v156;
  __m128i v157;
  __m128i v158;
  __m128i v159;
  __m128i v160;
  __m128i v161;
  __m128i v162;
  __m128i v163;
  __m128i v164;
  __m128i v165;
  __m128i v166;
  uint64_t v167; // kr08_8
  int v168;
  int v169;
  int32_t v170;
  int32_t v171;
  int32_t v172;
  int v173;
  uint32_t *v174;
  int v175;
  unsigned int v176;
  int v177;
  int32_t v178;
  int v179;
  int v180;
  int v181;
  char v182; // di
  int v183;
  uint32_t *v184;
  uint8_t *v185;
  size_t *v186;
  size_t v187;
  size_t *v188;
  uint32_t *v189;
  uint32_t *v190;
  size_t *v192;
  size_t v193;
  size_t *v194;
  uint32_t *v195;
  int v196;
  size_t v197;
  size_t v198;
  size_t v199;
  uint32_t *v200;
  uint32_t *v201;
  int v202;
  int v203;
  int v204;
  int v205;
  int v206;
  int v207;
  int v208;
  int v209;
  int8_t *v210;
  int v211;
  unsigned int v212;
  int v213;
  int8_t *v214;
  int v215;
  int32_t v216;
  __m128i v217;
  int v218;
  int32_t v219;
  int v220;
  int32_t v221;
  int v222;
  __m128i v223;
  __m128i v224;
  __m128i v225;
  __m128i v226;
  __m128i v227;
  int v228;
  __m128i v229;
  int v230;
  __m128i v232;
  int v233;
  int v234;
  __m128i v235;
  int32_t v236;
  int v237;
  __m128i v238;
  int32_t v239;
  int v240;
  __m128i v243;
  int32_t v244;
  int v245;
  __m128i v246;
  __m128i v247;
  int32_t v248;
  int v249;
  __m128i v250;
  int32_t v251;
  int v252;
  __m128i v255;
  __m128i v256;
  int v257;
  char errAllocTag;
  int v259;
  uint32_t *v260;
  uint32_t *v261;
  struct RuntimeError {
    int vptr;
    uint32_t msg;
  } errObj;
  uint32_t digestWords[5];
  uint8_t digestBytes[20];
  uint32_t boostErr[7];
  struct Sha1State {
    uint32_t h[5];
    uint8_t block[64];
    unsigned int blockByteIndex;
    unsigned int bitCountLow;
    int bitCountHigh;
  };
  static_assert(sizeof(Sha1State) == 96, "boost::uuids::detail::sha1 size");
  Sha1State sha1;
  struct StdStringStream {
    int (**vptr_istream)(int);
    int gcount;
    int (**vptr_ostream)(int);
    uint32_t sb_head[3];
    uint8_t *egptr;
    uint8_t *pbase;
    uint8_t *pptr;
    int epptr;
    uint32_t sb_locale_mode[2];
    uint32_t *sb_str;
    uint32_t ios_base[28];
    int ios_tie;
    uint16_t ios_fill[2];
    int ios_streambuf;
    int ios_ctype;
    int ios_num_put;
    int ios_num_get;
  };
  static_assert(sizeof(StdStringStream) == 188, "StdStringStream size");
  static_assert(offsetof(StdStringStream, ios_base) == 52, "StdStringStream ios offset");
  StdStringStream ss;
  alignas(16) uint32_t w[80];
  auto loadBlock16 = [&](size_t off) -> __m128i {
    __m128i v;
    memcpy(&v, sha1.block + off, 16);
    return v;
  };
  auto storeW4 = [&](size_t idx, const __m128i &v) {
    memcpy(&w[idx], &v, 16);
  };

  sha1.h[0] = 1732584193;
  sha1.h[1] = -271733879;
  sha1.h[2] = -1732584194;
  sha1.h[3] = 271733878;
  sha1.h[4] = -1009589776;
  sha1.blockByteIndex = 0;
  v2 = *a2;
  v3 = a2[1];
  v4 = *a2 == v3;
  sha1.bitCountLow = 0;
  sha1.bitCountHigh = 0;
  v214 = v2;
  v210 = v3;
  if ( v4 )
  {
    sha1.block[0] = 0x80u;
    v212 = 0;
    v56 = 1;
LABEL_57:
    memset(sha1.block + v56, 0, 56u - v56);
    goto LABEL_67;
  }
  v5 = 0;
  v212 = 0;
  do
  {
    sha1.block[v5] = (uint8_t)*v214;
    sha1.blockByteIndex = v5 + 1;
    if ( v5 == 63 )
    {
      __m128i b0 = loadBlock16(0);
      __m128i b1 = loadBlock16(16);
      __m128i b2 = loadBlock16(32);
      __m128i b3 = loadBlock16(48);
      v6 = _mm_unpacklo_epi8(b0, b1);
      v7 = _mm_unpackhi_epi8(b0, b1);
      v8 = _mm_unpackhi_epi8(v6, v7);
      v9 = _mm_unpacklo_epi8(v6, v7);
      sha1.blockByteIndex = 0;
      v223 = v8;
      v10 = _mm_unpacklo_epi8(_mm_unpacklo_epi8(_mm_unpacklo_epi8(b0, b1), v7), v8);
      v11 = _mm_unpackhi_epi8(v9, v8);
      v12 = _mm_unpacklo_epi8(_mm_unpacklo_epi8(v9, v223), v11);
      v13 = _mm_unpackhi_epi8(v10, v11);
      v14 = _mm_unpacklo_epi8(b2, b3);
      v15 = _mm_unpackhi_epi8(b2, b3);
      v16 = _mm_unpackhi_epi8(v14, v15);
      v17 = _mm_unpacklo_epi8(v14, v15);
      v224 = v16;
      v18 = _mm_unpacklo_epi8(_mm_unpacklo_epi8(_mm_unpacklo_epi8(b2, b3), v15), v16);
      v19 = _mm_unpackhi_epi8(v17, v16);
      v20 = _mm_unpacklo_epi8(_mm_unpacklo_epi8(v17, v224), v19);
      v21 = _mm_unpackhi_epi8(v18, v19);
      v22 = _mm_unpacklo_epi8(v12, v20);
      v225 = _mm_unpackhi_epi8(v12, v20);
      v23 = _mm_unpackhi_epi8(v22, v225);
      v24 = _mm_unpacklo_epi8(v22, v225);
      v25 = _mm_unpacklo_epi8(_mm_unpacklo_epi8(v12, v20), v225);
      v246 = v23;
      v226 = _mm_unpackhi_epi8(v13, v21);
      v26 = _mm_unpackhi_epi8(v24, v23);
      v27 = _mm_unpacklo_epi8(_mm_unpacklo_epi8(v24, v246), v26);
      v28 = _mm_unpackhi_epi8(_mm_unpacklo_epi8(v25, v246), v26);
      v29 = _mm_unpacklo_epi8(v13, v21);
      v30 = _mm_unpacklo_epi8(v29, v226);
      v247 = _mm_unpackhi_epi8(v29, v226);
      v31 = _mm_unpackhi_epi8(v30, v247);
      v32 = _mm_unpacklo_epi8(_mm_unpacklo_epi8(v30, v247), v31);
      v33 = _mm_unpacklo_epi8(_mm_unpacklo_epi8(_mm_unpacklo_epi8(v13, v21), v226), v247);
      v34 = _mm_unpacklo_epi8(v27, g4_m128_from<__m128i>(0LL));
      v235 = _mm_unpackhi_epi8(v27, g4_m128_from<__m128i>(0LL));
      v35 = _mm_unpackhi_epi8(v33, v31);
      v227 = _mm_unpacklo_epi8(v32, g4_m128_from<__m128i>(0LL));
      v36 = _mm_unpacklo_epi8(v35, g4_m128_from<__m128i>(0LL));
      v217 = _mm_unpackhi_epi8(v32, g4_m128_from<__m128i>(0LL));
      v37 = _mm_unpacklo_epi8(v28, g4_m128_from<__m128i>(0LL));
      v38 = _mm_unpackhi_epi8(v35, g4_m128_from<__m128i>(0LL));
      storeW4(0, _mm_or_si128(
               _mm_slli_epi32(_mm_unpacklo_epi16(v37, g4_m128_from<__m128i>(0LL)), 8u),
               _mm_or_si128(
                 _mm_unpacklo_epi16(v36, g4_m128_from<__m128i>(0LL)),
                 _mm_or_si128(
                   _mm_slli_epi32(_mm_unpacklo_epi16(v227, g4_m128_from<__m128i>(0LL)), 0x10u),
                   _mm_slli_epi32(_mm_unpacklo_epi16(v34, g4_m128_from<__m128i>(0LL)), 0x18u)))));
      v39 = _mm_unpackhi_epi8(v28, g4_m128_from<__m128i>(0LL));
      v248 = (int32_t)w[0];
      v40 = _mm_or_si128(
              _mm_or_si128(
                _mm_or_si128(
                  _mm_slli_epi32(_mm_unpackhi_epi16(v34, g4_m128_from<__m128i>(0LL)), 0x18u),
                  _mm_slli_epi32(_mm_unpackhi_epi16(v227, g4_m128_from<__m128i>(0LL)), 0x10u)),
                _mm_unpackhi_epi16(v36, g4_m128_from<__m128i>(0LL))),
              _mm_slli_epi32(_mm_unpackhi_epi16(v37, g4_m128_from<__m128i>(0LL)), 8u));
      storeW4(8, _mm_or_si128(
               _mm_or_si128(
                 _mm_or_si128(
                   _mm_slli_epi32(_mm_unpacklo_epi16(v235, g4_m128_from<__m128i>(0LL)), 0x18u),
                   _mm_slli_epi32(_mm_unpacklo_epi16(v217, g4_m128_from<__m128i>(0LL)), 0x10u)),
                 _mm_unpacklo_epi16(v38, g4_m128_from<__m128i>(0LL))),
               _mm_slli_epi32(_mm_unpacklo_epi16(v39, g4_m128_from<__m128i>(0LL)), 8u)));
      v41 = v235;
      v236 = (int32_t)w[1];
      v42 = 16;
      storeW4(12, _mm_or_si128(
               _mm_or_si128(
                 _mm_or_si128(
                   _mm_slli_epi32(_mm_unpackhi_epi16(v41, g4_m128_from<__m128i>(0LL)), 0x18u),
                   _mm_slli_epi32(_mm_unpackhi_epi16(v217, g4_m128_from<__m128i>(0LL)), 0x10u)),
                 _mm_unpackhi_epi16(v38, g4_m128_from<__m128i>(0LL))),
               _mm_slli_epi32(_mm_unpackhi_epi16(v39, g4_m128_from<__m128i>(0LL)), 8u)));
      storeW4(4, v40);
      v43 = __PAIR64__(w[14], w[13]);
      v216 = (int32_t)w[15];
      while ( 1 )
      {
        v44 = v248 ^ w[v42 - 14] ^ w[v42 - 8] ^ (uint32_t)v43;
        v248 = (int32_t)w[v42 - 13];
        v45 = v236 ^ v248 ^ w[v42 - 7] ^ HIDWORD(v43);
        v236 = (int32_t)w[v42 - 12];
        v216 = __builtin_rotateright32(w[v42 - 14] ^ w[v42 - 6] ^ v236 ^ v216, 31);
        w[v42 + 2] = (uint32_t)v216;
        v46 = __builtin_rotateright32(v44, 31);
        v47 = __builtin_rotateright32(v45, 31);
        w[v42] = (uint32_t)v46;
        w[v42 + 1] = (uint32_t)v47;
        v43 = __PAIR64__(v47, v46);
        if ( v42 == 76 )
          break;
        v42 += 3;
      }
      v48 = &w[76];
      do
      {
        v48[3] = __builtin_rotateright32(*(v48 - 13) ^ *(v48 - 5) ^ *(v48 - 11) ^ *v48, 31);
        ++v48;
      }
      while ( v48 != &w[76 + (77 - v42)] );
      v237 = sha1.h[0];
      v228 = sha1.h[4];
      v249 = sha1.h[3];
      v49 = sha1.h[2];
      v50 = 0;
      v202 = sha1.h[1];
      while ( 1 )
      {
        if ( v50 <= 0x13 )
        {
          v218 = 1518500249;
          v51 = v49 & v202 | v249 & ~v202;
        }
        else if ( v50 <= 0x27 )
        {
          v218 = 1859775393;
          v51 = v49 ^ v202 ^ v249;
        }
        else if ( v50 > 0x3B )
        {
          v218 = -899497514;
          v51 = v49 ^ v202 ^ v249;
        }
        else
        {
          v51 = v49 & v249 | v202 & (v49 | v249);
          v218 = -1894007588;
        }
        v52 = v228 + (int32_t)w[v50++] + __builtin_rotateright32(v237, 27);
        v53 = v218 + v52 + v51;
        v54 = __builtin_rotateright32(v202, 2);
        if ( v50 == 80 )
          break;
        v55 = v249;
        v249 = v49;
        v49 = v54;
        v228 = v55;
        v202 = v237;
        v237 = v53;
      }
      sha1.h[1] += v237;
      sha1.h[0] += v53;
      sha1.h[2] += v54;
      sha1.h[3] += v49;
      sha1.h[4] += v249;
    }
    if ( v212 <= 0xFFFFFFF7 )
    {
      v212 += 8;
      sha1.bitCountLow = v212;
    }
    else
    {
      sha1.bitCountLow = 0;
      if ( sha1.bitCountHigh == -1 )
      {
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v259), "sha1 too many bytes", (int)(uintptr_t)(&errAllocTag));
        sub_19042E0(&errObj, &v259);
        boostErr[0] = ((uint32_t)(uintptr_t)&off_20A9AA8);
        g4_std::string::construct_copy(&boostErr[1], &errObj.msg);
        boostErr[3] = 0;
        boostErr[6] = 104;
        boostErr[2] = ((uint32_t)(uintptr_t)&off_209383C);
        boostErr[0] = ((uint32_t)(uintptr_t)&off_2093828);
        boostErr[4] = (uint32_t)(uintptr_t)("void boost::uuids::detail::sha1::process_byte(unsigned char)");
        boostErr[5] = (uint32_t)(uintptr_t)("../../../../../lib/glitch/include/boost/uuid/sha1.hpp");
        std::terminate();
      }
      v212 = 0;
      ++sha1.bitCountHigh;
    }
    ++v214;
    v5 = sha1.blockByteIndex;
  }
  while ( v210 != v214 );
  v56 = sha1.blockByteIndex + 1;
  sha1.block[sha1.blockByteIndex] = 0x80u;
  sha1.blockByteIndex = v5 + 1;
  if ( v5 == 63 )
  {
    sha1.blockByteIndex = 0;
    boost::uuids::detail::sha1::process_block((boost::uuids::detail::sha1 *)&sha1);
    v56 = sha1.blockByteIndex;
    v212 = sha1.bitCountLow;
  }
  if ( v56 <= 0x38 )
  {
    if ( v56 == 56 )
      goto LABEL_67;
    goto LABEL_57;
  }
  v206 = sha1.h[0];
  v203 = sha1.h[3];
  v205 = sha1.h[1];
  v204 = sha1.h[2];
  while ( v56 != 0 )
  {
    sha1.block[v56++] = 0;
    if ( v56 == 64 )
    {
      __m128i b0 = loadBlock16(0);
      __m128i b1 = loadBlock16(16);
      __m128i b2 = loadBlock16(32);
      __m128i b3 = loadBlock16(48);
      v57 = _mm_unpackhi_epi8(b0, b1);
      v58 = _mm_unpacklo_epi8(b0, b1);
      v59 = _mm_unpacklo_epi8(v58, v57);
      v60 = _mm_unpackhi_epi8(v58, v57);
      v61 = _mm_unpackhi_epi8(v59, v60);
      v62 = _mm_unpacklo_epi8(_mm_unpacklo_epi8(_mm_unpacklo_epi8(b0, b1), v57), v60);
      v63 = _mm_unpackhi_epi8(b2, b3);
      v64 = _mm_unpacklo_epi8(_mm_unpacklo_epi8(v59, v60), v61);
      v65 = _mm_unpacklo_epi8(b2, b3);
      v66 = _mm_unpacklo_epi8(v65, v63);
      v67 = _mm_unpackhi_epi8(v65, v63);
      v68 = _mm_unpackhi_epi8(v62, v61);
      v69 = _mm_unpackhi_epi8(v66, v67);
      v70 = _mm_unpacklo_epi8(_mm_unpacklo_epi8(v66, v67), v69);
      v71 = _mm_unpacklo_epi8(_mm_unpacklo_epi8(_mm_unpacklo_epi8(b2, b3), v63), v67);
      v72 = _mm_unpacklo_epi8(v64, v70);
      v73 = _mm_unpackhi_epi8(v64, v70);
      v74 = _mm_unpackhi_epi8(v71, v69);
      v75 = _mm_unpackhi_epi8(v72, v73);
      v76 = _mm_unpacklo_epi8(v72, v73);
      v77 = _mm_unpacklo_epi8(_mm_unpacklo_epi8(v64, v70), v73);
      v78 = _mm_unpackhi_epi8(v68, v74);
      v79 = _mm_unpackhi_epi8(v76, v75);
      v80 = _mm_unpacklo_epi8(v76, v75);
      v81 = _mm_unpacklo_epi8(v77, v75);
      v82 = _mm_unpacklo_epi8(v68, v74);
      v83 = _mm_unpacklo_epi8(v82, v78);
      v84 = _mm_unpackhi_epi8(v82, v78);
      v85 = _mm_unpacklo_epi8(v80, v79);
      v86 = _mm_unpackhi_epi8(v81, v79);
      v87 = _mm_unpackhi_epi8(v83, v84);
      v88 = _mm_unpackhi_epi8(_mm_unpacklo_epi8(_mm_unpacklo_epi8(_mm_unpacklo_epi8(v68, v74), v78), v84), v87);
      v89 = _mm_unpacklo_epi8(_mm_unpacklo_epi8(v83, v84), v87);
      v90 = v86;
      v238 = _mm_unpackhi_epi8(v86, g4_m128_from<__m128i>(0LL));
      v91 = _mm_unpacklo_epi8(v85, g4_m128_from<__m128i>(0LL));
      v92 = _mm_unpacklo_epi8(v89, g4_m128_from<__m128i>(0LL));
      v93 = _mm_unpacklo_epi8(v88, g4_m128_from<__m128i>(0LL));
      v229 = _mm_unpackhi_epi8(v88, g4_m128_from<__m128i>(0LL));
      v94 = _mm_unpacklo_epi16(v91, g4_m128_from<__m128i>(0LL));
      v95 = _mm_or_si128(
              _mm_or_si128(
                _mm_slli_epi32(_mm_unpackhi_epi16(v91, g4_m128_from<__m128i>(0LL)), 0x18u),
                _mm_slli_epi32(_mm_unpackhi_epi16(v92, g4_m128_from<__m128i>(0LL)), 0x10u)),
              _mm_unpackhi_epi16(v93, g4_m128_from<__m128i>(0LL)));
      v250 = _mm_or_si128(
               _mm_unpacklo_epi16(v93, g4_m128_from<__m128i>(0LL)),
               _mm_or_si128(_mm_slli_epi32(_mm_unpacklo_epi16(v92, g4_m128_from<__m128i>(0LL)), 0x10u), _mm_slli_epi32(v94, 0x18u)));
      v96 = _mm_unpacklo_epi8(v90, g4_m128_from<__m128i>(0LL));
      v97 = _mm_unpackhi_epi8(v89, g4_m128_from<__m128i>(0LL));
      v98 = _mm_unpackhi_epi8(v85, g4_m128_from<__m128i>(0LL));
      v99 = _mm_unpackhi_epi16(v98, g4_m128_from<__m128i>(0LL));
      v100 = _mm_or_si128(
               _mm_or_si128(
                 _mm_or_si128(
                   _mm_slli_epi32(_mm_unpacklo_epi16(v98, g4_m128_from<__m128i>(0LL)), 0x18u),
                   _mm_slli_epi32(_mm_unpacklo_epi16(v97, g4_m128_from<__m128i>(0LL)), 0x10u)),
                 _mm_unpacklo_epi16(v229, g4_m128_from<__m128i>(0LL))),
               _mm_slli_epi32(_mm_unpacklo_epi16(v238, g4_m128_from<__m128i>(0LL)), 8u));
      storeW4(12, _mm_or_si128(
               _mm_or_si128(
                 _mm_or_si128(_mm_slli_epi32(v99, 0x18u), _mm_slli_epi32(_mm_unpackhi_epi16(v97, g4_m128_from<__m128i>(0LL)), 0x10u)),
                 _mm_unpackhi_epi16(v229, g4_m128_from<__m128i>(0LL))),
               _mm_slli_epi32(_mm_unpackhi_epi16(v238, g4_m128_from<__m128i>(0LL)), 8u)));
      storeW4(0, _mm_or_si128(_mm_slli_epi32(_mm_unpacklo_epi16(v96, g4_m128_from<__m128i>(0LL)), 8u), v250));
      v239 = (int32_t)w[1];
      v101 = (int32_t)w[14];
      v251 = (int32_t)w[0];
      v102 = (int32_t)w[15];
      storeW4(4, _mm_or_si128(v95, _mm_slli_epi32(_mm_unpackhi_epi16(v96, g4_m128_from<__m128i>(0LL)), 8u)));
      v103 = 16;
      storeW4(8, v100);
      v219 = (int32_t)w[13];
      while ( 1 )
      {
        v219 = __builtin_rotateright32(v251 ^ w[v103 - 14] ^ w[v103 - 8] ^ v219, 31);
        v104 = w[v103 - 7] ^ v101;
        w[v103] = (uint32_t)v219;
        v251 = (int32_t)w[v103 - 13];
        v105 = v239 ^ v251 ^ v104;
        v239 = (int32_t)w[v103 - 12];
        v101 = __builtin_rotateright32(v105, 31);
        v102 = __builtin_rotateright32(w[v103 - 14] ^ v239 ^ w[v103 - 6] ^ v102, 31);
        w[v103 + 1] = (uint32_t)v101;
        w[v103 + 2] = (uint32_t)v102;
        if ( v103 == 76 )
          break;
        v103 += 3;
      }
      v106 = &w[76];
      do
      {
        v106[3] = __builtin_rotateright32(*(v106 - 13) ^ *(v106 - 11) ^ *v106 ^ *(v106 - 5), 31);
        ++v106;
      }
      while ( v106 != &w[76 + (77 - v103)] );
      v220 = sha1.h[4];
      v240 = v206;
      v107 = v204;
      v252 = v205;
      v108 = 0;
      v196 = v203;
      while ( 1 )
      {
        if ( v108 <= 0x13 )
        {
          v230 = 1518500249;
          v109 = v107 & v252 | v196 & ~v252;
        }
        else if ( v108 <= 0x27 )
        {
          v230 = 1859775393;
          v109 = v252 ^ v107 ^ v196;
        }
        else if ( v108 > 0x3B )
        {
          v230 = -899497514;
          v109 = v252 ^ v107 ^ v196;
        }
        else
        {
          v109 = v107 & v196 | v252 & (v107 | v196);
          v230 = -1894007588;
        }
        v110 = v220 + (int32_t)w[v108++] + __builtin_rotateright32(v240, 27) + v109 + v230;
        v111 = __builtin_rotateright32(v252, 2);
        if ( v108 == 80 )
          break;
        v112 = v196;
        v196 = v107;
        v107 = v111;
        v220 = v112;
        v252 = v240;
        v240 = v110;
      }
      v206 += v110;
      v204 += v111;
      v205 += v240;
      v203 += v107;
      sha1.h[4] += v196;
      break;
    }
  }
  sha1.h[0] = v206;
  sha1.h[3] = v203;
  sha1.h[1] = v205;
  sha1.h[2] = v204;
  memset(sha1.block, 0, 56u);
LABEL_67:
  sha1.blockByteIndex = 0;
  sha1.block[59] = (uint8_t)sha1.bitCountHigh;
  sha1.block[56] = HIBYTE(sha1.bitCountHigh);
  sha1.block[57] = BYTE2(sha1.bitCountHigh);
  sha1.block[58] = BYTE1(sha1.bitCountHigh);
  sha1.block[60] = HIBYTE(v212);
  sha1.block[61] = BYTE2(v212);
  sha1.block[62] = BYTE1(v212);
  sha1.block[63] = (uint8_t)v212;
  {
    __m128i b0 = loadBlock16(0);
    __m128i b1 = loadBlock16(16);
    __m128i b2 = loadBlock16(32);
    __m128i b3 = loadBlock16(48);
    v124 = _mm_unpackhi_epi8(b0, b1);
    v125 = _mm_unpacklo_epi8(b0, b1);
    v126 = _mm_unpacklo_epi8(v125, v124);
    v127 = _mm_unpackhi_epi8(v125, v124);
    v128 = _mm_unpackhi_epi8(v126, v127);
    v129 = _mm_unpacklo_epi8(v126, v127);
    v130 = _mm_unpacklo_epi8(_mm_unpacklo_epi8(_mm_unpacklo_epi8(b0, b1), v124), v127);
    v131 = _mm_unpackhi_epi8(b2, b3);
    v132 = _mm_unpacklo_epi8(b2, b3);
    v133 = _mm_unpacklo_epi8(v132, v131);
    v134 = _mm_unpackhi_epi8(v132, v131);
    v135 = _mm_unpacklo_epi8(v129, v128);
    v136 = _mm_unpackhi_epi8(v130, v128);
    v137 = _mm_unpackhi_epi8(v133, v134);
    v138 = _mm_unpacklo_epi8(_mm_unpacklo_epi8(v133, v134), v137);
    v139 = _mm_unpacklo_epi8(_mm_unpacklo_epi8(_mm_unpacklo_epi8(b2, b3), v131), v134);
  }
  v140 = _mm_unpacklo_epi8(v135, v138);
  v141 = _mm_unpackhi_epi8(v135, v138);
  v142 = _mm_unpackhi_epi8(v139, v137);
  v143 = _mm_unpackhi_epi8(v140, v141);
  v144 = _mm_unpacklo_epi8(v140, v141);
  v145 = _mm_unpacklo_epi8(_mm_unpacklo_epi8(v135, v138), v141);
  v146 = _mm_unpackhi_epi8(v136, v142);
  v147 = _mm_unpacklo_epi8(v145, v143);
  v148 = _mm_unpackhi_epi8(v144, v143);
  v149 = _mm_unpacklo_epi8(v144, v143);
  v150 = _mm_unpacklo_epi8(v136, v142);
  v151 = _mm_unpacklo_epi8(v150, v146);
  v152 = _mm_unpackhi_epi8(v150, v146);
  v153 = _mm_unpacklo_epi8(v149, v148);
  v154 = _mm_unpackhi_epi8(v147, v148);
  v155 = _mm_unpackhi_epi8(v151, v152);
  v156 = _mm_unpacklo_epi8(_mm_unpacklo_epi8(v151, v152), v155);
  v157 = _mm_unpackhi_epi8(_mm_unpacklo_epi8(_mm_unpacklo_epi8(_mm_unpacklo_epi8(v136, v142), v146), v152), v155);
  v158 = v154;
  v159 = _mm_unpacklo_epi8(v153, g4_m128_from<__m128i>(0LL));
  v243 = _mm_unpackhi_epi8(v154, g4_m128_from<__m128i>(0LL));
  v232 = _mm_unpackhi_epi8(v157, g4_m128_from<__m128i>(0LL));
  v160 = _mm_unpacklo_epi8(v156, g4_m128_from<__m128i>(0LL));
  v161 = _mm_unpacklo_epi8(v157, g4_m128_from<__m128i>(0LL));
  v162 = _mm_unpacklo_epi16(v159, g4_m128_from<__m128i>(0LL));
  v163 = _mm_or_si128(
           _mm_or_si128(
             _mm_slli_epi32(_mm_unpackhi_epi16(v159, g4_m128_from<__m128i>(0LL)), 0x18u),
             _mm_slli_epi32(_mm_unpackhi_epi16(v160, g4_m128_from<__m128i>(0LL)), 0x10u)),
           _mm_unpackhi_epi16(v161, g4_m128_from<__m128i>(0LL)));
  v255 = _mm_or_si128(
           _mm_unpacklo_epi16(v161, g4_m128_from<__m128i>(0LL)),
           _mm_or_si128(_mm_slli_epi32(_mm_unpacklo_epi16(v160, g4_m128_from<__m128i>(0LL)), 0x10u), _mm_slli_epi32(v162, 0x18u)));
  v164 = _mm_unpacklo_epi8(v158, g4_m128_from<__m128i>(0LL));
  v165 = _mm_unpackhi_epi8(v156, g4_m128_from<__m128i>(0LL));
  v166 = _mm_unpackhi_epi8(v153, g4_m128_from<__m128i>(0LL));
  v256 = _mm_or_si128(_mm_slli_epi32(_mm_unpacklo_epi16(v164, g4_m128_from<__m128i>(0LL)), 8u), v255);
  storeW4(0, v256);
  storeW4(4, _mm_or_si128(v163, _mm_slli_epi32(_mm_unpackhi_epi16(v164, g4_m128_from<__m128i>(0LL)), 8u)));
  storeW4(8, _mm_or_si128(
           _mm_or_si128(
             _mm_or_si128(
               _mm_slli_epi32(_mm_unpacklo_epi16(v166, g4_m128_from<__m128i>(0LL)), 0x18u),
               _mm_slli_epi32(_mm_unpacklo_epi16(v165, g4_m128_from<__m128i>(0LL)), 0x10u)),
             _mm_unpacklo_epi16(v232, g4_m128_from<__m128i>(0LL))),
           _mm_slli_epi32(_mm_unpacklo_epi16(v243, g4_m128_from<__m128i>(0LL)), 8u)));
  storeW4(12, _mm_or_si128(
           _mm_or_si128(
             _mm_or_si128(
               _mm_slli_epi32(_mm_unpackhi_epi16(v166, g4_m128_from<__m128i>(0LL)), 0x18u),
               _mm_slli_epi32(_mm_unpackhi_epi16(v165, g4_m128_from<__m128i>(0LL)), 0x10u)),
             _mm_unpackhi_epi16(v232, g4_m128_from<__m128i>(0LL))),
           _mm_slli_epi32(_mm_unpackhi_epi16(v243, g4_m128_from<__m128i>(0LL)), 8u)));
  v244 = (int32_t)w[1];
  v167 = __PAIR64__(w[15], w[14]);
  v168 = 16;
  v221 = (int32_t)w[13];
  {
    uint32_t wPrev0 = w[0];
    while ( 1 )
    {
      v221 = __builtin_rotateright32(wPrev0 ^ w[v168 - 14] ^ w[v168 - 8] ^ v221, 31);
      v169 = w[v168 - 7] ^ (uint32_t)v167;
      w[v168] = (uint32_t)v221;
      wPrev0 = w[v168 - 13];
      v170 = v244 ^ (int32_t)wPrev0 ^ v169;
      v244 = (int32_t)w[v168 - 12];
      v233 = v168 + 3;
      v171 = __builtin_rotateright32(v170, 31);
      v172 = __builtin_rotateright32(w[v168 - 14] ^ v244 ^ w[v168 - 6] ^ HIDWORD(v167), 31);
      v4 = v168 == 76;
      w[v168 + 1] = (uint32_t)v171;
      w[v168 + 2] = (uint32_t)v172;
      v173 = 77 - v168;
      v167 = __PAIR64__(v172, v171);
      if ( v4 )
        break;
      v168 = v233;
    }
  }
  v174 = &w[76];
  do
  {
    v174[3] = __builtin_rotateright32(*(v174 - 13) ^ *(v174 - 11) ^ *v174 ^ *(v174 - 5), 31);
    ++v174;
  }
  while ( v174 != &w[76 + v173] );
  v215 = sha1.h[0];
  v213 = sha1.h[1];
  v211 = sha1.h[2];
  v209 = sha1.h[3];
  v245 = sha1.h[0];
  v175 = sha1.h[2];
  v208 = sha1.h[4];
  v234 = sha1.h[4];
  v257 = sha1.h[1];
  v176 = 0;
  v207 = sha1.h[3];
  while ( 1 )
  {
    if ( v176 <= 0x13 )
    {
      v222 = 1518500249;
      v177 = v175 & v257 | v207 & ~v257;
    }
    else if ( v176 <= 0x27 )
    {
      v222 = 1859775393;
      v177 = v207 ^ v175 ^ v257;
    }
    else if ( v176 > 0x3B )
    {
      v222 = -899497514;
      v177 = v207 ^ v175 ^ v257;
    }
    else
    {
      v222 = -1894007588;
      v177 = v175 & v207 | v257 & (v175 | v207);
    }
    v178 = v234 + (int32_t)w[v176++] + __builtin_rotateright32(v245, 27) + v177 + v222;
    v179 = __builtin_rotateright32(v257, 2);
    if ( v176 == 80 )
      break;
    v180 = v207;
    v207 = v175;
    v175 = v179;
    v234 = v180;
    v257 = v245;
    v245 = v178;
  }
  digestWords[0] = v178 + sha1.h[0];
  sha1.h[0] += v178;
  digestBytes[0] = (uint8_t)((unsigned int)(v178 + v215) >> 24);
  digestBytes[1] = (uint8_t)((unsigned int)(v178 + v215) >> 16);
  digestBytes[2] = (uint8_t)((uint16_t)(v178 + v215) >> 8);
  sha1.h[1] += v245;
  digestBytes[3] = (uint8_t)(v178 + v215);
  sha1.h[2] += v179;
  digestBytes[4] = (uint8_t)((unsigned int)(v213 + v245) >> 24);
  sha1.h[3] += v175;
  digestBytes[5] = (uint8_t)((unsigned int)(v213 + v245) >> 16);
  sha1.h[4] += v207;
  digestBytes[6] = (uint8_t)((uint16_t)(v213 + v245) >> 8);
  digestWords[1] = v213 + v245;
  digestBytes[8] = (uint8_t)((unsigned int)(v211 + v179) >> 24);
  digestWords[2] = v211 + v179;
  digestBytes[9] = (uint8_t)((unsigned int)(v211 + v179) >> 16);
  digestWords[3] = v209 + v175;
  digestBytes[10] = (uint8_t)((uint16_t)(v211 + v179) >> 8);
  digestWords[4] = v207 + v208;
  digestBytes[7] = (uint8_t)(v213 + v245);
  digestBytes[11] = (uint8_t)(v211 + v179);
  digestBytes[12] = (uint8_t)((unsigned int)(v209 + v175) >> 24);
  digestBytes[13] = (uint8_t)((unsigned int)(v209 + v175) >> 16);
  digestBytes[14] = (uint8_t)((uint16_t)(v209 + v175) >> 8);
  digestBytes[19] = (uint8_t)(v207 + v208);
  digestBytes[16] = (uint8_t)((unsigned int)(v207 + v208) >> 24);
  digestBytes[15] = (uint8_t)(v209 + v175);
  digestBytes[17] = (uint8_t)((unsigned int)(v207 + v208) >> 16);
  digestBytes[18] = (uint8_t)((uint16_t)(v207 + v208) >> 8);
  (void)digestWords;
  sub_1900810(ss.ios_base);
  ss.ios_tie = 0;
  ss.ios_fill[0] = 0;
  ss.ios_streambuf = 0;
  ss.ios_ctype = 0;
  ss.ios_num_put = 0;
  ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  ss.ios_num_get = 0;
  ss.vptr_istream = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&ss + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  ss.gcount = 0;
  sub_19119D0((char *)&ss + (uint32_t)(uintptr_t)(*(ss.vptr_istream - 3)), 0);
  ss.vptr_ostream = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&ss.vptr_ostream + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&ss.vptr_ostream + (uint32_t)(uintptr_t)(*(ss.vptr_ostream - 3)), 0);
  ss.vptr_istream = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&ss + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  ss.sb_head[1] = 0;
  ss.vptr_istream = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  ss.sb_head[2] = 0;
  ss.egptr = nullptr;
  ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  ss.pbase = nullptr;
  ss.pptr = nullptr;
  ss.vptr_ostream = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  ss.epptr = 0;
  ss.sb_head[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(ss.sb_locale_mode);
  ss.sb_locale_mode[1] = 24;
  v181 = 0;
  ss.sb_head[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  ss.sb_str = &dword_213B814;
  sub_19119D0(ss.ios_base, ss.sb_head);
  *(uint32_t *)((char *)&ss.sb_head[2] + (uint32_t)(uintptr_t)(*(ss.vptr_ostream - 3))) = *(uint32_t *)((uint8_t *)&ss.sb_head[2] + (uint32_t)(uintptr_t)(*(ss.vptr_ostream - 3)))
                                                      & 0xFFFFFFB5
                                                      | 8;
  do
  {
    v182 = (char)digestBytes[v181++];
    v183 = (int)(uintptr_t)(g4_std::ostream::op_shl_int(&ss.vptr_ostream, (v182 & 0xF0) >> 4));
    g4_std::ostream::op_shl_int(v183, v182 & 0xF);
  }
  while ( v181 != 20 );
  v184 = &dword_213B814;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( ss.pptr == nullptr )
  {
    g4_std::string::assign_str(self, &ss.sb_str);
    goto LABEL_93;
  }
  v185 = ss.pbase;
  if ( ss.pptr > ss.egptr )
  {
    if ( ss.pptr == ss.pbase )
    {
LABEL_92:
      v261 = v184;
      g4_std::string::assign_str(self, &v261);
      v189 = v261 - 3;
      if ( v261 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v261 - 1, 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v189);
      goto LABEL_93;
    }
    if ( ss.pbase != nullptr )
    {
      v197 = ss.pptr - ss.pbase;
      v186 = (size_t *)sub_1938930(ss.pptr - ss.pbase, 0);
      v187 = v197;
      v188 = v186;
      v184 = (uint32_t *)(v186 + 3);
      if ( v197 == 1 )
      {
        *((uint8_t *)v186 + 12) = *v185;
      }
      else
      {
        v200 = (uint32_t *)(v186 + 3);
        memcpy(v186 + 3, v185, v197);
        v184 = v200;
        v187 = v197;
      }
      if ( v188 != (size_t *)(uintptr_t)(dword_213B808) )
      {
        v188[2] = 0;
        *v188 = v187;
        *((uint8_t *)v188 + v187 + 12) = 0;
      }
      goto LABEL_92;
    }
LABEL_107:
    sub_18FFFD0("basic_string::_S_construct null not valid");
  }
  if ( ss.egptr != ss.pbase )
  {
    if ( ss.pbase != nullptr )
    {
      v198 = ss.egptr - ss.pbase;
      v192 = (size_t *)sub_1938930(ss.egptr - ss.pbase, 0);
      v193 = v198;
      v194 = v192;
      v184 = (uint32_t *)(v192 + 3);
      if ( v198 == 1 )
      {
        *((uint8_t *)v192 + 12) = *v185;
LABEL_99:
        if ( v194 != (size_t *)(uintptr_t)(dword_213B808) )
        {
          v194[2] = 0;
          *v194 = v193;
          *((uint8_t *)v184 + v193) = 0;
        }
        goto LABEL_101;
      }
    }
    else
    {
      if ( ss.egptr != nullptr )
        goto LABEL_107;
      v194 = (size_t *)sub_1938930(0, 0);
      v184 = (uint32_t *)(v194 + 3);
      v193 = 0;
    }
    v199 = v193;
    v201 = v184;
    memcpy(v184, v185, v193);
    v184 = v201;
    v193 = v199;
    goto LABEL_99;
  }
LABEL_101:
  v260 = v184;
  g4_std::string::assign_str(self, &v260);
  v195 = v260 - 3;
  if ( v260 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v260 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v195);
LABEL_93:
  ss.vptr_istream = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  ss.vptr_ostream = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  ss.sb_head[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v190 = ss.sb_str - 3;
  if ( ss.sb_str - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(ss.sb_str - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v190);
  ss.sb_head[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(ss.sb_locale_mode);
  ss.vptr_istream = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&ss + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  ss.vptr_ostream = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&ss.vptr_ostream + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  ss.vptr_istream = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&ss + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  ss.gcount = 0;
  sub_1900B90(ss.ios_base);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Utils::GetSHA1  (binary VA: 0x1334a80)
// Original: glotv3::Utils::GetSHA1
// ----------------------------------------------------------------------------
uint32_t * glotv3::Utils::GetSHA1(uint32_t *a1, int8_t **a2)
{
  return (uint32_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1334a80)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Utils::TryParseStringToUInt  (binary VA: 0x13364e0)
// Original: glotv3::Utils::TryParseStringToUInt
// ----------------------------------------------------------------------------
int glotv3::Utils::TryParseStringToUInt(uint32_t *a1, unsigned int *a2)
{
  int v2;
  int v3;
  uint8_t *v5;
  int v6;
  uint8_t *v7;
  unsigned int v8;
  unsigned int v9;
  char v10;
  char v11;
  int v12;
  char v13; // bp
  unsigned int v14;
  bool v15;
  uint8_t *v16;
  char v17;
  int v18;
  unsigned int v19;

  v2 = sub_19382B0((int)(uintptr_t)(a1), glotv3::system::ALL_DIGITS, 0, *((uint32_t *)glotv3::system::ALL_DIGITS - 3));
  v3 = 0;
  if ( v2 == -1 )
  {
    v5 = (uint8_t *)*a1;
    v6 = *(uint32_t *)(*a1 - 12);
    if ( v6 != 0 )
    {
      v7 = &v5[v6];
      if ( v5 == &v5[v6] )
        goto LABEL_20;
      if ( *v5 == 45 )
      {
        v8 = (unsigned int)(uintptr_t)(v5 + 1);
        v17 = 1;
      }
      else
      {
        v17 = 0;
        v8 = (unsigned int)(uintptr_t)(&v5[*v5 == 43]);
      }
      v9 = 0;
      v10 = 0;
      if ( v8 <= (unsigned int)(uintptr_t)(v7 - 1) )
      {
        v11 = *(v7 - 1);
        if ( v11 > 47 && v11 <= 57 )
        {
          v9 = v11 - 48;
          v16 = v7 - 2;
          v12 = 10;
          if ( v8 > (unsigned int)(uintptr_t)(v7 - 2) )
          {
LABEL_29:
            v10 = 1;
          }
          else
          {
            v19 = v8;
            v13 = 0;
            while ( (uint8_t)(*v16 - 48) <= 9u )
            {
              v14 = (char)*v16 - 48;
              v18 = v12 * v14;
              if ( *v16 != 48 && v12 != v12 * v14 / v14 )
                break;
              if ( ~v18 < v9 || v13 != 0 && *v16 != 48 )
                break;
              --v16;
              v9 += v18;
              if ( v19 > (unsigned int)(uintptr_t)(v16) )
                goto LABEL_29;
              v15 = 10 * v12 / 0xAu == v12;
              v12 *= 10;
              if ( !v15 )
                v13 = 1;
            }
            v10 = 0;
          }
        }
      }
      if ( v17 != 0 )
        v9 = -v9;
      if ( v10 == 0 )
LABEL_20:
        std::terminate();
      v3 = 1;
      *a2 = v9;
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Utils::UrlDecode  (binary VA: 0x1336680)
// Original: glotv3::Utils::UrlDecode
// ----------------------------------------------------------------------------
int glotv3::Utils::UrlDecode(int a1, int a2)
{
  return glwebtools::Codec::DecodeUrl(a1, a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Utils::LoseUnsignedStringConst  (binary VA: 0x13366b0)
// Original: glotv3::Utils::LoseUnsignedStringConst
// ----------------------------------------------------------------------------
int glotv3::Utils::LoseUnsignedStringConst(int a1)
{
  return *(uint32_t *)a1;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Utils::LoseStringConst  (binary VA: 0x13366c0)
// Original: glotv3::Utils::LoseStringConst
// ----------------------------------------------------------------------------
int glotv3::Utils::LoseStringConst(int a1)
{
  return *(uint32_t *)a1;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Utils::StringAsVoid  (binary VA: 0x13366d0)
// Original: glotv3::Utils::StringAsVoid
// ----------------------------------------------------------------------------
int glotv3::Utils::StringAsVoid(int a1)
{
  return glotv3::Utils::LoseStringConst(a1);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Utils::GetTZTAsSeconds  (binary VA: 0x1338300)
// Original: glotv3::Utils::GetTZTAsSeconds
// ----------------------------------------------------------------------------
int64_t glotv3::Utils::GetTZTAsSeconds()
{
  tm *v0;
  char allocTag;
  time_t timer;
  int v3;
  alignas(8) uint8_t v4[8];
  int64_t v5;
  alignas(4) uint8_t v6[8];
  struct tm v7;

  time(&timer);
  v0 = localtime_r(&timer, &v7);
  if ( v0 == nullptr )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v3), "could not convert calendar time to local time", (int)(uintptr_t)(&allocTag));
    sub_19042E0(v6, &v3);
    std::terminate();
  }
  boost::date_time::second_clock<boost::posix_time::ptime>::create_time(
    (boost::date_time::second_clock<boost::posix_time::ptime> *)v4,
    v0);
  boost::date_time::counted_time_system<boost::date_time::counted_time_rep<boost::posix_time::millisec_posix_time_system_config>>::subtract_times(
    (boost::date_time::counted_time_system<boost::date_time::counted_time_rep<boost::posix_time::millisec_posix_time_system_config>> *)&v5,
    (const boost::date_time::counted_time_rep<boost::posix_time::millisec_posix_time_system_config> *)v4,
    (const boost::date_time::counted_time_rep<boost::posix_time::millisec_posix_time_system_config> *)&glotv3::Utils::s_ObjEpoch);
  return v5 / 1000000;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Utils::GetUTCAsSeconds  (binary VA: 0x13383d0)
// Original: glotv3::Utils::GetUTCAsSeconds
// ----------------------------------------------------------------------------
int64_t glotv3::Utils::GetUTCAsSeconds()
{
  tm *v0;
  char allocTag;
  time_t timer;
  int v3;
  alignas(8) uint8_t v4[8];
  int64_t v5;
  alignas(4) uint8_t v6[8];
  struct tm v7;

  time(&timer);
  v0 = gmtime_r(&timer, &v7);
  if ( v0 == nullptr )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v3), "could not convert calendar time to UTC time", (int)(uintptr_t)(&allocTag));
    sub_19042E0(v6, &v3);
    std::terminate();
  }
  boost::date_time::second_clock<boost::posix_time::ptime>::create_time(
    (boost::date_time::second_clock<boost::posix_time::ptime> *)v4,
    v0);
  boost::date_time::counted_time_system<boost::date_time::counted_time_rep<boost::posix_time::millisec_posix_time_system_config>>::subtract_times(
    (boost::date_time::counted_time_system<boost::date_time::counted_time_rep<boost::posix_time::millisec_posix_time_system_config>> *)&v5,
    (const boost::date_time::counted_time_rep<boost::posix_time::millisec_posix_time_system_config> *)v4,
    (const boost::date_time::counted_time_rep<boost::posix_time::millisec_posix_time_system_config> *)&glotv3::Utils::s_ObjEpoch);
  return v5 / 1000000;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Utils::GetUTCAsString  (binary VA: 0x13384a0)
// Original: glotv3::Utils::GetUTCAsString
// ----------------------------------------------------------------------------
glotv3::Utils::Self * glotv3::Utils::GetUTCAsString(glotv3::Utils::Self *self)
{
  struct tm *tp;
  void *v3;
  union {
    alignas(16) uint8_t _g4_raw[12];
    struct { uint8_t _p[6]; uint16_t _m[3]; } _s0;
  } _g4_u0;
  uint16_t (&timer)[3] = _g4_u0._s0._m;
  int v5;
  alignas(16) char s[140];

  *(uint32_t *)self = (uint32_t)(uintptr_t)(&dword_213B814);
  *(uint32_t *)&timer[1] = glotv3::Utils::GetUTCAsSeconds();
  tp = gmtime((const time_t *)&timer[1]);
  if ( strftime(s, 0x80u, (const char *)glotv3::Utils::s_TimeFormat, tp) != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v5), s, (int)(uintptr_t)(timer));
    g4_std::string::assign_str(self, &v5);
    v3 = (void *)(v5 - 12);
    if ( (uint32_t *)(v5 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v3);
    }
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Utils::UnZipIt  (binary VA: 0x1338860)
// Original: glotv3::Utils::UnZipIt
// ----------------------------------------------------------------------------
int glotv3::Utils::UnZipIt(glotv3::Utils::Self *self, const std::vector<char> *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1338860)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Utils::ZipIt  (binary VA: 0x1338cd0)
// Original: glotv3::Utils::ZipIt
// ----------------------------------------------------------------------------
int glotv3::Utils::ZipIt(glotv3::Utils::Self *self, const std::vector<char> *a2, std::vector<char> *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1338cd0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}


