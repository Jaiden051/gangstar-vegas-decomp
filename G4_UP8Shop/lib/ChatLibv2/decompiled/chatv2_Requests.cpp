#include "Core/Utils/DecompTypes.h"
#include "chatv2_Requests.h"



// recovered bodies (sources/Recovered)
extern "C" void g4r_123dcb0(void);
extern "C" void g4r_123f310(void);
extern "C" void g4r_1245b60(void);
extern "C" void g4r_126fc80(void);
extern "C" void g4r_1270410(void);
extern "C" void g4r_1271200(void);
extern "C" void g4r_1271300(void);
extern "C" void g4r_1272270(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_1245f20(void);
extern "C" void g4r_1246160(void);
extern "C" void g4r_1247aa0(void);
extern "C" void g4r_12482e0(void);
extern "C" void g4r_1249460(void);
extern "C" void g4r_124c6c0(void);
extern "C" void g4r_126ae80(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_1245f20(void);
extern "C" void g4r_1246160(void);
extern "C" void g4r_1247aa0(void);
extern "C" void g4r_12482e0(void);
extern "C" void g4r_1249460(void);
extern "C" void g4r_124c6c0(void);
extern "C" void g4r_126ae80(void);


// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_123b280(void);
void g4r_123b360(void);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::IRequest::CheckFailure  (binary VA: 0x123a500)
// Original: chatv2::Requests::IRequest::CheckFailure
// ----------------------------------------------------------------------------
bool chatv2::Requests::IRequest::CheckFailure(chatv2::Requests::IRequest::Self *self)
{
  return *((uint32_t *)self + 3) > 5u;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::IRequest::Destroy  (binary VA: 0x123a520)
// Original: chatv2::Requests::IRequest::~IRequest
// ----------------------------------------------------------------------------
void chatv2::Requests::IRequest::Destroy(chatv2::Requests::IRequest::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2092248);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::IRequest::Destroy_ea123a540  (binary VA: 0x123a540)
// Original: chatv2::Requests::IRequest::~IRequest
// ----------------------------------------------------------------------------
void chatv2::Requests::IRequest::Destroy_ea123a540(chatv2::Requests::IRequest::Self *self)
{
  chatv2::Requests::IRequest::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::IRequest::CanExecute  (binary VA: 0x123a580)
// Original: chatv2::Requests::IRequest::CanExecute
// ----------------------------------------------------------------------------
bool chatv2::Requests::IRequest::CanExecute(chatv2::Requests::IRequest::Self *self)
{
  typedef struct timespec _g4_t_tp;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_tp)) > _g4_s0 ? (0u + sizeof(_g4_t_tp)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_tp &tp = *reinterpret_cast<_g4_t_tp *>(_g4_sf + 0u);

  if ( clock_gettime(1, &tp) != 0 )
    __assert2(
      "../../../../../lib/boost/chrono/detail/inlined/posix/chrono.hpp",
      79,
      "static boost::chrono::steady_clock::time_point boost::chrono::steady_clock::now()",
      "0 && \"Boost::Chrono - Internal Error\"");
  return (int32_t)(*(uint64_t *)((char *)self + 4)) < tp.tv_nsec + 1000000000LL * tp.tv_sec;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::IRequest::Construct  (binary VA: 0x123a630)
// Original: chatv2::Requests::IRequest::IRequest
// ----------------------------------------------------------------------------
chatv2::Requests::IRequest::Self * chatv2::Requests::IRequest::Construct(chatv2::Requests::IRequest::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2092248);
  *((uint32_t *)self + 1) = 0;
  *((uint32_t *)self + 2) = 0;
  *((uint32_t *)self + 3) = 0;
  return self;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::IRequest::SetNextExecutionTime  (binary VA: 0x123a660)
// Original: chatv2::Requests::IRequest::SetNextExecutionTime
// ----------------------------------------------------------------------------
int chatv2::Requests::IRequest::SetNextExecutionTime(chatv2::Requests::IRequest::Self *self)
{
  unsigned int v1;
  int64_t v2; // rax
  typedef unsigned int _g4_t_v4;
  typedef struct timespec _g4_t_tp;
  typedef int _g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v4)) > _g4_s0 ? (4u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_tp)) > _g4_s1 ? (16u + sizeof(_g4_t_tp)) : _g4_s1,
    _g4_s3 = (24u + sizeof(_g4_t_v6)) > _g4_s2 ? (24u + sizeof(_g4_t_v6)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 4u);
  _g4_t_tp &tp = *reinterpret_cast<_g4_t_tp *>(_g4_sf + 16u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 24u);

  v1 = *((uint32_t *)self + 3) + 1;
  *((uint32_t *)self + 3) = v1;
  if ( v1 > 3 )
    v1 = 3;
  v4 = chatv2::Utils::RetryConfiguration::BACKOFFS[v1 - 1];
  if ( clock_gettime(1, &tp) != 0 )
    __assert2(
      "../../../../../lib/boost/chrono/detail/inlined/posix/chrono.hpp",
      79,
      "static boost::chrono::steady_clock::time_point boost::chrono::steady_clock::now()",
      "0 && \"Boost::Chrono - Internal Error\"");
  LODWORD(v2) = (uint32_t)(uintptr_t)((char *)self + 4);
  if ( &v6 != (int *)((char *)self + 4) )
  {
    v2 = 1000000000LL * v4 + tp.tv_nsec + 1000000000LL * tp.tv_sec;
    *(uint64_t *)((char *)self + 4) = v2;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::GetChatServiceName  (binary VA: 0x123a810)
// Original: chatv2::Requests::ArionRequestFactory::GetChatServiceName
// ----------------------------------------------------------------------------
chatv2::Requests::ArionRequestFactory::Self * chatv2::Requests::ArionRequestFactory::GetChatServiceName(chatv2::Requests::ArionRequestFactory::Self *self)
{
  typedef int _g4_t_v2;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (12u + sizeof(_g4_t_v2)) > _g4_s0 ? (12u + sizeof(_g4_t_v2)) : _g4_s0
  };
  alignas(16) uint8_t _g4_sf[_g4_s1];
  _g4_t_v2 &v2 = *reinterpret_cast<_g4_t_v2 *>(_g4_sf + 12u);

  g4_std::string::construct_from_cstr((int)(uintptr_t)(self), "groupchat", (int)(uintptr_t)(&v2));
  return self;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::OnChannelListenClientReadWriteFailed  (binary VA: 0x123aaf0)
// Original: chatv2::Requests::ArionRequestFactory::OnChannelListenClientReadWriteFailed
// ----------------------------------------------------------------------------
void chatv2::Requests::ArionRequestFactory::OnChannelListenClientReadWriteFailed(int a1, chatv2::Core::ArionChannel::Self **a2, uint32_t *a3)
{
  chatv2::Core::ArionChannel::Self *v3;
  chatv2::Core::ArionChannel::Self *v4;

  if ( *a2 != nullptr && (sub_18F81E0() != (int *)(intptr_t)(a3[1]) || *a3 != 125) )
  {
    v3 = *a2;
    if ( *a2 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v3 = *a2;
    }
    chatv2::Core::ArionChannel::StopListenClient(v3);
    v4 = *a2;
    if ( *a2 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v4 = *a2;
    }
    chatv2::Core::ArionChannel::StartListenClient(v4);
  }
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::OnChannelCommandClientReadWriteFailed  (binary VA: 0x123af90)
// Original: chatv2::Requests::ArionRequestFactory::OnChannelCommandClientReadWriteFailed
// ----------------------------------------------------------------------------
void chatv2::Requests::ArionRequestFactory::OnChannelCommandClientReadWriteFailed(int a1, chatv2::Core::ArionChannel::Self **a2, uint32_t *a3)
{
  void *v3;
  void *v4;
  chatv2::Core::ArionChannel::Self *v5;
  chatv2::Core::ArionChannel::Self *v6;
  typedef int _g4_t_v7;
  typedef int _g4_t_v8[3];
  typedef int _g4_t_v9;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v8)) > _g4_s1 ? (4u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v9)) > _g4_s2 ? (16u + sizeof(_g4_t_v9)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);

  if ( *a2 != nullptr && (sub_18F81E0() != (int *)(intptr_t)(a3[1]) || *a3 != 125) )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v8), "Comand client failed read/write\n", (int)(uintptr_t)(&v7) + 1);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), "ChatLib", (int)(uintptr_t)(&v7));
    chatv2::Utils::Log(
      3,
      0,
      &v9,
      "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Requests/Arion/ArionRequestFactory.cpp",
      154,
      v8);
    v3 = (void *)(v9 - 12);
    if ( (uint32_t *)(v9 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v3);
    }
    v4 = (void *)(v8[0] - 12);
    if ( (uint32_t *)(v8[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v8[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v4);
    }
    v5 = *a2;
    if ( *a2 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v5 = *a2;
    }
    chatv2::Core::ArionChannel::StopCommandClient(v5);
    v6 = *a2;
    if ( *a2 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v6 = *a2;
    }
    chatv2::Core::ArionChannel::StartCommandClient(v6);
  }
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::CreateChangeNicknameRequest  (binary VA: 0x123b280)
// Original: chatv2::Requests::ArionRequestFactory::CreateChangeNicknameRequest
// ----------------------------------------------------------------------------
chatv2::Requests::IRequest::Self ** chatv2::Requests::ArionRequestFactory::CreateChangeNicknameRequest(chatv2::Requests::IRequest::Self **a1, int a2, int a3, int a4, volatile int32_t *a5, int a6, int a7, int a8, volatile int32_t *a9)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (chatv2::Requests::IRequest::Self **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_123b280)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::CreateLeaveChannelRequest  (binary VA: 0x123b360)
// Original: chatv2::Requests::ArionRequestFactory::CreateLeaveChannelRequest
// ----------------------------------------------------------------------------
int * chatv2::Requests::ArionRequestFactory::CreateLeaveChannelRequest(int *a1, int a2, int a3, int a4, volatile int32_t *a5, int a6, int a7, int a8, volatile int32_t *a9)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_123b360)((uint32_t)(uintptr_t)a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::OnChannelClientStartupFailed  (binary VA: 0x123b450)
// Original: chatv2::Requests::ArionRequestFactory::OnChannelClientStartupFailed
// ----------------------------------------------------------------------------
void chatv2::Requests::ArionRequestFactory::OnChannelClientStartupFailed(uint32_t *a1, chatv2::Core::ArionChannel::Self **a2, uint32_t *a3)
{
  chatv2::Core::ArionChannel::Self **v3;
  uint32_t *v4;
  chatv2::Core::ArionChannel::Self *v5;
  chatv2::Core::ArionChannel::Self *v6;
  chatv2::Core::ArionChannel::Self *v7;
  chatv2::Core::ArionChannel::Self *v8;
  int v9;
  int v10;
  void (*v11)(int, int *);
  uint32_t *v12;
  void (*v13)(int *);
  int v14;
  volatile int32_t *v15;
  int v16;
  volatile int32_t *v17;
  int v18;
  volatile int32_t *v19;
  uint8_t v20[16];
  uint32_t *v21;

  v21 = (uint32_t *)(&a1);
  v3 = a2;
  v4 = a1;
  if ( *a2 != nullptr )
  {
    v12 = a3;
    if ( sub_18F81E0() != (int *)(intptr_t)(v12[1]) || *v12 != 125 )
    {
      v13 = *(void (**)(int *))(*v4 + 4);
      v5 = *v3;
      if ( *v3 == nullptr )
      {
        __assert2(
          "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
          653,
          "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::C"
          "ore::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
          "px != 0");
        v5 = *v3;
      }
      chatv2::Core::ArionChannel::GetType(v5);
      v6 = *v3;
      if ( *v3 == nullptr )
      {
        __assert2(
          "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
          653,
          "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::C"
          "ore::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
          "px != 0");
        v6 = *v3;
      }
      chatv2::Core::ArionChannel::GetLanguage(v6);
      v7 = *v3;
      if ( *v3 == nullptr )
      {
        __assert2(
          "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
          653,
          "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::C"
          "ore::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
          "px != 0");
        v7 = *v3;
      }
      chatv2::Core::ArionChannel::GetReconnectKey(v7);
      v8 = *v3;
      if ( *v3 == nullptr )
      {
        __assert2(
          "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
          653,
          "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::C"
          "ore::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
          "px != 0");
        v8 = *v3;
      }
      chatv2::Core::ArionChannel::GetName(v8);
      v13(&v14);
      v9 = v4[21];
      if ( *(uint32_t *)(v9 + 4) != 0
        && boost::function1<void,boost::shared_ptr<chatv2::Requests::IRequest::Self>>::dummy::nonnull != nullptr )
      {
        v16 = v14;
        v17 = v15;
        if ( v15 != nullptr )
        {
          __sync_add_and_fetch(v15 + 1, 1);
          v9 = v4[21];
        }
        v10 = *(uint32_t *)(v9 + 4);
        if ( v10 == 0 )
        {
          sub_1243080(v20);
          std::terminate();
        }
        v11 = *(void (**)(int, int *))((v10 & 0xFFFFFFFE) + 4);
        v18 = v16;
        v19 = v17;
        if ( v17 != nullptr )
          __sync_add_and_fetch(v17 + 1, 1);
        v11(v9 + 8, &v18);
        boost::detail::shared_count::Destroy(&v19);
        boost::detail::shared_count::Destroy(&v17);
      }
      boost::detail::shared_count::Destroy(&v15);
    }
  }
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::Destroy  (binary VA: 0x123bce0)
// Original: chatv2::Requests::ArionRequestFactory::~ArionRequestFactory
// ----------------------------------------------------------------------------
void chatv2::Requests::ArionRequestFactory::Destroy(chatv2::Requests::ArionRequestFactory::Self *self)
{
  pthread_mutex_t *v1;
  unsigned int nusers;
  pthread_cond_t *v3;
  unsigned int count;
  int v5;
  volatile int32_t *v6;
  int v7;
  int v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  uint32_t *v13;
  uint32_t *v14;
  char *v15;
  int v16;
  int v17;
  void *j;
  uint32_t *v19;
  int v20;
  void *i;
  uint32_t *v22;
  int fd;
  char *v24;
  int *v25;
  struct epoll_event event;
  char v27[48];

  v1 = *((pthread_mutex_t **)self + 14);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2092268);
  pthread_mutex_lock(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v1) + (24 * (1))));
  nusers = G4_MUTEX_NUSERS(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v1) + (24 * (2))));
  for ( G4_MUTEX_SIZE(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v1) + (24 * (2))))[12] = 1; nusers != 0; nusers = G4_MUTEX_NUSERS(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v1) + (24 * (2)))) )
  {
    G4_MUTEX_NUSERS(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v1) + (24 * (2)))) = *(uint32_t *)(nusers + 20);
    *(uint32_t *)(nusers + 20) = 0;
    v3 = *(pthread_cond_t **)(nusers + 4);
    ((uint8_t *)(v3))[4] = 1;
    pthread_cond_signal(v3);
  }
  if ( G4_MUTEX_SIZE(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v1) + (24 * (1))))[20] == 0 )
  {
    count = G4_MUTEX_COUNT(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v1) + (24 * (1))));
    if ( count != 0 )
    {
      G4_MUTEX_SIZE(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v1) + (24 * (1))))[20] = 1;
      event.data.u64 = count + 28;
      fd = *(uint32_t *)(count + 28);
      v5 = *(uint32_t *)(count + 36);
      event.events = 0x80000009;
      epoll_ctl(v5, 3, fd, &event);
    }
  }
  pthread_mutex_unlock(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v1) + (24 * (1))));
  if ( (uint8_t)boost::thread::joinable((chatv2::Requests::ArionRequestFactory::Self *)((char *)self + 76)) != 0 )
  {
    v16 = boost::thread::native_handle((boost::thread::Self *)((char *)self + 76));
    if ( v16 == pthread_self() )
    {
      boost::thread_resource_error::Construct(
        (boost::thread_resource_error *)v27,
        35,
        "boost thread: trying joining itself");
      std::terminate();
    }
    boost::thread::join_noexcept((chatv2::Requests::ArionRequestFactory::Self *)((char *)self + 76));
  }
  chatv2::Connectivity::HTTPSClient::Destroy((chatv2::Requests::ArionRequestFactory::Self *)((char *)self + 952));
  chatv2::Connectivity::HTTPSClient::Destroy((chatv2::Requests::ArionRequestFactory::Self *)((char *)self + 520));
  chatv2::Connectivity::HTTPSClient::Destroy((chatv2::Requests::ArionRequestFactory::Self *)((char *)self + 88));
  boost::thread::detach((chatv2::Requests::ArionRequestFactory::Self *)((char *)self + 76));
  boost::detail::shared_count::Destroy((volatile int32_t **)self + 20);
  v6 = *((volatile int32_t **)self + 18);
  if ( __sync_fetch_and_add(v6 + 12, 0xFFFFFFFF) == 1 )
    boost::asio::detail::task_io_service::stop((pthread_mutex_t *)(uintptr_t)((boost::asio::detail::task_io_service *)v6));
  v7 = *((uint32_t *)self + 15);
  if ( v7 != 0 )
  {
    v8 = *(uint32_t *)(v7 + 112);
    if ( v8 != 0 )
    {
      G4_VCALL<void>(v8, 4);
      *(uint32_t *)(*((uint32_t *)self + 15) + 112) = 0;
      v7 = *((uint32_t *)self + 15);
    }
    if ( SSL_CTX_get_ex_data(v7, 0) != 0 )
    {
      v9 = SSL_CTX_get_ex_data(*((uint32_t *)self + 15), 0);
      if ( v9 != 0 )
        G4_VCALL<void>(v9, 4);
      SSL_CTX_set_ex_data(*((uint32_t *)self + 15), 0, 0);
    }
    SSL_CTX_free(*((void **)self + 15));
  }
  boost::detail::shared_count::Destroy((volatile int32_t **)self + 17);
  v10 = *((uint32_t *)self + 13);
  if ( v10 != 0 )
  {
    v11 = *(uint32_t **)(v10 + 12);
    if ( v11 != nullptr )
    {
      do
      {
        G4_VCALL<void>(v11, 8);
        v11 = (uint32_t *)v11[4];
      }
      while ( v11 != nullptr );
      v12 = *(uint32_t **)(v10 + 12);
      if ( v12 != nullptr )
      {
        while ( 1 )
        {
          v13 = (uint32_t *)v12[4];
          G4_VCALL<void>(v12, 4);
          *(uint32_t *)(v10 + 12) = (uint32_t)(uintptr_t)(v13);
          if ( v13 == nullptr )
            break;
          v12 = v13;
        }
      }
    }
    pthread_mutex_destroy((pthread_mutex_t *)(v10 + 4));
    opDelete((void *)v10);
  }
  v14 = *((uint32_t **)self + 12);
  if ( v14 != nullptr )
  {
    if ( *((uint32_t *)self + 9) != 0 )
    {
      v20 = v14[*((uint32_t *)self + 8)];
      v25 = (int *)(&v14[*((uint32_t *)self + 8)]);
      if ( v20 != 0 )
        goto LABEL_45;
      __assert2(
        "../../../../../lib/boost/unordered/detail/table.hpp",
        529,
        "std::size_t boost::unordered::detail::table<Types>::delete_nodes(boost::unordered::detail::table<Types>::link_po"
        "inter, boost::unordered::detail::table<Types>::link_pointer) [with Types = boost::unordered::detail::map<std::al"
        "locator<std::pair<const std::basic_string<char>, boost::shared_ptr<chatv2::Core::ArionChannel::Self> > >, std::basic_s"
        "tring<char>, boost::shared_ptr<chatv2::Core::ArionChannel::Self>, boost::hash<std::basic_string<char> >, std::equal_to"
        "<std::basic_string<char> > >, std::size_t = unsigned int, boost::unordered::detail::table<Types>::link_pointer ="
        " boost::unordered::detail::ptr_bucket*]",
        "prev->next_ != end");
      v20 = *v25;
      if ( *v25 != 0 )
        goto LABEL_45;
      for ( i = nullptr; ; i = (void *)(v20 - 12) )
      {
        *v25 = *((uint32_t *)i + 3);
        boost::detail::shared_count::Destroy((volatile int32_t **)i + 2);
        v22 = (uint32_t *)(*(uint32_t *)i - 12);
        if ( v22 != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)i - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v22);
        }
        opDelete(i);
        --*((uint32_t *)self + 9);
        v20 = *v25;
        if ( *v25 == 0 )
          break;
LABEL_45:
        ;
      }
      v14 = *((uint32_t **)self + 12);
      if ( v14 == nullptr )
      {
        __assert2(
          "../../../../../lib/boost/unordered/detail/table.hpp",
          234,
          "boost::unordered::detail::table<Types>::bucket_pointer boost::unordered::detail::table<Types>::get_bucket(std:"
          ":size_t) const [with Types = boost::unordered::detail::map<std::allocator<std::pair<const std::basic_string<ch"
          "ar>, boost::shared_ptr<chatv2::Core::ArionChannel> > >, std::basic_string<char>, boost::shared_ptr<chatv2::Cor"
          "e::ArionChannel>, boost::hash<std::basic_string<char> >, std::equal_to<std::basic_string<char> > >, boost::uno"
          "rdered::detail::table<Types>::bucket_pointer = boost::unordered::detail::ptr_bucket*, std::size_t = unsigned int]",
          "buckets_");
        v14 = *((uint32_t **)self + 12);
      }
    }
    opDelete(v14);
    *((uint32_t *)self + 12) = 0;
    *((uint32_t *)self + 11) = 0;
  }
  if ( *((uint32_t *)self + 9) != 0 )
    __assert2(
      "../../../../../lib/boost/unordered/detail/table.hpp",
      559,
      "void boost::unordered::detail::table<Types>::delete_buckets() [with Types = boost::unordered::detail::map<std::all"
      "ocator<std::pair<const std::basic_string<char>, boost::shared_ptr<chatv2::Core::ArionChannel::Self> > >, std::basic_stri"
      "ng<char>, boost::shared_ptr<chatv2::Core::ArionChannel::Self>, boost::hash<std::basic_string<char> >, std::equal_to<std:"
      ":basic_string<char> > >]",
      "!size_");
  v15 = *((char **)self + 6);
  if ( v15 != nullptr )
  {
    if ( *((uint32_t *)self + 3) != 0 )
    {
      v24 = &v15[4 * *((uint32_t *)self + 2)];
      v17 = *(uint32_t *)v24;
      if ( *(uint32_t *)v24 != 0 )
        goto LABEL_39;
      __assert2(
        "../../../../../lib/boost/unordered/detail/table.hpp",
        529,
        "std::size_t boost::unordered::detail::table<Types>::delete_nodes(boost::unordered::detail::table<Types>::link_po"
        "inter, boost::unordered::detail::table<Types>::link_pointer) [with Types = boost::unordered::detail::map<std::al"
        "locator<std::pair<const std::basic_string<char>, boost::shared_ptr<chatv2::Core::ArionChannel::Self> > >, std::basic_s"
        "tring<char>, boost::shared_ptr<chatv2::Core::ArionChannel::Self>, boost::hash<std::basic_string<char> >, std::equal_to"
        "<std::basic_string<char> > >, std::size_t = unsigned int, boost::unordered::detail::table<Types>::link_pointer ="
        " boost::unordered::detail::ptr_bucket*]",
        "prev->next_ != end");
      v17 = *(uint32_t *)v24;
      if ( *(uint32_t *)v24 != 0 )
        goto LABEL_39;
      for ( j = nullptr; ; j = (void *)(v17 - 12) )
      {
        *(uint32_t *)v24 = *((uint32_t *)j + 3);
        boost::detail::shared_count::Destroy((volatile int32_t **)j + 2);
        v19 = (uint32_t *)(*(uint32_t *)j - 12);
        if ( v19 != dword_213B808
          && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)j - 4), 0xFFFFFFFF) <= 0 )
        {
          g4_std::string::Rep::M_destroy(v19);
        }
        opDelete(j);
        --*((uint32_t *)self + 3);
        v17 = *(uint32_t *)v24;
        if ( *(uint32_t *)v24 == 0 )
          break;
LABEL_39:
        ;
      }
      v15 = *((char **)self + 6);
      if ( v15 == nullptr )
      {
        __assert2(
          "../../../../../lib/boost/unordered/detail/table.hpp",
          234,
          "boost::unordered::detail::table<Types>::bucket_pointer boost::unordered::detail::table<Types>::get_bucket(std:"
          ":size_t) const [with Types = boost::unordered::detail::map<std::allocator<std::pair<const std::basic_string<ch"
          "ar>, boost::shared_ptr<chatv2::Core::ArionChannel> > >, std::basic_string<char>, boost::shared_ptr<chatv2::Cor"
          "e::ArionChannel>, boost::hash<std::basic_string<char> >, std::equal_to<std::basic_string<char> > >, boost::uno"
          "rdered::detail::table<Types>::bucket_pointer = boost::unordered::detail::ptr_bucket*, std::size_t = unsigned int]",
          "buckets_");
        v15 = *((char **)self + 6);
      }
    }
    opDelete(v15);
    *((uint32_t *)self + 6) = 0;
    *((uint32_t *)self + 5) = 0;
  }
  if ( *((uint32_t *)self + 3) != 0 )
    __assert2(
      "../../../../../lib/boost/unordered/detail/table.hpp",
      559,
      "void boost::unordered::detail::table<Types>::delete_buckets() [with Types = boost::unordered::detail::map<std::all"
      "ocator<std::pair<const std::basic_string<char>, boost::shared_ptr<chatv2::Core::ArionChannel::Self> > >, std::basic_stri"
      "ng<char>, boost::shared_ptr<chatv2::Core::ArionChannel::Self>, boost::hash<std::basic_string<char> >, std::equal_to<std:"
      ":basic_string<char> > >]",
      "!size_");
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20922A8);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::Destroy_ea123ca00  (binary VA: 0x123ca00)
// Original: chatv2::Requests::ArionRequestFactory::~ArionRequestFactory
// ----------------------------------------------------------------------------
void chatv2::Requests::ArionRequestFactory::Destroy_ea123ca00(chatv2::Requests::ArionRequestFactory::Self *self)
{
  chatv2::Requests::ArionRequestFactory::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::StartSubscribeClient  (binary VA: 0x123ccf0)
// Original: chatv2::Requests::ArionRequestFactory::StartSubscribeClient
// ----------------------------------------------------------------------------
int chatv2::Requests::ArionRequestFactory::StartSubscribeClient(chatv2::Requests::ArionRequestFactory::Self *self)
{
  char *v1;
  int Instance;
  size_t v3;
  char v4;
  int v5;
  size_t v6;
  uint8_t *v7;
  char v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  size_t v15;
  char v16;
  void *v17;
  void *v18;
  void *v19;
  int result;
  void *v21;
  int v22;
  int v23;
  typedef gaia::Gaia::Self *_g4_t_v24;
  typedef char *_g4_t_v25;
  typedef char _g4_t_v26;
  typedef char _g4_t_v27;
  typedef size_t _g4_t_v28;
  typedef int _g4_t_v29;
  typedef size_t _g4_t_v30;
  typedef int _g4_t_v31;
  typedef size_t _g4_t_v32;
  typedef const char *_g4_t_v33;
  typedef size_t _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36[4];
  typedef uint32_t _g4_t_v37[2];
  typedef int _g4_t_v38;
  typedef int _g4_t_v39[4];
  enum : size_t {
    _g4_s0 = 192u,
    _g4_s1 = (4u + sizeof(_g4_t_v24)) > _g4_s0 ? (4u + sizeof(_g4_t_v24)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v25)) > _g4_s1 ? (8u + sizeof(_g4_t_v25)) : _g4_s1,
    _g4_s3 = (44u + sizeof(_g4_t_v26)) > _g4_s2 ? (44u + sizeof(_g4_t_v26)) : _g4_s2,
    _g4_s4 = (44u + sizeof(_g4_t_v27)) > _g4_s3 ? (44u + sizeof(_g4_t_v27)) : _g4_s3,
    _g4_s5 = (48u + sizeof(_g4_t_v28)) > _g4_s4 ? (48u + sizeof(_g4_t_v28)) : _g4_s4,
    _g4_s6 = (52u + sizeof(_g4_t_v29)) > _g4_s5 ? (52u + sizeof(_g4_t_v29)) : _g4_s5,
    _g4_s7 = (56u + sizeof(_g4_t_v30)) > _g4_s6 ? (56u + sizeof(_g4_t_v30)) : _g4_s6,
    _g4_s8 = (60u + sizeof(_g4_t_v31)) > _g4_s7 ? (60u + sizeof(_g4_t_v31)) : _g4_s7,
    _g4_s9 = (60u + sizeof(_g4_t_v32)) > _g4_s8 ? (60u + sizeof(_g4_t_v32)) : _g4_s8,
    _g4_s10 = (64u + sizeof(_g4_t_v33)) > _g4_s9 ? (64u + sizeof(_g4_t_v33)) : _g4_s9,
    _g4_s11 = (64u + sizeof(_g4_t_v34)) > _g4_s10 ? (64u + sizeof(_g4_t_v34)) : _g4_s10,
    _g4_s12 = (79u + sizeof(_g4_t_v35)) > _g4_s11 ? (79u + sizeof(_g4_t_v35)) : _g4_s11,
    _g4_s13 = (84u + sizeof(_g4_t_v36)) > _g4_s12 ? (84u + sizeof(_g4_t_v36)) : _g4_s12,
    _g4_s14 = (100u + sizeof(_g4_t_v37)) > _g4_s13 ? (100u + sizeof(_g4_t_v37)) : _g4_s13,
    _g4_s15 = (108u + sizeof(_g4_t_v38)) > _g4_s14 ? (108u + sizeof(_g4_t_v38)) : _g4_s14,
    _g4_s16 = (112u + sizeof(_g4_t_v39)) > _g4_s15 ? (112u + sizeof(_g4_t_v39)) : _g4_s15
  };
  alignas(16) uint8_t _g4_sf[_g4_s16];
  _g4_t_v24 &v24 = *reinterpret_cast<_g4_t_v24 *>(_g4_sf + 4u);
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 8u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 44u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 44u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 48u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 52u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 56u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 60u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 60u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 64u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 64u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 79u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 84u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 100u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 108u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 112u);

  v36[0] = (int)(uintptr_t)(&dword_213B814);
  v1 = (char *)chatv2::Requests::SERVICE_NAME;
  Instance = gaia::Gaia::GetInstance(v24);
  v25 = v1;
  v3 = 0;
  gaia::Gaia::GetServiceUrl(Instance, v25, (int)(uintptr_t)(v36), 0, 0, 0);
  v39[0] = (int)(uintptr_t)(&dword_213B814);
  sub_1939D80((int)(uintptr_t)(v39), 0x80u, 0);
  v29 = 0;
  v4 = aStartSubscribe /* "Start subscribe client, address: {0}\n" */[0];
  v33 = "Start subscribe client, address: {0}\n";
  while ( 1 )
  {
    v7 = (uint8_t *)(v33 + 1);
    if ( v4 != 123 )
    {
      v5 = v39[0];
      v6 = v3 + 1;
      if ( v3 + 1 > *(uint32_t *)(v39[0] - 12) )
      {
        v26 = v4;
        sub_1939D80((int)(uintptr_t)(v39), v3 + 65, 0);
        v5 = v39[0];
        v6 = v3 + 1;
        v4 = v26;
      }
      if ( *(int *)(v5 - 4) >= 0 )
      {
        v27 = v4;
        v28 = v6;
        sub_19397C0(v39);
        v5 = v39[0];
        v6 = v28;
        v4 = v27;
      }
      *(uint8_t *)(v5 + v3) = v4;
      ++v33;
      v3 = v6;
      goto LABEL_7;
    }
    v8 = v33[1];
    if ( v8 == 123 )
    {
      v22 = v39[0];
      if ( v3 + 2 > *(uint32_t *)(v39[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v39), v3 + 66, 0);
        v22 = v39[0];
        v32 = v3 + 1;
        if ( *(int *)(v39[0] - 4) < 0 )
          goto LABEL_41;
      }
      else
      {
        v32 = v3 + 1;
        if ( *(int *)(v39[0] - 4) < 0 )
        {
LABEL_41:
          *(uint8_t *)(v22 + v3) = 123;
          v23 = v39[0];
          if ( *(int *)(v39[0] - 4) >= 0 )
          {
            sub_19397C0(v39);
            v23 = v39[0];
          }
          v33 += 2;
          v3 += 2;
          *(uint8_t *)(v23 + v32) = 123;
          goto LABEL_7;
        }
      }
      sub_19397C0(v39);
      v22 = v39[0];
      goto LABEL_41;
    }
    if ( v8 == 0 )
      goto LABEL_32;
    v34 = v3;
    v9 = 1;
    v10 = 0;
    while ( 1 )
    {
      v8 = *v7;
      if ( (uint8_t)(*v7 - 48) > 9u )
        break;
      v11 = v9 * v10;
      ++v7;
      v9 *= 10;
      v10 = v11 + v8 - 48;
      if ( *v7 == 0 )
      {
        v12 = v10;
        v8 = 0;
        v3 = v34;
        goto LABEL_15;
      }
    }
    v12 = v10;
    v3 = v34;
    if ( v9 == 1 )
LABEL_32:
      v12 = v29++;
    if ( v8 == 58 )
    {
      v8 = v7[1];
      if ( v8 == 120 || v8 == 88 )
      {
        v8 = v7[2];
        v33 = (const char *)(v7 + 3);
      }
      else
      {
        v33 = (const char *)(v7 + 2);
      }
    }
    else
    {
LABEL_15:
      v33 = (const char *)(v7 + 1);
    }
    if ( v8 != 125 )
      break;
    if ( v12 != 0 )
    {
      sub_1939D80((int)(uintptr_t)(v39), v3, 0);
LABEL_7:
      v4 = *v33;
      if ( *v33 == 0 )
        goto LABEL_26;
    }
    else
    {
      v31 = *(uint32_t *)(v36[0] - 12);
      if ( v3 + v31 > *(uint32_t *)(v39[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v39), v3 + v31 + 64, 0);
        v31 = *(uint32_t *)(v36[0] - 12);
      }
      if ( v31 == 0 )
        goto LABEL_7;
      v13 = 0;
      v30 = v3;
      do
      {
        v14 = v39[0];
        v15 = v13 + v30;
        if ( *(int *)(v39[0] - 4) >= 0 )
        {
          sub_19397C0(v39);
          v14 = v39[0];
        }
        v16 = *(uint8_t *)(v36[0] + v13++);
        *(uint8_t *)(v14 + v15) = v16;
      }
      while ( v13 != v31 );
      v3 = v13 + v30;
      v4 = *v33;
      if ( *v33 == 0 )
        goto LABEL_26;
    }
  }
  sub_1939D80((int)(uintptr_t)(v39), v3, 0);
LABEL_26:
  sub_1939D80((int)(uintptr_t)(v39), v3, 0);
  g4_std::string::construct_copy(v37, v39);
  v17 = (void *)(v39[0] - 12);
  if ( (uint32_t *)(v39[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v39[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v17);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v38), "ChatLib", (int)(uintptr_t)(&v35));
  chatv2::Utils::Log(
    3u,
    0,
    (int)(uintptr_t)(&v38),
    "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Requests/Arion/ArionRequestFactory.cpp",
    56,
    (int)(uintptr_t)(v37));
  v18 = (void *)(v38 - 12);
  if ( (uint32_t *)(v38 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v38 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v18);
  }
  v19 = (void *)(v37[0] - 12);
  if ( (uint32_t *)(v37[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v37[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v19);
  }
  chatv2::Connectivity::TCPClient::Start((chatv2::Requests::ArionRequestFactory::Self *)((char *)self + 88), (int)(uintptr_t)(v36));
  result = v36[0];
  v21 = (void *)(v36[0] - 12);
  if ( (uint32_t *)(v36[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v36[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    return ((g4_std::string::Rep::M_destroy(v21)), (int)0);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::ChannelClientRestart  (binary VA: 0x123d6b0)
// Original: chatv2::Requests::ArionRequestFactory::ChannelClientRestart
// ----------------------------------------------------------------------------
void chatv2::Requests::ArionRequestFactory::ChannelClientRestart(uint32_t *a1, chatv2::Core::ArionChannel::Self **a2)
{
  chatv2::Core::ArionChannel::Self **v2;
  uint32_t *v3;
  void *v4;
  void *v5;
  chatv2::Core::ArionChannel::Self *v6;
  chatv2::Core::ArionChannel::Self *v7;
  chatv2::Core::ArionChannel::Self *v8;
  chatv2::Core::ArionChannel::Self *v9;
  chatv2::Core::ArionChannel::Self *v10;
  int v11;
  int v12;
  void (*v13)(int, int *);
  void (*v14)(int *);
  int v15;
  int v16[3];
  int v17;
  int v18;
  volatile int32_t *v19;
  int v20;
  volatile int32_t *v21;
  int v22;
  volatile int32_t *v23;
  uint32_t v24[8];

  v24[4] = (uint32_t)(uintptr_t)(&a1);
  v2 = a2;
  v3 = a1;
  if ( *a2 != nullptr )
  {
    g4_std::string::construct_from_cstr((int)(uintptr_t)(v16), " Channel client restart\n", (int)(uintptr_t)(&v15) + 1);
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v17), "ChatLib", (int)(uintptr_t)(&v15));
    chatv2::Utils::Log(
      3u,
      0,
      (int)(uintptr_t)(&v17),
      "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Requests/Arion/ArionRequestFactory.cpp",
      277,
      (int)(uintptr_t)(v16));
    v4 = (void *)(v17 - 12);
    if ( (uint32_t *)(v17 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v17 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v4);
    }
    v5 = (void *)(v16[0] - 12);
    if ( (uint32_t *)(v16[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v16[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v5);
    }
    v6 = *v2;
    if ( *v2 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v6 = *v2;
    }
    chatv2::Core::ArionChannel::Disconnect(v6);
    v14 = *(void (**)(int *))(*v3 + 4);
    v7 = *v2;
    if ( *v2 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v7 = *v2;
    }
    chatv2::Core::ArionChannel::GetType(v7);
    v8 = *v2;
    if ( *v2 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v8 = *v2;
    }
    chatv2::Core::ArionChannel::GetLanguage(v8);
    v9 = *v2;
    if ( *v2 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v9 = *v2;
    }
    chatv2::Core::ArionChannel::GetReconnectKey(v9);
    v10 = *v2;
    if ( *v2 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v10 = *v2;
    }
    chatv2::Core::ArionChannel::GetName(v10);
    v14(&v18);
    v11 = v3[21];
    if ( *(uint32_t *)(v11 + 4) != 0
      && boost::function1<void,boost::shared_ptr<chatv2::Requests::IRequest::Self>>::dummy::nonnull != nullptr )
    {
      v20 = v18;
      v21 = v19;
      if ( v19 != nullptr )
      {
        __sync_add_and_fetch(v19 + 1, 1);
        v11 = v3[21];
      }
      v12 = *(uint32_t *)(v11 + 4);
      if ( v12 == 0 )
      {
        sub_1243080(v24);
        std::terminate();
      }
      v13 = *(void (**)(int, int *))((v12 & 0xFFFFFFFE) + 4);
      v22 = v20;
      v23 = v21;
      if ( v21 != nullptr )
        __sync_add_and_fetch(v21 + 1, 1);
      v13(v11 + 8, &v22);
      boost::detail::shared_count::Destroy(&v23);
      boost::detail::shared_count::Destroy(&v21);
    }
    boost::detail::shared_count::Destroy(&v19);
  }
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::GetSubscribeClient  (binary VA: 0x123da10)
// Original: chatv2::Requests::ArionRequestFactory::GetSubscribeClient
// ----------------------------------------------------------------------------
char * chatv2::Requests::ArionRequestFactory::GetSubscribeClient(chatv2::Requests::ArionRequestFactory::Self *self)
{
  return (char *)self + 88;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::GetReportClient  (binary VA: 0x123da20)
// Original: chatv2::Requests::ArionRequestFactory::GetReportClient
// ----------------------------------------------------------------------------
char * chatv2::Requests::ArionRequestFactory::GetReportClient(chatv2::Requests::ArionRequestFactory::Self *self)
{
  return (char *)self + 520;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::GetInviteClient  (binary VA: 0x123da30)
// Original: chatv2::Requests::ArionRequestFactory::GetInviteClient
// ----------------------------------------------------------------------------
char * chatv2::Requests::ArionRequestFactory::GetInviteClient(chatv2::Requests::ArionRequestFactory::Self *self)
{
  return (char *)self + 952;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::SetArionExecutor  (binary VA: 0x123da40)
// Original: chatv2::Requests::ArionRequestFactory::SetArionExecutor
// ----------------------------------------------------------------------------
chatv2::Requests::ArionRequestFactory::Self * chatv2::Requests::ArionRequestFactory::SetArionExecutor(chatv2::Requests::ArionRequestFactory::Self *self, chatv2::Core::ArionExecutor::Self *a2)
{
  *((uint32_t *)self + 21) = (uint32_t)(uintptr_t)(a2);
  return self;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::GetChannel  (binary VA: 0x123da50)
// Original: chatv2::Requests::ArionRequestFactory::GetChannel
// ----------------------------------------------------------------------------
uint32_t * chatv2::Requests::ArionRequestFactory::GetChannel(uint32_t *a1, int a2, const void **a3, int a4)
{
  char *v4;
  unsigned int v5;
  int v6;
  int v7;
  int v8;
  volatile int32_t *v9;
  char *v11;
  int v12;
  int v13;
  bool v14;
  typedef uint32_t *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef int _g4_t_v17;
  typedef volatile int32_t *_g4_t_v18;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v15)) > _g4_s0 ? (4u + sizeof(_g4_t_v15)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v16)) > _g4_s1 ? (8u + sizeof(_g4_t_v16)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v17)) > _g4_s2 ? (12u + sizeof(_g4_t_v17)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v18)) > _g4_s3 ? (16u + sizeof(_g4_t_v18)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 4u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 8u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 12u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 16u);

  v17 = 0;
  v18 = nullptr;
  if ( a4 != 0 )
  {
    if ( a4 != 1 )
    {
      v8 = 0;
      goto LABEL_5;
    }
    v15 = (uint32_t *)(a2 + 4);
    v11 = (char *)*a3;
    v5 = 0;
    v12 = (int)(uintptr_t)(*a3) + *((uint32_t *)*a3 - 3);
    if ( *a3 != (const void *)v12 )
    {
      do
      {
        v13 = *v11++;
        v5 ^= (v5 << 6) + ((unsigned int)(v5) >> 2) - 1640531527 + v13;
      }
      while ( v11 != (char *)v12 );
    }
  }
  else
  {
    v15 = (uint32_t *)(a2 + 28);
    v4 = (char *)*a3;
    v5 = 0;
    v6 = (int)(uintptr_t)(*a3) + *((uint32_t *)*a3 - 3);
    if ( *a3 != (const void *)v6 )
    {
      do
      {
        v7 = *v4++;
        v5 ^= (v5 << 6) + ((unsigned int)(v5) >> 2) - 1640531527 + v7;
      }
      while ( v4 != (char *)v6 );
    }
  }
  sub_123A9F0(&v16, v15, v5, a3);
  v8 = v16;
  if ( v16 == 0 )
  {
    *a1 = v17;
    v9 = v18;
    v14 = v18 == nullptr;
    a1[1] = (uint32_t)(uintptr_t)(v18);
    if ( v14 )
      goto LABEL_7;
    goto LABEL_6;
  }
LABEL_5:
  *a1 = *(uint32_t *)(v8 + 4);
  v9 = *(volatile int32_t **)(v8 + 8);
  a1[1] = (uint32_t)(uintptr_t)(v9);
  if ( v9 != nullptr )
LABEL_6:
    __sync_add_and_fetch(v9 + 1, 1);
LABEL_7:
  boost::detail::shared_count::Destroy(&v18);
  return a1;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::StartInviteClient  (binary VA: 0x123db90)
// Original: chatv2::Requests::ArionRequestFactory::StartInviteClient
// ----------------------------------------------------------------------------
int chatv2::Requests::ArionRequestFactory::StartInviteClient(int a1, int a2)
{
  int v2;
  int v3;
  void *v4;
  void *v5;
  typedef int _g4_t_v7;
  typedef uint32_t _g4_t_v8[3];
  typedef int _g4_t_v9[4];
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (13u + sizeof(_g4_t_v7)) > _g4_s0 ? (13u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v8)) > _g4_s1 ? (16u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v9)) > _g4_s2 ? (28u + sizeof(_g4_t_v9)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 13u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 28u);

  v9[3] = (int)(uintptr_t)(&a1);
  v2 = a2;
  v3 = a1;
  jcore::Format_std_string_char_35_std_s_ed755c(v8);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v9), "ChatLib", (int)(uintptr_t)(&v7));
  chatv2::Utils::Log(
    3u,
    0,
    (int)(uintptr_t)(v9),
    "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Requests/Arion/ArionRequestFactory.cpp",
    71,
    (int)(uintptr_t)(v8));
  v4 = (void *)(v9[0] - 12);
  if ( (uint32_t *)(v9[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v9[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  v5 = (void *)(v8[0] - 12);
  if ( (uint32_t *)(v8[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  return ((chatv2::Connectivity::TCPClient::Start((chatv2::Connectivity::IClient::Self *)(v3 + 952), v2)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::CreateSendInviteRequest  (binary VA: 0x123dcb0)
// Original: chatv2::Requests::ArionRequestFactory::CreateSendInviteRequest
// ----------------------------------------------------------------------------
int chatv2::Requests::ArionRequestFactory::CreateSendInviteRequest(int a1, int a2, const void **a3, int a4, int a5)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_123dcb0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::StartReportClient  (binary VA: 0x123def0)
// Original: chatv2::Requests::ArionRequestFactory::StartReportClient
// ----------------------------------------------------------------------------
int chatv2::Requests::ArionRequestFactory::StartReportClient(chatv2::Requests::ArionRequestFactory::Self *self)
{
  void *v1;
  void *v2;
  int result;
  void *v4;
  typedef chatv2::Requests::ArionRequestFactory::Self *_g4_t_v5;
  typedef int _g4_t_v6;
  typedef uint32_t _g4_t_v7[2];
  typedef int _g4_t_v8;
  typedef int _g4_t_v9[4];
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (12u + sizeof(_g4_t_v5)) > _g4_s0 ? (12u + sizeof(_g4_t_v5)) : _g4_s0,
    _g4_s2 = (27u + sizeof(_g4_t_v6)) > _g4_s1 ? (27u + sizeof(_g4_t_v6)) : _g4_s1,
    _g4_s3 = (32u + sizeof(_g4_t_v7)) > _g4_s2 ? (32u + sizeof(_g4_t_v7)) : _g4_s2,
    _g4_s4 = (40u + sizeof(_g4_t_v8)) > _g4_s3 ? (40u + sizeof(_g4_t_v8)) : _g4_s3,
    _g4_s5 = (44u + sizeof(_g4_t_v9)) > _g4_s4 ? (44u + sizeof(_g4_t_v9)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 12u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 27u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 32u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 40u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 44u);

  v9[3] = (int)(uintptr_t)(&self);
  v5 = self;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8), "cmt.gameloft.com:443", (int)(uintptr_t)(&v6));
  jcore::Format_std_string_char_35_std_s_ed755c(v7);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v9), "ChatLib", (int)(uintptr_t)(&v6) + 1);
  chatv2::Utils::Log(
    3,
    0,
    v9,
    "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Requests/Arion/ArionRequestFactory.cpp",
    65,
    v7);
  v1 = (void *)(v9[0] - 12);
  if ( (uint32_t *)(v9[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v9[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  v2 = (void *)(v7[0] - 12);
  if ( (uint32_t *)(v7[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v7[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  chatv2::Connectivity::TCPClient::Start((chatv2::Requests::ArionRequestFactory::Self *)((char *)v5 + 520), (int)(uintptr_t)(&v8));
  result = v8;
  v4 = (void *)(v8 - 12);
  if ( (uint32_t *)(v8 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
  {
    return ((g4_std::string::Rep::M_destroy(v4)), (int)0);
  }
  return result;
}



// ============================================================================
// Address:   0x123e050 (size: 597 bytes)
// Symbol:    _ZN6chatv28Requests19ArionRequestFactory19CreateReportRequestERKSsNS_4Core11ChannelTypeERKNS4_9ArionUserENS4_10ReportTypeES3_RKSt6vectorIN5boost10shared_ptrINS_9Responses14ClientResponseEEESaISF_EE
// Demangled: chatv2::Requests::ArionRequestFactory::CreateReportRequest(std::string const&,chatv2::Core::ChannelType,chatv2::Core::ArionUser const&,chatv2::Core::ReportType,std::string const&,std::vector<boost::shared_ptr<chatv2::Responses::ClientResponse>,std::allocator<boost::shared_ptr<chatv2::Responses::ClientResponse>>> const&)
// ============================================================================


// ============================================================================
// Address:   0x123e2b0 (size: 2501 bytes)
// Symbol:    _ZN6chatv28Requests19ArionRequestFactory11SetHandlersEv
// Demangled: chatv2::Requests::ArionRequestFactory::SetHandlers(void)
// ============================================================================
int (*chatv2::Requests::ArionRequestFactory::SetHandlers(
        chatv2::Requests::ArionRequestFactory::Self **self))(uint32_t *, uint32_t *, int)
{
  char v1;
  unsigned int v2;
  int v3;
  unsigned int v4;
  char v5;
  unsigned int v6;
  int v7;
  unsigned int v8;
  int (*result)(uint32_t *, uint32_t *, int);
  void (*v10)(uint32_t *, uint32_t *, int);
  void (*v11)(uint32_t *, uint32_t *, int);
  void (*v12)(uint32_t *, uint32_t *, int);
  void (*v13)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int);
  void (*v14)(uint32_t *, uint32_t *, int);
  void (*v15)(uint32_t *, uint32_t *, int);
  void (*v16)(uint32_t *, uint32_t *, int);
  void (*v17)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int);
  int v18;
  unsigned int v19;
  void (*v20)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int);
  int v21;
  unsigned int v22;
  void (*v23)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int);
  void (*v24)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int);
  void (*v25)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int);
  typedef char **_g4_t_v26;
  typedef char **_g4_t_v27;
  typedef char *_g4_t_v28;
  typedef chatv2::Requests::ArionRequestFactory::Self *_g4_t_v29;
  typedef chatv2::Requests::ArionRequestFactory::Self *_g4_t_v30;
  typedef chatv2::Requests::ArionRequestFactory::Self *_g4_t_v31;
  typedef unsigned int _g4_t_v32;
  typedef uint32_t _g4_t_v33[3];
  typedef unsigned int _g4_t_v34;
  typedef uint32_t _g4_t_v35[3];
  typedef unsigned int _g4_t_v36;
  typedef uint32_t _g4_t_v37[3];
  typedef char *_g4_t_v38;
  typedef chatv2::Requests::ArionRequestFactory::Self *_g4_t_v39;
  typedef chatv2::Requests::ArionRequestFactory::Self *_g4_t_v40;
  typedef chatv2::Requests::ArionRequestFactory::Self *_g4_t_v41;
  typedef chatv2::Requests::ArionRequestFactory::Self *_g4_t_v42;
  typedef chatv2::Requests::ArionRequestFactory::Self *_g4_t_v43;
  typedef chatv2::Requests::ArionRequestFactory::Self *_g4_t_v44;
  typedef chatv2::Requests::ArionRequestFactory::Self *_g4_t_v45;
  typedef unsigned int _g4_t_v46;
  typedef uint32_t _g4_t_v47[3];
  typedef unsigned int _g4_t_v48;
  typedef uint32_t _g4_t_v49[3];
  typedef unsigned int _g4_t_v50;
  typedef uint32_t _g4_t_v51[3];
  typedef unsigned int _g4_t_v52;
  typedef uint32_t _g4_t_v53[6];
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (12u + sizeof(_g4_t_v26)) > _g4_s0 ? (12u + sizeof(_g4_t_v26)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v27)) > _g4_s1 ? (12u + sizeof(_g4_t_v27)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v28)) > _g4_s2 ? (16u + sizeof(_g4_t_v28)) : _g4_s2,
    _g4_s4 = (20u + sizeof(_g4_t_v29)) > _g4_s3 ? (20u + sizeof(_g4_t_v29)) : _g4_s3,
    _g4_s5 = (24u + sizeof(_g4_t_v30)) > _g4_s4 ? (24u + sizeof(_g4_t_v30)) : _g4_s4,
    _g4_s6 = (28u + sizeof(_g4_t_v31)) > _g4_s5 ? (28u + sizeof(_g4_t_v31)) : _g4_s5,
    _g4_s7 = (32u + sizeof(_g4_t_v32)) > _g4_s6 ? (32u + sizeof(_g4_t_v32)) : _g4_s6,
    _g4_s8 = (36u + sizeof(_g4_t_v33)) > _g4_s7 ? (36u + sizeof(_g4_t_v33)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v34)) > _g4_s8 ? (48u + sizeof(_g4_t_v34)) : _g4_s8,
    _g4_s10 = (52u + sizeof(_g4_t_v35)) > _g4_s9 ? (52u + sizeof(_g4_t_v35)) : _g4_s9,
    _g4_s11 = (64u + sizeof(_g4_t_v36)) > _g4_s10 ? (64u + sizeof(_g4_t_v36)) : _g4_s10,
    _g4_s12 = (68u + sizeof(_g4_t_v37)) > _g4_s11 ? (68u + sizeof(_g4_t_v37)) : _g4_s11,
    _g4_s13 = (80u + sizeof(_g4_t_v38)) > _g4_s12 ? (80u + sizeof(_g4_t_v38)) : _g4_s12,
    _g4_s14 = (84u + sizeof(_g4_t_v39)) > _g4_s13 ? (84u + sizeof(_g4_t_v39)) : _g4_s13,
    _g4_s15 = (88u + sizeof(_g4_t_v40)) > _g4_s14 ? (88u + sizeof(_g4_t_v40)) : _g4_s14,
    _g4_s16 = (92u + sizeof(_g4_t_v41)) > _g4_s15 ? (92u + sizeof(_g4_t_v41)) : _g4_s15,
    _g4_s17 = (96u + sizeof(_g4_t_v42)) > _g4_s16 ? (96u + sizeof(_g4_t_v42)) : _g4_s16,
    _g4_s18 = (100u + sizeof(_g4_t_v43)) > _g4_s17 ? (100u + sizeof(_g4_t_v43)) : _g4_s17,
    _g4_s19 = (104u + sizeof(_g4_t_v44)) > _g4_s18 ? (104u + sizeof(_g4_t_v44)) : _g4_s18,
    _g4_s20 = (108u + sizeof(_g4_t_v45)) > _g4_s19 ? (108u + sizeof(_g4_t_v45)) : _g4_s19,
    _g4_s21 = (112u + sizeof(_g4_t_v46)) > _g4_s20 ? (112u + sizeof(_g4_t_v46)) : _g4_s20,
    _g4_s22 = (116u + sizeof(_g4_t_v47)) > _g4_s21 ? (116u + sizeof(_g4_t_v47)) : _g4_s21,
    _g4_s23 = (128u + sizeof(_g4_t_v48)) > _g4_s22 ? (128u + sizeof(_g4_t_v48)) : _g4_s22,
    _g4_s24 = (132u + sizeof(_g4_t_v49)) > _g4_s23 ? (132u + sizeof(_g4_t_v49)) : _g4_s23,
    _g4_s25 = (144u + sizeof(_g4_t_v50)) > _g4_s24 ? (144u + sizeof(_g4_t_v50)) : _g4_s24,
    _g4_s26 = (148u + sizeof(_g4_t_v51)) > _g4_s25 ? (148u + sizeof(_g4_t_v51)) : _g4_s25,
    _g4_s27 = (160u + sizeof(_g4_t_v52)) > _g4_s26 ? (160u + sizeof(_g4_t_v52)) : _g4_s26,
    _g4_s28 = (164u + sizeof(_g4_t_v53)) > _g4_s27 ? (164u + sizeof(_g4_t_v53)) : _g4_s27
  };
  alignas(16) uint8_t _g4_sf[_g4_s28];
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 12u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 12u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 16u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 20u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 24u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 28u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 32u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 36u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 48u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 52u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 64u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 68u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 80u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 84u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 88u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 92u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 96u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 100u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 104u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 108u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 112u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 116u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 128u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 132u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 144u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 148u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 160u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 164u);

  v28 = nullptr;
  v43 = nullptr;
  v44 = (chatv2::Requests::ArionRequestFactory::Self *)self;
  v26 = (char **)(self + 39);
  v42 = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnSubscribeClientFailed;
  v1 = sub_59D630();
  v2 = 0;
  if ( v1 == 0 )
  {
    v2 = (unsigned int)(uintptr_t)(&g4_fnstatic_6787f5077d)
       + 1;
    v29 = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnSubscribeClientFailed;
    v30 = nullptr;
    v31 = (chatv2::Requests::ArionRequestFactory::Self *)self;
    v28 = (char *)&g4_fnstatic_6787f5077d
        + 1;
  }
  if ( v26 != &v28 )
  {
    v42 = nullptr;
    if ( v2 != 0 )
    {
      v42 = (chatv2::Requests::ArionRequestFactory::Self *)v2;
      if ( (v2 & 1) != 0 )
      {
        v43 = v29;
        v44 = v30;
        v45 = v31;
      }
      else
      {
        (*(void (**)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int))(v2 & 0xFFFFFFFE))(
          &v29,
          &v43,
          1);
      }
      v28 = nullptr;
    }
    v3 = (int)(uintptr_t)(*(self + 39));
    if ( v3 != 0 )
    {
      v28 = (char *)*(self + 39);
      if ( (v3 & 1) != 0 )
      {
        v29 = *(self + 40);
        v30 = *(self + 41);
        v31 = *(self + 42);
      }
      else
      {
        (*(void (**)(char *, chatv2::Requests::ArionRequestFactory::Self **, int))(v3 & 0xFFFFFFFE))(
          (char *)self + 160,
          &v29,
          1);
      }
      *(self + 39) = nullptr;
    }
    if ( v26 == (char **)&v42 )
    {
      v19 = (unsigned int)(uintptr_t)(*(self + 39));
    }
    else
    {
      v4 = (unsigned int)(uintptr_t)(v42);
      if ( v42 != nullptr )
      {
        *(self + 39) = v42;
        if ( (v4 & 1) != 0 )
        {
          *(self + 40) = v43;
          *(self + 41) = v44;
          *(self + 42) = v45;
        }
        else
        {
          (*(void (**)(chatv2::Requests::ArionRequestFactory::Self **, char *, int))(v4 & 0xFFFFFFFE))(
            &v43,
            (char *)self + 160,
            1);
        }
        v42 = nullptr;
        v2 = (unsigned int)(uintptr_t)(v28);
        goto LABEL_17;
      }
      v18 = (int)(uintptr_t)(*(self + 39));
      if ( v18 == 0 )
      {
LABEL_97:
        v2 = (unsigned int)(uintptr_t)(v28);
        goto LABEL_17;
      }
      v19 = 0;
      if ( (v18 & 1) == 0 )
      {
        v25 = *(void (**)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int))(v18 & 0xFFFFFFFE);
        if ( v25 != nullptr )
        {
          v25(self + 40, self + 40, 2);
          v19 = (unsigned int)(uintptr_t)(v42);
        }
      }
      *(self + 39) = nullptr;
    }
    if ( v19 != 0 && (v19 & 1) == 0 )
    {
      v20 = *(void (**)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int))(v19 & 0xFFFFFFFE);
      if ( v20 != nullptr )
        v20(&v43, &v43, 2);
    }
    goto LABEL_97;
  }
LABEL_17:
  if ( v2 != 0 && (v2 & 1) == 0 )
  {
    v13 = *(void (**)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int))(v2 & 0xFFFFFFFE);
    if ( v13 != nullptr )
      v13(&v29, &v29, 2);
  }
  v32 = 0;
  v42 = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnSubscribeClientFailed;
  v43 = nullptr;
  v44 = (chatv2::Requests::ArionRequestFactory::Self *)self;
  if ( (uint8_t)sub_59D630() == 0 )
  {
    v33[1] = 0;
    v33[0] = chatv2::Requests::ArionRequestFactory::OnSubscribeClientFailed;
    v33[2] = (uint32_t)(uintptr_t)(self);
    v32 = (unsigned int)(uintptr_t)(&g4_fnstatic_6787f5077d)
        + 1;
  }
  boost::function1<void,boost::system::error_code::Self const&>::swap(
    (boost::function1<void, boost::system::error_code::Self const&> *)&v32,
    (boost::function1<void, boost::system::error_code::Self const&> *)(self + 43));
  if ( v32 != 0 && (v32 & 1) == 0 )
  {
    v12 = *(void (**)(uint32_t *, uint32_t *, int))(v32 & 0xFFFFFFFE);
    if ( v12 != nullptr )
      v12(v33, v33, 2);
  }
  v34 = 0;
  v42 = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnSubscribeClientFailed;
  v43 = nullptr;
  v44 = (chatv2::Requests::ArionRequestFactory::Self *)self;
  if ( (uint8_t)sub_59D630() == 0 )
  {
    v35[1] = 0;
    v35[0] = chatv2::Requests::ArionRequestFactory::OnSubscribeClientFailed;
    v35[2] = (uint32_t)(uintptr_t)(self);
    v34 = (unsigned int)(uintptr_t)(&g4_fnstatic_6787f5077d)
        + 1;
  }
  boost::function1<void,boost::system::error_code::Self const&>::swap(
    (boost::function1<void, boost::system::error_code::Self const&> *)&v34,
    (boost::function1<void, boost::system::error_code::Self const&> *)(self + 47));
  if ( v34 != 0 && (v34 & 1) == 0 )
  {
    v11 = *(void (**)(uint32_t *, uint32_t *, int))(v34 & 0xFFFFFFFE);
    if ( v11 != nullptr )
      v11(v35, v35, 2);
  }
  v36 = 0;
  v42 = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnReportClientFailed;
  v43 = nullptr;
  v44 = (chatv2::Requests::ArionRequestFactory::Self *)self;
  if ( (uint8_t)sub_59D630() == 0 )
  {
    v37[1] = 0;
    v37[0] = chatv2::Requests::ArionRequestFactory::OnReportClientFailed;
    v37[2] = (uint32_t)(uintptr_t)(self);
    v36 = (unsigned int)(uintptr_t)(&g4_fnstatic_6787f5077d)
        + 1;
  }
  boost::function1<void,boost::system::error_code::Self const&>::swap(
    (boost::function1<void, boost::system::error_code::Self const&> *)&v36,
    (boost::function1<void, boost::system::error_code::Self const&> *)(self + 147));
  if ( v36 != 0 && (v36 & 1) == 0 )
  {
    v10 = *(void (**)(uint32_t *, uint32_t *, int))(v36 & 0xFFFFFFFE);
    if ( v10 != nullptr )
      v10(v37, v37, 2);
  }
  v27 = (char **)(self + 151);
  v38 = nullptr;
  v42 = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnReportClientFailed;
  v43 = nullptr;
  v44 = (chatv2::Requests::ArionRequestFactory::Self *)self;
  v5 = sub_59D630();
  v6 = 0;
  if ( v5 == 0 )
  {
    v6 = (unsigned int)(uintptr_t)(&g4_fnstatic_6787f5077d)
       + 1;
    v39 = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnReportClientFailed;
    v40 = nullptr;
    v41 = (chatv2::Requests::ArionRequestFactory::Self *)self;
    v38 = (char *)&g4_fnstatic_6787f5077d
        + 1;
  }
  if ( v27 != &v38 )
  {
    v42 = nullptr;
    if ( v6 != 0 )
    {
      v42 = (chatv2::Requests::ArionRequestFactory::Self *)v6;
      if ( (v6 & 1) != 0 )
      {
        v43 = v39;
        v44 = v40;
        v45 = v41;
      }
      else
      {
        (*(void (**)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int))(v6 & 0xFFFFFFFE))(
          &v39,
          &v43,
          1);
      }
      v38 = nullptr;
    }
    v7 = (int)(uintptr_t)(*(self + 151));
    if ( v7 != 0 )
    {
      v38 = (char *)*(self + 151);
      if ( (v7 & 1) != 0 )
      {
        v39 = *(self + 152);
        v40 = *(self + 153);
        v41 = *(self + 154);
      }
      else
      {
        (*(void (**)(char *, chatv2::Requests::ArionRequestFactory::Self **, int))(v7 & 0xFFFFFFFE))(
          (char *)self + 608,
          &v39,
          1);
      }
      *(self + 151) = nullptr;
    }
    if ( v27 == (char **)&v42 )
    {
      v22 = (unsigned int)(uintptr_t)(*(self + 151));
    }
    else
    {
      v8 = (unsigned int)(uintptr_t)(v42);
      if ( v42 != nullptr )
      {
        *(self + 151) = v42;
        if ( (v8 & 1) != 0 )
        {
          *(self + 152) = v43;
          *(self + 153) = v44;
          *(self + 154) = v45;
        }
        else
        {
          (*(void (**)(chatv2::Requests::ArionRequestFactory::Self **, char *, int))(v8 & 0xFFFFFFFE))(
            &v43,
            (char *)self + 608,
            1);
        }
        v42 = nullptr;
        v6 = (unsigned int)(uintptr_t)(v38);
        goto LABEL_47;
      }
      v21 = (int)(uintptr_t)(*(self + 151));
      if ( v21 == 0 )
      {
LABEL_105:
        v6 = (unsigned int)(uintptr_t)(v38);
        goto LABEL_47;
      }
      v22 = 0;
      if ( (v21 & 1) == 0 )
      {
        v24 = *(void (**)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int))(v21 & 0xFFFFFFFE);
        if ( v24 != nullptr )
        {
          v24(self + 152, self + 152, 2);
          v22 = (unsigned int)(uintptr_t)(v42);
        }
      }
      *(self + 151) = nullptr;
    }
    if ( v22 != 0 && (v22 & 1) == 0 )
    {
      v23 = *(void (**)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int))(v22 & 0xFFFFFFFE);
      if ( v23 != nullptr )
        v23(&v43, &v43, 2);
    }
    goto LABEL_105;
  }
LABEL_47:
  if ( v6 != 0 && (v6 & 1) == 0 )
  {
    v17 = *(void (**)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int))(v6 & 0xFFFFFFFE);
    if ( v17 != nullptr )
      v17(&v39, &v39, 2);
  }
  v46 = 0;
  v42 = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnReportClientFailed;
  v43 = nullptr;
  v44 = (chatv2::Requests::ArionRequestFactory::Self *)self;
  if ( (uint8_t)sub_59D630() == 0 )
  {
    v47[1] = 0;
    v47[0] = chatv2::Requests::ArionRequestFactory::OnReportClientFailed;
    v47[2] = (uint32_t)(uintptr_t)(self);
    v46 = (unsigned int)(uintptr_t)(&g4_fnstatic_6787f5077d)
        + 1;
  }
  boost::function1<void,boost::system::error_code::Self const&>::swap(
    (boost::function1<void, boost::system::error_code::Self const&> *)&v46,
    (boost::function1<void, boost::system::error_code::Self const&> *)(self + 155));
  if ( v46 != 0 && (v46 & 1) == 0 )
  {
    v16 = *(void (**)(uint32_t *, uint32_t *, int))(v46 & 0xFFFFFFFE);
    if ( v16 != nullptr )
      v16(v47, v47, 2);
  }
  v48 = 0;
  v42 = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnInviteClientFailed;
  v43 = nullptr;
  v44 = (chatv2::Requests::ArionRequestFactory::Self *)self;
  if ( (uint8_t)sub_59D630() == 0 )
  {
    v49[1] = 0;
    v49[0] = chatv2::Requests::ArionRequestFactory::OnInviteClientFailed;
    v49[2] = (uint32_t)(uintptr_t)(self);
    v48 = (unsigned int)(uintptr_t)(&g4_fnstatic_6787f5077d)
        + 1;
  }
  boost::function1<void,boost::system::error_code::Self const&>::swap(
    (boost::function1<void, boost::system::error_code::Self const&> *)&v48,
    (boost::function1<void, boost::system::error_code::Self const&> *)(self + 255));
  if ( v48 != 0 && (v48 & 1) == 0 )
  {
    v15 = *(void (**)(uint32_t *, uint32_t *, int))(v48 & 0xFFFFFFFE);
    if ( v15 != nullptr )
      v15(v49, v49, 2);
  }
  v50 = 0;
  v42 = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnInviteClientFailed;
  v43 = nullptr;
  v44 = (chatv2::Requests::ArionRequestFactory::Self *)self;
  if ( (uint8_t)sub_59D630() == 0 )
  {
    v51[1] = 0;
    v51[0] = chatv2::Requests::ArionRequestFactory::OnInviteClientFailed;
    v51[2] = (uint32_t)(uintptr_t)(self);
    v50 = (unsigned int)(uintptr_t)(&g4_fnstatic_6787f5077d)
        + 1;
  }
  boost::function1<void,boost::system::error_code::Self const&>::swap(
    (boost::function1<void, boost::system::error_code::Self const&> *)&v50,
    (boost::function1<void, boost::system::error_code::Self const&> *)(self + 259));
  if ( v50 != 0 && (v50 & 1) == 0 )
  {
    v14 = *(void (**)(uint32_t *, uint32_t *, int))(v50 & 0xFFFFFFFE);
    if ( v14 != nullptr )
      v14(v51, v51, 2);
  }
  v52 = 0;
  v42 = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnInviteClientFailed;
  v43 = nullptr;
  v44 = (chatv2::Requests::ArionRequestFactory::Self *)self;
  if ( (uint8_t)sub_59D630() == 0 )
  {
    v53[1] = 0;
    v53[0] = chatv2::Requests::ArionRequestFactory::OnInviteClientFailed;
    v53[2] = (uint32_t)(uintptr_t)(self);
    v52 = (unsigned int)(uintptr_t)(&g4_fnstatic_6787f5077d)
        + 1;
  }
  boost::function1<void,boost::system::error_code::Self const&>::swap(
    (boost::function1<void, boost::system::error_code::Self const&> *)&v52,
    (boost::function1<void, boost::system::error_code::Self const&> *)(self + 263));
  result = (int (*)(uint32_t *, uint32_t *, int))v52;
  if ( v52 != 0 && (v52 & 1) == 0 )
  {
    result = *(int (**)(uint32_t *, uint32_t *, int))(v52 & 0xFFFFFFFE);
    if ( result != nullptr )
      return (int (*)(uint32_t *, uint32_t *, int))result(v53, v53, 2);
  }
  return result;
}
// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::Start  (binary VA: 0x123ec80)
// Original: chatv2::Requests::ArionRequestFactory::Start
// ----------------------------------------------------------------------------
void chatv2::Requests::ArionRequestFactory::Start(chatv2::Requests::ArionRequestFactory::Self *self)
{
  chatv2::Requests::ArionRequestFactory::Self *v1;
  void *v2;
  void *v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  uint32_t *v11;
  uint32_t *v12;
  int v13;
  int v14;
  int v15;
  int v16;
  uint32_t *v17;
  int v18;
  uint32_t *v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  typedef int _g4_t_v26;
  typedef int _g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef int _g4_t_v33;
  typedef int _g4_t_v34;
  typedef int _g4_t_v35;
  typedef int _g4_t_v36;
  typedef uint32_t *_g4_t_v37;
  typedef int _g4_t_v38;
  typedef uint32_t *_g4_t_v39;
  typedef int _g4_t_v40;
  typedef uint32_t *_g4_t_v41;
  typedef int _g4_t_v42;
  typedef uint32_t _g4_t_v43[4];
  typedef uint32_t *_g4_t_v44;
  typedef uint32_t _g4_t_v45[3];
  typedef uint32_t _g4_t_v46[5];
  typedef char _g4_t_v47[20];
  typedef char _g4_t_v48[20];
  typedef char _g4_t_v49[20];
  typedef char _g4_t_v50[20];
  typedef char _g4_t_v51[20];
  typedef uint32_t _g4_t_v52[11];
  enum : size_t {
    _g4_s0 = 352u,
    _g4_s1 = (0u + sizeof(_g4_t_v26)) > _g4_s0 ? (0u + sizeof(_g4_t_v26)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v27)) > _g4_s1 ? (0u + sizeof(_g4_t_v27)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v28)) > _g4_s2 ? (0u + sizeof(_g4_t_v28)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v29)) > _g4_s3 ? (4u + sizeof(_g4_t_v29)) : _g4_s3,
    _g4_s5 = (8u + sizeof(_g4_t_v30)) > _g4_s4 ? (8u + sizeof(_g4_t_v30)) : _g4_s4,
    _g4_s6 = (12u + sizeof(_g4_t_v31)) > _g4_s5 ? (12u + sizeof(_g4_t_v31)) : _g4_s5,
    _g4_s7 = (31u + sizeof(_g4_t_v32)) > _g4_s6 ? (31u + sizeof(_g4_t_v32)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v33)) > _g4_s7 ? (32u + sizeof(_g4_t_v33)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v34)) > _g4_s8 ? (36u + sizeof(_g4_t_v34)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_v35)) > _g4_s9 ? (40u + sizeof(_g4_t_v35)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v36)) > _g4_s10 ? (44u + sizeof(_g4_t_v36)) : _g4_s10,
    _g4_s12 = (48u + sizeof(_g4_t_v37)) > _g4_s11 ? (48u + sizeof(_g4_t_v37)) : _g4_s11,
    _g4_s13 = (52u + sizeof(_g4_t_v38)) > _g4_s12 ? (52u + sizeof(_g4_t_v38)) : _g4_s12,
    _g4_s14 = (56u + sizeof(_g4_t_v39)) > _g4_s13 ? (56u + sizeof(_g4_t_v39)) : _g4_s13,
    _g4_s15 = (68u + sizeof(_g4_t_v40)) > _g4_s14 ? (68u + sizeof(_g4_t_v40)) : _g4_s14,
    _g4_s16 = (72u + sizeof(_g4_t_v41)) > _g4_s15 ? (72u + sizeof(_g4_t_v41)) : _g4_s15,
    _g4_s17 = (84u + sizeof(_g4_t_v42)) > _g4_s16 ? (84u + sizeof(_g4_t_v42)) : _g4_s16,
    _g4_s18 = (88u + sizeof(_g4_t_v43)) > _g4_s17 ? (88u + sizeof(_g4_t_v43)) : _g4_s17,
    _g4_s19 = (104u + sizeof(_g4_t_v44)) > _g4_s18 ? (104u + sizeof(_g4_t_v44)) : _g4_s18,
    _g4_s20 = (108u + sizeof(_g4_t_v45)) > _g4_s19 ? (108u + sizeof(_g4_t_v45)) : _g4_s19,
    _g4_s21 = (120u + sizeof(_g4_t_v46)) > _g4_s20 ? (120u + sizeof(_g4_t_v46)) : _g4_s20,
    _g4_s22 = (140u + sizeof(_g4_t_v47)) > _g4_s21 ? (140u + sizeof(_g4_t_v47)) : _g4_s21,
    _g4_s23 = (160u + sizeof(_g4_t_v48)) > _g4_s22 ? (160u + sizeof(_g4_t_v48)) : _g4_s22,
    _g4_s24 = (180u + sizeof(_g4_t_v49)) > _g4_s23 ? (180u + sizeof(_g4_t_v49)) : _g4_s23,
    _g4_s25 = (200u + sizeof(_g4_t_v50)) > _g4_s24 ? (200u + sizeof(_g4_t_v50)) : _g4_s24,
    _g4_s26 = (220u + sizeof(_g4_t_v51)) > _g4_s25 ? (220u + sizeof(_g4_t_v51)) : _g4_s25,
    _g4_s27 = (240u + sizeof(_g4_t_v52)) > _g4_s26 ? (240u + sizeof(_g4_t_v52)) : _g4_s26
  };
  alignas(16) uint8_t _g4_sf[_g4_s27];
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 0u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 0u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 0u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 4u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 8u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 12u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 31u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 32u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 36u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 40u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 44u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 48u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 52u);
  _g4_t_v39 &v39 = *reinterpret_cast<_g4_t_v39 *>(_g4_sf + 56u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 68u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 72u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 84u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 88u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 104u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 108u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 120u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 140u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 160u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 180u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 200u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 220u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 240u);

  v52[7] = (uint32_t)(uintptr_t)(&self);
  v1 = self;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), " ArionRequestFactory start\n", (int)(uintptr_t)(&v33));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v35), "ChatLib", (int)(uintptr_t)(&v32));
  chatv2::Utils::Log(
    3,
    0,
    &v35,
    "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Requests/Arion/ArionRequestFactory.cpp",
    41,
    &v34);
  v2 = (void *)(v35 - 12);
  if ( (uint32_t *)(v35 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v35 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v2);
  }
  v3 = (void *)(v34 - 12);
  if ( (uint32_t *)(v34 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v34 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v3);
  }
  chatv2::Requests::ArionRequestFactory::SetHandlers((chatv2::Requests::ArionRequestFactory::Self **)(v1));
  chatv2::Requests::ArionRequestFactory::StartSubscribeClient(v1);
  boost::bind<unsigned int,boost::asio::io_service,boost::asio::io_service*>(v45);
  v30 = v45[0];
  v31 = v45[1];
  v29 = v45[2];
  v4 = opNew(0x80u);
  *(uint32_t *)(v4 + 4) = 0;
  *(uint32_t *)(v4 + 8) = 0;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_20A9450);
  *(uint32_t *)(v4 + 12) = 0;
  *(uint32_t *)(v4 + 16) = 0;
  *(uint32_t *)(v4 + 20) = 0;
  v5 = pthread_mutex_init((pthread_mutex_t *)(v4 + 24), nullptr);
  if ( v5 != 0 )
  {
    boost::thread_resource_error::Construct(
      (boost::thread_resource_error *)v47,
      v5,
      "boost:: mutex constructor failed in pthread_mutex_init");
    std::terminate();
  }
  v6 = pthread_mutex_init((pthread_mutex_t *)(v4 + 28), nullptr);
  if ( v6 != 0 )
  {
    boost::thread_resource_error::Construct(
      (boost::thread_resource_error *)v49,
      v6,
      "boost::condition_variable::condition_variable() constructor failed in pthread_mutex_init");
    std::terminate();
  }
  v7 = pthread_cond_init((pthread_cond_t *)(v4 + 32), nullptr);
  if ( v7 != 0 )
  {
    v28 = v7;
    v24 = pthread_mutex_destroy((pthread_mutex_t *)(v4 + 28));
    v25 = v28;
    if ( v24 != 0 )
    {
      __assert2(
        "../../../../../lib/boost/thread/pthread/condition_variable_fwd.hpp",
        69,
        "boost::condition_variable::condition_variable()",
        "!pthread_mutex_destroy(&internal_mutex)");
      v25 = v28;
    }
    boost::thread_resource_error::Construct(
      (boost::thread_resource_error *)v48,
      v25,
      "boost::condition_variable::condition_variable() constructor failed in pthread_cond_init");
    std::terminate();
  }
  v8 = pthread_mutex_init((pthread_mutex_t *)(v4 + 36), nullptr);
  if ( v8 != 0 )
  {
    boost::thread_resource_error::Construct(
      (boost::thread_resource_error *)v50,
      v8,
      "boost:: mutex constructor failed in pthread_mutex_init");
    std::terminate();
  }
  v9 = pthread_mutex_init((pthread_mutex_t *)(v4 + 40), nullptr);
  if ( v9 != 0 )
  {
    boost::thread_resource_error::Construct(
      (boost::thread_resource_error *)v52,
      v9,
      "boost::condition_variable::condition_variable() constructor failed in pthread_mutex_init");
    std::terminate();
  }
  v10 = pthread_cond_init((pthread_cond_t *)(v4 + 44), nullptr);
  if ( v10 != 0 )
  {
    v27 = v10;
    v22 = pthread_mutex_destroy((pthread_mutex_t *)(v4 + 40));
    v23 = v27;
    if ( v22 != 0 )
    {
      __assert2(
        "../../../../../lib/boost/thread/pthread/condition_variable_fwd.hpp",
        69,
        "boost::condition_variable::condition_variable()",
        "!pthread_mutex_destroy(&internal_mutex)");
      v23 = v27;
    }
    boost::thread_resource_error::Construct(
      (boost::thread_resource_error *)v51,
      v23,
      "boost::condition_variable::condition_variable() constructor failed in pthread_cond_init");
    std::terminate();
  }
  *(uint32_t *)(v4 + 68) = v4 + 60;
  *(uint32_t *)(v4 + 72) = v4 + 60;
  *(uint32_t *)(v4 + 116) = v30;
  *(uint32_t *)v4 = ((uint32_t)(uintptr_t)&off_2092320);
  *(uint32_t *)(v4 + 120) = v31;
  *(uint32_t *)(v4 + 124) = v29;
  *(uint8_t *)(v4 + 48) = 0;
  *(uint8_t *)(v4 + 49) = 0;
  *(uint8_t *)(v4 + 50) = 0;
  *(uint32_t *)(v4 + 52) = 0;
  *(uint32_t *)(v4 + 60) = 0;
  *(uint32_t *)(v4 + 64) = 0;
  *(uint32_t *)(v4 + 76) = 0;
  *(uint32_t *)(v4 + 80) = 0;
  *(uint32_t *)(v4 + 84) = 0;
  *(uint32_t *)(v4 + 88) = 0;
  *(uint32_t *)(v4 + 92) = 0;
  *(uint32_t *)(v4 + 96) = 0;
  *(uint32_t *)(v4 + 100) = 0;
  *(uint32_t *)(v4 + 104) = 0;
  *(uint32_t *)(v4 + 108) = 0;
  *(uint8_t *)(v4 + 112) = 1;
  *(uint8_t *)(v4 + 113) = 0;
  v38 = v4;
  v39 = nullptr;
  v37 = nullptr;
  v11 = (uint32_t *)opNew(0x10u);
  v11[1] = 1;
  v11[2] = 1;
  *v11 = ((uint32_t)(uintptr_t)&off_2092348);
  v11[3] = v4;
  v12 = v39;
  v39 = v11;
  v37 = v12;
  boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&v37);
  v13 = *(uint32_t *)(v4 + 8);
  if ( v13 == 0 || *(uint32_t *)(v13 + 4) == 0 )
  {
    v42 = v4;
    v43[0] = (uint32_t)(uintptr_t)(v39);
    v14 = v4;
    if ( v39 != nullptr )
    {
      __sync_add_and_fetch(v39 + 1, 1);
      v14 = v42;
      v13 = *(uint32_t *)(v4 + 8);
    }
    *(uint32_t *)(v4 + 4) = v14;
    v15 = v43[0];
    if ( v43[0] != v13 )
    {
      if ( v43[0] != 0 )
      {
        __sync_add_and_fetch((volatile int32_t *)(v43[0] + 8), 1);
        v13 = *(uint32_t *)(v4 + 8);
      }
      if ( v13 != 0 && __sync_fetch_and_add((volatile int32_t *)(v13 + 8), 0xFFFFFFFF) == 1 )
      {
        v26 = v15;
        G4_VCALL<void>(v13, 12);
        v15 = v26;
      }
      *(uint32_t *)(v4 + 8) = v15;
    }
    boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)v43);
  }
  if ( (uint8_t)boost::thread::start_thread_noexcept((boost::thread::Self *)&v38) == 0 )
  {
    v21 = (int)(uintptr_t)(sub_18F81E0());
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v36), "boost::thread_resource_error", (int)(uintptr_t)(&v33) + 1);
    sub_19042E0(v46, &v36);
    g4_std::string::Destroy(&v36);
    v46[2] = 11;
    v46[3] = v21;
    v46[4] = (uint32_t)(uintptr_t)(&dword_213B814);
    v46[0] = ((uint32_t)(uintptr_t)&off_2049568);
    std::terminate();
  }
  v16 = v38;
  v17 = nullptr;
  v40 = v38;
  v41 = v39;
  if ( v39 != nullptr )
  {
    __sync_add_and_fetch(v39 + 1, 1);
    v16 = v40;
    v17 = v41;
  }
  v18 = *((uint32_t *)v1 + 19);
  *((uint32_t *)v1 + 19) = v16;
  v40 = v18;
  v19 = *((uint32_t **)v1 + 20);
  *((uint32_t *)v1 + 20) = (uint32_t)(uintptr_t)(v17);
  v41 = v19;
  boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&v41);
  v20 = v38;
  v38 = 0;
  v43[3] = v20;
  v44 = v39;
  v39 = nullptr;
  boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&v44);
  boost::thread::detach((boost::thread::Self *)&v38);
  boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&v39);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::StopChannel  (binary VA: 0x123f310)
// Original: chatv2::Requests::ArionRequestFactory::StopChannel
// ----------------------------------------------------------------------------
void chatv2::Requests::ArionRequestFactory::StopChannel(int a1, const void **a2, int a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_123f310)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::Construct  (binary VA: 0x123fc50)
// Original: chatv2::Requests::ArionRequestFactory::ArionRequestFactory
// ----------------------------------------------------------------------------
chatv2::Requests::ArionRequestFactory::Self * chatv2::Requests::ArionRequestFactory::Construct(chatv2::Requests::ArionRequestFactory::Self *self)
{
  int v1;
  void **v2;
  int v3;
  void **v4;
  int v5;
  void *v6;
  void **v7;
  int v8;
  void **v9;
  void *v10;
  int v11;
  pthread_mutex_t *v12;
  int v13;
  int v14;
  int v15;
  int v16;
  void *v17;
  void *v18;
  chatv2::Requests::ArionRequestFactory::Self *result;
  void *v20;
  int v21;
  int v22;
  uint32_t *v23;
  volatile int32_t *v24;
  typedef int _g4_t_v25;
  typedef boost::asio::ssl::detail::openssl_init_base::do_init *_g4_t_v26;
  typedef char *_g4_t_v27;
  typedef int _g4_t_v28;
  typedef int _g4_t_v29;
  typedef int _g4_t_v30;
  typedef int _g4_t_v31;
  typedef int _g4_t_v32;
  typedef volatile int32_t *_g4_t_v33;
  typedef int _g4_t_error;
  typedef uint32_t *_g4_t_v35;
  enum : size_t {
    _g4_s0 = 144u,
    _g4_s1 = (8u + sizeof(_g4_t_v25)) > _g4_s0 ? (8u + sizeof(_g4_t_v25)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v26)) > _g4_s1 ? (8u + sizeof(_g4_t_v26)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_v27)) > _g4_s2 ? (12u + sizeof(_g4_t_v27)) : _g4_s2,
    _g4_s4 = (18u + sizeof(_g4_t_v28)) > _g4_s3 ? (18u + sizeof(_g4_t_v28)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v29)) > _g4_s4 ? (20u + sizeof(_g4_t_v29)) : _g4_s4,
    _g4_s6 = (24u + sizeof(_g4_t_v30)) > _g4_s5 ? (24u + sizeof(_g4_t_v30)) : _g4_s5,
    _g4_s7 = (28u + sizeof(_g4_t_v31)) > _g4_s6 ? (28u + sizeof(_g4_t_v31)) : _g4_s6,
    _g4_s8 = (32u + sizeof(_g4_t_v32)) > _g4_s7 ? (32u + sizeof(_g4_t_v32)) : _g4_s7,
    _g4_s9 = (36u + sizeof(_g4_t_v33)) > _g4_s8 ? (36u + sizeof(_g4_t_v33)) : _g4_s8,
    _g4_s10 = (40u + sizeof(_g4_t_error)) > _g4_s9 ? (40u + sizeof(_g4_t_error)) : _g4_s9,
    _g4_s11 = (44u + sizeof(_g4_t_v35)) > _g4_s10 ? (44u + sizeof(_g4_t_v35)) : _g4_s10
  };
  alignas(16) uint8_t _g4_sf[_g4_s11];
  _g4_t_v25 &v25 = *reinterpret_cast<_g4_t_v25 *>(_g4_sf + 8u);
  _g4_t_v26 &v26 = *reinterpret_cast<_g4_t_v26 *>(_g4_sf + 8u);
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 12u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 18u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 20u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 24u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 28u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 32u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 36u);
  _g4_t_error &error = *reinterpret_cast<_g4_t_error *>(_g4_sf + 40u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 44u);

  v1 = 38;
  v2 = (void **)&unk_1C81A60;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(&off_2092268);
  *((uint8_t *)self + 4) = 0;
  while ( 1 )
  {
    v3 = v1 >> 1;
    v4 = &v2[v1 >> 1];
    if ( (unsigned int)(uintptr_t)(*v4) > 0xA )
      break;
    v21 = v1 >> 1;
    v3 = v1;
LABEL_29:
    v2 = v4 + 1;
    v1 = v3 - v21 - 1;
    if ( v1 <= 0 )
      goto LABEL_7;
  }
  while ( v3 > 0 )
  {
    v21 = v3 >> 1;
    v4 = &v2[v3 >> 1];
    if ( (unsigned int)(uintptr_t)(*v4) <= 0xA )
      goto LABEL_29;
    v3 >>= 1;
  }
LABEL_7:
  v5 = 38;
  if ( v2 == (void **)jpt_628CA1 )
    v2 = (void **)&unk_1C81AF4;
  v6 = *v2;
  *((uint32_t *)self + 3) = 0;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(v6);
  *((uint32_t *)self + 4) = 1065353216;
  *((uint32_t *)self + 5) = 0;
  *((uint32_t *)self + 6) = 0;
  *((uint8_t *)self + 28) = 0;
  v7 = (void **)&unk_1C81A60;
  while ( 1 )
  {
    v8 = v5 >> 1;
    v9 = &v7[v5 >> 1];
    if ( (unsigned int)(uintptr_t)(*v9) > 0xA )
      break;
    v22 = v5 >> 1;
    v8 = v5;
LABEL_31:
    v7 = v9 + 1;
    v5 = v8 - v22 - 1;
    if ( v5 <= 0 )
      goto LABEL_15;
  }
  while ( v8 > 0 )
  {
    v22 = v8 >> 1;
    v9 = &v7[v8 >> 1];
    if ( (unsigned int)(uintptr_t)(*v9) <= 0xA )
      goto LABEL_31;
    v8 >>= 1;
  }
LABEL_15:
  if ( v7 == (void **)jpt_628CA1 )
    v7 = (void **)&unk_1C81AF4;
  v10 = *v7;
  *((uint32_t *)self + 9) = 0;
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)(v10);
  *((uint32_t *)self + 10) = 1065353216;
  *((uint32_t *)self + 11) = 0;
  *((uint32_t *)self + 12) = 0;
  v11 = opNew(0x10u);
  error = pthread_mutex_init((pthread_mutex_t *)(v11 + 4), nullptr);
  v35 = (uint32_t *)sub_18F81E0();
  if ( error == 0 || boost::system::error_code::unspecified_bool_true == nullptr )
  {
    *(uint32_t *)(v11 + 8) = (uint32_t)(uintptr_t)((char *)self + 52);
    v27 = (char *)self + 52;
    v12 = (pthread_mutex_t *)opNew(0x44u);
    ((int32_t *)(v12))[3] = (int)(uintptr_t)(self) + 52;
    ((int32_t *)(v12))[1] = 0;
    ((int32_t *)(v12))[2] = 0;
    ((int32_t *)(v12))[4] = 0;
    ((uint8_t *)(v12))[20] = 0;
    ((int32_t *)(v12))[0] = (int)((uint32_t)(uintptr_t)&off_2092308);
    v25 = pthread_mutex_init(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v12) + (24 * (1))), nullptr);
    v35 = (uint32_t *)sub_18F81E0();
    error = v25;
    if ( v25 == 0 || boost::system::error_code::unspecified_bool_true == nullptr )
    {
      G4_MUTEX_COUNT(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v12) + (24 * (1)))) = 0;
      G4_MUTEX_OWNER(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v12) + (24 * (1)))) = 0;
      G4_MUTEX_KIND(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v12) + (24 * (1)))) = 0;
      G4_MUTEX_NUSERS(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v12) + (24 * (1)))) = 0;
      G4_MUTEX_SIZE(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v12) + (24 * (1))))[20] = 1;
      G4_MUTEX_LOCK(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v12) + (24 * (2)))) = 0;
      G4_MUTEX_COUNT(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v12) + (24 * (2)))) = 0;
      G4_MUTEX_OWNER(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v12) + (24 * (2)))) = 0;
      G4_MUTEX_SIZE(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v12) + (24 * (2))))[12] = 0;
      G4_MUTEX_SIZE(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v12) + (24 * (2))))[13] = 0;
      G4_MUTEX_NUSERS(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v12) + (24 * (2)))) = 0;
      *(uint32_t *)(v11 + 12) = (uint32_t)(uintptr_t)(v12);
      ((int32_t *)(v12))[1] = 0;
      ((int32_t *)(v12))[2] = (int)(uintptr_t)(&unk_20D3FB8);
      *(uint32_t *)(*(uint32_t *)(v11 + 12) + 16) = 0;
      *((uint32_t *)self + 13) = v11;
      *((uint32_t *)self + 14) = *(uint32_t *)(v11 + 12);
      *((uint32_t *)self + 15) = 0;
      if ( LOBYTE(g4_guard_c9624529fa[0]) == 0
        && _cxa_guard_acquire(g4_guard_c9624529fa) != 0 )
      {
        v26 = (boost::asio::ssl::detail::openssl_init_base::do_init *)opNew(0x10u);
        boost::asio::ssl::detail::openssl_init_base::do_init::Construct(v26);
        g4_fnstatic_5faf494a27[1] = 0;
        g4_fnstatic_5faf494a27[0] = (uintptr_t)(uintptr_t)(v26);
        v33 = nullptr;
        v23 = (uint32_t *)opNew(0x10u);
        v23[1] = 1;
        v23[2] = 1;
        *v23 = ((uint32_t)(uintptr_t)&off_2092128);
        v24 = (volatile int32_t *)g4_fnstatic_5faf494a27[1];
        v23[3] = (uint32_t)(uintptr_t)(v26);
        g4_fnstatic_5faf494a27[1] = (uintptr_t)(uintptr_t)(v23);
        v33 = v24;
        boost::detail::shared_count::Destroy(&v33);
        _cxa_guard_release(g4_guard_c9624529fa);
        __cxa_atexit(
          (void (*)(void *))g4_dtor_thunk<boost::shared_ptr<boost::asio::ssl::detail::openssl_init_base::do_init>>,
          g4_fnstatic_5faf494a27,
          &unk_20D1280);
      }
      *((uint32_t *)self + 16) = g4_fnstatic_5faf494a27[0];
      v13 = g4_fnstatic_5faf494a27[1];
      *((uint32_t *)self + 17) = v13;
      if ( v13 != 0 )
        __sync_add_and_fetch((volatile int32_t *)(v13 + 4), 1);
      v14 = (int)(uintptr_t)(SSLv23_method());
      v15 = SSL_CTX_new(v14);
      *((uint32_t *)self + 15) = v15;
      if ( v15 == 0 )
      {
        if ( LOBYTE(g4_guard_ffc2a7f298[0]) == 0
          && _cxa_guard_acquire(g4_guard_ffc2a7f298) != 0 )
        {
          g4_fnstatic_5010b9ba22[0] = ((uint32_t)(uintptr_t)&off_20920E8);
          _cxa_guard_release(g4_guard_ffc2a7f298);
          __cxa_atexit(
            (void (*)(void *))boost::asio::error::detail::ssl_category::Destroy,
            g4_fnstatic_5010b9ba22,
            &unk_20D1280);
        }
        error = ERR_get_error();
        v35 = (uint32_t *)(g4_fnstatic_5010b9ba22);
        if ( error != 0 && boost::system::error_code::unspecified_bool_true != nullptr )
          sub_124259D(boost::system::error_code::unspecified_bool_true, "context");
      }
      sub_18F81E0();
      SSL_CTX_ctrl(*((uint32_t *)self + 15), 32, 0x20000, 0);
      sub_18F81E0();
      v16 = *((uint32_t *)self + 14);
      *((uint32_t *)self + 18) = v16;
      __sync_fetch_and_add((volatile int32_t *)(v16 + 48), 1u);
      boost::thread::Construct((chatv2::Requests::ArionRequestFactory::Self *)((char *)self + 76));
      *((uint32_t *)self + 21) = 0;
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v30), "request factory subscribe client", (int)(uintptr_t)(&v28));
      chatv2::Connectivity::HTTPSClient::HTTPSClient((char *)self + 88, &v30, v27, (char *)self + 60, 0);
      v17 = (void *)(v30 - 12);
      if ( (uint32_t *)(v30 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v30 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v17);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v31), "request factory report client", (int)(uintptr_t)(&v28) + 1);
      chatv2::Connectivity::HTTPSClient::HTTPSClient((char *)self + 520, &v31, v27, (char *)self + 60, 0);
      v18 = (void *)(v31 - 12);
      if ( (uint32_t *)(v31 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v31 - 4), 0xFFFFFFFF) <= 0 )
      {
        g4_std::string::Rep::M_destroy(v18);
      }
      g4_std::string::construct_from_cstr((int)(uintptr_t)(&v32), "request factory invite user", (int)(uintptr_t)(&v29));
      chatv2::Connectivity::HTTPSClient::HTTPSClient((char *)self + 952, &v32, v27, (char *)self + 60, 0);
      result = (chatv2::Requests::ArionRequestFactory::Self *)v32;
      v20 = (void *)(v32 - 12);
      if ( (uint32_t *)(v32 - 12) != dword_213B808
        && __sync_fetch_and_add((volatile int32_t *)(v32 - 4), 0xFFFFFFFF) <= 0 )
      {
        return (g4_std::string::Rep::M_destroy(v20), (chatv2::Requests::ArionRequestFactory::Self *)0);
      }
      return result;
    }
  }

  ((void ( *)(void))sub_124259D)();
}
// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::StartChannel  (binary VA: 0x1240230)
// Original: chatv2::Requests::ArionRequestFactory::StartChannel
// ----------------------------------------------------------------------------
chatv2::Core::ArionChannel::Self ** chatv2::Requests::ArionRequestFactory::StartChannel(chatv2::Core::ArionChannel::Self **a1, uint32_t *a2, const void **a3, int a4, int a5, uint32_t *a6, boost::detail::shared_count::Self *a7)
{
  chatv2::Core::ArionChannel::Self **v7;
  uint32_t *v8;
  boost::detail::shared_count::Self *v9;
  void *v11;
  void *v12;
  void *v13;
  void *v14;
  char v15;
  const char *v16;
  size_t v17;
  int v18;
  size_t v19;
  const char *v20;
  char v21;
  int v22;
  int v23;
  int v24;
  int v25;
  size_t v26;
  int v27;
  const void **v28;
  size_t v29;
  int v30;
  char v31;
  void *v32;
  void *v33;
  void *v34;
  chatv2::Core::ArionChannel::Self *v35;
  volatile int32_t *v36;
  chatv2::Core::ArionChannel::Self *v37;
  volatile int32_t *v38;
  chatv2::Core::ArionChannel::Self *v39;
  chatv2::Core::ArionChannel::Self *v40;
  chatv2::Core::ArionChannel::Self *v41;
  chatv2::Core::ArionChannel::Self *v42;
  uint32_t *v43;
  volatile int32_t *v44;
  chatv2::Core::ArionChannel::Self *v45;
  chatv2::Core::ArionChannel::Self *v46;
  volatile int32_t *v47;
  chatv2::Core::ArionChannel::Self *v48;
  int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  int v54;
  void (*v55)(int, int *);
  void *v56;
  void *v57;
  void *v58;
  void *v59;
  void *v60;
  uint32_t *v61;
  volatile int32_t *v62;
  chatv2::Core::ArionChannel::Self *v63;
  chatv2::Core::ArionChannel::Self *v64;
  volatile int32_t *v65;
  size_t v66;
  int v67;
  boost::detail::shared_count::Self *v68;
  size_t v69;
  int v70;
  char v71;
  size_t v72;
  int v73;
  uint32_t *v74;
  size_t v75;
  int v76;
  char v77;
  size_t v78;
  int v79;
  size_t v80;
  int v81;
  int v82;
  uint8_t *v83;
  chatv2::Core::ArionChannel::Self *v84;
  chatv2::Core::ArionChannel::Self *v85;
  volatile int32_t *v86;
  chatv2::Core::ArionChannel::Self *v87;
  volatile int32_t *v88;
  chatv2::Core::ArionChannel::Self *v89;
  chatv2::Core::ArionChannel::Self *v90;
  chatv2::Core::ArionChannel::Self *v91;
  chatv2::Core::ArionChannel::Self *v92;
  chatv2::Core::ArionChannel::Self *v93;
  chatv2::Core::ArionChannel::Self *v94;
  chatv2::Core::ArionChannel::Self *v95;
  int ListenClient;
  void *v97;
  void *v98;
  chatv2::Core::ArionChannel::Self *v99;
  int v100;
  chatv2::Core::ArionChannel::Self *v101;
  int v102;
  chatv2::Core::ArionChannel::Self *v103;
  int v104;
  chatv2::Core::ArionChannel::Self *v105;
  int CommandClient;
  chatv2::Core::ArionChannel::Self *v107;
  int v108;
  chatv2::Core::ArionChannel::Self *v109;
  int v110;
  typedef char _g4_t_v111;
  typedef char _g4_t_v112;
  typedef int _g4_t_v113;
  typedef const void **_g4_t_v114;
  typedef int _g4_t_v115;
  typedef boost::detail::shared_count::Self *_g4_t_v116;
  typedef uint32_t *_g4_t_v117;
  typedef chatv2::Core::ArionChannel::Self **_g4_t_v118;
  typedef const char *_g4_t_v119;
  typedef const char *_g4_t_v120;
  typedef const char *_g4_t_v121;
  typedef int _g4_t_v122;
  typedef int _g4_t_v123;
  typedef uint32_t *_g4_t_v124;
  typedef int _g4_t_v125;
  typedef boost::detail::shared_count::Self *_g4_t_v126;
  typedef uint32_t *_g4_t_v127;
  typedef const void **_g4_t_v128;
  typedef int _g4_t_v129;
  typedef int _g4_t_v130;
  typedef int _g4_t_v131;
  typedef int _g4_t_v132;
  typedef uint32_t _g4_t_v133[4];
  typedef uint32_t _g4_t_v134[4];
  typedef uint32_t _g4_t_v135[4];
  typedef uint32_t _g4_t_v136[4];
  typedef uint32_t _g4_t_v137[4];
  typedef int _g4_t_v138[4];
  typedef int _g4_t_v139[4];
  typedef int _g4_t_v140[2];
  typedef int _g4_t_v141;
  typedef int _g4_t_v142;
  typedef int _g4_t_v143;
  typedef int _g4_t_v144;
  typedef int _g4_t_v145;
  typedef size_t _g4_t_v146;
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v147;
  typedef volatile int32_t *_g4_t_v148;
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v149;
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v150;
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v151;
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v152;
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v153;
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v154;
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v155;
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v156;
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v157;
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v158;
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v159;
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v160;
  typedef int _g4_t_v161;
  typedef volatile int32_t *_g4_t_v162;
  typedef int _g4_t_v163;
  typedef volatile int32_t *_g4_t_v164;
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v165;
  typedef volatile int32_t *_g4_t_v166;
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v167;
  typedef volatile int32_t *_g4_t_v168;
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v169;
  typedef volatile int32_t *_g4_t_v170;
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v171;
  typedef volatile int32_t *_g4_t_v172;
  typedef int _g4_t_v173;
  typedef volatile int32_t *_g4_t_v174[3];
  typedef int _g4_t_v175;
  typedef volatile int32_t *_g4_t_v176;
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v177;
  typedef volatile int32_t *_g4_t_v178[2];
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v179;
  typedef char _g4_t_v180[8];
  typedef int _g4_t_v181[4];
  typedef volatile int32_t *_g4_t_v182;
  typedef int _g4_t_v183[4];
  typedef volatile int32_t *_g4_t_v184;
  typedef int _g4_t_v185[4];
  typedef volatile int32_t *_g4_t_v186;
  typedef int _g4_t_v187[4];
  typedef volatile int32_t *_g4_t_v188;
  typedef int _g4_t_v189[4];
  typedef volatile int32_t *_g4_t_v190;
  typedef int _g4_t_v191[4];
  typedef volatile int32_t *_g4_t_v192;
  typedef uint8_t _g4_t_v193[16];
  typedef volatile int32_t *_g4_t_v194;
  typedef int _g4_t_v195;
  typedef chatv2::Core::ArionChannel::Self ***_g4_t_v196;
  enum : size_t {
    _g4_s0 = 720u,
    _g4_s1 = (0u + sizeof(_g4_t_v111)) > _g4_s0 ? (0u + sizeof(_g4_t_v111)) : _g4_s0,
    _g4_s2 = (0u + sizeof(_g4_t_v112)) > _g4_s1 ? (0u + sizeof(_g4_t_v112)) : _g4_s1,
    _g4_s3 = (0u + sizeof(_g4_t_v113)) > _g4_s2 ? (0u + sizeof(_g4_t_v113)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_v114)) > _g4_s3 ? (4u + sizeof(_g4_t_v114)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_v115)) > _g4_s4 ? (4u + sizeof(_g4_t_v115)) : _g4_s4,
    _g4_s6 = (4u + sizeof(_g4_t_v116)) > _g4_s5 ? (4u + sizeof(_g4_t_v116)) : _g4_s5,
    _g4_s7 = (4u + sizeof(_g4_t_v117)) > _g4_s6 ? (4u + sizeof(_g4_t_v117)) : _g4_s6,
    _g4_s8 = (8u + sizeof(_g4_t_v118)) > _g4_s7 ? (8u + sizeof(_g4_t_v118)) : _g4_s7,
    _g4_s9 = (12u + sizeof(_g4_t_v119)) > _g4_s8 ? (12u + sizeof(_g4_t_v119)) : _g4_s8,
    _g4_s10 = (12u + sizeof(_g4_t_v120)) > _g4_s9 ? (12u + sizeof(_g4_t_v120)) : _g4_s9,
    _g4_s11 = (12u + sizeof(_g4_t_v121)) > _g4_s10 ? (12u + sizeof(_g4_t_v121)) : _g4_s10,
    _g4_s12 = (16u + sizeof(_g4_t_v122)) > _g4_s11 ? (16u + sizeof(_g4_t_v122)) : _g4_s11,
    _g4_s13 = (20u + sizeof(_g4_t_v123)) > _g4_s12 ? (20u + sizeof(_g4_t_v123)) : _g4_s12,
    _g4_s14 = (24u + sizeof(_g4_t_v124)) > _g4_s13 ? (24u + sizeof(_g4_t_v124)) : _g4_s13,
    _g4_s15 = (28u + sizeof(_g4_t_v125)) > _g4_s14 ? (28u + sizeof(_g4_t_v125)) : _g4_s14,
    _g4_s16 = (32u + sizeof(_g4_t_v126)) > _g4_s15 ? (32u + sizeof(_g4_t_v126)) : _g4_s15,
    _g4_s17 = (36u + sizeof(_g4_t_v127)) > _g4_s16 ? (36u + sizeof(_g4_t_v127)) : _g4_s16,
    _g4_s18 = (40u + sizeof(_g4_t_v128)) > _g4_s17 ? (40u + sizeof(_g4_t_v128)) : _g4_s17,
    _g4_s19 = (44u + sizeof(_g4_t_v129)) > _g4_s18 ? (44u + sizeof(_g4_t_v129)) : _g4_s18,
    _g4_s20 = (44u + sizeof(_g4_t_v130)) > _g4_s19 ? (44u + sizeof(_g4_t_v130)) : _g4_s19,
    _g4_s21 = (44u + sizeof(_g4_t_v131)) > _g4_s20 ? (44u + sizeof(_g4_t_v131)) : _g4_s20,
    _g4_s22 = (48u + sizeof(_g4_t_v132)) > _g4_s21 ? (48u + sizeof(_g4_t_v132)) : _g4_s21,
    _g4_s23 = (64u + sizeof(_g4_t_v133)) > _g4_s22 ? (64u + sizeof(_g4_t_v133)) : _g4_s22,
    _g4_s24 = (80u + sizeof(_g4_t_v134)) > _g4_s23 ? (80u + sizeof(_g4_t_v134)) : _g4_s23,
    _g4_s25 = (96u + sizeof(_g4_t_v135)) > _g4_s24 ? (96u + sizeof(_g4_t_v135)) : _g4_s24,
    _g4_s26 = (112u + sizeof(_g4_t_v136)) > _g4_s25 ? (112u + sizeof(_g4_t_v136)) : _g4_s25,
    _g4_s27 = (128u + sizeof(_g4_t_v137)) > _g4_s26 ? (128u + sizeof(_g4_t_v137)) : _g4_s26,
    _g4_s28 = (144u + sizeof(_g4_t_v138)) > _g4_s27 ? (144u + sizeof(_g4_t_v138)) : _g4_s27,
    _g4_s29 = (160u + sizeof(_g4_t_v139)) > _g4_s28 ? (160u + sizeof(_g4_t_v139)) : _g4_s28,
    _g4_s30 = (176u + sizeof(_g4_t_v140)) > _g4_s29 ? (176u + sizeof(_g4_t_v140)) : _g4_s29,
    _g4_s31 = (184u + sizeof(_g4_t_v141)) > _g4_s30 ? (184u + sizeof(_g4_t_v141)) : _g4_s30,
    _g4_s32 = (188u + sizeof(_g4_t_v142)) > _g4_s31 ? (188u + sizeof(_g4_t_v142)) : _g4_s31,
    _g4_s33 = (192u + sizeof(_g4_t_v143)) > _g4_s32 ? (192u + sizeof(_g4_t_v143)) : _g4_s32,
    _g4_s34 = (196u + sizeof(_g4_t_v144)) > _g4_s33 ? (196u + sizeof(_g4_t_v144)) : _g4_s33,
    _g4_s35 = (200u + sizeof(_g4_t_v145)) > _g4_s34 ? (200u + sizeof(_g4_t_v145)) : _g4_s34,
    _g4_s36 = (204u + sizeof(_g4_t_v146)) > _g4_s35 ? (204u + sizeof(_g4_t_v146)) : _g4_s35,
    _g4_s37 = (208u + sizeof(_g4_t_v147)) > _g4_s36 ? (208u + sizeof(_g4_t_v147)) : _g4_s36,
    _g4_s38 = (212u + sizeof(_g4_t_v148)) > _g4_s37 ? (212u + sizeof(_g4_t_v148)) : _g4_s37,
    _g4_s39 = (224u + sizeof(_g4_t_v149)) > _g4_s38 ? (224u + sizeof(_g4_t_v149)) : _g4_s38,
    _g4_s40 = (228u + sizeof(_g4_t_v150)) > _g4_s39 ? (228u + sizeof(_g4_t_v150)) : _g4_s39,
    _g4_s41 = (240u + sizeof(_g4_t_v151)) > _g4_s40 ? (240u + sizeof(_g4_t_v151)) : _g4_s40,
    _g4_s42 = (244u + sizeof(_g4_t_v152)) > _g4_s41 ? (244u + sizeof(_g4_t_v152)) : _g4_s41,
    _g4_s43 = (256u + sizeof(_g4_t_v153)) > _g4_s42 ? (256u + sizeof(_g4_t_v153)) : _g4_s42,
    _g4_s44 = (260u + sizeof(_g4_t_v154)) > _g4_s43 ? (260u + sizeof(_g4_t_v154)) : _g4_s43,
    _g4_s45 = (272u + sizeof(_g4_t_v155)) > _g4_s44 ? (272u + sizeof(_g4_t_v155)) : _g4_s44,
    _g4_s46 = (276u + sizeof(_g4_t_v156)) > _g4_s45 ? (276u + sizeof(_g4_t_v156)) : _g4_s45,
    _g4_s47 = (288u + sizeof(_g4_t_v157)) > _g4_s46 ? (288u + sizeof(_g4_t_v157)) : _g4_s46,
    _g4_s48 = (292u + sizeof(_g4_t_v158)) > _g4_s47 ? (292u + sizeof(_g4_t_v158)) : _g4_s47,
    _g4_s49 = (304u + sizeof(_g4_t_v159)) > _g4_s48 ? (304u + sizeof(_g4_t_v159)) : _g4_s48,
    _g4_s50 = (308u + sizeof(_g4_t_v160)) > _g4_s49 ? (308u + sizeof(_g4_t_v160)) : _g4_s49,
    _g4_s51 = (320u + sizeof(_g4_t_v161)) > _g4_s50 ? (320u + sizeof(_g4_t_v161)) : _g4_s50,
    _g4_s52 = (324u + sizeof(_g4_t_v162)) > _g4_s51 ? (324u + sizeof(_g4_t_v162)) : _g4_s51,
    _g4_s53 = (336u + sizeof(_g4_t_v163)) > _g4_s52 ? (336u + sizeof(_g4_t_v163)) : _g4_s52,
    _g4_s54 = (340u + sizeof(_g4_t_v164)) > _g4_s53 ? (340u + sizeof(_g4_t_v164)) : _g4_s53,
    _g4_s55 = (352u + sizeof(_g4_t_v165)) > _g4_s54 ? (352u + sizeof(_g4_t_v165)) : _g4_s54,
    _g4_s56 = (356u + sizeof(_g4_t_v166)) > _g4_s55 ? (356u + sizeof(_g4_t_v166)) : _g4_s55,
    _g4_s57 = (368u + sizeof(_g4_t_v167)) > _g4_s56 ? (368u + sizeof(_g4_t_v167)) : _g4_s56,
    _g4_s58 = (372u + sizeof(_g4_t_v168)) > _g4_s57 ? (372u + sizeof(_g4_t_v168)) : _g4_s57,
    _g4_s59 = (384u + sizeof(_g4_t_v169)) > _g4_s58 ? (384u + sizeof(_g4_t_v169)) : _g4_s58,
    _g4_s60 = (388u + sizeof(_g4_t_v170)) > _g4_s59 ? (388u + sizeof(_g4_t_v170)) : _g4_s59,
    _g4_s61 = (400u + sizeof(_g4_t_v171)) > _g4_s60 ? (400u + sizeof(_g4_t_v171)) : _g4_s60,
    _g4_s62 = (404u + sizeof(_g4_t_v172)) > _g4_s61 ? (404u + sizeof(_g4_t_v172)) : _g4_s61,
    _g4_s63 = (416u + sizeof(_g4_t_v173)) > _g4_s62 ? (416u + sizeof(_g4_t_v173)) : _g4_s62,
    _g4_s64 = (420u + sizeof(_g4_t_v174)) > _g4_s63 ? (420u + sizeof(_g4_t_v174)) : _g4_s63,
    _g4_s65 = (432u + sizeof(_g4_t_v175)) > _g4_s64 ? (432u + sizeof(_g4_t_v175)) : _g4_s64,
    _g4_s66 = (436u + sizeof(_g4_t_v176)) > _g4_s65 ? (436u + sizeof(_g4_t_v176)) : _g4_s65,
    _g4_s67 = (452u + sizeof(_g4_t_v177)) > _g4_s66 ? (452u + sizeof(_g4_t_v177)) : _g4_s66,
    _g4_s68 = (456u + sizeof(_g4_t_v178)) > _g4_s67 ? (456u + sizeof(_g4_t_v178)) : _g4_s67,
    _g4_s69 = (464u + sizeof(_g4_t_v179)) > _g4_s68 ? (464u + sizeof(_g4_t_v179)) : _g4_s68,
    _g4_s70 = (468u + sizeof(_g4_t_v180)) > _g4_s69 ? (468u + sizeof(_g4_t_v180)) : _g4_s69,
    _g4_s71 = (476u + sizeof(_g4_t_v181)) > _g4_s70 ? (476u + sizeof(_g4_t_v181)) : _g4_s70,
    _g4_s72 = (492u + sizeof(_g4_t_v182)) > _g4_s71 ? (492u + sizeof(_g4_t_v182)) : _g4_s71,
    _g4_s73 = (496u + sizeof(_g4_t_v183)) > _g4_s72 ? (496u + sizeof(_g4_t_v183)) : _g4_s72,
    _g4_s74 = (512u + sizeof(_g4_t_v184)) > _g4_s73 ? (512u + sizeof(_g4_t_v184)) : _g4_s73,
    _g4_s75 = (516u + sizeof(_g4_t_v185)) > _g4_s74 ? (516u + sizeof(_g4_t_v185)) : _g4_s74,
    _g4_s76 = (532u + sizeof(_g4_t_v186)) > _g4_s75 ? (532u + sizeof(_g4_t_v186)) : _g4_s75,
    _g4_s77 = (536u + sizeof(_g4_t_v187)) > _g4_s76 ? (536u + sizeof(_g4_t_v187)) : _g4_s76,
    _g4_s78 = (552u + sizeof(_g4_t_v188)) > _g4_s77 ? (552u + sizeof(_g4_t_v188)) : _g4_s77,
    _g4_s79 = (556u + sizeof(_g4_t_v189)) > _g4_s78 ? (556u + sizeof(_g4_t_v189)) : _g4_s78,
    _g4_s80 = (572u + sizeof(_g4_t_v190)) > _g4_s79 ? (572u + sizeof(_g4_t_v190)) : _g4_s79,
    _g4_s81 = (576u + sizeof(_g4_t_v191)) > _g4_s80 ? (576u + sizeof(_g4_t_v191)) : _g4_s80,
    _g4_s82 = (592u + sizeof(_g4_t_v192)) > _g4_s81 ? (592u + sizeof(_g4_t_v192)) : _g4_s81,
    _g4_s83 = (596u + sizeof(_g4_t_v193)) > _g4_s82 ? (596u + sizeof(_g4_t_v193)) : _g4_s82,
    _g4_s84 = (612u + sizeof(_g4_t_v194)) > _g4_s83 ? (612u + sizeof(_g4_t_v194)) : _g4_s83,
    _g4_s85 = (616u + sizeof(_g4_t_v195)) > _g4_s84 ? (616u + sizeof(_g4_t_v195)) : _g4_s84,
    _g4_s86 = (632u + sizeof(_g4_t_v196)) > _g4_s85 ? (632u + sizeof(_g4_t_v196)) : _g4_s85
  };
  alignas(16) uint8_t _g4_sf[_g4_s86];
  _g4_t_v111 &v111 = *reinterpret_cast<_g4_t_v111 *>(_g4_sf + 0u);
  _g4_t_v112 &v112 = *reinterpret_cast<_g4_t_v112 *>(_g4_sf + 0u);
  _g4_t_v113 &v113 = *reinterpret_cast<_g4_t_v113 *>(_g4_sf + 0u);
  _g4_t_v114 &v114 = *reinterpret_cast<_g4_t_v114 *>(_g4_sf + 4u);
  _g4_t_v115 &v115 = *reinterpret_cast<_g4_t_v115 *>(_g4_sf + 4u);
  _g4_t_v116 &v116 = *reinterpret_cast<_g4_t_v116 *>(_g4_sf + 4u);
  _g4_t_v117 &v117 = *reinterpret_cast<_g4_t_v117 *>(_g4_sf + 4u);
  _g4_t_v118 &v118 = *reinterpret_cast<_g4_t_v118 *>(_g4_sf + 8u);
  _g4_t_v119 &v119 = *reinterpret_cast<_g4_t_v119 *>(_g4_sf + 12u);
  _g4_t_v120 &v120 = *reinterpret_cast<_g4_t_v120 *>(_g4_sf + 12u);
  _g4_t_v121 &v121 = *reinterpret_cast<_g4_t_v121 *>(_g4_sf + 12u);
  _g4_t_v122 &v122 = *reinterpret_cast<_g4_t_v122 *>(_g4_sf + 16u);
  _g4_t_v123 &v123 = *reinterpret_cast<_g4_t_v123 *>(_g4_sf + 20u);
  _g4_t_v124 &v124 = *reinterpret_cast<_g4_t_v124 *>(_g4_sf + 24u);
  _g4_t_v125 &v125 = *reinterpret_cast<_g4_t_v125 *>(_g4_sf + 28u);
  _g4_t_v126 &v126 = *reinterpret_cast<_g4_t_v126 *>(_g4_sf + 32u);
  _g4_t_v127 &v127 = *reinterpret_cast<_g4_t_v127 *>(_g4_sf + 36u);
  _g4_t_v128 &v128 = *reinterpret_cast<_g4_t_v128 *>(_g4_sf + 40u);
  _g4_t_v129 &v129 = *reinterpret_cast<_g4_t_v129 *>(_g4_sf + 44u);
  _g4_t_v130 &v130 = *reinterpret_cast<_g4_t_v130 *>(_g4_sf + 44u);
  _g4_t_v131 &v131 = *reinterpret_cast<_g4_t_v131 *>(_g4_sf + 44u);
  _g4_t_v132 &v132 = *reinterpret_cast<_g4_t_v132 *>(_g4_sf + 48u);
  _g4_t_v133 &v133 = *reinterpret_cast<_g4_t_v133 *>(_g4_sf + 64u);
  _g4_t_v134 &v134 = *reinterpret_cast<_g4_t_v134 *>(_g4_sf + 80u);
  _g4_t_v135 &v135 = *reinterpret_cast<_g4_t_v135 *>(_g4_sf + 96u);
  _g4_t_v136 &v136 = *reinterpret_cast<_g4_t_v136 *>(_g4_sf + 112u);
  _g4_t_v137 &v137 = *reinterpret_cast<_g4_t_v137 *>(_g4_sf + 128u);
  _g4_t_v138 &v138 = *reinterpret_cast<_g4_t_v138 *>(_g4_sf + 144u);
  _g4_t_v139 &v139 = *reinterpret_cast<_g4_t_v139 *>(_g4_sf + 160u);
  _g4_t_v140 &v140 = *reinterpret_cast<_g4_t_v140 *>(_g4_sf + 176u);
  _g4_t_v141 &v141 = *reinterpret_cast<_g4_t_v141 *>(_g4_sf + 184u);
  _g4_t_v142 &v142 = *reinterpret_cast<_g4_t_v142 *>(_g4_sf + 188u);
  _g4_t_v143 &v143 = *reinterpret_cast<_g4_t_v143 *>(_g4_sf + 192u);
  _g4_t_v144 &v144 = *reinterpret_cast<_g4_t_v144 *>(_g4_sf + 196u);
  _g4_t_v145 &v145 = *reinterpret_cast<_g4_t_v145 *>(_g4_sf + 200u);
  _g4_t_v146 &v146 = *reinterpret_cast<_g4_t_v146 *>(_g4_sf + 204u);
  _g4_t_v147 &v147 = *reinterpret_cast<_g4_t_v147 *>(_g4_sf + 208u);
  _g4_t_v148 &v148 = *reinterpret_cast<_g4_t_v148 *>(_g4_sf + 212u);
  _g4_t_v149 &v149 = *reinterpret_cast<_g4_t_v149 *>(_g4_sf + 224u);
  _g4_t_v150 &v150 = *reinterpret_cast<_g4_t_v150 *>(_g4_sf + 228u);
  _g4_t_v151 &v151 = *reinterpret_cast<_g4_t_v151 *>(_g4_sf + 240u);
  _g4_t_v152 &v152 = *reinterpret_cast<_g4_t_v152 *>(_g4_sf + 244u);
  _g4_t_v153 &v153 = *reinterpret_cast<_g4_t_v153 *>(_g4_sf + 256u);
  _g4_t_v154 &v154 = *reinterpret_cast<_g4_t_v154 *>(_g4_sf + 260u);
  _g4_t_v155 &v155 = *reinterpret_cast<_g4_t_v155 *>(_g4_sf + 272u);
  _g4_t_v156 &v156 = *reinterpret_cast<_g4_t_v156 *>(_g4_sf + 276u);
  _g4_t_v157 &v157 = *reinterpret_cast<_g4_t_v157 *>(_g4_sf + 288u);
  _g4_t_v158 &v158 = *reinterpret_cast<_g4_t_v158 *>(_g4_sf + 292u);
  _g4_t_v159 &v159 = *reinterpret_cast<_g4_t_v159 *>(_g4_sf + 304u);
  _g4_t_v160 &v160 = *reinterpret_cast<_g4_t_v160 *>(_g4_sf + 308u);
  _g4_t_v161 &v161 = *reinterpret_cast<_g4_t_v161 *>(_g4_sf + 320u);
  _g4_t_v162 &v162 = *reinterpret_cast<_g4_t_v162 *>(_g4_sf + 324u);
  _g4_t_v163 &v163 = *reinterpret_cast<_g4_t_v163 *>(_g4_sf + 336u);
  _g4_t_v164 &v164 = *reinterpret_cast<_g4_t_v164 *>(_g4_sf + 340u);
  _g4_t_v165 &v165 = *reinterpret_cast<_g4_t_v165 *>(_g4_sf + 352u);
  _g4_t_v166 &v166 = *reinterpret_cast<_g4_t_v166 *>(_g4_sf + 356u);
  _g4_t_v167 &v167 = *reinterpret_cast<_g4_t_v167 *>(_g4_sf + 368u);
  _g4_t_v168 &v168 = *reinterpret_cast<_g4_t_v168 *>(_g4_sf + 372u);
  _g4_t_v169 &v169 = *reinterpret_cast<_g4_t_v169 *>(_g4_sf + 384u);
  _g4_t_v170 &v170 = *reinterpret_cast<_g4_t_v170 *>(_g4_sf + 388u);
  _g4_t_v171 &v171 = *reinterpret_cast<_g4_t_v171 *>(_g4_sf + 400u);
  _g4_t_v172 &v172 = *reinterpret_cast<_g4_t_v172 *>(_g4_sf + 404u);
  _g4_t_v173 &v173 = *reinterpret_cast<_g4_t_v173 *>(_g4_sf + 416u);
  _g4_t_v174 &v174 = *reinterpret_cast<_g4_t_v174 *>(_g4_sf + 420u);
  _g4_t_v175 &v175 = *reinterpret_cast<_g4_t_v175 *>(_g4_sf + 432u);
  _g4_t_v176 &v176 = *reinterpret_cast<_g4_t_v176 *>(_g4_sf + 436u);
  _g4_t_v177 &v177 = *reinterpret_cast<_g4_t_v177 *>(_g4_sf + 452u);
  _g4_t_v178 &v178 = *reinterpret_cast<_g4_t_v178 *>(_g4_sf + 456u);
  _g4_t_v179 &v179 = *reinterpret_cast<_g4_t_v179 *>(_g4_sf + 464u);
  _g4_t_v180 &v180 = *reinterpret_cast<_g4_t_v180 *>(_g4_sf + 468u);
  _g4_t_v181 &v181 = *reinterpret_cast<_g4_t_v181 *>(_g4_sf + 476u);
  _g4_t_v182 &v182 = *reinterpret_cast<_g4_t_v182 *>(_g4_sf + 492u);
  _g4_t_v183 &v183 = *reinterpret_cast<_g4_t_v183 *>(_g4_sf + 496u);
  _g4_t_v184 &v184 = *reinterpret_cast<_g4_t_v184 *>(_g4_sf + 512u);
  _g4_t_v185 &v185 = *reinterpret_cast<_g4_t_v185 *>(_g4_sf + 516u);
  _g4_t_v186 &v186 = *reinterpret_cast<_g4_t_v186 *>(_g4_sf + 532u);
  _g4_t_v187 &v187 = *reinterpret_cast<_g4_t_v187 *>(_g4_sf + 536u);
  _g4_t_v188 &v188 = *reinterpret_cast<_g4_t_v188 *>(_g4_sf + 552u);
  _g4_t_v189 &v189 = *reinterpret_cast<_g4_t_v189 *>(_g4_sf + 556u);
  _g4_t_v190 &v190 = *reinterpret_cast<_g4_t_v190 *>(_g4_sf + 572u);
  _g4_t_v191 &v191 = *reinterpret_cast<_g4_t_v191 *>(_g4_sf + 576u);
  _g4_t_v192 &v192 = *reinterpret_cast<_g4_t_v192 *>(_g4_sf + 592u);
  _g4_t_v193 &v193 = *reinterpret_cast<_g4_t_v193 *>(_g4_sf + 596u);
  _g4_t_v194 &v194 = *reinterpret_cast<_g4_t_v194 *>(_g4_sf + 612u);
  _g4_t_v195 &v195 = *reinterpret_cast<_g4_t_v195 *>(_g4_sf + 616u);
  _g4_t_v196 &v196 = *reinterpret_cast<_g4_t_v196 *>(_g4_sf + 632u);

  v196 = &a1;
  v7 = a1;
  v127 = a2;
  v128 = a3;
  v122 = a4;
  v125 = a5;
  v8 = a6;
  v9 = a7;
  *a1 = nullptr;
  v7[1] = nullptr;
  v126 = v9;
  v124 = v8;
  if ( g4_std::string::compare((int)(uintptr_t)(v128), (char *)&unk_1B15112) == 0
    || g4_std::string::compare((int)(uintptr_t)(v124), (char *)&unk_1B15112) == 0
    || g4_std::string::compare((int)(uintptr_t)(v126), (char *)&unk_1B15112) == 0 )
  {
    return v7;
  }
  g4_std::string::construct_copy(&v141, v124);
  chatv2::Utils::Helper::GetHost((int)(uintptr_t)(v133), &v141);
  v11 = (void *)(v141 - 12);
  if ( (uint32_t *)(v141 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v141 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v11);
  }
  g4_std::string::construct_copy(&v142, v124);
  chatv2::Utils::Helper::GetUrl((int)(uintptr_t)(v134), &v142);
  v12 = (void *)(v142 - 12);
  if ( (uint32_t *)(v142 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v142 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v12);
  }
  g4_std::string::construct_copy(&v143, v126);
  chatv2::Utils::Helper::GetHost((int)(uintptr_t)(v135), &v143);
  v13 = (void *)(v143 - 12);
  if ( (uint32_t *)(v143 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v143 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v13);
  }
  g4_std::string::construct_copy(&v144, v126);
  chatv2::Utils::Helper::GetUrl((int)(uintptr_t)(v136), &v144);
  v14 = (void *)(v144 - 12);
  if ( (uint32_t *)(v144 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v144 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v14);
  }
  v140[0] = (int)(uintptr_t)(&dword_213B814);
  sub_1939D80((int)(uintptr_t)(v140), 0x80u, 0);
  v118 = v7;
  v146 = 0;
  v123 = 0;
  v15 = aStartChannelNa /* "Start channel, name: {0}, type: {1}, command ..." */[0];
  v16 = "Start channel, name: {0}, type: {1}, command URL: {2}, listen URL: {3}\n";
  while ( 1 )
  {
    v20 = v16 + 1;
    if ( v15 != 123 )
    {
      v17 = v146;
      v18 = v140[0];
      v19 = v146 + 1;
      if ( v146 + 1 > *(uint32_t *)(v140[0] - 12) )
      {
        v111 = v15;
        sub_1939D80((int)(uintptr_t)(v140), v146 + 65, 0);
        v17 = v146;
        v18 = v140[0];
        v15 = v111;
        v19 = v146 + 1;
      }
      v146 = v19;
      if ( *(int *)(v18 - 4) >= 0 )
      {
        v112 = v15;
        sub_19397C0(v140);
        v18 = v140[0];
        v15 = v112;
      }
      *(uint8_t *)(v18 + v17) = v15;
      v16 = v20;
      goto LABEL_15;
    }
    v21 = v16[1];
    if ( v21 == 123 )
    {
      v78 = v146;
      v79 = v140[0];
      if ( v146 + 2 > *(uint32_t *)(v140[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v140), v146 + 66, 0);
        v78 = v146;
        v79 = v140[0];
      }
      v146 = v78 + 1;
      if ( *(int *)(v79 - 4) >= 0 )
      {
        sub_19397C0(v140);
        v79 = v140[0];
      }
      *(uint8_t *)(v79 + v78) = 123;
      v80 = v146++;
      v81 = v140[0];
      if ( *(int *)(v140[0] - 4) >= 0 )
      {
        sub_19397C0(v140);
        v81 = v140[0];
      }
      *(uint8_t *)(v81 + v80) = 123;
      v16 += 2;
      goto LABEL_15;
    }
    v173 = 538181632;
    if ( v21 == 0 )
      goto LABEL_79;
    v22 = 1;
    v23 = 0;
    while ( 1 )
    {
      v21 = *v20;
      if ( (uint8_t)(*v20 - 48) > 9u )
        break;
      v24 = v22 * v23;
      ++v20;
      v22 *= 10;
      v23 = v24 + v21 - 48;
      if ( *v20 == 0 )
      {
        v25 = v23;
        v21 = 0;
        goto LABEL_23;
      }
    }
    v25 = v23;
    if ( v22 == 1 )
LABEL_79:
      v25 = v123++;
    if ( v21 == 58 )
    {
      v21 = v20[1];
      if ( v21 == 120 )
      {
        v16 = v20 + 3;
        BYTE2(v173) = BYTE2(v173) & 1 | 0x20;
        v21 = v20[2];
      }
      else
      {
        v16 = v20 + 2;
        if ( v21 == 88 )
        {
          BYTE2(v173) = 33;
          v16 = v20 + 3;
          v21 = v20[2];
        }
      }
    }
    else
    {
LABEL_23:
      v16 = v20 + 1;
    }
    if ( v21 != 125 )
      break;
    if ( v25 == 1 )
    {
      jcore::parsing::FormatToString_string_jcore_parsing_Pla_57f315(
        v140,
        &v146,
        (uint8_t *)&v173,
        v125);
      goto LABEL_15;
    }
    if ( v25 != 0 )
    {
      if ( v25 == 2 )
      {
        v72 = *(uint32_t *)(*v124 - 12) + v146;
        v131 = *(uint32_t *)(*v124 - 12);
        if ( v72 > *(uint32_t *)(v140[0] - 12) )
        {
          sub_1939D80((int)(uintptr_t)(v140), v72 + 64, 0);
          v131 = *(uint32_t *)(*v124 - 12);
        }
        if ( v131 != 0 )
        {
          v73 = 0;
          v121 = v16;
          v74 = v124;
          do
          {
            v75 = v146++;
            v76 = v140[0];
            if ( *(int *)(v140[0] - 4) >= 0 )
            {
              v117 = v74;
              sub_19397C0(v140);
              v76 = v140[0];
              v74 = v117;
            }
            v77 = *(uint8_t *)(*v74 + v73++);
            *(uint8_t *)(v76 + v75) = v77;
          }
          while ( v73 != v131 );
          v16 = v121;
          goto LABEL_35;
        }
      }
      else if ( v25 == 3 )
      {
        v66 = *(uint32_t *)(*(uint32_t *)v126 - 12) + v146;
        v130 = *(uint32_t *)(*(uint32_t *)v126 - 12);
        if ( v66 > *(uint32_t *)(v140[0] - 12) )
        {
          sub_1939D80((int)(uintptr_t)(v140), v66 + 64, 0);
          v130 = *(uint32_t *)(*(uint32_t *)v126 - 12);
        }
        if ( v130 != 0 )
        {
          v67 = 0;
          v120 = v16;
          v68 = v126;
          do
          {
            v69 = v146++;
            v70 = v140[0];
            if ( *(int *)(v140[0] - 4) >= 0 )
            {
              v116 = v68;
              sub_19397C0(v140);
              v70 = v140[0];
              v68 = v116;
            }
            v71 = *(uint8_t *)(*(uint32_t *)v68 + v67++);
            *(uint8_t *)(v70 + v69) = v71;
          }
          while ( v67 != v130 );
          v16 = v120;
          goto LABEL_35;
        }
      }
      else
      {
        sub_1939D80((int)(uintptr_t)(v140), v146, 0);
      }
LABEL_15:
      v15 = *v16;
      if ( *v16 == 0 )
        goto LABEL_36;
    }
    else
    {
      v26 = *((uint32_t *)*v128 - 3) + v146;
      v129 = *((uint32_t *)*v128 - 3);
      if ( v26 > *(uint32_t *)(v140[0] - 12) )
      {
        sub_1939D80((int)(uintptr_t)(v140), v26 + 64, 0);
        v129 = *((uint32_t *)*v128 - 3);
      }
      if ( v129 == 0 )
        goto LABEL_15;
      v27 = 0;
      v119 = v16;
      v28 = v128;
      do
      {
        v29 = v146++;
        v30 = v140[0];
        if ( *(int *)(v140[0] - 4) >= 0 )
        {
          v114 = v28;
          sub_19397C0(v140);
          v30 = v140[0];
          v28 = v114;
        }
        v31 = *((uint8_t *)*v28 + v27++);
        *(uint8_t *)(v30 + v29) = v31;
      }
      while ( v27 != v129 );
      v16 = v119;
LABEL_35:
      v15 = *v16;
      if ( *v16 == 0 )
      {
LABEL_36:
        v7 = v118;
        goto LABEL_37;
      }
    }
  }
  v7 = v118;
  sub_1939D80((int)(uintptr_t)(v140), v146, 0);
LABEL_37:
  sub_1939D80((int)(uintptr_t)(v140), v146, 0);
  g4_std::string::construct_copy(v137, v140);
  v32 = (void *)(v140[0] - 12);
  if ( (uint32_t *)(v140[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v140[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v32);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v145), "ChatLib", (int)(uintptr_t)(&v132));
  chatv2::Utils::Log(
    3u,
    0,
    (int)(uintptr_t)(&v145),
    "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Requests/Arion/ArionRequestFactory.cpp",
    172,
    (int)(uintptr_t)(v137));
  v33 = (void *)(v145 - 12);
  if ( (uint32_t *)(v145 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v145 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v33);
  }
  v34 = (void *)(v137[0] - 12);
  if ( (uint32_t *)(v137[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v137[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v34);
  }
  chatv2::Requests::ArionRequestFactory::GetChannel((uint32_t *)(&v177), (int)(uintptr_t)(v127), v128, v125);
  v35 = v177;
  v36 = nullptr;
  v165 = v177;
  v166 = v178[0];
  if ( v178[0] != nullptr )
  {
    __sync_add_and_fetch(v178[0] + 1, 1);
    v35 = v165;
    v36 = v166;
  }
  v37 = *v7;
  *v7 = v35;
  v165 = v37;
  v38 = (volatile int32_t *)v7[1];
  v7[1] = (chatv2::Core::ArionChannel::Self *)v36;
  v166 = v38;
  boost::detail::shared_count::Destroy(&v166);
  boost::detail::shared_count::Destroy(v178);
  if ( *v7 != nullptr )
  {
    chatv2::Core::ArionChannel::Disconnect(*v7);
    v39 = *v7;
    if ( *v7 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v39 = *v7;
    }
    chatv2::Core::ArionChannel::SetCommandHost(v39, v133);
    v40 = *v7;
    if ( *v7 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v40 = *v7;
    }
    chatv2::Core::ArionChannel::SetCommandPath(v40, v134);
    v41 = *v7;
    if ( *v7 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v41 = *v7;
    }
    chatv2::Core::ArionChannel::SetListenHost(v41, v135);
    v42 = *v7;
    if ( *v7 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v42 = *v7;
    }
    chatv2::Core::ArionChannel::SetListenPath(v42, v136);
  }
  else
  {
    v173 = 0;
    v174[0] = nullptr;
    v82 = opNew(0x3C8u);
    *(uint32_t *)(v82 + 4) = 1;
    *(uint32_t *)(v82 + 8) = 1;
    *(uint32_t *)v82 = ((uint32_t)(uintptr_t)&off_20923A8);
    *(uint32_t *)(v82 + 12) = 0;
    *(uint8_t *)(v82 + 16) = 0;
    v174[0] = (volatile int32_t *)v82;
    v83 = (uint8_t *)G4_VCALL<int>(v82, 20);
    v84 = (chatv2::Core::ArionChannel::Self *)(v83 + 4);
    if ( v83 != (uint8_t *)-4 )
    {
      chatv2::Core::ArionChannel::Construct(v84, v127 + 13, v127 + 15, v128);
      v84 = (chatv2::Core::ArionChannel::Self *)(v83 + 4);
    }
    *v83 = 1;
    v147 = v84;
    v148 = v174[0];
    if ( v174[0] != nullptr )
      __sync_add_and_fetch(v174[0] + 1, 1);
    boost::detail::shared_count::Destroy(v174);
    v85 = v147;
    v86 = nullptr;
    v167 = v147;
    v168 = v148;
    if ( v148 != nullptr )
    {
      __sync_add_and_fetch(v148 + 1, 1);
      v85 = v167;
      v86 = v168;
    }
    v87 = *v7;
    *v7 = v85;
    v167 = v87;
    v88 = (volatile int32_t *)v7[1];
    v7[1] = (chatv2::Core::ArionChannel::Self *)v86;
    v168 = v88;
    boost::detail::shared_count::Destroy(&v168);
    boost::detail::shared_count::Destroy(&v148);
    v89 = *v7;
    if ( *v7 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v89 = *v7;
    }
    chatv2::Core::ArionChannel::SetCommandHost(v89, v133);
    v90 = *v7;
    if ( *v7 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v90 = *v7;
    }
    chatv2::Core::ArionChannel::SetCommandPath(v90, v134);
    v91 = *v7;
    if ( *v7 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v91 = *v7;
    }
    chatv2::Core::ArionChannel::SetListenHost(v91, v135);
    v92 = *v7;
    if ( *v7 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v92 = *v7;
    }
    chatv2::Core::ArionChannel::SetListenPath(v92, v136);
    v93 = *v7;
    if ( *v7 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v93 = *v7;
    }
    chatv2::Core::ArionChannel::SetLanguage(v93, v122);
    v94 = *v7;
    if ( *v7 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v94 = *v7;
    }
    chatv2::Core::ArionChannel::SetType(v94, v125);
    g4_std::string::construct_copy(v138, v128);
    v178[1] = (volatile int32_t *)*v7;
    v179 = v7[1];
    if ( v179 != nullptr )
      __sync_add_and_fetch((volatile int32_t *)v179 + 1, 1);
    boost::bind<void,chatv2::Requests::ArionRequestFactory::Self,boost::shared_ptr<chatv2::Core::ArionChannel::Self>,std::string const&,chatv2::Core::ChannelType,chatv2::Requests::ArionRequestFactory::Self*,boost::shared_ptr<chatv2::Core::ArionChannel::Self>,std::string,chatv2::Core::ChannelType>(v193);
    v95 = *v7;
    if ( *v7 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v95 = *v7;
    }
    ListenClient = (int)(uintptr_t)(chatv2::Core::ArionChannel::GetListenClient(v95));
    g4_std_compat::op_assign(
      ListenClient + 20,
      v193);
    v97 = (void *)(v195 - 12);
    if ( (uint32_t *)(v195 - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v195 - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v97);
    }
    boost::detail::shared_count::Destroy(&v194);
    boost::detail::shared_count::Destroy((volatile int32_t **)&v179);
    v98 = (void *)(v138[0] - 12);
    if ( (uint32_t *)(v138[0] - 12) != dword_213B808
      && __sync_fetch_and_add((volatile int32_t *)(v138[0] - 4), 0xFFFFFFFF) <= 0 )
    {
      g4_std::string::Rep::M_destroy(v98);
    }
    v149 = *v7;
    v150 = v7[1];
    if ( v150 != nullptr )
      __sync_add_and_fetch((volatile int32_t *)v150 + 1, 1);
    sub_123B150(
      v181,
      (int)(uintptr_t)(chatv2::Requests::ArionRequestFactory::OnChannelClientStartupFailed),
      0,
      (int)(uintptr_t)(v127),
      (volatile int32_t **)&v149);
    v99 = *v7;
    if ( *v7 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v99 = *v7;
    }
    v100 = (int)(uintptr_t)(chatv2::Core::ArionChannel::GetListenClient(v99));
    g4_std_compat::op_assign(
      (boost::function1<void, boost::system::error_code::Self const&> *)(v100 + 68),
      (int)(uintptr_t)(v181));
    boost::detail::shared_count::Destroy(&v182);
    boost::detail::shared_count::Destroy((volatile int32_t **)&v150);
    v151 = *v7;
    v152 = v7[1];
    if ( v152 != nullptr )
      __sync_add_and_fetch((volatile int32_t *)v152 + 1, 1);
    sub_123B150(
      v183,
      (int)(uintptr_t)(chatv2::Requests::ArionRequestFactory::OnChannelListenClientReadWriteFailed),
      0,
      (int)(uintptr_t)(v127),
      (volatile int32_t **)&v151);
    v101 = *v7;
    if ( *v7 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v101 = *v7;
    }
    v102 = (int)(uintptr_t)(chatv2::Core::ArionChannel::GetListenClient(v101));
    g4_std_compat::op_assign(
      (boost::function1<void, boost::system::error_code::Self const&> *)(v102 + 84),
      (int)(uintptr_t)(v183));
    boost::detail::shared_count::Destroy(&v184);
    boost::detail::shared_count::Destroy((volatile int32_t **)&v152);
    v153 = *v7;
    v154 = v7[1];
    if ( v154 != nullptr )
      __sync_add_and_fetch((volatile int32_t *)v154 + 1, 1);
    sub_123B150(
      v185,
      (int)(uintptr_t)(chatv2::Requests::ArionRequestFactory::OnChannelListenClientReadWriteFailed),
      0,
      (int)(uintptr_t)(v127),
      (volatile int32_t **)&v153);
    v103 = *v7;
    if ( *v7 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v103 = *v7;
    }
    v104 = (int)(uintptr_t)(chatv2::Core::ArionChannel::GetListenClient(v103));
    g4_std_compat::op_assign(
      (boost::function1<void, boost::system::error_code::Self const&> *)(v104 + 100),
      (int)(uintptr_t)(v185));
    boost::detail::shared_count::Destroy(&v186);
    boost::detail::shared_count::Destroy((volatile int32_t **)&v154);
    v155 = *v7;
    v156 = v7[1];
    if ( v156 != nullptr )
      __sync_add_and_fetch((volatile int32_t *)v156 + 1, 1);
    sub_123B150(
      v187,
      (int)(uintptr_t)(chatv2::Requests::ArionRequestFactory::OnChannelClientStartupFailed),
      0,
      (int)(uintptr_t)(v127),
      (volatile int32_t **)&v155);
    v105 = *v7;
    if ( *v7 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v105 = *v7;
    }
    CommandClient = (int)(uintptr_t)(chatv2::Core::ArionChannel::GetCommandClient(v105));
    g4_std_compat::op_assign(
      (boost::function1<void, boost::system::error_code::Self const&> *)(CommandClient + 68),
      (int)(uintptr_t)(v187));
    boost::detail::shared_count::Destroy(&v188);
    boost::detail::shared_count::Destroy((volatile int32_t **)&v156);
    v157 = *v7;
    v158 = v7[1];
    if ( v158 != nullptr )
      __sync_add_and_fetch((volatile int32_t *)v158 + 1, 1);
    sub_123B150(
      v189,
      (int)(uintptr_t)(chatv2::Requests::ArionRequestFactory::OnChannelCommandClientReadWriteFailed),
      0,
      (int)(uintptr_t)(v127),
      (volatile int32_t **)&v157);
    v107 = *v7;
    if ( *v7 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v107 = *v7;
    }
    v108 = (int)(uintptr_t)(chatv2::Core::ArionChannel::GetCommandClient(v107));
    g4_std_compat::op_assign(
      (boost::function1<void, boost::system::error_code::Self const&> *)(v108 + 84),
      (int)(uintptr_t)(v189));
    boost::detail::shared_count::Destroy(&v190);
    boost::detail::shared_count::Destroy((volatile int32_t **)&v158);
    v159 = *v7;
    v160 = v7[1];
    if ( v160 != nullptr )
      __sync_add_and_fetch((volatile int32_t *)v160 + 1, 1);
    sub_123B150(
      v191,
      (int)(uintptr_t)(chatv2::Requests::ArionRequestFactory::OnChannelCommandClientReadWriteFailed),
      0,
      (int)(uintptr_t)(v127),
      (volatile int32_t **)&v159);
    v109 = *v7;
    if ( *v7 == nullptr )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Cor"
        "e::ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
        "px != 0");
      v109 = *v7;
    }
    v110 = (int)(uintptr_t)(chatv2::Core::ArionChannel::GetCommandClient(v109));
    g4_std_compat::op_assign(
      (boost::function1<void, boost::system::error_code::Self const&> *)(v110 + 100),
      (int)(uintptr_t)(v191));
    boost::detail::shared_count::Destroy(&v192);
    boost::detail::shared_count::Destroy((volatile int32_t **)&v160);
  }
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v139), "You joined ", (int)(uintptr_t)(&v132) + 1);
  if ( v125 != 0 )
  {
    if ( v125 == 1 )
    {
      v61 = (uint32_t *)(uintptr_t)(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<chatv2::Core::ArionChannel::Self>>>,std::string,boost::shared_ptr<chatv2::Core::ArionChannel::Self>,boost::hash<std::string>,std::equal_to<std::string>>>::opIndex(
              (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const, boost::shared_ptr<chatv2::Core::ArionChannel::Self>>>, std::string, boost::shared_ptr<chatv2::Core::ArionChannel::Self>, boost::hash<std::string>, std::equal_to<std::string>>> *)(v127 + 1),
              v128));
      v62 = (volatile int32_t *)v7[1];
      v63 = *v7;
      v171 = *v7;
      v172 = v62;
      if ( v62 != nullptr )
      {
        __sync_add_and_fetch(v62 + 1, 1);
        v63 = v171;
      }
      v64 = (chatv2::Core::ArionChannel::Self *)v61[1];
      v61[1] = (uint32_t)(uintptr_t)(v63);
      v171 = v64;
      v65 = (volatile int32_t *)v61[2];
      v61[2] = (uint32_t)(uintptr_t)(v172);
      v172 = v65;
      boost::detail::shared_count::Destroy(&v172);
      g4_std::string::append((int)(uintptr_t)(v139), "channel: ", 9u);
    }
  }
  else
  {
    v43 = (uint32_t *)(uintptr_t)(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::shared_ptr<chatv2::Core::ArionChannel::Self>>>,std::string,boost::shared_ptr<chatv2::Core::ArionChannel::Self>,boost::hash<std::string>,std::equal_to<std::string>>>::opIndex(
            (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const, boost::shared_ptr<chatv2::Core::ArionChannel::Self>>>, std::string, boost::shared_ptr<chatv2::Core::ArionChannel::Self>, boost::hash<std::string>, std::equal_to<std::string>>> *)(v127 + 7),
            v128));
    v44 = (volatile int32_t *)v7[1];
    v45 = *v7;
    v169 = *v7;
    v170 = v44;
    if ( v44 != nullptr )
    {
      __sync_add_and_fetch(v44 + 1, 1);
      v45 = v169;
    }
    v46 = (chatv2::Core::ArionChannel::Self *)v43[1];
    v43[1] = (uint32_t)(uintptr_t)(v45);
    v169 = v46;
    v47 = (volatile int32_t *)v43[2];
    v43[2] = (uint32_t)(uintptr_t)(v170);
    v170 = v47;
    boost::detail::shared_count::Destroy(&v170);
    g4_std::string::append((int)(uintptr_t)(v139), "room: ", 6u);
  }
  v48 = *v7;
  if ( *v7 == nullptr )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Core:"
      ":ArionChannel, typename boost::detail::sp_member_access<T>::type = chatv2::Core::ArionChannel*]",
      "px != 0");
    v48 = *v7;
  }
  chatv2::Core::ArionChannel::Start(v48);
  v173 = 0;
  v174[0] = nullptr;
  v49 = opNew(0x38u);
  *(uint32_t *)(v49 + 4) = 1;
  *(uint32_t *)(v49 + 8) = 1;
  *(uint32_t *)v49 = ((uint32_t)(uintptr_t)&off_2092388);
  *(uint32_t *)(v49 + 12) = 0;
  *(uint8_t *)(v49 + 16) = 0;
  v174[0] = (volatile int32_t *)v49;
  v50 = G4_VCALL<int>(v49, 20);
  v51 = v50 + 4;
  if ( v50 != -4 )
  {
    v113 = v50;
    v115 = v50 + 4;
    chatv2::Responses::ClientResponse::ClientResponse((uint32_t *)(v50 + 4), 13, (int)(uintptr_t)(v128));
    v51 = v115;
    v50 = v113;
  }
  *(uint8_t *)v50 = 1;
  v161 = v51;
  v162 = v174[0];
  if ( v174[0] != nullptr )
    __sync_add_and_fetch(v174[0] + 1, 1);
  boost::detail::shared_count::Destroy(v174);
  g4_std::string::append_str(v139, v128);
  v52 = v161;
  if ( v161 == 0 )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Respo"
      "nses::ClientResponse, typename boost::detail::sp_member_access<T>::type = chatv2::Responses::ClientResponse::Self*]",
      "px != 0");
    v52 = v161;
  }
  chatv2::Responses::ClientResponse::SetMessage(v52, (int)(uintptr_t)(v139));
  v53 = v127[21];
  v54 = *(uint32_t *)(v53 + 36);
  if ( v54 != 0
    && boost::function1<void,boost::shared_ptr<chatv2::Responses::ClientResponse::Self>>::dummy::nonnull != nullptr )
  {
    v163 = v161;
    v164 = v162;
    if ( v162 != nullptr )
    {
      __sync_add_and_fetch(v162 + 1, 1);
      v53 = v127[21];
      v54 = *(uint32_t *)(v53 + 36);
      if ( v54 == 0 )
      {
        sub_1243080(v180);
        std::terminate();
      }
    }
    v55 = *(void (**)(int, int *))((v54 & 0xFFFFFFFE) + 4);
    v175 = v163;
    v176 = v164;
    if ( v164 != nullptr )
      __sync_add_and_fetch(v164 + 1, 1);
    v55(v53 + 40, &v175);
    boost::detail::shared_count::Destroy(&v176);
    boost::detail::shared_count::Destroy(&v164);
  }
  boost::detail::shared_count::Destroy(&v162);
  v56 = (void *)(v139[0] - 12);
  if ( (uint32_t *)(v139[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v139[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v56);
  }
  v57 = (void *)(v136[0] - 12);
  if ( (uint32_t *)(v136[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v136[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v57);
  }
  v58 = (void *)(v135[0] - 12);
  if ( (uint32_t *)(v135[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v135[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v58);
  }
  v59 = (void *)(v134[0] - 12);
  if ( (uint32_t *)(v134[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v134[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v59);
  }
  v60 = (void *)(v133[0] - 12);
  if ( (uint32_t *)(v133[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v133[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v60);
  }
  return v7;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::IRequestFactory::Destroy  (binary VA: 0x1241ac0)
// Original: chatv2::Requests::IRequestFactory::~IRequestFactory
// ----------------------------------------------------------------------------
void chatv2::Requests::IRequestFactory::Destroy(chatv2::Requests::IRequestFactory::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20922A8);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::IRequestFactory::Destroy_ea1242110  (binary VA: 0x1242110)
// Original: chatv2::Requests::IRequestFactory::~IRequestFactory
// ----------------------------------------------------------------------------
void chatv2::Requests::IRequestFactory::Destroy_ea1242110(chatv2::Requests::IRequestFactory::Self *self)
{
  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20922A8);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::LeaveChannelRequest::Destroy  (binary VA: 0x1245ab0)
// Original: chatv2::Requests::LeaveChannelRequest::~LeaveChannelRequest
// ----------------------------------------------------------------------------
void chatv2::Requests::LeaveChannelRequest::Destroy(chatv2::Requests::LeaveChannelRequest::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20924C8);
  v1 = *((uint32_t *)self + 6);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  chatv2::Requests::IRequest::Destroy((chatv2::Requests::IRequest::Self *)(self));
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::LeaveChannelRequest::Destroy_ea1245b20  (binary VA: 0x1245b20)
// Original: chatv2::Requests::LeaveChannelRequest::~LeaveChannelRequest
// ----------------------------------------------------------------------------
void chatv2::Requests::LeaveChannelRequest::Destroy_ea1245b20(chatv2::Requests::LeaveChannelRequest::Self *self)
{
  chatv2::Requests::LeaveChannelRequest::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::LeaveChannelRequest::SendFailureMessage  (binary VA: 0x1245b60)
// Original: chatv2::Requests::LeaveChannelRequest::SendFailureMessage
// ----------------------------------------------------------------------------
void chatv2::Requests::LeaveChannelRequest::SendFailureMessage(chatv2::Requests::LeaveChannelRequest::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1245b60)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::LeaveChannelRequest::Construct  (binary VA: 0x1245ec0)
// Original: chatv2::Requests::LeaveChannelRequest::LeaveChannelRequest
// ----------------------------------------------------------------------------
int chatv2::Requests::LeaveChannelRequest::Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4)
{
  chatv2::Requests::IRequest::Construct(a1);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20924C8);
  *((uint32_t *)a1 + 5) = a2;
  g4_std::string::construct_copy((char *)a1 + 24, a3);
  *((uint32_t *)a1 + 7) = a4;
  return a4;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::LeaveChannelRequest::CheckFailure  (binary VA: 0x1245f20)
// Original: chatv2::Requests::LeaveChannelRequest::CheckFailure
// ----------------------------------------------------------------------------
int chatv2::Requests::LeaveChannelRequest::CheckFailure(chatv2::Requests::LeaveChannelRequest::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1245f20)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::LeaveChannelRequest::Execute  (binary VA: 0x1246160)
// Original: chatv2::Requests::LeaveChannelRequest::Execute
// ----------------------------------------------------------------------------
int chatv2::Requests::LeaveChannelRequest::Execute(chatv2::Requests::LeaveChannelRequest::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1246160)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ListenArionRequest::GetClient  (binary VA: 0x1246f80)
// Original: chatv2::Requests::ListenArionRequest::GetClient
// ----------------------------------------------------------------------------
int chatv2::Requests::ListenArionRequest::GetClient(chatv2::Requests::ListenArionRequest::Self *self)
{
  return *((uint32_t *)self + 13);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ListenArionRequest::CheckFailure  (binary VA: 0x1246f90)
// Original: chatv2::Requests::ListenArionRequest::CheckFailure
// ----------------------------------------------------------------------------
int chatv2::Requests::ListenArionRequest::CheckFailure(chatv2::Requests::ListenArionRequest::Self *self)
{
  return chatv2::Requests::IArionServerRequest::CheckFailure(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ListenArionRequest::CanExecute  (binary VA: 0x1246fc0)
// Original: chatv2::Requests::ListenArionRequest::CanExecute
// ----------------------------------------------------------------------------
int chatv2::Requests::ListenArionRequest::CanExecute(chatv2::Requests::ListenArionRequest::Self *self)
{
  bool CanExecute;
  int v2;
  chatv2::Connectivity::IClient::Self *v3;

  CanExecute = chatv2::Requests::IRequest::CanExecute((chatv2::Requests::IRequest::Self *)(self));
  v2 = 0;
  if ( CanExecute )
  {
    v3 = (chatv2::Connectivity::IClient::Self *)G4_VCALL<int>(self, 24);
    return chatv2::Connectivity::IClient::IsStarted(v3);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ListenArionRequest::Destroy  (binary VA: 0x1247010)
// Original: chatv2::Requests::ListenArionRequest::~ListenArionRequest
// ----------------------------------------------------------------------------
void chatv2::Requests::ListenArionRequest::Destroy(chatv2::Requests::ListenArionRequest::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20924E8);
  v1 = *((uint32_t *)self + 14);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  chatv2::Requests::IArionServerRequest::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ListenArionRequest::Destroy_ea1247080  (binary VA: 0x1247080)
// Original: chatv2::Requests::ListenArionRequest::~ListenArionRequest
// ----------------------------------------------------------------------------
void chatv2::Requests::ListenArionRequest::Destroy_ea1247080(chatv2::Requests::ListenArionRequest::Self *self)
{
  chatv2::Requests::ListenArionRequest::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ListenArionRequest::ToHTTPRequest  (binary VA: 0x12470c0)
// Original: chatv2::Requests::ListenArionRequest::ToHTTPRequest
// ----------------------------------------------------------------------------
chatv2::Requests::ListenArionRequest::Self * chatv2::Requests::ListenArionRequest::ToHTTPRequest(chatv2::Requests::ListenArionRequest::Self *self, int a2)
{
  int v2;
  uint8_t *v3;
  volatile int32_t *v4;
  typedef uint8_t *_g4_t_v6;
  typedef volatile int32_t *_g4_t_v7;
  typedef uint8_t *_g4_t_untyped_deleter;
  typedef int _g4_t_v9;
  typedef volatile int32_t *_g4_t_v10;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (4u + sizeof(_g4_t_v6)) > _g4_s0 ? (4u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (8u + sizeof(_g4_t_v7)) > _g4_s1 ? (8u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (12u + sizeof(_g4_t_untyped_deleter)) > _g4_s2 ? (12u + sizeof(_g4_t_untyped_deleter)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v9)) > _g4_s3 ? (16u + sizeof(_g4_t_v9)) : _g4_s3,
    _g4_s5 = (20u + sizeof(_g4_t_v10)) > _g4_s4 ? (20u + sizeof(_g4_t_v10)) : _g4_s4
  };
  alignas(16) uint8_t _g4_sf[_g4_s5];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 4u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 8u);
  _g4_t_untyped_deleter &untyped_deleter = *reinterpret_cast<_g4_t_untyped_deleter *>(_g4_sf + 12u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 16u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 20u);

  v2 = opNew(0xF0u);
  *(uint32_t *)(v2 + 4) = 1;
  *(uint32_t *)(v2 + 8) = 1;
  *(uint32_t *)v2 = ((uint32_t)(uintptr_t)&off_2092528);
  *(uint32_t *)(v2 + 12) = 0;
  *(uint8_t *)(v2 + 16) = 0;
  untyped_deleter = (uint8_t *)boost::detail::sp_counted_impl_pd<chatv2::Connectivity::HTTPRequest::Self *,boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPRequest::Self>>::get_untyped_deleter((boost::detail::sp_counted_impl_pd<chatv2::Connectivity::HTTPRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPRequest::Self>> *)v2);
  v3 = untyped_deleter + 4;
  v9 = chatv2::Utils::ChatLibHeaderOptions::GetHeaderOptions;
  v10 = (volatile int32_t *)(*(uint8_t **)unk_2116578);
  if ( (*(uint8_t **)unk_2116578) != 0 )
    __sync_add_and_fetch((volatile int32_t *)((*(uint8_t **)unk_2116578) + 4), 1);
  if ( untyped_deleter != (uint8_t *)-4 )
  {
    chatv2::Connectivity::HTTPRequest::Construct(v3, a2 + 56, &v9);
    v3 = untyped_deleter + 4;
  }
  v4 = v10;
  if ( v10 != nullptr && __sync_fetch_and_add(v10 + 1, 0xFFFFFFFF) == 1 )
  {
    v7 = v4;
    v6 = v3;
    G4_VCALL<void>(v4, 8);
    v3 = v6;
    if ( __sync_fetch_and_add(v7 + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (**)(uint8_t *, volatile int32_t *))(*v7 + 12))(v6, v7);
      v3 = v6;
    }
  }
  *untyped_deleter = 1;
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v3);
  *((uint32_t *)self + 1) = v2;
  __sync_add_and_fetch((volatile int32_t *)(v2 + 4), 1);
  if ( __sync_fetch_and_add((volatile int32_t *)(v2 + 4), 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v2, 8);
    if ( __sync_fetch_and_add((volatile int32_t *)(v2 + 8), 0xFFFFFFFF) == 1 )
      G4_VCALL<void>(v2, 12);
  }
  return self;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ListenArionRequest::Construct  (binary VA: 0x1247210)
// Original: chatv2::Requests::ListenArionRequest::ListenArionRequest
// ----------------------------------------------------------------------------
int chatv2::Requests::ListenArionRequest::Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4, int a5, int a6)
{
  void *v6;
  uint16_t v8[3];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8[1]), (char *)&unk_1B15112, (int)(uintptr_t)(v8));
  chatv2::Requests::IArionServerRequest::Construct(a1, a2, a3, (int)(uintptr_t)(&v8[1]), a4, 1);
  v6 = (void *)(*(uint32_t *)&v8[1] - 12);
  if ( (uint32_t *)(*(uint32_t *)&v8[1] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v8[1] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20924E8);
  *((uint32_t *)a1 + 13) = a5;
  return (int)(uintptr_t)(g4_std::string::construct_copy((char *)a1 + 56, a6));
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SendInviteRequest::CanExecute  (binary VA: 0x1247870)
// Original: chatv2::Requests::SendInviteRequest::CanExecute
// ----------------------------------------------------------------------------
int chatv2::Requests::SendInviteRequest::CanExecute(chatv2::Requests::SendInviteRequest::Self *self)
{
  bool CanExecute;
  int v2;
  chatv2::Connectivity::IClient::Self *v3;

  CanExecute = chatv2::Requests::IRequest::CanExecute((chatv2::Requests::IRequest::Self *)(self));
  v2 = 0;
  if ( CanExecute )
  {
    v3 = (chatv2::Connectivity::IClient::Self *)G4_VCALL<int>(self, 24);
    return chatv2::Connectivity::IClient::IsStarted(v3);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SendInviteRequest::Destroy  (binary VA: 0x12478c0)
// Original: chatv2::Requests::SendInviteRequest::~SendInviteRequest
// ----------------------------------------------------------------------------
void chatv2::Requests::SendInviteRequest::Destroy(chatv2::Requests::SendInviteRequest::Self *self)
{
  int v1;
  int v2;
  int v3;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2092548);
  v1 = *((uint32_t *)self + 16);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  v2 = *((uint32_t *)self + 15);
  if ( (uint32_t *)(v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v2 - 12));
  }
  v3 = *((uint32_t *)self + 14);
  if ( (uint32_t *)(v3 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v3 - 12));
  }
  chatv2::Requests::IArionServerRequest::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SendInviteRequest::Destroy_ea1247990  (binary VA: 0x1247990)
// Original: chatv2::Requests::SendInviteRequest::~SendInviteRequest
// ----------------------------------------------------------------------------
void chatv2::Requests::SendInviteRequest::Destroy_ea1247990(chatv2::Requests::SendInviteRequest::Self *self)
{
  chatv2::Requests::SendInviteRequest::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SendInviteRequest::GetClient  (binary VA: 0x12479d0)
// Original: chatv2::Requests::SendInviteRequest::GetClient
// ----------------------------------------------------------------------------
char * chatv2::Requests::SendInviteRequest::GetClient(chatv2::Requests::SendInviteRequest::Self *self)
{
  chatv2::Requests::ArionRequestFactory::Self *v1;
  char *result;
  volatile int32_t *v3;
  typedef char *_g4_t_v4;
  typedef chatv2::Requests::ArionRequestFactory::Self *_g4_t_v5;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v4)) > _g4_s0 ? (12u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v5)) > _g4_s1 ? (24u + sizeof(_g4_t_v5)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v6)) > _g4_s2 ? (28u + sizeof(_g4_t_v6)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 24u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 28u);

  chatv2::Core::ArionExecutor::GetRequestFactory((chatv2::Core::ArionExecutor::Self *)&v5, *((uint32_t *)self + 13));
  v1 = v5;
  if ( v5 == nullptr )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Reque"
      "sts::ArionRequestFactory, typename boost::detail::sp_member_access<T>::type = chatv2::Requests::ArionRequestFactory*]",
      "px != 0");
    v1 = v5;
  }
  result = chatv2::Requests::ArionRequestFactory::GetInviteClient(v1);
  v3 = v6;
  if ( v6 != nullptr && __sync_fetch_and_add(v6 + 1, 0xFFFFFFFF) == 1 )
  {
    v4 = result;
    G4_VCALL<void>(v3, 8);
    result = v4;
    if ( __sync_fetch_and_add(v3 + 2, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v3, 12);
      return v4;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SendInviteRequest::ToHTTPRequest  (binary VA: 0x1247aa0)
// Original: chatv2::Requests::SendInviteRequest::ToHTTPRequest
// ----------------------------------------------------------------------------
chatv2::Requests::SendInviteRequest::Self * chatv2::Requests::SendInviteRequest::ToHTTPRequest(chatv2::Requests::SendInviteRequest::Self *self, int a2)
{
  return (chatv2::Requests::SendInviteRequest::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1247aa0)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SendInviteRequest::CheckFailure  (binary VA: 0x12482e0)
// Original: chatv2::Requests::SendInviteRequest::CheckFailure
// ----------------------------------------------------------------------------
int chatv2::Requests::SendInviteRequest::CheckFailure(chatv2::Requests::SendInviteRequest::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_12482e0)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SendInviteRequest::Construct  (binary VA: 0x1248850)
// Original: chatv2::Requests::SendInviteRequest::SendInviteRequest
// ----------------------------------------------------------------------------
uint32_t * chatv2::Requests::SendInviteRequest::Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4, int a5)
{
  void *v5;
  typedef int _g4_t_v7;
  typedef uint32_t _g4_t_v8[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (10u + sizeof(_g4_t_v7)) > _g4_s0 ? (10u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v8)) > _g4_s1 ? (12u + sizeof(_g4_t_v8)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 10u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 12u);

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v8), (char *)&unk_1B15112, (int)(uintptr_t)(&v7));
  chatv2::Requests::IArionServerRequest::Construct(a1, a2, a3, (int)(uintptr_t)(v8), a4, 4);
  v5 = (void *)(v8[0] - 12);
  if ( (uint32_t *)(v8[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  *((uint32_t *)a1 + 13) = a2;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2092548);
  g4_std::string::construct_copy((char *)a1 + 56, a3);
  g4_std::string::construct_copy((char *)a1 + 60, a5);
  *((uint32_t *)a1 + 17) = a4;
  *((uint32_t *)a1 + 16) = (uint32_t)(uintptr_t)(&dword_213B814);
  return &dword_213B814;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SendInviteRequest::SetCommandPath  (binary VA: 0x1248950)
// Original: chatv2::Requests::SendInviteRequest::SetCommandPath
// ----------------------------------------------------------------------------
int chatv2::Requests::SendInviteRequest::SetCommandPath(int a1, int a2)
{
  return (int)(uintptr_t)(g4_std::string::assign_str(a1 + 64, a2));
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SendMessageArionRequest::CheckFailure  (binary VA: 0x1248fd0)
// Original: chatv2::Requests::SendMessageArionRequest::CheckFailure
// ----------------------------------------------------------------------------
int chatv2::Requests::SendMessageArionRequest::CheckFailure(chatv2::Core::ArionExecutor::Self **self)
{
  char v1;
  int v2;
  char IsMuted;

  v1 = chatv2::Requests::IArionServerRequest::CheckFailure((chatv2::Requests::IArionServerRequest::Self *)self);
  v2 = 1;
  if ( v1 != 0 )
    return v2;
  IsMuted = chatv2::Core::ArionExecutor::IsMuted(*(self + 7));
  v2 = 0;
  if ( IsMuted == 0 )
    return v2;
  *(self + 12) = (chatv2::Core::ArionExecutor::Self *)&loc_6;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SendMessageArionRequest::Destroy  (binary VA: 0x1249040)
// Original: chatv2::Requests::SendMessageArionRequest::~SendMessageArionRequest
// ----------------------------------------------------------------------------
void chatv2::Requests::SendMessageArionRequest::Destroy(chatv2::Requests::SendMessageArionRequest::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20925A8);
  v1 = *((uint32_t *)self + 13);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  chatv2::Requests::IArionServerRequest::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SendMessageArionRequest::Destroy_ea12490b0  (binary VA: 0x12490b0)
// Original: chatv2::Requests::SendMessageArionRequest::~SendMessageArionRequest
// ----------------------------------------------------------------------------
void chatv2::Requests::SendMessageArionRequest::Destroy_ea12490b0(chatv2::Requests::SendMessageArionRequest::Self *self)
{
  chatv2::Requests::SendMessageArionRequest::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SendMessageArionRequest::GetClient  (binary VA: 0x12490f0)
// Original: chatv2::Requests::SendMessageArionRequest::GetClient
// ----------------------------------------------------------------------------
int chatv2::Requests::SendMessageArionRequest::GetClient(chatv2::Requests::SendMessageArionRequest::Self *self)
{
  const void **v1;
  int v2;
  int v3;
  volatile int32_t *v4;
  int result;
  volatile int32_t *v6;
  typedef int _g4_t_v7;
  typedef chatv2::Core::ArionChannel::Self *_g4_t_v8;
  typedef volatile int32_t *_g4_t_v9;
  typedef int _g4_t_v10;
  typedef volatile int32_t *_g4_t_v11;
  typedef chatv2::Requests::SendMessageArionRequest::Self **_g4_t_v12;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v8)) > _g4_s1 ? (16u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v9)) > _g4_s2 ? (20u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v10)) > _g4_s3 ? (24u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v11)) > _g4_s4 ? (28u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v12)) > _g4_s5 ? (40u + sizeof(_g4_t_v12)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 20u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 24u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 40u);

  v12 = &self;
  v1 = (const void **)((char *)self + 32);
  v2 = *((uint32_t *)self + 10);
  chatv2::Core::ArionExecutor::GetRequestFactory((chatv2::Core::ArionExecutor::Self *)&v10, *((uint32_t *)self + 7));
  v3 = v10;
  if ( v10 == 0 )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Reque"
      "sts::ArionRequestFactory, typename boost::detail::sp_member_access<T>::type = chatv2::Requests::ArionRequestFactory*]",
      "px != 0");
    v3 = v10;
  }
  chatv2::Requests::ArionRequestFactory::GetChannel((uint32_t *)(&v8), v3, v1, v2);
  v4 = v11;
  if ( v11 != nullptr && __sync_fetch_and_add(v11 + 1, 0xFFFFFFFF) == 1 )
  {
    G4_VCALL<void>(v4, 8);
    if ( __sync_fetch_and_add(v4 + 2, 0xFFFFFFFF) == 1 )
      G4_VCALL<void>(v4, 12);
  }
  result = 0;
  if ( v8 != nullptr )
    result = (int)(uintptr_t)(chatv2::Core::ArionChannel::GetCommandClient(v8));
  v6 = v9;
  if ( v9 != nullptr && __sync_fetch_and_add(v9 + 1, 0xFFFFFFFF) == 1 )
  {
    v7 = result;
    G4_VCALL<void>(v6, 8);
    result = v7;
    if ( __sync_fetch_and_add(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v6, 12);
      return v7;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SendMessageArionRequest::CanExecute  (binary VA: 0x1249230)
// Original: chatv2::Requests::SendMessageArionRequest::CanExecute
// ----------------------------------------------------------------------------
int chatv2::Requests::SendMessageArionRequest::CanExecute(chatv2::Requests::SendMessageArionRequest::Self *self)
{
  chatv2::Requests::SendMessageArionRequest::Self *v1;
  int v2;
  int v4;
  volatile int32_t *v5;
  volatile int32_t *v6;
  typedef int _g4_t_v7;
  typedef int _g4_t_v8;
  typedef volatile int32_t *_g4_t_v9;
  typedef int _g4_t_v10;
  typedef volatile int32_t *_g4_t_v11;
  typedef chatv2::Requests::SendMessageArionRequest::Self **_g4_t_v12;
  enum : size_t {
    _g4_s0 = 128u,
    _g4_s1 = (12u + sizeof(_g4_t_v7)) > _g4_s0 ? (12u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v8)) > _g4_s1 ? (16u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v9)) > _g4_s2 ? (20u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v10)) > _g4_s3 ? (24u + sizeof(_g4_t_v10)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v11)) > _g4_s4 ? (28u + sizeof(_g4_t_v11)) : _g4_s4,
    _g4_s6 = (40u + sizeof(_g4_t_v12)) > _g4_s5 ? (40u + sizeof(_g4_t_v12)) : _g4_s5
  };
  alignas(16) uint8_t _g4_sf[_g4_s6];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 12u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 20u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 24u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 28u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 40u);

  v12 = &self;
  v1 = self;
  v2 = 0;
  if ( chatv2::Requests::IRequest::CanExecute((chatv2::Requests::IRequest::Self *)(self)) )
  {
    v7 = *((uint32_t *)v1 + 10);
    chatv2::Core::ArionExecutor::GetRequestFactory((chatv2::Core::ArionExecutor::Self *)&v10, *((uint32_t *)v1 + 7));
    v4 = v10;
    if ( v10 == 0 )
    {
      __assert2(
        "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Req"
        "uests::ArionRequestFactory, typename boost::detail::sp_member_access<T>::type = chatv2::Requests::ArionRequestFactory*]",
        "px != 0");
      v4 = v10;
    }
    chatv2::Requests::ArionRequestFactory::GetChannel((uint32_t *)(&v8), v4, (const void **)v1 + 8, v7);
    v5 = v11;
    if ( v11 != nullptr && __sync_fetch_and_add(v11 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v5, 8);
      if ( __sync_fetch_and_add(v5 + 2, 0xFFFFFFFF) == 1 )
        G4_VCALL<void>(v5, 12);
    }
    v6 = v9;
    v2 = 1;
    if ( v9 != nullptr && __sync_fetch_and_add(v9 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v6, 8);
      if ( __sync_fetch_and_add(v6 + 2, 0xFFFFFFFF) == 1 )
        G4_VCALL<void>(v6, 12);
    }
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SendMessageArionRequest::Construct  (binary VA: 0x1249390)
// Original: chatv2::Requests::SendMessageArionRequest::SendMessageArionRequest
// ----------------------------------------------------------------------------
int chatv2::Requests::SendMessageArionRequest::Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4, int a5)
{
  void *v5;
  uint16_t v7[3];

  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v7[1]), (char *)&unk_1B15112, (int)(uintptr_t)(v7));
  chatv2::Requests::IArionServerRequest::Construct(a1, a2, a3, (int)(uintptr_t)(&v7[1]), a4, 2);
  v5 = (void *)(*(uint32_t *)&v7[1] - 12);
  if ( (uint32_t *)(*(uint32_t *)&v7[1] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(*(uint32_t *)&v7[1] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20925A8);
  return (int)(uintptr_t)(g4_std::string::construct_copy((char *)a1 + 52, a5));
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SendMessageArionRequest::ToHTTPRequest  (binary VA: 0x1249460)
// Original: chatv2::Requests::SendMessageArionRequest::ToHTTPRequest
// ----------------------------------------------------------------------------
chatv2::Requests::SendMessageArionRequest::Self * chatv2::Requests::SendMessageArionRequest::ToHTTPRequest(chatv2::Requests::SendMessageArionRequest::Self *self, int a2)
{
  return (chatv2::Requests::SendMessageArionRequest::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1249460)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SubscribeArionRequest::CheckFailure  (binary VA: 0x124c3f0)
// Original: chatv2::Requests::SubscribeArionRequest::CheckFailure
// ----------------------------------------------------------------------------
int chatv2::Requests::SubscribeArionRequest::CheckFailure(chatv2::Requests::SubscribeArionRequest::Self *self)
{
  return chatv2::Requests::IArionServerRequest::CheckFailure(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SubscribeArionRequest::CanExecute  (binary VA: 0x124c420)
// Original: chatv2::Requests::SubscribeArionRequest::CanExecute
// ----------------------------------------------------------------------------
int chatv2::Requests::SubscribeArionRequest::CanExecute(chatv2::Requests::SubscribeArionRequest::Self *self)
{
  bool CanExecute;
  int v2;
  chatv2::Connectivity::IClient::Self *v3;

  CanExecute = chatv2::Requests::IRequest::CanExecute((chatv2::Requests::IRequest::Self *)(self));
  v2 = 0;
  if ( CanExecute )
  {
    v3 = (chatv2::Connectivity::IClient::Self *)G4_VCALL<int>(self, 24);
    return chatv2::Connectivity::IClient::IsStarted(v3);
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SubscribeArionRequest::GetClient  (binary VA: 0x124c470)
// Original: chatv2::Requests::SubscribeArionRequest::GetClient
// ----------------------------------------------------------------------------
char * chatv2::Requests::SubscribeArionRequest::GetClient(chatv2::Requests::SubscribeArionRequest::Self *self)
{
  chatv2::Requests::ArionRequestFactory::Self *v1;
  char *result;
  volatile int32_t *v3;
  typedef char *_g4_t_v4;
  typedef chatv2::Requests::ArionRequestFactory::Self *_g4_t_v5;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v4)) > _g4_s0 ? (12u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v5)) > _g4_s1 ? (24u + sizeof(_g4_t_v5)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v6)) > _g4_s2 ? (28u + sizeof(_g4_t_v6)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 24u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 28u);

  chatv2::Core::ArionExecutor::GetRequestFactory((chatv2::Core::ArionExecutor::Self *)&v5, *((uint32_t *)self + 7));
  v1 = v5;
  if ( v5 == nullptr )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Reque"
      "sts::ArionRequestFactory, typename boost::detail::sp_member_access<T>::type = chatv2::Requests::ArionRequestFactory*]",
      "px != 0");
    v1 = v5;
  }
  result = chatv2::Requests::ArionRequestFactory::GetSubscribeClient(v1);
  v3 = v6;
  if ( v6 != nullptr && __sync_fetch_and_add(v6 + 1, 0xFFFFFFFF) == 1 )
  {
    v4 = result;
    G4_VCALL<void>(v3, 8);
    result = v4;
    if ( __sync_fetch_and_add(v3 + 2, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v3, 12);
      return v4;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SubscribeArionRequest::Destroy  (binary VA: 0x124c540)
// Original: chatv2::Requests::SubscribeArionRequest::~SubscribeArionRequest
// ----------------------------------------------------------------------------
void chatv2::Requests::SubscribeArionRequest::Destroy(chatv2::Requests::SubscribeArionRequest::Self *self)
{
  int v1;
  int v2;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20925E8);
  v1 = *((uint32_t *)self + 14);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  v2 = *((uint32_t *)self + 13);
  if ( (uint32_t *)(v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v2 - 12));
  }
  chatv2::Requests::IArionServerRequest::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SubscribeArionRequest::Destroy_ea124c5e0  (binary VA: 0x124c5e0)
// Original: chatv2::Requests::SubscribeArionRequest::~SubscribeArionRequest
// ----------------------------------------------------------------------------
void chatv2::Requests::SubscribeArionRequest::Destroy_ea124c5e0(chatv2::Requests::SubscribeArionRequest::Self *self)
{
  chatv2::Requests::SubscribeArionRequest::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SubscribeArionRequest::Construct  (binary VA: 0x124c620)
// Original: chatv2::Requests::SubscribeArionRequest::SubscribeArionRequest
// ----------------------------------------------------------------------------
int chatv2::Requests::SubscribeArionRequest::Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4, int a5, int a6)
{
  int result;

  chatv2::Requests::IArionServerRequest::Construct(a1, a2, a3, a6, a4, 0);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20925E8);
  g4_std::string::construct_copy((char *)a1 + 52, a6);
  result = (int)(uintptr_t)(g4_std::string::construct_copy((char *)a1 + 56, a5));
  *((uint32_t *)a1 + 15) = a4;
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::SubscribeArionRequest::ToHTTPRequest  (binary VA: 0x124c6c0)
// Original: chatv2::Requests::SubscribeArionRequest::ToHTTPRequest
// ----------------------------------------------------------------------------
chatv2::Requests::SubscribeArionRequest::Self * chatv2::Requests::SubscribeArionRequest::ToHTTPRequest(chatv2::Requests::SubscribeArionRequest::Self *self, uint32_t *a2)
{
  return (chatv2::Requests::SubscribeArionRequest::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_124c6c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ReportUserRequest::CanExecute  (binary VA: 0x126a0a0)
// Original: chatv2::Requests::ReportUserRequest::CanExecute
// ----------------------------------------------------------------------------
int chatv2::Requests::ReportUserRequest::CanExecute(chatv2::Requests::ReportUserRequest::Self *self)
{
  bool CanExecute;
  int v2;
  chatv2::Connectivity::IClient::Self *v3;

  CanExecute = chatv2::Requests::IRequest::CanExecute((chatv2::Requests::IRequest::Self *)(self));
  v2 = 0;
  if ( CanExecute )
  {
    v3 = (chatv2::Connectivity::IClient::Self *)G4_VCALL<int>(self, 24);
    LOBYTE(v2) = chatv2::Connectivity::IClient::GetState(v3) == 1;
  }
  return v2;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ReportUserRequest::Destroy  (binary VA: 0x126a1a0)
// Original: chatv2::Requests::ReportUserRequest::~ReportUserRequest
// ----------------------------------------------------------------------------
void chatv2::Requests::ReportUserRequest::Destroy(chatv2::Requests::ReportUserRequest::Self *self)
{
  int v1;
  int v2;
  int v3;
  int v4;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_2092968);
  v1 = *((uint32_t *)self + 17);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  v2 = *((uint32_t *)self + 16);
  if ( (uint32_t *)(v2 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v2 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v2 - 12));
  }
  v3 = *((uint32_t *)self + 15);
  if ( (uint32_t *)(v3 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v3 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v3 - 12));
  }
  v4 = *((uint32_t *)self + 14);
  if ( (uint32_t *)(v4 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v4 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v4 - 12));
  }
  chatv2::Requests::IArionServerRequest::Destroy(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ReportUserRequest::Destroy_ea126a2a0  (binary VA: 0x126a2a0)
// Original: chatv2::Requests::ReportUserRequest::~ReportUserRequest
// ----------------------------------------------------------------------------
void chatv2::Requests::ReportUserRequest::Destroy_ea126a2a0(chatv2::Requests::ReportUserRequest::Self *self)
{
  chatv2::Requests::ReportUserRequest::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ReportUserRequest::GetClient  (binary VA: 0x126a2e0)
// Original: chatv2::Requests::ReportUserRequest::GetClient
// ----------------------------------------------------------------------------
char * chatv2::Requests::ReportUserRequest::GetClient(chatv2::Requests::ReportUserRequest::Self *self)
{
  chatv2::Requests::ArionRequestFactory::Self *v1;
  char *result;
  volatile int32_t *v3;
  typedef char *_g4_t_v4;
  typedef chatv2::Requests::ArionRequestFactory::Self *_g4_t_v5;
  typedef volatile int32_t *_g4_t_v6;
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (12u + sizeof(_g4_t_v4)) > _g4_s0 ? (12u + sizeof(_g4_t_v4)) : _g4_s0,
    _g4_s2 = (24u + sizeof(_g4_t_v5)) > _g4_s1 ? (24u + sizeof(_g4_t_v5)) : _g4_s1,
    _g4_s3 = (28u + sizeof(_g4_t_v6)) > _g4_s2 ? (28u + sizeof(_g4_t_v6)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);
  _g4_t_v5 &v5 = *reinterpret_cast<_g4_t_v5 *>(_g4_sf + 24u);
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 28u);

  chatv2::Core::ArionExecutor::GetRequestFactory((chatv2::Core::ArionExecutor::Self *)&v5, *((uint32_t *)self + 13));
  v1 = v5;
  if ( v5 == nullptr )
  {
    __assert2(
      "../../../../../lib/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = chatv2::Reque"
      "sts::ArionRequestFactory, typename boost::detail::sp_member_access<T>::type = chatv2::Requests::ArionRequestFactory*]",
      "px != 0");
    v1 = v5;
  }
  result = chatv2::Requests::ArionRequestFactory::GetReportClient(v1);
  v3 = v6;
  if ( v6 != nullptr && __sync_fetch_and_add(v6 + 1, 0xFFFFFFFF) == 1 )
  {
    v4 = result;
    G4_VCALL<void>(v3, 8);
    result = v4;
    if ( __sync_fetch_and_add(v3 + 2, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v3, 12);
      return v4;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ReportUserRequest::Construct  (binary VA: 0x126a9e0)
// Original: chatv2::Requests::ReportUserRequest::ReportUserRequest
// ----------------------------------------------------------------------------
uint32_t * chatv2::Requests::ReportUserRequest::Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4, chatv2::Core::ArionUser::Self *a5, int a6)
{
  void *v6;
  char *Nickname;
  chatv2::Core::ArionUser::Self *Credential;
  typedef int _g4_t_v10;
  typedef uint32_t _g4_t_v11[4];
  enum : size_t {
    _g4_s0 = 112u,
    _g4_s1 = (10u + sizeof(_g4_t_v10)) > _g4_s0 ? (10u + sizeof(_g4_t_v10)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v11)) > _g4_s1 ? (12u + sizeof(_g4_t_v11)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 10u);
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 12u);

  g4_std::string::construct_from_cstr((int)(uintptr_t)(v11), (char *)&unk_1B15112, (int)(uintptr_t)(&v10));
  chatv2::Requests::IArionServerRequest::Construct(a1, a2, a3, (int)(uintptr_t)(v11), a4, 3);
  v6 = (void *)(v11[0] - 12);
  if ( (uint32_t *)(v11[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v11[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v6);
  }
  *((uint32_t *)a1 + 13) = a2;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_2092968);
  Nickname = chatv2::Core::ArionUser::GetNickname(a5);
  g4_std::string::construct_copy((char *)a1 + 56, Nickname);
  Credential = chatv2::Core::ArionUser::GetCredential(a5);
  g4_std::string::construct_copy((char *)a1 + 60, Credential);
  g4_std::string::construct_copy((char *)a1 + 64, a6);
  *((uint32_t *)a1 + 17) = (uint32_t)(uintptr_t)(&dword_213B814);
  return &dword_213B814;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ReportUserRequest::SetReportType  (binary VA: 0x126ab00)
// Original: chatv2::Requests::ReportUserRequest::SetReportType
// ----------------------------------------------------------------------------
int chatv2::Requests::ReportUserRequest::SetReportType(int a1, int a2)
{
  *(uint32_t *)(a1 + 72) = a2;
  return a1;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ReportUserRequest::ToHTTPRequest  (binary VA: 0x126ae80)
// Original: chatv2::Requests::ReportUserRequest::ToHTTPRequest
// ----------------------------------------------------------------------------
chatv2::Requests::ReportUserRequest::Self * chatv2::Requests::ReportUserRequest::ToHTTPRequest(chatv2::Requests::ReportUserRequest::Self *self, int a2)
{
  return (chatv2::Requests::ReportUserRequest::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_126ae80)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ReportUserRequest::CreateChatHistory  (binary VA: 0x126cbc0)
// Original: chatv2::Requests::ReportUserRequest::CreateChatHistory
// ----------------------------------------------------------------------------
void chatv2::Requests::ReportUserRequest::CreateChatHistory(int a1, int a2)
{
  rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *v2;
  int v3;
  int v4;
  uint32_t *v5;
  uint32_t *v6;
  unsigned int v7;
  int v8;
  unsigned int v9;
  int v10;
  chatv2::Responses::ClientResponse::Self **v11;
  bool v12;
  char *v13;
  unsigned int v14;
  char *v15;
  char *ChannelName;
  char *MessageStr;
  char *User;
  char *Nickname;
  char *v20;
  chatv2::Core::ArionUser::Self *Credential;
  char *Time;
  char *MessageID;
  unsigned int v24;
  int v25;
  unsigned int v26;
  unsigned int v27;
  unsigned int *v28;
  void *v29;
  size_t v30;
  uint32_t *v31;
  int v32;
  int v33;
  uint32_t *v34;
  uint32_t *v35;
  int v36;
  unsigned int v37;
  int v38;
  char *v39;
  char *v40;
  int v41;
  size_t v42;
  char *v43;
  char *v44;
  char *v45;
  size_t v46;
  void *v47;
  uint32_t *v48;
  uint32_t *v49;
  rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *v50;
  uint32_t *v51;
  uint32_t *v52;
  typedef unsigned int _g4_t_v53;
  typedef unsigned int _g4_t_v54;
  typedef int _g4_t_v55;
  typedef rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *_g4_t_v56;
  typedef rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *_g4_t_v57;
  typedef rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *_g4_t_v58;
  typedef rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *_g4_t_v59;
  typedef rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *_g4_t_v60;
  typedef rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *_g4_t_v61;
  typedef char *_g4_t_v62;
  typedef int _g4_t_v63;
  typedef unsigned int _g4_t_v64;
  typedef int _g4_t_v65;
  typedef char *_g4_t_v66;
  typedef char *_g4_t_v67;
  typedef char *_g4_t_v68;
  typedef unsigned int _g4_t_v69;
  typedef unsigned int _g4_t_v70;
  typedef size_t _g4_t_v71;
  typedef unsigned int _g4_t_v72;
  typedef unsigned int _g4_t_v73;
  typedef unsigned int _g4_t_v74;
  typedef unsigned int _g4_t_v75;
  typedef char *_g4_t_v76;
  typedef unsigned int _g4_t_v77;
  typedef rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *_g4_t_v78;
  typedef unsigned int *_g4_t_v79;
  typedef unsigned int _g4_t_v80;
  typedef int _g4_t_v81;
  typedef int _g4_t_v82;
  typedef int _g4_t_v83;
  typedef int _g4_t_v84;
  typedef void *_g4_t_v85;
  typedef void *_g4_t_v86;
  typedef char *_g4_t_v87;
  typedef char *_g4_t_v88;
  typedef char *_g4_t_v89;
  typedef size_t _g4_t_v90;
  typedef uint32_t _g4_t_v91[2];
  typedef uint32_t **_g4_t_v92;
  typedef int _g4_t_v93;
  typedef int _g4_t_v94;
  typedef int _g4_t_v95;
  typedef int _g4_t_v96;
  typedef char *_g4_t_v97;
  typedef unsigned int _g4_t_v98;
  typedef unsigned int _g4_t_v99;
  typedef int _g4_t_v100;
  typedef rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *_g4_t_v101;
  typedef rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *_g4_t_v102;
  typedef int _g4_t_v103;
  typedef int _g4_t_v104;
  typedef int _g4_t_v105;
  typedef int _g4_t_v106;
  typedef int _g4_t_v107;
  typedef int _g4_t_v108;
  enum : size_t {
    _g4_s0 = 272u,
    _g4_s1 = (0u + sizeof(_g4_t_v53)) > _g4_s0 ? (0u + sizeof(_g4_t_v53)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v54)) > _g4_s1 ? (16u + sizeof(_g4_t_v54)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v55)) > _g4_s2 ? (16u + sizeof(_g4_t_v55)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v56)) > _g4_s3 ? (16u + sizeof(_g4_t_v56)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v57)) > _g4_s4 ? (16u + sizeof(_g4_t_v57)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v58)) > _g4_s5 ? (16u + sizeof(_g4_t_v58)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v59)) > _g4_s6 ? (16u + sizeof(_g4_t_v59)) : _g4_s6,
    _g4_s8 = (16u + sizeof(_g4_t_v60)) > _g4_s7 ? (16u + sizeof(_g4_t_v60)) : _g4_s7,
    _g4_s9 = (16u + sizeof(_g4_t_v61)) > _g4_s8 ? (16u + sizeof(_g4_t_v61)) : _g4_s8,
    _g4_s10 = (16u + sizeof(_g4_t_v62)) > _g4_s9 ? (16u + sizeof(_g4_t_v62)) : _g4_s9,
    _g4_s11 = (16u + sizeof(_g4_t_v63)) > _g4_s10 ? (16u + sizeof(_g4_t_v63)) : _g4_s10,
    _g4_s12 = (16u + sizeof(_g4_t_v64)) > _g4_s11 ? (16u + sizeof(_g4_t_v64)) : _g4_s11,
    _g4_s13 = (16u + sizeof(_g4_t_v65)) > _g4_s12 ? (16u + sizeof(_g4_t_v65)) : _g4_s12,
    _g4_s14 = (16u + sizeof(_g4_t_v66)) > _g4_s13 ? (16u + sizeof(_g4_t_v66)) : _g4_s13,
    _g4_s15 = (16u + sizeof(_g4_t_v67)) > _g4_s14 ? (16u + sizeof(_g4_t_v67)) : _g4_s14,
    _g4_s16 = (16u + sizeof(_g4_t_v68)) > _g4_s15 ? (16u + sizeof(_g4_t_v68)) : _g4_s15,
    _g4_s17 = (24u + sizeof(_g4_t_v69)) > _g4_s16 ? (24u + sizeof(_g4_t_v69)) : _g4_s16,
    _g4_s18 = (28u + sizeof(_g4_t_v70)) > _g4_s17 ? (28u + sizeof(_g4_t_v70)) : _g4_s17,
    _g4_s19 = (36u + sizeof(_g4_t_v71)) > _g4_s18 ? (36u + sizeof(_g4_t_v71)) : _g4_s18,
    _g4_s20 = (40u + sizeof(_g4_t_v72)) > _g4_s19 ? (40u + sizeof(_g4_t_v72)) : _g4_s19,
    _g4_s21 = (40u + sizeof(_g4_t_v73)) > _g4_s20 ? (40u + sizeof(_g4_t_v73)) : _g4_s20,
    _g4_s22 = (48u + sizeof(_g4_t_v74)) > _g4_s21 ? (48u + sizeof(_g4_t_v74)) : _g4_s21,
    _g4_s23 = (48u + sizeof(_g4_t_v75)) > _g4_s22 ? (48u + sizeof(_g4_t_v75)) : _g4_s22,
    _g4_s24 = (48u + sizeof(_g4_t_v76)) > _g4_s23 ? (48u + sizeof(_g4_t_v76)) : _g4_s23,
    _g4_s25 = (48u + sizeof(_g4_t_v77)) > _g4_s24 ? (48u + sizeof(_g4_t_v77)) : _g4_s24,
    _g4_s26 = (52u + sizeof(_g4_t_v78)) > _g4_s25 ? (52u + sizeof(_g4_t_v78)) : _g4_s25,
    _g4_s27 = (56u + sizeof(_g4_t_v79)) > _g4_s26 ? (56u + sizeof(_g4_t_v79)) : _g4_s26,
    _g4_s28 = (56u + sizeof(_g4_t_v80)) > _g4_s27 ? (56u + sizeof(_g4_t_v80)) : _g4_s27,
    _g4_s29 = (72u + sizeof(_g4_t_v81)) > _g4_s28 ? (72u + sizeof(_g4_t_v81)) : _g4_s28,
    _g4_s30 = (76u + sizeof(_g4_t_v82)) > _g4_s29 ? (76u + sizeof(_g4_t_v82)) : _g4_s29,
    _g4_s31 = (80u + sizeof(_g4_t_v83)) > _g4_s30 ? (80u + sizeof(_g4_t_v83)) : _g4_s30,
    _g4_s32 = (84u + sizeof(_g4_t_v84)) > _g4_s31 ? (84u + sizeof(_g4_t_v84)) : _g4_s31,
    _g4_s33 = (88u + sizeof(_g4_t_v85)) > _g4_s32 ? (88u + sizeof(_g4_t_v85)) : _g4_s32,
    _g4_s34 = (92u + sizeof(_g4_t_v86)) > _g4_s33 ? (92u + sizeof(_g4_t_v86)) : _g4_s33,
    _g4_s35 = (96u + sizeof(_g4_t_v87)) > _g4_s34 ? (96u + sizeof(_g4_t_v87)) : _g4_s34,
    _g4_s36 = (100u + sizeof(_g4_t_v88)) > _g4_s35 ? (100u + sizeof(_g4_t_v88)) : _g4_s35,
    _g4_s37 = (104u + sizeof(_g4_t_v89)) > _g4_s36 ? (104u + sizeof(_g4_t_v89)) : _g4_s36,
    _g4_s38 = (108u + sizeof(_g4_t_v90)) > _g4_s37 ? (108u + sizeof(_g4_t_v90)) : _g4_s37,
    _g4_s39 = (112u + sizeof(_g4_t_v91)) > _g4_s38 ? (112u + sizeof(_g4_t_v91)) : _g4_s38,
    _g4_s40 = (120u + sizeof(_g4_t_v92)) > _g4_s39 ? (120u + sizeof(_g4_t_v92)) : _g4_s39,
    _g4_s41 = (124u + sizeof(_g4_t_v93)) > _g4_s40 ? (124u + sizeof(_g4_t_v93)) : _g4_s40,
    _g4_s42 = (128u + sizeof(_g4_t_v94)) > _g4_s41 ? (128u + sizeof(_g4_t_v94)) : _g4_s41,
    _g4_s43 = (132u + sizeof(_g4_t_v95)) > _g4_s42 ? (132u + sizeof(_g4_t_v95)) : _g4_s42,
    _g4_s44 = (136u + sizeof(_g4_t_v96)) > _g4_s43 ? (136u + sizeof(_g4_t_v96)) : _g4_s43,
    _g4_s45 = (140u + sizeof(_g4_t_v97)) > _g4_s44 ? (140u + sizeof(_g4_t_v97)) : _g4_s44,
    _g4_s46 = (144u + sizeof(_g4_t_v98)) > _g4_s45 ? (144u + sizeof(_g4_t_v98)) : _g4_s45,
    _g4_s47 = (148u + sizeof(_g4_t_v99)) > _g4_s46 ? (148u + sizeof(_g4_t_v99)) : _g4_s46,
    _g4_s48 = (152u + sizeof(_g4_t_v100)) > _g4_s47 ? (152u + sizeof(_g4_t_v100)) : _g4_s47,
    _g4_s49 = (156u + sizeof(_g4_t_v101)) > _g4_s48 ? (156u + sizeof(_g4_t_v101)) : _g4_s48,
    _g4_s50 = (160u + sizeof(_g4_t_v102)) > _g4_s49 ? (160u + sizeof(_g4_t_v102)) : _g4_s49,
    _g4_s51 = (164u + sizeof(_g4_t_v103)) > _g4_s50 ? (164u + sizeof(_g4_t_v103)) : _g4_s50,
    _g4_s52 = (168u + sizeof(_g4_t_v104)) > _g4_s51 ? (168u + sizeof(_g4_t_v104)) : _g4_s51,
    _g4_s53 = (172u + sizeof(_g4_t_v105)) > _g4_s52 ? (172u + sizeof(_g4_t_v105)) : _g4_s52,
    _g4_s54 = (176u + sizeof(_g4_t_v106)) > _g4_s53 ? (176u + sizeof(_g4_t_v106)) : _g4_s53,
    _g4_s55 = (180u + sizeof(_g4_t_v107)) > _g4_s54 ? (180u + sizeof(_g4_t_v107)) : _g4_s54,
    _g4_s56 = (184u + sizeof(_g4_t_v108)) > _g4_s55 ? (184u + sizeof(_g4_t_v108)) : _g4_s55
  };
  alignas(16) uint8_t _g4_sf[_g4_s56];
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 0u);
  _g4_t_v54 &v54 = *reinterpret_cast<_g4_t_v54 *>(_g4_sf + 16u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 16u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 16u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 16u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 16u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 16u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 16u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 16u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 16u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 16u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 16u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 16u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 16u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 16u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 16u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 24u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 28u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 36u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 40u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 40u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 48u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 48u);
  _g4_t_v76 &v76 = *reinterpret_cast<_g4_t_v76 *>(_g4_sf + 48u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 48u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 52u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 56u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 56u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 72u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 76u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 80u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 84u);
  _g4_t_v85 &v85 = *reinterpret_cast<_g4_t_v85 *>(_g4_sf + 88u);
  _g4_t_v86 &v86 = *reinterpret_cast<_g4_t_v86 *>(_g4_sf + 92u);
  _g4_t_v87 &v87 = *reinterpret_cast<_g4_t_v87 *>(_g4_sf + 96u);
  _g4_t_v88 &v88 = *reinterpret_cast<_g4_t_v88 *>(_g4_sf + 100u);
  _g4_t_v89 &v89 = *reinterpret_cast<_g4_t_v89 *>(_g4_sf + 104u);
  _g4_t_v90 &v90 = *reinterpret_cast<_g4_t_v90 *>(_g4_sf + 108u);
  _g4_t_v91 &v91 = *reinterpret_cast<_g4_t_v91 *>(_g4_sf + 112u);
  _g4_t_v92 &v92 = *reinterpret_cast<_g4_t_v92 *>(_g4_sf + 120u);
  _g4_t_v93 &v93 = *reinterpret_cast<_g4_t_v93 *>(_g4_sf + 124u);
  _g4_t_v94 &v94 = *reinterpret_cast<_g4_t_v94 *>(_g4_sf + 128u);
  _g4_t_v95 &v95 = *reinterpret_cast<_g4_t_v95 *>(_g4_sf + 132u);
  _g4_t_v96 &v96 = *reinterpret_cast<_g4_t_v96 *>(_g4_sf + 136u);
  _g4_t_v97 &v97 = *reinterpret_cast<_g4_t_v97 *>(_g4_sf + 140u);
  _g4_t_v98 &v98 = *reinterpret_cast<_g4_t_v98 *>(_g4_sf + 144u);
  _g4_t_v99 &v99 = *reinterpret_cast<_g4_t_v99 *>(_g4_sf + 148u);
  _g4_t_v100 &v100 = *reinterpret_cast<_g4_t_v100 *>(_g4_sf + 152u);
  _g4_t_v101 &v101 = *reinterpret_cast<_g4_t_v101 *>(_g4_sf + 156u);
  _g4_t_v102 &v102 = *reinterpret_cast<_g4_t_v102 *>(_g4_sf + 160u);
  _g4_t_v103 &v103 = *reinterpret_cast<_g4_t_v103 *>(_g4_sf + 164u);
  _g4_t_v104 &v104 = *reinterpret_cast<_g4_t_v104 *>(_g4_sf + 168u);
  _g4_t_v105 &v105 = *reinterpret_cast<_g4_t_v105 *>(_g4_sf + 172u);
  _g4_t_v106 &v106 = *reinterpret_cast<_g4_t_v106 *>(_g4_sf + 176u);
  _g4_t_v107 &v107 = *reinterpret_cast<_g4_t_v107 *>(_g4_sf + 180u);
  _g4_t_v108 &v108 = *reinterpret_cast<_g4_t_v108 *>(_g4_sf + 184u);

  v100 = 0;
  v101 = nullptr;
  v102 = nullptr;
  v103 = 0;
  v104 = 0;
  v105 = 0;
  v106 = 1024;
  v2 = (rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *)opNew(0x14u);
  *(uint32_t *)v2 = 0;
  *((uint32_t *)v2 + 1) = 2048;
  *((uint32_t *)v2 + 2) = 0;
  *((uint32_t *)v2 + 3) = 0;
  *((uint32_t *)v2 + 4) = 0;
  v3 = opNew(1u);
  v4 = *((uint32_t *)v2 + 1);
  *((uint32_t *)v2 + 3) = v3;
  *((uint32_t *)v2 + 4) = v3;
  v5 = (uint32_t *)(malloc(v4 + 12));
  *v5 = v4;
  v5[1] = 0;
  v5[2] = *(uint32_t *)v2;
  *(uint32_t *)v2 = (uint32_t)(uintptr_t)(v5);
  v101 = v2;
  v102 = v2;
  v6 = *(uint32_t **)v2;
  v7 = (v106 + 3) & 0xFFFFFFFC;
  v8 = *(uint32_t *)(*(uint32_t *)v2 + 4);
  if ( v7 + v8 > **(uint32_t **)v2 )
  {
    v9 = *((uint32_t *)v2 + 1);
    if ( v7 >= v9 )
      v9 = (v106 + 3) & 0xFFFFFFFC;
    v54 = v9;
    v6 = (uint32_t *)(malloc(v9 + 12));
    v6[1] = 0;
    *v6 = v54;
    v6[2] = *(uint32_t *)v2;
    *(uint32_t *)v2 = (uint32_t)(uintptr_t)(v6);
    v8 = v6[1];
  }
  v10 = (int)(uintptr_t)(v6) + v8 + 12;
  if ( (v10 & 3) != 0 )
  {
    v55 = (int)(uintptr_t)(v6) + v8 + 12;
    __assert2(
      "../../../../../lib/rapidjson/rapidjson.h",
      267,
      "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Malloc(size_t) [with BaseAllocator = rapidjson::CrtAllocator,"
      " size_t = unsigned int]",
      "((uintptr_t) buffer & 3) == 0");
    v6 = *(uint32_t **)v2;
    v10 = v55;
    v8 = *(uint32_t *)(*(uint32_t *)v2 + 4);
  }
  v6[1] = v8 + v7;
  v103 = v10;
  v104 = v10;
  v105 = v106 + v10;
  v107 = 0;
  v11 = *(chatv2::Responses::ClientResponse::Self ***)a2;
  v12 = *(uint32_t *)a2 == *(uint32_t *)(a2 + 4);
  v108 = 0;
  v100 = 4;
  v97 = nullptr;
  v98 = 0;
  v99 = 0;
  if ( !v12 )
  {
    while ( 1 )
    {
      v84 = 3;
      v81 = 0;
      v82 = 0;
      v83 = 0;
      v56 = v101;
      ChannelName = chatv2::Responses::ClientResponse::GetChannelName(*v11);
      sub_126AB10(&v81, "channel", *(uint8_t **)ChannelName, v56);
      v57 = v101;
      MessageStr = chatv2::Responses::ClientResponse::GetMessageStr(*v11);
      sub_126AB10(&v81, "message", *(uint8_t **)MessageStr, v57);
      v58 = v101;
      User = chatv2::Responses::ClientResponse::GetUser(*v11);
      Nickname = chatv2::Core::ArionUser::GetNickname((chatv2::Core::ArionUser::Self *)User);
      sub_126AB10(&v81, "nickname", *(uint8_t **)Nickname, v58);
      v59 = v101;
      v20 = chatv2::Responses::ClientResponse::GetUser(*v11);
      Credential = chatv2::Core::ArionUser::GetCredential((chatv2::Core::ArionUser::Self *)v20);
      sub_126AB10(&v81, "credential", *(uint8_t **)Credential, v59);
      v60 = v101;
      Time = chatv2::Responses::ClientResponse::GetTime(*v11);
      sub_126AB10(&v81, "timestamp", *(uint8_t **)Time, v60);
      v61 = v101;
      MessageID = chatv2::Responses::ClientResponse::GetMessageID(*v11);
      sub_126AB10(&v81, "messageId", *(uint8_t **)MessageID, v61);
      v78 = v101;
      if ( v100 != 4 )
        __assert2(
          "../../../../../lib/rapidjson/document.h",
          647,
          "rapidjson::GenericValue<Encoding, Allocator>& rapidjson::GenericValue<Encoding, Allocator>::PushBack(rapidjson"
          "::GenericValue<Encoding, Allocator>&, Allocator&) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::M"
          "emoryPoolAllocator<>, rapidjson::GenericValue<Encoding, Allocator> = rapidjson::GenericValue<rapidjson::UTF8<> >]",
          "IsArray ()");
      v14 = v98;
      v24 = v99;
      v13 = v97;
      if ( v98 >= v99 )
      {
        v25 = 2 * v99;
        if ( v99 == 0 )
          v25 = 16;
        v53 = v25;
        if ( v100 != 4 )
        {
          __assert2(
            "../../../../../lib/rapidjson/document.h",
            622,
            "rapidjson::GenericValue<Encoding, Allocator>& rapidjson::GenericValue<Encoding, Allocator>::Reserve(rapidjso"
            "n::SizeType, Allocator&) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, r"
            "apidjson::GenericValue<Encoding, Allocator> = rapidjson::GenericValue<rapidjson::UTF8<> >, rapidjson::SizeTy"
            "pe = unsigned int]",
            "IsArray ()");
          v24 = v99;
        }
        if ( v53 > v24 )
          break;
        v13 = v97;
        v14 = v98;
      }
LABEL_10:
      v98 = v14 + 1;
      v11 += 2;
      v15 = &v13[16 * v14];
      *(uint32_t *)v15 = v81;
      *((uint32_t *)v15 + 1) = v82;
      *((uint32_t *)v15 + 2) = v83;
      *((uint32_t *)v15 + 3) = v84;
      v84 = 0;
      if ( *(chatv2::Responses::ClientResponse::Self ***)(a2 + 4) == v11 )
        goto LABEL_33;
    }
    v74 = 16 * v53;
    v13 = v97;
    if ( v97 != nullptr )
    {
      v71 = 16 * v24;
      if ( v74 > 16 * v24 )
      {
        v79 = *(unsigned int **)v78;
        v26 = *(uint32_t *)(*(uint32_t *)v78 + 4);
        v70 = v26 + 12;
        if ( v97 == (char *)(*(uint32_t *)v78 + v26 + 12 - v71) )
        {
          v72 = v74 + 3;
          v77 = v26 + v74 - v71;
          v69 = *v79;
          if ( v77 <= *v79 )
          {
            v79[1] = v77;
            if ( ((uint8_t)(uintptr_t)(v13) & 3) != 0 )
            {
              v67 = v13;
              __assert2(
                "../../../../../lib/rapidjson/rapidjson.h",
                294,
                "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Realloc(void*, size_t, size_t) [with BaseAllocator "
                "= rapidjson::CrtAllocator, size_t = unsigned int]",
                "((uintptr_t) originalPtr & 3) == 0");
              v13 = v67;
            }
            goto LABEL_32;
          }
        }
        else
        {
          v69 = *v79;
          v72 = v74 + 3;
        }
        v73 = v72 & 0xFFFFFFFC;
        if ( v26 + v73 > v69 )
        {
          v27 = *((uint32_t *)v78 + 1);
          if ( v73 >= v27 )
            v27 = v73;
          v62 = v97;
          v75 = v27;
          v28 = (unsigned int *)malloc(v27 + 12);
          v28[1] = 0;
          *v28 = v75;
          v79 = v28;
          v28[2] = *(uint32_t *)v78;
          *(uint32_t *)v78 = (uint32_t)(uintptr_t)(v28);
          v26 = v28[1];
          v13 = v62;
          v70 = v26 + 12;
        }
        v76 = (char *)v79 + v70;
        if ( (((uint8_t)(uintptr_t)(v79) + (uint8_t)v70) & 3) != 0 )
        {
          v66 = v13;
          __assert2(
            "../../../../../lib/rapidjson/rapidjson.h",
            267,
            "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Malloc(size_t) [with BaseAllocator = rapidjson::CrtAllo"
            "cator, size_t = unsigned int]",
            "((uintptr_t) buffer & 3) == 0");
          v13 = v66;
          v79 = *(unsigned int **)v78;
          v26 = *(uint32_t *)(*(uint32_t *)v78 + 4);
        }
        v79[1] = v73 + v26;
        if ( v76 == nullptr )
        {
          v68 = v13;
          __assert2(
            "../../../../../lib/rapidjson/rapidjson.h",
            301,
            "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Realloc(void*, size_t, size_t) [with BaseAllocator = ra"
            "pidjson::CrtAllocator, size_t = unsigned int]",
            "newBuffer != 0");
          v13 = v68;
        }
        v13 = (char *)memcpy(v76, v13, v71);
      }
    }
    else
    {
      v13 = (char *)(void *)(uintptr_t)rapidjson_decompiled::MemoryPoolAllocator_Malloc(v78, v74);
    }
LABEL_32:
    v97 = v13;
    v99 = v53;
    v14 = v98;
    goto LABEL_10;
  }
LABEL_33:
  v85 = nullptr;
  v86 = nullptr;
  v87 = nullptr;
  v88 = nullptr;
  v89 = nullptr;
  v90 = 256;
  v29 = (void *)opNew(1u);
  v30 = v90;
  v85 = v29;
  v86 = v29;
  v87 = (char *)malloc(v90);
  v88 = v87;
  v89 = &v87[v30];
  v91[1] = 0;
  v91[0] = (uint32_t)(uintptr_t)(&v85);
  v92 = nullptr;
  v93 = 0;
  v94 = 0;
  v95 = 0;
  v96 = 256;
  v31 = (uint32_t *)opNew(0x14u);
  *v31 = 0;
  v31[1] = 2048;
  v31[2] = 0;
  v31[3] = 0;
  v31[4] = 0;
  v32 = opNew(1u);
  v33 = v31[1];
  v31[3] = v32;
  v31[4] = v32;
  v63 = v33;
  v34 = (uint32_t *)(malloc(v33 + 12));
  v34[1] = 0;
  *v34 = v63;
  v34[2] = *v31;
  *v31 = (uint32_t)(uintptr_t)(v34);
  v91[1] = (uint32_t)(uintptr_t)(v31);
  v92 = (uint32_t **)v31;
  v35 = (uint32_t *)*v31;
  v80 = (v96 + 3) & 0xFFFFFFFC;
  v36 = *(uint32_t *)(*v31 + 4);
  if ( v36 + v80 > *(uint32_t *)*v31 )
  {
    v37 = v31[1];
    if ( v80 >= v37 )
      v37 = (v96 + 3) & 0xFFFFFFFC;
    v64 = v37;
    v35 = (uint32_t *)(malloc(v37 + 12));
    v35[1] = 0;
    *v35 = v64;
    v35[2] = *v31;
    *v31 = (uint32_t)(uintptr_t)(v35);
    v36 = v35[1];
  }
  v38 = (int)(uintptr_t)(v35) + v36 + 12;
  if ( (v38 & 3) != 0 )
  {
    v65 = (int)(uintptr_t)(v35) + v36 + 12;
    __assert2(
      "../../../../../lib/rapidjson/rapidjson.h",
      267,
      "void* rapidjson::MemoryPoolAllocator<BaseAllocator>::Malloc(size_t) [with BaseAllocator = rapidjson::CrtAllocator,"
      " size_t = unsigned int]",
      "((uintptr_t) buffer & 3) == 0");
    v35 = (uint32_t *)*v31;
    v38 = v65;
    v36 = *(uint32_t *)(*v31 + 4);
  }
  v35[1] = v80 + v36;
  v93 = v38;
  v94 = v38;
  v95 = v96 + v38;
  rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Accept<rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>(
    (rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)&v97,
    (rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>, rapidjson::CrtAllocator>, rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)v91);
  v39 = v88;
  v40 = v88 + 1;
  if ( v88 + 1 >= v89 )
  {
    v41 = v88 - v87;
    v42 = v88 - v87 + 1;
    if ( v42 < 2 * v90 )
      v42 = 2 * v90;
    v43 = (char *)realloc(v87, v42);
    v39 = &v43[v41];
    v87 = v43;
    v90 = v42;
    v89 = &v43[v42];
    v40 = v39 + 1;
  }
  v88 = v40;
  *v39 = 0;
  v44 = v87;
  v45 = v88;
  if ( v87 == v88 )
  {
    __assert2(
      "../../../../../lib/rapidjson/internal/stack.h",
      83,
      "T* rapidjson::internal::Stack<Allocator>::Pop(size_t) [with T = char, Allocator = rapidjson::CrtAllocator, size_t = unsigned int]",
      "GetSize () >= count * sizeof (T)");
    v45 = v88;
    v44 = v87;
  }
  v88 = v45 - 1;
  v46 = strlen(v44);
  g4_std_compat::string_assign(a1 + 68, v44, v46);
  v47 = v92;
  if ( v92 != nullptr )
  {
    v48 = *v92;
    if ( *v92 != nullptr && v48 != v92[2] )
    {
      while ( 1 )
      {
        v49 = (uint32_t *)v48[2];
        free(v48);
        *(uint32_t *)v47 = (uint32_t)(uintptr_t)(v49);
        if ( v49 == nullptr || v49 == *((uint32_t **)v47 + 2) )
          break;
        v48 = v49;
      }
    }
    opDelete(*((void **)v47 + 4));
    opDelete(v47);
  }
  free(v87);
  opDelete(v86);
  v50 = v102;
  if ( v102 != nullptr )
  {
    v51 = *(uint32_t **)v102;
    if ( *(uint32_t *)v102 != 0 && v51 != *((uint32_t **)v102 + 2) )
    {
      while ( 1 )
      {
        v52 = (uint32_t *)v51[2];
        free(v51);
        *(uint32_t *)v50 = (uint32_t)(uintptr_t)(v52);
        if ( v52 == nullptr || v52 == *((uint32_t **)v50 + 2) )
          break;
        v51 = v52;
      }
    }
    opDelete(*((void **)v50 + 4));
    opDelete(v50);
  }
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ChangeNicknameRequest::Destroy  (binary VA: 0x126fa90)
// Original: chatv2::Requests::ChangeNicknameRequest::~ChangeNicknameRequest
// ----------------------------------------------------------------------------
void chatv2::Requests::ChangeNicknameRequest::Destroy(chatv2::Requests::ChangeNicknameRequest::Self *self)
{
  int v1;

  *(uint32_t *)self = ((uint32_t)(uintptr_t)&off_20929A8);
  v1 = *((uint32_t *)self + 6);
  if ( (uint32_t *)(v1 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v1 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy((void *)(v1 - 12));
  }
  chatv2::Requests::IRequest::Destroy((chatv2::Requests::IRequest::Self *)(self));
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ChangeNicknameRequest::Destroy_ea126fb00  (binary VA: 0x126fb00)
// Original: chatv2::Requests::ChangeNicknameRequest::~ChangeNicknameRequest
// ----------------------------------------------------------------------------
void chatv2::Requests::ChangeNicknameRequest::Destroy_ea126fb00(chatv2::Requests::ChangeNicknameRequest::Self *self)
{
  chatv2::Requests::ChangeNicknameRequest::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ChangeNicknameRequest::CheckFailure  (binary VA: 0x126fb40)
// Original: chatv2::Requests::ChangeNicknameRequest::CheckFailure
// ----------------------------------------------------------------------------
int chatv2::Requests::ChangeNicknameRequest::CheckFailure(chatv2::Requests::ChangeNicknameRequest::Self *self)
{
  char v1;
  int v2;
  void *v4;
  void *v5;
  typedef int _g4_t_v6;
  typedef int _g4_t_v7[3];
  typedef int _g4_t_v8;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v6)) > _g4_s0 ? (0u + sizeof(_g4_t_v6)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v7)) > _g4_s1 ? (4u + sizeof(_g4_t_v7)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v8)) > _g4_s2 ? (16u + sizeof(_g4_t_v8)) : _g4_s2
  };
  alignas(16) uint8_t _g4_sf[_g4_s3];
  _g4_t_v6 &v6 = *reinterpret_cast<_g4_t_v6 *>(_g4_sf + 0u);
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 4u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 16u);

  v1 = chatv2::Requests::IRequest::CheckFailure((chatv2::Requests::IRequest::Self *)(self));
  v2 = 1;
  if ( v1 != 0 )
    return v2;
  v2 = 0;
  if ( *(uint32_t *)(*((uint32_t *)self + 6) - 12) <= 0x40u )
    return v2;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(v7), "Change nickname failed, nickname too long\n", (int)(uintptr_t)(&v6) + 1);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8), "ChatLib", (int)(uintptr_t)(&v6));
  chatv2::Utils::Log(
    3,
    0,
    &v8,
    "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Requests/ChangeNicknameRequest.cpp",
    25,
    v7);
  v4 = (void *)(v8 - 12);
  if ( (uint32_t *)(v8 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v8 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v4);
  }
  v5 = (void *)(v7[0] - 12);
  if ( (uint32_t *)(v7[0] - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v7[0] - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v5);
  }
  *((uint32_t *)self + 4) = 3;
  return 1;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ChangeNicknameRequest::Execute  (binary VA: 0x126fc80)
// Original: chatv2::Requests::ChangeNicknameRequest::Execute
// ----------------------------------------------------------------------------
int chatv2::Requests::ChangeNicknameRequest::Execute(chatv2::Core::ArionExecutor::Self **self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_126fc80)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ChangeNicknameRequest::SendFailureMessage  (binary VA: 0x1270410)
// Original: chatv2::Requests::ChangeNicknameRequest::SendFailureMessage
// ----------------------------------------------------------------------------
void chatv2::Requests::ChangeNicknameRequest::SendFailureMessage(chatv2::Requests::ChangeNicknameRequest::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1270410)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ChangeNicknameRequest::Construct  (binary VA: 0x1270cb0)
// Original: chatv2::Requests::ChangeNicknameRequest::ChangeNicknameRequest
// ----------------------------------------------------------------------------
int chatv2::Requests::ChangeNicknameRequest::Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3)
{
  chatv2::Requests::IRequest::Construct(a1);
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20929A8);
  *((uint32_t *)a1 + 5) = a2;
  return (int)(uintptr_t)(g4_std::string::construct_copy((char *)a1 + 24, a3));
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::IArionServerRequest::CheckFailure  (binary VA: 0x12711a0)
// Original: chatv2::Requests::IArionServerRequest::CheckFailure
// ----------------------------------------------------------------------------
int chatv2::Requests::IArionServerRequest::CheckFailure(chatv2::Requests::IArionServerRequest::Self *self)
{
  int result;
  int v2;

  if ( chatv2::Requests::IRequest::CheckFailure((chatv2::Requests::IRequest::Self *)(self)) )
  {
    *((uint32_t *)self + 12) = 5;
    return 1;
  }
  else
  {
    v2 = G4_VCALL<int>(self, 24);
    result = 0;
    if ( v2 == 0 )
    {
      *((uint32_t *)self + 12) = 4;
      return 1;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::IArionServerRequest::Destroy  (binary VA: 0x1271200)
// Original: chatv2::Requests::IArionServerRequest::~IArionServerRequest
// ----------------------------------------------------------------------------
void chatv2::Requests::IArionServerRequest::Destroy(chatv2::Requests::IArionServerRequest::Self *self)
{
  reinterpret_cast<void (*)(uint32_t)>(&g4r_1271200)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::IArionServerRequest::Destroy_ea12712c0  (binary VA: 0x12712c0)
// Original: chatv2::Requests::IArionServerRequest::~IArionServerRequest
// ----------------------------------------------------------------------------
void chatv2::Requests::IArionServerRequest::Destroy_ea12712c0(chatv2::Requests::IArionServerRequest::Self *self)
{
  chatv2::Requests::IArionServerRequest::Destroy(self);
  opDelete(self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::IArionServerRequest::SendFailureMessage  (binary VA: 0x1271300)
// Original: chatv2::Requests::IArionServerRequest::SendFailureMessage
// ----------------------------------------------------------------------------
char * chatv2::Requests::IArionServerRequest::SendFailureMessage(chatv2::Requests::IArionServerRequest::Self *self)
{
  return (char *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1271300)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::IArionServerRequest::Construct  (binary VA: 0x12721b0)
// Original: chatv2::Requests::IArionServerRequest::IArionServerRequest
// ----------------------------------------------------------------------------
int chatv2::Requests::IArionServerRequest::Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4, int a5, int a6)
{
  chatv2::Requests::IRequest::Construct(a1);
  *((uint32_t *)a1 + 5) = 0;
  *(uint32_t *)a1 = ((uint32_t)(uintptr_t)&off_20929C8);
  *((uint32_t *)a1 + 7) = a2;
  *((uint32_t *)a1 + 6) = 0;
  g4_std::string::construct_copy((char *)a1 + 32, a3);
  g4_std::string::construct_copy((char *)a1 + 36, a4);
  *((uint32_t *)a1 + 10) = a5;
  *((uint32_t *)a1 + 11) = a6;
  return a6;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::IArionServerRequest::GetChannelName  (binary VA: 0x1272230)
// Original: chatv2::Requests::IArionServerRequest::GetChannelName
// ----------------------------------------------------------------------------
char * chatv2::Requests::IArionServerRequest::GetChannelName(chatv2::Requests::IArionServerRequest::Self *self)
{
  return (char *)self + 32;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::IArionServerRequest::GetChannelLanguage  (binary VA: 0x1272240)
// Original: chatv2::Requests::IArionServerRequest::GetChannelLanguage
// ----------------------------------------------------------------------------
char * chatv2::Requests::IArionServerRequest::GetChannelLanguage(chatv2::Requests::IArionServerRequest::Self *self)
{
  return (char *)self + 36;
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::IArionServerRequest::GetChannelType  (binary VA: 0x1272250)
// Original: chatv2::Requests::IArionServerRequest::GetChannelType
// ----------------------------------------------------------------------------
int chatv2::Requests::IArionServerRequest::GetChannelType(chatv2::Requests::IArionServerRequest::Self *self)
{
  return *((uint32_t *)self + 10);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::IArionServerRequest::GetType  (binary VA: 0x1272260)
// Original: chatv2::Requests::IArionServerRequest::GetType
// ----------------------------------------------------------------------------
int chatv2::Requests::IArionServerRequest::GetType(chatv2::Requests::IArionServerRequest::Self *self)
{
  return *((uint32_t *)self + 11);
}

// ----------------------------------------------------------------------------
// Function: chatv2::Requests::IArionServerRequest::Execute  (binary VA: 0x1272270)
// Original: chatv2::Requests::IArionServerRequest::Execute
// ----------------------------------------------------------------------------
int chatv2::Requests::IArionServerRequest::Execute(chatv2::Requests::IArionServerRequest::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1272270)((uint32_t)(uintptr_t)self);
}


