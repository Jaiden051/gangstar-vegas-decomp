#include "Core/Utils/DecompTypes.h"
#include "Glotv3/Glotv3LegacyDecls.h"
#include "glotv3_AsyncHTTPClient.h"
extern "C" void g4r_136a650(void);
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
  alignas(16) unsigned int v7;
  int v8;
  union {
    alignas(8) uint8_t _g4_raw[8];
    glotv3::TrackingManager::Self *_m0;
    struct { uint8_t _p[4]; volatile int32_t *_m; } _s1;
  } _g4_u0;
  glotv3::TrackingManager::Self *&v9 = _g4_u0._m0;
  volatile int32_t *&v10 = _g4_u0._s1._m;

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
  return (glotv3::AsyncHTTPClient::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_136a650)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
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
  struct RapidJsonPoolAlloc {
    void *chunkHead;
    void *chunkCapacity;
    void *userBuffer;
    void *baseAllocator;
    void *ownBaseAllocator;
  };
  struct RapidJsonDoc {
    int valData[3];
    int flags;
    void *allocator;
    uint32_t **ownAllocator;
    int stack;
    int stackTop;
    unsigned int stackEnd;
    unsigned int initialCapacity;
    int parseError;
    int errorOffset;
  };
  struct EventSharedPtr {
    glotv3::Event::Self *px;
    volatile int32_t *pn;
  };
  struct TrackingManagerSharedPtr {
    int px;
    volatile int32_t *pn;
  };
  uint32_t *v28;
  void *v29;
  glotv3::Event::Self *v30;
  void *v31;
  void *v32;
  void *v33;
  uint8_t *v34;
  int v35;
  char v36;
  int v37;
  uint32_t *v38;
  unsigned int i;
  volatile int32_t *v40;
  glotv3::AsyncHTTPClient::Self *v41;
  char alloc_tag[3];
  uint32_t logMsg;
  uint32_t uuidStr;
  int v44;
  int v45;
  int v46;
  EventSharedPtr ev;
  EventSharedPtr evCopy;
  TrackingManagerSharedPtr tm;
  volatile int32_t *evTmpPx;
  volatile int32_t *v53;
  RapidJsonPoolAlloc poolAlloc;
  uint32_t v58[5];
  uint32_t v59[5];
  uint32_t v60[5];
  RapidJsonDoc doc;

  v41 = self;
  if ( *(uint32_t *)(*((uint32_t *)self + 2) - 12) == 0 )
    return;
  poolAlloc.userBuffer = nullptr;
  poolAlloc.chunkCapacity = (void *)(uintptr_t)2048;
  poolAlloc.baseAllocator = (void *)opNew(1u);
  poolAlloc.ownBaseAllocator = poolAlloc.baseAllocator;
  v1 = (uint32_t *)(malloc(0x80Cu));
  *v1 = 2048;
  v1[2] = 0;
  v1[1] = 0;
  poolAlloc.chunkHead = v1;
  doc.flags = 0;
  doc.allocator = &poolAlloc;
  doc.ownAllocator = nullptr;
  doc.stack = 0;
  doc.stackTop = 0;
  doc.stackEnd = 0;
  doc.initialCapacity = 2048;
  doc.stack = (int)(uintptr_t)((void *)(uintptr_t)rapidjson_decompiled::MemoryPoolAllocator_Malloc(
          (rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator> *)&poolAlloc,
          0x800u));
  doc.stackTop = doc.stack;
  doc.parseError = 0;
  doc.stackEnd = doc.initialCapacity + doc.stack;
  doc.errorOffset = 0;
  sub_136C9B0(
    (rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)&doc,
    *((char **)v41 + 2));
  if ( doc.flags != 0 && sub_1367830(doc.valData) != 0 )
  {
    v7 = sub_1367830(doc.valData);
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
          evTmpPx = nullptr;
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
                g4_std::string::construct_from_cstr((int)(uintptr_t)(&v44), "boost:: mutex constructor failed in pthread_mutex_init", (int)(uintptr_t)(&alloc_tag[0]));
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
            g4_std::string::construct_from_cstr((int)(uintptr_t)(&v45), "boost: mutex lock failed in pthread_mutex_lock", (int)(uintptr_t)(&alloc_tag[1]));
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
            g4_std::string::construct_from_cstr((int)(uintptr_t)(&v46), "boost: mutex unlock failed in pthread_mutex_unlock", (int)(uintptr_t)(&alloc_tag[2]));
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
            v17 = (uint8_t *)G4_VCALL<int>(v53, 20);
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
          ev.px = v18;
          ev.pn = v53;
          if ( v53 != nullptr )
            __sync_add_and_fetch(v53 + 1, 1);
          boost::detail::shared_count::Destroy(&v53);
          if ( ev.px != nullptr )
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
            v21 = ev.px;
            if ( ev.px == nullptr )
            {
              v35 = *v38 + 16 * i;
              __assert2(
                "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
                653,
                "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glo"
                "tv3::Event, typename boost::detail::sp_member_access<T>::type = glotv3::Event::Self*]",
                "px != 0");
              v21 = ev.px;
              v20 = (const rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *)v35;
            }
            glotv3::Event::setRoot(v21, v20);
            evCopy.px = ev.px;
            evCopy.pn = ev.pn;
            if ( ev.pn != nullptr )
              __sync_add_and_fetch(ev.pn + 1, 1);
            glotv3::TrackingManager::getInstance((glotv3::TrackingManager::Self *)&tm);
            v22 = tm.px;
            if ( tm.px == 0 )
            {
              __assert2(
                "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
                653,
                "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glo"
                "tv3::TrackingManager, typename boost::detail::sp_member_access<T>::type = glotv3::TrackingManager::Self*]",
                "px != 0");
              v22 = tm.px;
            }
            glotv3::TrackingManager::AddEvent(v22, &evCopy.px, 1);
            boost::detail::shared_count::Destroy(&tm.pn);
            boost::detail::shared_count::Destroy(&evCopy.pn);
            v23 = ev.px;
            if ( ev.px == nullptr )
            {
              __assert2(
                "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
                653,
                "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glo"
                "tv3::Event, typename boost::detail::sp_member_access<T>::type = glotv3::Event::Self*]",
                "px != 0");
              v23 = ev.px;
            }
            glotv3::Event::getUUID((glotv3::Event::Self *)&uuidStr, v23);
            sub_134F3A0((int)(uintptr_t)(&logMsg), (int)(uintptr_t)(&glotv3::errors::PUSHING_BACK_FROM_CLIENT), (int)(uintptr_t)(&uuidStr));
            glotv3::Glotv3Logger::WriteLog(&logMsg);
            g4_std::string::Destroy(&logMsg);
            g4_std::string::Destroy(&uuidStr);
            boost::detail::shared_count::Destroy(&ev.pn);
          }
          else
          {
            boost::detail::shared_count::Destroy(&ev.pn);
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
  v2 = (uint32_t *)(doc.ownAllocator);
  if ( doc.ownAllocator != nullptr )
  {
    v3 = *doc.ownAllocator;
    if ( *doc.ownAllocator != nullptr && v3 != doc.ownAllocator[2] )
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
  v5 = (uint32_t *)(poolAlloc.chunkHead);
  if ( poolAlloc.chunkHead != nullptr && poolAlloc.chunkHead != poolAlloc.userBuffer )
  {
    while ( 1 )
    {
      v6 = (void *)v5[2];
      free(v5);
      poolAlloc.chunkHead = v6;
      if ( v6 == nullptr || v6 == poolAlloc.userBuffer )
        break;
      v5 = (uint32_t *)(v6);
    }
  }
  opDelete(poolAlloc.ownBaseAllocator);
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
void glotv3::AsyncHTTPClient::Destroy(glotv3::AsyncHTTPClient::Self *self)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  reinterpret_cast<void (*)(uint32_t)>(&g4r_136e360)((uint32_t)(uintptr_t)self);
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
  union {
    alignas(8) uint8_t _g4_raw[8];
    int _m0;
    struct { uint8_t _p[4]; volatile int32_t *_m; } _s1;
  } _g4_u0;
  int &v3 = _g4_u0._m0;
  volatile int32_t *&v4 = _g4_u0._s1._m;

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


