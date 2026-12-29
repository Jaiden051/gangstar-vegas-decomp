#pragma once

// ============================================================================
// Phase 2 Wave 27C (glwebtools + FacebookInstallEvent): 23 polymorphic classes
// (ZERO-PCH; reuses glwebtools::ScopedLockBase @ 0x02049608 from
//  Game/CoreStates/Wave30MiscAndFunctors.h — zero ODR duplication).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// Preserves exact Itanium _ZN...4SelfE mangling and legacy static members.
// ============================================================================

#include "Core/Utils/DecompTypes.h"
#include "Glotv3/Glotv3Types.h"
#include "GlfLegacyDecls.h"
#include "Game/CoreStates/EventInterfaces.h"
#include "Game/CoreStates/Wave30MiscAndFunctors.h"

#include <cstddef>
#include <cstdint>
#include <map>
#include <string>
#include <type_traits>

#ifndef G4_STD_STRING_SRET_DEFINED
#define G4_STD_STRING_SRET_DEFINED
struct G4StdStringSret {
    char *m_data;
    G4StdStringSret() = default;
    G4StdStringSret(const G4StdStringSret &other) : m_data(other.m_data) {}
};
#endif

// [27C-01] FacebookInstallEvent (_ZTV20FacebookInstallEvent @ 0x2095410, 16 B, 2 slots, sizeof=180)
class FacebookInstallEvent : public glotv3::Event {
public:
    struct Self { uint8_t opaque[256]; };

    ~FacebookInstallEvent() override; // [0..1] D1: 0x1424350, D0: 0x1424380 (= default)

    // Legacy static members
    static int Construct(glotv3::Event::Self *a1, uint8_t **a2);
    static void Destroy(FacebookInstallEvent::Self *self);
    static void Destroy_ea1424380(FacebookInstallEvent::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, uint8_t **>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return FacebookInstallEvent::Construct(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<uint8_t **>(a2)); }
};

namespace glwebtools {

// Alias for the stripped -fno-rtti empty NonCopyable base (0x02049608)
// already landed as glwebtools::ScopedLockBase in Wave30MiscAndFunctors.h.
using NonCopyable = ScopedLockBase;

// Forward declarations for non-polymorphic legacy namespaces referenced below
namespace TaskGroup { struct Self; }
namespace ThreadPool { namespace CreationSettings { struct Self; } }

// [27C-02] glwebtools::Atomic<T> (_ZTVN10glwebtools6AtomicIiEE @ 0x2094cd8, 16 B, 2 slots, sizeof=8)
template <typename T>
struct Atomic {
    virtual ~Atomic(); // [0..1] D1: 0x13e6260, D0: 0x13e6280 (= default)
    T m_value;         // +0x04
};
extern template struct Atomic<int>;

// [27C-03] glwebtools::Mutex (_ZTVN10glwebtools5MutexE @ 0x2094cc8, 16 B, 2 slots, sizeof=8)
class Mutex : public ScopedLockBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~Mutex() override; // [0..1] D1: 0x13e5af0, D0: 0x13e5b60

    void *m_impl; // +0x04

    // Legacy static members
    static void Destroy(glwebtools::Mutex::Self *self);
    static void Destroy_ea13e5b60(glwebtools::Mutex::Self *self);
    static pthread_mutex_t ** Construct(glwebtools::Mutex::Self *self);
    static int Lock(glwebtools::Mutex::Self *self);
    template <typename T> static inline int Lock(T p) { return Lock((glwebtools::Mutex::Self *)(uintptr_t)p); }
    static int Unlock(glwebtools::Mutex::Self *self);
    template <typename T> static inline int Unlock(T p) { return Unlock((glwebtools::Mutex::Self *)(uintptr_t)p); }
    static bool TryLock(pthread_mutex_t ***self);
    template <typename T, typename std::enable_if<!std::is_convertible<T, glwebtools::Mutex::Self *>::value, int>::type = 0> static inline pthread_mutex_t ** Construct(T self) { return Construct((glwebtools::Mutex::Self *)(uintptr_t)self); }
    static inline bool TryLock() { return glwebtools::Mutex::TryLock(g4_arg_cast<pthread_mutex_t ***>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Mutex::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glwebtools::Mutex::Destroy(g4_arg_cast<glwebtools::Mutex::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t ***>::value)), int>::type = 0> static inline bool TryLock(A1 a1) { return glwebtools::Mutex::TryLock(g4_arg_cast<pthread_mutex_t ***>(a1)); }
};

// [27C-04] glwebtools::Condition (_ZTVN10glwebtools9ConditionE @ 0x2094e80, 16 B, 2 slots, sizeof=8)
class Condition : public ScopedLockBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~Condition() override; // [0..1] D1: 0x1405220, D0: 0x1405290

    void *m_impl; // +0x04

    // Legacy static members
    static void Destroy(glwebtools::Condition::Self *self);
    static void Destroy_ea1405290(glwebtools::Condition::Self *self);
    static glwebtools::Condition::Self * Construct(glwebtools::Condition::Self *self, glf::Mutex::Self **a2);
    static int Signal(glwebtools::Condition::Self *self);
    static int Broadcast(glwebtools::Condition::Self *self);
    static int Wait(glwebtools::Condition::Self *self, unsigned int a2);
    static inline int Signal() { return glwebtools::Condition::Signal(g4_arg_cast<glwebtools::Condition::Self *>(0)); }
    template <typename A1> static inline glwebtools::Condition::Self * Construct(A1 a1) { return glwebtools::Condition::Construct(g4_arg_cast<glwebtools::Condition::Self *>(a1), g4_arg_cast<glf::Mutex::Self **>(0)); }
    static inline void Destroy() { glwebtools::Condition::Destroy(g4_arg_cast<glwebtools::Condition::Self *>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Condition::Self *>::value && g4_can_pass<A2, glf::Mutex::Self **>::value)), int>::type = 0> static inline glwebtools::Condition::Self * Construct(A1 a1, A2 a2) { return glwebtools::Condition::Construct(g4_arg_cast<glwebtools::Condition::Self *>(a1), g4_arg_cast<glf::Mutex::Self **>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Condition::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glwebtools::Condition::Destroy(g4_arg_cast<glwebtools::Condition::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Condition::Self *>::value)), int>::type = 0> static inline int Signal(A1 a1) { return glwebtools::Condition::Signal(g4_arg_cast<glwebtools::Condition::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Condition::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int Wait(A1 a1, A2 a2) { return glwebtools::Condition::Wait(g4_arg_cast<glwebtools::Condition::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
};

// [27C-05] glwebtools::HandleManager (_ZTVN10glwebtools13HandleManagerE @ 0x2094cb8, 16 B, 2 slots, sizeof=28)
class HandleManager : public ScopedLockBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~HandleManager() override; // [0..1] D1: 0x13ddca0, D0: 0x13ddd00

    G4VectorRaw m_handles; // +0x04..+0x0f (12 B)
    uint32_t m_mutexRaw[2];// +0x10..+0x17 (8 B; POD to prevent double-free inside Destroy)
    int32_t m_lastIndex;   // +0x18

    // Legacy static members
    static uintptr_t s_instance;
    static uintptr_t s_nextCounter;
    static uintptr_t s_nextTypeId;
    static glwebtools::HandleManager::Self * Construct(glwebtools::HandleManager::Self *self);
    static glwebtools::HandleManager::Self * GetInstance();
    static int UnregisterNode(glwebtools::HandleManager::Self *self, unsigned int a2);
    static int GetObjectPointer(glwebtools::HandleManager::Self *self, unsigned int a2, void **a3);
    static int RegisterType(glwebtools::HandleManager::Self *self);
    static int GetNextCounterValue();
    static bool RegisterNode(glwebtools::HandleManager::Self *self, char a2, unsigned int a3, void *a4, unsigned int *a5);
    static void Destroy(glwebtools::HandleManager::Self *self);
    static void Destroy_ea13ddd00(glwebtools::HandleManager::Self *self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::HandleManager::Self *>::value && g4_can_pass<A2, unsigned int>::value && g4_can_pass<A3, void **>::value)), int>::type = 0> static inline int GetObjectPointer(A1 a1, A2 a2, A3 a3) { return glwebtools::HandleManager::GetObjectPointer(g4_arg_cast<glwebtools::HandleManager::Self *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<void **>(a3)); }
    template <typename A1> static inline glwebtools::HandleManager::Self * GetInstance(A1) { return glwebtools::HandleManager::GetInstance(); }
    template <typename A1> static inline int GetNextCounterValue(A1) { return glwebtools::HandleManager::GetNextCounterValue(); }
    template <typename A1, typename A2> static inline int RegisterType(A1 a1, A2) { return glwebtools::HandleManager::RegisterType(g4_arg_cast<glwebtools::HandleManager::Self *>(a1)); }
};

// [27C-06] glwebtools::IOStream (_ZTVN10glwebtools8IOStreamE @ 0x2094ea0, 52 B, 11 slots, sizeof=8)
class IOStream {
public:
    struct Self { uint8_t opaque[256]; };
    enum Mode { kRead = 0, kWrite = 1 };
    enum SeekMode { kSet = 0, kCur = 1, kEnd = 2 };

    virtual ~IOStream();                                    // [0..1] D1: 0x1405a30, D0: 0x1405ab0
    virtual int32_t Open(const char *path, Mode mode);      // [2]    0x14059b0
    virtual int32_t Close();                                // [3]    0x1405740
    virtual bool IsOpened();                                // [4]    0x1405720
    virtual int32_t Read(void *buf, uint32_t sz);           // [5]    0x14057a0
    virtual int32_t Write(const void *buf, uint32_t sz);    // [6]    0x1405810
    virtual int32_t Seek(long offset, SeekMode mode);       // [7]    0x1405880
    virtual long Tell();                                    // [8]    0x1405900
    virtual uint32_t GetSize() const;                       // [9]    0x1405940
    virtual int32_t Reserve(uint32_t sz);                   // [10]   0x14059a0

    void *m_streamImpl; // +0x04

    // Legacy static members
    static int IsOpened(glwebtools::IOStream::Self *self);
    static int Close(glwebtools::IOStream::Self *self);
    static int Read(glwebtools::IOStream::Self *self, void *a2, unsigned int a3);
    static int Write(glwebtools::IOStream::Self *self, const void *a2, unsigned int a3);
    static int Seek(int a1, int a2, int a3);
    static int Tell(glwebtools::IOStream::Self *self);
    static int GetSize(glwebtools::IOStream::Self *self);
    static int Reserve();
    static int Open(int a1, char *a2, int16_t a3);
    static void Destroy(glwebtools::IOStream::Self *self);
    static void Destroy_ea1405ab0(glwebtools::IOStream::Self *self);
    static int (**Construct(::glwebtools::IOStream::Self *self))(glf::FileStreamImpl::Self *) __asm__("_ZN10glwebtools8IOStream8IOStreamEPNS0_4SelfE");
    template <typename A1, typename std::enable_if<!(std::is_same<A1, ::glwebtools::IOStream::Self *>::value), int>::type = 0> static inline auto Construct(A1 a1) -> int (**)( glf::FileStreamImpl::Self * ) { return glwebtools::IOStream::Construct(g4_arg_cast<::glwebtools::IOStream::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int16_t>::value)), int>::type = 0> static inline int Open(A1 a1, A2 a2, A3 a3) { return glwebtools::IOStream::Open(g4_arg_cast<int>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int16_t>(a3)); }
};

// [27C-07] glwebtools::MutableData (_ZTVN10glwebtools11MutableDataE @ 0x2094ed8, 16 B, 2 slots, sizeof=20)
class MutableData : public ScopedLockBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~MutableData() override; // [0..1] D1: 0x1405b90, D0: 0x1405c00

    uint32_t m_size;           // +0x04
    uint32_t m_allocatedSize;  // +0x08
    uint32_t m_allocBlockSize; // +0x0c
    void *m_buf;               // +0x10

    // Legacy static members
    static void Destroy(glwebtools::MutableData::Self *self);
    static void Destroy_ea1405c00(glwebtools::MutableData::Self *self);
    static int GetSize(glwebtools::MutableData::Self *self);
    static int GetAllocatedSize(glwebtools::MutableData::Self *self);
    static int Reserve(glwebtools::MutableData::Self *self, size_t a2);
    static int Resize(glwebtools::MutableData::Self *self, size_t a2);
    static int Purge(glwebtools::MutableData::Self *self);
    static int GetData(glwebtools::MutableData::Self *self, const void **a2, unsigned int *a3);
    static int GetMutableData(glwebtools::MutableData::Self *self, void **a2, unsigned int *a3);
    static int AppendData(glwebtools::MutableData::Self *self, void *src, size_t n);
    static int Swap(glwebtools::MutableData::Self *self, glwebtools::MutableData::Self *a2);
    static glwebtools::MutableData::Self *Construct(glwebtools::MutableData::Self *self, glwebtools::Self *a2) __asm__("_ZN10glwebtools11MutableData11MutableDataEPNS0_4SelfEPNS_4SelfE");
    template <typename A1> static inline int AppendData(A1 a1) { return glwebtools::MutableData::AppendData(g4_arg_cast<glwebtools::MutableData::Self *>(a1), g4_arg_cast<void *>(0), g4_arg_cast<size_t>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::MutableData::Self *>::value)), int>::type = 0> static inline int GetSize(A1 a1) { return glwebtools::MutableData::GetSize(g4_arg_cast<glwebtools::MutableData::Self *>(a1)); }
};

// [27C-08] glwebtools::UrlRequest (_ZTVN10glwebtools10UrlRequestE @ 0x2094d88, 16 B, 2 slots, sizeof=8)
class UrlRequest {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~UrlRequest(); // [0..1] D1: 0x13f2ac0, D0: 0x13f2af0

    uint32_t m_handle; // +0x04

    // Legacy static members (includes nested CreationSettings struct)
    struct CreationSettings { uint8_t opaque[256]; template <typename... A> static inline void Construct(A...) {} template <typename... A> static inline void Destroy(A...) {} };
    static glwebtools::UrlRequest::Self * Construct(glwebtools::UrlRequest::Self *self, const glwebtools::UrlRequest::Self *a2);
    static glwebtools::UrlRequest::Self * Construct(glwebtools::UrlRequest::Self *self, unsigned int a2);
    static int Release(glwebtools::UrlRequest::Self *self);
    static void Destroy(glwebtools::UrlRequest::Self *self);
    static void Destroy_ea13f2af0(glwebtools::UrlRequest::Self *self);
    static glwebtools::UrlRequest::Self * opAssign(glwebtools::UrlRequest::Self *self, const glwebtools::UrlRequest::Self *a2);
    static int GetMethod(glwebtools::UrlRequest::Self *self);
    static int GetState(glwebtools::UrlRequest::Self *self);
    static int Reset(glwebtools::UrlRequest::Self *self);
    static int AddHeaders(glwebtools::UrlRequest::Self *self, const char *a2, const char *a3);
    static int AddHeaders(glwebtools::UrlRequest::Self *a1, char *a2, const char **a3);
    static int AddHeaders(glwebtools::UrlRequest::Self *a1, const char **a2, const char **a3);
    static int SetUrl(glwebtools::UrlRequest::Self *self, const char *a2, unsigned int a3);
    static int SetUrl(glwebtools::UrlRequest::Self *a1, const char **a2, unsigned int a3);
    static int SetUrl(int a1, int a2, char *a3, char *a4, int a5);
    static int SetUrl(int a1, int a2, char **a3, char **a4, int a5);
    static int SetHTTPUrl(glwebtools::UrlRequest::Self *self, char *a2, char *a3, unsigned int a4);
    static int SetHTTPUrl(int a1, char **a2, char **a3, int a4);
    static int SetHTTPSUrl(glwebtools::UrlRequest::Self *self, char *a2, char *a3, unsigned int a4);
    static int SetHTTPSUrl(int a1, char **a2, char **a3, int a4);
    static int SetHeaders(glwebtools::UrlRequest::Self *self, const std::map<std::string,std::string> *a2);
    static int ClearHeaders(glwebtools::UrlRequest::Self *self);
    static int SetMethod(int a1, int a2);
    static int SetData(int a1, int a2);
    static int SetData(glwebtools::UrlRequest::Self *self, const std::map<std::string,std::string> *a2);
    static int SetData(glwebtools::UrlRequest::Self *self, const void *a2, unsigned int a3);
    static int AddData(glwebtools::UrlRequest::Self *self, const std::map<std::string,std::string> *a2);
    static int AddData(glwebtools::UrlRequest::Self *self, const char *a2, const char *a3);
    static int AddData(glwebtools::UrlRequest::Self *a1, char *a2, const char **a3);
    static int AddData(glwebtools::UrlRequest::Self *a1, const char **a2, const char **a3);
    static int ClearData(glwebtools::UrlRequest::Self *self);
    static void * IsHandleValid(glwebtools::UrlRequest::Self *self);
    static bool IsInitialState(glwebtools::UrlRequest::Self *self);
    static bool IsReadyToRun(glwebtools::UrlRequest::Self *self);
    static bool IsRunning(glwebtools::UrlRequest::Self *self);
    static int IsError(glwebtools::UrlRequest::Self *self);
    static int GetCreationSettings(glwebtools::UrlRequest::Self *self, glwebtools::UrlRequest::CreationSettings *a2);
    static glwebtools::UrlRequest::Self *Construct(glwebtools::UrlRequest::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequest::Self *>::value && g4_can_pass<A2, const glwebtools::UrlRequest::Self *>::value) || (g4_can_pass<A1, glwebtools::UrlRequest::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline glwebtools::UrlRequest::Self * Construct(A1 a1, A2 a2) { return glwebtools::UrlRequest::Construct(g4_arg_cast<glwebtools::UrlRequest::Self *>(a1), g4_arg_cast<const glwebtools::UrlRequest::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequest::Self *>::value && g4_can_pass<A2, const std::map<std::string,std::string> *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int SetData(A1 a1, A2 a2) { return glwebtools::UrlRequest::SetData(g4_arg_cast<glwebtools::UrlRequest::Self *>(a1), g4_arg_cast<const std::map<std::string,std::string> *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int SetMethod(A1 a1, A2 a2) { return glwebtools::UrlRequest::SetMethod(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequest::Self *>::value && g4_can_pass<A2, const char *>::value && g4_can_pass<A3, unsigned int>::value) || (g4_can_pass<A1, glwebtools::UrlRequest::Self *>::value && g4_can_pass<A2, const char **>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> static inline int SetUrl(A1 a1, A2 a2, A3 a3) { return glwebtools::UrlRequest::SetUrl(g4_arg_cast<glwebtools::UrlRequest::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<unsigned int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequest::Self *>::value && g4_can_pass<A2, const glwebtools::UrlRequest::Self *>::value)), int>::type = 0> static inline glwebtools::UrlRequest::Self * opAssign(A1 a1, A2 a2) { return glwebtools::UrlRequest::opAssign(g4_arg_cast<glwebtools::UrlRequest::Self *>(a1), g4_arg_cast<const glwebtools::UrlRequest::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequest::Self *>::value)), int>::type = 0> static inline auto Construct(A1 a1) { return ::glwebtools::UrlRequest::Construct(g4_arg_cast<glwebtools::UrlRequest::Self *>(a1)); }
};

// [27C-09] glwebtools::UrlResponse (_ZTVN10glwebtools11UrlResponseE @ 0x2094d98, 16 B, 2 slots, sizeof=8)
class UrlResponse {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~UrlResponse(); // [0..1] D1: 0x13f3890, D0: 0x13f38c0

    uint32_t m_handle; // +0x04

    // Legacy static members
    static glwebtools::UrlResponse::Self * Construct(glwebtools::UrlResponse::Self *self, const glwebtools::UrlResponse::Self *a2);
    static glwebtools::UrlResponse::Self * Construct(glwebtools::UrlResponse::Self *self, unsigned int a2);
    static int Release(glwebtools::UrlResponse::Self *self);
    static void Destroy(glwebtools::UrlResponse::Self *self);
    static void Destroy_ea13f38c0(glwebtools::UrlResponse::Self *self);
    static glwebtools::UrlResponse::Self * opAssign(glwebtools::UrlResponse::Self *self, const glwebtools::UrlResponse::Self *a2);
    static int GetData(glwebtools::UrlResponse::Self *self, void **a2, unsigned int *a3);
    static int GetDataAsString(int a1, int a2);
    static int GetResponseCode(glwebtools::UrlResponse::Self *self);
    static int GetHeaderField(glwebtools::UrlResponse::Self *self, const char *a2);
    static int IsHandleValid(glwebtools::UrlResponse::Self *self);
    static int IsResponseReady(glwebtools::UrlResponse::Self *self);
    static bool IsHTTPError(glwebtools::UrlResponse::Self *self);
    static glwebtools::UrlResponse::Self *Construct(glwebtools::UrlResponse::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int GetDataAsString(A1 a1, A2 a2) { return glwebtools::UrlResponse::GetDataAsString(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlResponse::Self *>::value)), int>::type = 0> static inline int GetResponseCode(A1 a1) { return glwebtools::UrlResponse::GetResponseCode(g4_arg_cast<glwebtools::UrlResponse::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlResponse::Self *>::value && g4_can_pass<A2, const glwebtools::UrlResponse::Self *>::value)), int>::type = 0> static inline glwebtools::UrlResponse::Self * opAssign(A1 a1, A2 a2) { return glwebtools::UrlResponse::opAssign(g4_arg_cast<glwebtools::UrlResponse::Self *>(a1), g4_arg_cast<const glwebtools::UrlResponse::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlResponse::Self *>::value && g4_can_pass<A2, unsigned int>::value) || (g4_can_pass<A1, glwebtools::UrlResponse::Self *>::value && g4_can_pass<A2, const glwebtools::UrlResponse::Self *>::value)), int>::type = 0> static inline glwebtools::UrlResponse::Self * Construct(A1 a1, A2 a2) { return glwebtools::UrlResponse::Construct(g4_arg_cast<glwebtools::UrlResponse::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlResponse::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, unsigned int *>::value)), int>::type = 0> static inline int GetData(A1 a1, A2 a2, A3 a3) { return glwebtools::UrlResponse::GetData(g4_arg_cast<glwebtools::UrlResponse::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<unsigned int *>(a3)); }
};

// [27C-10] glwebtools::UrlConnection (_ZTVN10glwebtools13UrlConnectionE @ 0x2094d78, 16 B, 2 slots, sizeof=8)
class UrlConnection {
public:
    struct Self { uint8_t opaque[256]; };
    struct CreationSettings {
        struct Self { uint8_t opaque[256]; };
        uint32_t raw[13];

        static int Construct(int a1, int a2, int a3, char a4, int a5, int a6, char a7, char *a8);
        static int Construct(int a1, int a2, int a3, char a4, int a5, int a6, int a7, char a8, char *a9);
        static glwebtools::UrlConnection::CreationSettings::Self *Construct( glwebtools::UrlConnection::CreationSettings::Self *self);
        static inline int Construct() { return glwebtools::UrlConnection::CreationSettings::Construct(g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0), g4_arg_cast<char *>(0)); }
        template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, char *>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return glwebtools::UrlConnection::CreationSettings::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char>(a8), g4_arg_cast<char *>(a9)); }
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::CreationSettings::Self *>::value)), int>::type = 0> static inline auto Construct(A1 a1) { return ::glwebtools::UrlConnection::CreationSettings::Construct(g4_arg_cast<glwebtools::UrlConnection::CreationSettings::Self *>(a1)); }
    };

    virtual ~UrlConnection(); // [0..1] D1: 0x13f20b0, D0: 0x13f20e0

    uint32_t m_handle; // +0x04

    // Legacy static members
    static glwebtools::UrlConnection::Self * Construct(glwebtools::UrlConnection::Self *self, const glwebtools::UrlConnection::Self *a2);
    static glwebtools::UrlConnection::Self * Construct(glwebtools::UrlConnection::Self *self, unsigned int a2);
    static int Release(glwebtools::UrlConnection::Self *self);
    static void Destroy(glwebtools::UrlConnection::Self *self);
    static void Destroy_ea13f20e0(glwebtools::UrlConnection::Self *self);
    static glwebtools::UrlConnection::Self * opAssign(glwebtools::UrlConnection::Self *self, const glwebtools::UrlConnection::Self *a2);
    static int GetState(glwebtools::UrlConnection::Self *self);
    static int StartRequest(glwebtools::UrlConnection::Self *self, glwebtools::UrlRequest::Self *a2);
    static int CancelRequest(glwebtools::UrlConnection::Self *self);
    static int IsHandleValid(glwebtools::UrlConnection::Self *self);
    static bool IsReadyToRun(glwebtools::UrlConnection::Self *self);
    static int IsRunning(glwebtools::UrlConnection::Self *self);
    static int IsError(glwebtools::UrlConnection::Self *self);
    static int GetLastError(glwebtools::UrlConnection::Self *self);
    static int GetDownloadedBytes(glwebtools::UrlConnection::Self *self);
    static int SupportServerSideEvent(glwebtools::UrlConnection::Self *self);
    static int HasServerSideEvent(glwebtools::UrlConnection::Self *self);
    static int PopServerSideEvent(glwebtools::UrlConnection::Self *self, glwebtools::ServerSideEvent::Self *a2);
    static int SupportDataPacketQueue(glwebtools::UrlConnection::Self *self);
    static int HasDataPacket(glwebtools::UrlConnection::Self *self);
    static int PopDataPacket(glwebtools::UrlConnection::Self *self, glwebtools::MutableData::Self *a2);
    static int GetCreationSettings(glwebtools::UrlConnection::Self *self, glwebtools::UrlConnection::CreationSettings::Self *a2);
    static int GetOutputDebugString(glwebtools::HandleManager::Self *a1, int a2);
    static glwebtools::UrlConnection::Self * GetUrlResponse(glwebtools::UrlConnection::Self *self, int a2);
    static glwebtools::UrlConnection::Self *Construct(glwebtools::UrlConnection::Self *self);
    static inline int CancelRequest() { return glwebtools::UrlConnection::CancelRequest(g4_arg_cast<glwebtools::UrlConnection::Self *>(0)); }
    static inline int Release() { return glwebtools::UrlConnection::Release(g4_arg_cast<glwebtools::UrlConnection::Self *>(0)); }
    static inline void Destroy() { glwebtools::UrlConnection::Destroy(g4_arg_cast<glwebtools::UrlConnection::Self *>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value)), int>::type = 0> static inline int HasDataPacket(A1 a1) { return glwebtools::UrlConnection::HasDataPacket(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value)), int>::type = 0> static inline int CancelRequest(A1 a1) { return glwebtools::UrlConnection::CancelRequest(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glwebtools::UrlConnection::Destroy(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value)), int>::type = 0> static inline int IsHandleValid(A1 a1) { return glwebtools::UrlConnection::IsHandleValid(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value)), int>::type = 0> static inline int Release(A1 a1) { return glwebtools::UrlConnection::Release(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value && g4_can_pass<A2, const glwebtools::UrlConnection::Self *>::value)), int>::type = 0> static inline glwebtools::UrlConnection::Self * opAssign(A1 a1, A2 a2) { return glwebtools::UrlConnection::opAssign(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1), g4_arg_cast<const glwebtools::UrlConnection::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value)), int>::type = 0> static inline int GetLastError(A1 a1) { return glwebtools::UrlConnection::GetLastError(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value)), int>::type = 0> static inline int IsError(A1 a1) { return glwebtools::UrlConnection::IsError(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value)), int>::type = 0> static inline int IsRunning(A1 a1) { return glwebtools::UrlConnection::IsRunning(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1)); }
    template <typename A1> static inline glwebtools::UrlConnection::Self * GetUrlResponse(A1 a1) { return glwebtools::UrlConnection::GetUrlResponse(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value && g4_can_pass<A2, glwebtools::UrlRequest::Self *>::value)), int>::type = 0> static inline int StartRequest(A1 a1, A2 a2) { return glwebtools::UrlConnection::StartRequest(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1), g4_arg_cast<glwebtools::UrlRequest::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value)), int>::type = 0> static inline auto Construct(A1 a1) { return ::glwebtools::UrlConnection::Construct(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1)); }
};

// [27C-11] glwebtools::Managed (_ZTVN10glwebtools7ManagedE @ 0x2094c98, 28 B, 5 slots, pure [2], sizeof=8)
class Managed : public ScopedLockBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~Managed() override;                // [0..1] D1: 0x13dca40, D0: 0x13dca70 (= default)
    virtual bool CanDelete() const = 0; // [2]    pure
    virtual int32_t Grab();             // [3]    0x13dca60
    virtual int32_t Drop();             // [4]    0x13dcaa0

    int32_t m_refCount; // +0x04

    // Legacy static members
    static void Destroy(glwebtools::Managed::Self *self);
    static int Grab(glwebtools::Managed::Self *self);
    static void Destroy_ea13dca70(glwebtools::Managed::Self *self);
    static int Drop(glwebtools::Managed::Self *self);
};

// [27C-12] glwebtools::UrlRequestCore (_ZTVN10glwebtools14UrlRequestCoreE @ 0x2094da8, 28 B, 5 slots, sizeof=52)
class UrlRequestCore : public Managed {
public:
    struct Self { uint8_t opaque[256]; };

    ~UrlRequestCore() override;     // [0..1] D1: 0x13f3d90, D0: 0x13f3e90
    bool CanDelete() const override;// [2]    0x13f3d40
    int32_t Grab() override;        // [3]    0x13f3ce0
    int32_t Drop() override;        // [4]    0x13f3c80

    G4CowStringSlot m_url;    // +0x08
    uint32_t m_method;        // +0x0c
    G4CowStringSlot m_body;   // +0x10
    uint32_t m_flags[3];      // +0x14..+0x1f
    uint32_t m_mutexRaw[2];   // +0x20..+0x27 (POD to prevent double-free inside Destroy)
    void *m_extra;            // +0x28
    G4CowStringSlot m_agent;  // +0x2c
    uint32_t m_timeout;       // +0x30

    // Legacy static members
    static uintptr_t _AddData;
    static uintptr_t _AddHeaders;
    static int Drop(glwebtools::UrlRequestCore::Self *self);
    static int Grab(glwebtools::UrlRequestCore::Self *self);
    static int CanDelete(glwebtools::UrlRequestCore::Self *self);
    static void Destroy(glwebtools::UrlRequestCore::Self *self);
    static void Destroy_ea13f3e90(glwebtools::UrlRequestCore::Self *self);
    static int GetMethod(glwebtools::UrlRequestCore::Self *self);
    static int GetState(glwebtools::UrlRequestCore::Self *self);
    static int Reset(glwebtools::UrlRequestCore::Self *self);
    static int SetUrl(glwebtools::UrlRequestCore::Self *self, char *s, unsigned int a3);
    static int SetUrl(uint32_t *a1, int a2, char *s, char *a4, int a5);
    static int AddHeaders(glwebtools::UrlRequestCore::Self *self, char *a2, char *s);
    static int AddHeaders_ea13f4310(glwebtools::UrlRequestCore::Self *self, char *a2, char *a3);
    static int AddHeaders(glwebtools::UrlRequestCore::Self *self, const std::map<std::string,std::string> *a2);
    static int SetHeaders(glwebtools::UrlRequestCore::Self *self, const std::map<std::string,std::string> *a2);
    static int ClearHeaders(glwebtools::UrlRequestCore::Self *self);
    static int SetMethod(uint32_t *a1, int a2);
    static int SetData(int a1, const char **a2);
    static int SetData(glwebtools::UrlRequestCore::Self *self, const std::map<std::string,std::string> *a2);
    static int SetData(glwebtools::UrlRequestCore::Self *self, void *a2, unsigned int a3);
    static int AddData(glwebtools::UrlRequestCore::Self *self, char *s, char *a3);
    static int AddData_ea13f49c0(glwebtools::UrlRequestCore::Self *self, char *a2, char *a3);
    static glwebtools::Self * AddData(glwebtools::UrlRequestCore::Self *self, const std::map<std::string,std::string> *a2);
    static int ClearData(glwebtools::UrlRequestCore::Self *self);
    static glwebtools::UrlRequestCore::Self * Construct(glwebtools::UrlRequestCore::Self *self, const glwebtools::UrlRequest::CreationSettings *a2);
    static int GetToken(glwebtools::UrlRequestCore::Self *self);
    static glwebtools::UrlRequestCore::Self * SetToken(glwebtools::UrlRequestCore::Self *self, unsigned int a2);
    static int SetState(int a1, int a2);
    static int SetupHandler(glwebtools::UrlRequestCore::Self *self, void *a2);
    static int GetCreationSettings(glwebtools::UrlRequestCore::Self *self, glwebtools::UrlRequest::CreationSettings *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequestCore::Self *>::value && g4_can_pass<A2, const std::map<std::string,std::string> *>::value)), int>::type = 0> static inline glwebtools::Self * AddData(A1 a1, A2 a2) { return glwebtools::UrlRequestCore::AddData(g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a1), g4_arg_cast<const std::map<std::string,std::string> *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequestCore::Self *>::value)), int>::type = 0> static inline void Destroy_ea13f3e90(A1 a1) { glwebtools::UrlRequestCore::Destroy_ea13f3e90(g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a1)); }
    template <typename A1, typename A2> static inline int GetMethod(A1 a1, A2) { return glwebtools::UrlRequestCore::GetMethod(g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a1)); }
    template <typename A1, typename A2, typename A3> static inline int Grab(A1 a1, A2, A3) { return glwebtools::UrlRequestCore::Grab(g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a1)); }
    template <typename A1, typename A2, typename A3> static inline int Reset(A1 a1, A2, A3) { return glwebtools::UrlRequestCore::Reset(g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequestCore::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> static inline int SetUrl(A1 a1, A2 a2, A3 a3) { return glwebtools::UrlRequestCore::SetUrl(g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<unsigned int>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequestCore::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> static inline int AddData(A1 a1, A2 a2, A3 a3) { return glwebtools::UrlRequestCore::AddData(g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequestCore::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> static inline int AddHeaders(A1 a1, A2 a2, A3 a3) { return glwebtools::UrlRequestCore::AddHeaders(g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const char **>::value) || (g4_can_pass<A1, glwebtools::UrlRequestCore::Self *>::value && g4_can_pass<A2, const std::map<std::string,std::string> *>::value)), int>::type = 0> static inline int SetData(A1 a1, A2 a2) { return glwebtools::UrlRequestCore::SetData(g4_arg_cast<int>(a1), g4_arg_cast<const char **>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlRequestCore::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> static inline int SetData(A1 a1, A2 a2, A3 a3) { return glwebtools::UrlRequestCore::SetData(g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<unsigned int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int SetMethod(A1 a1, A2 a2) { return glwebtools::UrlRequestCore::SetMethod(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, char *>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline int SetUrl(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glwebtools::UrlRequestCore::SetUrl(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<int>(a5)); }
};

// [27C-13] glwebtools::UrlConnectionCore (_ZTVN10glwebtools17UrlConnectionCoreE @ 0x2094ce8, 28 B, 5 slots, sizeof=112)
class UrlConnectionCore : public Managed {
public:
    struct Self { uint8_t opaque[256]; };

    ~UrlConnectionCore() override;  // [0..1] D1: 0x13ebf20, D0: 0x13ec0a0
    bool CanDelete() const override;// [2]    0x13eb560
    int32_t Grab() override;        // [3]    0x13eb500
    int32_t Drop() override;        // [4]    0x13eb4a0

    uint32_t m_head[17];        // +0x08..+0x4b (68 B)
    G4CowStringSlot m_str0;     // +0x4c
    uint32_t m_mutexRaw[2];     // +0x50..+0x57 (POD to prevent double-free inside Destroy)
    uint32_t m_mid[3];          // +0x58..+0x63 (12 B)
    G4UInt64Raw m_timestampMs;  // +0x64..+0x6b (+100: 4 mod 8 trap!)
    G4CowStringSlot m_str1;     // +0x6c

    // Legacy static members
    static int Drop(glwebtools::UrlConnectionCore::Self *self);
    static int Grab(glwebtools::UrlConnectionCore::Self *self);
    static int CanDelete(glwebtools::UrlConnectionCore::Self *self);
    static int GetState(glwebtools::UrlConnectionCore::Self *self);
    static int AttachRequest(glwebtools::UrlConnectionCore::Self *self, glwebtools::UrlRequestCore::Self *a2);
    static int GetUrlResponse(glwebtools::UrlConnectionCore::Self *self);
    static glwebtools::UrlConnectionCore::Self * Construct(glwebtools::UrlConnectionCore::Self *self, glwebtools::TaskGroup::Self *a2);
    static glwebtools::UrlConnectionCore::Self * Construct(glwebtools::UrlConnectionCore::Self *self, const glwebtools::UrlConnection::CreationSettings::Self *a2, glwebtools::TaskGroup::Self *a3);
    static int GetToken(glwebtools::UrlConnectionCore::Self *self);
    static glwebtools::UrlConnectionCore::Self * SetToken(glwebtools::UrlConnectionCore::Self *self, unsigned int a2);
    static glwebtools::UrlConnectionCore::Self * SetLastError(glwebtools::UrlConnectionCore::Self *self, int a2);
    static int CancelRequest(glwebtools::UrlConnectionCore::Self *self);
    static int GetLastError(glwebtools::UrlConnectionCore::Self *self);
    static int InvalidateRequest();
    static int InvalidateConnection();
    static int SetIntanceName(int a1, int a2);
    static int GetDownloadedBytes(glwebtools::UrlConnectionCore::Self *self);
    static int DestroyImplData(glwebtools::UrlConnectionCore::Self *self);
    static void Destroy(glwebtools::UrlResponseCore::Self **self);
    static void Destroy_ea13ec0a0(glwebtools::UrlResponseCore::Self **self);
    static int SupportServerSideEvent(glwebtools::UrlConnectionCore::Self *self);
    static int CreateImplData(glwebtools::UrlConnectionCore::Self *self);
    static int HasServerSideEvent(glwebtools::UrlConnectionCore::Self *self);
    static int PopServerSideEvent(glwebtools::UrlConnectionCore::Self *self, glwebtools::ServerSideEvent::Self *a2);
    static int SupportDataPacketQueue(glwebtools::UrlConnectionCore::Self *self);
    static int HasDataPacket(glwebtools::UrlConnectionCore::Self *self);
    static int PopDataPacket(glwebtools::UrlConnectionCore::Self *self, glwebtools::MutableData::Self *a2);
    static int GetCreationSettings(glwebtools::UrlConnectionCore::Self *self, glwebtools::UrlConnection::CreationSettings::Self *a2);
    static int Update(glwebtools::UrlConnectionCore::Self *self, uint64_t a2);
    static char * GetOutputDebugString(glwebtools::UrlConnectionCore::Self *self);
    static int StartRequest(glwebtools::UrlConnectionCore::Self *self);
    static int RunRequest(int a1, glwebtools::UrlConnectionCore::Self *self);
    static glwebtools::UrlConnectionCore::Self * RunRequestStatic(int a1, glwebtools::UrlConnectionCore::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnectionCore::Self *>::value && g4_can_pass<A2, glwebtools::UrlRequestCore::Self *>::value)), int>::type = 0> static inline int AttachRequest(A1 a1, A2 a2) { return glwebtools::UrlConnectionCore::AttachRequest(g4_arg_cast<glwebtools::UrlConnectionCore::Self *>(a1), g4_arg_cast<glwebtools::UrlRequestCore::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int SetIntanceName(A1 a1, A2 a2) { return glwebtools::UrlConnectionCore::SetIntanceName(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// [27C-14] glwebtools::GlWebToolsCore (_ZTVN10glwebtools14GlWebToolsCoreE @ 0x2094c78, 28 B, 5 slots, sizeof=240)
class GlWebToolsCore : public Managed {
public:
    struct Self { uint8_t opaque[256]; };

    ~GlWebToolsCore() override;     // [0..1] D1: 0x13db000, D0: 0x13db250
    bool CanDelete() const override;// [2]    0x13d9bc0
    int32_t Grab() override;        // [3]    0x13d9b60
    int32_t Drop() override;        // [4]    0x13d9c40

    G4RbTreeRaw m_taskGroups;          // +0x08..+0x1f (24 B)
    uint32_t m_defaultTaskGroupRaw[15];// +0x20..+0x5b (60 B; POD to prevent double-free inside Destroy)
    G4RbTreeRaw m_connections;         // +0x5c..+0x73 (24 B)
    uint32_t m_body[28];               // +0x74..+0xe3 (112 B)
    uint32_t m_preTs;                  // +0xe4
    G4UInt64Raw m_lastUpdateMs;        // +0xe8..+0xef (+232, align 4)

    // Legacy static members
    static uintptr_t _CancelAllConnections;
    static uintptr_t _HasRunningConnection;
    static uintptr_t _WaitForCanDelete;
    static uintptr_t s_urlConnectionHandleTypeId;
    static uintptr_t s_urlRequestHandleTypeId;
    static int Grab(glwebtools::GlWebToolsCore::Self *self);
    static int CanDelete(glwebtools::GlWebToolsCore::Self *self);
    static int Drop(glwebtools::GlWebToolsCore::Self *self);
    static int DestroyInstance(glwebtools::GlWebToolsCore::Self *self);
    static int HasRunningConnection(glwebtools::GlWebToolsCore::Self *self);
    static int HasRunningConnection_ea13d9e10(glwebtools::GlWebToolsCore::Self *self);
    static int IsInitialized(glwebtools::GlWebToolsCore::Self *self);
    static int ShutdownInProgress(glwebtools::GlWebToolsCore::Self *self);
    static uint64_t UpdateTime(glwebtools::GlWebToolsCore::Self *self);
    static int CancelAllConnections(glwebtools::GlWebToolsCore::Self *self);
    static bool CancelAllConnections_ea13d9f80(glwebtools::GlWebToolsCore::Self *self);
    static int Shutdown(glwebtools::GlWebToolsCore::Self *self);
    static glwebtools::GlWebToolsCore::Self * Construct(glwebtools::GlWebToolsCore::Self *self);
    static int CreateInstance(glwebtools::GlWebToolsCore::Self *self);
    static int GetTaskGroup(int a1, void **a2);
    static int GetTaskGroup_ea13da2f0(int a1, void **a2);
    static int UpdateTaskGroups(glwebtools::GlWebToolsCore::Self *self, uint64_t a2);
    static int Update(glwebtools::GlWebToolsCore::Self *self);
    static int UpdateStatic(glwebtools::Thread::Self **self);
    static int WaitForCanDelete(glwebtools::GlWebToolsCore::Self *self, unsigned int a2);
    static int ClearTaskGroups(glwebtools::GlWebToolsCore::Self *self);
    static int Terminate(glwebtools::GlWebToolsCore::Self *self);
    static int Terminate(glwebtools::GlWebToolsCore::Self *self, unsigned int a2);
    static void Destroy(glwebtools::GlWebToolsCore::Self *self);
    static void Destroy_ea13db250(glwebtools::GlWebToolsCore::Self *self);
    static glwebtools::UrlConnection::Self * CreateUrlConnection(glwebtools::UrlConnection::Self *a1, glwebtools::GlWebToolsCore::Self *a2, int *a3);
    static glwebtools::GlWebToolsCore::Self * CreateUrlConnection(glwebtools::GlWebToolsCore::Self *self, glwebtools::GlWebToolsCore::Self *a2);
    static glwebtools::GlWebToolsCore::Self * CreateUrlRequest(glwebtools::GlWebToolsCore::Self *self, glwebtools::UrlRequest::CreationSettings *a2, glwebtools::UrlRequest::CreationSettings *a3);
    static glwebtools::GlWebToolsCore::Self * CreateUrlRequest(glwebtools::GlWebToolsCore::Self *self, glwebtools::UrlRequest::CreationSettings *a2);
    static int AddTaskGroup(int a1, void **a2, glwebtools::ThreadPool::CreationSettings::Self *a3);
    static int AddTaskGroup(int a1, void **a2);
    static int AddDefaultTaskGroup(glwebtools::GlWebToolsCore::Self *self);
    static int Initialize(glwebtools::GlWebToolsCore::Self *self, const glwebtools::GlWebTools::CreationSettings::Self *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, void **>::value)), int>::type = 0> static inline int AddTaskGroup(A1 a1, A2 a2) { return glwebtools::GlWebToolsCore::AddTaskGroup(g4_arg_cast<int>(a1), g4_arg_cast<void **>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebToolsCore::Self *>::value)), int>::type = 0> static inline int Drop(A1 a1) { return glwebtools::GlWebToolsCore::Drop(g4_arg_cast<glwebtools::GlWebToolsCore::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, void **>::value)), int>::type = 0> static inline int GetTaskGroup_ea13da2f0(A1 a1, A2 a2) { return glwebtools::GlWebToolsCore::GetTaskGroup_ea13da2f0(g4_arg_cast<int>(a1), g4_arg_cast<void **>(a2)); }
    template <typename A1, typename A2> static inline int Update(A1 a1, A2) { return glwebtools::GlWebToolsCore::Update(g4_arg_cast<glwebtools::GlWebToolsCore::Self *>(a1)); }
    template <typename A1, typename A2, typename A3> static inline int UpdateTaskGroups(A1 a1, A2 a2, A3 a3) { return glwebtools::GlWebToolsCore::UpdateTaskGroups(g4_arg_cast<glwebtools::GlWebToolsCore::Self *>(a1), (uint64_t)g4_pack64(a2, a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebToolsCore::Self *>::value)), int>::type = 0> static inline int CreateInstance(A1 a1) { return glwebtools::GlWebToolsCore::CreateInstance(g4_arg_cast<glwebtools::GlWebToolsCore::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebToolsCore::Self *>::value && g4_can_pass<A2, glwebtools::GlWebToolsCore::Self *>::value)), int>::type = 0> static inline glwebtools::GlWebToolsCore::Self * CreateUrlConnection(A1 a1, A2 a2) { return glwebtools::GlWebToolsCore::CreateUrlConnection(g4_arg_cast<glwebtools::GlWebToolsCore::Self *>(a1), g4_arg_cast<glwebtools::GlWebToolsCore::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebToolsCore::Self *>::value && g4_can_pass<A2, glwebtools::UrlRequest::CreationSettings *>::value)), int>::type = 0> static inline glwebtools::GlWebToolsCore::Self * CreateUrlRequest(A1 a1, A2 a2) { return glwebtools::GlWebToolsCore::CreateUrlRequest(g4_arg_cast<glwebtools::GlWebToolsCore::Self *>(a1), g4_arg_cast<glwebtools::UrlRequest::CreationSettings *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::GlWebToolsCore::Self *>::value && g4_can_pass<A2, glwebtools::UrlRequest::CreationSettings *>::value && g4_can_pass<A3, glwebtools::UrlRequest::CreationSettings *>::value)), int>::type = 0> static inline glwebtools::GlWebToolsCore::Self * CreateUrlRequest(A1 a1, A2 a2, A3 a3) { return glwebtools::GlWebToolsCore::CreateUrlRequest(g4_arg_cast<glwebtools::GlWebToolsCore::Self *>(a1), g4_arg_cast<glwebtools::UrlRequest::CreationSettings *>(a2), g4_arg_cast<glwebtools::UrlRequest::CreationSettings *>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection::Self *>::value && g4_can_pass<A2, glwebtools::GlWebToolsCore::Self *>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> static inline glwebtools::UrlConnection::Self * CreateUrlConnection(A1 a1, A2 a2, A3 a3) { return glwebtools::GlWebToolsCore::CreateUrlConnection(g4_arg_cast<glwebtools::UrlConnection::Self *>(a1), g4_arg_cast<glwebtools::GlWebToolsCore::Self *>(a2), g4_arg_cast<int *>(a3)); }
};

// [27C-15] glwebtools::UrlConnection_Curl_ImplData (_ZTVN10glwebtools27UrlConnection_Curl_ImplDataE @ 0x2094d08, 24 B, 4 slots, sizeof=16)
// NOTE: non-standard slot order! slot [0] Initialize BEFORE D1/D0 at slots [1, 2]!
class UrlConnection_Curl_ImplData {
public:
    struct Self { uint8_t opaque[256]; };

    virtual void Initialize();               // [0]    0x13ef750
    virtual ~UrlConnection_Curl_ImplData();  // [1..2] D1: 0x13ef670, D0: 0x13efad0
    virtual int GetServerSideEventParser();  // [3]    0x13ef640 (defined directly in glwebtools_UrlConnection_Curl_ImplData.cpp)

    void *m_easyHandle; // +0x04
    void *m_curlCB;     // +0x08
    uint32_t m_pad;     // +0x0c

    // Legacy static members
    static void Destroy(glwebtools::UrlConnection_Curl_ImplData::Self *self);
    static glwebtools::UrlConnection_Curl_ImplData::Self * Initialize(glwebtools::UrlConnection_Curl_ImplData::Self *self);
    static void Destroy_ea13efad0(glwebtools::UrlConnection_Curl_ImplData::Self *self);
};

// [27C-16] glwebtools::ServerSideEventListener_Curl_ImplData (_ZTVN10glwebtools37ServerSideEventListener_Curl_ImplDataE @ 0x2094d20, 24 B, 4 slots, sizeof=16)
class ServerSideEventListener_Curl_ImplData : public UrlConnection_Curl_ImplData {
public:
    struct Self { uint8_t opaque[256]; };

    void Initialize() override;               // [0]    0x13ef800
    ~ServerSideEventListener_Curl_ImplData() override; // [1..2] D1: 0x13efa60, D0: 0x13efb50 (= default)
    int GetServerSideEventParser() override;  // [3]    0x13ef650

    // Legacy static members
    static int GetServerSideEventParser(glwebtools::ServerSideEventListener_Curl_ImplData::Self *self);
    static glwebtools::ServerSideEventListener_Curl_ImplData::Self * Initialize(glwebtools::ServerSideEventListener_Curl_ImplData::Self *self);
    static void Destroy(glwebtools::ServerSideEventListener_Curl_ImplData::Self *self);
    static void Destroy_ea13efb50(glwebtools::ServerSideEventListener_Curl_ImplData::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::ServerSideEventListener_Curl_ImplData::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glwebtools::ServerSideEventListener_Curl_ImplData::Destroy(g4_arg_cast<glwebtools::ServerSideEventListener_Curl_ImplData::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::ServerSideEventListener_Curl_ImplData::Self *>::value)), int>::type = 0> static inline void Destroy_ea13efb50(A1 a1) { glwebtools::ServerSideEventListener_Curl_ImplData::Destroy_ea13efb50(g4_arg_cast<glwebtools::ServerSideEventListener_Curl_ImplData::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::ServerSideEventListener_Curl_ImplData::Self *>::value)), int>::type = 0> static inline glwebtools::ServerSideEventListener_Curl_ImplData::Self * Initialize(A1 a1) { return glwebtools::ServerSideEventListener_Curl_ImplData::Initialize(g4_arg_cast<glwebtools::ServerSideEventListener_Curl_ImplData::Self *>(a1)); }
};

// [27C-17] glwebtools::UrlConnection_CurlCB (_ZTVN10glwebtools20UrlConnection_CurlCBE @ 0x2094d38, 28 B, 5 slots, sizeof=60)
class UrlConnection_CurlCB {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~UrlConnection_CurlCB();                       // [0..1] D1: 0x13f0420 [g4r_13f0420], D0: 0x13f0240
    virtual uint32_t HeaderWrite(void *ptr, uint32_t size);// [2]    0x13efd10
    virtual uint32_t DataWrite(void *ptr, uint32_t size);  // [3]    0x13ef8d0
    virtual int32_t Reset();                               // [4]    0x13efbd0 [g4r_13efbd0]

    bool m_bFlag0;            // +0x04 (+3 B pad)
    uint32_t m_listRaw[2];    // +0x08..+0x0f (8 B std::list head)
    bool m_bFlag1;            // +0x10 (+3 B pad)
    uint32_t m_words[4];      // +0x14..+0x23
    G4UInt64Raw m_startMs;    // +0x24..+0x2b (+36: 4 mod 8 trap!)
    uint32_t m_mutexRaw[2];   // +0x2c..+0x33 (POD to prevent double-free inside g4r_13f0420)
    uint32_t m_tail[2];       // +0x34..+0x3b

    // Legacy static members
    static int HeaderWriteCB(glwebtools::UrlConnection_CurlCB::Self *self, void *a2, unsigned int a3, unsigned int a4);
    static int DataWriteCB(glwebtools::UrlConnection_CurlCB::Self *self, char *a2, unsigned int a3, unsigned int a4);
    static int ProgressCB(glwebtools::UrlConnection_CurlCB::Self *self);
    static size_t DataWrite(glwebtools::UrlConnection_CurlCB::Self *self, void *a2, size_t a3);
    static int Reset(glwebtools::UrlConnection_CurlCB::Self *self);
    static unsigned int HeaderWrite(glwebtools::UrlConnection_CurlCB::Self *self, uint8_t *a2, unsigned int a3);
    static void Destroy(glwebtools::UrlConnection_CurlCB::Self *self);
    static void Destroy_ea13f0420(glwebtools::UrlConnection_CurlCB::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::UrlConnection_CurlCB::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glwebtools::UrlConnection_CurlCB::Destroy(g4_arg_cast<glwebtools::UrlConnection_CurlCB::Self *>(a1)); }
};

// [27C-18] glwebtools::ServerSideEventListener_CurlCB (_ZTVN10glwebtools30ServerSideEventListener_CurlCBE @ 0x2094d58, 28 B, 5 slots, sizeof=128)
class ServerSideEventListener_CurlCB : public UrlConnection_CurlCB {
public:
    struct Self { uint8_t opaque[256]; };

    ~ServerSideEventListener_CurlCB() override;            // [0..1] derived-only cleanup (+0x3c..+0x7b); NEVER calls g4r_13f05f0!
    uint32_t HeaderWrite(void *ptr, uint32_t size) override;// [2]    0x13f0de0
    uint32_t DataWrite(void *ptr, uint32_t size) override; // [3]    0x13f00a0
    int32_t Reset() override;                              // [4]    0x13eff00 [g4r_13eff00]

    G4CowStringSlot m_contentType;     // +0x3c
    G4CowStringSlot m_transferEncoding;// +0x40
    G4VectorRaw m_parserFields;        // +0x44..+0x4f (12 B std::vector<std::pair<std::string,std::string>>)
    G4CowStringSlot m_parserBuffer;    // +0x50
    G4DequeRaw m_parserEvents;         // +0x54..+0x7b (40 B std::deque<ServerSideEvent>)
    uint32_t m_parserState;            // +0x7c

    // Legacy static members
    static int Reset(glwebtools::ServerSideEventListener_CurlCB::Self *self);
    static size_t DataWrite(glwebtools::ServerSideEventListener_CurlCB::Self *self, void *a2, size_t a3);
    static void Destroy(glwebtools::ServerSideEventListener_CurlCB::Self *self);
    static void Destroy_ea13f0da0(glwebtools::ServerSideEventListener_CurlCB::Self *self);
    static unsigned int HeaderWrite(glwebtools::ServerSideEventListener_CurlCB::Self *self, uint8_t *a2, unsigned int a3);
};

namespace Json {

// Forward declaration for non-polymorphic glwebtools::Json::Value legacy namespace
namespace Value { struct Self; }

// [27C-19] glwebtools::Json::ValueAllocator (_ZTVN10glwebtools4Json14ValueAllocatorE @ 0x2094de0, 32 B, 6 slots, pure [2..5])
class ValueAllocator {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~ValueAllocator();                                                      // [0..1] D1: 0x13f59d0, D0: 0x13f5a50 (= default)
    virtual char *makeMemberName(const char *memberName) = 0;                       // [2] pure
    virtual void releaseMemberName(char *memberName) = 0;                           // [3] pure
    virtual char *duplicateStringValue(const char *value, unsigned int length) = 0; // [4] pure
    virtual void releaseStringValue(char *value) = 0;                               // [5] pure

    // Legacy static members
    static void Destroy(glwebtools::Json::ValueAllocator::Self *self);
    static void Destroy_ea13f5a50(glwebtools::Json::ValueAllocator::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::ValueAllocator::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glwebtools::Json::ValueAllocator::Destroy(g4_arg_cast<glwebtools::Json::ValueAllocator::Self *>(a1)); }
};

// [27C-20] glwebtools::Json::DefaultValueAllocator (_ZTVN10glwebtools4Json21DefaultValueAllocatorE @ 0x2094e60, 32 B, 6 slots)
class DefaultValueAllocator : public ValueAllocator {
public:
    struct Self { uint8_t opaque[256]; };

    ~DefaultValueAllocator() override;                                              // [0..1] D1: 0x14006a0, D0: 0x14007f0 (= default)
    char *makeMemberName(const char *memberName) override;                          // [2]    0x14006d0
    void releaseMemberName(char *memberName) override;                              // [3]    0x1400700
    char *duplicateStringValue(const char *value, unsigned int length) override;    // [4]    0x1400780
    void releaseStringValue(char *value) override;                                  // [5]    0x1400750

    // Legacy static members
    static void Destroy(glwebtools::Json::DefaultValueAllocator::Self *self);
    static int makeMemberName(glwebtools::Json::DefaultValueAllocator::Self *self, const char *a2);
    static int releaseMemberName(glwebtools::Json::DefaultValueAllocator::Self *self, char *a2);
    static void releaseStringValue(glwebtools::Json::DefaultValueAllocator::Self *self, char *ptr);
    static void * duplicateStringValue(glwebtools::Json::DefaultValueAllocator::Self *self, char *s, size_t a3);
    static void Destroy_ea14007f0(glwebtools::Json::DefaultValueAllocator::Self *self);
};

// [27C-21] glwebtools::Json::Writer (_ZTVN10glwebtools4Json6WriterE @ 0x2094e00, 24 B, 4 slots, pure [2..3])
class Writer {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~Writer();                                               // [0..1] D1: 0x13f59f0, D0: 0x13f5a10 (= default)
    virtual void writeToString(const Value::Self &root, void *out) = 0;// [2] pure
    virtual G4StdStringSret write(const Value::Self &root) = 0;      // [3] pure (sret)

    // Legacy static members
    static void Destroy(glwebtools::Json::Writer::Self *self);
    static void Destroy_ea13f5a10(glwebtools::Json::Writer::Self *self);
};

// [27C-22] glwebtools::Json::FastWriter (_ZTVN10glwebtools4Json10FastWriterE @ 0x2094e18, 24 B, 4 slots, sizeof=8, dsize=5)
class FastWriter : public Writer {
public:
    struct Self { uint8_t opaque[256]; };

    ~FastWriter() override;                                          // [0..1] D1: 0x1400720, D0: 0x1400840 (= default)
    void writeToString(const Value::Self &root, void *out) override; // [2]    0x13fda00
    G4StdStringSret write(const Value::Self &root) override;         // [3]    0x1400600 (sret)

    bool yamlCompatiblityEnabled_; // +0x04 (dsize=5, sizeof=8)

    // Legacy static members
    static glwebtools::Json::FastWriter::Self * enableYAMLCompatibility(glwebtools::Json::FastWriter::Self *self);
    static void writeValue(int a1, glwebtools::Json::Value::Self *a2, int a3);
    static int writeToString(int a1, glwebtools::Json::Value::Self *a2, uint32_t *a3);
    static glwebtools::Json::FastWriter::Self * write(glwebtools::Json::FastWriter::Self *self, const glwebtools::Json::Value::Self *a2, int a3);
    static void Destroy(glwebtools::Json::FastWriter::Self *self);
    static void Destroy_ea1400840(glwebtools::Json::FastWriter::Self *self);
    static glwebtools::Json::FastWriter::Self *Construct( glwebtools::Json::FastWriter::Self *self);
};

// [27C-23] glwebtools::Json::StyledWriter (_ZTVN10glwebtools4Json12StyledWriterE @ 0x2094e30, 24 B, 4 slots, sizeof=32, dsize=29)
class StyledWriter : public Writer {
public:
    struct Self { uint8_t opaque[256]; };

    ~StyledWriter() override;                                        // [0..1] D1: 0x1400890, D0: 0x1400950
    void writeToString(const Value::Self &root, void *out) override; // [2]    0x13fd390
    G4StdStringSret write(const Value::Self &root) override;         // [3]    0x1400650 (sret)

    G4VectorRaw childValues_;      // +0x04..+0x0f (12 B)
    G4CowStringSlot indentString_; // +0x10
    int32_t rightMargin_;          // +0x14
    int32_t indentSize_;           // +0x18
    bool addChildValues_;          // +0x1c (dsize=29, sizeof=32)

    // Legacy static members
    static int writeIndent(int a1, int *a2);
    static int writeWithIndent(int a1, int a2, int *a3);
    static int indent(glwebtools::Json::StyledWriter::Self *self);
    static int unindent(glwebtools::Json::StyledWriter::Self *self);
    static int hasCommentForValue(glwebtools::Json::StyledWriter::Self *self, const glwebtools::Json::Value::Self *a2);
    static int * normalizeEOL(int *a1, uint32_t *a2);
    static char writeCommentBeforeValue(int a1, int a2, int a3);
    static char writeCommentAfterValueOnSameLine(int a1, int a2, int a3);
    static int pushValue(int a1, int a2, int a3);
    static void writeValue(glwebtools::Json::StyledWriter::Self *a1, glwebtools::Json::Value::Self *a2, int *a3);
    static bool isMultineArray(uint32_t *a1, glwebtools::Json::Value::Self *a2, int *a3);
    static int writeArrayValue(glwebtools::Json::StyledWriter::Self *a1, glwebtools::Json::Value::Self *a2, int *a3);
    static int writeToString(glwebtools::Json::StyledWriter::Self *a1, glwebtools::Json::Value::Self *a2, int *a3);
    static glwebtools::Json::StyledWriter::Self * write(glwebtools::Json::StyledWriter::Self *self, const glwebtools::Json::Value::Self *a2, int a3);
    static void Destroy(glwebtools::Json::StyledWriter::Self *self);
    static void Destroy_ea1400950(glwebtools::Json::StyledWriter::Self *self);
    static glwebtools::Json::StyledWriter::Self *Construct( glwebtools::Json::StyledWriter::Self *self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Json::StyledWriter::Self *>::value && g4_can_pass<A2, glwebtools::Json::Value::Self *>::value && g4_can_pass<A3, int *>::value)), int>::type = 0> static inline int writeArrayValue(A1 a1, A2 a2, A3 a3) { return glwebtools::Json::StyledWriter::writeArrayValue(g4_arg_cast<glwebtools::Json::StyledWriter::Self *>(a1), g4_arg_cast<glwebtools::Json::Value::Self *>(a2), g4_arg_cast<int *>(a3)); }
    template <typename A1> static inline void writeValue(A1 a1) { glwebtools::Json::StyledWriter::writeValue(g4_arg_cast<glwebtools::Json::StyledWriter::Self *>(a1), g4_arg_cast<glwebtools::Json::Value::Self *>(0), g4_arg_cast<int *>(0)); }
};

} // namespace Json
} // namespace glwebtools
