#include "Core/Utils/DecompTypes.h"
#include "iap/IapLegacyDecls.h"
#include "iap_StoreItemLegacy.h"














// recovered bodies (sources/Recovered)
extern "C" void g4r_150dae0(void);
extern "C" void g4r_150e0f0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_150e0f0(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_150a180(void);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::write  (binary VA: 0x150a180)
// Original: iap::StoreItemLegacy::write
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::write(iap::StoreItemLegacy::Self *self, glwebtools::JsonWriter::Self *a2, void *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, int a38, int a39, int a40, int a41, int a42, int a43, int a44, int a45, int a46, int a47, int a48, int a49, int a50, int a51, int a52, int a53, int a54, int a55, int a56, int a57, int a58, int a59, int a60, int a61, int a62, int a63, int a64)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_150a180)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::Clear  (binary VA: 0x150ba70)
// Original: iap::StoreItemLegacy::Clear
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::Clear(iap::StoreItemLegacy::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *v7;
  int result;
  uint32_t *v9;
  uint32_t *v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;

  v10 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 4, &v10);
  v1 = v10 - 3;
  if ( v10 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v10 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v1);
  *((uint8_t *)self + 10) = 0;
  v11 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 12, &v11);
  v2 = v11 - 3;
  if ( v11 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v11 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v2);
  *((uint8_t *)self + 18) = 0;
  v12 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 20, &v12);
  v3 = v12 - 3;
  if ( v12 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v12 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v3);
  *((uint8_t *)self + 26) = 0;
  v13 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 28, &v13);
  v4 = v13 - 3;
  if ( v13 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v13 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v4);
  *((uint8_t *)self + 34) = 0;
  v14 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 36, &v14);
  v5 = v14 - 3;
  if ( v14 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v14 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v5);
  *((uint8_t *)self + 42) = 0;
  *((uint32_t *)self + 11) = 0;
  *((uint8_t *)self + 50) = 0;
  *((uint32_t *)self + 13) = 0;
  *((uint8_t *)self + 58) = 0;
  *((uint32_t *)self + 15) = 0;
  *((uint8_t *)self + 66) = 0;
  *((uint32_t *)self + 17) = 0;
  *((uint8_t *)self + 74) = 0;
  v15 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 76, &v15);
  v6 = v15 - 3;
  if ( v15 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v15 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v6);
  *((uint8_t *)self + 82) = 0;
  v16 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 84, &v16);
  v7 = v16 - 3;
  if ( v16 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v16 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v7);
  *((uint8_t *)self + 90) = 0;
  v17 = &dword_213B814;
  g4_std::string::assign_str((char *)self + 92, &v17);
  result = (int)(uintptr_t)(v17);
  v9 = v17 - 3;
  if ( v17 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v17 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v9);
  *((uint8_t *)self + 98) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::read  (binary VA: 0x150bd60)
// Original: iap::StoreItemLegacy::read
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::read(long double a1, iap::StoreItemLegacy::Self *self, const glwebtools::JsonReader::Self *a3)
{
  const glwebtools::Json::Value::Self *v3;
  bool IsOperationSuccess;
  glwebtools::Self *v5;
  int v6;
  int v7;
  const glwebtools::Json::Value::Self *v8;
  void *v9;
  void *v10;
  void *v11;
  const glwebtools::Json::Value::Self *v12;
  void *v13;
  void *v14;
  void *v15;
  void *v16;
  void *v17;
  void *v18;
  void *v19;
  void *v20;
  void *v21;
  char IsValid;
  iap::StoreItemLegacy::Self *v23;
  char v24;
  char v25;
  const glwebtools::Json::Value::Self *v26;
  void *v27;
  void *v28;
  void *v29;
  void *v30;
  void *v31;
  void *v32;
  void *v33;
  char v34;
  int v35;
  const glwebtools::Json::Value::Self *v37;
  void *v38;
  const glwebtools::Json::Value::Self *v39;
  void *v40;
  const glwebtools::Json::Value::Self *v41;
  char isObject;
  bool isMember;
  const glwebtools::Json::Value::Self *v44;
  char v45;
  bool v46;
  const glwebtools::Json::Value::Self *v47;
  char v48;
  glwebtools::Self *v49;
  char v50;
  bool v51;
  const glwebtools::Json::Value::Self *v52;
  char v53;
  glwebtools::Self *v54;
  const glwebtools::Json::Value::Self *v55;
  void *v56;
  const glwebtools::Json::Value::Self *v57;
  void *v58;
  char v59;
  bool v60;
  const glwebtools::Json::Value::Self *v61;
  char v62;
  int v63;
  bool v64;
  bool v65;
  glwebtools::Self *v66;
  int v67;
  int v68;
  int v69;
  char *v70;
  int v71;
  int v72;
  int v73;
  int v74;
  int v75;
  glwebtools::Self *v76;
  int v77;
  int v78;
  int v79;
  int v80;
  int v81;
  int v82;
  int v83;
  int v84;
  glwebtools::Self *v85;
  glwebtools::Self *v86;
  int (***v87)(uint32_t, int *);
  glwebtools::Self *v88;
  glwebtools::Self *v89;
  char *v90;
  char *v91;
  char *v92;
  char *v93;
  void *v94;
  void *v95;
  char *v96;
  char *v97;
  char *v98;
  char *v99;
  char *v100;
  void *v101;
  int v102;
  glwebtools::Self *v103;
  void *v104;
  void *v105;
  void *v106;
  void *v107;
  void *v108;
  void *v109;
  void *v110;
  void *v111;
  int v112;
  glwebtools::Self *v113;
  char *v114;
  char *v115;
  int v116;
  int v117;
  int v118;
  int v119;
  alignas(4) int v120[3];
  int v121;
  int v122;
  char *v123;
  int v124;
  char *v125;
  int v126;
  char *v127;
  int v128;
  char *v129;
  int v130;
  char *v131;
  int v132;
  char *v133;
  int v134;
  char *v135;
  int v136;
  char *v137;
  int v138;
  char *v139;
  int v140;
  char *v141;
  int v142;
  char *v143;
  int v144;
  char *v145;
  int v146;
  char *v147;
  int v148;
  char *v149;
  int v150;
  char *v151;
  int v152;
  char *v153;
  int v154;
  char *v155;
  int v156;
  char *v157;
  int v158;
  char *v159;
  int v160;
  char *v161;
  int v162;
  char *v163;
  int v164;
  char *v165;
  int v166;
  char *v167;
  int v168;
  char *v169;
  int v170;
  char *v171;
  int v172;
  char *v173;
  alignas(8) int v174[7];
  alignas(8) const char *v175[13];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v122), "title", (int)(uintptr_t)(&v116));
  v123 = (char *)self + 4;
  g4_std::string::construct_copy(&v134, &v122);
  v135 = v123;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(a3) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(a3) != 0 )
  {
    if ( glwebtools::Json::Value::isMember(a3, (char **)&v134) )
    {
      v3 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a3, (const char **)&v134);
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v175, v3);
      v100 = v135;
      v174[0] = (int)(uintptr_t)(&dword_213B814);
      v66 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v175, (int)(uintptr_t)(v174));
      IsOperationSuccess = glwebtools::IsOperationSuccess(v66);
      v5 = v66;
      if ( IsOperationSuccess )
      {
        g4_std::string::assign_str(v100, v174);
        v100[6] = 1;
        v5 = nullptr;
      }
      v101 = (void *)(v174[0] - 12);
      if ( (uint32_t *)(v174[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v174[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        v76 = v5;
        g4_std::string::Rep::M_destroy(v101);
        v5 = v76;
      }
      v67 = (int)(uintptr_t)(v5);
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v175);
      v6 = v67;
    }
    else
    {
      v6 = -2147483646;
    }
  }
  else
  {
    v6 = -2147483645;
  }
  v104 = (void *)(v134 - 12);
  if ( (uint32_t *)(v134 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v134 - 4), 0xFFFFFFFF) <= 0 )
  {
    v75 = v6;
    g4_std::string::Rep::M_destroy(v104);
    v6 = v75;
  }
  v105 = (void *)(v122 - 12);
  if ( (uint32_t *)(v122 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v122 - 4), 0xFFFFFFFF) <= 0 )
  {
    v74 = v6;
    g4_std::string::Rep::M_destroy(v105);
    v6 = v74;
  }
  if ( v6 != 0 )
  {
LABEL_104:
    v23 = self;
    goto LABEL_105;
  }
  v7 = -2147483646;
  if ( *((uint8_t *)self + 10) == 0 || *(uint32_t *)(*((uint32_t *)self + 1) - 12) == 0 )
    return v7;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v124), "id", (int)(uintptr_t)(&v116) + 1);
  v125 = (char *)self + 12;
  g4_std::string::construct_copy(&v136, &v124);
  v137 = v125;
  v102 = -2147483645;
  if ( (uint8_t)glwebtools::JsonReader::IsValid(a3) != 0
    && (uint8_t)glwebtools::JsonReader::isObject(a3) != 0 )
  {
    v102 = -2147483646;
    if ( glwebtools::Json::Value::isMember(a3, (char **)&v136) )
    {
      v8 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a3, (const char **)&v136);
      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v175, v8);
      v99 = v137;
      v174[0] = (int)(uintptr_t)(&dword_213B814);
      v102 = glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v175, (int)(uintptr_t)(v174));
      if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v102) )
      {
        g4_std::string::assign_str(v99, v174);
        v102 = 0;
        v99[6] = 1;
      }
      v9 = (void *)(v174[0] - 12);
      if ( (uint32_t *)(v174[0] - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v174[0] - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v9);
      }
      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v175);
    }
  }
  v10 = (void *)(v136 - 12);
  if ( (uint32_t *)(v136 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v136 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  v11 = (void *)(v124 - 12);
  if ( (uint32_t *)(v124 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v124 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v11);
  }
  if ( v102 == 0 )
  {
    v7 = -2147483646;
    if ( *((uint8_t *)self + 18) == 0 || *(uint32_t *)(*((uint32_t *)self + 3) - 12) == 0 )
      return v7;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v126), "description", (int)(uintptr_t)(&v116) + 2);
    v127 = (char *)self + 20;
    g4_std::string::construct_copy(&v138, &v126);
    v139 = v127;
    v102 = -2147483645;
    if ( (uint8_t)glwebtools::JsonReader::IsValid(a3) != 0
      && (uint8_t)glwebtools::JsonReader::isObject(a3) != 0 )
    {
      v102 = -2147483646;
      if ( glwebtools::Json::Value::isMember(a3, (char **)&v138) )
      {
        v12 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a3, (const char **)&v138);
        glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v175, v12);
        v98 = v139;
        v174[0] = (int)(uintptr_t)(&dword_213B814);
        v102 = glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v175, (int)(uintptr_t)(v174));
        if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v102) )
        {
          g4_std::string::assign_str(v98, v174);
          v102 = 0;
          v98[6] = 1;
        }
        v13 = (void *)(v174[0] - 12);
        if ( (uint32_t *)(v174[0] - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v174[0] - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v13);
        }
        glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v175);
      }
    }
    v14 = (void *)(v138 - 12);
    if ( (uint32_t *)(v138 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v138 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v14);
    }
    v15 = (void *)(v126 - 12);
    if ( (uint32_t *)(v126 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v126 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v15);
    }
    if ( v102 == 0 )
    {
      v7 = -2147483646;
      if ( *((uint8_t *)self + 26) == 0 || *(uint32_t *)(*((uint32_t *)self + 5) - 12) == 0 )
        return v7;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v128), "preview", (int)(uintptr_t)(&v117));
      v129 = (char *)self + 28;
      g4_std::string::construct_copy(&v140, &v128);
      v141 = v129;
      v102 = 0;
      if ( (uint8_t)glwebtools::JsonReader::IsValid(a3) != 0
        && (uint8_t)glwebtools::JsonReader::isObject(a3) != 0
        && glwebtools::Json::Value::isMember(a3, (char **)&v140) )
      {
        v39 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a3, (const char **)&v140);
        glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v175, v39);
        v97 = v141;
        if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v175) != 0 )
        {
          v174[0] = (int)(uintptr_t)(&dword_213B814);
          v102 = glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v175, (int)(uintptr_t)(v174));
          if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v102) )
          {
            g4_std::string::assign_str(v97, v174);
            v102 = 0;
            v97[6] = 1;
          }
          v40 = (void *)(v174[0] - 12);
          if ( (uint32_t *)(v174[0] - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v174[0] - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v40);
          }
        }
        glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v175);
      }
      v16 = (void *)(v140 - 12);
      if ( (uint32_t *)(v140 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v140 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v16);
      }
      v17 = (void *)(v128 - 12);
      if ( (uint32_t *)(v128 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v128 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v17);
      }
      if ( v102 == 0 )
      {
        if ( *((uint8_t *)self + 34) != 0 )
        {
          v7 = -2147483646;
          if ( *(uint32_t *)(*((uint32_t *)self + 7) - 12) == 0 )
            return v7;
        }
        g4_std::string::construct_from_cstr((int)(uintptr_t)(&v130), "tracking_uid", (int)(uintptr_t)(&v117) + 1);
        v131 = (char *)self + 36;
        g4_std::string::construct_copy(&v142, &v130);
        v143 = v131;
        v102 = 0;
        if ( (uint8_t)glwebtools::JsonReader::IsValid(a3) != 0
          && (uint8_t)glwebtools::JsonReader::isObject(a3) != 0
          && glwebtools::Json::Value::isMember(a3, (char **)&v142) )
        {
          v37 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a3, (const char **)&v142);
          glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v175, v37);
          v96 = v143;
          if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v175) != 0 )
          {
            v174[0] = (int)(uintptr_t)(&dword_213B814);
            v102 = glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v175, (int)(uintptr_t)(v174));
            if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v102) )
            {
              g4_std::string::assign_str(v96, v174);
              v102 = 0;
              v96[6] = 1;
            }
            v38 = (void *)(v174[0] - 12);
            if ( (uint32_t *)(v174[0] - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v174[0] - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v38);
            }
          }
          glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v175);
        }
        v18 = (void *)(v142 - 12);
        if ( (uint32_t *)(v142 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v142 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v18);
        }
        v19 = (void *)(v130 - 12);
        if ( (uint32_t *)(v130 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v130 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v19);
        }
        if ( v102 == 0 )
        {
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v132), "offline_items_bonus", (int)(uintptr_t)(&v117) + 2);
          v133 = (char *)self + 44;
          g4_std::string::construct_copy(&v144, &v132);
          v145 = v133;
          v103 = nullptr;
          if ( (uint8_t)glwebtools::JsonReader::IsValid(a3) != 0
            && (uint8_t)glwebtools::JsonReader::isObject(a3) != 0
            && glwebtools::Json::Value::isMember(a3, (char **)&v144) )
          {
            v41 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a3, (const char **)&v144);
            glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v175, v41);
            v93 = v145;
            if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v175) != 0 )
            {
              v103 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::JsonReader::Self *)v175, &v121);
              if ( glwebtools::IsOperationSuccess(v103) )
              {
                v103 = nullptr;
                *(uint32_t *)v93 = v121;
                v93[6] = 1;
              }
            }
            glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v175);
          }
          v20 = (void *)(v144 - 12);
          if ( (uint32_t *)(v144 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v144 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v20);
          }
          v21 = (void *)(v132 - 12);
          if ( (uint32_t *)(v132 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v132 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy(v21);
          }
          if ( v103 != nullptr )
          {
            iap::StoreItemLegacy::Clear(self);
            return (int)(uintptr_t)(v103);
          }
          if ( *((uint8_t *)self + 50) != 0 )
          {
            v7 = -2147483646;
            if ( *((int *)self + 11) <= 0 )
              return v7;
          }
          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v146), "amount", (int)(uintptr_t)(&v118));
          v147 = (char *)self + 52;
          g4_std::string::construct_copy(&v160, &v146);
          v161 = v147;
          IsValid = glwebtools::JsonReader::IsValid(a3);
          v6 = -2147483645;
          if ( IsValid != 0 )
          {
            isObject = glwebtools::JsonReader::isObject(a3);
            v6 = -2147483645;
            if ( isObject != 0 )
            {
              isMember = glwebtools::Json::Value::isMember(a3, (char **)&v160);
              v6 = -2147483646;
              if ( isMember )
              {
                v44 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a3, (const char **)&v160);
                glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v174, v44);
                v70 = v161;
                v113 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::JsonReader::Self *)v174, &v121);
                if ( glwebtools::IsOperationSuccess(v113) )
                {
                  v113 = nullptr;
                  *(uint32_t *)v70 = v121;
                  v70[6] = 1;
                }
                glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v174);
                v6 = (int)(uintptr_t)(v113);
              }
            }
          }
          v106 = (void *)(v160 - 12);
          if ( (uint32_t *)(v160 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v160 - 4), 0xFFFFFFFF) <= 0 )
          {
            v78 = v6;
            g4_std::string::Rep::M_destroy(v106);
            v6 = v78;
          }
          v107 = (void *)(v146 - 12);
          if ( (uint32_t *)(v146 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v146 - 4), 0xFFFFFFFF) <= 0 )
          {
            v77 = v6;
            g4_std::string::Rep::M_destroy(v107);
            v6 = v77;
          }
          v23 = self;
          if ( v6 == 0 )
          {
            if ( *((uint8_t *)self + 58) != 0 && *((int *)self + 13) > 0 )
            {
              g4_std::string::construct_from_cstr((int)(uintptr_t)(&v148), "base_amount", (int)(uintptr_t)(&v118) + 1);
              v149 = (char *)self + 60;
              g4_std::string::construct_copy(&v164, &v148);
              v165 = v149;
              v24 = glwebtools::JsonReader::IsValid(a3);
              v6 = 0;
              if ( v24 != 0 )
              {
                v45 = glwebtools::JsonReader::isObject(a3);
                v6 = 0;
                if ( v45 != 0 )
                {
                  v46 = glwebtools::Json::Value::isMember(a3, (char **)&v164);
                  v6 = 0;
                  if ( v46 )
                  {
                    v47 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(a3, (const char **)&v164);
                    glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v174, v47);
                    v114 = v165;
                    v48 = glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v174);
                    v49 = nullptr;
                    if ( v48 != 0 )
                    {
                      v88 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::JsonReader::Self *)v174, &v121);
                      v64 = glwebtools::IsOperationSuccess(v88);
                      v49 = nullptr;
                      if ( v64 )
                      {
                        *(uint32_t *)v114 = v121;
                        v114[6] = 1;
                      }
                      else
                      {
                        v49 = v88;
                      }
                    }
                    v71 = (int)(uintptr_t)(v49);
                    glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v174);
                    v6 = v71;
                  }
                }
              }
              v108 = (void *)(v164 - 12);
              if ( (uint32_t *)(v164 - 12) != dword_213B808
                && __sync_fetch_and_add((volatile int32_t *)(v164 - 4), 0xFFFFFFFF) <= 0 )
              {
                v81 = v6;
                g4_std::string::Rep::M_destroy(v108);
                v6 = v81;
              }
              v109 = (void *)(v148 - 12);
              if ( (uint32_t *)(v148 - 12) != dword_213B808
                && __sync_fetch_and_add((volatile int32_t *)(v148 - 4), 0xFFFFFFFF) <= 0 )
              {
                v82 = v6;
                g4_std::string::Rep::M_destroy(v109);
                v6 = v82;
              }
              v23 = self;
              if ( v6 != 0 )
                goto LABEL_105;
              if ( *((uint8_t *)self + 66) == 0 || *((int *)self + 15) > 0 )
              {
                g4_std::string::construct_from_cstr((int)(uintptr_t)(&v150), "promo_amount", (int)(uintptr_t)(&v118) + 2);
                v151 = (char *)self + 68;
                g4_std::string::construct_copy(&v166, &v150);
                v167 = v151;
                v25 = glwebtools::JsonReader::IsValid(a3);
                v6 = 0;
                if ( v25 != 0 )
                {
                  v50 = glwebtools::JsonReader::isObject(a3);
                  v6 = 0;
                  if ( v50 != 0 )
                  {
                    v51 = glwebtools::Json::Value::isMember(a3, (char **)&v166);
                    v6 = 0;
                    if ( v51 )
                    {
                      v52 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(
                                                               a3,
                                                               (const char **)&v166);
                      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v174, v52);
                      v115 = v167;
                      v53 = glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v174);
                      v54 = nullptr;
                      if ( v53 != 0 )
                      {
                        v89 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::JsonReader::Self *)v174, &v121);
                        v65 = glwebtools::IsOperationSuccess(v89);
                        v54 = nullptr;
                        if ( v65 )
                        {
                          *(uint32_t *)v115 = v121;
                          v115[6] = 1;
                        }
                        else
                        {
                          v54 = v89;
                        }
                      }
                      v72 = (int)(uintptr_t)(v54);
                      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v174);
                      v6 = v72;
                    }
                  }
                }
                v110 = (void *)(v166 - 12);
                if ( (uint32_t *)(v166 - 12) != dword_213B808
                  && __sync_fetch_and_add((volatile int32_t *)(v166 - 4), 0xFFFFFFFF) <= 0 )
                {
                  v84 = v6;
                  g4_std::string::Rep::M_destroy(v110);
                  v6 = v84;
                }
                v111 = (void *)(v150 - 12);
                if ( (uint32_t *)(v150 - 12) != dword_213B808
                  && __sync_fetch_and_add((volatile int32_t *)(v150 - 4), 0xFFFFFFFF) <= 0 )
                {
                  v83 = v6;
                  g4_std::string::Rep::M_destroy(v111);
                  v6 = v83;
                }
                if ( v6 == 0 )
                {
                  if ( *((uint8_t *)self + 74) != 0 )
                  {
                    v7 = -2147483646;
                    if ( *((int *)self + 17) <= 0 )
                      return v7;
                  }
                  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v152), "type", (int)(uintptr_t)(&v118) + 3);
                  v153 = (char *)self + 76;
                  g4_std::string::construct_copy(&v168, &v152);
                  v169 = v153;
                  v112 = -2147483645;
                  if ( (uint8_t)glwebtools::JsonReader::IsValid(a3) != 0
                    && (uint8_t)glwebtools::JsonReader::isObject(a3) != 0 )
                  {
                    v112 = -2147483646;
                    if ( glwebtools::Json::Value::isMember(a3, (char **)&v168) )
                    {
                      v26 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(
                                                               a3,
                                                               (const char **)&v168);
                      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v174, v26);
                      v92 = v169;
                      v120[0] = (int)(uintptr_t)(&dword_213B814);
                      v112 = glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v174, (int)(uintptr_t)(v120));
                      if ( glwebtools::IsOperationSuccess((glwebtools::Self *)v112) )
                      {
                        g4_std::string::assign_str(v92, v120);
                        v112 = 0;
                        v92[6] = 1;
                      }
                      v27 = (void *)(v120[0] - 12);
                      if ( (uint32_t *)(v120[0] - 12) != dword_213B808
                        && __sync_fetch_and_add((volatile int32_t *)(v120[0] - 4), 0xFFFFFFFF) <= 0 )
                      {
                        g4_std::string::Rep::M_destroy(v27);
                      }
                      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v174);
                    }
                  }
                  v28 = (void *)(v168 - 12);
                  if ( (uint32_t *)(v168 - 12) != dword_213B808
                    && __sync_fetch_and_add((volatile int32_t *)(v168 - 4), 0xFFFFFFFF) <= 0 )
                  {
                    g4_std::string::Rep::M_destroy(v28);
                  }
                  v29 = (void *)(v152 - 12);
                  if ( (uint32_t *)(v152 - 12) != dword_213B808
                    && __sync_fetch_and_add((volatile int32_t *)(v152 - 4), 0xFFFFFFFF) <= 0 )
                  {
                    g4_std::string::Rep::M_destroy(v29);
                  }
                  if ( v112 == 0 )
                  {
                    v7 = -2147483646;
                    if ( *((uint8_t *)self + 82) == 0 || *(uint32_t *)(*((uint32_t *)self + 19) - 12) == 0 )
                      return v7;
                    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v154), "virtual_cash_type", (int)(uintptr_t)(&v119));
                    v155 = (char *)self + 84;
                    g4_std::string::construct_copy(&v170, &v154);
                    v171 = v155;
                    if ( (uint8_t)glwebtools::JsonReader::IsValid(a3) != 0
                      && (uint8_t)glwebtools::JsonReader::isObject(a3) != 0
                      && glwebtools::Json::Value::isMember(a3, (char **)&v170) )
                    {
                      v55 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(
                                                               a3,
                                                               (const char **)&v170);
                      glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v174, v55);
                      v91 = v171;
                      if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v174) != 0 )
                      {
                        v120[0] = (int)(uintptr_t)(&dword_213B814);
                        v85 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v174, (int)(uintptr_t)(v120));
                        if ( glwebtools::IsOperationSuccess(v85) )
                        {
                          g4_std::string::assign_str(v91, v120);
                          v91[6] = 1;
                        }
                        else
                        {
                          v112 = (int)(uintptr_t)(v85);
                        }
                        v56 = (void *)(v120[0] - 12);
                        if ( (uint32_t *)(v120[0] - 12) != dword_213B808
                          && __sync_fetch_and_add((volatile int32_t *)(v120[0] - 4), 0xFFFFFFFF) <= 0 )
                        {
                          g4_std::string::Rep::M_destroy(v56);
                        }
                      }
                      glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v174);
                    }
                    v30 = (void *)(v170 - 12);
                    if ( (uint32_t *)(v170 - 12) != dword_213B808
                      && __sync_fetch_and_add((volatile int32_t *)(v170 - 4), 0xFFFFFFFF) <= 0 )
                    {
                      g4_std::string::Rep::M_destroy(v30);
                    }
                    v31 = (void *)(v154 - 12);
                    if ( (uint32_t *)(v154 - 12) != dword_213B808
                      && __sync_fetch_and_add((volatile int32_t *)(v154 - 4), 0xFFFFFFFF) <= 0 )
                    {
                      g4_std::string::Rep::M_destroy(v31);
                    }
                    if ( v112 == 0 )
                    {
                      if ( *((uint8_t *)self + 90) != 0 )
                      {
                        v7 = -2147483646;
                        if ( *(uint32_t *)(*((uint32_t *)self + 21) - 12) == 0 )
                          return v7;
                      }
                      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v156), "locale", (int)(uintptr_t)(&v119) + 1);
                      v157 = (char *)self + 92;
                      g4_std::string::construct_copy(&v172, &v156);
                      v173 = v157;
                      if ( (uint8_t)glwebtools::JsonReader::IsValid(a3) != 0
                        && (uint8_t)glwebtools::JsonReader::isObject(a3) != 0
                        && glwebtools::Json::Value::isMember(a3, (char **)&v172) )
                      {
                        v57 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(
                                                                 a3,
                                                                 (const char **)&v172);
                        glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v174, v57);
                        v90 = v173;
                        if ( (uint8_t)glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v174) != 0 )
                        {
                          v120[0] = (int)(uintptr_t)(&dword_213B814);
                          v86 = (glwebtools::Self *)glwebtools::JsonReader::read((glwebtools::Json::Value::Self *)v174, (int)(uintptr_t)(v120));
                          if ( glwebtools::IsOperationSuccess(v86) )
                          {
                            g4_std::string::assign_str(v90, v120);
                            v90[6] = 1;
                          }
                          else
                          {
                            v112 = (int)(uintptr_t)(v86);
                          }
                          v58 = (void *)(v120[0] - 12);
                          if ( (uint32_t *)(v120[0] - 12) != dword_213B808
                            && __sync_fetch_and_add((volatile int32_t *)(v120[0] - 4), 0xFFFFFFFF) <= 0 )
                          {
                            g4_std::string::Rep::M_destroy(v58);
                          }
                        }
                        glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v174);
                      }
                      v32 = (void *)(v172 - 12);
                      if ( (uint32_t *)(v172 - 12) != dword_213B808
                        && __sync_fetch_and_add((volatile int32_t *)(v172 - 4), 0xFFFFFFFF) <= 0 )
                      {
                        g4_std::string::Rep::M_destroy(v32);
                      }
                      v33 = (void *)(v156 - 12);
                      if ( (uint32_t *)(v156 - 12) != dword_213B808
                        && __sync_fetch_and_add((volatile int32_t *)(v156 - 4), 0xFFFFFFFF) <= 0 )
                      {
                        g4_std::string::Rep::M_destroy(v33);
                      }
                      if ( v112 == 0 )
                      {
                        if ( *((uint8_t *)self + 98) == 0
                          || (v7 = -2147483646, *(uint32_t *)(*((uint32_t *)self + 23) - 12) != 0) )
                        {
                          g4_std::string::construct_from_cstr((int)(uintptr_t)(&v158), "billing_methods", (int)(uintptr_t)(&v119) + 2);
                          v159 = (char *)self + 100;
                          g4_std::string::construct_copy(&v162, &v158);
                          v163 = v159;
                          v34 = glwebtools::JsonReader::IsValid(a3);
                          v7 = -2147483645;
                          if ( v34 != 0 )
                          {
                            v59 = glwebtools::JsonReader::isObject(a3);
                            v7 = -2147483645;
                            if ( v59 != 0 )
                            {
                              v60 = glwebtools::Json::Value::isMember(a3, (char **)&v162);
                              v7 = -2147483646;
                              if ( v60 )
                              {
                                v61 = (const glwebtools::Json::Value::Self *)glwebtools::Json::Value::opIndex(
                                                                         a3,
                                                                         (const char **)&v162);
                                glwebtools::JsonReader::Construct((glwebtools::JsonReader::Self *)v174, v61);
                                v87 = (int (***)(uint32_t, int *))v163;
                                v62 = glwebtools::JsonReader::IsValid((glwebtools::JsonReader::Self *)v174);
                                v63 = -2147483645;
                                if ( v62 != 0 )
                                  v63 = (**v87)((uint32_t)(uintptr_t)(v87), v174);
                                v73 = v63;
                                glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v174);
                                v7 = v73;
                              }
                            }
                          }
                          v94 = (void *)(v162 - 12);
                          if ( (uint32_t *)(v162 - 12) != dword_213B808
                            && __sync_fetch_and_add((volatile int32_t *)(v162 - 4), 0xFFFFFFFF) <= 0 )
                          {
                            v80 = v7;
                            g4_std::string::Rep::M_destroy(v94);
                            v7 = v80;
                          }
                          v95 = (void *)(v158 - 12);
                          if ( (uint32_t *)(v158 - 12) != dword_213B808
                            && __sync_fetch_and_add((volatile int32_t *)(v158 - 4), 0xFFFFFFFF) <= 0 )
                          {
                            v79 = v7;
                            g4_std::string::Rep::M_destroy(v95);
                            v7 = v79;
                          }
                          if ( v7 != 0 )
                            goto LABEL_101;
                          v35 = iap::BillingMethodArray::Size((iap::StoreItemLegacy::Self *)((char *)self + 100));
                          v7 = -2147483646;
                          if ( v35 != 0 )
                          {
                            v175[0] = "title";
                            v175[1] = "id";
                            v175[2] = "description";
                            v175[3] = "preview";
                            v175[4] = "amount";
                            v175[5] = "base_amount";
                            v175[6] = "promo_amount";
                            v175[7] = "type";
                            v175[8] = "virtual_cash_type";
                            v175[9] = "locale";
                            v175[10] = "billing_methods";
                            v175[11] = "tracking_uid";
                            v175[12] = "offline_items_bonus";
                            v7 = glwebtools::JsonReader::exclude(
                                   a1,
                                   a3,
                                   v175,
                                   v175 + 13,
                                   (iap::StoreItemLegacy::Self *)((char *)self + 116));
                            if ( v7 != 0 )
                            {
LABEL_101:
                              v68 = v7;
                              iap::StoreItemLegacy::Clear(self);
                              return v68;
                            }
                          }
                        }
                        return v7;
                      }
                    }
                  }
                  iap::StoreItemLegacy::Clear(self);
                  return v112;
                }
                goto LABEL_104;
              }
            }
            return -2147483646;
          }
LABEL_105:
          v69 = v6;
          iap::StoreItemLegacy::Clear(v23);
          return v69;
        }
      }
    }
  }
  iap::StoreItemLegacy::Clear(self);
  return v102;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::opEq  (binary VA: 0x150da30)
// Original: iap::StoreItemLegacy::operator==
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::opEq(iap::StoreItemLegacy::Self *self, char *a2)
{
  int v2;
  int v3;
  const void *s1;
  int v6;
  uint16_t s2[3];

  v2 = 0;
  if ( a2 != nullptr )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&s2[1]), a2, (int)(uintptr_t)(s2));
    v3 = *(uint32_t *)&s2[1];
    s1 = *((const void **)self + 3);
    if ( *((uint32_t *)s1 - 3) == *(uint32_t *)(*(uint32_t *)&s2[1] - 12) )
    {
      v6 = memcmp(s1, *(const void **)&s2[1], *((uint32_t *)s1 - 3));
      LOBYTE(v6) = v6 == 0;
      v2 = v6;
    }
    if ( (uint32_t *)(v3 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy((void *)(v3 - 12));
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::Print  (binary VA: 0x150dae0)
// Original: iap::StoreItemLegacy::Print
// ----------------------------------------------------------------------------
unsigned int iap::StoreItemLegacy::Print(iap::StoreItemLegacy::Self *self)
{
  return (unsigned int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_150dae0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::ToJsonString  (binary VA: 0x150db80)
// Original: iap::StoreItemLegacy::ToJsonString
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::ToJsonString(int a1, int a2)
{
  void *v2;
  int v4;
  alignas(8) uint8_t v5[20];

  glwebtools::JsonWriter::Construct((glwebtools::JsonWriter::Self *)v5);
  G4_VCALL<void>(a1, 4, v5);
  glwebtools::JsonWriter::ToString((glwebtools::JsonWriter::Self *)&v4, (glwebtools::JsonWriter::Self *)v5);
  g4_std::string::assign_str(a2, &v4);
  v2 = (void *)(v4 - 12);
  if ( (uint32_t *)(v4 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  glwebtools::Json::Value::Destroy((glwebtools::Json::Value::Self *)v5);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::GetName  (binary VA: 0x150dc30)
// Original: iap::StoreItemLegacy::GetName
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::GetName(iap::StoreItemLegacy::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 10) != 0 )
  {
    result = *((uint32_t *)self + 1);
    if ( *(uint32_t *)(result - 12) == 0 )
      return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::GetUid  (binary VA: 0x150dc50)
// Original: iap::StoreItemLegacy::GetUid
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::GetUid(iap::StoreItemLegacy::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 18) != 0 )
  {
    result = *((uint32_t *)self + 3);
    if ( *(uint32_t *)(result - 12) == 0 )
      return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::GetDescription  (binary VA: 0x150dc70)
// Original: iap::StoreItemLegacy::GetDescription
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::GetDescription(iap::StoreItemLegacy::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 26) != 0 )
  {
    result = *((uint32_t *)self + 5);
    if ( *(uint32_t *)(result - 12) == 0 )
      return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::GetPreviewPath  (binary VA: 0x150dc90)
// Original: iap::StoreItemLegacy::GetPreviewPath
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::GetPreviewPath(iap::StoreItemLegacy::Self *self)
{
  int result;

  result = *((uint32_t *)self + 7);
  if ( *((uint8_t *)self + 34) != 0 && *(uint32_t *)(result - 12) == 0 )
    return 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::GetTrackingUID  (binary VA: 0x150dcb0)
// Original: iap::StoreItemLegacy::GetTrackingUID
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::GetTrackingUID(iap::StoreItemLegacy::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 42) != 0 )
  {
    result = *((uint32_t *)self + 9);
    if ( *(uint32_t *)(result - 12) == 0 )
      return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::GetOfflineItemsBonus  (binary VA: 0x150dcd0)
// Original: iap::StoreItemLegacy::GetOfflineItemsBonus
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::GetOfflineItemsBonus(iap::StoreItemLegacy::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 50) != 0 && *((int *)self + 11) > 0 )
    return *((uint32_t *)self + 11);
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::GetPrice  (binary VA: 0x150dcf0)
// Original: iap::StoreItemLegacy::GetPrice
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::GetPrice(iap::StoreItemLegacy::Self *self)
{
  iap::BillingMethod::Self *v1;

  v1 = (iap::BillingMethod::Self *)iap::BillingMethodArray::opIndex((iap::StoreItemLegacy::Self *)((char *)self + 100), 0);
  return iap::BillingMethod::GetDisplayPrice(v1);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::GetRegularPrice  (binary VA: 0x150dd30)
// Original: iap::StoreItemLegacy::GetRegularPrice
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::GetRegularPrice(iap::StoreItemLegacy::Self *self)
{
  iap::BillingMethod::Self *v1;

  v1 = (iap::BillingMethod::Self *)iap::BillingMethodArray::opIndex((iap::StoreItemLegacy::Self *)((char *)self + 100), 0);
  return iap::BillingMethod::GetReplacedDisplayPrice(v1);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::HasPricePromotion  (binary VA: 0x150dd70)
// Original: iap::StoreItemLegacy::HasPricePromotion
// ----------------------------------------------------------------------------
bool iap::StoreItemLegacy::HasPricePromotion(iap::StoreItemLegacy::Self *self)
{
  iap::BillingMethod::Self *v1;

  v1 = (iap::BillingMethod::Self *)iap::BillingMethodArray::opIndex((iap::StoreItemLegacy::Self *)((char *)self + 100), 0);
  return iap::BillingMethod::HasPricePromotion(v1);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::GetReductionPercent  (binary VA: 0x150ddb0)
// Original: iap::StoreItemLegacy::GetReductionPercent
// ----------------------------------------------------------------------------
long double iap::StoreItemLegacy::GetReductionPercent(iap::StoreItemLegacy::Self *self)
{
  iap::BillingMethod::Self *v1;

  v1 = (iap::BillingMethod::Self *)iap::BillingMethodArray::opIndex((iap::StoreItemLegacy::Self *)((char *)self + 100), 0);
  return iap::BillingMethod::GetReductionPercent(v1);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::GetAmount  (binary VA: 0x150ddf0)
// Original: iap::StoreItemLegacy::GetAmount
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::GetAmount(iap::StoreItemLegacy::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 58) != 0 && *((int *)self + 13) > 0 )
    return *((uint32_t *)self + 13);
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::HasAmountPromotion  (binary VA: 0x150de10)
// Original: iap::StoreItemLegacy::HasAmountPromotion
// ----------------------------------------------------------------------------
bool iap::StoreItemLegacy::HasAmountPromotion(iap::StoreItemLegacy::Self *self)
{
  bool result;
  int v2;

  result = false;
  if ( *((uint8_t *)self + 74) != 0 )
  {
    v2 = *((uint32_t *)self + 17);
    if ( v2 > 0 )
      return (int32_t)(*((uint32_t *)self + 13)) < v2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::GetBonusAmountPercent  (binary VA: 0x150de30)
// Original: iap::StoreItemLegacy::GetBonusAmountPercent
// ----------------------------------------------------------------------------
long double iap::StoreItemLegacy::GetBonusAmountPercent(iap::StoreItemLegacy::Self *self)
{
  double v1; // xmm0_8

  v1 = 0.0;
  if ( iap::StoreItemLegacy::HasAmountPromotion(self) )
    return (double)((int32_t)(*((uint32_t *)self + 17) - *((uint32_t *)self + 13))) * 100.0 / (double)*((int *)self + 13);
  return v1;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::GetBonusAmount  (binary VA: 0x150de90)
// Original: iap::StoreItemLegacy::GetBonusAmount
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::GetBonusAmount(iap::StoreItemLegacy::Self *self)
{
  bool HasAmountPromotion;
  int v2;

  HasAmountPromotion = iap::StoreItemLegacy::HasAmountPromotion(self);
  v2 = 0;
  if ( HasAmountPromotion )
    return *((uint32_t *)self + 17) - *((uint32_t *)self + 13);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::GetType  (binary VA: 0x150ded0)
// Original: iap::StoreItemLegacy::GetType
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::GetType(iap::StoreItemLegacy::Self *self)
{
  int result;

  result = 0;
  if ( *((uint8_t *)self + 82) != 0 )
  {
    result = *((uint32_t *)self + 19);
    if ( *(uint32_t *)(result - 12) == 0 )
      return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::GetSubType  (binary VA: 0x150def0)
// Original: iap::StoreItemLegacy::GetSubType
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::GetSubType(iap::StoreItemLegacy::Self *self)
{
  int result;

  result = *((uint32_t *)self + 21);
  if ( *((uint8_t *)self + 90) != 0 && *(uint32_t *)(result - 12) == 0 )
    return 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::GetLocale  (binary VA: 0x150df10)
// Original: iap::StoreItemLegacy::GetLocale
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::GetLocale(iap::StoreItemLegacy::Self *self)
{
  int result;

  result = *((uint32_t *)self + 23);
  if ( *((uint8_t *)self + 98) != 0 && *(uint32_t *)(result - 12) == 0 )
    return 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::GetBillingMethodCount  (binary VA: 0x150df30)
// Original: iap::StoreItemLegacy::GetBillingMethodCount
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::GetBillingMethodCount(iap::StoreItemLegacy::Self *self)
{
  return iap::BillingMethodArray::Size((iap::StoreItemLegacy::Self *)((char *)self + 100));
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::GetBillingMethod  (binary VA: 0x150df60)
// Original: iap::StoreItemLegacy::GetBillingMethod
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::GetBillingMethod(iap::StoreItemLegacy::Self *self, unsigned int a2)
{
  return iap::BillingMethodArray::GetBillingMethod((iap::StoreItemLegacy::Self *)((char *)self + 100), a2);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::GetBillingMethod  (binary VA: 0x150df90)
// Original: iap::StoreItemLegacy::GetBillingMethod
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::GetBillingMethod(iap::StoreItemLegacy::Self *self, char *a2, char *a3)
{
  return iap::BillingMethodArray::GetBillingMethod((iap::StoreItemLegacy::Self *)((char *)self + 100), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::opLt  (binary VA: 0x150dfd0)
// Original: iap::StoreItemLegacy::operator<
// ----------------------------------------------------------------------------
char iap::StoreItemLegacy::opLt(iap::StoreItemLegacy::Self *self, const iap::StoreItemLegacy::Self *a2)
{
  const char *s2;
  const char *s1;
  unsigned int v4;
  int v5;
  const char *SubType;
  int v7;
  const char *v8;
  int v9;

  s2 = (const char *)iap::StoreItemLegacy::GetType((iap::StoreItemLegacy::Self *)(a2));
  s1 = (const char *)iap::StoreItemLegacy::GetType(self);
  v4 = strcmp(s1, s2);
  if ( v4 != 0 )
    return v4 >> 31;
  SubType = (const char *)&unk_1B15112;
  if ( iap::StoreItemLegacy::GetSubType(self) != 0 )
    SubType = (const char *)iap::StoreItemLegacy::GetSubType(self);
  v7 = iap::StoreItemLegacy::GetSubType((iap::StoreItemLegacy::Self *)(a2));
  v8 = (const char *)&unk_1B15112;
  if ( v7 != 0 )
    v8 = (const char *)iap::StoreItemLegacy::GetSubType((iap::StoreItemLegacy::Self *)(a2));
  v4 = strcmp(SubType, v8);
  if ( v4 != 0 )
  {
    return v4 >> 31;
  }
  else
  {
    if ( iap::StoreItemLegacy::HasAmountPromotion(self) )
      v9 = *((uint32_t *)self + 17);
    else
      v9 = *((uint32_t *)self + 13);
    if ( iap::StoreItemLegacy::HasAmountPromotion((iap::StoreItemLegacy::Self *)(a2)) )
      v5 = *((uint32_t *)a2 + 17);
    else
      v5 = *((uint32_t *)a2 + 13);
    LOBYTE(v5) = v9 < v5;
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::GetExtendedField  (binary VA: 0x150e0f0)
// Original: iap::StoreItemLegacy::GetExtendedField
// ----------------------------------------------------------------------------
iap::StoreItemLegacy::Self * iap::StoreItemLegacy::GetExtendedField(iap::StoreItemLegacy::Self *self, const char *a2, char *a3)
{
  return (iap::StoreItemLegacy::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_150e0f0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::setIconSavePath  (binary VA: 0x150e1a0)
// Original: iap::StoreItemLegacy::setIconSavePath
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::setIconSavePath(int a1, int a2)
{
  return (int)(uintptr_t)(g4_std::string::assign_str(a1 + 140, a2));
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::getIconSavePath  (binary VA: 0x150e1d0)
// Original: iap::StoreItemLegacy::getIconSavePath
// ----------------------------------------------------------------------------
int iap::StoreItemLegacy::getIconSavePath(iap::StoreItemLegacy::Self *self)
{
  return *((uint32_t *)self + 35);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::Destroy  (binary VA: 0x150e450)
// Original: iap::StoreItemLegacy::~StoreItemLegacy
// ----------------------------------------------------------------------------
void iap::StoreItemLegacy::Destroy(iap::StoreItemLegacy::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2096148);
  v1 = *((uint32_t *)self + 35);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  g4_std::Rb_tree_glwebtools_CustomAttribu_b8c94c::M_erase(
    (int)(uintptr_t)(self) + 116,
    *((uint32_t **)self + 31));
  iap::BillingMethodArray::Destroy((iap::StoreItemLegacy::Self *)((char *)self + 100));
  v2 = *((uint32_t *)self + 23);
  if ( (uint32_t *)(v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v2 - 12));
  }
  v3 = *((uint32_t *)self + 21);
  if ( (uint32_t *)(v3 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v3 - 12));
  }
  v4 = *((uint32_t *)self + 19);
  if ( (uint32_t *)(v4 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v4 - 12));
  }
  v5 = *((uint32_t *)self + 9);
  if ( (uint32_t *)(v5 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v5 - 12));
  }
  v6 = *((uint32_t *)self + 7);
  if ( (uint32_t *)(v6 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v6 - 12));
  }
  v7 = *((uint32_t *)self + 5);
  if ( (uint32_t *)(v7 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v7 - 12));
  }
  v8 = *((uint32_t *)self + 3);
  if ( (uint32_t *)(v8 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v8 - 12));
  }
  v9 = *((uint32_t *)self + 1);
  if ( (uint32_t *)(v9 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v9 - 12));
  }
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::Destroy_ea150e650  (binary VA: 0x150e650)
// Original: iap::StoreItemLegacy::~StoreItemLegacy
// ----------------------------------------------------------------------------
void iap::StoreItemLegacy::Destroy_ea150e650(iap::StoreItemLegacy::Self *self)
{
  iap::StoreItemLegacy::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::Construct  (binary VA: 0x150ed20)
// Original: iap::StoreItemLegacy::StoreItemLegacy
// ----------------------------------------------------------------------------
iap::StoreItemLegacy::Self * iap::StoreItemLegacy::Construct(iap::StoreItemLegacy::Self *self, const iap::StoreItemLegacy::Self *a2)
{
  char v2;
  char v3;
  char v4;
  char v5;
  char v6;
  char v7;
  char v8;
  int v9;
  int v10;
  int v11;
  int v12;
  uint32_t *v13;
  uint32_t *v14;
  uint32_t *i;
  uint32_t *v16;
  uint32_t *v17;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2096148);
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::assign_str((char *)self + 4, (char *)a2 + 4);
  v2 = *((uint8_t *)a2 + 10);
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 10) = v2;
  g4_std::string::assign_str((char *)self + 12, (char *)a2 + 12);
  v3 = *((uint8_t *)a2 + 18);
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 18) = v3;
  g4_std::string::assign_str((char *)self + 20, (char *)a2 + 20);
  v4 = *((uint8_t *)a2 + 26);
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 26) = v4;
  g4_std::string::assign_str((char *)self + 28, (char *)a2 + 28);
  v5 = *((uint8_t *)a2 + 34);
  *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 34) = v5;
  g4_std::string::assign_str((char *)self + 36, (char *)a2 + 36);
  *((uint8_t *)self + 42) = *((uint8_t *)a2 + 42);
  *((uint32_t *)self + 11) = *((uint32_t *)a2 + 11);
  *((uint8_t *)self + 50) = *((uint8_t *)a2 + 50);
  *((uint32_t *)self + 13) = *((uint32_t *)a2 + 13);
  *((uint8_t *)self + 58) = *((uint8_t *)a2 + 58);
  *((uint32_t *)self + 15) = *((uint32_t *)a2 + 15);
  *((uint8_t *)self + 66) = *((uint8_t *)a2 + 66);
  *((uint32_t *)self + 17) = *((uint32_t *)a2 + 17);
  v6 = *((uint8_t *)a2 + 74);
  *((uint32_t *)self + 19) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 74) = v6;
  g4_std::string::assign_str((char *)self + 76, (char *)a2 + 76);
  v7 = *((uint8_t *)a2 + 82);
  *((uint32_t *)self + 21) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 82) = v7;
  g4_std::string::assign_str((char *)self + 84, (char *)a2 + 84);
  v8 = *((uint8_t *)a2 + 90);
  *((uint32_t *)self + 23) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 90) = v8;
  g4_std::string::assign_str((char *)self + 92, (char *)a2 + 92);
  v22 = 0;
  *((uint8_t *)self + 98) = *((uint8_t *)a2 + 98);
  *((uint32_t *)self + 25) = (uint32_t)(uintptr_t)(&off_2096068);
  v9 = 0;
  v10 = ((int32_t)(*((uint32_t *)a2 + 27) - *((uint32_t *)a2 + 26))) >> 2;
  *((uint32_t *)self + 26) = 0;
  *((uint32_t *)self + 27) = 0;
  *((uint32_t *)self + 28) = 0;
  if ( 1749801491 * v10 != 0 )
  {
    v9 = 4 * v10;
    v22 = sub_4EBE70(4 * v10, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
  }
  *((uint32_t *)self + 27) = v22;
  *((uint32_t *)self + 28) = v22 + v9;
  *((uint32_t *)self + 26) = v22;
  v11 = v22;
  v23 = *((uint32_t *)a2 + 27);
  if ( v23 != *((uint32_t *)a2 + 26) )
  {
    v19 = *((uint32_t *)a2 + 26);
    do
    {
      if ( v11 != 0 )
      {
        v20 = v11 - v22;
        *(uint32_t *)v11 = ((uint32_t)(uintptr_t)&off_2096048);
        *(uint32_t *)(v11 + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
        g4_std::string::assign_str(v11 + 4, v19 + 4);
        *(uint8_t *)(v20 + v22 + 4 + 6) = *(uint8_t *)(v19 + 10);
        *(uint32_t *)(v11 + 12) = (uint32_t)(uintptr_t)(&dword_213B814);
        g4_std::string::assign_str(v11 + 12, v19 + 12);
        *(uint8_t *)(v20 + v22 + 12 + 6) = *(uint8_t *)(v19 + 18);
        *(uint32_t *)(v11 + 20) = (uint32_t)(uintptr_t)(&dword_213B814);
        g4_std::string::assign_str(v11 + 20, v19 + 20);
        *(uint8_t *)(v20 + v22 + 20 + 6) = *(uint8_t *)(v19 + 26);
        *(uint32_t *)(v11 + 28) = (uint32_t)(uintptr_t)(&dword_213B814);
        g4_std::string::assign_str(v11 + 28, v19 + 28);
        *(uint8_t *)(v20 + v22 + 28 + 6) = *(uint8_t *)(v19 + 34);
        *(uint64_t *)(v11 + 36) = *(uint64_t *)(v19 + 36);
        *(uint8_t *)(v22 + v20 + 46) = *(uint8_t *)(v19 + 46);
        *(uint32_t *)(v11 + 48) = (uint32_t)(uintptr_t)(&dword_213B814);
        g4_std::string::assign_str(v11 + 48, v19 + 48);
        *(uint8_t *)(v20 + v22 + 48 + 6) = *(uint8_t *)(v19 + 54);
        *(uint64_t *)(v11 + 56) = *(uint64_t *)(v19 + 56);
        *(uint8_t *)(v22 + v20 + 66) = *(uint8_t *)(v19 + 66);
        *(uint32_t *)(v11 + 68) = (uint32_t)(uintptr_t)(&dword_213B814);
        g4_std::string::assign_str(v11 + 68, v19 + 68);
        *(uint8_t *)(v20 + v22 + 68 + 6) = *(uint8_t *)(v19 + 74);
        g4_std::string::construct_copy(v11 + 76, v19 + 76);
        g4_std::string::construct_copy(v11 + 80, v19 + 80);
        v21 = v22 + 84;
        v12 = v22 + 84;
        *(uint32_t *)(v20 + v21 + 4) = 0;
        *(uint32_t *)(v20 + v21 + 8) = 0;
        *(uint32_t *)(v20 + v21 + 20) = 0;
        *(uint32_t *)(v20 + v12 + 12) = v11 + 88;
        *(uint32_t *)(v20 + v12 + 16) = v11 + 88;
        v13 = *(uint32_t **)(v19 + 92);
        if ( v13 != nullptr )
        {
          v14 = g4_std::Rb_tree_glwebtools_CustomAttribu_b8c94c::M_copy(
                  v11 + 84,
                  v13,
                  v11 + 88);
          *(uint32_t *)(v11 + 92) = (uint32_t)(uintptr_t)(v14);
          for ( i = v14; i[2] != 0; i = (uint32_t *)i[2] )
            ;
          *(uint32_t *)(v11 + 96) = (uint32_t)(uintptr_t)(i);
          while ( v14[3] != 0 )
            v14 = (uint32_t *)v14[3];
          *(uint32_t *)(v11 + 100) = (uint32_t)(uintptr_t)(v14);
          *(uint32_t *)(v20 + v21 + 20) = *(uint32_t *)(v19 + 104);
        }
      }
      v19 += 108;
      v11 += 108;
    }
    while ( v23 != v19 );
  }
  *((uint32_t *)self + 27) = v11;
  *((uint32_t *)self + 30) = 0;
  *((uint32_t *)self + 31) = 0;
  *((uint32_t *)self + 34) = 0;
  *((uint32_t *)self + 32) = (uint32_t)(uintptr_t)((char *)self + 120);
  *((uint32_t *)self + 33) = (uint32_t)(uintptr_t)((char *)self + 120);
  if ( *((uint32_t *)a2 + 31) != 0 )
  {
    v16 = g4_std::Rb_tree_glwebtools_CustomAttribu_b8c94c::M_copy(
            (int)(uintptr_t)(self) + 116,
            *((uint32_t **)a2 + 31),
            (int)(uintptr_t)(self) + 120);
    v17 = v16;
    *((uint32_t *)self + 31) = (uint32_t)(uintptr_t)(v16);
    while ( v17[2] != 0 )
      v17 = (uint32_t *)v17[2];
    *((uint32_t *)self + 32) = (uint32_t)(uintptr_t)(v17);
    while ( v16[3] != 0 )
      v16 = (uint32_t *)v16[3];
    *((uint32_t *)self + 33) = (uint32_t)(uintptr_t)(v16);
    *((uint32_t *)self + 34) = *((uint32_t *)a2 + 34);
  }
  return (iap::StoreItemLegacy::Self *)g4_std::string::construct_copy((char *)self + 140, (char *)a2 + 140);
}

// ----------------------------------------------------------------------------
// Function: iap::StoreItemLegacy::opAssign  (binary VA: 0x150f2c0)
// Original: iap::StoreItemLegacy::operator=
// ----------------------------------------------------------------------------
iap::StoreItemLegacy::Self * iap::StoreItemLegacy::opAssign(iap::StoreItemLegacy::Self *self, const iap::StoreItemLegacy::Self *a2)
{
  int v2;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  uint32_t *i;
  int *v8;
  int *v9;
  int v10;
  int v11;
  iap::StoreItemLegacy::Self *v12;
  uint32_t *v13;
  uint32_t *v14;
  int v16;
  int v17;
  int v18;
  uint32_t *v19;
  uint32_t *m;
  char *v21;
  int v22;
  unsigned int v23;
  int v24;
  int v25;
  uint32_t *v26;
  uint32_t *j;
  char *v28;
  uint32_t *v29;
  uint32_t *v30;
  uint32_t *k;
  size_t v32;
  size_t v33;
  int v34;
  int v35;
  int v36;
  unsigned int v37;
  char *v38;
  int v39;
  int v40;
  int v41;
  int v42;
  uint32_t *v43;
  int v44;
  char *v45;
  size_t v46;
  size_t v47;
  size_t v48;
  int v49;
  int v50;

  g4_std::string::assign_str((char *)self + 4, (char *)a2 + 4);
  *((uint8_t *)self + 10) = *((uint8_t *)a2 + 10);
  g4_std::string::assign_str((char *)self + 12, (char *)a2 + 12);
  *((uint8_t *)self + 18) = *((uint8_t *)a2 + 18);
  g4_std::string::assign_str((char *)self + 20, (char *)a2 + 20);
  *((uint8_t *)self + 26) = *((uint8_t *)a2 + 26);
  g4_std::string::assign_str((char *)self + 28, (char *)a2 + 28);
  *((uint8_t *)self + 34) = *((uint8_t *)a2 + 34);
  g4_std::string::assign_str((char *)self + 36, (char *)a2 + 36);
  *((uint8_t *)self + 42) = *((uint8_t *)a2 + 42);
  *((uint32_t *)self + 11) = *((uint32_t *)a2 + 11);
  *((uint8_t *)self + 50) = *((uint8_t *)a2 + 50);
  *((uint32_t *)self + 13) = *((uint32_t *)a2 + 13);
  *((uint8_t *)self + 58) = *((uint8_t *)a2 + 58);
  *((uint32_t *)self + 15) = *((uint32_t *)a2 + 15);
  *((uint8_t *)self + 66) = *((uint8_t *)a2 + 66);
  *((uint32_t *)self + 17) = *((uint32_t *)a2 + 17);
  *((uint8_t *)self + 74) = *((uint8_t *)a2 + 74);
  g4_std::string::assign_str((char *)self + 76, (char *)a2 + 76);
  *((uint8_t *)self + 82) = *((uint8_t *)a2 + 82);
  g4_std::string::assign_str((char *)self + 84, (char *)a2 + 84);
  *((uint8_t *)self + 90) = *((uint8_t *)a2 + 90);
  g4_std::string::assign_str((char *)self + 92, (char *)a2 + 92);
  *((uint8_t *)self + 98) = *((uint8_t *)a2 + 98);
  if ( a2 != self )
  {
    v41 = *((uint32_t *)a2 + 26);
    v49 = *((uint32_t *)a2 + 27);
    v2 = (v49 - v41) >> 2;
    v38 = *((char **)self + 26);
    v50 = 1749801491 * v2;
    v46 = 1749801491 * v2;
    if ( 1749801491 * v2 > (unsigned int)(1749801491 * (((int32_t)(*((uint32_t *)self + 28) - (int)(uintptr_t)(v38))) >> 2)) )
    {
      v47 = 0;
      v44 = 0;
      if ( v50 != 0 )
      {
        v47 = 4 * v2;
        v44 = sub_4EBE70(4 * v2, 4, (int)(uintptr_t)(&unk_1B15112), (int)(uintptr_t)(&unk_1B15112), 0);
      }
      if ( v41 != v49 )
      {
        v3 = v44;
        v34 = v41;
        do
        {
          if ( v3 != 0 )
          {
            v39 = v3 - v44;
            *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_2096048);
            *(uint32_t *)(v3 + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
            g4_std::string::assign_str(v3 + 4, v34 + 4);
            *(uint8_t *)(v39 + v44 + 4 + 6) = *(uint8_t *)(v34 + 10);
            *(uint32_t *)(v3 + 12) = (uint32_t)(uintptr_t)(&dword_213B814);
            g4_std::string::assign_str(v3 + 12, v34 + 12);
            *(uint8_t *)(v39 + v44 + 12 + 6) = *(uint8_t *)(v34 + 18);
            *(uint32_t *)(v3 + 20) = (uint32_t)(uintptr_t)(&dword_213B814);
            g4_std::string::assign_str(v3 + 20, v34 + 20);
            *(uint8_t *)(v39 + v44 + 20 + 6) = *(uint8_t *)(v34 + 26);
            *(uint32_t *)(v3 + 28) = (uint32_t)(uintptr_t)(&dword_213B814);
            g4_std::string::assign_str(v3 + 28, v34 + 28);
            *(uint8_t *)(v39 + v44 + 28 + 6) = *(uint8_t *)(v34 + 34);
            *(uint64_t *)(v3 + 36) = *(uint64_t *)(v34 + 36);
            *(uint8_t *)(v44 + v39 + 46) = *(uint8_t *)(v34 + 46);
            *(uint32_t *)(v3 + 48) = (uint32_t)(uintptr_t)(&dword_213B814);
            g4_std::string::assign_str(v3 + 48, v34 + 48);
            *(uint8_t *)(v39 + v44 + 48 + 6) = *(uint8_t *)(v34 + 54);
            *(uint64_t *)(v3 + 56) = *(uint64_t *)(v34 + 56);
            *(uint8_t *)(v44 + v39 + 66) = *(uint8_t *)(v34 + 66);
            *(uint32_t *)(v3 + 68) = (uint32_t)(uintptr_t)(&dword_213B814);
            g4_std::string::assign_str(v3 + 68, v34 + 68);
            *(uint8_t *)(v39 + v44 + 68 + 6) = *(uint8_t *)(v34 + 74);
            g4_std::string::construct_copy(v3 + 76, v34 + 76);
            g4_std::string::construct_copy(v3 + 80, v34 + 80);
            v42 = v44 + 84;
            v4 = v44 + 84;
            *(uint32_t *)(v39 + v42 + 4) = 0;
            *(uint32_t *)(v39 + v42 + 8) = 0;
            *(uint32_t *)(v39 + v42 + 20) = 0;
            *(uint32_t *)(v39 + v4 + 12) = v3 + 88;
            *(uint32_t *)(v39 + v4 + 16) = v3 + 88;
            v5 = *(uint32_t **)(v34 + 92);
            if ( v5 != nullptr )
            {
              v6 = g4_std::Rb_tree_glwebtools_CustomAttribu_b8c94c::M_copy(
                     v3 + 84,
                     v5,
                     v3 + 88);
              *(uint32_t *)(v3 + 92) = (uint32_t)(uintptr_t)(v6);
              for ( i = v6; i[2] != 0; i = (uint32_t *)i[2] )
                ;
              *(uint32_t *)(v3 + 96) = (uint32_t)(uintptr_t)(i);
              while ( v6[3] != 0 )
                v6 = (uint32_t *)v6[3];
              *(uint32_t *)(v3 + 100) = (uint32_t)(uintptr_t)(v6);
              *(uint32_t *)(v39 + v42 + 20) = *(uint32_t *)(v34 + 104);
            }
          }
          v34 += 108;
          v3 += 108;
        }
        while ( v49 != v34 );
      }
      v8 = *((int **)self + 27);
      v9 = *((int **)self + 26);
      if ( v8 != v9 )
      {
        do
        {
          v10 = *v9;
          v32 = (size_t)v9;
          v9 += 27;
          (*(void (**)(size_t))(v10 + 16))(v32);
        }
        while ( v8 != v9 );
        v9 = *((int **)self + 26);
      }
      if ( v9 != nullptr )
        sub_4EBEE0((int)(uintptr_t)(v9));
      *((uint32_t *)self + 26) = v44;
      v11 = v44 + v47;
      v12 = self;
      *((uint32_t *)self + 28) = v44 + v47;
      goto LABEL_23;
    }
    v45 = *((char **)self + 27);
    v16 = (v45 - v38) >> 2;
    if ( v50 > (unsigned int)(1749801491 * v16) )
    {
      v23 = v41 + 4 * v16;
      v48 = 1749801491 * v16;
      if ( 1749801491 * v16 > 0 )
      {
        v24 = *((uint32_t *)self + 26);
        v25 = *((uint32_t *)a2 + 26);
        do
        {
          g4_std::string::assign_str(v24 + 4, v25 + 4);
          v36 = v24 - (uint32_t)(uintptr_t)(v38);
          *(uint8_t *)(v24 + 10) = *(uint8_t *)(v25 + 10);
          g4_std::string::assign_str(v24 + 12, v25 + 12);
          v38[v36 + 18] = *(uint8_t *)(v25 + 18);
          g4_std::string::assign_str(v24 + 20, v25 + 20);
          v38[v36 + 26] = *(uint8_t *)(v25 + 26);
          g4_std::string::assign_str(v24 + 28, v25 + 28);
          v38[v36 + 34] = *(uint8_t *)(v25 + 34);
          *(uint64_t *)(v24 + 36) = *(uint64_t *)(v25 + 36);
          v38[v36 + 46] = *(uint8_t *)(v25 + 46);
          g4_std::string::assign_str(v24 + 48, v25 + 48);
          v38[v36 + 54] = *(uint8_t *)(v25 + 54);
          *(uint64_t *)(v24 + 56) = *(uint64_t *)(v25 + 56);
          v38[v36 + 66] = *(uint8_t *)(v25 + 66);
          g4_std::string::assign_str(v24 + 68, v25 + 68);
          v38[v36 + 74] = *(uint8_t *)(v25 + 74);
          g4_std::string::assign_str(v24 + 76, v25 + 76);
          g4_std::string::assign_str(v24 + 80, v25 + 80);
          if ( v24 + 84 != v25 + 84 )
          {
            g4_std::Rb_tree_glwebtools_CustomAttribu_b8c94c::M_erase(
              v24 + 84,
              *(uint32_t **)(v24 + 92));
            *(uint32_t *)(v24 + 96) = v24 + 88;
            *(uint32_t *)(v24 + 100) = v24 + 88;
            *(uint32_t *)(v24 + 92) = 0;
            *(uint32_t *)(v24 + 104) = 0;
            if ( *(uint32_t *)(v25 + 92) != 0 )
            {
              v26 = g4_std::Rb_tree_glwebtools_CustomAttribu_b8c94c::M_copy(
                      v24 + 84,
                      *(uint32_t **)(v25 + 92),
                      v24 + 88);
              *(uint32_t *)(v24 + 92) = (uint32_t)(uintptr_t)(v26);
              for ( j = v26; j[2] != 0; j = (uint32_t *)j[2] )
                ;
              *(uint32_t *)(v24 + 96) = (uint32_t)(uintptr_t)(j);
              while ( v26[3] != 0 )
                v26 = (uint32_t *)v26[3];
              *(uint32_t *)(v24 + 100) = (uint32_t)(uintptr_t)(v26);
              *(uint32_t *)(v24 + 104) = *(uint32_t *)(v25 + 104);
            }
          }
          v25 += 108;
          v24 += 108;
          --v48;
        }
        while ( v48 != 0 );
        v45 = *((char **)self + 27);
        v49 = *((uint32_t *)a2 + 27);
        v38 = *((char **)self + 26);
        v23 = *((uint32_t *)a2 + 26) + ((v45 - v38) & 0xFFFFFFFC);
      }
      v37 = v23;
      v28 = v45;
      if ( v49 == v23 )
      {
        v12 = self;
        v11 = (int)(uintptr_t)(&v38[108 * v50]);
        goto LABEL_23;
      }
      do
      {
        if ( v28 != nullptr )
        {
          v40 = v28 - v45;
          *(uint32_t *)v28 = ((uint32_t)(uintptr_t)&off_2096048);
          *((uint32_t *)v28 + 1) = (uint32_t)(uintptr_t)(&dword_213B814);
          g4_std::string::assign_str(v28 + 4, v37 + 4);
          v45[v40 + 10] = *(uint8_t *)(v37 + 10);
          *((uint32_t *)v28 + 3) = (uint32_t)(uintptr_t)(&dword_213B814);
          g4_std::string::assign_str(v28 + 12, v37 + 12);
          v45[v40 + 18] = *(uint8_t *)(v37 + 18);
          *((uint32_t *)v28 + 5) = (uint32_t)(uintptr_t)(&dword_213B814);
          g4_std::string::assign_str(v28 + 20, v37 + 20);
          v45[v40 + 26] = *(uint8_t *)(v37 + 26);
          *((uint32_t *)v28 + 7) = (uint32_t)(uintptr_t)(&dword_213B814);
          g4_std::string::assign_str(v28 + 28, v37 + 28);
          v45[v40 + 34] = *(uint8_t *)(v37 + 34);
          *(uint64_t *)(v28 + 36) = *(uint64_t *)(v37 + 36);
          v45[v40 + 46] = *(uint8_t *)(v37 + 46);
          *((uint32_t *)v28 + 12) = (uint32_t)(uintptr_t)(&dword_213B814);
          g4_std::string::assign_str(v28 + 48, v37 + 48);
          v45[v40 + 54] = *(uint8_t *)(v37 + 54);
          *((uint64_t *)v28 + 7) = *(uint64_t *)(v37 + 56);
          v45[v40 + 66] = *(uint8_t *)(v37 + 66);
          *((uint32_t *)v28 + 17) = (uint32_t)(uintptr_t)(&dword_213B814);
          g4_std::string::assign_str(v28 + 68, v37 + 68);
          v45[v40 + 74] = *(uint8_t *)(v37 + 74);
          g4_std::string::construct_copy(v28 + 76, v37 + 76);
          g4_std::string::construct_copy(v28 + 80, v37 + 80);
          v43 = (uint32_t *)(v45 + 84);
          *(uint32_t *)((char *)v43 + v40 + 4) = 0;
          *(uint32_t *)((char *)v43 + v40 + 8) = 0;
          *(uint32_t *)((char *)v43 + v40 + 20) = 0;
          *(uint32_t *)((char *)v43 + v40 + 12) = (uint32_t)(uintptr_t)(v28 + 88);
          *(uint32_t *)((char *)v43 + v40 + 16) = (uint32_t)(uintptr_t)(v28 + 88);
          v29 = *(uint32_t **)(v37 + 92);
          if ( v29 != nullptr )
          {
            v30 = g4_std::Rb_tree_glwebtools_CustomAttribu_b8c94c::M_copy(
                    (int)(uintptr_t)(v28 + 84),
                    v29,
                    (int)(uintptr_t)(v28 + 88));
            *((uint32_t *)v28 + 23) = (uint32_t)(uintptr_t)(v30);
            for ( k = v30; k[2] != 0; k = (uint32_t *)k[2] )
              ;
            *((uint32_t *)v28 + 24) = (uint32_t)(uintptr_t)(k);
            while ( v30[3] != 0 )
              v30 = (uint32_t *)v30[3];
            *((uint32_t *)v28 + 25) = (uint32_t)(uintptr_t)(v30);
            *(uint32_t *)((char *)v43 + v40 + 20) = *(uint32_t *)(v37 + 104);
          }
        }
        v37 += 108;
        v28 += 108;
      }
      while ( v49 != v37 );
    }
    else
    {
      if ( v50 > 0 )
      {
        v17 = *((uint32_t *)a2 + 26);
        v18 = *((uint32_t *)self + 26);
        do
        {
          g4_std::string::assign_str(v18 + 4, v17 + 4);
          v35 = v18 - (uint32_t)(uintptr_t)(v38);
          *(uint8_t *)(v18 + 10) = *(uint8_t *)(v17 + 10);
          g4_std::string::assign_str(v18 + 12, v17 + 12);
          v38[v35 + 18] = *(uint8_t *)(v17 + 18);
          g4_std::string::assign_str(v18 + 20, v17 + 20);
          v38[v35 + 26] = *(uint8_t *)(v17 + 26);
          g4_std::string::assign_str(v18 + 28, v17 + 28);
          v38[v35 + 34] = *(uint8_t *)(v17 + 34);
          *(uint64_t *)(v18 + 36) = *(uint64_t *)(v17 + 36);
          v38[v35 + 46] = *(uint8_t *)(v17 + 46);
          g4_std::string::assign_str(v18 + 48, v17 + 48);
          v38[v35 + 54] = *(uint8_t *)(v17 + 54);
          *(uint64_t *)(v18 + 56) = *(uint64_t *)(v17 + 56);
          v38[v35 + 66] = *(uint8_t *)(v17 + 66);
          g4_std::string::assign_str(v18 + 68, v17 + 68);
          v38[v35 + 74] = *(uint8_t *)(v17 + 74);
          g4_std::string::assign_str(v18 + 76, v17 + 76);
          g4_std::string::assign_str(v18 + 80, v17 + 80);
          if ( v18 + 84 != v17 + 84 )
          {
            g4_std::Rb_tree_glwebtools_CustomAttribu_b8c94c::M_erase(
              v18 + 84,
              *(uint32_t **)(v18 + 92));
            *(uint32_t *)(v18 + 96) = v18 + 88;
            *(uint32_t *)(v18 + 100) = v18 + 88;
            *(uint32_t *)(v18 + 92) = 0;
            *(uint32_t *)(v18 + 104) = 0;
            if ( *(uint32_t *)(v17 + 92) != 0 )
            {
              v19 = g4_std::Rb_tree_glwebtools_CustomAttribu_b8c94c::M_copy(
                      v18 + 84,
                      *(uint32_t **)(v17 + 92),
                      v18 + 88);
              *(uint32_t *)(v18 + 92) = (uint32_t)(uintptr_t)(v19);
              for ( m = v19; m[2] != 0; m = (uint32_t *)m[2] )
                ;
              *(uint32_t *)(v18 + 96) = (uint32_t)(uintptr_t)(m);
              while ( v19[3] != 0 )
                v19 = (uint32_t *)v19[3];
              *(uint32_t *)(v18 + 100) = (uint32_t)(uintptr_t)(v19);
              *(uint32_t *)(v18 + 104) = *(uint32_t *)(v17 + 104);
            }
          }
          v17 += 108;
          v18 += 108;
          --v46;
        }
        while ( v46 != 0 );
        v38 += 108 * v50;
      }
      if ( v45 != v38 )
      {
        v21 = v38;
        do
        {
          v22 = *(uint32_t *)v21;
          v33 = (size_t)v21;
          v21 += 108;
          (*(void (**)(size_t))(v22 + 16))(v33);
        }
        while ( v45 != v21 );
        v12 = self;
        v11 = *((uint32_t *)self + 26) + 108 * v50;
        goto LABEL_23;
      }
    }
    v12 = self;
    v11 = *((uint32_t *)self + 26) + 108 * v50;
LABEL_23:
    *((uint32_t *)v12 + 27) = v11;
  }
  if ( (char *)self + 116 != (char *)a2 + 116 )
  {
    g4_std::Rb_tree_glwebtools_CustomAttribu_b8c94c::M_erase(
      (int)(uintptr_t)(self) + 116,
      *((uint32_t **)self + 31));
    *((uint32_t *)self + 32) = (uint32_t)(uintptr_t)((char *)self + 120);
    *((uint32_t *)self + 31) = 0;
    *((uint32_t *)self + 33) = (uint32_t)(uintptr_t)((char *)self + 120);
    *((uint32_t *)self + 34) = 0;
    if ( *((uint32_t *)a2 + 31) != 0 )
    {
      v13 = g4_std::Rb_tree_glwebtools_CustomAttribu_b8c94c::M_copy(
              (int)(uintptr_t)(self) + 116,
              *((uint32_t **)a2 + 31),
              (int)(uintptr_t)(self) + 120);
      v14 = v13;
      *((uint32_t *)self + 31) = (uint32_t)(uintptr_t)(v13);
      while ( v14[2] != 0 )
        v14 = (uint32_t *)v14[2];
      *((uint32_t *)self + 32) = (uint32_t)(uintptr_t)(v14);
      while ( v13[3] != 0 )
        v13 = (uint32_t *)v13[3];
      *((uint32_t *)self + 33) = (uint32_t)(uintptr_t)(v13);
      *((uint32_t *)self + 34) = *((uint32_t *)a2 + 34);
    }
  }
  g4_std::string::assign_str((char *)self + 140, (char *)a2 + 140);
  return self;
}


