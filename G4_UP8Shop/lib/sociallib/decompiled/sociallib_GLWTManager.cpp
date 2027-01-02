#include "Core/Utils/DecompTypes.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"
#include "sociallib_GLWTManager.h"

// ----------------------------------------------------------------------------
// Function: sociallib::GLWTManager::appendEncodedParams  (binary VA: 0x14246e0)
// Original: sociallib::GLWTManager::appendEncodedParams
// ----------------------------------------------------------------------------
int sociallib::GLWTManager::appendEncodedParams(int a1, int a2, uint32_t *a3, char **a4)
{
  int result;
  void *v5;
  int v6;
  uint32_t v7[4];

  result = (int)(uintptr_t)(a3);
  if ( *(uint32_t *)(*a3 - 12) != 0 && *((uint32_t *)*a4 - 3) != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v7), (char *)&unk_1B15112, (int)(uintptr_t)(&v6));
    g4_std::string::append_str(a2, a3);
    glwebtools::Codec::EncodeUrlRFC3986(a4, (int)(uintptr_t)(v7));
    g4_std::string::append_str(a2, v7);
    result = v7[0];
    v5 = (void *)(v7[0] - 12);
    if ( (uint32_t *)(v7[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v7[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      { g4_std::string::Rep::M_destroy(v5); return 0; }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::GLWTManager::StartRequest  (binary VA: 0x14247c0)
// Original: sociallib::GLWTManager::StartRequest
// ----------------------------------------------------------------------------
int sociallib::GLWTManager::StartRequest(int a1, int a2)
{
  glwebtools::UrlConnection::Self *v2;
  int v3;
  glwebtools::UrlRequest::CreationSettings **v5;
  alignas(16) uint8_t v6[8];
  alignas(8) uint8_t v7[20];

  v2 = (glwebtools::UrlConnection::Self *)(a1 + 68);
  if ( (uint8_t)glwebtools::UrlConnection::IsHandleValid((glwebtools::UrlConnection::Self *)(a1 + 68)) != 0
    && glwebtools::UrlConnection::IsReadyToRun(v2) )
  {
    v3 = 0;
    if ( (uint8_t)glwebtools::UrlConnection::IsHandleValid(v2) == 0 )
      return v3;
  }
  else
  {
    v3 = 0;
    if ( *(uint32_t *)(a1 + 76) == 0 )
      return v3;
    glwebtools::GlWebTools::CreateUrlConnection(
      (glwebtools::GlWebTools::Self *)v6,
      *(glwebtools::GlWebToolsCore::Self ***)(a1 + 76));
    glwebtools::UrlConnection::opAssign(v2, (const glwebtools::UrlConnection::Self *)v6);
    v3 = 0;
    glwebtools::UrlConnection::Destroy((glwebtools::UrlConnection::Self *)v6);
    if ( (uint8_t)glwebtools::UrlConnection::IsHandleValid(v2) == 0 )
      return v3;
  }
  if ( glwebtools::UrlConnection::IsReadyToRun(v2) )
  {
    v5 = *(glwebtools::UrlRequest::CreationSettings ***)(a1 + 76);
    if ( v5 != nullptr )
    {
      glwebtools::GlWebTools::CreateUrlRequest((glwebtools::GlWebTools::Self *)v7, v5);
      if ( (uint8_t)(uintptr_t)glwebtools::UrlRequest::IsHandleValid((glwebtools::UrlRequest::Self *)v7) != 0 && a2 != 0 )
      {
        if ( *(uint8_t *)(a2 + 4) != 0 )
          glwebtools::UrlRequest::SetMethod((int)(uintptr_t)(v7), 1);
        else
          glwebtools::UrlRequest::SetMethod((int)(uintptr_t)(v7), 2);
        glwebtools::UrlRequest::SetUrl((glwebtools::UrlRequest::Self *)v7, *(const char **)(a2 + 24), 0);
        if ( *(uint32_t *)(*(uint32_t *)(a2 + 28) - 12) != 0 )
          glwebtools::UrlRequest::SetData((int)(uintptr_t)(v7), a2 + 28);
        glwebtools::UrlConnection::StartRequest(v2, (glwebtools::UrlRequest::Self *)v7);
        v3 = 1;
        glwebtools::UrlRequest::Release((glwebtools::UrlRequest::Self *)v7);
        *(uint32_t *)a2 = 1;
      }
      glwebtools::UrlRequest::Destroy((glwebtools::UrlRequest::Self *)v7);
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sociallib::GLWTManager::UpdateRequestQueue  (binary VA: 0x1424940)
// Original: sociallib::GLWTManager::UpdateRequestQueue
// ----------------------------------------------------------------------------
int sociallib::GLWTManager::UpdateRequestQueue(sociallib::GLWTManager::Self *self)
{
  int **v1;
  int *v2;
  int v3;
  int v5;
  int v6;
  int v7;
  int **v8;
  int *v9;
  int v10;

  glwebtools::Mutex::Lock((sociallib::GLWTManager::Self *)((char *)self + 80));
  v1 = *((int ***)self + 9);
  if ( *((int ***)self + 13) == v1 )
    return (int)(uintptr_t)(glwebtools::Mutex::Unlock((sociallib::GLWTManager::Self *)((char *)self + 80)));
  v2 = *v1;
  v3 = **v1;
  if ( v3 != 4 )
    goto LABEL_3;
  if ( v1 == (int **)(*((uint32_t *)self + 11) - 4) )
  {
    opDelete(*((void **)self + 10));
    v9 = (int *)(*((uint32_t *)self + 12) + 4);
    *((uint32_t *)self + 12) = (uint32_t)(uintptr_t)(v9);
    v10 = *v9;
    *((uint32_t *)self + 10) = *v9;
    *((uint32_t *)self + 9) = v10;
    *((uint32_t *)self + 11) = v10 + 512;
  }
  else
  {
    *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(v1 + 1);
  }
  v5 = v2[8];
  if ( (uint32_t *)(v5 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v5 - 12));
  }
  v6 = v2[7];
  if ( (uint32_t *)(v6 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v6 - 12));
  }
  v7 = v2[6];
  if ( (uint32_t *)(v7 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v7 - 12));
  }
  opDelete(v2);
  v8 = *((int ***)self + 9);
  if ( *((int ***)self + 13) != v8 )
  {
    v2 = *v8;
    v3 = **v8;
LABEL_3:
    if ( v3 == 0 )
      *((uint32_t *)self + 6) = (uint8_t)sociallib::GLWTManager::StartRequest((int)(uintptr_t)(self), (int)(uintptr_t)(v2)) == 0 ? 3 : 1;
  }
  return (int)(uintptr_t)(glwebtools::Mutex::Unlock((sociallib::GLWTManager::Self *)((char *)self + 80)));
}

// ----------------------------------------------------------------------------
// Function: sociallib::GLWTManager::CompleteRequest  (binary VA: 0x1424ab0)
// Original: sociallib::GLWTManager::CompleteRequest
// ----------------------------------------------------------------------------
void sociallib::GLWTManager::CompleteRequest(sociallib::GLWTManager::Self *self, char *s, size_t a3)
{
  int v3;
  char *i;
  size_t v5;
  void (*v6)(uint32_t, int, uint32_t);
  int v7;
  char *v8;
  int ResponseCode;
  size_t v10;
  alignas(4) uint8_t v11[8];
  alignas(4) uint8_t v12[8];

  v3 = **((uint32_t **)self + 9);
  if ( v3 != 0 )
  {
    glwebtools::UrlResponse::Construct((glwebtools::UrlResponse::Self *)v11);
    if ( (uint8_t)glwebtools::UrlConnection::IsHandleValid((sociallib::GLWTManager::Self *)((char *)self + 68)) != 0 )
    {
      glwebtools::UrlConnection::GetUrlResponse((glwebtools::UrlConnection::Self *)v12, (int)(uintptr_t)(self) + 68);
      glwebtools::UrlResponse::opAssign((glwebtools::UrlResponse::Self *)v11, (const glwebtools::UrlResponse::Self *)v12);
      glwebtools::UrlResponse::Destroy((glwebtools::UrlResponse::Self *)v12);
      *(uint8_t *)(v3 + 16) = 0;
      if ( (uint8_t)glwebtools::UrlResponse::IsHandleValid((glwebtools::UrlResponse::Self *)v11) != 0 )
      {
        if ( glwebtools::UrlResponse::IsHTTPError((glwebtools::UrlResponse::Self *)v11) )
        {
          if ( glwebtools::UrlResponse::GetResponseCode((glwebtools::UrlResponse::Self *)v11) != 0 )
          {
            v8 = (char *)opNewArray(0xAu);
            ResponseCode = glwebtools::UrlResponse::GetResponseCode((glwebtools::UrlResponse::Self *)v11);
            sprintf(v8, "%ld", ResponseCode);
            v10 = strlen(v8);
            g4_std::string::append(v3 + 32, v8, v10);
            if ( v8 != nullptr )
              opDeleteArray(v8);
          }
        }
        else
        {
          if ( glwebtools::UrlResponse::GetResponseCode((glwebtools::UrlResponse::Self *)v11) == 200 )
            *(uint8_t *)(v3 + 16) = 1;
          sub_1939B80(v3 + 32, a3 + 1);
          sub_1939D80(v3 + 32, a3, 0);
          sub_193A9B0(v3 + 32, 0, a3, s, a3);
        }
      }
    }
    else
    {
      for ( i = s; (uint8_t)(*i - 48) <= 9u; ++i )
        ;
      *(uint8_t *)(v3 + 16) = 0;
      v5 = strlen(s);
      g4_std::string::append(v3 + 32, s, v5);
    }
    *(uint32_t *)v3 = 2;
    *((uint8_t *)self + 1) = 0;
    v6 = *(void (**)(uint32_t, int, uint32_t))(v3 + 8);
    if ( v6 != nullptr )
    {
      v6(*(uint32_t *)(v3 + 20), v3 + 32, *(uint8_t *)(v3 + 16));
    }
    else
    {
      v7 = *(uint32_t *)(v3 + 12);
      if ( v7 != 0 )
        G4_VCALL<void>(v7, 8, *(uint32_t *)(v3 + 20), v3 + 32, *(uint8_t *)(v3 + 16));
    }
    *(uint32_t *)v3 = 4;
    glwebtools::UrlResponse::Destroy((glwebtools::UrlResponse::Self *)v11);
  }
}

// ----------------------------------------------------------------------------
// Function: sociallib::GLWTManager::GetState  (binary VA: 0x1424d00)
// Original: sociallib::GLWTManager::GetState
// ----------------------------------------------------------------------------
int sociallib::GLWTManager::GetState(sociallib::GLWTManager::Self *self)
{
  int v1;
  glwebtools::UrlConnection::Self *v2;
  void *dest;
  alignas(16) void *src;
  size_t n;
  alignas(8) uint8_t v7[20];

  v1 = 3;
  v2 = (glwebtools::UrlConnection::Self *)((sociallib::GLWTManager::Self *)((char *)self + 68));
  if ( (uint8_t)glwebtools::UrlConnection::IsHandleValid((sociallib::GLWTManager::Self *)((char *)self + 68)) != 0
    && (uint8_t)glwebtools::UrlConnection::IsError(v2) == 0 )
  {
    if ( (uint8_t)glwebtools::UrlConnection::IsRunning(v2) != 0 )
    {
      return *((uint32_t *)self + 6);
    }
    else
    {
      glwebtools::UrlConnection::GetUrlResponse((glwebtools::UrlConnection::Self *)v7, (int)(uintptr_t)(v2));
      if ( (uint8_t)glwebtools::UrlResponse::IsHandleValid((glwebtools::UrlResponse::Self *)v7) != 0 )
      {
        v1 = 2;
        if ( glwebtools::UrlResponse::IsHTTPError((glwebtools::UrlResponse::Self *)v7) )
        {
          LOWORD(v1) = 3;
          glwebtools::UrlResponse::GetData((glwebtools::UrlResponse::Self *)v7, &src, &n);
          if ( n != 0 )
          {
            dest = (void *)opNewArray(n + 1);
            memcpy(dest, src, n);
            *((uint8_t *)dest + n) = 0;
            if ( dest != nullptr )
              opDelete(dest);
          }
        }
      }
      glwebtools::UrlResponse::Destroy((glwebtools::UrlResponse::Self *)v7);
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: sociallib::GLWTManager::IsInProgress  (binary VA: 0x1424e10)
// Original: sociallib::GLWTManager::IsInProgress
// ----------------------------------------------------------------------------
bool sociallib::GLWTManager::IsInProgress(sociallib::GLWTManager::Self *self)
{
  int v1;

  v1 = *((uint32_t *)self + 6);
  return v1 != 0 && v1 != 3 && v1 != 4;
}

// ----------------------------------------------------------------------------
// Function: sociallib::GLWTManager::CancelRequest  (binary VA: 0x1424e30)
// Original: sociallib::GLWTManager::CancelRequest
// ----------------------------------------------------------------------------
void sociallib::GLWTManager::CancelRequest(sociallib::GLWTManager::Self *self)
{
  uint32_t **v1;
  uint32_t *v2;
  int v3;
  int v4;
  int v5;
  int *v6;
  int v7;
  char v8[16];

  *((uint8_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 4) = -1;
  if ( (uint8_t)glwebtools::UrlConnection::IsHandleValid((sociallib::GLWTManager::Self *)((char *)self + 68)) != 0 )
    glwebtools::UrlConnection::CancelRequest((sociallib::GLWTManager::Self *)((char *)self + 68));
  v1 = *((uint32_t ***)self + 9);
  if ( *((uint32_t ***)self + 13) != v1 )
  {
    v2 = *v1;
    if ( **v1 != 1 )
    {
      if ( v1 == (uint32_t **)(*((uint32_t *)self + 11) - 4) )
      {
        opDelete(*((void **)self + 10));
        v6 = (int *)(*((uint32_t *)self + 12) + 4);
        *((uint32_t *)self + 12) = (uint32_t)(uintptr_t)(v6);
        v7 = *v6;
        *((uint32_t *)self + 10) = *v6;
        *((uint32_t *)self + 9) = v7;
        *((uint32_t *)self + 11) = v7 + 512;
      }
      else
      {
        *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(v1 + 1);
      }
      v3 = v2[8];
      if ( (uint32_t *)(v3 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v3 - 12));
      }
      v4 = v2[7];
      if ( (uint32_t *)(v4 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v4 - 12));
      }
      v5 = v2[6];
      if ( (uint32_t *)(v5 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v5 - 12));
      }
      opDelete(v2);
      strcpy(v8, "606");
      sociallib::GLWTManager::CompleteRequest(self, v8, 3u);
    }
  }
  *((uint32_t *)self + 6) = 4;
}

// ----------------------------------------------------------------------------
// Function: sociallib::GLWTManager::Update  (binary VA: 0x1424fc0)
// Original: sociallib::GLWTManager::Update
// ----------------------------------------------------------------------------
void sociallib::GLWTManager::Update(sociallib::GLWTManager::Self *self)
{
  bool v1;
  int v2;
  void *dest;
  int v4;
  alignas(16) void *src;
  size_t n;
  alignas(8) uint8_t v7[20];

  v1 = *((uint8_t *)self + 1) == 0;
  *((uint32_t *)self + 1) = -1;
  if ( !v1 )
  {
    v2 = *((uint32_t *)self + 6);
    if ( v2 == 1 )
    {
      *((uint32_t *)self + 6) = sociallib::GLWTManager::GetState(self);
    }
    else if ( v2 <= 1 )
    {
      if ( v2 == 0 )
        sociallib::GLWTManager::UpdateRequestQueue(self);
    }
    else if ( v2 <= 3 )
    {
      glwebtools::UrlConnection::GetUrlResponse((glwebtools::UrlConnection::Self *)v7, (int)(uintptr_t)(self) + 68);
      glwebtools::UrlResponse::GetData((glwebtools::UrlResponse::Self *)v7, &src, &n);
      dest = (void *)opNewArray(n + 1);
      memcpy(dest, src, n);
      *((uint8_t *)dest + n) = 0;
      sociallib::GLWTManager::CompleteRequest(self, (char *)dest, n);
      if ( dest != nullptr )
        opDelete(dest);
      *((uint32_t *)self + 6) = 0;
      glwebtools::UrlResponse::Destroy((glwebtools::UrlResponse::Self *)v7);
    }
    if ( sociallib::GLWTManager::IsInProgress(self)
      && *(uint8_t *)self == 0
      && XP_API_GET_TIME() - *((uint64_t *)self + 1) > 0x2BF20 )
    {
      v4 = *((uint32_t *)self + 4);
      sociallib::GLWTManager::CancelRequest(self);
      *((uint32_t *)self + 1) = v4;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sociallib::GLWTManager::Destroy  (binary VA: 0x1425110)
// Original: sociallib::GLWTManager::~GLWTManager
// ----------------------------------------------------------------------------
void sociallib::GLWTManager::Destroy(sociallib::GLWTManager::Self *self)
{
  int v1;
  uint32_t **v2;
  uint32_t *v3;
  int v4;
  int v5;
  int v6;
  int *v7;
  int v8;
  void *v9;
  void **v10;
  unsigned int v11;
  void *v12;
  char v13[32];

  while ( 1 )
  {
    v1 = *((uint32_t *)self + 11);
    v2 = *((uint32_t ***)self + 9);
    if ( ((v1 - (int)(uintptr_t)(v2)) >> 2)
       + (((((int32_t)(*((uint32_t *)self + 16) - *((uint32_t *)self + 12))) >> 2) - 1) << 7)
       + (((int32_t)(*((uint32_t *)self + 13) - *((uint32_t *)self + 14))) >> 2) == 0 )
      break;
    v3 = *v2;
    if ( *v2 != nullptr )
    {
      *((uint8_t *)v3 + 16) = 0;
      v2 = *((uint32_t ***)self + 9);
      strcpy(v13, "606");
      if ( **v2 != 4 )
      {
        sociallib::GLWTManager::CompleteRequest(self, v13, 3u);
        v2 = *((uint32_t ***)self + 9);
      }
      v1 = *((uint32_t *)self + 11);
    }
    if ( v2 == (uint32_t **)(v1 - 4) )
    {
      opDelete(*((void **)self + 10));
      v7 = (int *)(*((uint32_t *)self + 12) + 4);
      *((uint32_t *)self + 12) = (uint32_t)(uintptr_t)(v7);
      v8 = *v7;
      *((uint32_t *)self + 10) = *v7;
      *((uint32_t *)self + 9) = v8;
      *((uint32_t *)self + 11) = v8 + 512;
    }
    else
    {
      *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(v2 + 1);
    }
    if ( v3 != nullptr )
    {
      v4 = v3[8];
      if ( (uint32_t *)(v4 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v4 - 12));
      }
      v5 = v3[7];
      if ( (uint32_t *)(v5 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v5 - 12));
      }
      v6 = v3[6];
      if ( (uint32_t *)(v6 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v6 - 12));
      }
      opDelete(v3);
    }
  }
  if ( (uint8_t)glwebtools::UrlConnection::IsHandleValid((sociallib::GLWTManager::Self *)((char *)self + 68)) != 0 )
  {
    glwebtools::UrlConnection::CancelRequest((sociallib::GLWTManager::Self *)((char *)self + 68));
    glwebtools::UrlConnection::Release((sociallib::GLWTManager::Self *)((char *)self + 68));
  }
  if ( *((uint32_t *)self + 19) != 0 )
    glwebtools::GlWebTools::Release(*((glwebtools::GlWebToolsCore::Self ***)self + 19));
  glwebtools::Mutex::Destroy((sociallib::GLWTManager::Self *)((char *)self + 80));
  glwebtools::UrlConnection::Destroy((sociallib::GLWTManager::Self *)((char *)self + 68));
  v9 = *((void **)self + 7);
  if ( v9 != nullptr )
  {
    v10 = *((void ***)self + 12);
    v11 = *((uint32_t *)self + 16) + 4;
    if ( v11 > (unsigned int)(uintptr_t)(v10) )
    {
      do
      {
        v12 = *v10++;
        opDelete(v12);
      }
      while ( v11 > (unsigned int)(uintptr_t)(v10) );
      v9 = *((void **)self + 7);
    }
    opDelete(v9);
  }
}

// ----------------------------------------------------------------------------
// Function: sociallib::GLWTManager::SendRequest  (binary VA: 0x1425560)
// Original: sociallib::GLWTManager::SendRequest
// ----------------------------------------------------------------------------
int sociallib::GLWTManager::SendRequest(int a1, int a2, int a3, uint32_t *a4, int a5, char a6)
{
  int result;
  int v7;
  int v8;
  int v9[4];

  *(uint8_t *)a1 = a6 ^ 1;
  *(uint8_t *)(a1 + 1) = 1;
  *(uint32_t *)(a1 + 16) = a2;
  *(uint32_t *)(a1 + 20) = 12;
  *(uint64_t *)(a1 + 8) = XP_API_GET_TIME();
  result = *(uint32_t *)(*a4 - 12);
  if ( result != 0 )
  {
    v7 = opNew(0x24u);
    *(uint32_t *)(v7 + 24) = (uint32_t)(uintptr_t)(&dword_213B814);
    *(uint32_t *)(v7 + 28) = (uint32_t)(uintptr_t)(&dword_213B814);
    *(uint32_t *)(v7 + 32) = (uint32_t)(uintptr_t)(&dword_213B814);
    *(uint32_t *)(v7 + 20) = a2;
    *(uint8_t *)(v7 + 4) = a6;
    *(uint32_t *)(v7 + 12) = a3;
    *(uint32_t *)v7 = 0;
    *(uint32_t *)(v7 + 8) = 0;
    *(uint8_t *)(v7 + 16) = 0;
    v8 = v7;
    g4_std::string::assign_str(v7 + 24, a4);
    g4_std::string::assign_str(v8 + 28, a5);
    g4_std_compat::string_assign(v8 + 32, &unk_1B15112, 0);
    v9[0] = v8;
    glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)(a1 + 80));
    g4_std::deque_sociallib_GLWTManager_Se_a745fe::push_back(a1 + 28, v9);
    glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)(a1 + 80));
    glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)(a1 + 80));
    return glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)(a1 + 80));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::GLWTManager::SendRequest  (binary VA: 0x14256a0)
// Original: sociallib::GLWTManager::SendRequest
// ----------------------------------------------------------------------------
void sociallib::GLWTManager::SendRequest(int a1, int a2, int a3, uint32_t *a4, uint32_t *a5, char a6)
{
  int v6;
  int v7[4];

  if ( *(uint32_t *)(*a4 - 12) != 0 && *(uint32_t *)(*a5 - 12) != 0 )
  {
    v6 = opNew(0x24u);
    *(uint32_t *)(v6 + 24) = (uint32_t)(uintptr_t)(&dword_213B814);
    *(uint32_t *)(v6 + 28) = (uint32_t)(uintptr_t)(&dword_213B814);
    *(uint32_t *)(v6 + 32) = (uint32_t)(uintptr_t)(&dword_213B814);
    *(uint32_t *)(v6 + 20) = a2;
    *(uint32_t *)v6 = 0;
    *(uint8_t *)(v6 + 4) = a6;
    *(uint32_t *)(v6 + 8) = a3;
    *(uint32_t *)(v6 + 12) = 0;
    *(uint8_t *)(v6 + 16) = 0;
    g4_std::string::assign_str(v6 + 24, a4);
    g4_std::string::assign_str(v6 + 28, a5);
    g4_std_compat::string_assign(v6 + 32, &unk_1B15112, 0);
    v7[0] = v6;
    glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)(a1 + 80));
    g4_std::deque_sociallib_GLWTManager_Se_a745fe::push_back(a1 + 28, v7);
    glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)(a1 + 80));
    glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)(a1 + 80));
    glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)(a1 + 80));
  }
  else
  {
    XP_DEBUG_OUT();
  }
}

// ----------------------------------------------------------------------------
// Function: sociallib::GLWTManager::Construct  (binary VA: 0x14257d0)
// Original: sociallib::GLWTManager::GLWTManager
// ----------------------------------------------------------------------------
void sociallib::GLWTManager::Construct(sociallib::GLWTManager::Self *self)
{
  sociallib::GLWTManager::Self *v1;
  int v2;
  int v3;
  int v4;
  int *v5;
  int *v6;
  uint32_t *v7;
  int v8;
  uint32_t *v9;
  int v10;
  void *v11;
  void **v12;
  unsigned int v13;
  void *v14;
  glwebtools::GlWebTools::Self *v15;
  void *v16;
  void *v17;
  void *v18;
  void *v19;
  void *v20;
  void *v21;
  unsigned int v22;
  int v23;
  alignas(8) uint8_t v24[8];
  union {
    alignas(16) uint8_t _g4_raw[40];
    void *_m0[2];
    struct { uint8_t _p[8]; int *_m; } _s1;
    struct { uint8_t _p[12]; int _m; } _s2;
    struct { uint8_t _p[16]; int *_m; } _s3;
    struct { uint8_t _p[20]; unsigned int _m; } _s4;
    struct { uint8_t _p[24]; int _m; } _s5;
    struct { uint8_t _p[28]; int _m; } _s6;
    struct { uint8_t _p[32]; int _m; } _s7;
    struct { uint8_t _p[36]; int _m; } _s8;
  } _g4_u0;
  void *(&v25)[2] = _g4_u0._m0;
  int *&v26 = _g4_u0._s1._m;
  int &v27 = _g4_u0._s2._m;
  int *&v28 = _g4_u0._s3._m;
  unsigned int &v29 = _g4_u0._s4._m;
  int &v30 = _g4_u0._s5._m;
  int &v31 = _g4_u0._s6._m;
  int &v32 = _g4_u0._s7._m;
  int &v33 = _g4_u0._s8._m;
  union {
    alignas(8) uint8_t _g4_raw[56];
    uint8_t _m0[32];
    struct { uint8_t _p[32]; int _m; } _s1;
    struct { uint8_t _p[36]; int _m; } _s2;
    struct { uint8_t _p[40]; int _m; } _s3;
    struct { uint8_t _p[44]; int _m; } _s4;
    struct { uint8_t _p[48]; int _m; } _s5;
    struct { uint8_t _p[52]; int _m; } _s6;
  } _g4_u1;
  uint8_t (&v34)[32] = _g4_u1._m0;
  int &v35 = _g4_u1._s1._m;
  int &v36 = _g4_u1._s2._m;
  int &v37 = _g4_u1._s3._m;
  int &v38 = _g4_u1._s4._m;
  int &v39 = _g4_u1._s5._m;
  int &v40 = _g4_u1._s6._m;

  v1 = self;
  v25[0] = nullptr;
  v25[1] = nullptr;
  v26 = nullptr;
  v27 = 0;
  v28 = nullptr;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  g4_std::Deque_base_sociallib_GLWTManager_Se_c95a1e::M_initialize_map(
    (std::_Deque_base<sociallib::GLWTManager::ServiceRequest *> *)v25,
    0);
  v2 = (int)(v33 - v29) >> 2;
  *((uint32_t *)self + 7) = 0;
  *((uint32_t *)self + 8) = 0;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  *((uint32_t *)self + 13) = 0;
  v3 = v2 - 1;
  v4 = v30 - v31;
  *((uint32_t *)self + 14) = 0;
  *((uint32_t *)self + 15) = 0;
  *((uint32_t *)self + 16) = 0;
  g4_std::Deque_base_sociallib_GLWTManager_Se_c95a1e::M_initialize_map(
    (sociallib::GLWTManager::Self *)((char *)self + 28),
    (v4 >> 2) + (v3 << 7) + v28 - v26);
  v23 = *((uint32_t *)self + 12);
  v22 = v29;
  v5 = v28;
  v6 = v26;
  v7 = *((uint32_t **)self + 9);
  v8 = ((v30 - v31) >> 2) + ((((int)(v33 - v29) >> 2) - 1) << 7) + v28 - v26;
  if ( v8 > 0 )
  {
    v9 = *((uint32_t **)self + 11);
    while ( 1 )
    {
      v10 = *v6++;
      *v7 = v10;
      if ( v6 == v5 )
      {
        ++v7;
        v6 = *(int **)(v22 + 4);
        v22 += 4;
        v5 = v6 + 128;
        if ( v7 == v9 )
          goto LABEL_7;
LABEL_4:
        if ( --v8 == 0 )
          goto LABEL_8;
      }
      else
      {
        if ( ++v7 != v9 )
          goto LABEL_4;
LABEL_7:
        v7 = *(uint32_t **)(v23 + 4);
        --v8;
        v23 += 4;
        v9 = v7 + 128;
        if ( v8 == 0 )
        {
LABEL_8:
          v1 = self;
          break;
        }
      }
    }
  }
  v11 = v25[0];
  if ( v25[0] != nullptr )
  {
    v12 = (void **)v29;
    v13 = v33 + 4;
    if ( v33 + 4 > v29 )
    {
      do
      {
        v14 = *v12++;
        opDelete(v14);
      }
      while ( v13 > (unsigned int)(uintptr_t)(v12) );
      v11 = v25[0];
    }
    opDelete(v11);
  }
  glwebtools::UrlConnection::Construct((sociallib::GLWTManager::Self *)((char *)v1 + 68));
  glwebtools::Mutex::Construct((sociallib::GLWTManager::Self *)((char *)v1 + 80));
  v15 = (glwebtools::GlWebTools::Self *)opNew(4u);
  glwebtools::GlWebTools::Construct(v15);
  *((uint32_t *)v1 + 19) = (uint32_t)(uintptr_t)(v15);
  if ( (uint8_t)glwebtools::GlWebTools::IsInitialized((glwebtools::GlWebToolsCore::Self **)v15) == 0 )
  {
    glwebtools::GlWebTools::CreationSettings::Construct((glwebtools::GlWebTools::CreationSettings::Self *)v34);
    glwebtools::GlWebTools::Initialize(
      *((glwebtools::GlWebTools::Self **)v1 + 19),
      (const glwebtools::GlWebTools::CreationSettings::Self *)v34);
    v16 = (void *)(v40 - 12);
    if ( (uint32_t *)(v40 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v40 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v16);
    }
    v17 = (void *)(v39 - 12);
    if ( (uint32_t *)(v39 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v39 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v17);
    }
    v18 = (void *)(v38 - 12);
    if ( (uint32_t *)(v38 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v38 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v18);
    }
    v19 = (void *)(v37 - 12);
    if ( (uint32_t *)(v37 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v37 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v19);
    }
    v20 = (void *)(v36 - 12);
    if ( (uint32_t *)(v36 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v36 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v20);
    }
    v21 = (void *)(v35 - 12);
    if ( (uint32_t *)(v35 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v35 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v21);
    }
  }
  glwebtools::GlWebTools::CreateUrlConnection((glwebtools::GlWebTools::Self *)v24, *((glwebtools::GlWebToolsCore::Self ***)v1 + 19));
  glwebtools::UrlConnection::opAssign(
    (sociallib::GLWTManager::Self *)((char *)v1 + 68),
    (const glwebtools::UrlConnection::Self *)v24);
  glwebtools::UrlConnection::Destroy((glwebtools::UrlConnection::Self *)v24);
  *((uint32_t *)v1 + 6) = 0;
  *((uint8_t *)v1 + 1) = 0;
  *((uint32_t *)v1 + 1) = -1;
  *((uint32_t *)v1 + 2) = 0;
  *((uint32_t *)v1 + 3) = 0;
  *((uint32_t *)v1 + 4) = -1;
  *((uint32_t *)v1 + 5) = 0;
}

// ----------------------------------------------------------------------------
// Function: sociallib::GLWTManager::appendEncodedParams  (binary VA: 0x1425bd0)
// Original: sociallib::GLWTManager::appendEncodedParams
// ----------------------------------------------------------------------------
uint32_t * sociallib::GLWTManager::appendEncodedParams(int a1, int a2, uint32_t *a3, uint32_t *a4, char a5)
{
  uint32_t *result;
  int v6;
  char *v7;
  char *v8;
  void *v9;
  void *v10;
  void *v11;
  char alloc_empty;
  char alloc_encoded;
  void *v13;
  int v14;
  char *v15;
  int v16;
  int v17;
  struct StringStream
  {
    int (**istream_vptr)(int);
    int gcount;
    int (**ostream_vptr)(int);
    uint32_t stringbuf[3];
    int egptr;
    void *pbase;
    int pptr;
    int epptr;
    uint8_t buf_locale[4];
    int mode;
    int str;
    uint32_t ios_base[29];
    char fill;
    char fill_init;
    int streambuf;
    int ctype;
    int num_put;
    int num_get;
  } ss;

  result = a3;
  if ( *(uint32_t *)(*a3 - 12) == 0 || *a4 == 0 && a5 == 0 )
    return result;
  g4_std::string::append_str(a2, a3);
  sub_1900810(ss.ios_base);
  ss.ios_base[28] = 0;
  ss.fill = 0;
  ss.fill_init = 0;
  ss.streambuf = 0;
  ss.ctype = 0;
  ss.num_put = 0;
  ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  ss.num_get = 0;
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  ss.gcount = 0;
  sub_19119D0((char *)&ss.istream_vptr + (uint32_t)(uintptr_t)(*(ss.istream_vptr - 3)), 0);
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&ss.ostream_vptr + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&ss.ostream_vptr + (uint32_t)(uintptr_t)(*(ss.ostream_vptr - 3)), 0);
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  ss.stringbuf[1] = 0;
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  ss.stringbuf[2] = 0;
  ss.egptr = 0;
  ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  ss.pbase = nullptr;
  ss.pptr = 0;
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  ss.epptr = 0;
  ss.stringbuf[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(ss.buf_locale);
  ss.mode = 24;
  ss.stringbuf[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  ss.str = (int)(uintptr_t)(&dword_213B814);
  sub_19119D0(ss.ios_base, ss.stringbuf);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), (char *)&unk_1B15112, (int)(uintptr_t)(&alloc_empty));
  g4_std_compat::string_assign((int)(uintptr_t)(&ss.str), v13, *((uint32_t *)v13 - 3));
  v6 = 0;
  if ( (ss.mode & 3) != 0 )
    v6 = *(uint32_t *)(ss.str - 12);
  sub_1931CD0(ss.stringbuf, ss.str, 0, v6);
  v7 = (char *)v13 - 12;
  if ( (char *)v13 - 12 != (char *)dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)v13 - 1, 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  sub_192D8B0(&ss.ostream_vptr, *a4);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), (char *)&unk_1B15112, (int)(uintptr_t)(&alloc_encoded));
  v15 = (char *)&dword_213B814;
  if ( ss.pptr != 0 )
  {
    if ( ss.pptr <= (unsigned int)ss.egptr )
    {
      sub_11A9950(&v16, ss.pbase, (uint8_t *)ss.egptr);
      g4_std::string::assign_str(&v15, &v16);
      v11 = (void *)(v16 - 12);
      if ( (uint32_t *)(v16 - 12) == dword_213B808
        || __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) > 0 )
      {
        goto LABEL_10;
      }
    }
    else
    {
      sub_11A9950(&v17, ss.pbase, (uint8_t *)ss.pptr);
      g4_std::string::assign_str(&v15, &v17);
      v11 = (void *)(v17 - 12);
      if ( (uint32_t *)(v17 - 12) == dword_213B808
        || __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) > 0 )
      {
        goto LABEL_10;
      }
    }
    g4_std::string::Rep::M_destroy(v11);
  }
  else
  {
    g4_std::string::assign_str(&v15, &ss.str);
  }
LABEL_10:
  glwebtools::Codec::EncodeUrlRFC3986(&v15, (int)(uintptr_t)(&v14));
  v8 = v15 - 12;
  if ( v15 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v15 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v8);
  g4_std::string::append_str(a2, &v14);
  v9 = (void *)(v14 - 12);
  if ( (uint32_t *)(v14 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v14 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  ss.stringbuf[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v10 = (void *)(ss.str - 12);
  if ( (uint32_t *)(ss.str - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(ss.str - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  ss.stringbuf[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(ss.buf_locale);
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&ss.ostream_vptr + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  ss.gcount = 0;
  ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  return (uint32_t *)sub_1900B90(ss.ios_base);
}

// ----------------------------------------------------------------------------
// Function: sociallib::GLWTManager::appendEncodedParams_ea1426110  (binary VA: 0x1426110)
// Original: sociallib::GLWTManager::appendEncodedParams
// ----------------------------------------------------------------------------
uint32_t * sociallib::GLWTManager::appendEncodedParams_ea1426110(int a1, int a2, uint32_t *a3, uint32_t *a4, char a5)
{
  uint32_t *result;
  int v6;
  char *v7;
  char *v8;
  void *v9;
  void *v10;
  void *v11;
  char alloc_empty;
  char alloc_encoded;
  void *v13;
  int v14;
  char *v15;
  int v16;
  int v17;
  struct StringStream
  {
    int (**istream_vptr)(int);
    int gcount;
    int (**ostream_vptr)(int);
    uint32_t stringbuf[3];
    int egptr;
    void *pbase;
    int pptr;
    int epptr;
    uint8_t buf_locale[4];
    int mode;
    int str;
    uint32_t ios_base[29];
    char fill;
    char fill_init;
    int streambuf;
    int ctype;
    int num_put;
    int num_get;
  } ss;

  result = a3;
  if ( *(uint32_t *)(*a3 - 12) == 0 || (int)*a4 <= 0 && (a5 == 0 || *a4 != 0) )
    return result;
  g4_std::string::append_str(a2, a3);
  sub_1900810(ss.ios_base);
  ss.ios_base[28] = 0;
  ss.fill = 0;
  ss.fill_init = 0;
  ss.streambuf = 0;
  ss.ctype = 0;
  ss.num_put = 0;
  ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  ss.num_get = 0;
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  ss.gcount = 0;
  sub_19119D0((char *)&ss.istream_vptr + (uint32_t)(uintptr_t)(*(ss.istream_vptr - 3)), 0);
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&ss.ostream_vptr + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  sub_19119D0((char *)&ss.ostream_vptr + (uint32_t)(uintptr_t)(*(ss.ostream_vptr - 3)), 0);
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  ss.stringbuf[1] = 0;
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  ss.stringbuf[2] = 0;
  ss.egptr = 0;
  ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  ss.pbase = nullptr;
  ss.pptr = 0;
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  ss.epptr = 0;
  ss.stringbuf[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1903A70(ss.buf_locale);
  ss.mode = 24;
  ss.stringbuf[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  ss.str = (int)(uintptr_t)(&dword_213B814);
  sub_19119D0(ss.ios_base, ss.stringbuf);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), (char *)&unk_1B15112, (int)(uintptr_t)(&alloc_empty));
  g4_std_compat::string_assign((int)(uintptr_t)(&ss.str), v13, *((uint32_t *)v13 - 3));
  v6 = 0;
  if ( (ss.mode & 3) != 0 )
    v6 = *(uint32_t *)(ss.str - 12);
  sub_1931CD0(ss.stringbuf, ss.str, 0, v6);
  v7 = (char *)v13 - 12;
  if ( (char *)v13 - 12 != (char *)dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)v13 - 1, 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v7);
  }
  g4_std::ostream::op_shl_int(&ss.ostream_vptr, *a4);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14), (char *)&unk_1B15112, (int)(uintptr_t)(&alloc_encoded));
  v15 = (char *)&dword_213B814;
  if ( ss.pptr != 0 )
  {
    if ( ss.pptr <= (unsigned int)ss.egptr )
    {
      sub_11A9950(&v16, ss.pbase, (uint8_t *)ss.egptr);
      g4_std::string::assign_str(&v15, &v16);
      v11 = (void *)(v16 - 12);
      if ( (uint32_t *)(v16 - 12) == dword_213B808
        || __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) > 0 )
      {
        goto LABEL_9;
      }
    }
    else
    {
      sub_11A9950(&v17, ss.pbase, (uint8_t *)ss.pptr);
      g4_std::string::assign_str(&v15, &v17);
      v11 = (void *)(v17 - 12);
      if ( (uint32_t *)(v17 - 12) == dword_213B808
        || __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) > 0 )
      {
        goto LABEL_9;
      }
    }
    g4_std::string::Rep::M_destroy(v11);
  }
  else
  {
    g4_std::string::assign_str(&v15, &ss.str);
  }
LABEL_9:
  glwebtools::Codec::EncodeUrlRFC3986(&v15, (int)(uintptr_t)(&v14));
  v8 = v15 - 12;
  if ( v15 - 12 != (char *)dword_213B808 && __sync_fetch_and_add((volatile int32_t *)v15 - 1, 0xFFFFFFFF) <= 0 )
    g4_std::string::Rep::M_destroy(v8);
  g4_std::string::append_str(a2, &v14);
  v9 = (void *)(v14 - 12);
  if ( (uint32_t *)(v14 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v14 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v9);
  }
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAFEC);
  ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AB014);
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
  ss.stringbuf[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
  v10 = (void *)(ss.str - 12);
  if ( (uint32_t *)(ss.str - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(ss.str - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v10);
  }
  ss.stringbuf[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
  sub_1902180(ss.buf_locale);
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF6C);
  *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
  ss.ostream_vptr = (int (**)(int))(uintptr_t)(&off_20AAEEC);
  *(uint32_t *)((char *)&ss.ostream_vptr + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
  ss.istream_vptr = (int (**)(int))(uintptr_t)(&off_20AAF2C);
  *(int (***)(int))((char *)&ss.istream_vptr + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
  ss.gcount = 0;
  ss.ios_base[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
  return (uint32_t *)sub_1900B90(ss.ios_base);
}


