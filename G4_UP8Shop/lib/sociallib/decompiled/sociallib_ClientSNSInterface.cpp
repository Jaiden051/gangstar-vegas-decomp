#include "Core/Utils/DecompTypes.h"
#include "sociallib/SocialLibLegacyDecls.h"
#include "sociallib_ClientSNSInterface.h"
extern "C" void g4r_14092b0(void);
extern "C" void g4r_140b0b0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1412fb0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1412fb0(void);

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getTime  (binary VA: 0x14089d0)
// Original: sociallib::ClientSNSInterface::getTime
// ----------------------------------------------------------------------------
uint64_t sociallib::ClientSNSInterface::getTime()
{
  bool v0;
  uint64_t result; // rax
  struct timespec v2;

  v0 = clock_gettime(0, &v2) == -1;
  result = -1;
  if ( !v0 )
    return 1000 * (v2.tv_sec + v2.tv_nsec / 0x3B9ACA00uLL);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::isSnsSupported  (binary VA: 0x1408a70)
// Original: sociallib::ClientSNSInterface::isSnsSupported
// ----------------------------------------------------------------------------
bool sociallib::ClientSNSInterface::isSnsSupported(int a1, int a2)
{
  bool result;
  uint32_t *v3;
  uint32_t *v4;

  result = false;
  v3 = (uint32_t *)(*(uint8_t **)unk_2119838);
  if ( (*(uint8_t **)unk_2119838) != 0 )
  {
    v4 = (uint32_t *)(&unk_2119834);
    do
    {
      while ( (int32_t)v3[4] >= a2 )
      {
        v4 = v3;
        v3 = (uint32_t *)v3[2];
        if ( v3 == nullptr )
          goto LABEL_6;
      }
      v3 = (uint32_t *)v3[3];
    }
    while ( v3 != nullptr );
LABEL_6:
    result = false;
    if ( v4 != (uint32_t *)&unk_2119834 )
      return (int32_t)v4[4] <= a2;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::isDuplicateRequest  (binary VA: 0x1408ac0)
// Original: sociallib::ClientSNSInterface::isDuplicateRequest
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::isDuplicateRequest(int a1, int a2, int a3)
{
  int result;
  uint32_t *v4;
  int v5;

  result = 0;
  v4 = *(uint32_t **)(a1 + 28);
  if ( v4 != (uint32_t *)(a1 + 28) )
  {
    do
    {
      v5 = v4[2];
      if ( *(uint32_t *)(v5 + 16) == a2 && *(uint32_t *)(v5 + 8) == a3 )
        return 1;
      v4 = (uint32_t *)*v4;
    }
    while ( v4 != (uint32_t *)(a1 + 28) );
    return 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::setCanSendEmailMessages  (binary VA: 0x1408b10)
// Original: sociallib::ClientSNSInterface::setCanSendEmailMessages
// ----------------------------------------------------------------------------
void sociallib::ClientSNSInterface::setCanSendEmailMessages()
{
  int *v0;
  int *v1;
  void *v2;

  v0 = (int *)(*(uint8_t **)unk_2119838);
  if ( (*(uint8_t **)unk_2119838) != 0 )
  {
    v1 = (int *)&unk_2119834;
    do
    {
      while ( v0[4] > 7 )
      {
        v1 = v0;
        v0 = (int *)v0[2];
        if ( v0 == nullptr )
          goto LABEL_6;
      }
      v0 = (int *)v0[3];
    }
    while ( v0 != nullptr );
LABEL_6:
    if ( v1 != (int *)&unk_2119834 && v1[4] <= 8 )
    {
      v2 = (void *)sub_1904AE0(v1, &unk_2119834);
      opDelete(v2);
      --*(uint32_t *)unk_2119844;
    }
  }
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getCurrentActiveRequestState  (binary VA: 0x1408b90)
// Original: sociallib::ClientSNSInterface::getCurrentActiveRequestState
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getCurrentActiveRequestState(sociallib::ClientSNSInterface::Self *self)
{
  char *v1;
  char *v2;
  char *i;
  int result;

  v1 = *((char **)self + 7);
  v2 = (char *)self + 28;
  for ( i = v1; i != v2 && *(uint8_t *)(*((uint32_t *)i + 2) + 20) != 0; i = *(char **)i )
    ;
  result = 0;
  if ( v1 != v2 && i != v2 )
    return *((uint32_t *)i + 2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getActiveLoginRequest  (binary VA: 0x1408bd0)
// Original: sociallib::ClientSNSInterface::getActiveLoginRequest
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getActiveLoginRequest(int a1, int a2)
{
  int result;
  uint32_t *v3;

  result = 0;
  v3 = *(uint32_t **)(a1 + 28);
  if ( v3 != (uint32_t *)(a1 + 28) )
  {
    while ( 1 )
    {
      result = v3[2];
      if ( *(uint8_t *)(result + 20) == 0 && *(uint32_t *)(result + 8) == 18 && *(uint32_t *)(result + 16) == a2 )
        break;
      v3 = (uint32_t *)*v3;
      if ( v3 == (uint32_t *)(a1 + 28) )
        return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::GetPendingRequest  (binary VA: 0x1408c20)
// Original: sociallib::ClientSNSInterface::GetPendingRequest
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::GetPendingRequest(int a1, int a2, int a3)
{
  int result;
  uint32_t *v4;

  result = 0;
  v4 = *(uint32_t **)(a1 + 28);
  if ( v4 != (uint32_t *)(a1 + 28) )
  {
    while ( 1 )
    {
      result = v4[2];
      if ( *(uint8_t *)(result + 20) == 0 && *(uint32_t *)(result + 8) == a3 && *(uint32_t *)(result + 16) == a2 )
        break;
      v4 = (uint32_t *)*v4;
      if ( v4 == (uint32_t *)(a1 + 28) )
        return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::bypassRequestsForSNS  (binary VA: 0x1408c70)
// Original: sociallib::ClientSNSInterface::bypassRequestsForSNS
// ----------------------------------------------------------------------------
const char * sociallib::ClientSNSInterface::bypassRequestsForSNS(int a1, int a2)
{
  uint32_t *v3;
  uint32_t *v4;
  const char *result;
  uint32_t *v6;
  int v7;

  v3 = *(uint32_t **)(a1 + 28);
  v4 = (uint32_t *)(a1 + 28);
  if ( v3 != (uint32_t *)(a1 + 28) )
  {
    result = "SNS ERROR: User bypassed login with multi-tasking.\n";
    do
    {
      while ( 1 )
      {
        v6 = (uint32_t *)v3[2];
        if ( v6[4] == a2 )
          break;
        v3 = (uint32_t *)*v3;
        if ( v3 == v4 )
          return result;
      }
      v7 = a2;
      result = (const char *)g4_std_compat::string_assign((int)(uintptr_t)(v6 + 15), "SNS ERROR: User bypassed login with multi-tasking.\n", 0x33u);
      v6[3] = 1;
      v6[1] = 4;
      v3 = (uint32_t *)*v3;
      a2 = v7;
    }
    while ( v3 != v4 );
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::insertRequest  (binary VA: 0x1408d00)
// Original: sociallib::ClientSNSInterface::insertRequest
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::insertRequest(sociallib::ClientSNSInterface::Self *self, sociallib::SNSRequestState::Self *a2)
{
  int v2;
  char *v3;
  char *v4;
  int v5;
  int v6;
  int v8;

  v2 = *((uint32_t *)a2 + 52);
  if ( v2 <= 0 )
  {
    v4 = (char *)self + 28;
    goto LABEL_9;
  }
  v3 = *((char **)self + 7);
  v4 = (char *)self + 28;
  if ( v3 == (char *)self + 28 )
  {
LABEL_9:
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(a2));
    v8 = opNew(0xCu);
    if ( v8 != -8 )
      *(uint32_t *)(v8 + 8) = (uint32_t)(uintptr_t)(a2);
    return sub_1901920(v8, v4);
  }
  while ( 1 )
  {
    v5 = *((uint32_t *)v3 + 2);
    if ( *(uint32_t *)(v5 + 4) == 0 && v2 > (int32_t)*(uint32_t *)(v5 + 208) )
      break;
    v3 = *(char **)v3;
    if ( v4 == v3 )
      goto LABEL_9;
  }
  v6 = opNew(0xCu);
  if ( v6 != -8 )
    *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(a2);
  return sub_1901920(v6, v3);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::pushFrontRequest  (binary VA: 0x1408dc0)
// Original: sociallib::ClientSNSInterface::pushFrontRequest
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::pushFrontRequest(sociallib::ClientSNSInterface::Self *self, sociallib::SNSRequestState::Self *a2)
{
  int v2;
  int v3;

  sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(a2));
  v2 = *((uint32_t *)self + 7);
  v3 = opNew(0xCu);
  if ( v3 != -8 )
    *(uint32_t *)(v3 + 8) = (uint32_t)(uintptr_t)(a2);
  return sub_1901920(v3, v2);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::pushSecondRequest  (binary VA: 0x1408e30)
// Original: sociallib::ClientSNSInterface::pushSecondRequest
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::pushSecondRequest(sociallib::ClientSNSInterface::Self *self, sociallib::SNSRequestState::Self *a2)
{
  uint32_t *v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v8;
  int v9;

  sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(a2));
  v2 = *((uint32_t **)self + 7);
  if ( v2 == (uint32_t *)((char *)self + 28) )
  {
    v8 = opNew(0xCu);
    if ( v8 != -8 )
      *(uint32_t *)(v8 + 8) = (uint32_t)(uintptr_t)(a2);
    return sub_1901920(v8, v2);
  }
  else
  {
    v9 = v2[2];
    sub_1901940(*((uint32_t *)self + 7));
    opDelete(v2);
    v3 = *((uint32_t *)self + 7);
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(a2);
    sub_1901920(v4, v3);
    v5 = *((uint32_t *)self + 7);
    v6 = opNew(0xCu);
    if ( v6 != -8 )
      *(uint32_t *)(v6 + 8) = v9;
    return sub_1901920(v6, v5);
  }
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::trackDefferedAppLink  (binary VA: 0x1408f10)
// Original: sociallib::ClientSNSInterface::trackDefferedAppLink
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::trackDefferedAppLink(int a1, int a2)
{
  return (int)(uintptr_t)(g4_std::string::assign_str(&sociallib::ClientSNSInterface::facebookInstallTrackingUrl, a2));
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::checkGlotInitAndTrackFacebook  (binary VA: 0x1408f40)
// Original: sociallib::ClientSNSInterface::checkGlotInitAndTrackFacebook
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::checkGlotInitAndTrackFacebook()
{
  int result;
  glotv3::TrackingManager::Self *v1;
  volatile int32_t *v2;
  int v3;
  uint8_t *untyped_deleter;
  uint8_t *v5;
  glotv3::Event::Self *v6;
  int v7;
  volatile int32_t *v8;
  volatile int32_t *v9;
  union { glotv3::Event::Self *v10; glotv3::Event::Self *v11; uint8_t v12; };
  union {
    alignas(8) uint8_t _g4_raw[8];
    glotv3::TrackingManager::Self *_m0;
    struct { uint8_t _p[4]; volatile int32_t *_m; } _s1;
  } _g4_u0;
  glotv3::TrackingManager::Self *&v13 = _g4_u0._m0;
  volatile int32_t *&v14 = _g4_u0._s1._m;
  union {
    alignas(16) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; volatile int32_t *_m; } _s1;
  } _g4_u1;
  int &v15 = _g4_u1._m0;
  volatile int32_t *&v16 = _g4_u1._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[8];
    glotv3::Event::Self *_m0;
    struct { uint8_t _p[4]; volatile int32_t *_m; } _s1;
  } _g4_u2;
  glotv3::Event::Self *&v17 = _g4_u2._m0;
  volatile int32_t *&v18 = _g4_u2._s1._m;

  result = sociallib::ClientSNSInterface::facebookInstallTrackingUrl;
  if ( *(uint32_t *)(sociallib::ClientSNSInterface::facebookInstallTrackingUrl - 12) != 0 )
  {
    glotv3::TrackingManager::getInstance((glotv3::TrackingManager::Self *)&v13);
    v1 = v13;
    if ( v13 == nullptr )
    {
      __assert2(
        "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Tra"
        "ckingManager, typename boost::detail::sp_member_access<T>::type = glotv3::TrackingManager::Self*]",
        "px != 0");
      v1 = v13;
    }
    result = glotv3::TrackingManager::IsTrackingSessionStarted(v1);
    v2 = v14;
    if ( v14 != nullptr && __sync_fetch_and_add(v14 + 1, 0xFFFFFFFF) == 1 )
    {
      v12 = result;
      G4_VCALL<void>(v2, 8);
      result = v12;
      if ( __sync_fetch_and_add(v2 + 2, 0xFFFFFFFF) == 1 )
      {
        G4_VCALL<void>(v2, 12);
        result = v12;
      }
    }
    if ( (uint8_t)result != 0 )
    {
      v3 = opNew(0xC8u);
      *(uint32_t *)(v3 + 4) = 1;
      *(uint32_t *)(v3 + 8) = 1;
      *(uint32_t *)v3 = ((uint32_t)(uintptr_t)&off_2094F08);
      *(uint32_t *)(v3 + 12) = 0;
      *(uint8_t *)(v3 + 16) = 0;
      untyped_deleter = (uint8_t *)boost::detail::sp_counted_impl_pd<FacebookInstallEvent::Self *,boost::detail::sp_ms_deleter<FacebookInstallEvent::Self>>::get_untyped_deleter((boost::detail::sp_counted_impl_pd<FacebookInstallEvent::Self *, boost::detail::sp_ms_deleter<FacebookInstallEvent::Self>> *)v3);
      v5 = untyped_deleter;
      v6 = (glotv3::Event::Self *)(untyped_deleter + 4);
      if ( untyped_deleter != (uint8_t *)-4 )
      {
        v10 = (glotv3::Event::Self *)(untyped_deleter + 4);
        FacebookInstallEvent::Construct(
          (glotv3::Event::Self *)(untyped_deleter + 4),
          (int)(uintptr_t)(&sociallib::ClientSNSInterface::facebookInstallTrackingUrl));
        v6 = v10;
      }
      *v5 = 1;
      __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1);
      if ( __sync_fetch_and_add((volatile int32_t *)(v3 + 4), 0xFFFFFFFF) == 1 )
      {
        v11 = v6;
        G4_VCALL<void>(v3, 8);
        v6 = v11;
        if ( __sync_fetch_and_add((volatile int32_t *)(v3 + 8), 0xFFFFFFFF) == 1 )
        {
          G4_VCALL<void>(v3, 12);
          v6 = v11;
        }
      }
      v17 = v6;
      v18 = (volatile int32_t *)v3;
      __sync_add_and_fetch((volatile int32_t *)(v3 + 4), 1);
      glotv3::TrackingManager::getInstance((glotv3::TrackingManager::Self *)&v15);
      v7 = v15;
      if ( v15 == 0 )
      {
        __assert2(
          "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
          653,
          "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::T"
          "rackingManager, typename boost::detail::sp_member_access<T>::type = glotv3::TrackingManager::Self*]",
          "px != 0");
        v7 = v15;
      }
      glotv3::TrackingManager::AddEvent(v7, &v17, 0);
      v8 = v16;
      if ( v16 != nullptr && __sync_fetch_and_add(v16 + 1, 0xFFFFFFFF) == 1 )
      {
        G4_VCALL<void>(v8, 8);
        if ( __sync_fetch_and_add(v8 + 2, 0xFFFFFFFF) == 1 )
          G4_VCALL<void>(v8, 12);
      }
      v9 = v18;
      if ( v18 != nullptr && __sync_fetch_and_add(v18 + 1, 0xFFFFFFFF) == 1 )
      {
        G4_VCALL<void>(v9, 8);
        if ( __sync_fetch_and_add(v9 + 2, 0xFFFFFFFF) == 1 )
          G4_VCALL<void>(v9, 12);
      }
      g4_std::string::clear(
        &sociallib::ClientSNSInterface::facebookInstallTrackingUrl,
        0,
        *(uint32_t *)(sociallib::ClientSNSInterface::facebookInstallTrackingUrl - 12),
        0);
      result = __sync_fetch_and_add((volatile int32_t *)(v3 + 4), 0xFFFFFFFF);
      if ( result == 1 )
      {
        result = G4_VCALL<int>(v3, 8);
        if ( __sync_fetch_and_add((volatile int32_t *)(v3 + 8), 0xFFFFFFFF) == 1 )
          return G4_VCALL<int>(v3, 12);
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveRequestStringData  (binary VA: 0x1409240)
// Original: sociallib::ClientSNSInterface::retrieveRequestStringData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveRequestStringData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  int CurrentActiveRequestState;
  int v4;

  CurrentActiveRequestState = sociallib::ClientSNSInterface::getCurrentActiveRequestState(a2);
  if ( CurrentActiveRequestState != 0 )
    g4_std::string::construct_copy(self, CurrentActiveRequestState + 60);
  else
    g4_std::string::construct_from_cstr((int)(uintptr_t)(self), (char *)&unk_1B15112, (int)(uintptr_t)(&v4));
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveRequestStringArrayData  (binary VA: 0x14092b0)
// Original: sociallib::ClientSNSInterface::retrieveRequestStringArrayData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveRequestStringArrayData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  return (sociallib::ClientSNSInterface::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_14092b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveRequestBoolData  (binary VA: 0x14093a0)
// Original: sociallib::ClientSNSInterface::retrieveRequestBoolData
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrieveRequestBoolData(sociallib::ClientSNSInterface::Self *self)
{
  int CurrentActiveRequestState;
  int v2;

  CurrentActiveRequestState = sociallib::ClientSNSInterface::getCurrentActiveRequestState(self);
  v2 = 0;
  if ( CurrentActiveRequestState != 0 )
    return *(uint8_t *)(CurrentActiveRequestState + 56);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveRequestCharBufferData  (binary VA: 0x14093d0)
// Original: sociallib::ClientSNSInterface::retrieveRequestCharBufferData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveRequestCharBufferData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  int CurrentActiveRequestState;

  CurrentActiveRequestState = sociallib::ClientSNSInterface::getCurrentActiveRequestState(a2);
  if ( CurrentActiveRequestState != 0 )
    sociallib::CDynamicMemoryStream::Construct(
      self,
      (const sociallib::CDynamicMemoryStream::Self *)(CurrentActiveRequestState + 180));
  else
    sociallib::CDynamicMemoryStream::Construct(self, nullptr, 0);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveRequestLeaderboardsType  (binary VA: 0x1409440)
// Original: sociallib::ClientSNSInterface::retrieveRequestLeaderboardsType
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveRequestLeaderboardsType(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  int CurrentActiveRequestState;
  int v3;
  int v4;
  int v5;
  int v6;
  unsigned int v7;
  int v8;
  uint32_t *v9;
  int v10;
  size_t v11;
  int v12;
  uint32_t *v13;
  uint32_t *v14;
  int v15;
  int v16;
  uint32_t *v17;
  uint32_t *v19;
  uint32_t *v20;

  CurrentActiveRequestState = sociallib::ClientSNSInterface::getCurrentActiveRequestState(a2);
  v3 = CurrentActiveRequestState;
  if ( CurrentActiveRequestState == 0 )
  {
    *(uint32_t *)self = 0;
    *((uint32_t *)self + 1) = 0;
    *((uint32_t *)self + 2) = 0;
    return self;
  }
  v4 = *(uint32_t *)(CurrentActiveRequestState + 160);
  v5 = *(uint32_t *)(CurrentActiveRequestState + 156);
  v20 = nullptr;
  v19 = nullptr;
  v6 = ((int32_t)(*(uint32_t *)(v3 + 160) - v5)) >> 2;
  v7 = -1431655765 * v6;
  if ( -1431655765 * v6 != 0 )
  {
    if ( v7 > 0x15555555 )
LABEL_35:
      sub_18FFEE0(v6, v7);
    v19 = (uint32_t *)opNew(4 * v6);
    v4 = *(uint32_t *)(v3 + 160);
    v5 = *(uint32_t *)(v3 + 156);
    v20 = v19;
  }
  if ( v5 == v4 )
  {
    v9 = v19;
    *(uint32_t *)self = 0;
    *((uint32_t *)self + 1) = 0;
    *((uint32_t *)self + 2) = 0;
LABEL_27:
    v11 = 0;
    v12 = 0;
    goto LABEL_11;
  }
  v8 = v5;
  v9 = v19;
  do
  {
    if ( v9 != nullptr )
    {
      g4_std::string::construct_copy(v9, v8);
      g4_std::string::construct_copy(v9 + 1, v8 + 4);
      g4_std::string::construct_copy(v9 + 2, v8 + 8);
    }
    v8 += 12;
    v9 += 3;
  }
  while ( v4 != v8 );
  v10 = v9 - v20;
  v7 = (unsigned int)(uintptr_t)(self);
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  if ( -1431655765 * v10 == 0 )
    goto LABEL_27;
  if ( (unsigned int)(-1431655765 * v10) > 0x15555555 )
    goto LABEL_35;
  v11 = 4 * v10;
  v12 = opNew(v11);
LABEL_11:
  *(uint32_t *)self = v12;
  *((uint32_t *)self + 1) = v12;
  *((uint32_t *)self + 2) = v12 + v11;
  if ( v19 != v9 )
  {
    v13 = v19;
    do
    {
      if ( v12 != 0 )
      {
        g4_std::string::construct_copy(v12, v13);
        g4_std::string::construct_copy(v12 + 4, v13 + 1);
        g4_std::string::construct_copy(v12 + 8, v13 + 2);
      }
      v13 += 3;
      v12 += 12;
    }
    while ( v9 != v13 );
    v14 = v19;
    *((uint32_t *)self + 1) = v12;
    do
    {
      v15 = v14[2];
      if ( (uint32_t *)(v15 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v15 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v15 - 12));
      }
      v16 = v14[1];
      if ( (uint32_t *)(v16 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy((void *)(v16 - 12));
      }
      v17 = (uint32_t *)(*v14 - 12);
      if ( v17 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v14 - 4), 0xFFFFFFFF) <= 0 )
        g4_std::string::Rep::M_destroy(v17);
      v14 += 3;
    }
    while ( v9 != v14 );
  }
  if ( v19 != nullptr )
    opDelete(v19);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveRequestIntData  (binary VA: 0x1409730)
// Original: sociallib::ClientSNSInterface::retrieveRequestIntData
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrieveRequestIntData(sociallib::ClientSNSInterface::Self *self)
{
  int CurrentActiveRequestState;

  CurrentActiveRequestState = sociallib::ClientSNSInterface::getCurrentActiveRequestState(self);
  if ( CurrentActiveRequestState != 0 )
    return *(uint32_t *)(CurrentActiveRequestState + 200);
  else
    return -1;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveRequestNoData  (binary VA: 0x1409770)
// Original: sociallib::ClientSNSInterface::retrieveRequestNoData
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrieveRequestNoData(sociallib::ClientSNSInterface::Self *self)
{
  return sociallib::ClientSNSInterface::getCurrentActiveRequestState(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveLocaleData  (binary VA: 0x14097a0)
// Original: sociallib::ClientSNSInterface::retrieveLocaleData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveLocaleData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestStringData(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveUidData  (binary VA: 0x14097e0)
// Original: sociallib::ClientSNSInterface::retrieveUidData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveUidData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestStringData(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveFriendType  (binary VA: 0x1409820)
// Original: sociallib::ClientSNSInterface::retrieveFriendType
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrieveFriendType(sociallib::ClientSNSInterface::Self *self)
{
  return sociallib::ClientSNSInterface::retrieveRequestIntData(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveFriendData  (binary VA: 0x1409850)
// Original: sociallib::ClientSNSInterface::retrieveFriendData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveFriendData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestStringArrayData(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveBilateralFriendData  (binary VA: 0x1409890)
// Original: sociallib::ClientSNSInterface::retrieveBilateralFriendData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveBilateralFriendData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestStringArrayData(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveHasPermissionData  (binary VA: 0x14098d0)
// Original: sociallib::ClientSNSInterface::retrieveHasPermissionData
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrieveHasPermissionData(sociallib::ClientSNSInterface::Self *self)
{
  return sociallib::ClientSNSInterface::retrieveRequestBoolData(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveHasPermissionErrorMessage  (binary VA: 0x1409900)
// Original: sociallib::ClientSNSInterface::retrieveHasPermissionErrorMessage
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveHasPermissionErrorMessage(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestStringData(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveNameData  (binary VA: 0x1409940)
// Original: sociallib::ClientSNSInterface::retrieveNameData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveNameData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestStringData(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveAvatarData  (binary VA: 0x1409980)
// Original: sociallib::ClientSNSInterface::retrieveAvatarData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveAvatarData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestCharBufferData(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveUserAvatarData  (binary VA: 0x14099c0)
// Original: sociallib::ClientSNSInterface::retrieveUserAvatarData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveUserAvatarData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestCharBufferData(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveAppIdData  (binary VA: 0x1409a00)
// Original: sociallib::ClientSNSInterface::retrieveAppIdData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveAppIdData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestStringData(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveFriendsDataType  (binary VA: 0x1409a40)
// Original: sociallib::ClientSNSInterface::retrieveFriendsDataType
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrieveFriendsDataType(sociallib::ClientSNSInterface::Self *self)
{
  return sociallib::ClientSNSInterface::retrieveRequestIntData(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveLikeApplicationData  (binary VA: 0x1409a70)
// Original: sociallib::ClientSNSInterface::retrieveLikeApplicationData
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrieveLikeApplicationData(sociallib::ClientSNSInterface::Self *self)
{
  return sociallib::ClientSNSInterface::retrieveRequestNoData(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrievePostMessageToWallData  (binary VA: 0x1409aa0)
// Original: sociallib::ClientSNSInterface::retrievePostMessageToWallData
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrievePostMessageToWallData(sociallib::ClientSNSInterface::Self *self)
{
  return sociallib::ClientSNSInterface::retrieveRequestNoData(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrievePostMessageToWallWithoutDialog  (binary VA: 0x1409ad0)
// Original: sociallib::ClientSNSInterface::retrievePostMessageToWallWithoutDialog
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrievePostMessageToWallWithoutDialog(sociallib::ClientSNSInterface::Self *self)
{
  return sociallib::ClientSNSInterface::retrieveRequestNoData(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrievePostMessageToFriendsWallData  (binary VA: 0x1409b00)
// Original: sociallib::ClientSNSInterface::retrievePostMessageToFriendsWallData
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrievePostMessageToFriendsWallData(sociallib::ClientSNSInterface::Self *self)
{
  return sociallib::ClientSNSInterface::retrieveRequestNoData(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveSendGameRequestToFriendsData  (binary VA: 0x1409b30)
// Original: sociallib::ClientSNSInterface::retrieveSendGameRequestToFriendsData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveSendGameRequestToFriendsData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestStringArrayData(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveLoginData  (binary VA: 0x1409b70)
// Original: sociallib::ClientSNSInterface::retrieveLoginData
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrieveLoginData(sociallib::ClientSNSInterface::Self *self)
{
  return sociallib::ClientSNSInterface::retrieveRequestNoData(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveLogoutData  (binary VA: 0x1409ba0)
// Original: sociallib::ClientSNSInterface::retrieveLogoutData
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrieveLogoutData(sociallib::ClientSNSInterface::Self *self)
{
  return sociallib::ClientSNSInterface::retrieveRequestNoData(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveLostPasswordData  (binary VA: 0x1409bd0)
// Original: sociallib::ClientSNSInterface::retrieveLostPasswordData
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrieveLostPasswordData(sociallib::ClientSNSInterface::Self *self)
{
  return sociallib::ClientSNSInterface::retrieveRequestNoData(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveUploadPhotoResponse  (binary VA: 0x1409c00)
// Original: sociallib::ClientSNSInterface::retrieveUploadPhotoResponse
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveUploadPhotoResponse(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  int CurrentActiveRequestState;
  int v4;

  CurrentActiveRequestState = sociallib::ClientSNSInterface::getCurrentActiveRequestState(a2);
  if ( CurrentActiveRequestState != 0 )
    g4_std::string::construct_copy(self, CurrentActiveRequestState + 60);
  else
    g4_std::string::construct_from_cstr((int)(uintptr_t)(self), (char *)&unk_1B15112, (int)(uintptr_t)(&v4));
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveSendMessageToData  (binary VA: 0x1409c70)
// Original: sociallib::ClientSNSInterface::retrieveSendMessageToData
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrieveSendMessageToData(sociallib::ClientSNSInterface::Self *self)
{
  return sociallib::ClientSNSInterface::retrieveRequestNoData(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveGotAchievementData  (binary VA: 0x1409ca0)
// Original: sociallib::ClientSNSInterface::retrieveGotAchievementData
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrieveGotAchievementData(sociallib::ClientSNSInterface::Self *self)
{
  return sociallib::ClientSNSInterface::retrieveRequestNoData(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrievePostLeaderboardScoreData  (binary VA: 0x1409cd0)
// Original: sociallib::ClientSNSInterface::retrievePostLeaderboardScoreData
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrievePostLeaderboardScoreData(sociallib::ClientSNSInterface::Self *self)
{
  return sociallib::ClientSNSInterface::retrieveRequestNoData(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveUserLeaderboardRankData  (binary VA: 0x1409d00)
// Original: sociallib::ClientSNSInterface::retrieveUserLeaderboardRankData
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrieveUserLeaderboardRankData(sociallib::ClientSNSInterface::Self *self)
{
  return sociallib::ClientSNSInterface::retrieveRequestIntData(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveUserLeaderboardScoreData  (binary VA: 0x1409d30)
// Original: sociallib::ClientSNSInterface::retrieveUserLeaderboardScoreData
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrieveUserLeaderboardScoreData(sociallib::ClientSNSInterface::Self *self)
{
  return sociallib::ClientSNSInterface::retrieveRequestIntData(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveLeaderboardsTypesData  (binary VA: 0x1409d60)
// Original: sociallib::ClientSNSInterface::retrieveLeaderboardsTypesData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveLeaderboardsTypesData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestLeaderboardsType(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveNumberOfMatchesData  (binary VA: 0x1409da0)
// Original: sociallib::ClientSNSInterface::retrieveNumberOfMatchesData
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrieveNumberOfMatchesData(sociallib::ClientSNSInterface::Self *self)
{
  return sociallib::ClientSNSInterface::retrieveRequestIntData(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrievePermissionStatus  (binary VA: 0x1409dd0)
// Original: sociallib::ClientSNSInterface::retrievePermissionStatus
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrievePermissionStatus(sociallib::ClientSNSInterface::Self *self)
{
  int CurrentActiveRequestState;

  CurrentActiveRequestState = sociallib::ClientSNSInterface::getCurrentActiveRequestState(self);
  if ( CurrentActiveRequestState != 0 )
    return *(uint32_t *)(CurrentActiveRequestState + 128);
  else
    return -1;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrievePermissionForRequest  (binary VA: 0x1409e10)
// Original: sociallib::ClientSNSInterface::retrievePermissionForRequest
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::retrievePermissionForRequest(int a1, int a2, int a3)
{
  int result;

  result = 0;
  if ( a2 == 4 && (unsigned int)(a3 - 3) <= 0x33 )
    return byte_1D106E0[a3 - 3];
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveValueFromCloud  (binary VA: 0x1409e40)
// Original: sociallib::ClientSNSInterface::retrieveValueFromCloud
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveValueFromCloud(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestStringData(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveErrorData  (binary VA: 0x1409e80)
// Original: sociallib::ClientSNSInterface::retrieveErrorData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveErrorData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestStringData(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getCurrentActiveSNSRequestType  (binary VA: 0x1409ec0)
// Original: sociallib::ClientSNSInterface::getCurrentActiveSNSRequestType
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getCurrentActiveSNSRequestType(sociallib::ClientSNSInterface::Self *self)
{
  int CurrentActiveRequestState;
  int v2;

  CurrentActiveRequestState = sociallib::ClientSNSInterface::getCurrentActiveRequestState(self);
  v2 = 0;
  if ( CurrentActiveRequestState != 0 )
    return *(uint32_t *)(CurrentActiveRequestState + 8);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getCurrentActiveRequestSocialNetwork  (binary VA: 0x1409ef0)
// Original: sociallib::ClientSNSInterface::getCurrentActiveRequestSocialNetwork
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getCurrentActiveRequestSocialNetwork(sociallib::ClientSNSInterface::Self *self)
{
  int CurrentActiveRequestState;
  int v2;

  CurrentActiveRequestState = sociallib::ClientSNSInterface::getCurrentActiveRequestState(self);
  v2 = 0;
  if ( CurrentActiveRequestState != 0 )
    return *(uint32_t *)(CurrentActiveRequestState + 16);
  return v2;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::isRequestQueueEmpty  (binary VA: 0x1409f20)
// Original: sociallib::ClientSNSInterface::isRequestQueueEmpty
// ----------------------------------------------------------------------------
bool sociallib::ClientSNSInterface::isRequestQueueEmpty(sociallib::ClientSNSInterface::Self *self)
{
  return sociallib::ClientSNSInterface::getCurrentActiveRequestState(self) == 0;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::isCurrentActiveSnsAndRequestTypeMatch  (binary VA: 0x1409f50)
// Original: sociallib::ClientSNSInterface::isCurrentActiveSnsAndRequestTypeMatch
// ----------------------------------------------------------------------------
bool sociallib::ClientSNSInterface::isCurrentActiveSnsAndRequestTypeMatch(sociallib::ClientSNSInterface::Self *a1, int a2, int a3)
{
  int CurrentActiveRequestState;
  bool result;

  CurrentActiveRequestState = sociallib::ClientSNSInterface::getCurrentActiveRequestState(a1);
  result = false;
  if ( CurrentActiveRequestState != 0 && *(uint32_t *)(CurrentActiveRequestState + 16) == a2 )
    return *(uint32_t *)(CurrentActiveRequestState + 8) == a3;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::isRequestTypeMatch  (binary VA: 0x1409fa0)
// Original: sociallib::ClientSNSInterface::isRequestTypeMatch
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::isRequestTypeMatch(sociallib::ClientSNSInterface::Self *a1, int a2)
{
  int CurrentActiveRequestState;
  int v3;

  CurrentActiveRequestState = sociallib::ClientSNSInterface::getCurrentActiveRequestState(a1);
  v3 = 0;
  if ( CurrentActiveRequestState != 0 )
  {
    v3 = a2;
    LOBYTE(v3) = *(uint32_t *)(CurrentActiveRequestState + 8) == a2;
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::addErrorRequestToQueue  (binary VA: 0x1409fe0)
// Original: sociallib::ClientSNSInterface::addErrorRequestToQueue
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::addErrorRequestToQueue(int a1, int a2, int a3, int a4)
{
  unsigned int v4;
  int v5;

  v4 = opNew(0xD4u);
  sociallib::SNSRequestState::Construct(v4, a2, sociallib::SNSWrapperBase::doNothing, 0, a3, 1, 0);
  *(uint32_t *)(v4 + 12) = 1;
  *(uint32_t *)(v4 + 4) = 4;
  g4_std::string::assign_str(v4 + 60, a4);
  sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v4);
  v5 = opNew(0xCu);
  if ( v5 != -8 )
    *(uint32_t *)(v5 + 8) = v4;
  return sub_1901920(v5, a1 + 28);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveAchievementChallengeablePlayersData  (binary VA: 0x140a0b0)
// Original: sociallib::ClientSNSInterface::retrieveAchievementChallengeablePlayersData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveAchievementChallengeablePlayersData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestStringArrayData(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveLeaderboardChallengeablePlayersData  (binary VA: 0x140a0f0)
// Original: sociallib::ClientSNSInterface::retrieveLeaderboardChallengeablePlayersData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveLeaderboardChallengeablePlayersData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestStringArrayData(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::initSNS  (binary VA: 0x140a130)
// Original: sociallib::ClientSNSInterface::initSNS
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::initSNS(int a1, int a2, int a3)
{
  int v4;
  union { unsigned int v5; int v6; };
  int v7;
  int v8;
  int v9;
  alignas(16) int v10;
  int v11;
  alignas(8) uint8_t v12[4];
  int v13;
  alignas(16) uint8_t v14[4];
  int v15;
  alignas(8) char *v16;
  int v17;
  alignas(16) uint8_t v18[4];
  int v19;
  alignas(8) int v20;
  int v21[8];

  if ( (uint8_t)sociallib::ClientSNSInterface::isDuplicateRequest(a1, a2, 23) != 0 )
  {
    v7 = sociallib::SNSRequestState::s_snsNames + 4 * a2;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v13), " for SNS ", (int)(uintptr_t)(&v9) + 1);
    v8 = sociallib::SNSRequestState::s_snsRequestTypeNames + 92;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v11), "ERROR: Duplicate request ", (int)(uintptr_t)(&v9));
    sub_134F3A0((int)(uintptr_t)(v12), (int)(uintptr_t)(&v11), v8);
    sub_134F3A0((int)(uintptr_t)(v14), (int)(uintptr_t)(v12), (int)(uintptr_t)(&v13));
    sub_134F3A0((int)(uintptr_t)(&v16), (int)(uintptr_t)(v14), v7);
    g4_std::string::Destroy(v14);
    g4_std::string::Destroy(v12);
    g4_std::string::Destroy(&v11);
    g4_std::string::Destroy(&v13);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), v16, (int)(uintptr_t)(&v9) + 2);
    sociallib::ClientSNSInterface::addErrorRequestToQueue(a1, a2, 23, (int)(uintptr_t)(&v15));
    g4_std::string::Destroy(&v15);
    return ((g4_std::string::Destroy(&v16)), (int)0);
  }
  else if ( sociallib::ClientSNSInterface::isSnsSupported(a1, a2) )
  {
    if ( a3 <= 1 && a2 == 4 )
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v21), "Please specify a version for Facebook API supported by the library\n", (int)(uintptr_t)(&v10) + 3);
      sociallib::ClientSNSInterface::addErrorRequestToQueue(a1, 4, 23, (int)(uintptr_t)(v21));
      return ((g4_std::string::Destroy(v21)), (int)0);
    }
    else
    {
      v5 = opNew(0xD4u);
      sociallib::SNSRequestState::Construct(v5, a2, 9, 0, 23, 0, 0);
      *(uint32_t *)(v5 + 200) = a3;
      *(uint8_t *)(v5 + 56) = 0;
      sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v5);
      v4 = opNew(0xCu);
      if ( v4 != -8 )
        *(uint32_t *)(v4 + 8) = v5;
      return sub_1901920(v4, a1 + 28);
    }
  }
  else
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), " in snsconfig.json as being supported!\n", (int)(uintptr_t)(&v10) + 1);
    v6 = sociallib::SNSRequestState::s_snsNames + 4 * a2;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), "ERROR: You didn't mark SNS ", (int)(uintptr_t)(&v10));
    sub_134F3A0((int)(uintptr_t)(v18), (int)(uintptr_t)(&v17), v6);
    sub_134F3A0((int)(uintptr_t)(&v16), (int)(uintptr_t)(v18), (int)(uintptr_t)(&v19));
    g4_std::string::Destroy(v18);
    g4_std::string::Destroy(&v17);
    g4_std::string::Destroy(&v19);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v20), v16, (int)(uintptr_t)(&v10) + 2);
    sociallib::ClientSNSInterface::addErrorRequestToQueue(a1, a2, 23, (int)(uintptr_t)(&v20));
    g4_std::string::Destroy(&v20);
    return ((g4_std::string::Destroy(&v16)), (int)0);
  }
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveRequestLeaderboardRowData  (binary VA: 0x140a4d0)
// Original: sociallib::ClientSNSInterface::retrieveRequestLeaderboardRowData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveRequestLeaderboardRowData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  int CurrentActiveRequestState;
  char *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  uint32_t *v10;
  char *v12;
  char *v13;
  char *v14;
  char *v15;
  char *v16;
  char *v17;
  char *v18;
  union {
    alignas(4) uint8_t _g4_raw[12];
    char *_m0;
    struct { uint8_t _p[4]; char *_m; } _s1;
  } _g4_u0;
  char *&v19 = _g4_u0._m0;
  char *&v20 = _g4_u0._s1._m;

  CurrentActiveRequestState = sociallib::ClientSNSInterface::getCurrentActiveRequestState(a2);
  if ( CurrentActiveRequestState != 0 )
  {
    g4_std::vector_sociallib_SNSLeaderboard_8ac9a4::Construct(
      (std::vector<sociallib::SNSLeaderboardRowData::Self> *)&v19,
      (const std::vector<sociallib::SNSLeaderboardRowData::Self> *)(CurrentActiveRequestState + 144));
    g4_std::vector_sociallib_SNSLeaderboard_8ac9a4::Construct(
      self,
      (const std::vector<sociallib::SNSLeaderboardRowData::Self> *)&v19);
    v13 = v20;
    v12 = v19;
    if ( v20 != v19 )
    {
      v3 = v19;
      v14 = v19 + 32;
      v18 = v19 + 28;
      v17 = v19 + 24;
      v16 = v19 + 20;
      v15 = v19 + 4;
      do
      {
        v4 = v3 - v12;
        v5 = *(uint32_t *)&v14[v3 - v12];
        if ( (uint32_t *)(v5 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v5 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy((void *)(v5 - 12));
        }
        v6 = *(uint32_t *)&v18[v4];
        if ( (uint32_t *)(v6 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v6 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy((void *)(v6 - 12));
        }
        v7 = *(uint32_t *)&v17[v4];
        if ( (uint32_t *)(v7 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy((void *)(v7 - 12));
        }
        v8 = *(uint32_t *)&v16[v4];
        if ( (uint32_t *)(v8 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy((void *)(v8 - 12));
        }
        v9 = *(uint32_t *)&v15[v4];
        if ( (uint32_t *)(v9 - 12) != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy((void *)(v9 - 12));
        }
        v10 = (uint32_t *)(*(uint32_t *)v3 - 12);
        if ( v10 != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)v3 - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v10);
        }
        v3 += 36;
      }
      while ( v13 != v3 );
      v12 = v19;
    }
    if ( v12 != nullptr )
      opDelete(v12);
    return self;
  }
  else
  {
    *(uint32_t *)self = 0;
    *((uint32_t *)self + 1) = 0;
    *((uint32_t *)self + 2) = 0;
    return self;
  }
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveAppScoreData  (binary VA: 0x140a710)
// Original: sociallib::ClientSNSInterface::retrieveAppScoreData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveAppScoreData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestLeaderboardRowData(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveUserScoreData  (binary VA: 0x140a750)
// Original: sociallib::ClientSNSInterface::retrieveUserScoreData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveUserScoreData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestLeaderboardRowData(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getLeaderboardRowData  (binary VA: 0x140a790)
// Original: sociallib::ClientSNSInterface::getLeaderboardRowData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::getLeaderboardRowData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestLeaderboardRowData(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveRequestLikeDataArray  (binary VA: 0x140a7d0)
// Original: sociallib::ClientSNSInterface::retrieveRequestLikeDataArray
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveRequestLikeDataArray(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  int CurrentActiveRequestState;
  uint8_t v4[12];

  CurrentActiveRequestState = sociallib::ClientSNSInterface::getCurrentActiveRequestState(a2);
  if ( CurrentActiveRequestState != 0 )
  {
    g4_std::vector_sociallib_SNSLikeData_4d2cfa::Construct(
      (std::vector<sociallib::SNSLikeData::Self> *)v4,
      (const std::vector<sociallib::SNSLikeData::Self> *)(CurrentActiveRequestState + 168));
    g4_std::vector_sociallib_SNSLikeData_4d2cfa::Construct(self, (const std::vector<sociallib::SNSLikeData::Self> *)v4);
    g4_std::vector_sociallib_SNSLikeData_4d2cfa::Destroy((std::vector<sociallib::SNSLikeData::Self> *)v4);
  }
  else
  {
    *(uint32_t *)self = 0;
    *((uint32_t *)self + 1) = 0;
    *((uint32_t *)self + 2) = 0;
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveUserLikesData  (binary VA: 0x140a860)
// Original: sociallib::ClientSNSInterface::retrieveUserLikesData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveUserLikesData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestLikeDataArray(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::removeAllSNSRequestsByType  (binary VA: 0x140a8a0)
// Original: sociallib::ClientSNSInterface::removeAllSNSRequestsByType
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::removeAllSNSRequestsByType(int a1, int a2)
{
  int result;
  uint32_t *v3;
  uint32_t *v4;
  sociallib::SNSRequestState::Self *v5;
  int v6;
  int v7;
  uint32_t *v8;

  result = a2;
  v3 = *(uint32_t **)(a1 + 28);
  v4 = (uint32_t *)(a1 + 28);
  while ( v3 != v4 )
  {
    v5 = (sociallib::SNSRequestState::Self *)v3[2];
    if ( v5 != nullptr && *((uint32_t *)v5 + 2) == result )
    {
      v6 = *((uint32_t *)v5 + 1);
      if ( v6 == 2 || v6 == 0 || v6 == 4 )
      {
        v7 = result;
        v8 = (uint32_t *)*v3;
        sub_1901940(v3);
        opDelete(v3);
        sociallib::SNSRequestState::Destroy(v5);
        opDelete(v5);
        v3 = v8;
        result = v7;
        continue;
      }
      v3 = (uint32_t *)*v3;
    }
    else
    {
      v3 = (uint32_t *)*v3;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::removeCurrentSNSRequestFromQueue  (binary VA: 0x140a940)
// Original: sociallib::ClientSNSInterface::removeCurrentSNSRequestFromQueue
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::removeCurrentSNSRequestFromQueue(sociallib::ClientSNSInterface::Self *self)
{
  char *v1;
  char *v2;
  char *i;
  int result;
  sociallib::SNSRequestState::Self *v5;
  int v6;

  v1 = *((char **)self + 7);
  v2 = (char *)self + 28;
  for ( i = v1; i != v2 && *(uint8_t *)(*((uint32_t *)i + 2) + 20) != 0; i = *(char **)i )
    ;
  result = 0;
  if ( v1 != v2 && i != v2 )
  {
    v5 = *((sociallib::SNSRequestState::Self **)i + 2);
    v6 = *((uint32_t *)v5 + 1);
    if ( v6 == 4 || v6 == 2 )
    {
      sub_1901940(i);
      opDelete(i);
      sociallib::SNSRequestState::Destroy(v5);
      opDelete(v5);
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::cancelAllRequests  (binary VA: 0x140a9e0)
// Original: sociallib::ClientSNSInterface::cancelAllRequests
// ----------------------------------------------------------------------------
void sociallib::ClientSNSInterface::cancelAllRequests(sociallib::ClientSNSInterface::Self *self)
{
  sociallib::ClientSNSInterface::Self *v1;
  sociallib::ClientSNSInterface::Self *i;
  unsigned int v3;
  int v4;
  sociallib::CDynamicMemoryStream::Self *v5;
  sociallib::CDynamicMemoryStream::Self *v6;
  sociallib::CDynamicMemoryStream::Self *v7;
  sociallib::CDynamicMemoryStream::Self *v8;
  sociallib::CDynamicMemoryStream::Self *v9;
  sociallib::CDynamicMemoryStream::Self *v10;
  char *v11;
  sociallib::CDynamicMemoryStream::Self *v12;
  char *v13;
  int v14;
  int v15;
  int v16;
  int v17;
  sociallib::CDynamicMemoryStream::Self *v18;
  sociallib::CDynamicMemoryStream::Self *v19;
  sociallib::CDynamicMemoryStream::Self *v20;
  sociallib::CDynamicMemoryStream::Self *v21;
  sociallib::CDynamicMemoryStream::Self *v22;
  sociallib::CDynamicMemoryStream::Self *v23;
  sociallib::CDynamicMemoryStream::Self *v24;
  sociallib::CDynamicMemoryStream::Self *v25;
  sociallib::CDynamicMemoryStream::Self *v26;
  char *v27;
  char *v28;
  char *v29;
  unsigned int v30;
  sociallib::ClientSNSInterface::Self *v31;

  v1 = *((sociallib::ClientSNSInterface::Self **)self + 7);
  v29 = (char *)self + 28;
  for ( i = v1; (sociallib::ClientSNSInterface::Self *)((char *)self + 28) != i; i = *(sociallib::ClientSNSInterface::Self **)i )
    ;
  while ( v1 != (sociallib::ClientSNSInterface::Self *)v29 )
  {
    while ( 1 )
    {
      v3 = *((uint32_t *)v1 + 2);
      if ( v3 == 0 )
        break;
      v4 = *(uint32_t *)(v3 + 4);
      if ( v4 != 2 && v4 != 0 && v4 != 4 )
        break;
      v31 = *(sociallib::ClientSNSInterface::Self **)v1;
      sub_1901940(v1);
      opDelete(v1);
      *(uint32_t *)(v3 + 4) = 4;
      sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v3);
      sociallib::CDynamicMemoryStream::Destroy((sociallib::CDynamicMemoryStream::Self *)(v3 + 180));
      v5 = *(sociallib::CDynamicMemoryStream::Self **)(v3 + 172);
      v6 = *(sociallib::CDynamicMemoryStream::Self **)(v3 + 168);
      if ( v5 != v6 )
      {
        do
        {
          g4_std::string::Destroy((char *)v6 + 36);
          g4_std::string::Destroy((char *)v6 + 32);
          g4_std::string::Destroy((char *)v6 + 28);
          g4_std::string::Destroy((char *)v6 + 24);
          g4_std::string::Destroy((char *)v6 + 16);
          g4_std::string::Destroy((char *)v6 + 12);
          g4_std::string::Destroy((char *)v6 + 8);
          g4_std::string::Destroy((char *)v6 + 4);
          v20 = v6;
          v6 = (sociallib::CDynamicMemoryStream::Self *)((char *)v6 + 52);
          g4_std::string::Destroy(v20);
        }
        while ( v5 != v6 );
        v6 = *(sociallib::CDynamicMemoryStream::Self **)(v3 + 168);
      }
      if ( v6 != nullptr )
        opDelete(v6);
      v7 = *(sociallib::CDynamicMemoryStream::Self **)(v3 + 160);
      v8 = *(sociallib::CDynamicMemoryStream::Self **)(v3 + 156);
      if ( v7 != v8 )
      {
        do
        {
          g4_std::string::Destroy((char *)v8 + 8);
          g4_std::string::Destroy((char *)v8 + 4);
          v21 = v8;
          v8 = (sociallib::CDynamicMemoryStream::Self *)((char *)v8 + 12);
          g4_std::string::Destroy(v21);
        }
        while ( v7 != v8 );
        v8 = *(sociallib::CDynamicMemoryStream::Self **)(v3 + 156);
      }
      if ( v8 != nullptr )
        opDelete(v8);
      v9 = *(sociallib::CDynamicMemoryStream::Self **)(v3 + 148);
      v10 = *(sociallib::CDynamicMemoryStream::Self **)(v3 + 144);
      if ( v9 != v10 )
      {
        do
        {
          g4_std::string::Destroy((char *)v10 + 32);
          g4_std::string::Destroy((char *)v10 + 28);
          g4_std::string::Destroy((char *)v10 + 24);
          g4_std::string::Destroy((char *)v10 + 20);
          g4_std::string::Destroy((char *)v10 + 4);
          v22 = v10;
          v10 = (sociallib::CDynamicMemoryStream::Self *)((char *)v10 + 36);
          g4_std::string::Destroy(v22);
        }
        while ( v9 != v10 );
        v10 = *(sociallib::CDynamicMemoryStream::Self **)(v3 + 144);
      }
      if ( v10 != nullptr )
        opDelete(v10);
      v11 = *(char **)(v3 + 132);
      v26 = *(sociallib::CDynamicMemoryStream::Self **)(v3 + 136);
      v25 = (sociallib::CDynamicMemoryStream::Self *)v11;
      if ( v26 != (sociallib::CDynamicMemoryStream::Self *)v11 )
      {
        v12 = *(sociallib::CDynamicMemoryStream::Self **)(v3 + 132);
        v30 = v3;
        v28 = v11 + 52;
        v27 = v11 + 44;
        v13 = v11 + 56;
        do
        {
          v14 = ((char *)v12 - (char *)v25);
          v15 = *(uint32_t *)&v13[((char *)v12 - (char *)v25)];
          if ( (uint32_t *)(v15 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v15 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy((void *)(v15 - 12));
          }
          v16 = *(uint32_t *)&v28[v14];
          if ( (uint32_t *)(v16 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v16 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy((void *)(v16 - 12));
          }
          g4_std::string::Destroy((char *)v12 + 48);
          v17 = *(uint32_t *)&v27[v14];
          if ( (uint32_t *)(v17 - 12) != dword_213B808
            && __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) <= 0 )
          {
            g4_std::string::Rep::M_destroy((void *)(v17 - 12));
          }
          g4_std::string::Destroy((char *)v12 + 40);
          g4_std::string::Destroy((char *)v12 + 36);
          g4_std::string::Destroy((char *)v12 + 32);
          g4_std::string::Destroy((char *)v12 + 28);
          g4_std::string::Destroy((char *)v12 + 24);
          g4_std::string::Destroy((char *)v12 + 20);
          g4_std::string::Destroy((char *)v12 + 8);
          g4_std::string::Destroy((char *)v12 + 4);
          v23 = v12;
          v12 = (sociallib::CDynamicMemoryStream::Self *)((char *)v12 + 68);
          g4_std::string::Destroy(v23);
        }
        while ( v26 != v12 );
        v3 = v30;
        v25 = *(sociallib::CDynamicMemoryStream::Self **)(v30 + 132);
      }
      if ( v25 != nullptr )
        opDelete(v25);
      g4_std::Rb_tree_string_pair_string_const_586eb0::M_erase(
        v3 + 100,
        *(void **)(v3 + 108));
      std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
        v3 + 76,
        *(void **)(v3 + 84));
      v18 = *(sociallib::CDynamicMemoryStream::Self **)(v3 + 68);
      v19 = *(sociallib::CDynamicMemoryStream::Self **)(v3 + 64);
      if ( v18 != v19 )
      {
        do
        {
          v24 = v19;
          v19 = (sociallib::CDynamicMemoryStream::Self *)((char *)v19 + 4);
          g4_std::string::Destroy(v24);
        }
        while ( v18 != v19 );
        v19 = *(sociallib::CDynamicMemoryStream::Self **)(v3 + 64);
      }
      if ( v19 != nullptr )
        opDelete(v19);
      g4_std::string::Destroy(v3 + 60);
      sociallib::CDynamicMemoryStream::Destroy((sociallib::CDynamicMemoryStream::Self *)(v3 + 36));
      g4_std::string::Destroy(v3 + 24);
      opDelete((void *)v3);
      v1 = v31;
      if ( v31 == (sociallib::ClientSNSInterface::Self *)v29 )
        return;
    }
    v1 = *(sociallib::ClientSNSInterface::Self **)v1;
  }
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveRequestStringMap  (binary VA: 0x140adf0)
// Original: sociallib::ClientSNSInterface::retrieveRequestStringMap
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveRequestStringMap(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  int CurrentActiveRequestState;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *i;

  CurrentActiveRequestState = sociallib::ClientSNSInterface::getCurrentActiveRequestState(a2);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)((char *)self + 4);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)self + 4);
  if ( CurrentActiveRequestState != 0 )
  {
    v3 = *(uint32_t **)(CurrentActiveRequestState + 84);
    if ( v3 != nullptr )
    {
      v4 = g4_std::Rb_tree_string_pair_string_const_cfd4c6::M_copy(
             (int)(uintptr_t)(self),
             v3,
             (int)(uintptr_t)(self) + 4);
      *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v4);
      for ( i = v4; i[2] != 0; i = (uint32_t *)i[2] )
        ;
      *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(i);
      while ( v4[3] != 0 )
        v4 = (uint32_t *)v4[3];
      *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(v4);
      *((uint32_t *)self + 5) = *(uint32_t *)(CurrentActiveRequestState + 96);
    }
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveGetApplicationDetailsData  (binary VA: 0x140ae90)
// Original: sociallib::ClientSNSInterface::retrieveGetApplicationDetailsData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveGetApplicationDetailsData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestStringMap(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveCountry  (binary VA: 0x140aed0)
// Original: sociallib::ClientSNSInterface::retrieveCountry
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveCountry(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestStringMap(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveUserNamesData  (binary VA: 0x140af10)
// Original: sociallib::ClientSNSInterface::retrieveUserNamesData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveUserNamesData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestStringMap(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveRequestUserDataMap  (binary VA: 0x140af50)
// Original: sociallib::ClientSNSInterface::retrieveRequestUserDataMap
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveRequestUserDataMap(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  int CurrentActiveRequestState;
  int v3;
  int v4;
  int i;

  CurrentActiveRequestState = sociallib::ClientSNSInterface::getCurrentActiveRequestState(a2);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)((char *)self + 4);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)self + 4);
  if ( CurrentActiveRequestState != 0 )
  {
    v3 = *(uint32_t *)(CurrentActiveRequestState + 108);
    if ( v3 != 0 )
    {
      v4 = g4_std::Rb_tree_string_pair_string_const_586eb0::M_copy(
             self,
             v3,
             (char *)self + 4);
      *((uint32_t *)self + 2) = v4;
      for ( i = v4; *(uint32_t *)(i + 8) != 0; i = *(uint32_t *)(i + 8) )
        ;
      *((uint32_t *)self + 3) = i;
      while ( *(uint32_t *)(v4 + 12) != 0 )
        v4 = *(uint32_t *)(v4 + 12);
      *((uint32_t *)self + 4) = v4;
      *((uint32_t *)self + 5) = *(uint32_t *)(CurrentActiveRequestState + 120);
    }
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveFriendDataData  (binary VA: 0x140aff0)
// Original: sociallib::ClientSNSInterface::retrieveFriendDataData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveFriendDataData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestUserDataMap(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveUserDataData  (binary VA: 0x140b030)
// Original: sociallib::ClientSNSInterface::retrieveUserDataData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveUserDataData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestUserDataMap(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveBilateralFriendDataData  (binary VA: 0x140b070)
// Original: sociallib::ClientSNSInterface::retrieveBilateralFriendDataData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveBilateralFriendDataData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestUserDataMap(self, a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::loadDeviceConfigFromJson  (binary VA: 0x140b0b0)
// Original: sociallib::ClientSNSInterface::loadDeviceConfigFromJson
// ----------------------------------------------------------------------------
void sociallib::ClientSNSInterface::loadDeviceConfigFromJson(int a1, Json::Value::Self *a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_140b0b0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::loadSnsConfigJson  (binary VA: 0x140bb70)
// Original: sociallib::ClientSNSInterface::loadSnsConfigJson
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::loadSnsConfigJson(sociallib::ClientSNSInterface::Self *self)
{
  char *v1;
  char *v2;
  void *v3;
  bool v4;
  int v5;
  int i;
  char *v7;
  char *v8;
  void *v9;
  int v10;
  int j;
  char *v12;
  char *v13;
  void *v14;
  int v15;
  int k;
  char *v17;
  char *v18;
  void *v19;
  int v20;
  int m;
  char *v22;
  char *v23;
  void *v24;
  void *v25;
  int v26;
  int n;
  char *v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  void *v36;
  void **v37;
  unsigned int v38;
  void *v39;
  void *v40;
  void **v41;
  unsigned int v42;
  void *v43;
  int v45;
  int v46;
  struct RbTreeSet {
    int key_compare;
    int header_color;
    void *header_parent;
    int *header_left;
    int *header_right;
    int node_count;
  };
  struct DeviceConfigPair {
    int device;
    RbTreeSet sns_set;
  };
  struct JsonReaderStorage {
    void *nodes_map;
    void *nodes_map_size;
    void *nodes_start_cur;
    void *nodes_start_first;
    void *nodes_start_last;
    unsigned int nodes_start_node;
    void *nodes_finish_cur;
    void *nodes_finish_first;
    void *nodes_finish_last;
    int nodes_finish_node;
    void *errors_map;
    uint32_t errors_map_size;
    int errors_start_cur;
    void *errors_start_first;
    int errors_start_last;
    unsigned int errors_start_node;
    int errors_finish_cur;
    int errors_finish_first;
    void *errors_finish_last;
    char *errors_finish_node;
    alignas(4) char document[4];
    const char *begin;
    const char *end;
    const char *current;
    const char *lastValueEnd;
    void *lastValue;
    alignas(4) char commentsBefore[4];
    uint8_t features[2];
    uint8_t collectComments;
    uint8_t pad_6f;
  };
  char *v47;
  char *v48;
  void *v49;
  void *v50;
  void *v51;
  void *v52;
  char *v53;
  int v54;
  uint8_t v55;
  int v56;
  int v57;
  int v58;
  uint32_t v59[1];
  char alloc_json;
  int json_str;
  alignas(8) uint8_t json_root[16];
  RbTreeSet dev_set0;
  RbTreeSet dev_set1;
  RbTreeSet dev_set2;
  RbTreeSet dev_set3;
  RbTreeSet dev_set4;
  RbTreeSet tmp_set0;
  RbTreeSet tmp_set1;
  RbTreeSet tmp_set2;
  RbTreeSet tmp_set3;
  RbTreeSet tmp_set4;
  DeviceConfigPair pair0;
  DeviceConfigPair pair1;
  DeviceConfigPair pair2;
  DeviceConfigPair pair3;
  DeviceConfigPair pair4;
  JsonReaderStorage reader;

  v47 = (char *)(sub_B97CB0((int)(uintptr_t)("snsconfig.json")));
  Json::Value::Construct((int)(uintptr_t)(json_root), nullptr);
  Json::Reader::Construct((Json::Reader::Self *)&reader);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&json_str), v47, (int)(uintptr_t)(&alloc_json));
  v55 = Json::Reader::parse((const char **)&reader, (int)(uintptr_t)(&json_str), (Json::Value::Self *)json_root, 1);
  g4_std::string::Destroy(&json_str);
  dev_set0.header_left = &dev_set0.header_color;
  dev_set0.header_right = &dev_set0.header_color;
  dev_set0.header_color = 0;
  dev_set0.header_parent = nullptr;
  dev_set0.node_count = 0;
  v1 = (char *)(*(uint8_t **)unk_2119850);
  v2 = (char *)&unk_211984C;
  if ( (*(uint8_t **)unk_2119850) == 0 )
    goto LABEL_113;
  do
  {
    while ( *((int *)v1 + 4) >= 0 )
    {
      v2 = v1;
      v1 = *((char **)v1 + 2);
      if ( v1 == nullptr )
        goto LABEL_6;
    }
    v1 = *((char **)v1 + 3);
  }
  while ( v1 != nullptr );
LABEL_6:
  if ( v2 == (char *)&unk_211984C || *((int *)v2 + 4) > 0 )
  {
LABEL_113:
    tmp_set0.header_left = &tmp_set0.header_color;
    tmp_set0.header_right = &tmp_set0.header_color;
    pair0.sns_set.header_left = &pair0.sns_set.header_color;
    pair0.sns_set.header_right = &pair0.sns_set.header_color;
    tmp_set0.header_color = 0;
    tmp_set0.header_parent = nullptr;
    tmp_set0.node_count = 0;
    pair0.device = 0;
    pair0.sns_set.header_color = 0;
    pair0.sns_set.header_parent = nullptr;
    pair0.sns_set.node_count = 0;
    g4_std::Rb_tree_sociallib_SNSInterfaceDe_a7dff7::M_insert_unique((int *)v59, (uint32_t *)&sociallib::ClientSNSInterface::s_supportedSNSDeviceConfigData, (int)(uintptr_t)(v2), (int *)&pair0);
    v2 = (char *)v59[0];
    g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
      (int)(uintptr_t)(&pair0.sns_set),
      pair0.sns_set.header_parent);
    g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
      (int)(uintptr_t)(&tmp_set0),
      tmp_set0.header_parent);
  }
  if ( v2 + 20 == (char *)&dev_set0 )
  {
    v3 = dev_set0.header_parent;
  }
  else
  {
    g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
      (int)(uintptr_t)(v2 + 20),
      *((void **)v2 + 7));
    v49 = dev_set0.header_parent;
    v3 = nullptr;
    v4 = dev_set0.header_parent == nullptr;
    *((uint32_t *)v2 + 8) = (uint32_t)(uintptr_t)(v2 + 24);
    *((uint32_t *)v2 + 7) = 0;
    *((uint32_t *)v2 + 9) = (uint32_t)(uintptr_t)(v2 + 24);
    *((uint32_t *)v2 + 10) = 0;
    if ( !v4 )
    {
      v5 = (int)(uintptr_t)(g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_copy(
             v2 + 20,
             v49,
             v2 + 24));
      *((uint32_t *)v2 + 7) = v5;
      for ( i = v5; *(uint32_t *)(i + 8) != 0; i = *(uint32_t *)(i + 8) )
        ;
      *((uint32_t *)v2 + 8) = i;
      while ( *(uint32_t *)(v5 + 12) != 0 )
        v5 = *(uint32_t *)(v5 + 12);
      *((uint32_t *)v2 + 9) = v5;
      *((uint32_t *)v2 + 10) = dev_set0.node_count;
      v3 = dev_set0.header_parent;
    }
  }
  g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
    (int)(uintptr_t)(&dev_set0),
    v3);
  dev_set1.header_left = &dev_set1.header_color;
  dev_set1.header_right = &dev_set1.header_color;
  v7 = (char *)(*(uint8_t **)unk_2119850);
  dev_set1.header_color = 0;
  dev_set1.header_parent = nullptr;
  dev_set1.node_count = 0;
  v8 = (char *)&unk_211984C;
  if ( (*(uint8_t **)unk_2119850) == 0 )
    goto LABEL_114;
  do
  {
    while ( *((int *)v7 + 4) > 0 )
    {
      v8 = v7;
      v7 = *((char **)v7 + 2);
      if ( v7 == nullptr )
        goto LABEL_22;
    }
    v7 = *((char **)v7 + 3);
  }
  while ( v7 != nullptr );
LABEL_22:
  if ( v8 == (char *)&unk_211984C || *((int *)v8 + 4) > 1 )
  {
LABEL_114:
    tmp_set1.header_left = &tmp_set1.header_color;
    tmp_set1.header_right = &tmp_set1.header_color;
    pair1.sns_set.header_left = &pair1.sns_set.header_color;
    pair1.sns_set.header_right = &pair1.sns_set.header_color;
    tmp_set1.header_color = 0;
    tmp_set1.header_parent = nullptr;
    tmp_set1.node_count = 0;
    pair1.device = 1;
    pair1.sns_set.header_color = 0;
    pair1.sns_set.header_parent = nullptr;
    pair1.sns_set.node_count = 0;
    g4_std::Rb_tree_sociallib_SNSInterfaceDe_a7dff7::M_insert_unique((int *)v59, (uint32_t *)&sociallib::ClientSNSInterface::s_supportedSNSDeviceConfigData, (int)(uintptr_t)(v8), (int *)&pair1);
    v8 = (char *)v59[0];
    g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
      (int)(uintptr_t)(&pair1.sns_set),
      pair1.sns_set.header_parent);
    g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
      (int)(uintptr_t)(&tmp_set1),
      tmp_set1.header_parent);
  }
  if ( v8 + 20 == (char *)&dev_set1 )
  {
    v9 = dev_set1.header_parent;
  }
  else
  {
    g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
      (int)(uintptr_t)(v8 + 20),
      *((void **)v8 + 7));
    v50 = dev_set1.header_parent;
    v9 = nullptr;
    v4 = dev_set1.header_parent == nullptr;
    *((uint32_t *)v8 + 8) = (uint32_t)(uintptr_t)(v8 + 24);
    *((uint32_t *)v8 + 7) = 0;
    *((uint32_t *)v8 + 9) = (uint32_t)(uintptr_t)(v8 + 24);
    *((uint32_t *)v8 + 10) = 0;
    if ( !v4 )
    {
      v10 = (int)(uintptr_t)(g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_copy(
              v8 + 20,
              v50,
              v8 + 24));
      *((uint32_t *)v8 + 7) = v10;
      for ( j = v10; *(uint32_t *)(j + 8) != 0; j = *(uint32_t *)(j + 8) )
        ;
      *((uint32_t *)v8 + 8) = j;
      while ( *(uint32_t *)(v10 + 12) != 0 )
        v10 = *(uint32_t *)(v10 + 12);
      *((uint32_t *)v8 + 9) = v10;
      *((uint32_t *)v8 + 10) = dev_set1.node_count;
      v9 = dev_set1.header_parent;
    }
  }
  g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
    (int)(uintptr_t)(&dev_set1),
    v9);
  dev_set2.header_left = &dev_set2.header_color;
  dev_set2.header_right = &dev_set2.header_color;
  v12 = (char *)(*(uint8_t **)unk_2119850);
  dev_set2.header_color = 0;
  dev_set2.header_parent = nullptr;
  dev_set2.node_count = 0;
  v13 = (char *)&unk_211984C;
  if ( (*(uint8_t **)unk_2119850) == 0 )
    goto LABEL_115;
  do
  {
    while ( *((int *)v12 + 4) > 1 )
    {
      v13 = v12;
      v12 = *((char **)v12 + 2);
      if ( v12 == nullptr )
        goto LABEL_38;
    }
    v12 = *((char **)v12 + 3);
  }
  while ( v12 != nullptr );
LABEL_38:
  if ( v13 == (char *)&unk_211984C || *((int *)v13 + 4) > 2 )
  {
LABEL_115:
    tmp_set2.header_left = &tmp_set2.header_color;
    tmp_set2.header_right = &tmp_set2.header_color;
    pair2.sns_set.header_left = &pair2.sns_set.header_color;
    pair2.sns_set.header_right = &pair2.sns_set.header_color;
    tmp_set2.header_color = 0;
    tmp_set2.header_parent = nullptr;
    tmp_set2.node_count = 0;
    pair2.device = 2;
    pair2.sns_set.header_color = 0;
    pair2.sns_set.header_parent = nullptr;
    pair2.sns_set.node_count = 0;
    g4_std::Rb_tree_sociallib_SNSInterfaceDe_a7dff7::M_insert_unique((int *)v59, (uint32_t *)&sociallib::ClientSNSInterface::s_supportedSNSDeviceConfigData, (int)(uintptr_t)(v13), (int *)&pair2);
    v13 = (char *)v59[0];
    g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
      (int)(uintptr_t)(&pair2.sns_set),
      pair2.sns_set.header_parent);
    g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
      (int)(uintptr_t)(&tmp_set2),
      tmp_set2.header_parent);
  }
  if ( v13 + 20 == (char *)&dev_set2 )
  {
    v14 = dev_set2.header_parent;
  }
  else
  {
    g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
      (int)(uintptr_t)(v13 + 20),
      *((void **)v13 + 7));
    v51 = dev_set2.header_parent;
    v14 = nullptr;
    v4 = dev_set2.header_parent == nullptr;
    *((uint32_t *)v13 + 8) = (uint32_t)(uintptr_t)(v13 + 24);
    *((uint32_t *)v13 + 7) = 0;
    *((uint32_t *)v13 + 9) = (uint32_t)(uintptr_t)(v13 + 24);
    *((uint32_t *)v13 + 10) = 0;
    if ( !v4 )
    {
      v15 = (int)(uintptr_t)(g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_copy(
              v13 + 20,
              v51,
              v13 + 24));
      *((uint32_t *)v13 + 7) = v15;
      for ( k = v15; *(uint32_t *)(k + 8) != 0; k = *(uint32_t *)(k + 8) )
        ;
      *((uint32_t *)v13 + 8) = k;
      while ( *(uint32_t *)(v15 + 12) != 0 )
        v15 = *(uint32_t *)(v15 + 12);
      *((uint32_t *)v13 + 9) = v15;
      *((uint32_t *)v13 + 10) = dev_set2.node_count;
      v14 = dev_set2.header_parent;
    }
  }
  g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
    (int)(uintptr_t)(&dev_set2),
    v14);
  dev_set3.header_left = &dev_set3.header_color;
  dev_set3.header_right = &dev_set3.header_color;
  v17 = (char *)(*(uint8_t **)unk_2119850);
  dev_set3.header_color = 0;
  dev_set3.header_parent = nullptr;
  dev_set3.node_count = 0;
  v18 = (char *)&unk_211984C;
  if ( (*(uint8_t **)unk_2119850) == 0 )
    goto LABEL_116;
  do
  {
    while ( *((int *)v17 + 4) > 2 )
    {
      v18 = v17;
      v17 = *((char **)v17 + 2);
      if ( v17 == nullptr )
        goto LABEL_54;
    }
    v17 = *((char **)v17 + 3);
  }
  while ( v17 != nullptr );
LABEL_54:
  if ( v18 == (char *)&unk_211984C || *((int *)v18 + 4) > 3 )
  {
LABEL_116:
    tmp_set3.header_left = &tmp_set3.header_color;
    tmp_set3.header_right = &tmp_set3.header_color;
    pair3.sns_set.header_left = &pair3.sns_set.header_color;
    pair3.sns_set.header_right = &pair3.sns_set.header_color;
    tmp_set3.header_color = 0;
    tmp_set3.header_parent = nullptr;
    tmp_set3.node_count = 0;
    pair3.device = 3;
    pair3.sns_set.header_color = 0;
    pair3.sns_set.header_parent = nullptr;
    pair3.sns_set.node_count = 0;
    g4_std::Rb_tree_sociallib_SNSInterfaceDe_a7dff7::M_insert_unique((int *)v59, (uint32_t *)&sociallib::ClientSNSInterface::s_supportedSNSDeviceConfigData, (int)(uintptr_t)(v18), (int *)&pair3);
    v18 = (char *)v59[0];
    g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
      (int)(uintptr_t)(&pair3.sns_set),
      pair3.sns_set.header_parent);
    g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
      (int)(uintptr_t)(&tmp_set3),
      tmp_set3.header_parent);
  }
  if ( v18 + 20 == (char *)&dev_set3 )
  {
    v19 = dev_set3.header_parent;
  }
  else
  {
    g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
      (int)(uintptr_t)(v18 + 20),
      *((void **)v18 + 7));
    v52 = dev_set3.header_parent;
    v19 = nullptr;
    v4 = dev_set3.header_parent == nullptr;
    *((uint32_t *)v18 + 8) = (uint32_t)(uintptr_t)(v18 + 24);
    *((uint32_t *)v18 + 7) = 0;
    *((uint32_t *)v18 + 9) = (uint32_t)(uintptr_t)(v18 + 24);
    *((uint32_t *)v18 + 10) = 0;
    if ( !v4 )
    {
      v20 = (int)(uintptr_t)(g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_copy(
              v18 + 20,
              v52,
              v18 + 24));
      *((uint32_t *)v18 + 7) = v20;
      for ( m = v20; *(uint32_t *)(m + 8) != 0; m = *(uint32_t *)(m + 8) )
        ;
      *((uint32_t *)v18 + 8) = m;
      while ( *(uint32_t *)(v20 + 12) != 0 )
        v20 = *(uint32_t *)(v20 + 12);
      *((uint32_t *)v18 + 9) = v20;
      *((uint32_t *)v18 + 10) = dev_set3.node_count;
      v19 = dev_set3.header_parent;
    }
  }
  g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
    (int)(uintptr_t)(&dev_set3),
    v19);
  dev_set4.header_left = &dev_set4.header_color;
  dev_set4.header_right = &dev_set4.header_color;
  v22 = (char *)(*(uint8_t **)unk_2119850);
  dev_set4.header_color = 0;
  dev_set4.header_parent = nullptr;
  dev_set4.node_count = 0;
  v23 = (char *)&unk_211984C;
  if ( (*(uint8_t **)unk_2119850) == 0 )
    goto LABEL_112;
  do
  {
    while ( *((int *)v22 + 4) > 3 )
    {
      v23 = v22;
      v22 = *((char **)v22 + 2);
      if ( v22 == nullptr )
        goto LABEL_70;
    }
    v22 = *((char **)v22 + 3);
  }
  while ( v22 != nullptr );
LABEL_70:
  if ( v23 == (char *)&unk_211984C || *((int *)v23 + 4) > 4 )
  {
LABEL_112:
    tmp_set4.header_left = &tmp_set4.header_color;
    tmp_set4.header_right = &tmp_set4.header_color;
    pair4.sns_set.header_left = &pair4.sns_set.header_color;
    pair4.sns_set.header_right = &pair4.sns_set.header_color;
    tmp_set4.header_color = 0;
    tmp_set4.header_parent = nullptr;
    tmp_set4.node_count = 0;
    pair4.device = 4;
    pair4.sns_set.header_color = 0;
    pair4.sns_set.header_parent = nullptr;
    pair4.sns_set.node_count = 0;
    g4_std::Rb_tree_sociallib_SNSInterfaceDe_a7dff7::M_insert_unique((int *)v59, (uint32_t *)&sociallib::ClientSNSInterface::s_supportedSNSDeviceConfigData, (int)(uintptr_t)(v23), (int *)&pair4);
    v23 = (char *)v59[0];
    g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
      (int)(uintptr_t)(&pair4.sns_set),
      pair4.sns_set.header_parent);
    g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
      (int)(uintptr_t)(&tmp_set4),
      tmp_set4.header_parent);
  }
  if ( v23 + 20 == (char *)&dev_set4 )
  {
    v25 = dev_set4.header_parent;
  }
  else
  {
    g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
      (int)(uintptr_t)(v23 + 20),
      *((void **)v23 + 7));
    v24 = dev_set4.header_parent;
    v25 = nullptr;
    v4 = dev_set4.header_parent == nullptr;
    *((uint32_t *)v23 + 7) = 0;
    *((uint32_t *)v23 + 8) = (uint32_t)(uintptr_t)(v23 + 24);
    *((uint32_t *)v23 + 9) = (uint32_t)(uintptr_t)(v23 + 24);
    *((uint32_t *)v23 + 10) = 0;
    if ( !v4 )
    {
      v26 = (int)(uintptr_t)(g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_copy(
              v23 + 20,
              v24,
              v23 + 24));
      *((uint32_t *)v23 + 7) = v26;
      for ( n = v26; *(uint32_t *)(n + 8) != 0; n = *(uint32_t *)(n + 8) )
        ;
      *((uint32_t *)v23 + 8) = n;
      while ( *(uint32_t *)(v26 + 12) != 0 )
        v26 = *(uint32_t *)(v26 + 12);
      *((uint32_t *)v23 + 9) = v26;
      *((uint32_t *)v23 + 10) = dev_set4.node_count;
      v25 = dev_set4.header_parent;
    }
  }
  g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
    (int)(uintptr_t)(&dev_set4),
    v25);
  if ( v55 != 0 )
  {
    sociallib::ClientSNSInterface::loadDeviceConfigFromJson((int)(uintptr_t)(self), (Json::Value::Self *)json_root, 0);
    sociallib::ClientSNSInterface::loadDeviceConfigFromJson((int)(uintptr_t)(self), (Json::Value::Self *)json_root, 1);
    sociallib::ClientSNSInterface::loadDeviceConfigFromJson((int)(uintptr_t)(self), (Json::Value::Self *)json_root, 2);
    sociallib::ClientSNSInterface::loadDeviceConfigFromJson((int)(uintptr_t)(self), (Json::Value::Self *)json_root, 3);
    sociallib::ClientSNSInterface::loadDeviceConfigFromJson((int)(uintptr_t)(self), (Json::Value::Self *)json_root, 4);
  }
  if ( v47 != nullptr )
    opDeleteArray(v47);
  g4_std::string::Destroy(reader.commentsBefore);
  g4_std::string::Destroy(reader.document);
  v48 = reader.errors_finish_node;
  v54 = reader.errors_finish_cur;
  v58 = reader.errors_finish_first;
  v28 = (char *)(reader.errors_start_node + 4);
  v56 = reader.errors_start_cur;
  v57 = reader.errors_start_last;
  v53 = (char *)reader.errors_start_node;
  if ( (unsigned int)(uintptr_t)(reader.errors_finish_node) > reader.errors_start_node + 4 )
  {
    do
    {
      v29 = *(uint32_t *)v28;
      v30 = *(uint32_t *)v28 + 500;
      do
      {
        v31 = v29 + 12;
        v29 += 20;
        g4_std::string::Destroy(v31);
      }
      while ( v29 != v30 );
      v28 += 4;
    }
    while ( v48 > v28 );
  }
  if ( v48 == v53 )
  {
    if ( v54 != v56 )
    {
      v45 = v56;
      do
      {
        v46 = v45 + 12;
        v45 += 20;
        g4_std::string::Destroy(v46);
      }
      while ( v54 != v45 );
    }
  }
  else
  {
    if ( v56 != v57 )
    {
      v32 = v56;
      do
      {
        v33 = v32 + 12;
        v32 += 20;
        g4_std::string::Destroy(v33);
      }
      while ( v57 != v32 );
    }
    if ( v54 != v58 )
    {
      v34 = v58;
      do
      {
        v35 = v34 + 12;
        v34 += 20;
        g4_std::string::Destroy(v35);
      }
      while ( v54 != v34 );
    }
  }
  v36 = reader.errors_map;
  if ( reader.errors_map != nullptr )
  {
    v37 = (void **)reader.errors_start_node;
    v38 = (unsigned int)(uintptr_t)(reader.errors_finish_node + 4);
    if ( (unsigned int)(uintptr_t)(reader.errors_finish_node + 4) > reader.errors_start_node )
    {
      do
      {
        v39 = *v37++;
        opDelete(v39);
      }
      while ( v38 > (unsigned int)(uintptr_t)(v37) );
      v36 = reader.errors_map;
    }
    opDelete(v36);
  }
  v40 = reader.nodes_map;
  if ( reader.nodes_map != nullptr )
  {
    v41 = (void **)reader.nodes_start_node;
    v42 = reader.nodes_finish_node + 4;
    if ( reader.nodes_finish_node + 4 > reader.nodes_start_node )
    {
      do
      {
        v43 = *v41++;
        opDelete(v43);
      }
      while ( v42 > (unsigned int)(uintptr_t)(v41) );
      v40 = reader.nodes_map;
    }
    opDelete(v40);
  }
  Json::Value::Destroy((Json::Value::Self *)json_root);
  return v55;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::setIsInitializedTrue  (binary VA: 0x140c850)
// Original: sociallib::ClientSNSInterface::setIsInitializedTrue
// ----------------------------------------------------------------------------
void * sociallib::ClientSNSInterface::setIsInitializedTrue(int a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  void *result;
  union {
    alignas(4) uint8_t _g4_raw[20];
    uint32_t _m0[4];
    struct { uint8_t _p[16]; char _m; } _s1;
  } _g4_u0;
  uint32_t (&v5)[4] = _g4_u0._m0;
  char &v6 = _g4_u0._s1._m;

  v2 = (uint32_t *)(*(uint8_t **)unk_2119820);
  v3 = (uint32_t *)(&unk_211981C);
  if ( (*(uint8_t **)unk_2119820) == 0 )
    goto LABEL_8;
  do
  {
    while ( a2 <= (int32_t)v2[4] )
    {
      v3 = v2;
      v2 = (uint32_t *)v2[2];
      if ( v2 == nullptr )
        goto LABEL_6;
    }
    v2 = (uint32_t *)v2[3];
  }
  while ( v2 != nullptr );
LABEL_6:
  result = &unk_211981C;
  if ( v3 == (uint32_t *)&unk_211981C || a2 < (int32_t)v3[4] )
  {
LABEL_8:
    v5[3] = a2;
    v6 = 0;
    result = (void *)g4_std::Rb_tree_sociallib_ClientSNSEnum_63e07f::M_insert_unique((int *)v5, (uint32_t *)&sociallib::ClientSNSInterface::s_isSnsInitializedMap, (int)(uintptr_t)(v3), (int *)&v5[3]);
    v3 = (uint32_t *)v5[0];
  }
  *((uint8_t *)v3 + 20) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::isSnsInitialized  (binary VA: 0x140c8e0)
// Original: sociallib::ClientSNSInterface::isSnsInitialized
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::isSnsInitialized(int a1, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  union {
    alignas(4) uint8_t _g4_raw[20];
    uint32_t _m0[4];
    struct { uint8_t _p[16]; char _m; } _s1;
  } _g4_u0;
  uint32_t (&v5)[4] = _g4_u0._m0;
  char &v6 = _g4_u0._s1._m;

  v2 = (uint32_t *)(*(uint8_t **)unk_2119820);
  v3 = (uint32_t *)(&unk_211981C);
  if ( (*(uint8_t **)unk_2119820) == 0 )
    goto LABEL_8;
  do
  {
    while ( a2 <= (int32_t)v2[4] )
    {
      v3 = v2;
      v2 = (uint32_t *)v2[2];
      if ( v2 == nullptr )
        goto LABEL_6;
    }
    v2 = (uint32_t *)v2[3];
  }
  while ( v2 != nullptr );
LABEL_6:
  if ( v3 == (uint32_t *)&unk_211981C || a2 < (int32_t)v3[4] )
  {
LABEL_8:
    v5[3] = a2;
    v6 = 0;
    g4_std::Rb_tree_sociallib_ClientSNSEnum_63e07f::M_insert_unique((int *)v5, (uint32_t *)&sociallib::ClientSNSInterface::s_isSnsInitializedMap, (int)(uintptr_t)(v3), (int *)&v5[3]);
    v3 = (uint32_t *)v5[0];
  }
  return *((uint8_t *)v3 + 20);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::checkIfRequestCanBeMade  (binary VA: 0x140c970)
// Original: sociallib::ClientSNSInterface::checkIfRequestCanBeMade
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::checkIfRequestCanBeMade(int a1, int a2, int a3)
{
  int *v3;
  int result;
  char isDuplicateRequest;
  void *v6;
  void *v7;
  union { int v8; int v9; };
  int v10;
  int v11;
  int v12;
  alignas(16) int v13;
  union { alignas(4) uint8_t v14[5]; uint8_t _g4_pad_v14[8]; };
  alignas(4) uint8_t v15[4];
  alignas(16) int v16;
  int v17;
  alignas(8) int v18;
  alignas(4) uint8_t v19[4];
  alignas(16) int v20;
  alignas(4) uint8_t v21[4];
  alignas(8) char *v22;
  int v23;
  alignas(16) int v24;
  alignas(4) uint8_t v25[4];
  alignas(8) int v26;
  int v27[4];

  if ( !sociallib::ClientSNSInterface::isSnsSupported(a1, a2) )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), " in snsconfig.json as being supported!\n", (int)(uintptr_t)(&v12) + 1);
    v8 = sociallib::SNSRequestState::s_snsNames + 4 * a2;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v14[4]), "ERROR: You didn't mark SNS ", (int)(uintptr_t)(&v12));
    sub_134F3A0((int)(uintptr_t)(v15), (int)(uintptr_t)(&v14[4]), v8);
    sub_134F3A0((int)(uintptr_t)(&v22), (int)(uintptr_t)(v15), (int)(uintptr_t)(&v16));
    g4_std::string::Destroy(v15);
    g4_std::string::Destroy(&v14[4]);
    v3 = &v17;
    g4_std::string::Destroy(&v16);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), v22, (int)(uintptr_t)(&v12) + 2);
LABEL_3:
    sociallib::ClientSNSInterface::addErrorRequestToQueue(a1, a2, a3, (int)(uintptr_t)(v3));
    g4_std::string::Destroy(v3);
    g4_std::string::Destroy(&v22);
    return 0;
  }
  if ( (uint8_t)sociallib::ClientSNSInterface::isSnsInitialized(a1, a2) == 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v20), " was never initialized using initSNS() or initialization failed function!\n", (int)(uintptr_t)(&v13) + 1);
    v9 = sociallib::SNSRequestState::s_snsNames + 4 * a2;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), "ERROR: SNS ", (int)(uintptr_t)(&v13));
    sub_134F3A0((int)(uintptr_t)(v19), (int)(uintptr_t)(&v18), v9);
    sub_134F3A0((int)(uintptr_t)(&v22), (int)(uintptr_t)(v19), (int)(uintptr_t)(&v20));
    g4_std::string::Destroy(v19);
    g4_std::string::Destroy(&v18);
    v3 = (int *)v21;
    g4_std::string::Destroy(&v20);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v21), v22, (int)(uintptr_t)(&v13) + 2);
    goto LABEL_3;
  }
  isDuplicateRequest = sociallib::ClientSNSInterface::isDuplicateRequest(a1, a2, a3);
  result = 1;
  if ( isDuplicateRequest != 0 )
  {
    if ( a3 == 5
      || a3 == 7
      || a3 == 26
      || a3 == 3
      || a3 == 46
      || a3 == 17
      || a3 == 45
      || a3 == 29
      || a3 == 33
      || a3 == 50
      || a3 == 34
      || a3 == 31
      || a3 == 11
      || a3 == 20 )
    {
      return 1;
    }
    else if ( a3 != 28 )
    {
      v11 = sociallib::SNSRequestState::s_snsNames + 4 * a2;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), " for SNS ", (int)(uintptr_t)(&v13) + 3);
      v10 = sociallib::SNSRequestState::s_snsRequestTypeNames + 4 * a3;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v26), "ERROR: Duplicate request ", (int)(uintptr_t)(v14));
      sub_134F3A0((int)(uintptr_t)(v25), (int)(uintptr_t)(&v26), v10);
      sub_134F3A0((int)(uintptr_t)(&v23), (int)(uintptr_t)(v25), (int)(uintptr_t)(&v24));
      sub_134F3A0((int)(uintptr_t)(&v22), (int)(uintptr_t)(&v23), v11);
      v6 = (void *)(v23 - 12);
      if ( (uint32_t *)(v23 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v23 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v6);
      }
      g4_std::string::Destroy(v25);
      g4_std::string::Destroy(&v26);
      v7 = (void *)(v24 - 12);
      if ( (uint32_t *)(v24 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v24 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v7);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v27), v22, (int)(uintptr_t)(&v14[1]));
      sociallib::ClientSNSInterface::addErrorRequestToQueue(a1, a2, a3, (int)(uintptr_t)(v27));
      g4_std::string::Destroy(v27);
      g4_std::string::Destroy(&v22);
      return 0;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::showMainOverlay  (binary VA: 0x140ce70)
// Original: sociallib::ClientSNSInterface::showMainOverlay
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::showMainOverlay(int a1, int a2)
{
  int result;
  unsigned int v3;
  int v4;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 66);
  if ( (uint8_t)result != 0 )
  {
    v3 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, a2, 289, 0, 66, 0, 0);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v3);
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = v3;
    return sub_1901920(v4, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::showSignInOverlay  (binary VA: 0x140cf50)
// Original: sociallib::ClientSNSInterface::showSignInOverlay
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::showSignInOverlay(int a1, int a2)
{
  int result;
  unsigned int v3;
  int v4;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 65);
  if ( (uint8_t)result != 0 )
  {
    v3 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, a2, 285, 0, 65, 0, 0);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v3);
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = v3;
    return sub_1901920(v4, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::showAllLeadearboards  (binary VA: 0x140d030)
// Original: sociallib::ClientSNSInterface::showAllLeadearboards
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::showAllLeadearboards(int a1, int a2)
{
  int result;
  unsigned int v3;
  int v4;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 51);
  if ( (uint8_t)result != 0 )
  {
    v3 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, a2, 261, 0, 51, 0, 0);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v3);
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = v3;
    return sub_1901920(v4, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::resetAchievement  (binary VA: 0x140d110)
// Original: sociallib::ClientSNSInterface::resetAchievement
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::resetAchievement(int a1, int a2, int a3)
{
  int result;
  sociallib::SNSRequestState::Self *v4;
  int v5;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 53);
  if ( (uint8_t)result != 0 )
  {
    v4 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v4, a2, 253, 0, 53, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v4, 1);
    sociallib::SNSRequestState::writeStringParam(v4, a3);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v4));
    v5 = opNew(0xCu);
    if ( v5 != -8 )
      *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(v4);
    return sub_1901920(v5, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::resetAchievements  (binary VA: 0x140d210)
// Original: sociallib::ClientSNSInterface::resetAchievements
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::resetAchievements(int a1, int a2)
{
  int result;
  unsigned int v3;
  int v4;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 52);
  if ( (uint8_t)result != 0 )
  {
    v3 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, a2, 249, 0, 52, 0, 0);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v3);
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = v3;
    return sub_1901920(v4, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::gotAchievement  (binary VA: 0x140d2f0)
// Original: sociallib::ClientSNSInterface::gotAchievement
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::gotAchievement(int a1, int a2, int a3)
{
  int result;
  sociallib::SNSRequestState::Self *v4;
  int v5;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 33);
  if ( (uint8_t)result != 0 )
  {
    v4 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v4, a2, 153, 0, 33, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v4, 1);
    sociallib::SNSRequestState::writeStringParam(v4, a3);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v4));
    v5 = opNew(0xCu);
    if ( v5 != -8 )
      *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(v4);
    return sub_1901920(v5, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::incrementAchievement  (binary VA: 0x140d3f0)
// Original: sociallib::ClientSNSInterface::incrementAchievement
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::incrementAchievement(int a1, int a2, int a3, char a4)
{
  int result;
  sociallib::SNSRequestState::Self *v5;
  int v6;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 50);
  if ( (uint8_t)result != 0 )
  {
    v5 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v5, a2, 245, 0, 50, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v5, 2);
    sociallib::SNSRequestState::writeStringParam(v5, a3);
    sociallib::SNSRequestState::writeIntParam(v5, a4);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v5));
    v6 = opNew(0xCu);
    if ( v6 != -8 )
      *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(v5);
    return sub_1901920(v6, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::showLeadearboardById  (binary VA: 0x140d500)
// Original: sociallib::ClientSNSInterface::showLeadearboardById
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::showLeadearboardById(int a1, int a2, int a3)
{
  int result;
  sociallib::SNSRequestState::Self *v4;
  int v5;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 49);
  if ( (uint8_t)result != 0 )
  {
    v4 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v4, a2, 257, 0, 49, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v4, 1);
    sociallib::SNSRequestState::writeStringParam(v4, a3);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v4));
    v5 = opNew(0xCu);
    if ( v5 != -8 )
      *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(v4);
    return sub_1901920(v5, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::selectLeaderboardChallengeablePlayers  (binary VA: 0x140d600)
// Original: sociallib::ClientSNSInterface::selectLeaderboardChallengeablePlayers
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::selectLeaderboardChallengeablePlayers(int a1, int a2, int a3)
{
  int result;
  sociallib::SNSRequestState::Self *v4;
  int v5;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 35);
  if ( (uint8_t)result != 0 )
  {
    v4 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v4, a2, 161, 0, 35, 2, 0);
    sociallib::SNSRequestState::writeParamListSize(v4, 1);
    sociallib::SNSRequestState::writeStringParam(v4, a3);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v4));
    v5 = opNew(0xCu);
    if ( v5 != -8 )
      *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(v4);
    return sub_1901920(v5, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::issueLeaderboardChallenge  (binary VA: 0x140d700)
// Original: sociallib::ClientSNSInterface::issueLeaderboardChallenge
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::issueLeaderboardChallenge(int a1, int a2, int a3, const std::vector<std::string> *a4, int a5)
{
  int result;
  sociallib::SNSRequestState::Self *v6;
  int v7;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 34);
  if ( (uint8_t)result != 0 )
  {
    v6 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v6, a2, 157, 0, 34, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v6, 3);
    sociallib::SNSRequestState::writeStringParam(v6, a3);
    sociallib::SNSRequestState::writeStringArrayParam(v6, a4);
    sociallib::SNSRequestState::writeStringParam(v6, a5);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v6));
    v7 = opNew(0xCu);
    if ( v7 != -8 )
      *(uint32_t *)(v7 + 8) = (uint32_t)(uintptr_t)(v6);
    return sub_1901920(v7, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::selectAchievementChallengeablePlayers  (binary VA: 0x140d820)
// Original: sociallib::ClientSNSInterface::selectAchievementChallengeablePlayers
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::selectAchievementChallengeablePlayers(int a1, int a2, int a3, const std::vector<std::string> *a4)
{
  int result;
  sociallib::SNSRequestState::Self *v5;
  int v6;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 32);
  if ( (uint8_t)result != 0 )
  {
    v5 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v5, a2, 149, 0, 32, 2, 0);
    sociallib::SNSRequestState::writeParamListSize(v5, 2);
    sociallib::SNSRequestState::writeStringParam(v5, a3);
    sociallib::SNSRequestState::writeStringArrayParam(v5, a4);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v5));
    v6 = opNew(0xCu);
    if ( v6 != -8 )
      *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(v5);
    return sub_1901920(v6, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::issueAchievementChallenge  (binary VA: 0x140d930)
// Original: sociallib::ClientSNSInterface::issueAchievementChallenge
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::issueAchievementChallenge(int a1, int a2, int a3, const std::vector<std::string> *a4, int a5)
{
  int result;
  sociallib::SNSRequestState::Self *v6;
  int v7;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 31);
  if ( (uint8_t)result != 0 )
  {
    v6 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v6, a2, 145, 0, 31, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v6, 3);
    sociallib::SNSRequestState::writeStringParam(v6, a3);
    sociallib::SNSRequestState::writeStringArrayParam(v6, a4);
    sociallib::SNSRequestState::writeStringParam(v6, a5);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v6));
    v7 = opNew(0xCu);
    if ( v7 != -8 )
      *(uint32_t *)(v7 + 8) = (uint32_t)(uintptr_t)(v6);
    return sub_1901920(v7, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::showAchievements  (binary VA: 0x140da50)
// Original: sociallib::ClientSNSInterface::showAchievements
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::showAchievements(int a1, int a2)
{
  int result;
  unsigned int v3;
  int v4;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 48);
  if ( (uint8_t)result != 0 )
  {
    v3 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, a2, 237, 0, 48, 0, 0);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v3);
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = v3;
    return sub_1901920(v4, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::postLeaderboardScore  (binary VA: 0x140db30)
// Original: sociallib::ClientSNSInterface::postLeaderboardScore
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::postLeaderboardScore(int a1, int a2, char a3, int64_t a4, bool a5)
{
  int result;
  sociallib::SNSRequestState::Self *v6;
  int v7;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 37);
  if ( (uint8_t)result != 0 )
  {
    v6 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v6, a2, 169, 0, 37, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v6, 4);
    sociallib::SNSRequestState::writeUnsignedIntParam(v6, a3);
    sociallib::SNSRequestState::writeInt64Param(v6, a4);
    sociallib::SNSRequestState::writeBoolParam(v6, a5);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v6));
    v7 = opNew(0xCu);
    if ( v7 != -8 )
      *(uint32_t *)(v7 + 8) = (uint32_t)(uintptr_t)(v6);
    return sub_1901920(v7, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getLeaderboardRows  (binary VA: 0x140dc60)
// Original: sociallib::ClientSNSInterface::getLeaderboardRows
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getLeaderboardRows(int a1, int a2, char a3, char a4, char a5, char a6)
{
  int result;
  sociallib::SNSRequestState::Self *v7;
  int v8;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 36);
  if ( (uint8_t)result != 0 )
  {
    v7 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v7, a2, 165, 0, 36, 8, 0);
    sociallib::SNSRequestState::writeParamListSize(v7, 4);
    sociallib::SNSRequestState::writeUnsignedIntParam(v7, a3);
    sociallib::SNSRequestState::writeUnsignedIntParam(v7, a4);
    sociallib::SNSRequestState::writeUnsignedIntParam(v7, a5);
    sociallib::SNSRequestState::writeUnsignedIntParam(v7, a6);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v7));
    v8 = opNew(0xCu);
    if ( v8 != -8 )
      *(uint32_t *)(v8 + 8) = (uint32_t)(uintptr_t)(v7);
    return sub_1901920(v8, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getAllAchievements  (binary VA: 0x140dd90)
// Original: sociallib::ClientSNSInterface::getAllAchievements
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getAllAchievements(int a1, int a2, char a3, char a4, bool a5)
{
  int result;
  sociallib::SNSRequestState::Self *v6;
  int v7;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 56);
  if ( (uint8_t)result != 0 )
  {
    v6 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v6, a2, 265, 0, 56, 7, 0);
    sociallib::SNSRequestState::writeParamListSize(v6, 3);
    sociallib::SNSRequestState::writeUnsignedIntParam(v6, a3);
    sociallib::SNSRequestState::writeUnsignedIntParam(v6, a4);
    sociallib::SNSRequestState::writeBoolParam(v6, a5);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v6));
    v7 = opNew(0xCu);
    if ( v7 != -8 )
      *(uint32_t *)(v7 + 8) = (uint32_t)(uintptr_t)(v6);
    return sub_1901920(v7, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getApplicationDetails  (binary VA: 0x140deb0)
// Original: sociallib::ClientSNSInterface::getApplicationDetails
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getApplicationDetails(int a1, int a2)
{
  int result;
  unsigned int v3;
  int v4;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 47);
  if ( (uint8_t)result != 0 )
  {
    v3 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, a2, 185, 0, 47, 3, 0);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v3);
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = v3;
    return sub_1901920(v4, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getValueFromCloud  (binary VA: 0x140df90)
// Original: sociallib::ClientSNSInterface::getValueFromCloud
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getValueFromCloud(int a1, int a2, int a3)
{
  int result;
  sociallib::SNSRequestState::Self *v4;
  int v5;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 59);
  if ( (uint8_t)result != 0 )
  {
    v4 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v4, a2, 273, 0, 59, 1, 0);
    sociallib::SNSRequestState::writeParamListSize(v4, 1);
    sociallib::SNSRequestState::writeStringParam(v4, a3);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v4));
    v5 = opNew(0xCu);
    if ( v5 != -8 )
      *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(v4);
    return sub_1901920(v5, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::saveOnCloud  (binary VA: 0x140e090)
// Original: sociallib::ClientSNSInterface::saveOnCloud
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::saveOnCloud(int a1, int a2, int a3, int a4)
{
  int result;
  sociallib::SNSRequestState::Self *v5;
  int v6;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 58);
  if ( (uint8_t)result != 0 )
  {
    v5 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v5, a2, 269, 0, 58, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v5, 2);
    sociallib::SNSRequestState::writeStringParam(v5, a3);
    sociallib::SNSRequestState::writeStringParam(v5, a4);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v5));
    v6 = opNew(0xCu);
    if ( v6 != -8 )
      *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(v5);
    return sub_1901920(v6, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getNumberOfMatches  (binary VA: 0x140e1a0)
// Original: sociallib::ClientSNSInterface::getNumberOfMatches
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getNumberOfMatches(int a1, int a2)
{
  int result;
  unsigned int v3;
  int v4;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 57);
  if ( (uint8_t)result != 0 )
  {
    v3 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, a2, 209, 0, 57, 1, 0);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v3);
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = v3;
    return sub_1901920(v4, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getUserAchievements  (binary VA: 0x140e280)
// Original: sociallib::ClientSNSInterface::getUserAchievements
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getUserAchievements(int a1, int a2, int a3)
{
  int result;
  sociallib::SNSRequestState::Self *v4;
  int v5;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 54);
  if ( (uint8_t)result != 0 )
  {
    v4 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v4, a2, 205, 0, 54, 7, 0);
    sociallib::SNSRequestState::writeParamListSize(v4, 1);
    sociallib::SNSRequestState::writeStringParam(v4, a3);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v4));
    v5 = opNew(0xCu);
    if ( v5 != -8 )
      *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(v4);
    return sub_1901920(v5, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::deleteScore  (binary VA: 0x140e380)
// Original: sociallib::ClientSNSInterface::deleteScore
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::deleteScore(int a1, int a2)
{
  int result;
  unsigned int v3;
  int v4;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 44);
  if ( (uint8_t)result != 0 )
  {
    v3 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, a2, 201, 0, 44, 0, 0);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v3);
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = v3;
    return sub_1901920(v4, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::updateScore  (binary VA: 0x140e460)
// Original: sociallib::ClientSNSInterface::updateScore
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::updateScore(int a1, int a2, char a3)
{
  int result;
  sociallib::SNSRequestState::Self *v4;
  int v5;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 43);
  if ( (uint8_t)result != 0 )
  {
    v4 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v4, a2, 197, 0, 43, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v4, 1);
    sociallib::SNSRequestState::writeIntParam(v4, a3);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v4));
    v5 = opNew(0xCu);
    if ( v5 != -8 )
      *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(v4);
    return sub_1901920(v5, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getAppScores  (binary VA: 0x140e560)
// Original: sociallib::ClientSNSInterface::getAppScores
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getAppScores(int a1, int a2, int a3)
{
  int result;
  sociallib::SNSRequestState::Self *v4;
  int v5;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 42);
  if ( (uint8_t)result != 0 )
  {
    v4 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v4, a2, 193, 0, 42, 8, 0);
    sociallib::SNSRequestState::writeParamListSize(v4, 1);
    sociallib::SNSRequestState::writeStringParam(v4, a3);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v4));
    v5 = opNew(0xCu);
    if ( v5 != -8 )
      *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(v4);
    return sub_1901920(v5, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getUserScore  (binary VA: 0x140e660)
// Original: sociallib::ClientSNSInterface::getUserScore
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getUserScore(int a1, int a2, int a3)
{
  int result;
  sociallib::SNSRequestState::Self *v4;
  int v5;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 41);
  if ( (uint8_t)result != 0 )
  {
    v4 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v4, a2, 189, 0, 41, 8, 0);
    sociallib::SNSRequestState::writeParamListSize(v4, 1);
    sociallib::SNSRequestState::writeStringParam(v4, a3);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v4));
    v5 = opNew(0xCu);
    if ( v5 != -8 )
      *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(v4);
    return sub_1901920(v5, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getLeaderboardsTypes  (binary VA: 0x140e760)
// Original: sociallib::ClientSNSInterface::getLeaderboardsTypes
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getLeaderboardsTypes(int a1, int a2)
{
  int result;
  unsigned int v3;
  int v4;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 40);
  if ( (uint8_t)result != 0 )
  {
    v3 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, a2, 181, 0, 40, 9, 0);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v3);
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = v3;
    return sub_1901920(v4, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getUserLeaderboardScore  (binary VA: 0x140e840)
// Original: sociallib::ClientSNSInterface::getUserLeaderboardScore
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getUserLeaderboardScore(int a1, int a2)
{
  int result;
  unsigned int v3;
  int v4;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 39);
  if ( (uint8_t)result != 0 )
  {
    v3 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, a2, 177, 0, 39, 11, 0);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v3);
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = v3;
    return sub_1901920(v4, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getUserLeaderboardRank  (binary VA: 0x140e920)
// Original: sociallib::ClientSNSInterface::getUserLeaderboardRank
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getUserLeaderboardRank(int a1, int a2)
{
  int result;
  unsigned int v3;
  int v4;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 38);
  if ( (uint8_t)result != 0 )
  {
    v3 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, a2, 173, 0, 38, 11, 0);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v3);
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = v3;
    return sub_1901920(v4, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::postLeaderboardScore  (binary VA: 0x140ea00)
// Original: sociallib::ClientSNSInterface::postLeaderboardScore
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::postLeaderboardScore(int a1, int a2, int a3, char a4, bool a5, char a6)
{
  int result;
  sociallib::SNSRequestState::Self *v7;
  int v8;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 37);
  if ( (uint8_t)result != 0 )
  {
    v7 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v7, a2, 169, 0, 37, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v7, 4);
    sociallib::SNSRequestState::writeStringParam(v7, a3);
    sociallib::SNSRequestState::writeIntParam(v7, a4);
    sociallib::SNSRequestState::writeBoolParam(v7, a5);
    sociallib::SNSRequestState::writeIntParam(v7, a6);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v7));
    v8 = opNew(0xCu);
    if ( v8 != -8 )
      *(uint32_t *)(v8 + 8) = (uint32_t)(uintptr_t)(v7);
    return sub_1901920(v8, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::gotAchievement  (binary VA: 0x140eb30)
// Original: sociallib::ClientSNSInterface::gotAchievement
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::gotAchievement(int a1, int a2, char a3)
{
  int result;
  sociallib::SNSRequestState::Self *v4;
  int v5;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 33);
  if ( (uint8_t)result != 0 )
  {
    v4 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v4, a2, 153, 0, 33, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v4, 1);
    sociallib::SNSRequestState::writeIntParam(v4, a3);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v4));
    v5 = opNew(0xCu);
    if ( v5 != -8 )
      *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(v4);
    return sub_1901920(v5, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::sendMessageTo  (binary VA: 0x140ec30)
// Original: sociallib::ClientSNSInterface::sendMessageTo
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::sendMessageTo(sociallib::ClientSNSInterface::Self *a1, int a2, int a3, const std::vector<std::string> *a4, int a5, char a6, char a7)
{
  int result;
  sociallib::SNSRequestState::Self *v8;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade((int)(uintptr_t)(a1), a2, 29);
  if ( (uint8_t)result != 0 )
  {
    v8 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v8, a2, 141, 0, 29, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v8, 5);
    sociallib::SNSRequestState::writeStringParam(v8, a3);
    sociallib::SNSRequestState::writeStringArrayParam(v8, a4);
    sociallib::SNSRequestState::writeStringParam(v8, a5);
    sociallib::SNSRequestState::writeBoolParam(v8, a6);
    sociallib::SNSRequestState::writeIntParam(v8, a7);
    *((uint32_t *)v8 + 52) = 1;
    return sociallib::ClientSNSInterface::insertRequest(a1, v8);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::uploadPhoto  (binary VA: 0x140ed70)
// Original: sociallib::ClientSNSInterface::uploadPhoto
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::uploadPhoto(int a1, int a2, int a3, int a4)
{
  int result;
  sociallib::SNSRequestState::Self *v5;
  int v6;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 55);
  if ( (uint8_t)result != 0 )
  {
    v5 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v5, a2, 113, 0, 55, 1, 0);
    sociallib::SNSRequestState::writeParamListSize(v5, 2);
    sociallib::SNSRequestState::writeStringParam(v5, a3);
    sociallib::SNSRequestState::writeStringParam(v5, a4);
    *((uint32_t *)v5 + 52) = 1;
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v5));
    v6 = opNew(0xCu);
    if ( v6 != -8 )
      *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(v5);
    return sub_1901920(v6, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::sendLostPassword  (binary VA: 0x140ee80)
// Original: sociallib::ClientSNSInterface::sendLostPassword
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::sendLostPassword(int a1, int a2)
{
  int result;
  unsigned int v3;
  int v4;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 22);
  if ( (uint8_t)result != 0 )
  {
    v3 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, a2, 137, 0, 22, 0, 0);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v3);
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = v3;
    return sub_1901920(v4, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::logout  (binary VA: 0x140ef60)
// Original: sociallib::ClientSNSInterface::logout
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::logout(sociallib::ClientSNSInterface::Self *a1, int a2)
{
  int result;
  sociallib::SNSRequestState::Self *v3;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade((int)(uintptr_t)(a1), a2, 19);
  if ( (uint8_t)result != 0 )
  {
    v3 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, a2, 133, 0, 19, 0, 0);
    *((uint32_t *)v3 + 52) = 2;
    return sociallib::ClientSNSInterface::insertRequest(a1, v3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::login  (binary VA: 0x140f010)
// Original: sociallib::ClientSNSInterface::login
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::login(sociallib::ClientSNSInterface::Self *a1, int a2)
{
  int result;
  sociallib::SNSRequestState::Self *v3;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade((int)(uintptr_t)(a1), a2, 18);
  if ( (uint8_t)result != 0 )
  {
    v3 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, a2, 129, 0, 18, 0, 0);
    *((uint32_t *)v3 + 52) = 2;
    return sociallib::ClientSNSInterface::insertRequest(a1, v3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::sendGameRequestToFriends  (binary VA: 0x140f0c0)
// Original: sociallib::ClientSNSInterface::sendGameRequestToFriends
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::sendGameRequestToFriends(sociallib::ClientSNSInterface::Self *a1, int a2, const std::vector<std::string> *a3, int a4, const std::vector<std::string> *a5, int a6)
{
  int result;
  sociallib::SNSRequestState::Self *v7;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade((int)(uintptr_t)(a1), a2, 45);
  if ( (uint8_t)result != 0 )
  {
    v7 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v7, a2, 125, 0, 45, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v7, 4);
    sociallib::SNSRequestState::writeStringArrayParam(v7, a3);
    sociallib::SNSRequestState::writeStringParam(v7, a4);
    sociallib::SNSRequestState::writeStringParam(v7, a6);
    sociallib::SNSRequestState::writeStringArrayParam(v7, a5);
    *((uint32_t *)v7 + 52) = 1;
    return sociallib::ClientSNSInterface::insertRequest(a1, v7);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::sendGameRequestToFriends  (binary VA: 0x140f1c0)
// Original: sociallib::ClientSNSInterface::sendGameRequestToFriends
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::sendGameRequestToFriends(sociallib::ClientSNSInterface::Self *a1, int a2, const std::vector<std::string> *a3, int a4, int a5)
{
  int result;
  sociallib::SNSRequestState::Self *v6;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade((int)(uintptr_t)(a1), a2, 45);
  if ( (uint8_t)result != 0 )
  {
    v6 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v6, a2, 125, 0, 45, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v6, 3);
    sociallib::SNSRequestState::writeStringArrayParam(v6, a3);
    sociallib::SNSRequestState::writeStringParam(v6, a4);
    sociallib::SNSRequestState::writeStringParam(v6, a5);
    *((uint32_t *)v6 + 52) = 1;
    return sociallib::ClientSNSInterface::insertRequest(a1, v6);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::addFriend  (binary VA: 0x140f2b0)
// Original: sociallib::ClientSNSInterface::addFriend
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::addFriend(int a1, int a2, int a3)
{
  int result;
  sociallib::SNSRequestState::Self *v4;
  int v5;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 13);
  if ( (uint8_t)result != 0 )
  {
    v4 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v4, a2, 37, 0, 13, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v4, 1);
    sociallib::SNSRequestState::writeStringParam(v4, a3);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v4));
    v5 = opNew(0xCu);
    if ( v5 != -8 )
      *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(v4);
    return sub_1901920(v5, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::UploadVideoFile  (binary VA: 0x140f3b0)
// Original: sociallib::ClientSNSInterface::UploadVideoFile
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::UploadVideoFile(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int result;
  sociallib::SNSRequestState::Self *v8;
  int v9;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 63);
  if ( (uint8_t)result != 0 )
  {
    v8 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v8, a2, 117, 0, 63, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v8, 5);
    sociallib::SNSRequestState::writeStringParam(v8, a3);
    sociallib::SNSRequestState::writeStringParam(v8, a4);
    sociallib::SNSRequestState::writeStringParam(v8, a5);
    sociallib::SNSRequestState::writeStringParam(v8, a6);
    sociallib::SNSRequestState::writeStringParam(v8, a7);
    v9 = opNew(0xCu);
    if ( v9 != -8 )
      *(uint32_t *)(v9 + 8) = (uint32_t)(uintptr_t)(v8);
    return sub_1901920(v9, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::postOpenGraphAction  (binary VA: 0x140f4e0)
// Original: sociallib::ClientSNSInterface::postOpenGraphAction
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::postOpenGraphAction(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int result;
  sociallib::SNSRequestState::Self *v7;
  int v8;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 28);
  if ( (uint8_t)result != 0 )
  {
    v7 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v7, a2, 121, 0, 28, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v7, 4);
    sociallib::SNSRequestState::writeStringParam(v7, a3);
    sociallib::SNSRequestState::writeStringParam(v7, a4);
    sociallib::SNSRequestState::writeStringParam(v7, a5);
    sociallib::SNSRequestState::writeStringParam(v7, a6);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v7));
    v8 = opNew(0xCu);
    if ( v8 != -8 )
      *(uint32_t *)(v8 + 8) = (uint32_t)(uintptr_t)(v7);
    return sub_1901920(v8, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::postMessageToFriendsWallWithoutDialog  (binary VA: 0x140f610)
// Original: sociallib::ClientSNSInterface::postMessageToFriendsWallWithoutDialog
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::postMessageToFriendsWallWithoutDialog(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  int result;
  sociallib::SNSRequestState::Self *v9;
  int v10;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 27);
  if ( (uint8_t)result != 0 )
  {
    v9 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v9, a2, 109, 0, 27, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v9, 6);
    sociallib::SNSRequestState::writeStringParam(v9, a3);
    sociallib::SNSRequestState::writeStringParam(v9, a4);
    sociallib::SNSRequestState::writeStringParam(v9, a5);
    sociallib::SNSRequestState::writeStringParam(v9, a6);
    sociallib::SNSRequestState::writeStringParam(v9, a7);
    sociallib::SNSRequestState::writeStringParam(v9, a8);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v9));
    v10 = opNew(0xCu);
    if ( v10 != -8 )
      *(uint32_t *)(v10 + 8) = (uint32_t)(uintptr_t)(v9);
    return sub_1901920(v10, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::postMessageToFriendsWall  (binary VA: 0x140f760)
// Original: sociallib::ClientSNSInterface::postMessageToFriendsWall
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::postMessageToFriendsWall(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int result;
  sociallib::SNSRequestState::Self *v10;
  int v11;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 26);
  if ( (uint8_t)result != 0 )
  {
    v10 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v10, a2, 105, 0, 26, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v10, 7);
    sociallib::SNSRequestState::writeStringParam(v10, a3);
    sociallib::SNSRequestState::writeStringParam(v10, a4);
    sociallib::SNSRequestState::writeStringParam(v10, a5);
    sociallib::SNSRequestState::writeStringParam(v10, a6);
    sociallib::SNSRequestState::writeStringParam(v10, a7);
    sociallib::SNSRequestState::writeStringParam(v10, a8);
    sociallib::SNSRequestState::writeStringParam(v10, a9);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v10));
    v11 = opNew(0xCu);
    if ( v11 != -8 )
      *(uint32_t *)(v11 + 8) = (uint32_t)(uintptr_t)(v10);
    return sub_1901920(v11, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::postPhotoToWallWithoutDialog  (binary VA: 0x140f8c0)
// Original: sociallib::ClientSNSInterface::postPhotoToWallWithoutDialog
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::postPhotoToWallWithoutDialog(void *a1_raw, int a2, const void *a3, const void *a4)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  sociallib::SNSRequestState::Self *v5;
  int v6;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade((int)(uintptr_t)(a1), a2, 25);
  if ( (uint8_t)result != 0 )
  {
    v5 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v5, a2, 101, 0, 25, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v5, 1);
    sociallib::SNSRequestState::writeStringParam(v5, a4);
    g4_std::string::assign_str((char *)v5 + 60, a3);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v5));
    v6 = opNew(0xCu);
    if ( v6 != -8 )
      *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(v5);
    return sub_1901920(v6, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::postMessageToWallWithoutDialog  (binary VA: 0x140f9d0)
// Original: sociallib::ClientSNSInterface::postMessageToWallWithoutDialog
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::postMessageToWallWithoutDialog(int a1, int *a2)
{
  int result;
  sociallib::SNSRequestState::Self *v3;
  int v4;
  int v5;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, *a2, 24);
  if ( (uint8_t)result != 0 )
  {
    v5 = *a2;
    v3 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, v5, 97, 0, 24, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v3, 8);
    sociallib::SNSRequestState::writeStringParam(v3, a2 + 1);
    sociallib::SNSRequestState::writeStringParam(v3, a2 + 2);
    sociallib::SNSRequestState::writeStringParam(v3, a2 + 3);
    sociallib::SNSRequestState::writeStringParam(v3, a2 + 4);
    sociallib::SNSRequestState::writeStringParam(v3, a2 + 5);
    sociallib::SNSRequestState::writeStringParam(v3, a2 + 6);
    sociallib::SNSRequestState::writeStringParam(v3, a2 + 7);
    sociallib::SNSRequestState::writeStringParam(v3, a2 + 8);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v3));
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(v3);
    return sub_1901920(v4, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::postMessageToWallWithoutDialog  (binary VA: 0x140fb40)
// Original: sociallib::ClientSNSInterface::postMessageToWallWithoutDialog
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::postMessageToWallWithoutDialog(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int result;
  sociallib::SNSRequestState::Self *v10;
  int v11;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 24);
  if ( (uint8_t)result != 0 )
  {
    v10 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v10, a2, 97, 0, 24, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v10, 7);
    sociallib::SNSRequestState::writeStringParam(v10, a3);
    sociallib::SNSRequestState::writeStringParam(v10, a4);
    sociallib::SNSRequestState::writeStringParam(v10, a5);
    sociallib::SNSRequestState::writeStringParam(v10, a6);
    sociallib::SNSRequestState::writeStringParam(v10, a7);
    sociallib::SNSRequestState::writeStringParam(v10, a8);
    sociallib::SNSRequestState::writeStringParam(v10, a9);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v10));
    v11 = opNew(0xCu);
    if ( v11 != -8 )
      *(uint32_t *)(v11 + 8) = (uint32_t)(uintptr_t)(v10);
    return sub_1901920(v11, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::postMessageToWall  (binary VA: 0x140fca0)
// Original: sociallib::ClientSNSInterface::postMessageToWall
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::postMessageToWall(int a1, int *a2)
{
  int result;
  sociallib::SNSRequestState::Self *v3;
  int v4;
  int v5;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, *a2, 17);
  if ( (uint8_t)result != 0 )
  {
    v5 = *a2;
    v3 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, v5, 93, 0, 17, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v3, 8);
    sociallib::SNSRequestState::writeStringParam(v3, a2 + 1);
    sociallib::SNSRequestState::writeStringParam(v3, a2 + 2);
    sociallib::SNSRequestState::writeStringParam(v3, a2 + 3);
    sociallib::SNSRequestState::writeStringParam(v3, a2 + 4);
    sociallib::SNSRequestState::writeStringParam(v3, a2 + 5);
    sociallib::SNSRequestState::writeStringParam(v3, a2 + 6);
    sociallib::SNSRequestState::writeStringParam(v3, a2 + 7);
    sociallib::SNSRequestState::writeStringParam(v3, a2 + 8);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v3));
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = (uint32_t)(uintptr_t)(v3);
    return sub_1901920(v4, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::postMessageToFriendsWall  (binary VA: 0x140fe10)
// Original: sociallib::ClientSNSInterface::postMessageToFriendsWall
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::postMessageToFriendsWall(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  sociallib::SNSRequestState::Self *v8;
  int v9;
  union { alignas(8) int v10; uint8_t _g4_pad_v10[5]; };

  if ( (uint8_t)sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, 13, 26) != 0 )
  {
    v8 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v8, 13, 105, 0, 26, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v8, 6);
    sociallib::SNSRequestState::writeStringParam(v8, a2);
    sociallib::SNSRequestState::writeStringParam(v8, a3);
    sociallib::SNSRequestState::writeStringParam(v8, a4);
    sociallib::SNSRequestState::writeStringParam(v8, a5);
    sociallib::SNSRequestState::writeStringParam(v8, a6);
    sociallib::SNSRequestState::writeStringParam(v8, a7);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v8));
    v9 = opNew(0xCu);
    if ( v9 != -8 )
      *(uint32_t *)(v9 + 8) = (uint32_t)(uintptr_t)(v8);
    return sub_1901920(v9, a1 + 28);
  }
  else
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v10) + 1, "Use this function (with this signature) only for Game API\n", (int)(uintptr_t)(&v10));
    sociallib::ClientSNSInterface::addErrorRequestToQueue(a1, 13, 17, (int)(uintptr_t)(&v10) + 1);
    return ((g4_std::string::Destroy((char *)&v10 + 1)), (int)0);
  }
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::postMessageToWall  (binary VA: 0x140ff90)
// Original: sociallib::ClientSNSInterface::postMessageToWall
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::postMessageToWall(int a1, int a2, int a3, int a4, int a5)
{
  sociallib::SNSRequestState::Self *v6;
  int v7;
  union { alignas(8) int v8; uint8_t _g4_pad_v8[5]; };

  if ( (uint8_t)sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, 13, 17) != 0 )
  {
    v6 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v6, 13, 93, 0, 17, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v6, 4);
    sociallib::SNSRequestState::writeStringParam(v6, a2);
    sociallib::SNSRequestState::writeStringParam(v6, a3);
    sociallib::SNSRequestState::writeStringParam(v6, a4);
    sociallib::SNSRequestState::writeStringParam(v6, a5);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v6));
    v7 = opNew(0xCu);
    if ( v7 != -8 )
      *(uint32_t *)(v7 + 8) = (uint32_t)(uintptr_t)(v6);
    return sub_1901920(v7, a1 + 28);
  }
  else
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8) + 1, "Use this function (with this signature) only for Game API\n", (int)(uintptr_t)(&v8));
    sociallib::ClientSNSInterface::addErrorRequestToQueue(a1, 13, 17, (int)(uintptr_t)(&v8) + 1);
    return ((g4_std::string::Destroy((char *)&v8 + 1)), (int)0);
  }
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::postReviewApplication  (binary VA: 0x14100f0)
// Original: sociallib::ClientSNSInterface::postReviewApplication
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::postReviewApplication(int a1, int a2, char a3, int a4)
{
  int result;
  sociallib::SNSRequestState::Self *v5;
  int v6;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 30);
  if ( (uint8_t)result != 0 )
  {
    v5 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v5, a2, 89, 0, 30, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v5, 2);
    sociallib::SNSRequestState::writeIntParam(v5, a3);
    sociallib::SNSRequestState::writeStringParam(v5, a4);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v5));
    v6 = opNew(0xCu);
    if ( v6 != -8 )
      *(uint32_t *)(v6 + 8) = (uint32_t)(uintptr_t)(v5);
    return sub_1901920(v6, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getUserLikes  (binary VA: 0x1410200)
// Original: sociallib::ClientSNSInterface::getUserLikes
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getUserLikes(int a1, int a2, uint32_t *a3)
{
  int result;
  sociallib::SNSRequestState::Self *v4;
  int v5;
  int v6[4];

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 16);
  if ( (uint8_t)result != 0 )
  {
    v4 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v4, a2, 85, 0, 16, 10, 0);
    sociallib::SNSRequestState::writeParamListSize(v4, 1);
    if ( *(uint32_t *)(*a3 - 12) != 0 )
    {
      sociallib::SNSRequestState::writeStringParam(v4, a3);
    }
    else
    {
      g4_std::string::construct_from_cstr((int)(uintptr_t)(v6) + 1, "me", (int)(uintptr_t)(v6));
      sociallib::SNSRequestState::writeStringParam(v4, (char *)v6 + 1);
      g4_std::string::Destroy((char *)v6 + 1);
    }
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v4));
    v5 = opNew(0xCu);
    if ( v5 != -8 )
      *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(v4);
    return sub_1901920(v5, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::likeApplicationObject  (binary VA: 0x1410340)
// Original: sociallib::ClientSNSInterface::likeApplicationObject
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::likeApplicationObject(int a1, int a2, int a3)
{
  int result;
  sociallib::SNSRequestState::Self *v4;
  int v5;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 15);
  if ( (uint8_t)result != 0 )
  {
    v4 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v4, a2, 81, 0, 15, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v4, 1);
    sociallib::SNSRequestState::writeStringParam(v4, a3);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v4));
    v5 = opNew(0xCu);
    if ( v5 != -8 )
      *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(v4);
    return sub_1901920(v5, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::likeApplication  (binary VA: 0x1410440)
// Original: sociallib::ClientSNSInterface::likeApplication
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::likeApplication(int a1, int a2)
{
  int result;
  unsigned int v3;
  int v4;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 14);
  if ( (uint8_t)result != 0 )
  {
    v3 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, a2, 77, 0, 14, 0, 0);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v3);
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = v3;
    return sub_1901920(v4, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getFriendsData  (binary VA: 0x1410520)
// Original: sociallib::ClientSNSInterface::getFriendsData
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getFriendsData(int a1, int a2, int a3, int a4, int a5, char a6)
{
  int result;
  unsigned int v7;
  int v8;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 5);
  if ( (uint8_t)result != 0 )
  {
    v7 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v7, a2, 25, 0, 5, 3, 0);
    sociallib::SNSRequestState::writeParamListSize((sociallib::SNSRequestState::Self *)v7, 3);
    sociallib::SNSRequestState::writeIntParam((sociallib::SNSRequestState::Self *)v7, a3);
    sociallib::SNSRequestState::writeIntParam((sociallib::SNSRequestState::Self *)v7, a4);
    sociallib::SNSRequestState::writeIntParam((sociallib::SNSRequestState::Self *)v7, a5);
    *(uint8_t *)(v7 + 56) = a6;
    *(uint32_t *)(v7 + 200) = a3;
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v7);
    v8 = opNew(0xCu);
    if ( v8 != -8 )
      *(uint32_t *)(v8 + 8) = v7;
    return sub_1901920(v8, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getAppId  (binary VA: 0x1410650)
// Original: sociallib::ClientSNSInterface::getAppId
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getAppId(int a1, int a2)
{
  int result;
  unsigned int v3;
  int v4;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 12);
  if ( (uint8_t)result != 0 )
  {
    v3 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, a2, 73, 0, 12, 1, 0);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v3);
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = v3;
    return sub_1901920(v4, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getUserAvatar  (binary VA: 0x1410730)
// Original: sociallib::ClientSNSInterface::getUserAvatar
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getUserAvatar(int a1, int a2, int a3)
{
  int result;
  sociallib::SNSRequestState::Self *v4;
  int v5;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 11);
  if ( (uint8_t)result != 0 )
  {
    v4 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v4, a2, 69, 0, 11, 5, 0);
    sociallib::SNSRequestState::writeParamListSize(v4, 1);
    sociallib::SNSRequestState::writeStringParam(v4, a3);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v4));
    v5 = opNew(0xCu);
    if ( v5 != -8 )
      *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(v4);
    return sub_1901920(v5, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getAvatar  (binary VA: 0x1410830)
// Original: sociallib::ClientSNSInterface::getAvatar
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getAvatar(int a1, int a2, int a3)
{
  int result;
  unsigned int v4;
  int v5;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 10);
  if ( (uint8_t)result != 0 )
  {
    v4 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v4, a2, 65, 0, 10, 5, 0);
    *(uint32_t *)(v4 + 200) = a3;
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v4);
    v5 = opNew(0xCu);
    if ( v5 != -8 )
      *(uint32_t *)(v5 + 8) = v4;
    return sub_1901920(v5, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getCountry  (binary VA: 0x1410910)
// Original: sociallib::ClientSNSInterface::getCountry
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getCountry(int a1, int a2, int a3, int a4, bool a5)
{
  int result;
  sociallib::SNSRequestState::Self *v6;
  int v7;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 46);
  if ( (uint8_t)result != 0 )
  {
    v6 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v6, a2, 61, 0, 46, 1, 0);
    sociallib::SNSRequestState::writeParamListSize(v6, 3);
    sociallib::SNSRequestState::writeStringParam(v6, a3);
    sociallib::SNSRequestState::writeStringParam(v6, a4);
    sociallib::SNSRequestState::writeBoolParam(v6, a5);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v6));
    v7 = opNew(0xCu);
    if ( v7 != -8 )
      *(uint32_t *)(v7 + 8) = (uint32_t)(uintptr_t)(v6);
    return sub_1901920(v7, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getName  (binary VA: 0x1410a30)
// Original: sociallib::ClientSNSInterface::getName
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getName(int a1, int a2)
{
  int result;
  unsigned int v3;
  int v4;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 9);
  if ( (uint8_t)result != 0 )
  {
    v3 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, a2, 57, 0, 9, 1, 0);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v3);
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = v3;
    return sub_1901920(v4, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getUserNames  (binary VA: 0x1410b10)
// Original: sociallib::ClientSNSInterface::getUserNames
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getUserNames(int a1, int a2, const std::vector<std::string> *a3)
{
  int result;
  sociallib::SNSRequestState::Self *v4;
  int v5;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 8);
  if ( (uint8_t)result != 0 )
  {
    v4 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v4, a2, 53, 0, 8, 6, 0);
    sociallib::SNSRequestState::writeParamListSize(v4, 1);
    sociallib::SNSRequestState::writeStringArrayParam(v4, a3);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v4));
    v5 = opNew(0xCu);
    if ( v5 != -8 )
      *(uint32_t *)(v5 + 8) = (uint32_t)(uintptr_t)(v4);
    return sub_1901920(v5, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getUserData  (binary VA: 0x1410c10)
// Original: sociallib::ClientSNSInterface::getUserData
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getUserData(int a1, int a2, const std::vector<std::string> *a3, char a4)
{
  int result;
  unsigned int v5;
  int v6;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 7);
  if ( (uint8_t)result != 0 )
  {
    v5 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v5, a2, 49, 0, 7, 3, 0);
    sociallib::SNSRequestState::writeParamListSize((sociallib::SNSRequestState::Self *)v5, 1);
    sociallib::SNSRequestState::writeStringArrayParam((sociallib::SNSRequestState::Self *)v5, a3);
    *(uint8_t *)(v5 + 56) = a4;
    if ( (unsigned int)(*((uint32_t *)a3 + 1) - *(uint32_t *)a3) > 0x193 )
    {
      *(uint32_t *)(v5 + 4) = 4;
      *(uint32_t *)(v5 + 12) = 1;
      g4_std_compat::string_assign(
        v5 + 60,
        "ClientSNSInterface ERROR: Because getUserData returns raw image data it is currently capped to 100 requests at a"
        " time, consider splitting the number of friends data you load at a time into smaller sizes! If you only want Use"
        "rnames then use getUserNames instead which isn't capped.",
        0x118u);
    }
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v5);
    v6 = opNew(0xCu);
    if ( v6 != -8 )
      *(uint32_t *)(v6 + 8) = v5;
    return sub_1901920(v6, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::requestPermissions  (binary VA: 0x1410d60)
// Original: sociallib::ClientSNSInterface::requestPermissions
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::requestPermissions(int a1, int a2, int a3)
{
  int result;
  int v4;
  unsigned int v5;
  union {
    alignas(16) uint8_t _g4_raw[27];
    struct { uint8_t _p[11]; uint8_t _m[16]; } _s0;
  } _g4_u0;
  uint8_t (&v6)[16] = _g4_u0._s0._m;

  if ( (unsigned int)(a3 + 1) <= 1 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v6) + 1, "No Permission Required", (int)(uintptr_t)(v6));
    sociallib::ClientSNSInterface::addErrorRequestToQueue(a1, a2, 21, (int)(uintptr_t)(v6) + 1);
    return ((g4_std::string::Destroy((char *)v6 + 1)), (int)0);
  }
  else
  {
    result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 21);
    if ( (uint8_t)result != 0 )
    {
      v5 = opNew(0xD4u);
      sociallib::SNSRequestState::Construct(v5, a2, 45, 0, 21, 0, 0);
      *(uint32_t *)(v5 + 124) = a3;
      sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v5);
      v4 = opNew(0xCu);
      if ( v4 != -8 )
        *(uint32_t *)(v4 + 8) = v5;
      return sub_1901920(v4, a1 + 28);
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::hasPermission  (binary VA: 0x1410e90)
// Original: sociallib::ClientSNSInterface::hasPermission
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::hasPermission(int a1, int a2, int a3)
{
  int result;
  unsigned int v4;
  int v5;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 20);
  if ( (uint8_t)result != 0 )
  {
    v4 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v4, a2, 41, 0, 20, 4, 0);
    *(uint32_t *)(v4 + 124) = a3;
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v4);
    v5 = opNew(0xCu);
    if ( v5 != -8 )
      *(uint32_t *)(v5 + 8) = v4;
    return sub_1901920(v5, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getBilateralFriendsData  (binary VA: 0x1410f70)
// Original: sociallib::ClientSNSInterface::getBilateralFriendsData
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getBilateralFriendsData(int a1, int a2, char a3, char a4, char a5, char a6)
{
  int result;
  unsigned int v7;
  int v8;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 61);
  if ( (uint8_t)result != 0 )
  {
    v7 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v7, a2, 33, 0, 61, 3, 0);
    sociallib::SNSRequestState::writeParamListSize((sociallib::SNSRequestState::Self *)v7, 3);
    sociallib::SNSRequestState::writeIntParam((sociallib::SNSRequestState::Self *)v7, a3);
    sociallib::SNSRequestState::writeIntParam((sociallib::SNSRequestState::Self *)v7, a4);
    sociallib::SNSRequestState::writeIntParam((sociallib::SNSRequestState::Self *)v7, a5);
    *(uint32_t *)(v7 + 200) = 2;
    *(uint8_t *)(v7 + 56) = a6;
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v7);
    v8 = opNew(0xCu);
    if ( v8 != -8 )
      *(uint32_t *)(v8 + 8) = v7;
    return sub_1901920(v8, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getBilateralFriends  (binary VA: 0x14110a0)
// Original: sociallib::ClientSNSInterface::getBilateralFriends
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getBilateralFriends(int a1, int a2, char a3, char a4, char a5)
{
  int result;
  unsigned int v6;
  int v7;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 62);
  if ( (uint8_t)result != 0 )
  {
    v6 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v6, a2, 29, 0, 62, 2, 0);
    sociallib::SNSRequestState::writeParamListSize((sociallib::SNSRequestState::Self *)v6, 3);
    sociallib::SNSRequestState::writeIntParam((sociallib::SNSRequestState::Self *)v6, a3);
    sociallib::SNSRequestState::writeIntParam((sociallib::SNSRequestState::Self *)v6, a4);
    sociallib::SNSRequestState::writeIntParam((sociallib::SNSRequestState::Self *)v6, a5);
    *(uint8_t *)(v6 + 56) = 0;
    *(uint32_t *)(v6 + 200) = 2;
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v6);
    v7 = opNew(0xCu);
    if ( v7 != -8 )
      *(uint32_t *)(v7 + 8) = v6;
    return sub_1901920(v7, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getFriends  (binary VA: 0x14111c0)
// Original: sociallib::ClientSNSInterface::getFriends
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getFriends(int a1, int a2, int a3, const std::vector<std::string> *a4)
{
  int result;
  unsigned int v5;
  int v6;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 3);
  if ( (uint8_t)result != 0 )
  {
    v5 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v5, a2, 21, 0, 3, 2, 0);
    sociallib::SNSRequestState::writeParamListSize((sociallib::SNSRequestState::Self *)v5, 2);
    sociallib::SNSRequestState::writeIntParam((sociallib::SNSRequestState::Self *)v5, a3);
    sociallib::SNSRequestState::writeStringArrayParam((sociallib::SNSRequestState::Self *)v5, a4);
    *(uint8_t *)(v5 + 56) = 0;
    *(uint32_t *)(v5 + 200) = a3;
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v5);
    v6 = opNew(0xCu);
    if ( v6 != -8 )
      *(uint32_t *)(v6 + 8) = v5;
    return sub_1901920(v6, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getUserLocale  (binary VA: 0x14112d0)
// Original: sociallib::ClientSNSInterface::getUserLocale
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getUserLocale(int a1, int a2)
{
  int result;
  unsigned int v3;
  int v4;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 64);
  if ( (uint8_t)result != 0 )
  {
    v3 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, a2, 17, 0, 64, 1, 0);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v3);
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = v3;
    return sub_1901920(v4, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getUid  (binary VA: 0x14113b0)
// Original: sociallib::ClientSNSInterface::getUid
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::getUid(int a1, int a2)
{
  int result;
  unsigned int v3;
  int v4;

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 2);
  if ( (uint8_t)result != 0 )
  {
    v3 = opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v3, a2, 13, 0, 2, 1, 0);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v3);
    v4 = opNew(0xCu);
    if ( v4 != -8 )
      *(uint32_t *)(v4 + 8) = v3;
    return sub_1901920(v4, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::updateAllSNSWrappers  (binary VA: 0x1411490)
// Original: sociallib::ClientSNSInterface::updateAllSNSWrappers
// ----------------------------------------------------------------------------
char sociallib::ClientSNSInterface::updateAllSNSWrappers(sociallib::ClientSNSInterface::Self *self)
{
  sociallib::GLWTManager::Self *v1;
  int v2;
  char result;
  char *v4;
  char *v5;
  char *v9;
  uint32_t v10[2];

  v1 = (sociallib::GLWTManager::Self *)sociallib::CSingleton<sociallib::GLWTManager::Self>::m_instance;
  if ( sociallib::CSingleton<sociallib::GLWTManager::Self>::m_instance == 0 )
  {
    v1 = (sociallib::GLWTManager::Self *)opNew(0x58u);
    sociallib::GLWTManager::Construct(v1);
    sociallib::CSingleton<sociallib::GLWTManager::Self>::m_instance = v1;
  }
  v2 = 0;
  sociallib::GLWTManager::Update(v1);
  do
  {
    while ( 1 )
    {
      result = sociallib::ClientSNSInterface::isSnsSupported((int)(uintptr_t)(self), v2);
      if ( result != 0 )
        break;
      if ( ++v2 == 18 )
        return result;
    }
    v4 = *((char **)self + 3);
    v5 = (char *)self + 8;
    if ( v4 == nullptr )
      goto LABEL_13;
    do
    {
      while ( v2 <= (int32_t)(*((uint32_t *)v4 + 4)) )
      {
        v5 = v4;
        v4 = *((char **)v4 + 2);
        if ( v4 == nullptr )
          goto LABEL_11;
      }
      v4 = *((char **)v4 + 3);
    }
    while ( v4 != nullptr );
LABEL_11:
    if ( (char *)self + 8 == v5 || v2 < (int32_t)(*((uint32_t *)v5 + 4)) )
    {
LABEL_13:
      v10[0] = v2;
      v10[1] = 0;
      g4_std::Rb_tree_int_pair_int_const_socia_a5527f::M_insert_unique((int *)&v9, (uint32_t *)((char *)self + 4), (int)(uintptr_t)(v5), (int *)v10);
      v5 = v9;
    }
    ++v2;
    result = (*(int (**)(uint32_t))(**((uint32_t **)v5 + 5) + 216))(*((uint32_t *)v5 + 5));
  }
  while ( v2 != 18 );
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::Destroy  (binary VA: 0x1411590)
// Original: sociallib::ClientSNSInterface::~ClientSNSInterface
// ----------------------------------------------------------------------------
void sociallib::ClientSNSInterface::Destroy(sociallib::ClientSNSInterface::Self *self)
{
  signed int v1;
  char *v2;
  char *v3;
  char *v4;
  char *i;
  char *v6;
  int v7;
  char *v8;
  char *v9;
  sociallib::ClientSNSInterface::Self *v10;
  int v11;
  sociallib::CDynamicMemoryStream::Self *v12;
  sociallib::CDynamicMemoryStream::Self *v13;
  sociallib::CDynamicMemoryStream::Self *v14;
  sociallib::CDynamicMemoryStream::Self *v15;
  sociallib::CDynamicMemoryStream::Self *v16;
  sociallib::CDynamicMemoryStream::Self *v17;
  uint32_t *v18;
  uint32_t *v19;
  uint32_t *v20;
  sociallib::CDynamicMemoryStream::Self *v21;
  sociallib::CDynamicMemoryStream::Self *v22;
  char *v23;
  sociallib::GLWTManager::Self *v24;
  char *v25;
  char *v26;
  sociallib::CDynamicMemoryStream::Self *v27;
  sociallib::CDynamicMemoryStream::Self *v28;
  sociallib::CDynamicMemoryStream::Self *v29;
  sociallib::CDynamicMemoryStream::Self *v30;
  sociallib::ClientSNSInterface::Self *v34;
  sociallib::ClientSNSInterface::Self *v35;
  char *v36;
  uint32_t v37[1];
  uint32_t v38[2];
  uint32_t v39[2];
  uint32_t v40[2];

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094EF0);
  if ( *((uint32_t *)self + 6) != 0 )
  {
    v1 = 0;
    v2 = *((char **)self + 3);
    v3 = (char *)self + 8;
    v36 = (char *)self + 4;
    do
    {
      v4 = (char *)self + 8;
      if ( v2 == nullptr )
        goto LABEL_10;
      for ( i = v2; i != nullptr; i = *((char **)i + 3) )
      {
        while ( v1 <= (int32_t)(*((uint32_t *)i + 4)) )
        {
          v4 = i;
          i = *((char **)i + 2);
          if ( i == nullptr )
            goto LABEL_8;
        }
      }
LABEL_8:
      if ( v3 == v4 || v1 < (int32_t)(*((uint32_t *)v4 + 4)) )
      {
LABEL_10:
        v38[0] = v1;
        v38[1] = 0;
        g4_std::Rb_tree_int_pair_int_const_socia_a5527f::M_insert_unique((int *)v37, (uint32_t *)((char *)self + 4), (int)(uintptr_t)(v4), (int *)v38);
        v4 = (char *)v37[0];
        v2 = *((char **)self + 3);
      }
      if ( *((uint32_t *)v4 + 5) != 0 )
      {
        v6 = (char *)self + 8;
        if ( v2 == nullptr )
          goto LABEL_19;
        do
        {
          while ( v1 <= (int32_t)(*((uint32_t *)v2 + 4)) )
          {
            v6 = v2;
            v2 = *((char **)v2 + 2);
            if ( v2 == nullptr )
              goto LABEL_17;
          }
          v2 = *((char **)v2 + 3);
        }
        while ( v2 != nullptr );
LABEL_17:
        if ( v3 == v6 || v1 < (int32_t)(*((uint32_t *)v6 + 4)) )
        {
LABEL_19:
          v39[0] = v1;
          v39[1] = 0;
          g4_std::Rb_tree_int_pair_int_const_socia_a5527f::M_insert_unique((int *)v37, (uint32_t *)((char *)self + 4), (int)(uintptr_t)(v6), (int *)v39);
          v6 = (char *)v37[0];
        }
        v7 = *((uint32_t *)v6 + 5);
        if ( v7 != 0 )
          G4_VCALL<void>(v7, 4);
        v8 = *((char **)self + 3);
        v9 = (char *)self + 8;
        if ( v8 == nullptr )
          goto LABEL_29;
        do
        {
          while ( v1 <= (int32_t)(*((uint32_t *)v8 + 4)) )
          {
            v9 = v8;
            v8 = *((char **)v8 + 2);
            if ( v8 == nullptr )
              goto LABEL_27;
          }
          v8 = *((char **)v8 + 3);
        }
        while ( v8 != nullptr );
LABEL_27:
        if ( v9 == v3 || v1 < (int32_t)(*((uint32_t *)v9 + 4)) )
        {
LABEL_29:
          v40[0] = v1;
          v40[1] = 0;
          g4_std::Rb_tree_int_pair_int_const_socia_a5527f::M_insert_unique((int *)v37, (uint32_t *)((char *)self + 4), (int)(uintptr_t)(v9), (int *)v40);
          v9 = (char *)v37[0];
        }
        *((uint32_t *)v9 + 5) = 0;
        v2 = *((char **)self + 3);
      }
      ++v1;
    }
    while ( (unsigned int)v1 < *((uint32_t *)self + 6) );
    g4_std::Rb_tree_int_pair_int_const_socia_a5527f::M_erase(
      (int)(uintptr_t)(v36),
      v2);
  }
  else
  {
    v3 = (char *)self + 8;
    v36 = (char *)self + 4;
    g4_std::Rb_tree_int_pair_int_const_socia_a5527f::M_erase(
      (int)(uintptr_t)(self) + 4,
      *((void **)self + 3));
  }
  v10 = *((sociallib::ClientSNSInterface::Self **)self + 7);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(v3);
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(v3);
  *((uint32_t *)self + 6) = 0;
  v35 = (sociallib::ClientSNSInterface::Self *)((char *)self + 28);
  if ( v10 != (sociallib::ClientSNSInterface::Self *)((char *)self + 28) )
  {
    v34 = v10;
    do
    {
      v11 = *((uint32_t *)v34 + 2);
      if ( v11 != 0 )
      {
        sociallib::CDynamicMemoryStream::Destroy((sociallib::CDynamicMemoryStream::Self *)(v11 + 180));
        v12 = *(sociallib::CDynamicMemoryStream::Self **)(v11 + 172);
        v13 = *(sociallib::CDynamicMemoryStream::Self **)(v11 + 168);
        if ( v12 != v13 )
        {
          do
          {
            g4_std::string::Destroy((char *)v13 + 36);
            g4_std::string::Destroy((char *)v13 + 32);
            g4_std::string::Destroy((char *)v13 + 28);
            g4_std::string::Destroy((char *)v13 + 24);
            g4_std::string::Destroy((char *)v13 + 16);
            g4_std::string::Destroy((char *)v13 + 12);
            g4_std::string::Destroy((char *)v13 + 8);
            g4_std::string::Destroy((char *)v13 + 4);
            v27 = v13;
            v13 = (sociallib::CDynamicMemoryStream::Self *)((char *)v13 + 52);
            g4_std::string::Destroy(v27);
          }
          while ( v12 != v13 );
          v13 = *(sociallib::CDynamicMemoryStream::Self **)(v11 + 168);
        }
        if ( v13 != nullptr )
          opDelete(v13);
        v14 = *(sociallib::CDynamicMemoryStream::Self **)(v11 + 160);
        v15 = *(sociallib::CDynamicMemoryStream::Self **)(v11 + 156);
        if ( v14 != v15 )
        {
          do
          {
            g4_std::string::Destroy((char *)v15 + 8);
            g4_std::string::Destroy((char *)v15 + 4);
            v28 = v15;
            v15 = (sociallib::CDynamicMemoryStream::Self *)((char *)v15 + 12);
            g4_std::string::Destroy(v28);
          }
          while ( v14 != v15 );
          v15 = *(sociallib::CDynamicMemoryStream::Self **)(v11 + 156);
        }
        if ( v15 != nullptr )
          opDelete(v15);
        v16 = *(sociallib::CDynamicMemoryStream::Self **)(v11 + 148);
        v17 = *(sociallib::CDynamicMemoryStream::Self **)(v11 + 144);
        if ( v16 != v17 )
        {
          do
          {
            g4_std::string::Destroy((char *)v17 + 32);
            g4_std::string::Destroy((char *)v17 + 28);
            g4_std::string::Destroy((char *)v17 + 24);
            g4_std::string::Destroy((char *)v17 + 20);
            g4_std::string::Destroy((char *)v17 + 4);
            v29 = v17;
            v17 = (sociallib::CDynamicMemoryStream::Self *)((char *)v17 + 36);
            g4_std::string::Destroy(v29);
          }
          while ( v16 != v17 );
          v17 = *(sociallib::CDynamicMemoryStream::Self **)(v11 + 144);
        }
        if ( v17 != nullptr )
          opDelete(v17);
        v18 = *(uint32_t **)(v11 + 136);
        v19 = *(uint32_t **)(v11 + 132);
        if ( v18 != v19 )
        {
          do
          {
            g4_std::string::Destroy(v19 + 14);
            g4_std::string::Destroy(v19 + 13);
            g4_std::string::Destroy(v19 + 12);
            g4_std::string::Destroy(v19 + 11);
            g4_std::string::Destroy(v19 + 10);
            g4_std::string::Destroy(v19 + 9);
            g4_std::string::Destroy(v19 + 8);
            g4_std::string::Destroy(v19 + 7);
            g4_std::string::Destroy(v19 + 6);
            g4_std::string::Destroy(v19 + 5);
            g4_std::string::Destroy(v19 + 2);
            g4_std::string::Destroy(v19 + 1);
            v20 = (uint32_t *)(*v19 - 12);
            if ( v20 != dword_213B808 && __sync_fetch_and_add((volatile int32_t *)(*v19 - 4), 0xFFFFFFFF) <= 0 )
              g4_std::string::Rep::M_destroy(v20);
            v19 += 17;
          }
          while ( v18 != v19 );
          v19 = *(uint32_t **)(v11 + 132);
        }
        if ( v19 != nullptr )
          opDelete(v19);
        g4_std::Rb_tree_string_pair_string_const_586eb0::M_erase(
          v11 + 100,
          *(void **)(v11 + 108));
        std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
          v11 + 76,
          *(void **)(v11 + 84));
        v21 = *(sociallib::CDynamicMemoryStream::Self **)(v11 + 68);
        v22 = *(sociallib::CDynamicMemoryStream::Self **)(v11 + 64);
        if ( v21 != v22 )
        {
          do
          {
            v30 = v22;
            v22 = (sociallib::CDynamicMemoryStream::Self *)((char *)v22 + 4);
            g4_std::string::Destroy(v30);
          }
          while ( v21 != v22 );
          v22 = *(sociallib::CDynamicMemoryStream::Self **)(v11 + 64);
        }
        if ( v22 != nullptr )
          opDelete(v22);
        g4_std::string::Destroy(v11 + 60);
        sociallib::CDynamicMemoryStream::Destroy((sociallib::CDynamicMemoryStream::Self *)(v11 + 36));
        g4_std::string::Destroy(v11 + 24);
        opDelete((void *)v11);
        *((uint32_t *)v34 + 2) = 0;
      }
      v34 = *(sociallib::ClientSNSInterface::Self **)v34;
    }
    while ( v34 != v35 );
    v10 = *((sociallib::ClientSNSInterface::Self **)self + 7);
  }
  if ( v35 != v10 )
  {
    while ( 1 )
    {
      v23 = *(char **)v10;
      opDelete(v10);
      if ( v23 == (char *)v35 )
        break;
      v10 = (sociallib::ClientSNSInterface::Self *)v23;
    }
  }
  v24 = (sociallib::GLWTManager::Self *)sociallib::CSingleton<sociallib::GLWTManager::Self>::m_instance;
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)(v35);
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(v35);
  if ( v24 != nullptr )
  {
    sociallib::GLWTManager::Destroy(v24);
    opDelete(v24);
    sociallib::CSingleton<sociallib::GLWTManager::Self>::m_instance = 0;
    v25 = *((char **)self + 7);
    if ( v35 != (sociallib::ClientSNSInterface::Self *)v25 )
    {
      while ( 1 )
      {
        v26 = *(char **)v25;
        opDelete(v25);
        if ( v26 == (char *)v35 )
          break;
        v25 = v26;
      }
    }
  }
  g4_std::Rb_tree_int_pair_int_const_socia_a5527f::M_erase(
    (int)(uintptr_t)(v36),
    *((void **)self + 3));
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::Destroy_ea1411b10  (binary VA: 0x1411b10)
// Original: sociallib::ClientSNSInterface::~ClientSNSInterface
// ----------------------------------------------------------------------------
void sociallib::ClientSNSInterface::Destroy_ea1411b10(sociallib::ClientSNSInterface::Self *self)
{
  sociallib::ClientSNSInterface::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::Construct  (binary VA: 0x1411b50)
// Original: sociallib::ClientSNSInterface::ClientSNSInterface
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::Construct(sociallib::ClientSNSInterface::Self *self)
{
  int *v1;
  int *v2;
  int v3;
  sociallib::ClientSNSInterface::Self *result;
  int v5;
  int v6;
  uint32_t *v7;
  int v8;
  uint32_t *v9;
  int *v10;
  sociallib::SNSWrapperBase::Self *v11;
  int *v12;
  int *v13;
  int *v14;
  int *v15;
  int *v16;
  int *v17;
  int *v18;
  int *v19;
  struct SnsInitPair {
    int sns;
    char initialized;
  };
  struct WrapperPair {
    int key;
    int value;
  };
  struct RbTreeSet {
    int key_compare;
    int header_color;
    void *header_parent;
    int *header_left;
    int *header_right;
    int node_count;
  };
  struct DeviceConfigPair {
    int device;
    RbTreeSet sns_set;
  };
  sociallib::SNSWrapperBase::Self *v20;
  sociallib::SNSWrapperBase::Self *v21;
  sociallib::SNSWrapperBase::Self *v22;
  sociallib::SNSWrapperBase::Self *v23;
  sociallib::LdapWrapper::Self *v24;
  sociallib::SNSWrapperBase::Self *v25;
  sociallib::SNSWrapperBase::Self *v26;
  sociallib::SNSWrapperBase::Self *v27;
  sociallib::SNSWrapperBase::Self *v28;
  int *v29;
  uint32_t v30[1];
  char alloc_log1;
  char alloc_log2;
  int v32;
  int log_str;
  SnsInitPair init_pair;
  WrapperPair wrapper_pair;
  RbTreeSet tmp_set;
  DeviceConfigPair device_pair;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2094EF0);
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 7) = (uint32_t)(uintptr_t)((char *)self + 28);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)((char *)self + 8);
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)((char *)self + 8);
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)((char *)self + 28);
  v29 = (int *)((char *)self + 8);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v32), "calling loadSnsConfigJson", (int)(uintptr_t)(&alloc_log1));
  sociallib::SocialLibLog(1, 3, &v32);
  g4_std::string::Destroy(&v32);
  sociallib::ClientSNSInterface::loadSnsConfigJson(self);
  sociallib::ClientSNSInterface::s_device = 2;
  v1 = (int *)(*(uint8_t **)unk_2119850);
  v2 = (int *)&unk_211984C;
  if ( (*(uint8_t **)unk_2119850) == 0 )
    goto LABEL_97;
  do
  {
    while ( v1[4] > 1 )
    {
      v2 = v1;
      v1 = (int *)v1[2];
      if ( v1 == nullptr )
        goto LABEL_6;
    }
    v1 = (int *)v1[3];
  }
  while ( v1 != nullptr );
LABEL_6:
  if ( v2 == (int *)&unk_211984C || v2[4] > 2 )
  {
LABEL_97:
    tmp_set.header_left = &tmp_set.header_color;
    tmp_set.header_right = &tmp_set.header_color;
    device_pair.sns_set.header_left = &device_pair.sns_set.header_color;
    device_pair.sns_set.header_right = &device_pair.sns_set.header_color;
    tmp_set.header_color = 0;
    tmp_set.header_parent = nullptr;
    tmp_set.node_count = 0;
    device_pair.device = 2;
    device_pair.sns_set.header_color = 0;
    device_pair.sns_set.header_parent = nullptr;
    device_pair.sns_set.node_count = 0;
    g4_std::Rb_tree_sociallib_SNSInterfaceDe_a7dff7::M_insert_unique((int *)v30, (uint32_t *)&sociallib::ClientSNSInterface::s_supportedSNSDeviceConfigData, (int)(uintptr_t)(v2), (int *)&device_pair);
    v2 = (int *)v30[0];
    g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
      (int)(uintptr_t)(&device_pair.sns_set),
      device_pair.sns_set.header_parent);
    g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
      (int)(uintptr_t)(&tmp_set),
      tmp_set.header_parent);
  }
  if ( v2 + 5 == (int *)&sociallib::ClientSNSInterface::s_supportedSNS )
  {
    v6 = (int)(uintptr_t)((*(uint32_t *)unk_211983C));
  }
  else
  {
    g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_erase(
      (int)(uintptr_t)(&sociallib::ClientSNSInterface::s_supportedSNS),
      (*(uint8_t **)unk_2119838));
    v3 = v2[7];
    result = (sociallib::ClientSNSInterface::Self *)&unk_2119834;
    *(uintptr_t *)(unk_2119838) = (uintptr_t)(0);
    *(uintptr_t *)(unk_211983C) = (uintptr_t)(&unk_2119834);
    *(uintptr_t *)(unk_2119840) = (uintptr_t)(&unk_2119834);
    *(uintptr_t *)(unk_2119844) = (uintptr_t)(0);
    if ( v3 == 0 )
      return result;
    v5 = (int)(uintptr_t)(g4_std::Rb_tree_sociallib_ClientSNSEnum_867a4c::M_copy(
           &sociallib::ClientSNSInterface::s_supportedSNS,
           v3,
           &unk_2119834));
    v6 = v5;
    *(uintptr_t *)(unk_2119838) = (uintptr_t)(v5);
    while ( *(uint32_t *)(v6 + 8) != 0 )
      v6 = *(uint32_t *)(v6 + 8);
    *(uintptr_t *)(unk_211983C) = (uintptr_t)(v6);
    while ( *(uint32_t *)(v5 + 12) != 0 )
      v5 = *(uint32_t *)(v5 + 12);
    *(uintptr_t *)(unk_2119840) = (uintptr_t)(v5);
    *(uintptr_t *)(unk_2119844) = (uintptr_t)(v2[10]);
  }
  for ( result = (sociallib::ClientSNSInterface::Self *)&unk_2119834;
        (void *)v6 != &unk_2119834;
        result = (sociallib::ClientSNSInterface::Self *)&unk_2119834 )
  {
    v7 = (uint32_t *)(*(uint8_t **)unk_2119820);
    v8 = *(uint32_t *)(v6 + 16);
    v9 = (uint32_t *)(&unk_211981C);
    if ( (*(uint8_t **)unk_2119820) == 0 )
      goto LABEL_25;
    do
    {
      while ( v8 <= (int32_t)v7[4] )
      {
        v9 = v7;
        v7 = (uint32_t *)v7[2];
        if ( v7 == nullptr )
          goto LABEL_23;
      }
      v7 = (uint32_t *)v7[3];
    }
    while ( v7 != nullptr );
LABEL_23:
    if ( v9 == (uint32_t *)&unk_211981C || v8 < (int32_t)v9[4] )
    {
LABEL_25:
      init_pair.sns = *(uint32_t *)(v6 + 16);
      init_pair.initialized = 0;
      g4_std::Rb_tree_sociallib_ClientSNSEnum_63e07f::M_insert_unique((int *)v30, (uint32_t *)&sociallib::ClientSNSInterface::s_isSnsInitializedMap, (int)(uintptr_t)(v9), (int *)&init_pair);
      v9 = (uint32_t *)v30[0];
    }
    *((uint8_t *)v9 + 20) = 0;
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&log_str), "%s is a supported SNS.", (int)(uintptr_t)(&alloc_log2));
    sociallib::SocialLibLog(*(uint32_t *)(v6 + 16), 3, &log_str);
    g4_std::string::Destroy(&log_str);
    switch ( *(uint32_t *)(v6 + 16) )
    {
      case 2:
        v28 = (sociallib::SNSWrapperBase::Self *)opNew(4u);
        sociallib::SNSWrapperBase::Construct(v28);
        v11 = v28;
        *(uint32_t *)v28 = ((uint32_t)(uintptr_t)&off_20956C8);
        v19 = *((int **)self + 3);
        v10 = (int *)((char *)self + 8);
        if ( v19 != nullptr )
        {
          do
          {
            if ( v19[4] > 1 )
            {
              v10 = v19;
              v19 = (int *)v19[2];
            }
            else
            {
              v19 = (int *)v19[3];
            }
          }
          while ( v19 != nullptr );
          if ( v29 != v10 && v10[4] <= 2 )
            goto LABEL_31;
        }
        wrapper_pair.key = 2;
        wrapper_pair.value = 0;
        goto LABEL_30;
      case 3:
        v24 = (sociallib::LdapWrapper::Self *)opNew(8u);
        sociallib::LdapWrapper::Construct(v24);
        v11 = (sociallib::SNSWrapperBase::Self *)(v24);
        v15 = *((int **)self + 3);
        v10 = (int *)((char *)self + 8);
        if ( v15 != nullptr )
        {
          do
          {
            while ( v15[4] > 2 )
            {
              v10 = v15;
              v15 = (int *)v15[2];
              if ( v15 == nullptr )
                goto LABEL_63;
            }
            v15 = (int *)v15[3];
          }
          while ( v15 != nullptr );
LABEL_63:
          if ( v29 != v10 && v10[4] <= 3 )
            goto LABEL_31;
        }
        wrapper_pair.key = 3;
        wrapper_pair.value = 0;
        goto LABEL_30;
      case 4:
        v26 = (sociallib::SNSWrapperBase::Self *)opNew(0x24u);
        sociallib::SNSWrapperBase::Construct(v26);
        v11 = v26;
        *(uint32_t *)v26 = ((uint32_t)(uintptr_t)&off_20952E8);
        *((uint32_t *)v26 + 4) = 0;
        *((uint32_t *)v26 + 2) = (uint32_t)(uintptr_t)(&dword_213B814);
        *((uint32_t *)v26 + 5) = 0;
        *((uint32_t *)v26 + 8) = 0;
        *((uint32_t *)v26 + 6) = (uint32_t)(uintptr_t)((char *)v26 + 16);
        *((uint32_t *)v26 + 7) = (uint32_t)(uintptr_t)((char *)v26 + 16);
        v17 = *((int **)self + 3);
        v10 = (int *)((char *)self + 8);
        if ( v17 != nullptr )
        {
          do
          {
            while ( v17[4] > 3 )
            {
              v10 = v17;
              v17 = (int *)v17[2];
              if ( v17 == nullptr )
                goto LABEL_79;
            }
            v17 = (int *)v17[3];
          }
          while ( v17 != nullptr );
LABEL_79:
          if ( v10 != v29 && v10[4] <= 4 )
            goto LABEL_31;
        }
        wrapper_pair.key = 4;
        wrapper_pair.value = 0;
        goto LABEL_30;
      case 5:
        v22 = (sociallib::SNSWrapperBase::Self *)opNew(4u);
        sociallib::SNSWrapperBase::Construct(v22);
        v11 = v22;
        *(uint32_t *)v22 = ((uint32_t)(uintptr_t)&off_2095428);
        v13 = *((int **)self + 3);
        v10 = (int *)((char *)self + 8);
        if ( v13 != nullptr )
        {
          do
          {
            while ( v13[4] > 4 )
            {
              v10 = v13;
              v13 = (int *)v13[2];
              if ( v13 == nullptr )
                goto LABEL_47;
            }
            v13 = (int *)v13[3];
          }
          while ( v13 != nullptr );
LABEL_47:
          if ( v10 != v29 && v10[4] <= 5 )
            goto LABEL_31;
        }
        wrapper_pair.key = 5;
        wrapper_pair.value = 0;
        goto LABEL_30;
      case 7:
        v23 = (sociallib::SNSWrapperBase::Self *)opNew(4u);
        sociallib::SNSWrapperBase::Construct(v23);
        v11 = v23;
        *(uint32_t *)v23 = ((uint32_t)(uintptr_t)&off_2095808);
        v14 = *((int **)self + 3);
        v10 = (int *)((char *)self + 8);
        if ( v14 != nullptr )
        {
          do
          {
            while ( v14[4] > 6 )
            {
              v10 = v14;
              v14 = (int *)v14[2];
              if ( v14 == nullptr )
                goto LABEL_55;
            }
            v14 = (int *)v14[3];
          }
          while ( v14 != nullptr );
LABEL_55:
          if ( v10 != v29 && v10[4] <= 7 )
            goto LABEL_31;
        }
        wrapper_pair.key = 7;
        wrapper_pair.value = 0;
        goto LABEL_30;
      case 8:
        v25 = (sociallib::SNSWrapperBase::Self *)opNew(4u);
        sociallib::SNSWrapperBase::Construct(v25);
        v11 = v25;
        *(uint32_t *)v25 = ((uint32_t)(uintptr_t)&off_20951A8);
        v16 = *((int **)self + 3);
        v10 = (int *)((char *)self + 8);
        if ( v16 != nullptr )
        {
          do
          {
            while ( v16[4] > 7 )
            {
              v10 = v16;
              v16 = (int *)v16[2];
              if ( v16 == nullptr )
                goto LABEL_71;
            }
            v16 = (int *)v16[3];
          }
          while ( v16 != nullptr );
LABEL_71:
          if ( v10 != v29 && v10[4] <= 8 )
            goto LABEL_31;
        }
        wrapper_pair.key = 8;
        wrapper_pair.value = 0;
        goto LABEL_30;
      case 9:
        v21 = (sociallib::SNSWrapperBase::Self *)opNew(4u);
        sociallib::SNSWrapperBase::Construct(v21);
        v11 = v21;
        *(uint32_t *)v21 = ((uint32_t)(uintptr_t)&off_2095588);
        v12 = *((int **)self + 3);
        v10 = (int *)((char *)self + 8);
        if ( v12 != nullptr )
        {
          do
          {
            while ( v12[4] > 8 )
            {
              v10 = v12;
              v12 = (int *)v12[2];
              if ( v12 == nullptr )
                goto LABEL_39;
            }
            v12 = (int *)v12[3];
          }
          while ( v12 != nullptr );
LABEL_39:
          if ( v10 != v29 && v10[4] <= 9 )
            goto LABEL_31;
        }
        wrapper_pair.key = 9;
        wrapper_pair.value = 0;
        goto LABEL_30;
      case 0xD:
        v27 = (sociallib::SNSWrapperBase::Self *)opNew(4u);
        sociallib::SNSWrapperBase::Construct(v27);
        v11 = v27;
        *(uint32_t *)v27 = ((uint32_t)(uintptr_t)&off_2094F28);
        v18 = *((int **)self + 3);
        v10 = (int *)((char *)self + 8);
        if ( v18 == nullptr )
          goto LABEL_89;
        break;
      default:
        goto LABEL_32;
    }
    do
    {
      while ( v18[4] > 12 )
      {
        v10 = v18;
        v18 = (int *)v18[2];
        if ( v18 == nullptr )
          goto LABEL_87;
      }
      v18 = (int *)v18[3];
    }
    while ( v18 != nullptr );
LABEL_87:
    if ( v10 == v29 || v10[4] > 13 )
    {
LABEL_89:
      wrapper_pair.key = 13;
      wrapper_pair.value = 0;
LABEL_30:
      v20 = v11;
      g4_std::Rb_tree_int_pair_int_const_socia_a5527f::M_insert_unique((int *)v30, (uint32_t *)((char *)self + 4), (int)(uintptr_t)(v10), (int *)&wrapper_pair);
      v10 = (int *)v30[0];
      v11 = v20;
    }
LABEL_31:
    v10[5] = (int)(uintptr_t)(v11);
LABEL_32:
    v6 = sub_19048E0(v6);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::SetApiVersion  (binary VA: 0x1412330)
// Original: sociallib::ClientSNSInterface::SetApiVersion
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::SetApiVersion(int a1, int a2, int a3)
{
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v8;
  uint32_t v9[2];

  v3 = *(uint32_t **)(a1 + 12);
  v4 = (uint32_t *)(a1 + 8);
  if ( v3 == nullptr )
    goto LABEL_8;
  do
  {
    while ( a2 <= (int32_t)v3[4] )
    {
      v4 = v3;
      v3 = (uint32_t *)v3[2];
      if ( v3 == nullptr )
        goto LABEL_6;
    }
    v3 = (uint32_t *)v3[3];
  }
  while ( v3 != nullptr );
LABEL_6:
  if ( (uint32_t *)(a1 + 8) == v4 || a2 < (int32_t)v4[4] )
  {
LABEL_8:
    v9[0] = a2;
    v9[1] = 0;
    g4_std::Rb_tree_int_pair_int_const_socia_a5527f::M_insert_unique((int *)&v8, (uint32_t *)(a1 + 4), (int)(uintptr_t)(v4), (int *)v9);
    v4 = v8;
  }
  return G4_VCALL<int>(v4[5], 292, a3);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getFacebookAccessToken  (binary VA: 0x14123d0)
// Original: sociallib::ClientSNSInterface::getFacebookAccessToken
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::getFacebookAccessToken(sociallib::ClientSNSInterface::Self *self, int a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t v5[8];

  v2 = *(uint32_t **)(a2 + 12);
  v3 = (uint32_t *)(a2 + 8);
  if ( v2 == nullptr )
    goto LABEL_8;
  do
  {
    while ( (int)v2[4] > 3 )
    {
      v3 = v2;
      v2 = (uint32_t *)v2[2];
      if ( v2 == nullptr )
        goto LABEL_6;
    }
    v2 = (uint32_t *)v2[3];
  }
  while ( v2 != nullptr );
LABEL_6:
  if ( (uint32_t *)(a2 + 8) == v3 || (int)v3[4] > 4 )
  {
LABEL_8:
    v5[3] = 4;
    v5[4] = 0;
    g4_std::Rb_tree_int_pair_int_const_socia_a5527f::M_insert_unique((int *)v5, (uint32_t *)(a2 + 4), (int)(uintptr_t)(v3), (int *)&v5[3]);
    v3 = (uint32_t *)v5[0];
  }
  (*(void (**)(sociallib::ClientSNSInterface::Self *, int))(*(uint32_t *)v3[5] + 228))(self, (int)(uintptr_t)((uint32_t *)v3[5]));
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::handleOpenUrl  (binary VA: 0x1412470)
// Original: sociallib::ClientSNSInterface::handleOpenUrl
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::handleOpenUrl(int a1, int a2, uint32_t *a3)
{
  int result;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v8;
  uint32_t v9[2];

  result = 0;
  if ( *(uint32_t *)(*a3 - 12) != 0 )
  {
    v4 = *(uint32_t **)(a1 + 12);
    v5 = (uint32_t *)(a1 + 8);
    if ( v4 == nullptr )
      goto LABEL_9;
    do
    {
      while ( a2 <= (int32_t)v4[4] )
      {
        v5 = v4;
        v4 = (uint32_t *)v4[2];
        if ( v4 == nullptr )
          goto LABEL_7;
      }
      v4 = (uint32_t *)v4[3];
    }
    while ( v4 != nullptr );
LABEL_7:
    if ( (uint32_t *)(a1 + 8) == v5 || a2 < (int32_t)v5[4] )
    {
LABEL_9:
      v9[0] = a2;
      v9[1] = 0;
      g4_std::Rb_tree_int_pair_int_const_socia_a5527f::M_insert_unique((int *)&v8, (uint32_t *)(a1 + 4), (int)(uintptr_t)(v5), (int *)v9);
      v5 = v8;
    }
    return G4_VCALL<int>(v5[5], 224, a3);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::SetLocale  (binary VA: 0x1412540)
// Original: sociallib::ClientSNSInterface::SetLocale
// ----------------------------------------------------------------------------
char sociallib::ClientSNSInterface::SetLocale(int a1, int a2, int a3)
{
  char result;
  uint32_t *v4;
  uint32_t *v5;
  int v6;
  void (*v7)(int, char *);
  uint32_t *v10;
  alignas(4) char v11[4];
  uint32_t v12[2];

  result = sociallib::ClientSNSInterface::isSnsSupported(a1, a2);
  if ( result != 0 )
  {
    v4 = *(uint32_t **)(a1 + 12);
    v5 = (uint32_t *)(a1 + 8);
    if ( v4 == nullptr )
      goto LABEL_9;
    do
    {
      while ( a2 <= (int32_t)v4[4] )
      {
        v5 = v4;
        v4 = (uint32_t *)v4[2];
        if ( v4 == nullptr )
          goto LABEL_7;
      }
      v4 = (uint32_t *)v4[3];
    }
    while ( v4 != nullptr );
LABEL_7:
    if ( (uint32_t *)(a1 + 8) == v5 || a2 < (int32_t)v5[4] )
    {
LABEL_9:
      v12[0] = a2;
      v12[1] = 0;
      g4_std::Rb_tree_int_pair_int_const_socia_a5527f::M_insert_unique((int *)&v10, (uint32_t *)(a1 + 4), (int)(uintptr_t)(v5), (int *)v12);
      v5 = v10;
    }
    v6 = v5[5];
    v7 = *(void (**)(int, char *))(*(uint32_t *)v6 + 280);
    g4_std::string::construct_copy(v11, a3);
    v7(v6, v11);
    return ((g4_std::string::Destroy(v11)), (char)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::postMessageToWall  (binary VA: 0x1412630)
// Original: sociallib::ClientSNSInterface::postMessageToWall
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::postMessageToWall(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int result;
  sociallib::SNSRequestState::Self *v10;
  int v11;
  int v12[4];

  result = sociallib::ClientSNSInterface::checkIfRequestCanBeMade(a1, a2, 17);
  if ( (uint8_t)result != 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v12) + 1, "fr_FR", (int)(uintptr_t)(v12));
    sociallib::ClientSNSInterface::SetLocale(a1, a2, (int)(uintptr_t)(v12) + 1);
    g4_std::string::Destroy((char *)v12 + 1);
    v10 = (sociallib::SNSRequestState::Self *)opNew(0xD4u);
    sociallib::SNSRequestState::Construct(v10, a2, 93, 0, 17, 0, 0);
    sociallib::SNSRequestState::writeParamListSize(v10, 7);
    sociallib::SNSRequestState::writeStringParam(v10, a3);
    sociallib::SNSRequestState::writeStringParam(v10, a4);
    sociallib::SNSRequestState::writeStringParam(v10, a5);
    sociallib::SNSRequestState::writeStringParam(v10, a6);
    sociallib::SNSRequestState::writeStringParam(v10, a7);
    sociallib::SNSRequestState::writeStringParam(v10, a8);
    sociallib::SNSRequestState::writeStringParam(v10, a9);
    sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v10));
    v11 = opNew(0xCu);
    if ( v11 != -8 )
      *(uint32_t *)(v11 + 8) = (uint32_t)(uintptr_t)(v10);
    return sub_1901920(v11, a1 + 28);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::update  (binary VA: 0x14127c0)
// Original: sociallib::ClientSNSInterface::update
// ----------------------------------------------------------------------------
bool sociallib::ClientSNSInterface::update(sociallib::ClientSNSInterface::Self *self)
{
  char *v1;
  char *i;
  unsigned int v3;
  int v4;
  void *v5;
  void *v6;
  unsigned int v7;
  size_t v8;
  void *v9;
  void *v10;
  void *v11;
  unsigned int v12;
  size_t v13;
  void *v14;
  void *v15;
  void *v16;
  unsigned int v17;
  size_t v18;
  void *v19;
  void *v20;
  void *v21;
  unsigned int v22;
  size_t v23;
  void *v24;
  void *v25;
  void *v26;
  unsigned int v27;
  size_t v28;
  void *v29;
  bool result;
  uint32_t *v31;
  int v32;
  sociallib::GLWTManager::Self *v33;
  uint32_t *v34;
  int v35;
  uint32_t *v36;
  char *v37;
  int v38;
  size_t v39;
  size_t v40;
  size_t v41;
  size_t v42;
  size_t v43;
  char *v46;
  sociallib::GLWTManager::Self *v47;
  char *v48;
  char *v49;
  char *v50;
  char *v51;
  char *v52;
  char *v53;
  uint32_t *v54;
  uint32_t v55[2];

  sociallib::ClientSNSInterface::checkGlotInitAndTrackFacebook();
  v1 = (char *)self + 28;
  sociallib::ClientSNSInterface::updateAllSNSWrappers(self);
  for ( i = *((char **)self + 7); v1 != i; i = *(char **)i )
  {
    while ( 1 )
    {
      v3 = *((uint32_t *)i + 2);
      if ( v3 == 0 )
        break;
      if ( *(uint8_t *)(v3 + 20) == 0 )
        goto LABEL_37;
      v4 = *(uint32_t *)(v3 + 4);
      if ( v4 != 2 && v4 != 0 && v4 != 4 )
        break;
      v53 = *(char **)i;
      v46 = i;
      sub_1901940(i);
      opDelete(v46);
      sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), v3);
      sociallib::CDynamicMemoryStream::Destroy((sociallib::CDynamicMemoryStream::Self *)(v3 + 180));
      v5 = *(void **)(v3 + 172);
      v6 = *(void **)(v3 + 168);
      if ( v5 != v6 )
      {
        v7 = v3;
        v48 = v1;
        v8 = *(uint32_t *)(v3 + 168);
        v9 = v5;
        do
        {
          g4_std::string::Destroy(v8 + 36);
          g4_std::string::Destroy(v8 + 32);
          g4_std::string::Destroy(v8 + 28);
          g4_std::string::Destroy(v8 + 24);
          g4_std::string::Destroy(v8 + 16);
          g4_std::string::Destroy(v8 + 12);
          g4_std::string::Destroy(v8 + 8);
          g4_std::string::Destroy(v8 + 4);
          v39 = v8;
          v8 += 52;
          g4_std::string::Destroy(v39);
        }
        while ( v9 != (void *)v8 );
        v3 = v7;
        v1 = v48;
        v6 = *(void **)(v7 + 168);
      }
      if ( v6 != nullptr )
        opDelete(v6);
      v10 = *(void **)(v3 + 160);
      v11 = *(void **)(v3 + 156);
      if ( v10 != v11 )
      {
        v12 = v3;
        v49 = v1;
        v13 = *(uint32_t *)(v3 + 156);
        v14 = v10;
        do
        {
          g4_std::string::Destroy(v13 + 8);
          g4_std::string::Destroy(v13 + 4);
          v40 = v13;
          v13 += 12;
          g4_std::string::Destroy(v40);
        }
        while ( v14 != (void *)v13 );
        v3 = v12;
        v1 = v49;
        v11 = *(void **)(v12 + 156);
      }
      if ( v11 != nullptr )
        opDelete(v11);
      v15 = *(void **)(v3 + 148);
      v16 = *(void **)(v3 + 144);
      if ( v15 != v16 )
      {
        v17 = v3;
        v50 = v1;
        v18 = *(uint32_t *)(v3 + 144);
        v19 = v15;
        do
        {
          g4_std::string::Destroy(v18 + 32);
          g4_std::string::Destroy(v18 + 28);
          g4_std::string::Destroy(v18 + 24);
          g4_std::string::Destroy(v18 + 20);
          g4_std::string::Destroy(v18 + 4);
          v41 = v18;
          v18 += 36;
          g4_std::string::Destroy(v41);
        }
        while ( v19 != (void *)v18 );
        v3 = v17;
        v1 = v50;
        v16 = *(void **)(v17 + 144);
      }
      if ( v16 != nullptr )
        opDelete(v16);
      v20 = *(void **)(v3 + 136);
      v21 = *(void **)(v3 + 132);
      if ( v20 != v21 )
      {
        v22 = v3;
        v51 = v1;
        v23 = *(uint32_t *)(v3 + 132);
        v24 = v20;
        do
        {
          g4_std::string::Destroy(v23 + 56);
          g4_std::string::Destroy(v23 + 52);
          g4_std::string::Destroy(v23 + 48);
          g4_std::string::Destroy(v23 + 44);
          g4_std::string::Destroy(v23 + 40);
          g4_std::string::Destroy(v23 + 36);
          g4_std::string::Destroy(v23 + 32);
          g4_std::string::Destroy(v23 + 28);
          g4_std::string::Destroy(v23 + 24);
          g4_std::string::Destroy(v23 + 20);
          g4_std::string::Destroy(v23 + 8);
          g4_std::string::Destroy(v23 + 4);
          v42 = v23;
          v23 += 68;
          g4_std::string::Destroy(v42);
        }
        while ( v24 != (void *)v23 );
        v3 = v22;
        v1 = v51;
        v21 = *(void **)(v22 + 132);
      }
      if ( v21 != nullptr )
        opDelete(v21);
      g4_std::Rb_tree_string_pair_string_const_586eb0::M_erase(
        v3 + 100,
        *(void **)(v3 + 108));
      std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
        v3 + 76,
        *(void **)(v3 + 84));
      v25 = *(void **)(v3 + 68);
      v26 = *(void **)(v3 + 64);
      if ( v25 != v26 )
      {
        v27 = v3;
        v52 = v1;
        v28 = *(uint32_t *)(v3 + 64);
        v29 = v25;
        do
        {
          v43 = v28;
          v28 += 4;
          g4_std::string::Destroy(v43);
        }
        while ( v29 != (void *)v28 );
        v3 = v27;
        v1 = v52;
        v26 = *(void **)(v27 + 64);
      }
      if ( v26 != nullptr )
        opDelete(v26);
      g4_std::string::Destroy(v3 + 60);
      sociallib::CDynamicMemoryStream::Destroy((sociallib::CDynamicMemoryStream::Self *)(v3 + 36));
      g4_std::string::Destroy(v3 + 24);
      opDelete((void *)v3);
      i = v53;
      if ( v1 == v53 )
        goto LABEL_37;
    }
  }
LABEL_37:
  result = false;
  if ( *((char **)self + 7) != v1 && v1 != i )
  {
    v31 = *((uint32_t **)i + 2);
    v32 = v31[1];
    if ( v32 == 4 || (result = v32 == 2) )
    {
      sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v31));
      return true;
    }
    else if ( v32 == 0 )
    {
      v33 = (sociallib::GLWTManager::Self *)sociallib::CSingleton<sociallib::GLWTManager::Self>::m_instance;
      if ( sociallib::CSingleton<sociallib::GLWTManager::Self>::m_instance == 0 )
      {
        v47 = (sociallib::GLWTManager::Self *)opNew(0x58u);
        sociallib::GLWTManager::Construct(v47);
        v33 = v47;
        sociallib::CSingleton<sociallib::GLWTManager::Self>::m_instance = v47;
      }
      result = false;
      if ( *((uint8_t *)v33 + 1) == 0 )
      {
        v31[1] = 1;
        sociallib::SocialLibLogRequest((sociallib::Self *)((char *)&dword_0 + 3), (unsigned int)(uintptr_t)(v31));
        v34 = *((uint32_t **)self + 3);
        v35 = v31[4];
        v36 = (uint32_t *)((char *)self + 8);
        if ( v34 == nullptr )
          goto LABEL_56;
        do
        {
          while ( v35 <= (int32_t)v34[4] )
          {
            v36 = v34;
            v34 = (uint32_t *)v34[2];
            if ( v34 == nullptr )
              goto LABEL_54;
          }
          v34 = (uint32_t *)v34[3];
        }
        while ( v34 != nullptr );
LABEL_54:
        if ( v36 == (uint32_t *)((char *)self + 8) || v35 < (int32_t)v36[4] )
        {
LABEL_56:
          v55[0] = v31[4];
          v55[1] = 0;
          g4_std::Rb_tree_int_pair_int_const_socia_a5527f::M_insert_unique((int *)&v54, (uint32_t *)((char *)self + 4), (int)(uintptr_t)(v36), (int *)v55);
          v36 = v54;
        }
        v37 = (char *)v31[7];
        v38 = v36[5];
        if ( G4_PMF_IS_VIRTUAL(v37) )
          v37 = *(char **)&v37[*(uint32_t *)(v38 + v31[8]) - 1];
        ((void (*)(int, uint32_t *))v37)(v31[8] + v38, v31);
        return false;
      }
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::isLoggedIn  (binary VA: 0x1412c90)
// Original: sociallib::ClientSNSInterface::isLoggedIn
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::isLoggedIn(int a1, int a2)
{
  sociallib::GLSocialLib_ConnectionChecker::Self *v2;
  char isInternetConnectionPresent; // bp
  char isSnsInitialized;
  int v5;
  uint32_t *v7;
  uint32_t *v8;
  bool isSnsSupported;
  uint32_t *v13;
  uint32_t v14[2];

  v2 = (sociallib::GLSocialLib_ConnectionChecker::Self *)dword_20D3E30;
  if ( dword_20D3E30 == 0 )
  {
    v2 = (sociallib::GLSocialLib_ConnectionChecker::Self *)opNew(1u);
    dword_20D3E30 = (int)(uintptr_t)(v2);
  }
  isInternetConnectionPresent = sociallib::GLSocialLib_ConnectionChecker::isInternetConnectionPresent(v2);
  isSnsSupported = sociallib::ClientSNSInterface::isSnsSupported(a1, a2);
  isSnsInitialized = sociallib::ClientSNSInterface::isSnsInitialized(a1, a2);
  v5 = 0;
  if ( isInternetConnectionPresent != 0 && isSnsSupported && isSnsInitialized != 0 )
  {
    v7 = *(uint32_t **)(a1 + 12);
    v8 = (uint32_t *)(a1 + 8);
    if ( v7 == nullptr )
      goto LABEL_14;
    do
    {
      while ( a2 <= (int32_t)v7[4] )
      {
        v8 = v7;
        v7 = (uint32_t *)v7[2];
        if ( v7 == nullptr )
          goto LABEL_12;
      }
      v7 = (uint32_t *)v7[3];
    }
    while ( v7 != nullptr );
LABEL_12:
    if ( v8 == (uint32_t *)(a1 + 8) || a2 < (int32_t)v8[4] )
    {
LABEL_14:
      v14[0] = a2;
      v14[1] = 0;
      g4_std::Rb_tree_int_pair_int_const_socia_a5527f::M_insert_unique((int *)&v13, (uint32_t *)(a1 + 4), (int)(uintptr_t)(v8), (int *)v14);
      v8 = v13;
    }
    return G4_VCALL<int>(v8[5], 212);
  }
  return v5;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::GetAccessToken  (binary VA: 0x1412db0)
// Original: sociallib::ClientSNSInterface::GetAccessToken
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::GetAccessToken(int a1, int a2, int a3)
{
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[7]; uint8_t _m[5]; } _s0;
    struct { uint8_t _p[12]; int _m; } _s1;
  } _g4_u0;
  uint8_t (&v7)[5] = _g4_u0._s0._m;
  int &v8 = _g4_u0._s1._m;

  if ( (uint8_t)sociallib::ClientSNSInterface::isSnsInitialized(a2, a3) != 0
    && (uint8_t)sociallib::ClientSNSInterface::isLoggedIn(a2, a3) != 0 )
  {
    v4 = *(uint32_t **)(a2 + 12);
    v5 = (uint32_t *)(a2 + 8);
    if ( v4 == nullptr )
      goto LABEL_13;
    do
    {
      if ( a3 <= (int32_t)v4[4] )
      {
        v5 = v4;
        v4 = (uint32_t *)v4[2];
      }
      else
      {
        v4 = (uint32_t *)v4[3];
      }
    }
    while ( v4 != nullptr );
    if ( v5 == (uint32_t *)(a2 + 8) || a3 < (int32_t)v5[4] )
    {
LABEL_13:
      *(uint32_t *)&v7[1] = a3;
      v8 = 0;
      g4_std::Rb_tree_int_pair_int_const_socia_a5527f::M_insert_unique((int *)&v6, (uint32_t *)(a2 + 4), (int)(uintptr_t)(v5), (int *)&v7[1]);
      v5 = v6;
    }
    (*(void (**)(int, int))(*(uint32_t *)v5[5] + 228))(a1, (int)(uintptr_t)((uint32_t *)v5[5]));
  }
  else
  {
    g4_std::string::construct_from_cstr(a1, (char *)&unk_1B15112, (int)(uintptr_t)(v7));
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::GetSecret  (binary VA: 0x1412eb0)
// Original: sociallib::ClientSNSInterface::GetSecret
// ----------------------------------------------------------------------------
int sociallib::ClientSNSInterface::GetSecret(int a1, int a2, int a3)
{
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;
  union {
    alignas(16) uint8_t _g4_raw[16];
    struct { uint8_t _p[7]; uint8_t _m[5]; } _s0;
    struct { uint8_t _p[12]; int _m; } _s1;
  } _g4_u0;
  uint8_t (&v7)[5] = _g4_u0._s0._m;
  int &v8 = _g4_u0._s1._m;

  if ( (uint8_t)sociallib::ClientSNSInterface::isSnsInitialized(a2, a3) != 0
    && (uint8_t)sociallib::ClientSNSInterface::isLoggedIn(a2, a3) != 0 )
  {
    v4 = *(uint32_t **)(a2 + 12);
    v5 = (uint32_t *)(a2 + 8);
    if ( v4 == nullptr )
      goto LABEL_13;
    do
    {
      if ( a3 <= (int32_t)v4[4] )
      {
        v5 = v4;
        v4 = (uint32_t *)v4[2];
      }
      else
      {
        v4 = (uint32_t *)v4[3];
      }
    }
    while ( v4 != nullptr );
    if ( v5 == (uint32_t *)(a2 + 8) || a3 < (int32_t)v5[4] )
    {
LABEL_13:
      *(uint32_t *)&v7[1] = a3;
      v8 = 0;
      g4_std::Rb_tree_int_pair_int_const_socia_a5527f::M_insert_unique((int *)&v6, (uint32_t *)(a2 + 4), (int)(uintptr_t)(v5), (int *)&v7[1]);
      v5 = v6;
    }
    (*(void (**)(int, int))(*(uint32_t *)v5[5] + 232))(a1, (int)(uintptr_t)((uint32_t *)v5[5]));
  }
  else
  {
    g4_std::string::construct_from_cstr(a1, (char *)&unk_1B15112, (int)(uintptr_t)(v7));
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::getRequestStateCopy  (binary VA: 0x1412fb0)
// Original: sociallib::ClientSNSInterface::getRequestStateCopy
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::getRequestStateCopy(sociallib::ClientSNSInterface::Self *self, int a2)
{
  return (sociallib::ClientSNSInterface::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1412fb0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveRequestAchievementData  (binary VA: 0x14130a0)
// Original: sociallib::ClientSNSInterface::retrieveRequestAchievementData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveRequestAchievementData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  int CurrentActiveRequestState;
  int v3;
  int v4;
  unsigned int v5;
  int v6;
  size_t v7;
  int v8;
  int v9;
  int v10;
  int v11;
  union {
    alignas(4) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u0;
  int &v13 = _g4_u0._m0;
  int &v14 = _g4_u0._s1._m;
  size_t v15;

  CurrentActiveRequestState = sociallib::ClientSNSInterface::getCurrentActiveRequestState(a2);
  v3 = CurrentActiveRequestState;
  if ( CurrentActiveRequestState == 0 )
  {
    *(uint32_t *)self = 0;
    *((uint32_t *)self + 1) = 0;
    *((uint32_t *)self + 2) = 0;
    return self;
  }
  v4 = *(uint32_t *)(CurrentActiveRequestState + 136);
  v5 = *(uint32_t *)(CurrentActiveRequestState + 132);
  v13 = 0;
  v14 = 0;
  v6 = (int)(v4 - v5) >> 2;
  v15 = 0;
  if ( -252645135 * v6 != 0 )
  {
    if ( (unsigned int)(-252645135 * v6) > 0x3C3C3C3 )
      goto LABEL_13;
    v7 = 4 * v6;
    v8 = opNew(v7);
    v5 = *(uint32_t *)(v3 + 132);
    v4 = *(uint32_t *)(v3 + 136);
  }
  else
  {
    v7 = 0;
    v8 = 0;
  }
  v13 = v8;
  v15 = v8 + v7;
  v14 = g4_std::uninitialized_copy_false_id_253916::uninit_copy_gnu_cxx_normal_iterator_c1e796(
          v5,
          v4,
          v8);
  v9 = (v14 - v13) >> 2;
  *(uint32_t *)self = 0;
  v5 = -252645135 * v9;
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  if ( -252645135 * v9 == 0 )
  {
    v10 = 0;
    v11 = 0;
    goto LABEL_8;
  }
  if ( v5 > 0x3C3C3C3 )
LABEL_13:
    sub_18FFEE0(v4, v5);
  v10 = 4 * v9;
  v11 = opNew(4 * v9);
LABEL_8:
  *(uint32_t *)self = v11;
  *((uint32_t *)self + 1) = v11;
  *((uint32_t *)self + 2) = v11 + v10;
  *((uint32_t *)self + 1) = g4_std::uninitialized_copy_false_id_253916::uninit_copy_gnu_cxx_normal_iterator_c1e796(
                            v13,
                            v14,
                            v11);
  g4_std::vector_sociallib_SNSAchievement_e77c94::Destroy((std::vector<sociallib::SNSAchievementData::Self> *)&v13);
  return self;
}

// ----------------------------------------------------------------------------
// Function: sociallib::ClientSNSInterface::retrieveUserAchievementsData  (binary VA: 0x1413220)
// Original: sociallib::ClientSNSInterface::retrieveUserAchievementsData
// ----------------------------------------------------------------------------
sociallib::ClientSNSInterface::Self * sociallib::ClientSNSInterface::retrieveUserAchievementsData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2)
{
  sociallib::ClientSNSInterface::retrieveRequestAchievementData(self, a2);
  return self;
}


