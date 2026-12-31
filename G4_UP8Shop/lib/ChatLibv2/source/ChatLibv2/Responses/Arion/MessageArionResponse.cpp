// Reconstructed from lib/x86/libGangstar4.so via IDA Pro MCP (Hex-Rays)
// Exact embedded __FILE__ path string in .rodata (0x1bd7564):
//   F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Responses/Arion/MessageArionResponse.cpp
// Referenced by 2 function(s) in libGangstar4.so

// ============================================================================
#include "Core/Utils/DecompTypes.h"
#include "ChatLibv2/ChatV2LegacyDecls.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_1254bc0(void);

// ----------------------------------------------------------------------------
// Function: chatv2::Responses::MessageArionResponse::Execute  (binary VA: 0x1254bc0)
// Original: chatv2::Responses::MessageArionResponse::Execute
// ----------------------------------------------------------------------------
int chatv2::Responses::MessageArionResponse::Execute(chatv2::Responses::MessageArionResponse::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1254bc0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Responses::MessageArionResponse::Parse  (binary VA: 0x12551e0)
// Original: chatv2::Responses::MessageArionResponse::Parse
// ----------------------------------------------------------------------------
int chatv2::Responses::MessageArionResponse::Parse(chatv2::Responses::MessageArionResponse::Self *self, rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a2)
{
  size_t v2;
  uint8_t *v3;
  int v4;
  int v5;
  int v6;
  char **v7;
  char *v8;
  char *v9;
  size_t v10;
  size_t v11;
  uint8_t *v12;
  int v13;
  int v14;
  int v15;
  char **v16;
  char *v17;
  char *v18;
  size_t v19;
  size_t v20;
  uint8_t *v21;
  int v22;
  int v23;
  int v24;
  char *v25;
  char *v26;
  size_t v27;
  size_t v28;
  uint8_t *v29;
  int v30;
  int v31;
  int v32;
  size_t v33;
  char v34;
  const char *v35;
  int v36;
  size_t v37;
  const char *v38;
  char v39;
  int v40;
  int v41;
  int v42;
  int v43;
  void *v44;
  void *v45;
  void *v46;
  void *v47;
  void *v48;
  int result;
  void *v50;
  int v51;
  int v52;
  int v53;
  int v54;
  size_t v55;
  char v56;
  int v57;
  int v58;
  size_t v59;
  char v60;
  int v61;
  uint32_t *v62;
  int v63;
  size_t v64;
  char v65;
  int v66;
  uint32_t *v67;
  int v68;
  size_t v69;
  char v70;
  int v71;
  uint32_t *v72;
  int v73;
  size_t v74;
  char v75;
  int v76;
  int v77;
  size_t v78;
  char v79;
  size_t v80;
  uint8_t *v81;
  int v82;
  int v83;
  int v84;
  char **v85;
  char *v86;
  char *v87;
  size_t v88;
  size_t v89;
  uint8_t *v90;
  int v91;
  int v92;
  int v93;
  char **v94;
  char *v95;
  char *v96;
  size_t v97;
  size_t v98;
  uint8_t *v99;
  int v100;
  int v101;
  int v102;
  uint32_t *v103;
  int v104;
  char *v105;
  size_t v106;
  union { size_t v107; uint32_t *v108; uint32_t *v109; uint32_t *v110; };
  union {
    int v111;
    int v112;
    int v113;
    int v114;
    char v115;
    const char *v116;
    char v117;
    const char *v118;
    const char *v119;
    int v120;
    int v121;
    int v122;
    const char *v123;
    const char *v124;
    const char *v125;
    const char *v126;
    const char *v127;
    const char *v128;
    const char *v129;
  };
  union {
    const char *v130;
    const char *v131;
    const char *v132;
    const char *v133;
    const char *v134;
    const char *v135;
  };
  uint32_t *v136;
  uint32_t *v137;
  uint32_t *v138;
  union {
    char **v139;
    size_t v140;
    size_t v141;
    size_t v142;
    size_t v143;
    size_t v144;
    size_t v145;
  };
  union { int *v146; int v147; };
  union {
    uint8_t *v148;
    uint8_t *v149;
    uint8_t *v150;
    uint8_t *v151;
    size_t v152;
    size_t v153;
    int v154;
    int v155;
    int v156;
    int v157;
    int v158;
    int v159;
    uint8_t *v160;
    uint8_t *v161;
    uint8_t *v162;
  };
  int v163;
  alignas(8) int v164[4];
  alignas(8) int v165[4];
  alignas(8) int v166[4];
  alignas(8) uint32_t v167[4];
  alignas(8) int v168[3];
  int v169[4];

  v148 = (uint8_t *)chatv2::Responses::Messages::ID;
  if ( chatv2::Responses::Messages::ID == 0 )
    __assert2(
      "../../../../../lib/rapidjson/document.h",
      1018,
      "rapidjson::GenericValue<Encoding, Allocator>::Member* rapidjson::GenericValue<Encoding, Allocator>::FindMember(con"
      "st Ch*) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericValue<"
      "Encoding, Allocator>::Ch = char]",
      "name");
  if ( *((uint32_t *)a2 + 3) != 3 )
    __assert2(
      "../../../../../lib/rapidjson/document.h",
      1019,
      "rapidjson::GenericValue<Encoding, Allocator>::Member* rapidjson::GenericValue<Encoding, Allocator>::FindMember(con"
      "st Ch*) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericValue<"
      "Encoding, Allocator>::Ch = char]",
      "IsObject ()");
  v2 = 0;
  if ( *v148 != 0 )
  {
    v3 = v148;
    do
      ++v3;
    while ( *v3 != 0 );
    v2 = v3 - v148;
  }
  v4 = *(uint32_t *)a2;
  v5 = *(uint32_t *)a2 + 32 * *((uint32_t *)a2 + 1);
  if ( *(uint32_t *)a2 == v5 )
    goto LABEL_119;
  while ( 1 )
  {
    if ( *(uint32_t *)(v4 + 4) == v2 )
    {
      v111 = v5;
      v6 = memcmp(*(const void **)v4, v148, v2);
      v5 = v111;
      if ( v6 == 0 )
        break;
    }
    v4 += 32;
    if ( v4 == v5 )
      goto LABEL_119;
  }
  if ( v4 == 0 )
  {
LABEL_119:
    v7 = (char **)&g4_rapidjson_NullValue;
    if ( LOBYTE(g4_guard_d940a9bded[0]) == 0
      && _cxa_guard_acquire(g4_guard_d940a9bded) != 0 )
    {
      *(uintptr_t *)(unk_2116354) = (uintptr_t)(0);
      _cxa_guard_release(g4_guard_d940a9bded);
      __cxa_atexit(
        (void (*)(void *))g4_dtor_thunk<rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>,
        &g4_rapidjson_NullValue,
        &unk_20D1280);
    }
  }
  else
  {
    v7 = (char **)(v4 + 16);
  }
  v138 = (uint32_t *)((char *)self + 20);
  v164[0] = (int)(uintptr_t)(&unk_213B814);
  v165[0] = (int)(uintptr_t)(&unk_213B814);
  v166[0] = (int)(uintptr_t)(&unk_213B814);
  v8 = v7[3];
  if ( v8 != nullptr && ((unsigned int)(uintptr_t)(v8) & 0x100000) != 0 )
  {
    v9 = *v7;
    v10 = strlen(v9);
    g4_std_compat::string_assign((int)(uintptr_t)(v138), v9, v10);
  }
  v149 = (uint8_t *)chatv2::Responses::Messages::SENT;
  if ( chatv2::Responses::Messages::SENT == 0 )
    __assert2(
      "../../../../../lib/rapidjson/document.h",
      1018,
      "rapidjson::GenericValue<Encoding, Allocator>::Member* rapidjson::GenericValue<Encoding, Allocator>::FindMember(con"
      "st Ch*) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericValue<"
      "Encoding, Allocator>::Ch = char]",
      "name");
  if ( *((uint32_t *)a2 + 3) != 3 )
    __assert2(
      "../../../../../lib/rapidjson/document.h",
      1019,
      "rapidjson::GenericValue<Encoding, Allocator>::Member* rapidjson::GenericValue<Encoding, Allocator>::FindMember(con"
      "st Ch*) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericValue<"
      "Encoding, Allocator>::Ch = char]",
      "IsObject ()");
  v11 = 0;
  if ( *v149 != 0 )
  {
    v12 = v149;
    do
      ++v12;
    while ( *v12 != 0 );
    v11 = v12 - v149;
  }
  v13 = *(uint32_t *)a2;
  v14 = *(uint32_t *)a2 + 32 * *((uint32_t *)a2 + 1);
  if ( *(uint32_t *)a2 == v14 )
    goto LABEL_116;
  while ( 1 )
  {
    if ( *(uint32_t *)(v13 + 4) == v11 )
    {
      v112 = v14;
      v15 = memcmp(*(const void **)v13, v149, v11);
      v14 = v112;
      if ( v15 == 0 )
        break;
    }
    v13 += 32;
    if ( v13 == v14 )
      goto LABEL_116;
  }
  if ( v13 == 0 )
  {
LABEL_116:
    v16 = (char **)&g4_rapidjson_NullValue;
    if ( LOBYTE(g4_guard_d940a9bded[0]) == 0
      && _cxa_guard_acquire(g4_guard_d940a9bded) != 0 )
    {
      *(uintptr_t *)(unk_2116354) = (uintptr_t)(0);
      _cxa_guard_release(g4_guard_d940a9bded);
      __cxa_atexit(
        (void (*)(void *))g4_dtor_thunk<rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>,
        &g4_rapidjson_NullValue,
        &unk_20D1280);
    }
  }
  else
  {
    v16 = (char **)(v13 + 16);
  }
  v17 = v16[3];
  v137 = (uint32_t *)((char *)self + 24);
  if ( v17 != nullptr && ((unsigned int)(uintptr_t)(v17) & 0x100000) != 0 )
  {
    v18 = *v16;
    v19 = strlen(v18);
    g4_std_compat::string_assign((int)(uintptr_t)(v137), v18, v19);
  }
  v150 = (uint8_t *)chatv2::Responses::Messages::MSG;
  if ( chatv2::Responses::Messages::MSG == 0 )
    __assert2(
      "../../../../../lib/rapidjson/document.h",
      1018,
      "rapidjson::GenericValue<Encoding, Allocator>::Member* rapidjson::GenericValue<Encoding, Allocator>::FindMember(con"
      "st Ch*) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericValue<"
      "Encoding, Allocator>::Ch = char]",
      "name");
  if ( *((uint32_t *)a2 + 3) != 3 )
    __assert2(
      "../../../../../lib/rapidjson/document.h",
      1019,
      "rapidjson::GenericValue<Encoding, Allocator>::Member* rapidjson::GenericValue<Encoding, Allocator>::FindMember(con"
      "st Ch*) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericValue<"
      "Encoding, Allocator>::Ch = char]",
      "IsObject ()");
  v20 = 0;
  if ( *v150 != 0 )
  {
    v21 = v150;
    do
      ++v21;
    while ( *v21 != 0 );
    v20 = v21 - v150;
  }
  v22 = *(uint32_t *)a2;
  v23 = *(uint32_t *)a2 + 32 * *((uint32_t *)a2 + 1);
  if ( *(uint32_t *)a2 == v23 )
    goto LABEL_113;
  while ( 1 )
  {
    if ( *(uint32_t *)(v22 + 4) == v20 )
    {
      v113 = v23;
      v24 = memcmp(*(const void **)v22, v150, v20);
      v23 = v113;
      if ( v24 == 0 )
        break;
    }
    v22 += 32;
    if ( v22 == v23 )
      goto LABEL_113;
  }
  if ( v22 == 0 )
  {
LABEL_113:
    v139 = (char **)&g4_rapidjson_NullValue;
    if ( LOBYTE(g4_guard_d940a9bded[0]) == 0
      && _cxa_guard_acquire(g4_guard_d940a9bded) != 0 )
    {
      *(uintptr_t *)(unk_2116354) = (uintptr_t)(0);
      _cxa_guard_release(g4_guard_d940a9bded);
      __cxa_atexit(
        (void (*)(void *))g4_dtor_thunk<rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>,
        &g4_rapidjson_NullValue,
        &unk_20D1280);
    }
  }
  else
  {
    v139 = (char **)(v22 + 16);
  }
  v136 = (uint32_t *)((char *)self + 28);
  v25 = v139[3];
  if ( v25 != nullptr && ((unsigned int)(uintptr_t)(v25) & 0x100000) != 0 )
  {
    v26 = *v139;
    v27 = strlen(*v139);
    g4_std_compat::string_assign((int)(uintptr_t)(v136), v26, v27);
  }
  v151 = (uint8_t *)chatv2::Responses::Messages::SENDER;
  if ( chatv2::Responses::Messages::SENDER == 0 )
    __assert2(
      "../../../../../lib/rapidjson/document.h",
      1018,
      "rapidjson::GenericValue<Encoding, Allocator>::Member* rapidjson::GenericValue<Encoding, Allocator>::FindMember(con"
      "st Ch*) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericValue<"
      "Encoding, Allocator>::Ch = char]",
      "name");
  if ( *((uint32_t *)a2 + 3) != 3 )
    __assert2(
      "../../../../../lib/rapidjson/document.h",
      1019,
      "rapidjson::GenericValue<Encoding, Allocator>::Member* rapidjson::GenericValue<Encoding, Allocator>::FindMember(con"
      "st Ch*) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericValue<"
      "Encoding, Allocator>::Ch = char]",
      "IsObject ()");
  v28 = 0;
  if ( *v151 != 0 )
  {
    v29 = v151;
    do
      ++v29;
    while ( *v29 != 0 );
    v28 = v29 - v151;
  }
  v30 = *(uint32_t *)a2;
  v31 = *(uint32_t *)a2 + 32 * *((uint32_t *)a2 + 1);
  if ( *(uint32_t *)a2 == v31 )
    goto LABEL_110;
  while ( 1 )
  {
    if ( *(uint32_t *)(v30 + 4) == v28 )
    {
      v114 = v31;
      v32 = memcmp(*(const void **)v30, v151, v28);
      v31 = v114;
      if ( v32 == 0 )
        break;
    }
    v30 += 32;
    if ( v30 == v31 )
      goto LABEL_110;
  }
  if ( v30 == 0 )
  {
LABEL_110:
    v146 = (int *)&g4_rapidjson_NullValue;
    if ( LOBYTE(g4_guard_d940a9bded[0]) == 0
      && _cxa_guard_acquire(g4_guard_d940a9bded) != 0 )
    {
      *(uintptr_t *)(unk_2116354) = (uintptr_t)(0);
      _cxa_guard_release(g4_guard_d940a9bded);
      __cxa_atexit(
        (void (*)(void *))g4_dtor_thunk<rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>,
        &g4_rapidjson_NullValue,
        &unk_20D1280);
    }
  }
  else
  {
    v146 = (int *)(v30 + 16);
  }
  if ( v146[3] == 3 )
  {
    v160 = (uint8_t *)chatv2::Responses::Messages::CREDENTIAL;
    if ( chatv2::Responses::Messages::CREDENTIAL == 0 )
    {
      __assert2(
        "../../../../../lib/rapidjson/document.h",
        1018,
        "rapidjson::GenericValue<Encoding, Allocator>::Member* rapidjson::GenericValue<Encoding, Allocator>::FindMember(c"
        "onst Ch*) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericVa"
        "lue<Encoding, Allocator>::Ch = char]",
        "name");
      if ( v146[3] != 3 )
        __assert2(
          "../../../../../lib/rapidjson/document.h",
          1019,
          "rapidjson::GenericValue<Encoding, Allocator>::Member* rapidjson::GenericValue<Encoding, Allocator>::FindMember"
          "(const Ch*) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::Gener"
          "icValue<Encoding, Allocator>::Ch = char]",
          "IsObject ()");
    }
    v80 = 0;
    if ( *v160 != 0 )
    {
      v81 = v160;
      do
        ++v81;
      while ( *v81 != 0 );
      v80 = v81 - v160;
    }
    v82 = *v146;
    v83 = *v146 + 32 * v146[1];
    if ( *v146 == v83 )
      goto LABEL_224;
    while ( 1 )
    {
      if ( *(uint32_t *)(v82 + 4) == v80 )
      {
        v120 = v83;
        v84 = memcmp(*(const void **)v82, v160, v80);
        v83 = v120;
        if ( v84 == 0 )
          break;
      }
      v82 += 32;
      if ( v82 == v83 )
        goto LABEL_224;
    }
    if ( v82 == 0 )
    {
LABEL_224:
      v85 = (char **)&g4_rapidjson_NullValue;
      if ( LOBYTE(g4_guard_d940a9bded[0]) == 0
        && _cxa_guard_acquire(g4_guard_d940a9bded) != 0 )
      {
        *(uintptr_t *)(unk_2116354) = (uintptr_t)(0);
        _cxa_guard_release(g4_guard_d940a9bded);
        __cxa_atexit(
          (void (*)(void *))g4_dtor_thunk<rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>,
          &g4_rapidjson_NullValue,
          &unk_20D1280);
      }
    }
    else
    {
      v85 = (char **)(v82 + 16);
    }
    v86 = v85[3];
    if ( v86 != nullptr && ((unsigned int)(uintptr_t)(v86) & 0x100000) != 0 )
    {
      v87 = *v85;
      v88 = strlen(v87);
      g4_std_compat::string_assign((int)(uintptr_t)(v164), v87, v88);
    }
    v161 = (uint8_t *)chatv2::Responses::Messages::NICKNAME;
    if ( chatv2::Responses::Messages::NICKNAME == 0 )
      __assert2(
        "../../../../../lib/rapidjson/document.h",
        1018,
        "rapidjson::GenericValue<Encoding, Allocator>::Member* rapidjson::GenericValue<Encoding, Allocator>::FindMember(c"
        "onst Ch*) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericVa"
        "lue<Encoding, Allocator>::Ch = char]",
        "name");
    if ( v146[3] != 3 )
      __assert2(
        "../../../../../lib/rapidjson/document.h",
        1019,
        "rapidjson::GenericValue<Encoding, Allocator>::Member* rapidjson::GenericValue<Encoding, Allocator>::FindMember(c"
        "onst Ch*) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericVa"
        "lue<Encoding, Allocator>::Ch = char]",
        "IsObject ()");
    v89 = 0;
    if ( *v161 != 0 )
    {
      v90 = v161;
      do
        ++v90;
      while ( *v90 != 0 );
      v89 = v90 - v161;
    }
    v91 = *v146;
    v92 = *v146 + 32 * v146[1];
    if ( *v146 == v92 )
      goto LABEL_230;
    while ( 1 )
    {
      if ( *(uint32_t *)(v91 + 4) == v89 )
      {
        v121 = v92;
        v93 = memcmp(*(const void **)v91, v161, v89);
        v92 = v121;
        if ( v93 == 0 )
          break;
      }
      v91 += 32;
      if ( v91 == v92 )
        goto LABEL_230;
    }
    if ( v91 == 0 )
    {
LABEL_230:
      v94 = (char **)&g4_rapidjson_NullValue;
      if ( LOBYTE(g4_guard_d940a9bded[0]) == 0
        && _cxa_guard_acquire(g4_guard_d940a9bded) != 0 )
      {
        *(uintptr_t *)(unk_2116354) = (uintptr_t)(0);
        _cxa_guard_release(g4_guard_d940a9bded);
        __cxa_atexit(
          (void (*)(void *))g4_dtor_thunk<rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>,
          &g4_rapidjson_NullValue,
          &unk_20D1280);
      }
    }
    else
    {
      v94 = (char **)(v91 + 16);
    }
    v95 = v94[3];
    if ( v95 != nullptr && ((unsigned int)(uintptr_t)(v95) & 0x100000) != 0 )
    {
      v96 = *v94;
      v97 = strlen(v96);
      g4_std_compat::string_assign((int)(uintptr_t)(v165), v96, v97);
    }
    v162 = (uint8_t *)chatv2::Responses::Messages::AVATAR;
    if ( chatv2::Responses::Messages::AVATAR == 0 )
      __assert2(
        "../../../../../lib/rapidjson/document.h",
        1018,
        "rapidjson::GenericValue<Encoding, Allocator>::Member* rapidjson::GenericValue<Encoding, Allocator>::FindMember(c"
        "onst Ch*) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericVa"
        "lue<Encoding, Allocator>::Ch = char]",
        "name");
    if ( v146[3] != 3 )
      __assert2(
        "../../../../../lib/rapidjson/document.h",
        1019,
        "rapidjson::GenericValue<Encoding, Allocator>::Member* rapidjson::GenericValue<Encoding, Allocator>::FindMember(c"
        "onst Ch*) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericVa"
        "lue<Encoding, Allocator>::Ch = char]",
        "IsObject ()");
    v98 = 0;
    if ( *v162 != 0 )
    {
      v99 = v162;
      do
        ++v99;
      while ( *v99 != 0 );
      v98 = v99 - v162;
    }
    v100 = *v146;
    v101 = *v146 + 32 * v146[1];
    if ( *v146 == v101 )
      goto LABEL_227;
    while ( 1 )
    {
      if ( *(uint32_t *)(v100 + 4) == v98 )
      {
        v122 = v101;
        v102 = memcmp(*(const void **)v100, v162, v98);
        v101 = v122;
        if ( v102 == 0 )
          break;
      }
      v100 += 32;
      if ( v100 == v101 )
        goto LABEL_227;
    }
    if ( v100 == 0 )
    {
LABEL_227:
      v103 = (uint32_t *)(&g4_rapidjson_NullValue);
      if ( LOBYTE(g4_guard_d940a9bded[0]) == 0
        && _cxa_guard_acquire(g4_guard_d940a9bded) != 0 )
      {
        *(uintptr_t *)(unk_2116354) = (uintptr_t)(0);
        _cxa_guard_release(g4_guard_d940a9bded);
        __cxa_atexit(
          (void (*)(void *))g4_dtor_thunk<rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>,
          &g4_rapidjson_NullValue,
          &unk_20D1280);
      }
    }
    else
    {
      v103 = (uint32_t *)(v100 + 16);
    }
    v104 = v103[3];
    if ( v104 != 0 && (v104 & 0x100000) != 0 )
    {
      if ( (*((uint8_t *)v139 + 14) & 0x10) == 0 )
        __assert2(
          "../../../../../lib/rapidjson/document.h",
          775,
          "const Ch* rapidjson::GenericValue<Encoding, Allocator>::GetString() const [with Encoding = rapidjson::UTF8<>, "
          "Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericValue<Encoding, Allocator>::Ch = char]",
          "IsString ()");
      v105 = *v139;
      v106 = strlen(*v139);
      g4_std_compat::string_assign((int)(uintptr_t)(v166), v105, v106);
    }
    chatv2::Core::ArionUser::SetCredential((char *)self + 32, v164);
    chatv2::Core::ArionUser::SetNickname((char *)self + 32, v165);
    chatv2::Core::ArionUser::SetAvatarLink((char *)self + 32, v166);
  }
  v33 = 0;
  v168[0] = (int)(uintptr_t)(&unk_213B814);
  sub_1939D80((int)(uintptr_t)(v168), 0x80u, 0);
  v34 = aMessageArionRe_0 /* " Message arion response, id: {0}, sent at: {1..." */[0];
  v35 = " Message arion response, id: {0}, sent at: {1}, message: {2}, credential: {3}, nickname: {4}, avatar link: {5}\n";
  v147 = 0;
  while ( 1 )
  {
LABEL_78:
    v38 = v35 + 1;
    if ( v34 != 123 )
    {
      v36 = v168[0];
      v37 = v33 + 1;
      if ( v33 + 1 > *(uint32_t *)(v168[0] - 12) )
      {
        v117 = v34;
        sub_1939D80((int)(uintptr_t)(v168), v33 + 65, 0);
        v36 = v168[0];
        v37 = v33 + 1;
        v34 = v117;
      }
      if ( *(int *)(v36 - 4) >= 0 )
      {
        v115 = v34;
        v107 = v37;
        sub_19397C0(v168);
        v36 = v168[0];
        v37 = v107;
        v34 = v115;
      }
      *(uint8_t *)(v36 + v33) = v34;
      v33 = v37;
      v35 = v38;
      goto LABEL_77;
    }
    v39 = v35[1];
    if ( v39 != 123 )
      break;
    v51 = v168[0];
    if ( v33 + 2 > *(uint32_t *)(v168[0] - 12) )
    {
      v123 = v35;
      sub_1939D80((int)(uintptr_t)(v168), v33 + 66, 0);
      v51 = v168[0];
      v35 = v123;
    }
    v153 = v33 + 1;
    if ( *(int *)(v51 - 4) >= 0 )
    {
      v118 = v35;
      sub_19397C0(v168);
      v51 = v168[0];
      v35 = v118;
    }
    *(uint8_t *)(v51 + v33) = 123;
    v52 = v168[0];
    if ( *(int *)(v168[0] - 4) >= 0 )
    {
      v119 = v35;
      sub_19397C0(v168);
      v52 = v168[0];
      v35 = v119;
    }
    v35 += 2;
    v33 += 2;
    *(uint8_t *)(v52 + v153) = 123;
LABEL_77:
    v34 = *v35;
    if ( *v35 == 0 )
      goto LABEL_89;
  }
  if ( v39 == 0 )
    goto LABEL_97;
  v152 = v33;
  v40 = 1;
  v41 = 0;
  while ( 1 )
  {
    v39 = *v38;
    if ( (uint8_t)(*v38 - 48) > 9u )
      break;
    v42 = v40 * v41;
    ++v38;
    v40 *= 10;
    v41 = v42 + v39 - 48;
    if ( *v38 == 0 )
    {
      v43 = v41;
      v39 = 0;
      v33 = v152;
      goto LABEL_85;
    }
  }
  v43 = v41;
  v33 = v152;
  if ( v40 == 1 )
LABEL_97:
    v43 = v147++;
  if ( v39 == 58 )
  {
    v39 = v38[1];
    if ( v39 == 120 || (v35 = v38 + 2, v39 == 88) )
    {
      v39 = v38[2];
      v35 = v38 + 3;
    }
  }
  else
  {
LABEL_85:
    v35 = v38 + 1;
  }
  if ( v39 == 125 )
  {
    switch ( v43 )
    {
      case 0:
        v158 = *(uint32_t *)(*v138 - 12);
        if ( v33 + v158 > *(uint32_t *)(v168[0] - 12) )
        {
          v125 = v35;
          sub_1939D80((int)(uintptr_t)(v168), v33 + v158 + 64, 0);
          v35 = v125;
          v158 = *(uint32_t *)(*((uint32_t *)self + 5) - 12);
        }
        if ( v158 != 0 )
        {
          v71 = 0;
          v134 = v35;
          v144 = v33;
          v72 = (uint32_t *)((char *)self + 20);
          do
          {
            v73 = v168[0];
            v74 = v71 + v144;
            if ( *(int *)(v168[0] - 4) >= 0 )
            {
              v110 = v72;
              sub_19397C0(v168);
              v73 = v168[0];
              v72 = v110;
            }
            v75 = *(uint8_t *)(*v72 + v71++);
            *(uint8_t *)(v73 + v74) = v75;
          }
          while ( v71 != v158 );
          v35 = v134;
          v33 = v71 + v144;
        }
        goto LABEL_77;
      case 1:
        v157 = *(uint32_t *)(*v137 - 12);
        if ( v33 + v157 > *(uint32_t *)(v168[0] - 12) )
        {
          v126 = v35;
          sub_1939D80((int)(uintptr_t)(v168), v33 + v157 + 64, 0);
          v35 = v126;
          v157 = *(uint32_t *)(*((uint32_t *)self + 6) - 12);
        }
        if ( v157 != 0 )
        {
          v66 = 0;
          v133 = v35;
          v143 = v33;
          v67 = (uint32_t *)((char *)self + 24);
          do
          {
            v68 = v168[0];
            v69 = v66 + v143;
            if ( *(int *)(v168[0] - 4) >= 0 )
            {
              v109 = v67;
              sub_19397C0(v168);
              v68 = v168[0];
              v67 = v109;
            }
            v70 = *(uint8_t *)(*v67 + v66++);
            *(uint8_t *)(v68 + v69) = v70;
          }
          while ( v66 != v157 );
          v35 = v133;
          v33 = v66 + v143;
        }
        goto LABEL_77;
      case 2:
        v156 = *(uint32_t *)(*v136 - 12);
        if ( v33 + v156 > *(uint32_t *)(v168[0] - 12) )
        {
          v127 = v35;
          sub_1939D80((int)(uintptr_t)(v168), v33 + v156 + 64, 0);
          v35 = v127;
          v156 = *(uint32_t *)(*((uint32_t *)self + 7) - 12);
        }
        if ( v156 != 0 )
        {
          v61 = 0;
          v132 = v35;
          v142 = v33;
          v62 = (uint32_t *)((char *)self + 28);
          do
          {
            v63 = v168[0];
            v64 = v61 + v142;
            if ( *(int *)(v168[0] - 4) >= 0 )
            {
              v108 = v62;
              sub_19397C0(v168);
              v63 = v168[0];
              v62 = v108;
            }
            v65 = *(uint8_t *)(*v62 + v61++);
            *(uint8_t *)(v63 + v64) = v65;
          }
          while ( v61 != v156 );
          v35 = v132;
          v33 = v61 + v142;
        }
        goto LABEL_77;
      case 3:
        v155 = *(uint32_t *)(v164[0] - 12);
        if ( v33 + v155 > *(uint32_t *)(v168[0] - 12) )
        {
          v128 = v35;
          sub_1939D80((int)(uintptr_t)(v168), v33 + v155 + 64, 0);
          v35 = v128;
          v155 = *(uint32_t *)(v164[0] - 12);
        }
        if ( v155 != 0 )
        {
          v57 = 0;
          v131 = v35;
          v141 = v33;
          do
          {
            v58 = v168[0];
            v59 = v57 + v141;
            if ( *(int *)(v168[0] - 4) >= 0 )
            {
              sub_19397C0(v168);
              v58 = v168[0];
            }
            v60 = *(uint8_t *)(v164[0] + v57++);
            *(uint8_t *)(v58 + v59) = v60;
          }
          while ( v57 != v155 );
          v35 = v131;
          v33 = v57 + v141;
        }
        goto LABEL_77;
      case 4:
        v154 = *(uint32_t *)(v165[0] - 12);
        if ( v33 + v154 > *(uint32_t *)(v168[0] - 12) )
        {
          v129 = v35;
          sub_1939D80((int)(uintptr_t)(v168), v33 + v154 + 64, 0);
          v35 = v129;
          v154 = *(uint32_t *)(v165[0] - 12);
        }
        if ( v154 != 0 )
        {
          v53 = 0;
          v130 = v35;
          v140 = v33;
          do
          {
            v54 = v168[0];
            v55 = v53 + v140;
            if ( *(int *)(v168[0] - 4) >= 0 )
            {
              sub_19397C0(v168);
              v54 = v168[0];
            }
            v56 = *(uint8_t *)(v165[0] + v53++);
            *(uint8_t *)(v54 + v55) = v56;
          }
          while ( v53 != v154 );
          v35 = v130;
          v33 = v53 + v140;
        }
        goto LABEL_77;
      case 5:
        v159 = *(uint32_t *)(v166[0] - 12);
        if ( v33 + v159 > *(uint32_t *)(v168[0] - 12) )
        {
          v124 = v35;
          sub_1939D80((int)(uintptr_t)(v168), v33 + v159 + 64, 0);
          v35 = v124;
          v159 = *(uint32_t *)(v166[0] - 12);
        }
        if ( v159 != 0 )
        {
          v76 = 0;
          v135 = v35;
          v145 = v33;
          do
          {
            v77 = v168[0];
            v78 = v76 + v145;
            if ( *(int *)(v168[0] - 4) >= 0 )
            {
              sub_19397C0(v168);
              v77 = v168[0];
            }
            v79 = *(uint8_t *)(v166[0] + v76++);
            *(uint8_t *)(v77 + v78) = v79;
          }
          while ( v76 != v159 );
          v35 = v135;
          v33 = v76 + v145;
        }
        goto LABEL_77;
      default:
        v116 = v35;
        sub_1939D80((int)(uintptr_t)(v168), v33, 0);
        v35 = v116;
        v34 = *v116;
        if ( *v116 != 0 )
          goto LABEL_78;
        break;
    }
  }
  else
  {
    sub_1939D80((int)(uintptr_t)(v168), v33, 0);
  }
LABEL_89:
  sub_1939D80((int)(uintptr_t)(v168), v33, 0);
  g4_std::string::construct_copy(v167, v168);
  v44 = (void *)(v168[0] - 12);
  if ( (uint32_t *)(v168[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v168[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v44);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v169), "ChatLib", (int)(uintptr_t)(&v163));
  chatv2::Utils::Log(
    3,
    0,
    v169,
    "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Responses/Arion/MessageArionResponse.cpp",
    68,
    v167);
  v45 = (void *)(v169[0] - 12);
  if ( (uint32_t *)(v169[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v169[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v45);
  }
  v46 = (void *)(v167[0] - 12);
  if ( (uint32_t *)(v167[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v167[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v46);
  }
  v47 = (void *)(v166[0] - 12);
  if ( (uint32_t *)(v166[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v166[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v47);
  }
  v48 = (void *)(v165[0] - 12);
  if ( (uint32_t *)(v165[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v165[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v48);
  }
  result = v164[0];
  v50 = (void *)(v164[0] - 12);
  if ( (uint32_t *)(v164[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v164[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    return ((g4_std::string::Rep::M_destroy(v50)), (int)0);
  }
  return result;
}

