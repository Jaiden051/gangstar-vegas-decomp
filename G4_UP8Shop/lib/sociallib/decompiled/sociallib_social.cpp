#include "Core/Utils/DecompTypes.h"
#include "sociallib/SocialLibLegacyDecls.h"
#include "sociallib_social.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_143b830(void);

// ----------------------------------------------------------------------------
// Function: sociallib::AddSNSName  (binary VA: 0x1415be0)
// Original: sociallib::AddSNSName
// ----------------------------------------------------------------------------
int sociallib::AddSNSName(int a1, int a2)
{
  size_t v2;
  int result;
  char s[10];

  switch ( a2 )
  {
    case 4:
      result = (int)(uintptr_t)(g4_std::string::append(a1, "\"Social Network\" : \"Facebook\",", 0x1Eu));
      break;
    case 5:
      result = (int)(uintptr_t)(g4_std::string::append(a1, "\"Social Network\" : \"Game Center\",", 0x21u));
      break;
    case 6:
      result = (int)(uintptr_t)(g4_std::string::append(a1, "\"Social Network\" : \"GLLive\",", 0x1Cu));
      break;
    case 7:
      result = (int)(uintptr_t)(g4_std::string::append(a1, "\"Social Network\" : \"Twitter\",", 0x1Du));
      break;
    case 8:
      result = (int)(uintptr_t)(g4_std::string::append(a1, "\"Social Network\" : \"Email Phonebook\",", 0x25u));
      break;
    case 9:
      result = (int)(uintptr_t)(g4_std::string::append(a1, "\"Social Network\" : \"Number Phonebook\",", 0x26u));
      break;
    case 10:
      result = (int)(uintptr_t)(g4_std::string::append(a1, "\"Social Network\" : \"Sina Weibo\",", 0x20u));
      break;
    case 11:
      result = (int)(uintptr_t)(g4_std::string::append(a1, "\"Social Network\" : \"RenRen\",", 0x1Cu));
      break;
    case 12:
      result = (int)(uintptr_t)(g4_std::string::append(a1, "\"Social Network\" : \"VKontakte\",", 0x1Fu));
      break;
    case 13:
      result = (int)(uintptr_t)(g4_std::string::append(a1, "\"Social Network\" : \"Game API(aka Google Services)\",", 0x33u));
      break;
    case 14:
      result = (int)(uintptr_t)(g4_std::string::append(a1, "\"Social Network\" : \"XboxLIVE\",", 0x1Eu));
      break;
    case 16:
      result = (int)(uintptr_t)(g4_std::string::append(a1, "\"Social Network\" : \"Kakao\",", 0x1Bu));
      break;
    default:
      XP_API_ITOA(a2, s, 10);
      g4_std::string::append(a1, "\"Social Network\" : \"Other: ID= ", 0x1Fu);
      v2 = strlen(s);
      g4_std::string::append(a1, s, v2);
      result = (int)(uintptr_t)(g4_std::string::append(a1, "\",", 2u));
      break;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::AddSnsType  (binary VA: 0x1415e20)
// Original: sociallib::AddSnsType
// ----------------------------------------------------------------------------
int sociallib::AddSnsType(int a1, int a2)
{
  size_t v3;
  char s[22];

  g4_std::string::append(a1, "\"Request Type\": \"", 0x11u);
  if ( a2 > ((int)(uintptr_t)(unk_2119898) - (int)(uintptr_t)(sociallib::SNSRequestState::s_snsRequestTypeNames)) >> 2 )
  {
    XP_API_ITOA(a2, s, 10);
    g4_std::string::append(a1, "Unknown: ", 9u);
    v3 = strlen(s);
    g4_std::string::append(a1, s, v3);
  }
  else
  {
    g4_std::string::append_str(a1, sociallib::SNSRequestState::s_snsRequestTypeNames + 4 * a2);
  }
  return (int)(uintptr_t)(g4_std::string::append(a1, "\",", 2u));
}

// ----------------------------------------------------------------------------
// Function: sociallib::AddActionType  (binary VA: 0x1415f10)
// Original: sociallib::AddActionType
// ----------------------------------------------------------------------------
int sociallib::AddActionType(int a1, int a2)
{
  g4_std::string::append(a1, "\"Action Type\": \"", 0x10u);
  switch ( a2 )
  {
    case 0:
      g4_std::string::append(a1, "Inactive", 8u);
      break;
    case 1:
      g4_std::string::append(a1, "Processing", 0xAu);
      break;
    case 2:
      g4_std::string::append(a1, "Finished", 8u);
      break;
    case 3:
      g4_std::string::append(a1, "Unsupported", 0xBu);
      break;
    case 4:
      g4_std::string::append(a1, "Error", 5u);
      break;
    default:
      return (int)(uintptr_t)(g4_std::string::append(a1, "\",", 2u));
  }
  return (int)(uintptr_t)(g4_std::string::append(a1, "\",", 2u));
}

// ----------------------------------------------------------------------------
// Function: sociallib::Unescape  (binary VA: 0x1416030)
// Original: sociallib::Unescape
// ----------------------------------------------------------------------------
int * sociallib::Unescape(int *a1, char **a2)
{
  char *v2;
  char *i;
  char v4;
  int v5;
  int v6;
  int v7;
  int v8;
  char v10;

  *a1 = (int)(uintptr_t)(&dword_213B814);
  v2 = *a2;
  for ( i = *a2; i != &v2[*((uint32_t *)v2 - 3)]; ++i )
  {
    v4 = *i;
    if ( *i == 10 )
    {
      g4_std::string::append((int)(uintptr_t)(a1), "\\", 1u);
      v4 = 110;
    }
    else if ( v4 == 13 )
    {
      g4_std::string::append((int)(uintptr_t)(a1), "\\", 1u);
      v4 = 116;
    }
    else if ( v4 == 9 )
    {
      g4_std::string::append((int)(uintptr_t)(a1), "\\", 1u);
      v4 = 114;
    }
    v5 = *a1;
    v6 = *(uint32_t *)(*a1 - 12);
    v7 = v6 + 1;
    if ( (unsigned int)(v6 + 1) > *(uint32_t *)(*a1 - 8) || *(int *)(v5 - 4) > 0 )
    {
      v10 = v4;
      sub_1939B80(a1, v6 + 1);
      v5 = *a1;
      v4 = v10;
      v6 = *(uint32_t *)(*a1 - 12);
    }
    *(uint8_t *)(v5 + v6) = v4;
    v8 = *a1;
    if ( (uint32_t *)(*a1 - 12) != dword_213B808 )
    {
      *(uint32_t *)(v8 - 4) = 0;
      *(uint32_t *)(v8 - 12) = v7;
      *(uint8_t *)(v8 + v7) = 0;
    }
    v2 = *a2;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sociallib::SocialLibLogRequest  (binary VA: 0x1416150)
// Original: sociallib::SocialLibLogRequest
// ----------------------------------------------------------------------------
int sociallib::SocialLibLogRequest()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sociallib::SocialLibLog  (binary VA: 0x1416160)
// Original: sociallib::SocialLibLog
// ----------------------------------------------------------------------------
int sociallib::SocialLibLog()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sociallib::AddRequestData  (binary VA: 0x1416170)
// Original: sociallib::AddRequestData
// ----------------------------------------------------------------------------
int sociallib::AddRequestData(uint32_t *a1, sociallib::SNSRequestState::Self *a2)
{
  uint32_t *v2;
  int Size;
  int v4;
  int v5;
  sociallib::SNSRequestState::Self *v6;
  int v7;
  char *i;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  uint32_t *v14;
  void *v15;
  size_t v16;
  char *v17;
  void *v18;
  char *v19;
  int v20;
  int v21;
  int v22;
  void *v24;
  char BoolParam;
  void *v26;
  void *v27;
  void *v28;
  void *v29;
  char *v30;
  void *v31;
  void *v32;
  int Int64Param;
  int v34;
  void *v35;
  void *v36;
  void *v37;
  void *v38;
  char *v39;
  char *v40;
  int UnsignedIntParam;
  void *v42;
  void *v43;
  void *v44;
  void *v45;
  char *v46;
  char *v47;
  int IntParam;
  void *v49;
  void *v50;
  void *v51;
  void *v52;
  char *v53;
  void *v54;
  void *v55;
  void *v56;
  char *v57;
  char *v58;
  void *v59;
  void *v60;
  char *v61;
  char *v62;
  uint32_t *v63;
  int v64;
  int v65;
  struct StringVector {
    void *begin;
    char *end;
    void *cap;
  };
  struct StringStream {
    void *istream_vptr;
    char *gcount;
    int (**ostream_vptr)(int);
    int (**buf_vptr)(int);
    int eback;
    int gptr;
    uint8_t *egptr;
    uint8_t *pbase;
    uint8_t *pptr;
    int epptr;
    char buf_locale[4];
    int mode;
    int str;
    uint32_t ios_base[28];
    int tie;
    char fill;
    char fill_init;
    int streambuf;
    int ctype;
    int num_put;
    int num_get;
  };
  char *v66;
  char *v67;
  char *v68;
  char *v69;
  char *ParamListSize;
  char alloc_lb_empty;
  char alloc_lb_sbuf;
  char alloc_c3_empty;
  char alloc_c3_str;
  char alloc_c3_sbuf;
  char alloc_c4_empty;
  char alloc_c4_str;
  char alloc_c4_sbuf;
  char alloc_c5_empty;
  char alloc_c5_str;
  char alloc_c6_empty;
  char alloc_c6_str;
  void *v76;
  char *s;
  int v78;
  int v79;
  int v80;
  int v81;
  int v82;
  void *v83;
  char *v84;
  int v85;
  int v86;
  int v87;
  void *v88;
  char *v89;
  int v90;
  int v91;
  int v92;
  int v93;
  char *v94;
  int v95;
  int v96;
  int v97;
  int v98;
  char *v99;
  int v100;
  int v101;
  int v102;
  int v103;
  int v104;
  int v105;
  int v106;
  int v107;
  int v108;
  int v109;
  int v110;
  int v111;
  int v112;
  StringVector str_array;
  StringStream ss;
  char v134[228];

  v2 = a1;
  g4_std::string::append((int)(uintptr_t)(a1), "\"Data\":{", 8u);
  g4_std::string::append((int)(uintptr_t)(a1), "\"m_strData\":\"", 0xDu);
  g4_std::string::append_str(a1, (char *)a2 + 60);
  g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
  XP_API_ITOA(*((uint32_t *)a2 + 50), v134, 10);
  g4_std::string::append((int)(uintptr_t)(a1), "\"m_intData\":\"", 0xDu);
  g4_std::string::append((int)(uintptr_t)(a1), v134, strlen(v134));
  g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
  g4_std::string::append((int)(uintptr_t)(a1), "\"m_byteBufferDataSize\":\"", 0x18u);
  Size = sociallib::CMemoryStream::getSize((sociallib::SNSRequestState::Self *)((char *)a2 + 180));
  XP_API_ITOA(Size, v134, 10);
  g4_std::string::append((int)(uintptr_t)(a1), v134, strlen(v134));
  g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
  g4_std::string::append((int)(uintptr_t)(a1), "\"m_strArrayData\": [", 0x13u);
  if ( (int32_t)(*((uint32_t *)a2 + 17) - *((uint32_t *)a2 + 16)) > 3 )
  {
    v4 = 0;
    do
    {
      g4_std::string::append((int)(uintptr_t)(a1), "\"", 1u);
      g4_std::string::append_str(a1, *((uint32_t *)a2 + 16) + 4 * v4);
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      ++v4;
    }
    while ( v4 < (int32_t)((*((uint32_t *)a2 + 17) - *((uint32_t *)a2 + 16)) >> 2) );
    v5 = *(uint32_t *)(*a1 - 12);
    if ( v5 == 0 )
      goto LABEL_181;
    g4_std::string::clear(a1, v5 - 1, 1, 0);
  }
  g4_std::string::append((int)(uintptr_t)(a1), "],", 2u);
  g4_std::string::append((int)(uintptr_t)(a1), "\"m_strMapData\":{", 0x10u);
  v6 = *((sociallib::SNSRequestState::Self **)a2 + 22);
  if ( v6 != (sociallib::SNSRequestState::Self *)((char *)a2 + 80) )
  {
    do
    {
      g4_std::string::append((int)(uintptr_t)(a1), "\"", 1u);
      g4_std::string::append_str(a1, (char *)v6 + 16);
      g4_std::string::append((int)(uintptr_t)(a1), "\":\"", 3u);
      g4_std::string::append_str(a1, (char *)v6 + 20);
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      v6 = (sociallib::SNSRequestState::Self *)sub_1904890(v6);
    }
    while ( v6 != (sociallib::SNSRequestState::Self *)((char *)a2 + 80) );
    v7 = *(uint32_t *)(*a1 - 12);
    if ( v7 == 0 )
      goto LABEL_181;
    g4_std::string::clear(a1, v7 - 1, 1, 0);
  }
  g4_std::string::append((int)(uintptr_t)(a1), "},", 2u);
  g4_std::string::append((int)(uintptr_t)(a1), "\"m_userDataMap\":[", 0x11u);
  v69 = *((char **)a2 + 28);
  if ( v69 != (char *)a2 + 104 )
  {
    do
    {
      g4_std::string::append((int)(uintptr_t)(a1), "{", 1u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"userID\":\"", 0xAu);
      g4_std::string::append_str(a1, v69 + 16);
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_bHasImageData\":\"", 0x13u);
      XP_API_ITOA((uint8_t)v69[44], v134, 10);
      g4_std::string::append((int)(uintptr_t)(a1), v134, strlen(v134));
      g4_std::string::append((int)(uintptr_t)(a1), "\"", 1u);
      g4_std::string::append((int)(uintptr_t)(a1), ",\"m_textMapData\":{", 0x12u);
      for ( i = *((char **)v69 + 8); i != v69 + 24; i = (char *)sub_1904890(i) )
      {
        g4_std::string::append((int)(uintptr_t)(a1), "\"", 1u);
        g4_std::string::append_str(a1, i + 16);
        g4_std::string::append((int)(uintptr_t)(a1), "\":\"", 3u);
        g4_std::string::append_str(a1, i + 20);
        g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      }
      v9 = *(uint32_t *)(*a1 - 12);
      if ( v9 == 0 )
        goto LABEL_181;
      g4_std::string::clear(a1, v9 - 1, 1, 0);
      g4_std::string::append((int)(uintptr_t)(a1), "},", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_imageDataSize\":\"", 0x13u);
      v10 = sociallib::CMemoryStream::getSize((sociallib::CMemoryStream::Self *)(v69 + 48));
      XP_API_ITOA(v10, v134, 10);
      g4_std::string::append((int)(uintptr_t)(a1), v134, strlen(v134));
      g4_std::string::append((int)(uintptr_t)(a1), "\"", 1u);
      g4_std::string::append((int)(uintptr_t)(a1), "},", 2u);
      v69 = (char *)sub_1904890(v69);
    }
    while ( v69 != (char *)a2 + 104 );
    v11 = *(uint32_t *)(*a1 - 12);
    if ( v11 == 0 )
      goto LABEL_181;
    g4_std::string::clear(a1, v11 - 1, 1, 0);
  }
  g4_std::string::append((int)(uintptr_t)(a1), "],", 2u);
  g4_std::string::append((int)(uintptr_t)(a1), "\"m_achievementData\":[", 0x15u);
  v12 = *((uint32_t *)a2 + 33);
  if ( v12 != *((uint32_t *)a2 + 34) )
  {
    do
    {
      g4_std::string::append((int)(uintptr_t)(a1), "{\"m_unlockedDescription\":\"", 0x1Au);
      g4_std::string::append_str(a1, v12);
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_lockedDescription\":\"", 0x17u);
      g4_std::string::append_str(a1, v12 + 4);
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_id\":\"", 8u);
      XP_API_ITOA(*(uint32_t *)(v12 + 12), v134, 10);
      g4_std::string::append((int)(uintptr_t)(a1), v134, strlen(v134));
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_isEarned\":\"", 0xEu);
      XP_API_ITOA(*(uint8_t *)(v12 + 16), v134, 10);
      g4_std::string::append((int)(uintptr_t)(a1), v134, strlen(v134));
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_isSecret\":\"", 0xEu);
      XP_API_ITOA(*(uint8_t *)(v12 + 17), v134, 10);
      g4_std::string::append((int)(uintptr_t)(a1), v134, strlen(v134));
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_name\":\"", 0xAu);
      g4_std::string::append_str(a1, v12 + 20);
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_objectId\":\"", 0xEu);
      g4_std::string::append_str(a1, v12 + 24);
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_userId\":\"", 0xCu);
      g4_std::string::append_str(a1, v12 + 28);
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_userName\":\"", 0xEu);
      g4_std::string::append_str(a1, v12 + 32);
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_createdTime\":\"", 0x11u);
      g4_std::string::append_str(a1, v12 + 36);
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_appId\":\"", 0xBu);
      g4_std::string::append_str(a1, v12 + 40);
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_appName\":\"", 0xDu);
      g4_std::string::append_str(a1, v12 + 44);
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_achievementId\":\"", 0x13u);
      g4_std::string::append_str(a1, v12 + 48);
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_achievementUrl\":\"", 0x14u);
      g4_std::string::append_str(a1, v12 + 52);
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_achievementType\":\"", 0x15u);
      g4_std::string::append_str(a1, v12 + 56);
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_likesCount\":\"", 0x10u);
      XP_API_ITOA(*(uint32_t *)(v12 + 60), v134, 10);
      g4_std::string::append((int)(uintptr_t)(a1), v134, strlen(v134));
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_commentsCount\":\"", 0x13u);
      XP_API_ITOA(*(uint32_t *)(v12 + 64), v134, 10);
      v12 += 68;
      g4_std::string::append((int)(uintptr_t)(a1), v134, strlen(v134));
      g4_std::string::append((int)(uintptr_t)(a1), "\"},", 3u);
    }
    while ( v12 != *((uint32_t *)a2 + 34) );
    v13 = *(uint32_t *)(*a1 - 12);
    if ( v13 == 0 )
      goto LABEL_181;
    g4_std::string::clear(a1, v13 - 1, 1, 0);
  }
  g4_std::string::append((int)(uintptr_t)(a1), "],", 2u);
  g4_std::string::append((int)(uintptr_t)(a1), "\"m_leaderboardRowData\":[", 0x18u);
  if ( *((uint32_t *)a2 + 36) == *((uint32_t *)a2 + 37) )
    goto LABEL_35;
  v14 = *((uint32_t **)a2 + 36);
  do
  {
    g4_std::string::append((int)(uintptr_t)(a1), "{\"m_uid\":\"", 0xAu);
    g4_std::string::append_str(a1, v14);
    g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
    g4_std::string::append((int)(uintptr_t)(a1), "\"m_name\":\"", 0xAu);
    g4_std::string::append_str(a1, v14 + 1);
    g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
    g4_std::string::append((int)(uintptr_t)(a1), "\"m_score\":\"", 0xBu);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v76), (char *)&unk_1B15112, (int)(uintptr_t)(&alloc_lb_empty));
    sub_1900810(ss.ios_base);
    ss.istream_vptr = &off_20AAF2C;
    ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    ss.tie = 0;
    ss.fill = 0;
    ss.fill_init = 0;
    ss.streambuf = 0;
    ss.ctype = 0;
    ss.num_put = 0;
    ss.num_get = 0;
    *(void **)((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF2C - 3)) = &off_20AAF40;
    ss.gcount = nullptr;
    sub_19119D0((char *)&ss.istream_vptr + *((uint32_t *)ss.istream_vptr - 3), 0);
    ss.ostream_vptr = (int (**)(int))(uintptr_t)(&off_20AAEEC);
    *(int (***)(int))((char *)&ss.ostream_vptr + (uint32_t)*(&off_20AAEEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF00);
    sub_19119D0((char *)&ss.ostream_vptr + (uint32_t)(uintptr_t)(*(ss.ostream_vptr - 3)), 0);
    ss.istream_vptr = &off_20AAF6C;
    *(void **)((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF6C - 3)) = &off_20AAF94;
    ss.istream_vptr = &off_20AAFEC;
    ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AB014);
    ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
    ss.eback = 0;
    ss.buf_vptr = (int (**)(int))(uintptr_t)(&off_20AB2C8);
    ss.gptr = 0;
    ss.egptr = nullptr;
    ss.pbase = nullptr;
    ss.pptr = nullptr;
    ss.epptr = 0;
    sub_1903A70(ss.buf_locale);
    ss.mode = 0;
    ss.buf_vptr = (int (**)(int))(uintptr_t)(&off_20AADA8);
    sub_193A970((int)(uintptr_t)(&ss.str), v76, *((uint32_t *)v76 - 3), (int)(uintptr_t)(&alloc_lb_sbuf));
    ss.mode = 24;
    sub_1931CD0(&ss.buf_vptr, ss.str, 0, 0);
    sub_19119D0(ss.ios_base, &ss.buf_vptr);
    v19 = (char *)v76 - 12;
    if ( (char *)v76 - 12 != (char *)dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)v76 - 1, 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v19);
    }
    sub_192DD40(&ss.ostream_vptr, v14[2], v14[3]);
    s = (char *)&dword_213B814;
    if ( ss.pptr == nullptr )
    {
      g4_std::string::assign_str(&s, &ss.str);
      goto LABEL_24;
    }
    if ( ss.pptr > ss.egptr )
    {
      sub_11A9950(&v104, ss.pbase, ss.pptr);
      g4_std::string::assign_str(&s, &v104);
      v15 = (void *)(v104 - 12);
      if ( (uint32_t *)(v104 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v104 - 4), 0xFFFFFFFF) <= 0 )
      {
LABEL_32:
        g4_std::string::Rep::M_destroy(v15);
      }
    }
    else
    {
      sub_11A9950(&v103, ss.pbase, ss.egptr);
      g4_std::string::assign_str(&s, &v103);
      v15 = (void *)(v103 - 12);
      if ( (uint32_t *)(v103 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v103 - 4), 0xFFFFFFFF) <= 0 )
      {
        goto LABEL_32;
      }
    }
LABEL_24:
    v67 = s;
    v16 = strlen(s);
    g4_std::string::append((int)(uintptr_t)(a1), v67, v16);
    v17 = s - 12;
    if ( s - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)s - 1, 0xFFFFFFFF) <= 0 )
      g4_std::string::Rep::M_destroy(v17);
    g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
    g4_std::string::append((int)(uintptr_t)(a1), "\"m_ranking\":\"", 0xDu);
    XP_API_ITOA(v14[4], v134, 10);
    g4_std::string::append((int)(uintptr_t)(a1), v134, strlen(v134));
    g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
    g4_std::string::append((int)(uintptr_t)(a1), "\"m_country\":\"", 0xDu);
    g4_std::string::append_str(a1, v14 + 5);
    g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
    g4_std::string::append((int)(uintptr_t)(a1), "\"m_appID\":\"", 0xBu);
    g4_std::string::append_str(a1, v14 + 6);
    g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
    g4_std::string::append((int)(uintptr_t)(a1), "\"m_appName\":\"", 0xDu);
    g4_std::string::append_str(a1, v14 + 7);
    g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
    g4_std::string::append((int)(uintptr_t)(a1), "\"m_rating\":\"", 0xCu);
    g4_std::string::append_str(a1, v14 + 8);
    g4_std::string::append((int)(uintptr_t)(a1), "\"},", 3u);
    ss.istream_vptr = &off_20AAFEC;
    ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AB014);
    ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
    ss.buf_vptr = (int (**)(int))(uintptr_t)(&off_20AADA8);
    v18 = (void *)(ss.str - 12);
    if ( (uint32_t *)(ss.str - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(ss.str - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v18);
    }
    v14 += 9;
    ss.buf_vptr = (int (**)(int))(uintptr_t)(&off_20AB2C8);
    sub_1902180(ss.buf_locale);
    ss.istream_vptr = &off_20AAF6C;
    *(void **)((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF6C - 3)) = &off_20AAF94;
    ss.ostream_vptr = (int (**)(int))(uintptr_t)(&off_20AAEEC);
    *(int (***)(int))((char *)&ss.ostream_vptr + (uint32_t)*(&off_20AAEEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF00);
    ss.istream_vptr = &off_20AAF2C;
    *(void **)((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF2C - 3)) = &off_20AAF40;
    ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    ss.gcount = nullptr;
    sub_1900B90(ss.ios_base);
  }
  while ( v14 != *((uint32_t **)a2 + 37) );
  v20 = *(uint32_t *)(*a1 - 12);
  if ( v20 == 0 )
    goto LABEL_181;
  g4_std::string::clear(a1, v20 - 1, 1, 0);
LABEL_35:
  g4_std::string::append((int)(uintptr_t)(a1), "],", 2u);
  g4_std::string::append((int)(uintptr_t)(a1), "\"m_LeaderboardsType\":[", 0x16u);
  v21 = *((uint32_t *)a2 + 39);
  if ( v21 != *((uint32_t *)a2 + 40) )
  {
    do
    {
      g4_std::string::append((int)(uintptr_t)(a1), "{\"m_category\":\"", 0xFu);
      g4_std::string::append_str(a1, v21);
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_title\":\"", 0xBu);
      g4_std::string::append_str(a1, v21 + 4);
      g4_std::string::append((int)(uintptr_t)(a1), "\",", 2u);
      g4_std::string::append((int)(uintptr_t)(a1), "\"m_groupID\":\"", 0xDu);
      v66 = (char *)(v21 + 8);
      v21 += 12;
      g4_std::string::append_str(a1, v66);
      g4_std::string::append((int)(uintptr_t)(a1), "\"},", 3u);
    }
    while ( v21 != *((uint32_t *)a2 + 40) );
    v22 = *(uint32_t *)(*a1 - 12);
    if ( v22 != 0 )
    {
      g4_std::string::clear(a1, v22 - 1, 1, 0);
      goto LABEL_39;
    }
LABEL_181:
    sub_1900210("basic_string::erase");
  }
LABEL_39:
  g4_std::string::append((int)(uintptr_t)(a1), "],", 2u);
  g4_std::string::append((int)(uintptr_t)(a1), "\"Parameters\":[", 0xEu);
  if ( sociallib::CMemoryStream::getSize((sociallib::SNSRequestState::Self *)((char *)a2 + 36)) != 0 )
  {
    ParamListSize = (char *)sociallib::SNSRequestState::getParamListSize(a2);
    if ( (int)(uintptr_t)(ParamListSize) > 0 )
    {
      v68 = nullptr;
      while ( 2 )
      {
        switch ( sociallib::SNSRequestState::getParamType(a2) )
        {
          case 1:
            sociallib::SNSRequestState::getStringParam((sociallib::SNSRequestState::Self *)&v78, (int)(uintptr_t)(a2));
            sub_59E340(&v79, "\"", &v78);
            g4_std::string::construct_copy(&v80, &v79);
            g4_std::string::append((int)(uintptr_t)(&v80), "\"", 1u);
            g4_std::string::append_str(a1, &v80);
            v54 = (void *)(v80 - 12);
            if ( (uint32_t *)(v80 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v80 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v54);
            }
            v55 = (void *)(v79 - 12);
            if ( (uint32_t *)(v79 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v79 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v55);
            }
            v56 = (void *)(v78 - 12);
            if ( (uint32_t *)(v78 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v78 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v56);
            }
            goto LABEL_45;
          case 2:
            sociallib::SNSRequestState::getStringArrayParam((sociallib::SNSRequestState::Self *)&str_array, (int)(uintptr_t)(a2));
            g4_std::string::append((int)(uintptr_t)(a1), "[", 1u);
            v57 = (char *)str_array.begin;
            v58 = str_array.end;
            if ( str_array.begin != str_array.end )
            {
              do
              {
                sub_59E340(&v81, "\"", v57);
                g4_std::string::construct_copy(&v82, &v81);
                g4_std::string::append((int)(uintptr_t)(&v82), "\",", 2u);
                g4_std::string::append_str(a1, &v82);
                v59 = (void *)(v82 - 12);
                if ( (uint32_t *)(v82 - 12) != dword_213B808
                  && __sync_fetch_and_add((volatile int32_t *)(v82 - 4), 0xFFFFFFFF) <= 0 )
                {
                  g4_std::string::Rep::M_destroy(v59);
                }
                v60 = (void *)(v81 - 12);
                if ( (uint32_t *)(v81 - 12) != dword_213B808
                  && __sync_fetch_and_add((volatile int32_t *)(v81 - 4), 0xFFFFFFFF) <= 0 )
                {
                  g4_std::string::Rep::M_destroy(v60);
                }
                v57 += 4;
                v58 = str_array.end;
              }
              while ( v57 != str_array.end );
              v57 = (char *)str_array.begin;
            }
            if ( (unsigned int)(v58 - v57) >> 2 != 0 )
            {
              v65 = *(uint32_t *)(*a1 - 12);
              if ( v65 == 0 )
                goto LABEL_181;
              g4_std::string::clear(a1, v65 - 1, 1, 0);
            }
            g4_std::string::append((int)(uintptr_t)(a1), "]", 1u);
            v61 = (char *)str_array.begin;
            if ( str_array.end != str_array.begin )
            {
              v62 = str_array.end;
              do
              {
                v63 = (uint32_t *)(*(uint32_t *)v61 - 12);
                if ( v63 != dword_213B808
                  && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v61 - 4), 0xFFFFFFFF) <= 0 )
                {
                  g4_std::string::Rep::M_destroy(v63);
                }
                v61 += 4;
              }
              while ( v62 != v61 );
              v61 = (char *)str_array.begin;
            }
            if ( v61 != nullptr )
              opDelete(v61);
            goto LABEL_45;
          case 3:
            g4_std::string::construct_from_cstr((int)(uintptr_t)(&v83), (char *)&unk_1B15112, (int)(uintptr_t)(&alloc_c3_empty));
            sub_1900810(ss.ios_base);
            ss.tie = 0;
            ss.fill = 0;
            ss.fill_init = 0;
            ss.streambuf = 0;
            ss.ctype = 0;
            ss.num_put = 0;
            ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
            ss.num_get = 0;
            ss.istream_vptr = &off_20AAF2C;
            *(void **)((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF2C - 3)) = &off_20AAF40;
            ss.gcount = nullptr;
            sub_19119D0((char *)&ss.istream_vptr + *((uint32_t *)ss.istream_vptr - 3), 0);
            ss.ostream_vptr = (int (**)(int))(uintptr_t)(&off_20AAEEC);
            *(int (***)(int))((char *)&ss.ostream_vptr + (uint32_t)*(&off_20AAEEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF00);
            sub_19119D0((char *)&ss.ostream_vptr + (uint32_t)(uintptr_t)(*(ss.ostream_vptr - 3)), 0);
            ss.istream_vptr = &off_20AAF6C;
            *(void **)((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF6C - 3)) = &off_20AAF94;
            ss.istream_vptr = &off_20AAFEC;
            ss.eback = 0;
            ss.gptr = 0;
            ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AB014);
            ss.egptr = nullptr;
            ss.pbase = nullptr;
            ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
            ss.buf_vptr = (int (**)(int))(uintptr_t)(&off_20AB2C8);
            ss.pptr = nullptr;
            ss.epptr = 0;
            sub_1903A70(ss.buf_locale);
            ss.mode = 0;
            ss.buf_vptr = (int (**)(int))(uintptr_t)(&off_20AADA8);
            sub_193A970((int)(uintptr_t)(&ss.str), v83, *((uint32_t *)v83 - 3), (int)(uintptr_t)(&alloc_c3_sbuf));
            ss.mode = 24;
            sub_1931CD0(&ss.buf_vptr, ss.str, 0, 0);
            sub_19119D0(ss.ios_base, &ss.buf_vptr);
            v47 = (char *)v83 - 12;
            if ( (char *)v83 - 12 != (char *)dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)v83 - 1, 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v47);
            }
            IntParam = sociallib::SNSRequestState::getIntParam(a2);
            g4_std::ostream::op_shl_int(&ss.ostream_vptr, IntParam);
            v84 = (char *)&dword_213B814;
            if ( ss.pptr != nullptr )
            {
              if ( ss.pptr <= ss.egptr )
              {
                sub_11A9950(&v105, ss.pbase, ss.egptr);
                g4_std::string::assign_str(&v84, &v105);
                v49 = (void *)(v105 - 12);
                if ( (uint32_t *)(v105 - 12) != dword_213B808
                  && __sync_fetch_and_add((volatile int32_t *)(v105 - 4), 0xFFFFFFFF) <= 0 )
                {
LABEL_114:
                  g4_std::string::Rep::M_destroy(v49);
                }
              }
              else
              {
                sub_11A9950(&v106, ss.pbase, ss.pptr);
                g4_std::string::assign_str(&v84, &v106);
                v49 = (void *)(v106 - 12);
                if ( (uint32_t *)(v106 - 12) != dword_213B808
                  && __sync_fetch_and_add((volatile int32_t *)(v106 - 4), 0xFFFFFFFF) <= 0 )
                {
                  goto LABEL_114;
                }
              }
            }
            else
            {
              g4_std::string::assign_str(&v84, &ss.str);
            }
            g4_std::string::construct_from_cstr((int)(uintptr_t)(&v85), v84, (int)(uintptr_t)(&alloc_c3_str));
            sub_59E340(&v86, "\"", &v85);
            g4_std::string::construct_copy(&v87, &v86);
            g4_std::string::append((int)(uintptr_t)(&v87), "\"", 1u);
            g4_std::string::append_str(a1, &v87);
            v50 = (void *)(v87 - 12);
            if ( (uint32_t *)(v87 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v87 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v50);
            }
            v51 = (void *)(v86 - 12);
            if ( (uint32_t *)(v86 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v86 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v51);
            }
            v52 = (void *)(v85 - 12);
            if ( (uint32_t *)(v85 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v85 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v52);
            }
            v53 = v84 - 12;
            if ( v84 - 12 != (char *)dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)v84 - 1, 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v53);
            }
            ss.istream_vptr = &off_20AAFEC;
            ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AB014);
            ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
            ss.buf_vptr = (int (**)(int))(uintptr_t)(&off_20AADA8);
            v31 = (void *)(ss.str - 12);
            if ( (uint32_t *)(ss.str - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(ss.str - 4), 0xFFFFFFFF) <= 0 )
            {
              goto LABEL_67;
            }
            goto LABEL_56;
          case 4:
            g4_std::string::construct_from_cstr((int)(uintptr_t)(&v88), (char *)&unk_1B15112, (int)(uintptr_t)(&alloc_c4_empty));
            sub_1900810(ss.ios_base);
            ss.tie = 0;
            ss.fill = 0;
            ss.fill_init = 0;
            ss.streambuf = 0;
            ss.ctype = 0;
            ss.num_put = 0;
            ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
            ss.num_get = 0;
            ss.istream_vptr = &off_20AAF2C;
            *(void **)((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF2C - 3)) = &off_20AAF40;
            ss.gcount = nullptr;
            sub_19119D0((char *)&ss.istream_vptr + *((uint32_t *)ss.istream_vptr - 3), 0);
            ss.ostream_vptr = (int (**)(int))(uintptr_t)(&off_20AAEEC);
            *(int (***)(int))((char *)&ss.ostream_vptr + (uint32_t)*(&off_20AAEEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF00);
            sub_19119D0((char *)&ss.ostream_vptr + (uint32_t)(uintptr_t)(*(ss.ostream_vptr - 3)), 0);
            ss.istream_vptr = &off_20AAF6C;
            *(void **)((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF6C - 3)) = &off_20AAF94;
            ss.istream_vptr = &off_20AAFEC;
            ss.eback = 0;
            ss.gptr = 0;
            ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AB014);
            ss.egptr = nullptr;
            ss.pbase = nullptr;
            ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
            ss.buf_vptr = (int (**)(int))(uintptr_t)(&off_20AB2C8);
            ss.pptr = nullptr;
            ss.epptr = 0;
            sub_1903A70(ss.buf_locale);
            ss.mode = 0;
            ss.buf_vptr = (int (**)(int))(uintptr_t)(&off_20AADA8);
            sub_193A970((int)(uintptr_t)(&ss.str), v88, *((uint32_t *)v88 - 3), (int)(uintptr_t)(&alloc_c4_sbuf));
            ss.mode = 24;
            sub_1931CD0(&ss.buf_vptr, ss.str, 0, 0);
            sub_19119D0(ss.ios_base, &ss.buf_vptr);
            v40 = (char *)v88 - 12;
            if ( (char *)v88 - 12 != (char *)dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)v88 - 1, 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v40);
            }
            UnsignedIntParam = sociallib::SNSRequestState::getUnsignedIntParam(a2);
            sub_192D8B0(&ss.ostream_vptr, UnsignedIntParam);
            v89 = (char *)&dword_213B814;
            if ( ss.pptr != nullptr )
            {
              if ( ss.pptr <= ss.egptr )
              {
                sub_11A9950(&v107, ss.pbase, ss.egptr);
                g4_std::string::assign_str(&v89, &v107);
                v42 = (void *)(v107 - 12);
                if ( (uint32_t *)(v107 - 12) != dword_213B808
                  && __sync_fetch_and_add((volatile int32_t *)(v107 - 4), 0xFFFFFFFF) <= 0 )
                {
LABEL_111:
                  g4_std::string::Rep::M_destroy(v42);
                }
              }
              else
              {
                sub_11A9950(&v108, ss.pbase, ss.pptr);
                g4_std::string::assign_str(&v89, &v108);
                v42 = (void *)(v108 - 12);
                if ( (uint32_t *)(v108 - 12) != dword_213B808
                  && __sync_fetch_and_add((volatile int32_t *)(v108 - 4), 0xFFFFFFFF) <= 0 )
                {
                  goto LABEL_111;
                }
              }
            }
            else
            {
              g4_std::string::assign_str(&v89, &ss.str);
            }
            g4_std::string::construct_from_cstr((int)(uintptr_t)(&v90), v89, (int)(uintptr_t)(&alloc_c4_str));
            sub_59E340(&v91, "\"", &v90);
            g4_std::string::construct_copy(&v92, &v91);
            g4_std::string::append((int)(uintptr_t)(&v92), "\"", 1u);
            g4_std::string::append_str(a1, &v92);
            v43 = (void *)(v92 - 12);
            if ( (uint32_t *)(v92 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v92 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v43);
            }
            v44 = (void *)(v91 - 12);
            if ( (uint32_t *)(v91 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v91 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v44);
            }
            v45 = (void *)(v90 - 12);
            if ( (uint32_t *)(v90 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v90 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v45);
            }
            v46 = v89 - 12;
            if ( v89 - 12 != (char *)dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)v89 - 1, 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v46);
            }
            ss.istream_vptr = &off_20AAFEC;
            ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AB014);
            ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
            ss.buf_vptr = (int (**)(int))(uintptr_t)(&off_20AADA8);
            v31 = (void *)(ss.str - 12);
            if ( (uint32_t *)(ss.str - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(ss.str - 4), 0xFFFFFFFF) <= 0 )
            {
              goto LABEL_67;
            }
            goto LABEL_56;
          case 5:
            g4_std::string::construct_from_cstr((int)(uintptr_t)(&v93), (char *)&unk_1B15112, (int)(uintptr_t)(&alloc_c5_empty));
            sub_1933B30(&ss, &v93, 24);
            v32 = (void *)(v93 - 12);
            if ( (uint32_t *)(v93 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v93 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v32);
            }
            {
              int64_t t64 = sociallib::SNSRequestState::getInt64Param(a2);
              Int64Param = (int)t64;
              v34 = (int)(t64 >> 32);
            }
            sub_192DD40(&ss.ostream_vptr, Int64Param, v34);
            v94 = (char *)&dword_213B814;
            if ( ss.pptr != nullptr )
            {
              if ( ss.pptr <= ss.egptr )
              {
                sub_11A9950(&v109, ss.pbase, ss.egptr);
                g4_std::string::assign_str(&v94, &v109);
                v35 = (void *)(v109 - 12);
                if ( (uint32_t *)(v109 - 12) != dword_213B808
                  && __sync_fetch_and_add((volatile int32_t *)(v109 - 4), 0xFFFFFFFF) <= 0 )
                {
LABEL_120:
                  g4_std::string::Rep::M_destroy(v35);
                }
              }
              else
              {
                sub_11A9950(&v110, ss.pbase, ss.pptr);
                g4_std::string::assign_str(&v94, &v110);
                v35 = (void *)(v110 - 12);
                if ( (uint32_t *)(v110 - 12) != dword_213B808
                  && __sync_fetch_and_add((volatile int32_t *)(v110 - 4), 0xFFFFFFFF) <= 0 )
                {
                  goto LABEL_120;
                }
              }
            }
            else
            {
              g4_std::string::assign_str(&v94, &ss.str);
            }
            g4_std::string::construct_from_cstr((int)(uintptr_t)(&v95), v94, (int)(uintptr_t)(&alloc_c5_str));
            sub_59E340(&v96, "\"", &v95);
            g4_std::string::construct_copy(&v97, &v96);
            g4_std::string::append((int)(uintptr_t)(&v97), "\"", 1u);
            g4_std::string::append_str(a1, &v97);
            v36 = (void *)(v97 - 12);
            if ( (uint32_t *)(v97 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v97 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v36);
            }
            v37 = (void *)(v96 - 12);
            if ( (uint32_t *)(v96 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v96 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v37);
            }
            v38 = (void *)(v95 - 12);
            if ( (uint32_t *)(v95 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v95 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v38);
            }
            v39 = v94 - 12;
            if ( v94 - 12 != (char *)dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)v94 - 1, 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v39);
            }
            ss.istream_vptr = &off_20AAFEC;
            ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
            ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AB014);
            ss.buf_vptr = (int (**)(int))(uintptr_t)(&off_20AADA8);
            v31 = (void *)(ss.str - 12);
            if ( (uint32_t *)(ss.str - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(ss.str - 4), 0xFFFFFFFF) <= 0 )
            {
              goto LABEL_67;
            }
            goto LABEL_56;
          case 6:
            g4_std::string::construct_from_cstr((int)(uintptr_t)(&v98), (char *)&unk_1B15112, (int)(uintptr_t)(&alloc_c6_empty));
            sub_1933B30(&ss, &v98, 24);
            v24 = (void *)(v98 - 12);
            if ( (uint32_t *)(v98 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v98 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v24);
            }
            BoolParam = sociallib::SNSRequestState::getBoolParam(a2);
            sub_192DB00(&ss.ostream_vptr, BoolParam);
            v99 = (char *)&dword_213B814;
            if ( ss.pptr != nullptr )
            {
              if ( ss.pptr <= ss.egptr )
              {
                sub_11A9950(&v111, ss.pbase, ss.egptr);
                g4_std::string::assign_str(&v99, &v111);
                v26 = (void *)(v111 - 12);
                if ( (uint32_t *)(v111 - 12) != dword_213B808
                  && __sync_fetch_and_add((volatile int32_t *)(v111 - 4), 0xFFFFFFFF) <= 0 )
                {
LABEL_117:
                  g4_std::string::Rep::M_destroy(v26);
                }
              }
              else
              {
                sub_11A9950(&v112, ss.pbase, ss.pptr);
                g4_std::string::assign_str(&v99, &v112);
                v26 = (void *)(v112 - 12);
                if ( (uint32_t *)(v112 - 12) != dword_213B808
                  && __sync_fetch_and_add((volatile int32_t *)(v112 - 4), 0xFFFFFFFF) <= 0 )
                {
                  goto LABEL_117;
                }
              }
            }
            else
            {
              g4_std::string::assign_str(&v99, &ss.str);
            }
            g4_std::string::construct_from_cstr((int)(uintptr_t)(&v100), v99, (int)(uintptr_t)(&alloc_c6_str));
            sub_59E340(&v101, "\"", &v100);
            g4_std::string::construct_copy(&v102, &v101);
            g4_std::string::append((int)(uintptr_t)(&v102), "\"", 1u);
            g4_std::string::append_str(a1, &v102);
            v27 = (void *)(v102 - 12);
            if ( (uint32_t *)(v102 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v102 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v27);
            }
            v28 = (void *)(v101 - 12);
            if ( (uint32_t *)(v101 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v101 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v28);
            }
            v29 = (void *)(v100 - 12);
            if ( (uint32_t *)(v100 - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(v100 - 4), 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v29);
            }
            v30 = v99 - 12;
            if ( v99 - 12 != (char *)dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)v99 - 1, 0xFFFFFFFF) <= 0 )
            {
              g4_std::string::Rep::M_destroy(v30);
            }
            ss.istream_vptr = &off_20AAFEC;
            ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
            ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AB014);
            ss.buf_vptr = (int (**)(int))(uintptr_t)(&off_20AADA8);
            v31 = (void *)(ss.str - 12);
            if ( (uint32_t *)(ss.str - 12) != dword_213B808
              && __sync_fetch_and_add((volatile int32_t *)(ss.str - 4), 0xFFFFFFFF) <= 0 )
            {
LABEL_67:
              g4_std::string::Rep::M_destroy(v31);
            }
LABEL_56:
            ss.buf_vptr = (int (**)(int))(uintptr_t)(&off_20AB2C8);
            sub_1902180(ss.buf_locale);
            ss.istream_vptr = &off_20AAF6C;
            *(void **)((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF6C - 3)) = &off_20AAF94;
            ss.ostream_vptr = (int (**)(int))(uintptr_t)(&off_20AAEEC);
            *(int (***)(int))((char *)&ss.ostream_vptr + (uint32_t)*(&off_20AAEEC - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF00);
            ss.istream_vptr = &off_20AAF2C;
            *(void **)((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF2C - 3)) = &off_20AAF40;
            ss.gcount = nullptr;
            ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
            sub_1900B90(ss.ios_base);
LABEL_45:
            g4_std::string::append((int)(uintptr_t)(a1), ",", 1u);
            if ( ++v68 != ParamListSize )
              continue;
            v2 = a1;
            v64 = *(uint32_t *)(*a1 - 12);
            if ( v64 == 0 )
              goto LABEL_181;
            g4_std::string::clear(a1, v64 - 1, 1, 0);
            break;
          default:
            g4_std::string::append((int)(uintptr_t)(a1), "\"\"", 2u);
            goto LABEL_45;
        }
        break;
      }
    }
  }
  g4_std::string::append((int)(uintptr_t)(v2), "]", 1u);
  return (int)(uintptr_t)(g4_std::string::append((int)(uintptr_t)(v2), "}", 1u));
}

// ----------------------------------------------------------------------------
// Function: sociallib::SocialLibGetGeneralInfo  (binary VA: 0x14193d0)
// Original: sociallib::SocialLibGetGeneralInfo
// ----------------------------------------------------------------------------
int sociallib::SocialLibGetGeneralInfo(char **a1, sociallib::SNSRequestState::Self *a2)
{
  size_t v2;
  int result;
  void *v4;
  int v5;
  char s[22];

  g4_std::string::append((int)(uintptr_t)(a1), "\"requestId\":", 0xCu);
  XP_API_ITOA(*(uint32_t *)a2, s, 10);
  v2 = strlen(s);
  g4_std::string::append((int)(uintptr_t)(a1), s, v2);
  g4_std::string::append((int)(uintptr_t)(a1), ",", 1u);
  sociallib::AddSNSName((int)(uintptr_t)(a1), *((uint32_t *)a2 + 4));
  sociallib::AddSnsType((int)(uintptr_t)(a1), *((uint32_t *)a2 + 2));
  sociallib::AddActionType((int)(uintptr_t)(a1), *((uint32_t *)a2 + 1));
  sociallib::AddRequestData((uint32_t *)(a1), a2);
  sociallib::Unescape(&v5, a1);
  g4_std::string::assign_str(a1, &v5);
  result = v5;
  v4 = (void *)(v5 - 12);
  if ( (uint32_t *)(v5 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
  {
    return ((g4_std::string::Rep::M_destroy(v4)), (int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::GetSaveFilePath  (binary VA: 0x141ec00)
// Original: sociallib::GetSaveFilePath
// ----------------------------------------------------------------------------
int sociallib::GetSaveFilePath(sociallib::Self *self, char *a2)
{
  char *SaveFolder;

  SaveFolder = AndroidOS_GetSaveFolder();
  return sprintf((char *)self, "%s/%s", SaveFolder, a2);
}

// ----------------------------------------------------------------------------
// Function: sociallib::GetConfigFilePath  (binary VA: 0x141ec40)
// Original: sociallib::GetConfigFilePath
// ----------------------------------------------------------------------------
int sociallib::GetConfigFilePath(sociallib::Self *self, char *a2)
{
  char *SaveFolder;

  SaveFolder = AndroidOS_GetSaveFolder();
  return sprintf((char *)self, "%s/%s", SaveFolder, a2);
}

// ----------------------------------------------------------------------------
// Function: sociallib::GetNextResponseToken  (binary VA: 0x1425310)
// Original: sociallib::GetNextResponseToken
// ----------------------------------------------------------------------------
char * sociallib::GetNextResponseToken(const char **a1, char *dest)
{
  size_t v2;
  size_t v3;
  size_t v4;
  void *v5;
  void *v7;
  uint16_t v8[3];
  int v9[4];

  v2 = (size_t)(uintptr_t)(sub_1937EB0(a1, 124, 0));
  v3 = v2;
  if ( v2 == -1 )
  {
    strcpy(dest, *a1);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v9), (char *)&unk_1B15112, (int)(uintptr_t)(v8));
    g4_std::string::assign_str(a1, v9);
    v7 = (void *)(v9[0] - 12);
    if ( (uint32_t *)(v9[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v9[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v7);
    }
  }
  else
  {
    XP_API_STRNCPY(dest, (char *)*a1, v2);
    dest[v3] = 0;
    v4 = v3 + 1;
    if ( v4 > *((uint32_t *)*a1 - 3) )
      sub_1900210("basic_string::substr");
    sub_193A6F0(&v8[1], a1, v4, -1);
    g4_std::string::assign_str(a1, &v8[1]);
    v5 = (void *)(*(uint32_t *)&v8[1] - 12);
    if ( (uint32_t *)(*(uint32_t *)&v8[1] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v8[1] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v5);
    }
  }
  return dest;
}

// ----------------------------------------------------------------------------
// Function: sociallib::IsNextResponseStringToken  (binary VA: 0x1425470)
// Original: sociallib::IsNextResponseStringToken
// ----------------------------------------------------------------------------
bool sociallib::IsNextResponseStringToken(const char **a1, char *a2)
{
  char v3[256];

  memset(v3, 0, sizeof(v3));
  sociallib::GetNextResponseToken(a1, v3);
  return XP_API_STRCMP(a2, v3) == 0;
}

// ----------------------------------------------------------------------------
// Function: sociallib::GetNextResponseIntToken  (binary VA: 0x14254f0)
// Original: sociallib::GetNextResponseIntToken
// ----------------------------------------------------------------------------
int sociallib::GetNextResponseIntToken(const char **a1)
{
  char v2[256];

  memset(v2, 0, sizeof(v2));
  sociallib::GetNextResponseToken(a1, v2);
  return XP_API_ATOI(v2);
}

// ----------------------------------------------------------------------------
// Function: sociallib::urlToImageByteBuffer  (binary VA: 0x143b560)
// Original: sociallib::urlToImageByteBuffer
// ----------------------------------------------------------------------------
sociallib::CDynamicMemoryStream::Self * sociallib::urlToImageByteBuffer(sociallib::CDynamicMemoryStream::Self *a1, uint32_t *a2)
{
  int v2;
  signed int size;
  size_t v5;
  size_t v6;
  int v7;
  char v8;
  char *ptr;
  int v10;
  alignas(4) uint8_t v11[20];
  alignas(4) uint8_t v12[20];

  sub_143B440();
  v10 = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, &v10, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, &v10, 0);
    v8 = 1;
  }
  else
  {
    v8 = 0;
  }
  sociallib::CDynamicMemoryStream::Construct((sociallib::CDynamicMemoryStream::Self *)v11, nullptr, 0);
  if ( v10 != 0 )
  {
    v5 = G4_VCALL<int>(v10, 668, *a2);
    v7 = JNIEnv::CallStaticObjectMethod(v10, dword_2119A88, dword_2119A8C, v5);
    v2 = G4_VCALL<int>(v10, 84, v7);
    G4_VCALL<void>(v10, 92, v5);
    if ( v2 != 0 )
    {
      size = G4_VCALL<int>(v10, 684, v2);
      if ( size > 0 )
      {
        v6 = size;
        ptr = (char *)malloc(size);
        if ( ptr != nullptr )
        {
          G4_VCALL<void>(v10, 800, v2, 0, v6, ptr);
          G4_VCALL<void>(v10, 88, v2);
          G4_VCALL<void>(v10, 92, v7);
          sociallib::CMemoryStream::writeBytes((sociallib::CMemoryStream::Self *)v11, ptr, v6);
          free(ptr);
          sociallib::CDynamicMemoryStream::Construct(a1, (const sociallib::CDynamicMemoryStream::Self *)v11);
          goto LABEL_8;
        }
        G4_VCALL<void>(v10, 88, v2);
        G4_VCALL<void>(v10, 92, v7);
        goto LABEL_16;
      }
      G4_VCALL<void>(v10, 88, v2);
    }
    else if ( v7 == 0 )
    {
LABEL_14:
      sociallib::CDynamicMemoryStream::Construct(a1, nullptr, 0);
      goto LABEL_8;
    }
    G4_VCALL<void>(v10, 92, v7);
    goto LABEL_14;
  }
LABEL_16:
  sociallib::CDynamicMemoryStream::Construct((sociallib::CDynamicMemoryStream::Self *)v12, nullptr, 0);
  sociallib::CMemoryStream::opAssign((sociallib::CMemoryStream::Self *)v11, (const sociallib::CMemoryStream::Self *)v12);
  sociallib::CDynamicMemoryStream::Destroy((sociallib::CDynamicMemoryStream::Self *)v12);
  sociallib::CDynamicMemoryStream::Construct(a1, (const sociallib::CDynamicMemoryStream::Self *)v11);
LABEL_8:
  sociallib::CDynamicMemoryStream::Destroy((sociallib::CDynamicMemoryStream::Self *)v11);
  if ( v8 != 0 )
    G4_VCALL<void>(AndroidOS_JavaVM, 20);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sociallib::urlToImageString  (binary VA: 0x143b830)
// Original: sociallib::urlToImageString
// ----------------------------------------------------------------------------
int sociallib::urlToImageString(int a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_143b830)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sociallib::urlToJByteArray  (binary VA: 0x143ba80)
// Original: sociallib::urlToJByteArray
// ----------------------------------------------------------------------------
int sociallib::urlToJByteArray(uint32_t *a1)
{
  int v1;
  int v2;
  char v4;
  int v5[4];

  sub_143B440();
  v5[0] = 0;
  if ( G4_VCALL<int>(AndroidOS_JavaVM, 24, v5, 65542) == -2 )
  {
    G4_VCALL<void>(AndroidOS_JavaVM, 16, v5, 0);
    v4 = 1;
  }
  else
  {
    v4 = 0;
  }
  if ( v5[0] != 0 )
  {
    v1 = G4_VCALL<int>(v5[0], 668, *a1);
    v2 = JNIEnv::CallStaticObjectMethod(v5[0], dword_2119A88, dword_2119A8C, v1);
    G4_VCALL<void>(v5[0], 84, v2);
    G4_VCALL<void>(v5[0], 92, v1);
    if ( v2 != 0 )
      G4_VCALL<void>(v5[0], 92, v2);
  }
  if ( v4 != 0 )
    G4_VCALL<void>(AndroidOS_JavaVM, 20);
  return 0;
}


