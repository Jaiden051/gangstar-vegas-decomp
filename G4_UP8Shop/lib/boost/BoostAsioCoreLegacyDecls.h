#pragma once
// Unified PCH eviction legacy declarations (Wave33_Boost:BoostAsioCoreLegacyDecls.h) — non-PCH.
#include "Core/Utils/DecompTypes.h"

namespace boost {
  struct exception { typedef exception Self; uint8_t opaque[64]; };
  namespace asio {
    template <typename T0> struct basic_streambuf {
      uint8_t opaque[64];
      typedef basic_streambuf Self;
      template <typename... A> static inline void reserve(A... a) { g4_recovered_call<void, 2>(&g4r_12675c0, a...); }
      template <typename... A> static inline void commit(A...) {}
      template <typename... A> static inline void consume(A...) {}
    };
    struct io_service { struct service { uint8_t opaque[64]; typedef service Self; static void Destroy(Self *self); static void Destroy_ea123b120(Self *self); static void Destroy_ea1242170(Self *self); static void fork_service(); }; uint8_t opaque[256]; typedef io_service Self; static int run(pthread_mutex_t **self);  };
    namespace detail {
      struct task_io_service { typedef task_io_service Self; uint8_t opaque[256]; static int shutdown_service(pthread_mutex_t *self); static void Destroy(pthread_mutex_t *self); static void Destroy_ea1242b00(pthread_mutex_t *self); static int stop(pthread_mutex_t *self); static int do_run_one(task_io_service *a1, int a2, uint32_t *a3, int a4);  template <typename... A> static inline int post_immediate_completion(A... a) { return g4_recovered_call<int, 3>(&g4r_127e6c0, a...); } template <typename... A> static inline int wake_one_thread_and_unlock(A... a) { return g4_recovered_call<int, 2>(&g4r_1263fa0, a...); }  template <typename... A> static inline int run(A...) { return 0; } };
    } // namespace detail
  } // namespace asio
  namespace detail {
    template <typename T0> struct thread_data {
      static void Destroy(thread_data *self);
      static void Destroy_ea1242870(thread_data *self);
      static int run(thread_data *self);
      typedef thread_data Self; uint8_t opaque[64];
      template <typename... A> static inline void Destroy(A...) {}
      template <typename... A> static inline void run(A...) {}
    };
  } // namespace detail
  namespace exception_detail {
    template <typename T0> struct error_info_injector { uint8_t opaque[64]; };
  } // namespace exception_detail
} // namespace boost
namespace boost {
  namespace asio {
    namespace basic_streambuf_allocator_char_c9e7f2 {
      struct Self { uint8_t opaque[256]; };
    } // namespace basic_streambuf_allocator_char_c9e7f2
    namespace detail {
      namespace epoll_reactor {
        struct Self { uint8_t opaque[256]; };
      } // namespace epoll_reactor
    } // namespace detail
    namespace error {
      namespace detail {
        namespace ssl_category {
          struct Self { uint8_t opaque[256]; };
        } // namespace ssl_category
      } // namespace detail
    } // namespace error
  } // namespace asio
  namespace detail {
    namespace thread_data_base {
      struct Self { uint8_t opaque[256]; };
    } // namespace thread_data_base
    namespace thread_data_bi_bind_t_unsigned_int_m_3c4980 {
      struct Self { uint8_t opaque[256]; };
    } // namespace thread_data_bi_bind_t_unsigned_int_m_3c4980
  } // namespace detail
  namespace exception_detail {
    namespace error_info_injector_system_system_error_04458a {
      struct Self { uint8_t opaque[256]; };
    } // namespace error_info_injector_system_system_error_04458a
  } // namespace exception_detail
  namespace system {
    namespace system_error {
      struct Self { uint8_t opaque[256]; };
    } // namespace system_error
  } // namespace system
} // namespace boost
namespace boost {
  namespace asio {
    namespace basic_streambuf_allocator_char_c9e7f2 {
      boost::asio::basic_streambuf<std::allocator<char>> * prepare(boost::asio::basic_streambuf<std::allocator<char>> *self, uint32_t *a2, unsigned int a3);
    } // namespace basic_streambuf_allocator_char_c9e7f2
    namespace detail {
      namespace epoll_reactor {
        struct descriptor_state {
          struct Self { uint8_t opaque[64]; };
          static void do_complete(void * = nullptr, void * = nullptr, void * = nullptr, unsigned int = 0) {}
        };
        int schedule_timer_asio_time_traits_posix_t_6568fe(int a1, int a2, int a3, uint32_t *a4, uint32_t *a5);
        template <typename... A> static inline int start_op(A... a) { return g4_recovered_call<int, 7>(&g4r_127e820, a...); }
        template <typename... A> static inline int allocate_descriptor_state(A... a) { return g4_recovered_call<int, 1>(&g4r_1284560, a...); }
      } // namespace epoll_reactor
      template <typename T> struct timer_queue {
        uint8_t opaque[64];
        template <typename... A> static inline void up_heap(A... a) { g4_recovered_call<void, 2>(&g4r_1285210, a...); }
        template <typename... A> static inline void remove_timer(A... a) { g4_recovered_call<void, 2>(&g4r_1285340, a...); }
      };
    } // namespace detail
    namespace error {
      namespace detail {
        namespace ssl_category {
          const char * name();
          void Destroy(boost::asio::error::detail::ssl_category::Self *self);
          void Destroy_ea122c4a0(boost::asio::error::detail::ssl_category::Self *self);
          boost::asio::error::detail::ssl_category::Self * message(boost::asio::error::detail::ssl_category::Self *self, int a2, int a3);
        } // namespace ssl_category
      } // namespace detail
    } // namespace error
    template <typename... T> struct deadline_timer_service { typedef deadline_timer_service Self; uint8_t opaque[64]; };
    struct io_service;
    template <typename T> struct socket_acceptor_service { typedef socket_acceptor_service Self; uint8_t opaque[64]; };
  } // namespace asio
  namespace detail {
    namespace thread_data_base {
      void Destroy(boost::detail::thread_data_base::Self *self);
      void Destroy_ea18fd380(boost::detail::thread_data_base::Self *self);
    } // namespace thread_data_base
    namespace thread_data_bi_bind_t_unsigned_int_m_3c4980 {
      int run(boost::detail::thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::reference_wrapper<boost::asio::io_service>>>> *self);
      void Destroy(boost::detail::thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::reference_wrapper<boost::asio::io_service>>>> *self);
      void Destroy_ea1320840(boost::detail::thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::reference_wrapper<boost::asio::io_service>>>> *self);
    } // namespace thread_data_bi_bind_t_unsigned_int_m_3c4980
  } // namespace detail
  namespace exception_detail {
    namespace error_info_injector_system_system_error_04458a {
      void Destroy(boost::exception_detail::error_info_injector<boost::system::system_error::Self> *self);
      void thunk_Destroy(boost::exception_detail::error_info_injector<boost::system::system_error::Self> *self);
    } // namespace error_info_injector_system_system_error_04458a
  } // namespace exception_detail
  namespace system {
    namespace system_error {
      int what(boost::system::system_error::Self *self);
    } // namespace system_error
  } // namespace system
  namespace condition_error { struct Self { uint8_t opaque[256]; }; template <typename... A> inline Self *Construct(A...) { return nullptr; } template <typename... A> inline void Destroy(A...) {} }
  struct lock_error {
    struct Self { uint8_t opaque[64]; };
    uint8_t opaque[64];
    static int (**Construct(int a1, int a2, boost::lock_error::Self *self, int a4, char *a5))(std::exception *);
    template <typename... A> static inline void Construct(A... a) { g4_recovered_call<void, 3>(&g4r_134e340, a...); }
    template <typename... A> static inline void Destroy(A...) {}
  };
  struct thread_resource_error {
    struct Self { uint8_t opaque[64]; };
    uint8_t opaque[64];
    static int (**Construct(thread_resource_error *self, int a2, char *a3))(std::exception *);
    template <typename... A> static inline void Construct(A... a) { g4_recovered_call<void, 3>(&g4r_1242fc0, a...); }
    template <typename... A> static inline void Destroy(A...) {}
  };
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
namespace boost { namespace asio { namespace detail { namespace epoll_reactor {
  int run(pthread_mutex_t *a1, char a2, uint32_t *a3);
  void fork_service(int a1, int a2);
  int shutdown_service(pthread_mutex_t *self);
} } } }
namespace boost {
  namespace asio {
    namespace ip {
      template <typename P> struct resolver_service { uint8_t opaque[64]; };
    } // namespace ip
    template <typename T> struct stream_socket_service { uint8_t opaque[64]; template <typename... B, typename... A> static inline int async_send(A...) { return 0; } template <typename... B, typename... A> static inline int async_receive(A...) { return 0; } };
    namespace detail {
      namespace epoll_reactor { inline void deregister_descriptor(void *, int, void *, bool) {} }
      struct service_registry {
        template <typename S> static int create(uint32_t) { return 0; }
        template <typename S> static boost::asio::io_service::service * create(service_registry *);
        template <typename S, typename ...Args> static void * create(Args...) { return nullptr; }
        template <typename ...Args> static void * create(Args...) { return nullptr; }
        static uint32_t *do_use_service(int a1, uint32_t *a2, int (*a3)(uint32_t));
        template <typename S = void, typename ...Args> static void * do_use_service(Args...) { return nullptr; }
        // [batch23] merged into defaulted do_use_service<S = void, ...Args>
      };
      template <typename T> struct service_base {
        uint8_t opaque[64];
        typedef service_base Self;
        static uintptr_t id;
        static void Destroy(Self *self) {}
        static void Destroy_ea1242140(Self *self);
      };
      template <typename T> uintptr_t service_base<T>::id = 0;
    } // namespace detail
  } // namespace asio
} // namespace boost
namespace boost { namespace detail { namespace thread_data_base {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, boost::detail::thread_data_base::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { boost::detail::thread_data_base::Destroy(g4_arg_cast<boost::detail::thread_data_base::Self *>(a1)); }
} } }
namespace boost { namespace asio { namespace detail { namespace epoll_reactor {
  void DestroyDeleting(boost::asio::detail::epoll_reactor::Self *self);
} } } }
namespace boost { namespace condition_error {
  void DestroyDeleting(boost::condition_error::Self *self);
} }
namespace boost { namespace system { namespace system_error {
  template <typename... A> inline int Construct(A...) { return 0; }
} } }
namespace boost { namespace condition_error {
  void Destroy(Self *self);
} }
namespace boost { namespace system { namespace system_error {
  uint32_t *Construct(uint32_t *a1, int a2, int a3, char *a4);
} } }
namespace boost { namespace asio { namespace error { namespace detail { namespace ssl_category {
  template <typename A1> inline boost::asio::error::detail::ssl_category::Self * message(A1 a1) { return boost::asio::error::detail::ssl_category::message(g4_arg_cast<boost::asio::error::detail::ssl_category::Self *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
} } } } }
namespace boost { namespace asio { namespace error { namespace detail { namespace ssl_category {
  template <typename A1> inline const char * name(A1) { return boost::asio::error::detail::ssl_category::name(); }
} } } } }
namespace boost { namespace asio { namespace detail { namespace epoll_reactor {
  template <typename A1, typename A2> inline void DestroyDeleting(A1 a1, A2) { boost::asio::detail::epoll_reactor::DestroyDeleting(g4_arg_cast<boost::asio::detail::epoll_reactor::Self *>(a1)); }
} } } }
namespace boost { namespace condition_error {
  template <typename A1, typename A2, typename A3> inline void DestroyDeleting(A1 a1, A2, A3) { boost::condition_error::DestroyDeleting(g4_arg_cast<boost::condition_error::Self *>(a1)); }
} }
namespace boost { namespace system { namespace system_error {
  Self *Construct( Self *self, const Self *a2);
} } }
namespace boost { namespace asio { namespace detail { namespace epoll_reactor {
  template <typename A1, typename A2, typename A3> inline void DestroyDeleting(A1 a1, A2, A3) { boost::asio::detail::epoll_reactor::DestroyDeleting(g4_arg_cast<boost::asio::detail::epoll_reactor::Self *>(a1)); }
} } } }
namespace boost { namespace condition_error {
  template <typename A1, typename A2, typename A3, typename A4> inline void DestroyDeleting(A1 a1, A2, A3, A4) { boost::condition_error::DestroyDeleting(g4_arg_cast<boost::condition_error::Self *>(a1)); }
} }
namespace boost { namespace exception_detail { namespace error_info_injector_system_system_error_04458a {
  template <typename A1, typename A2> inline void thunk_Destroy(A1 a1, A2) { boost::exception_detail::error_info_injector_system_system_error_04458a::thunk_Destroy(g4_arg_cast<boost::exception_detail::error_info_injector<boost::system::system_error::Self> *>(a1)); }
} } }
namespace boost { namespace condition_error {
  template <typename A1, typename A2> inline void DestroyDeleting(A1 a1, A2) { boost::condition_error::DestroyDeleting(g4_arg_cast<boost::condition_error::Self *>(a1)); }
} }
namespace boost { namespace exception_detail { namespace error_info_injector_system_system_error_04458a {
  template <typename A1, typename A2, typename A3, typename A4> inline void thunk_Destroy(A1 a1, A2, A3, A4) { boost::exception_detail::error_info_injector_system_system_error_04458a::thunk_Destroy(g4_arg_cast<boost::exception_detail::error_info_injector<boost::system::system_error::Self> *>(a1)); }
} } }
namespace boost { namespace system { namespace system_error {
  Self *Construct( Self *self, const Self *a2);
} } }
namespace boost { namespace system { namespace system_error {
  template <typename A1, typename A2> inline int what(A1 a1, A2) { return boost::system::system_error::what(g4_arg_cast<boost::system::system_error::Self *>(a1)); }
} } }
