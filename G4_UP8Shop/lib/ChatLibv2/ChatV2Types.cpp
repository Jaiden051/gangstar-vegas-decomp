// ============================================================================
// Phase 2 Wave 27D: ChatLibv2 (28 polymorphic classes)
// Out-of-line virtual slot bridges, x86-verified split destructors, & layout proofs.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// ============================================================================

#include "ChatLibv2/ChatV2LegacyDecls.h"

#include <cassert>
#include <cstddef>
#include <cstdint>
#include <pthread.h>

extern "C" {

typedef int32_t (*G4ChatFnI32)(int32_t *, int32_t *, int32_t);
typedef int32_t (*G4ChatFnU32)(uint32_t *, uint32_t *, int32_t);

// Active g4r_* recovered implementations for ChatLibv2 (g4r_12733c0 already in PCH)
void        g4r_1238ce0(uint32_t *g4p_this);
int32_t     g4r_123b450(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5, int32_t g4p_a6);
uint32_t   *g4r_123b5e0(uint32_t *g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5);
uint32_t   *g4r_123b280(uint32_t *g4p_a1, int32_t g4p_a2, int32_t g4p_a3);
uint32_t   *g4r_123b360(uint32_t *g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4);
int32_t    *g4r_123dcb0(int32_t *g4p_a1, int32_t g4p_a2, void **g4p_a3, int32_t g4p_a4, int32_t g4p_a5);
int32_t    *g4r_123e050(int32_t *g4p_a1, uint32_t *g4p_a2, int32_t g4p_a3, int32_t g4p_a4, uint32_t *g4p_a5, int32_t g4p_a6, int32_t g4p_a7, int32_t g4p_a8);
void        g4r_123c4c0(uint32_t *g4p_this);
int32_t     g4r_1245f20(uint32_t *g4p_this);
void        g4r_1246160(uint32_t *g4p_this);
void        g4r_1245b60(uint32_t *g4p_this);
int32_t     g4r_12482e0(uint32_t *g4p_this);
uint32_t   *g4r_1247aa0(uint32_t *g4p_this, int32_t g4p_a2);
uint32_t   *g4r_1249460(uint32_t *g4p_this, int32_t g4p_a2);
uint32_t   *g4r_124c6c0(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t     g4r_1254110(uint32_t *g4p_this);
int32_t     g4r_1254bc0(uint32_t *g4p_this);
int32_t     g4r_1256b50(uint32_t *g4p_this);
uint32_t   *g4r_1258870(uint32_t *g4p_this);
void        g4r_1262410(uint32_t *g4p_a1, uint32_t *g4p_a2);
G4ChatFnU32 g4r_12600f0(uint32_t *g4p_a1, char **g4p_a2);
int32_t     g4r_125f8f0(char **g4p_this, uint32_t *g4p_a2, uint32_t g4p_a3);
G4ChatFnI32 g4r_125ff00(uint32_t *g4p_this);
uint32_t   *g4r_126ae80(uint32_t *g4p_this, int32_t g4p_a2);
int32_t     g4r_126f0a0(uint32_t *g4p_this);
int32_t     g4r_126fc80(uint32_t *g4p_this);
void        g4r_1270410(uint32_t *g4p_this);
void        g4r_1271200(uint32_t *g4p_this);
int32_t     g4r_1272270(uint32_t *g4p_this);
char       *g4r_1271300(uint32_t *g4p_this);
G4ChatFnI32 g4r_1274100(uint32_t *g4p_this);
void        g4r_1277840(int32_t **g4p_a1, int32_t *g4p_a2);
G4ChatFnU32 g4r_127bde0(int32_t g4p_a1, int32_t g4p_a2, G4ChatFnU32 *g4p_a3, int32_t *g4p_a4);
void        g4r_1282c80(int32_t g4p_a1, int32_t *g4p_a2);
G4ChatFnU32 g4r_1282eb0(int32_t g4p_a1, int32_t g4p_a2, G4ChatFnU32 *g4p_a3, uint32_t *g4p_a4);
void        g4r_1283200(int32_t g4p_a1, int32_t g4p_a2, uint32_t **g4p_a3, uint32_t *g4p_a4);
void        g4r_1283930(int32_t g4p_a1, int32_t *g4p_a2, uint32_t *g4p_a3);
void        g4r_1285650(uint32_t *g4p_this);

} // extern "C"

// Typed overloads matching real decompiled definitions (avoiding PCH variadic `...` stubs):
//   _Z11sub_1273C00PiS_, _Z11sub_1900B90Pj, _Z11sub_1902180PPVi
void sub_1273C00(int *a1, int *a2);
int  sub_1900B90(uint32_t *a1);
void sub_1902180(volatile int32_t **a1);

namespace {

inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

inline void g4_destroy_cow_string_slot(uint32_t *slot) {
    uint32_t raw = *slot;
    if (reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(raw - 12u)) != dword_213B808 &&
        __sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(raw - 4u)), -1) <= 0) {
        g4_std::string::Rep::M_destroy(reinterpret_cast<void *>(static_cast<uintptr_t>(raw - 12u)));
    }
}

template <typename Base>
struct TailProbe : public Base {
    uint8_t m_tailProbe;
};

} // namespace

namespace chatv2 {

namespace Core {

// 1. chatv2::Core::IExecutor
IExecutor::~IExecutor() {
    IExecutor::Destroy(reinterpret_cast<IExecutor::Self *>(this));
}

// 2. chatv2::Core::ArionExecutor
void ArionExecutor::Start() {
    ArionExecutor::Start(reinterpret_cast<ArionExecutor::Self *>(this));
}

ArionExecutor::~ArionExecutor() {
    // x86-verified 0x1238ce0 (g4r_1238ce0): cleans up derived fields and self-zeroes
    // IExecutor boost::function slots (+0x24/+0x14/+0x04), so C++ chaining ~IExecutor() is safe.
    g4r_1238ce0(reinterpret_cast<uint32_t *>(this));
}

} // namespace Core

namespace Connectivity {

// 3. chatv2::Connectivity::ISocketBase
ISocketBase::~ISocketBase() = default;

// 4. chatv2::Connectivity::SimpleSocket
void SimpleSocket::VerifyConnection(g4_mw_abi::BoostFunctionAbi cb) {
    SimpleSocket::VerifyConnection(g4_ptr32(this), reinterpret_cast<int *>(&cb));
}

void SimpleSocket::AsyncRead(void *buf, g4_mw_abi::BoostFunctionAbi cond, g4_mw_abi::BoostFunctionAbi cb) {
    (void)g4r_127bde0(g4_ptr32(this), g4_ptr32(buf), reinterpret_cast<G4ChatFnU32 *>(&cond), reinterpret_cast<int32_t *>(&cb));
}

void SimpleSocket::AsyncReadUntil(void *buf, const g4_mw_abi::CowStringSlot &delim, g4_mw_abi::BoostFunctionAbi cb) {
    (void)SimpleSocket::AsyncReadUntil(g4_ptr32(this), g4_ptr32(buf), g4_ptr32(&delim), reinterpret_cast<unsigned int *>(&cb));
}

void SimpleSocket::AsyncWrite(g4_mw_abi::VectorRaw &buf, g4_mw_abi::BoostFunctionAbi cb) {
    (void)SimpleSocket::AsyncWrite(g4_ptr32(this), reinterpret_cast<int *>(&buf), reinterpret_cast<unsigned int *>(&cb));
}

void SimpleSocket::AsyncConnect(g4_mw_abi::ResolverIterAbi it, g4_mw_abi::BoostFunctionAbi cb) {
    (void)SimpleSocket::AsyncConnect(g4_ptr32(this), g4_ptr32(&it), g4_ptr32(&cb));
}

void SimpleSocket::Close() {
    SimpleSocket::Close(reinterpret_cast<SimpleSocket::Self *>(this));
}

SimpleSocket::~SimpleSocket() {
    SimpleSocket::Destroy(reinterpret_cast<SimpleSocket::Self *>(this));
}

// 5. chatv2::Connectivity::SSLSocket
void SSLSocket::VerifyConnection(g4_mw_abi::BoostFunctionAbi cb) {
    g4r_1282c80(g4_ptr32(this), reinterpret_cast<int32_t *>(&cb));
}

void SSLSocket::AsyncRead(void *buf, g4_mw_abi::BoostFunctionAbi cond, g4_mw_abi::BoostFunctionAbi cb) {
    (void)g4r_1282eb0(g4_ptr32(this), g4_ptr32(buf), reinterpret_cast<G4ChatFnU32 *>(&cond), reinterpret_cast<uint32_t *>(&cb));
}

void SSLSocket::AsyncReadUntil(void *buf, const g4_mw_abi::CowStringSlot &delim, g4_mw_abi::BoostFunctionAbi cb) {
    g4r_1283200(g4_ptr32(this), g4_ptr32(buf), reinterpret_cast<uint32_t **>(const_cast<g4_mw_abi::CowStringSlot *>(&delim)), reinterpret_cast<uint32_t *>(&cb));
}

void SSLSocket::AsyncWrite(g4_mw_abi::VectorRaw &buf, g4_mw_abi::BoostFunctionAbi cb) {
    g4r_1283930(g4_ptr32(this), reinterpret_cast<int32_t *>(&buf), reinterpret_cast<uint32_t *>(&cb));
}

void SSLSocket::AsyncConnect(g4_mw_abi::ResolverIterAbi it, g4_mw_abi::BoostFunctionAbi cb) {
    (void)SSLSocket::AsyncConnect(g4_ptr32(this), g4_ptr32(&it), reinterpret_cast<uint32_t *>(&cb));
}

void SSLSocket::Close() {
    (void)SSLSocket::Close(reinterpret_cast<SSLSocket::Self *>(this));
}

SSLSocket::~SSLSocket() {
    g4r_1285650(reinterpret_cast<uint32_t *>(this));
}

bool SSLSocket::VerifyCertificate(bool preverified, void *ctx) {
    return SSLSocket::VerifyCertificate(g4_ptr32(this), static_cast<int>(preverified), reinterpret_cast<uint32_t *>(ctx)) != 0;
}

// 6. chatv2::Connectivity::IClient
void IClient::OnStartupCompleted() {
    (void)IClient::OnStartupCompleted(reinterpret_cast<IClient::Self *>(this));
}

IClient::~IClient() {
    IClient::Destroy(reinterpret_cast<IClient::Self *>(this));
}

// 7. chatv2::Connectivity::TCPClient
void TCPClient::Start(const g4_mw_abi::CowStringSlot &addr) {
    g4r_1262410(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<g4_mw_abi::CowStringSlot *>(&addr)));
}

void TCPClient::Stop() {
    (void)TCPClient::Stop(reinterpret_cast<TCPClient::Self *>(this));
}

void TCPClient::DoWrite(const g4_mw_abi::CowStringSlot &data) {
    (void)g4r_12600f0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<char **>(const_cast<g4_mw_abi::CowStringSlot *>(&data)));
}

TCPClient::~TCPClient() {
    // x86-verified derived-only split of 0x125f670 (TCPClient::~TCPClient);
    // trailing IClient::~IClient() call stripped — C++ chains ~IClient() automatically.
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    TCPClient::Stop(reinterpret_cast<TCPClient::Self *>(this));
    if (self[93] != 0u) {
        opDelete(reinterpret_cast<void *>(static_cast<uintptr_t>(self[93])));
    }
    self[59] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AAEC0)); // G4_PTR32
    self[48] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AAEAC)); // G4_PTR32
    self[49] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AADA8)); // G4_PTR32
    g4_std::string::Destroy(reinterpret_cast<char *>(this) + 232);
    self[49] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AB2C8)); // G4_PTR32
    sub_1902180(reinterpret_cast<volatile int32_t **>(reinterpret_cast<char *>(this) + 224));
    self[48] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AAE6C)); // G4_PTR32
    *reinterpret_cast<uint32_t *>(
        reinterpret_cast<char *>(*(&off_20AAE6C - 3)) + reinterpret_cast<uintptr_t>(this) + 192u) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AAE80)); // G4_PTR32
    self[59] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AA2C0)); // G4_PTR32
    sub_1900B90(reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(this) + 236));
    self[36] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20928A8)); // G4_PTR32
    if (self[45] != 0u) {
        opDelete(reinterpret_cast<void *>(static_cast<uintptr_t>(self[45])));
    }
    self[36] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_20AB2C8)); // G4_PTR32
    sub_1902180(reinterpret_cast<volatile int32_t **>(reinterpret_cast<char *>(this) + 172));
    self[34] = 0u;
    volatile int32_t *sc = reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(self[35]));
    self[35] = 0u;
    boost::detail::shared_count::Destroy(&sc);
    boost::detail::shared_count::Destroy(reinterpret_cast<volatile int32_t **>(self + 35));
    boost::detail::shared_count::Destroy(reinterpret_cast<volatile int32_t **>(self + 32));
    g4_destroy_cow_string_slot(self + 30);
    g4_destroy_cow_string_slot(self + 29);
}

bool TCPClient::ReadComplete(const boost::system::error_code::Self &ec, uint32_t bytes) {
    return g4r_125f8f0(reinterpret_cast<char **>(this), reinterpret_cast<uint32_t *>(const_cast<boost::system::error_code::Self *>(&ec)), bytes) != 0;
}

void TCPClient::DoRead() {
    (void)g4r_125ff00(reinterpret_cast<uint32_t *>(this));
}

// 8. chatv2::Connectivity::HTTPClient
void HTTPClient::OnStartupCompleted() {
    (void)HTTPClient::OnStartupCompleted(reinterpret_cast<HTTPClient::Self *>(this));
}

HTTPClient::~HTTPClient() {
    // x86-verified derived-only split of 0x1273d10 (HTTPClient::~HTTPClient);
    // trailing TCPClient::~TCPClient() call stripped — C++ chains ~TCPClient() automatically.
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    int rc;
    do {
        rc = pthread_mutex_destroy(reinterpret_cast<pthread_mutex_t *>(reinterpret_cast<char *>(this) + 428));
    } while (rc == 4);
    if (rc != 0) {
        __assert2(
            "../../../../../lib/boost/thread/pthread/mutex.hpp",
            108,
            "boost::mutex::Destroy()",
            "!posix::pthread_mutex_destroy(&m)");
    }
    int iterEnd[4];
    iterEnd[0] = static_cast<int>(self[103]);
    iterEnd[1] = static_cast<int>(self[104]);
    iterEnd[2] = static_cast<int>(self[105]);
    iterEnd[3] = static_cast<int>(self[106]);
    int iterBeg[4];
    iterBeg[0] = static_cast<int>(self[99]);
    iterBeg[1] = static_cast<int>(self[100]);
    iterBeg[2] = static_cast<int>(self[101]);
    iterBeg[3] = static_cast<int>(self[102]);
    sub_1273C00(iterBeg, iterEnd);
    void *mapBuf = reinterpret_cast<void *>(static_cast<uintptr_t>(self[97]));
    if (mapBuf != nullptr) {
        void **nodeIt = reinterpret_cast<void **>(static_cast<uintptr_t>(self[102]));
        uintptr_t nodeEnd = static_cast<uintptr_t>(self[106]) + 4u;
        if (nodeEnd > reinterpret_cast<uintptr_t>(nodeIt)) {
            do {
                opDelete(*nodeIt++);
            } while (nodeEnd > reinterpret_cast<uintptr_t>(nodeIt));
            mapBuf = reinterpret_cast<void *>(static_cast<uintptr_t>(self[97]));
        }
        opDelete(mapBuf);
    }
}

void HTTPClient::DoRead() {
    (void)g4r_1274100(reinterpret_cast<uint32_t *>(this));
}

void HTTPClient::DoWrite(g4_mw_abi::SharedPtrAbi req) {
    g4r_1277840(reinterpret_cast<int32_t **>(this), reinterpret_cast<int32_t *>(&req));
}

// 9. chatv2::Connectivity::HTTPSClient
HTTPSClient::~HTTPSClient() = default;

} // namespace Connectivity

namespace Requests {

// 10. chatv2::Requests::IRequest
bool IRequest::CheckFailure() {
    return IRequest::CheckFailure(reinterpret_cast<IRequest::Self *>(this));
}

bool IRequest::CanExecute() {
    return IRequest::CanExecute(reinterpret_cast<IRequest::Self *>(this));
}

IRequest::~IRequest() = default;

// 11. chatv2::Requests::IArionServerRequest
bool IArionServerRequest::CheckFailure() {
    return IArionServerRequest::CheckFailure(reinterpret_cast<IArionServerRequest::Self *>(this)) != 0;
}

void IArionServerRequest::Execute() {
    (void)g4r_1272270(reinterpret_cast<uint32_t *>(this));
}

void IArionServerRequest::SendFailureMessage() {
    (void)g4r_1271300(reinterpret_cast<uint32_t *>(this));
}

IArionServerRequest::~IArionServerRequest() {
    g4r_1271200(reinterpret_cast<uint32_t *>(this));
}

// 12. chatv2::Requests::ChangeNicknameRequest
bool ChangeNicknameRequest::CheckFailure() {
    return ChangeNicknameRequest::CheckFailure(reinterpret_cast<ChangeNicknameRequest::Self *>(this)) != 0;
}

void ChangeNicknameRequest::Execute() {
    (void)g4r_126fc80(reinterpret_cast<uint32_t *>(this));
}

void ChangeNicknameRequest::SendFailureMessage() {
    g4r_1270410(reinterpret_cast<uint32_t *>(this));
}

ChangeNicknameRequest::~ChangeNicknameRequest() {
    ChangeNicknameRequest::Destroy(reinterpret_cast<ChangeNicknameRequest::Self *>(this));
}

// 13. chatv2::Requests::LeaveChannelRequest
bool LeaveChannelRequest::CheckFailure() {
    return g4r_1245f20(reinterpret_cast<uint32_t *>(this)) != 0;
}

void LeaveChannelRequest::Execute() {
    g4r_1246160(reinterpret_cast<uint32_t *>(this));
}

void LeaveChannelRequest::SendFailureMessage() {
    g4r_1245b60(reinterpret_cast<uint32_t *>(this));
}

LeaveChannelRequest::~LeaveChannelRequest() {
    LeaveChannelRequest::Destroy(reinterpret_cast<LeaveChannelRequest::Self *>(this));
}

// 14. chatv2::Requests::ListenArionRequest
bool ListenArionRequest::CheckFailure() {
    return ListenArionRequest::CheckFailure(reinterpret_cast<ListenArionRequest::Self *>(this)) != 0;
}

bool ListenArionRequest::CanExecute() {
    return ListenArionRequest::CanExecute(reinterpret_cast<ListenArionRequest::Self *>(this)) != 0;
}

ListenArionRequest::~ListenArionRequest() {
    // x86-verified derived-only split of 0x1247010 (trailing IArionServerRequest::~ stripped).
    g4_destroy_cow_string_slot(reinterpret_cast<uint32_t *>(this) + 14);
}

Connectivity::HTTPClient *ListenArionRequest::GetClient() {
    return reinterpret_cast<Connectivity::HTTPClient *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(ListenArionRequest::GetClient(reinterpret_cast<ListenArionRequest::Self *>(this)))));
}

g4_mw_abi::SharedPtrAbi ListenArionRequest::ToHTTPRequest() {
    g4_mw_abi::SharedPtrAbi out;
    (void)ListenArionRequest::ToHTTPRequest(reinterpret_cast<ListenArionRequest::Self *>(&out), g4_ptr32(this));
    return out;
}

// 15. chatv2::Requests::ReportUserRequest
bool ReportUserRequest::CanExecute() {
    return ReportUserRequest::CanExecute(reinterpret_cast<ReportUserRequest::Self *>(this)) != 0;
}

ReportUserRequest::~ReportUserRequest() {
    // x86-verified derived-only split of 0x126a1a0 (trailing IArionServerRequest::~ stripped).
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    g4_destroy_cow_string_slot(self + 17);
    g4_destroy_cow_string_slot(self + 16);
    g4_destroy_cow_string_slot(self + 15);
    g4_destroy_cow_string_slot(self + 14);
}

Connectivity::HTTPClient *ReportUserRequest::GetClient() {
    return reinterpret_cast<Connectivity::HTTPClient *>(
        ReportUserRequest::GetClient(reinterpret_cast<ReportUserRequest::Self *>(this)));
}

g4_mw_abi::SharedPtrAbi ReportUserRequest::ToHTTPRequest() {
    g4_mw_abi::SharedPtrAbi out;
    (void)g4r_126ae80(reinterpret_cast<uint32_t *>(&out), g4_ptr32(this));
    return out;
}

// 16. chatv2::Requests::SendInviteRequest
bool SendInviteRequest::CheckFailure() {
    return g4r_12482e0(reinterpret_cast<uint32_t *>(this)) != 0;
}

bool SendInviteRequest::CanExecute() {
    return SendInviteRequest::CanExecute(reinterpret_cast<SendInviteRequest::Self *>(this)) != 0;
}

SendInviteRequest::~SendInviteRequest() {
    // x86-verified derived-only split of 0x12478c0 (trailing IArionServerRequest::~ stripped).
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    g4_destroy_cow_string_slot(self + 16);
    g4_destroy_cow_string_slot(self + 15);
    g4_destroy_cow_string_slot(self + 14);
}

Connectivity::HTTPClient *SendInviteRequest::GetClient() {
    return reinterpret_cast<Connectivity::HTTPClient *>(
        SendInviteRequest::GetClient(reinterpret_cast<SendInviteRequest::Self *>(this)));
}

g4_mw_abi::SharedPtrAbi SendInviteRequest::ToHTTPRequest() {
    g4_mw_abi::SharedPtrAbi out;
    (void)g4r_1247aa0(reinterpret_cast<uint32_t *>(&out), g4_ptr32(this));
    return out;
}

// 17. chatv2::Requests::SendMessageArionRequest
bool SendMessageArionRequest::CheckFailure() {
    return SendMessageArionRequest::CheckFailure(reinterpret_cast<Core::ArionExecutor::Self **>(this)) != 0;
}

bool SendMessageArionRequest::CanExecute() {
    return SendMessageArionRequest::CanExecute(reinterpret_cast<SendMessageArionRequest::Self *>(this)) != 0;
}

SendMessageArionRequest::~SendMessageArionRequest() {
    // x86-verified derived-only split of 0x1249040 (trailing IArionServerRequest::~ stripped).
    g4_destroy_cow_string_slot(reinterpret_cast<uint32_t *>(this) + 13);
}

Connectivity::HTTPClient *SendMessageArionRequest::GetClient() {
    return reinterpret_cast<Connectivity::HTTPClient *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(SendMessageArionRequest::GetClient(reinterpret_cast<SendMessageArionRequest::Self *>(this)))));
}

g4_mw_abi::SharedPtrAbi SendMessageArionRequest::ToHTTPRequest() {
    g4_mw_abi::SharedPtrAbi out;
    (void)g4r_1249460(reinterpret_cast<uint32_t *>(&out), g4_ptr32(this));
    return out;
}

// 18. chatv2::Requests::SubscribeArionRequest
bool SubscribeArionRequest::CheckFailure() {
    return SubscribeArionRequest::CheckFailure(reinterpret_cast<SubscribeArionRequest::Self *>(this)) != 0;
}

bool SubscribeArionRequest::CanExecute() {
    return SubscribeArionRequest::CanExecute(reinterpret_cast<SubscribeArionRequest::Self *>(this)) != 0;
}

SubscribeArionRequest::~SubscribeArionRequest() {
    // x86-verified derived-only split of 0x124c540 (trailing IArionServerRequest::~ stripped).
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    g4_destroy_cow_string_slot(self + 14);
    g4_destroy_cow_string_slot(self + 13);
}

Connectivity::HTTPClient *SubscribeArionRequest::GetClient() {
    return reinterpret_cast<Connectivity::HTTPClient *>(
        SubscribeArionRequest::GetClient(reinterpret_cast<SubscribeArionRequest::Self *>(this)));
}

g4_mw_abi::SharedPtrAbi SubscribeArionRequest::ToHTTPRequest() {
    g4_mw_abi::SharedPtrAbi out;
    (void)g4r_124c6c0(reinterpret_cast<uint32_t *>(&out), reinterpret_cast<uint32_t *>(this));
    return out;
}

// 19. chatv2::Requests::IRequestFactory
IRequestFactory::~IRequestFactory() = default;

// 20. chatv2::Requests::ArionRequestFactory
g4_mw_abi::CowStringAbi ArionRequestFactory::GetChatServiceName() {
    g4_mw_abi::CowStringAbi out;
    (void)ArionRequestFactory::GetChatServiceName(reinterpret_cast<ArionRequestFactory::Self *>(&out));
    return out;
}

g4_mw_abi::SharedPtrAbi ArionRequestFactory::CreateSubscribeRequest(
        const g4_mw_abi::CowStringSlot &a1,
        const g4_mw_abi::CowStringSlot &a2,
        const g4_mw_abi::CowStringSlot &a3,
        Core::ChannelType chanType) {
    g4_mw_abi::SharedPtrAbi out;
    (void)g4r_123b450(g4_ptr32(&out), g4_ptr32(this), g4_ptr32(&a1), g4_ptr32(&a2), g4_ptr32(&a3), static_cast<int32_t>(chanType));
    return out;
}

g4_mw_abi::SharedPtrAbi ArionRequestFactory::CreateSendMessageRequest(
        const g4_mw_abi::CowStringSlot &a1,
        Core::ChannelType chanType,
        const g4_mw_abi::CowStringSlot &a3) {
    g4_mw_abi::SharedPtrAbi out;
    (void)g4r_123b5e0(reinterpret_cast<uint32_t *>(&out), g4_ptr32(this), g4_ptr32(&a1), static_cast<int32_t>(chanType), g4_ptr32(&a3));
    return out;
}

g4_mw_abi::SharedPtrAbi ArionRequestFactory::CreateChangeNicknameRequest(const g4_mw_abi::CowStringSlot &a1) {
    g4_mw_abi::SharedPtrAbi out;
    (void)g4r_123b280(reinterpret_cast<uint32_t *>(&out), g4_ptr32(this), g4_ptr32(&a1));
    return out;
}

g4_mw_abi::SharedPtrAbi ArionRequestFactory::CreateLeaveChannelRequest(
        const g4_mw_abi::CowStringSlot &a1,
        Core::ChannelType chanType) {
    g4_mw_abi::SharedPtrAbi out;
    (void)g4r_123b360(reinterpret_cast<uint32_t *>(&out), g4_ptr32(this), g4_ptr32(&a1), static_cast<int32_t>(chanType));
    return out;
}

g4_mw_abi::SharedPtrAbi ArionRequestFactory::CreateSendInviteRequest(
        const g4_mw_abi::CowStringSlot &a1,
        Core::ChannelType chanType,
        const g4_mw_abi::CowStringSlot &a3) {
    g4_mw_abi::SharedPtrAbi out;
    (void)g4r_123dcb0(reinterpret_cast<int32_t *>(&out), g4_ptr32(this), reinterpret_cast<void **>(const_cast<g4_mw_abi::CowStringSlot *>(&a1)), static_cast<int32_t>(chanType), g4_ptr32(&a3));
    return out;
}

g4_mw_abi::SharedPtrAbi ArionRequestFactory::CreateReportRequest(
        const g4_mw_abi::CowStringSlot &a1,
        Core::ChannelType chanType,
        const Core::ArionUser::Self &user,
        Core::ReportType repType,
        const g4_mw_abi::CowStringSlot &msg,
        const g4_mw_abi::VectorRaw &history) {
    g4_mw_abi::SharedPtrAbi out;
    (void)g4r_123e050(
        reinterpret_cast<int32_t *>(&out),
        reinterpret_cast<uint32_t *>(this),
        g4_ptr32(&a1),
        static_cast<int32_t>(chanType),
        reinterpret_cast<uint32_t *>(const_cast<Core::ArionUser::Self *>(&user)),
        static_cast<int32_t>(repType),
        g4_ptr32(&msg),
        g4_ptr32(&history));
    return out;
}

ArionRequestFactory::~ArionRequestFactory() {
    g4r_123c4c0(reinterpret_cast<uint32_t *>(this));
}

} // namespace Requests

namespace Responses {

// 21. chatv2::Responses::IServerResponse
void IServerResponse::vExecute() {
    IServerResponse::Execute();
}

IServerResponse::~IServerResponse() {
    reinterpret_cast<void (*)(uint32_t *)>(&g4r_12733c0)(reinterpret_cast<uint32_t *>(this));
}

// 22. chatv2::Responses::InviteUserResponse
void InviteUserResponse::vExecute() {
    (void)g4r_1254110(reinterpret_cast<uint32_t *>(this));
}

InviteUserResponse::~InviteUserResponse() = default;

// 23. chatv2::Responses::MessageArionResponse
void MessageArionResponse::vExecute() {
    (void)g4r_1254bc0(reinterpret_cast<uint32_t *>(this));
}

MessageArionResponse::~MessageArionResponse() {
    // x86-verified derived-only split of 0x1254ab0 (trailing IServerResponse::~ stripped).
    chatv2::Core::ArionUser::Destroy(reinterpret_cast<chatv2::Core::ArionUser::Self *>(reinterpret_cast<char *>(this) + 32));
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    g4_destroy_cow_string_slot(self + 7);
    g4_destroy_cow_string_slot(self + 6);
    g4_destroy_cow_string_slot(self + 5);
}

// 24. chatv2::Responses::ReportUserResponse
void ReportUserResponse::vExecute() {
    (void)g4r_126f0a0(reinterpret_cast<uint32_t *>(this));
}

ReportUserResponse::~ReportUserResponse() = default;

// 25. chatv2::Responses::RoomInfoArionResponse
void RoomInfoArionResponse::vExecute() {
    (void)g4r_1256b50(reinterpret_cast<uint32_t *>(this));
}

RoomInfoArionResponse::~RoomInfoArionResponse() {
    // Decompiled RoomInfoArionResponse::Destroy (0x1256a70) calls g4_noop_dtor(self) at the end,
    // so calling it one-way and letting C++ chain ~IServerResponse() cleans up base exactly once.
    RoomInfoArionResponse::Destroy(reinterpret_cast<RoomInfoArionResponse::Self *>(this));
}

// 26. chatv2::Responses::SubscribeArionResponse
void SubscribeArionResponse::vExecute() {
    (void)g4r_1258870(reinterpret_cast<uint32_t *>(this));
}

SubscribeArionResponse::~SubscribeArionResponse() {
    // x86-verified derived-only split of 0x1258760 (trailing IServerResponse::~ stripped).
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    g4_destroy_cow_string_slot(self + 7);
    g4_destroy_cow_string_slot(self + 6);
    g4_destroy_cow_string_slot(self + 5);
}

// 27. chatv2::Responses::IResponseFactory
IResponseFactory::~IResponseFactory() = default;

// 28. chatv2::Responses::ArionResponseFactory
bool ArionResponseFactory::IsMessageComplete(const char *, uint32_t) {
    return ArionResponseFactory::IsMessageComplete() != 0;
}

void ArionResponseFactory::CreateResponse(g4_mw_abi::CowStringAbi) {
    ArionResponseFactory::CreateResponse();
}

ArionResponseFactory::~ArionResponseFactory() = default;

} // namespace Responses

// ============================================================================
// Compile-time ABI layout proofs (sizeof / alignof / TailProbe dsize) — 28/28
// ============================================================================
static_assert(sizeof(Core::IExecutor) == 52 && alignof(Core::IExecutor) == 4 && offsetof(TailProbe<Core::IExecutor>, m_tailProbe) == 52, "chatv2::Core::IExecutor layout");
static_assert(sizeof(Core::ArionExecutor) == 100 && alignof(Core::ArionExecutor) == 4 && offsetof(TailProbe<Core::ArionExecutor>, m_tailProbe) == 97, "chatv2::Core::ArionExecutor layout");
static_assert(sizeof(Connectivity::ISocketBase) == 4 && alignof(Connectivity::ISocketBase) == 4 && offsetof(TailProbe<Connectivity::ISocketBase>, m_tailProbe) == 4, "chatv2::Connectivity::ISocketBase layout");
static_assert(sizeof(Connectivity::SimpleSocket) == 24 && alignof(Connectivity::SimpleSocket) == 4 && offsetof(TailProbe<Connectivity::SimpleSocket>, m_tailProbe) == 24, "chatv2::Connectivity::SimpleSocket layout");
static_assert(sizeof(Connectivity::SSLSocket) == 160 && alignof(Connectivity::SSLSocket) == 4 && offsetof(TailProbe<Connectivity::SSLSocket>, m_tailProbe) == 160, "chatv2::Connectivity::SSLSocket layout");
static_assert(sizeof(Connectivity::IClient) == 116 && alignof(Connectivity::IClient) == 4 && offsetof(TailProbe<Connectivity::IClient>, m_tailProbe) == 116, "chatv2::Connectivity::IClient layout");
static_assert(sizeof(Connectivity::TCPClient) == 384 && alignof(Connectivity::TCPClient) == 4 && offsetof(TailProbe<Connectivity::TCPClient>, m_tailProbe) == 384, "chatv2::Connectivity::TCPClient layout");
static_assert(sizeof(Connectivity::HTTPClient) == 432 && alignof(Connectivity::HTTPClient) == 4 && offsetof(TailProbe<Connectivity::HTTPClient>, m_tailProbe) == 432, "chatv2::Connectivity::HTTPClient layout");
static_assert(sizeof(Connectivity::HTTPSClient) == 432 && alignof(Connectivity::HTTPSClient) == 4 && offsetof(TailProbe<Connectivity::HTTPSClient>, m_tailProbe) == 432, "chatv2::Connectivity::HTTPSClient layout");
static_assert(sizeof(Requests::IRequest) == 20 && alignof(Requests::IRequest) == 4 && offsetof(TailProbe<Requests::IRequest>, m_tailProbe) == 20, "chatv2::Requests::IRequest layout");
static_assert(sizeof(Requests::IArionServerRequest) == 52 && alignof(Requests::IArionServerRequest) == 4 && offsetof(TailProbe<Requests::IArionServerRequest>, m_tailProbe) == 52, "chatv2::Requests::IArionServerRequest layout");
static_assert(sizeof(Requests::ChangeNicknameRequest) == 28 && alignof(Requests::ChangeNicknameRequest) == 4 && offsetof(TailProbe<Requests::ChangeNicknameRequest>, m_tailProbe) == 28, "chatv2::Requests::ChangeNicknameRequest layout");
static_assert(sizeof(Requests::LeaveChannelRequest) == 36 && alignof(Requests::LeaveChannelRequest) == 4 && offsetof(TailProbe<Requests::LeaveChannelRequest>, m_tailProbe) == 36, "chatv2::Requests::LeaveChannelRequest layout");
static_assert(sizeof(Requests::ListenArionRequest) == 60 && alignof(Requests::ListenArionRequest) == 4 && offsetof(TailProbe<Requests::ListenArionRequest>, m_tailProbe) == 60, "chatv2::Requests::ListenArionRequest layout");
static_assert(sizeof(Requests::ReportUserRequest) == 76 && alignof(Requests::ReportUserRequest) == 4 && offsetof(TailProbe<Requests::ReportUserRequest>, m_tailProbe) == 76, "chatv2::Requests::ReportUserRequest layout");
static_assert(sizeof(Requests::SendInviteRequest) == 72 && alignof(Requests::SendInviteRequest) == 4 && offsetof(TailProbe<Requests::SendInviteRequest>, m_tailProbe) == 72, "chatv2::Requests::SendInviteRequest layout");
static_assert(sizeof(Requests::SendMessageArionRequest) == 56 && alignof(Requests::SendMessageArionRequest) == 4 && offsetof(TailProbe<Requests::SendMessageArionRequest>, m_tailProbe) == 56, "chatv2::Requests::SendMessageArionRequest layout");
static_assert(sizeof(Requests::SubscribeArionRequest) == 64 && alignof(Requests::SubscribeArionRequest) == 4 && offsetof(TailProbe<Requests::SubscribeArionRequest>, m_tailProbe) == 64, "chatv2::Requests::SubscribeArionRequest layout");
static_assert(sizeof(Requests::IRequestFactory) == 4 && alignof(Requests::IRequestFactory) == 4 && offsetof(TailProbe<Requests::IRequestFactory>, m_tailProbe) == 4, "chatv2::Requests::IRequestFactory layout");
static_assert(sizeof(Requests::ArionRequestFactory) == 1384 && alignof(Requests::ArionRequestFactory) == 4 && offsetof(TailProbe<Requests::ArionRequestFactory>, m_tailProbe) == 1384, "chatv2::Requests::ArionRequestFactory layout");
static_assert(sizeof(Responses::IServerResponse) == 16 && alignof(Responses::IServerResponse) == 4 && offsetof(TailProbe<Responses::IServerResponse>, m_tailProbe) == 16, "chatv2::Responses::IServerResponse layout");
static_assert(sizeof(Responses::InviteUserResponse) == 20 && alignof(Responses::InviteUserResponse) == 4 && offsetof(TailProbe<Responses::InviteUserResponse>, m_tailProbe) == 20, "chatv2::Responses::InviteUserResponse layout");
static_assert(sizeof(Responses::MessageArionResponse) == 48 && alignof(Responses::MessageArionResponse) == 4 && offsetof(TailProbe<Responses::MessageArionResponse>, m_tailProbe) == 48, "chatv2::Responses::MessageArionResponse layout");
static_assert(sizeof(Responses::ReportUserResponse) == 20 && alignof(Responses::ReportUserResponse) == 4 && offsetof(TailProbe<Responses::ReportUserResponse>, m_tailProbe) == 20, "chatv2::Responses::ReportUserResponse layout");
static_assert(sizeof(Responses::RoomInfoArionResponse) == 40 && alignof(Responses::RoomInfoArionResponse) == 4 && offsetof(TailProbe<Responses::RoomInfoArionResponse>, m_tailProbe) == 40, "chatv2::Responses::RoomInfoArionResponse layout");
static_assert(sizeof(Responses::SubscribeArionResponse) == 32 && alignof(Responses::SubscribeArionResponse) == 4 && offsetof(TailProbe<Responses::SubscribeArionResponse>, m_tailProbe) == 32, "chatv2::Responses::SubscribeArionResponse layout");
static_assert(sizeof(Responses::IResponseFactory) == 4 && alignof(Responses::IResponseFactory) == 4 && offsetof(TailProbe<Responses::IResponseFactory>, m_tailProbe) == 4, "chatv2::Responses::IResponseFactory layout");
static_assert(sizeof(Responses::ArionResponseFactory) == 8 && alignof(Responses::ArionResponseFactory) == 4 && offsetof(TailProbe<Responses::ArionResponseFactory>, m_tailProbe) == 8, "chatv2::Responses::ArionResponseFactory layout");

} // namespace chatv2

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-5: Middleware & Online SDKs) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20921C0, _ZTVN6chatv24Core13ArionExecutorE, 8); // [ZTV_PRIMARY] 0x20921c0
G4_BIND_VTABLE(off_20921D8, _ZTVN6chatv24Core9IExecutorE, 8); // [ZTV_PRIMARY] 0x20921d8
G4_BIND_VTABLE(off_2092248, _ZTVN6chatv28Requests8IRequestE, 8); // [ZTV_PRIMARY] 0x2092248
G4_BIND_VTABLE(off_2092268, _ZTVN6chatv28Requests19ArionRequestFactoryE, 8); // [ZTV_PRIMARY] 0x2092268
G4_BIND_VTABLE(off_20922A8, _ZTVN6chatv28Requests15IRequestFactoryE, 8); // [ZTV_PRIMARY] 0x20922a8
G4_BIND_VTABLE(off_20924C8, _ZTVN6chatv28Requests19LeaveChannelRequestE, 8); // [ZTV_PRIMARY] 0x20924c8
G4_BIND_VTABLE(off_20924E8, _ZTVN6chatv28Requests18ListenArionRequestE, 8); // [ZTV_PRIMARY] 0x20924e8
G4_BIND_VTABLE(off_2092548, _ZTVN6chatv28Requests17SendInviteRequestE, 8); // [ZTV_PRIMARY] 0x2092548
G4_BIND_VTABLE(off_20925A8, _ZTVN6chatv28Requests23SendMessageArionRequestE, 8); // [ZTV_PRIMARY] 0x20925a8
G4_BIND_VTABLE(off_20925E8, _ZTVN6chatv28Requests21SubscribeArionRequestE, 8); // [ZTV_PRIMARY] 0x20925e8
G4_BIND_VTABLE(off_2092610, _ZTVN6chatv29Responses20ArionResponseFactoryE, 8); // [ZTV_PRIMARY] 0x2092610
G4_BIND_VTABLE(off_2092628, _ZTVN6chatv29Responses16IResponseFactoryE, 8); // [ZTV_PRIMARY] 0x2092628
G4_BIND_VTABLE(off_20926E8, _ZTVN6chatv29Responses18InviteUserResponseE, 8); // [ZTV_PRIMARY] 0x20926e8
G4_BIND_VTABLE(off_2092700, _ZTVN6chatv29Responses20MessageArionResponseE, 8); // [ZTV_PRIMARY] 0x2092700
G4_BIND_VTABLE(off_2092718, _ZTVN6chatv29Responses21RoomInfoArionResponseE, 8); // [ZTV_PRIMARY] 0x2092718
G4_BIND_VTABLE(off_2092730, _ZTVN6chatv29Responses22SubscribeArionResponseE, 8); // [ZTV_PRIMARY] 0x2092730
G4_BIND_VTABLE(off_2092768, _ZTVN6chatv212Connectivity11HTTPSClientE, 8); // [ZTV_PRIMARY] 0x2092768
G4_BIND_VTABLE(off_20927A8, _ZTVN6chatv212Connectivity7IClientE, 8); // [ZTV_PRIMARY] 0x20927a8
G4_BIND_VTABLE(off_20927C8, _ZTVN6chatv212Connectivity9TCPClientE, 8); // [ZTV_PRIMARY] 0x20927c8
G4_BIND_VTABLE(off_2092968, _ZTVN6chatv28Requests17ReportUserRequestE, 8); // [ZTV_PRIMARY] 0x2092968
G4_BIND_VTABLE(off_2092990, _ZTVN6chatv29Responses18ReportUserResponseE, 8); // [ZTV_PRIMARY] 0x2092990
G4_BIND_VTABLE(off_20929A8, _ZTVN6chatv28Requests21ChangeNicknameRequestE, 8); // [ZTV_PRIMARY] 0x20929a8
G4_BIND_VTABLE(off_20929C8, _ZTVN6chatv28Requests19IArionServerRequestE, 8); // [ZTV_PRIMARY] 0x20929c8
G4_BIND_VTABLE(off_20929F8, _ZTVN6chatv29Responses15IServerResponseE, 8); // [ZTV_PRIMARY] 0x20929f8
G4_BIND_VTABLE(off_2092A28, _ZTVN6chatv212Connectivity10HTTPClientE, 8); // [ZTV_PRIMARY] 0x2092a28
G4_BIND_VTABLE(off_2092AA8, _ZTVN6chatv212Connectivity12SimpleSocketE, 8); // [ZTV_PRIMARY] 0x2092aa8
G4_BIND_VTABLE(off_2092AE8, _ZTVN6chatv212Connectivity11ISocketBaseE, 8); // [ZTV_PRIMARY] 0x2092ae8
G4_BIND_VTABLE(off_2092B88, _ZTVN6chatv212Connectivity9SSLSocketE, 8); // [ZTV_PRIMARY] 0x2092b88
// Bound 28 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
