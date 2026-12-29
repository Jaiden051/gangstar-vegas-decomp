#pragma once
// ============================================================================
// Phase 2 Wave 27D: ChatLibv2 (28 polymorphic classes, 28 sub-vtables, 160 slots, 23 pure)
// Zero-PCH In-Place Zero-Mangling-Churn Class Pattern.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// ============================================================================

#include "Core/Utils/DecompTypes.h"

#include <cstddef>
#include <cstdint>

#ifndef G4_MW_ABI_HELPERS_DEFINED
#define G4_MW_ABI_HELPERS_DEFINED
namespace g4_mw_abi {

// 4-byte-aligned split 64-bit layout guards (ARM32 AAPCS aligns raw uint64_t/double to 8 B).
struct UInt64Raw {
    uint32_t m_lo;
    uint32_t m_hi;
};
struct DoubleRaw {
    uint32_t m_lo;
    uint32_t m_hi;
};

// Raw GNU libstdc++ 32-bit container & middleware payload layouts (align == 4).
struct CowStringSlot {
    char *m_data;
};
struct VectorRaw {
    void *m_start;
    void *m_finish;
    void *m_endOfStorage;
};
struct ListRaw {
    void *m_next;
    void *m_prev;
};
struct RbTreeRaw {
    uint32_t m_keyComparePad;
    uint32_t m_headerColor;
    void    *m_parent;
    void    *m_left;
    void    *m_right;
    uint32_t m_nodeCount;
};
struct SharedPtrRaw {
    void *m_px;
    void *m_pn;
};
struct BoostFunctionRaw {
    void    *m_vtable;
    uint32_t m_functor[3];
};
struct ArionUserRaw {
    uint32_t m_raw[4];
};

// glwebtools::JsonField<T> layouts verified from x86 Clear()/read()/write()
struct JsonFieldStr {
    CowStringSlot m_val;   // +0x00
    uint8_t       m_pad04; // +0x04
    uint8_t       m_pad05; // +0x05
    uint8_t       m_isSet; // +0x06
    uint8_t       m_pad07; // +0x07
};
struct JsonFieldInt {
    int32_t m_val;   // +0x00
    uint8_t m_pad04; // +0x04
    uint8_t m_pad05; // +0x05
    uint8_t m_isSet; // +0x06
    uint8_t m_pad07; // +0x07
};
struct JsonFieldDouble {
    DoubleRaw m_val;   // +0x00..+0x07 (4-byte aligned!)
    uint8_t   m_pad08; // +0x08
    uint8_t   m_pad09; // +0x09
    uint8_t   m_isSet; // +0x0a
    uint8_t   m_pad0b; // +0x0b
};

struct GlWebToolsRaw {
    uint32_t m_raw;
};
struct UrlConnectionRaw {
    uint32_t m_raw[2];
};
struct MutexRaw {
    uint32_t m_raw;
};
struct JsonObjectRaw {
    uint32_t m_raw[3];
};
struct JsonValueRaw {
    uint32_t m_raw[4];
};

// Non-trivial ABI carriers for ARM32 AAPCS / Itanium ABI compatibility:
//   - Returned by value -> hidden sret pointer in r0 (shifting `this` to r1), matching x86 retl $0x4.
//   - Passed by value   -> invisible reference (1 pointer register), matching x86 GNU libstdc++/boost.
struct CowStringAbi {
    char *m_data;
    CowStringAbi() = default;
    CowStringAbi(const CowStringAbi &o) : m_data(o.m_data) {}
    ~CowStringAbi() {}
};
struct SharedPtrAbi {
    void *m_px;
    void *m_pn;
    SharedPtrAbi() = default;
    SharedPtrAbi(const SharedPtrAbi &o) : m_px(o.m_px), m_pn(o.m_pn) {}
    ~SharedPtrAbi() {}
};
struct BoostFunctionAbi {
    BoostFunctionRaw m_raw;
    BoostFunctionAbi() = default;
    BoostFunctionAbi(const BoostFunctionAbi &o) : m_raw(o.m_raw) {}
    ~BoostFunctionAbi() {}
};
struct ResolverIterAbi {
    void    *m_val;
    uint32_t m_idx;
    ResolverIterAbi() = default;
    ResolverIterAbi(const ResolverIterAbi &o) : m_val(o.m_val), m_idx(o.m_idx) {}
    ~ResolverIterAbi() {}
};

} // namespace g4_mw_abi
#endif // G4_MW_ABI_HELPERS_DEFINED


namespace chatv2 {

namespace Core {

// 1. chatv2::Core::IExecutor (off_20921D8, 3 slots, pure=[0], sizeof == 52, dsize == 52, align == 4)
class IExecutor {
public:
    struct Self { uint8_t opaque[256]; };

    virtual void Start() = 0; // [0] pure
    virtual ~IExecutor();     // [1..2] D1: 0x1239c00, D0: 0x123a020

    g4_mw_abi::BoostFunctionRaw m_cb04; // +0x04..+0x13
    g4_mw_abi::BoostFunctionRaw m_cb14; // +0x14..+0x23
    g4_mw_abi::BoostFunctionRaw m_cb24; // +0x24..+0x33

    static void Destroy(chatv2::Core::IExecutor::Self *self);
    static void Destroy_ea123a020(chatv2::Core::IExecutor::Self *self);
};

// 2. chatv2::Core::ArionExecutor (off_20921C0, 3 slots, sizeof == 100, dsize == 97 [tail-pad], align == 4)
class ArionExecutor : public IExecutor {
public:
    struct Self { uint8_t opaque[256]; };

    void Start() override;     // [0] 0x1238ba0
    ~ArionExecutor() override; // [1..2] D1: 0x1238ce0 (g4r_1238ce0 self-zeroing), D0: 0x1238f00

    g4_mw_abi::SharedPtrRaw  m_reqFactory;  // +0x34..+0x3b
    g4_mw_abi::SharedPtrRaw  m_respFactory; // +0x3c..+0x43
    g4_mw_abi::ArionUserRaw  m_user;        // +0x44..+0x53 (16 B)
    uint32_t                 m_mutex;       // +0x54
    g4_mw_abi::CowStringSlot m_str58;       // +0x58
    g4_mw_abi::CowStringSlot m_str5C;       // +0x5c
    bool                     m_flag60;      // +0x60 (dsize == 97, sizeof == 100)

    static void Start(chatv2::Core::ArionExecutor::Self *self);
    static void Destroy(chatv2::Core::ArionExecutor::Self *self);
    static void Destroy_ea1238f00(chatv2::Core::ArionExecutor::Self *self);
    static chatv2::Core::ArionExecutor::Self * Construct(chatv2::Core::ArionExecutor::Self *self);
    static int Mute(int a1, int a2);
    static int UnMute(chatv2::Core::ArionExecutor::Self *self);
    static int IsMuted(chatv2::Core::ArionExecutor::Self *self);
    static char * GetMuteMessage(chatv2::Core::ArionExecutor::Self *self);
    static int SetClientID(int a1, int a2);
    static char * GetClientID(chatv2::Core::ArionExecutor::Self *self);
    static chatv2::Core::ArionExecutor::Self * GetRequestFactory(chatv2::Core::ArionExecutor::Self *self, int a2);
    static chatv2::Core::ArionExecutor::Self * GetResponseFactory(chatv2::Core::ArionExecutor::Self *self, int a2);
    static char * GetUser(chatv2::Core::ArionExecutor::Self *self);
    static void OnHTTPResponseReceived(int a1, int a2, int a3);
    template <typename A1> static inline chatv2::Core::ArionExecutor::Self * GetRequestFactory(A1 a1) { return chatv2::Core::ArionExecutor::GetRequestFactory(g4_arg_cast<chatv2::Core::ArionExecutor::Self *>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Core::ArionExecutor::Self *>::value)), int>::type = 0> static inline char * GetUser(A1 a1) { return chatv2::Core::ArionExecutor::GetUser(g4_arg_cast<chatv2::Core::ArionExecutor::Self *>(a1)); }
    template <typename A1> static inline int SetClientID(A1 a1) { return chatv2::Core::ArionExecutor::SetClientID(g4_arg_cast<int>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Core::ArionExecutor::Self *>::value)), int>::type = 0> static inline void Start(A1 a1) { chatv2::Core::ArionExecutor::Start(g4_arg_cast<chatv2::Core::ArionExecutor::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int SetClientID(A1 a1, A2 a2) { return chatv2::Core::ArionExecutor::SetClientID(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Core::ArionExecutor::Self *>::value)), int>::type = 0> static inline chatv2::Core::ArionExecutor::Self * Construct(A1 a1) { return chatv2::Core::ArionExecutor::Construct(g4_arg_cast<chatv2::Core::ArionExecutor::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Core::ArionExecutor::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { chatv2::Core::ArionExecutor::Destroy(g4_arg_cast<chatv2::Core::ArionExecutor::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int Mute(A1 a1, A2 a2) { return chatv2::Core::ArionExecutor::Mute(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Core::ArionExecutor::Self *>::value)), int>::type = 0> static inline int UnMute(A1 a1) { return chatv2::Core::ArionExecutor::UnMute(g4_arg_cast<chatv2::Core::ArionExecutor::Self *>(a1)); }
};

} // namespace Core

namespace Connectivity {

// 3. chatv2::Connectivity::ISocketBase (off_2092AE8, 8 slots, pure=[0..5], sizeof == 4, align == 4)
class ISocketBase {
public:
    struct Self { uint8_t opaque[256]; };

    virtual void VerifyConnection(g4_mw_abi::BoostFunctionAbi cb) = 0;                                                 // [0] pure
    virtual void AsyncRead(void *buf, g4_mw_abi::BoostFunctionAbi cond, g4_mw_abi::BoostFunctionAbi cb) = 0;           // [1] pure
    virtual void AsyncReadUntil(void *buf, const g4_mw_abi::CowStringSlot &delim, g4_mw_abi::BoostFunctionAbi cb) = 0; // [2] pure
    virtual void AsyncWrite(g4_mw_abi::VectorRaw &buf, g4_mw_abi::BoostFunctionAbi cb) = 0;                            // [3] pure
    virtual void AsyncConnect(g4_mw_abi::ResolverIterAbi it, g4_mw_abi::BoostFunctionAbi cb) = 0;                      // [4] pure
    virtual void Close() = 0;                                                                                          // [5] pure
    virtual ~ISocketBase();                                                                                            // [6..7] D1: 0x127c230 (g4r trivial), D0: 0x127c240

    static void Destroy(chatv2::Connectivity::ISocketBase::Self *self);
    static void Destroy_ea127c2b0(chatv2::Connectivity::ISocketBase::Self *self);
};

// 4. chatv2::Connectivity::SimpleSocket (off_2092AA8, 8 slots, sizeof == 24, align == 4)
class SimpleSocket : public ISocketBase {
public:
    struct Self { uint8_t opaque[256]; };

    void VerifyConnection(g4_mw_abi::BoostFunctionAbi cb) override;                                                 // [0] 0x127ab70
    void AsyncRead(void *buf, g4_mw_abi::BoostFunctionAbi cond, g4_mw_abi::BoostFunctionAbi cb) override;           // [1] 0x127bde0 [g4r_127bde0]
    void AsyncReadUntil(void *buf, const g4_mw_abi::CowStringSlot &delim, g4_mw_abi::BoostFunctionAbi cb) override; // [2] 0x127b2a0
    void AsyncWrite(g4_mw_abi::VectorRaw &buf, g4_mw_abi::BoostFunctionAbi cb) override;                            // [3] 0x127b0b0
    void AsyncConnect(g4_mw_abi::ResolverIterAbi it, g4_mw_abi::BoostFunctionAbi cb) override;                      // [4] 0x127af10
    void Close() override;                                                                                          // [5] 0x127abd0
    ~SimpleSocket() override;                                                                                       // [6..7] D1: 0x127e000, D0: 0x127e060

    uint32_t m_fields04[5]; // +0x04..+0x17

    static int VerifyConnection(int a1, int *a2);
    static void Close(chatv2::Connectivity::SimpleSocket::Self *self);
    static chatv2::Connectivity::SimpleSocket::Self * Construct(chatv2::Connectivity::SimpleSocket::Self *self, boost::asio::io_service *a2);
    static int AsyncConnect(int a1, int a2, int a3);
    static void Destroy(chatv2::Connectivity::SimpleSocket::Self *self);
    static void Destroy_ea127e1d0(chatv2::Connectivity::SimpleSocket::Self *self);
    static int (*AsyncWrite( int a1, int *a2, unsigned int *a3))(unsigned int *, unsigned int *, int);
    static int (*AsyncReadUntil( int a1, int a2, int a3, unsigned int *a4))(unsigned int *, unsigned int *, int);
};

// 5. chatv2::Connectivity::SSLSocket (off_2092B88, 9 slots, sizeof == 160, align == 4)
class SSLSocket : public ISocketBase {
public:
    struct Self { uint8_t opaque[256]; };

    void VerifyConnection(g4_mw_abi::BoostFunctionAbi cb) override;                                                 // [0] 0x1282c80 [g4r_1282c80]
    void AsyncRead(void *buf, g4_mw_abi::BoostFunctionAbi cond, g4_mw_abi::BoostFunctionAbi cb) override;           // [1] 0x1282eb0 [g4r_1282eb0]
    void AsyncReadUntil(void *buf, const g4_mw_abi::CowStringSlot &delim, g4_mw_abi::BoostFunctionAbi cb) override; // [2] 0x1283200 [g4r_1283200]
    void AsyncWrite(g4_mw_abi::VectorRaw &buf, g4_mw_abi::BoostFunctionAbi cb) override;                            // [3] 0x1283930 [g4r_1283930]
    void AsyncConnect(g4_mw_abi::ResolverIterAbi it, g4_mw_abi::BoostFunctionAbi cb) override;                      // [4] 0x1282b40
    void Close() override;                                                                                          // [5] 0x12821b0
    ~SSLSocket() override;                                                                                          // [6..7] D1: 0x1285650 [g4r_1285650], D0: 0x12858a0
    virtual bool VerifyCertificate(bool preverified, void *ctx);                                                    // [8] 0x1282370

    uint8_t m_body04[0x9c]; // +0x04..+0x9f

    static int Close(chatv2::Connectivity::SSLSocket::Self *self);
    static int VerifyCertificate(int a1, int a2, uint32_t *a3);
    static int Construct(uint32_t *a1, int a2, int a3);
    static int AsyncConnect(int a1, int a2, uint32_t *a3);
    static int VerifyConnection(int a1, uint32_t *a2);
    static void AsyncReadUntil(int a1, int a2, int a3, const boost::function<void (boost::system::error_code::Self const&, unsigned int)> *a4);
    static void AsyncWrite(int a1, int *a2, boost::function<void (boost::system::error_code::Self const&, unsigned int)> *a3);
    static void Destroy(int a1, int a2, void **self);
    static void Destroy_ea12858a0(int a1, int a2, void **self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3) { return chatv2::Connectivity::SSLSocket::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    static int (*AsyncRead( int a1, int a2, unsigned int *a3, boost::function<void(boost::system::error_code::Self const&, unsigned int)> *a4))(unsigned int *, unsigned int *, int);
    static void AsyncReadUntil(int a1, int a2, int a3, const boost::function<void (*)(boost::system::error_code::Self const&, unsigned int)> *a4);
    static void AsyncWrite(int a1, int *a2, boost::function<void (*)(boost::system::error_code::Self const&, unsigned int)> *a3);
};

// 6. chatv2::Connectivity::IClient (off_20927A8, 6 slots, pure=[0,1,2], sizeof == 116, align == 4)
class IClient {
public:
    struct Self { uint8_t opaque[256]; };

    virtual void Start(const g4_mw_abi::CowStringSlot &addr) = 0;   // [0] pure
    virtual void Stop() = 0;                                        // [1] pure
    virtual void DoWrite(const g4_mw_abi::CowStringSlot &data) = 0; // [2] pure
    virtual void OnStartupCompleted();                              // [3] 0x125def0
    virtual ~IClient();                                             // [4..5] D1: 0x125dc40, D0: 0x125de80

    uint8_t                     m_head04[0x30]; // +0x04..+0x33
    g4_mw_abi::BoostFunctionRaw m_cb34;         // +0x34..+0x43
    g4_mw_abi::BoostFunctionRaw m_cb44;         // +0x44..+0x53
    g4_mw_abi::BoostFunctionRaw m_cb54;         // +0x54..+0x63
    g4_mw_abi::BoostFunctionRaw m_cb64;         // +0x64..+0x73

    static void Destroy(chatv2::Connectivity::IClient::Self *self);
    static void Destroy_ea125de80(chatv2::Connectivity::IClient::Self *self);
    static char * GetAddress(chatv2::Connectivity::IClient::Self *self);
    static char * GetId(chatv2::Connectivity::IClient::Self *self);
    static int32_t SetState(int a1, int32_t a2);
    static int OnStartupCompleted(chatv2::Connectivity::IClient::Self *self);
    static int32_t Construct(uint32_t *a1, int a2);
    static int GetState(chatv2::Connectivity::IClient::Self *self);
    static bool IsStarted(chatv2::Connectivity::IClient::Self *self);
};

// 7. chatv2::Connectivity::TCPClient (off_20927C8, 8 slots, sizeof == 384, align == 4)
class TCPClient : public IClient {
public:
    struct Self { uint8_t opaque[256]; };

    void Start(const g4_mw_abi::CowStringSlot &addr) override;   // [0] 0x1262410 [g4r_1262410]
    void Stop() override;                                        // [1] 0x125e330
    void DoWrite(const g4_mw_abi::CowStringSlot &data) override; // [2] 0x12600f0 [g4r_12600f0]
    ~TCPClient() override;                                       // [4..5] D1: 0x125f670 (SPLIT derived-only), D0: 0x125f840
    virtual void ReadComplete(const boost::system::error_code::Self &ec, uint32_t bytes); // [6] 0x125f8f0 [g4r_125f8f0]
    virtual void DoRead();                                       // [7] 0x125ff00 [g4r_125ff00]

    uint8_t m_tcpBody[0x10c]; // +0x74..+0x17f (268 B)

    static uintptr_t OnConnect;
    static uintptr_t OnResolve;
    static int Stop(chatv2::Connectivity::TCPClient::Self *self);
    static void Destroy(chatv2::Connectivity::TCPClient::Self *self);
    static void Destroy_ea125f830(chatv2::Connectivity::TCPClient::Self *self);
    static int OnWrite(chatv2::Connectivity::TCPClient::Self *self, const boost::system::error_code::Self *a2);
    static bool ReadComplete(char **self, const boost::system::error_code::Self *a2, unsigned int a3);
    static const boost::system::error_code::Self * OnRead(chatv2::Connectivity::TCPClient::Self *self, const boost::system::error_code::Self *a2, signed int a3);
    static void OnVerifyConnection(uint32_t *a1, uint32_t *a2, uint32_t *a3);
    static void Construct(int a1, int a2, boost::asio::io_service *a3, uint32_t *a4, volatile int32_t *a5, int a6, int a7, int a8, volatile int32_t *a9, int a10, int a11, uint8_t *a12, volatile int32_t *a13);
    static void Construct(int a1, int a2, boost::asio::io_service *a3, int a4, volatile int32_t *a5, int a6, int a7, int a8, volatile int32_t *a9, int a10, int a11, chatv2::Connectivity::SimpleSocket::Self *a12, volatile int32_t *a13);
    static void Start(chatv2::Connectivity::IClient::Self *a1, uint32_t *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, chatv2::Connectivity::IClient::Self *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline void Start(A1 a1, A2 a2) { chatv2::Connectivity::TCPClient::Start(g4_arg_cast<chatv2::Connectivity::IClient::Self *>(a1), g4_arg_cast<uint32_t *>(a2)); }
    static int (*DoRead( Self *self, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, unsigned int a20, int a21))(int *, int *, int);
    static int (*DoWrite( chatv2::Connectivity::IClient::Self *a1, char **a2))(uint32_t *, uint32_t *, int);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Connectivity::TCPClient::Self *>::value)), int>::type = 0> static inline int Stop(A1 a1) { return chatv2::Connectivity::TCPClient::Stop(g4_arg_cast<chatv2::Connectivity::TCPClient::Self *>(a1)); }
};

// 8. chatv2::Connectivity::HTTPClient (off_2092A28, 9 slots, sizeof == 432, align == 4)
class HTTPClient : public TCPClient {
public:
    struct Self { uint8_t opaque[256]; };
    using TCPClient::DoWrite;

    void OnStartupCompleted() override;               // [3] 0x1277670
    ~HTTPClient() override;                           // [4..5] D1: 0x1273d10 (SPLIT derived-only), D0: 0x1273e30
    void DoRead() override;                           // [7] 0x1274100 [g4r_1274100]
    virtual void DoWrite(g4_mw_abi::SharedPtrAbi req);// [8] 0x1277840 [g4r_1277840]

    uint8_t m_httpBody[0x30]; // +0x180..+0x1af (48 B)

    static uintptr_t ReadHeaders;
    static char * DirectWriteRequest(chatv2::Connectivity::IClient::Self *a1, int *a2);
    static void Destroy(chatv2::Connectivity::HTTPClient::Self *self);
    static void Destroy_ea1273e30(chatv2::Connectivity::HTTPClient::Self *self);
    static void OnReadEnded(int a1, int *a2);
    static int SetContent(uint32_t *a1, int a2);
    static void ReadContent(uint32_t *a1, int a2, int a3, int *a4);
    static void ReadStatusLine(chatv2::Connectivity::HTTPClient::Self *self, const boost::system::error_code::Self *a5);
    static void ClearRequests(chatv2::Connectivity::HTTPClient::Self *self);
    static int OnStartupCompleted(chatv2::Connectivity::HTTPClient::Self *self);
    static void DoWrite(int **a1, int *a2);
    static int (*DoRead(chatv2::Connectivity::HTTPClient::Self *self, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, unsigned int a32, int a33))(int *, int *, int);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Connectivity::HTTPClient::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { chatv2::Connectivity::HTTPClient::Destroy(g4_arg_cast<chatv2::Connectivity::HTTPClient::Self *>(a1)); }
    static int Construct(uint32_t *a1, int a2, int a3, int a4, uint8_t a5);
    static int Construct(int a1, uint32_t *a2, int a3, uint8_t a4);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Connectivity::HTTPClient::Self *>::value)), int>::type = 0> static inline void ClearRequests(A1 a1) { chatv2::Connectivity::HTTPClient::ClearRequests(g4_arg_cast<chatv2::Connectivity::HTTPClient::Self *>(a1)); }
};

// 9. chatv2::Connectivity::HTTPSClient (off_2092768, 9 slots, sizeof == 432, align == 4)
class HTTPSClient : public HTTPClient {
public:
    struct Self { uint8_t opaque[256]; };

    ~HTTPSClient() override; // [4..5] D1: 0x125d740 (= default!), D0: 0x125d770

    static void Destroy(chatv2::Connectivity::HTTPSClient::Self *self);
    static void Destroy_ea125d770(chatv2::Connectivity::HTTPSClient::Self *self);
    static int (**Construct(uint32_t *a1, int a2, int a3, int a4, uint8_t a5))(chatv2::Connectivity::IClient::Self *, int) __asm__("_ZN6chatv212Connectivity11HTTPSClient11HTTPSClientEPjiiih");
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Connectivity::HTTPSClient::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { chatv2::Connectivity::HTTPSClient::Destroy(g4_arg_cast<chatv2::Connectivity::HTTPSClient::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint8_t>::value)), int>::type = 0> static inline auto Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ::chatv2::Connectivity::HTTPSClient::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint8_t>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline auto Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return ::chatv2::Connectivity::HTTPSClient::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint8_t>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename Extra1, typename... ExtraRest> static inline auto Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, Extra1, ExtraRest...) { return ::chatv2::Connectivity::HTTPSClient::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint8_t>(a5)); }
};

} // namespace Connectivity

namespace Requests {

// 10. chatv2::Requests::IRequest (off_2092248, 6 slots, pure=[2,3], sizeof == 20, align == 4)
class IRequest {
public:
    struct Self { uint8_t opaque[256]; };

    virtual bool CheckFailure();           // [0] 0x123a500
    virtual bool CanExecute();             // [1] 0x123a580
    virtual void Execute() = 0;            // [2] pure
    virtual void SendFailureMessage() = 0; // [3] pure
    virtual ~IRequest();                   // [4..5] D1: 0x123a520 (= default), D0: 0x123a540

    g4_mw_abi::UInt64Raw m_nextExecutionTimeNs; // +0x04..+0x0b (4-mod-8 guard!)
    uint32_t             m_retryCount;          // +0x0c
    uint32_t             m_maxRetries;          // +0x10

    static bool CheckFailure(chatv2::Requests::IRequest::Self *self);
    static void Destroy(chatv2::Requests::IRequest::Self *self);
    static void Destroy_ea123a540(chatv2::Requests::IRequest::Self *self);
    static bool CanExecute(chatv2::Requests::IRequest::Self *self);
    static chatv2::Requests::IRequest::Self * Construct(chatv2::Requests::IRequest::Self *self);
    static int SetNextExecutionTime(chatv2::Requests::IRequest::Self *self);
};

// 11. chatv2::Requests::IArionServerRequest (off_20929C8, 8 slots, pure=[6,7], sizeof == 52, align == 4)
class IArionServerRequest : public IRequest {
public:
    struct Self { uint8_t opaque[256]; };

    bool CheckFailure() override;                       // [0] 0x12711a0
    void Execute() override;                            // [2] 0x1272270 [g4r_1272270]
    void SendFailureMessage() override;                 // [3] 0x1271300 [g4r_1271300]
    ~IArionServerRequest() override;                    // [4..5] D1: 0x1271200 [g4r_1271200], D0: 0x12712c0
    virtual Connectivity::HTTPClient *GetClient() = 0;  // [6] pure
    virtual g4_mw_abi::SharedPtrAbi ToHTTPRequest() = 0;// [7] pure (sret!)

    Core::ArionExecutor     *m_executor;   // +0x14
    g4_mw_abi::CowStringSlot m_channelId;  // +0x18
    Core::ChannelType        m_chanType;   // +0x1c
    uint8_t                  m_tail20[20]; // +0x20..+0x33

    static int CheckFailure(chatv2::Requests::IArionServerRequest::Self *self);
    static void Destroy(chatv2::Requests::IArionServerRequest::Self *self);
    static void Destroy_ea12712c0(chatv2::Requests::IArionServerRequest::Self *self);
    static char * SendFailureMessage(chatv2::Requests::IArionServerRequest::Self *self);
    static int Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4, int a5, int a6);
    static char * GetChannelName(chatv2::Requests::IArionServerRequest::Self *self);
    static char * GetChannelLanguage(chatv2::Requests::IArionServerRequest::Self *self);
    static int GetChannelType(chatv2::Requests::IArionServerRequest::Self *self);
    static int GetType(chatv2::Requests::IArionServerRequest::Self *self);
    static int Execute(chatv2::Requests::IArionServerRequest::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Requests::IArionServerRequest::Self *>::value)), int>::type = 0> static inline int CheckFailure(A1 a1) { return chatv2::Requests::IArionServerRequest::CheckFailure(g4_arg_cast<chatv2::Requests::IArionServerRequest::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, chatv2::Requests::IArionServerRequest::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { chatv2::Requests::IArionServerRequest::Destroy(g4_arg_cast<chatv2::Requests::IArionServerRequest::Self *>(a1)); }
};

// 12. chatv2::Requests::ChangeNicknameRequest (off_20929A8, 6 slots, sizeof == 28, align == 4)
class ChangeNicknameRequest : public IRequest {
public:
    struct Self { uint8_t opaque[256]; };

    bool CheckFailure() override;       // [0] 0x126fb40
    void Execute() override;            // [2] 0x126fc80 [g4r_126fc80]
    void SendFailureMessage() override; // [3] 0x1270410 [g4r_1270410]
    ~ChangeNicknameRequest() override;  // [4..5] D1: 0x126fa90, D0: 0x126fb00

    Core::ArionExecutor     *m_executor; // +0x14
    g4_mw_abi::CowStringSlot m_nickname; // +0x18

    static void Destroy(chatv2::Requests::ChangeNicknameRequest::Self *self);
    static void Destroy_ea126fb00(chatv2::Requests::ChangeNicknameRequest::Self *self);
    static int CheckFailure(chatv2::Requests::ChangeNicknameRequest::Self *self);
    static int Execute(chatv2::Core::ArionExecutor::Self **self);
    static void SendFailureMessage(chatv2::Requests::ChangeNicknameRequest::Self *self);
    static int Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3);
};

// 13. chatv2::Requests::LeaveChannelRequest (off_20924C8, 6 slots, sizeof == 36, align == 4)
class LeaveChannelRequest : public IRequest {
public:
    struct Self { uint8_t opaque[256]; };

    bool CheckFailure() override;       // [0] 0x1245f20 [g4r_1245f20]
    void Execute() override;            // [2] 0x1246160 [g4r_1246160]
    void SendFailureMessage() override; // [3] 0x1245b60 [g4r_1245b60]
    ~LeaveChannelRequest() override;    // [4..5] D1: 0x1245ab0, D0: 0x1245b20

    Core::ArionExecutor     *m_executor;  // +0x14
    g4_mw_abi::CowStringSlot m_channelId; // +0x18
    Core::ChannelType        m_chanType;  // +0x1c
    uint32_t                 m_field20;   // +0x20

    static void Destroy(chatv2::Requests::LeaveChannelRequest::Self *self);
    static void Destroy_ea1245b20(chatv2::Requests::LeaveChannelRequest::Self *self);
    static void SendFailureMessage(chatv2::Requests::LeaveChannelRequest::Self *self);
    static int Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4);
    static int CheckFailure(chatv2::Requests::LeaveChannelRequest::Self *self);
    static int Execute(chatv2::Requests::LeaveChannelRequest::Self *self);
};

// 14. chatv2::Requests::ListenArionRequest (off_20924E8, 8 slots, sizeof == 60, align == 4)
class ListenArionRequest : public IArionServerRequest {
public:
    struct Self { uint8_t opaque[256]; };

    bool CheckFailure() override;                      // [0] 0x1246f90
    bool CanExecute() override;                        // [1] 0x1246fc0
    ~ListenArionRequest() override;                    // [4..5] D1: 0x1247010 (SPLIT derived-only), D0: 0x1247080
    Connectivity::HTTPClient *GetClient() override;    // [6] 0x1246f80
    g4_mw_abi::SharedPtrAbi ToHTTPRequest() override;  // [7] 0x12470c0 (sret)

    uint32_t                 m_field34; // +0x34
    g4_mw_abi::CowStringSlot m_str38;   // +0x38

    static int GetClient(chatv2::Requests::ListenArionRequest::Self *self);
    static int CheckFailure(chatv2::Requests::ListenArionRequest::Self *self);
    static int CanExecute(chatv2::Requests::ListenArionRequest::Self *self);
    static void Destroy(chatv2::Requests::ListenArionRequest::Self *self);
    static void Destroy_ea1247080(chatv2::Requests::ListenArionRequest::Self *self);
    static chatv2::Requests::ListenArionRequest::Self * ToHTTPRequest(chatv2::Requests::ListenArionRequest::Self *self, int a2);
    static int Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4, int a5, int a6);
};

// 15. chatv2::Requests::ReportUserRequest (off_2092968, 8 slots, sizeof == 76, align == 4)
class ReportUserRequest : public IArionServerRequest {
public:
    struct Self { uint8_t opaque[256]; };

    bool CanExecute() override;                        // [1] 0x126a0a0
    ~ReportUserRequest() override;                     // [4..5] D1: 0x126a1a0 (SPLIT derived-only), D0: 0x126a2a0
    Connectivity::HTTPClient *GetClient() override;    // [6] 0x126a2e0
    g4_mw_abi::SharedPtrAbi ToHTTPRequest() override;  // [7] 0x126ae80 [g4r_126ae80] (sret)

    uint32_t                 m_field34; // +0x34
    g4_mw_abi::CowStringSlot m_str38;   // +0x38
    g4_mw_abi::CowStringSlot m_str3C;   // +0x3c
    g4_mw_abi::CowStringSlot m_str40;   // +0x40
    g4_mw_abi::CowStringSlot m_str44;   // +0x44
    uint32_t                 m_field48; // +0x48

    static int CanExecute(chatv2::Requests::ReportUserRequest::Self *self);
    static void Destroy(chatv2::Requests::ReportUserRequest::Self *self);
    static void Destroy_ea126a2a0(chatv2::Requests::ReportUserRequest::Self *self);
    static char * GetClient(chatv2::Requests::ReportUserRequest::Self *self);
    static uint32_t * Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4, chatv2::Core::ArionUser::Self *a5, int a6);
    static int SetReportType(int a1, int a2);
    static chatv2::Requests::ReportUserRequest::Self * ToHTTPRequest(chatv2::Requests::ReportUserRequest::Self *self, int a2);
    static void CreateChatHistory(int a1, int a2);
};

// 16. chatv2::Requests::SendInviteRequest (off_2092548, 8 slots, sizeof == 72, align == 4)
class SendInviteRequest : public IArionServerRequest {
public:
    struct Self { uint8_t opaque[256]; };

    bool CheckFailure() override;                      // [0] 0x12482e0 [g4r_12482e0]
    bool CanExecute() override;                        // [1] 0x1247870
    ~SendInviteRequest() override;                     // [4..5] D1: 0x12478c0 (SPLIT derived-only), D0: 0x1247990
    Connectivity::HTTPClient *GetClient() override;    // [6] 0x12479d0
    g4_mw_abi::SharedPtrAbi ToHTTPRequest() override;  // [7] 0x1247aa0 [g4r_1247aa0] (sret)

    uint32_t                 m_field34; // +0x34
    g4_mw_abi::CowStringSlot m_str38;   // +0x38
    g4_mw_abi::CowStringSlot m_str3C;   // +0x3c
    g4_mw_abi::CowStringSlot m_str40;   // +0x40
    uint32_t                 m_field44; // +0x44

    static int CanExecute(chatv2::Requests::SendInviteRequest::Self *self);
    static void Destroy(chatv2::Requests::SendInviteRequest::Self *self);
    static void Destroy_ea1247990(chatv2::Requests::SendInviteRequest::Self *self);
    static char * GetClient(chatv2::Requests::SendInviteRequest::Self *self);
    static chatv2::Requests::SendInviteRequest::Self * ToHTTPRequest(chatv2::Requests::SendInviteRequest::Self *self, int a2);
    static int CheckFailure(chatv2::Requests::SendInviteRequest::Self *self);
    static uint32_t * Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4, int a5);
    static int SetCommandPath(int a1, int a2);
};

// 17. chatv2::Requests::SendMessageArionRequest (off_20925A8, 8 slots, sizeof == 56, align == 4)
class SendMessageArionRequest : public IArionServerRequest {
public:
    struct Self { uint8_t opaque[256]; };

    bool CheckFailure() override;                      // [0] 0x1248fd0
    bool CanExecute() override;                        // [1] 0x1249230
    ~SendMessageArionRequest() override;               // [4..5] D1: 0x1249040 (SPLIT derived-only), D0: 0x12490b0
    Connectivity::HTTPClient *GetClient() override;    // [6] 0x12490f0
    g4_mw_abi::SharedPtrAbi ToHTTPRequest() override;  // [7] 0x1249460 [g4r_1249460] (sret)

    g4_mw_abi::CowStringSlot m_message; // +0x34

    static int CheckFailure(chatv2::Core::ArionExecutor::Self **self);
    static void Destroy(chatv2::Requests::SendMessageArionRequest::Self *self);
    static void Destroy_ea12490b0(chatv2::Requests::SendMessageArionRequest::Self *self);
    static int GetClient(chatv2::Requests::SendMessageArionRequest::Self *self);
    static int CanExecute(chatv2::Requests::SendMessageArionRequest::Self *self);
    static int Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4, int a5);
    static chatv2::Requests::SendMessageArionRequest::Self * ToHTTPRequest(chatv2::Requests::SendMessageArionRequest::Self *self, int a2);
};

// 18. chatv2::Requests::SubscribeArionRequest (off_20925E8, 8 slots, sizeof == 64, align == 4)
class SubscribeArionRequest : public IArionServerRequest {
public:
    struct Self { uint8_t opaque[256]; };

    bool CheckFailure() override;                      // [0] 0x124c3f0
    bool CanExecute() override;                        // [1] 0x124c420
    ~SubscribeArionRequest() override;                 // [4..5] D1: 0x124c540 (SPLIT derived-only), D0: 0x124c5e0
    Connectivity::HTTPClient *GetClient() override;    // [6] 0x124c470
    g4_mw_abi::SharedPtrAbi ToHTTPRequest() override;  // [7] 0x124c6c0 [g4r_124c6c0] (sret)

    g4_mw_abi::CowStringSlot m_str34;   // +0x34
    g4_mw_abi::CowStringSlot m_str38;   // +0x38
    uint32_t                 m_field3C; // +0x3c

    static int CheckFailure(chatv2::Requests::SubscribeArionRequest::Self *self);
    static int CanExecute(chatv2::Requests::SubscribeArionRequest::Self *self);
    static char * GetClient(chatv2::Requests::SubscribeArionRequest::Self *self);
    static void Destroy(chatv2::Requests::SubscribeArionRequest::Self *self);
    static void Destroy_ea124c5e0(chatv2::Requests::SubscribeArionRequest::Self *self);
    static int Construct(chatv2::Requests::IRequest::Self *a1, int a2, int a3, int a4, int a5, int a6);
    static chatv2::Requests::SubscribeArionRequest::Self * ToHTTPRequest(chatv2::Requests::SubscribeArionRequest::Self *self, uint32_t *a2);
};

// 19. chatv2::Requests::IRequestFactory (off_20922A8, 9 slots, pure=[0..6], sizeof == 4, align == 4)
class IRequestFactory {
public:
    struct Self { uint8_t opaque[256]; };

    virtual g4_mw_abi::CowStringAbi GetChatServiceName() = 0;                                                                                      // [0] pure (sret)
    virtual g4_mw_abi::SharedPtrAbi CreateSubscribeRequest(const g4_mw_abi::CowStringSlot &, const g4_mw_abi::CowStringSlot &, const g4_mw_abi::CowStringSlot &, Core::ChannelType) = 0; // [1] pure (sret)
    virtual g4_mw_abi::SharedPtrAbi CreateSendMessageRequest(const g4_mw_abi::CowStringSlot &, Core::ChannelType, const g4_mw_abi::CowStringSlot &) = 0;                                  // [2] pure (sret)
    virtual g4_mw_abi::SharedPtrAbi CreateChangeNicknameRequest(const g4_mw_abi::CowStringSlot &) = 0;                                             // [3] pure (sret)
    virtual g4_mw_abi::SharedPtrAbi CreateLeaveChannelRequest(const g4_mw_abi::CowStringSlot &, Core::ChannelType) = 0;                            // [4] pure (sret)
    virtual g4_mw_abi::SharedPtrAbi CreateSendInviteRequest(const g4_mw_abi::CowStringSlot &, Core::ChannelType, const g4_mw_abi::CowStringSlot &) = 0;                                   // [5] pure (sret)
    virtual g4_mw_abi::SharedPtrAbi CreateReportRequest(const g4_mw_abi::CowStringSlot &, Core::ChannelType, const Core::ArionUser::Self &, Core::ReportType, const g4_mw_abi::CowStringSlot &, const g4_mw_abi::VectorRaw &) = 0; // [6] pure (sret)
    virtual ~IRequestFactory();                                                                                                                     // [7..8] D1: 0x1241ac0 (= default), D0: 0x1241ad0

    static void Destroy(chatv2::Requests::IRequestFactory::Self *self);
    static void Destroy_ea1242110(chatv2::Requests::IRequestFactory::Self *self);
};

// 20. chatv2::Requests::ArionRequestFactory (off_2092268, 9 slots, sizeof == 1384 [0x568], align == 4)
class ArionRequestFactory : public IRequestFactory {
public:
    struct Self { uint8_t opaque[256]; };

    g4_mw_abi::CowStringAbi GetChatServiceName() override;                                                                                      // [0] 0x123a810 (sret)
    g4_mw_abi::SharedPtrAbi CreateSubscribeRequest(const g4_mw_abi::CowStringSlot &, const g4_mw_abi::CowStringSlot &, const g4_mw_abi::CowStringSlot &, Core::ChannelType) override; // [1] 0x123b450 [g4r_123b450]
    g4_mw_abi::SharedPtrAbi CreateSendMessageRequest(const g4_mw_abi::CowStringSlot &, Core::ChannelType, const g4_mw_abi::CowStringSlot &) override;                                  // [2] 0x123b5e0 [g4r_123b5e0]
    g4_mw_abi::SharedPtrAbi CreateChangeNicknameRequest(const g4_mw_abi::CowStringSlot &) override;                                             // [3] 0x123b280 [g4r_123b280]
    g4_mw_abi::SharedPtrAbi CreateLeaveChannelRequest(const g4_mw_abi::CowStringSlot &, Core::ChannelType) override;                            // [4] 0x123b360 [g4r_123b360]
    g4_mw_abi::SharedPtrAbi CreateSendInviteRequest(const g4_mw_abi::CowStringSlot &, Core::ChannelType, const g4_mw_abi::CowStringSlot &) override;                                   // [5] 0x123dcb0 [g4r_123dcb0]
    g4_mw_abi::SharedPtrAbi CreateReportRequest(const g4_mw_abi::CowStringSlot &, Core::ChannelType, const Core::ArionUser::Self &, Core::ReportType, const g4_mw_abi::CowStringSlot &, const g4_mw_abi::VectorRaw &) override; // [6] 0x123e050 [g4r_123e050]
    ~ArionRequestFactory() override;                                                                                                             // [7..8] D1: 0x123c4c0 [g4r_123c4c0], D0: 0x123cb90

    uint8_t m_body04[0x564]; // +0x04..+0x567 (1380 B)

    static uintptr_t OnInviteClientFailed;
    static uintptr_t OnReportClientFailed;
    static uintptr_t OnSubscribeClientFailed;
    static chatv2::Requests::ArionRequestFactory::Self * GetChatServiceName(chatv2::Requests::ArionRequestFactory::Self *self);
    static void OnChannelListenClientReadWriteFailed(int a1, chatv2::Core::ArionChannel::Self **a2, uint32_t *a3);
    static void OnChannelCommandClientReadWriteFailed(int a1, chatv2::Core::ArionChannel::Self **a2, uint32_t *a3);
    static chatv2::Requests::IRequest::Self ** CreateChangeNicknameRequest(chatv2::Requests::IRequest::Self **a1, int a2, int a3, int a4, volatile int32_t *a5, int a6, int a7, int a8, volatile int32_t *a9);
    static int * CreateLeaveChannelRequest(int *a1, int a2, int a3, int a4, volatile int32_t *a5, int a6, int a7, int a8, volatile int32_t *a9);
    static void OnChannelClientStartupFailed(uint32_t *a1, chatv2::Core::ArionChannel::Self **a2, uint32_t *a3);
    static void Destroy(chatv2::Requests::ArionRequestFactory::Self *self);
    static void Destroy_ea123ca00(chatv2::Requests::ArionRequestFactory::Self *self);
    static int StartSubscribeClient(chatv2::Requests::ArionRequestFactory::Self *self);
    static void ChannelClientRestart(uint32_t *a1, chatv2::Core::ArionChannel::Self **a2);
    static char * GetSubscribeClient(chatv2::Requests::ArionRequestFactory::Self *self);
    static char * GetReportClient(chatv2::Requests::ArionRequestFactory::Self *self);
    static char * GetInviteClient(chatv2::Requests::ArionRequestFactory::Self *self);
    static chatv2::Requests::ArionRequestFactory::Self * SetArionExecutor(chatv2::Requests::ArionRequestFactory::Self *self, chatv2::Core::ArionExecutor::Self *a2);
    static uint32_t * GetChannel(uint32_t *a1, int a2, const void **a3, int a4);
    static int StartInviteClient(int a1, int a2);
    static int CreateSendInviteRequest(int a1, int a2, const void **a3, int a4, int a5);
    static int StartReportClient(chatv2::Requests::ArionRequestFactory::Self *self);
    static void Start(chatv2::Requests::ArionRequestFactory::Self *self);
    static void StopChannel(int a1, const void **a2, int a3);
    static chatv2::Requests::ArionRequestFactory::Self * Construct(chatv2::Requests::ArionRequestFactory::Self *self);
    static chatv2::Core::ArionChannel::Self ** StartChannel(chatv2::Core::ArionChannel::Self **a1, uint32_t *a2, const void **a3, int a4, int a5, uint32_t *a6, boost::detail::shared_count::Self *a7);
    template <typename A1> static inline chatv2::Core::ArionChannel::Self ** StartChannel(A1 a1) { return chatv2::Requests::ArionRequestFactory::StartChannel(g4_arg_cast<chatv2::Core::ArionChannel::Self **>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<const void **>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<boost::detail::shared_count::Self *>(0)); }
    static int (*SetHandlers( chatv2::Requests::ArionRequestFactory::Self **self))(uint32_t *, uint32_t *, int);
    template <typename A1> static inline uint32_t * GetChannel(A1 a1) { return chatv2::Requests::ArionRequestFactory::GetChannel(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<const void **>(0), g4_arg_cast<int>(0)); }
};

} // namespace Requests

namespace Responses {

// 21. chatv2::Responses::IServerResponse (off_20929F8, 3 slots, sizeof == 16, align == 4)
struct IServerResponse {
    struct Self { uint8_t opaque[64]; };

    virtual void vExecute();     // [0] 0x12733b0
    virtual ~IServerResponse();  // [1..2] D1: 0x12733c0 [g4r_12733c0], D0: 0x1273460

    g4_mw_abi::CowStringSlot m_str04;  // +0x04
    g4_mw_abi::CowStringSlot m_str08;  // +0x08
    uint32_t                 m_type0C; // +0x0c

    static void Destroy(IServerResponse *self);
    static void Execute();
    template <typename... A> static inline void Execute(A...) {}
    static void Destroy_del(IServerResponse *self);
    static int Construct(uint32_t *a1, int a2, int a3, int a4);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename... A> static inline void Destroy(A... a) { g4_recovered_call<void, 1>(&g4r_12733c0, a...); }
};

// 22. chatv2::Responses::InviteUserResponse (off_20926E8, 3 slots, sizeof == 20, align == 4)
class InviteUserResponse : public IServerResponse {
public:
    struct Self { uint8_t opaque[256]; };

    void vExecute() override;          // [0] 0x1254110 [g4r_1254110]
    ~InviteUserResponse() override;    // [1..2] D1: 0x12540a0 (= default!), D0: 0x12540d0

    Core::ArionExecutor *m_executor;   // +0x10

    static void Destroy(chatv2::Responses::InviteUserResponse::Self *self);
    static void Destroy_del(chatv2::Responses::InviteUserResponse::Self *self);
    static int Execute(chatv2::Responses::InviteUserResponse::Self *self);
    static int Construct(uint32_t *a1, int a2, int a3, int a4) __asm__("_ZN6chatv29Responses18InviteUserResponse18InviteUserResponseEPjiii");
    static void Parse();
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return chatv2::Responses::InviteUserResponse::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2> static inline void Parse(A1, A2) { chatv2::Responses::InviteUserResponse::Parse(); }
};

// 23. chatv2::Responses::MessageArionResponse (off_2092700, 3 slots, sizeof == 48, align == 4)
class MessageArionResponse : public IServerResponse {
public:
    struct Self { uint8_t opaque[256]; };

    void vExecute() override;            // [0] 0x1254bc0 [g4r_1254bc0]
    ~MessageArionResponse() override;    // [1..2] D1: 0x1254ab0 (SPLIT derived-only), D0: 0x1254b80

    Core::ArionExecutor     *m_executor; // +0x10
    g4_mw_abi::CowStringSlot m_str14;    // +0x14
    g4_mw_abi::CowStringSlot m_str18;    // +0x18
    g4_mw_abi::CowStringSlot m_str1C;    // +0x1c
    g4_mw_abi::ArionUserRaw  m_user20;   // +0x20..+0x2f

    static void Destroy(chatv2::Responses::MessageArionResponse::Self *self);
    static void Destroy_del(chatv2::Responses::MessageArionResponse::Self *self);
    static int Execute(chatv2::Responses::MessageArionResponse::Self *self);
    static int Parse(chatv2::Responses::MessageArionResponse::Self *self, rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a2);
    static chatv2::Core::ArionUser::Self *Construct( uint32_t *a1, int a2, int a3, int a4);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline auto Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return ::chatv2::Responses::MessageArionResponse::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename Extra1, typename... ExtraRest> static inline auto Construct(A1 a1, A2 a2, A3 a3, A4 a4, Extra1, ExtraRest...) { return ::chatv2::Responses::MessageArionResponse::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
};

// 24. chatv2::Responses::ReportUserResponse (off_2092990, 3 slots, sizeof == 20, align == 4)
class ReportUserResponse : public IServerResponse {
public:
    struct Self { uint8_t opaque[256]; };

    void vExecute() override;          // [0] 0x126f0a0 [g4r_126f0a0]
    ~ReportUserResponse() override;    // [1..2] D1: 0x126f030 (= default!), D0: 0x126f060

    Core::ArionExecutor *m_executor;   // +0x10

    static void Destroy(chatv2::Responses::ReportUserResponse::Self *self);
    static chatv2::Responses::ReportUserResponse::Self * Construct(chatv2::Responses::ReportUserResponse::Self *self, ::ArionExecutor *a2);
    static void Destroy_del(chatv2::Responses::ReportUserResponse::Self *self);
    static int Execute(chatv2::Responses::ReportUserResponse::Self *self);
    static void Parse();
    static Self *Construct( Self *self, chatv2::Core::ArionExecutor::Self *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, chatv2::Responses::ReportUserResponse::Self *>::value && g4_can_pass<A2, ::ArionExecutor *>::value) || (g4_can_pass<A1, chatv2::Responses::ReportUserResponse::Self *>::value && g4_can_pass<A2, chatv2::Core::ArionExecutor::Self *>::value)), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) { return ::chatv2::Responses::ReportUserResponse::Construct(g4_arg_cast<chatv2::Responses::ReportUserResponse::Self *>(a1), g4_arg_cast<::ArionExecutor *>(a2)); }
    template <typename A1, typename A2, typename Extra1, typename... ExtraRest> static inline auto Construct(A1 a1, A2 a2, Extra1, ExtraRest...) { return ::chatv2::Responses::ReportUserResponse::Construct(g4_arg_cast<chatv2::Responses::ReportUserResponse::Self *>(a1), g4_arg_cast<::ArionExecutor *>(a2)); }
};

// 25. chatv2::Responses::RoomInfoArionResponse (off_2092718, 3 slots, sizeof == 40, align == 4)
class RoomInfoArionResponse : public IServerResponse {
public:
    struct Self { uint8_t opaque[256]; };

    void vExecute() override;            // [0] 0x1256b50 [g4r_1256b50]
    ~RoomInfoArionResponse() override;   // [1..2] D1: 0x1256a70 (safe g4_noop_dtor -> chains ~IServerResponse), D0: 0x1256b10

    uint32_t                 m_fields10[4]; // +0x10..+0x1f
    g4_mw_abi::CowStringSlot m_str20;       // +0x20
    g4_mw_abi::CowStringSlot m_str24;       // +0x24

    static void Destroy(chatv2::Responses::RoomInfoArionResponse::Self *self);
    static void Destroy_ea1256b10(chatv2::Responses::RoomInfoArionResponse::Self *self);
    static int Execute(chatv2::Responses::RoomInfoArionResponse::Self *self);
    static uint32_t * Construct(uint32_t *a1, int a2, int a3, int a4);
    static int Parse(chatv2::Responses::RoomInfoArionResponse::Self *self, rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, chatv2::Responses::RoomInfoArionResponse::Self *>::value && g4_can_pass<A2, rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *>::value)), int>::type = 0> static inline int Parse(A1 a1, A2 a2) { return chatv2::Responses::RoomInfoArionResponse::Parse(g4_arg_cast<chatv2::Responses::RoomInfoArionResponse::Self *>(a1), g4_arg_cast<rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return chatv2::Responses::RoomInfoArionResponse::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
};

// 26. chatv2::Responses::SubscribeArionResponse (off_2092730, 3 slots, sizeof == 32, align == 4)
class SubscribeArionResponse : public IServerResponse {
public:
    struct Self { uint8_t opaque[256]; };

    void vExecute() override;            // [0] 0x1258870 [g4r_1258870]
    ~SubscribeArionResponse() override;  // [1..2] D1: 0x1258760 (SPLIT derived-only), D0: 0x1258830

    Core::ArionExecutor     *m_executor; // +0x10
    g4_mw_abi::CowStringSlot m_str14;    // +0x14
    g4_mw_abi::CowStringSlot m_str18;    // +0x18
    g4_mw_abi::CowStringSlot m_str1C;    // +0x1c

    static void Destroy(chatv2::Responses::SubscribeArionResponse::Self *self);
    static void Destroy_del(chatv2::Responses::SubscribeArionResponse::Self *self);
    static int Execute(chatv2::Responses::SubscribeArionResponse::Self *self);
    static int Parse(chatv2::Responses::SubscribeArionResponse::Self *self, rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a2);
    static int Construct(uint32_t *a1, int a2, int a3, int a4, int a5) __asm__("_ZN6chatv29Responses22SubscribeArionResponse22SubscribeArionResponseEPjiiii");
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return chatv2::Responses::SubscribeArionResponse::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
};

// 27. chatv2::Responses::IResponseFactory (off_2092628, 4 slots, pure=[0,1], sizeof == 4, align == 4)
class IResponseFactory {
public:
    struct Self { uint8_t opaque[256]; };

    virtual bool IsMessageComplete(const char *data, uint32_t len) = 0; // [0] pure
    virtual void CreateResponse(g4_mw_abi::CowStringAbi msg) = 0;       // [1] pure (invisible ref!)
    virtual ~IResponseFactory();                                        // [2..3] D1: 0x1250380 (g4r trivial), D0: 0x12506e0


};

// 28. chatv2::Responses::ArionResponseFactory (off_2092610, 4 slots, sizeof == 8, align == 4)
class ArionResponseFactory : public IResponseFactory {
public:
    struct Self { uint8_t opaque[256]; };

    bool IsMessageComplete(const char *data, uint32_t len) override; // [0] 0x124dd50
    void CreateResponse(g4_mw_abi::CowStringAbi msg) override;       // [1] 0x124dd60
    ~ArionResponseFactory() override;                                // [2..3] D1: 0x124dd30 (= default), D0: 0x124dd40

    Core::ArionExecutor *m_executor; // +0x04

    static void Destroy(chatv2::Responses::ArionResponseFactory::Self *self);
    static int IsMessageComplete();
    static void CreateResponse();
    static void Destroy_ea124dd70(chatv2::Responses::ArionResponseFactory::Self *self);
    static chatv2::Responses::ArionResponseFactory::Self * Construct(chatv2::Responses::ArionResponseFactory::Self *self);
    static chatv2::Responses::ArionResponseFactory::Self * SetArionExecutor(chatv2::Responses::ArionResponseFactory::Self *self, chatv2::Core::ArionExecutor::Self *a2);
    static chatv2::Responses::SubscribeArionResponse::Self ** CreateSubscribeResponse(chatv2::Responses::SubscribeArionResponse::Self **a1, int a2, int a3, int a4, int a5, rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a6);
    static void CreateResponseFromHTTP(int a1, chatv2::Requests::IArionServerRequest::Self **a2, chatv2::Connectivity::HTTPResponse::Self **a3);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, chatv2::Responses::SubscribeArionResponse::Self **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *>::value)), int>::type = 0> static inline chatv2::Responses::SubscribeArionResponse::Self ** CreateSubscribeResponse(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return chatv2::Responses::ArionResponseFactory::CreateSubscribeResponse(g4_arg_cast<chatv2::Responses::SubscribeArionResponse::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<rapidjson::GenericDocument<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *>(a6)); }
};

} // namespace Responses
} // namespace chatv2
