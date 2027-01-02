#include "Core/Utils/DecompTypes.h"
#include "sociallib/SocialLibLegacyDecls.h"
#include "sociallib_LdapWrapper.h"

// ----------------------------------------------------------------------------
// Function: sociallib::LdapWrapper::likeApplication  (binary VA: 0x142beb0)
// Original: sociallib::LdapWrapper::likeApplication
// ----------------------------------------------------------------------------
sociallib::SNSRequestState::Self * sociallib::LdapWrapper::likeApplication(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2)
{
  *((uint32_t *)a2 + 1) = 2;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sociallib::LdapWrapper::postMessageToWall  (binary VA: 0x142bec0)
// Original: sociallib::LdapWrapper::postMessageToWall
// ----------------------------------------------------------------------------
sociallib::SNSRequestState::Self * sociallib::LdapWrapper::postMessageToWall(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2)
{
  *((uint32_t *)a2 + 1) = 2;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sociallib::LdapWrapper::login  (binary VA: 0x142bed0)
// Original: sociallib::LdapWrapper::login
// ----------------------------------------------------------------------------
sociallib::SNSRequestState::Self * sociallib::LdapWrapper::login(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2)
{
  *((uint8_t *)self + 4) = 1;
  *((uint32_t *)a2 + 1) = 2;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sociallib::LdapWrapper::logout  (binary VA: 0x142bef0)
// Original: sociallib::LdapWrapper::logout
// ----------------------------------------------------------------------------
sociallib::SNSRequestState::Self * sociallib::LdapWrapper::logout(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2)
{
  *((uint8_t *)self + 4) = 0;
  *((uint32_t *)a2 + 1) = 2;
  return a2;
}

// ----------------------------------------------------------------------------
// Function: sociallib::LdapWrapper::isLoggedIn  (binary VA: 0x142bf10)
// Original: sociallib::LdapWrapper::isLoggedIn
// ----------------------------------------------------------------------------
int sociallib::LdapWrapper::isLoggedIn(sociallib::LdapWrapper::Self *self)
{
  return *((uint8_t *)self + 4);
}

// ----------------------------------------------------------------------------
// Function: sociallib::LdapWrapper::getName  (binary VA: 0x142bf20)
// Original: sociallib::LdapWrapper::getName
// ----------------------------------------------------------------------------
int sociallib::LdapWrapper::getName(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2)
{
  int result;

  result = (int)(uintptr_t)(g4_std::string::assign_str((char *)a2 + 60, &sociallib::LdapWrapper::s_winLdap_name));
  *((uint32_t *)a2 + 1) = 2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::LdapWrapper::getUid  (binary VA: 0x142bf70)
// Original: sociallib::LdapWrapper::getUid
// ----------------------------------------------------------------------------
int sociallib::LdapWrapper::getUid(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2)
{
  int result;

  result = (int)(uintptr_t)(g4_std::string::assign_str((char *)a2 + 60, &sociallib::LdapWrapper::s_winLdap_credential));
  *((uint32_t *)a2 + 1) = 2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::LdapWrapper::GetSecret  (binary VA: 0x142bfc0)
// Original: sociallib::LdapWrapper::GetSecret
// ----------------------------------------------------------------------------
sociallib::LdapWrapper::Self * sociallib::LdapWrapper::GetSecret(sociallib::LdapWrapper::Self *self)
{
  g4_std::string::construct_copy(self, &sociallib::LdapWrapper::s_windLdap_password);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::LdapWrapper::init  (binary VA: 0x142c000)
// Original: sociallib::LdapWrapper::init
// ----------------------------------------------------------------------------
sociallib::SNSRequestState::Self * sociallib::LdapWrapper::init(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2)
{
  sociallib::ClientSNSInterface::Self *v2;

  v2 = (sociallib::ClientSNSInterface::Self *)dword_20D2420;
  if ( dword_20D2420 == 0 )
  {
    v2 = (sociallib::ClientSNSInterface::Self *)opNew(0x24u);
    sociallib::ClientSNSInterface::Construct(v2);
    dword_20D2420 = (int)(uintptr_t)(v2);
  }
  sociallib::ClientSNSInterface::setIsInitializedTrue((int)(uintptr_t)(v2), 3);
  *((uint32_t *)a2 + 1) = 2;
  return a2;
}



// ============================================================================
// Address:   0x142c080 (size: 63 bytes)
// Symbol:    _ZN9sociallib11LdapWrapperC1Ev
// Demangled: sociallib::LdapWrapper::LdapWrapper(void)
// ============================================================================
// Alternative name is '_ZN9sociallib11LdapWrapperC2Ev'
void (**sociallib::LdapWrapper::Construct(
        sociallib::LdapWrapper::Self *self))(sociallib::LdapWrapper::Self * self)
{
  sociallib::SNSWrapperBase::Construct(self);
  *((uint8_t *)self + 4) = 0;
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2095948);
  return (void (**)(sociallib::LdapWrapper::Self *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2095948));
}
// ----------------------------------------------------------------------------
// Function: sociallib::LdapWrapper::SetWindowsLdapLogin  (binary VA: 0x142c0c0)
// Original: sociallib::LdapWrapper::SetWindowsLdapLogin
// ----------------------------------------------------------------------------
int sociallib::LdapWrapper::SetWindowsLdapLogin(int a1, int a2, int a3)
{
  g4_std::string::assign_str(&sociallib::LdapWrapper::s_winLdap_credential, a1);
  g4_std::string::assign_str(&sociallib::LdapWrapper::s_windLdap_password, a2);
  return (int)(uintptr_t)(g4_std::string::assign_str(&sociallib::LdapWrapper::s_winLdap_name, a3));
}

// ----------------------------------------------------------------------------
// Function: sociallib::LdapWrapper::getFriends  (binary VA: 0x142c120)
// Original: sociallib::LdapWrapper::getFriends
// ----------------------------------------------------------------------------
void sociallib::LdapWrapper::getFriends(sociallib::LdapWrapper::Self *self, size_t *a2)
{
  int IntParam;
  char *v3;
  void *v4;
  char *v5;
  void *v6;
  char *v7;
  void *v8;
  char *v9;
  void *v10;
  char *v11;
  void *v12;
  char *v13;
  void *v14;
  char *v15;
  void *v16;
  char *v17;
  void *v18;
  char *v19;
  unsigned int v20;
  char *v21;
  int v22;
  uint32_t *v23;
  uint32_t *v24;
  uint32_t *v25;
  int v26;
  char *v27;
  uint32_t *v28;
  uint32_t *v29;
  uint32_t *v30;
  uint32_t *v31;
  char *v32;
  int v33;
  int v34;
  uint32_t *v35;
  char *v36;
  void *v37;
  char *v38;
  void *v39;
  char *v40;
  void *v41;
  char *v42;
  void *v43;
  size_t v44;
  int v45;
  char *v46;
  char *v47;
  char *v48;
  void *v49;
  char *v50;
  void *v51;
  char *v52;
  void *v53;
  char *v54;
  void *v55;
  union { size_t v56; size_t v57; };
  union { char *v58; char *v59; };
  union { char *v60; char *v61; };
  int v62;
  union { char *v63; char *v64; };
  int v65;
  union { int v66; size_t v67; };
  int v68;
  alignas(8) int v69;
  int v70;
  alignas(16) int v71;
  alignas(8) int v72;
  int v73;
  alignas(16) int v74;
  int v75;
  alignas(8) int v76;
  int v77;
  alignas(16) int v78;
  int v79;
  alignas(8) int v80;
  int v81;
  alignas(16) int v82;
  int v83;
  alignas(8) int v84;
  int v85;
  alignas(16) int v86;
  int v87;
  union {
    alignas(8) uint8_t _g4_raw[12];
    void *_m0;
    struct { uint8_t _p[4]; uint32_t *_m; } _s1;
  } _g4_u0;
  void *&v88 = _g4_u0._m0;
  uint32_t *&v89 = _g4_u0._s1._m;
  union {
    alignas(4) uint8_t _g4_raw[12];
    void *_m0;
    struct { uint8_t _p[4]; char *_m; } _s1;
    struct { uint8_t _p[8]; char *_m; } _s2;
  } _g4_u1;
  void *&v90 = _g4_u1._m0;
  char *&v91 = _g4_u1._s1._m;
  char *&v92 = _g4_u1._s2._m;

  sociallib::SNSRequestState::getParamListSize((sociallib::SNSRequestState::Self *)a2);
  sociallib::SNSRequestState::getParamType((sociallib::SNSRequestState::Self *)a2);
  IntParam = sociallib::SNSRequestState::getIntParam((sociallib::SNSRequestState::Self *)a2);
  sociallib::SNSRequestState::getParamType((sociallib::SNSRequestState::Self *)a2);
  sociallib::SNSRequestState::getStringArrayParam((sociallib::SNSRequestState::Self *)&v88, (int)(uintptr_t)(a2));
  v90 = nullptr;
  v91 = nullptr;
  v92 = nullptr;
  if ( IntParam != 0 )
  {
    if ( IntParam == 1 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v76), "ldap_not_playing_a", (int)(uintptr_t)(&v69));
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v76));
      }
      else
      {
        v48 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v76);
          v48 = v91;
        }
        v91 = v48 + 4;
      }
      v49 = (void *)(v76 - 12);
      if ( (uint32_t *)(v76 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v76 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v49);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v77), "ldap_not_playing_b", (int)(uintptr_t)(&v69) + 1);
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v77));
      }
      else
      {
        v50 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v77);
          v50 = v91;
        }
        v91 = v50 + 4;
      }
      v51 = (void *)(v77 - 12);
      if ( (uint32_t *)(v77 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v77 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v51);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v78), "ldap_not_playing_c", (int)(uintptr_t)(&v69) + 2);
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v78));
      }
      else
      {
        v52 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v78);
          v52 = v91;
        }
        v91 = v52 + 4;
      }
      v53 = (void *)(v78 - 12);
      if ( (uint32_t *)(v78 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v78 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v53);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v79), "ldap_not_playing_d", (int)(uintptr_t)(&v69) + 3);
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v79));
      }
      else
      {
        v54 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v79);
          v54 = v91;
        }
        v91 = v54 + 4;
      }
      v55 = (void *)(v79 - 12);
      if ( (uint32_t *)(v79 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v79 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v55);
      }
    }
    else
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v80), "ldap_playing_a", (int)(uintptr_t)(&v70));
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v80));
      }
      else
      {
        v3 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v80);
          v3 = v91;
        }
        v91 = v3 + 4;
      }
      v4 = (void *)(v80 - 12);
      if ( (uint32_t *)(v80 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v80 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v4);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v81), "ldap_playing_b", (int)(uintptr_t)(&v70) + 1);
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v81));
      }
      else
      {
        v5 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v81);
          v5 = v91;
        }
        v91 = v5 + 4;
      }
      v6 = (void *)(v81 - 12);
      if ( (uint32_t *)(v81 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v81 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v6);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v82), "ldap_playing_c", (int)(uintptr_t)(&v70) + 2);
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v82));
      }
      else
      {
        v7 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v82);
          v7 = v91;
        }
        v91 = v7 + 4;
      }
      v8 = (void *)(v82 - 12);
      if ( (uint32_t *)(v82 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v82 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v8);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v83), "ldap_playing_d", (int)(uintptr_t)(&v70) + 3);
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v83));
      }
      else
      {
        v9 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v83);
          v9 = v91;
        }
        v91 = v9 + 4;
      }
      v10 = (void *)(v83 - 12);
      if ( (uint32_t *)(v83 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v83 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v10);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v84), "ldap_not_playing_a", (int)(uintptr_t)(&v71));
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v84));
      }
      else
      {
        v11 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v84);
          v11 = v91;
        }
        v91 = v11 + 4;
      }
      v12 = (void *)(v84 - 12);
      if ( (uint32_t *)(v84 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v84 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v12);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v85), "ldap_not_playing_b", (int)(uintptr_t)(&v71) + 1);
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v85));
      }
      else
      {
        v13 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v85);
          v13 = v91;
        }
        v91 = v13 + 4;
      }
      v14 = (void *)(v85 - 12);
      if ( (uint32_t *)(v85 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v85 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v14);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v86), "ldap_not_playing_c", (int)(uintptr_t)(&v71) + 2);
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v86));
      }
      else
      {
        v15 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v86);
          v15 = v91;
        }
        v91 = v15 + 4;
      }
      v16 = (void *)(v86 - 12);
      if ( (uint32_t *)(v86 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v86 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v16);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v87), "ldap_not_playing_d", (int)(uintptr_t)(&v71) + 3);
      if ( v91 == v92 )
      {
        g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v87));
      }
      else
      {
        v17 = nullptr;
        if ( v91 != nullptr )
        {
          g4_std::string::construct_copy(v91, &v87);
          v17 = v91;
        }
        v91 = v17 + 4;
      }
      v18 = (void *)(v87 - 12);
      if ( (uint32_t *)(v87 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v87 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v18);
      }
    }
  }
  else
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v72), "ldap_playing_a", (int)(uintptr_t)(&v68));
    if ( v91 == v92 )
    {
      g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v72));
    }
    else
    {
      v36 = nullptr;
      if ( v91 != nullptr )
      {
        g4_std::string::construct_copy(v91, &v72);
        v36 = v91;
      }
      v91 = v36 + 4;
    }
    v37 = (void *)(v72 - 12);
    if ( (uint32_t *)(v72 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v72 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v37);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v73), "ldap_playing_b", (int)(uintptr_t)(&v68) + 1);
    if ( v91 == v92 )
    {
      g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v73));
    }
    else
    {
      v38 = nullptr;
      if ( v91 != nullptr )
      {
        g4_std::string::construct_copy(v91, &v73);
        v38 = v91;
      }
      v91 = v38 + 4;
    }
    v39 = (void *)(v73 - 12);
    if ( (uint32_t *)(v73 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v73 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v39);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v74), "ldap_playing_c", (int)(uintptr_t)(&v68) + 2);
    if ( v91 == v92 )
    {
      g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v74));
    }
    else
    {
      v40 = nullptr;
      if ( v91 != nullptr )
      {
        g4_std::string::construct_copy(v91, &v74);
        v40 = v91;
      }
      v91 = v40 + 4;
    }
    v41 = (void *)(v74 - 12);
    if ( (uint32_t *)(v74 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v74 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v41);
    }
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v75), "ldap_playing_d", (int)(uintptr_t)(&v68) + 3);
    if ( v91 == v92 )
    {
      g4_std::vector_string_86c307::M_insert_aux((int *)&v90, v91, (int)(uintptr_t)(&v75));
    }
    else
    {
      v42 = nullptr;
      if ( v91 != nullptr )
      {
        g4_std::string::construct_copy(v91, &v75);
        v42 = v91;
      }
      v91 = v42 + 4;
    }
    v43 = (void *)(v75 - 12);
    if ( (uint32_t *)(v75 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v75 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v43);
    }
  }
  if ( &v90 != (void **)(a2 + 16) )
  {
    v19 = (char *)v90;
    v63 = v91;
    v20 = (v91 - (char *)((uint8_t *)v90)) >> 2;
    v21 = (char *)a2[16];
    v62 = v20;
    if ( v20 > (int)(a2[18] - (uint32_t)(uintptr_t)(v21)) >> 2 )
    {
      v66 = 0;
      v65 = 0;
      if ( v20 != 0 )
      {
        if ( v20 > 0x3FFFFFFF )
          sub_18FFEE0(v20, a2);
        v66 = 4 * v20;
        v65 = opNew(4 * v20);
      }
      if ( v19 != v63 )
      {
        v22 = v65;
        do
        {
          if ( v22 != 0 )
            g4_std::string::construct_copy(v22, v19);
          v19 += 4;
          v22 += 4;
        }
        while ( v63 != v19 );
      }
      v23 = (uint32_t *)a2[17];
      v24 = (uint32_t *)a2[16];
      if ( v23 != v24 )
      {
        do
        {
          v25 = (uint32_t *)(*v24 - 12);
          if ( v25 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v24 - 4), 0xFFFFFFFF) <= 0 )
            g4_std::string::Rep::M_destroy(v25);
          ++v24;
        }
        while ( v23 != v24 );
        v24 = (uint32_t *)a2[16];
      }
      if ( v24 != nullptr )
        opDelete(v24);
      v19 = (char *)v90;
      v26 = v65 + v66;
      a2[16] = v65;
      a2[18] = v65 + v66;
      v27 = v91;
      goto LABEL_60;
    }
    v32 = (char *)a2[17];
    v33 = (v32 - v21) >> 2;
    if ( v62 > (unsigned int)v33 )
    {
      v27 = (char *)v90 + 4 * v33;
      if ( v33 > 0 )
      {
        v44 = a2[16];
        v45 = (int)(a2[17] - (uint32_t)(uintptr_t)(v21)) >> 2;
        do
        {
          v59 = v19;
          v57 = v44;
          v19 += 4;
          v44 += 4;
          g4_std::string::assign_str(v57, v59);
          --v45;
        }
        while ( v45 != 0 );
        v19 = (char *)v90;
        v32 = (char *)a2[17];
        v63 = v91;
        v21 = (char *)a2[16];
        v27 = (char *)v90 + ((v32 - v21) & 0xFFFFFFFC);
      }
      if ( v27 == v63 )
      {
        v26 = (int)(uintptr_t)(&v21[4 * v62]);
        goto LABEL_60;
      }
      v46 = v27;
      v47 = v32;
      do
      {
        if ( v47 != nullptr )
          g4_std::string::construct_copy(v47, v46);
        v46 += 4;
        v47 += 4;
      }
      while ( v46 != v63 );
    }
    else
    {
      if ( v62 <= 0 )
        goto LABEL_81;
      v64 = (char *)a2[17];
      v67 = a2[16];
      v34 = (v91 - (char *)((uint8_t *)v90)) >> 2;
      do
      {
        v58 = v19;
        v56 = (size_t)v21;
        v19 += 4;
        v21 += 4;
        g4_std::string::assign_str(v56, v58);
        --v34;
      }
      while ( v34 != 0 );
      v32 = v64;
      v21 = (char *)(v67 + 4 * v62);
      if ( v64 != v21 )
      {
        do
        {
          v35 = (uint32_t *)(*(uint32_t *)v21 - 12);
          if ( v35 != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v21 - 4), 0xFFFFFFFF) <= 0 )
          {
            v61 = v32;
            g4_std::string::Rep::M_destroy(v35);
            v32 = v61;
          }
          v21 += 4;
LABEL_81:
          ;
        }
        while ( v32 != v21 );
      }
    }
    v27 = v91;
    v19 = (char *)v90;
    v26 = a2[16] + 4 * v62;
LABEL_60:
    a2[17] = v26;
    goto LABEL_61;
  }
  v27 = v91;
  v19 = (char *)v90;
LABEL_61:
  a2[1] = 2;
  if ( v27 != v19 )
  {
    do
    {
      v28 = (uint32_t *)(*(uint32_t *)v19 - 12);
      if ( v28 != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v19 - 4), 0xFFFFFFFF) <= 0 )
      {
        v60 = v27;
        g4_std::string::Rep::M_destroy(v28);
        v27 = v60;
      }
      v19 += 4;
    }
    while ( v19 != v27 );
    v19 = (char *)v90;
  }
  if ( v19 != nullptr )
    opDelete(v19);
  v29 = v89;
  v30 = (uint32_t *)(v88);
  if ( v89 != v88 )
  {
    do
    {
      v31 = (uint32_t *)(*v30 - 12);
      if ( v31 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v30 - 4), 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v31);
      ++v30;
    }
    while ( v29 != v30 );
    v30 = (uint32_t *)(v88);
  }
  if ( v30 != nullptr )
    opDelete(v30);
}

// ----------------------------------------------------------------------------
// Function: sociallib::LdapWrapper::getUserNames  (binary VA: 0x142d000)
// Original: sociallib::LdapWrapper::getUserNames
// ----------------------------------------------------------------------------
void sociallib::LdapWrapper::getUserNames(sociallib::LdapWrapper::Self *self, void **a2)
{
  uint32_t *v2;
  uint32_t *v3;
  void *v4;
  size_t v5;
  size_t v6;
  size_t n;
  int v8;
  int v9;
  size_t v10;
  size_t v11;
  int v12;
  int v13;
  uint32_t *v14;
  void *v15;
  volatile int32_t *v16;
  uint32_t *v17;
  struct StringPair {
    volatile int32_t *first;
    int second;
  };
  struct StringVector {
    void *begin;
    uint32_t *end;
    void *cap;
  };
  void *s2;
  const void **v19;
  void **v20;
  unsigned int i;
  const void **v22;
  uint32_t *v23;
  StringPair pair_tmp;
  StringVector user_ids;
  char s[156];

  std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
    (int)(uintptr_t)(a2 + 19),
    a2[21]);
  a2[22] = a2 + 20;
  a2[23] = a2 + 20;
  a2[21] = nullptr;
  a2[24] = nullptr;
  sociallib::SNSRequestState::getParamListSize((sociallib::SNSRequestState::Self *)a2);
  sociallib::SNSRequestState::getParamType((sociallib::SNSRequestState::Self *)a2);
  sociallib::SNSRequestState::getStringArrayParam((sociallib::SNSRequestState::Self *)&user_ids, (int)(uintptr_t)(a2));
  v2 = user_ids.end;
  v3 = (uint32_t *)(user_ids.begin);
  if ( (unsigned int)((char *)user_ids.end - (char *)((uint8_t *)user_ids.begin)) >> 2 != 0 )
  {
    for ( i = 0; i < ((char *)user_ids.end - (char *)((uint8_t *)user_ids.begin)) >> 2; ++i )
    {
      sprintf(s, "name_%s", v3[i]);
      v20 = (void **)((char *)user_ids.begin + 4 * i);
      v4 = a2[21];
      if ( v4 != nullptr )
      {
        s2 = *v20;
        v5 = *((uint32_t *)*v20 - 3);
        v19 = (const void **)(a2 + 20);
        do
        {
          while ( 1 )
          {
            v6 = *(uint32_t *)(*((uint32_t *)v4 + 4) - 12);
            n = v6;
            if ( v5 <= v6 )
              n = v5;
            v8 = v6 - v5;
            v9 = memcmp(*((const void **)v4 + 4), s2, n);
            if ( v9 == 0 )
              v9 = v8;
            if ( v9 < 0 )
              break;
            v19 = (const void **)v4;
            v4 = *((void **)v4 + 2);
            if ( v4 == nullptr )
              goto LABEL_12;
          }
          v4 = *((void **)v4 + 3);
        }
        while ( v4 != nullptr );
LABEL_12:
        if ( a2 + 20 != (void **)v19 )
        {
          v10 = *((uint32_t *)v19[4] - 3);
          v11 = v10;
          if ( v5 <= v10 )
            v11 = v5;
          v12 = v5 - v10;
          v13 = memcmp(s2, v19[4], v11);
          if ( v13 == 0 )
            v13 = v12;
          if ( v13 >= 0 )
            goto LABEL_18;
        }
      }
      else
      {
        v19 = (const void **)(a2 + 20);
      }
      v23 = &dword_213B814;
      g4_std::string::construct_copy(&pair_tmp.first, v20);
      g4_std::string::construct_copy(&pair_tmp.second, &v23);
      g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_insert_unique(
        (int *)&v22,
        a2 + 19,
        (int)(uintptr_t)(v19),
        (const void **)&pair_tmp);
      v19 = v22;
      v15 = (void *)(pair_tmp.second - 12);
      if ( (uint32_t *)(pair_tmp.second - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(pair_tmp.second - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v15);
      }
      v16 = pair_tmp.first - 3;
      if ( pair_tmp.first - 3 != (volatile int32_t *)(dword_213B808) && __sync_fetch_and_add(pair_tmp.first - 1, 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy((void *)v16);
      v17 = v23 - 3;
      if ( v23 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v23 - 1, 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v17);
LABEL_18:
      g4_std_compat::string_assign((int)(uintptr_t)(v19 + 5), s, strlen(s));
      v2 = user_ids.end;
      v3 = (uint32_t *)(user_ids.begin);
    }
  }
  for ( a2[1] = &dword_0 + 2; v2 != v3; ++v3 )
  {
    v14 = (uint32_t *)(*v3 - 12);
    if ( v14 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v3 - 4), 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v14);
  }
  if ( user_ids.begin != nullptr )
    opDelete(user_ids.begin);
}

// ----------------------------------------------------------------------------
// Function: sociallib::LdapWrapper::getUserData  (binary VA: 0x142d3a0)
// Original: sociallib::LdapWrapper::getUserData
// ----------------------------------------------------------------------------
void sociallib::LdapWrapper::getUserData(sociallib::LdapWrapper::Self *self, void ***a2)
{
  uint32_t *v2;
  uint32_t *v3;
  void *v4;
  size_t v5;
  size_t v6;
  size_t n;
  int v8;
  int v9;
  size_t v10;
  size_t v11;
  int v12;
  int v13;
  void *v14;
  void *v15;
  size_t v16;
  size_t v17;
  size_t v18;
  int v19;
  int v20;
  size_t v21;
  size_t v22;
  int v23;
  int v24;
  void *v25;
  void *v26;
  void *v27;
  size_t v28;
  size_t v29;
  size_t v30;
  int v31;
  int v32;
  size_t v33;
  size_t v34;
  int v35;
  int v36;
  void *v37;
  void *v38;
  void *v39;
  size_t v40;
  size_t v41;
  size_t v42;
  int v43;
  int v44;
  size_t v45;
  size_t v46;
  int v47;
  int v48;
  void *v49;
  void *v50;
  void *v51;
  size_t v52;
  size_t v53;
  size_t v54;
  int v55;
  int v56;
  size_t v57;
  size_t v58;
  int v59;
  int v60;
  void *v61;
  void *v62;
  uint32_t *v63;
  int *i;
  uint32_t *v65;
  int *j;
  size_t v67;
  void **k;
  void **v69;
  uint32_t *v70;
  size_t v71;
  size_t v72;
  int v73;
  uint32_t *v74;
  size_t v75;
  void **v76;
  int v77;
  int v78;
  char *v79;
  void *v80;
  uint32_t *v81;
  void *v82;
  volatile int32_t *v83;
  uint32_t *v84;
  void *v85;
  volatile int32_t *v86;
  uint32_t *v87;
  void *v88;
  volatile int32_t *v89;
  uint32_t *v90;
  void *v91;
  volatile int32_t *v92;
  uint32_t *v93;
  void *v94;
  volatile int32_t *v95;
  uint32_t *v96;
  struct StringPair {
    volatile int32_t *first;
    int second;
  };
  struct StringVector {
    void *begin;
    uint32_t *end;
    void *cap;
  };
  struct RbTreeMap {
    int key_compare;
    int header_color;
    void *header_parent;
    int *header_left;
    int *header_right;
    int node_count;
  };
  struct SNSUserDataStorage {
    RbTreeMap fields;
    char has_avatar;
    alignas(4) uint8_t stream[20];
  };
  struct StringUserDataPairInt {
    int key;
    SNSUserDataStorage value;
  };
  struct StringUserDataPairPtr {
    char *key;
    SNSUserDataStorage value;
  };
  void **v97;
  void *s2;
  void *s1;
  void *v100;
  void *v101;
  void *v102;
  char v103;
  int *v104;
  int *v105;
  int *v106;
  int *v107;
  int *v108;
  void *v109;
  size_t v110;
  size_t v111;
  unsigned int v112;
  uint32_t *v113;
  int v114[1];
  char alloc_id;
  char alloc_name;
  char alloc_bday;
  char alloc_home;
  char alloc_pic;
  int v117;
  int v118;
  int v119;
  int v120;
  int v121;
  int v122;
  int v123;
  int v124;
  int v125;
  uint32_t *v126;
  uint32_t *v127;
  uint32_t *v128;
  uint32_t *v129;
  uint32_t *v130;
  StringPair pair_id;
  StringPair pair_name;
  StringPair pair_bday;
  StringPair pair_home;
  StringPair pair_pic;
  StringVector user_ids;
  RbTreeMap unused_map;
  RbTreeMap fields_map;
  SNSUserDataStorage user_data;
  StringUserDataPairInt pair1;
  StringUserDataPairPtr pair2;

  g4_std::Rb_tree_string_pair_string_const_586eb0::M_erase(
    (int)(uintptr_t)(a2 + 25),
    a2[27]);
  unused_map.header_color = 0;
  unused_map.header_parent = nullptr;
  unused_map.node_count = 0;
  a2[28] = (void **)(a2 + 26);
  a2[29] = (void **)(a2 + 26);
  a2[27] = nullptr;
  a2[30] = nullptr;
  fields_map.header_left = &fields_map.header_color;
  fields_map.header_right = &fields_map.header_color;
  unused_map.header_left = &unused_map.header_color;
  unused_map.header_right = &unused_map.header_color;
  fields_map.header_color = 0;
  fields_map.header_parent = nullptr;
  fields_map.node_count = 0;
  sociallib::SNSRequestState::getParamListSize((sociallib::SNSRequestState::Self *)a2);
  sociallib::SNSRequestState::getParamType((sociallib::SNSRequestState::Self *)a2);
  sociallib::SNSRequestState::getStringArrayParam((sociallib::SNSRequestState::Self *)&user_ids, (int)(uintptr_t)(a2));
  v2 = user_ids.end;
  v3 = (uint32_t *)(user_ids.begin);
  if ( (unsigned int)((char *)user_ids.end - (char *)((uint8_t *)user_ids.begin)) >> 2 != 0 )
  {
    v112 = 0;
    while ( 1 )
    {
      v110 = 4 * v112;
      v113 = &v3[v112];
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v117), "id", (int)(uintptr_t)(&alloc_id));
      v4 = fields_map.header_parent;
      if ( fields_map.header_parent == nullptr )
        break;
      s2 = (void *)v117;
      v104 = &fields_map.header_color;
      v5 = *(uint32_t *)(v117 - 12);
      do
      {
        while ( 1 )
        {
          v6 = *(uint32_t *)(*((uint32_t *)v4 + 4) - 12);
          n = v6;
          if ( v5 <= v6 )
            n = v5;
          v8 = v6 - v5;
          v9 = memcmp(*((const void **)v4 + 4), s2, n);
          if ( v9 == 0 )
            v9 = v8;
          if ( v9 < 0 )
            break;
          v104 = (int *)v4;
          v4 = *((void **)v4 + 2);
          if ( v4 == nullptr )
            goto LABEL_12;
        }
        v4 = *((void **)v4 + 3);
      }
      while ( v4 != nullptr );
LABEL_12:
      if ( v104 == &fields_map.header_color )
        goto LABEL_151;
      v10 = *(uint32_t *)(v104[4] - 12);
      v11 = v10;
      if ( v5 <= v10 )
        v11 = v5;
      v12 = v5 - v10;
      v13 = memcmp(s2, (const void *)v104[4], v11);
      if ( v13 == 0 )
        v13 = v12;
      if ( v13 < 0 )
        goto LABEL_151;
LABEL_18:
      g4_std::string::assign_str(v104 + 5, v113);
      v14 = (void *)(v117 - 12);
      if ( (uint32_t *)(v117 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v117 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v14);
      }
      g4_std::string::construct_copy(&v119, (char *)user_ids.begin + v110);
      g4_std::string::append((int)(uintptr_t)(&v119), "_first_name", 0xBu);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v118), "name", (int)(uintptr_t)(&alloc_name));
      v15 = fields_map.header_parent;
      if ( fields_map.header_parent == nullptr )
      {
        v105 = &fields_map.header_color;
LABEL_157:
        v127 = &dword_213B814;
        g4_std::string::construct_copy(&pair_name.first, &v118);
        g4_std::string::construct_copy(&pair_name.second, &v127);
        g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_insert_unique(
          v114,
          &fields_map,
          (int)(uintptr_t)(v105),
          (const void **)&pair_name);
        v105 = (int *)v114[0];
        v94 = (void *)(pair_name.second - 12);
        if ( (uint32_t *)(pair_name.second - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(pair_name.second - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v94);
        }
        v95 = pair_name.first - 3;
        if ( pair_name.first - 3 != (volatile int32_t *)(dword_213B808) && __sync_fetch_and_add(pair_name.first - 1, 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy((void *)v95);
        v96 = v127 - 3;
        if ( v127 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v127 - 1, 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy(v96);
        goto LABEL_34;
      }
      s1 = (void *)v118;
      v105 = &fields_map.header_color;
      v16 = *(uint32_t *)(v118 - 12);
      do
      {
        while ( 1 )
        {
          v17 = *(uint32_t *)(*((uint32_t *)v15 + 4) - 12);
          v18 = v17;
          if ( v16 <= v17 )
            v18 = v16;
          v19 = v17 - v16;
          v20 = memcmp(*((const void **)v15 + 4), s1, v18);
          if ( v20 == 0 )
            v20 = v19;
          if ( v20 < 0 )
            break;
          v105 = (int *)v15;
          v15 = *((void **)v15 + 2);
          if ( v15 == nullptr )
            goto LABEL_28;
        }
        v15 = *((void **)v15 + 3);
      }
      while ( v15 != nullptr );
LABEL_28:
      if ( v105 == &fields_map.header_color )
        goto LABEL_157;
      v21 = *(uint32_t *)(v105[4] - 12);
      v22 = v21;
      if ( v16 <= v21 )
        v22 = v16;
      v23 = v16 - v21;
      v24 = memcmp(s1, (const void *)v105[4], v22);
      if ( v24 == 0 )
        v24 = v23;
      if ( v24 < 0 )
        goto LABEL_157;
LABEL_34:
      g4_std::string::assign_str(v105 + 5, &v119);
      v25 = (void *)(v118 - 12);
      if ( (uint32_t *)(v118 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v118 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v25);
      }
      v26 = (void *)(v119 - 12);
      if ( (uint32_t *)(v119 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v119 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v26);
      }
      g4_std::string::construct_copy(&v121, (char *)user_ids.begin + v110);
      g4_std::string::append((int)(uintptr_t)(&v121), "_birthday", 9u);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v120), "birthday", (int)(uintptr_t)(&alloc_bday));
      v27 = fields_map.header_parent;
      if ( fields_map.header_parent == nullptr )
      {
        v106 = &fields_map.header_color;
LABEL_145:
        v128 = &dword_213B814;
        g4_std::string::construct_copy(&pair_bday.first, &v120);
        g4_std::string::construct_copy(&pair_bday.second, &v128);
        g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_insert_unique(
          v114,
          &fields_map,
          (int)(uintptr_t)(v106),
          (const void **)&pair_bday);
        v106 = (int *)v114[0];
        v88 = (void *)(pair_bday.second - 12);
        if ( (uint32_t *)(pair_bday.second - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(pair_bday.second - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v88);
        }
        v89 = pair_bday.first - 3;
        if ( pair_bday.first - 3 != (volatile int32_t *)(dword_213B808) && __sync_fetch_and_add(pair_bday.first - 1, 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy((void *)v89);
        v90 = v128 - 3;
        if ( v128 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v128 - 1, 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy(v90);
        goto LABEL_51;
      }
      v100 = (void *)v120;
      v106 = &fields_map.header_color;
      v28 = *(uint32_t *)(v120 - 12);
      do
      {
        while ( 1 )
        {
          v29 = v28;
          v30 = *(uint32_t *)(*((uint32_t *)v27 + 4) - 12);
          if ( v30 <= v28 )
            v29 = *(uint32_t *)(*((uint32_t *)v27 + 4) - 12);
          v31 = v30 - v28;
          v32 = memcmp(*((const void **)v27 + 4), v100, v29);
          if ( v32 == 0 )
            v32 = v31;
          if ( v32 < 0 )
            break;
          v106 = (int *)v27;
          v27 = *((void **)v27 + 2);
          if ( v27 == nullptr )
            goto LABEL_45;
        }
        v27 = *((void **)v27 + 3);
      }
      while ( v27 != nullptr );
LABEL_45:
      if ( v106 == &fields_map.header_color )
        goto LABEL_145;
      v33 = v28;
      v34 = *(uint32_t *)(v106[4] - 12);
      if ( v34 <= v28 )
        v33 = *(uint32_t *)(v106[4] - 12);
      v35 = v28 - v34;
      v36 = memcmp(v100, (const void *)v106[4], v33);
      if ( v36 == 0 )
        v36 = v35;
      if ( v36 < 0 )
        goto LABEL_145;
LABEL_51:
      g4_std::string::assign_str(v106 + 5, &v121);
      v37 = (void *)(v120 - 12);
      if ( (uint32_t *)(v120 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v120 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v37);
      }
      v38 = (void *)(v121 - 12);
      if ( (uint32_t *)(v121 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v121 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v38);
      }
      g4_std::string::construct_copy(&v123, (char *)user_ids.begin + v110);
      g4_std::string::append((int)(uintptr_t)(&v123), "_hometown", 9u);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v122), "hometown", (int)(uintptr_t)(&alloc_home));
      v39 = fields_map.header_parent;
      if ( fields_map.header_parent == nullptr )
      {
        v107 = &fields_map.header_color;
LABEL_139:
        v129 = &dword_213B814;
        g4_std::string::construct_copy(&pair_home.first, &v122);
        g4_std::string::construct_copy(&pair_home.second, &v129);
        g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_insert_unique(
          v114,
          &fields_map,
          (int)(uintptr_t)(v107),
          (const void **)&pair_home);
        v107 = (int *)v114[0];
        v85 = (void *)(pair_home.second - 12);
        if ( (uint32_t *)(pair_home.second - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(pair_home.second - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v85);
        }
        v86 = pair_home.first - 3;
        if ( pair_home.first - 3 != (volatile int32_t *)(dword_213B808) && __sync_fetch_and_add(pair_home.first - 1, 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy((void *)v86);
        v87 = v129 - 3;
        if ( v129 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v129 - 1, 0xFFFFFFFF) <= 0 )
          g4_std::string::Rep::M_destroy(v87);
        goto LABEL_68;
      }
      v101 = (void *)v122;
      v107 = &fields_map.header_color;
      v40 = *(uint32_t *)(v122 - 12);
      do
      {
        while ( 1 )
        {
          v41 = v40;
          v42 = *(uint32_t *)(*((uint32_t *)v39 + 4) - 12);
          if ( v42 <= v40 )
            v41 = *(uint32_t *)(*((uint32_t *)v39 + 4) - 12);
          v43 = v42 - v40;
          v44 = memcmp(*((const void **)v39 + 4), v101, v41);
          if ( v44 == 0 )
            v44 = v43;
          if ( v44 < 0 )
            break;
          v107 = (int *)v39;
          v39 = *((void **)v39 + 2);
          if ( v39 == nullptr )
            goto LABEL_62;
        }
        v39 = *((void **)v39 + 3);
      }
      while ( v39 != nullptr );
LABEL_62:
      if ( v107 == &fields_map.header_color )
        goto LABEL_139;
      v45 = v40;
      v46 = *(uint32_t *)(v107[4] - 12);
      if ( v46 <= v40 )
        v45 = *(uint32_t *)(v107[4] - 12);
      v47 = v40 - v46;
      v48 = memcmp(v101, (const void *)v107[4], v45);
      if ( v48 == 0 )
        v48 = v47;
      if ( v48 < 0 )
        goto LABEL_139;
LABEL_68:
      g4_std::string::assign_str(v107 + 5, &v123);
      v49 = (void *)(v122 - 12);
      if ( (uint32_t *)(v122 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v122 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v49);
      }
      v50 = (void *)(v123 - 12);
      if ( (uint32_t *)(v123 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v123 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v50);
      }
      g4_std::string::construct_copy(&v125, (char *)user_ids.begin + v110);
      g4_std::string::append((int)(uintptr_t)(&v125), "_picture", 8u);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v124), "picture", (int)(uintptr_t)(&alloc_pic));
      v51 = fields_map.header_parent;
      if ( fields_map.header_parent != nullptr )
      {
        v102 = (void *)v124;
        v108 = &fields_map.header_color;
        v52 = *(uint32_t *)(v124 - 12);
        do
        {
          while ( 1 )
          {
            v53 = *(uint32_t *)(*((uint32_t *)v51 + 4) - 12);
            v54 = v53;
            if ( v52 <= v53 )
              v54 = v52;
            v55 = v53 - v52;
            v56 = memcmp(*((const void **)v51 + 4), v102, v54);
            if ( v56 == 0 )
              v56 = v55;
            if ( v56 < 0 )
              break;
            v108 = (int *)v51;
            v51 = *((void **)v51 + 2);
            if ( v51 == nullptr )
              goto LABEL_79;
          }
          v51 = *((void **)v51 + 3);
        }
        while ( v51 != nullptr );
LABEL_79:
        if ( v108 != &fields_map.header_color )
        {
          v57 = *(uint32_t *)(v108[4] - 12);
          v58 = v57;
          if ( v52 <= v57 )
            v58 = v52;
          v59 = v52 - v57;
          v60 = memcmp(v102, (const void *)v108[4], v58);
          if ( v60 == 0 )
            v60 = v59;
          if ( v60 >= 0 )
            goto LABEL_85;
        }
      }
      else
      {
        v108 = &fields_map.header_color;
      }
      v130 = &dword_213B814;
      g4_std::string::construct_copy(&pair_pic.first, &v124);
      g4_std::string::construct_copy(&pair_pic.second, &v130);
      g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_insert_unique(
        v114,
        &fields_map,
        (int)(uintptr_t)(v108),
        (const void **)&pair_pic);
      v108 = (int *)v114[0];
      v82 = (void *)(pair_pic.second - 12);
      if ( (uint32_t *)(pair_pic.second - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(pair_pic.second - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v82);
      }
      v83 = pair_pic.first - 3;
      if ( pair_pic.first - 3 != (volatile int32_t *)(dword_213B808) && __sync_fetch_and_add(pair_pic.first - 1, 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy((void *)v83);
      v84 = v130 - 3;
      if ( v130 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v130 - 1, 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v84);
LABEL_85:
      g4_std::string::assign_str(v108 + 5, &v125);
      v61 = (void *)(v124 - 12);
      if ( (uint32_t *)(v124 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v124 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v61);
      }
      v62 = (void *)(v125 - 12);
      if ( (uint32_t *)(v125 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v125 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v62);
      }
      sociallib::SNSUserData::Construct(
        (sociallib::SNSUserData::Self *)&user_data,
        (const std::map<std::string,std::string> *)&fields_map);
      g4_std::string::construct_copy(&pair1.key, (char *)user_ids.begin + v110);
      pair1.value.fields.header_left = &pair1.value.fields.header_color;
      pair1.value.fields.header_right = &pair1.value.fields.header_color;
      pair1.value.fields.header_color = 0;
      pair1.value.fields.header_parent = nullptr;
      pair1.value.fields.node_count = 0;
      if ( user_data.fields.header_parent != nullptr )
      {
        v63 = g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_copy(
                (int)(uintptr_t)(&pair1.value.fields),
                user_data.fields.header_parent,
                (int)(uintptr_t)(&pair1.value.fields.header_color));
        pair1.value.fields.header_parent = v63;
        for ( i = (int *)(v63); i[2] != 0; i = (int *)i[2] )
          ;
        pair1.value.fields.header_left = i;
        while ( v63[3] != 0 )
          v63 = (uint32_t *)v63[3];
        pair1.value.fields.header_right = (int *)(v63);
        pair1.value.fields.node_count = user_data.fields.node_count;
      }
      pair1.value.has_avatar = user_data.has_avatar;
      sociallib::CDynamicMemoryStream::Construct(
        (sociallib::CDynamicMemoryStream::Self *)pair1.value.stream,
        (const sociallib::CDynamicMemoryStream::Self *)user_data.stream);
      g4_std::string::construct_copy(&pair2.key, &pair1.key);
      pair2.value.fields.header_color = 0;
      pair2.value.fields.header_parent = nullptr;
      pair2.value.fields.node_count = 0;
      pair2.value.fields.header_left = &pair2.value.fields.header_color;
      pair2.value.fields.header_right = &pair2.value.fields.header_color;
      if ( pair1.value.fields.header_parent != nullptr )
      {
        v65 = g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_copy(
                (int)(uintptr_t)(&pair2.value.fields),
                pair1.value.fields.header_parent,
                (int)(uintptr_t)(&pair2.value.fields.header_color));
        pair2.value.fields.header_parent = v65;
        for ( j = (int *)(v65); j[2] != 0; j = (int *)j[2] )
          ;
        pair2.value.fields.header_left = j;
        while ( v65[3] != 0 )
          v65 = (uint32_t *)v65[3];
        pair2.value.fields.header_right = (int *)(v65);
        pair2.value.fields.node_count = pair1.value.fields.node_count;
      }
      pair2.value.has_avatar = pair1.value.has_avatar;
      sociallib::CDynamicMemoryStream::Construct(
        (sociallib::CDynamicMemoryStream::Self *)pair2.value.stream,
        (const sociallib::CDynamicMemoryStream::Self *)pair1.value.stream);
      if ( a2[27] != nullptr )
      {
        v109 = pair2.key;
        v67 = *((uint32_t *)pair2.key - 3);
        for ( k = a2[27]; ; k = v69 )
        {
          v70 = (uint32_t *)(k[4]);
          v71 = v67;
          v72 = *(v70 - 3);
          v97 = k;
          if ( v72 <= v67 )
            v71 = *(v70 - 3);
          v111 = v71;
          v73 = memcmp(v109, k[4], v71);
          if ( v73 == 0 )
            v73 = v67 - v72;
          if ( v73 < 0 )
          {
            v69 = (void **)v97[2];
            v103 = 1;
            if ( v69 == nullptr )
              goto LABEL_113;
          }
          else
          {
            v69 = (void **)v97[3];
            v103 = 0;
            if ( v69 == nullptr )
            {
LABEL_113:
              v74 = v70;
              v75 = v111;
              v76 = v97;
              if ( v103 == 0 )
                goto LABEL_114;
              goto LABEL_128;
            }
          }
        }
      }
      v76 = (void **)(a2 + 26);
LABEL_128:
      if ( a2[28] == v76 )
        goto LABEL_117;
      v74 = *(uint32_t **)(sub_19048F0(v76) + 16);
      v109 = pair2.key;
      v72 = *(v74 - 3);
      v67 = *((uint32_t *)pair2.key - 3);
      v75 = v67;
      if ( v72 <= v67 )
        v75 = *(v74 - 3);
LABEL_114:
      v77 = memcmp(v74, v109, v75);
      v78 = v72 - v67;
      if ( v77 == 0 )
        v77 = v78;
      if ( v77 < 0 )
LABEL_117:
        g4_std::Rb_tree_string_pair_string_const_586eb0::M_insert(
          v114,
          (int)(uintptr_t)(a2 + 25),
          0,
          (int)(uintptr_t)(v76),
          (int)(uintptr_t)(&pair2));
      sociallib::CDynamicMemoryStream::Destroy((sociallib::CDynamicMemoryStream::Self *)pair2.value.stream);
      std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
        (int)(uintptr_t)(&pair2.value.fields),
        pair2.value.fields.header_parent);
      v79 = pair2.key - 12;
      if ( pair2.key - 12 != (char *)dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)pair2.key - 1, 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v79);
      }
      sociallib::CDynamicMemoryStream::Destroy((sociallib::CDynamicMemoryStream::Self *)pair1.value.stream);
      std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
        (int)(uintptr_t)(&pair1.value.fields),
        pair1.value.fields.header_parent);
      v80 = (void *)(pair1.key - 12);
      if ( (uint32_t *)(pair1.key - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(pair1.key - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v80);
      }
      sociallib::CDynamicMemoryStream::Destroy((sociallib::CDynamicMemoryStream::Self *)user_data.stream);
      std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
        (int)(uintptr_t)(&user_data.fields),
        user_data.fields.header_parent);
      std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
        (int)(uintptr_t)(&fields_map),
        fields_map.header_parent);
      v2 = user_ids.end;
      v3 = (uint32_t *)(user_ids.begin);
      ++v112;
      fields_map.header_left = &fields_map.header_color;
      fields_map.header_parent = nullptr;
      fields_map.header_right = &fields_map.header_color;
      fields_map.node_count = 0;
      if ( v112 >= ((char *)user_ids.end - (char *)((uint8_t *)user_ids.begin)) >> 2 )
        goto LABEL_121;
    }
    v104 = &fields_map.header_color;
LABEL_151:
    v126 = &dword_213B814;
    g4_std::string::construct_copy(&pair_id.first, &v117);
    g4_std::string::construct_copy(&pair_id.second, &v126);
    g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_insert_unique(
      v114,
      &fields_map,
      (int)(uintptr_t)(v104),
      (const void **)&pair_id);
    v104 = (int *)v114[0];
    v91 = (void *)(pair_id.second - 12);
    if ( (uint32_t *)(pair_id.second - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(pair_id.second - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v91);
    }
    v92 = pair_id.first - 3;
    if ( pair_id.first - 3 != (volatile int32_t *)(uintptr_t)(dword_213B808) && __sync_fetch_and_add(pair_id.first - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy((void *)v92);
    v93 = v126 - 3;
    if ( v126 - 3 != dword_213B808 && (int32_t)__sync_fetch_and_add(v126 - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v93);
    goto LABEL_18;
  }
LABEL_121:
  for ( a2[1] = (void **)(&dword_0 + 2); v2 != v3; ++v3 )
  {
    v81 = (uint32_t *)(*v3 - 12);
    if ( v81 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v3 - 4), 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v81);
  }
  if ( user_ids.begin != nullptr )
    opDelete(user_ids.begin);
  std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
    (int)(uintptr_t)(&fields_map),
    fields_map.header_parent);
  g4_std::Rb_tree_string_pair_string_const_586eb0::M_erase(
    (int)(uintptr_t)(&unused_map),
    (void **)unused_map.header_parent);
}

// ----------------------------------------------------------------------------
// Function: sociallib::LdapWrapper::Destroy  (binary VA: 0x142e860)
// Original: sociallib::LdapWrapper::~LdapWrapper
// ----------------------------------------------------------------------------
void sociallib::LdapWrapper::Destroy(sociallib::LdapWrapper::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2095948);
  sociallib::SNSWrapperBase::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::LdapWrapper::getAvatar  (binary VA: 0x142e890)
// Original: sociallib::LdapWrapper::getAvatar
// ----------------------------------------------------------------------------
int sociallib::LdapWrapper::getAvatar(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2)
{
  int result;

  result = (int)(uintptr_t)(g4_std_compat::string_assign((int)(uintptr_t)(a2) + 60, "TesterMan.png", 0xDu));
  *((uint32_t *)a2 + 1) = 2;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::LdapWrapper::Destroy_ea142e8e0  (binary VA: 0x142e8e0)
// Original: sociallib::LdapWrapper::~LdapWrapper
// ----------------------------------------------------------------------------
void sociallib::LdapWrapper::Destroy_ea142e8e0(sociallib::LdapWrapper::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2095948);
  sociallib::SNSWrapperBase::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::LdapWrapper::getAppId  (binary VA: 0x142e930)
// Original: sociallib::LdapWrapper::getAppId
// ----------------------------------------------------------------------------
int sociallib::LdapWrapper::getAppId(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2)
{
  int result;

  result = (int)(uintptr_t)(g4_std_compat::string_assign((int)(uintptr_t)(a2) + 60, "TestAppID", 9u));
  *((uint32_t *)a2 + 1) = 2;
  return result;
}


