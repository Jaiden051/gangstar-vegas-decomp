#include "Core/Utils/DecompTypes.h"
#include "TinyXmlLegacyDecls.h"
#include "VoxLegacyDecls.h"
#include "vox_engine.h"

#include <cmath>
#include <cstring>

namespace {

void *VoxAllocTag(std::size_t size, const char *file, const char *func, int line)
{
  return reinterpret_cast<void *>(static_cast<uintptr_t>(VoxAllocInternal(
      size,
      0,
      static_cast<int>(reinterpret_cast<uintptr_t>(file)),
      static_cast<int>(reinterpret_cast<uintptr_t>(func)),
      line)));
}

struct JsonValueLayout {
  JsonValueLayout *parent;      // +0x00
  JsonValueLayout *nextSibling; // +0x04
  JsonValueLayout *firstChild;  // +0x08
  JsonValueLayout *lastChild;   // +0x0C
  char *name;                   // +0x10
  union {
    char *stringValue;
    int32_t intValue;
    float floatValue;
  };                            // +0x14
  int32_t type;                 // +0x18 (0=null, 1=object, 2=array, 3=string, 4=int, 5=float, 6=bool)
};

static_assert(offsetof(JsonValueLayout, name) == 0x10, "JsonValue::name offset mismatch");
static_assert(offsetof(JsonValueLayout, type) == 0x18, "JsonValue::type offset mismatch");
static_assert(sizeof(JsonValueLayout) == 0x1C, "JsonValue size mismatch");

struct EmitterCreationSettingsLayout {
  float gain;              // +0x00 (index 0)
  float minGainMod;        // +0x04 (index 1)
  float maxGainMod;        // +0x08 (index 2)
  uint8_t hasGainMod;      // +0x0C
  uint8_t pad0D[3];
  float pitch;             // +0x10 (index 4)
  float minPitchMod;       // +0x14 (index 5)
  float maxPitchMod;       // +0x18 (index 6)
  uint8_t hasPitchMod;     // +0x1C
  uint8_t loop;            // +0x1D
  uint8_t randomOffset;    // +0x1E
  uint8_t pad1F;
  float delay;             // +0x20 (index 8)
  int32_t groupId;         // +0x24 (index 9)
  int32_t priorityBankId;  // +0x28 (index 10)
  int32_t priority;        // +0x2C (index 11)
  uint8_t is3D;            // +0x30
  uint8_t pad31[7];
  float maxDistance;       // +0x38 (index 14)
  float refDistance;       // +0x3C (index 15)
  float rolloff;           // +0x40 (index 16)
  uint8_t pad44[0x34];
  uint8_t killOnResume;    // +0x78 (+120)
  uint8_t pad79[3];
  float fadeOnPlay;        // +0x7C (index 31)
  float fadeOnStop;        // +0x80 (index 32)
  char *defaultMusicState; // +0x84 (index 33)
  int32_t uid;             // +0x88 (index 34)
};

static_assert(offsetof(EmitterCreationSettingsLayout, hasGainMod) == 0x0C, "hasGainMod offset mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, is3D) == 0x30, "is3D offset mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, maxDistance) == 0x38, "maxDistance offset mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, killOnResume) == 0x78, "killOnResume offset mismatch");
static_assert(offsetof(EmitterCreationSettingsLayout, uid) == 0x88, "uid offset mismatch");

bool TryReadJsonFloat(const JsonValueLayout *val, float *out)
{
  if (val == nullptr)
    return false;
  if (val->type == 4)
  {
    *out = static_cast<float>(val->intValue);
    return true;
  }
  if (val->type == 5)
  {
    *out = val->floatValue;
    return true;
  }
  return false;
}

const JsonValueLayout *GetJsonField(vox::Self *jsonObj, const char *key)
{
  return reinterpret_cast<const JsonValueLayout *>(static_cast<uintptr_t>(
      vox::JsonObject::opIndex_ea1040ea0(reinterpret_cast<vox::JsonObject::Self *>(jsonObj), const_cast<char *>(key))));
}

struct MaskEntry {
  const char *name;
  int64_t mask;
};

int64_t LookupMaskTable(const char *name, const MaskEntry *entries, std::size_t count)
{
  if (name == nullptr)
    return 0;
  for (std::size_t i = 0; i < count; ++i)
  {
    if (std::strcmp(name, entries[i].name) == 0)
      return entries[i].mask;
  }
  return 0;
}

uint32_t *ReportJsonError(const char *start, const char *pos, int escapedNewlines,
                          const char *message, char *outErrorPos, char **outErrorDesc, char **outErrorLine)
{
  *reinterpret_cast<const char **>(outErrorPos) = pos;
  *outErrorDesc = const_cast<char *>(message);
  intptr_t line = 1 - escapedNewlines;
  for (const char *p = pos; p != start; --p)
  {
    if (*p == '\n')
      ++line;
  }
  *outErrorLine = reinterpret_cast<char *>(line);
  return nullptr;
}

bool IsJsonNumberDelimiter(char ch)
{
  return ch == ' ' || ch == '\t' || ch == '\r' || ch == '\n' || ch == ',' || ch == ']' || ch == '}';
}

} // namespace

// ----------------------------------------------------------------------------
// Function: vox::DecoderRawFactory  (binary VA: 0xfdf570)
// Original: vox::DecoderRawFactory
// ----------------------------------------------------------------------------
int vox::DecoderRawFactory(vox::Self *params)
{
  const int decoder = static_cast<int>(reinterpret_cast<uintptr_t>(
      VoxAllocTag(0x14u, "F:/G4/G4_UP8Shop/lib/vox/src/vox_decoder_raw.cpp", "DecoderRawFactory", 14)));
  vox::DecoderRaw::Construct(decoder, params);
  return decoder;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMPC8Factory  (binary VA: 0xfe0540)
// Original: vox::DecoderMPC8Factory
// ----------------------------------------------------------------------------
int vox::DecoderMPC8Factory(vox::Self *params)
{
  const int decoder = static_cast<int>(reinterpret_cast<uintptr_t>(
      VoxAllocTag(0x08u, "F:/G4/G4_UP8Shop/lib/vox/src/vox_decoder_mpc8.cpp", "DecoderMPC8Factory", 68)));
  vox::DecoderMPC8::Construct(decoder, params);
  return decoder;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderMSWavFactory  (binary VA: 0xfe6770)
// Original: vox::DecoderMSWavFactory
// ----------------------------------------------------------------------------
vox::DecoderMSWav::Self * vox::DecoderMSWavFactory()
{
  auto *decoder = static_cast<vox::DecoderMSWav::Self *>(
      VoxAllocTag(0x48u, "F:/G4/G4_UP8Shop/lib/vox/src/vox_decoder_mswav.cpp", "DecoderMSWavFactory", 20));
  vox::DecoderMSWav::Construct(decoder);
  return decoder;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderStbVorbisFactory  (binary VA: 0xfea020)
// Original: vox::DecoderStbVorbisFactory
// ----------------------------------------------------------------------------
uint32_t * vox::DecoderStbVorbisFactory()
{
  auto *decoder = static_cast<uint32_t *>(
      VoxAllocTag(0x0Cu, "F:/G4/G4_UP8Shop/lib/vox/src/vox_decoder_stbvorbis.cpp", "DecoderStbVorbisFactory", 71));
  decoder[1] = 0;
  decoder[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_208CF88));
  return decoder;
}

// ----------------------------------------------------------------------------
// Function: vox::DecoderNativeFactory  (binary VA: 0xfea620)
// Original: vox::DecoderNativeFactory
// ----------------------------------------------------------------------------
vox::DecoderNative::Self * vox::DecoderNativeFactory()
{
  auto *decoder = static_cast<vox::DecoderNative::Self *>(
      VoxAllocTag(0x90u, "F:/G4/G4_UP8Shop/lib/vox/src/vox_decoder_native.cpp", "DecoderNativeFactory", 24));
  vox::DecoderNative::Construct(decoder);
  return decoder;
}

// ----------------------------------------------------------------------------
// Function: vox::DistanceModelToString  (binary VA: 0x1004730)
// Original: vox::DistanceModelToString
// ----------------------------------------------------------------------------
const char * vox::DistanceModelToString(vox::Self *modelId)
{
  switch (reinterpret_cast<uintptr_t>(modelId))
  {
    case 0: return "None";
    case 1: return "Inverse Distance Clamped";
    case 2: return "Linear Distance Clamped";
    case 3: return "Exponential Distance Clamped";
    default: return "Unknown";
  }
}

// ----------------------------------------------------------------------------
// Function: vox::isDir  (binary VA: 0x100b450)
// Original: vox::isDir
// ----------------------------------------------------------------------------
int vox::isDir(vox::Self *path, bool *outIsDir)
{
  struct stat st;
  const int result = stat(reinterpret_cast<const char *>(path), &st);
  *outIsDir = (result == 0) && ((st.st_mode & 0xF000u) == 0x4000u);
  return result;
}

// ----------------------------------------------------------------------------
// Function: vox::closeStdIO  (binary VA: 0x1011450)
// Original: vox::closeStdIO
// ----------------------------------------------------------------------------
int vox::closeStdIO(FILE *stream)
{
  return fclose(stream);
}

// ----------------------------------------------------------------------------
// Function: vox::tellStdIO  (binary VA: 0x1011480)
// Original: vox::tellStdIO
// ----------------------------------------------------------------------------
int vox::tellStdIO(FILE *stream)
{
  return static_cast<int>(ftell(stream));
}

// ----------------------------------------------------------------------------
// Function: vox::seekStdIO  (binary VA: 0x10114b0)
// Original: vox::seekStdIO
// ----------------------------------------------------------------------------
int vox::seekStdIO(FILE *stream, int offset, int origin)
{
  const int whence = (origin == 2) ? SEEK_END : (origin == 1 ? SEEK_CUR : SEEK_SET);
  return fseek(stream, offset, whence);
}

// ----------------------------------------------------------------------------
// Function: vox::writeStdIO  (binary VA: 0x1011500)
// Original: vox::writeStdIO
// ----------------------------------------------------------------------------
size_t vox::writeStdIO(vox::Self *buffer, size_t size, size_t count, FILE *stream)
{
  return fwrite(buffer, size, count, stream);
}

// ----------------------------------------------------------------------------
// Function: vox::readStdIO  (binary VA: 0x1011540)
// Original: vox::readStdIO
// ----------------------------------------------------------------------------
size_t vox::readStdIO(vox::Self *buffer, size_t size, size_t count, FILE *stream)
{
  return fread(buffer, size, count, stream);
}

// ----------------------------------------------------------------------------
// Function: vox::openStdIO  (binary VA: 0x1011580)
// Original: vox::openStdIO
// ----------------------------------------------------------------------------
FILE * vox::openStdIO(const char *filename, int mode)
{
  static constexpr const char *kModes[] = {
    "r", "w", "a", "r+", "w+", "a+", "rb", "wb", "ab", "r+b", "w+b", "a+b"
  };
  if (mode < 0 || mode >= static_cast<int>(sizeof(kModes) / sizeof(kModes[0])))
    return nullptr;
  return fopen(filename, kModes[mode]);
}

// ----------------------------------------------------------------------------
// Function: vox::VoxNewFileSystem  (binary VA: 0x1011760)
// Original: vox::VoxNewFileSystem
// ----------------------------------------------------------------------------
vox::FileSystemStdio::Self * vox::VoxNewFileSystem()
{
  auto *fs = static_cast<vox::FileSystemStdio::Self *>(
      VoxAllocTag(0x10u, "F:/G4/G4_UP8Shop/lib/vox/src/vox_filesystem_stdio.cpp", "VoxNewFileSystem", 95));
  vox::FileSystemStdio::Construct(fs);
  return fs;
}

// ----------------------------------------------------------------------------
// Function: vox::LoadXML_Tiny  (binary VA: 0x101b350)
// Original: vox::LoadXML_Tiny
// ----------------------------------------------------------------------------
int vox::LoadXML_Tiny(vox::Self *self, vox::VoxSoundPackXMLInternalData::Self *a2)
{
  vox::Self *v2;
  int v3;
  TiXmlElement::Self *v5;
  char *v6;
  char *v7;
  char *v8;
  char *v9;
  const char *v10;
  const char *v11;
  size_t v12;
  char *v13;
  const char *v14;
  const char *v15;
  size_t v16;
  char *v17;
  const char *v18;
  const char *v19;
  size_t v20;
  char *v21;
  TiXmlElement::Self *v22;
  int v23;
  vox::EventXMLDef::Self *v24;
  int v25;
  char *v26;
  char *v27;
  char *v28;
  char *v29;
  int v30;
  uint32_t *v31;
  vox::VoxSoundPackXMLInternalData::Self *v32;
  int v33;
  vox::VoxSoundPackXMLInternalData::Self *v34;
  vox::EventXMLDef::Self *v35;
  int v36;
  uint32_t *v37;
  void *v38;
  void *v39;
  TiXmlElement::Self *SiblingElement;
  char *v41;
  char v42;
  const char *v43;
  char *v44;
  size_t v45;
  const char *v46;
  char *v47;
  size_t v48;
  int v49;
  int v50;
  char v51;
  float v52; // xmm0_4
  float v53; // xmm0_4
  uint8_t *v54;
  float v55; // xmm0_4
  float v56; // xmm0_4
  float v57; // xmm0_4
  float v58; // xmm0_4
  float v59; // xmm0_4
  float v60; // xmm0_4
  float v61; // xmm0_4
  float v62; // xmm0_4
  float v63; // xmm0_4
  float v64; // xmm0_4
  float v65; // xmm0_4
  float v66; // xmm0_4
  float v67; // xmm0_4
  uint8_t *v68;
  float v69; // xmm0_4
  float v70; // xmm0_4
  uint8_t *v71;
  float v72; // xmm0_4
  TiXmlElement::Self *v73;
  int v74;
  vox::EventXMLDef::Self *v75;
  vox::EventXMLDef::Self *v76;
  char *v77;
  vox::EventXMLDef::Self *v78;
  uint32_t *v79;
  uint32_t *v80;
  uint32_t *v81;
  vox::VoxSoundPackXMLInternalData::Self *v82;
  int v83;
  uint32_t *v84;
  void *v85;
  const char *i;
  char v87;
  int v88;
  int v89;
  TiXmlElement::Self *v90;
  char *v91;
  size_t v92;
  const char *v93;
  TiXmlElement::Self *v94;
  char *v95;
  char *v96;
  char *v97;
  void **v98;
  void *v99;
  int v100;
  char *v101;
  int v102;
  char *v103;
  int v104;
  uint32_t *v105;
  int v106;
  vox::VoxSoundPackXMLInternalData::Self *v107;
  int v108;
  TiXmlElement::Self *v109;
  vox::VoxSoundPackXMLInternalData::Self *v110;
  const char *v111;
  const char *v112;
  int v113;
  size_t v114;
  vox::VoxSoundPackXMLInternalData::Self *v115;
  char *v116;
  char *LowerCaseHashLabel;
  int *v118;
  vox::VoxSoundPackXMLInternalData::Self *v119;
  int v120;
  int v121;
  int v122;
  char v123;
  char v124;
  vox::VoxSoundPackXMLInternalData::Self *v125;
  vox::VoxSoundPackXMLInternalData::Self *v126;
  int v127;
  vox::VoxSoundPackXMLInternalData::Self *v128;
  int v129;
  vox::VoxSoundPackXMLInternalData::Self *v130;
  uint8_t *v131;
  const char *v132;
  const char *v133;
  const char *v134;
  const char *v135;
  vox::VoxSoundPackXMLInternalData::Self *v136;
  int v137;
  size_t v138;
  char *v139;
  const char *v140;
  const char *v141;
  int v142;
  size_t v143;
  vox::VoxSoundPackXMLInternalData::Self *v144;
  int v145;
  char *v146;
  char *v147;
  char v148;
  float v149; // xmm0_4
  float v150; // xmm0_4
  float v151; // xmm0_4
  int v152;
  vox::VoxSoundPackXMLInternalData::Self *v153;
  float v154; // xmm0_4
  long double v155; // fst7
  float v156; // xmm0_4
  int v157;
  vox::VoxSoundPackXMLInternalData::Self *v158;
  float v159; // xmm0_4
  long double v160; // fst7
  float v161; // xmm0_4
  int v162;
  vox::VoxSoundPackXMLInternalData::Self *v163;
  float v164; // xmm0_4
  long double v165; // fst7
  float v166; // xmm0_4
  int v167;
  int v168;
  int v169;
  vox::VoxSoundPackXMLInternalData::Self *v170;
  float v171; // xmm0_4
  long double v172; // fst7
  float v173; // xmm0_4
  float v174; // xmm0_4
  float v175; // xmm0_4
  int v176;
  int v177;
  uint8_t *v178;
  bool v179;
  int v180;
  float v181; // xmm0_4
  float v182; // xmm0_4
  uint8_t *v183;
  int v184;
  float v185; // xmm0_4
  char *v186;
  vox::VoxSoundPackXMLInternalData::Self *v187;
  char v188;
  int v189;
  char *v190;
  int v191;
  int v192;
  int v193;
  uint32_t *v194;
  size_t v195;
  int v196;
  int v197;
  int v198;
  int v199;
  char *v200;
  TiXmlElement::Self *v201;
  char **v202;
  int v203;
  char *n;
  int v205;
  char *v206;
  int v207;
  int v208;
  int v209;
  int v210;
  vox::EventXMLDef::Self *v211;
  char *v212;
  char *v213;
  vox::EventXMLDef::Self *v214;
  void **v215;
  int v216;
  uint32_t *v217;
  uint32_t *v218;
  uint32_t *v219;
  vox::VoxSoundPackXMLInternalData::Self *v220;
  int v221;
  void **v222;
  char *v223;
  uint32_t *v224;
  uint32_t *v225;
  uint32_t *v226;
  void *v227;
  void **v228;
  void **v229;
  int v230;
  char *v231;
  int v232;
  char *v233;
  int v234;
  uint32_t *v235;
  int v236;
  vox::VoxSoundPackXMLInternalData::Self *v237;
  int v238;
  TiXmlElement::Self *v239;
  const char *v240;
  const char *v241;
  uint32_t *v242;
  size_t v243;
  char *v244;
  char *v245;
  int *v246;
  const char *v247;
  char *v248;
  char *ii;
  int Uid;
  int v251;
  int *v252;
  int v253;
  char *v254;
  char *v255;
  int v256;
  int v257;
  int v258;
  char *v259;
  int v260;
  int16_t v261;
  float v262; // xmm0_4
  const char *v263;
  const char *v264;
  const char *v265;
  char v266;
  int v267;
  const char *v268;
  int v269;
  int v270;
  uint32_t *v271;
  size_t v272;
  int v273;
  char *v274;
  int v275;
  int v276;
  int v277;
  char *v278;
  int v279;
  size_t v280;
  int v281;
  char *v282;
  int v283;
  char v284;
  int v285;
  uint8_t *v286;
  int v287;
  char *v288;
  unsigned int v289;
  int *v290;
  char *v291;
  char *v292;
  vox::VoxSoundPackXMLInternalData::Self *v293;
  vox::VoxSoundPackXMLInternalData::Self *v294;
  char *v295;
  uint32_t *v296;
  uint8_t *v297;
  char *v298;
  int v299;
  char *v300;
  int v301;
  int v302;
  char *v303;
  char *v304;
  uint32_t *v305;
  int v306;
  vox::EventXMLDef::Self *v307;
  void **v308;
  vox::EventXMLDef::Self *v309;
  uint32_t *v310;
  uint32_t *v311;
  uint32_t *v312;
  char *v313;
  int v314;
  int v315;
  char *v316;
  int v317;
  uint32_t *v318;
  char *v319;
  int v320;
  vox::EventXMLDef::Self *v321;
  int v322;
  char *v323;
  int v324;
  char *v325;
  vox::VoxSoundPackXMLInternalData::Self *j;
  int v327;
  void **k;
  int v329;
  char *v330;
  int v331;
  int v332;
  int v333;
  int v334;
  char *v335;
  char *v336;
  uint32_t *v337;
  int v338;
  vox::EventXMLDef::Self *v339;
  char *v340;
  int v341;
  char *v342;
  char *v343;
  vox::EventXMLDef::Self *v344;
  char *v345;
  int v346;
  char *v347;
  char *v348;
  int v349;
  int v350;
  char *v351;
  vox::EventXMLDef::Self *v352;
  int v353;
  char *v354;
  char *v355;
  const vox::EventXMLDef::Self *v356;
  vox::EventXMLDef::Self *v357;
  char *m;
  int v359;
  char *v360;
  int v361;
  int v362;
  int v363;
  int v364;
  vox::EventXMLDef::Self *v365;
  char *v366;
  char *v367;
  vox::EventXMLDef::Self *v368;
  vox::EventXMLDef::Self *v369;
  vox::Self *v370;
  const vox::EventXMLDef::Self *v371;
  const vox::EventXMLDef::Self *v372;
  vox::VoxSoundPackXMLInternalData::Self *v373;
  vox::VoxSoundPackXMLInternalData::Self *v374;
  vox::VoxSoundPackXMLInternalData::Self *v375;
  vox::VoxSoundPackXMLInternalData::Self *v376;
  vox::VoxSoundPackXMLInternalData::Self *v377;
  vox::VoxSoundPackXMLInternalData::Self *v378;
  vox::VoxSoundPackXMLInternalData::Self *v379;
  vox::VoxSoundPackXMLInternalData::Self *v380;
  vox::VoxSoundPackXMLInternalData::Self *v381;
  vox::VoxSoundPackXMLInternalData::Self *v382;
  vox::VoxSoundPackXMLInternalData::Self *v383;
  vox::VoxSoundPackXMLInternalData::Self *v384;
  vox::VoxSoundPackXMLInternalData::Self *v385;
  vox::VoxSoundPackXMLInternalData::Self *v386;
  vox::VoxSoundPackXMLInternalData::Self *v387;
  vox::VoxSoundPackXMLInternalData::Self *v388;
  vox::VoxSoundPackXMLInternalData::Self *v389;
  vox::VoxSoundPackXMLInternalData::Self *v390;
  vox::VoxSoundPackXMLInternalData::Self *v391;
  int v392;
  unsigned int **v393;
  char *v394;
  char *v395;
  char *v396;
  int v397;
  char *v398;
  char *v399;
  char *v400;
  int v401;
  char *v402;
  char *v403;
  char *v404;
  char *v405;
  char *v406;
  int v407;
  char *v408;
  char *v409;
  char *v410;
  char *v411;
  char *v412;
  char *v413;
  TiXmlElement::Self *v414;
  const char *v415;
  const char *v416;
  const char *v417;
  char *v418;
  int v419;
  char *v420;
  char *v421;
  char *v422;
  char *v423;
  char *v424;
  char *v425;
  vox::EventXMLDef::Self *v426;
  vox::EventXMLDef::Self *v427;
  vox::EventXMLDef::Self *v428;
  vox::EventXMLDef::Self *v429;
  vox::EventXMLDef::Self *v430;
  vox::EventXMLDef::Self *v431;
  vox::EventXMLDef::Self *v432;
  vox::EventXMLDef::Self *v433;
  vox::EventXMLDef::Self *v434;
  vox::EventXMLDef::Self *v435;
  vox::EventXMLDef::Self *v436;
  vox::EventXMLDef::Self *v437;
  int s1;
  const char *s1a;
  int s1b;
  TiXmlElement::Self *s1c;
  char *s1d;
  TiXmlElement::Self *s1e;
  char *s1f;
  char *s1g;
  int s1h;
  char *s1i;
  int s1j;
  vox::EventXMLDef::Self *s1k;
  char *s1l;
  vox::VoxSoundPackXMLInternalData::Self *v451;
  char *s;
  char *sa;
  char *sb;
  int sc;
  char *sd;
  char *se;
  char *sf;
  char *sg;
  char *sh;
  char *si;
  char *sj;
  char *sk;
  char *sl;
  char *sm;
  char *sn;
  char *so;
  int sp;
  char *sq;
  char *sr;
  vox::EventXMLDef::Self *v471;
  char *v472;
  int v473;
  vox::EventXMLDef::Self *v474;
  int v475;
  int v476;
  int v477;
  int v478;
  char *v479;
  int v480;
  char *v481;
  int v482;
  int v483;
  vox::EventXMLDef::Self *v484;
  char *v485;
  char *v486;
  int v487;
  char *v488;
  uint8_t v489;
  int v490[4];
  int v491[4];
  int v492;
  alignas(4) char v493[4];
  alignas(4) char v494[4];
  int v495;
  alignas(4) char v496[4];
  alignas(4) char v497[4];
  int v498;
  int v499;
  alignas(4) char v500[4];
  alignas(4) char v501[4];
  alignas(4) char v502[4];
  int v503;
  alignas(4) char v504[4];
  alignas(4) char v505[4];
  int v506;
  alignas(4) char v507[4];
  alignas(4) char v508[4];
  alignas(4) char v509[4];
  int v510;
  alignas(4) char v511[4];
  alignas(4) char v512[4];
  int v513;
  alignas(4) char v514[4];
  alignas(4) char v515[4];
  alignas(4) char v516[4];
  int v517;
  int v518;
  alignas(4) char v519[4];
  alignas(4) char v520[4];
  int v521;
  alignas(4) char v522[4];
  alignas(4) char v523[4];
  alignas(4) char v524[4];
  int v525;
  double v526;
  vox::EventXMLDef::Self *v527;
  vox::EventXMLDef::Self *v528;
  char *v529;
  vox::EventXMLDef::Self *v530;
  vox::EventXMLDef::Self *v531;
  char *v532;
  struct {
    void *begin;
    char *end;
    char *cap;
  } soundsVec;
  char *v536;
  char *v537;
  char *v538;
  char *v539;
  char *v540;
  char *v541;
  char *v542;
  vox::EventXMLDef::Self *v543;
  char *v544;
  int v545;
  int v546;
  int v547;
  int v548;
  int v549;
  char v550;
  int v551;
  void *v552;
  void *v553[2];
  void *v554;
  char *v555;
  int v556;
  int16_t v557;
  int16_t v558;
  int16_t v559;
  int16_t v560;
  int v561;
  int v562;
  uint64_t v563;
  int v564;
  void *v565;
  alignas(4) uint8_t v566[72];
  struct {
    int f00;
    uint32_t f04[4];
    char f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    char f3c;
    int f40;
    int f44;
    char f48;
    int f4c;
  } groupDef;
  void *v584[24];

  v2 = self;
  v451 = a2;
  TiXmlDocument::Construct((TiXmlDocument::Self *)v566, true);
  v370 = v2;
  v3 = 0;
  TiXmlDocument::Parse(v566, v370, 0, 0);
  if ( v566[44] == 0 )
  {
    *(uint32_t *)v493 = (uint32_t)(uintptr_t)(v566);
    TiXmlHandle::FirstChild((TiXmlHandle::Self *)v494, v493, (char *)"soundpack");
    TiXmlHandle::FirstChild((TiXmlHandle::Self *)&v495, v494, (char *)"config");
    v5 = nullptr;
    if ( v495 != 0 && G4_VCALL<int>(v495, 44) != 0 )
      v5 = (TiXmlElement::Self *)G4_VCALL<int>(v495, 44);
    v6 = (char *)TiXmlElement::Attribute(v5, "apiversion");
    if ( v6 != nullptr )
    {
      v7 = strtok(v6, ".");
      if ( v7 != nullptr )
      {
        *(uint32_t *)v451 = (uint32_t)(uintptr_t)(::atoi(v7));
        v8 = strtok(nullptr, ".");
        if ( v8 != nullptr )
        {
          *((uint32_t *)v451 + 1) = (uint32_t)(uintptr_t)(::atoi(v8));
          v9 = strtok(nullptr, ".");
          if ( v9 != nullptr )
            *((uint32_t *)v451 + 2) = (uint32_t)(uintptr_t)(::atoi(v9));
        }
      }
    }
    v10 = (const char *)TiXmlElement::Attribute(v5, "console");
    v11 = v10;
    if ( v10 != nullptr )
    {
      v12 = strlen(v10);
      v13 = (char *)VoxAllocInternal(
                      v12 + 1,
                      0,
                      (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp"),
                      (int)(uintptr_t)("LoadXML_Tiny"),
                      1496);
      *((uint32_t *)v451 + 4) = (uint32_t)(uintptr_t)(v13);
      if ( v13 != nullptr )
        strcpy(v13, v11);
    }
    v14 = (const char *)TiXmlElement::Attribute(v5, "nameofgame");
    v15 = v14;
    if ( v14 != nullptr )
    {
      v16 = strlen(v14);
      v17 = (char *)VoxAllocInternal(
                      v16 + 1,
                      0,
                      (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp"),
                      (int)(uintptr_t)("LoadXML_Tiny"),
                      1504);
      *((uint32_t *)v451 + 3) = (uint32_t)(uintptr_t)(v17);
      if ( v17 != nullptr )
        strcpy(v17, v15);
    }
    v18 = (const char *)TiXmlElement::Attribute(v5, "descriptorversion");
    v19 = v18;
    if ( v18 != nullptr )
    {
      v20 = strlen(v18);
      v21 = (char *)VoxAllocInternal(
                      v20 + 1,
                      0,
                      (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp"),
                      (int)(uintptr_t)("LoadXML_Tiny"),
                      1512);
      *((uint32_t *)v451 + 5) = (uint32_t)(uintptr_t)(v21);
      if ( v21 != nullptr )
        strcpy(v21, v19);
    }
    *(uint32_t *)v496 = (uint32_t)(uintptr_t)(v566);
    TiXmlHandle::FirstChild((TiXmlHandle::Self *)v497, v496, (char *)"soundpack");
    v22 = nullptr;
    TiXmlHandle::FirstChild((TiXmlHandle::Self *)&v498, v497, (char *)"groups");
    if ( v498 != 0 && G4_VCALL<int>(v498, 44) != 0 )
      v22 = (TiXmlElement::Self *)G4_VCALL<int>(v498, 44);
    TiXmlElement::QueryIntAttribute(v22, "size", &v499);
    vox::GroupXMLDef::Construct((vox::GroupXMLDef::Self *)&groupDef);
    v23 = v499;
    v527 = nullptr;
    v528 = nullptr;
    v529 = nullptr;
    if ( v499 != 0 )
    {
      v389 = (vox::VoxSoundPackXMLInternalData::Self *)(80 * v499);
      v426 = (vox::EventXMLDef::Self *)VoxAllocInternal(
                                   80 * v499,
                                   0,
                                   (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                                   (int)(uintptr_t)("internal_new"),
                                   181);
      v527 = v426;
      v320 = v23;
      v528 = v426;
      v471 = (vox::EventXMLDef::Self *)((vox::VoxSoundPackXMLInternalData::Self *)((char *)v389 + (uint32_t)(uintptr_t)(v426)));
      v529 = (char *)v389 + (uint32_t)(uintptr_t)(v426);
      v321 = v426;
      do
      {
        if ( v321 != nullptr )
        {
          g4_std::string::construct_copy(v321, &groupDef.f00);
          g4_std::string::construct_copy((char *)v321 + 4, groupDef.f04);
          *((uint32_t *)v321 + 2) = groupDef.f04[1];
          *((uint32_t *)v321 + 3) = groupDef.f04[2];
          *((uint32_t *)v321 + 4) = groupDef.f04[3];
          *((uint8_t *)v321 + 20) = groupDef.f14;
          *((uint32_t *)v321 + 6) = groupDef.f18;
          *((uint32_t *)v321 + 7) = groupDef.f1c;
          *((uint32_t *)v321 + 8) = groupDef.f20;
          *((uint32_t *)v321 + 9) = groupDef.f24;
          *((uint32_t *)v321 + 10) = groupDef.f28;
          *((uint32_t *)v321 + 11) = groupDef.f2c;
          *((uint32_t *)v321 + 12) = groupDef.f30;
          *((uint32_t *)v321 + 13) = groupDef.f34;
          *((uint32_t *)v321 + 14) = groupDef.f38;
          *((uint8_t *)v321 + 60) = groupDef.f3c;
          *((uint32_t *)v321 + 16) = groupDef.f40;
          *((uint32_t *)v321 + 17) = groupDef.f44;
          *((uint8_t *)v321 + 72) = groupDef.f48;
          *((uint32_t *)v321 + 19) = groupDef.f4c;
        }
        v321 = (vox::EventXMLDef::Self *)((char *)v321 + 80);
        --v320;
      }
      while ( v320 != 0 );
      v24 = v426;
    }
    else
    {
      v529 = nullptr;
      v426 = nullptr;
      v471 = nullptr;
      v24 = nullptr;
    }
    v528 = v471;
    if ( &v527 == (vox::EventXMLDef::Self **)((char *)v451 + 36) )
    {
LABEL_45:
      if ( v426 != v471 )
      {
        v35 = v426;
        do
        {
          v36 = *((uint32_t *)v35 + 1);
          if ( (uint32_t *)(v36 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v36 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy((void *)(v36 - 12));
          }
          v37 = (uint32_t *)(*(uint32_t *)v35 - 12);
          if ( v37 != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v35 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v37);
          }
          v35 = (vox::EventXMLDef::Self *)((char *)v35 + 80);
        }
        while ( v35 != v471 );
        v426 = v527;
      }
      if ( v426 != nullptr )
        VoxFreeInternal(v426);
      v38 = (void *)(groupDef.f04[0] - 12);
      if ( (uint32_t *)(groupDef.f04[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(groupDef.f04[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v38);
      }
      v39 = (void *)(groupDef.f00 - 12);
      if ( (uint32_t *)(groupDef.f00 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(groupDef.f00 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v39);
      }
      *(uint32_t *)v500 = (uint32_t)(uintptr_t)(v566);
      TiXmlHandle::FirstChild((TiXmlHandle::Self *)v501, v500, (char *)"soundpack");
      TiXmlHandle::FirstChild((TiXmlHandle::Self *)v502, v501, (char *)"groups");
      TiXmlHandle::FirstChild((TiXmlHandle::Self *)&v503, v502, (char *)"group");
      if ( v503 != 0 && G4_VCALL<int>(v503, 44) != 0 )
      {
        SiblingElement = (TiXmlElement::Self *)G4_VCALL<int>(v503, 44);
        if ( SiblingElement != nullptr )
        {
          v473 = 0;
          sb = nullptr;
          do
          {
            v41 = (char *)TiXmlElement::Attribute(SiblingElement, "mode3d");
            if ( v41 != nullptr )
            {
              v42 = *v41;
              if ( v42 == 121 )
              {
                *(uint32_t *)(*((uint32_t *)v451 + 9) + v473 + 8) = 1;
              }
              else if ( v42 == 114 )
              {
                *(uint32_t *)(*((uint32_t *)v451 + 9) + v473 + 8) = 2;
              }
              else
              {
                *(uint32_t *)(*((uint32_t *)v451 + 9) + v473 + 8) = 0;
              }
            }
            v43 = (const char *)TiXmlElement::Attribute(SiblingElement, "bus");
            v44 = (char *)v43;
            if ( v43 != nullptr )
            {
              v45 = strlen(v43);
            }
            else
            {
              v45 = 0;
              v44 = (char *)&unk_1B15112;
            }
            g4_std_compat::string_assign(*((uint32_t *)v451 + 9) + v473, v44, v45);
            v46 = (const char *)TiXmlElement::Attribute(SiblingElement, "name");
            v47 = (char *)v46;
            if ( v46 != nullptr )
            {
              v48 = strlen(v46);
            }
            else
            {
              v48 = 0;
              v47 = (char *)&unk_1B15112;
            }
            g4_std_compat::string_assign(*((uint32_t *)v451 + 9) + v473 + 4, v47, v48);
            s1a = (const char *)TiXmlElement::Attribute(SiblingElement, "parent");
            if ( s1a != nullptr )
            {
              if ( sb == nullptr )
                goto LABEL_167;
              v414 = SiblingElement;
              v49 = 0;
              v50 = 0;
              while ( 1 )
              {
                v373 = *((vox::VoxSoundPackXMLInternalData::Self **)v451 + 9);
                if ( strcasecmp(s1a, *(const char **)((char *)v373 + v50 + 4)) == 0 )
                {
                  v51 = 1;
                  *(uint32_t *)((char *)v373 + v473 + 12) = v49;
                }
                else
                {
                  v51 = 0;
                }
                if ( (char *)++v49 == sb )
                  break;
                v50 += 80;
                if ( v51 != 0 )
                {
                  SiblingElement = v414;
                  goto LABEL_75;
                }
              }
              SiblingElement = v414;
              if ( v51 == 0 )
LABEL_167:
                *(uint32_t *)(*((uint32_t *)v451 + 9) + v473 + 12) = 0;
            }
            else
            {
              *(uint32_t *)(*((uint32_t *)v451 + 9) + v473 + 12) = 0;
            }
LABEL_75:
            if ( TiXmlElement::QueryDoubleAttribute(SiblingElement, "gain", &v526) == 0 )
            {
              v52 = v526;
              v53 = pow(10.0, (float)(v52 * 0.05f));
              *(float *)(*((uint32_t *)v451 + 9) + v473 + 16) = v53;
            }
            v54 = (uint8_t *)TiXmlElement::Attribute(SiblingElement, "enable");
            if ( v54 != nullptr )
              *(uint8_t *)(*((uint32_t *)v451 + 9) + v473 + 20) = *v54 != 110;
            if ( TiXmlElement::QueryDoubleAttribute(SiblingElement, "refdistance", &v526) == 0 )
            {
              v55 = v526;
              *(float *)(*((uint32_t *)v451 + 9) + v473 + 24) = v55;
            }
            if ( TiXmlElement::QueryDoubleAttribute(SiblingElement, "maxdistance", &v526) == 0 )
            {
              v56 = v526;
              *(float *)(*((uint32_t *)v451 + 9) + v473 + 28) = v56;
            }
            if ( TiXmlElement::QueryDoubleAttribute(SiblingElement, "rolloff", &v526) == 0 )
            {
              v57 = v526;
              *(float *)(*((uint32_t *)v451 + 9) + v473 + 32) = v57;
            }
            if ( TiXmlElement::QueryDoubleAttribute(SiblingElement, "basegain", &v526) == 0 )
            {
              v58 = v526;
              v59 = pow(10.0, (float)(v58 * 0.05f));
              *(float *)(*((uint32_t *)v451 + 9) + v473 + 36) = v59;
            }
            if ( TiXmlElement::QueryDoubleAttribute(SiblingElement, "mingainmod", &v526) == 0 )
            {
              v60 = v526;
              v61 = pow(10.0, (float)(v60 * 0.05f));
              *(float *)(*((uint32_t *)v451 + 9) + v473 + 52) = v61;
            }
            if ( TiXmlElement::QueryDoubleAttribute(SiblingElement, "maxgainmod", &v526) == 0 )
            {
              v62 = v526;
              v63 = pow(10.0, (float)(v62 * 0.05f));
              *(float *)(*((uint32_t *)v451 + 9) + v473 + 44) = v63;
            }
            if ( TiXmlElement::QueryDoubleAttribute(SiblingElement, "basepitch", &v526) == 0 )
            {
              v64 = v526;
              v65 = pow(2.0, (float)(v64 * 0.00083333335f));
              *(float *)(*((uint32_t *)v451 + 9) + v473 + 40) = v65;
            }
            if ( TiXmlElement::QueryDoubleAttribute(SiblingElement, "minpitchmod", &v526) == 0 )
            {
              v66 = v526;
              *(float *)(*((uint32_t *)v451 + 9) + v473 + 56) = v66;
            }
            if ( TiXmlElement::QueryDoubleAttribute(SiblingElement, "maxpitchmod", &v526) == 0 )
            {
              v67 = v526;
              *(float *)(*((uint32_t *)v451 + 9) + v473 + 48) = v67;
            }
            v68 = (uint8_t *)TiXmlElement::Attribute(SiblingElement, "killonresume");
            if ( v68 != nullptr )
              *(uint8_t *)(*((uint32_t *)v451 + 9) + v473 + 60) = *v68 != 110;
            if ( TiXmlElement::QueryDoubleAttribute(SiblingElement, "fadeonplay", &v526) == 0 )
            {
              v69 = v526;
              *(float *)(*((uint32_t *)v451 + 9) + v473 + 64) = v69;
            }
            if ( TiXmlElement::QueryDoubleAttribute(SiblingElement, "fadeonstop", &v526) == 0 )
            {
              v70 = v526;
              *(float *)(*((uint32_t *)v451 + 9) + v473 + 68) = v70;
            }
            v71 = (uint8_t *)TiXmlElement::Attribute(SiblingElement, "randomstartposition");
            if ( v71 != nullptr )
              *(uint8_t *)(*((uint32_t *)v451 + 9) + v473 + 72) = *v71 != 110;
            if ( TiXmlElement::QueryDoubleAttribute(SiblingElement, "playbackdelay", &v526) == 0 )
            {
              v72 = v526;
              *(float *)(*((uint32_t *)v451 + 9) + v473 + 76) = v72;
            }
            ++sb;
            v473 += 80;
            SiblingElement = (TiXmlElement::Self *)TiXmlNode::NextSiblingElement(SiblingElement);
          }
          while ( SiblingElement != nullptr );
        }
      }
      *(uint32_t *)v504 = (uint32_t)(uintptr_t)(v566);
      TiXmlHandle::FirstChild((TiXmlHandle::Self *)v505, v504, (char *)"soundpack");
      v73 = nullptr;
      TiXmlHandle::FirstChild((TiXmlHandle::Self *)&v506, v505, (char *)"banks");
      if ( v506 != 0 && G4_VCALL<int>(v506, 44) != 0 )
        v73 = (TiXmlElement::Self *)G4_VCALL<int>(v506, 44);
      TiXmlElement::QueryIntAttribute(v73, "size", v490);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v545), (char *)&unk_1B15112, (int)(uintptr_t)(&v489));
      v74 = v490[0];
      v546 = 4;
      v547 = 0x7FFFFFFF;
      v548 = -2147483647;
      v549 = 0;
      v550 = 0;
      v551 = 0;
      v530 = nullptr;
      v531 = nullptr;
      v532 = nullptr;
      if ( v490[0] != 0 )
      {
        v391 = (vox::VoxSoundPackXMLInternalData::Self *)(28 * v490[0]);
        v434 = (vox::EventXMLDef::Self *)VoxAllocInternal(
                                     28 * v490[0],
                                     0,
                                     (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                                     (int)(uintptr_t)("internal_new"),
                                     181);
        v530 = v434;
        v338 = v74;
        v531 = v434;
        v474 = (vox::EventXMLDef::Self *)((vox::VoxSoundPackXMLInternalData::Self *)((char *)v391 + (uint32_t)(uintptr_t)(v434)));
        v532 = (char *)v391 + (uint32_t)(uintptr_t)(v434);
        v339 = v434;
        do
        {
          if ( v339 != nullptr )
          {
            g4_std::string::construct_copy(v339, &v545);
            *((uint32_t *)v339 + 1) = v546;
            *((uint32_t *)v339 + 2) = v547;
            *((uint32_t *)v339 + 3) = v548;
            *((uint32_t *)v339 + 4) = v549;
            *((uint8_t *)v339 + 20) = v550;
            *((uint32_t *)v339 + 6) = v551;
          }
          v339 = (vox::EventXMLDef::Self *)((char *)v339 + 28);
          --v338;
        }
        while ( v338 != 0 );
        v75 = v434;
        v76 = v434;
      }
      else
      {
        v532 = nullptr;
        v75 = nullptr;
        v474 = nullptr;
        v76 = nullptr;
      }
      v531 = v474;
      if ( &v530 != (vox::EventXMLDef::Self **)((char *)v451 + 48) )
      {
        v407 = (((char *)v474 - (char *)v76)) >> 2;
        v77 = *((char **)v451 + 12);
        sc = -1227133513 * v407;
        v427 = (vox::EventXMLDef::Self *)(-1227133513 * v407);
        if ( -1227133513 * v407 <= (unsigned int)(-1227133513 * (((int32_t)(*((uint32_t *)v451 + 14) - (int)(uintptr_t)(v77))) >> 2)) )
        {
          s1i = *((char **)v451 + 13);
          v302 = (s1i - v77) >> 2;
          if ( sc > (unsigned int)(-1227133513 * v302) )
          {
            v340 = (char *)v76 + 4 * v302;
            v435 = (vox::EventXMLDef::Self *)(-1227133513 * v302);
            if ( -1227133513 * v302 > 0 )
            {
              s1k = v75;
              v413 = (char *)v76;
              v341 = *((uint32_t *)v451 + 12);
              do
              {
                g4_std::string::assign_str(v341, v76);
                v179 = v435 == (vox::EventXMLDef::Self *)((char *)&dword_0 + 1);
                v435 = (vox::EventXMLDef::Self *)((char *)v435 - 1);
                *(uint32_t *)(v341 + 4) = *((uint32_t *)v76 + 1);
                *(uint32_t *)(v341 + 8) = *((uint32_t *)v76 + 2);
                *(uint32_t *)(v341 + 12) = *((uint32_t *)v76 + 3);
                *(uint32_t *)(v341 + 16) = *((uint32_t *)v76 + 4);
                *(uint8_t *)(v341 + 20) = *((uint8_t *)v76 + 20);
                *(uint32_t *)(v341 + 24) = *((uint32_t *)v76 + 6);
                v76 = (vox::EventXMLDef::Self *)((char *)v76 + 28);
                v341 += 28;
              }
              while ( !v179 );
              v75 = s1k;
              v77 = *((char **)v451 + 12);
              s1i = *((char **)v451 + 13);
              v340 = &v413[(s1i - v77) & 0xFFFFFFFC];
            }
            if ( v340 == (char *)v474 )
            {
              v82 = v451;
              v83 = (int)(uintptr_t)(&v77[28 * sc]);
            }
            else
            {
              v436 = v75;
              v342 = v340;
              v343 = s1i;
              do
              {
                if ( v343 != nullptr )
                {
                  g4_std::string::construct_copy(v343, v342);
                  *((uint32_t *)v343 + 1) = *((uint32_t *)v342 + 1);
                  *((uint32_t *)v343 + 2) = *((uint32_t *)v342 + 2);
                  *((uint32_t *)v343 + 3) = *((uint32_t *)v342 + 3);
                  *((uint32_t *)v343 + 4) = *((uint32_t *)v342 + 4);
                  v343[20] = v342[20];
                  *((uint32_t *)v343 + 6) = *((uint32_t *)v342 + 6);
                }
                v342 += 28;
                v343 += 28;
              }
              while ( v474 != (vox::EventXMLDef::Self *)v342 );
              v75 = v436;
              v82 = v451;
              v83 = *((uint32_t *)v451 + 12) + 28 * sc;
            }
          }
          else
          {
            if ( sc > 0 )
            {
              v410 = (char *)v75;
              v405 = *((char **)v451 + 12);
              v303 = v405;
              do
              {
                g4_std::string::assign_str(v303, v76);
                v179 = v427 == (vox::EventXMLDef::Self *)((char *)&dword_0 + 1);
                v427 = (vox::EventXMLDef::Self *)((char *)v427 - 1);
                *((uint32_t *)v303 + 1) = *((uint32_t *)v76 + 1);
                *((uint32_t *)v303 + 2) = *((uint32_t *)v76 + 2);
                *((uint32_t *)v303 + 3) = *((uint32_t *)v76 + 3);
                *((uint32_t *)v303 + 4) = *((uint32_t *)v76 + 4);
                v303[20] = *((uint8_t *)v76 + 20);
                *((uint32_t *)v303 + 6) = *((uint32_t *)v76 + 6);
                v76 = (vox::EventXMLDef::Self *)((char *)v76 + 28);
                v303 += 28;
              }
              while ( !v179 );
              v75 = (vox::EventXMLDef::Self *)v410;
              v77 = &v405[28 * sc];
            }
            if ( v77 == s1i )
            {
              v82 = v451;
              v83 = *((uint32_t *)v451 + 12) + 28 * sc;
            }
            else
            {
              v304 = v77;
              do
              {
                v305 = (uint32_t *)(*(uint32_t *)v304 - 12);
                if ( v305 != dword_213B808
                  && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v304 - 4), 0xFFFFFFFF) <= 0 )
                {
                  g4_std::string::Rep::M_destroy(v305);
                }
                v304 += 28;
              }
              while ( s1i != v304 );
              v82 = v451;
              v474 = v531;
              v83 = *((uint32_t *)v451 + 12) + 28 * sc;
              v75 = v530;
            }
          }
        }
        else
        {
          s1b = 0;
          v428 = nullptr;
          if ( sc != 0 )
          {
            s1b = 4 * v407;
            v428 = (vox::EventXMLDef::Self *)VoxAllocInternal(
                                         4 * v407,
                                         0,
                                         (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                                         (int)(uintptr_t)("internal_new"),
                                         181);
          }
          if ( v76 != v474 )
          {
            v78 = v428;
            do
            {
              if ( v78 != nullptr )
              {
                g4_std::string::construct_copy(v78, v76);
                *((uint32_t *)v78 + 1) = *((uint32_t *)v76 + 1);
                *((uint32_t *)v78 + 2) = *((uint32_t *)v76 + 2);
                *((uint32_t *)v78 + 3) = *((uint32_t *)v76 + 3);
                *((uint32_t *)v78 + 4) = *((uint32_t *)v76 + 4);
                *((uint8_t *)v78 + 20) = *((uint8_t *)v76 + 20);
                *((uint32_t *)v78 + 6) = *((uint32_t *)v76 + 6);
              }
              v76 = (vox::EventXMLDef::Self *)((char *)v76 + 28);
              v78 = (vox::EventXMLDef::Self *)((char *)v78 + 28);
            }
            while ( v474 != v76 );
          }
          v79 = *((uint32_t **)v451 + 13);
          v80 = *((uint32_t **)v451 + 12);
          if ( v79 != v80 )
          {
            do
            {
              v81 = (uint32_t *)(*v80 - 12);
              if ( v81 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v80 - 4), 0xFFFFFFFF) <= 0 )
                g4_std::string::Rep::M_destroy(v81);
              v80 += 7;
            }
            while ( v79 != v80 );
            v80 = *((uint32_t **)v451 + 12);
          }
          if ( v80 != nullptr )
            VoxFreeInternal(v80);
          v474 = v531;
          v75 = v530;
          v82 = v451;
          *((uint32_t *)v451 + 12) = (uint32_t)(uintptr_t)(v428);
          v83 = (int)(uintptr_t)(v428) + s1b;
          *((uint32_t *)v451 + 14) = (uint32_t)(uintptr_t)((char *)v428 + s1b);
        }
        *((uint32_t *)v82 + 13) = v83;
      }
      if ( v474 != v75 )
      {
        do
        {
          v84 = (uint32_t *)(*(uint32_t *)v75 - 12);
          if ( v84 != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v75 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v84);
          }
          v75 = (vox::EventXMLDef::Self *)((char *)v75 + 28);
        }
        while ( v474 != v75 );
        v75 = v530;
      }
      if ( v75 != nullptr )
        VoxFreeInternal(v75);
      v85 = (void *)(v545 - 12);
      if ( (uint32_t *)(v545 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v545 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v85);
      }
      *(uint32_t *)v507 = (uint32_t)(uintptr_t)(v566);
      TiXmlHandle::FirstChild((TiXmlHandle::Self *)v508, v507, (char *)"soundpack");
      TiXmlHandle::FirstChild((TiXmlHandle::Self *)v509, v508, (char *)"banks");
      TiXmlHandle::FirstChild((TiXmlHandle::Self *)&v510, v509, (char *)"bank");
      if ( v510 != 0 && G4_VCALL<int>(v510, 44) != 0 )
      {
        s1c = (TiXmlElement::Self *)G4_VCALL<int>(v510, 44);
        if ( s1c != nullptr )
        {
          sd = nullptr;
          v475 = 0;
          for ( i = (const char *)TiXmlElement::Attribute(s1c, "label");
                ;
                i = (const char *)TiXmlElement::Attribute(v90, "label") )
          {
            v91 = (char *)i;
            if ( i != nullptr )
            {
              v92 = strlen(i);
            }
            else
            {
              v92 = 0;
              v91 = (char *)&unk_1B15112;
            }
            g4_std_compat::string_assign((int)(uintptr_t)(&sd[*((uint32_t *)v451 + 12)]), v91, v92);
            if ( TiXmlElement::QueryIntAttribute(s1c, "maxplaybacks", (int *)&v526) == 0 )
              *(uint32_t *)&sd[*((uint32_t *)v451 + 12) + 8] = LODWORD(v526);
            if ( TiXmlElement::QueryIntAttribute(s1c, "threshold", (int *)&v526) == 0 )
              *(uint32_t *)&sd[*((uint32_t *)v451 + 12) + 12] = LODWORD(v526);
            v93 = (const char *)TiXmlElement::Attribute(s1c, "behaviour");
            if ( v93 != nullptr )
            {
              if ( strcmp(v93, "steal oldest") == 0 )
              {
                *(uint32_t *)&sd[*((uint32_t *)v451 + 12) + 4] = 0;
              }
              else if ( strcmp(v93, "steal lowest priority") == 0 )
              {
                *(uint32_t *)&sd[*((uint32_t *)v451 + 12) + 4] = 1;
              }
              else if ( strcmp(v93, "steal low. prio. or old. same prio") == 0 )
              {
                *(uint32_t *)&sd[*((uint32_t *)v451 + 12) + 4] = 2;
              }
              else if ( strcmp(v93, "steal quietest") == 0 )
              {
                *(uint32_t *)&sd[*((uint32_t *)v451 + 12) + 4] = 3;
              }
            }
            v415 = (const char *)TiXmlElement::Attribute(s1c, "parent");
            if ( v415 != nullptr )
            {
              if ( v475 == 0 )
                goto LABEL_180;
              v89 = 0;
              v88 = 0;
              do
              {
                v374 = *((vox::VoxSoundPackXMLInternalData::Self **)v451 + 12);
                if ( strcasecmp(v415, *(const char **)((char *)v374 + v89)) == 0 )
                {
                  v87 = 1;
                  *(uint32_t *)&sd[(uint32_t)(uintptr_t)(v374) + 16] = v88;
                }
                else
                {
                  v87 = 0;
                }
                if ( ++v88 == v475 )
                  break;
                v89 += 28;
              }
              while ( v87 == 0 );
              if ( v87 == 0 )
LABEL_180:
                *(uint32_t *)&sd[*((uint32_t *)v451 + 12) + 16] = 0;
            }
            else
            {
              *(uint32_t *)&sd[*((uint32_t *)v451 + 12) + 16] = 0;
            }
            if ( TiXmlElement::QueryIntAttribute(s1c, "priority", (int *)&v526) != 0 )
            {
              sd[*((uint32_t *)v451 + 12) + 20] = 0;
            }
            else
            {
              *(uint32_t *)&sd[*((uint32_t *)v451 + 12) + 24] = LODWORD(v526);
              sd[*((uint32_t *)v451 + 12) + 20] = 1;
            }
            ++v475;
            v90 = (TiXmlElement::Self *)TiXmlNode::NextSiblingElement(s1c);
            sd += 28;
            s1c = v90;
            if ( v90 == nullptr )
              break;
          }
        }
      }
      *(uint32_t *)v511 = (uint32_t)(uintptr_t)(v566);
      TiXmlHandle::FirstChild((TiXmlHandle::Self *)v512, v511, (char *)"soundpack");
      v94 = nullptr;
      TiXmlHandle::FirstChild((TiXmlHandle::Self *)&v513, v512, (char *)"sounds");
      if ( v513 != 0 && G4_VCALL<int>(v513, 44) != 0 )
        v94 = (TiXmlElement::Self *)G4_VCALL<int>(v513, 44);
      TiXmlElement::QueryIntAttribute(v94, "size", v491);
      vox::SoundXMLDef::Construct((vox::SoundXMLDef::Self *)v584);
      soundsVec.begin = nullptr;
      soundsVec.end = nullptr;
      soundsVec.cap = nullptr;
      if ( v491[0] != 0 )
      {
        v390 = (vox::VoxSoundPackXMLInternalData::Self *)v491[0];
        v324 = 96 * v491[0];
        v325 = (char *)VoxAllocInternal(
                         96 * v491[0],
                         0,
                         (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                         (int)(uintptr_t)("internal_new"),
                         181);
        soundsVec.begin = v325;
        soundsVec.end = v325;
        soundsVec.cap = &v325[v324];
        for ( j = v390; j != nullptr; j = (vox::VoxSoundPackXMLInternalData::Self *)((char *)j - 1) )
        {
          if ( v325 != nullptr )
            std::memcpy(v325, v584, 96);
          v325 += 96;
        }
        v95 = soundsVec.cap;
      }
      else
      {
        soundsVec.cap = nullptr;
        v95 = nullptr;
      }
      soundsVec.end = v95;
      g4_std::vector_vox_SoundXMLDef_vox_SAll_d9abd2::opAssign(
        (std::vector<vox::SoundXMLDef::Self, vox::SAllocator<vox::SoundXMLDef::Self, (vox::VoxMemHint)0>> *)((char *)v451 + 24),
        (const std::vector<vox::SoundXMLDef::Self, vox::SAllocator<vox::SoundXMLDef::Self, (vox::VoxMemHint)0>> *)&soundsVec);
      v96 = soundsVec.end;
      v97 = (char *)soundsVec.begin;
      if ( soundsVec.end != soundsVec.begin )
      {
        do
        {
          if ( *((uint32_t *)v97 + 1) != 0 )
            VoxFreeInternal(*((void **)v97 + 1));
          if ( *((uint32_t *)v97 + 2) != 0 )
            VoxFreeInternal(*((void **)v97 + 2));
          if ( *((uint32_t *)v97 + 5) != 0 )
            VoxFreeInternal(*((void **)v97 + 5));
          v98 = *((void ***)v97 + 23);
          if ( v98 != nullptr )
          {
            if ( *v98 != nullptr )
            {
              VoxFreeInternal(*v98);
              v98 = *((void ***)v97 + 23);
            }
            VoxFreeInternal(v98);
          }
          v97 += 96;
        }
        while ( v96 != v97 );
        v97 = (char *)soundsVec.begin;
      }
      if ( v97 != nullptr )
        VoxFreeInternal(v97);
      if ( v584[1] != nullptr )
        VoxFreeInternal(v584[1]);
      if ( v584[2] != nullptr )
        VoxFreeInternal(v584[2]);
      if ( v584[5] != nullptr )
        VoxFreeInternal(v584[5]);
      v99 = v584[23];
      if ( v584[23] != nullptr )
      {
        if ( *(uint32_t *)v584[23] != 0 )
        {
          VoxFreeInternal(*(void **)v584[23]);
          v99 = v584[23];
        }
        VoxFreeInternal(v99);
      }
      v100 = v491[0];
      v536 = nullptr;
      v537 = nullptr;
      v538 = nullptr;
      if ( v491[0] != 0 )
      {
        v322 = 8 * v491[0];
        v323 = (char *)VoxAllocInternal(
                         8 * v491[0],
                         0,
                         (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                         (int)(uintptr_t)("internal_new"),
                         181);
        se = v323;
        v536 = v323;
        s1d = &v323[v322];
        v538 = &v323[v322];
        do
        {
          if ( v323 != nullptr )
          {
            *(uint32_t *)v323 = 0;
            *((uint32_t *)v323 + 1) = -1;
          }
          v323 += 8;
          --v100;
        }
        while ( v100 != 0 );
        v101 = se;
      }
      else
      {
        v538 = nullptr;
        se = nullptr;
        s1d = nullptr;
        v101 = nullptr;
      }
      v537 = s1d;
      v393 = (unsigned int **)((char *)v451 + 84);
      if ( (char **)((char *)v451 + 84) == &v536 )
      {
LABEL_232:
        if ( se != nullptr )
          VoxFreeInternal(se);
        *(uint32_t *)v514 = (uint32_t)(uintptr_t)(v566);
        TiXmlHandle::FirstChild((TiXmlHandle::Self *)v515, v514, (char *)"soundpack");
        TiXmlHandle::FirstChild((TiXmlHandle::Self *)v516, v515, (char *)"sounds");
        TiXmlHandle::FirstChild((TiXmlHandle::Self *)&v517, v516, (char *)"sound");
        if ( v517 != 0 && G4_VCALL<int>(v517, 44) != 0 )
        {
          s1e = (TiXmlElement::Self *)G4_VCALL<int>(v517, 44);
          if ( s1e != nullptr )
          {
            v477 = 0;
            v399 = nullptr;
            v109 = s1e;
            v110 = v451;
            do
            {
              v375 = v110;
              v111 = (const char *)TiXmlElement::Attribute(v109, "label");
              v112 = v111;
              if ( v111 != nullptr )
              {
                v113 = *((uint32_t *)v375 + 6) + v477;
                v114 = strlen(v111);
                *(uint32_t *)(v113 + 4) = VoxAllocInternal(
                                          v114 + 1,
                                          0,
                                          (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp"),
                                          (int)(uintptr_t)("LoadXML_Tiny"),
                                          1754);
                v115 = v375;
                v116 = *(char **)(*((uint32_t *)v375 + 6) + v477 + 4);
                if ( v116 != nullptr )
                {
                  strcpy(v116, v112);
                  LowerCaseHashLabel = (char *)vox::VoxSoundPackXMLInternalData::GetLowerCaseHashLabel(
                                                 v375,
                                                 *(char **)(*((uint32_t *)v375 + 6) + v477 + 4));
                  v118 = (int *)(8 * (uint32_t)(uintptr_t)(v399) + *((uint32_t *)v375 + 21));
                  *v118 = vox::VoxSoundPackXMLInternalData::Hash(v375, LowerCaseHashLabel);
                  v115 = v375;
                  *(uint32_t *)(*((uint32_t *)v375 + 21) + 8 * (uint32_t)(uintptr_t)(v399) + 4) = (uint32_t)(uintptr_t)(v399);
                }
              }
              else
              {
                v285 = *((uint32_t *)v375 + 6) + v477;
                *(uint32_t *)(v285 + 4) = VoxAllocInternal(
                                          1u,
                                          0,
                                          (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp"),
                                          (int)(uintptr_t)("LoadXML_Tiny"),
                                          1768);
                v115 = v375;
                v286 = *(uint8_t **)(*((uint32_t *)v375 + 6) + v477 + 4);
                if ( v286 != nullptr )
                  *v286 = 0;
              }
              v376 = v115;
              v416 = (const char *)TiXmlElement::Attribute(s1e, "bank");
              v119 = v376;
              if ( v416 != nullptr )
              {
                v120 = *((uint32_t *)v376 + 12);
                sf = (char *)(-1227133513 * (((int32_t)(*((uint32_t *)v376 + 13) - v120)) >> 2));
                if ( sf != nullptr )
                {
                  v121 = 0;
                  v122 = 0;
                  v451 = v376;
                  while ( 1 )
                  {
                    if ( strcasecmp(v416, *(const char **)(v120 + v121)) == 0 )
                    {
                      *(uint8_t *)(*((uint32_t *)v376 + 6) + v477 + 17) = v122;
                      v123 = 1;
                    }
                    else
                    {
                      v123 = 0;
                    }
                    if ( (char *)++v122 == sf )
                      break;
                    v121 += 28;
                    v119 = v376;
                    if ( v123 != 0 )
                      goto LABEL_248;
                    v120 = *((uint32_t *)v376 + 12);
                  }
                  v119 = v376;
                }
              }
LABEL_248:
              v377 = v119;
              v417 = (const char *)TiXmlElement::Attribute(s1e, "group");
              v124 = 0;
              sg = nullptr;
              v125 = v377;
              if ( v417 != nullptr )
              {
                v403 = *((char **)v377 + 9);
                v400 = (char *)(-858993459 * (((int32_t)(*((uint32_t *)v377 + 10) - (int)(uintptr_t)(v403))) >> 4));
                if ( v400 != nullptr )
                {
                  v126 = nullptr;
                  sh = (char *)v377;
                  v127 = 0;
                  v128 = nullptr;
                  do
                  {
                    v378 = v128;
                    v129 = strcasecmp(v417, *(const char **)&v403[v127 + 4]);
                    v128 = v378;
                    if ( v129 == 0 )
                      v128 = v126;
                    v126 = (vox::VoxSoundPackXMLInternalData::Self *)((char *)v126 + 1);
                    if ( v126 == (vox::VoxSoundPackXMLInternalData::Self *)v400 )
                      break;
                    v127 += 80;
                  }
                  while ( v129 != 0 );
                  v130 = v128;
                  v125 = (vox::VoxSoundPackXMLInternalData::Self *)sh;
                  v124 = (char)(uintptr_t)(v130);
                  sg = (char *)(80 * (uint32_t)(uintptr_t)(v130));
                }
              }
              *(uint8_t *)(*((uint32_t *)v125 + 6) + v477 + 18) = v124;
              v379 = v125;
              if ( TiXmlElement::QueryIntAttribute(s1e, "priority", &v518) == 0 )
                *(uint32_t *)(*((uint32_t *)v379 + 6) + v477) = v518;
              v131 = (uint8_t *)TiXmlElement::Attribute(s1e, "loop");
              if ( v131 != nullptr )
                *(uint8_t *)(*((uint32_t *)v379 + 6) + v477 + 19) = *v131 == 121 || *v131 == 89;
              v132 = (const char *)TiXmlElement::Attribute(s1e, "format");
              if ( v132 != nullptr )
              {
                if ( strcmp(v132, "pcm") == 0 || strcmp(v132, "adpcm") == 0 )
                {
                  *(uint8_t *)(*((uint32_t *)v379 + 6) + v477 + 16) = 1;
                }
                else if ( strcmp(v132, "mpc8") == 0 || strcmp(v132, "mpc") == 0 )
                {
                  *(uint8_t *)(*((uint32_t *)v379 + 6) + v477 + 16) = 3;
                }
                else if ( strcmp(v132, "ogg") == 0 )
                {
                  *(uint8_t *)(*((uint32_t *)v379 + 6) + v477 + 16) = 2;
                }
                else if ( strcmp(v132, "vxn") == 0 )
                {
                  *(uint8_t *)(*((uint32_t *)v379 + 6) + v477 + 16) = 4;
                }
                else if ( strcmp(v132, "bcwav") == 0 )
                {
                  *(uint8_t *)(*((uint32_t *)v379 + 6) + v477 + 16) = 5;
                }
              }
              v133 = (const char *)TiXmlElement::Attribute(s1e, "loadingflags");
              if ( v133 != nullptr )
              {
                if ( strcmp(v133, "none") == 0 )
                {
                  *(uint32_t *)(*((uint32_t *)v379 + 6) + v477 + 12) = 0;
                }
                else if ( strcmp(v133, "load to ram") == 0 )
                {
                  *(uint32_t *)(*((uint32_t *)v379 + 6) + v477 + 12) = 1;
                }
                else if ( strcmp(v133, "load and decode") == 0 )
                {
                  *(uint32_t *)(*((uint32_t *)v379 + 6) + v477 + 12) = 2;
                }
              }
              v134 = (const char *)TiXmlElement::Attribute(s1e, "filename");
              v135 = v134;
              v136 = v379;
              if ( v134 != nullptr )
              {
                v137 = *((uint32_t *)v379 + 6) + v477;
                v138 = strlen(v134);
                *(uint32_t *)(v137 + 8) = VoxAllocInternal(
                                          v138 + 1,
                                          0,
                                          (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp"),
                                          (int)(uintptr_t)("LoadXML_Tiny"),
                                          1866);
                v136 = v379;
                v139 = *(char **)(*((uint32_t *)v379 + 6) + v477 + 8);
                if ( v139 != nullptr )
                {
                  strcpy(v139, v135);
                  v136 = v379;
                }
              }
              else
              {
                v279 = *((uint32_t *)v379 + 6) + v477;
                if ( *(uint8_t *)(v279 + 16) != 0xFF )
                {
                  v280 = strlen(*(const char **)(v279 + 4));
                  *(uint32_t *)(v279 + 8) = VoxAllocInternal(
                                            v280 + 7,
                                            0,
                                            (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp"),
                                            (int)(uintptr_t)("LoadXML_Tiny"),
                                            1872);
                  v136 = v379;
                  v281 = *((uint32_t *)v379 + 6) + v477;
                  v282 = *(char **)(v281 + 8);
                  if ( v282 != nullptr )
                  {
                    strcpy(v282, *(const char **)(v281 + 4));
                    v136 = v379;
                    v283 = *((uint32_t *)v379 + 6) + v477;
                    v284 = *(uint8_t *)(v283 + 16);
                    switch ( v284 )
                    {
                      case 1:
                        strcpy((char *)(*(uint32_t *)(v283 + 8) + strlen(*(const char **)(v283 + 8))), ".wav");
                        v136 = v379;
                        break;
                      case 3:
                        strcpy((char *)(*(uint32_t *)(v283 + 8) + strlen(*(const char **)(v283 + 8))), ".mpc");
                        v136 = v379;
                        break;
                      case 2:
                        strcpy((char *)(*(uint32_t *)(v283 + 8) + strlen(*(const char **)(v283 + 8))), ".ogg");
                        v136 = v379;
                        break;
                      case 4:
                        strcpy((char *)(*(uint32_t *)(v283 + 8) + strlen(*(const char **)(v283 + 8))), ".vxn");
                        v136 = v379;
                        break;
                      case 5:
                        strcpy((char *)(*(uint32_t *)(v283 + 8) + strlen(*(const char **)(v283 + 8))), ".bcwav");
                        v136 = v379;
                        break;
                      default:
                        break;
                    }
                  }
                }
              }
              v380 = v136;
              v140 = (const char *)TiXmlElement::Attribute(s1e, "bus");
              v141 = v140;
              if ( v140 != nullptr )
              {
                v142 = *((uint32_t *)v380 + 6) + v477;
                v143 = strlen(v140);
                *(uint32_t *)(v142 + 20) = VoxAllocInternal(
                                           v143 + 1,
                                           0,
                                           (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp"),
                                           (int)(uintptr_t)("LoadXML_Tiny"),
                                           1907);
                v144 = v380;
                v145 = *((uint32_t *)v380 + 6);
                v146 = *(char **)(v145 + v477 + 20);
                if ( v146 != nullptr )
                {
                  strcpy(v146, v141);
                  v144 = v380;
                  v145 = *((uint32_t *)v380 + 6);
                }
              }
              else
              {
                v287 = *((uint32_t *)v380 + 6) + v477;
                *(uint32_t *)(v287 + 20) = VoxAllocInternal(
                                           *(uint32_t *)(*(uint32_t *)&sg[*((uint32_t *)v380 + 9)] - 12) + 1,
                                           0,
                                           (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp"),
                                           (int)(uintptr_t)("LoadXML_Tiny"),
                                           1913);
                v144 = v380;
                v145 = *((uint32_t *)v380 + 6);
                v288 = *(char **)(v145 + v477 + 20);
                if ( v288 != nullptr )
                {
                  strcpy(v288, *(const char **)&sg[*((uint32_t *)v380 + 9)]);
                  v144 = v380;
                  v145 = *((uint32_t *)v380 + 6);
                }
              }
              *(uint32_t *)(v145 + v477 + 24) = *(uint32_t *)&sg[*((uint32_t *)v144 + 9) + 8];
              v381 = v144;
              v147 = (char *)TiXmlElement::Attribute(s1e, "mode3d");
              if ( v147 != nullptr )
              {
                v148 = *v147;
                switch ( v148 )
                {
                  case 'y':
                    *(uint32_t *)(*((uint32_t *)v381 + 6) + v477 + 24) = 1;
                    break;
                  case 'r':
                    *(uint32_t *)(*((uint32_t *)v381 + 6) + v477 + 24) = 2;
                    break;
                  case 'n':
                    *(uint32_t *)(*((uint32_t *)v381 + 6) + v477 + 24) = 0;
                    break;
                  default:
                    break;
                }
              }
              *(uint32_t *)(*((uint32_t *)v381 + 6) + v477 + 28) = *(uint32_t *)&sg[*((uint32_t *)v381 + 9) + 24];
              if ( TiXmlElement::QueryDoubleAttribute(s1e, "refdistance", &v526) == 0 )
              {
                v149 = v526;
                *(float *)(*((uint32_t *)v381 + 6) + v477 + 28) = v149;
              }
              *(uint32_t *)(*((uint32_t *)v381 + 6) + v477 + 32) = *(uint32_t *)&sg[*((uint32_t *)v381 + 9) + 28];
              if ( TiXmlElement::QueryDoubleAttribute(s1e, "maxdistance", &v526) == 0 )
              {
                v150 = v526;
                *(float *)(*((uint32_t *)v381 + 6) + v477 + 32) = v150;
              }
              *(uint32_t *)(*((uint32_t *)v381 + 6) + v477 + 36) = *(uint32_t *)&sg[*((uint32_t *)v381 + 9) + 32];
              if ( TiXmlElement::QueryDoubleAttribute(s1e, "rolloff", &v526) == 0 )
              {
                v151 = v526;
                *(float *)(*((uint32_t *)v381 + 6) + v477 + 36) = v151;
              }
              *(uint32_t *)(*((uint32_t *)v381 + 6) + v477 + 40) = *(uint32_t *)&sg[*((uint32_t *)v381 + 9) + 36];
              v152 = TiXmlElement::QueryDoubleAttribute(s1e, "basegain", &v526);
              v153 = v381;
              if ( v152 == 0 )
              {
                v154 = v526;
                v155 = pow(10.0, (float)(v154 * 0.05f));
                v153 = v381;
                v156 = v155;
                *(float *)(*((uint32_t *)v381 + 6) + v477 + 40) = v156;
              }
              *(uint32_t *)(*((uint32_t *)v153 + 6) + v477 + 44) = *(uint32_t *)&sg[*((uint32_t *)v153 + 9) + 52];
              v382 = v153;
              v157 = TiXmlElement::QueryDoubleAttribute(s1e, "mingainmod", &v526);
              v158 = v382;
              if ( v157 == 0 )
              {
                v159 = v526;
                v160 = pow(10.0, (float)(v159 * 0.05f));
                v158 = v382;
                v161 = v160;
                *(float *)(*((uint32_t *)v382 + 6) + v477 + 44) = v161;
              }
              *(uint32_t *)(*((uint32_t *)v158 + 6) + v477 + 48) = *(uint32_t *)&sg[*((uint32_t *)v158 + 9) + 44];
              v383 = v158;
              v162 = TiXmlElement::QueryDoubleAttribute(s1e, "maxgainmod", &v526);
              v163 = v383;
              if ( v162 == 0 )
              {
                v164 = v526;
                v165 = pow(10.0, (float)(v164 * 0.05f));
                v163 = v383;
                v166 = v165;
                *(float *)(*((uint32_t *)v383 + 6) + v477 + 48) = v166;
              }
              v167 = *((uint32_t *)v163 + 6);
              v168 = v167 + v477;
              if ( *(float *)(v167 + v477 + 44) != 1.0 || *(float *)(v168 + 48) != 1.0 )
              {
                *(uint8_t *)(v168 + 52) = 1;
                v167 = *((uint32_t *)v163 + 6);
              }
              *(uint32_t *)(v167 + v477 + 56) = *(uint32_t *)&sg[*((uint32_t *)v163 + 9) + 40];
              v384 = v163;
              v169 = TiXmlElement::QueryDoubleAttribute(s1e, "basepitch", &v526);
              v170 = v384;
              if ( v169 == 0 )
              {
                v171 = v526;
                v172 = pow(2.0, (float)(v171 * 0.00083333335f));
                v170 = v384;
                v173 = v172;
                *(float *)(*((uint32_t *)v384 + 6) + v477 + 56) = v173;
              }
              *(uint32_t *)(*((uint32_t *)v170 + 6) + v477 + 60) = *(uint32_t *)&sg[*((uint32_t *)v170 + 9) + 56];
              v385 = v170;
              if ( TiXmlElement::QueryDoubleAttribute(s1e, "minpitchmod", &v526) == 0 )
              {
                v174 = v526;
                *(float *)(*((uint32_t *)v385 + 6) + v477 + 60) = v174;
              }
              *(uint32_t *)(*((uint32_t *)v385 + 6) + v477 + 64) = *(uint32_t *)&sg[*((uint32_t *)v385 + 9) + 48];
              if ( TiXmlElement::QueryDoubleAttribute(s1e, "maxpitchmod", &v526) == 0 )
              {
                v175 = v526;
                *(float *)(*((uint32_t *)v385 + 6) + v477 + 64) = v175;
              }
              v176 = *((uint32_t *)v385 + 6);
              v177 = v176 + v477;
              if ( *(float *)(v176 + v477 + 60) != 0.0 || *(float *)(v177 + 64) != 0.0 )
              {
                *(uint8_t *)(v177 + 68) = 1;
                v176 = *((uint32_t *)v385 + 6);
              }
              *(uint8_t *)(v176 + v477 + 69) = sg[*((uint32_t *)v385 + 9) + 60];
              v178 = (uint8_t *)TiXmlElement::Attribute(s1e, "killonresume");
              if ( v178 != nullptr )
              {
                v179 = *v178 == 110;
                v180 = *((uint32_t *)v385 + 6);
                *(uint8_t *)(v180 + v477 + 69) = !v179;
              }
              *(uint32_t *)(*((uint32_t *)v385 + 6) + v477 + 72) = *(uint32_t *)&sg[*((uint32_t *)v385 + 9) + 64];
              if ( TiXmlElement::QueryDoubleAttribute(s1e, "fadeonplay", &v526) == 0 )
              {
                v181 = v526;
                *(float *)(*((uint32_t *)v385 + 6) + v477 + 72) = v181;
              }
              *(uint32_t *)(*((uint32_t *)v385 + 6) + v477 + 76) = *(uint32_t *)&sg[*((uint32_t *)v385 + 9) + 68];
              if ( TiXmlElement::QueryDoubleAttribute(s1e, "fadeonstop", &v526) == 0 )
              {
                v182 = v526;
                *(float *)(*((uint32_t *)v385 + 6) + v477 + 76) = v182;
              }
              *(uint8_t *)(*((uint32_t *)v385 + 6) + v477 + 80) = sg[*((uint32_t *)v385 + 9) + 72];
              v183 = (uint8_t *)TiXmlElement::Attribute(s1e, "randomstartposition");
              if ( v183 != nullptr )
              {
                v179 = *v183 == 110;
                v184 = *((uint32_t *)v385 + 6);
                *(uint8_t *)(v184 + v477 + 80) = !v179;
              }
              *(uint32_t *)(*((uint32_t *)v385 + 6) + v477 + 84) = *(uint32_t *)&sg[*((uint32_t *)v385 + 9) + 76];
              if ( TiXmlElement::QueryDoubleAttribute(s1e, "playbackdelay", &v526) == 0 )
              {
                v185 = v526;
                *(float *)(*((uint32_t *)v385 + 6) + v477 + 84) = v185;
              }
              v186 = (char *)TiXmlElement::Attribute(s1e, "customparam");
              si = v186;
              v187 = v385;
              if ( v186 != nullptr )
              {
                v188 = *v186;
                v189 = 0;
                if ( v188 != 0 )
                {
                  v190 = si;
                  LOBYTE(v189) = 1;
                  do
                  {
                    v179 = v188 == 44;
                    v188 = *++v190;
                    if ( v179 )
                      ++v189;
                  }
                  while ( v188 != 0 );
                }
                *(uint32_t *)(*((uint32_t *)v385 + 6) + v477 + 88) = v189;
                v191 = *((uint32_t *)v385 + 6) + v477;
                v192 = *(uint32_t *)(v191 + 88);
                if ( v192 > 0 )
                {
                  *(uint32_t *)(v191 + 92) = VoxAllocInternal(
                                             4 * v192,
                                             0,
                                             (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp"),
                                             (int)(uintptr_t)("LoadXML_Tiny"),
                                             2035);
                  v187 = v385;
                  v193 = *((uint32_t *)v385 + 6) + v477;
                  v194 = *(uint32_t **)(v193 + 92);
                  if ( v194 != nullptr )
                  {
                    v195 = strlen(si);
                    *v194 = VoxAllocInternal(
                              v195 + 1,
                              0,
                              (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp"),
                              (int)(uintptr_t)("LoadXML_Tiny"),
                              2039);
                    v187 = v385;
                    v196 = *((uint32_t *)v385 + 6) + v477;
                    if ( **(uint32_t **)(v196 + 92) != 0 )
                    {
                      strcpy(**(char ***)(v196 + 92), si);
                      v187 = v385;
                      v197 = *((uint32_t *)v385 + 6) + v477;
                      if ( *(int *)(v197 + 88) > 1 )
                      {
                        v198 = 1;
                        do
                        {
                          v199 = *(uint32_t *)(v197 + 92);
                          v200 = (char *)(strchr(*(const char **)(v199 + 4 * v198 - 4), 44));
                          *(uint32_t *)(v199 + 4 * v198) = (uint32_t)(uintptr_t)(v200 + 1);
                          *v200 = 0;
                          ++v198;
                          v197 = *((uint32_t *)v385 + 6) + v477;
                        }
                        while ( (int32_t)*(uint32_t *)(v197 + 88) > v198 );
                        v187 = v385;
                      }
                    }
                    else
                    {
                      *(uint32_t *)(v196 + 88) = 0;
                    }
                  }
                  else
                  {
                    *(uint32_t *)(v193 + 88) = 0;
                  }
                }
              }
              v386 = v187;
              v109 = (TiXmlElement::Self *)TiXmlNode::NextSiblingElement(s1e);
              ++v399;
              v477 += 96;
              s1e = v109;
              v110 = v386;
            }
            while ( v109 != nullptr );
          }
        }
        vox::VoxSoundPackXMLInternalData::OrganizeHashTable(v451, v393, 1);
        *(uint32_t *)v519 = (uint32_t)(uintptr_t)(v566);
        TiXmlHandle::FirstChild((TiXmlHandle::Self *)v520, v519, (char *)"soundpack");
        v201 = nullptr;
        TiXmlHandle::FirstChild((TiXmlHandle::Self *)&v521, v520, (char *)"events");
        if ( v521 != 0 && G4_VCALL<int>(v521, 44) != 0 )
          v201 = (TiXmlElement::Self *)G4_VCALL<int>(v521, 44);
        TiXmlElement::QueryIntAttribute(v201, "size", &v492);
        v552 = nullptr;
        v553[0] = v553;
        v553[1] = v553;
        v554 = nullptr;
        v555 = nullptr;
        v556 = 0;
        v557 = -1;
        v558 = 0;
        v559 = 100;
        v560 = -1;
        v561 = 0;
        v562 = 0;
        v564 = 0;
        v563 = 0xC12E847E00000000LL;
        v565 = nullptr;
        v408 = (char *)v492;
        v539 = nullptr;
        v540 = nullptr;
        v541 = nullptr;
        if ( v492 != 0 )
        {
          v327 = 56 * v492;
          v418 = (char *)VoxAllocInternal(
                           56 * v492,
                           0,
                           (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                           (int)(uintptr_t)("internal_new"),
                           181);
          v404 = &v418[v327];
          v541 = &v418[v327];
          v539 = v418;
          v540 = v418;
          v486 = v418;
          do
          {
            if ( v486 != nullptr )
            {
              s1j = v486 - v418;
              *(uint32_t *)v486 = (uint32_t)(uintptr_t)(v552);
              *((uint32_t *)v486 + 1) = (uint32_t)(uintptr_t)(v486 + 4);
              *((uint32_t *)v486 + 2) = (uint32_t)(uintptr_t)(v486 + 4);
              for ( k = (void **)v553[0]; k != v553; k = (void **)*k )
              {
                v329 = VoxAllocInternal(
                         0xCu,
                         0,
                         (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                         (int)(uintptr_t)("internal_new"),
                         181);
                if ( v329 != -8 )
                  *(uint32_t *)(v329 + 8) = (uint32_t)(uintptr_t)(k[2]);
                sub_1901920(v329, v486 + 4);
              }
              v330 = v418 + 12;
              v331 = v555 - (char *)((uint8_t *)v554);
              so = v418 + 12;
              *((uint32_t *)v486 + 3) = 0;
              *(uint32_t *)&v330[s1j + 4] = 0;
              *(uint32_t *)&v330[s1j + 8] = 0;
              v332 = 0;
              v333 = 0;
              v334 = v331 >> 2;
              if ( v334 != 0 )
              {
                v333 = 4 * v334;
                v332 = VoxAllocInternal(
                         4 * v334,
                         0,
                         (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                         (int)(uintptr_t)("internal_new"),
                         181);
              }
              *(uint32_t *)&so[s1j] = v332;
              *(uint32_t *)&so[s1j + 4] = v332;
              *(uint32_t *)&so[s1j + 8] = v332 + v333;
              v335 = (char *)v554;
              v336 = v555;
              v423 = (char *)v554;
              if ( v555 != v554 )
              {
                v337 = (uint32_t *)v332;
                do
                {
                  if ( v337 != nullptr )
                    *v337 = *(uint32_t *)v335;
                  v335 += 4;
                  ++v337;
                }
                while ( v336 != v335 );
                v332 += 4 * ((unsigned int)(v336 - (v423 + 4)) >> 2) + 4;
              }
              *(uint32_t *)&so[s1j + 4] = v332;
              *((uint16_t *)v486 + 12) = v557;
              *((uint16_t *)v486 + 13) = v558;
              *((uint16_t *)v486 + 14) = v559;
              *((uint16_t *)v486 + 15) = v560;
              *((uint32_t *)v486 + 8) = v561;
              *((uint32_t *)v486 + 9) = v562;
              *((uint64_t *)v486 + 5) = v563;
              *((uint32_t *)v486 + 12) = v564;
              *((uint32_t *)v486 + 13) = (uint32_t)(uintptr_t)(v565);
            }
            v486 += 56;
            --v408;
          }
          while ( v408 != nullptr );
          v202 = (char **)v418;
        }
        else
        {
          v541 = nullptr;
          v418 = nullptr;
          v404 = nullptr;
          v202 = nullptr;
        }
        v540 = v404;
        if ( &v539 != (char **)((char *)v451 + 60) )
        {
          v203 = (v404 - (char *)v202) >> 3;
          v429 = *((vox::EventXMLDef::Self **)v451 + 15);
          v401 = -1227133513 * v203;
          v478 = -1227133513 * v203;
          if ( -1227133513 * v203 <= (unsigned int)(-1227133513 * (((int32_t)(*((uint32_t *)v451 + 17) - (int)(uintptr_t)(v429))) >> 3)) )
          {
            v306 = ((int32_t)(*((uint32_t *)v451 + 16) - (int)(uintptr_t)(v429))) >> 3;
            v411 = *((char **)v451 + 16);
            if ( v401 > (unsigned int)(-1227133513 * v306) )
            {
              v355 = (char *)&v202[2 * v306];
              v487 = -1227133513 * v306;
              if ( -1227133513 * v306 > 0 )
              {
                v356 = (const vox::EventXMLDef::Self *)v202;
                sq = (char *)v202;
                v357 = *((vox::EventXMLDef::Self **)v451 + 15);
                do
                {
                  v372 = v356;
                  v369 = v357;
                  v356 = (const vox::EventXMLDef::Self *)((char *)v356 + 56);
                  v357 = (vox::EventXMLDef::Self *)((char *)v357 + 56);
                  vox::EventXMLDef::opAssign(v369, v372);
                  --v487;
                }
                while ( v487 != 0 );
                v411 = *((char **)v451 + 16);
                v429 = *((vox::EventXMLDef::Self **)v451 + 15);
                v355 = &sq[(v411 - (char *)v429) & 0xFFFFFFF8];
              }
              v488 = v411;
              if ( v355 == v404 )
              {
                v220 = v451;
                v221 = (int)(uintptr_t)(v429) + 56 * v401;
              }
              else
              {
                do
                {
                  if ( v488 != nullptr )
                  {
                    v425 = (char *)(v488 - v411);
                    *(uint32_t *)v488 = *(uint32_t *)v355;
                    *((uint32_t *)v488 + 1) = (uint32_t)(uintptr_t)(v488 + 4);
                    *((uint32_t *)v488 + 2) = (uint32_t)(uintptr_t)(v488 + 4);
                    for ( m = *((char **)v355 + 1); v355 + 4 != m; m = *(char **)m )
                    {
                      v359 = VoxAllocInternal(
                               0xCu,
                               0,
                               (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                               (int)(uintptr_t)("internal_new"),
                               181);
                      if ( v359 != -8 )
                        *(uint32_t *)(v359 + 8) = *((uint32_t *)m + 2);
                      sub_1901920(v359, v488 + 4);
                    }
                    v360 = v411 + 12;
                    v361 = *((uint32_t *)v355 + 4) - *((uint32_t *)v355 + 3);
                    s1l = v411 + 12;
                    v437 = nullptr;
                    *((uint32_t *)v488 + 3) = 0;
                    *(uint32_t *)&v360[(uint32_t)(uintptr_t)(v425) + 4] = 0;
                    *(uint32_t *)&v360[(uint32_t)(uintptr_t)(v425) + 8] = 0;
                    v362 = 0;
                    v363 = v361 >> 2;
                    if ( v363 != 0 )
                    {
                      v362 = 4 * v363;
                      v437 = (vox::EventXMLDef::Self *)VoxAllocInternal(
                                                   4 * v363,
                                                   0,
                                                   (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                                                   (int)(uintptr_t)("internal_new"),
                                                   181);
                    }
                    v364 = v488 - v411;
                    v365 = v437;
                    *(uint32_t *)&s1l[(uint32_t)(uintptr_t)(v425)] = (uint32_t)(uintptr_t)(v437);
                    *(uint32_t *)&s1l[(uint32_t)(uintptr_t)(v425) + 4] = (uint32_t)(uintptr_t)(v437);
                    *(uint32_t *)&s1l[(uint32_t)(uintptr_t)(v425) + 8] = (uint32_t)(uintptr_t)((char *)v437 + v362);
                    v366 = *((char **)v355 + 3);
                    v367 = *((char **)v355 + 4);
                    sr = v366;
                    if ( v367 != v366 )
                    {
                      do
                      {
                        if ( v365 != nullptr )
                          *(uint32_t *)v365 = *(uint32_t *)v366;
                        v366 += 4;
                        v365 = (vox::EventXMLDef::Self *)((char *)v365 + 4);
                      }
                      while ( v367 != v366 );
                      v364 = v488 - v411;
                      v365 = (vox::EventXMLDef::Self *)((char *)v437 + 4 * ((unsigned int)(v367 - (sr + 4)) >> 2) + 4);
                    }
                    *(uint32_t *)&s1l[v364 + 4] = (uint32_t)(uintptr_t)(v365);
                    *((uint16_t *)v488 + 12) = *((uint16_t *)v355 + 12);
                    *((uint16_t *)v488 + 13) = *((uint16_t *)v355 + 13);
                    *((uint16_t *)v488 + 14) = *((uint16_t *)v355 + 14);
                    *((uint16_t *)v488 + 15) = *((uint16_t *)v355 + 15);
                    *((uint32_t *)v488 + 8) = *((uint32_t *)v355 + 8);
                    *((uint32_t *)v488 + 9) = *((uint32_t *)v355 + 9);
                    *((uint64_t *)v488 + 5) = *((uint64_t *)v355 + 5);
                    *((uint32_t *)v488 + 12) = *((uint32_t *)v355 + 12);
                    *((uint32_t *)v488 + 13) = *((uint32_t *)v355 + 13);
                  }
                  v355 += 56;
                  v488 += 56;
                }
                while ( v404 != v355 );
                v220 = v451;
                v221 = *((uint32_t *)v451 + 15) + 56 * v401;
              }
            }
            else
            {
              if ( v401 > 0 )
              {
                v307 = *((vox::EventXMLDef::Self **)v451 + 15);
                do
                {
                  v371 = (const vox::EventXMLDef::Self *)v202;
                  v368 = v307;
                  v202 += 14;
                  v307 = (vox::EventXMLDef::Self *)((char *)v307 + 56);
                  vox::EventXMLDef::opAssign(v368, v371);
                  --v478;
                }
                while ( v478 != 0 );
                v429 = (vox::EventXMLDef::Self *)((char *)v429 + 56 * v401);
              }
              v484 = v429;
              if ( v411 == (char *)v429 )
              {
                v220 = v451;
                v221 = *((uint32_t *)v451 + 15) + 56 * v401;
              }
              else
              {
                do
                {
                  if ( *(uint32_t *)v484 != 0 )
                    VoxFreeInternal(*(void **)v484);
                  v308 = *((void ***)v484 + 13);
                  if ( v308 != nullptr )
                  {
                    if ( *v308 != nullptr )
                    {
                      VoxFreeInternal(*v308);
                      v308 = *((void ***)v484 + 13);
                    }
                    VoxFreeInternal(v308);
                  }
                  v309 = v484;
                  if ( *((uint32_t *)v484 + 3) != 0 )
                  {
                    VoxFreeInternal(*((void **)v484 + 3));
                    v309 = v484;
                  }
                  v310 = (uint32_t *)((char *)v309 + 4);
                  v311 = *((uint32_t **)v484 + 1);
                  if ( v310 != v311 )
                  {
                    while ( 1 )
                    {
                      v312 = (uint32_t *)*v311;
                      VoxFreeInternal(v311);
                      if ( v310 == v312 )
                        break;
                      v311 = v312;
                    }
                  }
                  v484 = (vox::EventXMLDef::Self *)((char *)v484 + 56);
                }
                while ( v411 != (char *)v484 );
                v220 = v451;
                v221 = *((uint32_t *)v451 + 15) + 56 * v401;
              }
            }
          }
          else
          {
            v398 = nullptr;
            v409 = nullptr;
            if ( -1227133513 * v203 != 0 )
            {
              v398 = (char *)(8 * v203);
              v409 = (char *)VoxAllocInternal(
                               8 * v203,
                               0,
                               (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                               (int)(uintptr_t)("internal_new"),
                               181);
            }
            if ( v202 != (char **)v404 )
            {
              v479 = v409;
              do
              {
                if ( v479 != nullptr )
                {
                  v421 = (char *)(v479 - v409);
                  *(uint32_t *)v479 = (uint32_t)(uintptr_t)(*v202);
                  *((uint32_t *)v479 + 1) = (uint32_t)(uintptr_t)(v479 + 4);
                  *((uint32_t *)v479 + 2) = (uint32_t)(uintptr_t)(v479 + 4);
                  for ( n = v202[1]; v202 + 1 != (char **)n; n = *(char **)n )
                  {
                    v205 = VoxAllocInternal(
                             0xCu,
                             0,
                             (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                             (int)(uintptr_t)("internal_new"),
                             181);
                    if ( v205 != -8 )
                      *(uint32_t *)(v205 + 8) = *((uint32_t *)n + 2);
                    sub_1901920(v205, v479 + 4);
                  }
                  v206 = v409 + 12;
                  v207 = v202[4] - v202[3];
                  s1f = v409 + 12;
                  v430 = nullptr;
                  *((uint32_t *)v479 + 3) = 0;
                  *(uint32_t *)&v206[(uint32_t)(uintptr_t)(v421) + 4] = 0;
                  *(uint32_t *)&v206[(uint32_t)(uintptr_t)(v421) + 8] = 0;
                  v208 = 0;
                  v209 = v207 >> 2;
                  if ( v209 != 0 )
                  {
                    v208 = 4 * v209;
                    v430 = (vox::EventXMLDef::Self *)VoxAllocInternal(
                                                 4 * v209,
                                                 0,
                                                 (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                                                 (int)(uintptr_t)("internal_new"),
                                                 181);
                  }
                  v210 = v479 - v409;
                  v211 = v430;
                  *(uint32_t *)&s1f[(uint32_t)(uintptr_t)(v421)] = (uint32_t)(uintptr_t)(v430);
                  *(uint32_t *)&s1f[(uint32_t)(uintptr_t)(v421) + 4] = (uint32_t)(uintptr_t)(v430);
                  *(uint32_t *)&s1f[(uint32_t)(uintptr_t)(v421) + 8] = (uint32_t)(uintptr_t)((char *)v430 + v208);
                  v212 = v202[3];
                  v213 = v202[4];
                  sj = v212;
                  if ( v213 != v212 )
                  {
                    do
                    {
                      if ( v211 != nullptr )
                        *(uint32_t *)v211 = *(uint32_t *)v212;
                      v212 += 4;
                      v211 = (vox::EventXMLDef::Self *)((char *)v211 + 4);
                    }
                    while ( v213 != v212 );
                    v210 = v479 - v409;
                    v211 = (vox::EventXMLDef::Self *)((char *)v430 + 4 * ((unsigned int)(v213 - (sj + 4)) >> 2) + 4);
                  }
                  *(uint32_t *)&s1f[v210 + 4] = (uint32_t)(uintptr_t)(v211);
                  *((uint16_t *)v479 + 12) = *((uint16_t *)v202 + 12);
                  *((uint16_t *)v479 + 13) = *((uint16_t *)v202 + 13);
                  *((uint16_t *)v479 + 14) = *((uint16_t *)v202 + 14);
                  *((uint16_t *)v479 + 15) = *((uint16_t *)v202 + 15);
                  *((uint32_t *)v479 + 8) = (uint32_t)(uintptr_t)(v202[8]);
                  *((uint32_t *)v479 + 9) = (uint32_t)(uintptr_t)(v202[9]);
                  *((uint64_t *)v479 + 5) = *((uint64_t *)v202 + 5);
                  *((uint32_t *)v479 + 12) = (uint32_t)(uintptr_t)(v202[12]);
                  *((uint32_t *)v479 + 13) = (uint32_t)(uintptr_t)(v202[13]);
                }
                v202 += 14;
                v479 += 56;
              }
              while ( v404 != (char *)v202 );
            }
            v214 = *((vox::EventXMLDef::Self **)v451 + 15);
            sk = *((char **)v451 + 16);
            v431 = v214;
            if ( sk != (char *)v214 )
            {
              v480 = *((uint32_t *)v451 + 15);
              s1g = (char *)v214 + 4;
              do
              {
                if ( *(uint32_t *)v480 != 0 )
                  VoxFreeInternal(*(void **)v480);
                v215 = *(void ***)(v480 + 52);
                if ( v215 != nullptr )
                {
                  if ( *v215 != nullptr )
                  {
                    VoxFreeInternal(*v215);
                    v215 = *(void ***)(v480 + 52);
                  }
                  VoxFreeInternal(v215);
                }
                v216 = v480;
                if ( *(uint32_t *)(v480 + 12) != 0 )
                {
                  VoxFreeInternal(*(void **)(v480 + 12));
                  v216 = v480;
                }
                v217 = (uint32_t *)(v216 + 4);
                v218 = *(uint32_t **)&s1g[v480 - (uint32_t)(uintptr_t)(v431)];
                if ( v217 != v218 )
                {
                  while ( 1 )
                  {
                    v219 = (uint32_t *)*v218;
                    VoxFreeInternal(v218);
                    if ( v217 == v219 )
                      break;
                    v218 = v219;
                  }
                }
                v480 += 56;
              }
              while ( sk != (char *)v480 );
              v431 = *((vox::EventXMLDef::Self **)v451 + 15);
            }
            if ( v431 != nullptr )
              VoxFreeInternal(v431);
            v220 = v451;
            *((uint32_t *)v451 + 15) = (uint32_t)(uintptr_t)(v409);
            v221 = (int)(uintptr_t)(uintptr_t)(&v398[(uint32_t)(uintptr_t)(v409)]);
            *((uint32_t *)v451 + 17) = (uint32_t)(uintptr_t)(&v398[(uint32_t)(uintptr_t)(v409)]);
          }
          *((uint32_t *)v220 + 16) = v221;
        }
        if ( v418 != v404 )
        {
          v481 = v418;
          do
          {
            if ( *(uint32_t *)v481 != 0 )
              VoxFreeInternal(*(void **)v481);
            v222 = *((void ***)v481 + 13);
            if ( v222 != nullptr )
            {
              if ( *v222 != nullptr )
              {
                VoxFreeInternal(*v222);
                v222 = *((void ***)v481 + 13);
              }
              VoxFreeInternal(v222);
            }
            v223 = v481;
            if ( *((uint32_t *)v481 + 3) != 0 )
            {
              VoxFreeInternal(*((void **)v481 + 3));
              v223 = v481;
            }
            v224 = (uint32_t *)(v223 + 4);
            v225 = *((uint32_t **)v481 + 1);
            if ( v225 != v224 )
            {
              while ( 1 )
              {
                v226 = (uint32_t *)*v225;
                VoxFreeInternal(v225);
                if ( v226 == v224 )
                  break;
                v225 = v226;
              }
            }
            v481 += 56;
          }
          while ( v481 != v404 );
        }
        if ( v418 != nullptr )
          VoxFreeInternal(v418);
        if ( v552 != nullptr )
          VoxFreeInternal(v552);
        v227 = v565;
        if ( v565 != nullptr )
        {
          if ( *(uint32_t *)v565 != 0 )
          {
            VoxFreeInternal(*(void **)v565);
            v227 = v565;
          }
          VoxFreeInternal(v227);
        }
        if ( v554 != nullptr )
          VoxFreeInternal(v554);
        v228 = (void **)v553[0];
        if ( v553[0] != v553 )
        {
          while ( 1 )
          {
            v229 = (void **)*v228;
            VoxFreeInternal(v228);
            if ( v229 == v553 )
              break;
            v228 = v229;
          }
        }
        v230 = v492;
        v542 = nullptr;
        v543 = nullptr;
        v544 = nullptr;
        if ( v492 != 0 )
        {
          v388 = (vox::VoxSoundPackXMLInternalData::Self *)(8 * v492);
          v319 = (char *)VoxAllocInternal(
                           8 * v492,
                           0,
                           (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                           (int)(uintptr_t)("internal_new"),
                           181);
          v231 = v319;
          v542 = v319;
          v432 = (vox::EventXMLDef::Self *)((vox::VoxSoundPackXMLInternalData::Self *)((char *)v388 + (uint32_t)(uintptr_t)(v319)));
          v544 = (char *)v388 + (uint32_t)(uintptr_t)(v319);
          do
          {
            if ( v319 != nullptr )
            {
              *(uint32_t *)v319 = 0;
              *((uint32_t *)v319 + 1) = -1;
            }
            v319 += 8;
            --v230;
          }
          while ( v230 != 0 );
          sl = v231;
        }
        else
        {
          v544 = nullptr;
          sl = nullptr;
          v432 = nullptr;
          v231 = nullptr;
        }
        v543 = v432;
        if ( (char **)((char *)v451 + 72) == &v542 )
          goto LABEL_419;
        v232 = (((char *)v432 - (char *)(vox::EventXMLDef::Self *)v231)) >> 3;
        v482 = v232;
        v233 = *((char **)v451 + 18);
        if ( v232 > (unsigned int)(((int32_t)(*((uint32_t *)v451 + 20) - (int)(uintptr_t)(v233))) >> 3) )
        {
          v234 = 0;
          s1h = 0;
          if ( v232 != 0 )
          {
            s1h = 8 * v232;
            v234 = VoxAllocInternal(
                     8 * v232,
                     0,
                     (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                     (int)(uintptr_t)("internal_new"),
                     181);
          }
          if ( v231 != (char *)v432 )
          {
            v235 = (uint32_t *)v234;
            do
            {
              if ( v235 != nullptr )
              {
                v236 = *(uint32_t *)v231;
                v235[1] = *((uint32_t *)v231 + 1);
                *v235 = v236;
              }
              v231 += 8;
              v235 += 2;
            }
            while ( v432 != (vox::EventXMLDef::Self *)v231 );
          }
          if ( *((uint32_t *)v451 + 18) != 0 )
            VoxFreeInternal(*((void **)v451 + 18));
          v237 = v451;
          *((uint32_t *)v451 + 18) = v234;
          v238 = s1h + v234;
          *((uint32_t *)v451 + 20) = v238;
          goto LABEL_418;
        }
        v298 = *((char **)v451 + 19);
        v299 = (v298 - v233) >> 3;
        if ( v232 > (unsigned int)v299 )
        {
          v344 = (vox::EventXMLDef::Self *)&v231[8 * v299];
          if ( v299 > 0 )
          {
            v345 = v231;
            do
            {
              --v299;
              *(uint32_t *)v233 = *(uint32_t *)v345;
              *((uint32_t *)v233 + 1) = *((uint32_t *)v345 + 1);
              v345 += 8;
              v233 += 8;
            }
            while ( v299 != 0 );
            v298 = *((char **)v451 + 19);
            v233 = *((char **)v451 + 18);
            v344 = (vox::EventXMLDef::Self *)&v231[(v298 - v233) & 0xFFFFFFF8];
          }
          if ( v432 != v344 )
          {
            do
            {
              if ( v298 != nullptr )
              {
                v346 = *(uint32_t *)v344;
                *((uint32_t *)v298 + 1) = *((uint32_t *)v344 + 1);
                *(uint32_t *)v298 = v346;
              }
              v344 = (vox::EventXMLDef::Self *)((char *)v344 + 8);
              v298 += 8;
            }
            while ( v432 != v344 );
            goto LABEL_532;
          }
        }
        else if ( v232 > 0 )
        {
          do
          {
            --v232;
            *(uint32_t *)v233 = *(uint32_t *)v231;
            *((uint32_t *)v233 + 1) = *((uint32_t *)v231 + 1);
            v231 += 8;
            v233 += 8;
          }
          while ( v232 != 0 );
LABEL_532:
          v237 = v451;
          v238 = *((uint32_t *)v451 + 18) + 8 * v482;
LABEL_418:
          *((uint32_t *)v237 + 19) = v238;
LABEL_419:
          if ( sl != nullptr )
            VoxFreeInternal(sl);
          *(uint32_t *)v522 = (uint32_t)(uintptr_t)(v566);
          TiXmlHandle::FirstChild((TiXmlHandle::Self *)v523, v522, (char *)"soundpack");
          TiXmlHandle::FirstChild((TiXmlHandle::Self *)v524, v523, (char *)"events");
          TiXmlHandle::FirstChild((TiXmlHandle::Self *)&v525, v524, (char *)"event");
          if ( v525 == 0
            || G4_VCALL<int>(v525, 44) == 0
            || (sm = (char *)G4_VCALL<int>(v525, 44)) == nullptr )
          {
LABEL_466:
            v3 = 1;
            vox::VoxSoundPackXMLInternalData::OrganizeHashTable(v451, (unsigned int **)v451 + 18, 0);
            goto LABEL_2;
          }
          v483 = 0;
          v419 = 0;
          v239 = (TiXmlElement::Self *)sm;
          while ( 1 )
          {
            v240 = (const char *)TiXmlElement::Attribute(v239, "label");
            v241 = v240;
            if ( v240 != nullptr )
            {
              v242 = (uint32_t *)(*((uint32_t *)v451 + 15) + v483);
              v243 = strlen(v240);
              *v242 = VoxAllocInternal(
                        v243 + 1,
                        0,
                        (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp"),
                        (int)(uintptr_t)("LoadXML_Tiny"),
                        2086);
              v244 = *(char **)(*((uint32_t *)v451 + 15) + v483);
              if ( v244 != nullptr )
              {
                strcpy(v244, v241);
                v245 = (char *)vox::VoxSoundPackXMLInternalData::GetLowerCaseHashLabel(
                                 v451,
                                 *(char **)(*((uint32_t *)v451 + 15) + v483));
                v246 = (int *)(*((uint32_t *)v451 + 18) + 8 * v419);
                *v246 = vox::VoxSoundPackXMLInternalData::Hash(v451, v245);
                *(uint32_t *)(*((uint32_t *)v451 + 18) + 8 * v419 + 4) = v419;
              }
            }
            else
            {
              v296 = (uint32_t *)(*((uint32_t *)v451 + 15) + v483);
              *v296 = VoxAllocInternal(
                        1u,
                        0,
                        (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp"),
                        (int)(uintptr_t)("LoadXML_Tiny"),
                        2100);
              v297 = *(uint8_t **)(*((uint32_t *)v451 + 15) + v483);
              if ( v297 != nullptr )
                *v297 = 0;
            }
            v247 = (const char *)TiXmlElement::Attribute((TiXmlElement::Self *)sm, "type");
            if ( v247 != nullptr )
            {
              if ( strcmp(v247, "random") == 0 )
              {
                *(uint16_t *)(*((uint32_t *)v451 + 15) + v483 + 24) = 0;
              }
              else if ( strcmp(v247, "playlist") == 0 )
              {
                *(uint16_t *)(*((uint32_t *)v451 + 15) + v483 + 24) = 1;
              }
              else if ( strcmp(v247, "pl_random") == 0 )
              {
                *(uint16_t *)(*((uint32_t *)v451 + 15) + v483 + 24) = 2;
              }
            }
            v248 = (char *)TiXmlElement::Attribute((TiXmlElement::Self *)sm, "value");
            if ( v248 != nullptr )
            {
              for ( ii = strtok(v248, " ,"); ii != nullptr; ii = strtok(nullptr, " ,") )
              {
                Uid = vox::VoxSoundPackXMLInternalData::GetUid(v451, ii, 1);
                if ( Uid >= 0 )
                {
                  v251 = *((uint32_t *)v451 + 15) + v483;
                  v252 = *(int **)(v251 + 16);
                  if ( v252 == *(int **)(v251 + 20) )
                  {
                    v397 = 4;
                    v289 = ((int32_t)((int)(uintptr_t)(v252) - *(uint32_t *)(v251 + 12))) >> 2;
                    if ( v289 != 0 )
                    {
                      if ( v289 > 2 * v289 || 2 * v289 > 0x3FFFFFFF )
                        v397 = -4;
                      else
                        v397 = 8 * v289;
                    }
                    v387 = *(vox::VoxSoundPackXMLInternalData::Self **)(v251 + 16);
                    v392 = ((int32_t)((int)(uintptr_t)(v252) - *(uint32_t *)(v251 + 12))) >> 2;
                    v395 = (char *)VoxAllocInternal(
                                     v397,
                                     0,
                                     (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                                     (int)(uintptr_t)("internal_new"),
                                     181);
                    v394 = v395 + 4;
                    v290 = (int *)&v395[4 * v392];
                    if ( v290 != nullptr )
                      *v290 = Uid;
                    v291 = *(char **)(v251 + 12);
                    v396 = v291;
                    if ( v387 != (vox::VoxSoundPackXMLInternalData::Self *)v291 )
                    {
                      v292 = v395;
                      do
                      {
                        if ( v292 != nullptr )
                          *(uint32_t *)v292 = *(uint32_t *)v291;
                        v291 += 4;
                        v292 += 4;
                      }
                      while ( v387 != (vox::VoxSoundPackXMLInternalData::Self *)v291 );
                      v394 = &v395[4 * ((unsigned int)(((char *)v387 - (char *)(vox::VoxSoundPackXMLInternalData::Self *)(v396 + 4))) >> 2) + 8];
                    }
                    v293 = *(vox::VoxSoundPackXMLInternalData::Self **)(v251 + 16);
                    if ( v387 != v293 )
                    {
                      v294 = v387;
                      v295 = v394;
                      do
                      {
                        if ( v295 != nullptr )
                          *(uint32_t *)v295 = *(uint32_t *)v294;
                        v294 = (vox::VoxSoundPackXMLInternalData::Self *)((char *)v294 + 4);
                        v295 += 4;
                      }
                      while ( v293 != v294 );
                      v394 += 4 * ((unsigned int)(((char *)v293 - (char *)(vox::VoxSoundPackXMLInternalData::Self *)((char *)v387 + 4))) >> 2)
                            + 4;
                    }
                    if ( *(uint32_t *)(v251 + 12) != 0 )
                      VoxFreeInternal(*(void **)(v251 + 12));
                    *(uint32_t *)(v251 + 12) = (uint32_t)(uintptr_t)(v395);
                    *(uint32_t *)(v251 + 16) = (uint32_t)(uintptr_t)(v394);
                    *(uint32_t *)(v251 + 20) = (uint32_t)(uintptr_t)(&v395[v397]);
                  }
                  else
                  {
                    v253 = 0;
                    if ( v252 != nullptr )
                    {
                      *v252 = Uid;
                      v253 = *(uint32_t *)(v251 + 16);
                    }
                    *(uint32_t *)(v251 + 16) = v253 + 4;
                  }
                }
              }
            }
            v254 = (char *)TiXmlElement::Attribute((TiXmlElement::Self *)sm, "params");
            if ( v254 != nullptr )
            {
              v255 = strtok(v254, " ;");
              if ( v255 != nullptr )
              {
                v256 = (int)(uintptr_t)(::atoi(v255));
                v257 = *((uint32_t *)v451 + 15) + v483;
                v258 = ((int32_t)(*(uint32_t *)(v257 + 16) - *(uint32_t *)(v257 + 12))) >> 2;
                if ( v256 < v258 )
                  LOWORD(v258) = v256;
                *(uint16_t *)(v257 + 26) = v258;
                v259 = strtok(nullptr, " ;");
                if ( v259 != nullptr )
                {
                  v260 = (int)(uintptr_t)(::atoi(v259));
                  v261 = 100;
                  if ( v260 <= 100 )
                    v261 = v260;
                  *(uint16_t *)(*((uint32_t *)v451 + 15) + v483 + 28) = v261;
                }
              }
            }
            if ( TiXmlElement::QueryDoubleAttribute((TiXmlElement::Self *)sm, "cooldownvalue", &v526) == 0 )
            {
              v262 = v526;
              *(float *)(*((uint32_t *)v451 + 15) + v483 + 32) = v262;
            }
            v263 = (const char *)TiXmlElement::Attribute((TiXmlElement::Self *)sm, "cooldowntype");
            if ( v263 != nullptr )
            {
              if ( strcmp(v263, "time") == 0 )
              {
                *(uint32_t *)(*((uint32_t *)v451 + 15) + v483 + 36) = 0;
              }
              else if ( strcmp(v263, "plays") == 0 )
              {
                *(uint32_t *)(*((uint32_t *)v451 + 15) + v483 + 36) = 1;
              }
            }
            v264 = (const char *)TiXmlElement::Attribute((TiXmlElement::Self *)sm, "customparam");
            v265 = v264;
            if ( v264 != nullptr )
            {
              v266 = *v264;
              v267 = 0;
              if ( v266 != 0 )
              {
                v268 = v265;
                LOBYTE(v267) = 1;
                do
                {
                  v179 = v266 == 44;
                  v266 = *++v268;
                  if ( v179 )
                    ++v267;
                }
                while ( v266 != 0 );
              }
              *(uint32_t *)(*((uint32_t *)v451 + 15) + v483 + 48) = v267;
              v269 = *((uint32_t *)v451 + 15) + v483;
              *(uint32_t *)(v269 + 52) = VoxAllocInternal(
                                         4 * *(uint32_t *)(v269 + 48),
                                         0,
                                         (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp"),
                                         (int)(uintptr_t)("LoadXML_Tiny"),
                                         2194);
              v270 = *((uint32_t *)v451 + 15) + v483;
              v271 = *(uint32_t **)(v270 + 52);
              if ( v271 == nullptr )
              {
                *(uint32_t *)(v270 + 48) = 0;
                v275 = *((uint32_t *)v451 + 15) + v483;
                goto LABEL_463;
              }
              v272 = strlen(v265);
              *v271 = VoxAllocInternal(
                        v272 + 1,
                        0,
                        (int)(uintptr_t)("F:/G4/G4_UP8Shop/lib/vox/src/vox_soundpack_xml.cpp"),
                        (int)(uintptr_t)("LoadXML_Tiny"),
                        2198);
              v273 = *((uint32_t *)v451 + 15) + v483;
              v274 = **(char ***)(v273 + 52);
              if ( v274 != nullptr )
              {
                strcpy(v274, v265);
                v275 = *((uint32_t *)v451 + 15) + v483;
                if ( *(int *)(v275 + 48) > 1 )
                {
                  v276 = 1;
                  do
                  {
                    v277 = *(uint32_t *)(v275 + 52);
                    v278 = (char *)(strchr(*(const char **)(v277 + 4 * v276 - 4), 44));
                    *(uint32_t *)(v277 + 4 * v276) = (uint32_t)(uintptr_t)(v278 + 1);
                    *v278 = 0;
                    ++v276;
                    v275 = *((uint32_t *)v451 + 15) + v483;
                  }
                  while ( (int32_t)*(uint32_t *)(v275 + 48) > v276 );
                }
LABEL_463:
                if ( *(uint16_t *)(v275 + 24) == 2 )
                  goto LABEL_522;
                goto LABEL_464;
              }
              *(uint32_t *)(v273 + 48) = 0;
            }
            v275 = *((uint32_t *)v451 + 15) + v483;
            if ( *(uint16_t *)(v275 + 24) == 2 )
            {
LABEL_522:
              *(uint16_t *)(v275 + 30) = lrand48()
                                    % ((int32_t)(*(uint32_t *)(*((uint32_t *)v451 + 15) + v483 + 16)
                                      - *(uint32_t *)(*((uint32_t *)v451 + 15) + v483 + 12)) >> 2);
              goto LABEL_465;
            }
LABEL_464:
            *(uint16_t *)(v275 + 30) = ((int32_t)(*(uint32_t *)(v275 + 16) - *(uint32_t *)(v275 + 12))) >> 2;
LABEL_465:
            ++v419;
            v239 = (TiXmlElement::Self *)TiXmlNode::NextSiblingElement((TiXmlNode::Self *)sm);
            v483 += 56;
            sm = (char *)v239;
            if ( v239 == nullptr )
              goto LABEL_466;
          }
        }
        v238 = (int)(uintptr_t)(&v233[8 * v482]);
        v237 = v451;
        goto LABEL_418;
      }
      v102 = (s1d - v101) >> 3;
      v476 = v102;
      v103 = *((char **)v451 + 21);
      if ( v102 > (unsigned int)(((int32_t)(*((uint32_t *)v451 + 23) - (int)(uintptr_t)(v103))) >> 3) )
      {
        v104 = 0;
        v420 = nullptr;
        if ( v102 != 0 )
        {
          v420 = (char *)(8 * v102);
          v104 = VoxAllocInternal(
                   8 * v102,
                   0,
                   (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                   (int)(uintptr_t)("internal_new"),
                   181);
        }
        if ( v101 != s1d )
        {
          v105 = (uint32_t *)v104;
          do
          {
            if ( v105 != nullptr )
            {
              v106 = *(uint32_t *)v101;
              v105[1] = *((uint32_t *)v101 + 1);
              *v105 = v106;
            }
            v101 += 8;
            v105 += 2;
          }
          while ( s1d != v101 );
        }
        if ( *((uint32_t *)v451 + 21) != 0 )
          VoxFreeInternal(*((void **)v451 + 21));
        v107 = v451;
        *((uint32_t *)v451 + 21) = v104;
        v108 = (int)(uintptr_t)(&v420[v104]);
        *((uint32_t *)v451 + 23) = v108;
        goto LABEL_231;
      }
      v300 = *((char **)v451 + 22);
      v301 = (v300 - v103) >> 3;
      if ( v102 > (unsigned int)v301 )
      {
        v347 = &v101[8 * v301];
        if ( v301 > 0 )
        {
          v348 = v101;
          do
          {
            --v301;
            *(uint32_t *)v103 = *(uint32_t *)v348;
            *((uint32_t *)v103 + 1) = *((uint32_t *)v348 + 1);
            v348 += 8;
            v103 += 8;
          }
          while ( v301 != 0 );
          v300 = *((char **)v451 + 22);
          v103 = *((char **)v451 + 21);
          v347 = &v101[(v300 - v103) & 0xFFFFFFF8];
        }
        if ( v347 != s1d )
        {
          do
          {
            if ( v300 != nullptr )
            {
              v349 = *(uint32_t *)v347;
              *((uint32_t *)v300 + 1) = *((uint32_t *)v347 + 1);
              *(uint32_t *)v300 = v349;
            }
            v347 += 8;
            v300 += 8;
          }
          while ( s1d != v347 );
          goto LABEL_536;
        }
      }
      else if ( v102 > 0 )
      {
        do
        {
          --v102;
          *(uint32_t *)v103 = *(uint32_t *)v101;
          *((uint32_t *)v103 + 1) = *((uint32_t *)v101 + 1);
          v101 += 8;
          v103 += 8;
        }
        while ( v102 != 0 );
LABEL_536:
        v107 = v451;
        v108 = *((uint32_t *)v451 + 21) + 8 * v476;
LABEL_231:
        *((uint32_t *)v107 + 22) = v108;
        goto LABEL_232;
      }
      v108 = (int)(uintptr_t)(&v103[8 * v476]);
      v107 = v451;
      goto LABEL_231;
    }
    v25 = (((char *)v471 - (char *)v24)) >> 4;
    s1 = -858993459 * v25;
    s = (char *)(-858993459 * v25);
    v26 = *((char **)v451 + 9);
    if ( -858993459 * v25 > (unsigned int)(-858993459 * (((int32_t)(*((uint32_t *)v451 + 11) - (int)(uintptr_t)(v26))) >> 4)) )
    {
      v402 = nullptr;
      v406 = nullptr;
      if ( s1 != 0 )
      {
        v402 = (char *)(16 * v25);
        v406 = (char *)VoxAllocInternal(
                         16 * v25,
                         0,
                         (int)(uintptr_t)("../../../../../lib/vox/include/vox_memory.h"),
                         (int)(uintptr_t)("internal_new"),
                         181);
      }
      if ( v24 != v471 )
      {
        v27 = v406;
        do
        {
          if ( v27 != nullptr )
          {
            g4_std::string::construct_copy(v27, v24);
            g4_std::string::construct_copy(v27 + 4, (char *)v24 + 4);
            *((uint32_t *)v27 + 2) = *((uint32_t *)v24 + 2);
            *((uint32_t *)v27 + 3) = *((uint32_t *)v24 + 3);
            *((uint32_t *)v27 + 4) = *((uint32_t *)v24 + 4);
            v27[20] = *((uint8_t *)v24 + 20);
            *((uint32_t *)v27 + 6) = *((uint32_t *)v24 + 6);
            *((uint32_t *)v27 + 7) = *((uint32_t *)v24 + 7);
            *((uint32_t *)v27 + 8) = *((uint32_t *)v24 + 8);
            *((uint32_t *)v27 + 9) = *((uint32_t *)v24 + 9);
            *((uint32_t *)v27 + 10) = *((uint32_t *)v24 + 10);
            *((uint32_t *)v27 + 11) = *((uint32_t *)v24 + 11);
            *((uint32_t *)v27 + 12) = *((uint32_t *)v24 + 12);
            *((uint32_t *)v27 + 13) = *((uint32_t *)v24 + 13);
            *((uint32_t *)v27 + 14) = *((uint32_t *)v24 + 14);
            v27[60] = *((uint8_t *)v24 + 60);
            *((uint32_t *)v27 + 16) = *((uint32_t *)v24 + 16);
            *((uint32_t *)v27 + 17) = *((uint32_t *)v24 + 17);
            v27[72] = *((uint8_t *)v24 + 72);
            *((uint32_t *)v27 + 19) = *((uint32_t *)v24 + 19);
          }
          v24 = (vox::EventXMLDef::Self *)((char *)v24 + 80);
          v27 += 80;
        }
        while ( v471 != v24 );
      }
      v28 = *((char **)v451 + 9);
      v472 = *((char **)v451 + 10);
      if ( v472 != v28 )
      {
        v29 = *((char **)v451 + 9);
        sa = v29;
        do
        {
          v30 = *(uint32_t *)&v28[v29 - sa + 4];
          if ( (uint32_t *)(v30 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v30 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy((void *)(v30 - 12));
          }
          v31 = (uint32_t *)(*(uint32_t *)v29 - 12);
          if ( v31 != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v29 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v31);
          }
          v29 += 80;
        }
        while ( v472 != v29 );
        v28 = *((char **)v451 + 9);
      }
      if ( v28 != nullptr )
        VoxFreeInternal(v28);
      v32 = v451;
      v33 = (int)(uintptr_t)(uintptr_t)(&v402[(uint32_t)(uintptr_t)(v406)]);
      *((uint32_t *)v451 + 9) = (uint32_t)(uintptr_t)(v406);
      *((uint32_t *)v451 + 11) = (uint32_t)(uintptr_t)(&v402[(uint32_t)(uintptr_t)(v406)]);
LABEL_43:
      v426 = v527;
      v471 = v528;
      v34 = v32;
LABEL_44:
      *((uint32_t *)v34 + 10) = v33;
      goto LABEL_45;
    }
    v313 = *((char **)v451 + 10);
    v314 = (v313 - v26) >> 4;
    if ( s1 > (unsigned int)(-858993459 * v314) )
    {
      v350 = 16 * v314;
      v351 = (char *)v24 + 16 * v314;
      sp = -858993459 * (v350 >> 4);
      if ( sp > 0 )
      {
        v352 = v24;
        v424 = (char *)v24;
        v353 = *((uint32_t *)v451 + 9);
        do
        {
          g4_std::string::assign_str(v353, v352);
          g4_std::string::assign_str(v353 + 4, (char *)v352 + 4);
          *(uint32_t *)(v353 + 8) = *((uint32_t *)v352 + 2);
          *(uint32_t *)(v353 + 12) = *((uint32_t *)v352 + 3);
          *(uint32_t *)(v353 + 16) = *((uint32_t *)v352 + 4);
          *(uint8_t *)(v353 + 20) = *((uint8_t *)v352 + 20);
          *(uint32_t *)(v353 + 24) = *((uint32_t *)v352 + 6);
          *(uint32_t *)(v353 + 28) = *((uint32_t *)v352 + 7);
          *(uint32_t *)(v353 + 32) = *((uint32_t *)v352 + 8);
          *(uint32_t *)(v353 + 36) = *((uint32_t *)v352 + 9);
          *(uint32_t *)(v353 + 40) = *((uint32_t *)v352 + 10);
          *(uint32_t *)(v353 + 44) = *((uint32_t *)v352 + 11);
          *(uint32_t *)(v353 + 48) = *((uint32_t *)v352 + 12);
          *(uint32_t *)(v353 + 52) = *((uint32_t *)v352 + 13);
          *(uint32_t *)(v353 + 56) = *((uint32_t *)v352 + 14);
          *(uint8_t *)(v353 + 60) = *((uint8_t *)v352 + 60);
          *(uint32_t *)(v353 + 64) = *((uint32_t *)v352 + 16);
          *(uint32_t *)(v353 + 68) = *((uint32_t *)v352 + 17);
          *(uint8_t *)(v353 + 72) = *((uint8_t *)v352 + 72);
          v179 = sp-- == 1;
          *(uint32_t *)(v353 + 76) = *((uint32_t *)v352 + 19);
          v352 = (vox::EventXMLDef::Self *)((char *)v352 + 80);
          v353 += 80;
        }
        while ( !v179 );
        v313 = *((char **)v451 + 10);
        v26 = *((char **)v451 + 9);
        v351 = &v424[(v313 - v26) & 0xFFFFFFF0];
      }
      v354 = v313;
      if ( v471 == (vox::EventXMLDef::Self *)v351 )
      {
        v34 = v451;
        v33 = (int)(uintptr_t)(&v26[80 * s1]);
        goto LABEL_44;
      }
      do
      {
        if ( v354 != nullptr )
        {
          g4_std::string::construct_copy(v354, v351);
          g4_std::string::construct_copy(v354 + 4, v351 + 4);
          *((uint32_t *)v354 + 2) = *((uint32_t *)v351 + 2);
          *((uint32_t *)v354 + 3) = *((uint32_t *)v351 + 3);
          *((uint32_t *)v354 + 4) = *((uint32_t *)v351 + 4);
          v354[20] = v351[20];
          *((uint32_t *)v354 + 6) = *((uint32_t *)v351 + 6);
          *((uint32_t *)v354 + 7) = *((uint32_t *)v351 + 7);
          *((uint32_t *)v354 + 8) = *((uint32_t *)v351 + 8);
          *((uint32_t *)v354 + 9) = *((uint32_t *)v351 + 9);
          *((uint32_t *)v354 + 10) = *((uint32_t *)v351 + 10);
          *((uint32_t *)v354 + 11) = *((uint32_t *)v351 + 11);
          *((uint32_t *)v354 + 12) = *((uint32_t *)v351 + 12);
          *((uint32_t *)v354 + 13) = *((uint32_t *)v351 + 13);
          *((uint32_t *)v354 + 14) = *((uint32_t *)v351 + 14);
          v354[60] = v351[60];
          *((uint32_t *)v354 + 16) = *((uint32_t *)v351 + 16);
          *((uint32_t *)v354 + 17) = *((uint32_t *)v351 + 17);
          v354[72] = v351[72];
          *((uint32_t *)v354 + 19) = *((uint32_t *)v351 + 19);
        }
        v351 += 80;
        v354 += 80;
      }
      while ( v471 != (vox::EventXMLDef::Self *)v351 );
    }
    else
    {
      if ( s1 > 0 )
      {
        v315 = *((uint32_t *)v451 + 9);
        v422 = *((char **)v451 + 10);
        v412 = (char *)v315;
        do
        {
          g4_std::string::assign_str(v315, v24);
          g4_std::string::assign_str(v315 + 4, (char *)v24 + 4);
          *(uint32_t *)(v315 + 8) = *((uint32_t *)v24 + 2);
          *(uint32_t *)(v315 + 12) = *((uint32_t *)v24 + 3);
          *(uint32_t *)(v315 + 16) = *((uint32_t *)v24 + 4);
          *(uint8_t *)(v315 + 20) = *((uint8_t *)v24 + 20);
          *(uint32_t *)(v315 + 24) = *((uint32_t *)v24 + 6);
          *(uint32_t *)(v315 + 28) = *((uint32_t *)v24 + 7);
          *(uint32_t *)(v315 + 32) = *((uint32_t *)v24 + 8);
          *(uint32_t *)(v315 + 36) = *((uint32_t *)v24 + 9);
          *(uint32_t *)(v315 + 40) = *((uint32_t *)v24 + 10);
          *(uint32_t *)(v315 + 44) = *((uint32_t *)v24 + 11);
          *(uint32_t *)(v315 + 48) = *((uint32_t *)v24 + 12);
          *(uint32_t *)(v315 + 52) = *((uint32_t *)v24 + 13);
          *(uint32_t *)(v315 + 56) = *((uint32_t *)v24 + 14);
          *(uint8_t *)(v315 + 60) = *((uint8_t *)v24 + 60);
          *(uint32_t *)(v315 + 64) = *((uint32_t *)v24 + 16);
          *(uint32_t *)(v315 + 68) = *((uint32_t *)v24 + 17);
          *(uint8_t *)(v315 + 72) = *((uint8_t *)v24 + 72);
          v179 = s-- == (char *)(uintptr_t)(uint8_t *)&dword_0 + 1;
          *(uint32_t *)(v315 + 76) = *((uint32_t *)v24 + 19);
          v24 = (vox::EventXMLDef::Self *)((char *)v24 + 80);
          v315 += 80;
        }
        while ( !v179 );
        v313 = v422;
        v26 = &v412[80 * s1];
      }
      if ( v26 != v313 )
      {
        v316 = v26;
        v485 = v26 + 4;
        v433 = (vox::EventXMLDef::Self *)v313;
        sn = v26;
        do
        {
          v317 = *(uint32_t *)&v485[v316 - sn];
          if ( (uint32_t *)(v317 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v317 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy((void *)(v317 - 12));
          }
          v318 = (uint32_t *)(*(uint32_t *)v316 - 12);
          if ( v318 != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v316 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v318);
          }
          v316 += 80;
        }
        while ( v433 != (vox::EventXMLDef::Self *)v316 );
        v32 = v451;
        v33 = *((uint32_t *)v451 + 9) + 80 * s1;
        goto LABEL_43;
      }
    }
    v34 = v451;
    v33 = *((uint32_t *)v451 + 9) + 80 * s1;
    goto LABEL_44;
  }
LABEL_2:
  TiXmlDocument::Destroy((TiXmlDocument::Self *)v566);
  return v3;
}

// ----------------------------------------------------------------------------
// Function: vox::CompareSoundpackHashes  (binary VA: 0x1020aa0)
// Original: vox::CompareSoundpackHashes
// ----------------------------------------------------------------------------
bool vox::CompareSoundpackHashes(unsigned int lhsHash, int unused, unsigned int rhsHash)
{
  (void)unused;
  return lhsHash < rhsHash;
}

// ----------------------------------------------------------------------------
// Function: vox::BehaviourToString  (binary VA: 0x1039840)
// Original: vox::BehaviourToString
// ----------------------------------------------------------------------------
const char * vox::BehaviourToString(int behaviour)
{
  switch (behaviour)
  {
    case 0: return "Steal Oldest";
    case 1: return "Steal Lowest Priority";
    case 2: return "Steal Lowest Priority Oldest";
    case 3: return "Steal Quietest";
    case 4: return "Do Nothing";
    default: return "Unknown";
  }
}

// ----------------------------------------------------------------------------
// Function: vox::StreamCFileFactory  (binary VA: 0x103bf40)
// Original: vox::StreamCFileFactory
// ----------------------------------------------------------------------------
vox::StreamCFile::Self * vox::StreamCFileFactory(vox::Self *filePath)
{
  auto *stream = static_cast<vox::StreamCFile::Self *>(
      VoxAllocTag(0x0Cu, "F:/G4/G4_UP8Shop/lib/vox/src/vox_stream_cfile.cpp", "StreamCFileFactory", 18));
  vox::StreamCFile::Construct(stream, reinterpret_cast<const char *>(filePath));
  return stream;
}

// ----------------------------------------------------------------------------
// Function: vox::StreamMemoryBufferFactory  (binary VA: 0x103cb60)
// Original: vox::StreamMemoryBufferFactory
// ----------------------------------------------------------------------------
int vox::StreamMemoryBufferFactory(vox::Self *params)
{
  const int stream = static_cast<int>(reinterpret_cast<uintptr_t>(
      VoxAllocTag(0x10u, "F:/G4/G4_UP8Shop/lib/vox/src/vox_stream_memorybuffer.cpp", "StreamMemoryBufferFactory", 18)));
  vox::StreamMemoryBuffer::Construct(stream, static_cast<int>(reinterpret_cast<uintptr_t>(params)));
  return stream;
}

// ----------------------------------------------------------------------------
// Function: vox::DebugFilterEmitterToMask  (binary VA: 0x103d240)
// Original: vox::DebugFilterEmitterToMask
// ----------------------------------------------------------------------------
int64_t vox::DebugFilterEmitterToMask(vox::Self *filterName)
{
  static constexpr MaskEntry kEntries[] = {
    { "uid",                       0x1LL },
    { "data_uid",                  0x2LL },
    { "gain_current",              0x4LL },
    { "gain_target",               0x8LL },
    { "pitch_current",             0x10LL },
    { "pitch_target",              0x20LL },
    { "state_current",             0x40LL },
    { "state_target",              0x80LL },
    { "loop",                      0x100LL },
    { "group_id",                  0x200LL },
    { "priority_bank_id",          0x400LL },
    { "priority_bank_slot",        0x800LL },
    { "priority",                  0x1000LL },
    { "reference_count",           0x2000LL },
    { "bus_current",               0x4000LL },
    { "bus_target",                0x8000LL },
    { "playback_position",         0x10000LL },
    { "playback_random_position",  0x20000LL },
    { "playback_delay",            0x40000LL },
    { "pause_count",               0x80000LL },
    { "user_data",                 0x100000LL },
    { "driver_source",             0x200000LL },
    { "driver_source.gain",        0x400000LL },
    { "driver_source.pitch",       0x800000LL },
    { "driver_source.pan",         0x1000000LL },
    { "driver_source.doppler",     0x2000000LL },
    { "driver_source.3d",          0x4000000LL },
    { "driver_source.position",    0x8000000LL },
    { "driver_source.velocity",    0x10000000LL },
    { "driver_source.direction",   0x20000000LL },
    { "driver_source.3d_params",   0x40000000LL },
    { "driver_source.3d_cone",     0x80000000LL },
    { "decoder",                   0x100000000LL },
    { "decoder.compression",       0x200000000LL },
    { "decoder.channel",           0x400000000LL },
    { "decoder.sample_rate",       0x800000000LL },
    { "decoder.sample_count",      0x1000000000LL },
    { "decoder.bit_per_sample",    0x2000000000LL },
    { "stream",                    0x4000000000LL },
    { "stream.size",               0x8000000000LL },
    { "stream.position",           0x10000000000LL },
  };
  return LookupMaskTable(reinterpret_cast<const char *>(filterName), kEntries, sizeof(kEntries) / sizeof(kEntries[0]));
}

// ----------------------------------------------------------------------------
// Function: vox::DebugFilterDriverToMask  (binary VA: 0x103d970)
// Original: vox::DebugFilterDriverToMask
// ----------------------------------------------------------------------------
int64_t vox::DebugFilterDriverToMask(vox::Self *filterName)
{
  static constexpr MaskEntry kEntries[] = {
    { "3d",          0x1LL },
    { "3d_params",   0x2LL },
    { "3d_listener", 0x4LL },
    { "3d_enhanced", 0x8LL },
    { "buses",       0x10LL },
  };
  return LookupMaskTable(reinterpret_cast<const char *>(filterName), kEntries, sizeof(kEntries) / sizeof(kEntries[0]));
}

// ----------------------------------------------------------------------------
// Function: vox::DebugFilterGroupToMask  (binary VA: 0x103dab0)
// Original: vox::DebugFilterGroupToMask
// ----------------------------------------------------------------------------
int64_t vox::DebugFilterGroupToMask(vox::Self *filterName)
{
  static constexpr MaskEntry kEntries[] = {
    { "gain_current",    0x1LL },
    { "gain_target",     0x2LL },
    { "gain_effective",  0x4LL },
    { "pitch_current",   0x8LL },
    { "pitch_target",    0x10LL },
    { "pitch_effective", 0x20LL },
  };
  return LookupMaskTable(reinterpret_cast<const char *>(filterName), kEntries, sizeof(kEntries) / sizeof(kEntries[0]));
}

// ----------------------------------------------------------------------------
// Function: vox::DebugFilterPriorityBankToMask  (binary VA: 0x103dc20)
// Original: vox::DebugFilterPriorityBankToMask
// ----------------------------------------------------------------------------
int64_t vox::DebugFilterPriorityBankToMask(vox::Self *filterName)
{
  static constexpr MaskEntry kEntries[] = {
    { "threshold",               0x1LL },
    { "max_playback",            0x2LL },
    { "behaviour",               0x4LL },
    { "priority",                0x8LL },
    { "priority_child_override", 0x10LL },
    { "bank_element",            0x20LL },
    { "bank_child_element",      0x40LL },
  };
  return LookupMaskTable(reinterpret_cast<const char *>(filterName), kEntries, sizeof(kEntries) / sizeof(kEntries[0]));
}

// ----------------------------------------------------------------------------
// Function: vox::DebugFilterToMask  (binary VA: 0x103ddb0)
// Original: vox::DebugFilterToMask
// ----------------------------------------------------------------------------
uint64_t vox::DebugFilterToMask(vox::Self *categoryName, vox::Self *filterName)
{
  if (categoryName == nullptr || filterName == nullptr)
    return 0;

  const auto *category = reinterpret_cast<const char *>(categoryName);
  if (std::strcmp(category, "emitters") == 0)
    return static_cast<uint64_t>(vox::DebugFilterEmitterToMask(filterName));
  if (std::strcmp(category, "driver") == 0)
    return static_cast<uint64_t>(vox::DebugFilterDriverToMask(filterName));
  if (std::strcmp(category, "groups") == 0)
    return static_cast<uint64_t>(vox::DebugFilterGroupToMask(filterName));
  if (std::strcmp(category, "priority_banks") == 0)
    return static_cast<uint64_t>(vox::DebugFilterPriorityBankToMask(filterName));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::StateToString  (binary VA: 0x103de90)
// Original: vox::StateToString
// ----------------------------------------------------------------------------
const char * vox::StateToString(vox::Self *stateId)
{
  switch (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(stateId)))
  {
    case 0xFFFFFFFFu: return "Error";
    case 0u: return "Initial";
    case 1u: return "Playing";
    case 2u: return "Paused";
    case 3u: return "Stopped";
    default: return "Unknown";
  }
}

// ----------------------------------------------------------------------------
// Function: vox::GetEmitterInfoFromJson  (binary VA: 0x103dee0)
// Original: vox::GetEmitterInfoFromJson
// ----------------------------------------------------------------------------
int vox::GetEmitterInfoFromJson(vox::Self *jsonObj, const vox::JsonObject::Self *outSettingsPtr)
{
  auto *out = reinterpret_cast<EmitterCreationSettingsLayout *>(const_cast<vox::JsonObject::Self *>(outSettingsPtr));
  vox::VoxEngine::Self *engine = vox::VoxEngine::GetVoxEngine();

  const JsonValueLayout *val = GetJsonField(jsonObj, "uid");
  if (val != nullptr && val->type == 4)
    out->uid = val->intValue;

  val = GetJsonField(jsonObj, "bank");
  if (val != nullptr && val->type == 3)
    out->priorityBankId = vox::VoxEngine::GetPriorityBankIdFromName(engine, val->stringValue);

  val = GetJsonField(jsonObj, "group");
  if (val != nullptr && val->type == 3)
    out->groupId = vox::VoxEngine::GetGroupId(engine, val->stringValue);

  val = GetJsonField(jsonObj, "randomoffset");
  if (val != nullptr && val->type == 3)
    out->randomOffset = strcasecmp(val->stringValue, "yes") == 0 ? 1 : 0;

  val = GetJsonField(jsonObj, "priority");
  if (val != nullptr && val->type == 4)
    out->priority = val->intValue;

  val = GetJsonField(jsonObj, "loop");
  if (val != nullptr && val->type == 3)
    out->loop = strcasecmp(val->stringValue, "yes") == 0 ? 1 : 0;

  float num = 0.0f;
  if (TryReadJsonFloat(GetJsonField(jsonObj, "delay"), &num))
    out->delay = num;

  val = GetJsonField(jsonObj, "3dmode");
  if (val != nullptr && val->type == 3)
    out->is3D = strcasecmp(val->stringValue, "yes") == 0 ? 1 : 0;

  if (TryReadJsonFloat(GetJsonField(jsonObj, "refdist"), &num))
    out->refDistance = num;
  if (TryReadJsonFloat(GetJsonField(jsonObj, "maxdist"), &num))
    out->maxDistance = num;
  if (TryReadJsonFloat(GetJsonField(jsonObj, "rolloff"), &num))
    out->rolloff = num;

  val = GetJsonField(jsonObj, "killonresume");
  if (val != nullptr && val->type == 3)
    out->killOnResume = strcasecmp(val->stringValue, "yes") == 0 ? 1 : 0;

  val = GetJsonField(jsonObj, "defaultmusicstate");
  if (val != nullptr && val->type == 3)
    out->defaultMusicState = val->stringValue;

  if (TryReadJsonFloat(GetJsonField(jsonObj, "fadeonplay"), &num))
    out->fadeOnPlay = num;
  if (TryReadJsonFloat(GetJsonField(jsonObj, "fadeonstop"), &num))
    out->fadeOnStop = num;

  // Pitch in cents (1200 cents per octave): linear multiplier = 2^(cents / 1200).
  if (TryReadJsonFloat(GetJsonField(jsonObj, "pitch"), &num))
    out->pitch = static_cast<float>(std::pow(2.0, num * 0.00083333335f));

  if (TryReadJsonFloat(GetJsonField(jsonObj, "minpitchmod"), &num))
  {
    out->minPitchMod = num;
    if (num != 0.0f)
      out->hasPitchMod = 1;
  }
  if (TryReadJsonFloat(GetJsonField(jsonObj, "maxpitchmod"), &num))
  {
    out->maxPitchMod = num;
    if (num != 0.0f)
      out->hasPitchMod = 1;
  }

  // Volume in dB (6 dB per doubling): linear gain = 2^(dB / 6), muted below 0.001.
  if (TryReadJsonFloat(GetJsonField(jsonObj, "volume"), &num))
  {
    const float gain = static_cast<float>(std::pow(2.0, num * 0.16666667f));
    out->gain = (gain < 0.001f) ? 0.0f : gain;
  }
  if (TryReadJsonFloat(GetJsonField(jsonObj, "mingainmod"), &num))
  {
    const float mod = static_cast<float>(std::pow(2.0, num * 0.16666667f));
    out->minGainMod = mod;
    if (mod != 1.0f)
      out->hasGainMod = 1;
  }
  if (TryReadJsonFloat(GetJsonField(jsonObj, "maxgainmod"), &num))
  {
    const float mod = static_cast<float>(std::pow(2.0, num * 0.16666667f));
    out->maxGainMod = mod;
    if (mod != 1.0f)
      out->hasGainMod = 1;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::atoi  (binary VA: 0x103ff40)
// Original: vox::atoi
// ----------------------------------------------------------------------------
// Preserves -fsigned-char semantics from x86 (movsx char loads).
char * vox::atoi(vox::Self *firstPtr, char *last, char *outPtr)
{
  char *cur = reinterpret_cast<char *>(firstPtr);
  if (cur == last)
  {
    *reinterpret_cast<int32_t *>(outPtr) = 0;
    return cur;
  }

  int sign = 1;
  char ch = *cur;
  if (ch == '-')
  {
    sign = -1;
    ++cur;
    if (cur == last)
    {
      *reinterpret_cast<int32_t *>(outPtr) = 0;
      return cur;
    }
    ch = *cur;
  }
  else if (ch == '+')
  {
    ++cur;
    if (cur == last)
    {
      *reinterpret_cast<int32_t *>(outPtr) = 0;
      return cur;
    }
    ch = *cur;
  }

  if (static_cast<uint8_t>(ch - '0') > 9u)
  {
    *reinterpret_cast<int32_t *>(outPtr) = 0;
    return cur;
  }

  int value = 0;
  do
  {
    const int digit = static_cast<int>(*cur++) - '0';
    value = value * 10 + digit;
  }
  while (cur != last && static_cast<uint8_t>(*cur - '0') <= 9u);

  *reinterpret_cast<int32_t *>(outPtr) = sign * value;
  return cur;
}

// ----------------------------------------------------------------------------
// Function: vox::hatoui  (binary VA: 0x103ffc0)
// Original: vox::hatoui
// ----------------------------------------------------------------------------
// Preserves -fsigned-char semantics from x86 (movsx char loads).
char * vox::hatoui(vox::Self *firstPtr, char *last, char *outPtr)
{
  uint32_t value = 0;
  char *cur = reinterpret_cast<char *>(firstPtr);

  while (cur != last)
  {
    const char ch = *cur;
    int nibble = 0;
    if (static_cast<uint8_t>(ch - '0') <= 9u)
      nibble = static_cast<int>(ch) - '0';
    else if (static_cast<uint8_t>(ch - 'a') <= 5u)
      nibble = static_cast<int>(ch) - 'a' + 10;
    else if (static_cast<uint8_t>(ch - 'A') <= 5u)
      nibble = static_cast<int>(ch) - 'A' + 10;
    else
      break;

    ++cur;
    value = (value * 16u) + static_cast<uint32_t>(nibble);
  }

  *reinterpret_cast<uint32_t *>(outPtr) = value;
  return cur;
}

// ----------------------------------------------------------------------------
// Function: vox::atof  (binary VA: 0x1040050)
// Original: vox::atof
// ----------------------------------------------------------------------------
// Preserves -fsigned-char semantics from x86 (movsx char loads).
char * vox::atof(vox::Self *firstPtr, char *last, char *outPtr)
{
  char *cur = reinterpret_cast<char *>(firstPtr);
  if (cur == last)
  {
    *reinterpret_cast<float *>(outPtr) = 0.0f;
    return cur;
  }

  float sign = 1.0f;
  char ch = *cur;
  if (ch == '-')
  {
    sign = -1.0f;
    ++cur;
    if (cur == last)
    {
      *reinterpret_cast<float *>(outPtr) = 0.0f;
      return cur;
    }
    ch = *cur;
  }
  else if (ch == '+')
  {
    ++cur;
    if (cur == last)
    {
      *reinterpret_cast<float *>(outPtr) = 0.0f;
      return cur;
    }
    ch = *cur;
  }

  float mantissa = 0.0f;
  if (static_cast<uint8_t>(ch - '0') <= 9u)
  {
    do
    {
      mantissa = mantissa * 10.0f + static_cast<float>(static_cast<int>(*cur++) - '0');
      if (cur == last)
      {
        *reinterpret_cast<float *>(outPtr) = mantissa * sign;
        return cur;
      }
      ch = *cur;
    }
    while (static_cast<uint8_t>(ch - '0') <= 9u);
  }

  if (ch == '.')
  {
    ++cur;
    if (cur == last)
    {
      *reinterpret_cast<float *>(outPtr) = mantissa * sign;
      return cur;
    }
    ch = *cur;
    if (static_cast<uint8_t>(ch - '0') <= 9u)
    {
      float place = 0.1f;
      while (true)
      {
        mantissa += static_cast<float>(static_cast<int>(*cur++) - '0') * place;
        place *= 0.1f;
        if (cur == last)
        {
          *reinterpret_cast<float *>(outPtr) = mantissa * sign;
          return cur;
        }
        ch = *cur;
        if (static_cast<uint8_t>(ch - '0') > 9u)
          break;
      }
    }
  }

  float result = mantissa * sign;
  if (ch == 'E' || ch == 'e')
  {
    const char expSignCh = cur[1];
    bool negExp = false;
    if (expSignCh == '-')
    {
      negExp = true;
      cur += 2;
    }
    else if (expSignCh == '+')
    {
      cur += 2;
    }
    else
    {
      ++cur;
    }

    if (cur != last && static_cast<uint8_t>(*cur - '0') <= 9u)
    {
      int exponent = 0;
      do
      {
        exponent = exponent * 10 + (static_cast<int>(*cur++) - '0');
      }
      while (cur != last && static_cast<uint8_t>(*cur - '0') <= 9u);

      if (exponent != 0)
      {
        float scale = 10.0f;
        for (int i = exponent; i > 1; --i)
          scale *= 10.0f;
        result = negExp ? (result / scale) : (result * scale);
      }
    }
  }

  *reinterpret_cast<float *>(outPtr) = result;
  return cur;
}

// ----------------------------------------------------------------------------
// Function: vox::json_alloc  (binary VA: 0x1040260)
// Original: vox::json_alloc
// ----------------------------------------------------------------------------
size_t vox::json_alloc(vox::Self *allocator)
{
  const size_t ptr = vox::block_allocator::malloc(allocator, sizeof(JsonValueLayout));
  std::memset(reinterpret_cast<void *>(ptr), 0, sizeof(JsonValueLayout));
  return ptr;
}

// ----------------------------------------------------------------------------
// Function: vox::json_append  (binary VA: 0x1040300)
// Original: vox::json_append
// ----------------------------------------------------------------------------
int vox::json_append(int parentAddr, uint32_t *childPtr)
{
  auto *parent = reinterpret_cast<JsonValueLayout *>(static_cast<uintptr_t>(parentAddr));
  auto *child = reinterpret_cast<JsonValueLayout *>(childPtr);
  child->parent = parent;
  if (parent->lastChild != nullptr)
  {
    parent->lastChild->nextSibling = child;
    parent->lastChild = child;
  }
  else
  {
    parent->firstChild = child;
    parent->lastChild = child;
  }
  return parentAddr;
}

// ----------------------------------------------------------------------------
// Function: vox::json_parse  (binary VA: 0x1040320)
// Original: vox::json_parse
// ----------------------------------------------------------------------------
uint32_t * vox::json_parse(vox::Self *sourcePtr, char *outErrorPos, char **outErrorDesc, char **outErrorLine, vox::Self *allocator)
{
  char *const start = reinterpret_cast<char *>(sourcePtr);
  char *cur = start;
  JsonValueLayout *top = nullptr;
  JsonValueLayout *root = nullptr;
  char *pendingName = nullptr;
  int escapedNewlines = 0;

  while (*cur != '\0')
  {
    const char ch = *cur;
    switch (ch)
    {
      case '"':
      {
        if (top == nullptr)
          return ReportJsonError(start, cur, escapedNewlines, "Unexpected character", outErrorPos, outErrorDesc, outErrorLine);

        ++cur;
        char *const strStart = cur;
        char *writePos = cur;

        while (*cur != '\0')
        {
          const char c = *cur;
          if (static_cast<uint8_t>(c) <= 0x1Fu)
            return ReportJsonError(start, strStart, escapedNewlines, "Control characters not allowed in strings", outErrorPos, outErrorDesc, outErrorLine);

          if (c == '\\')
          {
            switch (cur[1])
            {
              case '"':  *writePos = '"';  break;
              case '/':  *writePos = '/';  break;
              case '\\': *writePos = '\\'; break;
              case 'b':  *writePos = '\b'; break;
              case 'f':  *writePos = '\f'; break;
              case 'n':  *writePos = '\n'; ++escapedNewlines; break;
              case 'r':  *writePos = '\r'; break;
              case 't':  *writePos = '\t'; break;
              case 'u':
              {
                uint32_t codepoint = 0;
                if (vox::hatoui(reinterpret_cast<vox::Self *>(cur + 2), cur + 6, reinterpret_cast<char *>(&codepoint)) != cur + 6)
                  return ReportJsonError(start, cur, escapedNewlines, "Bad unicode codepoint", outErrorPos, outErrorDesc, outErrorLine);

                if (codepoint <= 0x7Fu)
                {
                  *writePos = static_cast<char>(codepoint);
                }
                else if (codepoint <= 0x7FFu)
                {
                  writePos[0] = static_cast<char>((codepoint >> 6) | 0xC0u);
                  writePos[1] = static_cast<char>((codepoint & 0x3Fu) | 0x80u);
                  ++writePos;
                }
                else if (codepoint <= 0xFFFFu)
                {
                  writePos[0] = static_cast<char>((codepoint >> 12) | 0xE0u);
                  writePos[1] = static_cast<char>(((codepoint >> 6) & 0x3Fu) | 0x80u);
                  writePos[2] = static_cast<char>((codepoint & 0x3Fu) | 0x80u);
                  writePos += 2;
                }
                cur += 4;
                break;
              }
              default:
                return ReportJsonError(start, strStart, escapedNewlines, "Unrecognized escape sequence", outErrorPos, outErrorDesc, outErrorLine);
            }
            ++writePos;
            cur += 2;
            continue;
          }

          if (c == '"')
          {
            *writePos = '\0';
            ++cur;
            break;
          }

          *writePos++ = c;
          ++cur;
        }

        if (pendingName == nullptr && top->type == 1)
        {
          pendingName = strStart;
        }
        else
        {
          auto *val = reinterpret_cast<JsonValueLayout *>(vox::json_alloc(allocator));
          val->type = 3;
          val->name = pendingName;
          val->stringValue = strStart;
          vox::json_append(static_cast<int>(reinterpret_cast<uintptr_t>(top)), reinterpret_cast<uint32_t *>(val));
          pendingName = nullptr;
        }
        break;
      }

      case ',':
        if (top == nullptr)
          return ReportJsonError(start, cur, escapedNewlines, "Unexpected character", outErrorPos, outErrorDesc, outErrorLine);
        ++cur;
        break;

      case ':':
        if (top == nullptr || top->type != 1)
          return ReportJsonError(start, cur, escapedNewlines, "Unexpected character", outErrorPos, outErrorDesc, outErrorLine);
        ++cur;
        break;

      case '{':
      case '[':
      {
        auto *obj = reinterpret_cast<JsonValueLayout *>(vox::json_alloc(allocator));
        obj->name = pendingName;
        obj->type = (*cur == '{') ? 1 : 2;
        ++cur;

        if (top != nullptr)
        {
          vox::json_append(static_cast<int>(reinterpret_cast<uintptr_t>(top)), reinterpret_cast<uint32_t *>(obj));
        }
        else
        {
          if (root != nullptr)
            return ReportJsonError(start, cur, escapedNewlines, "Second root. Only one root allowed", outErrorPos, outErrorDesc, outErrorLine);
          root = obj;
        }
        top = obj;
        pendingName = nullptr;
        break;
      }

      case '}':
      case ']':
      {
        const int32_t expectedType = (ch == '}') ? 1 : 2;
        if (top == nullptr || top->type != expectedType)
          return ReportJsonError(start, cur, escapedNewlines, "Mismatch closing brace/bracket", outErrorPos, outErrorDesc, outErrorLine);
        ++cur;
        top = top->parent;
        break;
      }

      case '-':
      case '0':
      case '1':
      case '2':
      case '3':
      case '4':
      case '5':
      case '6':
      case '7':
      case '8':
      case '9':
      {
        if (top == nullptr)
          return ReportJsonError(start, cur, escapedNewlines, "Unexpected character", outErrorPos, outErrorDesc, outErrorLine);

        auto *val = reinterpret_cast<JsonValueLayout *>(vox::json_alloc(allocator));
        val->type = 4;
        val->name = pendingName;

        char *numEnd = cur;
        while (!IsJsonNumberDelimiter(*numEnd))
        {
          if (*numEnd == '.' || *numEnd == 'e' || *numEnd == 'E')
            val->type = 5;
          ++numEnd;
        }

        if (val->type == 4)
        {
          if (vox::atoi(reinterpret_cast<vox::Self *>(cur), numEnd, reinterpret_cast<char *>(&val->intValue)) != numEnd)
            return ReportJsonError(start, cur, escapedNewlines, "Bad integer number", outErrorPos, outErrorDesc, outErrorLine);
        }
        else if (val->type == 5)
        {
          if (vox::atof(reinterpret_cast<vox::Self *>(cur), numEnd, reinterpret_cast<char *>(&val->floatValue)) != numEnd)
            return ReportJsonError(start, cur, escapedNewlines, "Bad float number", outErrorPos, outErrorDesc, outErrorLine);
        }

        cur = numEnd;
        vox::json_append(static_cast<int>(reinterpret_cast<uintptr_t>(top)), reinterpret_cast<uint32_t *>(val));
        pendingName = nullptr;
        break;
      }

      case 'n':
      case 't':
      case 'f':
      {
        if (top == nullptr)
          return ReportJsonError(start, cur, escapedNewlines, "Unexpected character", outErrorPos, outErrorDesc, outErrorLine);

        auto *val = reinterpret_cast<JsonValueLayout *>(vox::json_alloc(allocator));
        val->name = pendingName;

        if (cur[0] == 'n' && cur[1] == 'u' && cur[2] == 'l' && cur[3] == 'l')
        {
          val->type = 0;
          cur += 4;
        }
        else if (cur[0] == 't' && cur[1] == 'r' && cur[2] == 'u' && cur[3] == 'e')
        {
          val->type = 6;
          val->intValue = 1;
          cur += 4;
        }
        else if (cur[0] == 'f' && cur[1] == 'a' && cur[2] == 'l' && cur[3] == 's' && cur[4] == 'e')
        {
          val->type = 6;
          val->intValue = 0;
          cur += 5;
        }
        else
        {
          return ReportJsonError(start, cur, escapedNewlines, "Unknown identifier", outErrorPos, outErrorDesc, outErrorLine);
        }

        vox::json_append(static_cast<int>(reinterpret_cast<uintptr_t>(top)), reinterpret_cast<uint32_t *>(val));
        pendingName = nullptr;
        break;
      }

      default:
        return ReportJsonError(start, cur, escapedNewlines, "Unexpected character", outErrorPos, outErrorDesc, outErrorLine);
    }

    while (*cur == '\t' || *cur == ' ' || *cur == '\r' || *cur == '\n')
      ++cur;
  }

  if (top != nullptr)
    return ReportJsonError(start, cur, escapedNewlines, "Not all objects/arrays have been properly closed", outErrorPos, outErrorDesc, outErrorLine);

  return reinterpret_cast<uint32_t *>(root);
}

// ----------------------------------------------------------------------------
// Function: vox::CreateDriver  (binary VA: 0x10562e0)
// Original: vox::CreateDriver
// ----------------------------------------------------------------------------
vox::DriverAndroid::Self * vox::CreateDriver()
{
  auto *driver = static_cast<vox::DriverAndroid::Self *>(
      VoxAllocTag(0xE8u, "F:/G4/G4_UP8Shop/lib/vox/src/vox_driver_android.cpp", "CreateDriver", 107));
  vox::DriverAndroid::Construct(driver);
  return driver;
}

// ----------------------------------------------------------------------------
// Function: vox::DetectNeonInstructionsPresent  (binary VA: 0x1057720)
// Original: vox::DetectNeonInstructionsPresent
// ----------------------------------------------------------------------------
int vox::DetectNeonInstructionsPresent()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: vox::neonInstructionsPresent  (binary VA: 0x1057730)
// Original: vox::neonInstructionsPresent
// ----------------------------------------------------------------------------
int vox::neonInstructionsPresent()
{
  if (byte_20E2CC0 == 0)
  {
    byte_20E2CC1 = static_cast<uint8_t>(vox::DetectNeonInstructionsPresent());
    byte_20E2CC0 = 1;
  }
  return static_cast<uint8_t>(byte_20E2CC1);
}


