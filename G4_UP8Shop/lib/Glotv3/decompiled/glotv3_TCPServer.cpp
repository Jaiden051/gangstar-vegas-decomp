#include "Core/Utils/DecompTypes.h"
#include "glotv3_TCPServer.h"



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
  glotv3::TCPServer::Self *v1;
  uint32_t *v2;
  int v3;
  volatile int32_t *v4;
  bool v5;
  int v6;
  volatile int32_t *v7;
  volatile int32_t *v8;
  int v9;
  glotv3::TCPConnection::Self *v10;
  int v11;
  pthread_mutex_t *v12;
  uint8_t *v13;
  pthread_mutex_t *v14;
  int v15;
  int v16;
  volatile int32_t *v17;
  pthread_mutex_t *v18;
  pthread_mutex_t **v19;
  pthread_mutex_t *result;
  uint32_t *kind;
  volatile int32_t *v22;
  volatile int32_t *v23;
  volatile int32_t *v24;
  uint32_t *owner;
  pthread_mutex_t *v26;
  unsigned int nusers;
  pthread_cond_t *v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  char *v35;
  char *v36;
  unsigned int v37;
  uint32_t *v38;
  volatile int32_t *v39;
  int *v40;
  unsigned int v41;
  int v42;
  pthread_mutex_t *v43;
  int v44;
  pthread_mutex_t *v45;
  int lock;
  int v47;
  int v48;
  int v49;
  unsigned int count;
  int v51;
  typedef int _g4_t_v52;
  typedef pthread_mutex_t *_g4_t_mutexa;
  typedef pthread_mutex_t *_g4_t_mutexb;
  typedef pthread_mutex_t *_g4_t_mutex;
  typedef pthread_mutex_t *_g4_t_mutexd;
  typedef pthread_mutex_t *_g4_t_mutexe;
  typedef pthread_mutex_t *_g4_t_mutexf;
  typedef pthread_mutex_t *_g4_t_mutexc;
  typedef uint8_t _g4_t_v60;
  typedef int _g4_t_v61;
  typedef int _g4_t_v62;
  typedef int _g4_t_v63;
  typedef char _g4_t_is_continuation;
  typedef int _g4_t_v65;
  typedef pthread_mutex_t ***_g4_t_address;
  typedef int _g4_t_v67;
  typedef uint32_t *_g4_t_src;
  typedef pthread_mutex_t *_g4_t_srca;
  typedef void *_g4_t_srcb;
  typedef int _g4_t_v71;
  typedef int _g4_t_v72;
  typedef volatile int32_t *_g4_t_v73;
  typedef int _g4_t_v74;
  typedef volatile int32_t *_g4_t_v75;
  typedef struct epoll_event _g4_t_event;
  typedef uint32_t _g4_t_v77[4];
  typedef volatile int32_t *_g4_t_v78;
  typedef int _g4_t_v79;
  typedef int _g4_t_v80;
  typedef int _g4_t_v81;
  typedef int _g4_t_v82;
  typedef volatile int32_t *_g4_t_v83;
  typedef glotv3::TCPServer::Self **_g4_t_v84;
  enum : size_t {
    _g4_s0 = 256u,
    _g4_s1 = (0u + sizeof(_g4_t_v52)) > _g4_s0 ? (0u + sizeof(_g4_t_v52)) : _g4_s0,
    _g4_s2 = (4u + sizeof(_g4_t_mutexa)) > _g4_s1 ? (4u + sizeof(_g4_t_mutexa)) : _g4_s1,
    _g4_s3 = (4u + sizeof(_g4_t_mutexb)) > _g4_s2 ? (4u + sizeof(_g4_t_mutexb)) : _g4_s2,
    _g4_s4 = (4u + sizeof(_g4_t_mutex)) > _g4_s3 ? (4u + sizeof(_g4_t_mutex)) : _g4_s3,
    _g4_s5 = (4u + sizeof(_g4_t_mutexd)) > _g4_s4 ? (4u + sizeof(_g4_t_mutexd)) : _g4_s4,
    _g4_s6 = (4u + sizeof(_g4_t_mutexe)) > _g4_s5 ? (4u + sizeof(_g4_t_mutexe)) : _g4_s5,
    _g4_s7 = (4u + sizeof(_g4_t_mutexf)) > _g4_s6 ? (4u + sizeof(_g4_t_mutexf)) : _g4_s6,
    _g4_s8 = (4u + sizeof(_g4_t_mutexc)) > _g4_s7 ? (4u + sizeof(_g4_t_mutexc)) : _g4_s7,
    _g4_s9 = (8u + sizeof(_g4_t_v60)) > _g4_s8 ? (8u + sizeof(_g4_t_v60)) : _g4_s8,
    _g4_s10 = (8u + sizeof(_g4_t_v61)) > _g4_s9 ? (8u + sizeof(_g4_t_v61)) : _g4_s9,
    _g4_s11 = (8u + sizeof(_g4_t_v62)) > _g4_s10 ? (8u + sizeof(_g4_t_v62)) : _g4_s10,
    _g4_s12 = (8u + sizeof(_g4_t_v63)) > _g4_s11 ? (8u + sizeof(_g4_t_v63)) : _g4_s11,
    _g4_s13 = (15u + sizeof(_g4_t_is_continuation)) > _g4_s12 ? (15u + sizeof(_g4_t_is_continuation)) : _g4_s12,
    _g4_s14 = (16u + sizeof(_g4_t_v65)) > _g4_s13 ? (16u + sizeof(_g4_t_v65)) : _g4_s13,
    _g4_s15 = (20u + sizeof(_g4_t_address)) > _g4_s14 ? (20u + sizeof(_g4_t_address)) : _g4_s14,
    _g4_s16 = (20u + sizeof(_g4_t_v67)) > _g4_s15 ? (20u + sizeof(_g4_t_v67)) : _g4_s15,
    _g4_s17 = (24u + sizeof(_g4_t_src)) > _g4_s16 ? (24u + sizeof(_g4_t_src)) : _g4_s16,
    _g4_s18 = (24u + sizeof(_g4_t_srca)) > _g4_s17 ? (24u + sizeof(_g4_t_srca)) : _g4_s17,
    _g4_s19 = (24u + sizeof(_g4_t_srcb)) > _g4_s18 ? (24u + sizeof(_g4_t_srcb)) : _g4_s18,
    _g4_s20 = (40u + sizeof(_g4_t_v71)) > _g4_s19 ? (40u + sizeof(_g4_t_v71)) : _g4_s19,
    _g4_s21 = (44u + sizeof(_g4_t_v72)) > _g4_s20 ? (44u + sizeof(_g4_t_v72)) : _g4_s20,
    _g4_s22 = (48u + sizeof(_g4_t_v73)) > _g4_s21 ? (48u + sizeof(_g4_t_v73)) : _g4_s21,
    _g4_s23 = (60u + sizeof(_g4_t_v74)) > _g4_s22 ? (60u + sizeof(_g4_t_v74)) : _g4_s22,
    _g4_s24 = (64u + sizeof(_g4_t_v75)) > _g4_s23 ? (64u + sizeof(_g4_t_v75)) : _g4_s23,
    _g4_s25 = (80u + sizeof(_g4_t_event)) > _g4_s24 ? (80u + sizeof(_g4_t_event)) : _g4_s24,
    _g4_s26 = (92u + sizeof(_g4_t_v77)) > _g4_s25 ? (92u + sizeof(_g4_t_v77)) : _g4_s25,
    _g4_s27 = (108u + sizeof(_g4_t_v78)) > _g4_s26 ? (108u + sizeof(_g4_t_v78)) : _g4_s26,
    _g4_s28 = (124u + sizeof(_g4_t_v79)) > _g4_s27 ? (124u + sizeof(_g4_t_v79)) : _g4_s27,
    _g4_s29 = (128u + sizeof(_g4_t_v80)) > _g4_s28 ? (128u + sizeof(_g4_t_v80)) : _g4_s28,
    _g4_s30 = (132u + sizeof(_g4_t_v81)) > _g4_s29 ? (132u + sizeof(_g4_t_v81)) : _g4_s29,
    _g4_s31 = (136u + sizeof(_g4_t_v82)) > _g4_s30 ? (136u + sizeof(_g4_t_v82)) : _g4_s30,
    _g4_s32 = (140u + sizeof(_g4_t_v83)) > _g4_s31 ? (140u + sizeof(_g4_t_v83)) : _g4_s31,
    _g4_s33 = (164u + sizeof(_g4_t_v84)) > _g4_s32 ? (164u + sizeof(_g4_t_v84)) : _g4_s32
  };
  alignas(16) uint8_t _g4_sf[_g4_s33];
  _g4_t_v52 &v52 = *reinterpret_cast<_g4_t_v52 *>(_g4_sf + 0u);
  _g4_t_mutexa &mutexa = *reinterpret_cast<_g4_t_mutexa *>(_g4_sf + 4u);
  _g4_t_mutexb &mutexb = *reinterpret_cast<_g4_t_mutexb *>(_g4_sf + 4u);
  _g4_t_mutex &mutex = *reinterpret_cast<_g4_t_mutex *>(_g4_sf + 4u);
  _g4_t_mutexd &mutexd = *reinterpret_cast<_g4_t_mutexd *>(_g4_sf + 4u);
  _g4_t_mutexe &mutexe = *reinterpret_cast<_g4_t_mutexe *>(_g4_sf + 4u);
  _g4_t_mutexf &mutexf = *reinterpret_cast<_g4_t_mutexf *>(_g4_sf + 4u);
  _g4_t_mutexc &mutexc = *reinterpret_cast<_g4_t_mutexc *>(_g4_sf + 4u);
  _g4_t_v60 &v60 = *reinterpret_cast<_g4_t_v60 *>(_g4_sf + 8u);
  _g4_t_v61 &v61 = *reinterpret_cast<_g4_t_v61 *>(_g4_sf + 8u);
  _g4_t_v62 &v62 = *reinterpret_cast<_g4_t_v62 *>(_g4_sf + 8u);
  _g4_t_v63 &v63 = *reinterpret_cast<_g4_t_v63 *>(_g4_sf + 8u);
  _g4_t_is_continuation &is_continuation = *reinterpret_cast<_g4_t_is_continuation *>(_g4_sf + 15u);
  _g4_t_v65 &v65 = *reinterpret_cast<_g4_t_v65 *>(_g4_sf + 16u);
  _g4_t_address &address = *reinterpret_cast<_g4_t_address *>(_g4_sf + 20u);
  _g4_t_v67 &v67 = *reinterpret_cast<_g4_t_v67 *>(_g4_sf + 20u);
  _g4_t_src &src = *reinterpret_cast<_g4_t_src *>(_g4_sf + 24u);
  _g4_t_srca &srca = *reinterpret_cast<_g4_t_srca *>(_g4_sf + 24u);
  _g4_t_srcb &srcb = *reinterpret_cast<_g4_t_srcb *>(_g4_sf + 24u);
  _g4_t_v71 &v71 = *reinterpret_cast<_g4_t_v71 *>(_g4_sf + 40u);
  _g4_t_v72 &v72 = *reinterpret_cast<_g4_t_v72 *>(_g4_sf + 44u);
  _g4_t_v73 &v73 = *reinterpret_cast<_g4_t_v73 *>(_g4_sf + 48u);
  _g4_t_v74 &v74 = *reinterpret_cast<_g4_t_v74 *>(_g4_sf + 60u);
  _g4_t_v75 &v75 = *reinterpret_cast<_g4_t_v75 *>(_g4_sf + 64u);
  _g4_t_event &event = *reinterpret_cast<_g4_t_event *>(_g4_sf + 80u);
  _g4_t_v77 &v77 = *reinterpret_cast<_g4_t_v77 *>(_g4_sf + 92u);
  _g4_t_v78 &v78 = *reinterpret_cast<_g4_t_v78 *>(_g4_sf + 108u);
  _g4_t_v79 &v79 = *reinterpret_cast<_g4_t_v79 *>(_g4_sf + 124u);
  _g4_t_v80 &v80 = *reinterpret_cast<_g4_t_v80 *>(_g4_sf + 128u);
  _g4_t_v81 &v81 = *reinterpret_cast<_g4_t_v81 *>(_g4_sf + 132u);
  _g4_t_v82 &v82 = *reinterpret_cast<_g4_t_v82 *>(_g4_sf + 136u);
  _g4_t_v83 &v83 = *reinterpret_cast<_g4_t_v83 *>(_g4_sf + 140u);
  _g4_t_v84 &v84 = *reinterpret_cast<_g4_t_v84 *>(_g4_sf + 164u);

  v84 = &self;
  v1 = self;
  glotv3::TCPConnection::Create(
    (glotv3::TCPConnection::Self *)&v72,
    *(boost::asio::io_service **)(*((uint32_t *)self + 10) + 12));
  v2 = *((uint32_t **)v1 + 6);
  if ( v2 == (uint32_t *)(*((uint32_t *)v1 + 8) - 8) )
  {
    v35 = *((char **)v1 + 9);
    v36 = *(char **)v1;
    v37 = *((uint32_t *)v1 + 1);
    if ( v37 - ((int)(uintptr_t)(&v35[-*(uint32_t *)v1]) >> 2) <= 1 )
    {
      srca = *((pthread_mutex_t **)v1 + 5);
      v67 = ((v35 - (char *)srca) >> 2) + 1;
      v52 = ((v35 - (char *)srca) >> 2) + 2;
      if ( v37 > 2 * v52 )
      {
        v48 = v35 + 4 - (char *)srca;
        v45 = (pthread_mutex_t *)&v36[4 * ((v37 - v52) >> 1)];
        if ( srca <= v45 )
        {
          v51 = v48 >> 2;
          if ( v51 != 0 )
          {
            mutexf = (pthread_mutex_t *)&v36[4 * ((v37 - v52) >> 1)];
            memmove(&((int32_t *)(v45))[0] + v67 - v51, srca, 4 * v51);
            v45 = mutexf;
          }
        }
        else
        {
          v49 = v48 >> 2;
          if ( v49 != 0 )
          {
            mutexe = (pthread_mutex_t *)&v36[4 * ((v37 - v52) >> 1)];
            memmove(v45, srca, 4 * v49);
            v45 = mutexe;
          }
        }
      }
      else
      {
        v41 = 3;
        if ( v37 != 0 )
        {
          v41 = 2 * v37 + 2;
          if ( v41 > 0x3FFFFFFF )
            sub_18FFEE0(v36, 2 * v52);
        }
        v42 = opNew(4 * v41);
        v43 = (pthread_mutex_t *)(v42 + 4 * ((v41 - v52) >> 1));
        srcb = *((void **)v1 + 5);
        v44 = ((int32_t)(*((uint32_t *)v1 + 9) + 4 - (int)(uintptr_t)(srcb))) >> 2;
        if ( v44 != 0 )
        {
          mutexc = (pthread_mutex_t *)(v42 + 4 * ((v41 - v52) >> 1));
          v63 = v42;
          memmove(v43, srcb, 4 * v44);
          v42 = v63;
          v43 = mutexc;
        }
        mutexd = v43;
        v62 = v42;
        opDelete(*(void **)v1);
        *((uint32_t *)v1 + 1) = v41;
        *(uint32_t *)v1 = v62;
        v45 = mutexd;
      }
      *((uint32_t *)v1 + 5) = (uint32_t)(uintptr_t)(v45);
      lock = ((int32_t *)(v45))[0];
      *((uint32_t *)v1 + 3) = ((int32_t *)(v45))[0];
      *((uint32_t *)v1 + 4) = lock + 512;
      v35 = (char *)(&((uint8_t *)(v45))[4 * v67 - 4]);
      *((uint32_t *)v1 + 9) = (uint32_t)(uintptr_t)(v35);
      v47 = *(uint32_t *)v35;
      *((uint32_t *)v1 + 7) = *(uint32_t *)v35;
      *((uint32_t *)v1 + 8) = v47 + 512;
    }
    *((uint32_t *)v35 + 1) = opNew(0x200u);
    v38 = *((uint32_t **)v1 + 6);
    if ( v38 != nullptr )
    {
      *v38 = v72;
      v39 = v73;
      v5 = v73 == nullptr;
      v38[1] = (uint32_t)(uintptr_t)(v73);
      if ( !v5 )
        __sync_add_and_fetch(v39 + 1, 1);
    }
    v40 = (int *)(*((uint32_t *)v1 + 9) + 4);
    *((uint32_t *)v1 + 9) = (uint32_t)(uintptr_t)(v40);
    v6 = *v40;
    *((uint32_t *)v1 + 7) = *v40;
    *((uint32_t *)v1 + 6) = v6;
    *((uint32_t *)v1 + 8) = v6 + 512;
  }
  else
  {
    v3 = 0;
    if ( v2 != nullptr )
    {
      *v2 = v72;
      v4 = v73;
      v5 = v73 == nullptr;
      v2[1] = (uint32_t)(uintptr_t)(v73);
      if ( !v5 )
        __sync_add_and_fetch(v4 + 1, 1);
      v3 = *((uint32_t *)v1 + 6);
    }
    v6 = v3 + 8;
    *((uint32_t *)v1 + 6) = v6;
  }
  v7 = v73;
  if ( v73 != nullptr )
  {
    if ( __sync_fetch_and_add(v73 + 1, 0xFFFFFFFF) == 1 )
    {
      G4_VCALL<void>(v7, 8);
      if ( __sync_fetch_and_add(v7 + 2, 0xFFFFFFFF) == 1 )
        G4_VCALL<void>(v7, 12);
    }
    v6 = *((uint32_t *)v1 + 6);
  }
  if ( *((uint32_t *)v1 + 7) == v6 )
    v6 = *(uint32_t *)(*((uint32_t *)v1 + 9) - 4) + 512;
  v74 = *(uint32_t *)(v6 - 8);
  v8 = *(volatile int32_t **)(v6 - 4);
  v75 = v8;
  if ( v8 != nullptr )
    __sync_add_and_fetch(v8 + 1, 1);
  sub_1361F10(v77, (int)(uintptr_t)(glotv3::TCPServer::HandleAccept), 0, (int)(uintptr_t)(v1), &v74);
  v9 = *((uint32_t *)v1 + 6);
  if ( v9 == *((uint32_t *)v1 + 7) )
    v9 = *(uint32_t *)(*((uint32_t *)v1 + 9) - 4) + 512;
  v10 = *(glotv3::TCPConnection::Self **)(v9 - 8);
  if ( v10 == nullptr )
  {
    __assert2(
      "../../../../../lib/glitch/include/boost/smart_ptr/shared_ptr.hpp",
      653,
      "typename boost::detail::sp_member_access<T>::type boost::shared_ptr<T>::operator->() const [with T = glotv3::TCPCo"
      "nnection, typename boost::detail::sp_member_access<T>::type = glotv3::TCPConnection*]",
      "px != 0");
    v10 = *(glotv3::TCPConnection::Self **)(v9 - 8);
  }
  src = (uint32_t *)glotv3::TCPConnection::GetSocket(v10);
  v79 = v77[0];
  v81 = v77[2];
  v11 = *((uint32_t *)v1 + 10);
  v82 = v77[3];
  v65 = v11;
  v80 = v77[1];
  v83 = v78;
  if ( v78 != nullptr )
    __sync_add_and_fetch(v78 + 1, 1);
  is_continuation = boost::asio::asio_handler_is_continuation((boost::asio::Self *)&v79);
  address = (pthread_mutex_t ***)_emutls_get_address(&unk_20BABFC);
  if ( *address != nullptr )
  {
    v12 = (*address)[1];
    if ( v12 != nullptr )
    {
      v13 = (uint8_t *)((int32_t *)(v12))[0];
      if ( ((int32_t *)(v12))[0] != 0 )
      {
        ((int32_t *)(v12))[0] = 0;
        if ( *v13 > 0x43u )
        {
          v13[68] = *v13;
          goto LABEL_25;
        }
        opDelete(v13);
      }
    }
  }
  v34 = opNew(0x45u);
  *(uint8_t *)(v34 + 68) = 68;
  v13 = (uint8_t *)v34;
LABEL_25:
  v14 = *((pthread_mutex_t **)v1 + 11);
  v15 = *((uint8_t *)v1 + 48);
  *(uint32_t *)v13 = 0;
  *((uint32_t *)v13 + 1) = (uint32_t)(uintptr_t)((int (*)(int, uint32_t *))boost::asio::detail::reactive_socket_accept_op<boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,boost::asio::ip::tcp,boost::_bi::bind_t<void,boost::_mfi::mf2<void,glotv3::TCPServer::Self,boost::shared_ptr<glotv3::TCPConnection::Self>,boost::system::error_code::Self const&>,boost::_bi::list3<boost::_bi::value<glotv3::TCPServer::Self*>,boost::_bi::value<boost::shared_ptr<glotv3::TCPConnection::Self>>,boost::arg<1> (*)(void)>>>::do_complete);
  *((uint32_t *)v13 + 2) = 0;
  *((uint32_t *)v13 + 3) = 0;
  mutexa = v14;
  v60 = v15;
  *((uint32_t *)v13 + 4) = (uint32_t)(uintptr_t)(sub_18F81E0(v15, v14));
  *((uint32_t *)v13 + 6) = (uint32_t)(uintptr_t)((bool (*)(int))boost::asio::detail::reactive_socket_accept_op_base<boost::asio::basic_socket<boost::asio::ip::tcp,boost::asio::stream_socket_service<boost::asio::ip::tcp>>,boost::asio::ip::tcp>::do_perform);
  *((uint32_t *)v13 + 5) = 0;
  *((uint32_t *)v13 + 7) = (uint32_t)(uintptr_t)(mutexa);
  v16 = v80;
  *((uint32_t *)v13 + 9) = (uint32_t)(uintptr_t)(src);
  v13[32] = v60;
  *((uint32_t *)v13 + 10) = *((uint32_t *)v1 + 14);
  *((uint32_t *)v13 + 12) = v79;
  *((uint32_t *)v13 + 14) = v81;
  *((uint32_t *)v13 + 15) = v82;
  v17 = v83;
  v5 = v83 == nullptr;
  *((uint32_t *)v13 + 11) = 0;
  *((uint32_t *)v13 + 13) = v16;
  *((uint32_t *)v13 + 16) = (uint32_t)(uintptr_t)(v17);
  if ( !v5 )
    __sync_add_and_fetch(v17 + 1, 1);
  if ( src[1] != -1 )
  {
    if ( byte_20D3F80 == 0 && _cxa_guard_acquire((g4_cxa_guard_t *)&byte_20D3F80) != 0 )
    {
      dword_20D3F88 = (int)(uintptr_t)(&off_2049368);
      _cxa_guard_release((g4_cxa_guard_t *)&byte_20D3F80);
      __cxa_atexit((void (*)(void *))sub_541B00, &dword_20D3F88, &unk_20D1280);
    }
    *((uint32_t *)v13 + 3) = 1;
    *((uint32_t *)v13 + 4) = (uint32_t)(uintptr_t)(&dword_20D3F88);
    v18 = *(pthread_mutex_t **)(*(uint32_t *)(v65 + 20) + 20);
    if ( ((uint8_t *)(v18))[20] == 0 && is_continuation == 0 )
      goto LABEL_45;
    v19 = *address;
    if ( *address == nullptr )
      goto LABEL_45;
    while ( v18 != *v19 )
    {
      v19 = (pthread_mutex_t **)v19[2];
      if ( v19 == nullptr )
        goto LABEL_45;
    }
    goto LABEL_34;
  }
  if ( (*((uint8_t *)v1 + 48) & 3) != 0 )
  {
LABEL_60:
    result = (pthread_mutex_t *)(uintptr_t)(boost::asio::detail::epoll_reactor::start_op(
               *(uint32_t *)(v65 + 20),
               0,
               *((uint32_t *)v1 + 11),
               (int *)v1 + 13,
               (unsigned int)(uintptr_t)(v13),
               1,
               is_continuation));
    goto LABEL_37;
  }
  v29 = *((uint32_t *)v1 + 11);
  if ( v29 == -1 )
  {
    *((uint32_t *)v13 + 4) = (uint32_t)(uintptr_t)(sub_18F81E0(v60, -1));
    *((uint32_t *)v13 + 3) = 9;
    goto LABEL_52;
  }
  mutexb = *((pthread_mutex_t **)v1 + 11);
  *(uint32_t *)__errno(v60, v29) = 0;
  v71 = 1;
  v61 = ioctl((int)(uintptr_t)(mutexb), 0x5421u, &v71);
  mutex = (pthread_mutex_t *)sub_18F81E0(v31, v30);
  *((uint32_t *)v13 + 3) = *(uint32_t *)__errno(v33, v32);
  *((uint32_t *)v13 + 4) = (uint32_t)(uintptr_t)(mutex);
  if ( v61 >= 0 )
  {
    *((uint32_t *)v13 + 4) = (uint32_t)(uintptr_t)(sub_18F81E0(v61, mutex));
    *((uint32_t *)v13 + 3) = 0;
    *((uint8_t *)v1 + 48) |= 2u;
    goto LABEL_60;
  }
LABEL_52:
  v18 = *(pthread_mutex_t **)(*(uint32_t *)(v65 + 20) + 20);
  v19 = *address;
  if ( *address == nullptr )
    goto LABEL_45;
  while ( v18 != *v19 )
  {
    v19 = (pthread_mutex_t **)v19[2];
    if ( v19 == nullptr )
      goto LABEL_45;
  }
LABEL_34:
  result = v19[1];
  if ( result != nullptr )
  {
    ++((int32_t *)(result))[4];
    *(uint32_t *)v13 = 0;
    kind = (uint32_t *)((int32_t *)(result))[3];
    if ( kind != nullptr )
    {
      *kind = (uint32_t)(uintptr_t)(v13);
      ((int32_t *)(result))[3] = (int)(uintptr_t)(v13);
    }
    else
    {
      ((int32_t *)(result))[3] = (int)(uintptr_t)(v13);
      ((int32_t *)(result))[2] = (int)(uintptr_t)(v13);
    }
    goto LABEL_37;
  }
LABEL_45:
  __sync_fetch_and_add(&G4_MUTEX_LOCK(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v18) + (24 * (2)))), 1u);
  pthread_mutex_lock(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v18) + (24 * (1))));
  *(uint32_t *)v13 = 0;
  owner = (uint32_t *)G4_MUTEX_OWNER(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v18) + (24 * (2))));
  v26 = reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v18) + (24 * (1)));
  if ( owner != nullptr )
  {
    *owner = (uint32_t)(uintptr_t)(v13);
    G4_MUTEX_OWNER(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v18) + (24 * (2)))) = (int)(uintptr_t)(v13);
  }
  else
  {
    G4_MUTEX_OWNER(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v18) + (24 * (2)))) = (int)(uintptr_t)(v13);
    G4_MUTEX_COUNT(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v18) + (24 * (2)))) = (unsigned int)(uintptr_t)(v13);
  }
  nusers = G4_MUTEX_NUSERS(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v18) + (24 * (2))));
  if ( nusers != 0 )
  {
    G4_MUTEX_NUSERS(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v18) + (24 * (2)))) = *(uint32_t *)(nusers + 20);
    v28 = *(pthread_cond_t **)(nusers + 4);
    *(uint32_t *)(nusers + 20) = 0;
    ((uint8_t *)(v28))[4] = 1;
    pthread_mutex_unlock(v26);
    result = (pthread_mutex_t *)pthread_cond_signal(v28);
  }
  else
  {
    if ( G4_MUTEX_SIZE(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v18) + (24 * (1))))[20] == 0 )
    {
      count = G4_MUTEX_COUNT(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v18) + (24 * (1))));
      if ( count != 0 )
      {
        G4_MUTEX_SIZE(reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v18) + (24 * (1))))[20] = 1;
        event.data.u64 = count + 28;
        event.events = 0x80000009;
        epoll_ctl(*(uint32_t *)(count + 36), 3, *(uint32_t *)(count + 28), &event);
        v26 = reinterpret_cast<pthread_mutex_t *>((uintptr_t)(v18) + (24 * (1)));
      }
    }
    result = (pthread_mutex_t *)pthread_mutex_unlock(v26);
  }
LABEL_37:
  v22 = v83;
  if ( v83 != nullptr )
  {
    result = (pthread_mutex_t *)__sync_fetch_and_add(v83 + 1, 0xFFFFFFFF);
    if ( result == (pthread_mutex_t *)((char *)&dword_0 + 1) )
    {
      result = (pthread_mutex_t *)G4_VCALL<int>(v22, 8);
      if ( __sync_fetch_and_add(v22 + 2, 0xFFFFFFFF) == 1 )
        result = (pthread_mutex_t *)G4_VCALL<int>(v22, 12);
    }
  }
  v23 = v78;
  if ( v78 != nullptr )
  {
    result = (pthread_mutex_t *)__sync_fetch_and_add(v78 + 1, 0xFFFFFFFF);
    if ( result == (pthread_mutex_t *)((char *)&dword_0 + 1) )
    {
      result = (pthread_mutex_t *)G4_VCALL<int>(v23, 8);
      if ( __sync_fetch_and_add(v23 + 2, 0xFFFFFFFF) == 1 )
        result = (pthread_mutex_t *)G4_VCALL<int>(v23, 12);
    }
  }
  v24 = v75;
  if ( v75 != nullptr )
  {
    result = (pthread_mutex_t *)__sync_fetch_and_add(v75 + 1, 0xFFFFFFFF);
    if ( result == (pthread_mutex_t *)((char *)&dword_0 + 1) )
    {
      result = (pthread_mutex_t *)G4_VCALL<int>(v24, 8);
      if ( __sync_fetch_and_add(v24 + 2, 0xFFFFFFFF) == 1 )
        return (pthread_mutex_t *)G4_VCALL<int>(v24, 12);
    }
  }
  return result;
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


