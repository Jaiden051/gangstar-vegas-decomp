#include "Core/Utils/DecompTypes.h"
#include "Glotv3/Glotv3LegacyDecls.h"
#include "glotv3_EventOfInstallReferral.h"

// ----------------------------------------------------------------------------
// Function: glotv3::EventOfInstallReferral::Destroy  (binary VA: 0x1346fa0)
// Original: glotv3::EventOfInstallReferral::~EventOfInstallReferral
// ----------------------------------------------------------------------------
void glotv3::EventOfInstallReferral::Destroy(glotv3::EventOfInstallReferral::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2093A20);
  glotv3::Event::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventOfInstallReferral::Destroy_ea1347580  (binary VA: 0x1347580)
// Original: glotv3::EventOfInstallReferral::~EventOfInstallReferral
// ----------------------------------------------------------------------------
void glotv3::EventOfInstallReferral::Destroy_ea1347580(glotv3::EventOfInstallReferral::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2093A20);
  glotv3::Event::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventOfInstallReferral::Construct  (binary VA: 0x13486a0)
// Original: glotv3::EventOfInstallReferral::EventOfInstallReferral
// ----------------------------------------------------------------------------
void glotv3::EventOfInstallReferral::Construct(glotv3::EventOfInstallReferral::Self *self)
{
  glotv3::Event::Construct(self, false);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2093A20);
  glotv3::Event::setIsAutomatic(self, true);
  glotv3::Event::setEventType(self, &reinterpret_cast<G4Elf32Sym *>(stru_CAD4)->st_info);
}

// ----------------------------------------------------------------------------
// Function: glotv3::EventOfInstallReferral::SetInstallRefferal  (binary VA: 0x134a670)
// Original: glotv3::EventOfInstallReferral::SetInstallRefferal
// ----------------------------------------------------------------------------
char ** glotv3::EventOfInstallReferral::SetInstallRefferal(glotv3::EventOfInstallReferral::Self *self, std::map<std::string,std::string> *a2)
{
  char *v2;
  size_t v3;
  size_t v4;
  size_t v5;
  int v6;
  int v7;
  size_t v8;
  size_t v9;
  int v10;
  uint8_t **v11;
  char *v12;
  size_t v13;
  size_t v14;
  size_t v15;
  int v16;
  int v17;
  size_t v18;
  size_t v19;
  int v20;
  char *v21;
  size_t v22;
  size_t v23;
  size_t v24;
  int v25;
  int v26;
  size_t v27;
  size_t v28;
  int v29;
  char *v30;
  size_t v31;
  size_t v32;
  size_t v33;
  int v34;
  int v35;
  size_t v36;
  size_t v37;
  int v38;
  uint8_t **v39;
  char *v40;
  size_t v41;
  size_t v42;
  size_t v43;
  int v44;
  int v45;
  size_t v46;
  size_t v47;
  int v48;
  uint32_t *v49;
  char *v50;
  size_t v51;
  size_t v52;
  size_t v53;
  int v54;
  int v55;
  size_t v56;
  size_t v57;
  int v58;
  char *v59;
  size_t v60;
  size_t v61;
  size_t v62;
  int v63;
  int v64;
  size_t v65;
  size_t v66;
  int v67;
  uint8_t **v68;
  char *v69;
  size_t v70;
  size_t v71;
  size_t v72;
  int v73;
  int v74;
  size_t v75;
  size_t v76;
  int v77;
  uint32_t *v78;
  void *v80;
  volatile int32_t *v81;
  uint32_t *v82;
  void *v83;
  volatile int32_t *v84;
  uint32_t *v85;
  void *v86;
  volatile int32_t *v87;
  uint32_t *v88;
  void *v89;
  volatile int32_t *v90;
  uint32_t *v91;
  void *v92;
  volatile int32_t *v93;
  uint32_t *v94;
  void *v95;
  volatile int32_t *v96;
  uint32_t *v97;
  void *v98;
  volatile int32_t *v99;
  uint32_t *v100;
  void *v101;
  volatile int32_t *v102;
  uint32_t *v103;
  struct StringPair {
    volatile int32_t *first;
    int second;
  };
  size_t v104;
  size_t v105;
  size_t v106;
  size_t v107;
  size_t v108;
  size_t v109;
  size_t v110;
  size_t v111;
  char *v112;
  char *v113;
  char *v114;
  char *v115;
  char *v116;
  char *v117;
  char *v118;
  char *v119;
  char *v120;
  uint8_t *v121;
  uint8_t *v122;
  const void *v123;
  const void *v124;
  const void *v125;
  const void *v126;
  const void *v127;
  const void *v128;
  int v129;
  uint32_t *v130;
  uint32_t *v131;
  uint32_t *v132;
  uint32_t *v133;
  uint32_t *v134;
  uint32_t *v135;
  uint32_t *v136;
  uint32_t *v137;
  StringPair pair0;
  StringPair pair1;
  StringPair pair2;
  StringPair pair3;
  StringPair pair4;
  StringPair pair5;
  StringPair pair6;
  StringPair pair7;
  volatile int32_t *&v138 = pair0.first;
  int &v139 = pair0.second;
  volatile int32_t *&v140 = pair1.first;
  int &v141 = pair1.second;
  volatile int32_t *&v142 = pair2.first;
  int &v143 = pair2.second;
  volatile int32_t *&v144 = pair3.first;
  int &v145 = pair3.second;
  volatile int32_t *&v146 = pair4.first;
  int &v147 = pair4.second;
  volatile int32_t *&v148 = pair5.first;
  int &v149 = pair5.second;
  volatile int32_t *&v150 = pair6.first;
  int &v151 = pair6.second;
  volatile int32_t *&v152 = pair7.first;
  int &v153 = pair7.second;

  v112 = (char *)a2 + 4;
  v2 = *((char **)a2 + 2);
  if ( v2 == nullptr )
  {
    v113 = (char *)a2 + 4;
LABEL_149:
    v130 = &dword_213B814;
    g4_std::string::construct_copy(&v138, &glotv3::EventOfInstallReferral::k_KeyUtmSource);
    g4_std::string::construct_copy(&v139, &v130);
    sub_134A180(&v129, a2, (int)(uintptr_t)(v113), (const void **)&pair0);
    v113 = (char *)v129;
    v86 = (void *)(v139 - 12);
    if ( (uint32_t *)(v139 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v139 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v86);
    }
    v87 = v138 - 3;
    if ( v138 - 3 != (volatile int32_t *)(dword_213B808) && __sync_fetch_and_add(v138 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v87);
    v88 = v130 - 3;
    if ( v130 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v130 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v88);
    goto LABEL_16;
  }
  v121 = (uint8_t *)(uintptr_t)(glotv3::EventOfInstallReferral::k_KeyUtmSource);
  v113 = (char *)a2 + 4;
  v3 = *((uint32_t *)glotv3::EventOfInstallReferral::k_KeyUtmSource - 3);
  do
  {
    while ( 1 )
    {
      v4 = *(uint32_t *)(*((uint32_t *)v2 + 4) - 12);
      v5 = v4;
      v104 = v3;
      if ( v3 <= v4 )
        v5 = v3;
      v6 = memcmp(*((const void **)v2 + 4), v121, v5);
      v3 = v104;
      v7 = v4 - v104;
      if ( v6 == 0 )
        v6 = v7;
      if ( v6 < 0 )
        break;
      v113 = v2;
      v2 = *((char **)v2 + 2);
      if ( v2 == nullptr )
        goto LABEL_10;
    }
    v2 = *((char **)v2 + 3);
  }
  while ( v2 != nullptr );
LABEL_10:
  if ( v112 == v113 )
    goto LABEL_149;
  v8 = *(uint32_t *)(*((uint32_t *)v113 + 4) - 12);
  v9 = v8;
  if ( v104 <= v8 )
    v9 = v104;
  v10 = memcmp(v121, *((const void **)v113 + 4), v9);
  if ( v10 == 0 )
    v10 = v104 - v8;
  if ( v10 < 0 )
    goto LABEL_149;
LABEL_16:
  v11 = (uint8_t **)&glotv3::system::ODD_ZERO_STRING;
  if ( *(uint32_t *)(*((uint32_t *)v113 + 5) - 12) == 0 )
    goto LABEL_33;
  v12 = *((char **)a2 + 2);
  if ( v12 != nullptr )
  {
    v122 = (uint8_t *)(uintptr_t)(glotv3::EventOfInstallReferral::k_KeyUtmSource);
    v13 = *((uint32_t *)glotv3::EventOfInstallReferral::k_KeyUtmSource - 3);
    v114 = (char *)a2 + 4;
    do
    {
      while ( 1 )
      {
        v14 = *(uint32_t *)(*((uint32_t *)v12 + 4) - 12);
        v15 = v14;
        v105 = v13;
        if ( v13 <= v14 )
          v15 = v13;
        v16 = memcmp(*((const void **)v12 + 4), v122, v15);
        v13 = v105;
        v17 = v14 - v105;
        if ( v16 == 0 )
          v16 = v17;
        if ( v16 < 0 )
          break;
        v114 = v12;
        v12 = *((char **)v12 + 2);
        if ( v12 == nullptr )
          goto LABEL_26;
      }
      v12 = *((char **)v12 + 3);
    }
    while ( v12 != nullptr );
LABEL_26:
    if ( v112 != v114 )
    {
      v18 = *(uint32_t *)(*((uint32_t *)v114 + 4) - 12);
      v19 = v18;
      if ( v105 <= v18 )
        v19 = v105;
      v20 = memcmp(v122, *((const void **)v114 + 4), v19);
      if ( v20 == 0 )
        v20 = v105 - v18;
      if ( v20 >= 0 )
        goto LABEL_32;
    }
  }
  else
  {
    v114 = (char *)a2 + 4;
  }
  v131 = &dword_213B814;
  g4_std::string::construct_copy(&v140, &glotv3::EventOfInstallReferral::k_KeyUtmSource);
  g4_std::string::construct_copy(&v141, &v131);
  sub_134A180(&v129, a2, (int)(uintptr_t)(v114), (const void **)&pair1);
  v114 = (char *)v129;
  v101 = (void *)(v141 - 12);
  if ( (uint32_t *)(v141 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v141 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v101);
  }
  v102 = v140 - 3;
  if ( v140 - 3 != (volatile int32_t *)(dword_213B808) && __sync_fetch_and_add(v140 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy((void *)v102);
  v103 = v131 - 3;
  if ( v131 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v131 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v103);
LABEL_32:
  v11 = (uint8_t **)(v114 + 20);
LABEL_33:
  glotv3::Event::addKeyPair((int)(uintptr_t)(self), &glotv3::EventOfInstallReferral::k_KeyUtmSource, v11);
  v21 = *((char **)a2 + 2);
  if ( v21 == nullptr )
  {
    v115 = (char *)a2 + 4;
LABEL_161:
    v132 = &dword_213B814;
    g4_std::string::construct_copy(&v142, &glotv3::EventOfInstallReferral::k_KeyUtmMedium);
    g4_std::string::construct_copy(&v143, &v132);
    sub_134A180(&v129, a2, (int)(uintptr_t)(v115), (const void **)&pair2);
    v115 = (char *)v129;
    v92 = (void *)(v143 - 12);
    if ( (uint32_t *)(v143 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v143 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v92);
    }
    v93 = v142 - 3;
    if ( v142 - 3 != (volatile int32_t *)(dword_213B808) && __sync_fetch_and_add(v142 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v93);
    v94 = v132 - 3;
    if ( v132 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v132 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v94);
    goto LABEL_48;
  }
  v123 = (const void *)glotv3::EventOfInstallReferral::k_KeyUtmMedium;
  v115 = (char *)a2 + 4;
  v22 = *(uint32_t *)(glotv3::EventOfInstallReferral::k_KeyUtmMedium - 12);
  do
  {
    while ( 1 )
    {
      v23 = *(uint32_t *)(*((uint32_t *)v21 + 4) - 12);
      v24 = v23;
      v106 = v22;
      if ( v22 <= v23 )
        v24 = v22;
      v25 = memcmp(*((const void **)v21 + 4), v123, v24);
      v22 = v106;
      v26 = v23 - v106;
      if ( v25 == 0 )
        v25 = v26;
      if ( v25 < 0 )
        break;
      v115 = v21;
      v21 = *((char **)v21 + 2);
      if ( v21 == nullptr )
        goto LABEL_42;
    }
    v21 = *((char **)v21 + 3);
  }
  while ( v21 != nullptr );
LABEL_42:
  if ( v112 == v115 )
    goto LABEL_161;
  v27 = *(uint32_t *)(*((uint32_t *)v115 + 4) - 12);
  v28 = v27;
  if ( v106 <= v27 )
    v28 = v106;
  v29 = memcmp(v123, *((const void **)v115 + 4), v28);
  if ( v29 == 0 )
    v29 = v106 - v27;
  if ( v29 < 0 )
    goto LABEL_161;
LABEL_48:
  if ( *(uint32_t *)(*((uint32_t *)v115 + 5) - 12) != 0 )
  {
    v30 = *((char **)a2 + 2);
    if ( v30 != nullptr )
    {
      v124 = (const void *)glotv3::EventOfInstallReferral::k_KeyUtmMedium;
      v31 = *(uint32_t *)(glotv3::EventOfInstallReferral::k_KeyUtmMedium - 12);
      v116 = (char *)a2 + 4;
      do
      {
        while ( 1 )
        {
          v32 = v31;
          v33 = *(uint32_t *)(*((uint32_t *)v30 + 4) - 12);
          v107 = v31;
          if ( v33 <= v31 )
            v32 = *(uint32_t *)(*((uint32_t *)v30 + 4) - 12);
          v34 = memcmp(*((const void **)v30 + 4), v124, v32);
          v31 = v107;
          v35 = v33 - v107;
          if ( v34 == 0 )
            v34 = v35;
          if ( v34 < 0 )
            break;
          v116 = v30;
          v30 = *((char **)v30 + 2);
          if ( v30 == nullptr )
            goto LABEL_58;
        }
        v30 = *((char **)v30 + 3);
      }
      while ( v30 != nullptr );
LABEL_58:
      if ( v112 != v116 )
      {
        v36 = v107;
        v37 = *(uint32_t *)(*((uint32_t *)v116 + 4) - 12);
        if ( v37 <= v107 )
          v36 = *(uint32_t *)(*((uint32_t *)v116 + 4) - 12);
        v38 = memcmp(v124, *((const void **)v116 + 4), v36);
        if ( v38 == 0 )
          v38 = v107 - v37;
        if ( v38 >= 0 )
          goto LABEL_64;
      }
    }
    else
    {
      v116 = (char *)a2 + 4;
    }
    v133 = &dword_213B814;
    g4_std::string::construct_copy(&v144, &glotv3::EventOfInstallReferral::k_KeyUtmMedium);
    g4_std::string::construct_copy(&v145, &v133);
    sub_134A180(&v129, a2, (int)(uintptr_t)(v116), (const void **)&pair3);
    v116 = (char *)v129;
    v98 = (void *)(v145 - 12);
    if ( (uint32_t *)(v145 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v145 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v98);
    }
    v99 = v144 - 3;
    if ( v144 - 3 != (volatile int32_t *)(dword_213B808) && __sync_fetch_and_add(v144 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v99);
    v100 = v133 - 3;
    if ( v133 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v133 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v100);
LABEL_64:
    v39 = (uint8_t **)(v116 + 20);
    goto LABEL_66;
  }
  v39 = (uint8_t **)&glotv3::system::ODD_ZERO_STRING;
LABEL_66:
  glotv3::Event::addKeyPair((int)(uintptr_t)(self), (uint8_t **)&glotv3::EventOfInstallReferral::k_KeyUtmMedium, v39);
  v40 = *((char **)a2 + 2);
  if ( v40 == nullptr )
  {
    v117 = (char *)a2 + 4;
LABEL_137:
    v134 = &dword_213B814;
    g4_std::string::construct_copy(&v146, &glotv3::EventOfInstallReferral::k_KeyUtmTerm);
    g4_std::string::construct_copy(&v147, &v134);
    sub_134A180(&v129, a2, (int)(uintptr_t)(v117), (const void **)&pair4);
    v117 = (char *)v129;
    v80 = (void *)(v147 - 12);
    if ( (uint32_t *)(v147 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v147 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v80);
    }
    v81 = v146 - 3;
    if ( v146 - 3 != (volatile int32_t *)(dword_213B808) && __sync_fetch_and_add(v146 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v81);
    v82 = v134 - 3;
    if ( v134 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v134 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v82);
    goto LABEL_81;
  }
  v125 = (const void *)glotv3::EventOfInstallReferral::k_KeyUtmTerm;
  v117 = (char *)a2 + 4;
  v41 = *(uint32_t *)(glotv3::EventOfInstallReferral::k_KeyUtmTerm - 12);
  do
  {
    while ( 1 )
    {
      v42 = *(uint32_t *)(*((uint32_t *)v40 + 4) - 12);
      v43 = v42;
      v108 = v41;
      if ( v41 <= v42 )
        v43 = v41;
      v44 = memcmp(*((const void **)v40 + 4), v125, v43);
      v41 = v108;
      v45 = v42 - v108;
      if ( v44 == 0 )
        v44 = v45;
      if ( v44 < 0 )
        break;
      v117 = v40;
      v40 = *((char **)v40 + 2);
      if ( v40 == nullptr )
        goto LABEL_75;
    }
    v40 = *((char **)v40 + 3);
  }
  while ( v40 != nullptr );
LABEL_75:
  if ( v112 == v117 )
    goto LABEL_137;
  v46 = *(uint32_t *)(*((uint32_t *)v117 + 4) - 12);
  v47 = v46;
  if ( v108 <= v46 )
    v47 = v108;
  v48 = memcmp(v125, *((const void **)v117 + 4), v47);
  if ( v48 == 0 )
    v48 = v108 - v46;
  if ( v48 < 0 )
    goto LABEL_137;
LABEL_81:
  if ( *(uint32_t *)(*((uint32_t *)v117 + 5) - 12) != 0 )
    v49 = g4_std::map_string_string_7c7b5d::opIndex(a2, (int)(uintptr_t)(&glotv3::EventOfInstallReferral::k_KeyUtmTerm));
  else
    v49 = (uint32_t *)(&glotv3::system::ODD_ZERO_STRING);
  glotv3::Event::addKeyPair((int)(uintptr_t)(self), (uint8_t **)&glotv3::EventOfInstallReferral::k_KeyUtmTerm, (uint8_t **)v49);
  v50 = *((char **)a2 + 2);
  if ( v50 == nullptr )
  {
    v118 = (char *)a2 + 4;
LABEL_143:
    v135 = &dword_213B814;
    g4_std::string::construct_copy(&v148, &glotv3::EventOfInstallReferral::k_KeyUtmContent);
    g4_std::string::construct_copy(&v149, &v135);
    sub_134A180(&v129, a2, (int)(uintptr_t)(v118), (const void **)&pair5);
    v118 = (char *)v129;
    v83 = (void *)(v149 - 12);
    if ( (uint32_t *)(v149 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v149 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v83);
    }
    v84 = v148 - 3;
    if ( v148 - 3 != (volatile int32_t *)(dword_213B808) && __sync_fetch_and_add(v148 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v84);
    v85 = v135 - 3;
    if ( v135 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v135 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v85);
    goto LABEL_98;
  }
  v126 = (const void *)glotv3::EventOfInstallReferral::k_KeyUtmContent;
  v118 = (char *)a2 + 4;
  v51 = *(uint32_t *)(glotv3::EventOfInstallReferral::k_KeyUtmContent - 12);
  do
  {
    while ( 1 )
    {
      v52 = v51;
      v53 = *(uint32_t *)(*((uint32_t *)v50 + 4) - 12);
      v109 = v51;
      if ( v53 <= v51 )
        v52 = *(uint32_t *)(*((uint32_t *)v50 + 4) - 12);
      v54 = memcmp(*((const void **)v50 + 4), v126, v52);
      v51 = v109;
      v55 = v53 - v109;
      if ( v54 == 0 )
        v54 = v55;
      if ( v54 < 0 )
        break;
      v118 = v50;
      v50 = *((char **)v50 + 2);
      if ( v50 == nullptr )
        goto LABEL_92;
    }
    v50 = *((char **)v50 + 3);
  }
  while ( v50 != nullptr );
LABEL_92:
  if ( v112 == v118 )
    goto LABEL_143;
  v56 = v109;
  v57 = *(uint32_t *)(*((uint32_t *)v118 + 4) - 12);
  if ( v57 <= v109 )
    v56 = *(uint32_t *)(*((uint32_t *)v118 + 4) - 12);
  v58 = memcmp(v126, *((const void **)v118 + 4), v56);
  if ( v58 == 0 )
    v58 = v109 - v57;
  if ( v58 < 0 )
    goto LABEL_143;
LABEL_98:
  if ( *(uint32_t *)(*((uint32_t *)v118 + 5) - 12) != 0 )
  {
    v59 = *((char **)a2 + 2);
    if ( v59 != nullptr )
    {
      v127 = (const void *)glotv3::EventOfInstallReferral::k_KeyUtmContent;
      v60 = *(uint32_t *)(glotv3::EventOfInstallReferral::k_KeyUtmContent - 12);
      v119 = (char *)a2 + 4;
      do
      {
        while ( 1 )
        {
          v61 = v60;
          v62 = *(uint32_t *)(*((uint32_t *)v59 + 4) - 12);
          v110 = v60;
          if ( v62 <= v60 )
            v61 = *(uint32_t *)(*((uint32_t *)v59 + 4) - 12);
          v63 = memcmp(*((const void **)v59 + 4), v127, v61);
          v60 = v110;
          v64 = v62 - v110;
          if ( v63 == 0 )
            v63 = v64;
          if ( v63 < 0 )
            break;
          v119 = v59;
          v59 = *((char **)v59 + 2);
          if ( v59 == nullptr )
            goto LABEL_108;
        }
        v59 = *((char **)v59 + 3);
      }
      while ( v59 != nullptr );
LABEL_108:
      if ( v112 != v119 )
      {
        v65 = v110;
        v66 = *(uint32_t *)(*((uint32_t *)v119 + 4) - 12);
        if ( v66 <= v110 )
          v65 = *(uint32_t *)(*((uint32_t *)v119 + 4) - 12);
        v67 = memcmp(v127, *((const void **)v119 + 4), v65);
        if ( v67 == 0 )
          v67 = v110 - v66;
        if ( v67 >= 0 )
          goto LABEL_114;
      }
    }
    else
    {
      v119 = (char *)a2 + 4;
    }
    v136 = &dword_213B814;
    g4_std::string::construct_copy(&v150, &glotv3::EventOfInstallReferral::k_KeyUtmContent);
    g4_std::string::construct_copy(&v151, &v136);
    sub_134A180(&v129, a2, (int)(uintptr_t)(v119), (const void **)&pair6);
    v119 = (char *)v129;
    v95 = (void *)(v151 - 12);
    if ( (uint32_t *)(v151 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v151 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v95);
    }
    v96 = v150 - 3;
    if ( v150 - 3 != (volatile int32_t *)(dword_213B808) && __sync_fetch_and_add(v150 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v96);
    v97 = v136 - 3;
    if ( v136 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v136 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v97);
LABEL_114:
    v68 = (uint8_t **)(v119 + 20);
    goto LABEL_117;
  }
  v68 = (uint8_t **)&glotv3::system::ODD_ZERO_STRING;
LABEL_117:
  glotv3::Event::addKeyPair((int)(uintptr_t)(self), (uint8_t **)&glotv3::EventOfInstallReferral::k_KeyUtmContent, v68);
  v69 = *((char **)a2 + 2);
  if ( v69 == nullptr )
  {
    v120 = (char *)a2 + 4;
LABEL_155:
    v137 = &dword_213B814;
    g4_std::string::construct_copy(&v152, &glotv3::EventOfInstallReferral::k_KeyUtmCampaign);
    g4_std::string::construct_copy(&v153, &v137);
    sub_134A180(&v129, a2, (int)(uintptr_t)(v120), (const void **)&pair7);
    v120 = (char *)v129;
    v89 = (void *)(v153 - 12);
    if ( (uint32_t *)(v153 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v153 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v89);
    }
    v90 = v152 - 3;
    if ( v152 - 3 != (volatile int32_t *)(dword_213B808) && __sync_fetch_and_add(v152 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v90);
    v91 = v137 - 3;
    if ( v137 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v137 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v91);
    goto LABEL_132;
  }
  v128 = (const void *)glotv3::EventOfInstallReferral::k_KeyUtmCampaign;
  v120 = (char *)a2 + 4;
  v70 = *(uint32_t *)(glotv3::EventOfInstallReferral::k_KeyUtmCampaign - 12);
  do
  {
    while ( 1 )
    {
      v71 = v70;
      v72 = *(uint32_t *)(*((uint32_t *)v69 + 4) - 12);
      v111 = v70;
      if ( v72 <= v70 )
        v71 = *(uint32_t *)(*((uint32_t *)v69 + 4) - 12);
      v73 = memcmp(*((const void **)v69 + 4), v128, v71);
      v70 = v111;
      v74 = v72 - v111;
      if ( v73 == 0 )
        v73 = v74;
      if ( v73 < 0 )
        break;
      v120 = v69;
      v69 = *((char **)v69 + 2);
      if ( v69 == nullptr )
        goto LABEL_126;
    }
    v69 = *((char **)v69 + 3);
  }
  while ( v69 != nullptr );
LABEL_126:
  if ( v112 == v120 )
    goto LABEL_155;
  v75 = v111;
  v76 = *(uint32_t *)(*((uint32_t *)v120 + 4) - 12);
  if ( v76 <= v111 )
    v75 = *(uint32_t *)(*((uint32_t *)v120 + 4) - 12);
  v77 = memcmp(v128, *((const void **)v120 + 4), v75);
  if ( v77 == 0 )
    v77 = v111 - v76;
  if ( v77 < 0 )
    goto LABEL_155;
LABEL_132:
  if ( *(uint32_t *)(*((uint32_t *)v120 + 5) - 12) != 0 )
    v78 = g4_std::map_string_string_7c7b5d::opIndex(a2, (int)(uintptr_t)(&glotv3::EventOfInstallReferral::k_KeyUtmCampaign));
  else
    v78 = (uint32_t *)(&glotv3::system::ODD_ZERO_STRING);
  return glotv3::Event::addKeyPair(
           (int)(uintptr_t)(self),
           (uint8_t **)&glotv3::EventOfInstallReferral::k_KeyUtmCampaign,
           (uint8_t **)v78);
}


