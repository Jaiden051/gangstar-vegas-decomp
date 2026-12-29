#include "Core/Utils/DecompTypes.h"
#include "boost/BoostSpCountedLegacyDecls.h"
#include "glotv3_TCPConnection.h"
extern "C" void g4r_137cd70(void);
extern "C" void g4r_137d220(void);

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

int g4_asio_create_epoll_reactor(uint32_t a1);

// ----------------------------------------------------------------------------
// Function: glotv3::TCPConnection::HandleWrite  (binary VA: 0x137c1f0)
// Original: glotv3::TCPConnection::HandleWrite
// ----------------------------------------------------------------------------
void glotv3::TCPConnection::HandleWrite()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TCPConnection::GetSocket  (binary VA: 0x137cd50)
// Original: glotv3::TCPConnection::GetSocket
// ----------------------------------------------------------------------------
char * glotv3::TCPConnection::GetSocket(glotv3::TCPConnection::Self *self)
{
  return (char *)self + 8;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TCPConnection::start  (binary VA: 0x137cd60)
// Original: glotv3::TCPConnection::start
// ----------------------------------------------------------------------------
void glotv3::TCPConnection::start()
{
  ;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TCPConnection::Construct  (binary VA: 0x137cd70)
// Original: glotv3::TCPConnection::TCPConnection
// ----------------------------------------------------------------------------
glotv3::TCPConnection::Self * glotv3::TCPConnection::Construct(glotv3::TCPConnection::Self *self, boost::asio::io_service *a2)
{
  return (glotv3::TCPConnection::Self *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_137cd70)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TCPConnection::Create  (binary VA: 0x137d0a0)
// Original: glotv3::TCPConnection::Create
// ----------------------------------------------------------------------------
glotv3::TCPConnection::Self * glotv3::TCPConnection::Create(glotv3::TCPConnection::Self *self, boost::asio::io_service *a2)
{
  int v2;
  char *untyped_deleter;
  glotv3::TCPConnection::Self *v4;
  int v5;
  bool v7;
  volatile int32_t *v8;
  glotv3::TCPConnection::Self *v9;

  v2 = opNew(0x34u);
  *(uint32_t *)(v2 + 4) = 1;
  *(uint32_t *)(v2 + 8) = 1;
  *(uint32_t *)v2 = ((uint32_t)(uintptr_t)&off_2093F28);
  *(uint32_t *)(v2 + 12) = 0;
  *(uint8_t *)(v2 + 16) = 0;
  untyped_deleter = (char *)(boost::detail::sp_counted_impl_pd<glotv3::TCPConnection::Self *,boost::detail::sp_ms_deleter<glotv3::TCPConnection::Self>>::get_untyped_deleter((boost::detail::sp_counted_impl_pd<glotv3::TCPConnection::Self *, boost::detail::sp_ms_deleter<glotv3::TCPConnection::Self>> *)v2));
  v4 = (glotv3::TCPConnection::Self *)(untyped_deleter + 4);
  if ( untyped_deleter == (char *)-4 )
  {
    LOBYTE(G4_MEM<uintptr_t>(0xFFFFFFFC)) = 1;
  }
  else
  {
    glotv3::TCPConnection::Construct(v4, a2);
    v5 = *((uint32_t *)untyped_deleter + 2);
    *untyped_deleter = 1;
    v4 = (glotv3::TCPConnection::Self *)(untyped_deleter + 4);
    if ( v5 == 0 || *(uint32_t *)(v5 + 4) == 0 )
    {
      __sync_add_and_fetch((volatile int32_t *)(v2 + 4), 1);
      v7 = v2 == *((uint32_t *)untyped_deleter + 2);
      *((uint32_t *)untyped_deleter + 1) = (uint32_t)(uintptr_t)(untyped_deleter + 4);
      if ( !v7 )
      {
        __sync_add_and_fetch((volatile int32_t *)(v2 + 8), 1);
        v8 = *((volatile int32_t **)untyped_deleter + 2);
        if ( v8 != nullptr && __sync_fetch_and_add(v8 + 2, 0xFFFFFFFF) == 1 )
        {
          G4_VCALL<void>(v8, 12);
          v4 = (glotv3::TCPConnection::Self *)(untyped_deleter + 4);
        }
        *((uint32_t *)untyped_deleter + 2) = v2;
      }
      if ( __sync_fetch_and_add((volatile int32_t *)(v2 + 4), 0xFFFFFFFF) == 1 )
      {
        v9 = v4;
        G4_VCALL<void>(v2, 8);
        v4 = v9;
        if ( __sync_fetch_and_add((volatile int32_t *)(v2 + 8), 0xFFFFFFFF) == 1 )
        {
          G4_VCALL<void>(v2, 12);
          v4 = v9;
        }
      }
    }
  }
  *(uint32_t *)self = (uint32_t)(uintptr_t)(v4);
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
// Function: glotv3::TCPConnection::WriteTo  (binary VA: 0x137d220)
// Original: glotv3::TCPConnection::WriteTo
// ----------------------------------------------------------------------------
int glotv3::TCPConnection::WriteTo(int a1, uint32_t *a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_137d220)((uint32_t)a1, (uint32_t)(uintptr_t)a2);
}


