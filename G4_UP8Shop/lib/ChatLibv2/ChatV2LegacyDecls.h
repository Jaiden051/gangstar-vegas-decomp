#pragma once
// Unified PCH eviction legacy declarations (Wave27_25B:ChatLibv2) — non-PCH.
#include "Core/Utils/DecompTypes.h"

#include "ChatLibv2/ChatV2Types.h"

namespace boost {
  namespace detail {
    namespace function {
template <> struct functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf1<void, chatv2::Core::ChatLibEngine::Self, boost::shared_ptr<chatv2::Requests::IRequest::Self>>, boost::_bi::list2<boost::_bi::value<chatv2::Core::ChatLibEngine::Self *>, boost::arg<1>>>> {
  typedef functor_manager Self; uint8_t opaque[64];
  static int manage( uint32_t *a1, int a2, unsigned int a3);
  template <typename... A> static inline int Destroy(A...) { return 0; }
  template <typename... A> static inline int Construct(A...) { return 0; }
};
    } // namespace function
  } // namespace detail
} // namespace boost
namespace boost {
  namespace detail {
    namespace function {
template <> struct functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf1<void, chatv2::Core::ChatLibEngine::Self, boost::shared_ptr<chatv2::Responses::IServerResponse>>, boost::_bi::list2<boost::_bi::value<chatv2::Core::ChatLibEngine::Self *>, boost::arg<1>>>> {
  typedef functor_manager Self; uint8_t opaque[64];
  static int manage( uint32_t *a1, int a2, unsigned int a3);
  template <typename... A> static inline int Destroy(A...) { return 0; }
  template <typename... A> static inline int Construct(A...) { return 0; }
};
    } // namespace function
  } // namespace detail
} // namespace boost
namespace boost {
  namespace detail {
    namespace function {
template <> struct void_function_obj_invoker1<boost::_bi::bind_t<void,boost::_mfi::mf1<void,chatv2::Core::ChatLibEngine::Self,boost::shared_ptr<chatv2::Requests::IRequest::Self>>,boost::_bi::list2<boost::_bi::value<chatv2::Core::ChatLibEngine::Self*>,boost::arg<1>>>,void,boost::shared_ptr<chatv2::Requests::IRequest::Self>> {
  typedef void_function_obj_invoker1 Self; uint8_t opaque[64];
  static int invoke(char **a1, int *a2);
};
    } // namespace function
  } // namespace detail
} // namespace boost
namespace boost {
  namespace detail {
    namespace function {
template <> struct void_function_obj_invoker1<boost::_bi::bind_t<void,boost::_mfi::mf1<void,chatv2::Core::ChatLibEngine::Self,boost::shared_ptr<chatv2::Responses::IServerResponse>>,boost::_bi::list2<boost::_bi::value<chatv2::Core::ChatLibEngine::Self*>,boost::arg<1>>>,void,boost::shared_ptr<chatv2::Responses::IServerResponse>> { typedef void_function_obj_invoker1 Self; uint8_t opaque[64]; static int invoke(
        char **a1,
        int *a2); };
template <> struct void_function_obj_invoker1<boost::_bi::bind_t<void,boost::_mfi::mf1<void,chatv2::Requests::ArionRequestFactory::Self,boost::system::error_code::Self const&>,boost::_bi::list2<boost::_bi::value<chatv2::Requests::ArionRequestFactory::Self*>,boost::arg<1>>>,void,boost::system::error_code::Self const&> { typedef void_function_obj_invoker1 Self; uint8_t opaque[64]; static int invoke(
        char **a1,
        int a2); };
template <> struct void_function_obj_invoker1<boost::_bi::bind_t<void,boost::_mfi::mf2<void,chatv2::Requests::ArionRequestFactory::Self,boost::shared_ptr<chatv2::Core::ArionChannel::Self>,boost::system::error_code::Self const&>,boost::_bi::list3<boost::_bi::value<chatv2::Requests::ArionRequestFactory::Self*>,boost::_bi::value<boost::shared_ptr<chatv2::Core::ArionChannel::Self>>,boost::arg<1>>>,void,boost::system::error_code::Self const&> { typedef void_function_obj_invoker1 Self; uint8_t opaque[64]; static void invoke(
        char ***a1,
        int a2); };
template <> struct void_function_obj_invoker0<boost::_bi::bind_t<void,boost::_mfi::mf3<void,chatv2::Requests::ArionRequestFactory::Self,boost::shared_ptr<chatv2::Core::ArionChannel::Self>,std::string const&,chatv2::Core::ChannelType>,boost::_bi::list4<boost::_bi::value<chatv2::Requests::ArionRequestFactory::Self*>,boost::_bi::value<boost::shared_ptr<chatv2::Core::ArionChannel::Self>>,boost::_bi::value<std::string>,boost::_bi::value<chatv2::Core::ChannelType>>>,void> { typedef void_function_obj_invoker0 Self; uint8_t opaque[64]; static void invoke(
        char ***a1); };
template <> struct void_function_obj_invoker2<boost::_bi::bind_t<void,boost::_mfi::mf2<void,chatv2::Connectivity::TCPClient::Self,boost::system::error_code::Self const&,unsigned int>,boost::_bi::list3<boost::_bi::value<chatv2::Connectivity::TCPClient::Self*>,boost::arg<1>,boost::arg<2>>>,void,boost::system::error_code::Self const&,unsigned int> { typedef void_function_obj_invoker2 Self; uint8_t opaque[64]; static int invoke(
        char **a1,
        int a2,
        int a3); };
template <> struct void_function_obj_invoker1<boost::_bi::bind_t<void,boost::_mfi::mf2<void,chatv2::Connectivity::TCPClient::Self,boost::system::error_code::Self const&,boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>>,boost::_bi::list3<boost::_bi::value<chatv2::Connectivity::TCPClient::Self*>,boost::arg<1>,boost::_bi::value<boost::asio::ip::basic_resolver_iterator<boost::asio::ip::tcp>>>>,void,boost::system::error_code::Self const&> { typedef void_function_obj_invoker1 Self; uint8_t opaque[64]; static void invoke(
        char ***a1,
        int a2); };
template <> struct void_function_obj_invoker1<boost::_bi::bind_t<void,boost::_mfi::mf2<void,chatv2::Core::ArionExecutor::Self,boost::shared_ptr<chatv2::Requests::IArionServerRequest::Self>,boost::shared_ptr<chatv2::Connectivity::HTTPResponse::Self>>,boost::_bi::list3<boost::_bi::value<chatv2::Core::ArionExecutor::Self*>,boost::_bi::value<boost::shared_ptr<chatv2::Requests::IArionServerRequest::Self>>,boost::arg<1>>>,void,boost::shared_ptr<chatv2::Connectivity::HTTPResponse::Self>> { typedef void_function_obj_invoker1 Self; uint8_t opaque[64]; static int invoke(
        char ***a1,
        int *a2); };
template <> struct void_function_obj_invoker2<boost::_bi::bind_t<void,boost::_mfi::mf2<void,chatv2::Connectivity::HTTPClient::Self,boost::system::error_code::Self const&,unsigned int>,boost::_bi::list3<boost::_bi::value<chatv2::Connectivity::HTTPClient::Self*>,boost::arg<1>,boost::arg<2>>>,void,boost::system::error_code::Self const&,unsigned int> { typedef void_function_obj_invoker2 Self; uint8_t opaque[64]; static int invoke(
        char **a1,
        int a2,
        int a3); };
template <> struct void_function_obj_invoker1<boost::_bi::bind_t<void,boost::_mfi::mf1<void,chatv2::Connectivity::HTTPClient::Self,boost::shared_ptr<chatv2::Connectivity::HTTPRequest::Self>>,boost::_bi::list2<boost::_bi::value<chatv2::Connectivity::HTTPClient::Self*>,boost::arg<1>>>,void,boost::shared_ptr<chatv2::Connectivity::HTTPRequest::Self>> { typedef void_function_obj_invoker1 Self; uint8_t opaque[64]; static void invoke(
        char **a1,
        int *a2); };
template <> struct void_function_obj_invoker2<boost::_bi::bind_t<void,boost::_mfi::mf3<void,chatv2::Connectivity::HTTPClient::Self,boost::system::error_code::Self const&,unsigned int,boost::shared_ptr<chatv2::Connectivity::HTTPResponse::Self>>,boost::_bi::list4<boost::_bi::value<chatv2::Connectivity::HTTPClient::Self*>,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::shared_ptr<chatv2::Connectivity::HTTPResponse::Self>>>>,void,boost::system::error_code::Self const&,unsigned int> { typedef void_function_obj_invoker2 Self; uint8_t opaque[64]; static void invoke(
        char ***a1,
        int a2,
        int a3); };
    } // namespace function
  } // namespace detail
} // namespace boost
namespace boost {
  namespace detail {
template <> struct sp_counted_impl_pd<chatv2::Connectivity::SSLSocket::Self *,boost::detail::sp_ms_deleter<chatv2::Connectivity::SSLSocket::Self>> {
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static char * get_untyped_deleter(
        boost::detail::sp_counted_impl_pd<chatv2::Connectivity::SSLSocket::Self *, boost::detail::sp_ms_deleter<chatv2::Connectivity::SSLSocket::Self>> *self);
  static int dispose(
        boost::detail::sp_counted_impl_pd<chatv2::Connectivity::SSLSocket::Self *, boost::detail::sp_ms_deleter<chatv2::Connectivity::SSLSocket::Self>> *self);
  static int get_deleter(
        int a1,
        void *a2);
  static void Destroy(
        boost::detail::sp_counted_impl_pd<chatv2::Connectivity::SSLSocket::Self *, boost::detail::sp_ms_deleter<chatv2::Connectivity::SSLSocket::Self>> *self);
  static void Destroy_ea1263340(
        boost::detail::sp_counted_impl_pd<chatv2::Connectivity::SSLSocket::Self *, boost::detail::sp_ms_deleter<chatv2::Connectivity::SSLSocket::Self>> *self);
};
template <> struct sp_counted_impl_pd<chatv2::Connectivity::SimpleSocket::Self *,boost::detail::sp_ms_deleter<chatv2::Connectivity::SimpleSocket::Self>> {
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static char * get_untyped_deleter(
        boost::detail::sp_counted_impl_pd<chatv2::Connectivity::SimpleSocket::Self *, boost::detail::sp_ms_deleter<chatv2::Connectivity::SimpleSocket::Self>> *self);
  static int dispose(
        boost::detail::sp_counted_impl_pd<chatv2::Connectivity::SimpleSocket::Self *, boost::detail::sp_ms_deleter<chatv2::Connectivity::SimpleSocket::Self>> *self);
  static int get_deleter(
        int a1,
        void *a2);
  static void Destroy(
        boost::detail::sp_counted_impl_pd<chatv2::Connectivity::SimpleSocket::Self *, boost::detail::sp_ms_deleter<chatv2::Connectivity::SimpleSocket::Self>> *self);
  static void Destroy_ea12632d0(
        boost::detail::sp_counted_impl_pd<chatv2::Connectivity::SimpleSocket::Self *, boost::detail::sp_ms_deleter<chatv2::Connectivity::SimpleSocket::Self>> *self);
};
template <> struct sp_counted_impl_pd<chatv2::Requests::ArionRequestFactory::Self *,boost::detail::sp_ms_deleter<chatv2::Requests::ArionRequestFactory::Self>> {
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static char * get_untyped_deleter(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::ArionRequestFactory::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::ArionRequestFactory::Self>> *self);
  static int dispose(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::ArionRequestFactory::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::ArionRequestFactory::Self>> *self);
  static int get_deleter(
        int a1,
        void *a2);
  static void Destroy(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::ArionRequestFactory::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::ArionRequestFactory::Self>> *self);
  static void Destroy_ea1239e20(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::ArionRequestFactory::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::ArionRequestFactory::Self>> *self);
};
template <> struct sp_counted_impl_pd<chatv2::Requests::ChangeNicknameRequest::Self *,boost::detail::sp_ms_deleter<chatv2::Requests::ChangeNicknameRequest::Self>> {
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static char * get_untyped_deleter(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::ChangeNicknameRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::ChangeNicknameRequest::Self>> *self);
  static int dispose(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::ChangeNicknameRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::ChangeNicknameRequest::Self>> *self);
  static int get_deleter(
        int a1,
        void *a2);
  static void Destroy(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::ChangeNicknameRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::ChangeNicknameRequest::Self>> *self);
  static void Destroy_ea1242280(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::ChangeNicknameRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::ChangeNicknameRequest::Self>> *self);
};
template <> struct sp_counted_impl_pd<chatv2::Requests::LeaveChannelRequest::Self *,boost::detail::sp_ms_deleter<chatv2::Requests::LeaveChannelRequest::Self>> {
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static char * get_untyped_deleter(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::LeaveChannelRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::LeaveChannelRequest::Self>> *self);
  static int dispose(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::LeaveChannelRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::LeaveChannelRequest::Self>> *self);
  static int get_deleter(
        int a1,
        void *a2);
  static void Destroy(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::LeaveChannelRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::LeaveChannelRequest::Self>> *self);
  static void Destroy_ea12422f0(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::LeaveChannelRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::LeaveChannelRequest::Self>> *self);
};
template <> struct sp_counted_impl_pd<chatv2::Requests::ListenArionRequest::Self *,boost::detail::sp_ms_deleter<chatv2::Requests::ListenArionRequest::Self>> {
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static char * get_untyped_deleter(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::ListenArionRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::ListenArionRequest::Self>> *self);
  static int dispose(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::ListenArionRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::ListenArionRequest::Self>> *self);
  static int get_deleter(
        int a1,
        void *a2);
  static void Destroy(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::ListenArionRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::ListenArionRequest::Self>> *self);
  static void Destroy_ea12421a0(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::ListenArionRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::ListenArionRequest::Self>> *self);
};
template <> struct sp_counted_impl_pd<chatv2::Requests::ReportUserRequest::Self *,boost::detail::sp_ms_deleter<chatv2::Requests::ReportUserRequest::Self>> {
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static char * get_untyped_deleter(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::ReportUserRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::ReportUserRequest::Self>> *self);
  static int dispose(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::ReportUserRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::ReportUserRequest::Self>> *self);
  static int get_deleter(
        int a1,
        void *a2);
  static void Destroy(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::ReportUserRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::ReportUserRequest::Self>> *self);
  static void Destroy_ea1242440(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::ReportUserRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::ReportUserRequest::Self>> *self);
};
template <> struct sp_counted_impl_pd<chatv2::Requests::SendInviteRequest::Self *,boost::detail::sp_ms_deleter<chatv2::Requests::SendInviteRequest::Self>> {
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static char * get_untyped_deleter(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::SendInviteRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::SendInviteRequest::Self>> *self);
  static int dispose(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::SendInviteRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::SendInviteRequest::Self>> *self);
  static int get_deleter(
        int a1,
        void *a2);
  static void Destroy(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::SendInviteRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::SendInviteRequest::Self>> *self);
  static void Destroy_ea12423d0(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::SendInviteRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::SendInviteRequest::Self>> *self);
};
template <> struct sp_counted_impl_pd<chatv2::Requests::SendMessageArionRequest::Self *,boost::detail::sp_ms_deleter<chatv2::Requests::SendMessageArionRequest::Self>> {
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static char * get_untyped_deleter(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::SendMessageArionRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::SendMessageArionRequest::Self>> *self);
  static int dispose(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::SendMessageArionRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::SendMessageArionRequest::Self>> *self);
  static int get_deleter(
        int a1,
        void *a2);
  static void Destroy(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::SendMessageArionRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::SendMessageArionRequest::Self>> *self);
  static void Destroy_ea1242360(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::SendMessageArionRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::SendMessageArionRequest::Self>> *self);
};
template <> struct sp_counted_impl_pd<chatv2::Requests::SubscribeArionRequest::Self *,boost::detail::sp_ms_deleter<chatv2::Requests::SubscribeArionRequest::Self>> {
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static char * get_untyped_deleter(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::SubscribeArionRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::SubscribeArionRequest::Self>> *self);
  static int dispose(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::SubscribeArionRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::SubscribeArionRequest::Self>> *self);
  static int get_deleter(
        int a1,
        void *a2);
  static void Destroy(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::SubscribeArionRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::SubscribeArionRequest::Self>> *self);
  static void Destroy_ea1242210(
        boost::detail::sp_counted_impl_pd<chatv2::Requests::SubscribeArionRequest::Self *, boost::detail::sp_ms_deleter<chatv2::Requests::SubscribeArionRequest::Self>> *self);
};
template <> struct sp_counted_impl_pd<chatv2::Responses::ArionResponseFactory::Self *,boost::detail::sp_ms_deleter<chatv2::Responses::ArionResponseFactory::Self>> {
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static char * get_untyped_deleter(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::ArionResponseFactory::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::ArionResponseFactory::Self>> *self);
  static int dispose(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::ArionResponseFactory::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::ArionResponseFactory::Self>> *self);
  static int get_deleter(
        int a1,
        void *a2);
  static void Destroy(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::ArionResponseFactory::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::ArionResponseFactory::Self>> *self);
  static void Destroy_ea1239e90(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::ArionResponseFactory::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::ArionResponseFactory::Self>> *self);
};
template <> struct sp_counted_impl_pd<chatv2::Responses::InviteUserResponse::Self *,boost::detail::sp_ms_deleter<chatv2::Responses::InviteUserResponse::Self>> {
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static char * get_untyped_deleter(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::InviteUserResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::InviteUserResponse::Self>> *self);
  static int dispose(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::InviteUserResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::InviteUserResponse::Self>> *self);
  static int get_deleter(
        int a1,
        void *a2);
  static void Destroy(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::InviteUserResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::InviteUserResponse::Self>> *self);
  static void Destroy_ea1250780(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::InviteUserResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::InviteUserResponse::Self>> *self);
};
template <> struct sp_counted_impl_pd<chatv2::Responses::MessageArionResponse::Self *,boost::detail::sp_ms_deleter<chatv2::Responses::MessageArionResponse::Self>> {
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static char * get_untyped_deleter(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::MessageArionResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::MessageArionResponse::Self>> *self);
  static int dispose(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::MessageArionResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::MessageArionResponse::Self>> *self);
  static int get_deleter(
        int a1,
        void *a2);
  static void Destroy(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::MessageArionResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::MessageArionResponse::Self>> *self);
  static void Destroy_ea1250860(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::MessageArionResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::MessageArionResponse::Self>> *self);
};
template <> struct sp_counted_impl_pd<chatv2::Responses::ReportUserResponse::Self *,boost::detail::sp_ms_deleter<chatv2::Responses::ReportUserResponse::Self>> {
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static char * get_untyped_deleter(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::ReportUserResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::ReportUserResponse::Self>> *self);
  static int dispose(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::ReportUserResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::ReportUserResponse::Self>> *self);
  static int get_deleter(
        int a1,
        void *a2);
  static void Destroy(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::ReportUserResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::ReportUserResponse::Self>> *self);
  static void Destroy_ea1250710(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::ReportUserResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::ReportUserResponse::Self>> *self);
};
template <> struct sp_counted_impl_pd<chatv2::Responses::RoomInfoArionResponse::Self *,boost::detail::sp_ms_deleter<chatv2::Responses::RoomInfoArionResponse::Self>> {
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static char * get_untyped_deleter(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::RoomInfoArionResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::RoomInfoArionResponse::Self>> *self);
  static int dispose(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::RoomInfoArionResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::RoomInfoArionResponse::Self>> *self);
  static int get_deleter(
        int a1,
        void *a2);
  static void Destroy(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::RoomInfoArionResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::RoomInfoArionResponse::Self>> *self);
  static void Destroy_ea12507f0(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::RoomInfoArionResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::RoomInfoArionResponse::Self>> *self);
};
template <> struct sp_counted_impl_pd<chatv2::Responses::SubscribeArionResponse::Self *,boost::detail::sp_ms_deleter<chatv2::Responses::SubscribeArionResponse::Self>> {
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static char * get_untyped_deleter(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::SubscribeArionResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::SubscribeArionResponse::Self>> *self);
  static int dispose(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::SubscribeArionResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::SubscribeArionResponse::Self>> *self);
  static int get_deleter(
        int a1,
        void *a2);
  static void Destroy(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::SubscribeArionResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::SubscribeArionResponse::Self>> *self);
  static void Destroy_ea12508d0(
        boost::detail::sp_counted_impl_pd<chatv2::Responses::SubscribeArionResponse::Self *, boost::detail::sp_ms_deleter<chatv2::Responses::SubscribeArionResponse::Self>> *self);
};
  } // namespace detail
} // namespace boost
