#include "Core/Utils/DecompTypes.h"
#include "gaia/GaiaLegacyDecls.h"
#include "gaia_BaseServiceManager.h"
extern "C" void g4r_14ab470(void);
extern "C" void g4r_14c3750(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_14ba110(void);

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::setServerDate  (binary VA: 0x14a9f00)
// Original: gaia::BaseServiceManager::setServerDate
// ----------------------------------------------------------------------------
void gaia::BaseServiceManager::setServerDate()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::setFinalServicesUrls  (binary VA: 0x14a9f10)
// Original: gaia::BaseServiceManager::setFinalServicesUrls
// ----------------------------------------------------------------------------
void gaia::BaseServiceManager::setFinalServicesUrls()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::ProcessServerSideEvent  (binary VA: 0x14a9f20)
// Original: gaia::BaseServiceManager::ProcessServerSideEvent
// ----------------------------------------------------------------------------
void gaia::BaseServiceManager::ProcessServerSideEvent()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::getServerDate  (binary VA: 0x14a9f40)
// Original: gaia::BaseServiceManager::getServerDate
// ----------------------------------------------------------------------------
gaia::BaseServiceManager::Self * gaia::BaseServiceManager::getServerDate(gaia::BaseServiceManager::Self *self)
{
  int v2;

  g4_std::string::construct_from_cstr((int)(uintptr_t)(self), (char *)&unk_1B15112, (int)(uintptr_t)(&v2));
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::GetState  (binary VA: 0x14a9f90)
// Original: gaia::BaseServiceManager::GetState
// ----------------------------------------------------------------------------
int gaia::BaseServiceManager::GetState(gaia::BaseServiceManager::Self *self, glwebtools::UrlConnection::Self *a2)
{
  int v2;

  v2 = 3;
  if ( (uint8_t)glwebtools::UrlConnection::IsHandleValid(a2) != 0
    && (uint8_t)glwebtools::UrlConnection::IsError(a2) == 0 )
  {
    return 2 - ((uint8_t)glwebtools::UrlConnection::IsRunning(a2) != 0);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::StartRequest  (binary VA: 0x14aa0a0)
// Original: gaia::BaseServiceManager::StartRequest
// ----------------------------------------------------------------------------
int gaia::BaseServiceManager::StartRequest(glwebtools::GlWebToolsCore::Self ***self, glwebtools::UrlConnection::Self *a2, gaia::ServiceRequest::Self *a3)
{
  int v3;
  int v5;
  const char **i;
  struct alignas(4) CreationSettingsBuf {
    int v10;
    char v11;
    uint8_t pad_5[11];
    uint8_t v12[16];
    uint8_t v13[4];
    uint8_t v14[8];
    uint8_t v15[20];
  };
  static_assert(sizeof(CreationSettingsBuf) == 64, "CreationSettingsBuf layout");
  alignas(4) char *v7;
  alignas(4) uint8_t v8[4];
  alignas(4) uint8_t v9[8];
  alignas(4) uint8_t urlReq[8];
  CreationSettingsBuf cs;
  int &v10 = cs.v10;
  char &v11 = cs.v11;
  uint8_t (&v12)[16] = cs.v12;
  uint8_t (&v13)[4] = cs.v13;
  uint8_t (&v14)[8] = cs.v14;
  uint8_t (&v15)[20] = cs.v15;

  if ( (uint8_t)glwebtools::UrlConnection::IsHandleValid(a2) != 0 && glwebtools::UrlConnection::IsReadyToRun(a2) )
  {
    v3 = 0;
    if ( (uint8_t)glwebtools::UrlConnection::IsHandleValid(a2) == 0 )
      return v3;
  }
  else
  {
    glwebtools::UrlConnection::CreationSettings::Construct((glwebtools::UrlConnection::CreationSettings::Self *)&v10);
    v11 = *((uint8_t *)a3 + 108);
    v14[4] = *((uint8_t *)a3 + 109);
    glwebtools::GlWebTools::CreateUrlConnection((glwebtools::UrlConnection::Self *)v9, *(self + 30), &v10);
    glwebtools::UrlConnection::opAssign(a2, (const glwebtools::UrlConnection::Self *)v9);
    v3 = 0;
    glwebtools::UrlConnection::Destroy((glwebtools::UrlConnection::Self *)v9);
    g4_std::string::Destroy(v15);
    g4_std::string::Destroy(v14);
    g4_std::string::Destroy(v13);
    g4_std::string::Destroy(v12);
    if ( (uint8_t)glwebtools::UrlConnection::IsHandleValid(a2) == 0 )
      return v3;
  }
  if ( glwebtools::UrlConnection::IsReadyToRun(a2) )
  {
    glwebtools::GlWebTools::CreateUrlRequest((glwebtools::GlWebTools::Self *)urlReq, *(self + 30));
    if ( (uint8_t)(uintptr_t)glwebtools::UrlRequest::IsHandleValid((glwebtools::UrlRequest::Self *)urlReq) != 0 )
    {
      v5 = *((uint32_t *)a3 + 4);
      if ( v5 == 1 )
      {
        glwebtools::UrlRequest::SetMethod((int)(uintptr_t)(urlReq), 2);
      }
      else if ( v5 <= 1 )
      {
        if ( v5 == 0 )
          glwebtools::UrlRequest::SetMethod((int)(uintptr_t)(urlReq), 1);
      }
      else if ( v5 == 2 )
      {
        glwebtools::UrlRequest::SetMethod((int)(uintptr_t)(urlReq), 4);
      }
      else if ( v5 == 3 )
      {
        glwebtools::UrlRequest::SetMethod((int)(uintptr_t)(urlReq), 3);
      }
      if ( *((uint32_t *)a3 + 20) != 0 )
      {
        for ( i = *((const char ***)a3 + 18); (const char **)((char *)a3 + 64) != i; i = (const char **)sub_1904890(i) )
          glwebtools::UrlRequest::AddHeaders((glwebtools::UrlRequest::Self *)urlReq, i + 4, i + 5);
      }
      g4_std::string::construct_copy(v8, self + 13);
      gaia::ServiceRequest::GetFullUrl((int)(uintptr_t)&v7, (int)(uintptr_t)a3, (int)(uintptr_t)v8);
      glwebtools::UrlRequest::SetUrl((glwebtools::UrlRequest::Self *)urlReq, v7, 0);
      g4_std::string::Destroy(&v7);
      g4_std::string::Destroy(v8);
      if ( *(uint32_t *)(*((uint32_t *)a3 + 12) - 12) != 0 )
        glwebtools::UrlRequest::SetData((int)(uintptr_t)(urlReq), (int)(uintptr_t)(a3) + 48);
      glwebtools::UrlConnection::StartRequest(a2, (glwebtools::UrlRequest::Self *)urlReq);
      v3 = 1;
      *(self + 14) = (glwebtools::GlWebToolsCore::Self **)((char *)*(self + 14) + 1);
      glwebtools::UrlRequest::Release((glwebtools::UrlRequest::Self *)urlReq);
      *(uint32_t *)a3 = 1;
    }
    glwebtools::UrlRequest::Destroy((glwebtools::UrlRequest::Self *)urlReq);
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::Destroy  (binary VA: 0x14aa470)
// Original: gaia::BaseServiceManager::~BaseServiceManager
// ----------------------------------------------------------------------------
void gaia::BaseServiceManager::Destroy(gaia::BaseServiceManager::Self *self)
{
  int v1;
  int v2;
  int *v3;
  int v4;
  int v5;
  int v6;
  int *i;
  int v8;
  int *v9;
  int v10;
  void (***v11)(uint32_t);
  void (***v12)(uint32_t);
  int v13;
  int v14;
  int v15;
  void *v16;
  void **v17;
  unsigned int v18;
  void *v19;

  v1 = *((uint32_t *)self + 34);
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2095BA8);
  if ( v1 > 0 )
  {
    v2 = 0;
    do
    {
      v3 = (int *)(*((uint32_t *)self + 37) + 4 * v2);
      v4 = *v3;
      if ( *v3 != 0 )
      {
        *v3 = 0;
        gaia::Condition::Acquire((pthread_mutex_t *)(v4 + 4));
        g4_std_compat::string_assign(v4 + 52, "606", 3u);
        *(uint32_t *)(v4 + 28) = 606;
        *(uint32_t *)v4 = 2;
        gaia::Condition::Set((gaia::Condition::Self *)(v4 + 4));
        gaia::Condition::Release((pthread_mutex_t *)(v4 + 4));
        gaia::ServiceRequest::Drop((gaia::ServiceRequest::Self *)v4);
      }
      v5 = 8 * v2;
      if ( (uint8_t)glwebtools::UrlConnection::IsHandleValid((glwebtools::UrlConnection::Self *)(8 * v2
                                                                                                 + *((uint32_t *)self + 36))) != 0 )
        glwebtools::UrlConnection::CancelRequest((glwebtools::UrlConnection::Self *)(v5 + *((uint32_t *)self + 36)));
      ++v2;
      glwebtools::UrlConnection::Release((glwebtools::UrlConnection::Self *)(*((uint32_t *)self + 36) + v5));
    }
    while ( (int32_t)(*((uint32_t *)self + 34)) > v2 );
  }
  v6 = *((uint32_t *)self + 7);
  for ( i = *((int **)self + 5);
        ((v6 - (int)(uintptr_t)(i)) >> 2)
      + (((((int32_t)(*((uint32_t *)self + 12) - *((uint32_t *)self + 8))) >> 2) - 1) << 7)
      + (((int32_t)(*((uint32_t *)self + 9) - *((uint32_t *)self + 10))) >> 2) != 0;
        i = *((int **)self + 5) )
  {
    v8 = *i;
    if ( i == (int *)(v6 - 4) )
    {
      opDelete(*((void **)self + 6));
      v9 = (int *)(*((uint32_t *)self + 8) + 4);
      *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(v9);
      v10 = *v9;
      *((uint32_t *)self + 6) = *v9;
      *((uint32_t *)self + 5) = v10;
      *((uint32_t *)self + 7) = v10 + 512;
    }
    else
    {
      *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(i + 1);
    }
    gaia::Condition::Acquire((pthread_mutex_t *)(v8 + 4));
    g4_std_compat::string_assign(v8 + 52, "606", 3u);
    *(uint32_t *)(v8 + 28) = 606;
    *(uint32_t *)v8 = 2;
    gaia::Condition::Set((gaia::Condition::Self *)(v8 + 4));
    gaia::Condition::Release((pthread_mutex_t *)(v8 + 4));
    gaia::ServiceRequest::Drop((gaia::ServiceRequest::Self *)v8);
    v6 = *((uint32_t *)self + 7);
  }
  v11 = *((void (****)(uint32_t))self + 36);
  if ( v11 != nullptr )
  {
    if ( v11 != &v11[2 * (uint32_t)(uintptr_t)(*(v11 - 1))] )
    {
      v12 = &v11[2 * (uint32_t)(uintptr_t)(*(v11 - 1))];
      do
      {
        v12 -= 2;
        (**v12)((uint32_t)(uintptr_t)(v12));
        v11 = *((void (****)(uint32_t))self + 36);
      }
      while ( v11 != v12 );
    }
    opDeleteArray(v11 - 1);
  }
  if ( *((uint32_t *)self + 37) != 0 )
    opDeleteArray(*((void **)self + 37));
  v13 = *((uint32_t *)self + 38);
  if ( (uint32_t *)(v13 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v13 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v13 - 12));
  }
  v14 = *((uint32_t *)self + 33);
  if ( (uint32_t *)(v14 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v14 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v14 - 12));
  }
  glwebtools::Mutex::Destroy((gaia::BaseServiceManager::Self *)((char *)self + 124));
  g4_std::string::Destroy((char *)self + 112);
  g4_std::string::Destroy((char *)self + 104);
  g4_std::string::Destroy((char *)self + 100);
  g4_std::string::Destroy((char *)self + 84);
  v15 = *((uint32_t *)self + 13);
  if ( (uint32_t *)(v15 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v15 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v15 - 12));
  }
  v16 = *((void **)self + 3);
  if ( v16 != nullptr )
  {
    v17 = *((void ***)self + 8);
    v18 = *((uint32_t *)self + 12) + 4;
    if ( v18 > (unsigned int)(uintptr_t)(v17) )
    {
      do
      {
        v19 = *v17++;
        opDelete(v19);
      }
      while ( v18 > (unsigned int)(uintptr_t)(v17) );
      v16 = *((void **)self + 3);
    }
    opDelete(v16);
  }
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::Destroy_ea14aa9a0  (binary VA: 0x14aa9a0)
// Original: gaia::BaseServiceManager::~BaseServiceManager
// ----------------------------------------------------------------------------
void gaia::BaseServiceManager::Destroy_ea14aa9a0(gaia::BaseServiceManager::Self *self)
{
  gaia::BaseServiceManager::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::GetCredentialString  (binary VA: 0x14aae70)
// Original: gaia::BaseServiceManager::GetCredentialString
// ----------------------------------------------------------------------------
int gaia::BaseServiceManager::GetCredentialString(int a1, uint32_t *a2)
{
  int v3;

  if ( *a2 == 19 )
    g4_std::string::construct_from_cstr(a1, "android", (int)(uintptr_t)(&v3));
  else
    g4_std::string::construct_from_cstr(a1, off_2037D80[*a2], (int)(uintptr_t)(&v3) + 1);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::GetCredentialFromString  (binary VA: 0x14aaef0)
// Original: gaia::BaseServiceManager::GetCredentialFromString
// ----------------------------------------------------------------------------
int gaia::BaseServiceManager::GetCredentialFromString(int a1)
{
  int v1;

  v1 = 0;
  while ( g4_std::string::compare(a1, off_2037D80[v1]) != 0 )
  {
    if ( ++v1 == 20 )
      return 19;
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::CancelRequest  (binary VA: 0x14aaf50)
// Original: gaia::BaseServiceManager::CancelRequest
// ----------------------------------------------------------------------------
int gaia::BaseServiceManager::CancelRequest(int a1, unsigned int a2)
{
  int v3;
  int v4;
  int *i;
  int v6;
  int *v7;
  int v8;

  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)(a1 + 124));
  if ( a2 == 1 )
  {
    for ( i = *(int **)(a1 + 20); *(int **)(a1 + 36) != i; i = *(int **)(a1 + 20) )
    {
      v6 = *i;
      if ( i == (int *)(*(uint32_t *)(a1 + 28) - 4) )
      {
        opDelete(*(void **)(a1 + 24));
        v7 = (int *)(*(uint32_t *)(a1 + 32) + 4);
        *(uint32_t *)(a1 + 32) = (uint32_t)(uintptr_t)(v7);
        v8 = *v7;
        *(uint32_t *)(a1 + 24) = *v7;
        *(uint32_t *)(a1 + 20) = v8;
        *(uint32_t *)(a1 + 28) = v8 + 512;
      }
      else
      {
        *(uint32_t *)(a1 + 20) = (uint32_t)(uintptr_t)(i + 1);
      }
      gaia::Condition::Acquire((pthread_mutex_t *)(v6 + 4));
      g4_std_compat::string_assign(v6 + 52, "606", 3u);
      *(uint32_t *)(v6 + 28) = 606;
      *(uint32_t *)v6 = 2;
      gaia::Condition::Set((gaia::Condition::Self *)(v6 + 4));
      gaia::Condition::Release((pthread_mutex_t *)(v6 + 4));
    }
  }
  else if ( a2 > 1 )
  {
    goto LABEL_3;
  }
  if ( *(int *)(a1 + 136) > 0 )
  {
    v3 = 0;
    do
    {
      v4 = *(uint32_t *)(*(uint32_t *)(a1 + 148) + 4 * v3);
      if ( v4 != 0 )
      {
        gaia::Condition::Acquire((pthread_mutex_t *)(v4 + 4));
        *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 148) + 4 * v3) + 28) = 606;
        gaia::Condition::Release((pthread_mutex_t *)(*(uint32_t *)(*(uint32_t *)(a1 + 148) + 4 * v3) + 4));
        glwebtools::UrlConnection::CancelRequest((glwebtools::UrlConnection::Self *)(*(uint32_t *)(a1 + 144) + 8 * v3));
      }
      ++v3;
    }
    while ( (int32_t)*(uint32_t *)(a1 + 136) > v3 );
  }
LABEL_3:
  glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)(a1 + 124));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::UpdateRunningRequests  (binary VA: 0x14ab0c0)
// Original: gaia::BaseServiceManager::UpdateRunningRequests
// ----------------------------------------------------------------------------
gaia::ServiceRequest::Self * gaia::BaseServiceManager::UpdateRunningRequests(gaia::BaseServiceManager::Self *self)
{
  gaia::ServiceRequest::Self *result;
  int UnixTimeStampInMillisec;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  result = *((gaia::ServiceRequest::Self **)self + 34);
  if ( (int)(uintptr_t)(result) > 0 )
  {
    v8 = 0;
    v7 = 0;
    do
    {
      result = *(gaia::ServiceRequest::Self **)(*((uint32_t *)self + 37) + 4 * v7);
      if ( result != nullptr )
      {
        if ( (uint8_t)gaia::ServiceRequest::IsCanceled(result) != 0 )
          glwebtools::UrlConnection::CancelRequest((glwebtools::UrlConnection::Self *)(*((uint32_t *)self + 36) + v8));
        if ( G4_VCALL<int>(self, 8, *((uint32_t *)self + 36) + v8) == 2
          || G4_VCALL<int>(self, 8, *((uint32_t *)self + 36) + v8) == 3 )
        {
          if ( *(uint8_t *)(*(uint32_t *)(*((uint32_t *)self + 37) + 4 * v7) + 109) != 0
            && (*(int (**)(gaia::BaseServiceManager::Self *, int))(*(uint32_t *)self + 8))(
                 self,
                 *((uint32_t *)self + 36) + v8) == 3 )
          {
            G4_VCALL<void>(self, 40, *((uint32_t *)self + 36) + v8);
          }
          // x86 0x14ab12e: vtbl[0] = CompleteRequest(this, connection, request).
          // Hex-Rays dropped the stack args.
          (**(void (***)(void *, void *, void *))self)(
            self,
            (void *)(uintptr_t)(*((uint32_t *)self + 36) + v8),
            (void *)(uintptr_t)*(uint32_t *)(*((uint32_t *)self + 37) + 4 * v7));
          {
            int64_t g4_ts = gaia::utils::GetUnixTimeStampInMillisec();
            UnixTimeStampInMillisec = (int)g4_ts;
            v4 = (int)(g4_ts >> 32);
          }
          v5 = *(uint32_t *)(*((uint32_t *)self + 37) + 4 * v7);
          *(uint32_t *)(v5 + 144) = UnixTimeStampInMillisec;
          *(uint32_t *)(v5 + 148) = v4;
          gaia::ServiceRequest::Drop(*(gaia::ServiceRequest::Self **)(*((uint32_t *)self + 37) + 4 * v7));
          result = *((gaia::ServiceRequest::Self **)self + 37);
          *((uint32_t *)result + v7) = 0;
        }
        else
        {
          result = *(gaia::ServiceRequest::Self **)(*((uint32_t *)self + 37) + 4 * v7);
          if ( *((uint8_t *)result + 109) != 0 )
          {
            result = (gaia::ServiceRequest::Self *)G4_VCALL<int>(self, 8, *((uint32_t *)self + 36) + v8);
            if ( result == (gaia::ServiceRequest::Self *)((char *)&dword_0 + 1) )
            {
              v6 = *(uint32_t *)(*((uint32_t *)self + 37) + 4 * v7);
              if ( *(uint8_t *)(v6 + 110) != 0 )
              {
                result = (gaia::ServiceRequest::Self *)G4_VCALL<int>(self, 40, *((uint32_t *)self + 36) + v8);
              }
              else
              {
                gaia::Condition::Acquire((pthread_mutex_t *)(v6 + 4));
                **(uint32_t **)(*((uint32_t *)self + 37) + 4 * v7) = 2;
                *(uint32_t *)(*(uint32_t *)(*((uint32_t *)self + 37) + 4 * v7) + 28) = 0;
                gaia::Condition::Set((gaia::Condition::Self *)(*(uint32_t *)(*((uint32_t *)self + 37) + 4 * v7) + 4));
                result = (gaia::ServiceRequest::Self *)gaia::Condition::Release((pthread_mutex_t *)(*(uint32_t *)(*((uint32_t *)self + 37) + 4 * v7)
                                                                                            + 4));
              }
            }
          }
        }
      }
      ++v7;
      v8 += 8;
    }
    while ( (int32_t)(*((uint32_t *)self + 34)) > v7 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::GetNextRequest  (binary VA: 0x14ab340)
// Original: gaia::BaseServiceManager::GetNextRequest
// ----------------------------------------------------------------------------
gaia::ServiceRequest::Self * gaia::BaseServiceManager::GetNextRequest(gaia::BaseServiceManager::Self *self)
{
  gaia::ServiceRequest::Self *v1;
  gaia::ServiceRequest::Self **v2;
  int v3;
  int *v4;
  int v5;

  v1 = nullptr;
  v2 = *((gaia::ServiceRequest::Self ***)self + 5);
  if ( (((int32_t)(*((uint32_t *)self + 7) - (int)(uintptr_t)(v2))) >> 2)
     + (((int32_t)(*((uint32_t *)self + 9) - *((uint32_t *)self + 10))) >> 2)
     + (((((int32_t)(*((uint32_t *)self + 12) - *((uint32_t *)self + 8))) >> 2) - 1) << 7) != 0 )
  {
    while ( 1 )
    {
      v1 = *v2;
      if ( (uint8_t)gaia::ServiceRequest::IsCanceled(*v2) == 0 )
        break;
      v3 = *((uint32_t *)self + 5);
      if ( v3 == *((uint32_t *)self + 7) - 4 )
      {
        opDelete(*((void **)self + 6));
        v4 = (int *)(*((uint32_t *)self + 8) + 4);
        *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(v4);
        v5 = *v4;
        *((uint32_t *)self + 6) = *v4;
        *((uint32_t *)self + 5) = v5;
        *((uint32_t *)self + 7) = v5 + 512;
      }
      else
      {
        *((uint32_t *)self + 5) = v3 + 4;
      }
      gaia::Condition::Acquire((pthread_mutex_t *)((char *)v1 + 4));
      g4_std_compat::string_assign((int)(uintptr_t)(v1) + 52, "606", 3u);
      *((uint32_t *)v1 + 7) = 606;
      *(uint32_t *)v1 = 2;
      gaia::Condition::Set((gaia::ServiceRequest::Self *)((char *)v1 + 4));
      gaia::Condition::Release((pthread_mutex_t *)((char *)v1 + 4));
      gaia::ServiceRequest::Drop(v1);
      v2 = *((gaia::ServiceRequest::Self ***)self + 5);
      if ( (((int32_t)(*((uint32_t *)self + 7) - (int)(uintptr_t)(v2))) >> 2)
         + (((int32_t)(*((uint32_t *)self + 9) - *((uint32_t *)self + 10))) >> 2)
         + (((((int32_t)(*((uint32_t *)self + 12) - *((uint32_t *)self + 8))) >> 2) - 1) << 7) == 0 )
        return nullptr;
    }
  }
  return v1;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::StartNewRequests  (binary VA: 0x14ab470)
// Original: gaia::BaseServiceManager::StartNewRequests
// ----------------------------------------------------------------------------
gaia::ServiceRequest::Self * gaia::BaseServiceManager::StartNewRequests(gaia::BaseServiceManager::Self *self)
{
  return (gaia::ServiceRequest::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_14ab470)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::DeleteUnusedConnections  (binary VA: 0x14ab860)
// Original: gaia::BaseServiceManager::DeleteUnusedConnections
// ----------------------------------------------------------------------------
void gaia::BaseServiceManager::DeleteUnusedConnections(gaia::BaseServiceManager::Self *self)
{
  int v1;
  int v2;
  int v3;
  char v4;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  glwebtools::UrlConnection::Self *v11;
  glwebtools::UrlConnection::Self *v12;

  v1 = *((uint32_t *)self + 34);
  if ( v1 > 0 )
  {
    v2 = *((uint32_t *)self + 37);
    v3 = 0;
    v4 = 0;
    do
    {
      if ( *(uint32_t *)(v2 + 4 * v3++) != 0 )
        v4 = 1;
    }
    while ( v3 != v1 );
    v6 = 0;
    v7 = 0;
    if ( v4 != 0 )
    {
      while ( 1 )
      {
        if ( *(uint32_t *)(v2 + 4 * v6) != 0 )
        {
          glwebtools::UrlConnection::opAssign(
            (glwebtools::UrlConnection::Self *)(*((uint32_t *)self + 36) + 8 * v7),
            (const glwebtools::UrlConnection::Self *)(*((uint32_t *)self + 36) + 8 * v6));
          v8 = *((uint32_t *)self + 37);
          v9 = *(uint32_t *)(v8 + 4 * v6++);
          *(uint32_t *)(v8 + 4 * v7++) = v9;
          if ( (int32_t)(*((uint32_t *)self + 34)) <= v6 )
            goto LABEL_12;
        }
        else
        {
          v11 = (glwebtools::UrlConnection::Self *)(*((uint32_t *)self + 36) + 8 * v6++);
          glwebtools::UrlConnection::Release(v11);
          if ( (int32_t)(*((uint32_t *)self + 34)) <= v6 )
          {
LABEL_12:
            *((uint32_t *)self + 34) = v7;
            return;
          }
        }
        v2 = *((uint32_t *)self + 37);
      }
    }
    if ( v3 > 1 )
    {
      v10 = 1;
      do
      {
        v12 = (glwebtools::UrlConnection::Self *)(*((uint32_t *)self + 36) + 8 * v10++);
        glwebtools::UrlConnection::Release(v12);
      }
      while ( (int32_t)(*((uint32_t *)self + 34)) > v10 );
    }
  }
  *((uint32_t *)self + 34) = 1;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::appendEncodedParams  (binary VA: 0x14ab970)
// Original: gaia::BaseServiceManager::appendEncodedParams
// ----------------------------------------------------------------------------
uint32_t * gaia::BaseServiceManager::appendEncodedParams(int a1, int a2, uint32_t *a3, char **a4)
{
  uint32_t *result;
  int v5[4];

  result = a3;
  if ( *(uint32_t *)(*a3 - 12) != 0 && *((uint32_t *)*a4 - 3) != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v5) + 1, (char *)&unk_1B15112, (int)(uintptr_t)(v5));
    g4_std::string::append_str(a2, a3);
    glwebtools::Codec::EncodeUrlRFC3986(a4, (int)(uintptr_t)(v5) + 1);
    g4_std::string::append_str(a2, (char *)v5 + 1);
    return (g4_std::string::Destroy((char *)v5 + 1), (uint32_t *)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::ForceRefreshLink  (binary VA: 0x14aba20)
// Original: gaia::BaseServiceManager::ForceRefreshLink
// ----------------------------------------------------------------------------
gaia::BaseServiceManager::Self * gaia::BaseServiceManager::ForceRefreshLink(gaia::BaseServiceManager::Self *self)
{
  *((uint8_t *)self + 64) = 1;
  return self;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::GetTimeStamp  (binary VA: 0x14aba30)
// Original: gaia::BaseServiceManager::GetTimeStamp
// ----------------------------------------------------------------------------
__time_t gaia::BaseServiceManager::GetTimeStamp()
{
  struct timeval tv;

  gettimeofday(&tv, nullptr);
  return tv.tv_sec;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::ResetUsageCount  (binary VA: 0x14aba60)
// Original: gaia::BaseServiceManager::ResetUsageCount
// ----------------------------------------------------------------------------
__time_t gaia::BaseServiceManager::ResetUsageCount(gaia::BaseServiceManager::Self *self)
{
  __time_t result;

  result = gaia::BaseServiceManager::GetTimeStamp();
  *((uint32_t *)self + 15) = result;
  *((uint32_t *)self + 14) = 0;
  *((uint8_t *)self + 64) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::UpdateServiceUrl  (binary VA: 0x14abaa0)
// Original: gaia::BaseServiceManager::UpdateServiceUrl
// ----------------------------------------------------------------------------
__time_t gaia::BaseServiceManager::UpdateServiceUrl(gaia::BaseServiceManager::Self *a1, int a2)
{
  g4_std::string::assign_str((char *)a1 + 52, a2);
  return gaia::BaseServiceManager::ResetUsageCount(a1);
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::Update  (binary VA: 0x14abe90)
// Original: gaia::BaseServiceManager::Update
// ----------------------------------------------------------------------------
int gaia::BaseServiceManager::Update(gaia::BaseServiceManager::Self *self)
{
  glwebtools::Mutex::Lock((gaia::BaseServiceManager::Self *)((char *)self + 124));
  if ( *((uint32_t *)self + 14) > 0xEu
    || (unsigned int)(gaia::BaseServiceManager::GetTimeStamp() - *((uint32_t *)self + 15)) > 0xF
    && *((uint32_t *)self + 14) != 0 )
  {
    *((uint8_t *)self + 64) = 1;
  }
  gaia::BaseServiceManager::UpdateRunningRequests(self);
  gaia::BaseServiceManager::StartNewRequests(self);
  gaia::BaseServiceManager::DeleteUnusedConnections(self);
  return (int)(uintptr_t)(glwebtools::Mutex::Unlock((gaia::BaseServiceManager::Self *)((char *)self + 124)));
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::SendCompleteRequest  (binary VA: 0x14acf80)
// Original: gaia::BaseServiceManager::SendCompleteRequest
// ----------------------------------------------------------------------------
int gaia::BaseServiceManager::SendCompleteRequest(gaia::BaseServiceManager::Self *self, gaia::ServiceRequest::Self *a2)
{
  glwebtools::Mutex::Self *v2;
  gaia::ServiceRequest::Self *i;
  gaia::ServiceRequest::Self *v4;
  gaia::ServiceRequest::Self *v5;
  int v6;

  v2 = (glwebtools::Mutex::Self *)((gaia::BaseServiceManager::Self *)((char *)self + 124));
  glwebtools::Mutex::Lock((gaia::BaseServiceManager::Self *)((char *)self + 124));
  gaia::ServiceRequest::Grab(a2);
  g4_std::deque_gaia_ServiceRequest_b3f9d1::push_back((gaia::BaseServiceManager::Self *)((char *)self + 12), &a2);
  glwebtools::Mutex::Unlock((gaia::BaseServiceManager::Self *)((char *)self + 124));
  gaia::Condition::Acquire((pthread_mutex_t *)((char *)a2 + 4));
  for ( i = a2; *(uint32_t *)a2 != 2; i = a2 )
    gaia::Condition::Wait((pthread_mutex_t *)((char *)i + 4));
  gaia::Condition::Release((pthread_mutex_t *)((char *)i + 4));
  glwebtools::Mutex::Lock(v2);
  v4 = a2;
  *(uint32_t *)a2 = 4;
  v5 = a2;
  *((uint8_t *)v4 + 110) = 1;
  v6 = *((uint32_t *)v5 + 7);
  gaia::ServiceRequest::Drop(v5);
  glwebtools::Mutex::Unlock(v2);
  return v6;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::SendCompleteRequest  (binary VA: 0x14b3810)
// Original: gaia::BaseServiceManager::SendCompleteRequest
// ----------------------------------------------------------------------------
int gaia::BaseServiceManager::SendCompleteRequest(int a1, gaia::ServiceRequest::Self *a2, int a3)
{
  glwebtools::Mutex::Self *v3;
  gaia::ServiceRequest::Self *i;
  char *s;
  size_t v6;
  int v7;

  v3 = (glwebtools::Mutex::Self *)(a1 + 124);
  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)(a1 + 124));
  gaia::ServiceRequest::Grab(a2);
  g4_std::deque_gaia_ServiceRequest_b3f9d1::push_back((std::deque<gaia::ServiceRequest::Self *> *)(a1 + 12), &a2);
  glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)(a1 + 124));
  gaia::Condition::Acquire((pthread_mutex_t *)((char *)a2 + 4));
  for ( i = a2; *(uint32_t *)a2 != 2; i = a2 )
    gaia::Condition::Wait((pthread_mutex_t *)((char *)i + 4));
  gaia::Condition::Release((pthread_mutex_t *)((char *)i + 4));
  glwebtools::Mutex::Lock(v3);
  s = *((char **)a2 + 13);
  *((uint8_t *)a2 + 110) = 1;
  v6 = strlen(s);
  g4_std_compat::string_assign(a3, s, v6);
  *(uint32_t *)a2 = 4;
  v7 = *((uint32_t *)a2 + 7);
  gaia::ServiceRequest::Drop(a2);
  glwebtools::Mutex::Unlock(v3);
  return v7;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::SendCompleteRequest  (binary VA: 0x14b7b00)
// Original: gaia::BaseServiceManager::SendCompleteRequest
// ----------------------------------------------------------------------------
int gaia::BaseServiceManager::SendCompleteRequest(gaia::BaseServiceManager::Self *self, gaia::ServiceRequest::Self *a2, void **a3, int *a4)
{
  size_t *v4;
  glwebtools::Mutex::Self *v5;
  gaia::ServiceRequest::Self *i;
  gaia::ServiceRequest::Self *v7;
  int v8;
  signed int size;
  void *v10;
  int v11;

  v4 = (size_t *)a4;
  *a3 = nullptr;
  *v4 = 0;
  v5 = (glwebtools::Mutex::Self *)((gaia::BaseServiceManager::Self *)((char *)self + 124));
  glwebtools::Mutex::Lock((gaia::BaseServiceManager::Self *)((char *)self + 124));
  gaia::ServiceRequest::Grab(a2);
  g4_std::deque_gaia_ServiceRequest_b3f9d1::push_back((gaia::BaseServiceManager::Self *)((char *)self + 12), &a2);
  glwebtools::Mutex::Unlock((gaia::BaseServiceManager::Self *)((char *)self + 124));
  gaia::Condition::Acquire((pthread_mutex_t *)((char *)a2 + 4));
  for ( i = a2; *(uint32_t *)a2 != 2; i = a2 )
    gaia::Condition::Wait((pthread_mutex_t *)((char *)i + 4));
  gaia::Condition::Release((pthread_mutex_t *)((char *)i + 4));
  glwebtools::Mutex::Lock(v5);
  v7 = a2;
  v8 = *((uint32_t *)a2 + 13);
  *((uint8_t *)a2 + 110) = 1;
  size = *(uint32_t *)(v8 - 12);
  *v4 = size;
  if ( size > 0 )
  {
    v10 = malloc(size);
    *a3 = v10;
    memcpy(v10, *((const void **)v7 + 13), *v4);
  }
  *(uint32_t *)v7 = 4;
  v11 = *((uint32_t *)a2 + 7);
  gaia::ServiceRequest::Drop(a2);
  glwebtools::Mutex::Unlock(v5);
  return v11;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::ParseMessages  (binary VA: 0x14ba110)
// Original: gaia::BaseServiceManager::ParseMessages
// ----------------------------------------------------------------------------
int gaia::BaseServiceManager::ParseMessages(char *a1, int a2, Json::ValueIterator::Self **a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_14ba110)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::appendEncodedParams  (binary VA: 0x14ba640)
// Original: gaia::BaseServiceManager::appendEncodedParams
// ----------------------------------------------------------------------------
uint32_t * gaia::BaseServiceManager::appendEncodedParams(int a1, int a2, uint32_t *a3, uint32_t *a4, char a5)
{
  uint32_t *result;
  int v6;
  int *v7;
  struct alignas(4) StdStringStream {
    int (**v17)(int);
    int v18;
    int (**v19)(int);
    uint32_t v20[3];
    unsigned int v21;
    void *v22;
    int v23;
    int v24;
    uint8_t v25[4];
    int v26;
    int v27;
    uint32_t v28[29];
    char v29;
    char v30;
    uint8_t pad_170[2];
    int v31;
    int v32;
    int v33;
    int v34;
  };
  static_assert(sizeof(StdStringStream) == 188, "StdStringStream layout");
  char *v8;
  uint8_t *v9;
  int *v10;
  alignas(4) int v11;
  alignas(4) int v12;
  alignas(4) void *v13;
  alignas(4) char *v14;
  alignas(4) int v15;
  alignas(4) int v16;
  alignas(8) StdStringStream ss;
  int (**&v17)(int) = ss.v17;
  int &v18 = ss.v18;
  int (**&v19)(int) = ss.v19;
  uint32_t (&v20)[3] = ss.v20;
  unsigned int &v21 = ss.v21;
  void *&v22 = ss.v22;
  int &v23 = ss.v23;
  int &v24 = ss.v24;
  uint8_t (&v25)[4] = ss.v25;
  int &v26 = ss.v26;
  int &v27 = ss.v27;
  uint32_t (&v28)[29] = ss.v28;
  char &v29 = ss.v29;
  char &v30 = ss.v30;
  int &v31 = ss.v31;
  int &v32 = ss.v32;
  int &v33 = ss.v33;
  int &v34 = ss.v34;

  result = a3;
  if ( *(uint32_t *)(*a3 - 12) != 0 && (*a4 != 0 || a5 != 0) )
  {
    g4_std::string::append_str(a2, a3);
    sub_1900810(v28);
    v28[28] = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v17 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
    v28[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    *(int (***)(int))((char *)&v17 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
    v18 = 0;
    sub_19119D0((char *)&v17 + (uint32_t)(uintptr_t)(*(v17 - 3)), 0);
    v19 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
    *(uint32_t *)((char *)&v19 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
    sub_19119D0((char *)&v19 + (uint32_t)(uintptr_t)(*(v19 - 3)), 0);
    v17 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
    *(int (***)(int))((char *)&v17 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
    v20[1] = 0;
    v20[2] = 0;
    v21 = 0;
    v22 = nullptr;
    v23 = 0;
    v24 = 0;
    v17 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
    v28[0] = (uint32_t)(uintptr_t)(&off_20AB014);
    v19 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
    v20[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
    sub_1903A70(v25);
    v26 = 24;
    v20[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
    v27 = (int)(uintptr_t)(&dword_213B814);
    sub_19119D0(v28, v20);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), (char *)&unk_1B15112, (int)(uintptr_t)(&v11));
    g4_std_compat::string_assign((int)(uintptr_t)(&v27), v13, *((uint32_t *)v13 - 3));
    v6 = 0;
    if ( (v26 & 3) != 0 )
      v6 = *(uint32_t *)(v27 - 12);
    sub_1931CD0(v20, v27, 0, v6);
    g4_std::string::Destroy(&v13);
    sub_192D8B0(&v19, *a4);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), (char *)&unk_1B15112, (int)(uintptr_t)(&v11) + 1);
    v14 = (char *)&dword_213B814;
    if ( v23 != 0 )
    {
      if ( v23 <= v21 )
      {
        v9 = (uint8_t *)v21;
        v8 = (char *)v22;
        v7 = (int *)&v15;
      }
      else
      {
        v9 = (uint8_t *)v23;
        v8 = (char *)v22;
        v7 = &v16;
      }
      v10 = v7;
      sub_11A9950(v7, v8, v9);
      g4_std::string::assign_str(&v14, v10);
      g4_std::string::Destroy(v10);
    }
    else
    {
      g4_std::string::assign_str(&v14, &v27);
    }
    glwebtools::Codec::EncodeUrlRFC3986(&v14, (int)(uintptr_t)(&v12));
    g4_std::string::Destroy(&v14);
    g4_std::string::append_str(a2, &v12);
    g4_std::string::Destroy(&v12);
    v17 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
    v28[0] = (uint32_t)(uintptr_t)(&off_20AB014);
    v19 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
    v20[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
    g4_std::string::Destroy(&v27);
    v20[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
    sub_1902180(v25);
    v17 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
    *(int (***)(int))((char *)&v17 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
    v19 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
    *(uint32_t *)((char *)&v19 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
    v17 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
    *(int (***)(int))((char *)&v17 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
    v18 = 0;
    v28[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    return (uint32_t *)sub_1900B90(v28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::appendEncodedParams_ea14bd4b0  (binary VA: 0x14bd4b0)
// Original: gaia::BaseServiceManager::appendEncodedParams
// ----------------------------------------------------------------------------
uint32_t * gaia::BaseServiceManager::appendEncodedParams_ea14bd4b0(int a1, int a2, uint32_t *a3, uint32_t *a4, char a5)
{
  uint32_t *result;
  int v6;
  int *v7;
  struct alignas(4) StdStringStream {
    int (**v17)(int);
    int v18;
    int (**v19)(int);
    uint32_t v20[3];
    unsigned int v21;
    void *v22;
    int v23;
    int v24;
    uint8_t v25[4];
    int v26;
    int v27;
    uint32_t v28[29];
    char v29;
    char v30;
    uint8_t pad_170[2];
    int v31;
    int v32;
    int v33;
    int v34;
  };
  static_assert(sizeof(StdStringStream) == 188, "StdStringStream layout");
  char *v8;
  uint8_t *v9;
  int *v10;
  alignas(4) int v11;
  alignas(4) int v12;
  alignas(4) void *v13;
  alignas(4) char *v14;
  alignas(4) int v15;
  alignas(4) int v16;
  alignas(8) StdStringStream ss;
  int (**&v17)(int) = ss.v17;
  int &v18 = ss.v18;
  int (**&v19)(int) = ss.v19;
  uint32_t (&v20)[3] = ss.v20;
  unsigned int &v21 = ss.v21;
  void *&v22 = ss.v22;
  int &v23 = ss.v23;
  int &v24 = ss.v24;
  uint8_t (&v25)[4] = ss.v25;
  int &v26 = ss.v26;
  int &v27 = ss.v27;
  uint32_t (&v28)[29] = ss.v28;
  char &v29 = ss.v29;
  char &v30 = ss.v30;
  int &v31 = ss.v31;
  int &v32 = ss.v32;
  int &v33 = ss.v33;
  int &v34 = ss.v34;

  result = a3;
  if ( *(uint32_t *)(*a3 - 12) != 0 && ((int)*a4 > 0 || a5 != 0 && *a4 == 0) )
  {
    g4_std::string::append_str(a2, a3);
    sub_1900810(v28);
    v28[28] = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v17 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
    v28[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    *(int (***)(int))((char *)&v17 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
    v18 = 0;
    sub_19119D0((char *)&v17 + (uint32_t)(uintptr_t)(*(v17 - 3)), 0);
    v19 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
    *(uint32_t *)((char *)&v19 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
    sub_19119D0((char *)&v19 + (uint32_t)(uintptr_t)(*(v19 - 3)), 0);
    v17 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
    *(int (***)(int))((char *)&v17 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
    v20[1] = 0;
    v20[2] = 0;
    v21 = 0;
    v22 = nullptr;
    v23 = 0;
    v24 = 0;
    v17 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
    v28[0] = (uint32_t)(uintptr_t)(&off_20AB014);
    v19 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
    v20[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
    sub_1903A70(v25);
    v26 = 24;
    v20[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
    v27 = (int)(uintptr_t)(&dword_213B814);
    sub_19119D0(v28, v20);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), (char *)&unk_1B15112, (int)(uintptr_t)(&v11));
    g4_std_compat::string_assign((int)(uintptr_t)(&v27), v13, *((uint32_t *)v13 - 3));
    v6 = 0;
    if ( (v26 & 3) != 0 )
      v6 = *(uint32_t *)(v27 - 12);
    sub_1931CD0(v20, v27, 0, v6);
    g4_std::string::Destroy(&v13);
    g4_std::ostream::op_shl_int(&v19, *a4);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v12), (char *)&unk_1B15112, (int)(uintptr_t)(&v11) + 1);
    v14 = (char *)&dword_213B814;
    if ( v23 != 0 )
    {
      if ( v23 <= v21 )
      {
        v9 = (uint8_t *)v21;
        v8 = (char *)v22;
        v7 = (int *)&v15;
      }
      else
      {
        v9 = (uint8_t *)v23;
        v8 = (char *)v22;
        v7 = &v16;
      }
      v10 = v7;
      sub_11A9950(v7, v8, v9);
      g4_std::string::assign_str(&v14, v10);
      g4_std::string::Destroy(v10);
    }
    else
    {
      g4_std::string::assign_str(&v14, &v27);
    }
    glwebtools::Codec::EncodeUrlRFC3986(&v14, (int)(uintptr_t)(&v12));
    g4_std::string::Destroy(&v14);
    g4_std::string::append_str(a2, &v12);
    g4_std::string::Destroy(&v12);
    v17 = (int (**)(int))(uintptr_t)(&off_20AAFEC);
    v28[0] = (uint32_t)(uintptr_t)(&off_20AB014);
    v19 = (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_20AB000));
    v20[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
    g4_std::string::Destroy(&v27);
    v20[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
    sub_1902180(v25);
    v17 = (int (**)(int))(uintptr_t)(&off_20AAF6C);
    *(int (***)(int))((char *)&v17 + (uint32_t)*(&off_20AAF6C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF94);
    v19 = (int (**)(int))(uintptr_t)(&off_20AAEEC);
    *(uint32_t *)((char *)&v19 + (uint32_t)*(&off_20AAEEC - 3)) = (uint32_t)(uintptr_t)(&off_20AAF00);
    v17 = (int (**)(int))(uintptr_t)(&off_20AAF2C);
    *(int (***)(int))((char *)&v17 + (uint32_t)*(&off_20AAF2C - 3)) = (int (**)(int))(uintptr_t)(&off_20AAF40);
    v18 = 0;
    v28[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    return (uint32_t *)sub_1900B90(v28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::CancelRequest  (binary VA: 0x14bff20)
// Original: gaia::BaseServiceManager::CancelRequest
// ----------------------------------------------------------------------------
int gaia::BaseServiceManager::CancelRequest(char *a1, int a2)
{
  char *v2;
  int v3;
  int *v4;
  uint32_t *v5;
  int v6;
  uint32_t *v7;
  int v8;
  void *v9;
  void **v10;
  unsigned int v11;
  void *v12;
  gaia::ServiceRequest::Self **v13;
  gaia::ServiceRequest::Self *v14;
  int v15;
  gaia::ServiceRequest::Self **v16;
  std::deque<gaia::ServiceRequest::Self *> *v17;
  gaia::ServiceRequest::Self *v18;
  int *v19;
  int v20;
  int v21;
  int v22;
  void *v23;
  void **v24;
  unsigned int v25;
  void *v26;
  glwebtools::UrlConnection::Self *v28;
  union { int *v29; char *v30; char *v31; };
  union { unsigned int v32; int v33; };
  void **v34;
  gaia::ServiceRequest::Self *v35;
  union {
    alignas(16) uint8_t _g4_raw[40];
    void *_m0[2];
    struct { uint8_t _p[8]; uint32_t *_m; } _s1;
    struct { uint8_t _p[12]; void *_m; } _s2;
    struct { uint8_t _p[16]; char *_m; } _s3;
    struct { uint8_t _p[20]; void **_m; } _s4;
    struct { uint8_t _p[24]; uint32_t *_m; } _s5;
    struct { uint8_t _p[28]; int _m; } _s6;
    struct { uint8_t _p[32]; int _m; } _s7;
    struct { uint8_t _p[36]; int _m; } _s8;
  } _g4_u0;
  void *(&v36)[2] = _g4_u0._m0;
  uint32_t *&v37 = _g4_u0._s1._m;
  void *&v38 = _g4_u0._s2._m;
  char *&v39 = _g4_u0._s3._m;
  void **&v40 = _g4_u0._s4._m;
  uint32_t *&v41 = _g4_u0._s5._m;
  int &v42 = _g4_u0._s6._m;
  int &v43 = _g4_u0._s7._m;
  int &v44 = _g4_u0._s8._m;
  union {
    alignas(8) uint8_t _g4_raw[40];
    void *_m0[2];
    struct { uint8_t _p[8]; int *_m; } _s1;
    struct { uint8_t _p[12]; int _m; } _s2;
    struct { uint8_t _p[16]; int *_m; } _s3;
    struct { uint8_t _p[20]; unsigned int _m; } _s4;
    struct { uint8_t _p[24]; int _m; } _s5;
    struct { uint8_t _p[28]; int _m; } _s6;
    struct { uint8_t _p[32]; int _m; } _s7;
    struct { uint8_t _p[36]; int _m; } _s8;
  } _g4_u1;
  void *(&v45)[2] = _g4_u1._m0;
  int *&v46 = _g4_u1._s1._m;
  int &v47 = _g4_u1._s2._m;
  int *&v48 = _g4_u1._s3._m;
  unsigned int &v49 = _g4_u1._s4._m;
  int &v50 = _g4_u1._s5._m;
  int &v51 = _g4_u1._s6._m;
  int &v52 = _g4_u1._s7._m;
  int &v53 = _g4_u1._s8._m;

  v2 = a1;
  v3 = a2;
  glwebtools::Mutex::Lock((glwebtools::Mutex::Self *)(a1 + 124));
  v35 = nullptr;
  v45[0] = nullptr;
  v45[1] = nullptr;
  v46 = nullptr;
  v47 = 0;
  v48 = nullptr;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  g4_std::Deque_base_gaia_ServiceRequest_c68e26::M_initialize_map((std::_Deque_base<gaia::ServiceRequest::Self *> *)v45, 0);
  v36[0] = nullptr;
  v36[1] = nullptr;
  v37 = nullptr;
  v38 = nullptr;
  v39 = nullptr;
  v40 = nullptr;
  v41 = nullptr;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  g4_std::Deque_base_gaia_ServiceRequest_c68e26::M_initialize_map(
    (std::_Deque_base<gaia::ServiceRequest::Self *> *)v36,
    ((v50 - v51) >> 2) + ((((int)(v53 - v49) >> 2) - 1) << 7) + v48 - v46);
  v34 = v40;
  v29 = v48;
  v32 = v49;
  v4 = v46;
  v5 = v37;
  v6 = ((((int)(v53 - v49) >> 2) - 1) << 7) + ((v50 - v51) >> 2) + v48 - v46;
  if ( v6 > 0 )
  {
    v7 = (uint32_t *)(v39);
    while ( 1 )
    {
      v8 = *v4++;
      *v5 = v8;
      if ( v4 == v29 )
      {
        ++v5;
        v4 = *(int **)(v32 + 4);
        v29 = v4 + 128;
        v32 += 4;
        if ( v5 == v7 )
          goto LABEL_7;
LABEL_4:
        if ( --v6 == 0 )
          goto LABEL_8;
      }
      else
      {
        if ( ++v5 != v7 )
          goto LABEL_4;
LABEL_7:
        v5 = (uint32_t *)(v34[1]);
        --v6;
        ++v34;
        v7 = v5 + 128;
        if ( v6 == 0 )
        {
LABEL_8:
          v2 = a1;
          v3 = a2;
          break;
        }
      }
    }
  }
  v9 = v45[0];
  if ( v45[0] != nullptr )
  {
    if ( v53 + 4 > v49 )
    {
      v30 = v2;
      v33 = v3;
      v10 = (void **)v49;
      v11 = v53 + 4;
      do
      {
        v12 = *v10++;
        opDelete(v12);
      }
      while ( v11 > (unsigned int)(uintptr_t)(v10) );
      v2 = v30;
      v3 = v33;
      v9 = v45[0];
    }
    opDelete(v9);
  }
  while ( 1 )
  {
    v13 = *((gaia::ServiceRequest::Self ***)v2 + 5);
    if ( *((gaia::ServiceRequest::Self ***)v2 + 9) == v13 )
      break;
    while ( 1 )
    {
      v14 = *v13;
      v15 = *((uint32_t *)v2 + 7) - 4;
      v35 = *v13;
      if ( v13 == (gaia::ServiceRequest::Self **)v15 )
      {
        opDelete(*((void **)v2 + 6));
        v19 = (int *)(*((uint32_t *)v2 + 8) + 4);
        *((uint32_t *)v2 + 8) = (uint32_t)(uintptr_t)(v19);
        v20 = *v19;
        *((uint32_t *)v2 + 6) = *v19;
        *((uint32_t *)v2 + 5) = v20;
        *((uint32_t *)v2 + 7) = v20 + 512;
        v14 = v35;
      }
      else
      {
        *((uint32_t *)v2 + 5) = (uint32_t)(uintptr_t)(v13 + 1);
      }
      if ( *((uint32_t *)v14 + 8) == v3 )
        break;
      g4_std::deque_gaia_ServiceRequest_b3f9d1::push_back((std::deque<gaia::ServiceRequest::Self *> *)v36, &v35);
      v13 = *((gaia::ServiceRequest::Self ***)v2 + 5);
      if ( *((gaia::ServiceRequest::Self ***)v2 + 9) == v13 )
        goto LABEL_20;
    }
    gaia::Condition::Acquire((pthread_mutex_t *)((char *)v14 + 4));
    g4_std_compat::string_assign((int)(uintptr_t)(v35) + 52, "606", 3u);
    v18 = v35;
    *((uint32_t *)v35 + 7) = 606;
    *(uint32_t *)v18 = 2;
    gaia::Condition::Set((gaia::ServiceRequest::Self *)((char *)v35 + 4));
    gaia::Condition::Release((pthread_mutex_t *)((char *)v35 + 4));
  }
LABEL_20:
  v16 = (gaia::ServiceRequest::Self **)v37;
  if ( v41 != v37 )
  {
    v31 = v2;
    v17 = (std::deque<gaia::ServiceRequest::Self *> *)(v2 + 12);
    do
    {
      v35 = *v16;
      if ( v16 == (gaia::ServiceRequest::Self **)(v39 - 4) )
      {
        opDelete(v38);
        v38 = *++v40;
        v37 = (uint32_t *)(v38);
        v39 = (char *)v38 + 512;
      }
      else
      {
        v37 = (uint32_t *)(v16 + 1);
      }
      g4_std::deque_gaia_ServiceRequest_b3f9d1::push_back(v17, &v35);
      v16 = (gaia::ServiceRequest::Self **)v37;
    }
    while ( v41 != v37 );
    v2 = v31;
  }
  if ( *((int *)v2 + 34) > 0 )
  {
    v21 = 0;
    do
    {
      while ( 1 )
      {
        v22 = *(uint32_t *)(*((uint32_t *)v2 + 37) + 4 * v21);
        if ( v22 != 0 && *(uint32_t *)(v22 + 32) == v3 )
          break;
        if ( (int32_t)(*((uint32_t *)v2 + 34)) <= ++v21 )
          goto LABEL_35;
      }
      gaia::Condition::Acquire((pthread_mutex_t *)(v22 + 4));
      *(uint32_t *)(*(uint32_t *)(*((uint32_t *)v2 + 37) + 4 * v21) + 28) = 606;
      gaia::Condition::Release((pthread_mutex_t *)(*(uint32_t *)(*((uint32_t *)v2 + 37) + 4 * v21) + 4));
      v28 = (glwebtools::UrlConnection::Self *)(*((uint32_t *)v2 + 36) + 8 * v21++);
      glwebtools::UrlConnection::CancelRequest(v28);
    }
    while ( (int32_t)(*((uint32_t *)v2 + 34)) > v21 );
  }
LABEL_35:
  v23 = v36[0];
  if ( v36[0] != nullptr )
  {
    v24 = v40;
    v25 = v44 + 4;
    if ( v44 + 4 > (unsigned int)(uintptr_t)(v40) )
    {
      do
      {
        v26 = *v24++;
        opDelete(v26);
      }
      while ( v25 > (unsigned int)(uintptr_t)(v24) );
      v23 = v36[0];
    }
    opDelete(v23);
  }
  glwebtools::Mutex::Unlock((glwebtools::Mutex::Self *)(a1 + 124));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::Construct  (binary VA: 0x14c03e0)
// Original: gaia::BaseServiceManager::BaseServiceManager
// ----------------------------------------------------------------------------
int gaia::BaseServiceManager::Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3, int a4)
{
  gaia::BaseServiceManager::Self *v4;
  int v5;
  int v6;
  int v7;
  int *v8;
  int *v9;
  uint32_t *v10;
  int v11;
  uint32_t *v12;
  int v13;
  void *v14;
  void **v15;
  unsigned int v16;
  void *v17;
  glwebtools::GlWebToolsCore::Self **GLWTInstance;
  uint32_t *v19;
  int v20;
  glwebtools::UrlConnection::Self *v21;
  glwebtools::UrlConnection::Self *v22;
  int result;
  int v24;
  int v25;
  union { unsigned int v26; glwebtools::UrlConnection::Self *v27; };
  int v28;
  alignas(8) uint8_t v29[8];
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
  void *(&v30)[2] = _g4_u0._m0;
  int *&v31 = _g4_u0._s1._m;
  int &v32 = _g4_u0._s2._m;
  int *&v33 = _g4_u0._s3._m;
  unsigned int &v34 = _g4_u0._s4._m;
  int &v35 = _g4_u0._s5._m;
  int &v36 = _g4_u0._s6._m;
  int &v37 = _g4_u0._s7._m;
  int &v38 = _g4_u0._s8._m;
  union {
    alignas(8) uint8_t _g4_raw[84];
    uint8_t _m0[32];
    struct { uint8_t _p[32]; char _m[4]; } _s1;
    struct { uint8_t _p[36]; char _m[4]; } _s2;
    struct { uint8_t _p[40]; char _m[4]; } _s3;
    struct { uint8_t _p[44]; char _m[4]; } _s4;
    struct { uint8_t _p[48]; char _m[4]; } _s5;
    struct { uint8_t _p[52]; char _m[32]; } _s6;
  } _g4_u1;
  uint8_t (&v39)[32] = _g4_u1._m0;
  char (&v40)[4] = _g4_u1._s1._m;
  char (&v41)[4] = _g4_u1._s2._m;
  char (&v42)[4] = _g4_u1._s3._m;
  char (&v43)[4] = _g4_u1._s4._m;
  char (&v44)[4] = _g4_u1._s5._m;
  char (&v45)[32] = _g4_u1._s6._m;

  v4 = a1;
  v30[0] = nullptr;
  v30[1] = nullptr;
  v31 = nullptr;
  v32 = 0;
  v33 = nullptr;
  v34 = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2095BA8);
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  g4_std::Deque_base_gaia_ServiceRequest_c68e26::M_initialize_map((std::_Deque_base<gaia::ServiceRequest::Self *> *)v30, 0);
  v5 = (int)(v38 - v34) >> 2;
  *((uint32_t *)a1 + 3) = 0;
  *((uint32_t *)a1 + 4) = 0;
  *((uint32_t *)a1 + 5) = 0;
  *((uint32_t *)a1 + 6) = 0;
  *((uint32_t *)a1 + 7) = 0;
  *((uint32_t *)a1 + 8) = 0;
  *((uint32_t *)a1 + 9) = 0;
  v6 = v5 - 1;
  v7 = v35 - v36;
  *((uint32_t *)a1 + 10) = 0;
  *((uint32_t *)a1 + 11) = 0;
  *((uint32_t *)a1 + 12) = 0;
  g4_std::Deque_base_gaia_ServiceRequest_c68e26::M_initialize_map(
    (gaia::BaseServiceManager::Self *)((char *)a1 + 12),
    (v7 >> 2) + (v6 << 7) + v33 - v31);
  v28 = *((uint32_t *)a1 + 8);
  v26 = v34;
  v8 = v33;
  v9 = v31;
  v10 = *((uint32_t **)a1 + 5);
  v11 = ((v35 - v36) >> 2) + ((((int)(v38 - v34) >> 2) - 1) << 7) + v33 - v31;
  if ( v11 > 0 )
  {
    v12 = *((uint32_t **)a1 + 7);
    while ( 1 )
    {
      v13 = *v9++;
      *v10 = v13;
      if ( v9 == v8 )
      {
        ++v10;
        v9 = *(int **)(v26 + 4);
        v26 += 4;
        v8 = v9 + 128;
        if ( v10 == v12 )
          goto LABEL_7;
LABEL_4:
        if ( --v11 == 0 )
          goto LABEL_8;
      }
      else
      {
        if ( ++v10 != v12 )
          goto LABEL_4;
LABEL_7:
        v10 = *(uint32_t **)(v28 + 4);
        --v11;
        v28 += 4;
        v12 = v10 + 128;
        if ( v11 == 0 )
        {
LABEL_8:
          v4 = a1;
          break;
        }
      }
    }
  }
  v14 = v30[0];
  if ( v30[0] != nullptr )
  {
    v15 = (void **)v34;
    v16 = v38 + 4;
    if ( v38 + 4 > v34 )
    {
      do
      {
        v17 = *v15++;
        opDelete(v17);
      }
      while ( v16 > (unsigned int)(uintptr_t)(v15) );
      v14 = v30[0];
    }
    opDelete(v14);
  }
  *((uint32_t *)v4 + 13) = (uint32_t)(uintptr_t)(&dword_213B814);
  glwebtools::UrlConnection::CreationSettings::Construct((glwebtools::UrlConnection::CreationSettings::Self *)((char *)v4 + 68));
  glwebtools::Mutex::Construct((gaia::BaseServiceManager::Self *)((char *)v4 + 124));
  *((uint32_t *)v4 + 33) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)v4 + 38) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::assign_str((char *)v4 + 152, a2);
  GLWTInstance = (glwebtools::GlWebToolsCore::Self **)gaia::Gaia::GetGLWTInstance();
  *((uint32_t *)v4 + 30) = (uint32_t)(uintptr_t)(GLWTInstance);
  if ( (uint8_t)glwebtools::GlWebTools::IsInitialized(GLWTInstance) == 0 )
  {
    glwebtools::GlWebTools::CreationSettings::Construct((glwebtools::GlWebTools::CreationSettings::Self *)v39);
    glwebtools::GlWebTools::Initialize(
      *((glwebtools::GlWebTools::Self **)v4 + 30),
      (const glwebtools::GlWebTools::CreationSettings::Self *)v39);
    g4_std::string::Destroy(v45);
    g4_std::string::Destroy(v44);
    g4_std::string::Destroy(v43);
    g4_std::string::Destroy(v42);
    g4_std::string::Destroy(v41);
    g4_std::string::Destroy(v40);
  }
  g4_std::string::assign_str((char *)v4 + 132, a3);
  *((uint32_t *)v4 + 15) = gaia::BaseServiceManager::GetTimeStamp();
  *((uint32_t *)v4 + 14) = 0;
  *((uint8_t *)v4 + 64) = 0;
  *((uint8_t *)v4 + 4) = 0;
  *((uint32_t *)v4 + 2) = 19;
  *((uint32_t *)v4 + 35) = a4;
  *((uint32_t *)v4 + 34) = 1;
  v19 = (uint32_t *)opNewArray(8 * a4 + 4);
  *v19 = a4;
  v20 = a4 - 1;
  v21 = (glwebtools::UrlConnection::Self *)(v19 + 1);
  v27 = v21;
  if ( a4 != 0 )
  {
    v22 = v21;
    do
    {
      --v20;
      glwebtools::UrlConnection::Construct(v22);
      v22 = (glwebtools::UrlConnection::Self *)((char *)v22 + 8);
    }
    while ( v20 != -1 );
  }
  *((uint32_t *)v4 + 36) = (uint32_t)(uintptr_t)(v27);
  result = opNewArray(4 * a4);
  v24 = *((uint32_t *)v4 + 34);
  *((uint32_t *)v4 + 37) = result;
  if ( v24 > 0 )
  {
    v25 = 0;
    do
    {
      glwebtools::GlWebTools::CreateUrlConnection(
        (glwebtools::GlWebTools::Self *)v29,
        *((glwebtools::GlWebToolsCore::Self ***)v4 + 30));
      glwebtools::UrlConnection::opAssign(
        (glwebtools::UrlConnection::Self *)(*((uint32_t *)v4 + 36) + 8 * v25),
        (const glwebtools::UrlConnection::Self *)v29);
      glwebtools::UrlConnection::Destroy((glwebtools::UrlConnection::Self *)v29);
      result = *((uint32_t *)v4 + 37);
      *(uint32_t *)(result + 4 * v25++) = 0;
    }
    while ( (int32_t)(*((uint32_t *)v4 + 34)) > v25 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::CompleteRequest  (binary VA: 0x14c3750)
// Original: gaia::BaseServiceManager::CompleteRequest
// ----------------------------------------------------------------------------
int gaia::BaseServiceManager::CompleteRequest(gaia::BaseServiceManager::Self *self, glwebtools::UrlConnection::Self *a2, const char ***a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_14c3750)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: gaia::BaseServiceManager::NeedsLinkRefreshing  (binary VA: 0x14c7140)
// Original: gaia::BaseServiceManager::NeedsLinkRefreshing
// ----------------------------------------------------------------------------
int gaia::BaseServiceManager::NeedsLinkRefreshing(gaia::BaseServiceManager::Self *self)
{
  return *((uint8_t *)self + 64);
}


