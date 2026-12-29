#pragma once
// Unified PCH eviction legacy declarations (Wave33_Boost:BoostAsioCoreLegacyDecls.h) — non-PCH.
// Wave 33B Phase 2: All 63 Wave 33B classes + basic_oaltstringstream<char> recovered in BoostCoreAndAsioTypes.h.
#include "Core/Utils/DecompTypes.h"
#include "boost/BoostCoreAndAsioTypes.h"

namespace boost {
  namespace asio {
    namespace basic_streambuf_allocator_char_c9e7f2 {
      struct Self { uint8_t opaque[256]; };
      boost::asio::basic_streambuf<std::allocator<char>> * prepare(
          boost::asio::basic_streambuf<std::allocator<char>> *self, uint32_t *a2, unsigned int a3);
    } // namespace basic_streambuf_allocator_char_c9e7f2
    namespace detail {
      struct service_registry {
        template <typename S> static int create(uint32_t) { return 0; }
        template <typename S> static boost::asio::io_service::service * create(service_registry *);
        template <typename S, typename ...Args> static void * create(Args...) { return nullptr; }
        template <typename ...Args> static void * create(Args...) { return nullptr; }
        static uint32_t *do_use_service(int a1, uint32_t *a2, int (*a3)(uint32_t));
        template <typename S = void, typename ...Args> static void * do_use_service(Args...) { return nullptr; }
      };
    } // namespace detail
  } // namespace asio
  namespace detail {
    namespace thread_data_bi_bind_t_unsigned_int_m_3c4980 {
      struct Self { uint8_t opaque[256]; };
      int run(boost::detail::thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::reference_wrapper<boost::asio::io_service>>>> *self);
      void Destroy(boost::detail::thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::reference_wrapper<boost::asio::io_service>>>> *self);
      void Destroy_ea1320840(boost::detail::thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::reference_wrapper<boost::asio::io_service>>>> *self);
    } // namespace thread_data_bi_bind_t_unsigned_int_m_3c4980
  } // namespace detail
  namespace exception_detail {
    namespace error_info_injector_system_system_error_04458a {
      struct Self { uint8_t opaque[256]; };
      void Destroy(boost::exception_detail::error_info_injector<boost::system::system_error::Self> *self);
      void thunk_Destroy(boost::exception_detail::error_info_injector<boost::system::system_error::Self> *self);
      template <typename A1, typename A2>
      inline void thunk_Destroy(A1 a1, A2) {
        boost::exception_detail::error_info_injector_system_system_error_04458a::thunk_Destroy(
            g4_arg_cast<boost::exception_detail::error_info_injector<boost::system::system_error::Self> *>(a1));
      }
      template <typename A1, typename A2, typename A3, typename A4>
      inline void thunk_Destroy(A1 a1, A2, A3, A4) {
        boost::exception_detail::error_info_injector_system_system_error_04458a::thunk_Destroy(
            g4_arg_cast<boost::exception_detail::error_info_injector<boost::system::system_error::Self> *>(a1));
      }
    } // namespace error_info_injector_system_system_error_04458a
  } // namespace exception_detail
} // namespace boost

void sub_18F8D10(boost::exception *a1);
void sub_18F8D60(boost::exception *a1);
void sub_18F8E40(boost::exception *a1);
void sub_18F8E90(boost::exception *a1);
void sub_18F9360(boost::exception *a1);
void sub_18F93C0(boost::exception *a1);
void sub_18F93E0(boost::exception *a1);
void sub_18F9440(boost::exception *a1);
void sub_18FAB00(boost::system::system_error::Self *a1);
