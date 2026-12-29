#pragma once
// Unified PCH eviction legacy declarations (Wave33_Boost:BoostSpCountedLegacyDecls.h) — non-PCH.
// Phase 2 Wave 33A (+ 8 Wave 30D-6): real sp_counted_base / sp_counted_impl_p/pd/pda classes
// live in boost/BoostSpCountedTypes.h; hashed legacy helper namespaces remain here.
#include "Core/Utils/DecompTypes.h"
#include "boost/BoostSpCountedTypes.h"

namespace boost {
  namespace detail {
    namespace sp_counted_impl_p_asio_posix_mutex_9fd270 {
      struct Self { uint8_t opaque[256]; };
    } // namespace sp_counted_impl_p_asio_posix_mutex_9fd270
    namespace sp_counted_impl_p_asio_ssl_openssl_init_ba_0bb469 {
      struct Self { uint8_t opaque[256]; };
    } // namespace sp_counted_impl_p_asio_ssl_openssl_init_ba_0bb469
    namespace sp_counted_impl_p_glotv3_SingletonMutexedP_62efec {
      struct Self { uint8_t opaque[256]; };
    } // namespace sp_counted_impl_p_glotv3_SingletonMutexedP_62efec
    namespace sp_counted_impl_p_random_mersenne_twister_74f662 {
      struct Self { uint8_t opaque[256]; };
    } // namespace sp_counted_impl_p_random_mersenne_twister_74f662
    namespace sp_counted_impl_p_thread_5aea3c {
      struct Self { uint8_t opaque[256]; };
    } // namespace sp_counted_impl_p_thread_5aea3c
    namespace sp_counted_impl_p_thread_data_bi_bind_t_un_e508ca {
      struct Self { uint8_t opaque[256]; };
    } // namespace sp_counted_impl_p_thread_data_bi_bind_t_un_e508ca
    namespace sp_counted_impl_pd_char_const_checked_array_6812b6 {
      struct Self { uint8_t opaque[256]; };
    } // namespace sp_counted_impl_pd_char_const_checked_array_6812b6
    namespace sp_counted_impl_pd_chatv2_Core_ChatLibEngin_b4a62c {
      struct Self { uint8_t opaque[256]; };
    } // namespace sp_counted_impl_pd_chatv2_Core_ChatLibEngin_b4a62c
    namespace sp_counted_impl_pd_glotv3_DNSClient_sp_ms_d_092e70 {
      struct Self { uint8_t opaque[256]; };
    } // namespace sp_counted_impl_pd_glotv3_DNSClient_sp_ms_d_092e70
    namespace sp_counted_impl_pd_glotv3_EventParams_sp_ms_b141df {
      struct Self { uint8_t opaque[256]; };
    } // namespace sp_counted_impl_pd_glotv3_EventParams_sp_ms_b141df
    namespace sp_counted_impl_pd_glotv3_TCPServer_sp_ms_d_4d3a46 {
      struct Self { uint8_t opaque[256]; };
    } // namespace sp_counted_impl_pd_glotv3_TCPServer_sp_ms_d_4d3a46
  } // namespace detail
} // namespace boost
namespace boost {
  namespace detail {
    namespace sp_counted_impl_p_asio_posix_mutex_9fd270 {
      void Destroy(boost::detail::sp_counted_impl_p<boost::asio::detail::posix_mutex> *self);
      int get_deleter();
      int get_untyped_deleter();
      void Destroy_ea122c470(boost::detail::sp_counted_impl_p<boost::asio::detail::posix_mutex> *self);
      void dispose(boost::detail::sp_counted_impl_p<boost::asio::detail::posix_mutex> *self);
    } // namespace sp_counted_impl_p_asio_posix_mutex_9fd270
    namespace sp_counted_impl_p_asio_ssl_openssl_init_ba_0bb469 {
      void Destroy(boost::detail::sp_counted_impl_p<boost::asio::ssl::detail::openssl_init_base::do_init> *self);
      int get_deleter();
      int get_untyped_deleter();
      void Destroy_ea122c440(boost::detail::sp_counted_impl_p<boost::asio::ssl::detail::openssl_init_base::do_init> *self);
      void dispose(boost::detail::sp_counted_impl_p<boost::asio::ssl::detail::openssl_init_base::do_init> *self);
    } // namespace sp_counted_impl_p_asio_ssl_openssl_init_ba_0bb469
    namespace sp_counted_impl_p_glotv3_SingletonMutexedP_62efec {
      void Destroy(boost::detail::sp_counted_impl_p<glotv3::SingletonMutexedProcessor::Self> *self);
      int get_deleter();
      int get_untyped_deleter();
      void Destroy_ea131fb90(boost::detail::sp_counted_impl_p<glotv3::SingletonMutexedProcessor::Self> *self);
      void dispose(boost::detail::sp_counted_impl_p<glotv3::SingletonMutexedProcessor::Self> *self);
    } // namespace sp_counted_impl_p_glotv3_SingletonMutexedP_62efec
    namespace sp_counted_impl_p_random_mersenne_twister_74f662 {
      void Destroy(boost::detail::sp_counted_impl_p<boost::random::mersenne_twister_engine<unsigned int, 32u, 624u, 397u, 31u, 2567483615u, 11u, 4294967295u, 7u, 2636928640u, 15u, 4022730752u, 18u, 1812433253u>> *self);
      int get_deleter();
      int get_untyped_deleter();
      void Destroy_ea132d710(boost::detail::sp_counted_impl_p<boost::random::mersenne_twister_engine<unsigned int, 32u, 624u, 397u, 31u, 2567483615u, 11u, 4294967295u, 7u, 2636928640u, 15u, 4022730752u, 18u, 1812433253u>> *self);
      void dispose(void **self);
    } // namespace sp_counted_impl_p_random_mersenne_twister_74f662
    namespace sp_counted_impl_p_thread_5aea3c {
      void Destroy(boost::detail::sp_counted_impl_p<boost::thread::Self> *self);
      int get_deleter();
      int get_untyped_deleter();
      void Destroy_ea131fbc0(boost::detail::sp_counted_impl_p<boost::thread::Self> *self);
      void dispose(boost::detail::sp_counted_impl_p<boost::thread::Self> *self);
    } // namespace sp_counted_impl_p_thread_5aea3c
    namespace sp_counted_impl_p_thread_data_bi_bind_t_un_e508ca {
      void Destroy(boost::detail::sp_counted_impl_p<boost::detail::thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::reference_wrapper<boost::asio::io_service>>>>> *self);
      int dispose(boost::detail::sp_counted_impl_p<boost::detail::thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::reference_wrapper<boost::asio::io_service>>>>> *self);
      int get_deleter();
      int get_untyped_deleter();
      void Destroy_ea131fc20(boost::detail::sp_counted_impl_p<boost::detail::thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::reference_wrapper<boost::asio::io_service>>>>> *self);
    } // namespace sp_counted_impl_p_thread_data_bi_bind_t_un_e508ca
    namespace sp_counted_impl_pd_char_const_checked_array_6812b6 {
      void Destroy(boost::detail::sp_counted_impl_pd<char const*, boost::checked_array_deleter<char const>> *self);
      int get_deleter(int a1, void *a2);
      char * get_untyped_deleter(boost::detail::sp_counted_impl_pd<char const*, boost::checked_array_deleter<char const>> *self);
      void Destroy_eaefae00(boost::detail::sp_counted_impl_pd<char const*, boost::checked_array_deleter<char const>> *self);
      void dispose(void **self);
    } // namespace sp_counted_impl_pd_char_const_checked_array_6812b6
    namespace sp_counted_impl_pd_chatv2_Core_ChatLibEngin_b4a62c {
      int get_deleter(int a1, void *a2);
      char * get_untyped_deleter(boost::detail::sp_counted_impl_pd<chatv2::Core::ChatLibEngine::Self *, boost::detail::sp_ms_deleter<chatv2::Core::ChatLibEngine::Self>> *self);
      void Destroy(boost::detail::sp_counted_impl_pd<chatv2::Core::ChatLibEngine::Self *, boost::detail::sp_ms_deleter<chatv2::Core::ChatLibEngine::Self>> *self);
      void dispose(boost::detail::sp_counted_impl_pd<chatv2::Core::ChatLibEngine::Self *, boost::detail::sp_ms_deleter<chatv2::Core::ChatLibEngine::Self>> *self);
      void Destroy_ea122c680(boost::detail::sp_counted_impl_pd<chatv2::Core::ChatLibEngine::Self *, boost::detail::sp_ms_deleter<chatv2::Core::ChatLibEngine::Self>> *self);
    } // namespace sp_counted_impl_pd_chatv2_Core_ChatLibEngin_b4a62c
    namespace sp_counted_impl_pd_glotv3_DNSClient_sp_ms_d_092e70 {
      int get_deleter(int a1, void *a2);
      char * get_untyped_deleter(boost::detail::sp_counted_impl_pd<glotv3::DNSClient::Self *, boost::detail::sp_ms_deleter<glotv3::DNSClient::Self>> *self);
      void Destroy(boost::detail::sp_counted_impl_pd<glotv3::DNSClient::Self *, boost::detail::sp_ms_deleter<glotv3::DNSClient::Self>> *self);
      void dispose(boost::detail::sp_counted_impl_pd<glotv3::DNSClient::Self *, boost::detail::sp_ms_deleter<glotv3::DNSClient::Self>> *self);
      void Destroy_ea13208f0(boost::detail::sp_counted_impl_pd<glotv3::DNSClient::Self *, boost::detail::sp_ms_deleter<glotv3::DNSClient::Self>> *self);
    } // namespace sp_counted_impl_pd_glotv3_DNSClient_sp_ms_d_092e70
    namespace sp_counted_impl_pd_glotv3_EventParams_sp_ms_b141df {
      int get_deleter(int a1, void *a2);
      char * get_untyped_deleter(boost::detail::sp_counted_impl_pd<glotv3::EventParams *, boost::detail::sp_ms_deleter<glotv3::EventParams>> *self);
      void Destroy(boost::detail::sp_counted_impl_pd<glotv3::EventParams *, boost::detail::sp_ms_deleter<glotv3::EventParams>> *self);
      boost::detail::sp_counted_impl_pd<glotv3::EventParams *, boost::detail::sp_ms_deleter<glotv3::EventParams>> * dispose(boost::detail::sp_counted_impl_pd<glotv3::EventParams *, boost::detail::sp_ms_deleter<glotv3::EventParams>> *self);
      void Destroy_ea1320890(boost::detail::sp_counted_impl_pd<glotv3::EventParams *, boost::detail::sp_ms_deleter<glotv3::EventParams>> *self);
    } // namespace sp_counted_impl_pd_glotv3_EventParams_sp_ms_b141df
    namespace sp_counted_impl_pd_glotv3_TCPServer_sp_ms_d_4d3a46 {
      int get_deleter(int a1, void *a2);
      char * get_untyped_deleter(boost::detail::sp_counted_impl_pd<glotv3::TCPServer::Self *, boost::detail::sp_ms_deleter<glotv3::TCPServer::Self>> *self);
      void Destroy(boost::detail::sp_counted_impl_pd<glotv3::TCPServer::Self *, boost::detail::sp_ms_deleter<glotv3::TCPServer::Self>> *self);
      boost::detail::sp_counted_impl_pd<glotv3::TCPServer::Self *, boost::detail::sp_ms_deleter<glotv3::TCPServer::Self>> * dispose(boost::detail::sp_counted_impl_pd<glotv3::TCPServer::Self *, boost::detail::sp_ms_deleter<glotv3::TCPServer::Self>> *self);
      void Destroy_ea1321d70(boost::detail::sp_counted_impl_pd<glotv3::TCPServer::Self *, boost::detail::sp_ms_deleter<glotv3::TCPServer::Self>> *self);
    } // namespace sp_counted_impl_pd_glotv3_TCPServer_sp_ms_d_4d3a46
  } // namespace detail
} // namespace boost
namespace boost { namespace detail {
  namespace sp_counted_ChatLibEngine {
    void Destroy(void *self);
    void Destroy_del(void *self);
    int dispose(void *self);
    int get_deleter();
    int get_untyped_deleter();
    int run(void *self);
    void thread_data_Destroy(void *self);
  }
} }
