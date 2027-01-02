#include "Core/Utils/DecompTypes.h"
#include "ChatLibv2/ChatV2LegacyDecls.h"
#include "boost/BoostAsioCoreLegacyDecls.h"
#include "boost/BoostSpCountedLegacyDecls.h"
#include "gaia/GaiaLegacyDecls.h"
#include "chatv2_Requests.h"


// recovered bodies (sources/Recovered)
extern "C" void g4r_123d6b0(void);




// recovered bodies (sources/Recovered)
extern "C" void g4r_123fc50(void);
extern "C" void g4r_1240230(void);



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
  struct timespec tp;

  if ( clock_gettime(1, &tp) != 0 )
    __assert2(
      "../../../../../lib/boost/chrono/detail/inlined/posix/chrono.hpp",
      79,
      "static boost::chrono::steady_clock::time_point boost::chrono::steady_clock::now()",
      "0 && \"Boost::Chrono - Internal Error\"");
  return (int64_t)(*(uint64_t *)((char *)self + 4)) < tp.tv_nsec + 1000000000LL * tp.tv_sec;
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
  unsigned int v4;
  alignas(16) struct timespec tp;
  int v6;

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
  int v2;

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
  alignas(16) int v7;
  int v8[3];
  alignas(16) int v9;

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
// Function: chatv2::Requests::ArionRequestFactory::OnChannelClientStartupFailed  (binary VA: 0x123ba70)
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
      auto chType = chatv2::Core::ArionChannel::GetType(v5);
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
      auto chLang = chatv2::Core::ArionChannel::GetLanguage(v6);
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
      auto chKey = chatv2::Core::ArionChannel::GetReconnectKey(v7);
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
      auto chName = chatv2::Core::ArionChannel::GetName(v8);
      reinterpret_cast<void (*)(int *, uint32_t *, decltype(chName), decltype(chKey), decltype(chLang), decltype(chType))>(v13)(&v14, v4, chName, chKey, chLang, chType);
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
  gaia::Gaia::Self *v24;
  char *v25;
  union { char v26; char v27; };
  size_t v28;
  int v29;
  size_t v30;
  union { int v31; size_t v32; };
  union { const char *v33; size_t v34; };
  int v35;
  int v36[4];
  uint32_t v37[2];
  int v38;
  alignas(16) int v39[4];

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
  reinterpret_cast<void (*)(uint32_t, uint32_t)>(&g4r_123d6b0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2);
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
  uint32_t *v15;
  alignas(8) int v16;
  int v17;
  alignas(16) volatile int32_t *v18;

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
  int v7;
  alignas(16) uint32_t v8[3];
  int v9[4];

  v9[3] = (int)(uintptr_t)(&a1);
  v2 = a2;
  v3 = a1;
  jcore::Format_std_string_char_35_std_s_ed755c(v8, (char *)"Start invite client, address: {0}\n", (uint32_t *)(uintptr_t)v2);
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
  chatv2::Requests::ArionRequestFactory::Self *v5;
  uint8_t alloc_addr;
  uint8_t alloc_tag;
  uint32_t v7;
  int v8;
  int v9;

  v5 = self;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v8), "cmt.gameloft.com:443", (int)(uintptr_t)(&alloc_addr));
  jcore::Format_std_string_char_35_std_s_ed755c(&v7, (char *)"Start report client, address: {0}\n", (uint32_t *)&v8);
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v9), "ChatLib", (int)(uintptr_t)(&alloc_tag));
  chatv2::Utils::Log(
    3,
    0,
    &v9,
    "F:/G4/G4_UP8Shop/lib/ChatLibv2/source/ChatLibv2/Requests/Arion/ArionRequestFactory.cpp",
    65,
    &v7);
  v1 = (void *)(v9 - 12);
  if ( (uint32_t *)(v9 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v9 - 4), 0xFFFFFFFF) <= 0 )
  {
    g4_std::string::Rep::M_destroy(v1);
  }
  v2 = (void *)(v7 - 12);
  if ( (uint32_t *)(v7 - 12) != dword_213B808
    && __sync_fetch_and_add((volatile int32_t *)(v7 - 4), 0xFFFFFFFF) <= 0 )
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
  struct BoostFunction1Self {
    chatv2::Requests::ArionRequestFactory::Self *vtable;
    chatv2::Requests::ArionRequestFactory::Self *functor[3];
  };
  struct BoostFunction1U32 {
    unsigned int vtable;
    uint32_t functor[3];
  };
  char **v26;
  char **v27;
  BoostFunction1Self fn0;
  BoostFunction1U32 fn1;
  BoostFunction1U32 fn2;
  BoostFunction1U32 fn3;
  BoostFunction1Self fn4;
  BoostFunction1Self fn_tmp;
  BoostFunction1U32 fn5;
  BoostFunction1U32 fn6;
  BoostFunction1U32 fn7;
  BoostFunction1U32 fn8;

  fn0.vtable = nullptr;
  fn_tmp.functor[0] = nullptr;
  fn_tmp.functor[1] = (chatv2::Requests::ArionRequestFactory::Self *)self;
  v26 = (char **)(self + 39);
  fn_tmp.vtable = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnSubscribeClientFailed;
  v1 = sub_59D630();
  v2 = 0;
  if ( v1 == 0 )
  {
    v2 = (unsigned int)(uintptr_t)(&g4_fnstatic_6787f5077d)
       + 1;
    fn0.functor[0] = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnSubscribeClientFailed;
    fn0.functor[1] = nullptr;
    fn0.functor[2] = (chatv2::Requests::ArionRequestFactory::Self *)self;
    fn0.vtable = (chatv2::Requests::ArionRequestFactory::Self *)((char *)&g4_fnstatic_6787f5077d + 1);
  }
  if ( v26 != (char **)&fn0.vtable )
  {
    fn_tmp.vtable = nullptr;
    if ( v2 != 0 )
    {
      fn_tmp.vtable = (chatv2::Requests::ArionRequestFactory::Self *)v2;
      if ( (v2 & 1) != 0 )
      {
        fn_tmp.functor[0] = fn0.functor[0];
        fn_tmp.functor[1] = fn0.functor[1];
        fn_tmp.functor[2] = fn0.functor[2];
      }
      else
      {
        (*(void (**)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int))(v2 & 0xFFFFFFFE))(
          fn0.functor,
          fn_tmp.functor,
          1);
      }
      fn0.vtable = nullptr;
    }
    v3 = (int)(uintptr_t)(*(self + 39));
    if ( v3 != 0 )
    {
      fn0.vtable = *(self + 39);
      if ( (v3 & 1) != 0 )
      {
        fn0.functor[0] = *(self + 40);
        fn0.functor[1] = *(self + 41);
        fn0.functor[2] = *(self + 42);
      }
      else
      {
        (*(void (**)(char *, chatv2::Requests::ArionRequestFactory::Self **, int))(v3 & 0xFFFFFFFE))(
          (char *)self + 160,
          fn0.functor,
          1);
      }
      *(self + 39) = nullptr;
    }
    if ( v26 == (char **)&fn_tmp.vtable )
    {
      v19 = (unsigned int)(uintptr_t)(*(self + 39));
    }
    else
    {
      v4 = (unsigned int)(uintptr_t)(fn_tmp.vtable);
      if ( fn_tmp.vtable != nullptr )
      {
        *(self + 39) = fn_tmp.vtable;
        if ( (v4 & 1) != 0 )
        {
          *(self + 40) = fn_tmp.functor[0];
          *(self + 41) = fn_tmp.functor[1];
          *(self + 42) = fn_tmp.functor[2];
        }
        else
        {
          (*(void (**)(chatv2::Requests::ArionRequestFactory::Self **, char *, int))(v4 & 0xFFFFFFFE))(
            fn_tmp.functor,
            (char *)self + 160,
            1);
        }
        fn_tmp.vtable = nullptr;
        v2 = (unsigned int)(uintptr_t)(fn0.vtable);
        goto LABEL_17;
      }
      v18 = (int)(uintptr_t)(*(self + 39));
      if ( v18 == 0 )
      {
LABEL_97:
        v2 = (unsigned int)(uintptr_t)(fn0.vtable);
        goto LABEL_17;
      }
      v19 = 0;
      if ( (v18 & 1) == 0 )
      {
        v25 = *(void (**)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int))(v18 & 0xFFFFFFFE);
        if ( v25 != nullptr )
        {
          v25(self + 40, self + 40, 2);
          v19 = (unsigned int)(uintptr_t)(fn_tmp.vtable);
        }
      }
      *(self + 39) = nullptr;
    }
    if ( v19 != 0 && (v19 & 1) == 0 )
    {
      v20 = *(void (**)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int))(v19 & 0xFFFFFFFE);
      if ( v20 != nullptr )
        v20(fn_tmp.functor, fn_tmp.functor, 2);
    }
    goto LABEL_97;
  }
LABEL_17:
  if ( v2 != 0 && (v2 & 1) == 0 )
  {
    v13 = *(void (**)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int))(v2 & 0xFFFFFFFE);
    if ( v13 != nullptr )
      v13(fn0.functor, fn0.functor, 2);
  }
  fn1.vtable = 0;
  fn_tmp.vtable = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnSubscribeClientFailed;
  fn_tmp.functor[0] = nullptr;
  fn_tmp.functor[1] = (chatv2::Requests::ArionRequestFactory::Self *)self;
  if ( (uint8_t)sub_59D630() == 0 )
  {
    fn1.functor[1] = 0;
    fn1.functor[0] = chatv2::Requests::ArionRequestFactory::OnSubscribeClientFailed;
    fn1.functor[2] = (uint32_t)(uintptr_t)(self);
    fn1.vtable = (unsigned int)(uintptr_t)(&g4_fnstatic_6787f5077d)
        + 1;
  }
  boost::function1<void,boost::system::error_code::Self const&>::swap(
    (boost::function1<void, boost::system::error_code::Self const&> *)&fn1,
    (boost::function1<void, boost::system::error_code::Self const&> *)(self + 43));
  if ( fn1.vtable != 0 && (fn1.vtable & 1) == 0 )
  {
    v12 = *(void (**)(uint32_t *, uint32_t *, int))(fn1.vtable & 0xFFFFFFFE);
    if ( v12 != nullptr )
      v12(fn1.functor, fn1.functor, 2);
  }
  fn2.vtable = 0;
  fn_tmp.vtable = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnSubscribeClientFailed;
  fn_tmp.functor[0] = nullptr;
  fn_tmp.functor[1] = (chatv2::Requests::ArionRequestFactory::Self *)self;
  if ( (uint8_t)sub_59D630() == 0 )
  {
    fn2.functor[1] = 0;
    fn2.functor[0] = chatv2::Requests::ArionRequestFactory::OnSubscribeClientFailed;
    fn2.functor[2] = (uint32_t)(uintptr_t)(self);
    fn2.vtable = (unsigned int)(uintptr_t)(&g4_fnstatic_6787f5077d)
        + 1;
  }
  boost::function1<void,boost::system::error_code::Self const&>::swap(
    (boost::function1<void, boost::system::error_code::Self const&> *)&fn2,
    (boost::function1<void, boost::system::error_code::Self const&> *)(self + 47));
  if ( fn2.vtable != 0 && (fn2.vtable & 1) == 0 )
  {
    v11 = *(void (**)(uint32_t *, uint32_t *, int))(fn2.vtable & 0xFFFFFFFE);
    if ( v11 != nullptr )
      v11(fn2.functor, fn2.functor, 2);
  }
  fn3.vtable = 0;
  fn_tmp.vtable = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnReportClientFailed;
  fn_tmp.functor[0] = nullptr;
  fn_tmp.functor[1] = (chatv2::Requests::ArionRequestFactory::Self *)self;
  if ( (uint8_t)sub_59D630() == 0 )
  {
    fn3.functor[1] = 0;
    fn3.functor[0] = chatv2::Requests::ArionRequestFactory::OnReportClientFailed;
    fn3.functor[2] = (uint32_t)(uintptr_t)(self);
    fn3.vtable = (unsigned int)(uintptr_t)(&g4_fnstatic_6787f5077d)
        + 1;
  }
  boost::function1<void,boost::system::error_code::Self const&>::swap(
    (boost::function1<void, boost::system::error_code::Self const&> *)&fn3,
    (boost::function1<void, boost::system::error_code::Self const&> *)(self + 147));
  if ( fn3.vtable != 0 && (fn3.vtable & 1) == 0 )
  {
    v10 = *(void (**)(uint32_t *, uint32_t *, int))(fn3.vtable & 0xFFFFFFFE);
    if ( v10 != nullptr )
      v10(fn3.functor, fn3.functor, 2);
  }
  v27 = (char **)(self + 151);
  fn4.vtable = nullptr;
  fn_tmp.vtable = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnReportClientFailed;
  fn_tmp.functor[0] = nullptr;
  fn_tmp.functor[1] = (chatv2::Requests::ArionRequestFactory::Self *)self;
  v5 = sub_59D630();
  v6 = 0;
  if ( v5 == 0 )
  {
    v6 = (unsigned int)(uintptr_t)(&g4_fnstatic_6787f5077d)
       + 1;
    fn4.functor[0] = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnReportClientFailed;
    fn4.functor[1] = nullptr;
    fn4.functor[2] = (chatv2::Requests::ArionRequestFactory::Self *)self;
    fn4.vtable = (chatv2::Requests::ArionRequestFactory::Self *)((char *)&g4_fnstatic_6787f5077d + 1);
  }
  if ( v27 != (char **)&fn4.vtable )
  {
    fn_tmp.vtable = nullptr;
    if ( v6 != 0 )
    {
      fn_tmp.vtable = (chatv2::Requests::ArionRequestFactory::Self *)v6;
      if ( (v6 & 1) != 0 )
      {
        fn_tmp.functor[0] = fn4.functor[0];
        fn_tmp.functor[1] = fn4.functor[1];
        fn_tmp.functor[2] = fn4.functor[2];
      }
      else
      {
        (*(void (**)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int))(v6 & 0xFFFFFFFE))(
          fn4.functor,
          fn_tmp.functor,
          1);
      }
      fn4.vtable = nullptr;
    }
    v7 = (int)(uintptr_t)(*(self + 151));
    if ( v7 != 0 )
    {
      fn4.vtable = *(self + 151);
      if ( (v7 & 1) != 0 )
      {
        fn4.functor[0] = *(self + 152);
        fn4.functor[1] = *(self + 153);
        fn4.functor[2] = *(self + 154);
      }
      else
      {
        (*(void (**)(char *, chatv2::Requests::ArionRequestFactory::Self **, int))(v7 & 0xFFFFFFFE))(
          (char *)self + 608,
          fn4.functor,
          1);
      }
      *(self + 151) = nullptr;
    }
    if ( v27 == (char **)&fn_tmp.vtable )
    {
      v22 = (unsigned int)(uintptr_t)(*(self + 151));
    }
    else
    {
      v8 = (unsigned int)(uintptr_t)(fn_tmp.vtable);
      if ( fn_tmp.vtable != nullptr )
      {
        *(self + 151) = fn_tmp.vtable;
        if ( (v8 & 1) != 0 )
        {
          *(self + 152) = fn_tmp.functor[0];
          *(self + 153) = fn_tmp.functor[1];
          *(self + 154) = fn_tmp.functor[2];
        }
        else
        {
          (*(void (**)(chatv2::Requests::ArionRequestFactory::Self **, char *, int))(v8 & 0xFFFFFFFE))(
            fn_tmp.functor,
            (char *)self + 608,
            1);
        }
        fn_tmp.vtable = nullptr;
        v6 = (unsigned int)(uintptr_t)(fn4.vtable);
        goto LABEL_47;
      }
      v21 = (int)(uintptr_t)(*(self + 151));
      if ( v21 == 0 )
      {
LABEL_105:
        v6 = (unsigned int)(uintptr_t)(fn4.vtable);
        goto LABEL_47;
      }
      v22 = 0;
      if ( (v21 & 1) == 0 )
      {
        v24 = *(void (**)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int))(v21 & 0xFFFFFFFE);
        if ( v24 != nullptr )
        {
          v24(self + 152, self + 152, 2);
          v22 = (unsigned int)(uintptr_t)(fn_tmp.vtable);
        }
      }
      *(self + 151) = nullptr;
    }
    if ( v22 != 0 && (v22 & 1) == 0 )
    {
      v23 = *(void (**)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int))(v22 & 0xFFFFFFFE);
      if ( v23 != nullptr )
        v23(fn_tmp.functor, fn_tmp.functor, 2);
    }
    goto LABEL_105;
  }
LABEL_47:
  if ( v6 != 0 && (v6 & 1) == 0 )
  {
    v17 = *(void (**)(chatv2::Requests::ArionRequestFactory::Self **, chatv2::Requests::ArionRequestFactory::Self **, int))(v6 & 0xFFFFFFFE);
    if ( v17 != nullptr )
      v17(fn4.functor, fn4.functor, 2);
  }
  fn5.vtable = 0;
  fn_tmp.vtable = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnReportClientFailed;
  fn_tmp.functor[0] = nullptr;
  fn_tmp.functor[1] = (chatv2::Requests::ArionRequestFactory::Self *)self;
  if ( (uint8_t)sub_59D630() == 0 )
  {
    fn5.functor[1] = 0;
    fn5.functor[0] = chatv2::Requests::ArionRequestFactory::OnReportClientFailed;
    fn5.functor[2] = (uint32_t)(uintptr_t)(self);
    fn5.vtable = (unsigned int)(uintptr_t)(&g4_fnstatic_6787f5077d)
        + 1;
  }
  boost::function1<void,boost::system::error_code::Self const&>::swap(
    (boost::function1<void, boost::system::error_code::Self const&> *)&fn5,
    (boost::function1<void, boost::system::error_code::Self const&> *)(self + 155));
  if ( fn5.vtable != 0 && (fn5.vtable & 1) == 0 )
  {
    v16 = *(void (**)(uint32_t *, uint32_t *, int))(fn5.vtable & 0xFFFFFFFE);
    if ( v16 != nullptr )
      v16(fn5.functor, fn5.functor, 2);
  }
  fn6.vtable = 0;
  fn_tmp.vtable = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnInviteClientFailed;
  fn_tmp.functor[0] = nullptr;
  fn_tmp.functor[1] = (chatv2::Requests::ArionRequestFactory::Self *)self;
  if ( (uint8_t)sub_59D630() == 0 )
  {
    fn6.functor[1] = 0;
    fn6.functor[0] = chatv2::Requests::ArionRequestFactory::OnInviteClientFailed;
    fn6.functor[2] = (uint32_t)(uintptr_t)(self);
    fn6.vtable = (unsigned int)(uintptr_t)(&g4_fnstatic_6787f5077d)
        + 1;
  }
  boost::function1<void,boost::system::error_code::Self const&>::swap(
    (boost::function1<void, boost::system::error_code::Self const&> *)&fn6,
    (boost::function1<void, boost::system::error_code::Self const&> *)(self + 255));
  if ( fn6.vtable != 0 && (fn6.vtable & 1) == 0 )
  {
    v15 = *(void (**)(uint32_t *, uint32_t *, int))(fn6.vtable & 0xFFFFFFFE);
    if ( v15 != nullptr )
      v15(fn6.functor, fn6.functor, 2);
  }
  fn7.vtable = 0;
  fn_tmp.vtable = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnInviteClientFailed;
  fn_tmp.functor[0] = nullptr;
  fn_tmp.functor[1] = (chatv2::Requests::ArionRequestFactory::Self *)self;
  if ( (uint8_t)sub_59D630() == 0 )
  {
    fn7.functor[1] = 0;
    fn7.functor[0] = chatv2::Requests::ArionRequestFactory::OnInviteClientFailed;
    fn7.functor[2] = (uint32_t)(uintptr_t)(self);
    fn7.vtable = (unsigned int)(uintptr_t)(&g4_fnstatic_6787f5077d)
        + 1;
  }
  boost::function1<void,boost::system::error_code::Self const&>::swap(
    (boost::function1<void, boost::system::error_code::Self const&> *)&fn7,
    (boost::function1<void, boost::system::error_code::Self const&> *)(self + 259));
  if ( fn7.vtable != 0 && (fn7.vtable & 1) == 0 )
  {
    v14 = *(void (**)(uint32_t *, uint32_t *, int))(fn7.vtable & 0xFFFFFFFE);
    if ( v14 != nullptr )
      v14(fn7.functor, fn7.functor, 2);
  }
  fn8.vtable = 0;
  fn_tmp.vtable = (chatv2::Requests::ArionRequestFactory::Self *)chatv2::Requests::ArionRequestFactory::OnInviteClientFailed;
  fn_tmp.functor[0] = nullptr;
  fn_tmp.functor[1] = (chatv2::Requests::ArionRequestFactory::Self *)self;
  if ( (uint8_t)sub_59D630() == 0 )
  {
    fn8.functor[1] = 0;
    fn8.functor[0] = chatv2::Requests::ArionRequestFactory::OnInviteClientFailed;
    fn8.functor[2] = (uint32_t)(uintptr_t)(self);
    fn8.vtable = (unsigned int)(uintptr_t)(&g4_fnstatic_6787f5077d)
        + 1;
  }
  boost::function1<void,boost::system::error_code::Self const&>::swap(
    (boost::function1<void, boost::system::error_code::Self const&> *)&fn8,
    (boost::function1<void, boost::system::error_code::Self const&> *)(self + 263));
  result = (int (*)(uint32_t *, uint32_t *, int))fn8.vtable;
  if ( fn8.vtable != 0 && (fn8.vtable & 1) == 0 )
  {
    result = *(int (**)(uint32_t *, uint32_t *, int))(fn8.vtable & 0xFFFFFFFE);
    if ( result != nullptr )
      return (int (*)(uint32_t *, uint32_t *, int))result(fn8.functor, fn8.functor, 2);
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
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  uint8_t alloc_tag;
  uint8_t alloc_msg;
  uint8_t alloc_err;
  int v34;
  int v35;
  int v36;
  uint32_t *v37;
  struct {
    int px;
    uint32_t *pn;
  } thread_obj;
  int v40;
  uint32_t *v41;
  int v42;
  uint32_t v43_pn;
  uint32_t *v44;
  uint32_t v45[3];
  uint32_t v46[5];
  uint32_t v47[5];
  uint32_t v48[5];
  uint32_t v49[5];
  uint32_t v50[5];
  uint32_t v51[5];
  uint32_t v52[5];

  v1 = self;
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v34), " ArionRequestFactory start\n", (int)(uintptr_t)(&alloc_msg));
  g4_std::string::construct_from_cstr((int)(uintptr_t)(&v35), "ChatLib", (int)(uintptr_t)(&alloc_tag));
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
  thread_obj.px = v4;
  thread_obj.pn = nullptr;
  v37 = nullptr;
  v11 = (uint32_t *)opNew(0x10u);
  v11[1] = 1;
  v11[2] = 1;
  *v11 = ((uint32_t)(uintptr_t)&off_2092348);
  v11[3] = v4;
  v12 = thread_obj.pn;
  thread_obj.pn = v11;
  v37 = v12;
  boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&v37);
  v13 = *(uint32_t *)(v4 + 8);
  if ( v13 == 0 || *(uint32_t *)(v13 + 4) == 0 )
  {
    v42 = v4;
    v43_pn = (uint32_t)(uintptr_t)(thread_obj.pn);
    v14 = v4;
    if ( thread_obj.pn != nullptr )
    {
      __sync_add_and_fetch(thread_obj.pn + 1, 1);
      v14 = v42;
      v13 = *(uint32_t *)(v4 + 8);
    }
    *(uint32_t *)(v4 + 4) = v14;
    v15 = v43_pn;
    if ( v43_pn != v13 )
    {
      if ( v43_pn != 0 )
      {
        __sync_add_and_fetch((volatile int32_t *)(v43_pn + 8), 1);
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
    boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&v43_pn);
  }
  if ( (uint8_t)boost::thread::start_thread_noexcept((boost::thread::Self *)&thread_obj) == 0 )
  {
    v21 = (int)(uintptr_t)(sub_18F81E0());
    g4_std::string::construct_from_cstr((int)(uintptr_t)(&v36), "boost::thread_resource_error", (int)(uintptr_t)(&alloc_err));
    sub_19042E0(v46, &v36);
    g4_std::string::Destroy(&v36);
    v46[2] = 11;
    v46[3] = v21;
    v46[4] = (uint32_t)(uintptr_t)(&dword_213B814);
    v46[0] = ((uint32_t)(uintptr_t)&off_2049568);
    std::terminate();
  }
  v16 = thread_obj.px;
  v17 = nullptr;
  v40 = thread_obj.px;
  v41 = thread_obj.pn;
  if ( thread_obj.pn != nullptr )
  {
    __sync_add_and_fetch(thread_obj.pn + 1, 1);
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
  v20 = thread_obj.px;
  thread_obj.px = 0;
  v44 = thread_obj.pn;
  thread_obj.pn = nullptr;
  boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&v44);
  boost::thread::detach((boost::thread::Self *)&thread_obj);
  boost::detail::shared_count::Destroy((boost::detail::shared_count::Self *)&thread_obj.pn);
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
  return (chatv2::Requests::ArionRequestFactory::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_123fc50)((uint32_t)(uintptr_t)self);
}
// ----------------------------------------------------------------------------
// Function: chatv2::Requests::ArionRequestFactory::StartChannel  (binary VA: 0x1240230)
// Original: chatv2::Requests::ArionRequestFactory::StartChannel
// ----------------------------------------------------------------------------
chatv2::Core::ArionChannel::Self ** chatv2::Requests::ArionRequestFactory::StartChannel(chatv2::Core::ArionChannel::Self **a1, uint32_t *a2, const void **a3, int a4, int a5, uint32_t *a6, boost::detail::shared_count::Self *a7)
{
  return (chatv2::Core::ArionChannel::Self **)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1240230)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3, (uint32_t)a4, (uint32_t)a5, (uint32_t)(uintptr_t)a6, (uint32_t)(uintptr_t)a7);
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
chatv2::Requests::ListenArionRequest::Self * chatv2::Requests::ListenArionRequest::ToHTTPRequest(chatv2::Requests::ListenArionRequest::Self *self, void *a2_raw)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  int v2;
  uint8_t *v3;
  volatile int32_t *v4;
  uint8_t *v6;
  volatile int32_t *v7;
  uint8_t *untyped_deleter;
  union {
    alignas(16) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; volatile int32_t *_m; } _s1;
  } _g4_u0;
  int &v9 = _g4_u0._m0;
  volatile int32_t *&v10 = _g4_u0._s1._m;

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
  char *v4;
  union {
    alignas(8) uint8_t _g4_raw[8];
    chatv2::Requests::ArionRequestFactory::Self *_m0;
    struct { uint8_t _p[4]; volatile int32_t *_m; } _s1;
  } _g4_u0;
  chatv2::Requests::ArionRequestFactory::Self *&v5 = _g4_u0._m0;
  volatile int32_t *&v6 = _g4_u0._s1._m;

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
  int v7;
  uint32_t v8[4];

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
  int v7;
  union {
    alignas(16) uint8_t _g4_raw[8];
    chatv2::Core::ArionChannel::Self *_m0;
    struct { uint8_t _p[4]; volatile int32_t *_m; } _s1;
  } _g4_u0;
  chatv2::Core::ArionChannel::Self *&v8 = _g4_u0._m0;
  volatile int32_t *&v9 = _g4_u0._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; volatile int32_t *_m; } _s1;
  } _g4_u1;
  int &v10 = _g4_u1._m0;
  volatile int32_t *&v11 = _g4_u1._s1._m;
  chatv2::Requests::SendMessageArionRequest::Self **v12;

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
  int v7;
  union {
    alignas(16) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; volatile int32_t *_m; } _s1;
  } _g4_u0;
  int &v8 = _g4_u0._m0;
  volatile int32_t *&v9 = _g4_u0._s1._m;
  union {
    alignas(8) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; volatile int32_t *_m; } _s1;
  } _g4_u1;
  int &v10 = _g4_u1._m0;
  volatile int32_t *&v11 = _g4_u1._s1._m;
  chatv2::Requests::SendMessageArionRequest::Self **v12;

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
  char *v4;
  union {
    alignas(8) uint8_t _g4_raw[8];
    chatv2::Requests::ArionRequestFactory::Self *_m0;
    struct { uint8_t _p[4]; volatile int32_t *_m; } _s1;
  } _g4_u0;
  chatv2::Requests::ArionRequestFactory::Self *&v5 = _g4_u0._m0;
  volatile int32_t *&v6 = _g4_u0._s1._m;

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
  char *v4;
  union {
    alignas(8) uint8_t _g4_raw[8];
    chatv2::Requests::ArionRequestFactory::Self *_m0;
    struct { uint8_t _p[4]; volatile int32_t *_m; } _s1;
  } _g4_u0;
  chatv2::Requests::ArionRequestFactory::Self *&v5 = _g4_u0._m0;
  volatile int32_t *&v6 = _g4_u0._s1._m;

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
  int v10;
  uint32_t v11[4];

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
  unsigned int v53;
  unsigned int v54;
  int v55;
  rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *v56;
  rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *v57;
  rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *v58;
  rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *v59;
  rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *v60;
  rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *v61;
  char *v62;
  int v63;
  unsigned int v64;
  int v65;
  char *v66;
  char *v67;
  char *v68;
  unsigned int v69;
  unsigned int v70;
  size_t v71;
  unsigned int v72;
  unsigned int v73;
  unsigned int v74;
  unsigned int v75;
  char *v76;
  unsigned int v77;
  rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *v78;
  unsigned int *v79;
  unsigned int v80;
  struct RapidJsonValue {
    int f0;
    int f1;
    int f2;
    int flags;
  } item;
  struct RapidJsonStringBuffer {
    void *alloc;
    void *own_alloc;
    char *stack;
    char *stack_top;
    char *stack_end;
    size_t initial_size;
  } str_buf;
  struct RapidJsonWriter {
    uint32_t stream;
    uint32_t alloc;
    uint32_t **own_alloc;
    int stack;
    int stack_top;
    int stack_end;
    int initial_size;
  } writer;
  struct RapidJsonDocument {
    char *elements;
    unsigned int size;
    unsigned int capacity;
    int flags;
    rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *alloc;
    rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *own_alloc;
    int stack;
    int stack_top;
    int stack_end;
    int initial_size;
    int parse_err;
    int err_offset;
  } doc;

  doc.flags = 0;
  doc.alloc = nullptr;
  doc.own_alloc = nullptr;
  doc.stack = 0;
  doc.stack_top = 0;
  doc.stack_end = 0;
  doc.initial_size = 1024;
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
  doc.alloc = v2;
  doc.own_alloc = v2;
  v6 = *(uint32_t **)v2;
  v7 = (doc.initial_size + 3) & 0xFFFFFFFC;
  v8 = *(uint32_t *)(*(uint32_t *)v2 + 4);
  if ( v7 + v8 > **(uint32_t **)v2 )
  {
    v9 = *((uint32_t *)v2 + 1);
    if ( v7 >= v9 )
      v9 = (doc.initial_size + 3) & 0xFFFFFFFC;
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
  doc.stack = v10;
  doc.stack_top = v10;
  doc.stack_end = doc.initial_size + v10;
  doc.parse_err = 0;
  v11 = *(chatv2::Responses::ClientResponse::Self ***)a2;
  v12 = *(uint32_t *)a2 == *(uint32_t *)(a2 + 4);
  doc.err_offset = 0;
  doc.flags = 4;
  doc.elements = nullptr;
  doc.size = 0;
  doc.capacity = 0;
  if ( !v12 )
  {
    while ( 1 )
    {
      item.flags = 3;
      item.f0 = 0;
      item.f1 = 0;
      item.f2 = 0;
      v56 = doc.alloc;
      ChannelName = chatv2::Responses::ClientResponse::GetChannelName(*v11);
      sub_126AB10(&item, "channel", *(uint8_t **)ChannelName, v56);
      v57 = doc.alloc;
      MessageStr = chatv2::Responses::ClientResponse::GetMessageStr(*v11);
      sub_126AB10(&item, "message", *(uint8_t **)MessageStr, v57);
      v58 = doc.alloc;
      User = chatv2::Responses::ClientResponse::GetUser(*v11);
      Nickname = chatv2::Core::ArionUser::GetNickname((chatv2::Core::ArionUser::Self *)User);
      sub_126AB10(&item, "nickname", *(uint8_t **)Nickname, v58);
      v59 = doc.alloc;
      v20 = chatv2::Responses::ClientResponse::GetUser(*v11);
      Credential = chatv2::Core::ArionUser::GetCredential((chatv2::Core::ArionUser::Self *)v20);
      sub_126AB10(&item, "credential", *(uint8_t **)Credential, v59);
      v60 = doc.alloc;
      Time = chatv2::Responses::ClientResponse::GetTime(*v11);
      sub_126AB10(&item, "timestamp", *(uint8_t **)Time, v60);
      v61 = doc.alloc;
      MessageID = chatv2::Responses::ClientResponse::GetMessageID(*v11);
      sub_126AB10(&item, "messageId", *(uint8_t **)MessageID, v61);
      v78 = doc.alloc;
      if ( doc.flags != 4 )
        __assert2(
          "../../../../../lib/rapidjson/document.h",
          647,
          "rapidjson::GenericValue<Encoding, Allocator>& rapidjson::GenericValue<Encoding, Allocator>::PushBack(rapidjson"
          "::GenericValue<Encoding, Allocator>&, Allocator&) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::M"
          "emoryPoolAllocator<>, rapidjson::GenericValue<Encoding, Allocator> = rapidjson::GenericValue<rapidjson::UTF8<> >]",
          "IsArray ()");
      v14 = doc.size;
      v24 = doc.capacity;
      v13 = doc.elements;
      if ( doc.size >= doc.capacity )
      {
        v25 = 2 * doc.capacity;
        if ( doc.capacity == 0 )
          v25 = 16;
        v53 = v25;
        if ( doc.flags != 4 )
        {
          __assert2(
            "../../../../../lib/rapidjson/document.h",
            622,
            "rapidjson::GenericValue<Encoding, Allocator>& rapidjson::GenericValue<Encoding, Allocator>::Reserve(rapidjso"
            "n::SizeType, Allocator&) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, r"
            "apidjson::GenericValue<Encoding, Allocator> = rapidjson::GenericValue<rapidjson::UTF8<> >, rapidjson::SizeTy"
            "pe = unsigned int]",
            "IsArray ()");
          v24 = doc.capacity;
        }
        if ( v53 > v24 )
          break;
        v13 = doc.elements;
        v14 = doc.size;
      }
LABEL_10:
      doc.size = v14 + 1;
      v11 += 2;
      v15 = &v13[16 * v14];
      *(uint32_t *)v15 = item.f0;
      *((uint32_t *)v15 + 1) = item.f1;
      *((uint32_t *)v15 + 2) = item.f2;
      *((uint32_t *)v15 + 3) = item.flags;
      item.flags = 0;
      if ( *(chatv2::Responses::ClientResponse::Self ***)(a2 + 4) == v11 )
        goto LABEL_33;
    }
    v74 = 16 * v53;
    v13 = doc.elements;
    if ( doc.elements != nullptr )
    {
      v71 = 16 * v24;
      if ( v74 > 16 * v24 )
      {
        v79 = *(unsigned int **)v78;
        v26 = *(uint32_t *)(*(uint32_t *)v78 + 4);
        v70 = v26 + 12;
        if ( doc.elements == (char *)(*(uint32_t *)v78 + v26 + 12 - v71) )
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
          v62 = doc.elements;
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
    doc.elements = v13;
    doc.capacity = v53;
    v14 = doc.size;
    goto LABEL_10;
  }
LABEL_33:
  str_buf.alloc = nullptr;
  str_buf.own_alloc = nullptr;
  str_buf.stack = nullptr;
  str_buf.stack_top = nullptr;
  str_buf.stack_end = nullptr;
  str_buf.initial_size = 256;
  v29 = (void *)opNew(1u);
  v30 = str_buf.initial_size;
  str_buf.alloc = v29;
  str_buf.own_alloc = v29;
  str_buf.stack = (char *)malloc(str_buf.initial_size);
  str_buf.stack_top = str_buf.stack;
  str_buf.stack_end = &str_buf.stack[v30];
  writer.alloc = 0;
  writer.stream = (uint32_t)(uintptr_t)(&str_buf);
  writer.own_alloc = nullptr;
  writer.stack = 0;
  writer.stack_top = 0;
  writer.stack_end = 0;
  writer.initial_size = 256;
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
  writer.alloc = (uint32_t)(uintptr_t)(v31);
  writer.own_alloc = (uint32_t **)v31;
  v35 = (uint32_t *)*v31;
  v80 = (writer.initial_size + 3) & 0xFFFFFFFC;
  v36 = *(uint32_t *)(*v31 + 4);
  if ( v36 + v80 > *(uint32_t *)*v31 )
  {
    v37 = v31[1];
    if ( v80 >= v37 )
      v37 = (writer.initial_size + 3) & 0xFFFFFFFC;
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
  writer.stack = v38;
  writer.stack_top = v38;
  writer.stack_end = writer.initial_size + v38;
  rapidjson::GenericValue<rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>::Accept<rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>,rapidjson::CrtAllocator>,rapidjson::UTF8<char>,rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>>>(
    (rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)&doc,
    (rapidjson::Writer<rapidjson::GenericStringBuffer<rapidjson::UTF8<char>, rapidjson::CrtAllocator>, rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)&writer);
  v39 = str_buf.stack_top;
  v40 = str_buf.stack_top + 1;
  if ( str_buf.stack_top + 1 >= str_buf.stack_end )
  {
    v41 = str_buf.stack_top - str_buf.stack;
    v42 = str_buf.stack_top - str_buf.stack + 1;
    if ( v42 < 2 * str_buf.initial_size )
      v42 = 2 * str_buf.initial_size;
    v43 = (char *)realloc(str_buf.stack, v42);
    v39 = &v43[v41];
    str_buf.stack = v43;
    str_buf.initial_size = v42;
    str_buf.stack_end = &v43[v42];
    v40 = v39 + 1;
  }
  str_buf.stack_top = v40;
  *v39 = 0;
  v44 = str_buf.stack;
  v45 = str_buf.stack_top;
  if ( str_buf.stack == str_buf.stack_top )
  {
    __assert2(
      "../../../../../lib/rapidjson/internal/stack.h",
      83,
      "T* rapidjson::internal::Stack<Allocator>::Pop(size_t) [with T = char, Allocator = rapidjson::CrtAllocator, size_t = unsigned int]",
      "GetSize () >= count * sizeof (T)");
    v45 = str_buf.stack_top;
    v44 = str_buf.stack;
  }
  str_buf.stack_top = v45 - 1;
  v46 = strlen(v44);
  g4_std_compat::string_assign(a1 + 68, v44, v46);
  v47 = writer.own_alloc;
  if ( writer.own_alloc != nullptr )
  {
    v48 = *writer.own_alloc;
    if ( *writer.own_alloc != nullptr && v48 != writer.own_alloc[2] )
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
  free(str_buf.stack);
  opDelete(str_buf.own_alloc);
  v50 = doc.own_alloc;
  if ( doc.own_alloc != nullptr )
  {
    v51 = *(uint32_t **)doc.own_alloc;
    if ( *(uint32_t *)doc.own_alloc != 0 && v51 != *((uint32_t **)doc.own_alloc + 2) )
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
  alignas(16) int v6;
  int v7[3];
  alignas(16) int v8;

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


