#include "Core/Utils/DecompTypes.h"
#include "glotv3_TrackingManager.h"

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
  typedef int64_t _g4_t_v7[3];
  typedef glotv3::TrackingManager::Self **_g4_t_v8;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v8)) > _g4_s1 ? (24u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 24u);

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
  typedef int (**_g4_t_v5)(std::exception *);
  typedef int (**_g4_t_v6)(std::exception *);
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v5)) > _g4_s0 ? (8u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v6)) > _g4_s1 ? (28u + sizeof(_g4_t_v6)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 8u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 28u);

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
  typedef int (**_g4_t_v4)(std::exception *);
  typedef int (**_g4_t_v5)(std::exception *);
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (8u + sizeof(_g4_t_v4)) > _g4_s0 ? (8u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v5)) > _g4_s1 ? (28u + sizeof(_g4_t_v5)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 8u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 28u);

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
  int *i;
  unsigned int v4;
  int v5;
  typedef int _g4_t_v7[2];
  typedef int _g4_t_v8;
  typedef uint8_t _g4_t_v9[24];
  typedef int _g4_t_v10;
  typedef int (**_g4_t_v11)(std::exception *);
  typedef int (**_g4_t_v12)(std::exception *);
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v8)) > _g4_s1 ? (8u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v9)) > _g4_s2 ? (12u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v10)) > _g4_s3 ? (36u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v11)) > _g4_s4 ? (40u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (60u + sizeof(_g4_t_v12)) > _g4_s5 ? (60u + sizeof(_g4_t_v12)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 8u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 36u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 40u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 60u);

  v1 = *((uint32_t *)self + 11);
  do
    v2 = pthread_mutex_lock((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
  while ( v2 == 4 );
  if ( v2 != 0 )
  {
    sub_1235D60(&v11, v2, "boost: mutex lock failed in pthread_mutex_lock");
    v11 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495E0));
    std::terminate();
  }
  v7[0] = (int)(uintptr_t)(&dword_213B814);
  for ( i = &v10; ; i = (int *)((char *)i - 1) )
  {
    v4 = v1 % 0xA + 48;
    v1 /= 0xAu;
    *((uint8_t *)i - 1) = v4;
    if ( v1 == 0 )
      break;
  }
  sub_193A9B0((int)(uintptr_t)(v7), 0, dword_213B808[0], (char *)i - 1, (char *)&v10 - ((char *)i - 1));
  do
    v5 = pthread_mutex_unlock((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
  while ( v5 == 4 );
  if ( v5 != 0 )
  {
    sub_1235D60(&v12, v5, "boost: mutex unlock failed in pthread_mutex_unlock");
    v12 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495E0));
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
  typedef uint8_t _g4_t_v2[4];
  typedef uint8_t _g4_t_v3[4];
  typedef uint8_t _g4_t_v4[4];
  typedef uint8_t _g4_t_v5[4];
  typedef uint8_t _g4_t_v6[16];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v3)) > _g4_s1 ? (16u + sizeof(_g4_t_v3)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v4)) > _g4_s2 ? (20u + sizeof(_g4_t_v4)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v5)) > _g4_s3 ? (24u + sizeof(_g4_t_v5)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v6)) > _g4_s4 ? (28u + sizeof(_g4_t_v6)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 16u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 20u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 24u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 28u);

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
  typedef int _g4_t_fd;
  typedef boost::thread::Self **_g4_t_v14;
  typedef int _g4_t_v15;
  typedef struct epoll_event _g4_t_event;
  typedef int (**_g4_t_v17)(std::exception *);
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_fd)) > _g4_s0 ? (8u + sizeof(_g4_t_fd)) : _g4_s0,
    _g4_s2 = (20u + sizeof(_g4_t_v14)) > _g4_s1 ? (20u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v15)) > _g4_s2 ? (24u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_event)) > _g4_s3 ? (32u + sizeof(_g4_t_event)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v17)) > _g4_s4 ? (44u + sizeof(_g4_t_v17)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_fd &fd = *reinterpret_cast<_g4_t_fd *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 20u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 24u);
  _g4_t_event &event = *reinterpret_cast<_g4_t_event *>(_g4_sf + 32u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 44u);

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
        sub_1235D60(&v17, 35, "boost thread: trying joining itself");
        v17 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_2049568));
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
  typedef int _g4_t_v5;
  typedef uint8_t _g4_t_v6[4];
  typedef int _g4_t_v7[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v5)) > _g4_s0 ? (4u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v6)) > _g4_s1 ? (8u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v7)) > _g4_s2 ? (12u + sizeof(_g4_t_v7)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 4u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 8u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);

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
  typedef unsigned int _g4_t_v13;
  typedef unsigned int _g4_t_v14;
  typedef char _g4_t_v15;
  typedef int _g4_t_v16;
  typedef char _g4_t_v17[4];
  typedef int _g4_t_v18;
  typedef volatile int32_t *_g4_t_v19;
  typedef int _g4_t_v20;
  typedef volatile int32_t *_g4_t_v21;
  typedef int _g4_t_v22;
  typedef volatile int32_t *_g4_t_v23[4];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (8u + sizeof(_g4_t_v13)) > _g4_s0 ? (8u + sizeof(_g4_t_v13)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v14)) > _g4_s1 ? (8u + sizeof(_g4_t_v14)) : _g4_s1,
    _g4_s3 = (15u + sizeof(_g4_t_v15)) > _g4_s2 ? (15u + sizeof(_g4_t_v15)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v16)) > _g4_s3 ? (24u + sizeof(_g4_t_v16)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v17)) > _g4_s4 ? (28u + sizeof(_g4_t_v17)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v18)) > _g4_s5 ? (32u + sizeof(_g4_t_v18)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v19)) > _g4_s6 ? (36u + sizeof(_g4_t_v19)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v20)) > _g4_s7 ? (48u + sizeof(_g4_t_v20)) : _g4_s7,
    _g4_s9 = (52u + sizeof(_g4_t_v21)) > _g4_s8 ? (52u + sizeof(_g4_t_v21)) : _g4_s8,
    _g4_s10 = (56u + sizeof(_g4_t_v22)) > _g4_s9 ? (56u + sizeof(_g4_t_v22)) : _g4_s9,
    _g4_s11 = (60u + sizeof(_g4_t_v23)) > _g4_s10 ? (60u + sizeof(_g4_t_v23)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 8u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 8u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 15u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 24u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 28u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 32u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 36u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 48u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 52u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 56u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 60u);

  v23[3] = &a1;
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
    v18 = *v3;
    v19 = (volatile int32_t *)v3[1];
    v7 = v15;
    if ( v19 != nullptr )
      __sync_add_and_fetch(v19 + 1, 1);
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
    v9 = ((uint8_t)glotv3::SingletonMutexedProcessor::QueueForWriting(v8, (int)(uintptr_t)(&v18), 1, v7) == 0) - 1 + 2;
    boost::detail::shared_count::Destroy(&v19);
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
    glotv3::EventOfError::s_OfType((glotv3::Event::Self **)&v20, (void *)(uintptr_t)0x202b5u, (int)(uintptr_t)v17);
    v22 = v20;
    v23[0] = v21;
    if ( v21 != nullptr )
      __sync_add_and_fetch(v21 + 1, 1);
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
    glotv3::SingletonMutexedProcessor::QueueForWriting(v12, (int)(uintptr_t)(&v22), 1, 0);
    boost::detail::shared_count::Destroy(v23);
    boost::detail::shared_count::Destroy(&v21);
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
  typedef glotv3::TrackingManager::Self *_g4_t_v11;
  typedef char _g4_t_v12;
  typedef int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef uint32_t _g4_t_v15[4];
  typedef int _g4_t_v16[2];
  typedef int _g4_t_v17;
  typedef int _g4_t_v18;
  typedef int _g4_t_v19;
  typedef int _g4_t_v20;
  typedef int _g4_t_v21;
  typedef int _g4_t_v22;
  typedef int _g4_t_v23;
  typedef int _g4_t_v24;
  typedef uint8_t _g4_t_v25[4];
  typedef uint8_t _g4_t_v26[4];
  typedef int _g4_t_v27;
  typedef uint8_t _g4_t_v28[4];
  typedef uint8_t _g4_t_v29[4];
  typedef uint8_t _g4_t_v30[4];
  typedef uint8_t _g4_t_v31[4];
  typedef uint8_t _g4_t_v32[4];
  typedef uint8_t _g4_t_v33[4];
  typedef uint8_t _g4_t_v34[4];
  typedef uint8_t _g4_t_v35[4];
  typedef int _g4_t_v36;
  typedef uint8_t _g4_t_v37[4];
  typedef uint8_t _g4_t_v38[4];
  typedef uint8_t _g4_t_v39[4];
  typedef uint8_t _g4_t_v40[4];
  typedef uint8_t _g4_t_v41[4];
  typedef uint8_t _g4_t_v42[4];
  typedef uint8_t _g4_t_v43[4];
  typedef uint8_t _g4_t_v44[4];
  typedef uint8_t _g4_t_v45[4];
  typedef uint8_t _g4_t_v46[4];
  typedef uint8_t _g4_t_v47[4];
  typedef uint8_t _g4_t_v48[4];
  typedef uint8_t _g4_t_v49[4];
  typedef uint8_t _g4_t_v50[4];
  typedef uint8_t _g4_t_v51[4];
  typedef uint8_t _g4_t_v52[4];
  typedef uint8_t _g4_t_v53[4];
  typedef uint8_t _g4_t_v54[4];
  typedef uint8_t _g4_t_v55[4];
  typedef int _g4_t_v56;
  typedef uint8_t _g4_t_v57[4];
  typedef uint8_t _g4_t_v58[4];
  typedef int (**_g4_t_v59)(std::exception *);
  typedef int (**_g4_t_v60)(std::exception *);
  typedef int (**_g4_t_v61)(std::exception *);
  typedef int (**_g4_t_v62)(std::exception *);
  typedef uint8_t _g4_t_v63[20];
  typedef uint32_t _g4_t_v64[8];
  enum : size_t {
    _g4_s0 = 448u,
    _g4_s1 = (8u + sizeof(_g4_t_v11)) > _g4_s0 ? (8u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v12)) > _g4_s1 ? (28u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (29u + sizeof(_g4_t_v13)) > _g4_s2 ? (29u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (32u + sizeof(_g4_t_v14)) > _g4_s3 ? (32u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v15)) > _g4_s4 ? (36u + sizeof(_g4_t_v15)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v16)) > _g4_s5 ? (52u + sizeof(_g4_t_v16)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v17)) > _g4_s6 ? (60u + sizeof(_g4_t_v17)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v18)) > _g4_s7 ? (64u + sizeof(_g4_t_v18)) : _g4_s7,
    _g4_s9 = (68u + sizeof(_g4_t_v19)) > _g4_s8 ? (68u + sizeof(_g4_t_v19)) : _g4_s8,
    _g4_s10 = (72u + sizeof(_g4_t_v20)) > _g4_s9 ? (72u + sizeof(_g4_t_v20)) : _g4_s9,
    _g4_s11 = (76u + sizeof(_g4_t_v21)) > _g4_s10 ? (76u + sizeof(_g4_t_v21)) : _g4_s10,
    _g4_s12 = (80u + sizeof(_g4_t_v22)) > _g4_s11 ? (80u + sizeof(_g4_t_v22)) : _g4_s11,
    _g4_s13 = (84u + sizeof(_g4_t_v23)) > _g4_s12 ? (84u + sizeof(_g4_t_v23)) : _g4_s12,
    _g4_s14 = (88u + sizeof(_g4_t_v24)) > _g4_s13 ? (88u + sizeof(_g4_t_v24)) : _g4_s13,
    _g4_s15 = (92u + sizeof(_g4_t_v25)) > _g4_s14 ? (92u + sizeof(_g4_t_v25)) : _g4_s14,
    _g4_s16 = (96u + sizeof(_g4_t_v26)) > _g4_s15 ? (96u + sizeof(_g4_t_v26)) : _g4_s15,
    _g4_s17 = (100u + sizeof(_g4_t_v27)) > _g4_s16 ? (100u + sizeof(_g4_t_v27)) : _g4_s16,
    _g4_s18 = (104u + sizeof(_g4_t_v28)) > _g4_s17 ? (104u + sizeof(_g4_t_v28)) : _g4_s17,
    _g4_s19 = (108u + sizeof(_g4_t_v29)) > _g4_s18 ? (108u + sizeof(_g4_t_v29)) : _g4_s18,
    _g4_s20 = (112u + sizeof(_g4_t_v30)) > _g4_s19 ? (112u + sizeof(_g4_t_v30)) : _g4_s19,
    _g4_s21 = (116u + sizeof(_g4_t_v31)) > _g4_s20 ? (116u + sizeof(_g4_t_v31)) : _g4_s20,
    _g4_s22 = (120u + sizeof(_g4_t_v32)) > _g4_s21 ? (120u + sizeof(_g4_t_v32)) : _g4_s21,
    _g4_s23 = (124u + sizeof(_g4_t_v33)) > _g4_s22 ? (124u + sizeof(_g4_t_v33)) : _g4_s22,
    _g4_s24 = (128u + sizeof(_g4_t_v34)) > _g4_s23 ? (128u + sizeof(_g4_t_v34)) : _g4_s23,
    _g4_s25 = (132u + sizeof(_g4_t_v35)) > _g4_s24 ? (132u + sizeof(_g4_t_v35)) : _g4_s24,
    _g4_s26 = (136u + sizeof(_g4_t_v36)) > _g4_s25 ? (136u + sizeof(_g4_t_v36)) : _g4_s25,
    _g4_s27 = (140u + sizeof(_g4_t_v37)) > _g4_s26 ? (140u + sizeof(_g4_t_v37)) : _g4_s26,
    _g4_s28 = (144u + sizeof(_g4_t_v38)) > _g4_s27 ? (144u + sizeof(_g4_t_v38)) : _g4_s27,
    _g4_s29 = (148u + sizeof(_g4_t_v39)) > _g4_s28 ? (148u + sizeof(_g4_t_v39)) : _g4_s28,
    _g4_s30 = (152u + sizeof(_g4_t_v40)) > _g4_s29 ? (152u + sizeof(_g4_t_v40)) : _g4_s29,
    _g4_s31 = (156u + sizeof(_g4_t_v41)) > _g4_s30 ? (156u + sizeof(_g4_t_v41)) : _g4_s30,
    _g4_s32 = (160u + sizeof(_g4_t_v42)) > _g4_s31 ? (160u + sizeof(_g4_t_v42)) : _g4_s31,
    _g4_s33 = (164u + sizeof(_g4_t_v43)) > _g4_s32 ? (164u + sizeof(_g4_t_v43)) : _g4_s32,
    _g4_s34 = (168u + sizeof(_g4_t_v44)) > _g4_s33 ? (168u + sizeof(_g4_t_v44)) : _g4_s33,
    _g4_s35 = (172u + sizeof(_g4_t_v45)) > _g4_s34 ? (172u + sizeof(_g4_t_v45)) : _g4_s34,
    _g4_s36 = (176u + sizeof(_g4_t_v46)) > _g4_s35 ? (176u + sizeof(_g4_t_v46)) : _g4_s35,
    _g4_s37 = (180u + sizeof(_g4_t_v47)) > _g4_s36 ? (180u + sizeof(_g4_t_v47)) : _g4_s36,
    _g4_s38 = (184u + sizeof(_g4_t_v48)) > _g4_s37 ? (184u + sizeof(_g4_t_v48)) : _g4_s37,
    _g4_s39 = (188u + sizeof(_g4_t_v49)) > _g4_s38 ? (188u + sizeof(_g4_t_v49)) : _g4_s38,
    _g4_s40 = (192u + sizeof(_g4_t_v50)) > _g4_s39 ? (192u + sizeof(_g4_t_v50)) : _g4_s39,
    _g4_s41 = (196u + sizeof(_g4_t_v51)) > _g4_s40 ? (196u + sizeof(_g4_t_v51)) : _g4_s40,
    _g4_s42 = (200u + sizeof(_g4_t_v52)) > _g4_s41 ? (200u + sizeof(_g4_t_v52)) : _g4_s41,
    _g4_s43 = (204u + sizeof(_g4_t_v53)) > _g4_s42 ? (204u + sizeof(_g4_t_v53)) : _g4_s42,
    _g4_s44 = (208u + sizeof(_g4_t_v54)) > _g4_s43 ? (208u + sizeof(_g4_t_v54)) : _g4_s43,
    _g4_s45 = (212u + sizeof(_g4_t_v55)) > _g4_s44 ? (212u + sizeof(_g4_t_v55)) : _g4_s44,
    _g4_s46 = (216u + sizeof(_g4_t_v56)) > _g4_s45 ? (216u + sizeof(_g4_t_v56)) : _g4_s45,
    _g4_s47 = (220u + sizeof(_g4_t_v57)) > _g4_s46 ? (220u + sizeof(_g4_t_v57)) : _g4_s46,
    _g4_s48 = (224u + sizeof(_g4_t_v58)) > _g4_s47 ? (224u + sizeof(_g4_t_v58)) : _g4_s47,
    _g4_s49 = (228u + sizeof(_g4_t_v59)) > _g4_s48 ? (228u + sizeof(_g4_t_v59)) : _g4_s48,
    _g4_s50 = (248u + sizeof(_g4_t_v60)) > _g4_s49 ? (248u + sizeof(_g4_t_v60)) : _g4_s49,
    _g4_s51 = (268u + sizeof(_g4_t_v61)) > _g4_s50 ? (268u + sizeof(_g4_t_v61)) : _g4_s50,
    _g4_s52 = (288u + sizeof(_g4_t_v62)) > _g4_s51 ? (288u + sizeof(_g4_t_v62)) : _g4_s51,
    _g4_s53 = (328u + sizeof(_g4_t_v63)) > _g4_s52 ? (328u + sizeof(_g4_t_v63)) : _g4_s52,
    _g4_s54 = (348u + sizeof(_g4_t_v64)) > _g4_s53 ? (348u + sizeof(_g4_t_v64)) : _g4_s53
  };
  alignas(16) uint8_t _g4_sf[_g4_s54];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 8u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 28u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 29u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 32u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 36u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 52u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 60u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 64u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 68u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 72u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 76u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 80u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 84u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 88u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 92u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 96u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 100u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 104u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 108u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 112u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 116u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 120u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 124u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 128u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 132u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 136u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 140u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 144u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 148u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 152u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 156u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 160u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 164u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 168u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 172u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 176u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 180u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 184u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 188u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 192u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 196u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 200u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 204u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 208u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 212u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 216u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 220u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 224u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 228u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 248u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 268u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 288u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 328u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 348u);

  v64[4] = (uint32_t)(uintptr_t)(&self);
  v11 = self;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), "SELECT", (int)(uintptr_t)(&v12));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v18), "Asynchronous", (int)(uintptr_t)(&v13));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v19), "JSON C++", (int)(uintptr_t)(&v13) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v20), "Not using GAIA", (int)(uintptr_t)(&v13) + 2);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v21), "Not using GLWT2", (int)(uintptr_t)(&v14));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v22), "Rapid JSON", (int)(uintptr_t)(&v14) + 1);
  g4_std::string::assign_str(&v19, &v22);
  g4_std::string::Destroy(&v22);
  g4_std_compat::string_assign((int)(uintptr_t)(&v20), "Using GAIA", 0xAu);
  g4_std_compat::string_assign((int)(uintptr_t)(&v21), "Using GLWT2", 0xBu);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v23), "EPOLL", (int)(uintptr_t)(&v14) + 2);
  g4_std::string::assign_str(&v17, &v23);
  g4_std::string::Destroy(&v23);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v24), "ETSv1", (int)(uintptr_t)(&v14) + 3);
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
    sub_1235D60(&v59, v2, "boost: mutex lock failed in pthread_mutex_lock");
    v59 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495E0));
    std::terminate();
  }
  v15[0] = (uint32_t)(uintptr_t)(&dword_213B814);
  for ( i = v63; ; --i )
  {
    v4 = v1 % 0xA + 48;
    v1 /= 0xAu;
    *(i - 1) = v4;
    if ( v1 == 0 )
      break;
  }
  sub_193A9B0((int)(uintptr_t)(v15), 0, dword_213B808[0], i - 1, v63 - (i - 1));
  do
    v5 = pthread_mutex_unlock((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
  while ( v5 == 4 );
  if ( v5 != 0 )
  {
    sub_1235D60(&v60, v5, "boost: mutex unlock failed in pthread_mutex_unlock");
    v60 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495E0));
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
    sub_1235D60(&v61, v7, "boost: mutex lock failed in pthread_mutex_lock");
    v61 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495E0));
    std::terminate();
  }
  v16[0] = (int)(uintptr_t)(&dword_213B814);
  for ( j = (uint8_t *)(v64); ; --j )
  {
    *(j - 1) = FreeSpace % 0xA + 48;
    FreeSpace /= 0xAu;
    if ( FreeSpace == 0 )
      break;
  }
  sub_193A9B0((int)(uintptr_t)(v16), 0, dword_213B808[0], j - 1, (char *)v64 - (char *)((j - 1)));
  do
    v9 = pthread_mutex_unlock((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
  while ( v9 == 4 );
  if ( v9 != 0 )
  {
    sub_1235D60(&v62, v9, "boost: mutex unlock failed in pthread_mutex_unlock");
    v62 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495E0));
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
  int result;
  int Instance;
  int v3;
  Json::Value::Self *v4;
  Json::Value::Self *v5;
  int v6;
  int v7;
  typedef Json::Value::Self *_g4_t_v8;
  typedef gaia::Gaia::Self *_g4_t_v9;
  typedef gaia::Gaia::Self *_g4_t_v10;
  typedef Json::Value::Self *_g4_t_v11;
  typedef gaia::Gaia::Self *_g4_t_v12;
  typedef Json::Value::Self *_g4_t_v13;
  typedef int _g4_t_v14;
  typedef int _g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef uint8_t _g4_t_v18[4];
  typedef uint8_t _g4_t_v19[16];
  typedef uint8_t _g4_t_v20[16];
  typedef uint8_t _g4_t_v21[80];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (0u + sizeof(_g4_t_v8)) > _g4_s0 ? (0u + sizeof(_g4_t_v8)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v9)) > _g4_s1 ? (0u + sizeof(_g4_t_v9)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v10)) > _g4_s2 ? (0u + sizeof(_g4_t_v10)) : _g4_s2,
    _g4_s4 = (0u + sizeof(_g4_t_v11)) > _g4_s3 ? (0u + sizeof(_g4_t_v11)) : _g4_s3,
    _g4_s5 = (0u + sizeof(_g4_t_v12)) > _g4_s4 ? (0u + sizeof(_g4_t_v12)) : _g4_s4,
    _g4_s6 = (0u + sizeof(_g4_t_v13)) > _g4_s5 ? (0u + sizeof(_g4_t_v13)) : _g4_s5,
    _g4_s7 = (42u + sizeof(_g4_t_v14)) > _g4_s6 ? (42u + sizeof(_g4_t_v14)) : _g4_s6,
    _g4_s8 = (44u + sizeof(_g4_t_v15)) > _g4_s7 ? (44u + sizeof(_g4_t_v15)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v16)) > _g4_s8 ? (48u + sizeof(_g4_t_v16)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v17)) > _g4_s9 ? (52u + sizeof(_g4_t_v17)) : _g4_s9,
    _g4_s11 = (56u + sizeof(_g4_t_v18)) > _g4_s10 ? (56u + sizeof(_g4_t_v18)) : _g4_s10,
    _g4_s12 = (60u + sizeof(_g4_t_v19)) > _g4_s11 ? (60u + sizeof(_g4_t_v19)) : _g4_s11,
    _g4_s13 = (76u + sizeof(_g4_t_v20)) > _g4_s12 ? (76u + sizeof(_g4_t_v20)) : _g4_s12,
    _g4_s14 = (92u + sizeof(_g4_t_v21)) > _g4_s13 ? (92u + sizeof(_g4_t_v21)) : _g4_s13
  };
  alignas(16) uint8_t _g4_sf[_g4_s14];
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 0u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 0u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 0u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 0u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 0u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 0u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 42u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 44u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 48u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 52u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 56u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 60u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 76u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 92u);

  result = *((uint8_t *)self + 186);
  if ( (uint8_t)result == 0 )
  {
    Instance = gaia::Gaia::GetInstance(v8);
    ++*(uint32_t *)(Instance + 236);
    gaia::Gaia::GetInstance(v9);
    if ( (uint8_t)gaia::Gaia::IsInitialized(v10) != 0 )
    {
      gaia::GaiaRequest::Construct((gaia::GaiaRequest::Self *)v21);
      Json::Value::Construct((Json::Value::Self *)v19, 19);
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v15), "accountType", (int)(uintptr_t)(&v14));
      v4 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(v21, &v15);
      Json::Value::opAssign(v4, (const Json::Value::Self *)v19);
      g4_std::string::Destroy(&v15);
      Json::Value::Destroy((Json::Value::Self *)v19);
      Json::Value::Construct((Json::Value::Self *)v20, "tracking_bi");
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v16), "scope", (int)(uintptr_t)(&v14) + 1);
      v5 = (Json::Value::Self *)gaia::GaiaRequest::opIndex(v21, &v16);
      Json::Value::opAssign(v5, (const Json::Value::Self *)v20);
      g4_std::string::Destroy(&v16);
      Json::Value::Destroy((Json::Value::Self *)v20);
      gaia::GaiaRequest::SetRunAsynchronous(
        (gaia::GaiaRequest::Self *)v21,
        (void (__high *)(gaia::GaiaRequest::Self))glotv3::TrackingManager::ViaGaia,
        self);
      v6 = gaia::Gaia::GetInstance(v12);
      v7 = gaia::Gaia_Janus::AuthorizeExclusive(*(gaia::Gaia_Janus::Self **)(v6 + 560), (gaia::GaiaRequest::Self *)v21);
      if ( v7 != 0 )
      {
        glotv3::Utils::ToString<int>((uint32_t *)(uintptr_t)(&v17), (int)(v7));
        g4_std::string::construct_copy(v18, &glotv3::errors::GAIA_FED_ACCESS_TOKEN_CANNOT_REQUEST);
        g4_std::string::append_str(v18, &v17);
        glotv3::Glotv3Logger::WriteLog(v18);
        g4_std::string::Destroy(v18);
        g4_std::string::Destroy(&v17);
      }
      else
      {
        *((uint8_t *)self + 185) = 1;
        __atomic_exchange_n((volatile int32_t *)self + 45, glotv3::Utils::GetUTCAsSeconds(v13), __ATOMIC_SEQ_CST);
      }
      gaia::GaiaRequest::Destroy((gaia::GaiaRequest::Self *)v21);
    }
    result = gaia::Gaia::GetInstance(v11);
    v3 = *(uint32_t *)(result + 236);
    if ( v3 > 0 )
      *(uint32_t *)(result + 236) = v3 - 1;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TrackingManager::ViaGaiaActionsManager  (binary VA: 0x13246f0)
// Original: glotv3::TrackingManager::ViaGaiaActionsManager
// ----------------------------------------------------------------------------
int glotv3::TrackingManager::ViaGaiaActionsManager(glotv3::TrackingManager::Self *a1)
{
  int result;
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v2)) > _g4_s0 ? (8u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 8u);

  result = 0;
  if ( a1 != nullptr )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v2) + 1, (char *)&unk_1B15112, (int)(uintptr_t)(&v2));
    glotv3::TrackingManager::SetFedAccessToken((int)(uintptr_t)(a1), (int)(uintptr_t)(&v2) + 1);
    g4_std::string::Destroy((char *)&v2 + 1);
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
  typedef int _g4_t_v7;
  typedef uint8_t _g4_t_v8[4];
  typedef int _g4_t_v9;
  typedef int _g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (4u + sizeof(_g4_t_v7)) > _g4_s0 ? (4u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (28u + sizeof(_g4_t_v8)) > _g4_s1 ? (28u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v9)) > _g4_s2 ? (32u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v10)) > _g4_s3 ? (36u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v11)) > _g4_s4 ? (40u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (44u + sizeof(_g4_t_v12)) > _g4_s5 ? (44u + sizeof(_g4_t_v12)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 28u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 32u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 36u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 40u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 44u);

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
  gaia::GaiaRequest::Self *v1;
  int ResponseCode;
  char *OperationCode;
  int v4;
  uint32_t *v5;
  int v6;
  int *v7;
  int v8;
  uint8_t *v9;
  int v10;
  int ResponseType;
  int Response;
  uint8_t *v13;
  uint8_t *i;
  uint8_t *v15;
  char *v16;
  typedef uint32_t *_g4_t_v18;
  typedef char *_g4_t_v19;
  typedef int _g4_t_Caller;
  typedef char _g4_t_v21;
  typedef int _g4_t_v22;
  typedef uint8_t _g4_t_v23[4];
  typedef int _g4_t_v24;
  typedef uint8_t _g4_t_v25[4];
  typedef int _g4_t_v26;
  typedef uint8_t _g4_t_v27[4];
  typedef int _g4_t_v28;
  typedef uint8_t _g4_t_v29[4];
  typedef int _g4_t_v30;
  typedef uint8_t _g4_t_v31[4];
  typedef uint8_t _g4_t_v32[4];
  typedef uint8_t _g4_t_v33[4];
  typedef int _g4_t_v34;
  typedef uint8_t _g4_t_v35[4];
  typedef int (**_g4_t_v36)(std::exception *);
  typedef int (**_g4_t_v37)(std::exception *);
  typedef char *_g4_t_v38;
  typedef int *_g4_t_v39;
  typedef int (**_g4_t_v40)(int);
  typedef uint32_t _g4_t_v41[4];
  typedef void *_g4_t_v42;
  typedef int *_g4_t_v43;
  typedef int _g4_t_v44;
  typedef uint8_t _g4_t_v45[4];
  typedef int _g4_t_v46;
  typedef uint32_t *_g4_t_v47;
  typedef uint32_t _g4_t_v48[29];
  typedef char _g4_t_v49;
  typedef char _g4_t_v50;
  typedef int _g4_t_v51;
  typedef int _g4_t_v52;
  typedef int _g4_t_v53;
  typedef int _g4_t_v54;
  typedef gaia::GaiaRequest::Self **_g4_t_v55;
  enum : size_t {
    _g4_s0 = 416u,
    _g4_s1 = (8u + sizeof(_g4_t_v18)) > _g4_s0 ? (8u + sizeof(_g4_t_v18)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v19)) > _g4_s1 ? (12u + sizeof(_g4_t_v19)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_Caller)) > _g4_s2 ? (16u + sizeof(_g4_t_Caller)) : _g4_s2,
    _g4_s4 = (34u + sizeof(_g4_t_v21)) > _g4_s3 ? (34u + sizeof(_g4_t_v21)) : _g4_s3,
    _g4_s5 = (36u + sizeof(_g4_t_v22)) > _g4_s4 ? (36u + sizeof(_g4_t_v22)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v23)) > _g4_s5 ? (40u + sizeof(_g4_t_v23)) : _g4_s5,
    _g4_s7 = (44u + sizeof(_g4_t_v24)) > _g4_s6 ? (44u + sizeof(_g4_t_v24)) : _g4_s6,
    _g4_s8 = (48u + sizeof(_g4_t_v25)) > _g4_s7 ? (48u + sizeof(_g4_t_v25)) : _g4_s7,
    _g4_s9 = (52u + sizeof(_g4_t_v26)) > _g4_s8 ? (52u + sizeof(_g4_t_v26)) : _g4_s8,
    _g4_s10 = (56u + sizeof(_g4_t_v27)) > _g4_s9 ? (56u + sizeof(_g4_t_v27)) : _g4_s9,
    _g4_s11 = (60u + sizeof(_g4_t_v28)) > _g4_s10 ? (60u + sizeof(_g4_t_v28)) : _g4_s10,
    _g4_s12 = (64u + sizeof(_g4_t_v29)) > _g4_s11 ? (64u + sizeof(_g4_t_v29)) : _g4_s11,
    _g4_s13 = (68u + sizeof(_g4_t_v30)) > _g4_s12 ? (68u + sizeof(_g4_t_v30)) : _g4_s12,
    _g4_s14 = (72u + sizeof(_g4_t_v31)) > _g4_s13 ? (72u + sizeof(_g4_t_v31)) : _g4_s13,
    _g4_s15 = (76u + sizeof(_g4_t_v32)) > _g4_s14 ? (76u + sizeof(_g4_t_v32)) : _g4_s14,
    _g4_s16 = (80u + sizeof(_g4_t_v33)) > _g4_s15 ? (80u + sizeof(_g4_t_v33)) : _g4_s15,
    _g4_s17 = (84u + sizeof(_g4_t_v34)) > _g4_s16 ? (84u + sizeof(_g4_t_v34)) : _g4_s16,
    _g4_s18 = (88u + sizeof(_g4_t_v35)) > _g4_s17 ? (88u + sizeof(_g4_t_v35)) : _g4_s17,
    _g4_s19 = (92u + sizeof(_g4_t_v36)) > _g4_s18 ? (92u + sizeof(_g4_t_v36)) : _g4_s18,
    _g4_s20 = (112u + sizeof(_g4_t_v37)) > _g4_s19 ? (112u + sizeof(_g4_t_v37)) : _g4_s19,
    _g4_s21 = (132u + sizeof(_g4_t_v38)) > _g4_s20 ? (132u + sizeof(_g4_t_v38)) : _g4_s20,
    _g4_s22 = (136u + sizeof(_g4_t_v39)) > _g4_s21 ? (136u + sizeof(_g4_t_v39)) : _g4_s21,
    _g4_s23 = (140u + sizeof(_g4_t_v40)) > _g4_s22 ? (140u + sizeof(_g4_t_v40)) : _g4_s22,
    _g4_s24 = (144u + sizeof(_g4_t_v41)) > _g4_s23 ? (144u + sizeof(_g4_t_v41)) : _g4_s23,
    _g4_s25 = (160u + sizeof(_g4_t_v42)) > _g4_s24 ? (160u + sizeof(_g4_t_v42)) : _g4_s24,
    _g4_s26 = (164u + sizeof(_g4_t_v43)) > _g4_s25 ? (164u + sizeof(_g4_t_v43)) : _g4_s25,
    _g4_s27 = (168u + sizeof(_g4_t_v44)) > _g4_s26 ? (168u + sizeof(_g4_t_v44)) : _g4_s26,
    _g4_s28 = (172u + sizeof(_g4_t_v45)) > _g4_s27 ? (172u + sizeof(_g4_t_v45)) : _g4_s27,
    _g4_s29 = (176u + sizeof(_g4_t_v46)) > _g4_s28 ? (176u + sizeof(_g4_t_v46)) : _g4_s28,
    _g4_s30 = (180u + sizeof(_g4_t_v47)) > _g4_s29 ? (180u + sizeof(_g4_t_v47)) : _g4_s29,
    _g4_s31 = (184u + sizeof(_g4_t_v48)) > _g4_s30 ? (184u + sizeof(_g4_t_v48)) : _g4_s30,
    _g4_s32 = (300u + sizeof(_g4_t_v49)) > _g4_s31 ? (300u + sizeof(_g4_t_v49)) : _g4_s31,
    _g4_s33 = (301u + sizeof(_g4_t_v50)) > _g4_s32 ? (301u + sizeof(_g4_t_v50)) : _g4_s32,
    _g4_s34 = (304u + sizeof(_g4_t_v51)) > _g4_s33 ? (304u + sizeof(_g4_t_v51)) : _g4_s33,
    _g4_s35 = (308u + sizeof(_g4_t_v52)) > _g4_s34 ? (308u + sizeof(_g4_t_v52)) : _g4_s34,
    _g4_s36 = (312u + sizeof(_g4_t_v53)) > _g4_s35 ? (312u + sizeof(_g4_t_v53)) : _g4_s35,
    _g4_s37 = (316u + sizeof(_g4_t_v54)) > _g4_s36 ? (316u + sizeof(_g4_t_v54)) : _g4_s36,
    _g4_s38 = (332u + sizeof(_g4_t_v55)) > _g4_s37 ? (332u + sizeof(_g4_t_v55)) : _g4_s37
  };
  alignas(16) uint8_t _g4_sf[_g4_s38];
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 8u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 12u);
  _g4_t_Caller &Caller = *reinterpret_cast<_g4_t_Caller *>(_g4_sf + 16u);
  _g4_t_v21 &v21 = *reinterpret_cast<_g4_t_v21 *>(_g4_sf + 34u);
  _g4_t_v22 &v22 = *reinterpret_cast<_g4_t_v22 *>(_g4_sf + 36u);
  _g4_t_v23 &v23 = *reinterpret_cast<_g4_t_v23 *>(_g4_sf + 40u);
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 44u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 48u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 52u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 56u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 60u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 64u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 68u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 72u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 76u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 80u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 84u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 88u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 92u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 112u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 132u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 136u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 140u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 144u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 160u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 164u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 168u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 172u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 176u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 180u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 184u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 300u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 301u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 304u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 308u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 312u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 316u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 332u);

  v55 = &a1;
  v1 = a1;
  Caller = gaia::GaiaRequest::GetCaller(a1);
  ResponseCode = gaia::GaiaRequest::GetResponseCode(v1);
  OperationCode = (char *)gaia::GaiaRequest::GetOperationCode(v1);
  v19 = OperationCode;
  if ( ResponseCode != 0 )
  {
    if ( OperationCode == (char *)(uintptr_t)(uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_9C4)->st_name + 3 )
    {
      if ( ResponseCode == 403 )
        *(uint8_t *)(Caller + 186) = 1;
      *(uint8_t *)(Caller + 185) = 0;
      glotv3::Utils::ToString<int>((uint32_t *)(uintptr_t)(&v30), (int)(ResponseCode));
      g4_std::string::construct_copy(v31, &glotv3::errors::GAIA_FED_ACCESS_TOKEN_REQUEST_FAILED);
      g4_std::string::append_str(v31, &v30);
      glotv3::Glotv3Logger::WriteLog(v31);
      g4_std::string::Destroy(v31);
      g4_std::string::Destroy(&v30);
    }
    glotv3::Utils::ToString<int>((uint32_t *)(uintptr_t)(&v34), (int)(ResponseCode));
    do
      v4 = pthread_mutex_lock((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
    while ( v4 == 4 );
    if ( v4 != 0 )
    {
      sub_1235D60(&v36, v4, "boost: mutex lock failed in pthread_mutex_lock");
      v36 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495E0));
      std::terminate();
    }
    v22 = (int)(uintptr_t)(&dword_213B814);
    v38 = &v21;
    v39 = &v22;
    sub_1900810(v48);
    v48[28] = 0;
    v49 = 0;
    v48[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
    v50 = 0;
    v51 = 0;
    v52 = 0;
    v53 = 0;
    v54 = 0;
    v40 = (int (**)(int))(uintptr_t)(&off_20AAE6C);
    *(uint32_t *)((char *)&v41[-1] + (uint32_t)*(&off_20AAE6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAE80);
    sub_19119D0((char *)&v41[-1] + (uint32_t)(uintptr_t)(*(v40 - 3)), 0);
    memset(&v41[1], 0, 12);
    v40 = (int (**)(int))(uintptr_t)(&off_20AAEAC);
    v42 = nullptr;
    v48[0] = (uint32_t)(uintptr_t)(&off_20AAEC0);
    v43 = nullptr;
    v44 = 0;
    v41[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
    sub_1903A70(v45);
    v47 = &dword_213B814;
    v41[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
    v46 = 16;
    sub_19119D0(v48, v41);
    v5 = (uint32_t *)g4_std::ostream::op_shl_int(&v40, v19);
    v6 = *(uint32_t *)((char *)v5 + *(uint32_t *)(*v5 - 12) + 20) & 5;
    v38 = (char *)v42;
    v39 = v43;
    if ( v6 == 0 )
    {
      sub_193A9B0((int)(uintptr_t)(&v22), 0, *(uint32_t *)(v22 - 12), v42, (char *)v43 - (char *)((uint8_t *)v42));
      v40 = (int (**)(int))(uintptr_t)(&off_20AAEAC);
      v48[0] = (uint32_t)(uintptr_t)(&off_20AAEC0);
      v41[0] = (uint32_t)(uintptr_t)(&off_20AADA8);
      g4_std::string::Destroy(&v47);
      v41[0] = (uint32_t)(uintptr_t)(&off_20AB2C8);
      sub_1902180(v45);
      v40 = (int (**)(int))(uintptr_t)(&off_20AAE6C);
      *(uint32_t *)((char *)&v41[-1] + (uint32_t)*(&off_20AAE6C - 3)) = (uint32_t)(uintptr_t)(&off_20AAE80);
      v48[0] = (uint32_t)(uintptr_t)(&off_20AA2C0);
      sub_1900B90(v48);
      do
        v10 = pthread_mutex_unlock((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
      while ( v10 == 4 );
      if ( v10 == 0 )
      {
        g4_std::string::construct_copy(v32, &glotv3::errors::GAIA_REQUEST_FAILED);
        g4_std::string::append_str(v32, &v22);
        g4_std::string::construct_copy(v33, v32);
        g4_std::string::append_str(v33, &glotv3::system::HASHTAG);
        g4_std::string::construct_copy(v35, v33);
        g4_std::string::append_str(v35, &v34);
        glotv3::Glotv3Logger::WriteLog(v35);
        g4_std::string::Destroy(v35);
        g4_std::string::Destroy(v33);
        g4_std::string::Destroy(v32);
        g4_std::string::Destroy(&v22);
        g4_std::string::Destroy(&v34);
        return (char)(uintptr_t)(OperationCode);
      }
      sub_1235D60(&v37, v10, "boost: mutex unlock failed in pthread_mutex_unlock");
      v37 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495E0));
    }
    std::terminate();
  }
  if ( OperationCode == (char *)(uintptr_t)(uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_9C4)->st_name + 3 )
  {
    if ( gaia::GaiaRequest::GetResponseType(v1) == 3 )
    {
      v38 = (char *)&dword_213B814;
      gaia::GaiaRequest::GetResponse(v1, &v38);
      glotv3::TrackingManager::SetFedAccessToken(Caller, (int)(uintptr_t)(&v38));
      g4_std::string::Destroy(&v38);
    }
    else
    {
      ResponseType = gaia::GaiaRequest::GetResponseType(v1);
      glotv3::Utils::ToString_eResponseType(&v28, ResponseType);
      g4_std::string::construct_copy(v29, &glotv3::errors::GAIA_ETS_REQUEST_INVALID_RESPONSE);
      g4_std::string::append_str(v29, &v28);
      glotv3::Glotv3Logger::WriteLog(v29);
      g4_std::string::Destroy(v29);
      g4_std::string::Destroy(&v28);
      LOBYTE(OperationCode) = *(uint8_t *)(Caller + 185);
      *(uint8_t *)(Caller + 185) = 0;
    }
  }
  else
  {
    if ( OperationCode != (char *)(uintptr_t)(uint8_t *)&reinterpret_cast<G4Elf32Sym *>(stru_BB4)->st_value + 2 )
      return (char)(uintptr_t)(OperationCode);
    if ( gaia::GaiaRequest::GetResponseType(v1) != 3 )
    {
      v7 = &v26;
      v8 = gaia::GaiaRequest::GetResponseType(v1);
      glotv3::Utils::ToString_eResponseType(&v26, v8);
      v9 = v27;
      g4_std::string::construct_copy(v27, &glotv3::errors::GAIA_ETS_REQUEST_INVALID_RESPONSE);
LABEL_18:
      g4_std::string::append_str(v9, v7);
      glotv3::Glotv3Logger::WriteLog(v9);
      g4_std::string::Destroy(v9);
      g4_std::string::Destroy(v7);
      return (char)(uintptr_t)(OperationCode);
    }
    v18 = (uint32_t *)(Caller + 12);
    Response = gaia::GaiaRequest::GetResponse(v1, Caller + 12);
    if ( Response != 0 )
    {
      v7 = &v24;
      v9 = v25;
      glotv3::Utils::ToString<int>((uint32_t *)(uintptr_t)(&v24), (int)(Response));
      g4_std::string::construct_copy(v25, &glotv3::errors::GAIA_ETS_REQUEST_ERROR);
      goto LABEL_18;
    }
    OperationCode = *(char **)(*(uint32_t *)(Caller + 12) - 12);
    if ( OperationCode != nullptr )
    {
      g4_std::string::construct_copy(v23, &glotv3::errors::GAIA_GOT_ETS_SERVER_AS);
      g4_std::string::append_str(v23, v18);
      glotv3::Glotv3Logger::WriteLog(v23);
      g4_std::string::Destroy(v23);
      v13 = *(uint8_t **)(Caller + 12);
      for ( i = &v13[*((uint32_t *)v13 - 3)]; i != v13; ++v13 )
      {
        if ( i != v13 && *v13 == 104 )
        {
          v15 = v13;
          v16 = "http://";
          while ( 1 )
          {
            ++v15;
            ++v16;
            if ( i == v15 )
              break;
            if ( *v16 == '\0' )
            {
              if ( v15 == v13 )
                goto LABEL_35;
              goto LABEL_34;
            }
            if ( *v15 != *v16 )
              goto LABEL_38;
          }
          if ( *v16 == '\0' )
          {
LABEL_34:
            boost::algorithm::replace_first_string_char_8_char_1_5ed2d6(v18, "http://", (char *)&unk_1B15112);
            break;
          }
        }
LABEL_38:
        ;
      }
LABEL_35:
      LOBYTE(OperationCode) = *(uint8_t *)(Caller + 184);
      *(uint8_t *)(Caller + 184) = 1;
    }
  }
  return (char)(uintptr_t)(OperationCode);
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
  int v3;
  int v4;
  int v5;
  int v6;
  pthread_mutex_t *v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int *v13;
  int v14;
  int v15;
  uint32_t *v16;
  int v17;
  volatile int32_t *v18;
  uint32_t *v19;
  volatile int32_t *v20;
  uint32_t *v21;
  volatile int32_t *v22;
  char result;
  typedef int _g4_t_v24;
  typedef int _g4_t_v25;
  typedef uint8_t _g4_t_v26[5];
  typedef uint32_t *_g4_t_v27;
  typedef volatile int32_t *_g4_t_v28;
  typedef uint32_t *_g4_t_v29;
  typedef volatile int32_t *_g4_t_v30;
  typedef int _g4_t_v31[5];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v24)) > _g4_s0 ? (8u + sizeof(_g4_t_v24)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v25)) > _g4_s1 ? (12u + sizeof(_g4_t_v25)) : _g4_s1,
    _g4_s3 = (31u + sizeof(_g4_t_v26)) > _g4_s2 ? (31u + sizeof(_g4_t_v26)) : _g4_s2,
    _g4_s4 = (36u + sizeof(_g4_t_v27)) > _g4_s3 ? (36u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (40u + sizeof(_g4_t_v28)) > _g4_s4 ? (40u + sizeof(_g4_t_v28)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v29)) > _g4_s5 ? (52u + sizeof(_g4_t_v29)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v30)) > _g4_s6 ? (56u + sizeof(_g4_t_v30)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v31)) > _g4_s7 ? (60u + sizeof(_g4_t_v31)) : _g4_s7
  };
  alignas(16) uint8_t _g4_sf[_g4_s8];
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 8u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 12u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 31u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 36u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 40u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 52u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 56u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 60u);

  g4_std::string::construct_copy(a1, a2);
  g4_std::string::append_str(a1, &glotv3::system::BACKSLASH);
  g4_std::string::construct_copy((char *)a1 + 4, a3);
  g4_std::string::append_str((char *)a1 + 4, &glotv3::system::BACKSLASH);
  *((uint32_t *)a1 + 2) = (uint32_t)(uintptr_t)(&dword_213B814);
  g4_std::string::construct_copy((char *)a1 + 12, &glotv3::configuration::DEFAULT_ETS_SERVER);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(a1) + 16, (char *)&unk_1B15112, (int)(uintptr_t)(v26));
  *(uint64_t *)((char *)a1 + 20) = 0;
  *(uint64_t *)((char *)a1 + 28) = 0;
  *(uint64_t *)((char *)a1 + 36) = 0;
  *((uint32_t *)a1 + 11) = 0;
  g4_std::string::construct_copy((char *)a1 + 48, &glotv3::configuration::DEFAULT_GAME_VERSION_STRING);
  sub_18FE4A0((char *)a1 + 52);
  v24 = opNew(0x10u);
  v3 = pthread_mutex_init((pthread_mutex_t *)(v24 + 4), nullptr);
  v6 = (int)(uintptr_t)(sub_18F81E0(v5, v4));
  v31[0] = v3;
  v31[1] = v6;
  if ( v3 == 0 || boost::system::error_code::unspecified_bool_true == nullptr )
  {
    *(uint32_t *)(v24 + 8) = (uint32_t)(uintptr_t)((char *)a1 + 80);
    v7 = (pthread_mutex_t *)opNew(0x44u);
    ((int32_t *)(v7))[1] = 0;
    ((int32_t *)(v7))[2] = 0;
    ((int32_t *)(v7))[3] = (int)(uintptr_t)(a1) + 80;
    ((int32_t *)(v7))[4] = 0;
    ((uint8_t *)(v7))[20] = 0;
    ((int32_t *)(v7))[0] = (int)((uint32_t)(uintptr_t)&off_2092308);
    v25 = pthread_mutex_init(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v7) + (24 * (1))), nullptr);
    v31[1] = (int)(uintptr_t)(sub_18F81E0(v9, v8));
    v31[0] = v25;
    if ( v25 == 0 || boost::system::error_code::unspecified_bool_true == nullptr )
    {
      G4_MUTEX_COUNT(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v7) + (24 * (1)))) = 0;
      G4_MUTEX_OWNER(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v7) + (24 * (1)))) = 0;
      G4_MUTEX_KIND(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v7) + (24 * (1)))) = 0;
      G4_MUTEX_NUSERS(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v7) + (24 * (1)))) = 0;
      G4_MUTEX_SIZE(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v7) + (24 * (1))))[20] = 1;
      G4_MUTEX_LOCK(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v7) + (24 * (2)))) = 0;
      G4_MUTEX_COUNT(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v7) + (24 * (2)))) = 0;
      G4_MUTEX_OWNER(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v7) + (24 * (2)))) = 0;
      G4_MUTEX_SIZE(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v7) + (24 * (2))))[12] = 0;
      G4_MUTEX_SIZE(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v7) + (24 * (2))))[13] = 0;
      G4_MUTEX_NUSERS(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v7) + (24 * (2)))) = 0;
      *(uint32_t *)(v24 + 12) = (uint32_t)(uintptr_t)(v7);
      ((int32_t *)(v7))[1] = 0;
      ((int32_t *)(v7))[2] = (int)(uintptr_t)(&unk_20D3FB8);
      *(uint32_t *)(*(uint32_t *)(v24 + 12) + 16) = 0;
      *((uint32_t *)a1 + 20) = v24;
      v10 = *(uint32_t *)(v24 + 12);
      *((uint32_t *)a1 + 21) = v10;
      *((uint32_t *)a1 + 22) = v10;
      __sync_fetch_and_add((volatile int32_t *)(v10 + 48), 1u);
      *((uint32_t *)a1 + 23) = 0;
      *((uint32_t *)a1 + 25) = 0;
      *((uint32_t *)a1 + 26) = 0;
      *((uint32_t *)a1 + 27) = 0;
      *((uint32_t *)a1 + 28) = 0;
      *((uint32_t *)a1 + 29) = 0;
      *((uint32_t *)a1 + 30) = 0;
      *((uint32_t *)a1 + 31) = 0;
      *((uint32_t *)a1 + 32) = 0;
      *((uint32_t *)a1 + 24) = 8;
      v11 = opNew(0x20u);
      v12 = *((uint32_t *)a1 + 24);
      *((uint32_t *)a1 + 23) = v11;
      v13 = (int *)(v11 + ((2 * v12 - 2) & 0xFFFFFFFC));
      *v13 = opNew(0x200u);
      *((uint32_t *)a1 + 28) = (uint32_t)(uintptr_t)(v13);
      v14 = *v13;
      *((uint32_t *)a1 + 32) = (uint32_t)(uintptr_t)(v13);
      *((uint32_t *)a1 + 26) = v14;
      *((uint32_t *)a1 + 27) = v14 + 512;
      v15 = *v13;
      *((uint32_t *)a1 + 25) = v14;
      *((uint32_t *)a1 + 30) = v15;
      *((uint32_t *)a1 + 29) = v15;
      *((uint32_t *)a1 + 33) = 0;
      *((uint32_t *)a1 + 34) = 0;
      *((uint32_t *)a1 + 35) = 0;
      *((uint32_t *)a1 + 36) = 0;
      *((uint32_t *)a1 + 37) = 0;
      *((uint32_t *)a1 + 31) = v15 + 512;
      *((uint32_t *)a1 + 38) = 0;
      *((uint32_t *)a1 + 39) = 0;
      *((uint32_t *)a1 + 40) = 0;
      *((uint32_t *)a1 + 41) = 0;
      *((uint32_t *)a1 + 42) = 0;
      *((uint32_t *)a1 + 43) = 0;
      *((uint32_t *)a1 + 44) = 0;
      *((uint32_t *)a1 + 45) = 0;
      *((uint8_t *)a1 + 184) = 0;
      *((uint8_t *)a1 + 185) = 0;
      *((uint8_t *)a1 + 186) = 0;
      *((uint8_t *)a1 + 187) = 0;
      *((uint8_t *)a1 + 188) = 1;
      *((uint8_t *)a1 + 189) = 0;
      *((uint8_t *)a1 + 190) = 0;
      *((uint8_t *)a1 + 191) = 0;
      *((uint8_t *)a1 + 192) = 0;
      *((uint8_t *)a1 + 193) = 0;
      *((uint8_t *)a1 + 194) = 0;
      *((uint8_t *)a1 + 195) = 0;
      *((uint8_t *)a1 + 196) = 0;
      *((uint8_t *)a1 + 197) = 0;
      glotv3::TrackingManager::ResetDataDirectoryToOurOwn(a1);
      glotv3::TrackingManager::ActivateSpyIfConfigured(a1);
      glotv3::TrackingManager::ResetFlags(a1);
      glotv3::TrackingManager::OutputDebugInformation(a1);
      v16 = (uint32_t *)opNew(0x3470u);
      glotv3::SingletonMutexedProcessor::SingletonMutexedProcessor(v16, (int)(uintptr_t)(a1), (int)(uintptr_t)(a1) + 4, (int)(uintptr_t)(a1));
      v29 = v16;
      v30 = nullptr;
      *(uint32_t *)&v26[1] = 0;
      v17 = opNew(0x10u);
      *(uint32_t *)(v17 + 4) = 1;
      *(uint32_t *)(v17 + 8) = 1;
      *(uint32_t *)v17 = ((uint32_t)(uintptr_t)&off_2093508);
      *(uint32_t *)(v17 + 12) = (uint32_t)(uintptr_t)(v16);
      v18 = v30;
      v30 = (volatile int32_t *)v17;
      *(uint32_t *)&v26[1] = (uint32_t)(uintptr_t)(v18);
      boost::detail::shared_count::Destroy((volatile int32_t **)&v26[1]);
      v19 = v29;
      v20 = nullptr;
      v27 = v29;
      v28 = v30;
      if ( v30 != nullptr )
      {
        __sync_add_and_fetch(v30 + 1, 1);
        v19 = v27;
        v20 = v28;
      }
      v21 = *((uint32_t **)a1 + 33);
      *((uint32_t *)a1 + 33) = (uint32_t)(uintptr_t)(v19);
      v27 = v21;
      v22 = *((volatile int32_t **)a1 + 34);
      *((uint32_t *)a1 + 34) = (uint32_t)(uintptr_t)(v20);
      v28 = v22;
      boost::detail::shared_count::Destroy(&v28);
      boost::detail::shared_count::Destroy(&v30);
      glotv3::TrackingManager::SpawnWorkers(a1);
      result = glotv3::TrackingManager::s_AcquiredSingletonInstance;
      glotv3::TrackingManager::s_AcquiredSingletonInstance = 1;
      return result;
    }
  }
  sub_1320116(v31, "mutex");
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
  typedef glotv3::TrackingManager::Self *_g4_t_v9;
  typedef glotv3::TrackingManager::Self *_g4_t_v10;
  typedef int _g4_t_v11;
  typedef int _g4_t_v12;
  typedef volatile int32_t *_g4_t_v13;
  typedef glotv3::TrackingManager::Self *_g4_t_v14;
  typedef volatile int32_t *_g4_t_v15;
  typedef int (**_g4_t_v16)(std::exception *);
  typedef int (**_g4_t_v17)(std::exception *);
  enum : size_t {
    _g4_s0 = 176u,
    _g4_s1 = (12u + sizeof(_g4_t_v9)) > _g4_s0 ? (12u + sizeof(_g4_t_v9)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v10)) > _g4_s1 ? (12u + sizeof(_g4_t_v10)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v11)) > _g4_s2 ? (20u + sizeof(_g4_t_v11)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v12)) > _g4_s3 ? (24u + sizeof(_g4_t_v12)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v13)) > _g4_s4 ? (28u + sizeof(_g4_t_v13)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v14)) > _g4_s5 ? (32u + sizeof(_g4_t_v14)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v15)) > _g4_s6 ? (36u + sizeof(_g4_t_v15)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v16)) > _g4_s7 ? (40u + sizeof(_g4_t_v16)) : _g4_s7,
    _g4_s9 = (60u + sizeof(_g4_t_v17)) > _g4_s8 ? (60u + sizeof(_g4_t_v17)) : _g4_s8
  };
  alignas(16) uint8_t _g4_sf[_g4_s9];
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 12u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 20u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 24u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 28u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 32u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 36u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 40u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 60u);

  if ( glotv3::TrackingManager::s_AcquiredSingletonInstance == 0 )
  {
    do
      v3 = pthread_mutex_lock((pthread_mutex_t *)&glotv3::TrackingManager::s_StaticInitializationMutex);
    while ( v3 == 4 );
    if ( v3 != 0 )
    {
      sub_1235D60(&v16, v3, "boost: mutex lock failed in pthread_mutex_lock");
      v16 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495E0));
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
      sub_1235D60(&v17, v4, "boost: mutex unlock failed in pthread_mutex_unlock");
      v17 = (int (**)(std::exception *))(uintptr_t)(((uint32_t)(uintptr_t)&off_20495E0));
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
  typedef glotv3::Porting::Self *_g4_t_v39;
  typedef glotv3::EventOfGameLaunchResume::Self *_g4_t_v40;
  typedef uint8_t *_g4_t_v41;
  typedef void *_g4_t_v42;
  typedef uint8_t *_g4_t_v43;
  typedef uint8_t *_g4_t_v44;
  typedef char _g4_t_v45;
  typedef size_t _g4_t_v46;
  typedef size_t _g4_t_v47;
  typedef size_t _g4_t_v48;
  typedef size_t _g4_t_v49;
  typedef size_t _g4_t_v50;
  typedef size_t _g4_t_v51;
  typedef void *_g4_t_s1[4];
  typedef void *_g4_t_v53[4];
  typedef void *_g4_t_v54[3];
  typedef int _g4_t_v55;
  typedef char _g4_t_v56[4];
  typedef int _g4_t_v57;
  typedef char _g4_t_v58[4];
  typedef int _g4_t_v59;
  typedef char _g4_t_v60[4];
  typedef char _g4_t_v61[4];
  typedef char _g4_t_v62[4];
  typedef char _g4_t_v63[4];
  typedef char _g4_t_v64[4];
  typedef int _g4_t_v65;
  typedef char _g4_t_v66[4];
  typedef char _g4_t_v67[4];
  typedef char _g4_t_v68[4];
  typedef char _g4_t_v69[4];
  typedef char _g4_t_v70[4];
  typedef char _g4_t_v71[4];
  typedef glotv3::EventOfGameLaunchResume::Self *_g4_t_v72;
  typedef volatile int32_t *_g4_t_v73;
  typedef glotv3::EventOfGameLaunchResume::Self *_g4_t_v74;
  typedef volatile int32_t *_g4_t_v75;
  typedef glotv3::Event::Self *_g4_t_v76;
  typedef volatile int32_t *_g4_t_v77;
  typedef void *_g4_t_s2;
  typedef volatile int32_t *_g4_t_v79;
  typedef void *_g4_t_v80;
  typedef volatile int32_t *_g4_t_v81;
  typedef glotv3::Event::Self *_g4_t_v82;
  typedef volatile int32_t *_g4_t_v83;
  typedef glotv3::Event::Self *_g4_t_v84;
  typedef volatile int32_t *_g4_t_v85;
  typedef glotv3::Event::Self *_g4_t_v86;
  typedef volatile int32_t *_g4_t_v87;
  typedef glotv3::Event::Self *_g4_t_v88;
  typedef volatile int32_t *_g4_t_v89;
  typedef glotv3::Event::Self *_g4_t_v90;
  typedef volatile int32_t *_g4_t_v91;
  typedef glotv3::Event::Self *_g4_t_v92;
  typedef volatile int32_t *_g4_t_v93;
  typedef glotv3::Event::Self *_g4_t_v94;
  typedef volatile int32_t *_g4_t_v95;
  typedef glotv3::Event::Self *_g4_t_v96;
  typedef volatile int32_t *_g4_t_v97[3];
  typedef int _g4_t_v98;
  typedef volatile int32_t *_g4_t_v99;
  typedef void *_g4_t_v100;
  typedef volatile int32_t **_g4_t_v101;
  typedef volatile int32_t **_g4_t_v102;
  typedef int _g4_t_v103;
  typedef glotv3::TrackingManager::Self **_g4_t_v104;
  enum : size_t {
    _g4_s0 = 512u,
    _g4_s1 = (8u + sizeof(_g4_t_v39)) > _g4_s0 ? (8u + sizeof(_g4_t_v39)) : _g4_s0,
    _g4_s2 = (48u + sizeof(_g4_t_v40)) > _g4_s1 ? (48u + sizeof(_g4_t_v40)) : _g4_s1,
    _g4_s3 = (48u + sizeof(_g4_t_v41)) > _g4_s2 ? (48u + sizeof(_g4_t_v41)) : _g4_s2,
    _g4_s4 = (48u + sizeof(_g4_t_v42)) > _g4_s3 ? (48u + sizeof(_g4_t_v42)) : _g4_s3,
    _g4_s5 = (52u + sizeof(_g4_t_v43)) > _g4_s4 ? (52u + sizeof(_g4_t_v43)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v44)) > _g4_s5 ? (52u + sizeof(_g4_t_v44)) : _g4_s5,
    _g4_s7 = (60u + sizeof(_g4_t_v45)) > _g4_s6 ? (60u + sizeof(_g4_t_v45)) : _g4_s6,
    _g4_s8 = (64u + sizeof(_g4_t_v46)) > _g4_s7 ? (64u + sizeof(_g4_t_v46)) : _g4_s7,
    _g4_s9 = (64u + sizeof(_g4_t_v47)) > _g4_s8 ? (64u + sizeof(_g4_t_v47)) : _g4_s8,
    _g4_s10 = (64u + sizeof(_g4_t_v48)) > _g4_s9 ? (64u + sizeof(_g4_t_v48)) : _g4_s9,
    _g4_s11 = (64u + sizeof(_g4_t_v49)) > _g4_s10 ? (64u + sizeof(_g4_t_v49)) : _g4_s10,
    _g4_s12 = (64u + sizeof(_g4_t_v50)) > _g4_s11 ? (64u + sizeof(_g4_t_v50)) : _g4_s11,
    _g4_s13 = (64u + sizeof(_g4_t_v51)) > _g4_s12 ? (64u + sizeof(_g4_t_v51)) : _g4_s12,
    _g4_s14 = (72u + sizeof(_g4_t_s1)) > _g4_s13 ? (72u + sizeof(_g4_t_s1)) : _g4_s13,
    _g4_s15 = (88u + sizeof(_g4_t_v53)) > _g4_s14 ? (88u + sizeof(_g4_t_v53)) : _g4_s14,
    _g4_s16 = (104u + sizeof(_g4_t_v54)) > _g4_s15 ? (104u + sizeof(_g4_t_v54)) : _g4_s15,
    _g4_s17 = (116u + sizeof(_g4_t_v55)) > _g4_s16 ? (116u + sizeof(_g4_t_v55)) : _g4_s16,
    _g4_s18 = (120u + sizeof(_g4_t_v56)) > _g4_s17 ? (120u + sizeof(_g4_t_v56)) : _g4_s17,
    _g4_s19 = (124u + sizeof(_g4_t_v57)) > _g4_s18 ? (124u + sizeof(_g4_t_v57)) : _g4_s18,
    _g4_s20 = (128u + sizeof(_g4_t_v58)) > _g4_s19 ? (128u + sizeof(_g4_t_v58)) : _g4_s19,
    _g4_s21 = (132u + sizeof(_g4_t_v59)) > _g4_s20 ? (132u + sizeof(_g4_t_v59)) : _g4_s20,
    _g4_s22 = (136u + sizeof(_g4_t_v60)) > _g4_s21 ? (136u + sizeof(_g4_t_v60)) : _g4_s21,
    _g4_s23 = (140u + sizeof(_g4_t_v61)) > _g4_s22 ? (140u + sizeof(_g4_t_v61)) : _g4_s22,
    _g4_s24 = (144u + sizeof(_g4_t_v62)) > _g4_s23 ? (144u + sizeof(_g4_t_v62)) : _g4_s23,
    _g4_s25 = (148u + sizeof(_g4_t_v63)) > _g4_s24 ? (148u + sizeof(_g4_t_v63)) : _g4_s24,
    _g4_s26 = (152u + sizeof(_g4_t_v64)) > _g4_s25 ? (152u + sizeof(_g4_t_v64)) : _g4_s25,
    _g4_s27 = (156u + sizeof(_g4_t_v65)) > _g4_s26 ? (156u + sizeof(_g4_t_v65)) : _g4_s26,
    _g4_s28 = (160u + sizeof(_g4_t_v66)) > _g4_s27 ? (160u + sizeof(_g4_t_v66)) : _g4_s27,
    _g4_s29 = (164u + sizeof(_g4_t_v67)) > _g4_s28 ? (164u + sizeof(_g4_t_v67)) : _g4_s28,
    _g4_s30 = (168u + sizeof(_g4_t_v68)) > _g4_s29 ? (168u + sizeof(_g4_t_v68)) : _g4_s29,
    _g4_s31 = (172u + sizeof(_g4_t_v69)) > _g4_s30 ? (172u + sizeof(_g4_t_v69)) : _g4_s30,
    _g4_s32 = (176u + sizeof(_g4_t_v70)) > _g4_s31 ? (176u + sizeof(_g4_t_v70)) : _g4_s31,
    _g4_s33 = (180u + sizeof(_g4_t_v71)) > _g4_s32 ? (180u + sizeof(_g4_t_v71)) : _g4_s32,
    _g4_s34 = (184u + sizeof(_g4_t_v72)) > _g4_s33 ? (184u + sizeof(_g4_t_v72)) : _g4_s33,
    _g4_s35 = (188u + sizeof(_g4_t_v73)) > _g4_s34 ? (188u + sizeof(_g4_t_v73)) : _g4_s34,
    _g4_s36 = (200u + sizeof(_g4_t_v74)) > _g4_s35 ? (200u + sizeof(_g4_t_v74)) : _g4_s35,
    _g4_s37 = (204u + sizeof(_g4_t_v75)) > _g4_s36 ? (204u + sizeof(_g4_t_v75)) : _g4_s36,
    _g4_s38 = (216u + sizeof(_g4_t_v76)) > _g4_s37 ? (216u + sizeof(_g4_t_v76)) : _g4_s37,
    _g4_s39 = (220u + sizeof(_g4_t_v77)) > _g4_s38 ? (220u + sizeof(_g4_t_v77)) : _g4_s38,
    _g4_s40 = (232u + sizeof(_g4_t_s2)) > _g4_s39 ? (232u + sizeof(_g4_t_s2)) : _g4_s39,
    _g4_s41 = (236u + sizeof(_g4_t_v79)) > _g4_s40 ? (236u + sizeof(_g4_t_v79)) : _g4_s40,
    _g4_s42 = (248u + sizeof(_g4_t_v80)) > _g4_s41 ? (248u + sizeof(_g4_t_v80)) : _g4_s41,
    _g4_s43 = (252u + sizeof(_g4_t_v81)) > _g4_s42 ? (252u + sizeof(_g4_t_v81)) : _g4_s42,
    _g4_s44 = (264u + sizeof(_g4_t_v82)) > _g4_s43 ? (264u + sizeof(_g4_t_v82)) : _g4_s43,
    _g4_s45 = (268u + sizeof(_g4_t_v83)) > _g4_s44 ? (268u + sizeof(_g4_t_v83)) : _g4_s44,
    _g4_s46 = (280u + sizeof(_g4_t_v84)) > _g4_s45 ? (280u + sizeof(_g4_t_v84)) : _g4_s45,
    _g4_s47 = (284u + sizeof(_g4_t_v85)) > _g4_s46 ? (284u + sizeof(_g4_t_v85)) : _g4_s46,
    _g4_s48 = (296u + sizeof(_g4_t_v86)) > _g4_s47 ? (296u + sizeof(_g4_t_v86)) : _g4_s47,
    _g4_s49 = (300u + sizeof(_g4_t_v87)) > _g4_s48 ? (300u + sizeof(_g4_t_v87)) : _g4_s48,
    _g4_s50 = (312u + sizeof(_g4_t_v88)) > _g4_s49 ? (312u + sizeof(_g4_t_v88)) : _g4_s49,
    _g4_s51 = (316u + sizeof(_g4_t_v89)) > _g4_s50 ? (316u + sizeof(_g4_t_v89)) : _g4_s50,
    _g4_s52 = (328u + sizeof(_g4_t_v90)) > _g4_s51 ? (328u + sizeof(_g4_t_v90)) : _g4_s51,
    _g4_s53 = (332u + sizeof(_g4_t_v91)) > _g4_s52 ? (332u + sizeof(_g4_t_v91)) : _g4_s52,
    _g4_s54 = (344u + sizeof(_g4_t_v92)) > _g4_s53 ? (344u + sizeof(_g4_t_v92)) : _g4_s53,
    _g4_s55 = (348u + sizeof(_g4_t_v93)) > _g4_s54 ? (348u + sizeof(_g4_t_v93)) : _g4_s54,
    _g4_s56 = (360u + sizeof(_g4_t_v94)) > _g4_s55 ? (360u + sizeof(_g4_t_v94)) : _g4_s55,
    _g4_s57 = (364u + sizeof(_g4_t_v95)) > _g4_s56 ? (364u + sizeof(_g4_t_v95)) : _g4_s56,
    _g4_s58 = (376u + sizeof(_g4_t_v96)) > _g4_s57 ? (376u + sizeof(_g4_t_v96)) : _g4_s57,
    _g4_s59 = (380u + sizeof(_g4_t_v97)) > _g4_s58 ? (380u + sizeof(_g4_t_v97)) : _g4_s58,
    _g4_s60 = (392u + sizeof(_g4_t_v98)) > _g4_s59 ? (392u + sizeof(_g4_t_v98)) : _g4_s59,
    _g4_s61 = (396u + sizeof(_g4_t_v99)) > _g4_s60 ? (396u + sizeof(_g4_t_v99)) : _g4_s60,
    _g4_s62 = (400u + sizeof(_g4_t_v100)) > _g4_s61 ? (400u + sizeof(_g4_t_v100)) : _g4_s61,
    _g4_s63 = (404u + sizeof(_g4_t_v101)) > _g4_s62 ? (404u + sizeof(_g4_t_v101)) : _g4_s62,
    _g4_s64 = (408u + sizeof(_g4_t_v102)) > _g4_s63 ? (408u + sizeof(_g4_t_v102)) : _g4_s63,
    _g4_s65 = (412u + sizeof(_g4_t_v103)) > _g4_s64 ? (412u + sizeof(_g4_t_v103)) : _g4_s64,
    _g4_s66 = (432u + sizeof(_g4_t_v104)) > _g4_s65 ? (432u + sizeof(_g4_t_v104)) : _g4_s65
  };
  alignas(16) uint8_t _g4_sf[_g4_s66];
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 8u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 48u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 48u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 48u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 52u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 52u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 60u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 64u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 64u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 64u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 64u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 64u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 64u);
  _g4_t_s1 &s1 = *reinterpret_cast<_g4_t_s1 *>(_g4_sf + 72u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 88u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 104u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 116u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 120u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 124u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 128u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 132u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 136u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 140u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 144u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 148u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 152u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 156u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 160u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 164u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 168u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 172u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 176u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 180u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 184u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 188u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 200u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 204u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 216u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 220u);
  _g4_t_s2 &s2 = *reinterpret_cast<_g4_t_s2 *>(_g4_sf + 232u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 236u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 248u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 252u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 264u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 268u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 280u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 284u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 296u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 300u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 312u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 316u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 328u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 332u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 344u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 348u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 360u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 364u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 376u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 380u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 392u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 396u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 400u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 404u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 408u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 412u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 432u);

  v104 = &self;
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
      if ( (int32_t)(uint64_t)glotv3::Fs::getFreeSpace(v1) < 5 )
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
      v98 = 0;
      v99 = nullptr;
      sub_1320FA0();
      v9 = sub_13290A0();
      if ( v9 == 0 )
        goto LABEL_143;
      v99 = (volatile int32_t *)v9;
      *(uint32_t *)(v9 + 4) = 1;
      *(uint32_t *)(v9 + 8) = 1;
      *(uint32_t *)v9 = ((uint32_t)(uintptr_t)&off_2093728);
      *(uint32_t *)(v9 + 12) = 0;
      *(uint8_t *)(v9 + 16) = 0;
      v10 = nullptr;
      if ( v99 != nullptr )
        v10 = (uint8_t *)G4_VCALL<int>(v99, 20);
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
      v74 = v11;
      v75 = v99;
      if ( v99 != nullptr )
        __sync_add_and_fetch(v99 + 1, 1);
      boost::detail::shared_count::Destroy(&v99);
      v72 = v74;
      v73 = v75;
      if ( v75 != nullptr )
        __sync_add_and_fetch(v75 + 1, 1);
      boost::detail::shared_count::Destroy(&v75);
      glotv3::EventOfGameLaunchResume::ResetDetectedLaunchAfterRestartDevice(v72, *((uint8_t *)v1 + 197));
      ChannelID = glotv3::Porting::GetChannelID(v39);
      glotv3::EventOfGameLaunchResume::SetChannelID(v72, ChannelID);
      if ( v72 != nullptr )
      {
        v76 = (glotv3::Event::Self *)(v72);
        v77 = v73;
        if ( v73 != nullptr )
          __sync_add_and_fetch(v73 + 1, 1);
        glotv3::TrackingManager::AddEvent((int)(uintptr_t)(v1), &v76, 0);
        boost::detail::shared_count::Destroy(&v77);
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
        v99 = nullptr;
        v100 = nullptr;
        v103 = 0;
        v101 = &v99;
        v102 = &v99;
        if ( (uint8_t)glotv3::Porting::TryGetInstallReferral((glotv3::Porting::Self *)&v98) != 0 )
        {
          v96 = nullptr;
          v97[0] = nullptr;
          sub_1320FA0();
          v13 = sub_13290A0();
          if ( v13 == 0 )
            goto LABEL_143;
          v97[0] = (volatile int32_t *)v13;
          *(uint32_t *)(v13 + 4) = 1;
          *(uint32_t *)(v13 + 8) = 1;
          *(uint32_t *)v13 = ((uint32_t)(uintptr_t)&off_2093748);
          *(uint32_t *)(v13 + 12) = 0;
          *(uint8_t *)(v13 + 16) = 0;
          v14 = nullptr;
          if ( v97[0] != nullptr )
            v14 = (uint8_t *)(*(int (**)(volatile int32_t *))(*v97[0] + 20))(v97[0]);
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
          v80 = v15;
          v81 = v97[0];
          if ( v97[0] != nullptr )
            __sync_add_and_fetch(v97[0] + 1, 1);
          boost::detail::shared_count::Destroy(v97);
          s2 = v80;
          v79 = v81;
          if ( v81 != nullptr )
            __sync_add_and_fetch(v81 + 1, 1);
          boost::detail::shared_count::Destroy(&v81);
          glotv3::EventOfInstallReferral::SetInstallRefferal(
            (glotv3::EventOfInstallReferral::Self *)s2,
            (std::map<std::string,std::string> *)&v98);
          if ( s2 != nullptr )
          {
            v82 = (glotv3::Event::Self *)s2;
            v83 = v79;
            if ( v79 != nullptr )
              __sync_add_and_fetch(v79 + 1, 1);
            glotv3::TrackingManager::AddEvent((int)(uintptr_t)(v1), &v82, 0);
            boost::detail::shared_count::Destroy(&v83);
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
          boost::detail::shared_count::Destroy(&v79);
        }
        std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
          (int)(uintptr_t)(&v98),
          v100);
      }
      if ( glotv3::Porting::GetPlatform() == 1 )
      {
        v98 = 0;
        v99 = nullptr;
        sub_1320FA0();
        v20 = sub_13290A0();
        if ( v20 == 0 )
          goto LABEL_143;
        v99 = (volatile int32_t *)v20;
        *(uint32_t *)(v20 + 4) = 1;
        *(uint32_t *)(v20 + 8) = 1;
        *(uint32_t *)v20 = ((uint32_t)(uintptr_t)&off_2093768);
        *(uint32_t *)(v20 + 12) = 0;
        *(uint8_t *)(v20 + 16) = 0;
        v21 = nullptr;
        if ( v99 != nullptr )
          v21 = (uint8_t *)G4_VCALL<int>(v99, 20);
        v22 = (glotv3::Event::Self *)(v21 + 4);
        if ( v21 != (uint8_t *)-4 )
        {
          glotv3::EventOfGlotAppDetails::Construct((glotv3::EventOfGlotAppDetails::Self *)(v21 + 4));
          v22 = (glotv3::Event::Self *)(v21 + 4);
        }
        *v21 = 1;
        v84 = v22;
        v85 = v99;
        if ( v99 != nullptr )
          __sync_add_and_fetch(v99 + 1, 1);
        boost::detail::shared_count::Destroy(&v99);
        v96 = v84;
        v97[0] = v85;
        if ( v85 != nullptr )
          __sync_add_and_fetch(v85 + 1, 1);
        boost::detail::shared_count::Destroy(&v85);
        if ( v96 != nullptr )
        {
          v86 = v96;
          v87 = v97[0];
          if ( v97[0] != nullptr )
            __sync_add_and_fetch(v97[0] + 1, 1);
          glotv3::TrackingManager::AddEvent((int)(uintptr_t)(v1), &v86, 0);
          boost::detail::shared_count::Destroy(&v87);
        }
        else
        {
          g4_std::string::construct_copy(&v59, &glotv3::errors::OUT_OF_MEMORY);
          g4_std::string::append((int)(uintptr_t)(&v59), "void glotv3::TrackingManager::OnResume()", 0x28u);
          glotv3::Glotv3Logger::WriteLog(&v59);
          g4_std::string::Destroy(&v59);
        }
        boost::detail::shared_count::Destroy(v97);
      }
      if ( glotv3::Porting::GetPlatform() != 2 )
      {
LABEL_34:
        *((uint8_t *)v1 + 187) = 0;
        *((uint8_t *)v1 + 189) = 0;
        *((uint8_t *)v1 + 188) = 0;
        *((uint8_t *)v1 + 190) = 0;
        *((uint8_t *)v1 + 195) = 1;
        boost::detail::shared_count::Destroy(&v73);
        return;
      }
      HasUninstallPersistentKey = glotv3::Porting::GetApplicationHasUninstallPersistentKey();
      if ( *((uint8_t *)v1 + 187) != 0 )
      {
        if ( HasUninstallPersistentKey != 0 )
        {
          v98 = 0;
          v99 = nullptr;
          sub_1320FA0();
          v17 = sub_13290A0();
          if ( v17 == 0 )
            goto LABEL_143;
          v99 = (volatile int32_t *)v17;
          *(uint32_t *)(v17 + 4) = 1;
          *(uint32_t *)(v17 + 8) = 1;
          *(uint32_t *)v17 = ((uint32_t)(uintptr_t)&off_2093788);
          *(uint32_t *)(v17 + 12) = 0;
          *(uint8_t *)(v17 + 16) = 0;
          v18 = nullptr;
          if ( v99 != nullptr )
            v18 = (uint8_t *)G4_VCALL<int>(v99, 20);
          v19 = (glotv3::Event::Self *)(v18 + 4);
          if ( v18 != (uint8_t *)-4 )
          {
            glotv3::EventOfReinstall::Construct((glotv3::EventOfReinstall::Self *)(v18 + 4));
            v19 = (glotv3::Event::Self *)(v18 + 4);
          }
          *v18 = 1;
          v88 = v19;
          v89 = v99;
          if ( v99 != nullptr )
            __sync_add_and_fetch(v99 + 1, 1);
          boost::detail::shared_count::Destroy(&v99);
          v96 = v88;
          v97[0] = v89;
          if ( v89 != nullptr )
            __sync_add_and_fetch(v89 + 1, 1);
          boost::detail::shared_count::Destroy(&v89);
          if ( v96 != nullptr )
          {
            v90 = v96;
            v91 = v97[0];
            if ( v97[0] != nullptr )
              __sync_add_and_fetch(v97[0] + 1, 1);
            glotv3::TrackingManager::AddEvent((int)(uintptr_t)(v1), &v90, 0);
            boost::detail::shared_count::Destroy(&v91);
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
          boost::detail::shared_count::Destroy(v97);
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
          glotv3::Porting::GetIdentifierPersistentAtUnistall((int)(uintptr_t)(&s2));
          v28 = *((uint32_t *)s2 - 3);
          if ( v28 == 0 )
            goto LABEL_98;
          v33 = *((uint32_t *)glotv3::configuration::DEFAULT_UDID - 3);
          v50 = v33;
          v42 = s2;
          if ( v33 > v28 )
            v33 = *((uint32_t *)s2 - 3);
          v34 = memcmp(s2, glotv3::configuration::DEFAULT_UDID, v33);
          v29 = v42;
          if ( v34 == 0 && v28 == v50 )
          {
LABEL_98:
            g4_std::string::construct_copy(v64, &glotv3::system::ODD_ZERO_STRING);
            g4_std::string::assign_str(&s2, v64);
            g4_std::string::Destroy(v64);
            v29 = s2;
            v28 = *((uint32_t *)s2 - 3);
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
          v98 = 0;
          v99 = nullptr;
          sub_1320FA0();
          v36 = sub_13290A0();
          if ( v36 != 0 )
          {
            v99 = (volatile int32_t *)v36;
            *(uint32_t *)(v36 + 4) = 1;
            *(uint32_t *)(v36 + 8) = 1;
            *(uint32_t *)v36 = ((uint32_t)(uintptr_t)&off_20937A8);
            *(uint32_t *)(v36 + 12) = 0;
            *(uint8_t *)(v36 + 16) = 0;
            v37 = nullptr;
            if ( v99 != nullptr )
              v37 = (uint8_t *)G4_VCALL<int>(v99, 20);
            v38 = (glotv3::Event::Self *)(v37 + 4);
            if ( v37 != (uint8_t *)-4 )
            {
              glotv3::EventOfUserIdentifiersChanged::Construct(
                (glotv3::Event::Self *)(v37 + 4),
                (int)(uintptr_t)(&s2),
                (int)(uintptr_t)(v53),
                (int)(uintptr_t)(v54),
                (int)(uintptr_t)(s1),
                v45);
              v38 = (glotv3::Event::Self *)(v37 + 4);
            }
            *v37 = 1;
            v92 = v38;
            v93 = v99;
            if ( v99 != nullptr )
              __sync_add_and_fetch(v99 + 1, 1);
            boost::detail::shared_count::Destroy(&v99);
            v96 = v92;
            v97[0] = v93;
            if ( v93 != nullptr )
              __sync_add_and_fetch(v93 + 1, 1);
            boost::detail::shared_count::Destroy(&v93);
            if ( v96 != nullptr )
            {
              v94 = v96;
              v95 = v97[0];
              if ( v97[0] != nullptr )
                __sync_add_and_fetch(v97[0] + 1, 1);
              glotv3::TrackingManager::AddEvent((int)(uintptr_t)(v1), &v94, 0);
              boost::detail::shared_count::Destroy(&v95);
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
            boost::detail::shared_count::Destroy(v97);
LABEL_107:
            g4_std::string::Destroy(&s2);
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


