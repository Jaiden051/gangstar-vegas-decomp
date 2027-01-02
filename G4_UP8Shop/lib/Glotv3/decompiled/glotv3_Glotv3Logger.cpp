#include "Core/Utils/DecompTypes.h"
#include "glotv3_Glotv3Logger.h"

// ----------------------------------------------------------------------------
// Function: glotv3::Glotv3Logger::SetIsSpyStreamLoggingActive  (binary VA: 0x13455b0)
// Original: glotv3::Glotv3Logger::SetIsSpyStreamLoggingActive
// ----------------------------------------------------------------------------
char glotv3::Glotv3Logger::SetIsSpyStreamLoggingActive(glotv3::Glotv3Logger::Self *self)
{
  char result;

  result = glotv3::Glotv3Logger::s_IsSpyStreamLoggingActive;
  glotv3::Glotv3Logger::s_IsSpyStreamLoggingActive = *(uint8_t *)self;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glotv3::Glotv3Logger::WriteLog  (binary VA: 0x13455d0)
// Original: glotv3::Glotv3Logger::WriteLog
// ----------------------------------------------------------------------------
int glotv3::Glotv3Logger::WriteLog(uint32_t *a1)
{
  int result;
  int v2;
  int v3;
  int v4;
  void *v5;
  uint32_t *v6;
  size_t *v7;
  uint32_t *v8;
  uint32_t *v9;
  uint32_t *v10;
  int v11;
  char v12;
  int v13;
  void *v14;
  uint32_t *v15;
  uint32_t *v16;
  void *v17;
  void *v18;
  void *v19;
  uint32_t *v20;
  uint32_t *v21;
  int v22;
  char v23;
  int v24;
  void *v25;
  void *v26;
  uint32_t *v27;
  size_t *v28;
  size_t *v29;
  void *v30;
  void *v31;
  struct StdStringStream {
    int (**v76)(int);
    int v77;
    int (**v78)(int);
    uint32_t v79[3];
    uint8_t *v80;
    uint8_t *v81;
    uint8_t *v82;
    int v83;
    char v84[4];
    int v85;
    uint32_t *v86;
    uint32_t v87[29];
    char v88;
    char v89;
    int v90;
    int v91;
    int v92;
    int v93;
  };
  struct StdOfStream {
    int (**v94)(int);
    int v95[7];
    char v96[8];
    char v97[68];
    uint32_t v98[29];
    char v99;
    char v100;
    int v101;
    int v102;
    int v103;
    int v104;
  };
  uint32_t *v32;
  size_t *v33;
  uint8_t *v34;
  uint8_t *v35;
  size_t *v36;
  uint32_t *v37;
  uint32_t *v38;
  char *v39;
  char *v40;
  char *v41;
  void *UTCAsSeconds;
  uint32_t *v43;
  uint8_t *v44;
  uint32_t *v45;
  size_t *v46;
  uint32_t *v47;
  size_t n;
  size_t na;
  size_t nb;
  size_t nc;
  size_t nd;
  size_t ne;
  void *srcf;
  uint8_t *src;
  uint8_t *srca;
  uint8_t *srcb;
  uint8_t *srcc;
  uint8_t *srcd;
  uint8_t *srce;
  uint32_t v61;
  uint32_t v62;
  uint32_t v63;
  uint32_t v64;
  uint32_t v65;
  uint32_t v66;
  int v67;
  int v68;
  int v69;
  uint32_t *v70;
  uint32_t *v71;
  uint32_t *v72;
  uint32_t *v73;
  uint32_t *v74;
  uint32_t *v75;
  StdStringStream ss;
  StdOfStream ofs;
  int (**&v76)(int) = ss.v76;
  int &v77 = ss.v77;
  int (**&v78)(int) = ss.v78;
  uint32_t (&v79)[3] = ss.v79;
  uint8_t *&v80 = ss.v80;
  uint8_t *&v81 = ss.v81;
  uint8_t *&v82 = ss.v82;
  int &v83 = ss.v83;
  char (&v84)[4] = ss.v84;
  int &v85 = ss.v85;
  uint32_t *&v86 = ss.v86;
  uint32_t (&v87)[29] = ss.v87;
  char &v88 = ss.v88;
  char &v89 = ss.v89;
  int &v90 = ss.v90;
  int &v91 = ss.v91;
  int &v92 = ss.v92;
  int &v93 = ss.v93;
  int (**&v94)(int) = ofs.v94;
  int (&v95)[7] = ofs.v95;
  char (&v96)[8] = ofs.v96;
  char (&v97)[68] = ofs.v97;
  uint32_t (&v98)[29] = ofs.v98;
  char &v99 = ofs.v99;
  char &v100 = ofs.v100;
  int &v101 = ofs.v101;
  int &v102 = ofs.v102;
  int &v103 = ofs.v103;
  int &v104 = ofs.v104;

  result = glotv3::Glotv3Logger::s_IsSpyStreamLoggingActive;
  if ( glotv3::Glotv3Logger::s_IsSpyStreamLoggingActive == 0 )
    return result;
  v32 = a1;
  sub_1900810(v87);
  v87[28] = 0;
  v88 = 0;
  v89 = 0;
  v90 = 0;
  v91 = 0;
  v92 = 0;
  v87[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v93 = 0;
  v76 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v76 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v77 = 0;
  sub_19119D0((char *)&v76 + (uint32_t)(uintptr_t)(*(v76 - 3)), 0);
  v78 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v79[-1] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&v79[-1] + (uint32_t)(uintptr_t)(*(v78 - 3)), 0);
  v76 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v76 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v79[1] = 0;
  v79[2] = 0;
  v80 = nullptr;
  v81 = nullptr;
  v82 = nullptr;
  v83 = 0;
  v76 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v87[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v78 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v79[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(v84);
  v85 = 24;
  v79[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v86 = &dword_213B814;
  sub_19119D0(v87, v79);
  glotv3::Utils::GetUTCAsString((glotv3::Utils::Self *)&v67);
  UTCAsSeconds = (void *)glotv3::Utils::GetUTCAsSeconds();
  g4_std_compat::ostream_write(&v78, "[GLOTv3] LOG ## ", 16);
  g4_std_compat::ostream_write(&v78, "At: ", 4);
  v2 = (int)(uintptr_t)(sub_192D8B0(&v78, UTCAsSeconds));
  v3 = (int)(uintptr_t)(g4_std_compat::ostream_write(v2, glotv3::system::HASHTAG, *(uint32_t *)(glotv3::system::HASHTAG - 12)));
  srcf = (void *)g4_std_compat::ostream_write(v3, v67, *(uint32_t *)(v67 - 12));
  v4 = (int)(uintptr_t)(g4_std_compat::ostream_write(srcf, glotv3::system::HASHTAG, *(uint32_t *)(glotv3::system::HASHTAG - 12)));
  g4_std_compat::ostream_write(v4, *v32, *(uint32_t *)(*v32 - 12));
  v5 = (void *)(v67 - 12);
  if ( (uint32_t *)(v67 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v67 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  v6 = &dword_213B814;
  v61 = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( v82 == nullptr )
  {
    g4_std::string::assign_str(&v61, &v86);
    goto LABEL_12;
  }
  if ( v82 > v80 )
  {
    if ( v82 != v81 )
    {
      if ( v81 == nullptr )
        goto LABEL_78;
      v35 = v81;
      srcc = (uint8_t *)(v82 - v81);
      nc = sub_1938930(v82 - v81, 0);
      v6 = (uint32_t *)(nc + 12);
      if ( srcc == (uint8_t *)&dword_0 + 1 )
      {
        *(uint8_t *)(nc + 12) = *v35;
      }
      else
      {
        memcpy(v6, v35, (size_t)srcc);
        v6 = (uint32_t *)(nc + 12);
      }
      if ( (uint32_t *)nc != dword_213B808 )
      {
        *(uint32_t *)(nc + 8) = 0;
        *(uint32_t *)nc = (uint32_t)(uintptr_t)(srcc);
        srcc[nc + 12] = 0;
      }
    }
    v71 = v6;
    g4_std::string::assign_str(&v61, &v71);
    v8 = v71 - 3;
    if ( v71 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v71 - 1, 0xFFFFFFFF) <= 0 )
      goto LABEL_57;
    goto LABEL_12;
  }
  src = v81;
  if ( v80 != v81 )
  {
    if ( v81 != nullptr )
    {
      n = v80 - v81;
      v7 = (size_t *)sub_1938930(v80 - v81, 0);
      v6 = (uint32_t *)(v7 + 3);
      if ( n == 1 )
      {
        *((uint8_t *)v7 + 12) = *src;
LABEL_9:
        if ( v7 != (size_t *)(uintptr_t)(dword_213B808) )
        {
          v7[2] = 0;
          *v7 = n;
          *((uint8_t *)v6 + n) = 0;
        }
        goto LABEL_11;
      }
    }
    else
    {
      if ( v80 != nullptr )
        goto LABEL_78;
      v7 = (size_t *)sub_1938930(0, 0);
      v6 = (uint32_t *)(v7 + 3);
      n = 0;
    }
    v33 = v7;
    v43 = v6;
    memcpy(v6, src, n);
    v6 = v43;
    v7 = v33;
    goto LABEL_9;
  }
LABEL_11:
  v70 = v6;
  g4_std::string::assign_str(&v61, &v70);
  v8 = v70 - 3;
  if ( v70 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v70 - 1, 0xFFFFFFFF) <= 0 )
LABEL_57:
    g4_std::string::Rep::M_destroy(v8);
LABEL_12:
  v9 = (uint32_t *)g4_std_compat::ostream_write(dword_213A780, v61, *(uint32_t *)(v61 - 12));
  v11 = *(uint32_t *)((char *)v9 + *(uint32_t *)(*v9 - 12) + 124);
  if ( v11 == 0 )
    goto LABEL_99;
  if ( *(uint8_t *)(v11 + 28) != 0 )
  {
    v12 = *(uint8_t *)(v11 + 39);
  }
  else
  {
    v38 = v9;
    v40 = *(char **)((char *)v9 + *(uint32_t *)(*v9 - 12) + 124);
    sub_18FFC70(v11);
    v12 = G4_VCALL<int>(v40, 24, 10);
    v9 = v38;
  }
  v13 = (int)(uintptr_t)(g4_std::ostream::put(v9, v12));
  g4_std_compat::ostream_flush(v13);
  v14 = (void *)(v61 - 12);
  if ( (uint32_t *)(v61 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v61 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v14);
  }
  v15 = &dword_213B814;
  v62 = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( v82 == nullptr )
  {
    g4_std::string::assign_str(&v62, &v86);
    goto LABEL_25;
  }
  if ( v82 > v80 )
  {
    if ( v82 != v81 )
    {
      if ( v81 == nullptr )
        goto LABEL_78;
      v34 = v81;
      srca = (uint8_t *)(v82 - v81);
      na = sub_1938930(v82 - v81, 0);
      v15 = (uint32_t *)(na + 12);
      if ( srca == (uint8_t *)&dword_0 + 1 )
      {
        *(uint8_t *)(na + 12) = *v34;
      }
      else
      {
        memcpy(v15, v34, (size_t)srca);
        v15 = (uint32_t *)(na + 12);
      }
      if ( (uint32_t *)na != dword_213B808 )
      {
        *(uint32_t *)(na + 8) = 0;
        *(uint32_t *)na = (uint32_t)(uintptr_t)(srca);
        srca[na + 12] = 0;
      }
    }
    v73 = v15;
    g4_std::string::assign_str(&v62, &v73);
    v16 = v73 - 3;
    if ( v73 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v73 - 1, 0xFFFFFFFF) <= 0 )
      goto LABEL_66;
    goto LABEL_25;
  }
  srcd = v81;
  if ( v80 != v81 )
  {
    if ( v81 != nullptr )
    {
      nd = v80 - v81;
      v28 = (size_t *)sub_1938930(v80 - v81, 0);
      v15 = (uint32_t *)(v28 + 3);
      if ( nd == 1 )
      {
        *((uint8_t *)v28 + 12) = *srcd;
LABEL_62:
        if ( v28 != (size_t *)(uintptr_t)(dword_213B808) )
        {
          v28[2] = 0;
          *v28 = nd;
          *((uint8_t *)v15 + nd) = 0;
        }
        goto LABEL_64;
      }
    }
    else
    {
      if ( v80 != nullptr )
        goto LABEL_78;
      v28 = (size_t *)sub_1938930(0, 0);
      v15 = (uint32_t *)(v28 + 3);
      nd = 0;
    }
    v36 = v28;
    v45 = v15;
    memcpy(v15, srcd, nd);
    v15 = v45;
    v28 = v36;
    goto LABEL_62;
  }
LABEL_64:
  v72 = v15;
  g4_std::string::assign_str(&v62, &v72);
  v16 = v72 - 3;
  if ( v72 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v72 - 1, 0xFFFFFFFF) <= 0 )
LABEL_66:
    g4_std::string::Rep::M_destroy(v16);
LABEL_25:
  G4_PlatformLog(4, "GLOTv3", "%s", (const char *)(uintptr_t)v62);
  v17 = (void *)(v62 - 12);
  if ( (uint32_t *)(v62 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v62 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v17);
  }
  glotv3::Porting::GetDataDirectory((glotv3::Porting::Self *)&v64);
  g4_std::string::construct_copy(&v68, &v64);
  g4_std::string::append_str(&v68, &glotv3::system::BACKSLASH);
  g4_std::string::construct_copy(&v63, &v68);
  g4_std::string::append_str(&v63, &glotv3::system::QADEBUG_LOG_FILE);
  v18 = (void *)(v68 - 12);
  if ( (uint32_t *)(v68 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v68 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v18);
  }
  v19 = (void *)(v64 - 12);
  if ( (uint32_t *)(v64 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v64 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v19);
  }
  if ( glotv3::Porting::GetPlatform() == 1 )
  {
    g4_std::string::construct_copy(&v65, &glotv3::system::QADEBUG_ANDROID_PATH_FIX);
    g4_std::string::append_str(&v65, &glotv3::system::BACKSLASH);
    g4_std::string::construct_copy(&v69, &v65);
    g4_std::string::append_str(&v69, &glotv3::system::QADEBUG_LOG_FILE);
    g4_std::string::assign_str(&v63, &v69);
    v30 = (void *)(v69 - 12);
    if ( (uint32_t *)(v69 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v69 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v30);
    }
    v31 = (void *)(v65 - 12);
    if ( (uint32_t *)(v65 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v65 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v31);
    }
  }
  v39 = (char *)v63;
  sub_1900810(v98);
  v98[28] = 0;
  v99 = 0;
  v100 = 0;
  v101 = 0;
  v102 = 0;
  v103 = 0;
  v104 = 0;
  v98[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  v94 = (int (**)(int))(uintptr_t)(&off_20A9E6C);
  *(int *)((char *)&v95[-1] + (uint32_t)*(&off_20A9E6C - 3)) = (int)(uintptr_t)(&off_20A9E80);
  sub_19119D0((char *)&v95[-1] + (uint32_t)(uintptr_t)(*(v94 - 3)), 0);
  v94 = (int (**)(int))(uintptr_t)(&off_20A9EAC);
  v98[0] = (uint32_t)(uintptr_t)(&off_20A9EC0);
  sub_190A6D0(v95);
  sub_19119D0(v98, v95);
  if ( sub_190AE40((int)(uintptr_t)(v95), v39, 19) != 0 )
    sub_1911530((char *)&v95[-1] + (uint32_t)(uintptr_t)(*(v94 - 3)), 0);
  else
    sub_1911530((char *)&v95[-1] + (uint32_t)(uintptr_t)(*(v94 - 3)), *(int *)((char *)&v95[4] + (uint32_t)(uintptr_t)(*(v94 - 3))) | 4);
  v20 = &dword_213B814;
  v66 = (uint32_t)(uintptr_t)(&dword_213B814);
  if ( v82 == nullptr )
  {
    g4_std::string::assign_str(&v66, &v86);
    goto LABEL_40;
  }
  if ( v82 <= v80 )
  {
    srce = v81;
    if ( v80 == v81 )
      goto LABEL_73;
    if ( v81 != nullptr )
    {
      ne = v80 - v81;
      v29 = (size_t *)sub_1938930(v80 - v81, 0);
      v20 = (uint32_t *)(v29 + 3);
      if ( ne == 1 )
      {
        *((uint8_t *)v29 + 12) = *srce;
LABEL_71:
        if ( v29 != (size_t *)(uintptr_t)(dword_213B808) )
        {
          v29[2] = 0;
          *v29 = ne;
          *((uint8_t *)v20 + ne) = 0;
        }
LABEL_73:
        v74 = v20;
        g4_std::string::assign_str(&v66, &v74);
        v21 = v74 - 3;
        if ( v74 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v74 - 1, 0xFFFFFFFF) <= 0 )
          goto LABEL_75;
        goto LABEL_40;
      }
    }
    else
    {
      if ( v80 != nullptr )
        goto LABEL_78;
      v29 = (size_t *)sub_1938930(0, 0);
      v20 = (uint32_t *)(v29 + 3);
      ne = 0;
    }
    v37 = v20;
    v46 = v29;
    memcpy(v20, srce, ne);
    v29 = v46;
    v20 = v37;
    goto LABEL_71;
  }
  if ( v82 == v81 )
    goto LABEL_39;
  if ( v81 == nullptr )
LABEL_78:
    sub_18FFFD0("basic_string::_S_construct null not valid");
  v44 = v81;
  srcb = (uint8_t *)(v82 - v81);
  nb = sub_1938930(v82 - v81, 0);
  v20 = (uint32_t *)(nb + 12);
  if ( srcb == (uint8_t *)&dword_0 + 1 )
  {
    *(uint8_t *)(nb + 12) = *v44;
  }
  else
  {
    memcpy(v20, v44, (size_t)srcb);
    v20 = (uint32_t *)(nb + 12);
  }
  if ( (uint32_t *)nb != dword_213B808 )
  {
    *(uint32_t *)(nb + 8) = 0;
    *(uint32_t *)nb = (uint32_t)(uintptr_t)(srcb);
    srcb[nb + 12] = 0;
  }
LABEL_39:
  v75 = v20;
  g4_std::string::assign_str(&v66, &v75);
  v21 = v75 - 3;
  if ( v75 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v75 - 1, 0xFFFFFFFF) <= 0 )
LABEL_75:
    g4_std::string::Rep::M_destroy(v21);
LABEL_40:
  v10 = (uint32_t *)g4_std_compat::ostream_write(&v94, v66, *(uint32_t *)(v66 - 12));
  v22 = *(uint32_t *)((char *)v10 + *(uint32_t *)(*v10 - 12) + 124);
  if ( v22 == 0 )
LABEL_99:
    sub_18FFF30(v10);
  if ( *(uint8_t *)(v22 + 28) != 0 )
  {
    v23 = *(uint8_t *)(v22 + 39);
  }
  else
  {
    v47 = v10;
    v41 = *(char **)((char *)v10 + *(uint32_t *)(*v10 - 12) + 124);
    sub_18FFC70(v22);
    v23 = G4_VCALL<int>(v41, 24, 10);
    v10 = v47;
  }
  v24 = (int)(uintptr_t)(g4_std::ostream::put(v10, v23));
  g4_std_compat::ostream_flush(v24);
  v25 = (void *)(v66 - 12);
  if ( (uint32_t *)(v66 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v66 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v25);
  }
  if ( sub_190AC60(v95) == 0 )
    sub_1911530((char *)&v95[-1] + (uint32_t)(uintptr_t)(*(v94 - 3)), *(int *)((char *)&v95[4] + (uint32_t)(uintptr_t)(*(v94 - 3))) | 4);
  v94 = (int (**)(int))(uintptr_t)(&off_20A9EAC);
  v98[0] = (uint32_t)(uintptr_t)(&off_20A9EC0);
  v95[0] = (int)(uintptr_t)(&off_20A9DA8);
  sub_190AC60(v95);
  sub_1908070(v97);
  v95[0] = (int)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v96);
  v94 = (int (**)(int))(uintptr_t)(&off_20A9E6C);
  *(int *)((char *)&v95[-1] + (uint32_t)*(&off_20A9E6C - 3)) = (int)(uintptr_t)(&off_20A9E80);
  v98[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  sub_1900B90(v98);
  v26 = (void *)(v63 - 12);
  if ( (uint32_t *)(v63 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v63 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v26);
  }
  v76 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  v87[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  v78 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  v79[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v27 = v86 - 3;
  if ( v86 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v86 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v27);
  v79[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(v84);
  v76 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&v76 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  v78 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&v79[-1] + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  v76 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&v76 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  v77 = 0;
  v87[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  return sub_1900B90(v87);
}

// ----------------------------------------------------------------------------
// Function: glotv3::Glotv3Logger::WriteLog  (binary VA: 0x1346860)
// Original: glotv3::Glotv3Logger::WriteLog
// ----------------------------------------------------------------------------
int glotv3::Glotv3Logger::WriteLog(int *a1, int a2)
{
  unsigned int v2;
  int v3;
  int i;
  int v5;
  unsigned int v6;
  int v7;
  unsigned int v8;
  int v9;
  unsigned int v10;
  unsigned int v11;
  void *v12;
  int result;
  void *v14;
  int v15;
  int v16;
  alignas(16) int v17[3];
  uint32_t v18[4];

  v15 = *a1;
  v16 = -991146299 * ((a1[1] - *a1) >> 2);
  if ( v16 != 0 )
  {
    if ( a1[9] < a1[10] && (a1[13] & 2) != 0 )
      std::terminate();
    v17[0] = (int)(uintptr_t)(&dword_213B814);
    v2 = *(uint32_t *)(a1[12] - 12);
    if ( v16 != 0 )
    {
      v3 = 0;
      for ( i = 0; i != v16; ++i )
      {
        v5 = v15 + v3;
        v6 = *(uint32_t *)(*(uint32_t *)(v15 + v3 + 4) - 12) + v2;
        if ( *(uint32_t *)(v15 + v3) == -2 && v6 < *(uint32_t *)(v5 + 12) )
          v6 = *(uint32_t *)(v5 + 12);
        v3 += 52;
        v2 = *(uint32_t *)(*(uint32_t *)(v5 + 8) - 12) + v6;
      }
    }
    sub_1939B80(v17, v2);
    g4_std::string::append_str(v17, a1 + 12);
    v7 = *a1;
    if ( -991146299 * ((a1[1] - *a1) >> 2) != 0 )
    {
      v8 = 0;
      do
      {
        v9 = v7 + 52 * v8;
        g4_std::string::append_str(v17, v9 + 4);
        if ( *(uint32_t *)v9 == -2 )
        {
          if ( (*(uint8_t *)(v9 + 48) & 8) == 0 )
            __assert2(
              "../../../../../lib/glitch/include/boost/format/format_implementation.hpp",
              234,
              "boost::basic_format<Ch, Tr, Alloc>::string_type boost::basic_format<Ch, Tr, Alloc>::str() const [with Ch ="
              " char, Tr = std::char_traits<char>, Alloc = std::allocator<char>, boost::basic_format<Ch, Tr, Alloc>::stri"
              "ng_type = std::basic_string<char>]",
              "item.pad_scheme_ & format_item_t::tabulation");
          v10 = *(uint32_t *)(v9 + 12);
          v11 = *(uint32_t *)(v17[0] - 12);
          if ( v10 > v11 )
            g4_std_compat::string_reserve((int)(uintptr_t)(v17), v10 - v11, *(uint8_t *)(v9 + 20));
        }
        g4_std::string::append_str(v17, v9 + 8);
        ++v8;
        v7 = *a1;
      }
      while ( v8 < -991146299 * ((a1[1] - *a1) >> 2) );
    }
    *((uint8_t *)a1 + 44) = 1;
    g4_std::string::construct_copy(v18, v17);
    v12 = (void *)(v17[0] - 12);
    if ( (uint32_t *)(v17[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v17[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v12);
    }
  }
  else
  {
    g4_std::string::construct_copy(v18, a1 + 12);
  }
  glotv3::Glotv3Logger::WriteLog(v18);
  result = v18[0];
  v14 = (void *)(v18[0] - 12);
  if ( (uint32_t *)(v18[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v18[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    return ((g4_std::string::Rep::M_destroy(v14)), (int)0);
  }
  return result;
}


