#pragma once
// Unified PCH eviction legacy declarations (Wave27_25B:ChatLibv2) — non-PCH.
#include "Core/Utils/DecompTypes.h"

namespace chatv2 {
  namespace Connectivity {
    namespace HTTPClient {
      struct Self { uint8_t opaque[256]; };
    } // namespace HTTPClient
    namespace HTTPSClient {
      struct Self { uint8_t opaque[256]; };
    } // namespace HTTPSClient
    namespace IClient {
      struct Self { uint8_t opaque[256]; };
    } // namespace IClient
    namespace ISocketBase {
      struct Self { uint8_t opaque[256]; };
    } // namespace ISocketBase
    namespace SSLSocket {
      struct Self { uint8_t opaque[256]; };
    } // namespace SSLSocket
    namespace SimpleSocket {
      struct Self { uint8_t opaque[256]; };
    } // namespace SimpleSocket
    namespace TCPClient {
      struct Self { uint8_t opaque[256]; };
    } // namespace TCPClient
  } // namespace Connectivity
  namespace Core {
    namespace ArionExecutor {
      struct Self { uint8_t opaque[256]; };
    } // namespace ArionExecutor
    namespace IExecutor {
      struct Self { uint8_t opaque[256]; };
    } // namespace IExecutor
  } // namespace Core
  namespace Requests {
    namespace ArionRequestFactory {
      struct Self { uint8_t opaque[256]; };
    } // namespace ArionRequestFactory
    namespace ChangeNicknameRequest {
      struct Self { uint8_t opaque[256]; };
    } // namespace ChangeNicknameRequest
    namespace IArionServerRequest {
      struct Self { uint8_t opaque[256]; };
    } // namespace IArionServerRequest
    namespace IRequest {
      struct Self { uint8_t opaque[256]; };
    } // namespace IRequest
    namespace IRequestFactory {
      struct Self { uint8_t opaque[256]; };
    } // namespace IRequestFactory
    namespace LeaveChannelRequest {
      struct Self { uint8_t opaque[256]; };
    } // namespace LeaveChannelRequest
    namespace ListenArionRequest {
      struct Self { uint8_t opaque[256]; };
    } // namespace ListenArionRequest
    namespace ReportUserRequest {
      struct Self { uint8_t opaque[256]; };
    } // namespace ReportUserRequest
    namespace SendInviteRequest {
      struct Self { uint8_t opaque[256]; };
    } // namespace SendInviteRequest
    namespace SendMessageArionRequest {
      struct Self { uint8_t opaque[256]; };
    } // namespace SendMessageArionRequest
    namespace SubscribeArionRequest {
      struct Self { uint8_t opaque[256]; };
    } // namespace SubscribeArionRequest
  } // namespace Requests
  namespace Responses {
    namespace ArionResponseFactory {
      struct Self { uint8_t opaque[256]; };
    } // namespace ArionResponseFactory
    namespace InviteUserResponse {
      struct Self { uint8_t opaque[256]; };
    } // namespace InviteUserResponse
    namespace MessageArionResponse {
      struct Self { uint8_t opaque[256]; };
    } // namespace MessageArionResponse
    namespace ReportUserResponse {
      struct Self { uint8_t opaque[256]; };
    } // namespace ReportUserResponse
    namespace RoomInfoArionResponse {
      struct Self { uint8_t opaque[256]; };
    } // namespace RoomInfoArionResponse
    namespace SubscribeArionResponse {
      struct Self { uint8_t opaque[256]; };
    } // namespace SubscribeArionResponse
  } // namespace Responses
} // namespace chatv2
namespace chatv2 {
  namespace Connectivity {
    namespace HTTPClient {
      extern uintptr_t ReadHeaders;
      char * DirectWriteRequest(chatv2::Connectivity::IClient::Self *a1, int *a2);
      void Destroy(chatv2::Connectivity::HTTPClient::Self *self);
      void Destroy_ea1273e30(chatv2::Connectivity::HTTPClient::Self *self);
      void OnReadEnded(int a1, int *a2);
      int SetContent(uint32_t *a1, int a2);
      void ReadContent(uint32_t *a1, int a2, int a3, int *a4);
      void ReadStatusLine(chatv2::Connectivity::HTTPClient::Self *self, const boost::system::error_code::Self *a5);
      void ClearRequests(chatv2::Connectivity::HTTPClient::Self *self);
      int OnStartupCompleted(chatv2::Connectivity::HTTPClient::Self *self);
      void DoWrite(int **a1, int *a2);
    } // namespace HTTPClient
    namespace HTTPSClient {
      void Destroy(chatv2::Connectivity::HTTPSClient::Self *self);
      void Destroy_ea125d770(chatv2::Connectivity::HTTPSClient::Self *self);
    } // namespace HTTPSClient
    namespace IClient {
      void Destroy(chatv2::Connectivity::IClient::Self *self);
      void Destroy_ea125de80(chatv2::Connectivity::IClient::Self *self);
      char * GetAddress(chatv2::Connectivity::IClient::Self *self);
      char * GetId(chatv2::Connectivity::IClient::Self *self);
      int32_t SetState(int a1, int32_t a2);
      int OnStartupCompleted(chatv2::Connectivity::IClient::Self *self);
      int32_t Construct(uint32_t *a1, int a2);
      int GetState(chatv2::Connectivity::IClient::Self *self);
      bool IsStarted(chatv2::Connectivity::IClient::Self *self);
    } // namespace IClient
    namespace ISocketBase {
      void Destroy(chatv2::Connectivity::ISocketBase::Self *self);
      void Destroy_ea127c2b0(chatv2::Connectivity::ISocketBase::Self *self);
    } // namespace ISocketBase
    namespace SSLSocket {
      int Close(chatv2::Connectivity::SSLSocket::Self *self);
      int VerifyCertificate(int a1, int a2, uint32_t *a3);
      int Construct(uint32_t *a1, int a2, int a3);
      int AsyncConnect(int a1, int a2, uint32_t *a3);
      int VerifyConnection(int a1, uint32_t *a2);
      void AsyncReadUntil(int a1, int a2, int a3, const boost::function<void (boost::system::error_code::Self const&, unsigned int)> *a4);
      void AsyncWrite(int a1, int *a2, boost::function<void (boost::system::error_code::Self const&, unsigned int)> *a3);
      void Destroy(int a1, int a2, void **self);
      void Destroy_ea12858a0(int a1, int a2, void **self);
    } // namespace SSLSocket
    namespace SimpleSocket {
      int VerifyConnection(int a1, int *a2);
      void Close(chatv2::Connectivity::SimpleSocket::Self *self);
      chatv2::Connectivity::SimpleSocket::Self * Construct(chatv2::Connectivity::SimpleSocket::Self *self, boost::asio::io_service *a2);
      int AsyncConnect(int a1, int a2, int a3);
      void Destroy(chatv2::Connectivity::SimpleSocket::Self *self);
      void Destroy_ea127e1d0(chatv2::Connectivity::SimpleSocket::Self *self);
    } // namespace SimpleSocket
    namespace TCPClient {
      extern uintptr_t OnConnect;
      extern uintptr_t OnResolve;
      int Stop(chatv2::Connectivity::TCPClient::Self *self);
      void Destroy(chatv2::Connectivity::TCPClient::Self *self);
      void Destroy_ea125f830(chatv2::Connectivity::TCPClient::Self *self);
      int OnWrite(chatv2::Connectivity::TCPClient::Self *self, const boost::system::error_code::Self *a2);
      bool ReadComplete(char **self, const boost::system::error_code::Self *a2, unsigned int a3);
      const boost::system::error_code::Self * OnRead(chatv2::Connectivity::TCPClient::Self *self, const boost::system::error_code::Self *a2, signed int a3);
      void OnVerifyConnection(uint32_t *a1, uint32_t *a2, uint32_t *a3);
      void Construct(int a1, int a2, boost::asio::io_service *a3, uint32_t *a4, volatile int32_t *a5, int a6, int a7, int a8, volatile int32_t *a9, int a10, int a11, uint8_t *a12, volatile int32_t *a13);
      void Construct(int a1, int a2, boost::asio::io_service *a3, int a4, volatile int32_t *a5, int a6, int a7, int a8, volatile int32_t *a9, int a10, int a11, chatv2::Connectivity::SimpleSocket::Self *a12, volatile int32_t *a13);
      void Start(chatv2::Connectivity::IClient::Self *a1, uint32_t *a2);
    } // namespace TCPClient
  } // namespace Connectivity
  namespace Core {
    namespace ArionExecutor {
      void Start(chatv2::Core::ArionExecutor::Self *self);
      void Destroy(chatv2::Core::ArionExecutor::Self *self);
      void Destroy_ea1238f00(chatv2::Core::ArionExecutor::Self *self);
      chatv2::Core::ArionExecutor::Self * Construct(chatv2::Core::ArionExecutor::Self *self);
      int Mute(int a1, int a2);
      int UnMute(chatv2::Core::ArionExecutor::Self *self);
      int IsMuted(chatv2::Core::ArionExecutor::Self *self);
      char * GetMuteMessage(chatv2::Core::ArionExecutor::Self *self);
      int SetClientID(int a1, int a2);
      char * GetClientID(chatv2::Core::ArionExecutor::Self *self);
      chatv2::Core::ArionExecutor::Self * GetRequestFactory(chatv2::Core::ArionExecutor::Self *self, int a2);
      chatv2::Core::ArionExecutor::Self * GetResponseFactory(chatv2::Core::ArionExecutor::Self *self, int a2);
      char * GetUser(chatv2::Core::ArionExecutor::Self *self);
      void OnHTTPResponseReceived(int a1, int a2, int a3);
    } // namespace ArionExecutor
    namespace IExecutor {
      void Destroy(chatv2::Core::IExecutor::Self *self);
      void Destroy_ea123a020(chatv2::Core::IExecutor::Self *self);
    } // namespace IExecutor
  } // namespace Core
  namespace Requests {
    namespace ArionRequestFactory {
      extern uintptr_t OnInviteClientFailed;
      extern uintptr_t OnReportClientFailed;
      extern uintptr_t OnSubscribeClientFailed;
      chatv2::Requests::ArionRequestFactory::Self * GetChatServiceName(chatv2::Requests::ArionRequestFactory::Self *self);
      void OnChannelListenClientReadWriteFailed(int a1, chatv2::Core::ArionChannel::Self **a2, uint32_t *a3);
      void OnChannelCommandClientReadWriteFailed(int a1, chatv2::Core::ArionChannel::Self **a2, uint32_t *a3);
      chatv2::Requests::IRequest::Self ** CreateChangeNicknameRequest(chatv2::Requests::IRequest::Self **a1, int a2, int a3, int a4, volatile int32_t *a5, int a6, int a7, int a8, volatile int32_t *a9);
      int * CreateLeaveChannelRequest(int *a1, int a2, int a3, int a4, volatile int32_t *a5, int a6, int a7, int a8, volatile int32_t *a9);
      void OnChannelClientStartupFailed(uint32_t *a1, chatv2::Core::ArionChannel::Self **a2, uint32_t *a3);
      void Destroy(chatv2::Requests::ArionRequestFactory::Self *self);
      void Destroy_ea123ca00(chatv2::Requests::ArionRequestFactory::Self *self);
      int StartSubscribeClient(chatv2::Requests::ArionRequestFactory::Self *self);
      void ChannelClientRestart(uint32_t *a1, chatv2::Core::ArionChannel::Self **a2);
      char * GetSubscribeClient(chatv2::Requests::ArionRequestFactory::Self *self);
      char * GetReportClient(chatv2::Requests::ArionRequestFactory::Self *self);
      char * GetInviteClient(chatv2::Requests::ArionRequestFactory::Self *self);
      chatv2::Requests::ArionRequestFactory::Self * SetArionExecutor(chatv2::Requests::ArionRequestFactory::Self *self, chatv2::Core::ArionExecutor::Self *a2);
      uint32_t * GetChannel(uint32_t *a1, int a2, const void **a3, int a4);
      int StartInviteClient(int a1, int a2);
      int CreateSendInviteRequest(int a1, int a2, const void **a3, int a4, int a5);
      int StartReportClient(chatv2::Requests::ArionRequestFactory::Self *self);
      void Start(chatv2::Requests::ArionRequestFactory::Self *self);
      void StopChannel(int a1, const void **a2, int a3);
      chatv2::Requests::ArionRequestFactory::Self * Construct(chatv2::Requests::ArionRequestFactory::Self *self);
      chatv2::Core::ArionChannel::Self ** StartChannel(chatv2::Core::ArionChannel::Self **a1, uint32_t *a2, const void **a3, int a4, int a5, uint32_t *a6, boost::detail::shared_count::Self *a7);
    } // namespace ArionRequestFactory
    namespace ChangeNicknameRequest {
      void Destroy(chatv2::Requests::ChangeNicknameRequest::Self *self);
      void Destroy_ea126fb00(chatv2::Requests::ChangeNicknameRequest::Self *self);
      int CheckFailure(chatv2::Requests::ChangeNicknameRequest::Self *self);
      int Execute(chatv2::Core::ArionExecutor::Self **self);
      void SendFailureMessage(chatv2::Requests::ChangeNicknameRequest::Self *self);
      int Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3);
    } // namespace ChangeNicknameRequest
    namespace IArionServerRequest {
      int CheckFailure(chatv2::Requests::IArionServerRequest::Self *self);
      void Destroy(chatv2::Requests::IArionServerRequest::Self *self);
      void Destroy_ea12712c0(chatv2::Requests::IArionServerRequest::Self *self);
      char * SendFailureMessage(chatv2::Requests::IArionServerRequest::Self *self);
      int Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4, int a5, int a6);
      char * GetChannelName(chatv2::Requests::IArionServerRequest::Self *self);
      char * GetChannelLanguage(chatv2::Requests::IArionServerRequest::Self *self);
      int GetChannelType(chatv2::Requests::IArionServerRequest::Self *self);
      int GetType(chatv2::Requests::IArionServerRequest::Self *self);
      int Execute(chatv2::Requests::IArionServerRequest::Self *self);
    } // namespace IArionServerRequest
    namespace IRequest {
      bool CheckFailure(chatv2::Requests::IRequest::Self *self);
      void Destroy(chatv2::Requests::IRequest::Self *self);
      void Destroy_ea123a540(chatv2::Requests::IRequest::Self *self);
      bool CanExecute(chatv2::Requests::IRequest::Self *self);
      chatv2::Requests::IRequest::Self * Construct(chatv2::Requests::IRequest::Self *self);
      int SetNextExecutionTime(chatv2::Requests::IRequest::Self *self);
    } // namespace IRequest
    namespace IRequestFactory {
      void Destroy(chatv2::Requests::IRequestFactory::Self *self);
      void Destroy_ea1242110(chatv2::Requests::IRequestFactory::Self *self);
    } // namespace IRequestFactory
    namespace LeaveChannelRequest {
      void Destroy(chatv2::Requests::LeaveChannelRequest::Self *self);
      void Destroy_ea1245b20(chatv2::Requests::LeaveChannelRequest::Self *self);
      void SendFailureMessage(chatv2::Requests::LeaveChannelRequest::Self *self);
      int Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4);
      int CheckFailure(chatv2::Requests::LeaveChannelRequest::Self *self);
      int Execute(chatv2::Requests::LeaveChannelRequest::Self *self);
    } // namespace LeaveChannelRequest
    namespace ListenArionRequest {
      int GetClient(chatv2::Requests::ListenArionRequest::Self *self);
      int CheckFailure(chatv2::Requests::ListenArionRequest::Self *self);
      int CanExecute(chatv2::Requests::ListenArionRequest::Self *self);
      void Destroy(chatv2::Requests::ListenArionRequest::Self *self);
      void Destroy_ea1247080(chatv2::Requests::ListenArionRequest::Self *self);
      chatv2::Requests::ListenArionRequest::Self * ToHTTPRequest(chatv2::Requests::ListenArionRequest::Self *self, int a2);
      int Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4, int a5, int a6);
    } // namespace ListenArionRequest
    namespace ReportUserRequest {
      int CanExecute(chatv2::Requests::ReportUserRequest::Self *self);
      void Destroy(chatv2::Requests::ReportUserRequest::Self *self);
      void Destroy_ea126a2a0(chatv2::Requests::ReportUserRequest::Self *self);
      char * GetClient(chatv2::Requests::ReportUserRequest::Self *self);
      uint32_t * Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4, chatv2::Core::ArionUser::Self *a5, int a6);
      int SetReportType(int a1, int a2);
      chatv2::Requests::ReportUserRequest::Self * ToHTTPRequest(chatv2::Requests::ReportUserRequest::Self *self, int a2);
      void CreateChatHistory(int a1, int a2);
    } // namespace ReportUserRequest
    namespace SendInviteRequest {
      int CanExecute(chatv2::Requests::SendInviteRequest::Self *self);
      void Destroy(chatv2::Requests::SendInviteRequest::Self *self);
      void Destroy_ea1247990(chatv2::Requests::SendInviteRequest::Self *self);
      char * GetClient(chatv2::Requests::SendInviteRequest::Self *self);
      chatv2::Requests::SendInviteRequest::Self * ToHTTPRequest(chatv2::Requests::SendInviteRequest::Self *self, int a2);
      int CheckFailure(chatv2::Requests::SendInviteRequest::Self *self);
      uint32_t * Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4, int a5);
      int SetCommandPath(int a1, int a2);
    } // namespace SendInviteRequest
    namespace SendMessageArionRequest {
      int CheckFailure(chatv2::Core::ArionExecutor::Self **self);
      void Destroy(chatv2::Requests::SendMessageArionRequest::Self *self);
      void Destroy_ea12490b0(chatv2::Requests::SendMessageArionRequest::Self *self);
      int GetClient(chatv2::Requests::SendMessageArionRequest::Self *self);
      int CanExecute(chatv2::Requests::SendMessageArionRequest::Self *self);
      int Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4, int a5);
      chatv2::Requests::SendMessageArionRequest::Self * ToHTTPRequest(chatv2::Requests::SendMessageArionRequest::Self *self, int a2);
    } // namespace SendMessageArionRequest
    namespace SubscribeArionRequest {
      int CheckFailure(chatv2::Requests::SubscribeArionRequest::Self *self);
      int CanExecute(chatv2::Requests::SubscribeArionRequest::Self *self);
      char * GetClient(chatv2::Requests::SubscribeArionRequest::Self *self);
      void Destroy(chatv2::Requests::SubscribeArionRequest::Self *self);
      void Destroy_ea124c5e0(chatv2::Requests::SubscribeArionRequest::Self *self);
      int Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4, int a5, int a6);
      chatv2::Requests::SubscribeArionRequest::Self * ToHTTPRequest(chatv2::Requests::SubscribeArionRequest::Self *self, uint32_t *a2);
    } // namespace SubscribeArionRequest
  } // namespace Requests
  namespace Responses {
    namespace ArionResponseFactory {
      void Destroy(chatv2::Responses::ArionResponseFactory::Self *self);
      int IsMessageComplete();
      void CreateResponse();
      void Destroy_ea124dd70(chatv2::Responses::ArionResponseFactory::Self *self);
      chatv2::Responses::ArionResponseFactory::Self * Construct(chatv2::Responses::ArionResponseFactory::Self *self);
      chatv2::Responses::ArionResponseFactory::Self * SetArionExecutor(chatv2::Responses::ArionResponseFactory::Self *self, chatv2::Core::ArionExecutor::Self *a2);
      chatv2::Responses::SubscribeArionResponse::Self ** CreateSubscribeResponse(chatv2::Responses::SubscribeArionResponse::Self **a1, int a2, int a3, int a4, int a5, rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a6);
      void CreateResponseFromHTTP(int a1, chatv2::Requests::IArionServerRequest::Self **a2, chatv2::Connectivity::HTTPResponse::Self **a3);
    } // namespace ArionResponseFactory
    namespace InviteUserResponse {
      void Destroy(chatv2::Responses::InviteUserResponse::Self *self);
      void Destroy_del(chatv2::Responses::InviteUserResponse::Self *self);
      int Execute(chatv2::Responses::InviteUserResponse::Self *self);
    } // namespace InviteUserResponse
    namespace MessageArionResponse {
      void Destroy(chatv2::Responses::MessageArionResponse::Self *self);
      void Destroy_del(chatv2::Responses::MessageArionResponse::Self *self);
      int Execute(chatv2::Responses::MessageArionResponse::Self *self);
      int Parse(chatv2::Responses::MessageArionResponse::Self *self, rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a2);
    } // namespace MessageArionResponse
    namespace ReportUserResponse {
      void Destroy(chatv2::Responses::ReportUserResponse::Self *self);
      chatv2::Responses::ReportUserResponse::Self * Construct(chatv2::Responses::ReportUserResponse::Self *self, ::ArionExecutor *a2);
      void Destroy_del(chatv2::Responses::ReportUserResponse::Self *self);
      int Execute(chatv2::Responses::ReportUserResponse::Self *self);
    } // namespace ReportUserResponse
    namespace RoomInfoArionResponse {
      void Destroy(chatv2::Responses::RoomInfoArionResponse::Self *self);
      void Destroy_ea1256b10(chatv2::Responses::RoomInfoArionResponse::Self *self);
      int Execute(chatv2::Responses::RoomInfoArionResponse::Self *self);
      uint32_t * Construct(uint32_t *a1, int a2, int a3, int a4);
      int Parse(chatv2::Responses::RoomInfoArionResponse::Self *self, rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a2);
    } // namespace RoomInfoArionResponse
    namespace SubscribeArionResponse {
      void Destroy(chatv2::Responses::SubscribeArionResponse::Self *self);
      void Destroy_del(chatv2::Responses::SubscribeArionResponse::Self *self);
      int Execute(chatv2::Responses::SubscribeArionResponse::Self *self);
      int Parse(chatv2::Responses::SubscribeArionResponse::Self *self, rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a2);
    } // namespace SubscribeArionResponse
    struct IServerResponse {
      struct Self { uint8_t opaque[64]; };
      uint8_t opaque[64];
      static void Destroy(IServerResponse *self);
      static void Execute();
      template <typename... A> static inline void Execute(A...) {}
      static void Destroy_del(IServerResponse *self);
      static int Construct(uint32_t *a1, int a2, int a3, int a4);
      template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value), int>::type = 0>
      static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) {
        return Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4));
      }
      template <typename... A> static inline void Destroy(A... a) { g4_recovered_call<void, 1>(&g4r_12733c0, a...); }
    };
  } // namespace Responses
} // namespace chatv2
namespace chatv2 {
  namespace Connectivity {
    namespace HTTPSClient {
      int (**HTTPSClient(uint32_t *a1, int a2, int a3, int a4, uint8_t a5))(chatv2::Connectivity::IClient::Self *, int);
    } // namespace HTTPSClient
  } // namespace Connectivity
} // namespace chatv2
namespace chatv2 {
  namespace Responses {
    namespace InviteUserResponse {
      int InviteUserResponse(uint32_t *a1, int a2, int a3, int a4);
    } // namespace InviteUserResponse
  } // namespace Responses
} // namespace chatv2
namespace chatv2 {
  namespace Responses {
    namespace SubscribeArionResponse {
      int SubscribeArionResponse(uint32_t *a1, int a2, int a3, int a4, int a5);
    } // namespace SubscribeArionResponse
  } // namespace Responses
} // namespace chatv2
namespace chatv2 { namespace Responses { namespace InviteUserResponse {
  void Parse();
} } }
namespace chatv2 { namespace Responses { namespace ReportUserResponse {
  void Parse();
} } }
namespace chatv2 { namespace Core { namespace ArionExecutor {
  template <typename A1> inline chatv2::Core::ArionExecutor::Self * GetRequestFactory(A1 a1) { return chatv2::Core::ArionExecutor::GetRequestFactory(g4_arg_cast<chatv2::Core::ArionExecutor::Self *>(a1), g4_arg_cast<int>(0)); }
} } }
namespace chatv2 { namespace Requests { namespace ArionRequestFactory {
  template <typename A1> inline chatv2::Core::ArionChannel::Self ** StartChannel(A1 a1) { return chatv2::Requests::ArionRequestFactory::StartChannel(g4_arg_cast<chatv2::Core::ArionChannel::Self **>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<const void **>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<boost::detail::shared_count::Self *>(0)); }
} } }
namespace chatv2 { namespace Core { namespace ArionExecutor {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Core::ArionExecutor::Self *>::value)), int>::type = 0> inline char * GetUser(A1 a1) { return chatv2::Core::ArionExecutor::GetUser(g4_arg_cast<chatv2::Core::ArionExecutor::Self *>(a1)); }
  template <typename A1> inline int SetClientID(A1 a1) { return chatv2::Core::ArionExecutor::SetClientID(g4_arg_cast<int>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Core::ArionExecutor::Self *>::value)), int>::type = 0> inline void Start(A1 a1) { chatv2::Core::ArionExecutor::Start(g4_arg_cast<chatv2::Core::ArionExecutor::Self *>(a1)); }
} } }
namespace chatv2 { namespace Responses { namespace ArionResponseFactory {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, chatv2::Responses::SubscribeArionResponse::Self **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *>::value)), int>::type = 0> inline chatv2::Responses::SubscribeArionResponse::Self ** CreateSubscribeResponse(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return chatv2::Responses::ArionResponseFactory::CreateSubscribeResponse(g4_arg_cast<chatv2::Responses::SubscribeArionResponse::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *>(a6)); }
} } }
namespace chatv2 { namespace Connectivity { namespace HTTPSClient {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Connectivity::HTTPSClient::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { chatv2::Connectivity::HTTPSClient::Destroy(g4_arg_cast<chatv2::Connectivity::HTTPSClient::Self *>(a1)); }
} } }
namespace chatv2 { namespace Core { namespace ArionExecutor {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int SetClientID(A1 a1, A2 a2) { return chatv2::Core::ArionExecutor::SetClientID(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace chatv2 { namespace Responses { namespace InviteUserResponse {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int InviteUserResponse(A1 a1, A2 a2, A3 a3, A4 a4) { return chatv2::Responses::InviteUserResponse::InviteUserResponse(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
} } }
namespace chatv2 { namespace Responses { namespace SubscribeArionResponse {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int SubscribeArionResponse(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return chatv2::Responses::SubscribeArionResponse::SubscribeArionResponse(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
} } }
namespace chatv2 { namespace Connectivity { namespace TCPClient {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, chatv2::Connectivity::IClient::Self *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline void Start(A1 a1, A2 a2) { chatv2::Connectivity::TCPClient::Start(g4_arg_cast<chatv2::Connectivity::IClient::Self *>(a1), g4_arg_cast<uint32_t *>(a2)); }
} } }
namespace chatv2 { namespace Core { namespace ArionExecutor {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Core::ArionExecutor::Self *>::value)), int>::type = 0> inline chatv2::Core::ArionExecutor::Self * Construct(A1 a1) { return chatv2::Core::ArionExecutor::Construct(g4_arg_cast<chatv2::Core::ArionExecutor::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Core::ArionExecutor::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { chatv2::Core::ArionExecutor::Destroy(g4_arg_cast<chatv2::Core::ArionExecutor::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int Mute(A1 a1, A2 a2) { return chatv2::Core::ArionExecutor::Mute(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Core::ArionExecutor::Self *>::value)), int>::type = 0> inline int UnMute(A1 a1) { return chatv2::Core::ArionExecutor::UnMute(g4_arg_cast<chatv2::Core::ArionExecutor::Self *>(a1)); }
} } }
namespace chatv2 { namespace Responses { namespace RoomInfoArionResponse {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, chatv2::Responses::RoomInfoArionResponse::Self *>::value && g4_can_pass<A2, rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *>::value)), int>::type = 0> inline int Parse(A1 a1, A2 a2) { return chatv2::Responses::RoomInfoArionResponse::Parse(g4_arg_cast<chatv2::Responses::RoomInfoArionResponse::Self *>(a1), g4_arg_cast<rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *>(a2)); }
} } }
namespace chatv2 { namespace Connectivity { namespace HTTPClient {
  int (*DoRead(chatv2::Connectivity::HTTPClient::Self *self, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, unsigned int a32, int a33))(int *, int *, int);
} } }
namespace chatv2 { namespace Requests { namespace ArionRequestFactory {
  int (*SetHandlers( chatv2::Requests::ArionRequestFactory::Self **self))(uint32_t *, uint32_t *, int);
} } }
namespace chatv2 { namespace Responses { namespace RoomInfoArionResponse {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline uint32_t * Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return chatv2::Responses::RoomInfoArionResponse::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
} } }
namespace chatv2 { namespace Connectivity { namespace HTTPClient {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Connectivity::HTTPClient::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { chatv2::Connectivity::HTTPClient::Destroy(g4_arg_cast<chatv2::Connectivity::HTTPClient::Self *>(a1)); }
} } }
namespace chatv2 { namespace Responses { namespace MessageArionResponse {
  // [Step 2: chatv2::Responses::MessageArionResponse::Construct wired at end of header]
} } }
namespace chatv2 { namespace Connectivity { namespace HTTPClient {
  int Construct(uint32_t *a1, int a2, int a3, int a4, uint8_t a5); int Construct(int a1, uint32_t *a2, int a3, uint8_t a4); // was a catch-all stub returning 0; real definition exists
} } }
namespace chatv2 { namespace Responses { namespace ReportUserResponse {
  // [Step 2: chatv2::Responses::ReportUserResponse::Construct wired at end of header]
} } }
namespace chatv2 { namespace Responses { namespace InviteUserResponse {
  template <typename A1, typename A2> inline void Parse(A1, A2) { chatv2::Responses::InviteUserResponse::Parse(); }
} } }
namespace chatv2 { namespace Connectivity { namespace TCPClient {
  int (*DoRead( Self *self, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, unsigned int a20, int a21))(int *, int *, int);
  int (*DoWrite( chatv2::Connectivity::IClient::Self *a1, char **a2))(uint32_t *, uint32_t *, int);
} } }
namespace chatv2 { namespace Connectivity { namespace SSLSocket {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3) { return chatv2::Connectivity::SSLSocket::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace chatv2 { namespace Connectivity { namespace TCPClient {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Connectivity::TCPClient::Self *>::value)), int>::type = 0> inline int Stop(A1 a1) { return chatv2::Connectivity::TCPClient::Stop(g4_arg_cast<chatv2::Connectivity::TCPClient::Self *>(a1)); }
} } }
namespace chatv2 { namespace Connectivity { namespace HTTPClient {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Connectivity::HTTPClient::Self *>::value)), int>::type = 0> inline void ClearRequests(A1 a1) { chatv2::Connectivity::HTTPClient::ClearRequests(g4_arg_cast<chatv2::Connectivity::HTTPClient::Self *>(a1)); }
} } }
namespace chatv2 { namespace Connectivity { namespace HTTPSClient {
  // [Step 2: chatv2::Connectivity::HTTPSClient::HTTPSClient wired at end of header]
} } }
namespace chatv2 { namespace Connectivity { namespace SimpleSocket {
  int (*AsyncWrite( int a1, int *a2, unsigned int *a3))(unsigned int *, unsigned int *, int);
  int (*AsyncReadUntil( int a1, int a2, int a3, unsigned int *a4))(unsigned int *, unsigned int *, int);
} } }
namespace chatv2 { namespace Requests { namespace ArionRequestFactory {
  template <typename A1> inline uint32_t * GetChannel(A1 a1) { return chatv2::Requests::ArionRequestFactory::GetChannel(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<const void **>(0), g4_arg_cast<int>(0)); }
} } }
namespace chatv2 { namespace Requests { namespace IArionServerRequest {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Requests::IArionServerRequest::Self *>::value)), int>::type = 0> inline int CheckFailure(A1 a1) { return chatv2::Requests::IArionServerRequest::CheckFailure(g4_arg_cast<chatv2::Requests::IArionServerRequest::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Requests::IArionServerRequest::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { chatv2::Requests::IArionServerRequest::Destroy(g4_arg_cast<chatv2::Requests::IArionServerRequest::Self *>(a1)); }
} } }
namespace chatv2 { namespace Connectivity { namespace SSLSocket {
  int (*AsyncRead( int a1, int a2, unsigned int *a3, boost::function<void(boost::system::error_code::Self const&, unsigned int)> *a4))(unsigned int *, unsigned int *, int);
} } }
namespace chatv2 { namespace Connectivity { namespace SSLSocket {
  void AsyncReadUntil(int a1, int a2, int a3, const boost::function<void (*)(boost::system::error_code::Self const&, unsigned int)> *a4);
  void AsyncWrite(int a1, int *a2, boost::function<void (*)(boost::system::error_code::Self const&, unsigned int)> *a3);
} } }
namespace chatv2 { namespace Responses { namespace ReportUserResponse {
  Self *Construct( Self *self, chatv2::Core::ArionExecutor::Self *a2);
} } }
namespace chatv2 { namespace Responses { namespace ReportUserResponse {
  Self *Construct( Self *self, chatv2::Core::ArionExecutor::Self *a2);
} } }
namespace chatv2 { namespace Responses { namespace ReportUserResponse {
  Self *Construct( Self *self, chatv2::Core::ArionExecutor::Self *a2);
} } }
namespace chatv2 { namespace Responses { namespace ReportUserResponse {
  Self *Construct( Self *self, chatv2::Core::ArionExecutor::Self *a2);
} } }
namespace chatv2 { namespace Responses { namespace ReportUserResponse {
  Self *Construct( Self *self, chatv2::Core::ArionExecutor::Self *a2);
} } }
namespace chatv2 { namespace Responses { namespace ReportUserResponse {
  Self *Construct( Self *self, chatv2::Core::ArionExecutor::Self *a2);
} } }
namespace chatv2 { namespace Responses { namespace ReportUserResponse {
  Self *Construct( Self *self, chatv2::Core::ArionExecutor::Self *a2);
} } }
namespace chatv2 { namespace Responses { namespace ArionResponseFactory {
  Self * SetArionExecutor(Self *self, chatv2::Core::ArionExecutor::Self *a2);
} } }
namespace chatv2 { namespace Responses { namespace MessageArionResponse {
  chatv2::Core::ArionUser::Self *Construct( uint32_t *a1, int a2, int a3, int a4);
} } }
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
namespace chatv2 { namespace Connectivity { namespace HTTPSClient {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint8_t>::value)), int>::type = 0> inline auto HTTPSClient(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::chatv2::Connectivity::HTTPSClient::HTTPSClient(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint8_t>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4> inline auto HTTPSClient(A1 a1, A2 a2, A3 a3, A4 a4) { return ::chatv2::Connectivity::HTTPSClient::HTTPSClient(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint8_t>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> inline auto HTTPSClient(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::chatv2::Connectivity::HTTPSClient::HTTPSClient(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint8_t>(a5)); }
} } }
namespace chatv2 { namespace Responses { namespace MessageArionResponse {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline auto Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return ::chatv2::Responses::MessageArionResponse::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> inline auto Construct(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::chatv2::Responses::MessageArionResponse::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
} } }
namespace chatv2 { namespace Responses { namespace ReportUserResponse {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, chatv2::Responses::ReportUserResponse::Self *>::value && g4_can_pass<A2, ::ArionExecutor *>::value) || (g4_can_pass<A1, chatv2::Responses::ReportUserResponse::Self *>::value && g4_can_pass<A2, chatv2::Core::ArionExecutor::Self *>::value)), int>::type = 0> inline auto Construct(A1 a1, A2 a2) { return ::chatv2::Responses::ReportUserResponse::Construct(g4_arg_cast<chatv2::Responses::ReportUserResponse::Self *>(a1), g4_arg_cast<::ArionExecutor *>(a2)); }
  template <typename A1, typename A2, typename Extra1, typename... ExtraRest> inline auto Construct(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::chatv2::Responses::ReportUserResponse::Construct(g4_arg_cast<chatv2::Responses::ReportUserResponse::Self *>(a1), g4_arg_cast<::ArionExecutor *>(a2)); }
} } }
