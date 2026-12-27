#include "Core/Utils/DecompTypes.h"
#include "glotv3_AsyncHTTPClient.h"
extern "C" void g4r_1369850(void);
extern "C" void g4r_1371880(void);
extern "C" void g4r_13687c0(void);
extern "C" void g4r_1368c80(void);






// recovered bodies (sources/Recovered)
extern "C" void g4r_1369fb0(void);







// recovered bodies (sources/Recovered)
extern "C" void g4r_1369750(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_136ddf0(void);


// recovered bodies (sources/Recovered)
extern "C" void g4r_136e560(void);
extern "C" void g4r_136e9b0(void);
extern "C" void g4r_136f4c0(void);
extern "C" void g4r_1370ee0(void);
extern "C" void g4r_1375130(void);

// recovered bodies (sources/Recovered)
extern "C" void g4r_136e560(void);
extern "C" void g4r_136e9b0(void);
extern "C" void g4r_136f4c0(void);
extern "C" void g4r_1370ee0(void);
extern "C" void g4r_1375130(void);

// recovered from x86 (sources/Recovered)
extern "C" {
void g4r_136e360(void);
}

namespace {
typedef uint64_t __attribute__((aligned(4))) g4_u64_a4;
struct g4_x86_epoll_event {
  uint32_t events;
  union {
    void *ptr;
    int fd;
    uint32_t u32;
    g4_u64_a4 u64;
  } data;
};
static_assert(sizeof(g4_x86_epoll_event) == 12, "x86 epoll_event size");
static_assert(offsetof(g4_x86_epoll_event, data) == 4, "x86 epoll_event.data offset");
static inline int g4_epoll_ctl_x86(int epfd, int op, int fd, const g4_x86_epoll_event *ev) {
  if (!ev) return ::epoll_ctl(epfd, op, fd, nullptr);
  struct epoll_event native_ev;
  native_ev.events = ev->events;
  native_ev.data.u64 = ev->data.u64;
  return ::epoll_ctl(epfd, op, fd, &native_ev);
}
} // namespace

pthread_mutex_t *g4_asio_epoll_deregister_descriptor(void *self, int fd, void *a3, bool a4);
int g4_asio_socket_ops_close(int a1, int a2, void *self, uint8_t *a4, uint8_t *a5, uint32_t *a6);
int g4_boost_counted_time_rep_construct(void *p_a1, unsigned int *a2, int a3);
uint32_t *g4_boost_counted_time_get_time_rep(void *a1, int a2);

int g4_asio_create_resolver_tcp(uint32_t a1);
int g4_asio_create_stream_socket_tcp(uint32_t a1);
int g4_asio_create_deadline_timer_ptime(uint32_t a1);

namespace glotv3 { namespace Utils {
  template<> uint32_t *ToString<unsigned int>(uint32_t *a1, unsigned int a2);
  template<> uint32_t *ToString<int>(uint32_t *a1, int a2);
} }

// ----------------------------------------------------------------------------
// Function: glotv3::AsyncHTTPClient::HandleDelaySending  (binary VA: 0x1368680)
// Original: glotv3::AsyncHTTPClient::HandleDelaySending
// ----------------------------------------------------------------------------
int glotv3::AsyncHTTPClient::HandleDelaySending(int a1, uint32_t *a2)
{
  unsigned int v2;
  unsigned int v3;
  unsigned int v4;
  glotv3::TrackingManager::Self *v6;
  typedef unsigned int _g4_t_v7;
  typedef int _g4_t_v8;
  typedef glotv3::TrackingManager::Self *_g4_t_v9;
  typedef volatile int32_t *_g4_t_v10;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (0u + sizeof(_g4_t_v7)) > _g4_s0 ? (0u + sizeof(_g4_t_v7)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_v8)) > _g4_s1 ? (4u + sizeof(_g4_t_v8)) : _g4_s1,
    _g4_s3 = (8u + sizeof(_g4_t_v9)) > _g4_s2 ? (8u + sizeof(_g4_t_v9)) : _g4_s2,
    _g4_s4 = (12u + sizeof(_g4_t_v10)) > _g4_s3 ? (12u + sizeof(_g4_t_v10)) : _g4_s3
  };
  alignas(16) uint8_t _g4_sf[_g4_s4];
  _g4_t_v7 &v7 = *reinterpret_cast<_g4_t_v7 *>(_g4_sf + 0u);
  _g4_t_v8 &v8 = *reinterpret_cast<_g4_t_v8 *>(_g4_sf + 4u);
  _g4_t_v9 &v9 = *reinterpret_cast<_g4_t_v9 *>(_g4_sf + 8u);
  _g4_t_v10 &v10 = *reinterpret_cast<_g4_t_v10 *>(_g4_sf + 12u);

  v7 = 0;
  v2 = *(uint32_t *)(glotv3::system::ETS_HEADER_KEY_VALUE_DELIMITER - 12)
     + g4_std_compat::string_find(
         a2,
         glotv3::system::ETS_HEADER_KEY_VALUE_DELIMITER,
         0,
         *(uint32_t *)(glotv3::system::ETS_HEADER_KEY_VALUE_DELIMITER - 12));
  v3 = *(uint32_t *)(*a2 - 12);
  if ( v2 > v3 )
    sub_1900210("basic_string::substr");
  sub_193A6F0(&v8, a2, v2, v3 - v2 - *(uint32_t *)(glotv3::system::CR - 12));
  glotv3::Utils::TryParseStringToUInt(&v8, &v7);
  v4 = v7;
  if ( v7 == 0 )
    { g4_std::string::Destroy(&v8); return 0; }
  glotv3::TrackingManager::getInstance((glotv3::TrackingManager::Self *)&v9);
  v6 = v9;
  if ( v9 == nullptr )
  {
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::Track"
      "ingManager, typename boost::detail::sp_member_access<T>::type = glotv3::TrackingManager::Self*]",
      "px != 0");
    v6 = v9;
  }
  glotv3::TrackingManager::DelaySending(v6, v4);
  boost::detail::shared_count::Destroy(&v10);
  { g4_std::string::Destroy(&v8); return 0; }
}

// ----------------------------------------------------------------------------
// Function: glotv3::AsyncHTTPClient::GetStatus  (binary VA: 0x13687b0)
// Original: glotv3::AsyncHTTPClient::GetStatus
// ----------------------------------------------------------------------------
int glotv3::AsyncHTTPClient::GetStatus(glotv3::AsyncHTTPClient::Self *self)
{
  return *((uint32_t *)self + 6);
}

// ----------------------------------------------------------------------------
// Function: glotv3::AsyncHTTPClient::HandleBackup  (binary VA: 0x13687c0)
// Original: glotv3::AsyncHTTPClient::HandleBackup
// ----------------------------------------------------------------------------
int glotv3::AsyncHTTPClient::HandleBackup(int *a1, int8_t **a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_13687c0)((uint32_t)(uintptr_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glotv3::AsyncHTTPClient::HandleRefusedRequest  (binary VA: 0x1368c80)
// Original: glotv3::AsyncHTTPClient::HandleRefusedRequest
// ----------------------------------------------------------------------------
int glotv3::AsyncHTTPClient::HandleRefusedRequest(int8_t **self, unsigned int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1368c80)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::AsyncHTTPClient::HandleStop  (binary VA: 0x1369750)
// Original: glotv3::AsyncHTTPClient::HandleStop
// ----------------------------------------------------------------------------
int glotv3::AsyncHTTPClient::HandleStop(int a1, int a2, glotv3::AsyncHTTPClient::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1369750)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::AsyncHTTPClient::HandleCheck  (binary VA: 0x1369850)
// Original: glotv3::AsyncHTTPClient::HandleCheck
// ----------------------------------------------------------------------------
int glotv3::AsyncHTTPClient::HandleCheck(glotv3::AsyncHTTPClient::Self *self)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1369850)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::AsyncHTTPClient::AsyncRequest  (binary VA: 0x1369fb0)
// Original: glotv3::AsyncHTTPClient::AsyncRequest
// ----------------------------------------------------------------------------
int glotv3::AsyncHTTPClient::AsyncRequest(int a1, int8_t **a2, int a3, int a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1369fb0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)a3, (uint32_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glotv3::AsyncHTTPClient::Construct  (binary VA: 0x136a650)
// Original: glotv3::AsyncHTTPClient::AsyncHTTPClient
// ----------------------------------------------------------------------------
glotv3::AsyncHTTPClient::Self * glotv3::AsyncHTTPClient::Construct(glotv3::AsyncHTTPClient::Self *self, glotv3::TrackingManager::Self *a2)
{
  uint32_t *v2;
  int v3;
  int v4;
  volatile int32_t *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  typedef uint8_t _g4_t_v11[5];
  typedef unsigned int _g4_t_v12;
  typedef unsigned int _g4_t_v13;
  typedef int _g4_t_v14;
  typedef volatile int32_t *_g4_t_v15;
  typedef int _g4_t_v16;
  typedef void *_g4_t_v17;
  typedef int64_t _g4_t_v18;
  typedef uint32_t _g4_t_v19[2];
  typedef uint32_t _g4_t_v20[9];
  enum : size_t {
    _g4_s0 = 160u,
    _g4_s1 = (11u + sizeof(_g4_t_v11)) > _g4_s0 ? (11u + sizeof(_g4_t_v11)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v12)) > _g4_s1 ? (16u + sizeof(_g4_t_v12)) : _g4_s1,
    _g4_s3 = (20u + sizeof(_g4_t_v13)) > _g4_s2 ? (20u + sizeof(_g4_t_v13)) : _g4_s2,
    _g4_s4 = (24u + sizeof(_g4_t_v14)) > _g4_s3 ? (24u + sizeof(_g4_t_v14)) : _g4_s3,
    _g4_s5 = (28u + sizeof(_g4_t_v15)) > _g4_s4 ? (28u + sizeof(_g4_t_v15)) : _g4_s4,
    _g4_s6 = (32u + sizeof(_g4_t_v16)) > _g4_s5 ? (32u + sizeof(_g4_t_v16)) : _g4_s5,
    _g4_s7 = (36u + sizeof(_g4_t_v17)) > _g4_s6 ? (36u + sizeof(_g4_t_v17)) : _g4_s6,
    _g4_s8 = (40u + sizeof(_g4_t_v18)) > _g4_s7 ? (40u + sizeof(_g4_t_v18)) : _g4_s7,
    _g4_s9 = (48u + sizeof(_g4_t_v19)) > _g4_s8 ? (48u + sizeof(_g4_t_v19)) : _g4_s8,
    _g4_s10 = (56u + sizeof(_g4_t_v20)) > _g4_s9 ? (56u + sizeof(_g4_t_v20)) : _g4_s9
  };
  alignas(16) uint8_t _g4_sf[_g4_s10];
  _g4_t_v11 &v11 = *reinterpret_cast<_g4_t_v11 *>(_g4_sf + 11u);
  _g4_t_v12 &v12 = *reinterpret_cast<_g4_t_v12 *>(_g4_sf + 16u);
  _g4_t_v13 &v13 = *reinterpret_cast<_g4_t_v13 *>(_g4_sf + 20u);
  _g4_t_v14 &v14 = *reinterpret_cast<_g4_t_v14 *>(_g4_sf + 24u);
  _g4_t_v15 &v15 = *reinterpret_cast<_g4_t_v15 *>(_g4_sf + 28u);
  _g4_t_v16 &v16 = *reinterpret_cast<_g4_t_v16 *>(_g4_sf + 32u);
  _g4_t_v17 &v17 = *reinterpret_cast<_g4_t_v17 *>(_g4_sf + 36u);
  _g4_t_v18 &v18 = *reinterpret_cast<_g4_t_v18 *>(_g4_sf + 40u);
  _g4_t_v19 &v19 = *reinterpret_cast<_g4_t_v19 *>(_g4_sf + 48u);
  _g4_t_v20 &v20 = *reinterpret_cast<_g4_t_v20 *>(_g4_sf + 56u);

  v17 = &boost::asio::detail::service_base<boost::asio::ip::resolver_service<boost::asio::ip::tcp>>::id;
  *(uint32_t *)&v11[1] = 0;
  v16 = 0;
  *((uint32_t *)self + 1) = (uint32_t)(uintptr_t)((char *)a2 + 12);
  *(uint32_t *)self = (uint32_t)(uintptr_t)(a2);
  *((uint32_t *)self + 6) = 0;
  *((uint32_t *)self + 2) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 3) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 4) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint32_t *)self + 5) = (uint32_t)(uintptr_t)(&dword_213B814);
  *((uint8_t *)self + 28) = 0;
  *((uint32_t *)self + 8) = (uint32_t)(uintptr_t)((char *)a2 + 80);
  *((uint32_t *)self + 9) = (uint32_t)(uintptr_t)(boost::asio::detail::service_registry::do_use_service(
                            *((uint32_t *)a2 + 20),
                            &v16,
                            g4_asio_create_resolver_tcp));
  *((uint32_t *)self + 10) = 0;
  *((uint32_t *)self + 11) = 0;
  v14 = 0;
  v15 = nullptr;
  v2 = (uint32_t *)opNew(0x14u);
  v2[1] = 1;
  v2[2] = 1;
  *v2 = ((uint32_t)(uintptr_t)&off_2092828);
  v3 = v14;
  v2[3] = 0;
  v4 = *((uint32_t *)self + 10);
  *((uint32_t *)self + 10) = v3;
  v5 = *((volatile int32_t **)self + 11);
  *((uint32_t *)self + 11) = (uint32_t)(uintptr_t)(v2);
  v14 = v4;
  v15 = v5;
  boost::detail::shared_count::Destroy(&v15);
  v6 = *((uint32_t *)a2 + 20);
  v17 = &boost::asio::detail::service_base<boost::asio::stream_socket_service<boost::asio::ip::tcp>>::id;
  v16 = 0;
  *((uint32_t *)self + 12) = (uint32_t)(uintptr_t)(boost::asio::detail::service_registry::do_use_service(
                             v6,
                             &v16,
                             g4_asio_create_stream_socket_tcp));
  *((uint32_t *)self + 16) = 2;
  *((uint32_t *)self + 13) = -1;
  *((uint8_t *)self + 56) = 0;
  v17 = &boost::asio::detail::service_base<boost::asio::deadline_timer_service<boost::posix_time::ptime,boost::asio::time_traits<boost::posix_time::ptime>>>::id;
  v7 = *((uint32_t *)a2 + 20);
  v16 = 0;
  *((uint32_t *)self + 17) = (uint32_t)(uintptr_t)(boost::asio::detail::service_registry::do_use_service(
                             v7,
                             &v16,
                             g4_asio_create_deadline_timer_ptime));
  v19[0] = -2;
  v19[1] = 0x7FFFFFFF;
  v12 = 0xFFFFFFFE;
  g4_boost_counted_time_rep_construct(
    (uint32_t *)self + 18,
    &v12,
    (int)(uintptr_t)(v19));
  *((uint32_t *)self + 21) = 0;
  *((uint32_t *)self + 22) = 0;
  *((uint32_t *)self + 24) = 0;
  *((uint32_t *)self + 25) = 0;
  v20[0] = -2;
  v20[1] = 0x7FFFFFFF;
  v13 = 0xFFFFFFFE;
  g4_boost_counted_time_rep_construct(
    &v18,
    &v13,
    (int)(uintptr_t)(v20));
  *((uint64_t *)self + 9) = v18;
  *((uint8_t *)self + 80) = 0;
  *((uint32_t *)self + 27) = 0;
  *((uint32_t *)self + 28) = 0;
  *((uint32_t *)self + 29) = 0;
  *((uint32_t *)self + 30) = 0;
  *((uint32_t *)self + 31) = 0;
  *((uint32_t *)self + 26) = (uint32_t)(uintptr_t)(&off_20AB2C8);
  *((uint32_t *)self + 32) = 0;
  sub_1903A70((char *)self + 132);
  *((uint32_t *)self + 34) = -1;
  *((uint32_t *)self + 35) = 0;
  *((uint32_t *)self + 36) = 0;
  *((uint32_t *)self + 37) = 0;
  v11[0] = 0;
  *((uint32_t *)self + 26) = ((uint32_t)(uintptr_t)&off_20928A8);
  g4_std_compat::vector_fill_insert((int)(uintptr_t)(self) + 140, nullptr, 0x80u, (int)(uintptr_t)(v11));
  v8 = *((uint32_t *)self + 35);
  *((uint32_t *)self + 27) = v8;
  *((uint32_t *)self + 28) = v8;
  *((uint32_t *)self + 29) = v8;
  *((uint32_t *)self + 31) = v8;
  *((uint32_t *)self + 30) = v8;
  *((uint32_t *)self + 32) = v8 + 128;
  *((uint32_t *)self + 38) = (uint32_t)(uintptr_t)(&off_20AB2C8);
  *((uint32_t *)self + 39) = 0;
  *((uint32_t *)self + 40) = 0;
  *((uint32_t *)self + 41) = 0;
  *((uint32_t *)self + 42) = 0;
  *((uint32_t *)self + 43) = 0;
  *((uint32_t *)self + 44) = 0;
  sub_1903A70((char *)self + 180);
  *((uint32_t *)self + 38) = ((uint32_t)(uintptr_t)&off_20928A8);
  *((uint32_t *)self + 46) = -1;
  *((uint32_t *)self + 47) = 0;
  *((uint32_t *)self + 48) = 0;
  *((uint32_t *)self + 49) = 0;
  v11[0] = 0;
  g4_std_compat::vector_fill_insert((int)(uintptr_t)(self) + 188, nullptr, 0x80u, (int)(uintptr_t)(v11));
  v9 = *((uint32_t *)self + 47);
  *((uint32_t *)self + 39) = v9;
  *((uint32_t *)self + 40) = v9;
  *((uint32_t *)self + 41) = v9;
  *((uint32_t *)self + 43) = v9;
  *((uint32_t *)self + 42) = v9;
  *((uint32_t *)self + 44) = v9 + 128;
  return (glotv3::AsyncHTTPClient::Self *)__atomic_exchange_n((volatile int32_t *)self + 6, 1, __ATOMIC_SEQ_CST);
}

// ----------------------------------------------------------------------------
// Function: glotv3::AsyncHTTPClient::HandlePushbackOnQueue  (binary VA: 0x136d4d0)
// Original: glotv3::AsyncHTTPClient::HandlePushbackOnQueue
// ----------------------------------------------------------------------------
void glotv3::AsyncHTTPClient::HandlePushbackOnQueue(glotv3::AsyncHTTPClient::Self *self)
{
  uint32_t *v1;
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  void *v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  uint8_t *v17;
  glotv3::Event::Self *v18;
  uint32_t *v19;
  const rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *v20;
  glotv3::Event::Self *v21;
  int v22;
  glotv3::Event::Self *v23;
  int v24;
  int v25;
  int v26;
  typedef int _g4_t_v27;
  typedef uint32_t *_g4_t_v28;
  typedef void *_g4_t_v29;
  typedef glotv3::Event::Self *_g4_t_v30;
  typedef void *_g4_t_v31;
  typedef void *_g4_t_v32;
  typedef void *_g4_t_v33;
  typedef uint8_t *_g4_t_v34;
  typedef int _g4_t_v35;
  typedef char _g4_t_v36;
  typedef int _g4_t_v37;
  typedef uint32_t *_g4_t_v38;
  typedef unsigned int _g4_t_i;
  typedef volatile int32_t *_g4_t_v40;
  typedef glotv3::AsyncHTTPClient::Self *_g4_t_v41;
  typedef uint8_t _g4_t_v42[7];
  typedef uint8_t _g4_t_v43[4];
  typedef int _g4_t_v44;
  typedef int _g4_t_v45;
  typedef int _g4_t_v46;
  typedef glotv3::Event::Self *_g4_t_v47;
  typedef volatile int32_t *_g4_t_v48;
  typedef glotv3::Event::Self *_g4_t_v49;
  typedef volatile int32_t *_g4_t_v50;
  typedef int _g4_t_v51;
  typedef volatile int32_t *_g4_t_v52[2];
  typedef volatile int32_t *_g4_t_v53;
  typedef void *_g4_t_ptr[2];
  typedef void *_g4_t_v55;
  typedef void *_g4_t_v56;
  typedef void *_g4_t_v57;
  typedef uint32_t _g4_t_v58[5];
  typedef uint32_t _g4_t_v59[5];
  typedef uint32_t _g4_t_v60[5];
  typedef int _g4_t_v61[3];
  typedef int _g4_t_v62;
  typedef void **_g4_t_v63;
  typedef uint32_t **_g4_t_v64;
  typedef int _g4_t_v65;
  typedef int _g4_t_v66;
  typedef unsigned int _g4_t_v67;
  typedef unsigned int _g4_t_v68;
  typedef int _g4_t_v69;
  typedef int _g4_t_v70;
  typedef glotv3::AsyncHTTPClient::Self **_g4_t_v71;
  enum : size_t {
    _g4_s0 = 336u,
    _g4_s1 = (4u + sizeof(_g4_t_v27)) > _g4_s0 ? (4u + sizeof(_g4_t_v27)) : _g4_s0,
    _g4_s2 = (16u + sizeof(_g4_t_v28)) > _g4_s1 ? (16u + sizeof(_g4_t_v28)) : _g4_s1,
    _g4_s3 = (16u + sizeof(_g4_t_v29)) > _g4_s2 ? (16u + sizeof(_g4_t_v29)) : _g4_s2,
    _g4_s4 = (16u + sizeof(_g4_t_v30)) > _g4_s3 ? (16u + sizeof(_g4_t_v30)) : _g4_s3,
    _g4_s5 = (16u + sizeof(_g4_t_v31)) > _g4_s4 ? (16u + sizeof(_g4_t_v31)) : _g4_s4,
    _g4_s6 = (16u + sizeof(_g4_t_v32)) > _g4_s5 ? (16u + sizeof(_g4_t_v32)) : _g4_s5,
    _g4_s7 = (16u + sizeof(_g4_t_v33)) > _g4_s6 ? (16u + sizeof(_g4_t_v33)) : _g4_s6,
    _g4_s8 = (20u + sizeof(_g4_t_v34)) > _g4_s7 ? (20u + sizeof(_g4_t_v34)) : _g4_s7,
    _g4_s9 = (20u + sizeof(_g4_t_v35)) > _g4_s8 ? (20u + sizeof(_g4_t_v35)) : _g4_s8,
    _g4_s10 = (27u + sizeof(_g4_t_v36)) > _g4_s9 ? (27u + sizeof(_g4_t_v36)) : _g4_s9,
    _g4_s11 = (28u + sizeof(_g4_t_v37)) > _g4_s10 ? (28u + sizeof(_g4_t_v37)) : _g4_s10,
    _g4_s12 = (32u + sizeof(_g4_t_v38)) > _g4_s11 ? (32u + sizeof(_g4_t_v38)) : _g4_s11,
    _g4_s13 = (36u + sizeof(_g4_t_i)) > _g4_s12 ? (36u + sizeof(_g4_t_i)) : _g4_s12,
    _g4_s14 = (40u + sizeof(_g4_t_v40)) > _g4_s13 ? (40u + sizeof(_g4_t_v40)) : _g4_s13,
    _g4_s15 = (44u + sizeof(_g4_t_v41)) > _g4_s14 ? (44u + sizeof(_g4_t_v41)) : _g4_s14,
    _g4_s16 = (57u + sizeof(_g4_t_v42)) > _g4_s15 ? (57u + sizeof(_g4_t_v42)) : _g4_s15,
    _g4_s17 = (64u + sizeof(_g4_t_v43)) > _g4_s16 ? (64u + sizeof(_g4_t_v43)) : _g4_s16,
    _g4_s18 = (68u + sizeof(_g4_t_v44)) > _g4_s17 ? (68u + sizeof(_g4_t_v44)) : _g4_s17,
    _g4_s19 = (72u + sizeof(_g4_t_v45)) > _g4_s18 ? (72u + sizeof(_g4_t_v45)) : _g4_s18,
    _g4_s20 = (76u + sizeof(_g4_t_v46)) > _g4_s19 ? (76u + sizeof(_g4_t_v46)) : _g4_s19,
    _g4_s21 = (80u + sizeof(_g4_t_v47)) > _g4_s20 ? (80u + sizeof(_g4_t_v47)) : _g4_s20,
    _g4_s22 = (84u + sizeof(_g4_t_v48)) > _g4_s21 ? (84u + sizeof(_g4_t_v48)) : _g4_s21,
    _g4_s23 = (88u + sizeof(_g4_t_v49)) > _g4_s22 ? (88u + sizeof(_g4_t_v49)) : _g4_s22,
    _g4_s24 = (92u + sizeof(_g4_t_v50)) > _g4_s23 ? (92u + sizeof(_g4_t_v50)) : _g4_s23,
    _g4_s25 = (96u + sizeof(_g4_t_v51)) > _g4_s24 ? (96u + sizeof(_g4_t_v51)) : _g4_s24,
    _g4_s26 = (100u + sizeof(_g4_t_v52)) > _g4_s25 ? (100u + sizeof(_g4_t_v52)) : _g4_s25,
    _g4_s27 = (108u + sizeof(_g4_t_v53)) > _g4_s26 ? (108u + sizeof(_g4_t_v53)) : _g4_s26,
    _g4_s28 = (112u + sizeof(_g4_t_ptr)) > _g4_s27 ? (112u + sizeof(_g4_t_ptr)) : _g4_s27,
    _g4_s29 = (120u + sizeof(_g4_t_v55)) > _g4_s28 ? (120u + sizeof(_g4_t_v55)) : _g4_s28,
    _g4_s30 = (124u + sizeof(_g4_t_v56)) > _g4_s29 ? (124u + sizeof(_g4_t_v56)) : _g4_s29,
    _g4_s31 = (128u + sizeof(_g4_t_v57)) > _g4_s30 ? (128u + sizeof(_g4_t_v57)) : _g4_s30,
    _g4_s32 = (132u + sizeof(_g4_t_v58)) > _g4_s31 ? (132u + sizeof(_g4_t_v58)) : _g4_s31,
    _g4_s33 = (152u + sizeof(_g4_t_v59)) > _g4_s32 ? (152u + sizeof(_g4_t_v59)) : _g4_s32,
    _g4_s34 = (172u + sizeof(_g4_t_v60)) > _g4_s33 ? (172u + sizeof(_g4_t_v60)) : _g4_s33,
    _g4_s35 = (192u + sizeof(_g4_t_v61)) > _g4_s34 ? (192u + sizeof(_g4_t_v61)) : _g4_s34,
    _g4_s36 = (204u + sizeof(_g4_t_v62)) > _g4_s35 ? (204u + sizeof(_g4_t_v62)) : _g4_s35,
    _g4_s37 = (208u + sizeof(_g4_t_v63)) > _g4_s36 ? (208u + sizeof(_g4_t_v63)) : _g4_s36,
    _g4_s38 = (212u + sizeof(_g4_t_v64)) > _g4_s37 ? (212u + sizeof(_g4_t_v64)) : _g4_s37,
    _g4_s39 = (216u + sizeof(_g4_t_v65)) > _g4_s38 ? (216u + sizeof(_g4_t_v65)) : _g4_s38,
    _g4_s40 = (220u + sizeof(_g4_t_v66)) > _g4_s39 ? (220u + sizeof(_g4_t_v66)) : _g4_s39,
    _g4_s41 = (224u + sizeof(_g4_t_v67)) > _g4_s40 ? (224u + sizeof(_g4_t_v67)) : _g4_s40,
    _g4_s42 = (228u + sizeof(_g4_t_v68)) > _g4_s41 ? (228u + sizeof(_g4_t_v68)) : _g4_s41,
    _g4_s43 = (232u + sizeof(_g4_t_v69)) > _g4_s42 ? (232u + sizeof(_g4_t_v69)) : _g4_s42,
    _g4_s44 = (236u + sizeof(_g4_t_v70)) > _g4_s43 ? (236u + sizeof(_g4_t_v70)) : _g4_s43,
    _g4_s45 = (248u + sizeof(_g4_t_v71)) > _g4_s44 ? (248u + sizeof(_g4_t_v71)) : _g4_s44
  };
  alignas(16) uint8_t _g4_sf[_g4_s45];
  _g4_t_v27 &v27 = *reinterpret_cast<_g4_t_v27 *>(_g4_sf + 4u);
  _g4_t_v28 &v28 = *reinterpret_cast<_g4_t_v28 *>(_g4_sf + 16u);
  _g4_t_v29 &v29 = *reinterpret_cast<_g4_t_v29 *>(_g4_sf + 16u);
  _g4_t_v30 &v30 = *reinterpret_cast<_g4_t_v30 *>(_g4_sf + 16u);
  _g4_t_v31 &v31 = *reinterpret_cast<_g4_t_v31 *>(_g4_sf + 16u);
  _g4_t_v32 &v32 = *reinterpret_cast<_g4_t_v32 *>(_g4_sf + 16u);
  _g4_t_v33 &v33 = *reinterpret_cast<_g4_t_v33 *>(_g4_sf + 16u);
  _g4_t_v34 &v34 = *reinterpret_cast<_g4_t_v34 *>(_g4_sf + 20u);
  _g4_t_v35 &v35 = *reinterpret_cast<_g4_t_v35 *>(_g4_sf + 20u);
  _g4_t_v36 &v36 = *reinterpret_cast<_g4_t_v36 *>(_g4_sf + 27u);
  _g4_t_v37 &v37 = *reinterpret_cast<_g4_t_v37 *>(_g4_sf + 28u);
  _g4_t_v38 &v38 = *reinterpret_cast<_g4_t_v38 *>(_g4_sf + 32u);
  _g4_t_i &i = *reinterpret_cast<_g4_t_i *>(_g4_sf + 36u);
  _g4_t_v40 &v40 = *reinterpret_cast<_g4_t_v40 *>(_g4_sf + 40u);
  _g4_t_v41 &v41 = *reinterpret_cast<_g4_t_v41 *>(_g4_sf + 44u);
  _g4_t_v42 &v42 = *reinterpret_cast<_g4_t_v42 *>(_g4_sf + 57u);
  _g4_t_v43 &v43 = *reinterpret_cast<_g4_t_v43 *>(_g4_sf + 64u);
  _g4_t_v44 &v44 = *reinterpret_cast<_g4_t_v44 *>(_g4_sf + 68u);
  _g4_t_v45 &v45 = *reinterpret_cast<_g4_t_v45 *>(_g4_sf + 72u);
  _g4_t_v46 &v46 = *reinterpret_cast<_g4_t_v46 *>(_g4_sf + 76u);
  _g4_t_v47 &v47 = *reinterpret_cast<_g4_t_v47 *>(_g4_sf + 80u);
  _g4_t_v48 &v48 = *reinterpret_cast<_g4_t_v48 *>(_g4_sf + 84u);
  _g4_t_v49 &v49 = *reinterpret_cast<_g4_t_v49 *>(_g4_sf + 88u);
  _g4_t_v50 &v50 = *reinterpret_cast<_g4_t_v50 *>(_g4_sf + 92u);
  _g4_t_v51 &v51 = *reinterpret_cast<_g4_t_v51 *>(_g4_sf + 96u);
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 100u);
  _g4_t_v53 &v53 = *reinterpret_cast<_g4_t_v53 *>(_g4_sf + 108u);
  _g4_t_ptr &ptr = *reinterpret_cast<_g4_t_ptr *>(_g4_sf + 112u);
  _g4_t_v55 &v55 = *reinterpret_cast<_g4_t_v55 *>(_g4_sf + 120u);
  _g4_t_v56 &v56 = *reinterpret_cast<_g4_t_v56 *>(_g4_sf + 124u);
  _g4_t_v57 &v57 = *reinterpret_cast<_g4_t_v57 *>(_g4_sf + 128u);
  _g4_t_v58 &v58 = *reinterpret_cast<_g4_t_v58 *>(_g4_sf + 132u);
  _g4_t_v59 &v59 = *reinterpret_cast<_g4_t_v59 *>(_g4_sf + 152u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 172u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 192u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 204u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 208u);
  _g4_t_v64 &v64 = *reinterpret_cast<_g4_t_v64 *>(_g4_sf + 212u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 216u);
  _g4_t_v66 &v66 = *reinterpret_cast<_g4_t_v66 *>(_g4_sf + 220u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 224u);
  _g4_t_v68 &v68 = *reinterpret_cast<_g4_t_v68 *>(_g4_sf + 228u);
  _g4_t_v69 &v69 = *reinterpret_cast<_g4_t_v69 *>(_g4_sf + 232u);
  _g4_t_v70 &v70 = *reinterpret_cast<_g4_t_v70 *>(_g4_sf + 236u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 248u);

  v71 = &self;
  v41 = self;
  if ( *(uint32_t *)(*((uint32_t *)self + 2) - 12) == 0 )
    return;
  v55 = nullptr;
  ptr[1] = (void *)(uintptr_t)2048;
  v56 = (void *)opNew(1u);
  v57 = v56;
  v1 = (uint32_t *)(malloc(0x80Cu));
  *v1 = 2048;
  v1[2] = 0;
  v1[1] = 0;
  ptr[0] = v1;
  v62 = 0;
  v63 = ptr;
  v64 = nullptr;
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v68 = 2048;
  v65 = (int)(uintptr_t)((void *)(uintptr_t)rapidjson_decompiled::MemoryPoolAllocator_Malloc(
          (rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *)ptr,
          0x800u));
  v66 = v65;
  v69 = 0;
  v67 = v68 + v65;
  v70 = 0;
  sub_136C9B0(
    (rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)v61,
    *((char **)v41 + 2));
  if ( v62 != 0 && sub_1367830(v61) != 0 )
  {
    v7 = sub_1367830(v61);
    v38 = (uint32_t *)(v7 + 16);
    if ( v7 == 0 )
    {
      v38 = (uint32_t *)(&g4_rapidjson_NullValue);
      if ( LOBYTE(g4_guard_d940a9bded[0]) == 0
        && _cxa_guard_acquire(g4_guard_d940a9bded) != 0 )
      {
        v38 = (uint32_t *)(uintptr_t)(sub_1367380());
      }
    }
    if ( v38[3] == 4 )
    {
      v37 = v38[1];
      if ( v37 != 0 )
      {
        v36 = 0;
        for ( i = 0; i != v37; ++i )
        {
          v52[1] = nullptr;
          v53 = nullptr;
          sub_1367F30();
          if ( g4_fnstatic_ec81e02332 == 0 )
          {
            g4_fnstatic_ec81e02332 = 1;
            if ( &boost::singleton_pool<boost::pool_allocator_tag,204u,glotv3::event_new_delete,boost::mutex::Self,128u,0u>::storage != nullptr )
            {
              v8 = pthread_mutex_init(
                     &boost::singleton_pool<boost::pool_allocator_tag,204u,glotv3::event_new_delete,boost::mutex::Self,128u,0u>::storage,
                     nullptr);
              if ( v8 != 0 )
              {
                v31 = (void *)v8;
                v24 = (int)(uintptr_t)(sub_18F81E0(v10, v9));
                g4_std::string::construct_from_cstr((int)(uintptr_t)(&v44), "boost:: mutex constructor failed in pthread_mutex_init", (int)(uintptr_t)(v42));
                sub_19042E0(v58, &v44);
                g4_std::string::Destroy(&v44);
                v58[2] = (uint32_t)(uintptr_t)(v31);
                v58[4] = (uint32_t)(uintptr_t)(&dword_213B814);
                v58[3] = v24;
                v58[0] = ((uint32_t)(uintptr_t)&off_2049568);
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
            v11 = pthread_mutex_lock(&boost::singleton_pool<boost::pool_allocator_tag,204u,glotv3::event_new_delete,boost::mutex::Self,128u,0u>::storage);
          while ( v11 == 4 );
          if ( v11 != 0 )
          {
            v32 = (void *)v11;
            v25 = (int)(uintptr_t)(sub_18F81E0(v13, v12));
            g4_std::string::construct_from_cstr((int)(uintptr_t)(&v45), "boost: mutex lock failed in pthread_mutex_lock", (int)(uintptr_t)(&v42[1]));
            sub_19042E0(v59, &v45);
            g4_std::string::Destroy(&v45);
            v59[2] = (uint32_t)(uintptr_t)(v32);
            v59[4] = (uint32_t)(uintptr_t)(&dword_213B814);
            v59[3] = v25;
            v59[0] = ((uint32_t)(uintptr_t)&off_20495E0);
            std::terminate();
          }
          v40 = (volatile int32_t *)(uintptr_t)(sub_136CF40(&boost::singleton_pool<boost::pool_allocator_tag,204u,glotv3::event_new_delete,boost::mutex::Self,128u,0u>::storage.__count));
          do
            v14 = pthread_mutex_unlock(&boost::singleton_pool<boost::pool_allocator_tag,204u,glotv3::event_new_delete,boost::mutex::Self,128u,0u>::storage);
          while ( v14 == 4 );
          if ( v14 != 0 )
          {
            v33 = (void *)v14;
            v26 = (int)(uintptr_t)(sub_18F81E0(v16, v15));
            g4_std::string::construct_from_cstr((int)(uintptr_t)(&v46), "boost: mutex unlock failed in pthread_mutex_unlock", (int)(uintptr_t)(&v42[2]));
            sub_19042E0(v60, &v46);
            g4_std::string::Destroy(&v46);
            v60[2] = (uint32_t)(uintptr_t)(v33);
            v60[4] = (uint32_t)(uintptr_t)(&dword_213B814);
            v60[3] = v26;
            v60[0] = ((uint32_t)(uintptr_t)&off_20495E0);
            std::terminate();
          }
          if ( v40 == nullptr )
            std::terminate();
          v53 = v40;
          *((uint32_t *)v40 + 2) = 1;
          *((uint32_t *)v40 + 1) = 1;
          *((uint32_t *)v40 + 3) = 0;
          *((uint8_t *)v40 + 16) = 0;
          *v40 = (volatile int32_t)((uint32_t)(uintptr_t)&off_20936E8);
          v17 = nullptr;
          if ( v53 != nullptr )
            v17 = (uint8_t *)G4_VCALL<int>(v53, 20, v27);
          v18 = (glotv3::Event::Self *)(v17 + 4);
          if ( v17 != (uint8_t *)-4 )
          {
            v34 = v17;
            v30 = (glotv3::Event::Self *)(v17 + 4);
            glotv3::Event::Construct((glotv3::Event::Self *)(v17 + 4), false);
            v18 = v30;
            v17 = v34;
          }
          *v17 = 1;
          v47 = v18;
          v48 = v53;
          if ( v53 != nullptr )
            __sync_add_and_fetch(v53 + 1, 1);
          boost::detail::shared_count::Destroy(&v53);
          if ( v47 != nullptr )
          {
            v19 = v38;
            if ( v38[3] != 4 )
            {
              __assert2(
                "../../../../../lib/rapidjson/document.h",
                579,
                "rapidjson::GenericValue<Encoding, Allocator>& rapidjson::GenericValue<Encoding, Allocator>::operator[](r"
                "apidjson::SizeType) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, ra"
                "pidjson::GenericValue<Encoding, Allocator> = rapidjson::GenericValue<rapidjson::UTF8<> >, rapidjson::Siz"
                "eType = unsigned int]",
                "IsArray ()");
              v19 = v38;
            }
            if ( i >= v19[1] )
              __assert2(
                "../../../../../lib/rapidjson/document.h",
                580,
                "rapidjson::GenericValue<Encoding, Allocator>& rapidjson::GenericValue<Encoding, Allocator>::operator[](r"
                "apidjson::SizeType) [with Encoding = rapidjson::UTF8<>, Allocator = rapidjson::MemoryPoolAllocator<>, ra"
                "pidjson::GenericValue<Encoding, Allocator> = rapidjson::GenericValue<rapidjson::UTF8<> >, rapidjson::Siz"
                "eType = unsigned int]",
                "index < data_.a.size");
            v20 = (const rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)(*v38 + 16 * i);
            v21 = v47;
            if ( v47 == nullptr )
            {
              v35 = *v38 + 16 * i;
              __assert2(
                "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
                653,
                "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glo"
                "tv3::Event, typename boost::detail::sp_member_access<T>::type = glotv3::Event::Self*]",
                "px != 0");
              v21 = v47;
              v20 = (const rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)v35;
            }
            glotv3::Event::setRoot(v21, v20);
            v49 = v47;
            v50 = v48;
            if ( v48 != nullptr )
              __sync_add_and_fetch(v48 + 1, 1);
            glotv3::TrackingManager::getInstance((glotv3::TrackingManager::Self *)&v51);
            v22 = v51;
            if ( v51 == 0 )
            {
              __assert2(
                "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
                653,
                "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glo"
                "tv3::TrackingManager, typename boost::detail::sp_member_access<T>::type = glotv3::TrackingManager::Self*]",
                "px != 0");
              v22 = v51;
            }
            glotv3::TrackingManager::AddEvent(v22, &v49, 1);
            boost::detail::shared_count::Destroy(v52);
            boost::detail::shared_count::Destroy(&v50);
            v23 = v47;
            if ( v47 == nullptr )
            {
              __assert2(
                "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
                653,
                "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glo"
                "tv3::Event, typename boost::detail::sp_member_access<T>::type = glotv3::Event::Self*]",
                "px != 0");
              v23 = v47;
            }
            glotv3::Event::getUUID((glotv3::Event::Self *)v43, v23);
            sub_134F3A0((int)(uintptr_t)(&v42[3]), (int)(uintptr_t)(&glotv3::errors::PUSHING_BACK_FROM_CLIENT), (int)(uintptr_t)(v43));
            v27 = 0;
            glotv3::Glotv3Logger::WriteLog(&v42[3]);
            g4_std::string::Destroy(&v42[3]);
            g4_std::string::Destroy(v43);
            boost::detail::shared_count::Destroy(&v48);
          }
          else
          {
            boost::detail::shared_count::Destroy(&v48);
            v36 = 1;
          }
        }
        g4_std::string::clear((char *)v41 + 8, 0, *(uint32_t *)(*((uint32_t *)v41 + 2) - 12), 0);
        if ( v36 != 0 )
          goto LABEL_4;
      }
      else
      {
        g4_std::string::clear((char *)v41 + 8, 0, *(uint32_t *)(*((uint32_t *)v41 + 2) - 12), 0);
      }
    }
  }
  glotv3::Fs::RemovePath((const char **)v41 + 4);
LABEL_4:
  v2 = (uint32_t *)(v64);
  if ( v64 != nullptr )
  {
    v3 = *v64;
    if ( *v64 != nullptr && v3 != v64[2] )
    {
      while ( 1 )
      {
        v4 = (uint32_t *)v3[2];
        v28 = v2;
        free(v3);
        v2 = v28;
        *v28 = (uint32_t)(uintptr_t)(v4);
        if ( v4 == nullptr || v4 == (uint32_t *)v28[2] )
          break;
        v3 = v4;
      }
    }
    v29 = v2;
    opDelete((void *)v2[4]);
    opDelete(v29);
  }
  v5 = (uint32_t *)(ptr[0]);
  if ( ptr[0] != nullptr && ptr[0] != v55 )
  {
    while ( 1 )
    {
      v6 = (void *)v5[2];
      free(v5);
      ptr[0] = v6;
      if ( v6 == nullptr || v6 == v55 )
        break;
      v5 = (uint32_t *)(v6);
    }
  }
  opDelete(v57);
}

// ----------------------------------------------------------------------------
// Function: glotv3::AsyncHTTPClient::HandleResolve  (binary VA: 0x136ddf0)
// Original: glotv3::AsyncHTTPClient::HandleResolve
// ----------------------------------------------------------------------------
void glotv3::AsyncHTTPClient::HandleResolve(int a1, int *a2, uint32_t *a3)
{
  reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(&g4r_136ddf0)((uint32_t)a1, (uint32_t)(uintptr_t)a2, (uint32_t)(uintptr_t)a3);
}

// ----------------------------------------------------------------------------
// Function: glotv3::AsyncHTTPClient::Destroy  (binary VA: 0x136e360)
// Original: glotv3::AsyncHTTPClient::~AsyncHTTPClient
// ----------------------------------------------------------------------------
void glotv3::AsyncHTTPClient::Destroy(int a1, int a2, glotv3::AsyncHTTPClient::Self *self)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  reinterpret_cast<void (*)(uint32_t)>(&g4r_136e360)((uint32_t)a1);
}

// ----------------------------------------------------------------------------
// Function: glotv3::AsyncHTTPClient::HandleReadContent  (binary VA: 0x136e560)
// Original: glotv3::AsyncHTTPClient::HandleReadContent
// ----------------------------------------------------------------------------
int32_t glotv3::AsyncHTTPClient::HandleReadContent(int a1, int a2, glotv3::AsyncHTTPClient::Self *self, const boost::system::error_code::Self *a4)
{
  return (int32_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_136e560)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glotv3::AsyncHTTPClient::HandleReadStatusLine  (binary VA: 0x136e9b0)
// Original: glotv3::AsyncHTTPClient::HandleReadStatusLine
// ----------------------------------------------------------------------------
int32_t glotv3::AsyncHTTPClient::HandleReadStatusLine(glotv3::AsyncHTTPClient::Self *self, const boost::system::error_code::Self *a2)
{
  return (int32_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_136e9b0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::AsyncHTTPClient::HandleWriteRequest  (binary VA: 0x136f4c0)
// Original: glotv3::AsyncHTTPClient::HandleWriteRequest
// ----------------------------------------------------------------------------
int glotv3::AsyncHTTPClient::HandleWriteRequest(glotv3::AsyncHTTPClient::Self *self, const boost::system::error_code::Self *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_136f4c0)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::AsyncHTTPClient::HandleNotificationOfSpy  (binary VA: 0x1370e30)
// Original: glotv3::AsyncHTTPClient::HandleNotificationOfSpy
// ----------------------------------------------------------------------------
void glotv3::AsyncHTTPClient::HandleNotificationOfSpy(glotv3::AsyncHTTPClient::Self *self, unsigned int a2, int a3)
{
  typedef int _g4_t_v3;
  typedef volatile int32_t *_g4_t_v4;
  enum : size_t {
    _g4_s0 = 96u,
    _g4_s1 = (8u + sizeof(_g4_t_v3)) > _g4_s0 ? (8u + sizeof(_g4_t_v3)) : _g4_s0,
    _g4_s2 = (12u + sizeof(_g4_t_v4)) > _g4_s1 ? (12u + sizeof(_g4_t_v4)) : _g4_s1
  };
  alignas(16) uint8_t _g4_sf[_g4_s2];
  _g4_t_v3 &v3 = *reinterpret_cast<_g4_t_v3 *>(_g4_sf + 8u);
  _g4_t_v4 &v4 = *reinterpret_cast<_g4_t_v4 *>(_g4_sf + 12u);

  glotv3::TrackingManager::getInstance((glotv3::TrackingManager::Self *)&v3);
  if ( v3 == 0 )
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      646,
      "typename boost::detail::sp_dereference<T>::type boost::shared_ptr<T>::operator*() const [with T = glotv3::Tracking"
      "Manager, typename boost::detail::sp_dereference<T>::type = glotv3::TrackingManager::Self&]",
      "px != 0");
  boost::detail::shared_count::Destroy(&v4);
  if ( glotv3::TrackingManager::s_IsSpyStreamLoggingActive != 0 || glotv3::TrackingManager::s_IsSpyTcpLoggingActive != 0 )
    sub_136F870((int)(uintptr_t)(self), a2, a3);
}

// ----------------------------------------------------------------------------
// Function: glotv3::AsyncHTTPClient::HandleConnect  (binary VA: 0x1370ee0)
// Original: glotv3::AsyncHTTPClient::HandleConnect
// ----------------------------------------------------------------------------
int glotv3::AsyncHTTPClient::HandleConnect(int a1, int a2, glotv3::AsyncHTTPClient::Self *self, const boost::system::error_code::Self *a4)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t)>(&g4r_1370ee0)((uint32_t)a1, (uint32_t)a2, (uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a4);
}

// ----------------------------------------------------------------------------
// Function: glotv3::AsyncHTTPClient::HandleStatusCode  (binary VA: 0x1371880)
// Original: glotv3::AsyncHTTPClient::HandleStatusCode
// ----------------------------------------------------------------------------
int32_t glotv3::AsyncHTTPClient::HandleStatusCode(glotv3::AsyncHTTPClient::Self *self, unsigned int a2)
{
  return (int32_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1371880)((uint32_t)(uintptr_t)self, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::AsyncHTTPClient::HandleReadHeaders  (binary VA: 0x1375130)
// Original: glotv3::AsyncHTTPClient::HandleReadHeaders
// ----------------------------------------------------------------------------
int glotv3::AsyncHTTPClient::HandleReadHeaders(int a1, glotv3::AsyncHTTPClient::Self *self, const boost::system::error_code::Self *a3)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(&g4r_1375130)((uint32_t)a1, (uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a3);
}


