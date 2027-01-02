#include "Core/Utils/DecompTypes.h"
#include "Glotv3/Glotv3LegacyDecls.h"
#include "boost/BoostAsioCoreLegacyDecls.h"
#include "glotv3_SingletonMutexedProcessor.h"
extern "C" void g4r_1350440(void);
extern "C" void g4r_1350b90(void);
extern "C" void g4r_1356a70(void);
extern "C" void g4r_1357370(void);
extern "C" void g4r_1357570(void);
extern "C" void g4r_1359aa0(void);






// recovered bodies (sources/Recovered)
extern "C" void g4r_1352720(void);








// recovered bodies (sources/Recovered)
extern "C" void g4r_13583e0(void);
extern "C" void g4r_1359350(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_13583e0(void);
extern "C" void g4r_1359350(void);
extern "C" void g4r_135c030(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_134eb60(void);
}

int g4_asio_create_deadline_timer_ptime(uint32_t a1);

namespace glotv3 { namespace Utils {
  template<> uint32_t *ToString<unsigned int>(uint32_t *a1, unsigned int a2);
  template<> uint32_t *ToString<int>(uint32_t *a1, int a2);
} }

// ----------------------------------------------------------------------------
// Function: glotv3::SingletonMutexedProcessor::WriteToLibSpy  (binary VA: 0x134eb60)
// Original: glotv3::SingletonMutexedProcessor::WriteToLibSpy
// ----------------------------------------------------------------------------
void glotv3::SingletonMutexedProcessor::WriteToLibSpy(int a1, int a2, int a3, int a4, glotv3::Event::Self **a5)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_134eb60)((uint32_t)a4, (uint32_t)(uintptr_t)a5);
}

// ----------------------------------------------------------------------------
// Function: glotv3::SingletonMutexedProcessor::RemoveEmptyAsyncs  (binary VA: 0x134eba0)
// Original: glotv3::SingletonMutexedProcessor::RemoveEmptyAsyncs
// ----------------------------------------------------------------------------
int glotv3::SingletonMutexedProcessor::RemoveEmptyAsyncs(const char **self)
{
  pthread_mutex_t *mutex;
  int v2;
  int v3;
  const char **v4;
  const char **v5;
  uint8_t v7[48];

  mutex = (pthread_mutex_t *)(self + 3349);
  do
    v2 = pthread_mutex_lock(mutex);
  while ( v2 == 4 );
  if ( v2 != 0 )
  {
    boost::lock_error::Construct(
      (boost::lock_error::Self *)v7,
      v2,
      "boost: mutex lock failed in pthread_mutex_lock");
    std::terminate();
  }
  if ( !glotv3::Fs::ExistsPathAndIsEmpty(self + 6) )
  {
    v4 = self + 7;
    if ( !glotv3::Fs::ExistsPathAndIsEmpty(self + 7) )
      goto LABEL_6;
LABEL_9:
    v5 = self + 8;
    glotv3::Fs::RemovePath(v4);
    if ( !glotv3::Fs::ExistsPathAndIsEmpty(self + 8) )
      return sub_1321760(mutex);
LABEL_10:
    glotv3::Fs::RemovePath(v5);
    return sub_1321760(mutex);
  }
  v4 = self + 7;
  glotv3::Fs::RemovePath(self + 6);
  if ( glotv3::Fs::ExistsPathAndIsEmpty(self + 7) )
    goto LABEL_9;
LABEL_6:
  v5 = self + 8;
  if ( glotv3::Fs::ExistsPathAndIsEmpty(self + 8) )
    goto LABEL_10;
  return sub_1321760(mutex);
}

// ----------------------------------------------------------------------------
// Function: glotv3::SingletonMutexedProcessor::FinishQueing  (binary VA: 0x134ec70)
// Original: glotv3::SingletonMutexedProcessor::FinishQueing
// ----------------------------------------------------------------------------
int glotv3::SingletonMutexedProcessor::FinishQueing(glotv3::SingletonMutexedProcessor::Self *self)
{
  int result;

  *((uint8_t *)self + 13334) = 0;
  *((uint8_t *)self + 13332) = 1;
  if ( self == (glotv3::SingletonMutexedProcessor::Self *)-13236 )
    sub_134E3D0();
  do
    result = pthread_mutex_trylock((pthread_mutex_t *)((char *)self + 13236));
  while ( result == 4 );
  if ( result == 0 )
  {
    if ( pthread_mutex_lock((pthread_mutex_t *)((char *)self + 13244)) != 0 )
      __assert2(
        "../../../../../lib/glitch/include/boost/thread/pthread/pthread_mutex_scoped_lock.hpp",
        26,
        "boost::pthread::pthread_mutex_scoped_lock::pthread_mutex_scoped_lock(pthread_mutex_t*)",
        "!pthread_mutex_lock(m)");
    if ( pthread_cond_signal((pthread_cond_t *)((char *)self + 13248)) != 0 )
      __assert2(
        "../../../../../lib/glitch/include/boost/thread/pthread/condition_variable.hpp",
        134,
        "void boost::condition_variable::notify_one()",
        "!pthread_cond_signal(&cond)");
    if ( pthread_mutex_unlock((pthread_mutex_t *)((char *)self + 13244)) != 0 )
      __assert2(
        "../../../../../lib/glitch/include/boost/thread/pthread/pthread_mutex_scoped_lock.hpp",
        30,
        "void boost::pthread::pthread_mutex_scoped_lock::unlock()",
        "!pthread_mutex_unlock(m)");
    return sub_1321760((char *)self + 13236);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glotv3::SingletonMutexedProcessor::NotifyQueing  (binary VA: 0x134edb0)
// Original: glotv3::SingletonMutexedProcessor::NotifyQueing
// ----------------------------------------------------------------------------
int glotv3::SingletonMutexedProcessor::NotifyQueing(int a1, int a2, glotv3::SingletonMutexedProcessor::Self *self)
{
  int result;

  *((uint8_t *)self + 13334) = 1;
  *((uint8_t *)self + 13332) = 0;
  if ( self == (glotv3::SingletonMutexedProcessor::Self *)-13236 )
    sub_134E3D0(a1, a2);
  do
    result = pthread_mutex_trylock((pthread_mutex_t *)((char *)self + 13236));
  while ( result == 4 );
  if ( result == 0 )
  {
    if ( pthread_mutex_lock((pthread_mutex_t *)((char *)self + 13244)) != 0 )
      __assert2(
        "../../../../../lib/glitch/include/boost/thread/pthread/pthread_mutex_scoped_lock.hpp",
        26,
        "boost::pthread::pthread_mutex_scoped_lock::pthread_mutex_scoped_lock(pthread_mutex_t*)",
        "!pthread_mutex_lock(m)");
    if ( pthread_cond_signal((pthread_cond_t *)((char *)self + 13248)) != 0 )
      __assert2(
        "../../../../../lib/glitch/include/boost/thread/pthread/condition_variable.hpp",
        134,
        "void boost::condition_variable::notify_one()",
        "!pthread_cond_signal(&cond)");
    if ( pthread_mutex_unlock((pthread_mutex_t *)((char *)self + 13244)) != 0 )
      __assert2(
        "../../../../../lib/glitch/include/boost/thread/pthread/pthread_mutex_scoped_lock.hpp",
        30,
        "void boost::pthread::pthread_mutex_scoped_lock::unlock()",
        "!pthread_mutex_unlock(m)");
    return sub_1321760((pthread_mutex_t *)((char *)self + 13236));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glotv3::SingletonMutexedProcessor::FinishNetwork  (binary VA: 0x134eef0)
// Original: glotv3::SingletonMutexedProcessor::FinishNetwork
// ----------------------------------------------------------------------------
int glotv3::SingletonMutexedProcessor::FinishNetwork(int a1, int a2, glotv3::SingletonMutexedProcessor::Self *self)
{
  int result;

  *((uint8_t *)self + 13393) = 0;
  *((uint8_t *)self + 13392) = 1;
  if ( self == (glotv3::SingletonMutexedProcessor::Self *)-13336 )
    sub_134E3D0(a1, a2);
  do
    result = pthread_mutex_trylock((pthread_mutex_t *)((char *)self + 13336));
  while ( result == 4 );
  if ( result == 0 )
  {
    if ( pthread_mutex_lock(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(self) + (24 * (556)))) != 0 )
      __assert2(
        "../../../../../lib/glitch/include/boost/thread/pthread/pthread_mutex_scoped_lock.hpp",
        26,
        "boost::pthread::pthread_mutex_scoped_lock::pthread_mutex_scoped_lock(pthread_mutex_t*)",
        "!pthread_mutex_lock(m)");
    if ( pthread_cond_signal((pthread_cond_t *)((char *)self + 13348)) != 0 )
      __assert2(
        "../../../../../lib/glitch/include/boost/thread/pthread/condition_variable.hpp",
        134,
        "void boost::condition_variable::notify_one()",
        "!pthread_cond_signal(&cond)");
    if ( pthread_mutex_unlock(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(self) + (24 * (556)))) != 0 )
      __assert2(
        "../../../../../lib/glitch/include/boost/thread/pthread/pthread_mutex_scoped_lock.hpp",
        30,
        "void boost::pthread::pthread_mutex_scoped_lock::unlock()",
        "!pthread_mutex_unlock(m)");
    return sub_1321760((pthread_mutex_t *)((char *)self + 13336));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glotv3::SingletonMutexedProcessor::NotifyNetwork  (binary VA: 0x134f030)
// Original: glotv3::SingletonMutexedProcessor::NotifyNetwork
// ----------------------------------------------------------------------------
int glotv3::SingletonMutexedProcessor::NotifyNetwork(int a1, int a2, glotv3::SingletonMutexedProcessor::Self *self)
{
  int result;

  *((uint8_t *)self + 13393) = 1;
  *((uint8_t *)self + 13392) = 0;
  if ( self == (glotv3::SingletonMutexedProcessor::Self *)-13336 )
    sub_134E3D0(a1, a2);
  do
    result = pthread_mutex_trylock((pthread_mutex_t *)((char *)self + 13336));
  while ( result == 4 );
  if ( result == 0 )
  {
    if ( pthread_mutex_lock(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(self) + (24 * (556)))) != 0 )
      __assert2(
        "../../../../../lib/glitch/include/boost/thread/pthread/pthread_mutex_scoped_lock.hpp",
        26,
        "boost::pthread::pthread_mutex_scoped_lock::pthread_mutex_scoped_lock(pthread_mutex_t*)",
        "!pthread_mutex_lock(m)");
    if ( pthread_cond_signal((pthread_cond_t *)((char *)self + 13348)) != 0 )
      __assert2(
        "../../../../../lib/glitch/include/boost/thread/pthread/condition_variable.hpp",
        134,
        "void boost::condition_variable::notify_one()",
        "!pthread_cond_signal(&cond)");
    if ( pthread_mutex_unlock(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(self) + (24 * (556)))) != 0 )
      __assert2(
        "../../../../../lib/glitch/include/boost/thread/pthread/pthread_mutex_scoped_lock.hpp",
        30,
        "void boost::pthread::pthread_mutex_scoped_lock::unlock()",
        "!pthread_mutex_unlock(m)");
    return sub_1321760((pthread_mutex_t *)((char *)self + 13336));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glotv3::SingletonMutexedProcessor::AddCompactedEvent  (binary VA: 0x134f170)
// Original: glotv3::SingletonMutexedProcessor::AddCompactedEvent
// ----------------------------------------------------------------------------
int glotv3::SingletonMutexedProcessor::AddCompactedEvent(int a1, int a2)
{
  uint32_t *v2;
  int v3;
  uint32_t *v4;
  glotv3::Event::Self *v5;
  int v6;
  uint32_t *v7;
  union {
    alignas(4) uint8_t _g4_raw[76];
    uint8_t *_m0;
    struct { uint8_t _p[4]; uint8_t _m[4]; } _s1;
    struct { uint8_t _p[8]; uint8_t _m[4]; } _s2;
    struct { uint8_t _p[12]; int _m; } _s3;
    struct { uint8_t _p[16]; int _m; } _s4;
    struct { uint8_t _p[20]; glotv3::Event::Self *_m; } _s5;
    struct { uint8_t _p[24]; volatile int32_t *_m; } _s6;
    struct { uint8_t _p[28]; void *_m[10]; } _s7;
    struct { uint8_t _p[68]; int _m; } _s8;
    struct { uint8_t _p[72]; int _m; } _s9;
  } _g4_u0;
  uint8_t *&v9 = _g4_u0._m0;
  uint8_t (&v10)[4] = _g4_u0._s1._m;
  uint8_t (&v11)[4] = _g4_u0._s2._m;
  int &v12 = _g4_u0._s3._m;
  int &v13 = _g4_u0._s4._m;
  glotv3::Event::Self *&v14 = _g4_u0._s5._m;
  volatile int32_t *&v15 = _g4_u0._s6._m;
  void *(&v16)[10] = _g4_u0._s7._m;
  int &v17 = _g4_u0._s8._m;
  int &v18 = _g4_u0._s9._m;

  v16[2] = &loc_6;
  v16[6] = nullptr;
  v16[9] = nullptr;
  v16[8] = (void *)(uintptr_t)2048;
  v17 = opNew(1u);
  v18 = v17;
  v2 = (uint32_t *)(malloc(0x80Cu));
  *v2 = 2048;
  v2[2] = 0;
  v16[7] = v2;
  v2[1] = 0;
  LOBYTE(v16[0]) = 1;
  v3 = sub_134C470(a2);
  glotv3::Event::addKeyPair(v3, &glotv3::Event::keyPromotedBatch, (glotv3::EventValue::Self *)v16);
  glotv3::EventValue::Destroy(v16);
  v4 = (uint32_t *)sub_134C470(a2);
  glotv3::Event::getUUID((glotv3::Event::Self *)&v9, v4);
  v5 = (glotv3::Event::Self *)sub_134C470(a2);
  glotv3::Event::setRootKeysValues(v5);
  v6 = sub_134C470(a2);
  glotv3::Event::addRootPair(v6, (uint8_t **)&glotv3::Event::keyUuid, (uint8_t **)&v9);
  v7 = (uint32_t *)sub_134C470(a2);
  glotv3::Event::getUUID((glotv3::Event::Self *)v10, v7);
  g4_std::string::construct_copy(v11, &glotv3::errors::BATCHING_UUID_NETWORK);
  g4_std::string::append_str(v11, v10);
  g4_std::string::construct_copy(&v12, v11);
  g4_std::string::append((int)(uintptr_t)(&v12), " based on UUID: ", 0x10u);
  g4_std::string::construct_copy(&v13, &v12);
  g4_std::string::append_str(&v13, &v9);
  glotv3::Glotv3Logger::WriteLog(&v13);
  g4_std::string::Destroy(&v13);
  g4_std::string::Destroy(&v12);
  g4_std::string::Destroy(v11);
  g4_std::string::Destroy(v10);
  v14 = *(glotv3::Event::Self **)a2;
  v15 = *(volatile int32_t **)(a2 + 4);
  if ( v15 != nullptr )
    __sync_add_and_fetch(v15 + 1, 1);
  glotv3::TrackingManager::AddEvent(*(uint32_t *)(a1 + 13188), &v14, 0);
  boost::detail::shared_count::Destroy(&v15);
  return ((g4_std::string::Destroy(&v9)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: glotv3::SingletonMutexedProcessor::RecoverTokenFromV2  (binary VA: 0x134f3f0)
// Original: glotv3::SingletonMutexedProcessor::RecoverTokenFromV2
// ----------------------------------------------------------------------------
int glotv3::SingletonMutexedProcessor::RecoverTokenFromV2(glotv3::SingletonMutexedProcessor::Self *self)
{
  unsigned int Platform;
  FILE *stream;
  FILE *v3;
  char allocTag0;
  char allocTag1;
  const char *filename;
  int v6;
  alignas(4) uint8_t v7[4];
  alignas(4) uint8_t v8[4];
  alignas(4) uint8_t v9[4];
  alignas(4) uint8_t v10[4];
  uint32_t ptr;
  int v12;
  alignas(4) uint8_t v13[4];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&filename), "tracking_markers.dat", (int)(uintptr_t)(&allocTag0));
  Platform = glotv3::Porting::GetPlatform();
  if ( Platform == 0 )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v6), "./", (int)(uintptr_t)(&allocTag1));
    g4_std::string::construct_copy(v7, &v6);
    g4_std::string::append_str(v7, &filename);
    g4_std::string::assign_str(&filename, v7);
    g4_std::string::Destroy(v7);
    g4_std::string::Destroy(&v6);
  }
  else if ( Platform <= 4 )
  {
    glotv3::Porting::GetDataDirectory((glotv3::Porting::Self *)v8);
    g4_std::string::construct_copy(v9, v8);
    g4_std::string::append_str(v9, &glotv3::system::BACKSLASH);
    g4_std::string::construct_copy(v10, v9);
    g4_std::string::append_str(v10, &filename);
    g4_std::string::assign_str(&filename, v10);
    g4_std::string::Destroy(v10);
    g4_std::string::Destroy(v9);
    g4_std::string::Destroy(v8);
    if ( !glotv3::Fs::ExistsPath(&filename) )
      goto LABEL_10;
LABEL_4:
    stream = fopen(filename, "rb");
    v3 = stream;
    if ( stream != nullptr )
    {
      ptr = 0;
      if ( fread(&ptr, 4u, 1u, stream) == 1 )
      {
        fclose(v3);
        __atomic_exchange_n((volatile int32_t *)(*((uint32_t *)self + 3297) + 172), ptr, __ATOMIC_SEQ_CST);
        glotv3::Utils::ToString<unsigned int>((uint32_t *)(uintptr_t)(&v12), (unsigned int)(uintptr_t)(ptr));
        g4_std::string::construct_copy(v13, &glotv3::errors::MARKERS_RECOVERED_LAST_TOKEN);
        g4_std::string::append_str(v13, &v12);
        glotv3::Glotv3Logger::WriteLog(v13);
        g4_std::string::Destroy(v13);
        g4_std::string::Destroy(&v12);
      }
      else
      {
        fclose(v3);
      }
    }
    return ((g4_std::string::Destroy(&filename)), (int)0);
  }
  if ( glotv3::Fs::ExistsPath(&filename) )
    goto LABEL_4;
LABEL_10:
  glotv3::Glotv3Logger::WriteLog(&glotv3::errors::MARKERS_NOT_FOUND);
  return ((g4_std::string::Destroy(&filename)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: glotv3::SingletonMutexedProcessor::GetEventDescriptor  (binary VA: 0x134fbb0)
// Original: glotv3::SingletonMutexedProcessor::GetEventDescriptor
// ----------------------------------------------------------------------------
int * glotv3::SingletonMutexedProcessor::GetEventDescriptor(glotv3::SingletonMutexedProcessor::Self *self, int a2)
{
  int v2;
  int v3;
  unsigned int v4;
  uint8_t *i;
  uint8_t *v6;
  glotv3::SingletonMutexedProcessor::Self *v7;
  int *v9;
  glotv3::SingletonMutexedProcessor::Self *v10;
  int v11[1];
  alignas(4) uint8_t lockErr[20];
  uint8_t numBuf[20];

  do
    v2 = pthread_mutex_lock((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
  while ( v2 == 4 );
  if ( v2 != 0 )
  {
    boost::lock_error::Construct(
      (boost::lock_error::Self *)lockErr,
      v2,
      "boost: mutex lock failed in pthread_mutex_lock");
    std::terminate();
  }
  v11[0] = (int)(uintptr_t)(&dword_213B814);
  v4 = __builtin_abs(a2);
  uint8_t *const numEnd = numBuf + sizeof(numBuf);
  for ( i = numEnd; ; --i )
  {
    v6 = i - 1;
    *(i - 1) = v4 % 0xA + 48;
    v4 /= 0xAu;
    if ( v4 == 0 )
      break;
  }
  if ( a2 < 0 )
  {
    v6 = i - 2;
    *(i - 2) = 45;
  }
  sub_193A9B0((int)(uintptr_t)(v11), 0, dword_213B808[0], v6, numEnd - v6);
  sub_1321760((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
  if ( byte_21184E0 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_21184E0) != 0 )
  {
    dword_21184F4 = 0;
    dword_21184E8 = 0;
    dword_21184EC = 0;
    dword_21184F0 = 0;
    _cxa_guard_release((g4_cxa_guard_t *)&byte_21184E0);
    __cxa_atexit(
      (void (*)(void *))g4_dtor_thunk<rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>,
      &dword_21184E8,
      &unk_20D1280);
  }
  v9 = (int *)(&dword_21184E8);
  v7 = *((glotv3::SingletonMutexedProcessor::Self **)self + 3289);
  if ( v7 != nullptr )
  {
    v10 = (glotv3::SingletonMutexedProcessor::Self *)((char *)self + 13152);
    do
    {
      while ( (int)g4_std::string::compare_str((char *)v7 + 16, v11) >= 0 )
      {
        v10 = v7;
        v7 = *((glotv3::SingletonMutexedProcessor::Self **)v7 + 2);
        if ( v7 == nullptr )
          goto LABEL_14;
      }
      v7 = *((glotv3::SingletonMutexedProcessor::Self **)v7 + 3);
    }
    while ( v7 != nullptr );
LABEL_14:
    v9 = (int *)(&dword_21184E8);
    if ( v10 != (glotv3::SingletonMutexedProcessor::Self *)((char *)self + 13152)
      && (int)g4_std::string::compare_str(v11, (char *)v10 + 16) >= 0 )
    {
      v9 = *(int **)((char *)v10 + 20);
    }
  }
  g4_std::string::Destroy(v11);
  return v9;
}

// ----------------------------------------------------------------------------
// Function: glotv3::SingletonMutexedProcessor::IsEventInDescriptor  (binary VA: 0x134fde0)
// Original: glotv3::SingletonMutexedProcessor::IsEventInDescriptor
// ----------------------------------------------------------------------------
bool glotv3::SingletonMutexedProcessor::IsEventInDescriptor(glotv3::SingletonMutexedProcessor::Self *self, unsigned int a2)
{
  return glotv3::SingletonMutexedProcessor::GetEventDescriptor(self, a2)[3] != 0;
}

// ----------------------------------------------------------------------------
// Function: glotv3::SingletonMutexedProcessor::IsBatched  (binary VA: 0x1350160)
// Original: glotv3::SingletonMutexedProcessor::IsBatched
// ----------------------------------------------------------------------------
int glotv3::SingletonMutexedProcessor::IsBatched(glotv3::SingletonMutexedProcessor::Self *self, int a2)
{
  int *EventDescriptor;
  int v3;

  EventDescriptor = glotv3::SingletonMutexedProcessor::GetEventDescriptor(self, a2);
  v3 = 0;
  if ( EventDescriptor[3] != 0 )
    LOBYTE(v3) = rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::FindMember(
                   (rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)EventDescriptor,
                   "batch_size") != 0;
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glotv3::SingletonMutexedProcessor::IsPriority  (binary VA: 0x13501b0)
// Original: glotv3::SingletonMutexedProcessor::IsPriority
// ----------------------------------------------------------------------------
int glotv3::SingletonMutexedProcessor::IsPriority(glotv3::SingletonMutexedProcessor::Self *self, int a2)
{
  int *EventDescriptor;
  int v3;

  EventDescriptor = glotv3::SingletonMutexedProcessor::GetEventDescriptor(self, a2);
  v3 = 0;
  if ( EventDescriptor[3] != 0 )
    LOBYTE(v3) = rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::FindMember(
                   (rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)EventDescriptor,
                   "prio") != 0;
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glotv3::SingletonMutexedProcessor::IsStream  (binary VA: 0x1350200)
// Original: glotv3::SingletonMutexedProcessor::IsStream
// ----------------------------------------------------------------------------
int glotv3::SingletonMutexedProcessor::IsStream(glotv3::SingletonMutexedProcessor::Self *self, int a2)
{
  char IsPriority;
  int v3;

  IsPriority = glotv3::SingletonMutexedProcessor::IsPriority(self, a2);
  v3 = 0;
  if ( IsPriority == 0 )
    return glotv3::SingletonMutexedProcessor::IsBatched(self, a2) ^ 1;
  return v3;
}

// ----------------------------------------------------------------------------
// Function: glotv3::SingletonMutexedProcessor::GetEventBatchSizeMaximum  (binary VA: 0x1350260)
// Original: glotv3::SingletonMutexedProcessor::GetEventBatchSizeMaximum
// ----------------------------------------------------------------------------
int glotv3::SingletonMutexedProcessor::GetEventBatchSizeMaximum(glotv3::SingletonMutexedProcessor::Self *self, int a2)
{
  int v2;
  int *EventDescriptor;
  int *v5;
  int Member;
  uint8_t *v7;
  int *v8;
  int v9;
  uint8_t *v10;
  int v11;
  uint8_t *v12;

  v2 = 1;
  if ( (uint8_t)glotv3::SingletonMutexedProcessor::IsBatched(self, a2) != 0 )
  {
    EventDescriptor = glotv3::SingletonMutexedProcessor::GetEventDescriptor(self, a2);
    if ( rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::FindMember(
           (rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)EventDescriptor,
           "batch_size") != 0 )
    {
      v5 = glotv3::SingletonMutexedProcessor::GetEventDescriptor(self, a2);
      Member = rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::FindMember(
                 (rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)v5,
                 "batch_size");
      v7 = (uint8_t *)(Member + 16);
      if ( Member == 0 )
      {
        v7 = (uint8_t *)(&g4_rapidjson_NullValue);
        if ( LOBYTE(g4_guard_d940a9bded[0]) == 0 )
        {
          v11 = _cxa_guard_acquire(g4_guard_d940a9bded);
          v7 = (uint8_t *)(&g4_rapidjson_NullValue);
          if ( v11 != 0 )
            v7 = (uint8_t *)(uintptr_t)(sub_134C510());
        }
      }
      if ( (v7[13] & 8) == 0 )
      {
        v12 = v7;
        __assert2(
          "../../../../../lib/rapidjson/document.h",
          685,
          "unsigned int rapidjson::GenericValue<Encoding, Allocator>::GetUint() const [with Encoding = rapidjson::UTF8<>,"
          " Allocator = rapidjson::MemoryPoolAllocator<>]",
          "flags_ & kUintFlag");
        v7 = v12;
      }
      v2 = 1;
      if ( *(uint32_t *)v7 > 1u )
      {
        v8 = glotv3::SingletonMutexedProcessor::GetEventDescriptor(self, a2);
        v9 = rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::FindMember(
               (rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)v8,
               "batch_size");
        v10 = (uint8_t *)(v9 + 16);
        if ( v9 == 0 )
        {
          v10 = (uint8_t *)(&g4_rapidjson_NullValue);
          if ( LOBYTE(g4_guard_d940a9bded[0]) == 0
            && _cxa_guard_acquire(g4_guard_d940a9bded) != 0 )
          {
            v10 = (uint8_t *)(uintptr_t)(sub_134C510());
          }
        }
        if ( (v10[13] & 8) == 0 )
          __assert2(
            "../../../../../lib/rapidjson/document.h",
            685,
            "unsigned int rapidjson::GenericValue<Encoding, Allocator>::GetUint() const [with Encoding = rapidjson::UTF8<"
            ">, Allocator = rapidjson::MemoryPoolAllocator<>]",
            "flags_ & kUintFlag");
        return *(uint32_t *)v10;
      }
    }
  }

  return v2;
}


// ============================================================================
// Address:   0x1350440 (size: 1866 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor18GetEventParametersEiNS_5Event13BehaviorOfKeyE
// Demangled: glotv3::SingletonMutexedProcessor::GetEventParameters(int,glotv3::Event::BehaviorOfKey)
// ============================================================================
int glotv3::SingletonMutexedProcessor::GetEventParameters(
        int a1,
        glotv3::SingletonMutexedProcessor::Self *a2,
        int a3,
        int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1350440)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}


// ============================================================================
// Address:   0x1350b90 (size: 708 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor23EncryptEncodeParametersEN5boost10shared_ptrINS_5EventEEE
// Demangled: glotv3::SingletonMutexedProcessor::EncryptEncodeParameters(boost::shared_ptr<glotv3::Event>)
// ============================================================================
void glotv3::SingletonMutexedProcessor::EncryptEncodeParameters(glotv3::SingletonMutexedProcessor::Self *a1, int a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_1350b90)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}


// ============================================================================
// Address:   0x13517e0 (size: 2720 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessorC1ERSsS1_RNS_15TrackingManagerE
// Demangled: glotv3::SingletonMutexedProcessor::SingletonMutexedProcessor(std::string &,std::string &,glotv3::TrackingManager &)
// ============================================================================
// Alternative name is '_ZN6glotv325SingletonMutexedProcessorC2ERSsS1_RNS_15TrackingManagerE'
// write access to const memory has been detected, the output may be wrong!
int glotv3::SingletonMutexedProcessor::SingletonMutexedProcessor(uint32_t *a1, int a2, int a3, int a4)
{
  int v5;
  int v6;
  uint32_t *v7;
  rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int *v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int *v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int *v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int result;
  int v39;
  int v40;
  uint32_t *v41;
  alignas(16) char v42[4];
  uint32_t v43[2];
  alignas(4) char v44[20];
  alignas(16) char v45[20];
  alignas(4) char v46[20];
  alignas(8) char v47[20];
  alignas(4) char v48[20];
  alignas(16) char v49[20];
  alignas(4) char v50[20];
  alignas(8) char v51[20];
  alignas(4) char v52[20];
  alignas(16) char v53[20];
  alignas(4) char v54[20];
  alignas(8) char v55[20];
  alignas(4) char v56[48];

  *a1 = a2;
  a1[1] = a3;
  g4_std_compat::string_construct_copy(v42, &glotv3::system::QADEBUG_ANDROID_PATH_FIX);
  g4_std::string::append_str(v42, &glotv3::system::BACKSLASH);
  g4_std_compat::string_construct_copy(a1 + 2, v42);
  g4_std::string::append_str(a1 + 2, &glotv3::system::DEBUGLOG_FILE);
  g4_noop_dtor(v42);
  g4_std_compat::string_construct_copy(a1 + 3, *a1);
  g4_std::string::append_str(a1 + 3, &glotv3::system::PRIORITY_FILE);
  g4_std_compat::string_construct_copy(a1 + 4, *a1);
  g4_std::string::append_str(a1 + 4, &glotv3::system::STREAMED_FILE);
  g4_std_compat::string_construct_copy(a1 + 5, *a1);
  g4_std::string::append_str(a1 + 5, &glotv3::system::BATCHING_FILE);
  g4_std_compat::string_construct_copy(a1 + 6, a1 + 3);
  g4_std::string::append_str(a1 + 6, &glotv3::system::ASYNC_SUFFIX);
  g4_std_compat::string_construct_copy(a1 + 7, a1 + 4);
  g4_std::string::append_str(a1 + 7, &glotv3::system::ASYNC_SUFFIX);
  g4_std_compat::string_construct_copy(a1 + 8, a1 + 5);
  g4_std::string::append_str(a1 + 8, &glotv3::system::ASYNC_SUFFIX);
  glotv3::Writer::Construct((pthread_mutex_t *)(a1 + 9), (int)(uintptr_t)(a1 + 3));
  glotv3::Writer::Construct((pthread_mutex_t *)(a1 + 1096), (int)(uintptr_t)(a1 + 4));
  glotv3::Writer::Construct((pthread_mutex_t *)(a1 + 2183), (int)(uintptr_t)(a1 + 5));
  a1[3270] = 0;
  a1[3272] = 0;
  a1[3273] = 0;
  a1[3274] = 0;
  a1[3271] = 2048;
  v5 = (int)(uintptr_t)(operator new(1u));
  v6 = a1[3271];
  a1[3273] = v5;
  a1[3274] = v5;
  v7 = (uint32_t *)(malloc(v6 + 12));
  *v7 = v6;
  v7[1] = 0;
  v7[2] = a1[3270];
  v8 = (rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *)(a1 + 3270);
  a1[3270] = (uint32_t)(uintptr_t)(v7);
  a1[3278] = 0;
  a1[3279] = (uint32_t)(uintptr_t)(a1 + 3270);
  a1[3280] = 0;
  a1[3281] = 0;
  a1[3282] = 0;
  a1[3283] = 0;
  a1[3284] = 2048;
  if ( a1 == (uint32_t *)-13080 )
  {
    v8 = (rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *)operator new(0x14u);
    *(uint32_t *)v8 = 0;
    *((uint32_t *)v8 + 1) = 2048;
    *((uint32_t *)v8 + 2) = 0;
    *((uint32_t *)v8 + 3) = 0;
    *((uint32_t *)v8 + 4) = 0;
    v39 = (int)(uintptr_t)(operator new(1u));
    v40 = *((uint32_t *)v8 + 1);
    *((uint32_t *)v8 + 3) = v39;
    *((uint32_t *)v8 + 4) = v39;
    v41 = (uint32_t *)(malloc(v40 + 12));
    *v41 = v40;
    v41[1] = 0;
    v41[2] = *(uint32_t *)v8;
    *(uint32_t *)v8 = (uint32_t)(uintptr_t)(v41);
    dword_24 = (int)(uintptr_t)(v8);
    word_28 = (uint16_t)(uintptr_t)(v8);
  }
  v9 = (int)(uintptr_t)((void *)(uintptr_t)rapidjson_decompiled::MemoryPoolAllocator_Malloc(v8, a1[3284]));
  a1[3281] = v9;
  a1[3282] = v9;
  a1[3283] = a1[3284] + v9;
  a1[3297] = a4;
  a1[3285] = 0;
  a1[3286] = 0;
  a1[3288] = 0;
  a1[3289] = 0;
  a1[3292] = 0;
  a1[3296] = 0;
  a1[3290] = (uint32_t)(uintptr_t)(a1 + 3288);
  a1[3291] = (uint32_t)(uintptr_t)(a1 + 3288);
  v10 = *(uint32_t *)(a4 + 80);
  v43[0] = 0;
  v43[1] = (uint32_t)(uintptr_t)(&boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id);
  a1[3298] = (uint32_t)(uintptr_t)(boost::asio::detail::service_registry::do_use_service(
               v10,
               v43,
               g4_asio_create_deadline_timer_ptime));
  a1[3299] = -2;
  a1[3300] = 0x7FFFFFFF;
  a1[3302] = 0;
  a1[3303] = 0;
  a1[3305] = 0;
  a1[3306] = 0;
  *((uint8_t *)a1 + 13204) = 0;
  a1[3307] = 0;
  v11 = pthread_mutex_init((pthread_mutex_t *)(a1 + 3309), nullptr);
  if ( v11 != 0 )
  {
    boost::thread_resource_error::Construct(
      (boost::thread_resource_error *)v44,
      v11,
      "boost:: mutex constructor failed in pthread_mutex_init");
    std::terminate();
  }
  v12 = pthread_mutex_init((pthread_mutex_t *)(a1 + 3310), nullptr);
  if ( v12 != 0 )
  {
    boost::thread_resource_error::Construct(
      (boost::thread_resource_error *)v45,
      v12,
      "boost:: mutex constructor failed in pthread_mutex_init");
    std::terminate();
  }
  v13 = pthread_mutex_init((pthread_mutex_t *)(a1 + 3311), nullptr);
  if ( v13 != 0 )
  {
    boost::thread_resource_error::Construct(
      (boost::thread_resource_error *)v47,
      v13,
      "boost::condition_variable::condition_variable() constructor failed in pthread_mutex_init");
    std::terminate();
  }
  v14 = pthread_cond_init((pthread_cond_t *)((char *)a1 + 13248), nullptr);
  if ( v14 != 0 )
  {
    if ( pthread_mutex_destroy((pthread_mutex_t *)(a1 + 3311)) != 0 )
      __assert2(
        "../../../../../lib/glitch/include/boost/thread/pthread/condition_variable_fwd.hpp",
        69,
        "boost::condition_variable::condition_variable()",
        "!pthread_mutex_destroy(&internal_mutex)");
    boost::thread_resource_error::Construct(
      (boost::thread_resource_error *)v46,
      v14,
      "boost::condition_variable::condition_variable() constructor failed in pthread_cond_init");
    std::terminate();
  }
  a1[3313] = 0;
  a1[3315] = 0;
  a1[3316] = 0;
  a1[3317] = 0;
  a1[3318] = 0;
  a1[3319] = 0;
  a1[3320] = 0;
  a1[3321] = 0;
  a1[3322] = 0;
  a1[3314] = 8;
  v15 = (int)(uintptr_t)(operator new(0x20u));
  v16 = a1[3314];
  a1[3313] = v15;
  v17 = (int *)(v15 + ((2 * v16 - 2) & 0xFFFFFFFC));
  *v17 = (int)(uintptr_t)(operator new(0x200u));
  a1[3318] = (uint32_t)(uintptr_t)(v17);
  v18 = *v17;
  a1[3322] = (uint32_t)(uintptr_t)(v17);
  a1[3316] = v18;
  a1[3317] = v18 + 512;
  v19 = *v17;
  a1[3315] = v18;
  a1[3320] = v19;
  a1[3319] = v19;
  a1[3323] = 0;
  a1[3325] = 0;
  a1[3326] = 0;
  a1[3327] = 0;
  a1[3328] = 0;
  a1[3321] = v19 + 512;
  a1[3329] = 0;
  a1[3330] = 0;
  a1[3331] = 0;
  a1[3332] = 0;
  a1[3324] = 8;
  v20 = (int)(uintptr_t)(operator new(0x20u));
  v21 = a1[3324];
  a1[3323] = v20;
  v22 = (int *)(v20 + ((2 * v21 - 2) & 0xFFFFFFFC));
  *v22 = (int)(uintptr_t)(operator new(0x200u));
  a1[3328] = (uint32_t)(uintptr_t)(v22);
  v23 = *v22;
  a1[3332] = (uint32_t)(uintptr_t)(v22);
  a1[3326] = v23;
  a1[3327] = v23 + 512;
  v24 = *v22;
  a1[3325] = v23;
  a1[3330] = v24;
  a1[3329] = v24;
  *((uint8_t *)a1 + 13332) = 0;
  *((uint8_t *)a1 + 13333) = 0;
  *((uint8_t *)a1 + 13334) = 0;
  a1[3331] = v24 + 512;
  v25 = pthread_mutex_init((pthread_mutex_t *)(a1 + 3334), nullptr);
  if ( v25 != 0 )
  {
    boost::thread_resource_error::Construct(
      (boost::thread_resource_error *)v48,
      v25,
      "boost:: mutex constructor failed in pthread_mutex_init");
    std::terminate();
  }
  v26 = pthread_mutex_init((pthread_mutex_t *)(a1 + 3335), nullptr);
  if ( v26 != 0 )
  {
    boost::thread_resource_error::Construct(
      (boost::thread_resource_error *)v49,
      v26,
      "boost:: mutex constructor failed in pthread_mutex_init");
    std::terminate();
  }
  v27 = pthread_mutex_init(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(a1) + (24 * (556))), nullptr);
  if ( v27 != 0 )
  {
    boost::thread_resource_error::Construct(
      (boost::thread_resource_error *)v51,
      v27,
      "boost::condition_variable::condition_variable() constructor failed in pthread_mutex_init");
    std::terminate();
  }
  v28 = pthread_cond_init((pthread_cond_t *)(a1 + 3337), nullptr);
  if ( v28 != 0 )
  {
    if ( pthread_mutex_destroy(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(a1) + (24 * (556)))) != 0 )
      __assert2(
        "../../../../../lib/glitch/include/boost/thread/pthread/condition_variable_fwd.hpp",
        69,
        "boost::condition_variable::condition_variable()",
        "!pthread_mutex_destroy(&internal_mutex)");
    boost::thread_resource_error::Construct(
      (boost::thread_resource_error *)v50,
      v28,
      "boost::condition_variable::condition_variable() constructor failed in pthread_cond_init");
    std::terminate();
  }
  a1[3338] = 0;
  a1[3340] = 0;
  a1[3341] = 0;
  a1[3342] = 0;
  a1[3343] = 0;
  a1[3344] = 0;
  a1[3345] = 0;
  a1[3346] = 0;
  a1[3347] = 0;
  a1[3339] = 8;
  v29 = (int)(uintptr_t)(operator new(0x20u));
  v30 = a1[3339];
  a1[3338] = v29;
  v31 = (int *)(v29 + ((2 * v30 - 2) & 0xFFFFFFFC));
  *v31 = (int)(uintptr_t)(operator new(0x200u));
  a1[3343] = (uint32_t)(uintptr_t)(v31);
  v32 = *v31;
  a1[3347] = (uint32_t)(uintptr_t)(v31);
  a1[3341] = v32;
  a1[3342] = v32 + 512;
  v33 = *v31;
  a1[3340] = v32;
  a1[3345] = v33;
  a1[3344] = v33;
  *((uint8_t *)a1 + 13392) = 0;
  *((uint8_t *)a1 + 13393) = 0;
  a1[3346] = v33 + 512;
  v34 = pthread_mutex_init((pthread_mutex_t *)(a1 + 3349), nullptr);
  if ( v34 != 0 )
  {
    boost::thread_resource_error::Construct(
      (boost::thread_resource_error *)v52,
      v34,
      "boost:: mutex constructor failed in pthread_mutex_init");
    std::terminate();
  }
  v35 = pthread_mutex_init((pthread_mutex_t *)(a1 + 3350), nullptr);
  if ( v35 != 0 )
  {
    boost::thread_resource_error::Construct(
      (boost::thread_resource_error *)v53,
      v35,
      "boost:: mutex constructor failed in pthread_mutex_init");
    std::terminate();
  }
  v36 = pthread_mutex_init((pthread_mutex_t *)(a1 + 3351), nullptr);
  if ( v36 != 0 )
  {
    boost::thread_resource_error::Construct(
      (boost::thread_resource_error *)v54,
      v36,
      "boost:: mutex constructor failed in pthread_mutex_init");
    std::terminate();
  }
  v37 = pthread_mutex_init((pthread_mutex_t *)(a1 + 3352), nullptr);
  if ( v37 != 0 )
  {
    boost::thread_resource_error::Construct(
      (boost::thread_resource_error *)v55,
      v37,
      "boost:: mutex constructor failed in pthread_mutex_init");
    std::terminate();
  }
  result = pthread_mutex_init((pthread_mutex_t *)(a1 + 3353), nullptr);
  if ( result != 0 )
  {
    boost::thread_resource_error::Construct(
      (boost::thread_resource_error *)v56,
      result,
      "boost:: mutex constructor failed in pthread_mutex_init");
    std::terminate();
  }
  *((uint8_t *)a1 + 13416) = 1;
  *((uint8_t *)a1 + 13417) = 1;
  *((uint8_t *)a1 + 13418) = 0;
  *((uint8_t *)a1 + 13419) = 0;
  *((uint8_t *)a1 + 13420) = 0;
  *((uint8_t *)a1 + 13421) = 0;
  *((uint8_t *)a1 + 13422) = 0;
  return result;
}


// ============================================================================
// Address:   0x1352720 (size: 2134 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessorD1Ev
// Demangled: glotv3::SingletonMutexedProcessor::Destroy()
// ============================================================================
// Alternative name is '_ZN6glotv325SingletonMutexedProcessorD2Ev'
void glotv3::SingletonMutexedProcessor::Destroy(glotv3::SingletonMutexedProcessor::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1352720)((uint32_t)(uintptr_t)self);
}


// ============================================================================
// Address:   0x1355750 (size: 785 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor20ParseEventDescriptorERKSs
// Demangled: glotv3::SingletonMutexedProcessor::ParseEventDescriptor(std::string const&)
// ============================================================================
int glotv3::SingletonMutexedProcessor::ParseEventDescriptor(uint32_t *a1, int *a2)
{
  rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *v2;
  int Member;
  uint32_t *v5;
  int v6;
  int v7;
  uint32_t *i;
  int v9;
  int v10;
  int j;
  int v12;
  uint32_t *v13;
  uint32_t *v14;
  int v15[3];
  char allocTag;
  int keyStr;
  int v17[2];
  struct KeyValPair {
    char key[4];
    int val;
  } kv;
  static_assert(sizeof(KeyValPair) == 8, "KeyValPair layout");

  v2 = (rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)(a1 + 3275);
  v17[0] = *a2;
  v17[1] = v17[0];
  rapidjson::GenericDocument<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::ParseStream<0u,rapidjson::GenericStringStream<rapidjson::UTF8<char>>>(
    (rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)(a1 + 3275),
    (char **)v17);
  if ( a1[3278] == 0
    || rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::FindMember(
         v2,
         "events") == 0 )
  {
    return 0;
  }
  Member = rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::FindMember(
             v2,
             "events");
  v5 = (uint32_t *)(Member + 16);
  if ( Member == 0 )
  {
    v5 = (uint32_t *)(&g4_rapidjson_NullValue);
    if ( LOBYTE(g4_guard_d940a9bded[0]) == 0
      && _cxa_guard_acquire(g4_guard_d940a9bded) != 0 )
    {
      v5 = (uint32_t *)(uintptr_t)(sub_134C510());
    }
  }
  if ( a1 + 3293 == v5 )
    __assert2(
      "../../../../../lib/rapidjson/document.h",
      237,
      "rapidjson::GenericValue<Encoding, Allocator>& rapidjson::GenericValue<Encoding, Allocator>::operator=(rapidjson::G"
      "enericValue<Encoding, Allocator>&) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<"
      ">, rapidjson::GenericValue<Encoding, Allocator> = rapidjson::GenericValue<rapidjson::UTF8<> >]",
      "this != & rhs");
  a1[3293] = *v5;
  a1[3294] = v5[1];
  a1[3295] = v5[2];
  a1[3296] = v5[3];
  v5[3] = 0;
  v6 = 3;
  if ( a1[3296] != 3 )
  {
    __assert2(
      "../../../../../lib/rapidjson/document.h",
      408,
      "rapidjson::GenericValue<Encoding, Allocator>::Member* rapidjson::GenericValue<Encoding, Allocator>::MemberBegin() "
      "[with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericValue<Encoding"
      ", Allocator>::MemberIterator = rapidjson::GenericValue<rapidjson::UTF8<> >::Member*]",
      "IsObject ()");
    v6 = a1[3296];
  }
  v7 = a1[3293];
  for ( i = a1; ; v6 = i[3296] )
  {
    if ( v6 != 3 )
      __assert2(
        "../../../../../lib/rapidjson/document.h",
        415,
        "rapidjson::GenericValue<Encoding, Allocator>::Member* rapidjson::GenericValue<Encoding, Allocator>::MemberEnd() "
        "[with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericValue<Encodi"
        "ng, Allocator>::MemberIterator = rapidjson::GenericValue<rapidjson::UTF8<> >::Member*]",
        "IsObject()");
    if ( v7 == i[3293] + 32 * i[3294] )
      break;
    if ( *(uint32_t *)(v7 + 28) == 0 )
      goto LABEL_10;
    if ( (*(uint8_t *)(v7 + 14) & 0x10) == 0 )
      __assert2(
        "../../../../../lib/rapidjson/document.h",
        775,
        "const Ch* rapidjson::GenericValue<Encoding, Allocator>::GetString() const [with Encoding = rapidjson::UTF8<>, Al"
        "locator = rapidjson::MemoryPoolAllocator<>, rapidjson::GenericValue<Encoding, Allocator>::Ch = char]",
        "IsString ()");
    g4_std_compat::string_construct_from_cstr((int)(uintptr_t)(&keyStr), *(char **)v7, (int)(uintptr_t)(&allocTag));
    v13 = i + 3288;
    v9 = i[3289];
    if ( v9 != 0 )
    {
      v14 = i;
      v12 = (int)(uintptr_t)(i + 3288);
      v10 = v7;
      for ( j = v9; j != 0; j = *(uint32_t *)(j + 12) )
      {
        while ( (int)g4_std_compat::string_compare(j + 16, &keyStr) >= 0 )
        {
          v12 = j;
          j = *(uint32_t *)(j + 8);
          if ( j == 0 )
            goto LABEL_22;
        }
      }
LABEL_22:
      v7 = v10;
      i = v14;
      if ( (uint32_t *)v12 != v13 && (int)g4_std_compat::string_compare(&keyStr, v12 + 16) >= 0 )
        goto LABEL_25;
    }
    else
    {
      v12 = (int)(uintptr_t)(i + 3288);
    }
    g4_std_compat::string_construct_copy(kv.key, &keyStr);
    kv.val = 0;
    sub_134E060(v15, i + 3287, v12, (int)(uintptr_t)(&kv));
    v12 = v15[0];
    g4_noop_dtor(kv.key);
LABEL_25:
    *(uint32_t *)(v12 + 20) = v7 + 16;
    g4_noop_dtor(&keyStr);
LABEL_10:
    v7 += 32;
  }
  return 1;
}


// ============================================================================
// Address:   0x13565c0 (size: 1197 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor20FinishNetworkWorkersEv
// Demangled: glotv3::SingletonMutexedProcessor::FinishNetworkWorkers(void)
// ============================================================================
glotv3::SingletonMutexedProcessor::Self *glotv3::SingletonMutexedProcessor::FinishNetworkWorkers(
        glotv3::SingletonMutexedProcessor::Self *self,
        int a2)
{
  int v2;
  int v3;
  int v4;
  glotv3::AsyncHTTPClient::Self *v5;
  int Status;
  int v8;
  int v9;
  int v10;
  int owner;
  int i;
  int *v13;
  int v14;
  int v15;
  int v16;
  uint8_t *v17;
  glotv3::AsyncHTTPClient::Self *v18;
  glotv3::AsyncHTTPClient::Self *v19;
  volatile int32_t *v20;
  volatile int32_t *v21;
  volatile int32_t *v22;
  volatile int32_t *v23;
  glotv3::AsyncHTTPClient::Self *v24;
  volatile int32_t *v25;
  glotv3::AsyncHTTPClient::Self *v26;
  volatile int32_t *v27;
  volatile int32_t *v28;
  int v29;
  int v30;
  glotv3::TrackingManager::Self *v31;
  alignas(16) volatile int32_t *v32;
  glotv3::AsyncHTTPClient::Self *v33;
  alignas(16) volatile int32_t *v34;
  glotv3::AsyncHTTPClient::Self *v35;
  volatile int32_t *v36;
  glotv3::AsyncHTTPClient::Self *v37;
  volatile int32_t *v38[2];
  volatile int32_t *v39;
  alignas(8) char v40[20];
  alignas(4) char v41[20];
  alignas(16) char v42[20];
  alignas(4) char v43[20];
  alignas(8) char v44[32];

  do
    v2 = pthread_mutex_lock((pthread_mutex_t *)(a2 + 13340));
  while ( v2 == 4 );
  if ( v2 != 0 )
  {
    boost::lock_error::Construct(
      (boost::lock_error::Self *)v40,
      v2,
      "boost: mutex lock failed in pthread_mutex_lock");
    std::terminate();
  }
  *(uint32_t *)self = 0;
  *((uint32_t *)self + 1) = 0;
  v4 = *(uint32_t *)(a2 + 13360);
  v29 = *(uint32_t *)(a2 + 13368);
  v30 = *(uint32_t *)(a2 + 13372);
  while ( *(uint32_t *)(a2 + 13376) != v4 )
  {
    v5 = *(glotv3::AsyncHTTPClient::Self **)v4;
    if ( *(uint32_t *)v4 == 0 )
    {
      __assert2(
        "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Asy"
        "ncHTTPClient, typename boost::detail::sp_member_access<T>::type = glotv3::AsyncHTTPClient::Self*]",
        "px != 0");
      v5 = *(glotv3::AsyncHTTPClient::Self **)v4;
    }
    Status = glotv3::AsyncHTTPClient::GetStatus(v5);
    if ( Status > 11 )
    {
      if ( Status != 16 )
      {
        if ( Status > 16 )
        {
          if ( Status == 200 )
          {
LABEL_44:
            v23 = *(volatile int32_t **)(v4 + 4);
            v24 = *(glotv3::AsyncHTTPClient::Self **)v4;
            v25 = nullptr;
            v33 = *(glotv3::AsyncHTTPClient::Self **)v4;
            v34 = v23;
            if ( v23 != nullptr )
            {
              __sync_add_and_fetch(v23 + 1, 1);
              v24 = v33;
              v25 = v34;
            }
            v26 = *(glotv3::AsyncHTTPClient::Self **)self;
            *(uint32_t *)self = (uint32_t)(uintptr_t)(v24);
            v33 = v26;
            v27 = *((volatile int32_t **)self + 1);
            *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)(v25);
            v34 = v27;
            boost::detail::shared_count::Destroy(&v34);
          }
LABEL_12:
          if ( *(uint32_t *)self != 0 )
            break;
          goto LABEL_41;
        }
        if ( (unsigned int)(Status - 13) > 1 )
          goto LABEL_12;
      }
    }
    else if ( Status < 9 && Status != 3 )
    {
      if ( Status <= 3 )
      {
        if ( Status == 1 )
          goto LABEL_44;
        goto LABEL_12;
      }
      if ( Status != 5 && Status != 7 )
        goto LABEL_12;
    }
    v35 = *(glotv3::AsyncHTTPClient::Self **)v4;
    v36 = *(volatile int32_t **)(v4 + 4);
    if ( v36 != nullptr )
      __sync_add_and_fetch(v36 + 1, 1);
    v32 = nullptr;
    v31 = *(glotv3::TrackingManager::Self **)(a2 + 13188);
    if ( g4_fnstatic_f10bd83e67 == 0 )
    {
      g4_fnstatic_f10bd83e67 = 1;
      if ( &boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage != nullptr )
      {
        v8 = pthread_mutex_init(
               &boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage,
               nullptr);
        if ( v8 != 0 )
        {
          boost::thread_resource_error::Construct(
            (boost::thread_resource_error *)v41,
            v8,
            "boost:: mutex constructor failed in pthread_mutex_init");
          std::terminate();
        }
        boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage.__count = 0;
        boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage.__owner = 0;
        boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage.__kind = 0;
        boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage.__nusers = 224;
        boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage.__spins = 16;
        *(uintptr_t *)(unk_2118578) = (uintptr_t)(16);
        *(uintptr_t *)(unk_211857C) = (uintptr_t)(0);
      }
    }
    do
      v9 = pthread_mutex_lock(&boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage);
    while ( v9 == 4 );
    if ( v9 != 0 )
    {
      boost::lock_error::Construct(
        (boost::lock_error::Self *)v42,
        v9,
        "boost: mutex lock failed in pthread_mutex_lock");
      std::terminate();
    }
    owner = boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage.__owner;
    for ( i = boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage.__kind;
          owner != 0;
          owner = *(v13 - 1) )
    {
      v13 = (int *)(owner + i - 4);
      i = *v13;
    }
    sub_1321760(&boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage);
    if ( g4_fnstatic_f10bd83e67 == 0 )
    {
      g4_fnstatic_f10bd83e67 = 1;
      if ( &boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage != nullptr )
      {
        v14 = pthread_mutex_init(
                &boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage,
                nullptr);
        if ( v14 != 0 )
        {
          boost::thread_resource_error::Construct(
            (boost::thread_resource_error *)v43,
            v14,
            "boost:: mutex constructor failed in pthread_mutex_init");
          std::terminate();
        }
        boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage.__count = 0;
        boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage.__owner = 0;
        boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage.__kind = 0;
        boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage.__nusers = 224;
        boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage.__spins = 16;
        *(uintptr_t *)(unk_2118578) = (uintptr_t)(16);
        *(uintptr_t *)(unk_211857C) = (uintptr_t)(0);
      }
    }
    do
      v15 = pthread_mutex_lock(&boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage);
    while ( v15 == 4 );
    if ( v15 != 0 )
    {
      boost::lock_error::Construct(
        (boost::lock_error::Self *)v44,
        v15,
        "boost: mutex lock failed in pthread_mutex_lock");
      std::terminate();
    }
    v28 = (volatile int32_t *)(uintptr_t)(sub_1356300(&boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage.__count));
    sub_1321760(&boost::singleton_pool<boost::pool_allocator_tag,224u,glotv3::async_client_new_delete,boost::mutex::Self,16u,0u>::storage);
    if ( v28 == nullptr )
      std::terminate();
    v32 = v28;
    *((uint32_t *)v28 + 1) = 1;
    *((uint32_t *)v28 + 2) = 1;
    *v28 = (volatile int32_t)((uint32_t)(uintptr_t)&off_2093CA8);
    *((uint32_t *)v28 + 3) = 0;
    *((uint8_t *)v28 + 16) = 0;
    v17 = nullptr;
    if ( v32 != nullptr )
      v17 = (uint8_t *)(*(int (**)(volatile int32_t *))(*v32 + 20))(v32);
    v18 = (glotv3::AsyncHTTPClient::Self *)(v17 + 4);
    if ( v17 != (uint8_t *)-4 )
    {
      glotv3::AsyncHTTPClient::Construct((glotv3::AsyncHTTPClient::Self *)(v17 + 4), v31);
      v18 = (glotv3::AsyncHTTPClient::Self *)(v17 + 4);
    }
    *v17 = 1;
    v37 = v18;
    v38[0] = v32;
    if ( v32 != nullptr )
      __sync_add_and_fetch(v32 + 1, 1);
    boost::detail::shared_count::Destroy(&v32);
    v19 = *(glotv3::AsyncHTTPClient::Self **)v4;
    *(uint32_t *)v4 = (uint32_t)(uintptr_t)(v37);
    v20 = *(volatile int32_t **)(v4 + 4);
    v37 = v19;
    v21 = v38[0];
    v38[0] = v20;
    *(uint32_t *)(v4 + 4) = (uint32_t)(uintptr_t)(v21);
    v22 = (volatile int32_t *)v35;
    v35 = nullptr;
    v38[1] = v22;
    v39 = v36;
    v36 = nullptr;
    boost::detail::shared_count::Destroy(&v39);
    boost::detail::shared_count::Destroy(v38);
    boost::detail::shared_count::Destroy(&v36);
    if ( *(uint32_t *)self != 0 )
      break;
LABEL_41:
    v4 += 8;
    if ( v4 == v29 )
    {
      v4 = *(uint32_t *)(v30 + 4);
      v30 += 4;
      v29 = v4 + 512;
    }
  }
  sub_1321760((pthread_mutex_t *)(a2 + 13340));
  return (glotv3::SingletonMutexedProcessor::Self *)((::SingletonMutexedProcessor *)(self));
}


// ============================================================================
// Address:   0x1356a70 (size: 1592 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor25TryToAcquireNetworkWorkerEv
// Demangled: glotv3::SingletonMutexedProcessor::TryToAcquireNetworkWorker(void)
// ============================================================================
glotv3::SingletonMutexedProcessor::Self *glotv3::SingletonMutexedProcessor::TryToAcquireNetworkWorker(
        glotv3::SingletonMutexedProcessor::Self *self,
        pthread_mutex_t *a2)
{
  return (glotv3::SingletonMutexedProcessor::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1356a70)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0x1357370 (size: 500 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor16PurgeBufferQueueEv
// Demangled: glotv3::SingletonMutexedProcessor::PurgeBufferQueue(void)
// ============================================================================
void glotv3::SingletonMutexedProcessor::PurgeBufferQueue(glotv3::SingletonMutexedProcessor::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1357370)((uint32_t)(uintptr_t)self);
}


// ============================================================================
// Address:   0x1357570 (size: 2221 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor13WriteToStreamEN5boost10shared_ptrINS_5EventEEEb
// Demangled: glotv3::SingletonMutexedProcessor::WriteToStream(boost::shared_ptr<glotv3::Event>,bool)
// ============================================================================
void glotv3::SingletonMutexedProcessor::WriteToStream(int a1, int *a2, char a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1357570)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}


// ============================================================================
// Address:   0x1357e20 (size: 468 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor15QueueForWritingEN5boost10shared_ptrINS_5EventEEEbb
// Demangled: glotv3::SingletonMutexedProcessor::QueueForWriting(boost::shared_ptr<glotv3::Event>,bool,bool)
// ============================================================================
int glotv3::SingletonMutexedProcessor::QueueForWriting(
        glotv3::SingletonMutexedProcessor::Self *a1,
        int *a2,
        char a3,
        char a4)
{
  int v4;
  glotv3::Event::Self *v6;
  char hasType;
  glotv3::Event::Self *v8;
  char IsPriority;
  int v10;
  glotv3::Event::Self *v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int EventType;
  union {
    alignas(4) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; volatile int32_t *_m; } _s1;
  } _g4_u0;
  int &v18 = _g4_u0._m0;
  volatile int32_t *&v19 = _g4_u0._s1._m;

  v4 = 0;
  if ( *a2 != 0 && *((uint8_t *)a1 + 13416) != 0 )
  {
    v6 = (glotv3::Event::Self *)sub_134C470((int)(uintptr_t)(a2));
    hasType = glotv3::Event::hasType(v6);
    v4 = 0;
    if ( hasType != 0 )
    {
      v8 = (glotv3::Event::Self *)sub_134C470((int)(uintptr_t)(a2));
      EventType = glotv3::Event::getEventType(v8);
      IsPriority = glotv3::SingletonMutexedProcessor::IsPriority(a1, EventType);
      v10 = EventType;
      if ( IsPriority != 0 )
      {
        v13 = sub_134C470((int)(uintptr_t)(a2));
        glotv3::Event::setPriority(v13, 0);
        v10 = EventType;
      }
      if ( (uint8_t)glotv3::SingletonMutexedProcessor::IsBatched(a1, v10) != 0 )
      {
        v16 = sub_134C470((int)(uintptr_t)(a2));
        glotv3::Event::setPriority(v16, 2);
      }
      v11 = (glotv3::Event::Self *)sub_134C470((int)(uintptr_t)(a2));
      if ( (uint8_t)glotv3::Event::isAutomatic(v11) != 0 )
      {
        v15 = sub_134C470((int)(uintptr_t)(a2));
        glotv3::Event::setPriority(v15, 0);
      }
      v12 = sub_134C470((int)(uintptr_t)(a2));
      if ( glotv3::Event::hasKeyPair(v12, &glotv3::Event::keyPromotedBatch) )
      {
        v14 = sub_134C470((int)(uintptr_t)(a2));
        glotv3::Event::setPriority(v14, 1);
      }
      if ( a4 != 0 )
      {
        v18 = *a2;
        v19 = (volatile int32_t *)a2[1];
        if ( v19 != nullptr )
          __sync_add_and_fetch(v19 + 1, 1);
        glotv3::SingletonMutexedProcessor::WriteToStream((int)(uintptr_t)(a1), &v18, 1);
        boost::detail::shared_count::Destroy(&v19);
        return 1;
      }
      else
      {
        return sub_1354840((int)(uintptr_t)(a1), a2, a3);
      }
    }
  }
  return v4;
}


// ============================================================================
// Address:   0x13581a0 (size: 573 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor21PushbackFromLeftoversEN5boost10shared_ptrINS_9EventListEEE
// Demangled: glotv3::SingletonMutexedProcessor::PushbackFromLeftovers(boost::shared_ptr<glotv3::EventList>)
// ============================================================================
int glotv3::SingletonMutexedProcessor::PushbackFromLeftovers(
        glotv3::SingletonMutexedProcessor::Self *a1,
        glotv3::EventList::Self **a2)
{
  glotv3::EventList::Self *v2;
  uint32_t *Events;
  glotv3::EventList::Self *v4;
  unsigned int v6;
  uint32_t *v7;
  const rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *v8;
  glotv3::Event::Self *v9;
  uint32_t *v10;
  uint32_t *v11;
  int v12;
  alignas(8) char v13[4];
  int v14;
  union {
    alignas(16) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; volatile int32_t *_m; } _s1;
  } _g4_u0;
  int &v15 = _g4_u0._m0;
  volatile int32_t *&v16 = _g4_u0._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; volatile int32_t *_m; } _s1;
  } _g4_u1;
  int &v17 = _g4_u1._m0;
  volatile int32_t *&v18 = _g4_u1._s1._m;

  v2 = *a2;
  if ( *a2 == nullptr )
  {
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Event"
      "List, typename boost::detail::sp_member_access<T>::type = glotv3::EventList::Self*]",
      "px != 0");
    v2 = *a2;
  }
  Events = (uint32_t *)glotv3::EventList::getEvents(v2);
  if ( Events[3] == 4 && (v12 = Events[1]) != 0 )
  {
    v6 = 0;
    v11 = Events;
    do
    {
      sub_1358000(&v15);
      v7 = v11;
      if ( v11[3] != 4 )
      {
        __assert2(
          "../../../../../lib/rapidjson/document.h",
          579,
          "rapidjson::GenericValue<Encoding, Allocator>& rapidjson::GenericValue<Encoding, Allocator>::operator[](rapidjs"
          "on::SizeType) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::Gen"
          "ericValue<Encoding, Allocator> = rapidjson::GenericValue<rapidjson::UTF8<> >, rapidjson::SizeType = unsigned int]",
          "IsArray ()");
        v7 = v11;
      }
      if ( v7[1] <= v6 )
      {
        __assert2(
          "../../../../../lib/rapidjson/document.h",
          580,
          "rapidjson::GenericValue<Encoding, Allocator>& rapidjson::GenericValue<Encoding, Allocator>::operator[](rapidjs"
          "on::SizeType) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, rapidjson::Gen"
          "ericValue<Encoding, Allocator> = rapidjson::GenericValue<rapidjson::UTF8<> >, rapidjson::SizeType = unsigned int]",
          "index < data_.a.size");
        v7 = v11;
      }
      v8 = (const rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)(*v7 + 16 * v6);
      v9 = (glotv3::Event::Self *)sub_134C470((int)(uintptr_t)(&v15));
      glotv3::Event::setRoot(v9, v8);
      v10 = (uint32_t *)sub_134C470((int)(uintptr_t)(&v15));
      glotv3::Event::getUUID((glotv3::Event::Self *)v13, v10);
      g4_std_compat::string_construct_copy(&v14, &glotv3::errors::PUSHING_BACK_FROM_LEFTOVER);
      g4_std::string::append_str(&v14, v13);
      glotv3::Glotv3Logger::WriteLog(&v14);
      g4_std::string::Destroy(&v14);
      g4_std::string::Destroy(v13);
      v17 = v15;
      v18 = v16;
      if ( v16 != nullptr )
        __sync_add_and_fetch(v16 + 1, 1);
      ++v6;
      glotv3::SingletonMutexedProcessor::QueueForWriting(a1, &v17, 0, 1);
      boost::detail::shared_count::Destroy(&v18);
      boost::detail::shared_count::Destroy(&v16);
    }
    while ( v6 != v12 );
    v4 = *a2;
    if ( *a2 == nullptr )
      goto LABEL_16;
  }
  else
  {
    v4 = *a2;
    if ( *a2 == nullptr )
    {
LABEL_16:
      __assert2(
        "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Eve"
        "ntList, typename boost::detail::sp_member_access<T>::type = glotv3::EventList::Self*]",
        "px != 0");
      v4 = *a2;
    }
  }
  return (int)(uintptr_t)(glotv3::EventList::clear(v4));
}


// ============================================================================
// Address:   0x13583e0 (size: 3740 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor8TransmitEN5boost10shared_ptrINS_9EventListEEE
// Demangled: glotv3::SingletonMutexedProcessor::Transmit(boost::shared_ptr<glotv3::EventList>)
// ============================================================================
void glotv3::SingletonMutexedProcessor::Transmit(glotv3::SingletonMutexedProcessor::Self *a1, glotv3::EventList::Self **a2)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_13583e0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
}


// ============================================================================
// Address:   0x1359280 (size: 193 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor17TransmitOnMaximumEN5boost10shared_ptrINS_9EventListEEE
// Demangled: glotv3::SingletonMutexedProcessor::TransmitOnMaximum(boost::shared_ptr<glotv3::EventList>)
// ============================================================================
int glotv3::SingletonMutexedProcessor::TransmitOnMaximum(glotv3::SingletonMutexedProcessor::Self *a1, int a2)
{
  glotv3::EventList::Self *v2;
  union {
    alignas(4) uint8_t _g4_raw[8];
    glotv3::EventList::Self *_m0;
    struct { uint8_t _p[4]; volatile int32_t *_m; } _s1;
  } _g4_u0;
  glotv3::EventList::Self *&v4 = _g4_u0._m0;
  volatile int32_t *&v5 = _g4_u0._s1._m;

  v2 = *(glotv3::EventList::Self **)a2;
  if ( *(uint32_t *)a2 == 0 )
  {
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Event"
      "List, typename boost::detail::sp_member_access<T>::type = glotv3::EventList::Self*]",
      "px != 0");
    v2 = *(glotv3::EventList::Self **)a2;
  }
  if ( glotv3::EventList::getCount(v2) != 100 )
    return 0;
  v4 = *(glotv3::EventList::Self **)a2;
  v5 = *(volatile int32_t **)(a2 + 4);
  if ( v5 != nullptr )
    __sync_add_and_fetch(v5 + 1, 1);
  glotv3::SingletonMutexedProcessor::Transmit(a1, &v4);
  boost::detail::shared_count::Destroy(&v5);
  return 1;
}


// ============================================================================
// Address:   0x1359350 (size: 1865 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor21ReadAndTransmitEventsENS_5Event4TypeEN5boost10shared_ptrIS1_EENS4_INS_9EventListEEE
// Demangled: glotv3::SingletonMutexedProcessor::ReadAndTransmitEvents(glotv3::Event::Type,boost::shared_ptr<glotv3::Event>,boost::shared_ptr<glotv3::EventList>)
// ============================================================================
int glotv3::SingletonMutexedProcessor::ReadAndTransmitEvents(
        glotv3::SingletonMutexedProcessor::Self *a1,
        int a2,
        int *a3,
        glotv3::EventList::Self **a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1359350)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)(uintptr_t)a4);
}


// ============================================================================
// Address:   0x1359aa0 (size: 2357 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor17PushbackFromCrashEv
// Demangled: glotv3::SingletonMutexedProcessor::PushbackFromCrash(void)
// ============================================================================
int glotv3::SingletonMutexedProcessor::PushbackFromCrash(glotv3::SingletonMutexedProcessor::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1359aa0)((uint32_t)(uintptr_t)self);
}


// ============================================================================
// Address:   0x135a3e0 (size: 1408 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor18PushbackFromUnsentEv
// Demangled: glotv3::SingletonMutexedProcessor::PushbackFromUnsent(void)
// ============================================================================
int glotv3::SingletonMutexedProcessor::PushbackFromUnsent(const char **self)
{
  const char **v1;
  pthread_mutex_t *v2;
  int v3;
  int v4;
  uint32_t *v6;
  char v7; // si
  uint32_t *v8;
  char v9; // si
  uint32_t *v10;
  char v11; // si
  pthread_mutex_t *v12;
  const char **v13;
  const char **v14;
  const char **v15;
  glotv3::SingletonMutexedProcessor::Self *v16;
  glotv3::SingletonMutexedProcessor::Self *v17;
  glotv3::SingletonMutexedProcessor::Self *v18;
  alignas(4) uint8_t v19[4];
  int v20;
  alignas(4) uint8_t v21[4];
  int v22;
  alignas(4) uint8_t v23[4];
  int v24;
  int v25;
  struct EventSharedPtr {
    int px;
    volatile int32_t *pn;
  };
  static_assert(sizeof(EventSharedPtr) == 8, "EventSharedPtr layout");
  EventSharedPtr ev;
  EventSharedPtr readArg1;
  EventSharedPtr readArg2;
  EventSharedPtr readArg3;
  EventSharedPtr queueArg1;
  EventSharedPtr queueArg2;
  EventSharedPtr queueArg3;
  alignas(4) uint8_t v40[20];
  struct GlotReaderStorage {
    uint8_t ifstreamStorage[248];
    uint32_t field_f8;
    uint32_t field_fc;
    uint32_t openMode;
    char ioBuf[0x1000];
  } reader;
  static_assert(sizeof(GlotReaderStorage) == 0x1104, "GlotReaderStorage layout");

  v1 = self;
  v12 = (pthread_mutex_t *)(self + 3334);
  v2 = (pthread_mutex_t *)(self + 3334);
  do
    v3 = pthread_mutex_lock(v2);
  while ( v3 == 4 );
  if ( v3 != 0 )
  {
    boost::lock_error::Construct(
      (boost::lock_error::Self *)v40,
      v3,
      "boost: mutex lock failed in pthread_mutex_lock");
    std::terminate();
  }
  sub_1358000(&ev);
  if ( ev.px != 0 )
  {
    glotv3::SingletonMutexedProcessor::RemoveEmptyAsyncs(v1);
    v13 = v1 + 6;
    if ( glotv3::Fs::ExistsPath(v1 + 6) )
    {
      glotv3::Reader::Construct((glotv3::Reader::Self *)&reader, (int)(uintptr_t)(v13));
      v16 = (glotv3::SingletonMutexedProcessor::Self *)v1;
      while ( 1 )
      {
        readArg1.px = ev.px;
        readArg1.pn = ev.pn;
        if ( ev.pn != nullptr )
          __sync_add_and_fetch(ev.pn + 1, 1);
        v7 = glotv3::Reader::ReadNext((uint32_t *)&reader, &readArg1.px);
        boost::detail::shared_count::Destroy(&readArg1.pn);
        if ( v7 == 0 )
          break;
        v6 = (uint32_t *)sub_134C470((int)(uintptr_t)(&ev));
        glotv3::Event::getUUID((glotv3::Event::Self *)v19, v6);
        g4_std::string::construct_copy(&v20, &glotv3::errors::PUSHING_BACK_FROM_RESUME);
        g4_std::string::append_str(&v20, v19);
        glotv3::Glotv3Logger::WriteLog(&v20);
        g4_std::string::Destroy(&v20);
        g4_std::string::Destroy(v19);
        queueArg1.px = ev.px;
        queueArg1.pn = ev.pn;
        if ( ev.pn != nullptr )
          __sync_add_and_fetch(ev.pn + 1, 1);
        glotv3::SingletonMutexedProcessor::QueueForWriting(v16, &queueArg1.px, 0, 1);
        boost::detail::shared_count::Destroy(&queueArg1.pn);
      }
      v1 = (const char **)v16;
      glotv3::Reader::Destroy((glotv3::Reader::Self *)&reader);
      glotv3::Fs::RemovePath(v13);
    }
    v14 = v1 + 7;
    if ( glotv3::Fs::ExistsPath(v1 + 7) )
    {
      glotv3::Reader::Construct((glotv3::Reader::Self *)&reader, (int)(uintptr_t)(v14));
      v18 = (glotv3::SingletonMutexedProcessor::Self *)v1;
      while ( 1 )
      {
        readArg2.px = ev.px;
        readArg2.pn = ev.pn;
        if ( ev.pn != nullptr )
          __sync_add_and_fetch(ev.pn + 1, 1);
        v11 = glotv3::Reader::ReadNext((uint32_t *)&reader, &readArg2.px);
        boost::detail::shared_count::Destroy(&readArg2.pn);
        if ( v11 == 0 )
          break;
        v10 = (uint32_t *)sub_134C470((int)(uintptr_t)(&ev));
        glotv3::Event::getUUID((glotv3::Event::Self *)v21, v10);
        g4_std::string::construct_copy(&v22, &glotv3::errors::PUSHING_BACK_FROM_RESUME);
        g4_std::string::append_str(&v22, v21);
        glotv3::Glotv3Logger::WriteLog(&v22);
        g4_std::string::Destroy(&v22);
        g4_std::string::Destroy(v21);
        queueArg2.px = ev.px;
        queueArg2.pn = ev.pn;
        if ( ev.pn != nullptr )
          __sync_add_and_fetch(ev.pn + 1, 1);
        glotv3::SingletonMutexedProcessor::QueueForWriting(v18, &queueArg2.px, 0, 1);
        boost::detail::shared_count::Destroy(&queueArg2.pn);
      }
      v1 = (const char **)v18;
      glotv3::Reader::Destroy((glotv3::Reader::Self *)&reader);
      glotv3::Fs::RemovePath(v14);
    }
    v15 = v1 + 8;
    if ( glotv3::Fs::ExistsPath(v1 + 8) )
    {
      glotv3::Reader::Construct((glotv3::Reader::Self *)&reader, (int)(uintptr_t)(v15));
      v17 = (glotv3::SingletonMutexedProcessor::Self *)v1;
      while ( 1 )
      {
        readArg3.px = ev.px;
        readArg3.pn = ev.pn;
        if ( ev.pn != nullptr )
          __sync_add_and_fetch(ev.pn + 1, 1);
        v9 = glotv3::Reader::ReadNext((uint32_t *)&reader, &readArg3.px);
        boost::detail::shared_count::Destroy(&readArg3.pn);
        if ( v9 == 0 )
          break;
        v8 = (uint32_t *)sub_134C470((int)(uintptr_t)(&ev));
        glotv3::Event::getUUID((glotv3::Event::Self *)v23, v8);
        g4_std::string::construct_copy(&v24, &glotv3::errors::PUSHING_BACK_FROM_RESUME);
        g4_std::string::append_str(&v24, v23);
        glotv3::Glotv3Logger::WriteLog(&v24);
        g4_std::string::Destroy(&v24);
        g4_std::string::Destroy(v23);
        queueArg3.px = ev.px;
        queueArg3.pn = ev.pn;
        if ( ev.pn != nullptr )
          __sync_add_and_fetch(ev.pn + 1, 1);
        glotv3::SingletonMutexedProcessor::QueueForWriting(v17, &queueArg3.px, 0, 1);
        boost::detail::shared_count::Destroy(&queueArg3.pn);
      }
      glotv3::Reader::Destroy((glotv3::Reader::Self *)&reader);
      glotv3::Fs::RemovePath(v15);
    }
  }
  else
  {
    g4_std::string::construct_copy(&v25, &glotv3::errors::OUT_OF_MEMORY);
    g4_std::string::append((int)(uintptr_t)(&v25), "void glotv3::SingletonMutexedProcessor::PushbackFromUnsent()", 0x3Cu);
    glotv3::Glotv3Logger::WriteLog(&v25);
    g4_std::string::Destroy(&v25);
  }
  boost::detail::shared_count::Destroy(&ev.pn);
  return sub_1321760(v12);
}


// ============================================================================
// Address:   0x135a960 (size: 93 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor13AsyncRecoveryEv
// Demangled: glotv3::SingletonMutexedProcessor::AsyncRecovery(void)
// ============================================================================
int glotv3::SingletonMutexedProcessor::AsyncRecovery(glotv3::SingletonMutexedProcessor::Self *self)
{
  int result;

  glotv3::Glotv3Logger::WriteLog(&glotv3::errors::ENTERED_RECOVERY);
  *((uint8_t *)self + 13420) = 1;
  *((uint8_t *)self + 13421) = 1;
  glotv3::SingletonMutexedProcessor::PushbackFromCrash(self);
  glotv3::SingletonMutexedProcessor::PushbackFromUnsent((const char **)self);
  result = *((uint8_t *)self + 13421);
  *((uint8_t *)self + 13421) = 0;
  return result;
}


// ============================================================================
// Address:   0x135a9c0 (size: 3347 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor14DetectGameTimeEv
// Demangled: glotv3::SingletonMutexedProcessor::DetectGameTime(void)
// ============================================================================
long double glotv3::SingletonMutexedProcessor::DetectGameTime(
        int a1,
        glotv3::SingletonMutexedProcessor::Self *self)
{
  glotv3::SingletonMutexedProcessor::Self *v2;
  pthread_mutex_t *v3;
  int v4;
  int v5;
  double v6; // xmm0_8
  double v7; // xmm0_8
  uint32_t *v8;
  int v9;
  uint32_t *v10;
  int v11;
  double *v12;
  uint32_t *v13;
  int v14;
  uint32_t *v15;
  int v16;
  int v18;
  int v19;
  int v20;
  __m128d v21; // xmm1
  unsigned int UTCAsSeconds;
  int v23;
  long double MonotonicTime; // fst7
  double v25; // xmm0_8
  double v26;
  double v27;
  double v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  double *v34;
  char v35;
  char v36;
  unsigned int KeyPairAsUInt;
  double v38;
  double v39;
  uint64_t v40;
  double KeyPairAsDouble;
  int v42;
  alignas(4) uint8_t v43[4];
  alignas(4) uint8_t v44[4];
  alignas(4) uint8_t v45[4];
  alignas(4) uint8_t v46[4];
  int v47;
  alignas(4) uint8_t v48[4];
  alignas(4) uint8_t v49[4];
  int v50;
  double v51;
  struct IntSharedPtr {
    int px;
    volatile int32_t *pn;
  };
  static_assert(sizeof(IntSharedPtr) == 8, "IntSharedPtr layout");
  struct EventSharedPtr {
    glotv3::Event::Self *px;
    volatile int32_t *pn;
  };
  static_assert(sizeof(EventSharedPtr) == 8, "EventSharedPtr layout");
  IntSharedPtr ev;
  IntSharedPtr readArg;
  EventSharedPtr errEv1;
  IntSharedPtr errEv1Arg;
  EventSharedPtr writeArg;
  EventSharedPtr errEv2;
  IntSharedPtr errEv2Arg;
  int64_t v66[3];
  int64_t v67[3];
  struct GlotEventValueDouble {
    double val;
    int typeTag;
    uint32_t pad[3];
    int strVal;
    uint32_t *chunkHead;
    int chunkCap;
    int userBuf;
    int baseAlloc;
    int ownBaseAlloc;
  };
  static_assert(sizeof(GlotEventValueDouble) == 48, "GlotEventValueDouble layout");
  struct GlotEventValuePtr {
    void *fields[7];
    uint32_t *chunkHead;
    int chunkCap;
    int userBuf;
    int baseAlloc;
    int ownBaseAlloc;
  };
  static_assert(sizeof(GlotEventValuePtr) == 48, "GlotEventValuePtr layout");
  GlotEventValueDouble valSessionTime;
  GlotEventValueDouble valGameTime;
  GlotEventValuePtr valPrevTime;
  GlotEventValueDouble valMonotonic;
  struct GlotWriterStorage {
    pthread_mutex_t mutex;
    uint8_t ofstreamStorage[244];
    uint32_t openMode;
    char ioBuf[0x1000];
  } writer;
  static_assert(sizeof(GlotWriterStorage) == 0x10fc, "GlotWriterStorage layout");
  struct GlotReaderStorage {
    uint8_t ifstreamStorage[248];
    uint32_t field_f8;
    uint32_t field_fc;
    uint32_t openMode;
    char ioBuf[0x1000];
  } reader;
  static_assert(sizeof(GlotReaderStorage) == 0x1104, "GlotReaderStorage layout");

  v2 = self;
  v3 = (pthread_mutex_t *)((char *)self + 13400);
  if ( self == (glotv3::SingletonMutexedProcessor::Self *)-13400 )
    sub_134E3D0((int)(uintptr_t)(&self), a1);
  do
    v4 = pthread_mutex_trylock(v3);
  while ( v4 == 4 );
  if ( v4 != 0 )
  {
    glotv3::Glotv3Logger::WriteLog(&glotv3::errors::FAILED_TO_AQUIRE_LOCK_ON_GAMETIME);
    return *(double *)(*((uint32_t *)v2 + 3297) + 20);
  }
  else
  {
    g4_std::string::construct_copy(&v42, *(uint32_t *)v2);
    g4_std::string::append_str(&v42, &glotv3::system::GAMETIME_FILE);
    if ( glotv3::Fs::ExistsPathAndIsEmpty((const char **)&v42) )
      glotv3::Fs::RemovePath((const char **)&v42);
    sub_1358000(&ev);
    __atomic_exchange_n(
      (volatile int32_t *)(*((uint32_t *)v2 + 3297) + 156),
      glotv3::Utils::GetUTCAsSeconds(),
      __ATOMIC_SEQ_CST);
    if ( ev.px != 0 )
    {
      if ( glotv3::Fs::ExistsPathAndIsNotEmpty((const char **)&v42) )
      {
        glotv3::Reader::Construct((glotv3::Reader::Self *)&reader, (int)(uintptr_t)(&v42));
        readArg.px = ev.px;
        readArg.pn = ev.pn;
        if ( ev.pn != nullptr )
          __sync_add_and_fetch(ev.pn + 1, 1);
        v36 = glotv3::Reader::ReadNext((uint32_t *)&reader, &readArg.px);
        boost::detail::shared_count::Destroy(&readArg.pn);
        if ( v36 != 0 )
        {
          v18 = sub_134C470((int)(uintptr_t)(&ev));
          KeyPairAsUInt = glotv3::Event::getKeyPairAsUInt(v18, &glotv3::Event::keyPreviousTimeOnDevice);
          if ( *(uint8_t *)(*((uint32_t *)v2 + 3297) + 195) == 0 )
          {
            v23 = sub_134C470((int)(uintptr_t)(&ev));
            KeyPairAsDouble = glotv3::Event::getKeyPairAsDouble(v23, &glotv3::Event::keyMonotonic);
            MonotonicTime = glotv3::Utils::RetrieveMonotonicTime();
            v25 = MonotonicTime;
            if ( KeyPairAsDouble > 0.0 && v25 > 0.0 && KeyPairAsDouble > v25 )
            {
              *(uint8_t *)(*((uint32_t *)v2 + 3297) + 197) = 1;
              v51 = MonotonicTime;
              sub_1321700((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
              boost::detail::lexical_cast_do_cast<std::string,double>::lexical_cast_impl(
                (boost::detail::lexical_cast_do_cast<std::string, double> *)v46,
                &v51);
              sub_1321760((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
              v51 = KeyPairAsDouble;
              sub_1321700((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
              boost::detail::lexical_cast_do_cast<std::string,double>::lexical_cast_impl(
                (boost::detail::lexical_cast_do_cast<std::string, double> *)v43,
                &v51);
              sub_1321760((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
              sub_134F3A0((int)(uintptr_t)(v44), (int)(uintptr_t)(&glotv3::errors::DETECTED_MONOTONIC_TIME), (int)(uintptr_t)(v43));
              sub_134F3A0((int)(uintptr_t)(v45), (int)(uintptr_t)(v44), (int)(uintptr_t)(&glotv3::system::HASHTAG));
              sub_134F3A0((int)(uintptr_t)(&v47), (int)(uintptr_t)(v45), (int)(uintptr_t)(v46));
              glotv3::Glotv3Logger::WriteLog(&v47);
              g4_std::string::Destroy(&v47);
              g4_std::string::Destroy(v45);
              g4_std::string::Destroy(v44);
              g4_std::string::Destroy(v43);
              g4_std::string::Destroy(v46);
            }
          }
          sub_18FE850((uint32_t *)v66, (int)(*((uint32_t *)v2 + 3297) + 52));
          v33 = *((uint32_t *)v2 + 3297);
          v26 = (double)v66[0] * 0.000000001;
          v39 = v26 - *(double *)(v33 + 28);
          v19 = sub_134C470((int)(uintptr_t)(&ev));
          *(double *)(v33 + 20) = (double)glotv3::Event::getKeyPairAsDouble(v19, &glotv3::Event::keyGameTime) + v39;
          *(double *)(*((uint32_t *)v2 + 3297) + 28) = v26;
          if ( *(uint8_t *)(*((uint32_t *)v2 + 3297) + 191) == 0 && *(uint8_t *)(*((uint32_t *)v2 + 3297) + 187) == 0 )
          {
            *(uint8_t *)(*((uint32_t *)v2 + 3297) + 191) = 1;
            v20 = sub_134C470((int)(uintptr_t)(&ev));
            *(double *)&v40 = glotv3::Event::getKeyPairAsDouble(v20, &glotv3::Event::keySessionTime);
            v21 = _mm_cmple_pd(G4_BITCAST<__m128d>(xmmword_1C7C210), G4_BITCAST<__m128d>(v40));
            __atomic_exchange_n(
              (volatile int32_t *)(*((uint32_t *)v2 + 3297) + 164),
              _mm_cvtsi128_si32(
                _mm_xor_si128(
                  _mm_cvttpd_epi32(_mm_sub_pd(G4_BITCAST<__m128d>(v40), _mm_and_pd(G4_BITCAST<__m128d>(xmmword_1C7C210), v21))),
                  _mm_slli_epi32(G4_BITCAST<__m128i>(v21), 0x1Fu))),
              __ATOMIC_SEQ_CST);
          }
          if ( *(uint8_t *)(*((uint32_t *)v2 + 3297) + 192) == 0 && *(uint8_t *)(*((uint32_t *)v2 + 3297) + 187) == 0 )
          {
            *(uint8_t *)(*((uint32_t *)v2 + 3297) + 192) = 1;
            UTCAsSeconds = glotv3::Utils::GetUTCAsSeconds();
            if ( KeyPairAsUInt >= UTCAsSeconds )
              __atomic_exchange_n((volatile int32_t *)(*((uint32_t *)v2 + 3297) + 160), 0, __ATOMIC_SEQ_CST);
            else
              __atomic_exchange_n(
                (volatile int32_t *)(*((uint32_t *)v2 + 3297) + 160),
                UTCAsSeconds - KeyPairAsUInt,
                __ATOMIC_SEQ_CST);
          }
        }
        else
        {
          *(uint64_t *)(*((uint32_t *)v2 + 3297) + 20) = 0;
          *(uint64_t *)(*((uint32_t *)v2 + 3297) + 28) = 0;
          __atomic_exchange_n((volatile int32_t *)(*((uint32_t *)v2 + 3297) + 164), 0, __ATOMIC_SEQ_CST);
          __atomic_exchange_n((volatile int32_t *)(*((uint32_t *)v2 + 3297) + 160), 0, __ATOMIC_SEQ_CST);
          g4_std::string::construct_copy(v48, &glotv3::errors::GAMETIME_FILE_IS_BORKED);
          glotv3::EventOfError::s_OfType(&errEv1.px, (char *)&reinterpret_cast<G4Elf32Sym *>(stru_202A4)->st_size + 2, (int)(uintptr_t)(v48));
          errEv1Arg.px = (int)(uintptr_t)(errEv1.px);
          errEv1Arg.pn = errEv1.pn;
          if ( errEv1.pn != nullptr )
            __sync_add_and_fetch(errEv1.pn + 1, 1);
          glotv3::SingletonMutexedProcessor::QueueForWriting(v2, &errEv1Arg.px, 0, 1);
          boost::detail::shared_count::Destroy(&errEv1Arg.pn);
          boost::detail::shared_count::Destroy(&errEv1.pn);
          g4_std::string::Destroy(v48);
        }
        glotv3::Fs::TruncatePath((char **)&v42);
        glotv3::Reader::Destroy((glotv3::Reader::Self *)&reader);
      }
      glotv3::Writer::Construct(&writer.mutex, (int)(uintptr_t)(&v42));
      sub_18FE850((uint32_t *)v67, (int)(*((uint32_t *)v2 + 3297) + 52));
      v5 = *((uint32_t *)v2 + 3297);
      valSessionTime.typeTag = 1;
      v38 = (double)v67[0] * 0.000000001;
      v6 = *(double *)(v5 + 20);
      valSessionTime.strVal = 0;
      v7 = v6 - *(double *)(v5 + 28);
      valSessionTime.chunkHead = nullptr;
      valSessionTime.userBuf = 0;
      valSessionTime.baseAlloc = 0;
      valSessionTime.ownBaseAlloc = 0;
      valSessionTime.chunkCap = 2048;
      valSessionTime.baseAlloc = opNew(1u);
      valSessionTime.ownBaseAlloc = valSessionTime.baseAlloc;
      v29 = valSessionTime.chunkCap;
      v8 = (uint32_t *)(malloc(valSessionTime.chunkCap + 12));
      v8[1] = 0;
      *v8 = v29;
      v8[2] = (uint32_t)(uintptr_t)(valSessionTime.chunkHead);
      valSessionTime.chunkHead = v8;
      valSessionTime.val = v38;
      v9 = sub_134C470((int)(uintptr_t)(&ev));
      glotv3::Event::addKeyPair(v9, &glotv3::Event::keySessionTime, (glotv3::EventValue::Self *)&valSessionTime);
      glotv3::EventValue::Destroy((void **)&valSessionTime);
      valGameTime.typeTag = 1;
      valGameTime.chunkCap = 2048;
      valGameTime.strVal = 0;
      valGameTime.chunkHead = nullptr;
      valGameTime.userBuf = 0;
      valGameTime.baseAlloc = 0;
      valGameTime.ownBaseAlloc = 0;
      valGameTime.baseAlloc = opNew(1u);
      valGameTime.ownBaseAlloc = valGameTime.baseAlloc;
      v30 = valGameTime.chunkCap;
      v10 = (uint32_t *)(malloc(valGameTime.chunkCap + 12));
      v10[1] = 0;
      *v10 = v30;
      v10[2] = (uint32_t)(uintptr_t)(valGameTime.chunkHead);
      valGameTime.chunkHead = v10;
      valGameTime.val = v7 + v38;
      v11 = sub_134C470((int)(uintptr_t)(&ev));
      glotv3::Event::addKeyPair(v11, &glotv3::Event::keyGameTime, (glotv3::EventValue::Self *)&valGameTime);
      glotv3::EventValue::Destroy((void **)&valGameTime);
      v12 = (double *)glotv3::Utils::GetUTCAsSeconds();
      valPrevTime.fields[2] = (void *)(uintptr_t)3;
      valPrevTime.chunkCap = 2048;
      valPrevTime.fields[6] = nullptr;
      valPrevTime.chunkHead = nullptr;
      valPrevTime.userBuf = 0;
      valPrevTime.baseAlloc = 0;
      valPrevTime.ownBaseAlloc = 0;
      v34 = v12;
      valPrevTime.baseAlloc = opNew(1u);
      valPrevTime.ownBaseAlloc = valPrevTime.baseAlloc;
      v31 = valPrevTime.chunkCap;
      v13 = (uint32_t *)(malloc(valPrevTime.chunkCap + 12));
      v13[1] = 0;
      *v13 = v31;
      v13[2] = (uint32_t)(uintptr_t)(valPrevTime.chunkHead);
      valPrevTime.chunkHead = v13;
      valPrevTime.fields[0] = v34;
      v14 = sub_134C470((int)(uintptr_t)(&ev));
      glotv3::Event::addKeyPair(
        v14,
        &glotv3::Event::keyPreviousTimeOnDevice,
        (glotv3::EventValue::Self *)&valPrevTime);
      glotv3::EventValue::Destroy(valPrevTime.fields);
      v27 = glotv3::Utils::RetrieveMonotonicTime();
      valMonotonic.chunkCap = 2048;
      valMonotonic.typeTag = 1;
      valMonotonic.strVal = 0;
      valMonotonic.chunkHead = nullptr;
      valMonotonic.userBuf = 0;
      valMonotonic.baseAlloc = 0;
      valMonotonic.ownBaseAlloc = 0;
      valMonotonic.baseAlloc = opNew(1u);
      valMonotonic.ownBaseAlloc = valMonotonic.baseAlloc;
      v32 = valMonotonic.chunkCap;
      v15 = (uint32_t *)(malloc(valMonotonic.chunkCap + 12));
      v15[1] = 0;
      *v15 = v32;
      v15[2] = (uint32_t)(uintptr_t)(valMonotonic.chunkHead);
      valMonotonic.chunkHead = v15;
      valMonotonic.val = v27;
      v16 = sub_134C470((int)(uintptr_t)(&ev));
      glotv3::Event::addKeyPair(v16, &glotv3::Event::keyMonotonic, (glotv3::EventValue::Self *)&valMonotonic);
      glotv3::EventValue::Destroy((void **)&valMonotonic);
      *(double *)(*((uint32_t *)v2 + 3297) + 28) = v38;
      writeArg.px = (glotv3::Event::Self *)(uintptr_t)ev.px;
      writeArg.pn = ev.pn;
      if ( ev.pn != nullptr )
        __sync_add_and_fetch(ev.pn + 1, 1);
      v35 = glotv3::Writer::WriteNext(&writer.mutex, &writeArg.px);
      boost::detail::shared_count::Destroy(&writeArg.pn);
      if ( v35 == 0 )
      {
        glotv3::Writer::Finish((glotv3::Writer::Self *)&writer);
        glotv3::Fs::RemovePath((const char **)&v42);
        glotv3::Writer::Open(&writer.mutex, &v42);
        g4_std::string::construct_copy(v49, &glotv3::errors::GAMETIME_FILE_CANNOT_BE_WRITTEN);
        glotv3::EventOfError::s_OfType(&errEv2.px, &reinterpret_cast<G4Elf32Sym *>(stru_202A4)->st_shndx, (int)(uintptr_t)(v49));
        errEv2Arg.px = (int)(uintptr_t)(errEv2.px);
        errEv2Arg.pn = errEv2.pn;
        if ( errEv2.pn != nullptr )
          __sync_add_and_fetch(errEv2.pn + 1, 1);
        glotv3::SingletonMutexedProcessor::QueueForWriting(v2, &errEv2Arg.px, 0, 1);
        boost::detail::shared_count::Destroy(&errEv2Arg.pn);
        boost::detail::shared_count::Destroy(&errEv2.pn);
        g4_std::string::Destroy(v49);
      }
      glotv3::Writer::Destroy((glotv3::Writer::Self *)&writer);
    }
    else
    {
      g4_std::string::construct_copy(&v50, &glotv3::errors::OUT_OF_MEMORY);
      g4_std::string::append((int)(uintptr_t)(&v50), "double glotv3::SingletonMutexedProcessor::DetectGameTime()", 0x3Au);
      glotv3::Glotv3Logger::WriteLog(&v50);
      g4_std::string::Destroy(&v50);
    }
    boost::detail::shared_count::Destroy(&ev.pn);
    g4_std::string::Destroy(&v42);
    v28 = *(double *)(*((uint32_t *)v2 + 3297) + 20);
    sub_1321760(v3);
    return v28;
  }
}


// ============================================================================
// Address:   0x135b6e0 (size: 1264 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor18DetectCurrentTokenEv
// Demangled: glotv3::SingletonMutexedProcessor::DetectCurrentToken(void)
// ============================================================================
int glotv3::SingletonMutexedProcessor::DetectCurrentToken(glotv3::SingletonMutexedProcessor::Self *self)
{
  pthread_mutex_t *mutex;
  int v2;
  int v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v8;
  int32_t v9;
  int v10;
  char v11;
  char v12;
  int v13;
  alignas(4) uint8_t v14[4];
  alignas(4) uint8_t v15[4];
  int v16;
  struct IntSharedPtr {
    int px;
    volatile int32_t *pn;
  };
  static_assert(sizeof(IntSharedPtr) == 8, "IntSharedPtr layout");
  struct EventSharedPtr {
    glotv3::Event::Self *px;
    volatile int32_t *pn;
  };
  static_assert(sizeof(EventSharedPtr) == 8, "EventSharedPtr layout");
  IntSharedPtr ev;
  IntSharedPtr readArg;
  EventSharedPtr errEv1;
  IntSharedPtr errEv1Arg;
  EventSharedPtr writeArg;
  EventSharedPtr errEv2;
  IntSharedPtr errEv2Arg;
  alignas(4) uint8_t v31[20];
  struct GlotEventValuePtr {
    void *fields[7];
    uint32_t *chunkHead;
    int chunkCap;
    int userBuf;
    int baseAlloc;
    int ownBaseAlloc;
  } tokenVal;
  static_assert(sizeof(GlotEventValuePtr) == 48, "GlotEventValuePtr layout");
  struct GlotWriterStorage {
    pthread_mutex_t mutex;
    uint8_t ofstreamStorage[244];
    uint32_t openMode;
    char ioBuf[0x1000];
  } writer;
  static_assert(sizeof(GlotWriterStorage) == 0x10fc, "GlotWriterStorage layout");
  struct GlotReaderStorage {
    uint8_t ifstreamStorage[248];
    uint32_t field_f8;
    uint32_t field_fc;
    uint32_t openMode;
    char ioBuf[0x1000];
  } reader;
  static_assert(sizeof(GlotReaderStorage) == 0x1104, "GlotReaderStorage layout");

  mutex = (pthread_mutex_t *)((char *)self + 13408);
  do
    v2 = pthread_mutex_lock(mutex);
  while ( v2 == 4 );
  if ( v2 != 0 )
  {
    boost::lock_error::Construct(
      (boost::lock_error::Self *)v31,
      v2,
      "boost: mutex lock failed in pthread_mutex_lock");
    std::terminate();
  }
  g4_std::string::construct_copy(&v13, *(uint32_t *)self);
  g4_std::string::append_str(&v13, &glotv3::system::TOKENIZE_FILE);
  if ( glotv3::Fs::ExistsPathAndIsEmpty((const char **)&v13) )
    glotv3::Fs::RemovePath((const char **)&v13);
  sub_1358000(&ev);
  if ( ev.px != 0 )
  {
    if ( glotv3::Fs::ExistsPathAndIsNotEmpty((const char **)&v13) )
    {
      glotv3::Reader::Construct((glotv3::Reader::Self *)&reader, (int)(uintptr_t)(&v13));
      readArg.px = ev.px;
      readArg.pn = ev.pn;
      if ( ev.pn != nullptr )
        __sync_add_and_fetch(ev.pn + 1, 1);
      v12 = glotv3::Reader::ReadNext((uint32_t *)&reader, &readArg.px);
      boost::detail::shared_count::Destroy(&readArg.pn);
      if ( v12 != 0 )
      {
        v8 = sub_134C470((int)(uintptr_t)(&ev));
        __atomic_exchange_n(
          (volatile int32_t *)(*((uint32_t *)self + 3297) + 172),
          glotv3::Event::getKeyPairAsUInt(v8, &glotv3::Event::keyToken),
          __ATOMIC_SEQ_CST);
      }
      else
      {
        __atomic_exchange_n((volatile int32_t *)(*((uint32_t *)self + 3297) + 172), 0, __ATOMIC_SEQ_CST);
        g4_std::string::construct_copy(v14, &glotv3::errors::TOKENIZE_FILE_IS_BORKED);
        glotv3::EventOfError::s_OfType(&errEv1.px, &reinterpret_cast<G4Elf32Sym *>(stru_202A4)->st_size, (int)(uintptr_t)(v14));
        errEv1Arg.px = (int)(uintptr_t)(errEv1.px);
        errEv1Arg.pn = errEv1.pn;
        if ( errEv1.pn != nullptr )
          __sync_add_and_fetch(errEv1.pn + 1, 1);
        glotv3::SingletonMutexedProcessor::QueueForWriting(self, &errEv1Arg.px, 0, 1);
        boost::detail::shared_count::Destroy(&errEv1Arg.pn);
        boost::detail::shared_count::Destroy(&errEv1.pn);
        g4_std::string::Destroy(v14);
      }
      glotv3::Reader::Destroy((glotv3::Reader::Self *)&reader);
      glotv3::Fs::TruncatePath((char **)&v13);
    }
    else
    {
      glotv3::SingletonMutexedProcessor::RecoverTokenFromV2(self);
    }
    glotv3::Writer::Construct(&writer.mutex, (int)(uintptr_t)(&v13));
    v9 = __sync_fetch_and_add((volatile int32_t *)(*((uint32_t *)self + 3297) + 172), 1u);
    tokenVal.fields[2] = (void *)(uintptr_t)3;
    tokenVal.fields[6] = nullptr;
    tokenVal.chunkHead = nullptr;
    tokenVal.userBuf = 0;
    tokenVal.baseAlloc = 0;
    tokenVal.ownBaseAlloc = 0;
    tokenVal.chunkCap = 2048;
    tokenVal.baseAlloc = opNew(1u);
    tokenVal.ownBaseAlloc = tokenVal.baseAlloc;
    v10 = tokenVal.chunkCap;
    v4 = (uint32_t *)(malloc(tokenVal.chunkCap + 12));
    v4[1] = 0;
    *v4 = v10;
    v4[2] = (uint32_t)(uintptr_t)(tokenVal.chunkHead);
    tokenVal.chunkHead = v4;
    tokenVal.fields[0] = (void *)(uintptr_t)(v9 + 1);
    v5 = sub_134C470((int)(uintptr_t)(&ev));
    glotv3::Event::addKeyPair(v5, &glotv3::Event::keyToken, (glotv3::EventValue::Self *)&tokenVal);
    glotv3::EventValue::Destroy(tokenVal.fields);
    writeArg.px = (glotv3::Event::Self *)(uintptr_t)ev.px;
    writeArg.pn = ev.pn;
    if ( ev.pn != nullptr )
      __sync_add_and_fetch(ev.pn + 1, 1);
    v11 = glotv3::Writer::WriteNext(&writer.mutex, &writeArg.px);
    boost::detail::shared_count::Destroy(&writeArg.pn);
    if ( v11 == 0 )
    {
      glotv3::Writer::Finish((glotv3::Writer::Self *)&writer);
      glotv3::Fs::RemovePath((const char **)&v13);
      glotv3::Writer::Open(&writer.mutex, &v13);
      g4_std::string::construct_copy(v15, &glotv3::errors::TOKENIZE_FILE_CANNOT_BE_WRITTEN);
      glotv3::EventOfError::s_OfType(&errEv2.px, &reinterpret_cast<G4Elf32Sym *>(stru_202A4)->st_info, (int)(uintptr_t)(v15));
      errEv2Arg.px = (int)(uintptr_t)(errEv2.px);
      errEv2Arg.pn = errEv2.pn;
      if ( errEv2.pn != nullptr )
        __sync_add_and_fetch(errEv2.pn + 1, 1);
      glotv3::SingletonMutexedProcessor::QueueForWriting(self, &errEv2Arg.px, 0, 1);
      boost::detail::shared_count::Destroy(&errEv2Arg.pn);
      boost::detail::shared_count::Destroy(&errEv2.pn);
      g4_std::string::Destroy(v15);
    }
    glotv3::Writer::Destroy((glotv3::Writer::Self *)&writer);
  }
  else
  {
    g4_std::string::construct_copy(&v16, &glotv3::errors::OUT_OF_MEMORY);
    g4_std::string::append((int)(uintptr_t)(&v16), "unsigned int glotv3::SingletonMutexedProcessor::DetectCurrentToken()", 0x44u);
    glotv3::Glotv3Logger::WriteLog(&v16);
    g4_std::string::Destroy(&v16);
  }
  v6 = *(uint32_t *)(*((uint32_t *)self + 3297) + 172);
  boost::detail::shared_count::Destroy(&ev.pn);
  g4_std::string::Destroy(&v13);
  sub_1321760(mutex);
  return v6;
}


// ============================================================================
// Address:   0x135bbd0 (size: 1108 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor27SetAutomaticEventParametersEN5boost10shared_ptrINS_5EventEEE
// Demangled: glotv3::SingletonMutexedProcessor::SetAutomaticEventParameters(boost::shared_ptr<glotv3::Event>)
// ============================================================================
int glotv3::SingletonMutexedProcessor::SetAutomaticEventParameters(glotv3::TrackingManager::Self **a1, int a2)
{
  int v2;
  glotv3::Event::Self *v3;
  glotv3::Event::Self *v4;
  glotv3::Event::Self *v5;
  int v6;
  int v7;
  int v8;
  int result;
  uint32_t *v10;
  int v11;
  int v12;
  uint32_t *v13;
  int v14;
  int v15;
  int v16;
  uint32_t *v17;
  uint32_t *v18;
  int v19;
  void *v20;
  glotv3::Event::Self *v21;
  int v22;
  union { int v23; int v24; };
  union { alignas(8) double v26; void *CurrentSessionIdentifier; };
  void *ConnectivityType;
  int64_t v28;
  union {
    alignas(16) uint8_t _g4_raw[80];
    struct { uint8_t _p[4]; uint8_t *_m; } _s0;
    struct { uint8_t _p[8]; int64_t _m[3]; } _s1;
    struct { uint8_t _p[32]; double _m; } _s2;
    struct { uint8_t _p[40]; int _m; } _s3;
    struct { uint8_t _p[56]; int _m; } _s4;
    struct { uint8_t _p[60]; uint32_t *_m; } _s5;
    struct { uint8_t _p[64]; int _m; } _s6;
    struct { uint8_t _p[68]; int _m; } _s7;
    struct { uint8_t _p[72]; int _m; } _s8;
    struct { uint8_t _p[76]; int _m; } _s9;
  } _g4_u0;
  uint8_t *&v29 = _g4_u0._s0._m;
  int64_t (&v30)[3] = _g4_u0._s1._m;
  double &v31 = _g4_u0._s2._m;
  int &v32 = _g4_u0._s3._m;
  int &v33 = _g4_u0._s4._m;
  uint32_t *&v34 = _g4_u0._s5._m;
  int &v35 = _g4_u0._s6._m;
  int &v36 = _g4_u0._s7._m;
  int &v37 = _g4_u0._s8._m;
  int &v38 = _g4_u0._s9._m;
  union {
    alignas(16) uint8_t _g4_raw[48];
    double _m0;
    struct { uint8_t _p[8]; int _m; } _s1;
    struct { uint8_t _p[24]; int _m; } _s2;
    struct { uint8_t _p[28]; uint32_t *_m; } _s3;
    struct { uint8_t _p[32]; int _m; } _s4;
    struct { uint8_t _p[36]; int _m; } _s5;
    struct { uint8_t _p[40]; int _m; } _s6;
    struct { uint8_t _p[44]; int _m; } _s7;
  } _g4_u1;
  double &v39 = _g4_u1._m0;
  int &v40 = _g4_u1._s1._m;
  int &v41 = _g4_u1._s2._m;
  uint32_t *&v42 = _g4_u1._s3._m;
  int &v43 = _g4_u1._s4._m;
  int &v44 = _g4_u1._s5._m;
  int &v45 = _g4_u1._s6._m;
  int &v46 = _g4_u1._s7._m;
  union {
    alignas(16) uint8_t _g4_raw[48];
    void *_m0[7];
    struct { uint8_t _p[28]; uint32_t *_m; } _s1;
    struct { uint8_t _p[32]; int _m; } _s2;
    struct { uint8_t _p[36]; int _m; } _s3;
    struct { uint8_t _p[40]; int _m; } _s4;
    struct { uint8_t _p[44]; int _m; } _s5;
  } _g4_u2;
  void *(&v47)[7] = _g4_u2._m0;
  uint32_t *&v48 = _g4_u2._s1._m;
  int &v49 = _g4_u2._s2._m;
  int &v50 = _g4_u2._s3._m;
  int &v51 = _g4_u2._s4._m;
  int &v52 = _g4_u2._s5._m;

  ConnectivityType = (void *)glotv3::Porting::GetConnectivityType();
  sub_18FE850((uint32_t *)v30, (int)(*((uint32_t *)a1 + 3297) + 52));
  v28 = v30[0];
  v2 = sub_134C470(a2);
  if ( !glotv3::Event::hasKeyPair(v2, &glotv3::Event::keySessionTime) )
  {
    v32 = 1;
    v33 = 0;
    v34 = nullptr;
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v35 = 2048;
    v37 = opNew(1u);
    v38 = v37;
    v23 = v35;
    v10 = (uint32_t *)(malloc(v35 + 12));
    *v10 = v23;
    v10[2] = (uint32_t)(uintptr_t)(v34);
    v10[1] = 0;
    v34 = v10;
    v31 = (double)v28 * 0.000000001;
    v11 = sub_134C470(a2);
    glotv3::Event::addKeyPair(v11, &glotv3::Event::keySessionTime, (glotv3::EventValue::Self *)&v31);
    glotv3::EventValue::Destroy((void **)&v31);
  }
  v3 = (glotv3::Event::Self *)sub_134C470(a2);
  if ( !glotv3::Event::hasConnectivity(v3) )
  {
    v22 = sub_134C470(a2);
    glotv3::Event::setConnectivity(v22, ConnectivityType);
  }
  v4 = (glotv3::Event::Self *)sub_134C470(a2);
  if ( !glotv3::Event::hasToken(v4) )
  {
    v20 = (void *)glotv3::SingletonMutexedProcessor::DetectCurrentToken((glotv3::SingletonMutexedProcessor::Self *)a1);
    v21 = (glotv3::Event::Self *)sub_134C470(a2);
    glotv3::Event::setToken(v21, v20);
  }
  v5 = (glotv3::Event::Self *)sub_134C470(a2);
  if ( !glotv3::Event::hasGameTime(v5) )
  {
    v26 = glotv3::SingletonMutexedProcessor::DetectGameTime(v6, (glotv3::SingletonMutexedProcessor::Self *)a1);
    v40 = 1;
    v41 = 0;
    v42 = nullptr;
    v44 = 0;
    v45 = 0;
    v46 = 0;
    v43 = 2048;
    v15 = opNew(1u);
    v16 = v43;
    v45 = v15;
    v46 = v15;
    v17 = (uint32_t *)(malloc(v43 + 12));
    v18 = v42;
    *v17 = v16;
    v17[2] = (uint32_t)(uintptr_t)(v18);
    v17[1] = 0;
    v42 = v17;
    v39 = v26;
    v19 = sub_134C470(a2);
    glotv3::Event::addKeyPair(v19, &glotv3::Event::keyGameTime, (glotv3::EventValue::Self *)&v39);
    glotv3::EventValue::Destroy((void **)&v39);
  }
  v7 = sub_134C470(a2);
  if ( !glotv3::Event::hasKeyPair(v7, &glotv3::Event::keySessionId) )
  {
    CurrentSessionIdentifier = (void *)glotv3::TrackingManager::GetCurrentSessionIdentifier(a1[3297]);
    v47[2] = (void *)(uintptr_t)3;
    v47[6] = nullptr;
    v48 = nullptr;
    v50 = 0;
    v51 = 0;
    v52 = 0;
    v49 = 2048;
    v51 = opNew(1u);
    v52 = v51;
    v24 = v49;
    v13 = (uint32_t *)(malloc(v49 + 12));
    v13[1] = 0;
    *v13 = v24;
    v13[2] = (uint32_t)(uintptr_t)(v48);
    v48 = v13;
    v47[0] = CurrentSessionIdentifier;
    v14 = sub_134C470(a2);
    glotv3::Event::addKeyPair(v14, &glotv3::Event::keySessionId, (glotv3::EventValue::Self *)v47);
    glotv3::EventValue::Destroy(v47);
  }
  v8 = sub_134C470(a2);
  result = glotv3::Event::hasKeyPair(v8, &glotv3::Event::keyGameVersion);
  if ( (uint8_t)result == 0 )
  {
    glotv3::TrackingManager::GetGameVersionString((glotv3::TrackingManager::Self *)&v29, (int)(uintptr_t)(a1[3297]));
    v12 = sub_134C470(a2);
    glotv3::Event::addKeyPair(v12, &glotv3::Event::keyGameVersion, &v29);
    return ((g4_std::string::Destroy(&v29)), (int)0);
  }
  return result;
}


// ============================================================================
// Address:   0x135c030 (size: 5801 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor11AsyncWriterEv
// Demangled: glotv3::SingletonMutexedProcessor::AsyncWriter(void)
// ============================================================================
int glotv3::SingletonMutexedProcessor::AsyncWriter(glotv3::SingletonMutexedProcessor::Self *self)
{
  return (int)reinterpret_cast<int32_t (*)(uint32_t *)>(&g4r_135c030)((uint32_t *)self);
}


// ============================================================================
// Address:   0x135d6e0 (size: 1248 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor20DetectCurrentSessionEv
// Demangled: glotv3::SingletonMutexedProcessor::DetectCurrentSession(void)
// ============================================================================
int glotv3::SingletonMutexedProcessor::DetectCurrentSession(glotv3::SingletonMutexedProcessor::Self *self)
{
  pthread_mutex_t *mutex;
  int v2;
  int v3;
  uint32_t *v4;
  int v5;
  int v6;
  int v8;
  int32_t v9;
  int v10;
  char v11;
  char v12;
  int v13;
  alignas(4) uint8_t v14[4];
  alignas(4) uint8_t v15[4];
  int v16;
  struct IntSharedPtr {
    int px;
    volatile int32_t *pn;
  };
  static_assert(sizeof(IntSharedPtr) == 8, "IntSharedPtr layout");
  struct EventSharedPtr {
    glotv3::Event::Self *px;
    volatile int32_t *pn;
  };
  static_assert(sizeof(EventSharedPtr) == 8, "EventSharedPtr layout");
  IntSharedPtr ev;
  IntSharedPtr readArg;
  EventSharedPtr errEv1;
  IntSharedPtr errEv1Arg;
  EventSharedPtr writeArg;
  EventSharedPtr errEv2;
  IntSharedPtr errEv2Arg;
  alignas(4) uint8_t v31[20];
  struct GlotEventValuePtr {
    void *fields[7];
    uint32_t *chunkHead;
    int chunkCap;
    int userBuf;
    int baseAlloc;
    int ownBaseAlloc;
  } sessionVal;
  static_assert(sizeof(GlotEventValuePtr) == 48, "GlotEventValuePtr layout");
  struct GlotWriterStorage {
    pthread_mutex_t mutex;
    uint8_t ofstreamStorage[244];
    uint32_t openMode;
    char ioBuf[0x1000];
  } writer;
  static_assert(sizeof(GlotWriterStorage) == 0x10fc, "GlotWriterStorage layout");
  struct GlotReaderStorage {
    uint8_t ifstreamStorage[248];
    uint32_t field_f8;
    uint32_t field_fc;
    uint32_t openMode;
    char ioBuf[0x1000];
  } reader;
  static_assert(sizeof(GlotReaderStorage) == 0x1104, "GlotReaderStorage layout");

  mutex = (pthread_mutex_t *)((char *)self + 13404);
  do
    v2 = pthread_mutex_lock(mutex);
  while ( v2 == 4 );
  if ( v2 != 0 )
  {
    boost::lock_error::Construct(
      (boost::lock_error::Self *)v31,
      v2,
      "boost: mutex lock failed in pthread_mutex_lock");
    std::terminate();
  }
  g4_std::string::construct_copy(&v13, *(uint32_t *)self);
  g4_std::string::append_str(&v13, &glotv3::system::SESSIONS_FILE);
  if ( glotv3::Fs::ExistsPathAndIsEmpty((const char **)&v13) )
    glotv3::Fs::RemovePath((const char **)&v13);
  sub_1358000(&ev);
  if ( ev.px != 0 )
  {
    if ( glotv3::Fs::ExistsPathAndIsNotEmpty((const char **)&v13) )
    {
      glotv3::Reader::Construct((glotv3::Reader::Self *)&reader, (int)(uintptr_t)(&v13));
      readArg.px = ev.px;
      readArg.pn = ev.pn;
      if ( ev.pn != nullptr )
        __sync_add_and_fetch(ev.pn + 1, 1);
      v12 = glotv3::Reader::ReadNext((uint32_t *)&reader, &readArg.px);
      boost::detail::shared_count::Destroy(&readArg.pn);
      if ( v12 != 0 )
      {
        v8 = sub_134C470((int)(uintptr_t)(&ev));
        __atomic_exchange_n(
          (volatile int32_t *)(*((uint32_t *)self + 3297) + 168),
          glotv3::Event::getKeyPairAsUInt(v8, &glotv3::Event::keySessionId),
          __ATOMIC_SEQ_CST);
      }
      else
      {
        __atomic_exchange_n((volatile int32_t *)(*((uint32_t *)self + 3297) + 168), 0, __ATOMIC_SEQ_CST);
        g4_std::string::construct_copy(v14, &glotv3::errors::SESSIONS_FILE_IS_BORKED);
        glotv3::EventOfError::s_OfType(&errEv1.px, (char *)&reinterpret_cast<G4Elf32Sym *>(stru_202A4)->st_value + 3, (int)(uintptr_t)(v14));
        errEv1Arg.px = (int)(uintptr_t)(errEv1.px);
        errEv1Arg.pn = errEv1.pn;
        if ( errEv1.pn != nullptr )
          __sync_add_and_fetch(errEv1.pn + 1, 1);
        glotv3::SingletonMutexedProcessor::QueueForWriting(self, &errEv1Arg.px, 0, 1);
        boost::detail::shared_count::Destroy(&errEv1Arg.pn);
        boost::detail::shared_count::Destroy(&errEv1.pn);
        g4_std::string::Destroy(v14);
      }
      glotv3::Reader::Destroy((glotv3::Reader::Self *)&reader);
      glotv3::Fs::TruncatePath((char **)&v13);
    }
    glotv3::Writer::Construct(&writer.mutex, (int)(uintptr_t)(&v13));
    v9 = __sync_fetch_and_add((volatile int32_t *)(*((uint32_t *)self + 3297) + 168), 1u);
    sessionVal.fields[2] = (void *)(uintptr_t)3;
    sessionVal.fields[6] = nullptr;
    sessionVal.chunkHead = nullptr;
    sessionVal.userBuf = 0;
    sessionVal.baseAlloc = 0;
    sessionVal.ownBaseAlloc = 0;
    sessionVal.chunkCap = 2048;
    sessionVal.baseAlloc = opNew(1u);
    sessionVal.ownBaseAlloc = sessionVal.baseAlloc;
    v10 = sessionVal.chunkCap;
    v4 = (uint32_t *)(malloc(sessionVal.chunkCap + 12));
    v4[1] = 0;
    *v4 = v10;
    v4[2] = (uint32_t)(uintptr_t)(sessionVal.chunkHead);
    sessionVal.chunkHead = v4;
    sessionVal.fields[0] = (void *)(uintptr_t)(v9 + 1);
    v5 = sub_134C470((int)(uintptr_t)(&ev));
    glotv3::Event::addKeyPair(v5, &glotv3::Event::keySessionId, (glotv3::EventValue::Self *)&sessionVal);
    glotv3::EventValue::Destroy(sessionVal.fields);
    writeArg.px = (glotv3::Event::Self *)(uintptr_t)ev.px;
    writeArg.pn = ev.pn;
    if ( ev.pn != nullptr )
      __sync_add_and_fetch(ev.pn + 1, 1);
    v11 = glotv3::Writer::WriteNext(&writer.mutex, &writeArg.px);
    boost::detail::shared_count::Destroy(&writeArg.pn);
    if ( v11 == 0 )
    {
      glotv3::Writer::Finish((glotv3::Writer::Self *)&writer);
      glotv3::Fs::RemovePath((const char **)&v13);
      glotv3::Writer::Open(&writer.mutex, &v13);
      g4_std::string::construct_copy(v15, &glotv3::errors::SESSIONS_FILE_CANNOT_BE_WRITTEN);
      glotv3::EventOfError::s_OfType(&errEv2.px, (char *)&reinterpret_cast<G4Elf32Sym *>(stru_202A4)->st_size + 3, (int)(uintptr_t)(v15));
      errEv2Arg.px = (int)(uintptr_t)(errEv2.px);
      errEv2Arg.pn = errEv2.pn;
      if ( errEv2.pn != nullptr )
        __sync_add_and_fetch(errEv2.pn + 1, 1);
      glotv3::SingletonMutexedProcessor::QueueForWriting(self, &errEv2Arg.px, 0, 1);
      boost::detail::shared_count::Destroy(&errEv2Arg.pn);
      boost::detail::shared_count::Destroy(&errEv2.pn);
      g4_std::string::Destroy(v15);
    }
    glotv3::Writer::Destroy((glotv3::Writer::Self *)&writer);
  }
  else
  {
    g4_std::string::construct_copy(&v16, &glotv3::errors::OUT_OF_MEMORY);
    g4_std::string::append((int)(uintptr_t)(&v16), "unsigned int glotv3::SingletonMutexedProcessor::DetectCurrentSession()", 0x46u);
    glotv3::Glotv3Logger::WriteLog(&v16);
    g4_std::string::Destroy(&v16);
  }
  v6 = *(uint32_t *)(*((uint32_t *)self + 3297) + 168);
  boost::detail::shared_count::Destroy(&ev.pn);
  g4_std::string::Destroy(&v13);
  sub_1321760(mutex);
  return v6;
}


// ============================================================================
// Address:   0x135dbc0 (size: 2442 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor12DetectDeviceEv
// Demangled: glotv3::SingletonMutexedProcessor::DetectDevice(void)
// ============================================================================
int glotv3::SingletonMutexedProcessor::DetectDevice(glotv3::SingletonMutexedProcessor::Self *self)
{
  pthread_mutex_t *v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  uint8_t *v7;
  glotv3::Event::Self *v8;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  char v20;
  char v21;
  uint32_t *v22;
  char v23;
  bool v24;
  glotv3::SingletonMutexedProcessor::Self *v25;
  int v26;
  void *s1;
  void *s2;
  void *v29;
  void *v30;
  const void *v31;
  const void *v32;
  const void *v33;
  const void *v34;
  const void *v35;
  const void *v36;
  alignas(4) char v37[4];
  alignas(4) char v38[4];
  int v39;
  struct IntSharedPtr {
    int px;
    volatile int32_t *pn;
  };
  static_assert(sizeof(IntSharedPtr) == 8, "IntSharedPtr layout");
  struct EventSharedPtr {
    glotv3::Event::Self *px;
    volatile int32_t *pn;
  };
  static_assert(sizeof(EventSharedPtr) == 8, "EventSharedPtr layout");
  EventSharedPtr devEv;
  EventSharedPtr devEvTmp;
  IntSharedPtr readEv;
  IntSharedPtr readArg;
  EventSharedPtr addArg;
  EventSharedPtr errEv1;
  IntSharedPtr errEv1Arg;
  EventSharedPtr writeArg;
  EventSharedPtr errEv2;
  IntSharedPtr errEv2Arg;
  alignas(4) char v60[20];
  alignas(4) char v61[20];
  alignas(4) char v62[20];
  IntSharedPtr tmpSp;
  struct GlotReaderStorage {
    uint8_t ifstreamStorage[248];
    uint32_t field_f8;
    uint32_t field_fc;
    uint32_t openMode;
    char ioBuf[0x1000];
  } reader;
  static_assert(sizeof(GlotReaderStorage) == 0x1104, "GlotReaderStorage layout");
  struct GlotWriterStorage {
    pthread_mutex_t mutex;
    uint8_t ofstreamStorage[244];
    uint32_t openMode;
    char ioBuf[0x1000];
  } writer;
  static_assert(sizeof(GlotWriterStorage) == 0x10fc, "GlotWriterStorage layout");

  v25 = self;
  v1 = (pthread_mutex_t *)((char *)self + 13412);
  do
    v2 = pthread_mutex_lock(v1);
  while ( v2 == 4 );
  if ( v2 != 0 )
  {
    boost::lock_error::Construct(
      (boost::lock_error::Self *)v60,
      v2,
      "boost: mutex lock failed in pthread_mutex_lock");
    std::terminate();
  }
  g4_std::string::construct_copy(&v26, *(uint32_t *)v25);
  g4_std::string::append_str(&v26, &glotv3::system::DEVICEID_FILE);
  tmpSp.px = 0;
  tmpSp.pn = nullptr;
  sub_134E810();
  if ( g4_fnstatic_ec81e02332 == 0 )
  {
    g4_fnstatic_ec81e02332 = 1;
    if ( &boost::singleton_pool<boost::pool_allocator_tag,204u,glotv3::event_new_delete,boost::mutex::Self,128u,0u>::storage != nullptr )
    {
      v4 = pthread_mutex_init(
             &boost::singleton_pool<boost::pool_allocator_tag,204u,glotv3::event_new_delete,boost::mutex::Self,128u,0u>::storage,
             nullptr);
      if ( v4 != 0 )
      {
        boost::thread_resource_error::Construct(
          (boost::thread_resource_error *)v61,
          v4,
          "boost:: mutex constructor failed in pthread_mutex_init");
        std::terminate();
      }
      boost::singleton_pool<boost::pool_allocator_tag,204u,glotv3::event_new_delete,boost::mutex::Self,128u,0u>::storage.__count = 0;
      boost::singleton_pool<boost::pool_allocator_tag,204u,glotv3::event_new_delete,boost::mutex::Self,128u,0u>::storage.__owner = 0;
      boost::singleton_pool<boost::pool_allocator_tag,204u,glotv3::event_new_delete,boost::mutex::Self,128u,0u>::storage.__kind = 0;
      boost::singleton_pool<boost::pool_allocator_tag,204u,glotv3::event_new_delete,boost::mutex::Self,128u,0u>::storage.__nusers = 204;
      boost::singleton_pool<boost::pool_allocator_tag,204u,glotv3::event_new_delete,boost::mutex::Self,128u,0u>::storage.__spins = 128;
      *(uintptr_t *)(unk_21171F8) = (uintptr_t)(128);
      *(uintptr_t *)(unk_21171FC) = (uintptr_t)(0);
    }
  }
  do
    v5 = pthread_mutex_lock(&boost::singleton_pool<boost::pool_allocator_tag,204u,glotv3::event_new_delete,boost::mutex::Self,128u,0u>::storage);
  while ( v5 == 4 );
  if ( v5 != 0 )
  {
    boost::lock_error::Construct(
      (boost::lock_error::Self *)v62,
      v5,
      "boost: mutex lock failed in pthread_mutex_lock");
    std::terminate();
  }
  v22 = (uint32_t *)(uintptr_t)(sub_13570B0(&boost::singleton_pool<boost::pool_allocator_tag,204u,glotv3::event_new_delete,boost::mutex::Self,128u,0u>::storage.__count));
  sub_1321760(&boost::singleton_pool<boost::pool_allocator_tag,204u,glotv3::event_new_delete,boost::mutex::Self,128u,0u>::storage);
  if ( v22 == nullptr )
    std::terminate();
  tmpSp.pn = (volatile int32_t *)v22;
  v22[1] = 1;
  v22[2] = 1;
  *v22 = ((uint32_t)(uintptr_t)&off_2093C68);
  v22[3] = 0;
  *((uint8_t *)v22 + 16) = 0;
  v7 = nullptr;
  if ( tmpSp.pn != nullptr )
    v7 = (uint8_t *)G4_VCALL<int>(tmpSp.pn, 20);
  v8 = (glotv3::Event::Self *)(v7 + 4);
  if ( v7 != (uint8_t *)-4 )
  {
    glotv3::EventOfUserDevice::Construct((glotv3::EventOfUserDevice::Self *)(v7 + 4));
    v8 = (glotv3::Event::Self *)(v7 + 4);
  }
  *v7 = 1;
  devEvTmp.px = v8;
  devEvTmp.pn = tmpSp.pn;
  if ( tmpSp.pn != nullptr )
    __sync_add_and_fetch(tmpSp.pn + 1, 1);
  boost::detail::shared_count::Destroy(&tmpSp.pn);
  devEv.px = devEvTmp.px;
  devEv.pn = devEvTmp.pn;
  if ( devEvTmp.pn != nullptr )
    __sync_add_and_fetch(devEvTmp.pn + 1, 1);
  boost::detail::shared_count::Destroy(&devEvTmp.pn);
  if ( devEv.px == nullptr )
  {
    g4_std::string::construct_copy(&v39, &glotv3::errors::OUT_OF_MEMORY);
    g4_std::string::append((int)(uintptr_t)(&v39), "void glotv3::SingletonMutexedProcessor::DetectDevice()", 0x36u);
    glotv3::Glotv3Logger::WriteLog(&v39);
    g4_std::string::Destroy(&v39);
    goto LABEL_29;
  }
  if ( glotv3::Fs::ExistsPath((const char **)&v26) )
  {
    glotv3::Reader::Construct((glotv3::Reader::Self *)&reader, (int)(uintptr_t)(&v26));
    sub_1358000(&readEv);
    v24 = false;
    if ( readEv.px == 0 )
      goto LABEL_37;
    readArg.px = readEv.px;
    readArg.pn = readEv.pn;
    if ( readEv.pn != nullptr )
      __sync_add_and_fetch(readEv.pn + 1, 1);
    v21 = glotv3::Reader::ReadNext((uint32_t *)&reader, &readArg.px);
    boost::detail::shared_count::Destroy(&readArg.pn);
    if ( v21 == 0 )
    {
      g4_std::string::construct_copy(v37, &glotv3::errors::DEVICEID_FILE_IS_BORKED);
      glotv3::EventOfError::s_OfType(&errEv1.px, (char *)&reinterpret_cast<G4Elf32Sym *>(stru_202A4)->st_size + 1, (int)(uintptr_t)(v37));
      errEv1Arg.px = (int)(uintptr_t)(errEv1.px);
      errEv1Arg.pn = errEv1.pn;
      if ( errEv1.pn != nullptr )
        __sync_add_and_fetch(errEv1.pn + 1, 1);
      glotv3::SingletonMutexedProcessor::QueueForWriting(v25, &errEv1Arg.px, 0, 1);
      boost::detail::shared_count::Destroy(&errEv1Arg.pn);
      boost::detail::shared_count::Destroy(&errEv1.pn);
      g4_std::string::Destroy(v37);
      v24 = false;
LABEL_37:
      boost::detail::shared_count::Destroy(&readEv.pn);
      glotv3::Reader::Destroy((glotv3::Reader::Self *)&reader);
      if ( !v24 )
        goto LABEL_29;
      goto LABEL_21;
    }
    v10 = sub_134C470((int)(uintptr_t)(&readEv));
    glotv3::Event::getKeyPair(&s2, v10, &glotv3::EventOfUserDevice::k_KeyCarrier);
    v11 = sub_134C470((int)(uintptr_t)(&devEv));
    glotv3::Event::getKeyPair(&s1, v11, &glotv3::EventOfUserDevice::k_KeyCarrier);
    v23 = 0;
    if ( *((uint32_t *)s1 - 3) == *((uint32_t *)s2 - 3)
      && memcmp(s1, s2, *((uint32_t *)s1 - 3)) == 0
      && (v12 = sub_134C470((int)(uintptr_t)(&readEv)),
          glotv3::Event::getKeyPair(&v30, v12, &glotv3::EventOfUserDevice::k_KeyCountry),
          v13 = sub_134C470((int)(uintptr_t)(&devEv)),
          glotv3::Event::getKeyPair(&v29, v13, &glotv3::EventOfUserDevice::k_KeyCountry),
          v23 = 1,
          *((uint32_t *)v29 - 3) == *((uint32_t *)v30 - 3))
      && memcmp(v29, v30, *((uint32_t *)v29 - 3)) == 0 )
    {
      v14 = sub_134C470((int)(uintptr_t)(&readEv));
      glotv3::Event::getKeyPair(&v32, v14, &glotv3::EventOfUserDevice::k_KeyLanguage);
      v15 = sub_134C470((int)(uintptr_t)(&devEv));
      glotv3::Event::getKeyPair(&v31, v15, &glotv3::EventOfUserDevice::k_KeyLanguage);
      v24 = true;
      if ( g4_std::opEq_35f83b(&v31, &v32) )
      {
        v16 = sub_134C470((int)(uintptr_t)(&readEv));
        glotv3::Event::getKeyPair(&v34, v16, &glotv3::EventOfUserDevice::k_KeyName);
        v17 = sub_134C470((int)(uintptr_t)(&devEv));
        glotv3::Event::getKeyPair(&v33, v17, &glotv3::EventOfUserDevice::k_KeyName);
        if ( g4_std::opEq_35f83b(&v33, &v34) )
        {
          v18 = sub_134C470((int)(uintptr_t)(&readEv));
          glotv3::Event::getKeyPair(&v36, v18, &glotv3::EventOfUserDevice::k_KeyFirmware);
          v19 = sub_134C470((int)(uintptr_t)(&devEv));
          glotv3::Event::getKeyPair(&v35, v19, &glotv3::EventOfUserDevice::k_KeyFirmware);
          v24 = !g4_std::opEq_35f83b(&v35, &v36);
          g4_std::string::Destroy(&v35);
          g4_std::string::Destroy(&v36);
        }
        g4_std::string::Destroy(&v33);
        g4_std::string::Destroy(&v34);
      }
      g4_std::string::Destroy(&v31);
      g4_std::string::Destroy(&v32);
    }
    else
    {
      v24 = true;
      if ( v23 == 0 )
      {
LABEL_36:
        g4_std::string::Destroy(&s1);
        g4_std::string::Destroy(&s2);
        goto LABEL_37;
      }
    }
    g4_std::string::Destroy(&v29);
    g4_std::string::Destroy(&v30);
    goto LABEL_36;
  }
LABEL_21:
  if ( glotv3::Fs::ExistsPath((const char **)&v26) )
    glotv3::Fs::TruncatePath((char **)&v26);
  addArg.px = devEv.px;
  addArg.pn = devEv.pn;
  if ( devEv.pn != nullptr )
    __sync_add_and_fetch(devEv.pn + 1, 1);
  glotv3::TrackingManager::AddEvent(*((uint32_t *)v25 + 3297), &addArg.px, 0);
  boost::detail::shared_count::Destroy(&addArg.pn);
  glotv3::Writer::Construct(&writer.mutex, (int)(uintptr_t)(&v26));
  writeArg.px = devEv.px;
  writeArg.pn = devEv.pn;
  if ( devEv.pn != nullptr )
    __sync_add_and_fetch(devEv.pn + 1, 1);
  v20 = glotv3::Writer::WriteNext(&writer.mutex, &writeArg.px);
  boost::detail::shared_count::Destroy(&writeArg.pn);
  if ( v20 == 0 )
  {
    glotv3::Writer::Finish((glotv3::Writer::Self *)&writer);
    glotv3::Fs::RemovePath((const char **)&v26);
    glotv3::Writer::Open(&writer.mutex, &v26);
    g4_std::string::construct_copy(v38, &glotv3::errors::DEVICEID_FILE_CANNOT_BE_WRITTEN);
    glotv3::EventOfError::s_OfType(&errEv2.px, &reinterpret_cast<G4Elf32Sym *>(stru_202A4)->st_other, (int)(uintptr_t)(v38));
    errEv2Arg.px = (int)(uintptr_t)(errEv2.px);
    errEv2Arg.pn = errEv2.pn;
    if ( errEv2.pn != nullptr )
      __sync_add_and_fetch(errEv2.pn + 1, 1);
    glotv3::SingletonMutexedProcessor::QueueForWriting(v25, &errEv2Arg.px, 0, 1);
    boost::detail::shared_count::Destroy(&errEv2Arg.pn);
    boost::detail::shared_count::Destroy(&errEv2.pn);
    g4_std::string::Destroy(v38);
  }
  glotv3::Writer::Destroy((glotv3::Writer::Self *)&writer);
LABEL_29:
  boost::detail::shared_count::Destroy(&devEv.pn);
  g4_std::string::Destroy(&v26);
  return sub_1321760(v1);
}


// ============================================================================
// Address:   0x135e6e0 (size: 1212 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor10AsyncTimerEv
// Demangled: glotv3::SingletonMutexedProcessor::AsyncTimer(void)
// ============================================================================
int glotv3::SingletonMutexedProcessor::AsyncTimer(glotv3::SingletonMutexedProcessor::Self *self)
{
  glotv3::SingletonMutexedProcessor::Self *v1;
  unsigned int v2;
  glotv3::TrackingManager::Self *v3;
  unsigned int v4;
  int v5;
  int v6;
  uint32_t *v8;
  char v9;
  int64_t v10;
  int64_t v11;
  int v12;
  struct IntSharedPtr {
    int px;
    volatile int32_t *pn;
  };
  static_assert(sizeof(IntSharedPtr) == 8, "IntSharedPtr layout");
  IntSharedPtr queueArg;
  IntSharedPtr tmpEv;
  IntSharedPtr ev;
  struct ErrorCode {
    int val;
    volatile int32_t *cat;
  } ec;
  static_assert(sizeof(ErrorCode) == 8, "ErrorCode layout");
  pthread_mutex_t *v19[3];
  int64_t v20[3];

  v1 = self;
  __sync_fetch_and_add((volatile int32_t *)self + 3307, 1u);
  if ( *((uint32_t *)v1 + 3308) != 0 )
  {
    __sync_fetch_and_add((volatile int32_t *)v1 + 3308, 0xFFFFFFFF);
    if ( *((uint32_t *)v1 + 3308) == 0 )
    {
      glotv3::Glotv3Logger::WriteLog(&glotv3::errors::ETS_DELAY_HAS_ENDED);
      *((uint8_t *)v1 + 13422) = 0;
      *((uint8_t *)v1 + 13417) = 1;
    }
  }
  v2 = 2;
  v9 = glotv3::TrackingManager::s_IsSpyInstantSendingActive ^ 1;
  if ( glotv3::TrackingManager::s_IsSpyInstantSendingActive != 1 )
    v2 = 10;
  if ( *((uint32_t *)v1 + 3307) % v2 == 0 )
  {
    v3 = *((glotv3::TrackingManager::Self **)v1 + 3297);
    if ( *((uint8_t *)v3 + 184) == 0 )
    {
      glotv3::Glotv3Logger::WriteLog(&glotv3::errors::TIMER_HAS_FIRED_FOR_RESYNC);
      glotv3::TrackingManager::ResyncWithGaia(*((glotv3::TrackingManager::Self **)v1 + 3297));
      v3 = *((glotv3::TrackingManager::Self **)v1 + 3297);
    }
    if ( *((uint8_t *)v3 + 185) == 0 )
      goto LABEL_8;
    if ( (unsigned int)glotv3::Utils::GetUTCAsSeconds() > *(uint32_t *)(*((uint32_t *)v1 + 3297) + 180) + 7200 )
    {
      v3 = *((glotv3::TrackingManager::Self **)v1 + 3297);
LABEL_8:
      glotv3::TrackingManager::RequestFederationAccessTokenFromGaia(v3);
    }
  }
  if ( v9 != 0 )
    v4 = 30;
  else
    v4 = 2;
  if ( v9 != 0 )
  {
    if ( *((uint32_t *)v1 + 3307) % (v4 / 5) == 0 )
      glotv3::Glotv3Logger::WriteLog(&glotv3::errors::TIMER_HAS_FIRED_FOR_BUFFER);
    glotv3::SingletonMutexedProcessor::PurgeBufferQueue(v1);
    if ( *((uint32_t *)v1 + 3307) != 25 )
    {
LABEL_15:
      v5 = *((uint32_t *)v1 + 3307) % v4;
      if ( v5 != 0 )
        goto LABEL_16;
      goto LABEL_25;
    }
  }
  else
  {
    glotv3::SingletonMutexedProcessor::PurgeBufferQueue(v1);
    if ( *((uint32_t *)v1 + 3307) != 1 )
      goto LABEL_15;
  }
  if ( *(uint32_t *)(*((uint32_t *)v1 + 3297) + 140) == 0 )
    goto LABEL_15;
  glotv3::DNSClient::TryToResolveDNS(*(glotv3::DNSClient::Self **)(*((uint32_t *)v1 + 3297) + 140));
  v5 = *((uint32_t *)v1 + 3307) % v4;
  if ( v5 != 0 )
    goto LABEL_16;
LABEL_25:
  __atomic_exchange_n((volatile int32_t *)v1 + 3307, v5, __ATOMIC_SEQ_CST);
  sub_18FE850((uint32_t *)v20, (int)(*((uint32_t *)v1 + 3297) + 52));
  *(double *)(*((uint32_t *)v1 + 3297) + 36) = (double)v20[0] * 0.000000001;
  sub_135E550((uint32_t *)&tmpEv.px);
  ev.px = tmpEv.px;
  ev.pn = tmpEv.pn;
  if ( tmpEv.pn != nullptr )
    __sync_add_and_fetch(tmpEv.pn + 1, 1);
  boost::detail::shared_count::Destroy(&tmpEv.pn);
  if ( ev.px != 0 )
  {
    queueArg.px = ev.px;
    queueArg.pn = ev.pn;
    if ( ev.pn != nullptr )
      __sync_add_and_fetch(ev.pn + 1, 1);
    glotv3::SingletonMutexedProcessor::QueueForWriting(v1, &queueArg.px, 1, 0);
    boost::detail::shared_count::Destroy(&queueArg.pn);
  }
  else
  {
    g4_std::string::construct_copy(&v12, &glotv3::errors::OUT_OF_MEMORY);
    g4_std::string::append((int)(uintptr_t)(&v12), "void glotv3::SingletonMutexedProcessor::AsyncTimer()", 0x34u);
    glotv3::Glotv3Logger::WriteLog(&v12);
    g4_std::string::Destroy(&v12);
  }
  boost::detail::shared_count::Destroy(&ev.pn);
LABEL_16:
  ec.val = 0;
  ec.cat = (volatile int32_t *)sub_18F81E0(1, 0);
  v8 = (uint32_t *)(*((uint32_t *)v1 + 3298) + 20);
  sub_134D120(&v11);
  v6 = v11;
  v10 = v11;
  if ( ((unsigned int)v11 | (HIDWORD(v11) + 0x80000000)) != 0 )
  {
    v6 = HIDWORD(v11) ^ 0x7FFFFFFF | ~(uint32_t)v11;
    if ( v6 != 0 )
    {
      v6 = v11 ^ 0xFFFFFFFE;
      if ( v11 != 0x7FFFFFFFFFFFFFFELL )
      {
        v6 = 1000000;
        v10 = v11 + 1000000;
      }
    }
  }
  boost::asio::detail::deadline_timer_service<boost::asio::time_traits<boost::posix_time::ptime>>::cancel(
    (int)(uintptr_t)(v8),
    v6,
    v8,
    (int)(uintptr_t)(v1) + 13196,
    (uint32_t *)(uintptr_t)(&ec));
  *(uint64_t *)((char *)v1 + 13196) = v10;
  ec.cat = (volatile int32_t *)sub_18F81E0(HIDWORD(v10), v10);
  v19[2] = (pthread_mutex_t *)v1;
  v19[0] = (pthread_mutex_t *)glotv3::SingletonMutexedProcessor::AsyncTimer;
  ec.val = 0;
  v19[1] = nullptr;
  return boost::asio::basic_deadline_timer<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>,boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::async_wait<boost::_bi::bind_t<void,boost::_mfi::mf0<void,glotv3::SingletonMutexedProcessor::Self>,boost::_bi::list1<boost::_bi::value<glotv3::SingletonMutexedProcessor::Self*>>>>(
           (int *)v1 + 3298,
           v19);
}


// ============================================================================
// Address:   0x135eba0 (size: 11239 bytes)
// Symbol:    _ZN6glotv325SingletonMutexedProcessor12AsyncNetworkEv
// Demangled: glotv3::SingletonMutexedProcessor::AsyncNetwork(void)
// ============================================================================
int glotv3::SingletonMutexedProcessor::AsyncNetwork(glotv3::SingletonMutexedProcessor::Self *self)
{
  /* DISABLED: Hex-Rays dropped the shared_ptr argument of every sub_134C470()
     (shared_ptr<Event>::operator->) call in this function, so it dereferences
     garbage. Telemetry only; skip until the call sites are restored from x86. */
  if ( self != nullptr ) return 0;
  pthread_mutex_t *v1;
  int v2;
  pthread_mutex_t *current_thread_data;
  pthread_mutex_t *v4;
  int v5;
  int v6;
  int v7;
  pthread_mutex_t *v8;
  int v9;
  pthread_mutex_t *v10;
  int v11;
  char v12;
  int v13;
  int v14;
  int owner;
  int i;
  int *v17;
  int v18;
  int v19;
  int v20;
  unsigned int *v21;
  int v22;
  int spins;
  unsigned int v24;
  int v25;
  int *v26;
  uint8_t *v27;
  unsigned int v29;
  unsigned int v30;
  char v31; // si
  glotv3::Event::Self *v32;
  unsigned int EventType;
  int v34;
  uint8_t *v35;
  unsigned int v36;
  glotv3::Event::Self *v37;
  glotv3::Event::Self *v38;
  int v39;
  int v40;
  int v41;
  int v42;
  int v43;
  unsigned int KeyPairAsUInt;
  int v45;
  uint8_t *v46;
  unsigned int v47;
  int v48;
  int v49;
  int v50;
  int *v51;
  int *v52;
  int *v53;
  glotv3::Event::Self *v54;
  int v55;
  int *v56;
  int v57;
  int v58;
  bool v59;
  glotv3::Event::Self *v60;
  int SmartCount;
  glotv3::Event::Self *v62;
  int v63;
  int v64;
  int v65;
  int v66;
  int v67;
  int v68;
  uint32_t *v69;
  uint32_t *v70;
  int v71;
  int *v72;
  int *v73;
  int *v74;
  int v75;
  int v76;
  int v77;
  int v78;
  int v79;
  int v80;
  char *v81;
  int v82;
  void *v83;
  void **v84;
  unsigned int v85;
  void *v86;
  int v87;
  int v88;
  int v89;
  int v90;
  void *v91;
  void **v92;
  unsigned int v93;
  void *v94;
  int v95;
  int v96;
  int v97;
  int v98;
  void **v99;
  void *v100;
  int *v101;
  glotv3::Event::Self *v102;
  int v103;
  int *v104;
  int v105;
  int v106;
  int v107;
  int v108;
  glotv3::Event::Self *v109;
  glotv3::Event::Self *v110;
  int *v111;
  int *v112;
  int *v113;
  int n;
  int v115;
  char *v116;
  glotv3::Event::Self *v117;
  int v118;
  glotv3::Event::Self *v119;
  int *k;
  glotv3::Event::Self *v121;
  unsigned int *v122;
  unsigned int j;
  uint32_t *v124;
  int v125;
  int v126;
  int v127;
  int v128;
  int v129;
  int *v130;
  int v131;
  int v132;
  unsigned int v133;
  unsigned int v134;
  unsigned int v135;
  int v136;
  int v137;
  int v138;
  boost::this_thread::Self *v140 = nullptr;
  int v141;
  char *v142;
  int v143;
  int v144;
  int v145;
  int v146;
  int v147;
  int v148;
  int v149;
  int v150;
  int v151;
  char *v152;
  int v153;
  int v154;
  int v155;
  int *v156;
  int v157;
  int v158;
  int v159;
  int v160;
  int v161;
  int v162;
  char v163;
  pthread_mutex_t *v164;
  pthread_mutex_t *mutex;
  int v166;
  int v167;
  unsigned int v168;
  int v169;
  int *v170;
  int v171;
  int *src;
  glotv3::SingletonMutexedProcessor::Self *v173;
  char *v174;
  int v175;
  unsigned int v176;
  int v177;
  int v178;
  char v179;
  unsigned int v180;
  char IsNotEmpty;
  int v182;
  char v183;
  int v184;
  unsigned int EventBatchSizeMaximum;
  int v186;
  int v187;
  unsigned int *p_count;
  unsigned int v189;
  char *v190;
  int v191;
  int *v192;
  unsigned int v193;
  int v194;
  int v195;
  int v196;
  char v197;
  unsigned int nusers;
  char *v199;
  void *v200;
  void *v201;
  void *v202;
  int *v203;
  int *v204;
  void *v205;
  int *v206;
  pthread_mutex_t *v207;
  unsigned int count;
  char *v209;
  void *v210;
  int v211;
  int *v212;
  int *v213;
  int *v214;
  int *m;
  int SessionId;
  int v217;
  uint32_t v218[3];
  int *v219;
  int v220[1];
  int v221[1];
  alignas(4) char v222[4];
  int v223;
  alignas(4) char v224[4];
  alignas(4) char v225[4];
  alignas(4) char v226[4];
  alignas(4) char v227[4];
  alignas(4) char v228[4];
  alignas(4) char v229[4];
  alignas(4) char v230[4];
  alignas(4) char v231[4];
  alignas(4) char v232[4];
  alignas(4) char v233[4];
  alignas(4) char v234[4];
  alignas(4) char v235[4];
  alignas(4) char v236[4];
  alignas(4) char v237[4];
  alignas(4) char v238[4];
  struct IntSharedPtr {
    int px;
    int pn;
  };
  static_assert(sizeof(IntSharedPtr) == 8, "IntSharedPtr layout");
  struct EventListSharedPtr {
    uint8_t *px;
    int pn;
  };
  static_assert(sizeof(EventListSharedPtr) == 8, "EventListSharedPtr layout");
  struct UIntSharedPtr {
    uint32_t px;
    int pn;
  };
  static_assert(sizeof(UIntSharedPtr) == 8, "UIntSharedPtr layout");
  struct MapEventSharedPtr {
    int px;
    uint32_t pn;
  };
  static_assert(sizeof(MapEventSharedPtr) == 8, "MapEventSharedPtr layout");
  IntSharedPtr ev;
  EventListSharedPtr evList;
  IntSharedPtr txEv1;
  EventListSharedPtr txList1;
  IntSharedPtr txEv2;
  EventListSharedPtr txList2;
  IntSharedPtr readArg;
  IntSharedPtr compactArg;
  IntSharedPtr flushArg;
  IntSharedPtr swapSp1;
  IntSharedPtr swapSp2;
  IntSharedPtr newEv;
  IntSharedPtr queueArg;
  IntSharedPtr compactArg2;
  UIntSharedPtr timerEv;
  IntSharedPtr nullSp1;
  IntSharedPtr nullSp2;
  IntSharedPtr nullSp3;
  struct EventMapPair {
    char key[4];
    int px;
    int pn;
  };
  static_assert(sizeof(EventMapPair) == 12, "EventMapPair layout");
  EventMapPair pair1;
  EventMapPair pair2;
  EventMapPair pair3;
  int v283[4];
  uint32_t findFirstIter[4];
  uint32_t findLastIter[4];
  uint32_t keyStr[1];
  MapEventSharedPtr mapEv;
  uint8_t numBuf[16];
  uint8_t *const numEnd = numBuf + sizeof(numBuf);
  alignas(4) char v288[20];
  uint32_t v289[5];
  alignas(4) char v290[20];
  alignas(4) char v291[20];
  alignas(4) char v292[20];
  alignas(4) char v293[20];
  alignas(4) char v294[20];
  alignas(4) char v295[20];
  alignas(4) char v296[20];
  alignas(4) char v297[20];
  alignas(4) char v298[20];
  alignas(4) char v299[20];
  alignas(4) char v300[20];
  struct EventMap {
    int keyComp;
    int headerColor;
    void *headerParent;
    int *headerLeft;
    int *headerRight;
    int nodeCount;
  } evMap;
  static_assert(sizeof(EventMap) == 24, "EventMap layout");
  struct StdStringDeque0 {
    void *map;
    uint32_t mapSize;
    int startCur;
    int startFirst;
    int startLast;
    unsigned int startNode;
    int finishCur;
    int finishFirst;
    int finishLast;
    int *finishNode;
  } params0;
  static_assert(sizeof(StdStringDeque0) == 40, "StdStringDeque0 layout");
  struct StdStringDeque1 {
    void *map;
    uint32_t mapSize;
    char *startCur;
    int startFirst;
    char *startLast;
    unsigned int startNode;
    int finishCur;
    int finishFirst;
    int finishLast;
    int *finishNode;
  } params1;
  static_assert(sizeof(StdStringDeque1) == 40, "StdStringDeque1 layout");
  struct GlotEventValueUInt {
    uint32_t fields[7];
    uint32_t *chunkHead;
    int chunkCap;
    int userBuf;
    int baseAlloc;
    int ownBaseAlloc;
  } sumVal;
  static_assert(sizeof(GlotEventValueUInt) == 48, "GlotEventValueUInt layout");
  MapEventSharedPtr tmpListSp;
  struct GlotReaderStorage {
    uint8_t ifstreamStorage[248];
    uint32_t field_f8;
    uint32_t field_fc;
    uint32_t openMode;
    char ioBuf[0x1000];
  } reader;
  static_assert(sizeof(GlotReaderStorage) == 0x1104, "GlotReaderStorage layout");

  v173 = self;
  v164 = (pthread_mutex_t *)((char *)self + 13336);
  if ( self == (glotv3::SingletonMutexedProcessor::Self *)-13336 )
    sub_134E404();
  v1 = (pthread_mutex_t *)((char *)self + 13336);
  do
    v2 = pthread_mutex_lock(v1);
  while ( v2 == 4 );
  if ( v2 != 0 )
  {
    boost::lock_error::Construct((boost::lock_error::Self *)v288, v2, "boost: mutex lock failed in pthread_mutex_lock");
    std::terminate();
  }
  if ( *((uint8_t *)v173 + 13393) == 0 )
  {
    mutex = (pthread_mutex_t *)((char *)v173 + 13344);
    if ( *((uint8_t *)v173 + 13392) == 0 )
    {
      while ( 1 )
      {
        current_thread_data = (pthread_mutex_t *)boost::detail::get_current_thread_data();
        v207 = current_thread_data;
        if ( current_thread_data != nullptr && ((g4_glibc_pthread_mutex_t *)(current_thread_data))[4].__size[16] != 0 )
        {
          v4 = reinterpret_cast<pthread_mutex_t *>((uintptr_t)(current_thread_data) + (24 * (1)));
          do
            v5 = pthread_mutex_lock(v4);
          while ( v5 == 4 );
          if ( v5 != 0 )
          {
            boost::lock_error::Construct(
              (boost::lock_error::Self *)v290,
              v5,
              "boost: mutex lock failed in pthread_mutex_lock");
            std::terminate();
          }
          ((g4_glibc_pthread_mutex_t *)(v207))[3].__owner = (int)(uintptr_t)(mutex);
          ((g4_glibc_pthread_mutex_t *)(v207))[3].__kind = (int)(uintptr_t)(v173) + 13348;
          if ( pthread_mutex_lock(mutex) != 0 )
            __assert2(
              "../../../../../lib/glitch/include/boost/thread/pthread/thread_data.hpp",
              196,
              "boost::detail::interruption_checker::interruption_checker(pthread_mutex_t*, pthread_cond_t*)",
              "!pthread_mutex_lock(m)");
          sub_1321760(v4);
          v197 = 1;
        }
        else
        {
          if ( pthread_mutex_lock(mutex) != 0 )
            __assert2(
              "../../../../../lib/glitch/include/boost/thread/pthread/thread_data.hpp",
              200,
              "boost::detail::interruption_checker::interruption_checker(pthread_mutex_t*, pthread_cond_t*)",
              "!pthread_mutex_lock(m)");
          v197 = 0;
        }
        sub_1321760(v164);
        do
          v6 = pthread_cond_wait((pthread_cond_t *)((char *)v173 + 13348), reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v173) + (24 * (556))));
        while ( v6 == 4 );
        v7 = v6;
        if ( v197 != 0 )
        {
          if ( pthread_mutex_unlock(mutex) != 0 )
            __assert2(
              "../../../../../lib/glitch/include/boost/thread/pthread/thread_data.hpp",
              207,
              "boost::detail::interruption_checker::~interruption_checker()",
              "!pthread_mutex_unlock(m)");
          v8 = reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v207) + (24 * (1)));
          do
            v9 = pthread_mutex_lock(v8);
          while ( v9 == 4 );
          if ( v9 != 0 )
          {
            boost::lock_error::Construct(
              (boost::lock_error::Self *)v291,
              v9,
              "boost: mutex lock failed in pthread_mutex_lock");
            std::terminate();
          }
          ((g4_glibc_pthread_mutex_t *)(v207))[3].__owner = 0;
          ((g4_glibc_pthread_mutex_t *)(v207))[3].__kind = 0;
          sub_1321760(v8);
          v10 = v164;
        }
        else
        {
          v10 = v164;
          if ( pthread_mutex_unlock(mutex) != 0 )
          {
            __assert2(
              "../../../../../lib/glitch/include/boost/thread/pthread/thread_data.hpp",
              214,
              "boost::detail::interruption_checker::~interruption_checker()",
              "!pthread_mutex_unlock(m)");
            v10 = v164;
          }
        }
        do
          v11 = pthread_mutex_lock(v10);
        while ( v11 == 4 );
        if ( v11 != 0 )
        {
          boost::lock_error::Construct(
            (boost::lock_error::Self *)v292,
            v11,
            "boost: mutex lock failed in pthread_mutex_lock");
          std::terminate();
        }
        boost::this_thread::interruption_point(v140);
        if ( v7 != 0 )
        {
          v138 = (int)(uintptr_t)(sub_18F81E0());
          boost::system::system_error::Construct(
            v289,
            v7,
            v138,
            const_cast<char *>("boost::condition_variable::wait failed in pthread_cond_wait"));
          v289[0] = (uint32_t)(uintptr_t)&off_2093D18;
          std::terminate();
        }
        if ( *((uint8_t *)v173 + 13392) != 0 )
          return sub_1321760(v164);
        IsNotEmpty = glotv3::Fs::ExistsPathAndIsNotEmpty((char *)v173 + 24);
        v179 = glotv3::Fs::ExistsPathAndIsNotEmpty((char *)v173 + 28);
        v162 = (int)(uintptr_t)(v173) + 32;
        v12 = glotv3::Fs::ExistsPathAndIsNotEmpty((char *)v173 + 32);
        v183 = v12;
        if ( IsNotEmpty != 0 || v179 != 0 || v12 != 0 )
          break;
LABEL_92:
        *((uint8_t *)v173 + 13393) = 0;
        if ( *((uint8_t *)v173 + 13393) != 0 || *((uint8_t *)v173 + 13392) != 0 )
          return sub_1321760(v164);
      }
      sub_1358000((uint32_t *)&ev.px);
      tmpListSp.px = 0;
      tmpListSp.pn = 0;
      if ( g4_fnstatic_3607360f1c == 0 )
      {
        g4_fnstatic_3607360f1c = 1;
        if ( &boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage != nullptr )
        {
          v13 = pthread_mutex_init(
                  &boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage,
                  nullptr);
          if ( v13 != 0 )
          {
            boost::thread_resource_error::Construct(
              (boost::thread_resource_error *)v293,
              v13,
              "boost:: mutex constructor failed in pthread_mutex_init");
            std::terminate();
          }
          boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__count = 0;
          boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__owner = 0;
          boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__kind = 0;
          boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__nusers = 192;
          boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__spins = 16;
          *(uintptr_t *)(unk_21185B8) = (uintptr_t)(16);
          unk_21185BC = 0;
        }
      }
      do
        v14 = pthread_mutex_lock(&boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage);
      while ( v14 == 4 );
      if ( v14 != 0 )
      {
        boost::lock_error::Construct((boost::lock_error::Self *)v294, v14, "boost: mutex lock failed in pthread_mutex_lock");
        std::terminate();
      }
      owner = boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__owner;
      for ( i = boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__kind;
            owner != 0;
            owner = *(v17 - 1) )
      {
        v17 = (int *)(owner + i - 4);
        i = *v17;
      }
      sub_1321760(&boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage);
      if ( g4_fnstatic_3607360f1c == 0 )
      {
        g4_fnstatic_3607360f1c = 1;
        if ( &boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage != nullptr )
        {
          v18 = pthread_mutex_init(
                  &boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage,
                  nullptr);
          if ( v18 != 0 )
          {
            boost::thread_resource_error::Construct(
              (boost::thread_resource_error *)v295,
              v18,
              "boost:: mutex constructor failed in pthread_mutex_init");
            std::terminate();
          }
          boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__count = 0;
          boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__owner = 0;
          boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__kind = 0;
          boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__nusers = 192;
          boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__spins = 16;
          *(uintptr_t *)(unk_21185B8) = (uintptr_t)(16);
          unk_21185BC = 0;
        }
      }
      do
        v19 = pthread_mutex_lock(&boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage);
      while ( v19 == 4 );
      if ( v19 != 0 )
      {
        boost::lock_error::Construct((boost::lock_error::Self *)v296, v19, "boost: mutex lock failed in pthread_mutex_lock");
        std::terminate();
      }
      nusers = boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__nusers;
      if ( boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__nusers <= 3 )
      {
        nusers = 4;
      }
      else if ( (boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__size[16]
               & 3) != 0 )
      {
        nusers = boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__nusers
               + 4
               - (boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__size[16]
                & 3);
        v20 = nusers & 3;
        if ( nusers <= 3 )
        {
          __assert2(
            "../../../../../lib/glitch/include/boost/pool/pool.hpp",
            353,
            "boost::pool<UserAllocator>::size_type boost::pool<UserAllocator>::alloc_size() const [with UserAllocator = g"
            "lotv3::event_list_new_delete, boost::pool<UserAllocator>::size_type = unsigned int]",
            "s >= min_alloc_size");
          v20 = nusers;
        }
        if ( v20 != 0 )
          __assert2(
            "../../../../../lib/glitch/include/boost/pool/pool.hpp",
            354,
            "boost::pool<UserAllocator>::size_type boost::pool<UserAllocator>::alloc_size() const [with UserAllocator = g"
            "lotv3::event_list_new_delete, boost::pool<UserAllocator>::size_type = unsigned int]",
            "s % min_align == 0");
      }
      v193 = boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__nusers
           / nusers
           + (boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__nusers
            % nusers != 0);
      if ( v193 != 0 )
      {
        count = boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__count;
        p_count = &boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__count;
        if ( boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__count != 0 )
        {
          while ( 2 )
          {
            v21 = (unsigned int *)count;
            v22 = boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__nusers
                / nusers
                + (boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__nusers
                 % nusers != 0);
            while ( --v22 != 0 )
            {
              if ( (unsigned int *)*v21 != (unsigned int *)((char *)v21 + nusers) )
              {
                count = *v21;
                p_count = v21;
                goto LABEL_58;
              }
              v21 = (unsigned int *)*v21;
            }
            if ( v21 != nullptr )
            {
              *p_count = *v21;
              goto LABEL_71;
            }
LABEL_58:
            if ( count != 0 )
              continue;
            break;
          }
        }
      }
      spins = boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__spins;
      if ( v193 >= boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__spins )
        spins = boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__nusers
              / nusers
              + (boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__nusers
               % nusers != 0);
      boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__spins = spins;
      v24 = nusers * spins + 8;
      count = opNewArray(v24, (const std::nothrow_t *)&std::nothrow);
      if ( count != 0 )
        goto LABEL_62;
      if ( v193 < boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__spins )
      {
        v133 = (unsigned int)boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__spins >> 1;
        if ( v193 >= (unsigned int)boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__spins >> 1 )
          v133 = v193;
        boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__spins = v133;
        v24 = nusers * v133 + 8;
        count = opNewArray(v24, (const std::nothrow_t *)&std::nothrow);
        if ( count != 0 )
        {
LABEL_62:
          v25 = boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__spins;
          if ( v193 < boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__spins )
          {
            sub_60EFD0(
              &boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage
            + 1,
              count + nusers * v193,
              v24 - nusers * v193 - 8,
              nusers);
            v25 = boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__spins;
          }
          if ( unk_21185BC != 0 )
          {
            if ( unk_21185BC > v25
                             * nusers
                             / boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__nusers )
            {
              v29 = 2 * v25;
              v30 = unk_21185BC
                  * boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__nusers
                  / nusers;
              if ( v29 <= v30 )
                v30 = v29;
              boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__spins = v30;
            }
          }
          else
          {
            boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__spins = 2 * v25;
          }
          if ( boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__owner != 0
            && count >= boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__owner )
          {
            v122 = (unsigned int *)(boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__owner
                                  + boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__kind
                                  - 4);
            for ( j = *(uint32_t *)(boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__owner
                                + boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__kind
                                - 8); j != 0 && count >= j; j = *(v122 - 1) )
              v122 = (unsigned int *)(j + *v122 - 4);
            v205 = (void *)*v122;
            v124 = (uint32_t *)(count + v24 - 4);
            *(v124 - 1) = j;
            *v124 = (uint32_t)(uintptr_t)(v205);
            *(v122 - 1) = count;
            *v122 = v24;
          }
          else
          {
            v26 = (int *)((uint32_t *)(count + v24 - 4));
            *(v26 - 1) = boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__owner;
            *v26 = boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__kind;
            boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__owner = count;
            boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage.__kind = v24;
          }
        }
      }
LABEL_71:
      sub_1321760(&boost::singleton_pool<boost::pool_allocator_tag,192u,glotv3::event_list_new_delete,boost::mutex::Self,16u,0u>::storage);
      if ( count == 0 )
        goto LABEL_394;
      tmpListSp.pn = count;
      v27 = nullptr;
      *(uint32_t *)(count + 4) = 1;
      *(uint32_t *)(count + 8) = 1;
      *(uint32_t *)(count + 12) = 0;
      *(uint8_t *)(count + 16) = 0;
      *(uint32_t *)count = ((uint32_t)(uintptr_t)&off_2093CE8);
      if ( tmpListSp.pn != 0 )
        v27 = (uint8_t *)G4_VCALL<int>(tmpListSp.pn, 20);
      if ( v27 != (uint8_t *)-4 )
        glotv3::EventList::Construct((glotv3::EventList::Self *)(v27 + 4));
      *v27 = 1;
      evList.px = v27 + 4;
      evList.pn = tmpListSp.pn;
      if ( tmpListSp.pn != 0 )
        __sync_add_and_fetch((volatile int32_t *)(tmpListSp.pn + 4), 1);
      boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&tmpListSp.pn);
      if ( IsNotEmpty != 0 )
      {
        txList1.px = evList.px;
        txList1.pn = evList.pn;
        if ( evList.pn != 0 )
          __sync_add_and_fetch((volatile int32_t *)(evList.pn + 4), 1);
        txEv1.px = ev.px;
        txEv1.pn = ev.pn;
        if ( ev.pn != 0 )
          __sync_add_and_fetch((volatile int32_t *)(ev.pn + 4), 1);
        glotv3::SingletonMutexedProcessor::ReadAndTransmitEvents(v173, 0, &txEv1.px, (glotv3::EventList::Self **)(&txList1.px));
        boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&txEv1.pn);
        boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&txList1.pn);
      }
      if ( v179 != 0 )
      {
        txList2.px = evList.px;
        txList2.pn = evList.pn;
        if ( evList.pn != 0 )
          __sync_add_and_fetch((volatile int32_t *)(evList.pn + 4), 1);
        txEv2.px = ev.px;
        txEv2.pn = ev.pn;
        if ( ev.pn != 0 )
          __sync_add_and_fetch((volatile int32_t *)(ev.pn + 4), 1);
        glotv3::SingletonMutexedProcessor::ReadAndTransmitEvents(v173, 1, &txEv2.px, (glotv3::EventList::Self **)(&txList2.px));
        boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&txEv2.pn);
        boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&txList2.pn);
      }
      if ( v183 == 0 )
      {
LABEL_91:
        boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&evList.pn);
        boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&ev.pn);
        goto LABEL_92;
      }
      evMap.headerLeft = &evMap.headerColor;
      evMap.headerRight = &evMap.headerColor;
      evMap.headerColor = 0;
      evMap.headerParent = nullptr;
      evMap.nodeCount = 0;
      glotv3::Reader::Construct((glotv3::Reader::Self *)&reader, v162);
      v163 = 0;
      while ( 1 )
      {
        readArg.px = ev.px;
        readArg.pn = ev.pn;
        if ( ev.pn != 0 )
          __sync_add_and_fetch((volatile int32_t *)(ev.pn + 4), 1);
        v31 = glotv3::Reader::ReadNext((uint32_t *)&reader, &readArg.px);
        boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&readArg.pn);
        if ( v31 == 0 )
        {
          for ( k = evMap.headerLeft; k != &evMap.headerColor; k = (int *)sub_1904890(k) )
          {
            if ( *((uint8_t *)v173 + 13419) != 0
              || (v121 = (glotv3::Event::Self *)sub_134C470((int)(uintptr_t)(k + 5)),
                  (SessionId = glotv3::Event::getSessionId(v121)) == glotv3::TrackingManager::GetCurrentSessionIdentifier(*((glotv3::TrackingManager::Self **)v173 + 3297))) )
            {
              queueArg.px = k[5];
              queueArg.pn = k[6];
              if ( queueArg.pn != 0 )
                __sync_add_and_fetch((volatile int32_t *)(queueArg.pn + 4), 1);
              glotv3::SingletonMutexedProcessor::QueueForWriting(v173, (int)(uintptr_t)(&queueArg), 0, 1);
              boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&queueArg.pn);
            }
            else
            {
              compactArg2.px = k[5];
              compactArg2.pn = k[6];
              if ( compactArg2.pn != 0 )
                __sync_add_and_fetch((volatile int32_t *)(compactArg2.pn + 4), 1);
              glotv3::SingletonMutexedProcessor::AddCompactedEvent((int)(uintptr_t)(v173), (int)(uintptr_t)(&compactArg2));
              boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&compactArg2.pn);
              v163 = 1;
            }
          }
          *((uint8_t *)v173 + 13419) = 1;
          std::_Rb_tree<std::string,std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>,std::_Select1st<std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>>,std::less<std::string>,std::allocator<std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>>>::_M_erase(
            (int)(uintptr_t)(&evMap),
            evMap.headerParent);
          evMap.headerParent = nullptr;
          evMap.headerLeft = &evMap.headerColor;
          evMap.headerRight = &evMap.headerColor;
          evMap.nodeCount = 0;
          if ( v163 != 0 )
          {
            glotv3::Glotv3Logger::WriteLog(&glotv3::errors::TIMER_HAS_FIRED_DUE_TO_COMPACTION);
            sub_135E550(&timerEv.px);
            mapEv.px = timerEv.px;
            mapEv.pn = timerEv.pn;
            if ( timerEv.pn != 0 )
              __sync_add_and_fetch((volatile int32_t *)(timerEv.pn + 4), 1);
            boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&timerEv.pn);
            flushArg.px = mapEv.px;
            flushArg.pn = mapEv.pn;
            if ( mapEv.pn != 0 )
              __sync_add_and_fetch((volatile int32_t *)(mapEv.pn + 4), 1);
            glotv3::SingletonMutexedProcessor::QueueForWriting(v173, (int)(uintptr_t)(&flushArg), 1, 0);
            boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&flushArg.pn);
            boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&mapEv.pn);
          }
          glotv3::Reader::Destroy((glotv3::Reader::Self *)&reader);
          std::_Rb_tree<std::string,std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>,std::_Select1st<std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>>,std::less<std::string>,std::allocator<std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>>>::_M_erase(
            (int)(uintptr_t)(&evMap),
            evMap.headerParent);
          glotv3::Fs::RemovePath(v162);
          goto LABEL_91;
        }
        v32 = (glotv3::Event::Self *)sub_134C470((int)(uintptr_t)(&ev));
        EventType = glotv3::Event::getEventType(v32);
        do
          v34 = pthread_mutex_lock((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
        while ( v34 == 4 );
        if ( v34 != 0 )
        {
          boost::lock_error::Construct(
            (boost::lock_error::Self *)v297,
            v34,
            "boost: mutex lock failed in pthread_mutex_lock");
LABEL_394:
          std::terminate();
        }
        v35 = numEnd;
        v220[0] = (int)(uintptr_t)(&dword_213B814);
        while ( 1 )
        {
          v36 = EventType % 0xA + 48;
          EventType /= 0xAu;
          *(v35 - 1) = v36;
          if ( EventType == 0 )
            break;
          --v35;
        }
        sub_193A9B0((int)(uintptr_t)(v220), 0, dword_213B808[0], v35 - 1, numEnd - (v35 - 1));
        sub_1321760(&glotv3::Utils::s_ToStringMutex);
        g4_std::string::construct_copy(v222, v220);
        g4_std::string::append_str(v222, &glotv3::system::HASHTAG);
        g4_std::string::Destroy(v220);
        v170 = (int *)opNew(0x20u);
        src = v170 + 3;
        v171 = opNew(0x200u);
        v170[3] = v171;
        v169 = v171 + 512;
        v37 = (glotv3::Event::Self *)sub_134C470((int)(uintptr_t)(&ev));
        glotv3::SingletonMutexedProcessor::GetEventParameters((int)(uintptr_t)(&params0), self, glotv3::Event::getEventType(v37), 0);
        v38 = (glotv3::Event::Self *)sub_134C470((int)(uintptr_t)(&ev));
        glotv3::SingletonMutexedProcessor::GetEventParameters((int)(uintptr_t)(&params1), self, glotv3::Event::getEventType(v38), 1);
        v176 = params0.startNode;
        v180 = (unsigned int)(uintptr_t)(v170 + 3);
        v39 = params0.startCur;
        v184 = params0.startLast;
        v166 = v171 + 512;
        v167 = v171;
        v182 = v171;
        v168 = 8;
        while ( params0.finishCur != v39 )
        {
          while ( 1 )
          {
            findFirstIter[0] = (uint32_t)(uintptr_t)(params1.startCur);
            findFirstIter[1] = params1.startFirst;
            findFirstIter[2] = (uint32_t)(uintptr_t)(params1.startLast);
            findFirstIter[3] = params1.startNode;
            findLastIter[2] = params1.finishLast;
            v40 = params1.finishCur;
            findLastIter[1] = params1.finishFirst;
            findLastIter[3] = (uint32_t)(uintptr_t)(params1.finishNode);
            findLastIter[0] = params1.finishCur;
            std::__find<std::_Deque_iterator<std::string,std::string const&,std::string const*>,std::string>(v283);
            if ( v283[0] == v40 )
            {
              if ( v182 == v166 - 4 )
              {
                if ( v168 - ((int)(v180 - (uint32_t)(uintptr_t)(v170)) >> 2) <= 1 )
                {
                  v127 = (int)(v180 - (uint32_t)(uintptr_t)(src)) >> 2;
                  v128 = v127 + 1;
                  v129 = v127 + 2;
                  v217 = v128;
                  if ( 2 * v129 >= v168 )
                  {
                    v134 = v168;
                    if ( v168 != 0 )
                    {
                      v135 = 2 * v168 + 2;
                      v168 = v135;
                      if ( v135 > 0x3FFFFFFF )
                        sub_18FFEE0(v134, v135);
                    }
                    else
                    {
                      v168 = 3;
                    }
                    v206 = (int *)opNew(4 * v168);
                    v130 = &v206[(v168 - v129) >> 1];
                    v136 = (int)(v180 + 4 - (uint32_t)(uintptr_t)(src)) >> 2;
                    if ( v136 != 0 )
                      memmove(v130, src, 4 * v136);
                    opDelete(v170);
                    v170 = v206;
                  }
                  else
                  {
                    v130 = &v170[(v168 - v129) >> 1];
                    v131 = v180 + 4 - (uint32_t)(uintptr_t)(src);
                    if ( v130 >= src )
                    {
                      v137 = v131 >> 2;
                      if ( v137 != 0 )
                        memmove(&v130[v128 - v137], src, 4 * v137);
                    }
                    else
                    {
                      v132 = v131 >> 2;
                      if ( v132 != 0 )
                        memmove(v130, src, 4 * v132);
                    }
                  }
                  src = v130;
                  v169 = *v130 + 512;
                  v180 = (unsigned int)(uintptr_t)(&v130[v217 - 1]);
                }
                v125 = opNew(0x200u);
                *(uint32_t *)(v180 + 4) = v125;
                if ( v182 != 0 )
                {
                  g4_std::string::construct_copy(v182, v39);
                  v126 = *(uint32_t *)(v180 + 4);
                  v182 = v126;
                }
                else
                {
                  v182 = v125;
                  v126 = v125;
                }
                v180 += 4;
                v166 = v126 + 512;
                v167 = v182;
              }
              else
              {
                if ( v182 != 0 )
                  g4_std::string::construct_copy(v182, v39);
                v182 += 4;
              }
            }
            v39 += 4;
            if ( v184 != v39 )
              break;
            v39 = *(uint32_t *)(v176 + 4);
            v176 += 4;
            v184 = v39 + 512;
            if ( params0.finishCur == v39 )
              goto LABEL_121;
          }
        }
LABEL_121:
        v41 = v171;
        v194 = (int)(uintptr_t)(src);
        v199 = (char *)v169;
LABEL_122:
        v209 = (char *)v41;
        while ( v209 != (char *)v182 )
        {
          g4_std::string::construct_copy(keyStr, v209);
          glotv3::Event::getKeyPair((uint32_t *)&v223, sub_134C470((int)(uintptr_t)(&ev)), (char **)keyStr);
          v42 = *(uint32_t *)(v223 - 12);
          g4_std::string::Destroy(&v223);
          if ( v42 != 0 )
          {
            glotv3::Event::getKeyPair((uint32_t *)v228, sub_134C470((int)(uintptr_t)(&ev)), (char **)keyStr);
            do
              v49 = pthread_mutex_lock((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
            while ( v49 == 4 );
            if ( v49 != 0 )
            {
              boost::lock_error::Construct(
                (boost::lock_error::Self *)v299,
                v49,
                "boost: mutex lock failed in pthread_mutex_lock");
              std::terminate();
            }
            g4_std::string::construct_copy(v229, v228);
            sub_1321760(&glotv3::Utils::s_ToStringMutex);
            g4_std::string::construct_copy(v227, keyStr);
            g4_std::string::append_str(v227, &glotv3::system::HASHTAG);
            g4_std::string::construct_copy(v230, v227);
            g4_std::string::append_str(v230, v229);
            g4_std::string::construct_copy(v231, v230);
            g4_std::string::append_str(v231, &glotv3::system::HASHTAG);
            g4_std::string::append_str(v222, v231);
            g4_std::string::Destroy(v231);
            g4_std::string::Destroy(v230);
            g4_std::string::Destroy(v227);
            g4_std::string::Destroy(v229);
            g4_std::string::Destroy(v228);
          }
          else
          {
            v43 = sub_134C470((int)(uintptr_t)(&ev));
            KeyPairAsUInt = glotv3::Event::getKeyPairAsUInt(v43, keyStr);
            do
              v45 = pthread_mutex_lock((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
            while ( v45 == 4 );
            if ( v45 != 0 )
            {
              boost::lock_error::Construct(
                (boost::lock_error::Self *)v298,
                v45,
                "boost: mutex lock failed in pthread_mutex_lock");
              std::terminate();
            }
            v46 = numEnd;
            v221[0] = (int)(uintptr_t)(&dword_213B814);
            while ( 1 )
            {
              v47 = KeyPairAsUInt % 0xA + 48;
              KeyPairAsUInt /= 0xAu;
              *(v46 - 1) = v47;
              if ( KeyPairAsUInt == 0 )
                break;
              --v46;
            }
            sub_193A9B0((int)(uintptr_t)(v221), 0, dword_213B808[0], v46 - 1, numEnd - (v46 - 1));
            sub_1321760(&glotv3::Utils::s_ToStringMutex);
            g4_std::string::construct_copy(v224, keyStr);
            g4_std::string::append_str(v224, &glotv3::system::HASHTAG);
            g4_std::string::construct_copy(v225, v224);
            g4_std::string::append_str(v225, v221);
            g4_std::string::construct_copy(v226, v225);
            g4_std::string::append_str(v226, &glotv3::system::HASHTAG);
            g4_std::string::append_str(v222, v226);
            g4_std::string::Destroy(v226);
            g4_std::string::Destroy(v225);
            g4_std::string::Destroy(v224);
            g4_std::string::Destroy(v221);
          }
          g4_std::string::Destroy(keyStr);
          v209 += 4;
          if ( v199 == v209 )
          {
            v48 = v194;
            v194 += 4;
            v41 = *(uint32_t *)(v48 + 4);
            v199 = (char *)(v41 + 512);
            goto LABEL_122;
          }
        }
        glotv3::Event::getGameVersion((glotv3::Event::Self *)v232, sub_134C470((int)(uintptr_t)(&ev)));
        glotv3::Event::getKeyPair((uint32_t *)v234, sub_134C470((int)(uintptr_t)(&ev)), (char **)v232);
        do
          v50 = pthread_mutex_lock((pthread_mutex_t *)&glotv3::Utils::s_ToStringMutex);
        while ( v50 == 4 );
        if ( v50 != 0 )
        {
          boost::lock_error::Construct(
            (boost::lock_error::Self *)v300,
            v50,
            "boost: mutex lock failed in pthread_mutex_lock");
          std::terminate();
        }
        g4_std::string::construct_copy(v235, v234);
        sub_1321760(&glotv3::Utils::s_ToStringMutex);
        g4_std::string::construct_copy(v233, v232);
        g4_std::string::append_str(v233, &glotv3::system::HASHTAG);
        g4_std::string::construct_copy(v236, v233);
        g4_std::string::append_str(v236, v235);
        g4_std::string::construct_copy(v237, v236);
        g4_std::string::append_str(v237, &glotv3::system::HASHTAG);
        g4_std::string::append_str(v222, v237);
        g4_std::string::Destroy(v237);
        g4_std::string::Destroy(v236);
        g4_std::string::Destroy(v233);
        g4_std::string::Destroy(v235);
        g4_std::string::Destroy(v234);
        glotv3::Utils::GetSHA1((uint32_t *)v238, (int8_t **)v222);
        g4_std::string::assign_str(v222, v238);
        g4_std::string::Destroy(v238);
        v51 = (int *)evMap.headerParent;
        v210 = (void *)params1.finishCur;
        v200 = params1.startCur;
        if ( evMap.headerParent != nullptr )
        {
          v52 = &evMap.headerColor;
          do
          {
            while ( (int)g4_std::string::compare_str(v51 + 4, v222) >= 0 )
            {
              v52 = v51;
              v51 = (int *)v51[2];
              if ( v51 == nullptr )
                goto LABEL_146;
            }
            v51 = (int *)v51[3];
          }
          while ( v51 != nullptr );
LABEL_146:
          if ( v52 != &evMap.headerColor && (int)g4_std::string::compare_str(v222, v52 + 4) >= 0 )
          {
            v53 = &evMap.headerColor;
            v54 = (glotv3::Event::Self *)sub_134C470((int)(uintptr_t)(&ev));
            v55 = glotv3::Event::getEventType(v54);
            EventBatchSizeMaximum = glotv3::SingletonMutexedProcessor::GetEventBatchSizeMaximum(v173, v55);
            v56 = (int *)evMap.headerParent;
            if ( v210 != v200 )
            {
              if ( evMap.headerParent != nullptr )
              {
                do
                {
                  while ( (int)g4_std::string::compare_str(v56 + 4, v222) >= 0 )
                  {
                    v53 = v56;
                    v56 = (int *)v56[2];
                    if ( v56 == nullptr )
                      goto LABEL_154;
                  }
                  v56 = (int *)v56[3];
                }
                while ( v56 != nullptr );
LABEL_154:
                if ( v53 != &evMap.headerColor && (int)g4_std::string::compare_str(v222, v53 + 4) >= 0 )
                  goto LABEL_168;
              }
              nullSp1.px = 0;
              nullSp1.pn = 0;
              g4_std::string::construct_copy(pair1.key, v222);
              pair1.px = nullSp1.px;
              pair1.pn = nullSp1.pn;
              if ( nullSp1.pn != 0 )
                __sync_add_and_fetch((volatile int32_t *)(nullSp1.pn + 4), 1);
              if ( v53 == &evMap.headerColor )
              {
                if ( evMap.nodeCount != 0 && (int)g4_std::string::compare_str(evMap.headerRight + 4, pair1.key) < 0 )
                  goto LABEL_292;
              }
              else if ( (int)g4_std::string::compare_str(pair1.key, v53 + 4) >= 0 )
              {
                if ( (int)g4_std::string::compare_str(v53 + 4, pair1.key) >= 0 )
                  goto LABEL_167;
                if ( evMap.headerRight == v53 )
                  goto LABEL_292;
                v158 = sub_19048E0(v53);
                if ( (int)g4_std::string::compare_str(pair1.key, v158 + 16) < 0 )
                  goto LABEL_292;
              }
              else
              {
                if ( evMap.headerLeft == v53 )
                  goto LABEL_292;
                v154 = sub_1904940(v53);
                if ( (int)g4_std::string::compare_str(v154 + 16, pair1.key) < 0 )
                {
                  if ( *(uint32_t *)(v154 + 12) != 0 )
                  {
                    v57 = opNew(0x1Cu);
                    if ( v57 != -16 )
                    {
                      v155 = v57;
                      g4_std::string::construct_copy(v57 + 16, pair1.key);
                      v57 = v155;
                      *(uint32_t *)(v155 + 20) = pair1.px;
                      v58 = pair1.pn;
                      v59 = pair1.pn == 0;
                      *(uint32_t *)(v155 + 24) = pair1.pn;
                      if ( !v59 )
                        __sync_add_and_fetch((volatile int32_t *)(v58 + 4), 1);
                    }
                    v156 = (int *)v57;
                    sub_1904970(1, v57, v53, &evMap.headerColor);
                    ++evMap.nodeCount;
                    v53 = v156;
LABEL_167:
                    boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&pair1.pn);
                    g4_std::string::Destroy(pair1.key);
                    boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&nullSp1.pn);
LABEL_168:
                    mapEv.px = v53[5];
                    mapEv.pn = v53[6];
                    if ( mapEv.pn != 0 )
                      __sync_add_and_fetch((volatile int32_t *)(mapEv.pn + 4), 1);
                    v60 = (glotv3::Event::Self *)sub_134C470((int)(uintptr_t)(&mapEv));
                    SmartCount = glotv3::Event::getSmartCount(v60);
                    v62 = (glotv3::Event::Self *)sub_134C470((int)(uintptr_t)(&mapEv));
                    glotv3::Event::setSmartCount(v62, SmartCount + 1);
                    v63 = (int)(uintptr_t)(params1.startCur);
                    v201 = params1.startLast;
                    v189 = params1.startNode;
                    while ( params1.finishCur != v63 )
                    {
                      while ( 1 )
                      {
                        v64 = sub_134C470((int)(uintptr_t)(&mapEv));
                        v65 = glotv3::Event::getKeyPairAsUInt(v64, v63);
                        v66 = sub_134C470((int)(uintptr_t)(&ev));
                        v211 = v65 + glotv3::Event::getKeyPairAsUInt(v66, v63);
                        sumVal.fields[2] = 3;
                        sumVal.fields[6] = 0;
                        sumVal.chunkHead = nullptr;
                        sumVal.userBuf = 0;
                        sumVal.baseAlloc = 0;
                        sumVal.ownBaseAlloc = 0;
                        sumVal.chunkCap = 2048;
                        v67 = opNew(1u);
                        v68 = sumVal.chunkCap;
                        sumVal.baseAlloc = v67;
                        sumVal.ownBaseAlloc = v67;
                        v69 = (uint32_t *)(malloc(sumVal.chunkCap + 12));
                        v70 = sumVal.chunkHead;
                        *v69 = v68;
                        v69[2] = (uint32_t)(uintptr_t)(v70);
                        v69[1] = 0;
                        sumVal.chunkHead = v69;
                        sumVal.fields[0] = v211;
                        v71 = sub_134C470((int)(uintptr_t)(&mapEv));
                        v153 = v63;
                        v63 += 4;
                        glotv3::Event::addKeyPair(v71, v153, (glotv3::EventValue::Self *)&sumVal);
                        glotv3::EventValue::Destroy((glotv3::EventValue::Self *)&sumVal);
                        if ( v201 != (void *)v63 )
                          break;
                        v63 = *(uint32_t *)(v189 + 4);
                        v189 += 4;
                        v201 = (void *)(v63 + 512);
                        if ( params1.finishCur == v63 )
                          goto LABEL_174;
                      }
                    }
LABEL_174:
                    boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&mapEv.pn);
                    if ( glotv3::TrackingManager::s_IsSpyInstantSendingActive == 0 )
                      goto LABEL_263;
                    goto LABEL_175;
                  }
LABEL_292:
                  std::_Rb_tree<std::string,std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>,std::_Select1st<std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>>,std::less<std::string>,std::allocator<std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>>>::_M_insert_(&v219);
                  v53 = v219;
                  goto LABEL_167;
                }
              }
              std::_Rb_tree<std::string,std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>,std::_Select1st<std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>>,std::less<std::string>,std::allocator<std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>>>::_M_insert_unique(v218);
              v53 = (int *)v218[0];
              goto LABEL_167;
            }
            if ( evMap.headerParent != nullptr )
            {
              do
              {
                while ( (int)g4_std::string::compare_str(v56 + 4, v222) >= 0 )
                {
                  v53 = v56;
                  v56 = (int *)v56[2];
                  if ( v56 == nullptr )
                    goto LABEL_298;
                }
                v56 = (int *)v56[3];
              }
              while ( v56 != nullptr );
LABEL_298:
              if ( v53 != &evMap.headerColor && (int)g4_std::string::compare_str(v222, v53 + 4) >= 0 )
                goto LABEL_308;
            }
            nullSp2.px = 0;
            nullSp2.pn = 0;
            g4_std::string::construct_copy(pair2.key, v222);
            pair2.px = nullSp2.px;
            pair2.pn = nullSp2.pn;
            if ( nullSp2.pn != 0 )
              __sync_add_and_fetch((volatile int32_t *)(nullSp2.pn + 4), 1);
            if ( v53 == &evMap.headerColor )
            {
              if ( evMap.nodeCount == 0 || (int)g4_std::string::compare_str(evMap.headerRight + 4, pair2.key) >= 0 )
                goto LABEL_370;
            }
            else
            {
              if ( (int)g4_std::string::compare_str(pair2.key, v53 + 4) < 0 )
              {
                if ( v53 == evMap.headerLeft )
                  goto LABEL_306;
                v159 = sub_1904940(v53);
                if ( (int)g4_std::string::compare_str(v159 + 16, pair2.key) < 0 )
                  goto LABEL_306;
LABEL_370:
                std::_Rb_tree<std::string,std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>,std::_Select1st<std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>>,std::less<std::string>,std::allocator<std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>>>::_M_insert_unique(v218);
                v53 = (int *)v218[0];
LABEL_307:
                boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&pair2.pn);
                g4_std::string::Destroy(pair2.key);
                boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&nullSp2.pn);
LABEL_308:
                mapEv.px = v53[5];
                mapEv.pn = v53[6];
                if ( mapEv.pn != 0 )
                  __sync_add_and_fetch((volatile int32_t *)(mapEv.pn + 4), 1);
                v117 = (glotv3::Event::Self *)sub_134C470((int)(uintptr_t)(&mapEv));
                v118 = glotv3::Event::getCount(v117);
                v119 = (glotv3::Event::Self *)sub_134C470((int)(uintptr_t)(&mapEv));
                glotv3::Event::setCount(v119, v118 + 1);
                goto LABEL_174;
              }
              if ( (int)g4_std::string::compare_str(v53 + 4, pair2.key) >= 0 )
                goto LABEL_307;
              if ( v53 != evMap.headerRight )
              {
                v160 = sub_19048E0(v53);
                if ( (int)g4_std::string::compare_str(pair2.key, v160 + 16) >= 0 )
                  goto LABEL_370;
              }
            }
LABEL_306:
            std::_Rb_tree<std::string,std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>,std::_Select1st<std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>>,std::less<std::string>,std::allocator<std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>>>::_M_insert_(&v219);
            v53 = v219;
            goto LABEL_307;
          }
        }
        v101 = &evMap.headerColor;
        v102 = (glotv3::Event::Self *)sub_134C470((int)(uintptr_t)(&ev));
        v103 = glotv3::Event::getEventType(v102);
        EventBatchSizeMaximum = glotv3::SingletonMutexedProcessor::GetEventBatchSizeMaximum(v173, v103);
        v104 = (int *)evMap.headerParent;
        if ( evMap.headerParent == nullptr )
          break;
        do
        {
          while ( (int)g4_std::string::compare_str(v104 + 4, v222) >= 0 )
          {
            v101 = v104;
            v104 = (int *)v104[2];
            if ( v104 == nullptr )
              goto LABEL_250;
          }
          v104 = (int *)v104[3];
        }
        while ( v104 != nullptr );
LABEL_250:
        if ( v101 == &evMap.headerColor || (int)g4_std::string::compare_str(v222, v101 + 4) < 0 )
          break;
LABEL_260:
        v105 = ev.px;
        v106 = 0;
        swapSp1.px = ev.px;
        swapSp1.pn = ev.pn;
        if ( ev.pn != 0 )
        {
          __sync_add_and_fetch((volatile int32_t *)(ev.pn + 4), 1);
          v105 = swapSp1.px;
          v106 = swapSp1.pn;
        }
        v107 = v101[5];
        v101[5] = v105;
        swapSp1.px = v107;
        v108 = v101[6];
        v101[6] = v106;
        swapSp1.pn = v108;
        boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&swapSp1.pn);
        if ( glotv3::TrackingManager::s_IsSpyInstantSendingActive == 0 )
        {
LABEL_263:
          v109 = (glotv3::Event::Self *)sub_134C470((int)(uintptr_t)(&ev));
          if ( glotv3::Event::getCount(v109) < EventBatchSizeMaximum )
          {
            v110 = (glotv3::Event::Self *)sub_134C470((int)(uintptr_t)(&ev));
            if ( glotv3::Event::getSmartCount(v110) < EventBatchSizeMaximum )
              goto LABEL_190;
          }
        }
LABEL_175:
        compactArg.px = ev.px;
        compactArg.pn = ev.pn;
        if ( ev.pn != 0 )
          __sync_add_and_fetch((volatile int32_t *)(ev.pn + 4), 1);
        glotv3::SingletonMutexedProcessor::AddCompactedEvent((int)(uintptr_t)(v173), (int)(uintptr_t)(&compactArg));
        boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&compactArg.pn);
        v212 = &evMap.headerColor;
        v72 = &evMap.headerColor;
        v202 = evMap.headerParent;
        if ( evMap.headerParent != nullptr )
        {
          v73 = (int *)evMap.headerParent;
          while ( 1 )
          {
            while ( (int)g4_std::string::compare_str(v73 + 4, v222) < 0 )
            {
              v73 = (int *)v73[3];
              if ( v73 == nullptr )
                goto LABEL_183;
            }
            if ( (int)g4_std::string::compare_str(v222, v73 + 4) >= 0 )
              break;
            v212 = v73;
            v73 = (int *)v73[2];
            if ( v73 == nullptr )
            {
LABEL_183:
              v72 = v212;
              goto LABEL_184;
            }
          }
          v111 = (int *)v73[2];
          if ( v73[3] != 0 )
          {
            v192 = (int *)v73[2];
            v112 = (int *)v73[3];
            do
            {
              while ( (int)g4_std::string::compare_str(v222, v112 + 4) < 0 )
              {
                v212 = v112;
                v112 = (int *)v112[2];
                if ( v112 == nullptr )
                  goto LABEL_271;
              }
              v112 = (int *)v112[3];
            }
            while ( v112 != nullptr );
LABEL_271:
            v111 = v192;
          }
          v72 = v73;
          if ( v111 != nullptr )
          {
            v113 = v111;
            do
            {
              if ( (int)g4_std::string::compare_str(v113 + 4, v222) >= 0 )
              {
                v72 = v113;
                v113 = (int *)v113[2];
              }
              else
              {
                v113 = (int *)v113[3];
              }
            }
            while ( v113 != nullptr );
          }
        }
LABEL_184:
        if ( evMap.headerLeft == v72 && v212 == &evMap.headerColor )
        {
          std::_Rb_tree<std::string,std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>,std::_Select1st<std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>>,std::less<std::string>,std::allocator<std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>>>::_M_erase(
            (int)(uintptr_t)(&evMap),
            v202);
          evMap.headerParent = nullptr;
          evMap.headerLeft = &evMap.headerColor;
          evMap.headerRight = &evMap.headerColor;
          evMap.nodeCount = 0;
          v163 = 1;
        }
        else
        {
          if ( v72 != v212 )
          {
            while ( 1 )
            {
              v74 = (int *)sub_19048E0(v72);
              v75 = sub_1904AE0(v72, &evMap.headerColor);
              boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)(v75 + 24));
              g4_std::string::Destroy(v75 + 16);
              opDelete((void *)v75);
              --evMap.nodeCount;
              if ( v212 == v74 )
                break;
              v72 = v74;
            }
          }
          v163 = 1;
        }
LABEL_190:
        sub_1358000((uint32_t *)&newEv.px);
        v76 = newEv.px;
        v77 = 0;
        swapSp2.px = newEv.px;
        swapSp2.pn = newEv.pn;
        if ( newEv.pn != 0 )
        {
          __sync_add_and_fetch((volatile int32_t *)(newEv.pn + 4), 1);
          v76 = swapSp2.px;
          v77 = swapSp2.pn;
        }
        v78 = ev.px;
        ev.px = v76;
        swapSp2.px = v78;
        swapSp2.pn = ev.pn;
        ev.pn = v77;
        boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&swapSp2.pn);
        boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&newEv.pn);
        g4_std::string::Destroy(v232);
        v203 = params1.finishNode;
        v186 = params1.finishCur;
        v177 = params1.finishFirst;
        v195 = params1.startNode;
        v190 = params1.startCur;
        v174 = params1.startLast;
        v213 = (int *)(params1.startNode + 4);
        if ( (unsigned int)(uintptr_t)(params1.finishNode) > params1.startNode + 4 )
        {
          do
          {
            v79 = *v213;
            v80 = *v213 + 512;
            do
            {
              v141 = v79;
              v79 += 4;
              g4_std::string::Destroy(v141);
            }
            while ( v79 != v80 );
            ++v213;
          }
          while ( v203 > v213 );
        }
        if ( v203 == (int *)v195 )
        {
          if ( (char *)v186 != v190 )
          {
            v116 = v190;
            do
            {
              v152 = v116;
              v116 += 4;
              g4_std::string::Destroy(v152);
            }
            while ( (char *)v186 != v116 );
          }
        }
        else
        {
          if ( v190 != v174 )
          {
            v81 = v190;
            do
            {
              v142 = v81;
              v81 += 4;
              g4_std::string::Destroy(v142);
            }
            while ( v174 != v81 );
          }
          if ( v186 != v177 )
          {
            v82 = v177;
            do
            {
              v143 = v82;
              v82 += 4;
              g4_std::string::Destroy(v143);
            }
            while ( v186 != v82 );
          }
        }
        v83 = params1.map;
        if ( params1.map != nullptr )
        {
          v84 = (void **)params1.startNode;
          v85 = (unsigned int)(uintptr_t)(params1.finishNode + 1);
          if ( (unsigned int)(uintptr_t)(params1.finishNode + 1) > params1.startNode )
          {
            do
            {
              v86 = *v84++;
              opDelete(v86);
            }
            while ( v85 > (unsigned int)(uintptr_t)(v84) );
            v83 = params1.map;
          }
          opDelete(v83);
        }
        v204 = params0.finishNode;
        v187 = params0.finishCur;
        v178 = params0.finishFirst;
        v196 = params0.startNode;
        v191 = params0.startCur;
        v175 = params0.startLast;
        v214 = (int *)(params0.startNode + 4);
        if ( (unsigned int)(uintptr_t)(params0.finishNode) > params0.startNode + 4 )
        {
          do
          {
            v87 = *v214;
            v88 = *v214 + 512;
            do
            {
              v144 = v87;
              v87 += 4;
              g4_std::string::Destroy(v144);
            }
            while ( v87 != v88 );
            ++v214;
          }
          while ( v204 > v214 );
        }
        if ( v204 == (int *)v196 )
        {
          if ( v187 != v191 )
          {
            v115 = v191;
            do
            {
              v151 = v115;
              v115 += 4;
              g4_std::string::Destroy(v151);
            }
            while ( v187 != v115 );
          }
        }
        else
        {
          if ( v191 != v175 )
          {
            v89 = v191;
            do
            {
              v145 = v89;
              v89 += 4;
              g4_std::string::Destroy(v145);
            }
            while ( v175 != v89 );
          }
          if ( v187 != v178 )
          {
            v90 = v178;
            do
            {
              v146 = v90;
              v90 += 4;
              g4_std::string::Destroy(v146);
            }
            while ( v187 != v90 );
          }
        }
        v91 = params0.map;
        if ( params0.map != nullptr )
        {
          v92 = (void **)params0.startNode;
          v93 = (unsigned int)(uintptr_t)(params0.finishNode + 1);
          if ( (unsigned int)(uintptr_t)(params0.finishNode + 1) > params0.startNode )
          {
            do
            {
              v94 = *v92++;
              opDelete(v94);
            }
            while ( v93 > (unsigned int)(uintptr_t)(v92) );
            v91 = params0.map;
          }
          opDelete(v91);
        }
        for ( m = src + 1; v180 > (unsigned int)(uintptr_t)(m); ++m )
        {
          v95 = *m;
          v96 = *m + 512;
          do
          {
            v147 = v95;
            v95 += 4;
            g4_std::string::Destroy(v147);
          }
          while ( v95 != v96 );
        }
        if ( (int *)v180 == src )
        {
          for ( n = v171; v182 != n; n += 4 )
          {
            v150 = n;
            g4_std::string::Destroy(v150);
          }
        }
        else
        {
          if ( v169 != v171 )
          {
            v97 = v171;
            do
            {
              v148 = v97;
              v97 += 4;
              g4_std::string::Destroy(v148);
            }
            while ( v169 != v97 );
          }
          if ( v167 != v182 )
          {
            v98 = v167;
            do
            {
              v149 = v98;
              v98 += 4;
              g4_std::string::Destroy(v149);
            }
            while ( v182 != v98 );
          }
        }
        if ( v170 != nullptr )
        {
          if ( v180 + 4 > (unsigned int)(uintptr_t)(src) )
          {
            v99 = (void **)src;
            do
            {
              v100 = *v99++;
              opDelete(v100);
            }
            while ( v180 + 4 > (unsigned int)(uintptr_t)(v99) );
          }
          opDelete(v170);
        }
        g4_std::string::Destroy(v222);
      }
      nullSp3.px = 0;
      nullSp3.pn = 0;
      g4_std::string::construct_copy(pair3.key, v222);
      pair3.px = nullSp3.px;
      pair3.pn = nullSp3.pn;
      if ( nullSp3.pn != 0 )
        __sync_add_and_fetch((volatile int32_t *)(nullSp3.pn + 4), 1);
      if ( v101 == &evMap.headerColor )
      {
        if ( evMap.nodeCount != 0 && (int)g4_std::string::compare_str(evMap.headerRight + 4, pair3.key) < 0 )
          goto LABEL_258;
      }
      else if ( (int)g4_std::string::compare_str(pair3.key, v101 + 4) >= 0 )
      {
        if ( (int)g4_std::string::compare_str(v101 + 4, pair3.key) >= 0 )
          goto LABEL_259;
        if ( v101 == evMap.headerRight || (v161 = sub_19048E0(v101), (int)g4_std::string::compare_str(pair3.key, v161 + 16) < 0) )
        {
LABEL_258:
          std::_Rb_tree<std::string,std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>,std::_Select1st<std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>>,std::less<std::string>,std::allocator<std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>>>::_M_insert_(&v219);
          v101 = v219;
LABEL_259:
          boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&pair3.pn);
          g4_std::string::Destroy(pair3.key);
          boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&nullSp3.pn);
          goto LABEL_260;
        }
      }
      else
      {
        if ( v101 == evMap.headerLeft )
          goto LABEL_258;
        v157 = sub_1904940(v101);
        if ( (int)g4_std::string::compare_str(v157 + 16, pair3.key) < 0 )
          goto LABEL_258;
      }
      std::_Rb_tree<std::string,std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>,std::_Select1st<std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>>,std::less<std::string>,std::allocator<std::pair<std::string const,boost::shared_ptr<glotv3::Event::Self>>>>::_M_insert_unique(v218);
      v101 = (int *)v218[0];
      goto LABEL_259;
    }
  }
  return sub_1321760(v164);
}

