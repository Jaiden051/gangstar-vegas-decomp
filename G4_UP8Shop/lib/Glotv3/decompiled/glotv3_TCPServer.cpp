#include "Core/Utils/DecompTypes.h"
#include "Glotv3/Glotv3LegacyDecls.h"
#include "glotv3_TCPServer.h"






// recovered bodies (sources/Recovered)
extern "C" void g4r_1362c20(void);



// recovered bodies (sources/Recovered)
extern "C" void g4r_1363580(void);

int g4_asio_create_socket_acceptor_tcp(uint32_t a1);

// ----------------------------------------------------------------------------
// Function: glotv3::TCPServer::WriteTo  (binary VA: 0x1362b70)
// Original: glotv3::TCPServer::WriteTo
// ----------------------------------------------------------------------------
int glotv3::TCPServer::WriteTo(uint32_t *a1, int a2)
{
  int result;
  int *v3;
  int *v4;
  int v5;
  int v6;

  result = a1[5];
  v3 = (int *)a1[2];
  v4 = (int *)a1[4];
  v6 = result;
  while ( (int *)a1[6] != v3 )
  {
    while ( 1 )
    {
      v5 = *v3;
      if ( *v3 == 0 )
      {
        __assert2(
          "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
          653,
          "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::T"
          "CPConnection, typename boost::detail::sp_member_access<T>::type = glotv3::TCPConnection*]",
          "px != 0");
        v5 = *v3;
      }
      v3 += 2;
      result = glotv3::TCPConnection::WriteTo(v5, a2);
      if ( v3 != v4 )
        break;
      v3 = *(int **)(v6 + 4);
      result = v6 + 4;
      v6 += 4;
      v4 = v3 + 128;
      if ( (int *)a1[6] == v3 )
        return result;
    }
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TCPServer::StartAccept  (binary VA: 0x1362c20)
// Original: glotv3::TCPServer::StartAccept
// ----------------------------------------------------------------------------
pthread_mutex_t * glotv3::TCPServer::StartAccept(glotv3::TCPServer::Self *self)
{
  return (pthread_mutex_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t)>(&g4r_1362c20)((uint32_t)(uintptr_t)self);
}

// ----------------------------------------------------------------------------
// Function: glotv3::TCPServer::HandleAccept  (binary VA: 0x1363500)
// Original: glotv3::TCPServer::HandleAccept
// ----------------------------------------------------------------------------
pthread_mutex_t * glotv3::TCPServer::HandleAccept(glotv3::TCPServer::Self *a1, glotv3::TCPConnection::Self **a2, int *a3)
{
  pthread_mutex_t *result;
  glotv3::TCPConnection::Self *v4;

  result = (pthread_mutex_t *)*a3;
  if ( *a3 == 0 )
  {
    v4 = *a2;
    if ( *a2 == nullptr )
    {
      __assert2(
        "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
        653,
        "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::TCP"
        "Connection, typename boost::detail::sp_member_access<T>::type = glotv3::TCPConnection*]",
        "px != 0");
      v4 = *a2;
    }
    glotv3::TCPConnection::start(v4);
    return glotv3::TCPServer::StartAccept(a1);
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: glotv3::TCPServer::Construct  (binary VA: 0x1363580)
// Original: glotv3::TCPServer::TCPServer
// ----------------------------------------------------------------------------
pthread_mutex_t * glotv3::TCPServer::Construct(glotv3::TCPServer::Self *self, glotv3::TrackingManager::Self *a2)
{
  return (pthread_mutex_t *)(uintptr_t)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_1363580)((uint32_t)(uintptr_t)self, (uint32_t)(uintptr_t)a2);
}


