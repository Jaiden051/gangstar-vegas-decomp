#include "Core/Utils/DecompTypes.h"
#include "gameswf/GameSwfLegacyDecls.h"
#include "gameswf_Morph2CharacterDef.h"

// recovered bodies (sources/Recovered)
extern "C" void g4r_10a6a70(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_10a69a0(void);

// ----------------------------------------------------------------------------
// Function: gameswf::Morph2CharacterDef::Destroy  (binary VA: 0x10a69a0)
// Original: gameswf::Morph2CharacterDef::~Morph2CharacterDef
// ----------------------------------------------------------------------------
void gameswf::Morph2CharacterDef::Destroy(gameswf::Morph2CharacterDef::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_10a69a0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::Morph2CharacterDef::Destroy_ea10a6a30  (binary VA: 0x10a6a30)
// Original: gameswf::Morph2CharacterDef::~Morph2CharacterDef
// ----------------------------------------------------------------------------
void gameswf::Morph2CharacterDef::Destroy_ea10a6a30(gameswf::Morph2CharacterDef::Self *self)
{
  gameswf::Morph2CharacterDef::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gameswf::Morph2CharacterDef::display  (binary VA: 0x10a6a70)
// Original: gameswf::Morph2CharacterDef::display
// ----------------------------------------------------------------------------
int gameswf::Morph2CharacterDef::display(gameswf::Morph2CharacterDef::Self *self, void * g4p_a2)
{
  gameswf::Character::Self * a2 = reinterpret_cast<gameswf::Character::Self *>(g4p_a2);
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_10a6a70)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: gameswf::Morph2CharacterDef::Construct  (binary VA: 0x10a7210)
// Original: gameswf::Morph2CharacterDef::Morph2CharacterDef
// ----------------------------------------------------------------------------
gameswf::Morph2CharacterDef::Self * gameswf::Morph2CharacterDef::Construct(gameswf::Morph2CharacterDef::Self *self, gameswf::Player::Self *a2)
{
  gameswf::ShapeCharacterDef::Self *v2;
  gameswf::ShapeCharacterDef::Self *v3;
  gameswf::Morph2CharacterDef::Self *result;

  gameswf::ShapeCharacterDef::ConstructLegacy(self, a2);
  *((uint32_t *)self + 37) = -1082130432;
  *((uint32_t *)self + 38) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_208EAE8);
  v2 = (gameswf::ShapeCharacterDef::Self *)opNew(0x80u);
  gameswf::ShapeCharacterDef::ConstructLegacy(v2, a2);
  *((uint32_t *)self + 32) = (uint32_t)(uintptr_t)(v2);
  v3 = (gameswf::ShapeCharacterDef::Self *)opNew(0x80u);
  result = (gameswf::Morph2CharacterDef::Self *)(gameswf::ShapeCharacterDef::ConstructLegacy(v3, a2));
  *((uint32_t *)self + 33) = (uint32_t)(uintptr_t)(v3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: gameswf::Morph2CharacterDef::read  (binary VA: 0x10a72d0)
// Original: gameswf::Morph2CharacterDef::read
// ----------------------------------------------------------------------------
int gameswf::Morph2CharacterDef::read(gameswf::Morph2CharacterDef::Self *self, gameswf::Stream::Self *a3, unsigned int a4, bool a5, gameswf::MovieDefinitionSub::Self *a6)
{
  __m128 a1 = {};
  int U8;
  uint8_t v7;
  uint32_t *v8;
  int v9;
  int v10;
  char *v11;
  char *v12;
  gameswf::RefCounted::Self *v13;
  bool v14;
  gameswf::RefCounted::Self *v15;
  uint32_t *v16;
  int v17;
  int v18;
  char *v19;
  char *v20;
  gameswf::RefCounted::Self *v21;
  gameswf::RefCounted::Self *v22;
  int v23;
  __m128 v24;
  int UInt;
  int v26;
  uint32_t *v27;
  int v28;
  int v29;
  char *v30;
  char *v31;
  int v32;
  int v33;
  int v34;
  gameswf::gradientRecord::Self *v35;
  int v36;
  int v37;
  int v38;
  int v39;
  gameswf::RefCounted::Self *v40;
  gameswf::RefCounted::Self *v41;
  int v42;
  int v43;
  int v44;
  char *v45;
  char *v46;
  int v47;
  int v48;
  int v49;
  gameswf::gradientRecord::Self *v50;
  int v51;
  int v52;
  int v53;
  int v54;
  gameswf::RefCounted::Self *v55;
  gameswf::RefCounted::Self *v56;
  int v57;
  int v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  uint32_t *v64;
  int v65;
  int v66;
  uint32_t *v67;
  int v68;
  int v69;
  int v70;
  uint32_t *v71;
  int v72;
  int v73;
  int v74;
  int v75;
  int v76;
  int v77;
  int v78;
  int v79;
  int v80;
  int v81;
  int result;
  int v83;
  int v84;
  int v85;
  int v86;
  int v87;
  gameswf::Morph2CharacterDef::Self *v88;
  int v89;
  int v90;
  int v91;
  int v92;
  uint8_t v93;
  int v94;
  int v95;
  int v96;
  int v97;
  __m128 v98;
  __m128 v99;
  __m128 v100;
  __m128 v101;
  uint32_t v102; // xmm0_4
  __m128 v103;
  uint32_t v104; // xmm2_4
  __m128 v105;
  __m128 v106;
  uint32_t v107; // xmm3_4
  uint32_t v108; // xmm2_4
  uint32_t v109; // xmm1_4
  float v110; // xmm0_4
  __m128 v111;
  __m128 v112;
  __m128 v113;
  uint32_t v114; // xmm0_4
  __m128 v115;
  uint32_t v116; // xmm2_4
  __m128 v117;
  __m128 v118;
  uint32_t v119; // xmm3_4
  uint32_t v120; // xmm2_4
  uint32_t v121; // xmm1_4
  uint8_t v122;
  int v123;
  int v124;
  int v125;
  int v126;
  int v127;
  int v128;
  int v129;
  int v130;
  gameswf::gradientRecord::Self *v131;
  int v132;
  int v133;
  int v134;
  gameswf::gradientRecord::Self *v135;
  int v136;
  int v137;
  gameswf::Self *v138;
  int v139;
  int v140;
  int v141;
  gameswf::gradientRecord::Self *v142;
  int v143;
  int v144;
  gameswf::Self *v145;
  int v146;
  __m128 v147;
  __m128 v148;
  __m128 v149;
  __m128 v150;
  uint32_t v151; // xmm1_4
  __m128 v152;
  uint32_t v153; // xmm0_4
  __m128 v154;
  __m128 v155;
  uint32_t v156; // xmm0_4
  uint32_t v157; // xmm6_4
  uint32_t v158; // xmm4_4
  int32_t v159; // xmm2_4
  uint8_t v160;
  int v161;
  int v162;
  int v163;
  int v164;
  int v165;
  int v166;
  int v167;
  int v168;
  gameswf::gradientRecord::Self *v169;
  uint16_t U16;
  gameswf::RefCounted::Self *v171;
  gameswf::RefCounted::Self *v172;
  gameswf::RefCounted::Self *v173;
  __m128 v174;
  void *v175;
  gameswf::Self *v176;
  void *v177;
  int v178;
  int v179;
  int v180;
  int v181;
  int v182;
  int v183;
  char *v184;
  char *v185;
  int v186;
  int v187;
  int v188;
  gameswf::gradientRecord::Self *v189;
  int v190;
  int v191;
  int v192;
  int v193;
  gameswf::RefCounted::Self *v194;
  gameswf::RefCounted::Self *v195;
  int v196;
  int v197;
  int v198;
  char *v199;
  char *v200;
  int v201;
  int v202;
  int v203;
  gameswf::gradientRecord::Self *v204;
  int v205;
  int v206;
  int v207;
  int v208;
  gameswf::RefCounted::Self *v209;
  gameswf::RefCounted::Self *v210;
  int v211;
  int v212;
  uint16_t v213;
  gameswf::RefCounted::Self *v214;
  gameswf::RefCounted::Self *v215;
  gameswf::RefCounted::Self *v216;
  __m128 v217;
  int v218;
  int v219;
  int v220;
  int v221;
  gameswf::Self *v222;
  gameswf::Self *v223;
  gameswf::Self *v224;
  struct alignas(4) LocalFillStyle {
    uint32_t vptr;
    uint32_t type;
    uint32_t color;
    float grad_mat[6];
    gameswf::Self *grad_data;
    int grad_size;
    int grad_cap;
    int grad_is_static;
    int grad_bitmap_info;
    gameswf::RefCounted::Self *bmp_char;
    uint32_t bmp_mat[6];
  };
  struct alignas(4) LocalLineFillStyle {
    uint32_t head[9];
    gameswf::Self *grad_data;
    int grad_size;
    int grad_cap;
    int grad_is_static;
    int grad_bitmap_info;
    gameswf::RefCounted::Self *bmp_char;
    uint32_t bmp_mat[6];
  };
  struct alignas(4) LocalLineStyle {
    void (**vptr)(gameswf::BaseLineStyle::Self *);
    float width;
    int color;
    float fill_head[6];
    gameswf::Self *f36;
    int f40;
    int f44;
    int f48;
    int f52;
    gameswf::RefCounted::Self *f56;
    uint32_t f60[9];
    int16_t s96;
    int16_t s98;
    int16_t s100;
    int16_t s102;
    int16_t s104;
    int16_t pad106;
  };
  int v225;
  int v226;
  int v227;
  char *v228;
  char *v229;
  char *v230;
  char *v231;
  int v232;
  int v233;
  int v234;
  int v235;
  int v236;
  int v237;
  int v238;
  uint8_t v239;
  int v240;
  char *v241;
  int v242;
  char *v243;
  int v244;
  int v245;
  int v246;
  int v247;
  int v248;
  int v249;
  char *v250;
  int v251;
  char *v252;
  int v253;
  int v254;
  int v255;
  int v256;
  int v257;
  int v258;
  int v259;
  int v260;
  uint32_t *v261;
  uint32_t *v262;
  uint32_t *v263;
  int v264;
  int v265;
  uint8_t v266;
  int v267;
  int v268;
  int v269;
  uint32_t *v270;
  int v271;
  uint32_t *v272;
  int v273;
  int v274;
  int v275;
  int v276;
  uint32_t *v277;
  uint32_t *v278;
  int v279;
  int v280;
  int v281;
  int v282;
  int v283;
  int v284;
  int v285;
  int v286;
  int v287;
  alignas(16) g4_int128_t v288;
  alignas(16) g4_int128_t v289;
  float v290[8];
  uint32_t v291;
  uint32_t v292;
  uint32_t v293;
  uint32_t v294;
  uint32_t v295;
  int32_t v296;
  float v297[8];
  float v298[8];
  float v299[8];
  uint32_t rect1[4];
  uint32_t rect2[4];
  uint32_t mat1[6];
  uint32_t mat2[6];
  LocalFillStyle fs1;
  LocalFillStyle fs2;
  LocalLineFillStyle lineFs1;
  LocalLineFillStyle lineFs2;
  LocalLineStyle ls1;
  LocalLineStyle ls2;

  gameswf::Rect::read((gameswf::Rect::Self *)&v288, a3);
  gameswf::Rect::read((gameswf::Rect::Self *)&v289, a3);
  *(g4_int128_t *)(*((uint32_t *)self + 32) + 76) = v288;
  *(g4_int128_t *)(*((uint32_t *)self + 33) + 76) = v289;
  if ( a4 == 84 )
  {
    gameswf::Rect::read((gameswf::Rect::Self *)rect1, a3);
    gameswf::Rect::read((gameswf::Rect::Self *)rect2, a3);
    gameswf::Stream::readUInt(a3, 6);
    *((uint8_t *)self + 108) = gameswf::Stream::readUInt(a3, 1) == 1;
    *((uint8_t *)self + 109) = gameswf::Stream::readUInt(a3, 1) == 1;
  }
  *((uint32_t *)self + 34) = gameswf::Stream::readU32(a3);
  U8 = (uint8_t)gameswf::Stream::readU8(a3);
  if ( (uint8_t)U8 == 255 )
    U8 = (uint16_t)gameswf::Stream::readU16(a3);
  *((uint32_t *)self + 35) = U8;
  if ( U8 != 0 )
  {
    v236 = 0;
    do
    {
      gameswf::FillStyle::ConstructLegacy((gameswf::FillStyle::Self *)&fs1);
      gameswf::FillStyle::ConstructLegacy((gameswf::FillStyle::Self *)&fs2);
      v7 = gameswf::Stream::readU8(a3);
      fs1.type = v7;
      fs2.type = v7;
      if ( v7 != 0 )
      {
        if ( v7 == 18 || v7 == 16 )
        {
          memset(mat1, 0, 0x18u);
          mat1[0] = 1065353216;
          memset(mat2, 0, 0x18u);
          mat1[4] = 1065353216;
          mat2[0] = 1065353216;
          mat2[4] = 1065353216;
          gameswf::Matrix::read(a1, (gameswf::Matrix::Self *)mat1, a3);
          gameswf::Matrix::read(v98, (gameswf::Matrix::Self *)mat2, a3);
          memset(fs1.grad_mat, 0, sizeof(fs1.grad_mat));
          memset(fs2.grad_mat, 0, sizeof(fs2.grad_mat));
          if ( fs1.type == 16 )
          {
            fs1.grad_mat[2] = 128.0;
            fs1.grad_mat[0] = 0.0078125;
            fs1.grad_mat[4] = 0.0078125;
            fs2.grad_mat[2] = 128.0;
            fs2.grad_mat[0] = 0.0078125;
            fs2.grad_mat[4] = 0.0078125;
          }
          else
          {
            fs1.grad_mat[2] = 32.0;
            fs1.grad_mat[5] = 32.0;
            fs1.grad_mat[0] = 0.001953125;
            fs1.grad_mat[4] = 0.001953125;
            fs2.grad_mat[2] = 32.0;
            fs2.grad_mat[5] = 32.0;
            fs2.grad_mat[0] = 0.001953125;
            fs2.grad_mat[4] = 0.001953125;
          }
          memset(v297, 0, 0x18u);
          v297[0] = 1.0;
          memset(v298, 0, 0x18u);
          v297[4] = 1.0;
          v298[0] = 1.0;
          v298[4] = 1.0;
          gameswf::Matrix::setInverse((gameswf::Matrix::Self *)v297, (const gameswf::Matrix::Self *)mat1);
g4_m128_raw(v99) = LODWORD(v297[3]);
g4_m128_raw(v100) = LODWORD(fs1.grad_mat[0]);
g4_m128_raw(v101) = LODWORD(v297[3]);
g4_m128_lane<float>(v101, 0) = (float)(v297[3] * fs1.grad_mat[1]) + (float)(v297[0] * fs1.grad_mat[0]);
          if (g4_m128_lane<float>(v101, 0) < -3.4028235e38f )
            v102 = 0;
          else
            v102 =g4_m128_lane<int32_t>(v101, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v101, *(__m128 *)&dword_1C7B5E0), 0);
          LODWORD(v299[0]) = v102;
g4_m128_raw(v103) = LODWORD(fs1.grad_mat[3]);
g4_m128_lane<float>(v99, 0) = (float)(v297[3] * fs1.grad_mat[4]) + (float)(v297[0] * fs1.grad_mat[3]);
          if (g4_m128_lane<float>(v99, 0) < -3.4028235e38f )
            v104 = 0;
          else
            v104 =g4_m128_lane<int32_t>(v99, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v99, *(__m128 *)&dword_1C7B5E0), 0);
          LODWORD(v299[3]) = v104;
g4_m128_raw(v105) = LODWORD(v297[4]);
g4_m128_raw(v106) = LODWORD(v297[4]);
g4_m128_lane<float>(v106, 0) = (float)(v297[4] * fs1.grad_mat[1]) + (float)(v297[1] * fs1.grad_mat[0]);
          if (g4_m128_lane<float>(v106, 0) < -3.4028235e38f )
            v107 = 0;
          else
            v107 =g4_m128_lane<int32_t>(v106, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v106, *(__m128 *)&dword_1C7B5E0), 0);
          LODWORD(v299[1]) = v107;
g4_m128_lane<float>(v105, 0) = (float)(v297[4] * fs1.grad_mat[4]) + (float)(v297[1] * fs1.grad_mat[3]);
          if (g4_m128_lane<float>(v105, 0) < -3.4028235e38f )
            v108 = 0;
          else
            v108 =g4_m128_lane<int32_t>(v105, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v105, *(__m128 *)&dword_1C7B5E0), 0);
          LODWORD(v299[4]) = v108;
g4_m128_lane<float>(v100, 0) = (float)((float)(fs1.grad_mat[0] * v297[2]) + (float)(fs1.grad_mat[1] * v297[5])) + fs1.grad_mat[2];
          if (g4_m128_lane<float>(v100, 0) < -3.4028235e38f )
            v109 = 0;
          else
            v109 =g4_m128_lane<int32_t>(v100, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v100, *(__m128 *)&dword_1C7B5E0), 0);
          LODWORD(v299[2]) = v109;
g4_m128_lane<float>(v103, 0) = (float)((float)(fs1.grad_mat[3] * v297[2]) + (float)(fs1.grad_mat[4] * v297[5])) + fs1.grad_mat[5];
          if (g4_m128_lane<float>(v103, 0) < -3.4028235e38f )
            v110 = 0.0;
          else
            LODWORD(v110) =g4_m128_lane<int32_t>(v103, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v103, *(__m128 *)&dword_1C7B5E0), 0);
          std::memcpy(fs1.grad_mat, v299, 20);
          v299[5] = v110;
          fs1.grad_mat[5] = v110;
          gameswf::Matrix::setInverse((gameswf::Matrix::Self *)v298, (const gameswf::Matrix::Self *)mat2);
          memset(v299, 0, 0x18u);
g4_m128_raw(v111) = LODWORD(v298[3]);
g4_m128_raw(v112) = LODWORD(fs2.grad_mat[0]);
g4_m128_raw(v113) = LODWORD(v298[3]);
g4_m128_lane<float>(v113, 0) = (float)(v298[3] * fs2.grad_mat[1]) + (float)(v298[0] * fs2.grad_mat[0]);
          if (g4_m128_lane<float>(v113, 0) < -3.4028235e38f )
            v114 = 0;
          else
            v114 =g4_m128_lane<int32_t>(v113, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v113, *(__m128 *)&dword_1C7B5E0), 0);
          LODWORD(v299[0]) = v114;
g4_m128_raw(v115) = LODWORD(fs2.grad_mat[3]);
g4_m128_lane<float>(v111, 0) = (float)(v298[3] * fs2.grad_mat[4]) + (float)(v298[0] * fs2.grad_mat[3]);
          if (g4_m128_lane<float>(v111, 0) < -3.4028235e38f )
            v116 = 0;
          else
            v116 =g4_m128_lane<int32_t>(v111, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v111, *(__m128 *)&dword_1C7B5E0), 0);
          LODWORD(v299[3]) = v116;
g4_m128_raw(v117) = LODWORD(v298[4]);
g4_m128_raw(v118) = LODWORD(v298[4]);
g4_m128_lane<float>(v118, 0) = (float)(v298[4] * fs2.grad_mat[1]) + (float)(v298[1] * fs2.grad_mat[0]);
          if (g4_m128_lane<float>(v118, 0) < -3.4028235e38f )
            v119 = 0;
          else
            v119 =g4_m128_lane<int32_t>(v118, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v118, *(__m128 *)&dword_1C7B5E0), 0);
          LODWORD(v299[1]) = v119;
g4_m128_lane<float>(v117, 0) = (float)(v298[4] * fs2.grad_mat[4]) + (float)(v298[1] * fs2.grad_mat[3]);
          if (g4_m128_lane<float>(v117, 0) < -3.4028235e38f )
            v120 = 0;
          else
            v120 =g4_m128_lane<int32_t>(v117, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v117, *(__m128 *)&dword_1C7B5E0), 0);
          LODWORD(v299[4]) = v120;
g4_m128_lane<float>(v112, 0) = (float)((float)(fs2.grad_mat[0] * v298[2]) + (float)(fs2.grad_mat[1] * v298[5])) + fs2.grad_mat[2];
          if (g4_m128_lane<float>(v112, 0) < -3.4028235e38f )
            v121 = 0;
          else
            v121 =g4_m128_lane<int32_t>(v112, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v112, *(__m128 *)&dword_1C7B5E0), 0);
          LODWORD(v299[2]) = v121;
g4_m128_lane<float>(v115, 0) = (float)((float)(fs2.grad_mat[3] * v298[2]) + (float)(fs2.grad_mat[4] * v298[5])) + fs2.grad_mat[5];
          if (g4_m128_lane<float>(v115, 0) < -3.4028235e38f )
g4_m128_raw(a1) = 0;
          else
            a1 = _mm_and_ps(v115, _mm_cmple_ss(v115, *(__m128 *)&dword_1C7B5E0));
          std::memcpy(fs2.grad_mat, v299, 20);
          v299[5] =g4_m128_lane<float>(a1, 0);
          fs2.grad_mat[5] =g4_m128_lane<float>(a1, 0);
          v122 = gameswf::Stream::readU8(a3);
          v123 = v122;
          v266 = v122;
          v284 = v122;
          v124 = fs1.grad_size;
          if ( v122 != 0 )
          {
            v125 = fs1.grad_cap;
            if ( v123 > fs1.grad_cap && fs1.grad_is_static == 0 )
            {
              v179 = v123 + (v123 >> 1);
              fs1.grad_cap = v179;
              if ( v179 != 0 )
              {
                if ( fs1.grad_data != nullptr )
                  fs1.grad_data = (gameswf::Self *)gameswf::realloc_internal(fs1.grad_data, 5 * v179, 5 * v125);
                else
                  fs1.grad_data = (gameswf::Self *)gameswf::malloc_internal(5 * v179);
              }
              else
              {
                if ( fs1.grad_data != nullptr )
                  gameswf::free_internal(fs1.grad_data);
                fs1.grad_data = nullptr;
              }
            }
          }
          if ( v284 > v124 )
          {
            v126 = 5 * v124;
            do
            {
              if ( (gameswf::Self *)((char *)fs1.grad_data + v126) != nullptr )
                gameswf::gradientRecord::gradientRecord((gameswf::Self *)((char *)fs1.grad_data + v126));
              v126 += 5;
            }
            while ( v126 != 5 * v266 );
          }
          fs1.grad_size = v284;
          v127 = fs2.grad_size;
          if ( v284 != 0 )
          {
            v128 = fs2.grad_cap;
            if ( v284 > fs2.grad_cap && fs2.grad_is_static == 0 )
            {
              v178 = v284 + (v284 >> 1);
              fs2.grad_cap = v178;
              if ( v178 != 0 )
              {
                if ( fs2.grad_data != nullptr )
                  fs2.grad_data = (gameswf::Self *)gameswf::realloc_internal(fs2.grad_data, 5 * v178, 5 * v128);
                else
                  fs2.grad_data = (gameswf::Self *)gameswf::malloc_internal(5 * v178);
              }
              else
              {
                if ( fs2.grad_data != nullptr )
                  gameswf::free_internal(fs2.grad_data);
                fs2.grad_data = nullptr;
              }
            }
          }
          if ( v284 > v127 )
          {
            v129 = 5 * v127;
            do
            {
              if ( (gameswf::Self *)((char *)fs2.grad_data + v129) != nullptr )
                gameswf::gradientRecord::gradientRecord((gameswf::Self *)((char *)fs2.grad_data + v129));
              v129 += 5;
            }
            while ( v129 != 5 * v266 );
          }
          fs2.grad_size = v284;
          if ( v284 != 0 )
          {
            v130 = 0;
            do
            {
              gameswf::gradientRecord::read((gameswf::Self *)((char *)fs1.grad_data + v130), a3, a4);
              v131 = (gameswf::gradientRecord::Self *)((gameswf::Self *)((char *)fs2.grad_data + v130));
              v130 += 5;
              gameswf::gradientRecord::read(v131, a3, a4);
            }
            while ( v130 != 5 * v266 );
            fs1.color = *(uint32_t *)((char *)fs1.grad_data + 1);
            fs2.color = *(uint32_t *)((char *)fs2.grad_data + 1);
          }
        }
        else if ( (unsigned int)v7 - 64 <= 1 )
        {
          U16 = gameswf::Stream::readU16(a3);
          v171 = (gameswf::RefCounted::Self *)G4_VCALL<int>(a6, 152, U16);
          v172 = fs1.bmp_char;
          v173 = v171;
          if ( v171 != fs1.bmp_char )
          {
            if ( fs1.bmp_char != nullptr )
              gameswf::RefCounted::dropRef(fs1.bmp_char);
            v172 = nullptr;
            fs1.bmp_char = v173;
            if ( v173 != nullptr )
            {
              gameswf::RefCounted::addRef(v173);
              v172 = fs1.bmp_char;
            }
          }
          if ( v172 != fs2.bmp_char )
          {
            if ( fs2.bmp_char != nullptr )
              gameswf::RefCounted::dropRef(fs2.bmp_char);
            fs2.bmp_char = v172;
            if ( v172 != nullptr )
              gameswf::RefCounted::addRef(v172);
          }
          memset(mat1, 0, 0x18u);
          mat1[0] = 1065353216;
          memset(mat2, 0, 0x18u);
          mat1[4] = 1065353216;
          mat2[0] = 1065353216;
          mat2[4] = 1065353216;
          gameswf::Matrix::read(a1, (gameswf::Matrix::Self *)mat1, a3);
          gameswf::Matrix::read(v174, (gameswf::Matrix::Self *)mat2, a3);
          gameswf::Matrix::setInverse((gameswf::Matrix::Self *)fs1.bmp_mat, (const gameswf::Matrix::Self *)mat1);
          gameswf::Matrix::setInverse((gameswf::Matrix::Self *)fs2.bmp_mat, (const gameswf::Matrix::Self *)mat2);
        }
      }
      else
      {
        gameswf::Color::read_rgba((gameswf::Color::Self *)&fs1.color, a3);
        gameswf::Color::read_rgba((gameswf::Color::Self *)&fs2.color, a3);
      }
      v8 = *((uint32_t **)self + 32);
      v261 = v8;
      v9 = v8[8];
      v10 = v8[9];
      v234 = v9 + 1;
      if ( v9 + 1 > v10 )
      {
        if ( v8[10] != 0 )
        {
          v11 = (char *)v8[7];
        }
        else
        {
          v95 = v234 + (v234 >> 1);
          v261[9] = v95;
          if ( v95 != 0 )
          {
            if ( v261[7] != 0 )
              v11 = (char *)gameswf::realloc_internal((gameswf::Self *)v261[7], 84 * v95, 84 * v10);
            else
              v11 = (char *)gameswf::malloc_internal(84 * v95);
            v261[7] = (uint32_t)(uintptr_t)(v11);
            v9 = v261[8];
          }
          else
          {
            if ( v261[7] != 0 )
            {
              gameswf::free_internal((gameswf::Self *)v261[7]);
              v9 = v261[8];
            }
            v11 = nullptr;
            v261[7] = 0;
          }
        }
      }
      else
      {
        v11 = (char *)v8[7];
      }
      v12 = &v11[84 * v9];
      if ( v12 != nullptr )
      {
        *(uint32_t *)v12 = ((uint32_t)(uintptr_t)&off_208F678);
        *((uint32_t *)v12 + 1) = fs1.type;
        *((uint32_t *)v12 + 2) = fs1.color;
        std::memcpy(v12 + 12, fs1.grad_mat, 24);
        *((uint32_t *)v12 + 9) = 0;
        *((uint32_t *)v12 + 10) = 0;
        *((uint32_t *)v12 + 11) = 0;
        *((uint32_t *)v12 + 12) = 0;
        v247 = fs1.grad_size;
        if ( fs1.grad_size > 0 )
        {
          v139 = 0;
          v140 = fs1.grad_size + (fs1.grad_size >> 1);
          *((uint32_t *)v12 + 11) = v140;
          v141 = gameswf::malloc_internal(5 * v140);
          for ( *((uint32_t *)v12 + 9) = v141; ; v141 = *((uint32_t *)v12 + 9) )
          {
            v142 = (gameswf::gradientRecord::Self *)(v139 + v141);
            if ( v142 != nullptr )
              gameswf::gradientRecord::gradientRecord(v142);
            v139 += 5;
            if ( v139 == 5 * v247 )
              break;
          }
          v143 = 0;
          v260 = 0;
          *((uint32_t *)v12 + 10) = v247;
          do
          {
            v144 = *((uint32_t *)v12 + 9);
            ++v260;
            v145 = fs1.grad_data;
            *(uint32_t *)(v144 + v143) = *(uint32_t *)((char *)fs1.grad_data + v143);
            *(uint8_t *)(v144 + v143 + 4) = *((uint8_t *)v145 + v143 + 4);
            v143 += 5;
          }
          while ( v260 < (int32_t)(*((uint32_t *)v12 + 10)) );
        }
        else
        {
          *((uint32_t *)v12 + 10) = fs1.grad_size;
        }
        v13 = (gameswf::RefCounted::Self *)fs1.grad_bitmap_info;
        v14 = fs1.grad_bitmap_info == 0;
        *((uint32_t *)v12 + 13) = fs1.grad_bitmap_info;
        if ( !v14 )
          gameswf::RefCounted::addRef(v13);
        v15 = fs1.bmp_char;
        v14 = fs1.bmp_char == nullptr;
        *((uint32_t *)v12 + 14) = (uint32_t)(uintptr_t)(fs1.bmp_char);
        if ( !v14 )
          gameswf::RefCounted::addRef(v15);
        std::memcpy(v12 + 60, fs1.bmp_mat, 24);
      }
      v261[8] = v234;
      v16 = *((uint32_t **)self + 33);
      v262 = v16;
      v17 = v16[8];
      v18 = v16[9];
      v235 = v17 + 1;
      if ( v17 + 1 > v18 )
      {
        if ( v16[10] != 0 )
        {
          v19 = (char *)v16[7];
        }
        else
        {
          v94 = v235 + (v235 >> 1);
          v262[9] = v94;
          if ( v94 != 0 )
          {
            if ( v262[7] != 0 )
              v19 = (char *)gameswf::realloc_internal((gameswf::Self *)v262[7], 84 * v94, 84 * v18);
            else
              v19 = (char *)gameswf::malloc_internal(84 * v94);
            v262[7] = (uint32_t)(uintptr_t)(v19);
            v17 = v262[8];
          }
          else
          {
            if ( v262[7] != 0 )
            {
              gameswf::free_internal((gameswf::Self *)v262[7]);
              v17 = v262[8];
            }
            v19 = nullptr;
            v262[7] = 0;
          }
        }
      }
      else
      {
        v19 = (char *)v16[7];
      }
      v20 = &v19[84 * v17];
      if ( v20 != nullptr )
      {
        *(uint32_t *)v20 = ((uint32_t)(uintptr_t)&off_208F678);
        *((uint32_t *)v20 + 1) = fs2.type;
        *((uint32_t *)v20 + 2) = fs2.color;
        std::memcpy(v20 + 12, fs2.grad_mat, 24);
        *((uint32_t *)v20 + 9) = 0;
        *((uint32_t *)v20 + 10) = 0;
        *((uint32_t *)v20 + 11) = 0;
        *((uint32_t *)v20 + 12) = 0;
        v248 = fs2.grad_size;
        if ( fs2.grad_size > 0 )
        {
          v132 = 0;
          v133 = fs2.grad_size + (fs2.grad_size >> 1);
          *((uint32_t *)v20 + 11) = v133;
          v134 = gameswf::malloc_internal(5 * v133);
          for ( *((uint32_t *)v20 + 9) = v134; ; v134 = *((uint32_t *)v20 + 9) )
          {
            v135 = (gameswf::gradientRecord::Self *)(v132 + v134);
            if ( v135 != nullptr )
              gameswf::gradientRecord::gradientRecord(v135);
            v132 += 5;
            if ( v132 == 5 * v248 )
              break;
          }
          v136 = 0;
          v285 = 0;
          *((uint32_t *)v20 + 10) = v248;
          do
          {
            v137 = *((uint32_t *)v20 + 9);
            ++v285;
            v138 = fs2.grad_data;
            *(uint32_t *)(v137 + v136) = *(uint32_t *)((char *)fs2.grad_data + v136);
            *(uint8_t *)(v137 + v136 + 4) = *((uint8_t *)v138 + v136 + 4);
            v136 += 5;
          }
          while ( v285 < (int32_t)(*((uint32_t *)v20 + 10)) );
        }
        else
        {
          *((uint32_t *)v20 + 10) = fs2.grad_size;
        }
        v21 = (gameswf::RefCounted::Self *)fs2.grad_bitmap_info;
        v14 = fs2.grad_bitmap_info == 0;
        *((uint32_t *)v20 + 13) = fs2.grad_bitmap_info;
        if ( !v14 )
          gameswf::RefCounted::addRef(v21);
        v22 = fs2.bmp_char;
        v14 = fs2.bmp_char == nullptr;
        *((uint32_t *)v20 + 14) = (uint32_t)(uintptr_t)(fs2.bmp_char);
        if ( !v14 )
          gameswf::RefCounted::addRef(v22);
        std::memcpy(v20 + 60, fs2.bmp_mat, 24);
      }
      v262[8] = v235;
      gameswf::FillStyle::Destroy((gameswf::FillStyle::Self *)&fs2);
      gameswf::FillStyle::Destroy((gameswf::FillStyle::Self *)&fs1);
      ++v236;
    }
    while ( (int32_t)(*((uint32_t *)self + 35)) > v236 );
  }
  v23 = (uint8_t)gameswf::Stream::readU8(a3);
  if ( (uint8_t)v23 == 255 )
    v23 = (uint16_t)gameswf::Stream::readU16(a3);
  *((uint32_t *)self + 36) = v23;
  if ( a4 == 46 )
  {
    if ( v23 != 0 )
    {
      v233 = 0;
      do
      {
        gameswf::LineStyle::Construct((gameswf::LineStyle::Self *)&ls1);
        gameswf::LineStyle::Construct((gameswf::LineStyle::Self *)&ls2);
        ls1.width = (float)((float)0 * 65536.0) + (float)(uint16_t)gameswf::Stream::readU16(a3);
        ls2.width = (float)((float)0 * 65536.0) + (float)(uint16_t)gameswf::Stream::readU16(a3);
        gameswf::Color::read((gameswf::Color::Self *)&ls1.color, a3, 46);
        gameswf::Color::read((gameswf::Color::Self *)&ls2.color, a3, 46);
        v181 = *((uint32_t *)self + 32);
        v267 = v181;
        v182 = *(uint32_t *)(v181 + 48);
        v183 = *(uint32_t *)(v181 + 52);
        v255 = v182 + 1;
        if ( v182 + 1 > v183 )
        {
          if ( *(uint32_t *)(v181 + 56) != 0 )
          {
            v184 = *(char **)(v181 + 44);
          }
          else
          {
            v212 = v255 + (v255 >> 1);
            *(uint32_t *)(v181 + 52) = v212;
            if ( v212 != 0 )
            {
              if ( *(uint32_t *)(v181 + 44) != 0 )
                v184 = (char *)gameswf::realloc_internal(*(gameswf::Self **)(v181 + 44), 108 * v212, 108 * v183);
              else
                v184 = (char *)gameswf::malloc_internal(108 * v212);
              *(uint32_t *)(v181 + 44) = (uint32_t)(uintptr_t)(v184);
              v182 = *(uint32_t *)(v181 + 48);
            }
            else
            {
              if ( *(uint32_t *)(v181 + 44) != 0 )
              {
                gameswf::free_internal(*(gameswf::Self **)(v181 + 44));
                v182 = *(uint32_t *)(v181 + 48);
              }
              v184 = nullptr;
              *(uint32_t *)(v181 + 44) = 0;
            }
          }
        }
        else
        {
          v184 = *(char **)(v181 + 44);
        }
        v185 = &v184[108 * v182];
        if ( v185 != nullptr )
        {
          v230 = v185 + 12;
          *(uint32_t *)v185 = ((uint32_t)(uintptr_t)&off_208F690);
          *((float *)v185 + 1) = ls1.width;
          *((uint32_t *)v185 + 2) = ls1.color;
          *((uint32_t *)v185 + 3) = ((uint32_t)(uintptr_t)&off_208F678);
          *((float *)v185 + 4) = ls1.fill_head[1];
          *((float *)v185 + 5) = ls1.fill_head[2];
          *((float *)v185 + 6) = ls1.fill_head[3];
          *((float *)v185 + 7) = ls1.fill_head[4];
          *((float *)v185 + 8) = ls1.fill_head[5];
          *((uint32_t *)v185 + 9) = (uint32_t)(uintptr_t)(ls1.f36);
          *((uint32_t *)v185 + 10) = ls1.f40;
          *((uint32_t *)v185 + 11) = ls1.f44;
          *((uint32_t *)v185 + 12) = 0;
          *((uint32_t *)v185 + 13) = 0;
          *((uint32_t *)v185 + 14) = 0;
          *((uint32_t *)v185 + 15) = 0;
          v240 = ls1.f52;
          if ( ls1.f52 <= 0 )
          {
            *((uint32_t *)v185 + 13) = ls1.f52;
          }
          else
          {
            v186 = 0;
            v187 = ls1.f52 + (ls1.f52 >> 1);
            *((uint32_t *)v185 + 14) = v187;
            v188 = gameswf::malloc_internal(5 * v187);
            for ( *((uint32_t *)v185 + 12) = v188; ; v188 = *((uint32_t *)v185 + 12) )
            {
              v189 = (gameswf::gradientRecord::Self *)(v186 + v188);
              if ( v189 != nullptr )
                gameswf::gradientRecord::gradientRecord(v189);
              v186 += 5;
              if ( v186 == 5 * v240 )
                break;
            }
            v190 = v240;
            v191 = 0;
            v286 = 0;
            v241 = v185;
            *((uint32_t *)v185 + 13) = v190;
            do
            {
              ++v286;
              v192 = *((uint32_t *)v230 + 9);
              v193 = ls1.f48;
              *(uint32_t *)(v192 + v191) = *(uint32_t *)(ls1.f48 + v191);
              *(uint8_t *)(v192 + v191 + 4) = *(uint8_t *)(v193 + v191 + 4);
              v191 += 5;
            }
            while ( v286 < (int32_t)(*((uint32_t *)v230 + 10)) );
            v185 = v241;
          }
          v194 = (gameswf::RefCounted::Self *)ls1.f60[1];
          v14 = ls1.f60[1] == 0;
          *((uint32_t *)v185 + 16) = ls1.f60[1];
          if ( !v14 )
            gameswf::RefCounted::addRef(v194);
          v195 = (gameswf::RefCounted::Self *)ls1.f60[2];
          v14 = ls1.f60[2] == 0;
          *((uint32_t *)v185 + 17) = ls1.f60[2];
          if ( !v14 )
            gameswf::RefCounted::addRef(v195);
          *((uint32_t *)v185 + 18) = ls1.f60[3];
          *((uint32_t *)v185 + 19) = ls1.f60[4];
          *((uint32_t *)v185 + 20) = ls1.f60[5];
          *((uint32_t *)v185 + 21) = ls1.f60[6];
          *((uint32_t *)v185 + 22) = ls1.f60[7];
          *((uint32_t *)v185 + 23) = ls1.f60[8];
          *((uint16_t *)v185 + 48) = ls1.s96;
          *((uint16_t *)v185 + 49) = ls1.s98;
          *((uint16_t *)v185 + 50) = ls1.s100;
          *((uint16_t *)v185 + 51) = ls1.s102;
          *((uint16_t *)v185 + 52) = ls1.s104;
        }
        *(uint32_t *)(v267 + 48) = v255;
        v196 = *((uint32_t *)self + 33);
        v268 = v196;
        v197 = *(uint32_t *)(v196 + 48);
        v198 = *(uint32_t *)(v196 + 52);
        v256 = v197 + 1;
        if ( v197 + 1 > v198 )
        {
          if ( *(uint32_t *)(v196 + 56) != 0 )
          {
            v199 = *(char **)(v196 + 44);
          }
          else
          {
            v211 = v256 + (v256 >> 1);
            *(uint32_t *)(v196 + 52) = v211;
            if ( v211 != 0 )
            {
              if ( *(uint32_t *)(v196 + 44) != 0 )
                v199 = (char *)gameswf::realloc_internal(*(gameswf::Self **)(v196 + 44), 108 * v211, 108 * v198);
              else
                v199 = (char *)gameswf::malloc_internal(108 * v211);
              *(uint32_t *)(v196 + 44) = (uint32_t)(uintptr_t)(v199);
              v197 = *(uint32_t *)(v196 + 48);
            }
            else
            {
              if ( *(uint32_t *)(v196 + 44) != 0 )
              {
                gameswf::free_internal(*(gameswf::Self **)(v196 + 44));
                v197 = *(uint32_t *)(v196 + 48);
              }
              v199 = nullptr;
              *(uint32_t *)(v196 + 44) = 0;
            }
          }
        }
        else
        {
          v199 = *(char **)(v196 + 44);
        }
        v200 = &v199[108 * v197];
        if ( v200 != nullptr )
        {
          v231 = v200 + 12;
          *(uint32_t *)v200 = ((uint32_t)(uintptr_t)&off_208F690);
          *((float *)v200 + 1) = ls2.width;
          *((uint32_t *)v200 + 2) = ls2.color;
          *((uint32_t *)v200 + 3) = ((uint32_t)(uintptr_t)&off_208F678);
          *((float *)v200 + 4) = ls2.fill_head[1];
          *((float *)v200 + 5) = ls2.fill_head[2];
          *((float *)v200 + 6) = ls2.fill_head[3];
          *((float *)v200 + 7) = ls2.fill_head[4];
          *((float *)v200 + 8) = ls2.fill_head[5];
          *((uint32_t *)v200 + 9) = (uint32_t)(uintptr_t)(ls2.f36);
          *((uint32_t *)v200 + 10) = ls2.f40;
          *((uint32_t *)v200 + 11) = ls2.f44;
          *((uint32_t *)v200 + 12) = 0;
          *((uint32_t *)v200 + 13) = 0;
          *((uint32_t *)v200 + 14) = 0;
          *((uint32_t *)v200 + 15) = 0;
          v242 = ls2.f52;
          if ( ls2.f52 <= 0 )
          {
            *((uint32_t *)v200 + 13) = ls2.f52;
          }
          else
          {
            v201 = 0;
            v202 = ls2.f52 + (ls2.f52 >> 1);
            *((uint32_t *)v200 + 14) = v202;
            v203 = gameswf::malloc_internal(5 * v202);
            for ( *((uint32_t *)v200 + 12) = v203; ; v203 = *((uint32_t *)v200 + 12) )
            {
              v204 = (gameswf::gradientRecord::Self *)(v201 + v203);
              if ( v204 != nullptr )
                gameswf::gradientRecord::gradientRecord(v204);
              v201 += 5;
              if ( v201 == 5 * v242 )
                break;
            }
            v205 = v242;
            v206 = 0;
            v287 = 0;
            v243 = v200;
            *((uint32_t *)v200 + 13) = v205;
            do
            {
              ++v287;
              v207 = *((uint32_t *)v231 + 9);
              v208 = ls2.f48;
              *(uint32_t *)(v207 + v206) = *(uint32_t *)(ls2.f48 + v206);
              *(uint8_t *)(v207 + v206 + 4) = *(uint8_t *)(v208 + v206 + 4);
              v206 += 5;
            }
            while ( v287 < (int32_t)(*((uint32_t *)v231 + 10)) );
            v200 = v243;
          }
          v209 = (gameswf::RefCounted::Self *)ls2.f60[1];
          v14 = ls2.f60[1] == 0;
          *((uint32_t *)v200 + 16) = ls2.f60[1];
          if ( !v14 )
            gameswf::RefCounted::addRef(v209);
          v210 = (gameswf::RefCounted::Self *)ls2.f60[2];
          v14 = ls2.f60[2] == 0;
          *((uint32_t *)v200 + 17) = ls2.f60[2];
          if ( !v14 )
            gameswf::RefCounted::addRef(v210);
          *((uint32_t *)v200 + 18) = ls2.f60[3];
          *((uint32_t *)v200 + 19) = ls2.f60[4];
          *((uint32_t *)v200 + 20) = ls2.f60[5];
          *((uint32_t *)v200 + 21) = ls2.f60[6];
          *((uint32_t *)v200 + 22) = ls2.f60[7];
          *((uint32_t *)v200 + 23) = ls2.f60[8];
          *((uint16_t *)v200 + 48) = ls2.s96;
          *((uint16_t *)v200 + 49) = ls2.s98;
          *((uint16_t *)v200 + 50) = ls2.s100;
          *((uint16_t *)v200 + 51) = ls2.s102;
          *((uint16_t *)v200 + 52) = ls2.s104;
        }
        *(uint32_t *)(v268 + 48) = v256;
        ls2.vptr = (void (**)(gameswf::BaseLineStyle::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_208F690));
        gameswf::FillStyle::Destroy((gameswf::FillStyle::Self *)ls2.fill_head);
        ls1.vptr = (void (**)(gameswf::BaseLineStyle::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_208F690));
        ls2.vptr = (void (**)(gameswf::BaseLineStyle::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_208EB20));
        gameswf::FillStyle::Destroy((gameswf::FillStyle::Self *)ls1.fill_head);
        ++v233;
        ls1.vptr = (void (**)(gameswf::BaseLineStyle::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_208EB20));
      }
      while ( (int32_t)(*((uint32_t *)self + 36)) > v233 );
    }
  }
  else if ( v23 != 0 )
  {
g4_m128_raw(v24) = 0x47800000u;
    v232 = 0;
    do
    {
      gameswf::LineStyle::Construct((gameswf::LineStyle::Self *)&ls1);
      gameswf::LineStyle::Construct((gameswf::LineStyle::Self *)&ls2);
      ls1.width = (float)((float)0 * 65536.0) + (float)(uint16_t)gameswf::Stream::readU16(a3);
g4_m128_lane<float>(v24, 0) = (float)((float)0 * 65536.0) + (float)(uint16_t)gameswf::Stream::readU16(a3);
      ls2.width =g4_m128_lane<float>(v24, 0);
      gameswf::Stream::readUInt(a3, 2);
      UInt = gameswf::Stream::readUInt(a3, 2);
      v26 = gameswf::Stream::readUInt(a3, 1);
      gameswf::Stream::readUInt(a3, 1);
      gameswf::Stream::readUInt(a3, 1);
      gameswf::Stream::readUInt(a3, 1);
      gameswf::Stream::readUInt(a3, 1);
      gameswf::Stream::readUInt(a3, 1);
      gameswf::Stream::readUInt(a3, 2);
      if ( UInt == 2 )
        gameswf::Stream::readU16(a3);
      if ( v26 != 0 )
      {
        gameswf::FillStyle::ConstructLegacy((gameswf::FillStyle::Self *)&lineFs1);
        gameswf::FillStyle::ConstructLegacy((gameswf::FillStyle::Self *)&lineFs2);
        v93 = gameswf::Stream::readU8(a3);
        lineFs1.head[1] = v93;
        lineFs2.head[1] = v93;
        if ( v93 != 0 )
        {
          if ( v93 == 18 || v93 == 16 )
          {
            memset(v297, 0, 0x18u);
            v297[0] = 1.0;
            memset(v298, 0, 0x18u);
            v297[4] = 1.0;
            v298[0] = 1.0;
            v298[4] = 1.0;
            gameswf::Matrix::read(v24, (gameswf::Matrix::Self *)v297, a3);
            gameswf::Matrix::read(v147, (gameswf::Matrix::Self *)v298, a3);
            memset(&lineFs1.head[3], 0, 0x18u);
            memset(&lineFs2.head[3], 0, 0x18u);
            if ( lineFs1.head[1] == 16 )
            {
              lineFs1.head[5] = 1124073472;
              lineFs1.head[3] = 1006632960;
              lineFs1.head[7] = 1006632960;
              lineFs2.head[5] = 1124073472;
              lineFs2.head[3] = 1006632960;
              lineFs2.head[7] = 1006632960;
            }
            else
            {
              lineFs1.head[5] = 1107296256;
              lineFs1.head[8] = 1107296256;
              lineFs1.head[3] = 989855744;
              lineFs1.head[7] = 989855744;
              lineFs2.head[5] = 1107296256;
              lineFs2.head[8] = 1107296256;
              lineFs2.head[3] = 989855744;
              lineFs2.head[7] = 989855744;
            }
            memset(v290, 0, 0x18u);
            v290[0] = 1.0;
            memset(v299, 0, 0x18u);
            v290[4] = 1.0;
            v299[0] = 1.0;
            v299[4] = 1.0;
            gameswf::Matrix::setInverse((gameswf::Matrix::Self *)v290, (const gameswf::Matrix::Self *)v297);
g4_m128_raw(v148) = LODWORD(v290[3]);
g4_m128_raw(v149) = lineFs1.head[3];
g4_m128_raw(v150) = LODWORD(v290[3]);
g4_m128_lane<float>(v150, 0) = (float)(v290[3] * *(float *)&lineFs1.head[4]) + (float)(v290[0] * *(float *)&lineFs1.head[3]);
            if (g4_m128_lane<float>(v150, 0) >= -3.4028235e38f )
              v151 =g4_m128_lane<int32_t>(v150, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v150, *(__m128 *)&dword_1C7B5E0), 0);
            else
              v151 = 0;
            v291 = v151;
g4_m128_raw(v152) = lineFs1.head[6];
g4_m128_lane<float>(v148, 0) = (float)(v290[3] * *(float *)&lineFs1.head[7]) + (float)(v290[0] * *(float *)&lineFs1.head[6]);
            if (g4_m128_lane<float>(v148, 0) < -3.4028235e38f )
              v153 = 0;
            else
              v153 =g4_m128_lane<int32_t>(v148, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v148, *(__m128 *)&dword_1C7B5E0), 0);
g4_m128_raw(v154) = LODWORD(v290[4]);
            v294 = v153;
g4_m128_raw(v155) = LODWORD(v290[4]);
g4_m128_lane<float>(v155, 0) = (float)(v290[4] * *(float *)&lineFs1.head[4]) + (float)(v290[1] * *(float *)&lineFs1.head[3]);
            if (g4_m128_lane<float>(v155, 0) < -3.4028235e38f )
              v156 = 0;
            else
              v156 =g4_m128_lane<int32_t>(v155, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v155, *(__m128 *)&dword_1C7B5E0), 0);
            v292 = v156;
g4_m128_lane<float>(v154, 0) = (float)(v290[4] * *(float *)&lineFs1.head[7]) + (float)(v290[1] * *(float *)&lineFs1.head[6]);
            if (g4_m128_lane<float>(v154, 0) < -3.4028235e38f )
              v157 = 0;
            else
              v157 =g4_m128_lane<int32_t>(v154, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v154, *(__m128 *)&dword_1C7B5E0), 0);
g4_m128_raw(v24) = LODWORD(v290[5]);
            v295 = v157;
g4_m128_lane<float>(v149, 0) = (float)((float)(*(float *)&lineFs1.head[3] * v290[2]) + (float)(*(float *)&lineFs1.head[4] * v290[5]))
                             + *(float *)&lineFs1.head[5];
            if (g4_m128_lane<float>(v149, 0) < -3.4028235e38f )
              v158 = 0;
            else
              v158 =g4_m128_lane<int32_t>(v149, 0) &g4_m128_lane<uint32_t>(_mm_cmple_ss(v149, *(__m128 *)&dword_1C7B5E0), 0);
            v293 = v158;
g4_m128_lane<float>(v152, 0) = (float)((float)(*(float *)&lineFs1.head[6] * v290[2]) + (float)(v290[5] * *(float *)&lineFs1.head[7]))
                             + *(float *)&lineFs1.head[8];
            if (g4_m128_lane<float>(v152, 0) < -3.4028235e38f )
            {
              v159 = 0;
            }
            else
            {
              v24 = _mm_cmple_ss(v152, *(__m128 *)&dword_1C7B5E0);
              v159 =g4_m128_lane<int32_t>(v152, 0) &g4_m128_lane<int32_t>(v24, 0);
            }
            lineFs1.head[3] = v291;
            lineFs1.head[4] = v292;
            lineFs1.head[5] = v293;
            lineFs1.head[6] = v294;
            v296 = v159;
            lineFs1.head[7] = v295;
            lineFs1.head[8] = v159;
            gameswf::Matrix::setInverse((gameswf::Matrix::Self *)v299, (const gameswf::Matrix::Self *)v298);
            gameswf::Matrix::concatenate((gameswf::Matrix::Self *)&lineFs2.head[3], (const gameswf::Matrix::Self *)v299);
            v160 = gameswf::Stream::readU8(a3);
            v161 = v160;
            v239 = v160;
            v254 = v160;
            v162 = lineFs1.grad_size;
            if ( v160 != 0 )
            {
              v163 = lineFs1.grad_cap;
              if ( v161 > lineFs1.grad_cap && lineFs1.grad_is_static == 0 )
              {
                v221 = v161 + (v161 >> 1);
                lineFs1.grad_cap = v221;
                if ( v221 != 0 )
                {
                  if ( lineFs1.grad_data != nullptr )
                    lineFs1.grad_data = (gameswf::Self *)gameswf::realloc_internal(lineFs1.grad_data, 5 * v221, 5 * v163);
                  else
                    lineFs1.grad_data = (gameswf::Self *)gameswf::malloc_internal(5 * v221);
                }
                else
                {
                  if ( lineFs1.grad_data != nullptr )
                    gameswf::free_internal(lineFs1.grad_data);
                  lineFs1.grad_data = nullptr;
                }
              }
            }
            if ( v254 > v162 )
            {
              v164 = 5 * v162;
              do
              {
                if ( (gameswf::Self *)((char *)lineFs1.grad_data + v164) != nullptr )
                  gameswf::gradientRecord::gradientRecord((gameswf::Self *)((char *)lineFs1.grad_data + v164));
                v164 += 5;
              }
              while ( v164 != 5 * v239 );
            }
            lineFs1.grad_size = v254;
            v165 = lineFs2.grad_size;
            if ( v254 != 0 )
            {
              v166 = lineFs2.grad_cap;
              if ( v254 > lineFs2.grad_cap && lineFs2.grad_is_static == 0 )
              {
                v220 = v254 + (v254 >> 1);
                lineFs2.grad_cap = v220;
                if ( v220 != 0 )
                {
                  if ( lineFs2.grad_data != nullptr )
                    lineFs2.grad_data = (gameswf::Self *)gameswf::realloc_internal(lineFs2.grad_data, 5 * v220, 5 * v166);
                  else
                    lineFs2.grad_data = (gameswf::Self *)gameswf::malloc_internal(5 * v220);
                }
                else
                {
                  if ( lineFs2.grad_data != nullptr )
                    gameswf::free_internal(lineFs2.grad_data);
                  lineFs2.grad_data = nullptr;
                }
              }
            }
            if ( v254 > v165 )
            {
              v167 = 5 * v165;
              do
              {
                if ( (gameswf::Self *)((char *)lineFs2.grad_data + v167) != nullptr )
                  gameswf::gradientRecord::gradientRecord((gameswf::Self *)((char *)lineFs2.grad_data + v167));
                v167 += 5;
              }
              while ( v167 != 5 * v239 );
            }
            lineFs2.grad_size = v254;
            if ( v254 != 0 )
            {
              v168 = 0;
              do
              {
                gameswf::gradientRecord::read((gameswf::Self *)((char *)lineFs1.grad_data + v168), a3, a4);
                v169 = (gameswf::gradientRecord::Self *)((gameswf::Self *)((char *)lineFs2.grad_data + v168));
                v168 += 5;
                gameswf::gradientRecord::read(v169, a3, a4);
              }
              while ( v168 != 5 * v239 );
              lineFs1.head[2] = *(uint32_t *)((char *)lineFs1.grad_data + 1);
              lineFs2.head[2] = *(uint32_t *)((char *)lineFs2.grad_data + 1);
            }
          }
          else if ( (unsigned int)v93 - 64 <= 1 )
          {
            v213 = gameswf::Stream::readU16(a3);
            v214 = (gameswf::RefCounted::Self *)G4_VCALL<int>(a6, 152, v213);
            v215 = lineFs1.bmp_char;
            v216 = v214;
            if ( v214 != lineFs1.bmp_char )
            {
              if ( lineFs1.bmp_char != nullptr )
                gameswf::RefCounted::dropRef(lineFs1.bmp_char);
              v215 = nullptr;
              lineFs1.bmp_char = v216;
              if ( v216 != nullptr )
              {
                gameswf::RefCounted::addRef(v216);
                v215 = lineFs1.bmp_char;
              }
            }
            if ( v215 != lineFs2.bmp_char )
            {
              if ( lineFs2.bmp_char != nullptr )
                gameswf::RefCounted::dropRef(lineFs2.bmp_char);
              lineFs2.bmp_char = v215;
              if ( v215 != nullptr )
                gameswf::RefCounted::addRef(v215);
            }
            memset(v298, 0, 0x18u);
            v298[0] = 1.0;
            memset(v299, 0, 0x18u);
            v298[4] = 1.0;
            v299[0] = 1.0;
            v299[4] = 1.0;
            gameswf::Matrix::read(v24, (gameswf::Matrix::Self *)v298, a3);
            gameswf::Matrix::read(v217, (gameswf::Matrix::Self *)v299, a3);
          }
        }
        else
        {
          gameswf::Color::read_rgba((gameswf::Color::Self *)&lineFs1.head[2], a3);
          gameswf::Color::read_rgba((gameswf::Color::Self *)&lineFs2.head[2], a3);
        }
        gameswf::FillStyle::Destroy((gameswf::FillStyle::Self *)&lineFs2);
        gameswf::FillStyle::Destroy((gameswf::FillStyle::Self *)&lineFs1);
      }
      else
      {
        gameswf::Color::read((gameswf::Color::Self *)&ls1.color, a3, a4);
        gameswf::Color::read((gameswf::Color::Self *)&ls2.color, a3, a4);
      }
      v27 = *((uint32_t **)self + 32);
      v263 = v27;
      v28 = v27[12];
      v29 = v27[13];
      v237 = v28 + 1;
      if ( v28 + 1 > v29 )
      {
        if ( v27[14] != 0 )
        {
          v30 = (char *)v27[11];
        }
        else
        {
          v97 = v237 + (v237 >> 1);
          v263[13] = v97;
          if ( v97 != 0 )
          {
            if ( v263[11] != 0 )
              v30 = (char *)gameswf::realloc_internal((gameswf::Self *)v263[11], 108 * v97, 108 * v29);
            else
              v30 = (char *)gameswf::malloc_internal(108 * v97);
            v263[11] = (uint32_t)(uintptr_t)(v30);
            v28 = v263[12];
          }
          else
          {
            if ( v263[11] != 0 )
            {
              gameswf::free_internal((gameswf::Self *)v263[11]);
              v28 = v263[12];
            }
            v30 = nullptr;
            v263[11] = 0;
          }
        }
      }
      else
      {
        v30 = (char *)v27[11];
      }
      v31 = &v30[108 * v28];
      if ( v31 != nullptr )
      {
        v228 = v31 + 12;
        *(uint32_t *)v31 = ((uint32_t)(uintptr_t)&off_208F690);
        *((float *)v31 + 1) = ls1.width;
        *((uint32_t *)v31 + 2) = ls1.color;
        *((uint32_t *)v31 + 3) = ((uint32_t)(uintptr_t)&off_208F678);
        *((float *)v31 + 4) = ls1.fill_head[1];
        *((float *)v31 + 5) = ls1.fill_head[2];
        *((float *)v31 + 6) = ls1.fill_head[3];
        *((float *)v31 + 7) = ls1.fill_head[4];
        *((float *)v31 + 8) = ls1.fill_head[5];
        *((uint32_t *)v31 + 9) = (uint32_t)(uintptr_t)(ls1.f36);
        *((uint32_t *)v31 + 10) = ls1.f40;
        *((uint32_t *)v31 + 11) = ls1.f44;
        *((uint32_t *)v31 + 12) = 0;
        *((uint32_t *)v31 + 13) = 0;
        *((uint32_t *)v31 + 14) = 0;
        *((uint32_t *)v31 + 15) = 0;
        v249 = ls1.f52;
        if ( ls1.f52 <= 0 )
        {
          *((uint32_t *)v31 + 13) = ls1.f52;
        }
        else
        {
          v32 = 0;
          v33 = ls1.f52 + (ls1.f52 >> 1);
          *((uint32_t *)v31 + 14) = v33;
          v34 = gameswf::malloc_internal(5 * v33);
          for ( *((uint32_t *)v31 + 12) = v34; ; v34 = *((uint32_t *)v31 + 12) )
          {
            v35 = (gameswf::gradientRecord::Self *)(v32 + v34);
            if ( v35 != nullptr )
              gameswf::gradientRecord::gradientRecord(v35);
            v32 += 5;
            if ( v32 == 5 * v249 )
              break;
          }
          v36 = v249;
          v37 = 0;
          v279 = 0;
          v250 = v31;
          *((uint32_t *)v31 + 13) = v36;
          do
          {
            ++v279;
            v38 = *((uint32_t *)v228 + 9);
            v39 = ls1.f48;
            *(uint32_t *)(v38 + v37) = *(uint32_t *)(ls1.f48 + v37);
            *(uint8_t *)(v38 + v37 + 4) = *(uint8_t *)(v39 + v37 + 4);
            v37 += 5;
          }
          while ( v279 < (int32_t)(*((uint32_t *)v228 + 10)) );
          v31 = v250;
        }
        v40 = (gameswf::RefCounted::Self *)ls1.f60[1];
        v14 = ls1.f60[1] == 0;
        *((uint32_t *)v31 + 16) = ls1.f60[1];
        if ( !v14 )
          gameswf::RefCounted::addRef(v40);
        v41 = (gameswf::RefCounted::Self *)ls1.f60[2];
        v14 = ls1.f60[2] == 0;
        *((uint32_t *)v31 + 17) = ls1.f60[2];
        if ( !v14 )
          gameswf::RefCounted::addRef(v41);
        *((uint32_t *)v31 + 18) = ls1.f60[3];
        *((uint32_t *)v31 + 19) = ls1.f60[4];
        *((uint32_t *)v31 + 20) = ls1.f60[5];
        *((uint32_t *)v31 + 21) = ls1.f60[6];
        *((uint32_t *)v31 + 22) = ls1.f60[7];
        *((uint32_t *)v31 + 23) = ls1.f60[8];
        *((uint16_t *)v31 + 48) = ls1.s96;
        *((uint16_t *)v31 + 49) = ls1.s98;
        *((uint16_t *)v31 + 50) = ls1.s100;
        *((uint16_t *)v31 + 51) = ls1.s102;
        *((uint16_t *)v31 + 52) = ls1.s104;
      }
      v263[12] = v237;
      v42 = *((uint32_t *)self + 33);
      v264 = v42;
      v43 = *(uint32_t *)(v42 + 48);
      v44 = *(uint32_t *)(v42 + 52);
      v238 = v43 + 1;
      if ( v43 + 1 > v44 )
      {
        if ( *(uint32_t *)(v42 + 56) != 0 )
        {
          v45 = *(char **)(v42 + 44);
        }
        else
        {
          v96 = v238 + (v238 >> 1);
          *(uint32_t *)(v42 + 52) = v96;
          if ( v96 != 0 )
          {
            if ( *(uint32_t *)(v42 + 44) != 0 )
              v45 = (char *)gameswf::realloc_internal(*(gameswf::Self **)(v42 + 44), 108 * v96, 108 * v44);
            else
              v45 = (char *)gameswf::malloc_internal(108 * v96);
            *(uint32_t *)(v42 + 44) = (uint32_t)(uintptr_t)(v45);
            v43 = *(uint32_t *)(v42 + 48);
          }
          else
          {
            if ( *(uint32_t *)(v42 + 44) != 0 )
            {
              gameswf::free_internal(*(gameswf::Self **)(v42 + 44));
              v43 = *(uint32_t *)(v42 + 48);
            }
            v45 = nullptr;
            *(uint32_t *)(v42 + 44) = 0;
          }
        }
      }
      else
      {
        v45 = *(char **)(v42 + 44);
      }
      v46 = &v45[108 * v43];
      if ( v46 != nullptr )
      {
        v229 = v46 + 12;
        *(uint32_t *)v46 = ((uint32_t)(uintptr_t)&off_208F690);
        *((float *)v46 + 1) = ls2.width;
        *((uint32_t *)v46 + 2) = ls2.color;
        *((uint32_t *)v46 + 3) = ((uint32_t)(uintptr_t)&off_208F678);
        *((float *)v46 + 4) = ls2.fill_head[1];
        *((float *)v46 + 5) = ls2.fill_head[2];
        *((float *)v46 + 6) = ls2.fill_head[3];
        *((float *)v46 + 7) = ls2.fill_head[4];
        *((float *)v46 + 8) = ls2.fill_head[5];
        *((uint32_t *)v46 + 9) = (uint32_t)(uintptr_t)(ls2.f36);
        *((uint32_t *)v46 + 10) = ls2.f40;
        *((uint32_t *)v46 + 11) = ls2.f44;
        *((uint32_t *)v46 + 12) = 0;
        *((uint32_t *)v46 + 13) = 0;
        *((uint32_t *)v46 + 14) = 0;
        *((uint32_t *)v46 + 15) = 0;
        v251 = ls2.f52;
        if ( ls2.f52 <= 0 )
        {
          *((uint32_t *)v46 + 13) = ls2.f52;
        }
        else
        {
          v47 = 0;
          v48 = ls2.f52 + (ls2.f52 >> 1);
          *((uint32_t *)v46 + 14) = v48;
          v49 = gameswf::malloc_internal(5 * v48);
          for ( *((uint32_t *)v46 + 12) = v49; ; v49 = *((uint32_t *)v46 + 12) )
          {
            v50 = (gameswf::gradientRecord::Self *)(v47 + v49);
            if ( v50 != nullptr )
              gameswf::gradientRecord::gradientRecord(v50);
            v47 += 5;
            if ( v47 == 5 * v251 )
              break;
          }
          v51 = v251;
          v52 = 0;
          v280 = 0;
          v252 = v46;
          *((uint32_t *)v46 + 13) = v51;
          do
          {
            ++v280;
            v53 = *((uint32_t *)v229 + 9);
            v54 = ls2.f48;
            *(uint32_t *)(v53 + v52) = *(uint32_t *)(ls2.f48 + v52);
            *(uint8_t *)(v53 + v52 + 4) = *(uint8_t *)(v54 + v52 + 4);
            v52 += 5;
          }
          while ( v280 < (int32_t)(*((uint32_t *)v229 + 10)) );
          v46 = v252;
        }
        v55 = (gameswf::RefCounted::Self *)ls2.f60[1];
        v14 = ls2.f60[1] == 0;
        *((uint32_t *)v46 + 16) = ls2.f60[1];
        if ( !v14 )
          gameswf::RefCounted::addRef(v55);
        v56 = (gameswf::RefCounted::Self *)ls2.f60[2];
        v14 = ls2.f60[2] == 0;
        *((uint32_t *)v46 + 17) = ls2.f60[2];
        if ( !v14 )
          gameswf::RefCounted::addRef(v56);
        *((uint32_t *)v46 + 18) = ls2.f60[3];
        *((uint32_t *)v46 + 19) = ls2.f60[4];
        *((uint32_t *)v46 + 20) = ls2.f60[5];
        *((uint32_t *)v46 + 21) = ls2.f60[6];
        *((uint32_t *)v46 + 22) = ls2.f60[7];
        *((uint32_t *)v46 + 23) = ls2.f60[8];
        *((uint16_t *)v46 + 48) = ls2.s96;
        *((uint16_t *)v46 + 49) = ls2.s98;
        *((uint16_t *)v46 + 50) = ls2.s100;
        *((uint16_t *)v46 + 51) = ls2.s102;
        *((uint16_t *)v46 + 52) = ls2.s104;
      }
      *(uint32_t *)(v264 + 48) = v238;
      ls2.vptr = (void (**)(gameswf::BaseLineStyle::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_208F690));
      gameswf::FillStyle::Destroy((gameswf::FillStyle::Self *)ls2.fill_head);
      ls1.vptr = (void (**)(gameswf::BaseLineStyle::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_208F690));
      ls2.vptr = (void (**)(gameswf::BaseLineStyle::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_208EB20));
      gameswf::FillStyle::Destroy((gameswf::FillStyle::Self *)ls1.fill_head);
      ++v232;
      ls1.vptr = (void (**)(gameswf::BaseLineStyle::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_208EB20));
    }
    while ( (int32_t)(*((uint32_t *)self + 36)) > v232 );
  }
  gameswf::ShapeCharacterDef::read(*((gameswf::ShapeCharacterDef::Self **)self + 32), a3, a4, false, a6);
  gameswf::Stream::align(a3);
  gameswf::ShapeCharacterDef::read(*((gameswf::ShapeCharacterDef::Self **)self + 33), a3, a4, false, a6);
  v57 = *((uint32_t *)self + 8);
  v58 = *(uint32_t *)(*((uint32_t *)self + 32) + 32);
  v274 = v58;
  if ( v58 < v57 )
  {
    v59 = *(uint32_t *)(*((uint32_t *)self + 32) + 32);
    v269 = *((uint32_t *)self + 8);
    v60 = 84 * v58;
    do
    {
      v61 = v60;
      ++v59;
      v60 += 84;
      (**(void (***)(int))(*((uint32_t *)self + 7) + v61))(*((uint32_t *)self + 7) + v61);
    }
    while ( v59 != v269 );
    v57 = v269;
  }
  if ( v274 != 0 )
  {
    v62 = *((uint32_t *)self + 9);
    if ( v274 > v62 && *((uint32_t *)self + 10) == 0 )
    {
      v218 = v274 + (v274 >> 1);
      *((uint32_t *)self + 9) = v218;
      if ( v218 != 0 )
      {
        v224 = *((gameswf::Self **)self + 7);
        if ( v224 != nullptr )
        {
          *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(gameswf::realloc_internal(v224, 84 * v218, 84 * v62));
        }
        else
        {
          v225 = 0;
          *((uint32_t *)self + 7) = gameswf::malloc_internal(84 * v218);
        }
      }
      else
      {
        if ( *((uint32_t *)self + 7) != 0 )
        {
          v225 = 84 * v62;
          gameswf::free_internal(*((gameswf::Self **)self + 7));
        }
        *((uint32_t *)self + 7) = 0;
      }
    }
  }
  if ( v274 > v57 )
  {
    v63 = 84 * v57;
    do
    {
      if ( *((uint32_t *)self + 7) + v63 != 0 )
        gameswf::FillStyle::ConstructLegacy((gameswf::FillStyle::Self *)(*((uint32_t *)self + 7) + v63));
      ++v57;
      v63 += 84;
    }
    while ( v57 != v274 );
  }
  *((uint32_t *)self + 8) = v274;
  if ( v274 > 0 )
  {
    v281 = 0;
    v257 = 0;
    do
    {
      v64 = (uint32_t *)(*((uint32_t *)self + 7) + v281);
      v270 = v64;
      v65 = v64[10];
      v66 = *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 32) + 28) + v281 + 40);
      v67 = v64 + 9;
      if ( v66 != 0 )
      {
        v253 = v64[11];
        if ( v66 > v253 && v64[12] == 0 )
        {
          v68 = v66 + (v66 >> 1);
          v270[11] = v68;
          if ( v68 != 0 )
          {
            v227 = v65;
            if ( v270[9] != 0 )
            {
              v175 = gameswf::realloc_internal((gameswf::Self *)v270[9], 5 * v68, 5 * v253);
            }
            else
            {
              v225 = 0;
              v175 = (void *)gameswf::malloc_internal(5 * v68);
            }
            v270[9] = (uint32_t)(uintptr_t)(v175);
            v65 = v227;
          }
          else
          {
            if ( v270[9] != 0 )
            {
              v226 = v65;
              v225 = 5 * v253;
              gameswf::free_internal((gameswf::Self *)v270[9]);
              v65 = v226;
            }
            v270[9] = 0;
          }
        }
      }
      if ( v66 > v65 )
      {
        v69 = 5 * v65;
        v244 = v66;
        v70 = 5 * v66;
        v71 = v67;
        v275 = v70;
        v72 = v69;
        do
        {
          if ( *v71 + v72 != 0 )
            gameswf::gradientRecord::gradientRecord((gameswf::gradientRecord::Self *)(*v71 + v72));
          v72 += 5;
        }
        while ( v72 != v275 );
        v66 = v244;
      }
      ++v257;
      v281 += 84;
      v270[10] = v66;
    }
    while ( (int32_t)(*((uint32_t *)self + 8)) > v257 );
  }
  v73 = *((uint32_t *)self + 12);
  v74 = *(uint32_t *)(*((uint32_t *)self + 32) + 48);
  v276 = v74;
  if ( v74 < v73 )
  {
    v75 = *(uint32_t *)(*((uint32_t *)self + 32) + 48);
    v271 = *((uint32_t *)self + 12);
    v76 = 108 * v74;
    do
    {
      v77 = v76;
      ++v75;
      v76 += 108;
      (**(void (***)(int, int))(*((uint32_t *)self + 11) + v77))(*((uint32_t *)self + 11) + v77, v225);
    }
    while ( v75 != v271 );
    v73 = v271;
  }
  if ( v276 != 0 )
  {
    v78 = *((uint32_t *)self + 13);
    if ( v276 > v78 && *((uint32_t *)self + 14) == 0 )
    {
      v219 = v276 + (v276 >> 1);
      *((uint32_t *)self + 13) = v219;
      if ( v219 != 0 )
      {
        v223 = *((gameswf::Self **)self + 11);
        if ( v223 != nullptr )
          *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(gameswf::realloc_internal(v223, 108 * v219, 108 * v78));
        else
          *((uint32_t *)self + 11) = gameswf::malloc_internal(108 * v219);
      }
      else
      {
        if ( *((uint32_t *)self + 11) != 0 )
          gameswf::free_internal(*((gameswf::Self **)self + 11));
        *((uint32_t *)self + 11) = 0;
      }
    }
  }
  if ( v276 > v73 )
  {
    v79 = 108 * v73;
    do
    {
      if ( *((uint32_t *)self + 11) + v79 != 0 )
        gameswf::LineStyle::Construct((gameswf::LineStyle::Self *)(*((uint32_t *)self + 11) + v79));
      ++v73;
      v79 += 108;
    }
    while ( v73 != v276 );
  }
  v80 = *((uint32_t *)self + 32);
  v81 = *((uint32_t *)self + 16);
  *((uint32_t *)self + 12) = v276;
  v265 = v81;
  result = *(uint32_t *)(v80 + 64);
  v245 = result;
  if ( result < v81 )
  {
    v282 = result;
    v258 = 40 * result;
    do
    {
      v272 = (uint32_t *)(*((uint32_t *)self + 15) + v258);
      result = (int)(uintptr_t)(v272);
      v277 = v272 + 5;
      v83 = v272[6];
      if ( v83 < 0 )
      {
        v84 = 16 * v83;
        do
        {
          result = *v277 + v84;
          if ( result != 0 )
            result = (int)(uintptr_t)(gameswf::Edge::Construct((gameswf::Edge::Self *)(*v277 + v84)));
          v84 += 16;
          ++v83;
        }
        while ( v83 != 0 );
      }
      v85 = v272[8];
      v272[6] = 0;
      if ( v85 == 0 )
      {
        result = v272[5];
        v272[7] = 0;
        if ( result != 0 )
          result = gameswf::free_internal((gameswf::Self *)result);
        v272[5] = 0;
      }
      ++v282;
      v258 += 40;
    }
    while ( v282 != v265 );
  }
  if ( v245 != 0 )
  {
    result = *((uint32_t *)self + 17);
    if ( v245 > result && *((uint32_t *)self + 18) == 0 )
    {
      v180 = v245 + (v245 >> 1);
      *((uint32_t *)self + 17) = v180;
      if ( v180 != 0 )
      {
        v222 = *((gameswf::Self **)self + 15);
        if ( v222 != nullptr )
          result = (int)(uintptr_t)(gameswf::realloc_internal(v222, 40 * v180, 40 * result));
        else
          result = gameswf::malloc_internal(40 * v180);
        *((uint32_t *)self + 15) = result;
      }
      else
      {
        if ( *((uint32_t *)self + 15) != 0 )
          result = gameswf::free_internal(*((gameswf::Self **)self + 15));
        *((uint32_t *)self + 15) = 0;
      }
    }
  }
  if ( v245 > v265 )
  {
    v86 = v265;
    v87 = 40 * v265;
    do
    {
      result = *((uint32_t *)self + 15) + v87;
      if ( result != 0 )
        result = (int)(uintptr_t)(gameswf::Path::Construct((gameswf::Path::Self *)(*((uint32_t *)self + 15) + v87)));
      ++v86;
      v87 += 40;
    }
    while ( v86 != v245 );
  }
  *((uint32_t *)self + 16) = v245;
  if ( v245 > 0 )
  {
    v259 = 0;
    v246 = 0;
    v88 = self;
    do
    {
      v283 = *((uint32_t *)v88 + 15) + v259;
      v89 = *(uint32_t *)(v283 + 24);
      v273 = *(uint32_t *)(*(uint32_t *)(*((uint32_t *)v88 + 32) + 60) + v259 + 24);
      if ( v273 != 0 )
      {
        v90 = *(uint32_t *)(v283 + 28);
        if ( v273 > v90 && *(uint32_t *)(v283 + 32) == 0 )
        {
          v146 = v273 + (v273 >> 1);
          *(uint32_t *)(v283 + 28) = v146;
          if ( v146 != 0 )
          {
            v176 = *(gameswf::Self **)(v283 + 20);
            if ( v176 != nullptr )
              v177 = gameswf::realloc_internal(v176, 16 * v146, 16 * v90);
            else
              v177 = (void *)gameswf::malloc_internal(16 * v146);
            *(uint32_t *)(v283 + 20) = (uint32_t)(uintptr_t)(v177);
          }
          else
          {
            if ( *(uint32_t *)(v283 + 20) != 0 )
              gameswf::free_internal(*(gameswf::Self **)(v283 + 20));
            *(uint32_t *)(v283 + 20) = 0;
          }
        }
      }
      result = 16 * v89;
      if ( v273 > v89 )
      {
        v278 = (uint32_t *)(v283 + 20);
        v91 = v89;
        v92 = 16 * v89;
        do
        {
          result = *v278 + v92;
          if ( result != 0 )
            result = (int)(uintptr_t)(gameswf::Edge::Construct((gameswf::Edge::Self *)(*v278 + v92)));
          ++v91;
          v92 += 16;
        }
        while ( v91 != v273 );
      }
      v88 = self;
      ++v246;
      v259 += 40;
      *(uint32_t *)(v283 + 24) = v273;
    }
    while ( (int32_t)(*((uint32_t *)self + 16)) > v246 );
  }
  return result;
}


