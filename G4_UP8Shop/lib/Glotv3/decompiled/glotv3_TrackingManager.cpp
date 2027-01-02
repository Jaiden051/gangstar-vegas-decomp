#include "Core/Utils/DecompTypes.h"
#include "Glotv3/Glotv3LegacyDecls.h"
#include "boost/BoostAsioCoreLegacyDecls.h"
#include "glotv3_TrackingManager.h"
extern "C" void g4r_13288c0(void);
extern "C" void g4r_13244c0(void);
extern "C" void g4r_1324ef0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_13229c0(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_1325e20(void);
extern "C" void g4r_132b2c0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1327160(void);
extern "C" void g4r_1327810(void);
extern "C" void g4r_132a5e0(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1327810(void);
extern "C" void g4r_132a5e0(void);

void sub_1321DD0(pthread_mutex_t **a1, int *a2);

namespace glotv3 { namespace Utils {
  template<> uint32_t *ToString<unsigned int>(uint32_t *a1, unsigned int a2);
  template<> uint32_t *ToString<int>(uint32_t *a1, int a2);
} }

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::GetGameTime  (binary VA: 0x1321f70)
// Original: glotv3::TrackingManager::GetGameTime
// ----------------------------------------------------------------------------
long double glotv3::TrackingManager::GetGameTime(glotv3::TrackingManager::Self *self)
{
  glotv3::SingletonMutexedProcessor::Self *v1;

  v1 = *((glotv3::SingletonMutexedProcessor::Self **)self + 33);
  if ( v1 == nullptr )
  {
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Singl"
      "etonMutexedProcessor, typename boost::detail::sp_member_access<T>::type = glotv3::SingletonMutexedProcessor::Self*]",
      "px != 0");
    v1 = *((glotv3::SingletonMutexedProcessor::Self **)self + 33);
  }
  return glotv3::SingletonMutexedProcessor::DetectGameTime(0, v1);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::GetTimeBetweenSessions  (binary VA: 0x1321ff0)
// Original: glotv3::TrackingManager::GetTimeBetweenSessions
// ----------------------------------------------------------------------------
unsigned int glotv3::TrackingManager::GetTimeBetweenSessions(glotv3::TrackingManager::Self *self, bool a2)
{
  int v2;

  v2 = *((uint32_t *)self + 40);
  if ( !a2 )
    return (v2 + 59) / 0x3Cu;
  return v2;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::GetPreviousTimeSpent  (binary VA: 0x1322020)
// Original: glotv3::TrackingManager::GetPreviousTimeSpent
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::GetPreviousTimeSpent(glotv3::TrackingManager::Self *self)
{
  return *((uint32_t *)self + 41);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::GetCurrentSessionIdentifier  (binary VA: 0x1322030)
// Original: glotv3::TrackingManager::GetCurrentSessionIdentifier
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::GetCurrentSessionIdentifier(glotv3::TrackingManager::Self *self)
{
  return *((uint32_t *)self + 42);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::GetCurrentSessionTime  (binary VA: 0x1322040)
// Original: glotv3::TrackingManager::GetCurrentSessionTime
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::GetCurrentSessionTime(glotv3::TrackingManager::Self *self)
{
  __m128d v1;
  double v2; // xmm1_8
  __m128d v3;
  __m128d v4;
  __m128d v5;
  alignas(16) int64_t v7[3];
  glotv3::TrackingManager::Self **v8;

  v8 = &self;
  sub_18FE850((uint32_t *)v7, (int)(uintptr_t)self + 52);
  v1 = g4_m128_from<__m128d>(COERCE_UNSIGNED_INT64((double)v7[0]));
  g4_m128_lane_ref<double>(v1, 0) = g4_m128_lane_ref<double>(v1, 0) * 0.000000001;
  v2 = fabs(g4_m128_lane_ref<double>(v1, 0));
  if ( v2 < 4503599627370496.0 )
  {
    *(uint64_t *)&g4_m128_lane_ref<double>(v3, 0) = COERCE_UNSIGNED_INT64(v2 + 4503599627370496.0 - 4503599627370496.0)
                                | *(uint64_t *)&g4_m128_lane_ref<double>(v1, 0) & 0x8000000000000000LL;
    g4_m128_lane_ref<double>(v1, 0) = g4_m128_lane_ref<double>(v3, 0)
                    - COERCE_DOUBLE(g4_m128_lane<uint64_t>(_mm_cmpgt_sd(v1, v3), 0) & 0xBFF0000000000000LL);
  }
  v4 = g4_to_m128d(0);
  g4_m128_lane_ref<double>(v4, 0) = g4_m128_lane_ref<double>(v1, 0);
  v5 = _mm_cmple_pd(G4_BITCAST<__m128d>(xmmword_1C7C210), v4);
  return _mm_cvtsi128_si32(
           _mm_xor_si128(
             _mm_cvttpd_epi32(_mm_sub_pd(v4, _mm_and_pd(G4_BITCAST<__m128d>(xmmword_1C7C210), v5))),
             _mm_slli_epi32(G4_BITCAST<__m128i>(v5), 0x1Fu)));
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::GetGGID  (binary VA: 0x1322110)
// Original: glotv3::TrackingManager::GetGGID
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::GetGGID(glotv3::TrackingManager::Self *self)
{
  return *((uint32_t *)self + 11);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::GetGameVersionString  (binary VA: 0x1322120)
// Original: glotv3::TrackingManager::GetGameVersionString
// ----------------------------------------------------------------------------
glotv3::TrackingManager::Self * glotv3::TrackingManager::GetGameVersionString(glotv3::TrackingManager::Self *self, int a2)
{
  g4_std::string::construct_copy(self, a2 + 48);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::Update  (binary VA: 0x1322160)
// Original: glotv3::TrackingManager::Update
// ----------------------------------------------------------------------------
void glotv3::TrackingManager::Update()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::GetFedAccessToken  (binary VA: 0x1322170)
// Original: glotv3::TrackingManager::GetFedAccessToken
// ----------------------------------------------------------------------------
glotv3::TrackingManager::Self * glotv3::TrackingManager::GetFedAccessToken(glotv3::TrackingManager::Self *self, int a2)
{
  int v2;
  int v3;
  union { int (**v5)(std::exception *); alignas(8) uint8_t _g4_pad_v5[20]; };
  union { int (**v6)(std::exception *); alignas(4) uint8_t _g4_pad_v6[20]; };

  do
    v2 = pthread_mutex_lock((pthread_mutex_t *)&glotv3::TrackingManager::s_FedAccessTokenMutex);
  while ( v2 == 4 );
  if ( v2 != 0 )
  {
    sub_1235D60(&v5, v2, "boost: mutex lock failed in pthread_mutex_lock");
    v5 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495E0));
    std::terminate();
  }
  g4_std::string::construct_copy(self, a2 + 16);
  do
    v3 = pthread_mutex_unlock((pthread_mutex_t *)&glotv3::TrackingManager::s_FedAccessTokenMutex);
  while ( v3 == 4 );
  if ( v3 != 0 )
  {
    sub_1235D60(&v6, v3, "boost: mutex unlock failed in pthread_mutex_unlock");
    v6 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495E0));
    std::terminate();
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::SetFedAccessToken  (binary VA: 0x1322230)
// Original: glotv3::TrackingManager::SetFedAccessToken
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::SetFedAccessToken(int a1, int a2)
{
  int v2;
  int result;
  union { int (**v4)(std::exception *); alignas(8) uint8_t _g4_pad_v4[20]; };
  union { int (**v5)(std::exception *); alignas(4) uint8_t _g4_pad_v5[20]; };

  do
    v2 = pthread_mutex_lock((pthread_mutex_t *)&glotv3::TrackingManager::s_FedAccessTokenMutex);
  while ( v2 == 4 );
  if ( v2 != 0 )
  {
    sub_1235D60(&v4, v2, "boost: mutex lock failed in pthread_mutex_lock");
    v4 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495E0));
    std::terminate();
  }
  g4_std::string::assign_str(a1 + 16, a2);
  do
    result = pthread_mutex_unlock((pthread_mutex_t *)&glotv3::TrackingManager::s_FedAccessTokenMutex);
  while ( result == 4 );
  if ( result != 0 )
  {
    sub_1235D60(&v5, result, "boost: mutex unlock failed in pthread_mutex_unlock");
    v5 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495E0));
    std::terminate();
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::OnPause  (binary VA: 0x13222e0)
// Original: glotv3::TrackingManager::OnPause
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::OnPause(glotv3::TrackingManager::Self *self)
{
  glotv3::SingletonMutexedProcessor::Self *v1;
  glotv3::DNSClient::Self *v2;
  int result;

  if ( *((uint8_t *)self + 195) != 0 )
  {
    v1 = *((glotv3::SingletonMutexedProcessor::Self **)self + 33);
    if ( v1 == nullptr )
    {
      __assert2(
        "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Sin"
        "gletonMutexedProcessor, typename boost::detail::sp_member_access<T>::type = glotv3::SingletonMutexedProcessor::Self*]",
        "px != 0");
      v1 = *((glotv3::SingletonMutexedProcessor::Self **)self + 33);
    }
    glotv3::SingletonMutexedProcessor::DetectGameTime(0, v1);
    if ( (uint8_t)glotv3::Fs::ExistsPath((char *)self + 8) != 0 )
    {
      glotv3::Fs::RemovePath((char *)self + 8);
      v2 = *((glotv3::DNSClient::Self **)self + 35);
      if ( v2 != nullptr )
        goto LABEL_6;
    }
    else
    {
      v2 = *((glotv3::DNSClient::Self **)self + 35);
      if ( v2 != nullptr )
      {
LABEL_6:
        glotv3::DNSClient::ResetConnectivity(v2);
        glotv3::Glotv3Logger::WriteLog(&glotv3::errors::PAUSED_AUT);
        result = *((uint8_t *)self + 195);
        *((uint8_t *)self + 195) = 0;
        return result;
      }
    }
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::DNSCl"
      "ient, typename boost::detail::sp_member_access<T>::type = glotv3::DNSClient::Self*]",
      "px != 0");
    v2 = *((glotv3::DNSClient::Self **)self + 35);
    goto LABEL_6;
  }
  return glotv3::Glotv3Logger::WriteLog(&glotv3::errors::PAUSED_AUT_BUT_NOT_RESUMED);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::BlockSending  (binary VA: 0x1322410)
// Original: glotv3::TrackingManager::BlockSending
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::BlockSending(glotv3::TrackingManager::Self *self)
{
  int result;

  result = *((uint32_t *)self + 33);
  if ( result == 0 )
  {
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Singl"
      "etonMutexedProcessor, typename boost::detail::sp_member_access<T>::type = glotv3::SingletonMutexedProcessor::Self*]",
      "px != 0");
    result = *((uint32_t *)self + 33);
  }
  *(uint8_t *)(result + 13417) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::TriggerSending  (binary VA: 0x1322490)
// Original: glotv3::TrackingManager::TriggerSending
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::TriggerSending(glotv3::TrackingManager::Self *self)
{
  int result;

  result = *((uint32_t *)self + 33);
  if ( result == 0 )
  {
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Singl"
      "etonMutexedProcessor, typename boost::detail::sp_member_access<T>::type = glotv3::SingletonMutexedProcessor::Self*]",
      "px != 0");
    result = *((uint32_t *)self + 33);
  }
  if ( *(uint8_t *)(result + 13422) == 0 )
    *(uint8_t *)(result + 13417) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::BlockTracking  (binary VA: 0x1322510)
// Original: glotv3::TrackingManager::BlockTracking
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::BlockTracking(glotv3::TrackingManager::Self *self)
{
  int result;

  result = *((uint32_t *)self + 33);
  if ( result == 0 )
  {
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Singl"
      "etonMutexedProcessor, typename boost::detail::sp_member_access<T>::type = glotv3::SingletonMutexedProcessor::Self*]",
      "px != 0");
    result = *((uint32_t *)self + 33);
  }
  *(uint8_t *)(result + 13416) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::TriggerTracking  (binary VA: 0x1322590)
// Original: glotv3::TrackingManager::TriggerTracking
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::TriggerTracking(glotv3::TrackingManager::Self *self)
{
  int result;

  result = *((uint32_t *)self + 33);
  if ( result == 0 )
  {
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Singl"
      "etonMutexedProcessor, typename boost::detail::sp_member_access<T>::type = glotv3::SingletonMutexedProcessor::Self*]",
      "px != 0");
    result = *((uint32_t *)self + 33);
  }
  *(uint8_t *)(result + 13416) = 1;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::ResetFlags  (binary VA: 0x1322610)
// Original: glotv3::TrackingManager::ResetFlags
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::ResetFlags(glotv3::TrackingManager::Self *self)
{
  uint8_t v2[4];

  g4_std::string::construct_copy(v2, self);
  g4_std::string::append_str(v2, &glotv3::system::PRIORITY_FILE);
  *((uint8_t *)self + 187) = glotv3::Fs::ExistsPath(v2) ^ 1;
  return ((g4_std::string::Destroy(v2)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::ResetTimers  (binary VA: 0x1322680)
// Original: glotv3::TrackingManager::ResetTimers
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::ResetTimers(glotv3::TrackingManager::Self *self)
{
  int result;

  result = sub_18FE4A0((char *)self + 52);
  *(uint64_t *)((char *)self + 28) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::OutputConfigurationParameters  (binary VA: 0x13226c0)
// Original: glotv3::TrackingManager::OutputConfigurationParameters
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::OutputConfigurationParameters(glotv3::TrackingManager::Self *self)
{
  unsigned int v1;
  int v2;
  uint8_t *i;
  unsigned int v4;
  int v5;
  int v7[1];
  int v8;
  alignas(4) uint8_t v9[4];
  uint8_t numBuf[16];
  uint32_t v11[5];
  uint32_t v12[5];

  v1 = *((uint32_t *)self + 11);
  do
    v2 = pthread_mutex_lock((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
  while ( v2 == 4 );
  if ( v2 != 0 )
  {
    sub_1235D60(v11, v2, "boost: mutex lock failed in pthread_mutex_lock");
    v11[0] = ((uint32_t)(uintptr_t)&off_20495E0);
    std::terminate();
  }
  v7[0] = (int)(uintptr_t)(&dword_213B814);
  uint8_t *const numEnd = numBuf + sizeof(numBuf);
  for ( i = numEnd; ; --i )
  {
    v4 = v1 % 0xA + 48;
    v1 /= 0xAu;
    *(i - 1) = v4;
    if ( v1 == 0 )
      break;
  }
  sub_193A9B0((int)(uintptr_t)(v7), 0, dword_213B808[0], i - 1, numEnd - (i - 1));
  do
    v5 = pthread_mutex_unlock((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
  while ( v5 == 4 );
  if ( v5 != 0 )
  {
    sub_1235D60(v12, v5, "boost: mutex unlock failed in pthread_mutex_unlock");
    v12[0] = ((uint32_t)(uintptr_t)&off_20495E0);
    std::terminate();
  }
  g4_std::string::construct_copy(&v8, &glotv3::errors::USING_GGI);
  g4_std::string::append_str(&v8, v7);
  glotv3::Glotv3Logger::WriteLog(&v8);
  g4_std::string::Destroy(&v8);
  g4_std::string::Destroy(v7);
  g4_std::string::construct_copy(v9, &glotv3::errors::USING_GAME_VERSION);
  g4_std::string::append_str(v9, (char *)self + 48);
  glotv3::Glotv3Logger::WriteLog(v9);
  return ((g4_std::string::Destroy(v9)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::ResetDataDirectoryToOurOwn  (binary VA: 0x1322870)
// Original: glotv3::TrackingManager::ResetDataDirectoryToOurOwn
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::ResetDataDirectoryToOurOwn(glotv3::TrackingManager::Self *self)
{
  alignas(4) uint8_t v2[4];
  alignas(16) uint8_t v3[4];
  alignas(4) uint8_t v4[4];
  alignas(8) uint8_t v5[4];
  alignas(4) uint8_t v6[16];

  glotv3::Porting::GetDataDirectory((glotv3::Porting::Self *)v3);
  g4_std::string::construct_copy(v4, v3);
  g4_std::string::append_str(v4, &glotv3::system::BACKSLASH);
  g4_std::string::construct_copy(v2, v4);
  g4_std::string::append_str(v2, &glotv3::system::EVENTS_DIRECTORY);
  g4_std::string::Destroy(v4);
  g4_std::string::Destroy(v3);
  if ( (uint8_t)glotv3::Fs::ExistsPath(v2) != 0 || (uint8_t)glotv3::Fs::MakeDirectory(v2) != 0 )
  {
    g4_std::string::construct_copy(v5, v2);
    g4_std::string::append_str(v5, &glotv3::system::BACKSLASH);
    g4_std::string::assign_str(self, v5);
    g4_std::string::Destroy(v5);
  }
  g4_std::string::construct_copy(v6, self);
  g4_std::string::append_str(v6, &glotv3::system::RESUMING_FILE);
  g4_std::string::assign_str((char *)self + 8, v6);
  g4_std::string::Destroy(v6);
  return ((g4_std::string::Destroy(v2)), (int)0);
}



// ============================================================================
// Address:   0x13229c0 (size: 200 bytes)
// Symbol:    _ZN6glotv315TrackingManager15ViaGlwt2ThreadsEPvS1_
// Demangled: glotv3::TrackingManager::ViaGlwt2Threads(void *,void *)
// ============================================================================
void (*glotv3::TrackingManager::ViaGlwt2Threads(
        int a1,
        int a2,
        glotv3::TrackingManager::Self *self,
        pthread_mutex_t **a4))()
{
  return reinterpret_cast<decltype(glotv3::TrackingManager::ViaGlwt2Threads(a1, a2, self, a4))>(reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_13229c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a4));
}
// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::IsTrackingSessionStarted  (binary VA: 0x1322a90)
// Original: glotv3::TrackingManager::IsTrackingSessionStarted
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::IsTrackingSessionStarted(glotv3::TrackingManager::Self *self)
{
  return *((uint8_t *)self + 195);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::OnExit  (binary VA: 0x1322aa0)
// Original: glotv3::TrackingManager::OnExit
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::OnExit(glotv3::TrackingManager::Self *self)
{
  glotv3::SingletonMutexedProcessor::Self *v1;
  glotv3::SingletonMutexedProcessor::Self *v2;
  pthread_mutex_t *v3;
  pthread_mutex_t *v4;
  unsigned int nusers;
  pthread_cond_t *v6;
  unsigned int count;
  int v8;
  int result;
  boost::thread::Self **v10;
  boost::thread::Self *v11;
  int v12;
  int fd;
  boost::thread::Self **v14;
  int v15;
  struct epoll_event event;
  uint32_t v17[5];

  v1 = *((glotv3::SingletonMutexedProcessor::Self **)self + 33);
  if ( v1 == nullptr )
  {
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Singl"
      "etonMutexedProcessor, typename boost::detail::sp_member_access<T>::type = glotv3::SingletonMutexedProcessor::Self*]",
      "px != 0");
    v1 = *((glotv3::SingletonMutexedProcessor::Self **)self + 33);
  }
  glotv3::SingletonMutexedProcessor::FinishQueing(v1);
  v2 = *((glotv3::SingletonMutexedProcessor::Self **)self + 33);
  if ( v2 == nullptr )
  {
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Singl"
      "etonMutexedProcessor, typename boost::detail::sp_member_access<T>::type = glotv3::SingletonMutexedProcessor::Self*]",
      "px != 0");
    v2 = *((glotv3::SingletonMutexedProcessor::Self **)self + 33);
  }
  glotv3::SingletonMutexedProcessor::FinishNetwork(0, 0, v2);
  v3 = *((pthread_mutex_t **)self + 22);
  if ( __sync_fetch_and_add(&G4_MUTEX_LOCK(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v3) + (24 * (2)))), 0xFFFFFFFF) == 1 )
    boost::asio::detail::task_io_service::stop(v3);
  v4 = *((pthread_mutex_t **)self + 21);
  pthread_mutex_lock(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v4) + (24 * (1))));
  nusers = G4_MUTEX_NUSERS(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v4) + (24 * (2))));
  for ( G4_MUTEX_SIZE(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v4) + (24 * (2))))[12] = 1; nusers != 0; nusers = G4_MUTEX_NUSERS(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v4) + (24 * (2)))) )
  {
    G4_MUTEX_NUSERS(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v4) + (24 * (2)))) = *(uint32_t *)(nusers + 20);
    *(uint32_t *)(nusers + 20) = 0;
    v6 = *(pthread_cond_t **)(nusers + 4);
    ((uint8_t *)(v6))[4] = 1;
    pthread_cond_signal(v6);
  }
  if ( G4_MUTEX_SIZE(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v4) + (24 * (1))))[20] == 0 )
  {
    count = G4_MUTEX_COUNT(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v4) + (24 * (1))));
    if ( count != 0 )
    {
      G4_MUTEX_SIZE(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v4) + (24 * (1))))[20] = 1;
      event.data.u64 = count + 28;
      fd = *(uint32_t *)(count + 28);
      v8 = *(uint32_t *)(count + 36);
      event.events = 0x80000009;
      epoll_ctl(v8, 3, fd, &event);
    }
  }
  result = pthread_mutex_unlock(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v4) + (24 * (1))));
  v10 = *((boost::thread::Self ***)self + 25);
  v14 = *((boost::thread::Self ***)self + 27);
  v15 = *((uint32_t *)self + 28);
  while ( *((boost::thread::Self ***)self + 29) != v10 )
  {
    while ( 1 )
    {
      v11 = *v10;
      if ( *v10 == nullptr )
      {
        __assert2(
          "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
          653,
          "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = boost::th"
          "read, typename boost::detail::sp_member_access<T>::type = boost::thread*]",
          "px != 0");
        v11 = *v10;
      }
      v12 = boost::thread::native_handle((boost::thread::Self *)(uintptr_t)(v11));
      if ( v12 == pthread_self() )
      {
        sub_1235D60(v17, 35, "boost thread: trying joining itself");
        v17[0] = ((uint32_t)(uintptr_t)&off_2049568);
        std::terminate();
      }
      v10 += 2;
      result = boost::thread::join_noexcept(v11);
      if ( v10 != v14 )
        break;
      v10 = *(boost::thread::Self ***)(v15 + 4);
      v14 = v10 + 128;
      v15 += 4;
      if ( *((boost::thread::Self ***)self + 29) == v10 )
        return result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::Destroy  (binary VA: 0x1322d10)
// Original: glotv3::TrackingManager::~TrackingManager
// ----------------------------------------------------------------------------
void glotv3::TrackingManager::Destroy(volatile int32_t **self)
{
  int *v1;
  int v2;
  int v3;
  volatile int32_t **v4;
  int v5;
  volatile int32_t **v6;
  int v7;
  volatile int32_t **v8;
  void *v9;
  void **v10;
  unsigned int v11;
  void *v12;
  pthread_mutex_t *v13;
  int v14;
  uint32_t *v15;
  uint32_t *v16;
  uint32_t *v17;
  int v18;
  volatile int32_t **v19;
  unsigned int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;

  glotv3::TrackingManager::OnExit((glotv3::TrackingManager::Self *)self);
  boost::detail::shared_count::Destroy(self + 38);
  boost::detail::shared_count::Destroy(self + 36);
  boost::detail::shared_count::Destroy(self + 34);
  v22 = (int)(uintptr_t)(*(self + 29));
  v25 = (int)(uintptr_t)(*(self + 30));
  v20 = (unsigned int)(uintptr_t)(*(self + 32));
  v23 = (int)(uintptr_t)(*(self + 25));
  v24 = (int)(uintptr_t)(*(self + 27));
  v21 = (int)(uintptr_t)(*(self + 28));
  v1 = (int *)(v21 + 4);
  if ( v20 > v21 + 4 )
  {
    do
    {
      v2 = *v1;
      v3 = *v1 + 512;
      do
      {
        v4 = (volatile int32_t **)(v2 + 4);
        v2 += 8;
        boost::detail::shared_count::Destroy(v4);
      }
      while ( v2 != v3 );
      ++v1;
    }
    while ( v20 > (unsigned int)(uintptr_t)(v1) );
  }
  if ( v20 == v21 )
  {
    if ( v22 != v23 )
    {
      v18 = v23;
      do
      {
        v19 = (volatile int32_t **)(v18 + 4);
        v18 += 8;
        boost::detail::shared_count::Destroy(v19);
      }
      while ( v22 != v18 );
    }
  }
  else
  {
    if ( v23 != v24 )
    {
      v5 = v23;
      do
      {
        v6 = (volatile int32_t **)(v5 + 4);
        v5 += 8;
        boost::detail::shared_count::Destroy(v6);
      }
      while ( v24 != v5 );
    }
    if ( v22 != v25 )
    {
      v7 = v25;
      do
      {
        v8 = (volatile int32_t **)(v7 + 4);
        v7 += 8;
        boost::detail::shared_count::Destroy(v8);
      }
      while ( v22 != v7 );
    }
  }
  v9 = (void *)*(self + 23);
  if ( v9 != nullptr )
  {
    v10 = (void **)*(self + 28);
    v11 = (unsigned int)(uintptr_t)(*(self + 32) + 1);
    if ( v11 > (unsigned int)(uintptr_t)(v10) )
    {
      do
      {
        v12 = *v10++;
        opDelete(v12);
      }
      while ( v11 > (unsigned int)(uintptr_t)(v10) );
      v9 = (void *)*(self + 23);
    }
    opDelete(v9);
  }
  v13 = (pthread_mutex_t *)*(self + 22);
  if ( __sync_fetch_and_add(&G4_MUTEX_LOCK(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v13) + (24 * (2)))), 0xFFFFFFFF) == 1 )
    boost::asio::detail::task_io_service::stop(v13);
  v14 = (int)(uintptr_t)(*(self + 20));
  if ( v14 != 0 )
  {
    v15 = *(uint32_t **)(v14 + 12);
    if ( v15 != nullptr )
    {
      do
      {
        G4_VCALL<void>(v15, 8);
        v15 = (uint32_t *)v15[4];
      }
      while ( v15 != nullptr );
      v16 = *(uint32_t **)(v14 + 12);
      if ( v16 != nullptr )
      {
        while ( 1 )
        {
          v17 = (uint32_t *)v16[4];
          G4_VCALL<void>(v16, 4);
          *(uint32_t *)(v14 + 12) = (uint32_t)(uintptr_t)(v17);
          if ( v17 == nullptr )
            break;
          v16 = v17;
        }
      }
    }
    pthread_mutex_destroy((pthread_mutex_t *)(v14 + 4));
    opDelete((void *)v14);
  }
  g4_std::string::Destroy(self + 12);
  g4_std::string::Destroy(self + 4);
  g4_std::string::Destroy(self + 3);
  g4_std::string::Destroy(self + 2);
  g4_std::string::Destroy(self + 1);
  g4_std::string::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::DelaySending  (binary VA: 0x1323100)
// Original: glotv3::TrackingManager::DelaySending
// ----------------------------------------------------------------------------
void glotv3::TrackingManager::DelaySending(glotv3::TrackingManager::Self *self, unsigned int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  alignas(4) uint8_t v6[4];
  alignas(4) uint8_t v7[4];

  if ( a2 != 0 )
  {
    v2 = *((uint32_t *)self + 33);
    if ( v2 == 0 )
    {
      __assert2(
        "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Sin"
        "gletonMutexedProcessor, typename boost::detail::sp_member_access<T>::type = glotv3::SingletonMutexedProcessor::Self*]",
        "px != 0");
      v2 = *((uint32_t *)self + 33);
    }
    *(uint8_t *)(v2 + 13422) = 1;
    v3 = *((uint32_t *)self + 33);
    if ( v3 == 0 )
    {
      __assert2(
        "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Sin"
        "gletonMutexedProcessor, typename boost::detail::sp_member_access<T>::type = glotv3::SingletonMutexedProcessor::Self*]",
        "px != 0");
      v3 = *((uint32_t *)self + 33);
    }
    *(uint8_t *)(v3 + 13417) = 0;
    v4 = *((uint32_t *)self + 33);
    if ( v4 == 0 )
    {
      __assert2(
        "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Sin"
        "gletonMutexedProcessor, typename boost::detail::sp_member_access<T>::type = glotv3::SingletonMutexedProcessor::Self*]",
        "px != 0");
      v4 = *((uint32_t *)self + 33);
    }
    __atomic_exchange_n((volatile int32_t *)(v4 + 13232), a2, __ATOMIC_SEQ_CST);
    glotv3::Utils::ToString<unsigned int>((uint32_t *)(uintptr_t)(&v5), (unsigned int)(uintptr_t)(a2));
    g4_std::string::construct_copy(v6, &glotv3::errors::ETS_HAS_DELAYED_SENDING_FOR);
    g4_std::string::append_str(v6, &v5);
    g4_std::string::construct_copy(v7, v6);
    g4_std::string::append((int)(uintptr_t)(v7), " seconds", 8u);
    glotv3::Glotv3Logger::WriteLog(v7);
    g4_std::string::Destroy(v7);
    g4_std::string::Destroy(v6);
    g4_std::string::Destroy(&v5);
  }
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::AddEvent  (binary VA: 0x13232c0)
// Original: glotv3::TrackingManager::AddEvent
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::AddEvent(int a1, glotv3::Event::Self **a2, char a3)
{
  int *v3;
  int v4;
  glotv3::Event::Self *v5;
  unsigned int EventType;
  char v7;
  glotv3::SingletonMutexedProcessor::Self *v8;
  int v9;
  glotv3::Event::Self *v11;
  glotv3::SingletonMutexedProcessor::Self *v12;
  unsigned int v13;
  unsigned int v14;
  char v15;
  int v16;
  alignas(4) char v17[4];
  struct EventSharedPtr {
    int px;
    volatile int32_t *pn;
  };
  static_assert(sizeof(EventSharedPtr) == 8, "EventSharedPtr layout");
  EventSharedPtr evArg;
  EventSharedPtr evErr;
  EventSharedPtr evErrArg;

  v3 = (int *)a2;
  v4 = a1;
  v5 = *a2;
  v15 = a3;
  if ( *a2 == nullptr )
  {
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Event"
      ", typename boost::detail::sp_member_access<T>::type = glotv3::Event::Self*]",
      "px != 0");
    v5 = (glotv3::Event::Self *)*v3;
  }
  EventType = glotv3::Event::getEventType(v5);
  if ( *(uint32_t *)(v4 + 168) != 0 )
    goto LABEL_4;
  v11 = (glotv3::Event::Self *)*v3;
  if ( *v3 == 0 )
  {
    v14 = EventType;
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Event"
      ", typename boost::detail::sp_member_access<T>::type = glotv3::Event::Self*]",
      "px != 0");
    v11 = (glotv3::Event::Self *)*v3;
    EventType = v14;
  }
  v13 = EventType;
  if ( (uint8_t)glotv3::Event::isLibspyEvent(v11) != 0 )
  {
LABEL_4:
    evArg.px = *v3;
    evArg.pn = (volatile int32_t *)v3[1];
    v7 = v15;
    if ( evArg.pn != nullptr )
      __sync_add_and_fetch(evArg.pn + 1, 1);
    v8 = *(glotv3::SingletonMutexedProcessor::Self **)(v4 + 132);
    if ( v8 == nullptr )
    {
      __assert2(
        "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Sin"
        "gletonMutexedProcessor, typename boost::detail::sp_member_access<T>::type = glotv3::SingletonMutexedProcessor::Self*]",
        "px != 0");
      v8 = *(glotv3::SingletonMutexedProcessor::Self **)(v4 + 132);
      v7 = v15;
    }
    v9 = ((uint8_t)glotv3::SingletonMutexedProcessor::QueueForWriting(v8, (int)(uintptr_t)(&evArg), 1, v7) == 0) - 1 + 2;
    boost::detail::shared_count::Destroy(&evArg.pn);
  }
  else if ( v13 == 6 )
  {
    v9 = 2;
    glotv3::Glotv3Logger::WriteLog(&glotv3::errors::IGNORED_DATA_BUFFERED_EVENT);
  }
  else
  {
    glotv3::Utils::ToString<unsigned int>((uint32_t *)(uintptr_t)(&v16), (unsigned int)(uintptr_t)(v13));
    g4_std::string::construct_copy(v17, &glotv3::errors::TOO_EARLY_FOR_EVENTS);
    g4_std::string::append_str(v17, &v16);
    glotv3::EventOfError::s_OfType((glotv3::Event::Self **)&evErr, (void *)(uintptr_t)0x202b5u, (int)(uintptr_t)v17);
    evErrArg.px = evErr.px;
    evErrArg.pn = evErr.pn;
    if ( evErr.pn != nullptr )
      __sync_add_and_fetch(evErr.pn + 1, 1);
    v12 = *(glotv3::SingletonMutexedProcessor::Self **)(v4 + 132);
    if ( v12 == nullptr )
    {
      __assert2(
        "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Sin"
        "gletonMutexedProcessor, typename boost::detail::sp_member_access<T>::type = glotv3::SingletonMutexedProcessor::Self*]",
        "px != 0");
      v12 = *(glotv3::SingletonMutexedProcessor::Self **)(v4 + 132);
    }
    glotv3::SingletonMutexedProcessor::QueueForWriting(v12, (int)(uintptr_t)(&evErrArg), 1, 0);
    boost::detail::shared_count::Destroy(&evErrArg.pn);
    boost::detail::shared_count::Destroy(&evErr.pn);
    g4_std::string::Destroy(v17);
    v9 = 2;
    g4_std::string::Destroy(&v16);
  }
  return v9;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::OutputDebugInformation  (binary VA: 0x1323580)
// Original: glotv3::TrackingManager::OutputDebugInformation
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::OutputDebugInformation(glotv3::TrackingManager::Self *self)
{
  unsigned int v1;
  int v2;
  uint8_t *i;
  unsigned int v4;
  int v5;
  uint64_t FreeSpace; // rdi
  int v7;
  uint8_t *j;
  int v9;
  glotv3::TrackingManager::Self *v11;
  char allocTag[8];
  uint32_t v15[1];
  int v16[1];
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  alignas(4) uint8_t v25[4];
  alignas(4) uint8_t v26[4];
  int v27;
  alignas(4) uint8_t v28[4];
  alignas(4) uint8_t v29[4];
  alignas(4) uint8_t v30[4];
  alignas(4) uint8_t v31[4];
  alignas(4) uint8_t v32[4];
  alignas(4) uint8_t v33[4];
  alignas(4) uint8_t v34[4];
  alignas(4) uint8_t v35[4];
  int v36;
  alignas(4) uint8_t v37[4];
  alignas(4) uint8_t v38[4];
  alignas(4) uint8_t v39[4];
  alignas(4) uint8_t v40[4];
  alignas(4) uint8_t v41[4];
  alignas(4) uint8_t v42[4];
  alignas(4) uint8_t v43[4];
  alignas(4) uint8_t v44[4];
  alignas(4) uint8_t v45[4];
  alignas(4) uint8_t v46[4];
  alignas(4) uint8_t v47[4];
  alignas(4) uint8_t v48[4];
  alignas(4) uint8_t v49[4];
  alignas(4) uint8_t v50[4];
  alignas(4) uint8_t v51[4];
  alignas(4) uint8_t v52[4];
  alignas(4) uint8_t v53[4];
  alignas(4) uint8_t v54[4];
  alignas(4) uint8_t v55[4];
  int v56;
  alignas(4) uint8_t v57[4];
  alignas(4) uint8_t v58[4];
  uint32_t v59[5];
  uint32_t v60[5];
  uint32_t v61[5];
  uint32_t v62[5];
  uint8_t revNumBuf[20];
  uint8_t freeSpaceBuf[24];

  v11 = self;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), "SELECT", (int)(uintptr_t)(&allocTag[0]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), "Asynchronous", (int)(uintptr_t)(&allocTag[1]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), "JSON C++", (int)(uintptr_t)(&allocTag[2]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v20), "Not using GAIA", (int)(uintptr_t)(&allocTag[3]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v21), "Not using GLWT2", (int)(uintptr_t)(&allocTag[4]));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v22), "Rapid JSON", (int)(uintptr_t)(&allocTag[5]));
  g4_std::string::assign_str(&v19, &v22);
  g4_std::string::Destroy(&v22);
  g4_std_compat::string_assign((int)(uintptr_t)(&v20), "Using GAIA", 0xAu);
  g4_std_compat::string_assign((int)(uintptr_t)(&v21), "Using GLWT2", 0xBu);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v23), "EPOLL", (int)(uintptr_t)(&allocTag[6]));
  g4_std::string::assign_str(&v17, &v23);
  g4_std::string::Destroy(&v23);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), "ETSv1", (int)(uintptr_t)(&allocTag[7]));
  glotv3::Glotv3Logger::WriteLog(&glotv3::errors::USING_SEPARATOR);
  g4_std::string::construct_copy(v25, &glotv3::errors::USING_TIMER);
  g4_std::string::append_str(v25, &v18);
  glotv3::Glotv3Logger::WriteLog(v25);
  g4_std::string::Destroy(v25);
  g4_std::string::construct_copy(v26, &glotv3::errors::USING_SERIALIZER);
  g4_std::string::append_str(v26, &v19);
  glotv3::Glotv3Logger::WriteLog(v26);
  g4_std::string::Destroy(v26);
  g4_std::string::construct_copy(&v27, &glotv3::errors::USING_THREADS);
  g4_std::string::append((int)(uintptr_t)(&v27), "boost", 5u);
  glotv3::Glotv3Logger::WriteLog(&v27);
  g4_std::string::Destroy(&v27);
  g4_std::string::construct_copy(v28, &glotv3::errors::USING_NETWORK_REACTOR);
  g4_std::string::append_str(v28, &v17);
  glotv3::Glotv3Logger::WriteLog(v28);
  g4_std::string::Destroy(v28);
  glotv3::Porting::GetDeviceName((glotv3::Porting::Self *)v29);
  g4_std::string::construct_copy(v30, &glotv3::errors::USING_DEVICE);
  g4_std::string::append_str(v30, v29);
  glotv3::Glotv3Logger::WriteLog(v30);
  g4_std::string::Destroy(v30);
  g4_std::string::Destroy(v29);
  glotv3::Porting::GetPlatformString((glotv3::Porting::Self *)v31);
  g4_std::string::construct_copy(v32, &glotv3::errors::USING_PLATFORM);
  g4_std::string::append_str(v32, v31);
  glotv3::Glotv3Logger::WriteLog(v32);
  g4_std::string::Destroy(v32);
  g4_std::string::Destroy(v31);
  glotv3::Porting::GetDeviceFirmware((glotv3::Porting::Self *)v33);
  g4_std::string::construct_copy(v34, &glotv3::errors::USING_FIRMWARE);
  g4_std::string::append_str(v34, v33);
  glotv3::Glotv3Logger::WriteLog(v34);
  g4_std::string::Destroy(v34);
  g4_std::string::Destroy(v33);
  v1 = 852;
  do
    v2 = pthread_mutex_lock((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
  while ( v2 == 4 );
  if ( v2 != 0 )
  {
    sub_1235D60(v59, v2, "boost: mutex lock failed in pthread_mutex_lock");
    v59[0] = ((uint32_t)(uintptr_t)&off_20495E0);
    std::terminate();
  }
  v15[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  uint8_t *const revEnd = revNumBuf + sizeof(revNumBuf);
  for ( i = revEnd; ; --i )
  {
    v4 = v1 % 0xA + 48;
    v1 /= 0xAu;
    *(i - 1) = v4;
    if ( v1 == 0 )
      break;
  }
  sub_193A9B0((int)(uintptr_t)(v15), 0, dword_213B808[0], i - 1, revEnd - (i - 1));
  do
    v5 = pthread_mutex_unlock((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
  while ( v5 == 4 );
  if ( v5 != 0 )
  {
    sub_1235D60(v60, v5, "boost: mutex unlock failed in pthread_mutex_unlock");
    v60[0] = ((uint32_t)(uintptr_t)&off_20495E0);
    std::terminate();
  }
  g4_std::string::construct_copy(v35, &glotv3::errors::USING_REVISION);
  g4_std::string::append_str(v35, v15);
  glotv3::Glotv3Logger::WriteLog(v35);
  g4_std::string::Destroy(v35);
  g4_std::string::Destroy(v15);
  glotv3::Utils::ToString<unsigned int>((uint32_t *)(uintptr_t)(&v36), (unsigned int)(uintptr_t)(0x10u));
  g4_std::string::construct_copy(v37, &glotv3::errors::USING_NETWORK_WORKERS);
  g4_std::string::append_str(v37, &v36);
  glotv3::Glotv3Logger::WriteLog(v37);
  g4_std::string::Destroy(v37);
  g4_std::string::Destroy(&v36);
  g4_std::string::construct_copy(v38, &glotv3::errors::USING_DEPENDENCY);
  g4_std::string::append_str(v38, &v20);
  glotv3::Glotv3Logger::WriteLog(v38);
  g4_std::string::Destroy(v38);
  g4_std::string::construct_copy(v39, &glotv3::errors::USING_DEPENDENCY);
  g4_std::string::append_str(v39, &v21);
  glotv3::Glotv3Logger::WriteLog(v39);
  g4_std::string::Destroy(v39);
  glotv3::Porting::GetDeviceMACAddress((glotv3::Porting::Self *)v40);
  g4_std::string::construct_copy(v41, &glotv3::errors::USING_MAC);
  g4_std::string::append_str(v41, v40);
  glotv3::Glotv3Logger::WriteLog(v41);
  g4_std::string::Destroy(v41);
  g4_std::string::Destroy(v40);
  glotv3::Porting::GetDeviceHDIDFV((glotv3::Porting::Self *)v42);
  g4_std::string::construct_copy(v43, &glotv3::errors::USING_HD_IDENTIFIER_FOR_VENDOR);
  g4_std::string::append_str(v43, v42);
  glotv3::Glotv3Logger::WriteLog(v43);
  g4_std::string::Destroy(v43);
  g4_std::string::Destroy(v42);
  glotv3::Porting::GetDeviceIdentifierForVendor((glotv3::Porting::Self *)v44);
  g4_std::string::construct_copy(v45, &glotv3::errors::USING_IDENTIFIER_FOR_VENDOR);
  g4_std::string::append_str(v45, v44);
  glotv3::Glotv3Logger::WriteLog(v45);
  g4_std::string::Destroy(v45);
  g4_std::string::Destroy(v44);
  glotv3::Porting::GetDeviceIdentifier((glotv3::Porting::Self *)v46);
  g4_std::string::construct_copy(v47, &glotv3::errors::USING_IDENTIFIER);
  g4_std::string::append_str(v47, v46);
  glotv3::Glotv3Logger::WriteLog(v47);
  g4_std::string::Destroy(v47);
  g4_std::string::Destroy(v46);
  FreeSpace = glotv3::Fs::getFreeSpace(v11);
  do
    v7 = pthread_mutex_lock((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
  while ( v7 == 4 );
  if ( v7 != 0 )
  {
    sub_1235D60(v61, v7, "boost: mutex lock failed in pthread_mutex_lock");
    v61[0] = ((uint32_t)(uintptr_t)&off_20495E0);
    std::terminate();
  }
  v16[0] = (int)(uintptr_t)(&dword_213B814);
  uint8_t *const freeEnd = freeSpaceBuf + sizeof(freeSpaceBuf);
  for ( j = freeEnd; ; --j )
  {
    *(j - 1) = FreeSpace % 0xA + 48;
    FreeSpace /= 0xAu;
    if ( FreeSpace == 0 )
      break;
  }
  sub_193A9B0((int)(uintptr_t)(v16), 0, dword_213B808[0], j - 1, freeEnd - (j - 1));
  do
    v9 = pthread_mutex_unlock((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
  while ( v9 == 4 );
  if ( v9 != 0 )
  {
    sub_1235D60(v62, v9, "boost: mutex unlock failed in pthread_mutex_unlock");
    v62[0] = ((uint32_t)(uintptr_t)&off_20495E0);
    std::terminate();
  }
  g4_std::string::construct_copy(v48, &glotv3::errors::USING_FREE_SPACE);
  g4_std::string::append_str(v48, v16);
  glotv3::Glotv3Logger::WriteLog(v48);
  g4_std::string::Destroy(v48);
  g4_std::string::Destroy(v16);
  g4_std::string::construct_copy(v49, &glotv3::errors::USING_DATA_DIRECTORY);
  g4_std::string::append_str(v49, v11);
  glotv3::Glotv3Logger::WriteLog(v49);
  g4_std::string::Destroy(v49);
  glotv3::Porting::GetDownloadCode((glotv3::Porting::Self *)v50);
  g4_std::string::construct_copy(v51, &glotv3::errors::USING_DOWNLOAD_CODE);
  g4_std::string::append_str(v51, v50);
  glotv3::Glotv3Logger::WriteLog(v51);
  g4_std::string::Destroy(v51);
  g4_std::string::Destroy(v50);
  glotv3::Porting::GetIGPCode((glotv3::Porting::Self *)v52);
  g4_std::string::construct_copy(v53, &glotv3::errors::USING_IGP_CODE);
  g4_std::string::append_str(v53, v52);
  glotv3::Glotv3Logger::WriteLog(v53);
  g4_std::string::Destroy(v53);
  g4_std::string::Destroy(v52);
  glotv3::Porting::GetInjectedIGPCode((glotv3::Porting::Self *)v54);
  g4_std::string::construct_copy(v55, &glotv3::errors::USING_INJECTED_IGP_CODE);
  g4_std::string::append_str(v55, v54);
  glotv3::Glotv3Logger::WriteLog(v55);
  g4_std::string::Destroy(v55);
  g4_std::string::Destroy(v54);
  glotv3::Utils::ToString<unsigned int>((uint32_t *)(uintptr_t)(&v56), (unsigned int)(uintptr_t)(0));
  g4_std::string::construct_copy(v57, &glotv3::errors::USING_ETS_ENCRYPTION);
  g4_std::string::append_str(v57, &v56);
  glotv3::Glotv3Logger::WriteLog(v57);
  g4_std::string::Destroy(v57);
  g4_std::string::Destroy(&v56);
  g4_std::string::construct_copy(v58, &glotv3::errors::USING_ETS_VERSION);
  g4_std::string::append_str(v58, &v24);
  glotv3::Glotv3Logger::WriteLog(v58);
  g4_std::string::Destroy(v58);
  g4_std::string::Destroy(&v24);
  g4_std::string::Destroy(&v21);
  g4_std::string::Destroy(&v20);
  g4_std::string::Destroy(&v19);
  g4_std::string::Destroy(&v18);
  return ((g4_std::string::Destroy(&v17)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::RequestFederationAccessTokenFromGaia  (binary VA: 0x13244c0)
// Original: glotv3::TrackingManager::RequestFederationAccessTokenFromGaia
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::RequestFederationAccessTokenFromGaia(glotv3::TrackingManager::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_13244c0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::ViaGaiaActionsManager  (binary VA: 0x13246f0)
// Original: glotv3::TrackingManager::ViaGaiaActionsManager
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::ViaGaiaActionsManager(glotv3::TrackingManager::Self *a1)
{
  int result;
  char allocTag;
  uint32_t tokenStr;

  result = 0;
  if ( a1 != nullptr )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&tokenStr), (char *)&unk_1B15112, (int)(uintptr_t)(&allocTag));
    glotv3::TrackingManager::SetFedAccessToken((int)(uintptr_t)(a1), (int)(uintptr_t)(&tokenStr));
    g4_std::string::Destroy(&tokenStr);
    glotv3::TrackingManager::RequestFederationAccessTokenFromGaia(a1);
    return 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::OnLaunch  (binary VA: 0x1324840)
// Original: glotv3::TrackingManager::OnLaunch
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::OnLaunch(glotv3::TrackingManager::Self *a1, int a2, int a3, int a4)
{
  int v4;
  glotv3::SingletonMutexedProcessor::Self *v6;
  int v7;
  alignas(4) uint8_t v8[4];
  union {
    alignas(16) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u0;
  int &v9 = _g4_u0._m0;
  int &v10 = _g4_u0._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; int _m; } _s1;
  } _g4_u1;
  int &v11 = _g4_u1._m0;
  int &v12 = _g4_u1._s1._m;

  if ( *((uint8_t *)a1 + 196) != 0 )
    boost::assertion::detail::assertion_failed_msg_char_id_2f5b3e(
      (boost::assertion::detail::Self *)"(m_DetectedCurrentlyLaunched.load(cpp11::memory_order_relaxed) == false)",
      glotv3::errors::AUT_PREVIOUSLY_LAUNCHED,
      "void glotv3::TrackingManager::OnLaunch(unsigned int, const string&, const string&)",
      "F:/G4/G4_UP8Shop/lib/Glotv3/src/TrackingManager.cpp",
      (const char *)&reinterpret_cast<G4Elf32Sym *>(stru_314)->st_value + 3,
      v7);
  *((uint32_t *)a1 + 11) = a2;
  g4_std::string::assign_str((char *)a1 + 48, a3);
  v4 = *((uint32_t *)a1 + 33);
  if ( v4 == 0 )
  {
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Singl"
      "etonMutexedProcessor, typename boost::detail::sp_member_access<T>::type = glotv3::SingletonMutexedProcessor::Self*]",
      "px != 0");
    v4 = *((uint32_t *)a1 + 33);
  }
  if ( (uint8_t)glotv3::SingletonMutexedProcessor::ParseEventDescriptor(v4, a4) == 0 )
  {
    g4_std::string::construct_copy(v8, &glotv3::errors::DESCRIPTOR_COULD_NOT_BE_ACQUIRED);
    glotv3::EventOfError::s_OfType((glotv3::Event::Self **)&v9, (void *)(uintptr_t)0x202aau, (int)(uintptr_t)v8);
    v11 = v9;
    v12 = v10;
    if ( v10 != 0 )
      __sync_add_and_fetch((volatile int32_t *)(v10 + 4), 1);
    v6 = *((glotv3::SingletonMutexedProcessor::Self **)a1 + 33);
    if ( v6 == nullptr )
    {
      __assert2(
        "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Sin"
        "gletonMutexedProcessor, typename boost::detail::sp_member_access<T>::type = glotv3::SingletonMutexedProcessor::Self*]",
        "px != 0");
      v6 = *((glotv3::SingletonMutexedProcessor::Self **)a1 + 33);
    }
    glotv3::SingletonMutexedProcessor::QueueForWriting(v6, (int)(uintptr_t)(&v11), 0, 1);
    boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&v12);
    boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&v10);
    g4_std::string::Destroy(v8);
  }
  *((uint8_t *)a1 + 196) = 1;
  glotv3::Glotv3Logger::WriteLog(&glotv3::errors::LAUNCHED_AUT);
  return glotv3::TrackingManager::OutputConfigurationParameters(a1);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::ViaGaia  (binary VA: 0x1324ef0)
// Original: glotv3::TrackingManager::ViaGaia
// ----------------------------------------------------------------------------
char glotv3::TrackingManager::ViaGaia(gaia::GaiaRequest::Self *a1)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1324ef0)((uint32_t)(uintptr_t)a1);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::SpawnWorkers  (binary VA: 0x1325e20)
// Original: glotv3::TrackingManager::SpawnWorkers
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::SpawnWorkers(glotv3::TrackingManager::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1325e20)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::ResyncWithGaia  (binary VA: 0x1327160)
// Original: glotv3::TrackingManager::ResyncWithGaia
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::ResyncWithGaia(glotv3::TrackingManager::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1327160)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::ActivateSpyIfConfigured  (binary VA: 0x1327810)
// Original: glotv3::TrackingManager::ActivateSpyIfConfigured
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::ActivateSpyIfConfigured(glotv3::TrackingManager::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1327810)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::Construct  (binary VA: 0x13288c0)
// Original: glotv3::TrackingManager::TrackingManager
// ----------------------------------------------------------------------------
char glotv3::TrackingManager::Construct(glotv3::TrackingManager::Self *a1, int a2, int a3)
{
  return (char)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_13288c0)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::getInstance  (binary VA: 0x1328da0)
// Original: glotv3::TrackingManager::getInstance
// ----------------------------------------------------------------------------
glotv3::TrackingManager::Self * glotv3::TrackingManager::getInstance(glotv3::TrackingManager::Self *self)
{
  int v1;
  int v3;
  int v4;
  glotv3::TrackingManager::Self *v5;
  int v6;
  glotv3::TrackingManager::Self *v7;
  volatile int32_t *v8;
  glotv3::TrackingManager::Self *v9;
  glotv3::TrackingManager::Self *v10;
  int v11;
  int v12;
  volatile int32_t *v13;
  glotv3::TrackingManager::Self *v14;
  volatile int32_t *v15;
  uint32_t v16[5];
  uint32_t v17[5];

  if ( glotv3::TrackingManager::s_AcquiredSingletonInstance == 0 )
  {
    do
      v3 = pthread_mutex_lock((pthread_mutex_t *)&glotv3::TrackingManager::s_StaticInitializationMutex);
    while ( v3 == 4 );
    if ( v3 != 0 )
    {
      sub_1235D60(v16, v3, "boost: mutex lock failed in pthread_mutex_lock");
      v16[0] = ((uint32_t)(uintptr_t)&off_20495E0);
      std::terminate();
    }
    if ( glotv3::TrackingManager::s_OneInstance == 0 )
    {
      glotv3::Porting::GetDataDirectory((glotv3::Porting::Self *)&v11);
      glotv3::Porting::GetResourceDirectory((glotv3::Porting::Self *)&v12);
      v9 = (glotv3::TrackingManager::Self *)opNew(0xC8u);
      glotv3::TrackingManager::Construct(v9, (int)(uintptr_t)(&v11), (int)(uintptr_t)(&v12));
      v5 = v9;
      if ( v9 != nullptr && v9 == (glotv3::TrackingManager::Self *)glotv3::TrackingManager::s_OneInstance )
      {
        __assert2(
          "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
          624,
          "void boost::shared_ptr<T>::reset(Y*) [with Y = glotv3::TrackingManager::Self, T = glotv3::TrackingManager]",
          "p == 0 || p != px");
        v5 = v9;
      }
      v14 = v5;
      v10 = v5;
      v15 = nullptr;
      v13 = nullptr;
      v6 = opNew(0x10u);
      *(uint32_t *)(v6 + 4) = 1;
      *(uint32_t *)(v6 + 8) = 1;
      *(uint32_t *)v6 = ((uint32_t)(uintptr_t)&off_20934A8);
      *(uint32_t *)(v6 + 12) = (uint32_t)(uintptr_t)(v10);
      v13 = v15;
      v15 = (volatile int32_t *)v6;
      boost::detail::shared_count::Destroy(&v13);
      v7 = v14;
      v14 = (glotv3::TrackingManager::Self *)glotv3::TrackingManager::s_OneInstance;
      glotv3::TrackingManager::s_OneInstance = (uintptr_t)(uintptr_t)(v7);
      v8 = (volatile int32_t *)(*(uint8_t **)unk_2117114);
      *(uintptr_t *)(unk_2117114) = (uintptr_t)(v15);
      v15 = v8;
      boost::detail::shared_count::Destroy(&v15);
      g4_std::string::Destroy(&v12);
      g4_std::string::Destroy(&v11);
    }
    do
      v4 = pthread_mutex_unlock((pthread_mutex_t *)&glotv3::TrackingManager::s_StaticInitializationMutex);
    while ( v4 == 4 );
    if ( v4 != 0 )
    {
      sub_1235D60(v17, v4, "boost: mutex unlock failed in pthread_mutex_unlock");
      v17[0] = ((uint32_t)(uintptr_t)&off_20495E0);
      std::terminate();
    }
  }
  *(uint32_t *)self = glotv3::TrackingManager::s_OneInstance;
  v1 = (int)(uintptr_t)((*(uint8_t **)unk_2117114));
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)((*(uint8_t **)unk_2117114));
  if ( v1 != 0 )
    __sync_add_and_fetch((volatile int32_t *)(v1 + 4), 1);
  return self;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::OnResume  (binary VA: 0x1329480)
// Original: glotv3::TrackingManager::OnResume
// ----------------------------------------------------------------------------
void glotv3::TrackingManager::OnResume(glotv3::TrackingManager::Self *self)
{
  glotv3::TrackingManager::Self *v1;
  glotv3::DNSClient::Self *v2;
  int v3;
  glotv3::SingletonMutexedProcessor::Self *v4;
  glotv3::SingletonMutexedProcessor::Self *v5;
  unsigned int v6;
  glotv3::SingletonMutexedProcessor::Self *v7;
  unsigned int TimeBetweenSessions;
  unsigned int v9;
  uint8_t *v10;
  glotv3::EventOfGameLaunchResume::Self *v11;
  unsigned int ChannelID;
  unsigned int v13;
  uint8_t *v14;
  uint8_t *v15;
  char HasUninstallPersistentKey;
  unsigned int v17;
  uint8_t *v18;
  glotv3::Event::Self *v19;
  unsigned int v20;
  uint8_t *v21;
  glotv3::Event::Self *v22;
  size_t v23;
  size_t v24;
  size_t v25;
  size_t v26;
  size_t v27;
  size_t v28;
  void *v29;
  size_t v30;
  size_t v31;
  size_t v32;
  size_t v33;
  int v34;
  size_t v35;
  unsigned int v36;
  uint8_t *v37;
  glotv3::Event::Self *v38;
  glotv3::Porting::Self *v39 = nullptr;
  glotv3::EventOfGameLaunchResume::Self *v40;
  uint8_t *v41;
  void *v42;
  uint8_t *v43;
  uint8_t *v44;
  char v45;
  size_t v46;
  size_t v47;
  size_t v48;
  size_t v49;
  size_t v50;
  size_t v51;
  void *s1[1];
  void *v53[1];
  void *v54[1];
  void *oldIdfaStr;
  int v55;
  alignas(4) char v56[4];
  int v57;
  alignas(4) char v58[4];
  int v59;
  alignas(4) char v60[4];
  alignas(4) char v61[4];
  alignas(4) char v62[4];
  alignas(4) char v63[4];
  alignas(4) char v64[4];
  int v65;
  alignas(4) char v66[4];
  alignas(4) char v67[4];
  alignas(4) char v68[4];
  alignas(4) char v69[4];
  alignas(4) char v70[4];
  alignas(4) char v71[4];
  struct LaunchEventSharedPtr {
    glotv3::EventOfGameLaunchResume::Self *px;
    volatile int32_t *pn;
  };
  static_assert(sizeof(LaunchEventSharedPtr) == 8, "LaunchEventSharedPtr layout");
  struct EventSharedPtr {
    glotv3::Event::Self *px;
    volatile int32_t *pn;
  };
  static_assert(sizeof(EventSharedPtr) == 8, "EventSharedPtr layout");
  struct VoidSharedPtr {
    void *px;
    volatile int32_t *pn;
  };
  static_assert(sizeof(VoidSharedPtr) == 8, "VoidSharedPtr layout");
  struct TempSharedPtr {
    int px;
    volatile int32_t *pn;
  };
  static_assert(sizeof(TempSharedPtr) == 8, "TempSharedPtr layout");
  struct ReferralMap {
    int keyComp;
    volatile int32_t *headerColor;
    void *headerParent;
    volatile int32_t **headerLeft;
    volatile int32_t **headerRight;
    int nodeCount;
  };
  static_assert(sizeof(ReferralMap) == 24, "ReferralMap layout");
  LaunchEventSharedPtr launchEv;
  LaunchEventSharedPtr launchEvTmp;
  EventSharedPtr launchEvArg;
  VoidSharedPtr refEv;
  VoidSharedPtr refEvTmp;
  EventSharedPtr refEvArg;
  EventSharedPtr appDetailsEvTmp;
  EventSharedPtr appDetailsEvArg;
  EventSharedPtr reinstallEvTmp;
  EventSharedPtr reinstallEvArg;
  EventSharedPtr idChangedEvTmp;
  EventSharedPtr idChangedEvArg;
  EventSharedPtr curEv;
  TempSharedPtr tmpSp;
  ReferralMap refMap;

  v1 = self;
  if ( *((uint8_t *)self + 195) != 0 )
  {
    glotv3::Glotv3Logger::WriteLog(&glotv3::errors::RESUMED_AUT_BUT_NOT_PAUSED);
  }
  else
  {
    if ( *((uint8_t *)self + 196) != 0 )
    {
      glotv3::Glotv3Logger::WriteLog(&glotv3::errors::RESUMED_AUT);
      glotv3::TrackingManager::ResetTimers(v1);
      v2 = *((glotv3::DNSClient::Self **)v1 + 35);
      if ( v2 == nullptr )
      {
        __assert2(
          "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
          653,
          "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::D"
          "NSClient, typename boost::detail::sp_member_access<T>::type = glotv3::DNSClient::Self*]",
          "px != 0");
        v2 = *((glotv3::DNSClient::Self **)v1 + 35);
      }
      glotv3::DNSClient::TryToResolveDNS(v2);
      glotv3::Porting::EraseIdentifiersCache();
      glotv3::TrackingManager::ResyncWithGaia(v1);
      if ( glotv3::Fs::getFreeSpace(v1) < 5 )
        *((uint8_t *)v1 + 193) = 1;
      *((uint8_t *)v1 + 191) = 0;
      *((uint8_t *)v1 + 192) = 0;
      *((uint8_t *)v1 + 197) = 0;
      v3 = *((uint32_t *)v1 + 33);
      if ( v3 == 0 )
      {
        __assert2(
          "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
          653,
          "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::S"
          "ingletonMutexedProcessor, typename boost::detail::sp_member_access<T>::type = glotv3::SingletonMutexedProcessor::Self*]",
          "px != 0");
        v3 = *((uint32_t *)v1 + 33);
      }
      *(uint8_t *)(v3 + 13419) = 0;
      v4 = *((glotv3::SingletonMutexedProcessor::Self **)v1 + 33);
      if ( v4 == nullptr )
      {
        __assert2(
          "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
          653,
          "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::S"
          "ingletonMutexedProcessor, typename boost::detail::sp_member_access<T>::type = glotv3::SingletonMutexedProcessor::Self*]",
          "px != 0");
        v4 = *((glotv3::SingletonMutexedProcessor::Self **)v1 + 33);
      }
      glotv3::SingletonMutexedProcessor::DetectGameTime(0, v4);
      if ( (uint8_t)glotv3::Fs::ExistsPath((char *)v1 + 8) != 0 )
      {
        *((uint8_t *)v1 + 190) = 1;
      }
      else
      {
        *((uint8_t *)v1 + 189) = *((uint8_t *)v1 + 188) ^ 1;
        glotv3::Fs::TouchPath((char *)v1 + 8);
      }
      v5 = *((glotv3::SingletonMutexedProcessor::Self **)v1 + 33);
      if ( v5 == nullptr )
      {
        __assert2(
          "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
          653,
          "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::S"
          "ingletonMutexedProcessor, typename boost::detail::sp_member_access<T>::type = glotv3::SingletonMutexedProcessor::Self*]",
          "px != 0");
        v5 = *((glotv3::SingletonMutexedProcessor::Self **)v1 + 33);
      }
      v6 = glotv3::SingletonMutexedProcessor::DetectCurrentSession(v5);
      glotv3::Utils::ToString<unsigned int>((uint32_t *)(uintptr_t)(&v55), (unsigned int)(uintptr_t)(v6));
      g4_std::string::construct_copy(v56, &glotv3::errors::USING_SESSION_ID);
      g4_std::string::append_str(v56, &v55);
      glotv3::Glotv3Logger::WriteLog(v56);
      g4_std::string::Destroy(v56);
      g4_std::string::Destroy(&v55);
      v7 = *((glotv3::SingletonMutexedProcessor::Self **)v1 + 33);
      if ( v7 == nullptr )
      {
        __assert2(
          "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
          653,
          "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::S"
          "ingletonMutexedProcessor, typename boost::detail::sp_member_access<T>::type = glotv3::SingletonMutexedProcessor::Self*]",
          "px != 0");
        v7 = *((glotv3::SingletonMutexedProcessor::Self **)v1 + 33);
      }
      glotv3::SingletonMutexedProcessor::DetectDevice(v7);
      TimeBetweenSessions = glotv3::TrackingManager::GetTimeBetweenSessions(v1, false);
      tmpSp.px = 0;
      tmpSp.pn = nullptr;
      sub_1320FA0();
      v9 = sub_13290A0();
      if ( v9 == 0 )
        goto LABEL_143;
      tmpSp.pn = (volatile int32_t *)v9;
      *(uint32_t *)(v9 + 4) = 1;
      *(uint32_t *)(v9 + 8) = 1;
      *(uint32_t *)v9 = ((uint32_t)(uintptr_t)&off_2093728);
      *(uint32_t *)(v9 + 12) = 0;
      *(uint8_t *)(v9 + 16) = 0;
      v10 = nullptr;
      if ( tmpSp.pn != nullptr )
        v10 = (uint8_t *)G4_VCALL<int>(tmpSp.pn, 20);
      v11 = (glotv3::EventOfGameLaunchResume::Self *)(v10 + 4);
      if ( v10 != (uint8_t *)-4 )
      {
        v43 = v10;
        v40 = (glotv3::EventOfGameLaunchResume::Self *)(v10 + 4);
        glotv3::EventOfGameLaunchResume::Construct(
          (glotv3::EventOfGameLaunchResume::Self *)(v10 + 4),
          *((uint8_t *)v1 + 187),
          *((uint8_t *)v1 + 189),
          *((uint8_t *)v1 + 190),
          (double)*((unsigned int *)v1 + 41),
          TimeBetweenSessions);
        v11 = v40;
        v10 = v43;
      }
      *v10 = 1;
      launchEvTmp.px = v11;
      launchEvTmp.pn = tmpSp.pn;
      if ( tmpSp.pn != nullptr )
        __sync_add_and_fetch(tmpSp.pn + 1, 1);
      boost::detail::shared_count::Destroy(&tmpSp.pn);
      launchEv.px = launchEvTmp.px;
      launchEv.pn = launchEvTmp.pn;
      if ( launchEvTmp.pn != nullptr )
        __sync_add_and_fetch(launchEvTmp.pn + 1, 1);
      boost::detail::shared_count::Destroy(&launchEvTmp.pn);
      glotv3::EventOfGameLaunchResume::ResetDetectedLaunchAfterRestartDevice(launchEv.px, *((uint8_t *)v1 + 197));
      ChannelID = glotv3::Porting::GetChannelID(v39);
      glotv3::EventOfGameLaunchResume::SetChannelID(launchEv.px, ChannelID);
      if ( launchEv.px != nullptr )
      {
        launchEvArg.px = (glotv3::Event::Self *)(launchEv.px);
        launchEvArg.pn = launchEv.pn;
        if ( launchEv.pn != nullptr )
          __sync_add_and_fetch(launchEv.pn + 1, 1);
        glotv3::TrackingManager::AddEvent((int)(uintptr_t)(v1), &launchEvArg.px, 0);
        boost::detail::shared_count::Destroy(&launchEvArg.pn);
      }
      else
      {
        g4_std::string::construct_copy(&v57, &glotv3::errors::OUT_OF_MEMORY);
        g4_std::string::append((int)(uintptr_t)(&v57), "void glotv3::TrackingManager::OnResume()", 0x28u);
        glotv3::Glotv3Logger::WriteLog(&v57);
        g4_std::string::Destroy(&v57);
      }
      if ( glotv3::Porting::GetPlatform() == 1 && *((uint8_t *)v1 + 187) != 0 )
      {
        refMap.headerColor = nullptr;
        refMap.headerParent = nullptr;
        refMap.nodeCount = 0;
        refMap.headerLeft = &refMap.headerColor;
        refMap.headerRight = &refMap.headerColor;
        if ( (uint8_t)glotv3::Porting::TryGetInstallReferral((glotv3::Porting::Self *)&refMap) != 0 )
        {
          curEv.px = nullptr;
          curEv.pn = nullptr;
          sub_1320FA0();
          v13 = sub_13290A0();
          if ( v13 == 0 )
            goto LABEL_143;
          curEv.pn = (volatile int32_t *)v13;
          *(uint32_t *)(v13 + 4) = 1;
          *(uint32_t *)(v13 + 8) = 1;
          *(uint32_t *)v13 = ((uint32_t)(uintptr_t)&off_2093748);
          *(uint32_t *)(v13 + 12) = 0;
          *(uint8_t *)(v13 + 16) = 0;
          v14 = nullptr;
          if ( curEv.pn != nullptr )
            v14 = (uint8_t *)(*(int (**)(volatile int32_t *))(*curEv.pn + 20))(curEv.pn);
          v15 = v14 + 4;
          if ( v14 != (uint8_t *)-4 )
          {
            v44 = v14;
            v41 = v14 + 4;
            glotv3::EventOfInstallReferral::Construct((glotv3::EventOfInstallReferral::Self *)(v14 + 4));
            v15 = v41;
            v14 = v44;
          }
          *v14 = 1;
          refEvTmp.px = v15;
          refEvTmp.pn = curEv.pn;
          if ( curEv.pn != nullptr )
            __sync_add_and_fetch(curEv.pn + 1, 1);
          boost::detail::shared_count::Destroy(&curEv.pn);
          refEv.px = refEvTmp.px;
          refEv.pn = refEvTmp.pn;
          if ( refEvTmp.pn != nullptr )
            __sync_add_and_fetch(refEvTmp.pn + 1, 1);
          boost::detail::shared_count::Destroy(&refEvTmp.pn);
          glotv3::EventOfInstallReferral::SetInstallRefferal(
            (glotv3::EventOfInstallReferral::Self *)refEv.px,
            (std::map<std::string,std::string> *)&refMap);
          if ( refEv.px != nullptr )
          {
            refEvArg.px = (glotv3::Event::Self *)refEv.px;
            refEvArg.pn = refEv.pn;
            if ( refEv.pn != nullptr )
              __sync_add_and_fetch(refEv.pn + 1, 1);
            glotv3::TrackingManager::AddEvent((int)(uintptr_t)(v1), &refEvArg.px, 0);
            boost::detail::shared_count::Destroy(&refEvArg.pn);
          }
          else
          {
            g4_std::opAdd_35f83b(
              (int)(uintptr_t)(v58),
              (int)(uintptr_t)(&glotv3::errors::OUT_OF_MEMORY),
              "void glotv3::TrackingManager::OnResume()");
            glotv3::Glotv3Logger::WriteLog(v58);
            g4_std::string::Destroy(v58);
          }
          boost::detail::shared_count::Destroy(&refEv.pn);
        }
        std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
          (int)(uintptr_t)(&refMap),
          refMap.headerParent);
      }
      if ( glotv3::Porting::GetPlatform() == 1 )
      {
        tmpSp.px = 0;
        tmpSp.pn = nullptr;
        sub_1320FA0();
        v20 = sub_13290A0();
        if ( v20 == 0 )
          goto LABEL_143;
        tmpSp.pn = (volatile int32_t *)v20;
        *(uint32_t *)(v20 + 4) = 1;
        *(uint32_t *)(v20 + 8) = 1;
        *(uint32_t *)v20 = ((uint32_t)(uintptr_t)&off_2093768);
        *(uint32_t *)(v20 + 12) = 0;
        *(uint8_t *)(v20 + 16) = 0;
        v21 = nullptr;
        if ( tmpSp.pn != nullptr )
          v21 = (uint8_t *)G4_VCALL<int>(tmpSp.pn, 20);
        v22 = (glotv3::Event::Self *)(v21 + 4);
        if ( v21 != (uint8_t *)-4 )
        {
          glotv3::EventOfGlotAppDetails::Construct((glotv3::EventOfGlotAppDetails::Self *)(v21 + 4));
          v22 = (glotv3::Event::Self *)(v21 + 4);
        }
        *v21 = 1;
        appDetailsEvTmp.px = v22;
        appDetailsEvTmp.pn = tmpSp.pn;
        if ( tmpSp.pn != nullptr )
          __sync_add_and_fetch(tmpSp.pn + 1, 1);
        boost::detail::shared_count::Destroy(&tmpSp.pn);
        curEv.px = appDetailsEvTmp.px;
        curEv.pn = appDetailsEvTmp.pn;
        if ( appDetailsEvTmp.pn != nullptr )
          __sync_add_and_fetch(appDetailsEvTmp.pn + 1, 1);
        boost::detail::shared_count::Destroy(&appDetailsEvTmp.pn);
        if ( curEv.px != nullptr )
        {
          appDetailsEvArg.px = curEv.px;
          appDetailsEvArg.pn = curEv.pn;
          if ( curEv.pn != nullptr )
            __sync_add_and_fetch(curEv.pn + 1, 1);
          glotv3::TrackingManager::AddEvent((int)(uintptr_t)(v1), &appDetailsEvArg.px, 0);
          boost::detail::shared_count::Destroy(&appDetailsEvArg.pn);
        }
        else
        {
          g4_std::string::construct_copy(&v59, &glotv3::errors::OUT_OF_MEMORY);
          g4_std::string::append((int)(uintptr_t)(&v59), "void glotv3::TrackingManager::OnResume()", 0x28u);
          glotv3::Glotv3Logger::WriteLog(&v59);
          g4_std::string::Destroy(&v59);
        }
        boost::detail::shared_count::Destroy(&curEv.pn);
      }
      if ( glotv3::Porting::GetPlatform() != 2 )
      {
LABEL_34:
        *((uint8_t *)v1 + 187) = 0;
        *((uint8_t *)v1 + 189) = 0;
        *((uint8_t *)v1 + 188) = 0;
        *((uint8_t *)v1 + 190) = 0;
        *((uint8_t *)v1 + 195) = 1;
        boost::detail::shared_count::Destroy(&launchEv.pn);
        return;
      }
      HasUninstallPersistentKey = glotv3::Porting::GetApplicationHasUninstallPersistentKey();
      if ( *((uint8_t *)v1 + 187) != 0 )
      {
        if ( HasUninstallPersistentKey != 0 )
        {
          tmpSp.px = 0;
          tmpSp.pn = nullptr;
          sub_1320FA0();
          v17 = sub_13290A0();
          if ( v17 == 0 )
            goto LABEL_143;
          tmpSp.pn = (volatile int32_t *)v17;
          *(uint32_t *)(v17 + 4) = 1;
          *(uint32_t *)(v17 + 8) = 1;
          *(uint32_t *)v17 = ((uint32_t)(uintptr_t)&off_2093788);
          *(uint32_t *)(v17 + 12) = 0;
          *(uint8_t *)(v17 + 16) = 0;
          v18 = nullptr;
          if ( tmpSp.pn != nullptr )
            v18 = (uint8_t *)G4_VCALL<int>(tmpSp.pn, 20);
          v19 = (glotv3::Event::Self *)(v18 + 4);
          if ( v18 != (uint8_t *)-4 )
          {
            glotv3::EventOfReinstall::Construct((glotv3::EventOfReinstall::Self *)(v18 + 4));
            v19 = (glotv3::Event::Self *)(v18 + 4);
          }
          *v18 = 1;
          reinstallEvTmp.px = v19;
          reinstallEvTmp.pn = tmpSp.pn;
          if ( tmpSp.pn != nullptr )
            __sync_add_and_fetch(tmpSp.pn + 1, 1);
          boost::detail::shared_count::Destroy(&tmpSp.pn);
          curEv.px = reinstallEvTmp.px;
          curEv.pn = reinstallEvTmp.pn;
          if ( reinstallEvTmp.pn != nullptr )
            __sync_add_and_fetch(reinstallEvTmp.pn + 1, 1);
          boost::detail::shared_count::Destroy(&reinstallEvTmp.pn);
          if ( curEv.px != nullptr )
          {
            reinstallEvArg.px = curEv.px;
            reinstallEvArg.pn = curEv.pn;
            if ( curEv.pn != nullptr )
              __sync_add_and_fetch(curEv.pn + 1, 1);
            glotv3::TrackingManager::AddEvent((int)(uintptr_t)(v1), &reinstallEvArg.px, 0);
            boost::detail::shared_count::Destroy(&reinstallEvArg.pn);
          }
          else
          {
            g4_std::opAdd_35f83b(
              (int)(uintptr_t)(v60),
              (int)(uintptr_t)(&glotv3::errors::OUT_OF_MEMORY),
              "void glotv3::TrackingManager::OnResume()");
            glotv3::Glotv3Logger::WriteLog(v60);
            g4_std::string::Destroy(v60);
          }
          boost::detail::shared_count::Destroy(&curEv.pn);
          v45 = 1;
          goto LABEL_85;
        }
      }
      else
      {
        v45 = 0;
        if ( HasUninstallPersistentKey != 0 )
        {
LABEL_85:
          glotv3::Porting::GetDeviceIdentifierForVendor((glotv3::Porting::Self *)s1);
          v23 = *((uint32_t *)s1[0] - 3);
          v24 = *((uint32_t *)glotv3::configuration::DEFAULT_UDID - 3);
          v46 = v24;
          if ( v24 > v23 )
            v24 = *((uint32_t *)s1[0] - 3);
          if ( memcmp(s1[0], glotv3::configuration::DEFAULT_UDID, v24) == 0 && v23 == v46 )
          {
            g4_std::string::construct_copy(v61, &glotv3::system::ODD_ZERO_STRING);
            g4_std::string::assign_str(s1, v61);
            g4_std::string::Destroy(v61);
          }
          glotv3::Porting::GetDeviceIdentifierForAdvertising((glotv3::Porting::Self *)v53);
          v25 = *((uint32_t *)v53[0] - 3);
          v26 = *((uint32_t *)glotv3::configuration::DEFAULT_UDID - 3);
          v47 = v26;
          if ( v26 > v25 )
            v26 = *((uint32_t *)v53[0] - 3);
          if ( memcmp(v53[0], glotv3::configuration::DEFAULT_UDID, v26) == 0 && v25 == v47 )
          {
            g4_std::string::construct_copy(v62, &glotv3::system::ODD_ZERO_STRING);
            g4_std::string::assign_str(v53, v62);
            g4_std::string::Destroy(v62);
          }
          glotv3::Porting::GetIdentifierPersistentAtUnistall((int)(uintptr_t)(v54));
          v27 = *((uint32_t *)v54[0] - 3);
          if ( v27 == 0 )
            goto LABEL_96;
          v35 = *((uint32_t *)glotv3::configuration::DEFAULT_UDID - 3);
          v51 = v35;
          if ( v35 > v27 )
            v35 = *((uint32_t *)v54[0] - 3);
          if ( memcmp(v54[0], glotv3::configuration::DEFAULT_UDID, v35) == 0 && v27 == v51 )
          {
LABEL_96:
            g4_std::string::construct_copy(v63, &glotv3::system::ODD_ZERO_STRING);
            g4_std::string::assign_str(v54, v63);
            g4_std::string::Destroy(v63);
          }
          glotv3::Porting::GetIdentifierPersistentAtUnistall((int)(uintptr_t)(&oldIdfaStr));
          v28 = *((uint32_t *)oldIdfaStr - 3);
          if ( v28 == 0 )
            goto LABEL_98;
          v33 = *((uint32_t *)glotv3::configuration::DEFAULT_UDID - 3);
          v50 = v33;
          v42 = oldIdfaStr;
          if ( v33 > v28 )
            v33 = *((uint32_t *)oldIdfaStr - 3);
          v34 = memcmp(oldIdfaStr, glotv3::configuration::DEFAULT_UDID, v33);
          v29 = v42;
          if ( v34 == 0 && v28 == v50 )
          {
LABEL_98:
            g4_std::string::construct_copy(v64, &glotv3::system::ODD_ZERO_STRING);
            g4_std::string::assign_str(&oldIdfaStr, v64);
            g4_std::string::Destroy(v64);
            v29 = oldIdfaStr;
            v28 = *((uint32_t *)oldIdfaStr - 3);
          }
          v30 = *((uint32_t *)v53[0] - 3);
          v48 = v30;
          if ( v28 <= v30 )
            v30 = v28;
          if ( memcmp(v53[0], v29, v30) == 0 && v48 == v28 )
          {
            v31 = *((uint32_t *)s1[0] - 3);
            v32 = *((uint32_t *)v54[0] - 3);
            v49 = v32;
            if ( v32 > v31 )
              v32 = *((uint32_t *)s1[0] - 3);
            if ( memcmp(s1[0], v54[0], v32) == 0 && v31 == v49 )
              goto LABEL_107;
          }
          tmpSp.px = 0;
          tmpSp.pn = nullptr;
          sub_1320FA0();
          v36 = sub_13290A0();
          if ( v36 != 0 )
          {
            tmpSp.pn = (volatile int32_t *)v36;
            *(uint32_t *)(v36 + 4) = 1;
            *(uint32_t *)(v36 + 8) = 1;
            *(uint32_t *)v36 = ((uint32_t)(uintptr_t)&off_20937A8);
            *(uint32_t *)(v36 + 12) = 0;
            *(uint8_t *)(v36 + 16) = 0;
            v37 = nullptr;
            if ( tmpSp.pn != nullptr )
              v37 = (uint8_t *)G4_VCALL<int>(tmpSp.pn, 20);
            v38 = (glotv3::Event::Self *)(v37 + 4);
            if ( v37 != (uint8_t *)-4 )
            {
              glotv3::EventOfUserIdentifiersChanged::Construct(
                (glotv3::Event::Self *)(v37 + 4),
                (int)(uintptr_t)(&oldIdfaStr),
                (int)(uintptr_t)(v53),
                (int)(uintptr_t)(v54),
                (int)(uintptr_t)(s1),
                v45);
              v38 = (glotv3::Event::Self *)(v37 + 4);
            }
            *v37 = 1;
            idChangedEvTmp.px = v38;
            idChangedEvTmp.pn = tmpSp.pn;
            if ( tmpSp.pn != nullptr )
              __sync_add_and_fetch(tmpSp.pn + 1, 1);
            boost::detail::shared_count::Destroy(&tmpSp.pn);
            curEv.px = idChangedEvTmp.px;
            curEv.pn = idChangedEvTmp.pn;
            if ( idChangedEvTmp.pn != nullptr )
              __sync_add_and_fetch(idChangedEvTmp.pn + 1, 1);
            boost::detail::shared_count::Destroy(&idChangedEvTmp.pn);
            if ( curEv.px != nullptr )
            {
              idChangedEvArg.px = curEv.px;
              idChangedEvArg.pn = curEv.pn;
              if ( curEv.pn != nullptr )
                __sync_add_and_fetch(curEv.pn + 1, 1);
              glotv3::TrackingManager::AddEvent((int)(uintptr_t)(v1), &idChangedEvArg.px, 0);
              boost::detail::shared_count::Destroy(&idChangedEvArg.pn);
            }
            else
            {
              g4_std::string::construct_copy(&v65, &glotv3::errors::OUT_OF_MEMORY);
              g4_std::string::append((int)(uintptr_t)(&v65), "void glotv3::TrackingManager::OnResume()", 0x28u);
              glotv3::Glotv3Logger::WriteLog(&v65);
              g4_std::string::Destroy(&v65);
            }
            if ( (uint8_t)glotv3::Porting::SetIdentifierPersistentAtUninstall() == 0 )
            {
              g4_std::string::construct_copy(v66, &glotv3::errors::FAILED_SET_IDENTIFIER_PERSISTENT_AT_UNINSTALL_WITH_KEY_VALUE);
              g4_std::string::append_str(v66, &glotv3::EventOfUserIdentifiersChanged::k_KeyIDFAOld);
              g4_std::string::construct_copy(v67, v66);
              g4_std::string::append_str(v67, &glotv3::system::HASHTAG);
              g4_std::string::construct_copy(v68, v67);
              g4_std::string::append_str(v68, v53);
              glotv3::Glotv3Logger::WriteLog(v68);
              g4_std::string::Destroy(v68);
              g4_std::string::Destroy(v67);
              g4_std::string::Destroy(v66);
            }
            if ( (uint8_t)glotv3::Porting::SetIdentifierPersistentAtUninstall() == 0 )
            {
              g4_std::string::construct_copy(v69, &glotv3::errors::FAILED_SET_IDENTIFIER_PERSISTENT_AT_UNINSTALL_WITH_KEY_VALUE);
              g4_std::string::append_str(v69, &glotv3::EventOfUserIdentifiersChanged::k_KeyIDFVOld);
              g4_std::string::construct_copy(v70, v69);
              g4_std::string::append_str(v70, &glotv3::system::HASHTAG);
              g4_std::string::construct_copy(v71, v70);
              g4_std::string::append_str(v71, s1);
              glotv3::Glotv3Logger::WriteLog(v71);
              g4_std::string::Destroy(v71);
              g4_std::string::Destroy(v70);
              g4_std::string::Destroy(v69);
            }
            boost::detail::shared_count::Destroy(&curEv.pn);
LABEL_107:
            g4_std::string::Destroy(&oldIdfaStr);
            g4_std::string::Destroy(v54);
            g4_std::string::Destroy(v53);
            g4_std::string::Destroy(s1);
            goto LABEL_34;
          }
LABEL_143:
          std::terminate();
        }
      }
      v45 = 0;
      if ( (uint8_t)glotv3::Porting::SetApplicationUninstallPersistentKey() == 0 )
        glotv3::Glotv3Logger::WriteLog(&glotv3::errors::FAILED_STORE_APP_INSTALL_KEY);
      goto LABEL_85;
    }
    glotv3::Glotv3Logger::WriteLog(&glotv3::errors::RESUMED_AUT_BUT_NOT_LAUNCHED);
  }
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::AddEvent  (binary VA: 0x132a5e0)
// Original: glotv3::TrackingManager::AddEvent
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::AddEvent(int a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_132a5e0)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::AddEvent  (binary VA: 0x132b2c0)
// Original: glotv3::TrackingManager::AddEvent
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::AddEvent(int a1, int a2, glotv3::EventValue::Self *a3, glotv3::EventValue::Self *a4, glotv3::EventValue::Self *a5, glotv3::EventValue::Self *a6, glotv3::EventValue::Self *a7, glotv3::EventValue::Self *a8, glotv3::EventValue::Self *a9, glotv3::EventValue::Self *a10, glotv3::EventValue::Self *a11, glotv3::EventValue::Self *a12, glotv3::EventValue::Self *a13, glotv3::EventValue::Self *a14, glotv3::EventValue::Self *a15, glotv3::EventValue::Self *a16, glotv3::EventValue::Self *a17, glotv3::EventValue::Self *a18, glotv3::EventValue::Self *a19, glotv3::EventValue::Self *a20, glotv3::EventValue::Self *a21, glotv3::EventValue::Self *a22, glotv3::EventValue::Self *a23, glotv3::EventValue::Self *a24, glotv3::EventValue::Self *a25, glotv3::EventValue::Self *a26, glotv3::EventValue::Self *a27, glotv3::EventValue::Self *a28, glotv3::EventValue::Self *a29, glotv3::EventValue::Self *a30, glotv3::EventValue::Self *a31, glotv3::EventValue::Self *a32, glotv3::EventValue::Self *a33, glotv3::EventValue::Self *a34, glotv3::EventValue::Self *a35, glotv3::EventValue::Self *a36, glotv3::EventValue::Self *a37, glotv3::EventValue::Self *a38, glotv3::EventValue::Self *a39, glotv3::EventValue::Self *a40, glotv3::EventValue::Self *a41, glotv3::EventValue::Self *a42)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_132b2c0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4, (uint32_t)(uintptr_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7, (uint32_t)(uintptr_t)a8, (uint32_t)(uintptr_t)a9, (uint32_t)(uintptr_t)a10, (uint32_t)(uintptr_t)a11, (uint32_t)(uintptr_t)a12, (uint32_t)(uintptr_t)a13, (uint32_t)(uintptr_t)a14, (uint32_t)(uintptr_t)a15, (uint32_t)(uintptr_t)a16, (uint32_t)(uintptr_t)a17, (uint32_t)(uintptr_t)a18, (uint32_t)(uintptr_t)a19, (uint32_t)(uintptr_t)a20, (uint32_t)(uintptr_t)a21, (uint32_t)(uintptr_t)a22, (uint32_t)(uintptr_t)a23, (uint32_t)(uintptr_t)a24, (uint32_t)(uintptr_t)a25, (uint32_t)(uintptr_t)a26, (uint32_t)(uintptr_t)a27, (uint32_t)(uintptr_t)a28, (uint32_t)(uintptr_t)a29, (uint32_t)(uintptr_t)a30, (uint32_t)(uintptr_t)a31, (uint32_t)(uintptr_t)a32, (uint32_t)(uintptr_t)a33, (uint32_t)(uintptr_t)a34, (uint32_t)(uintptr_t)a35, (uint32_t)(uintptr_t)a36, (uint32_t)(uintptr_t)a37, (uint32_t)(uintptr_t)a38, (uint32_t)(uintptr_t)a39, (uint32_t)(uintptr_t)a40, (uint32_t)(uintptr_t)a41, (uint32_t)(uintptr_t)a42);
}


