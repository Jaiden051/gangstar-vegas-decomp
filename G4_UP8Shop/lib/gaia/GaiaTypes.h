#pragma once
// ============================================================================
// Phase 2 Wave 27F: gaia (34) + 2 anonymous CrmManager helpers = 36 polymorphic classes
//                   (37 sub-vtables, 178 slots, 1 pure; incl. MI GaiaActionsManager top=-28)
// Zero-PCH In-Place Zero-Mangling-Churn Class Pattern.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// ============================================================================

#include "Core/Utils/DecompTypes.h"
#include "Game/CoreStates/Wave30MiscAndFunctors.h"
#include "Glotv3/Glotv3LegacyDecls.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"
#include "jsoncpp/JsonLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <string>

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


// 1..3. Global template ISingleton<T> (replaces GaiaLegacyDecls.h:8-9 placeholder)
//       sizeof == 4, align == 4, 2-slot vtable [D1, D0], _ZTV size == 16 B.
template <typename T>
struct ISingleton {
    static T *s_instance;
    virtual ~ISingleton(); // [0..1] D1, D0
};
template <typename T>
T *ISingleton<T>::s_instance = nullptr;

// Wave 27B <-> 27F interop guard for glotv3::Event (CrmGlotEvent & gaia::AppDetectionEvent).
// Compiles cleanly standalone (pre-27B) AND automatically inherits real glotv3::Event once
// Wave 27B lands Glotv3/Glotv3Types.h.
#if defined(G4_GLOTV3_HAS_EVENT_CLASS) || __has_include("Glotv3/Glotv3Types.h")
#  if __has_include("Glotv3/Glotv3Types.h")
#    include "Glotv3/Glotv3Types.h"
#  endif
using G4GaiaGlotEventBase = glotv3::Event;
#else
class G4Glotv3EventBase {
public:
    virtual ~G4Glotv3EventBase(); // [0..1] one-way bridge to glotv3::Event::Destroy
    uint8_t m_glotEventBody[176]; // +0x04..+0xb3 (sizeof == 180)
};
using G4GaiaGlotEventBase = G4Glotv3EventBase;
#endif

// 4. CrmGlotEvent (off_2095EE8, 2 slots, sizeof == 180 [0xb4], align == 4)
class CrmGlotEvent : public G4GaiaGlotEventBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~CrmGlotEvent() override; // [0..1] D1: 0x14ea250 (= default!), D0: 0x14ea440

    static void Destroy(CrmGlotEvent::Self *self);
    static void Destroy_ea14ea440(CrmGlotEvent::Self *self);
    static int SetEventKeyPairs(glotv3::Event::Self *a1, int a2, uint8_t **a3, uint8_t **a4, void *a5, uint8_t **a6, uint8_t **a7, uint8_t **a8, void *a9, void *a10);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint8_t **>::value && g4_can_pass<A4, uint8_t **>::value && g4_can_pass<A5, void *>::value && g4_can_pass<A6, uint8_t **>::value && g4_can_pass<A7, uint8_t **>::value && g4_can_pass<A8, uint8_t **>::value && g4_can_pass<A9, void *>::value && g4_can_pass<A10, void *>::value)), int>::type = 0> static inline int SetEventKeyPairs(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return CrmGlotEvent::SetEventKeyPairs(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint8_t **>(a3), g4_arg_cast<uint8_t **>(a4), g4_arg_cast<void *>(a5), g4_arg_cast<uint8_t **>(a6), g4_arg_cast<uint8_t **>(a7), g4_arg_cast<uint8_t **>(a8), g4_arg_cast<void *>(a9), g4_arg_cast<void *>(a10)); }
};

namespace gid {

// 5. gid::GlobalDeviceIDManager (off_2095DC8, 2 slots, sizeof == 160 [0xa0], align == 4)
class GlobalDeviceIDManager : public ISingleton<GlobalDeviceIDManager> {
public:
    struct Self { uint8_t opaque[256]; };

    ~GlobalDeviceIDManager() override; // [0..1] D1: 0x14db960, D0: 0x14dba60

    uint8_t m_body04[0x9c]; // +0x04..+0x9f (156 B)

    static int callbackFunct(gaia::GaiaRequest::Self *a1);
    static int ShutDown(gid::GlobalDeviceIDManager::Self *self);
    static int IsInitialized(gid::GlobalDeviceIDManager::Self *self);
    static int GetSynchedDeviceIds(gid::GlobalDeviceIDManager::Self *self, gid::DeviceIds::Self *a2);
    static gid::GlobalDeviceIDManager::Self * Construct(gid::GlobalDeviceIDManager::Self *self);
    static int Initialize(gid::GlobalDeviceIDManager::Self *self);
    static int Update(gid::GlobalDeviceIDManager::Self *self);
    static void Destroy(gid::GlobalDeviceIDManager::Self *self);
    static void Destroy_ea14dba60(gid::GlobalDeviceIDManager::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gid::GlobalDeviceIDManager::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gid::GlobalDeviceIDManager::Destroy(g4_arg_cast<gid::GlobalDeviceIDManager::Self *>(a1)); }
};

} // namespace gid

extern template struct ISingleton<gid::GlobalDeviceIDManager>;

namespace gaia {

// Tag `struct ActionData` coexists with PCH `extern uintptr_t ActionData;` (DFD:8504)
// via elaborated type specifier `struct ActionData`.
struct ActionData {
    uint32_t m_raw[4];
};

// 6..8. gaia::GaiaSimpleEventDispatcher<T> (matches DFD:388 `template <typename T0> struct GaiaSimpleEventDispatcher;`)
//       sizeof == 28 [0x1c], dsize == 28, align == 4, 3 slots [D1, D0, Dispatch], _ZTV == 20 B.
template <typename T>
struct GaiaSimpleEventDispatcher {
    virtual ~GaiaSimpleEventDispatcher();                        // [0..1] D1, D0
    virtual void Dispatch(int eventId, bool flag, const T &val); // [2]
    g4_mw_abi::RbTreeRaw m_listeners;                            // +0x04..+0x1b (24 B)
};

template <> GaiaSimpleEventDispatcher<Json::Value::Self>::~GaiaSimpleEventDispatcher();
template <> void GaiaSimpleEventDispatcher<Json::Value::Self>::Dispatch(int eventId, bool flag, const Json::Value::Self &val);
template <> GaiaSimpleEventDispatcher<struct ActionData>::~GaiaSimpleEventDispatcher();
template <> void GaiaSimpleEventDispatcher<struct ActionData>::Dispatch(int eventId, bool flag, const struct ActionData &val);
template <> GaiaSimpleEventDispatcher<std::string>::~GaiaSimpleEventDispatcher();
template <> void GaiaSimpleEventDispatcher<std::string>::Dispatch(int eventId, bool flag, const std::string &val);

extern template struct GaiaSimpleEventDispatcher<Json::Value::Self>;
extern template struct GaiaSimpleEventDispatcher<struct ActionData>;
extern template struct GaiaSimpleEventDispatcher<std::string>;

// 9. gaia::AppDetectionEvent (off_2095F08, 2 slots, sizeof == 180 [0xb4], align == 4)
class AppDetectionEvent : public G4GaiaGlotEventBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~AppDetectionEvent() override; // [0..1] D1: 0x14ea280 (= default!), D0: 0x14ea490

    static void Destroy(gaia::AppDetectionEvent::Self *self);
    static void Destroy_ea14ea490(gaia::AppDetectionEvent::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::AppDetectionEvent::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gaia::AppDetectionEvent::Destroy(g4_arg_cast<gaia::AppDetectionEvent::Self *>(a1)); }
};

// 10. gaia::DataCenterManager (off_2095D08, 2 slots, sizeof == 24 [0x18], align == 4)
class DataCenterManager : public ISingleton<DataCenterManager> {
public:
    struct Self { uint8_t opaque[256]; };

    ~DataCenterManager() override; // [0..1] D1: 0x14d6310, D0: 0x14d6380

    g4_mw_abi::MutexRaw m_mutex04;    // +0x04
    uint8_t             m_body08[16]; // +0x08..+0x17

    static void Destroy(gaia::DataCenterManager::Self *self);
    static void Destroy_ea14d6380(gaia::DataCenterManager::Self *self);
    static pthread_mutex_t ** Construct(gaia::DataCenterManager::Self *self);
    static int GetCachedDataCenters(gaia::DataCenterManager::Self *self, gaia::DataCenterConfig::Self **a2);
    static int GetCachedPreferredDataCenter(gaia::DataCenterManager::Self *self, gaia::DataCenterConfig::Self *a2);
    static int SaveDataCenter(gaia::DataCenterManager::Self *self, const gaia::DataCenterConfig::Self *a2);
    static int GetDataCenter(gaia::DataCenterManager::Self *self, gaia::DataCenterConfig::Self *a2);
    static int DeleteDataCenter();
    static int ProcessDataCenterMessage(gaia::DataCenterManager::Self *self, Json::Value::Self *a2);
    static int GetServerDataConfigsAsync(void *a1, uint32_t *a2, uint32_t *a3, int a4, int a5);
    static void InternalStaticCallback(gaia::GaiaRequest::Self *a1);
};

// 11. gaia::GaiaActionsManager (off_2095A98, MULTIPLE INHERITANCE, 3+2 slots, sizeof == 32 [0x20], align == 4)
//     sub[0] top=  0: 3 slots [D1, D0, Dispatch]
//     sub[1] top=-28: 2 slots [-28 thunk D1 (0x14a57a0), -28 thunk D0 (0x14a57f0)]
class GaiaActionsManager
    : public GaiaSimpleEventDispatcher<struct ActionData>
    , public ISingleton<GaiaActionsManager> {
public:
    struct Self { uint8_t opaque[256]; };

    ~GaiaActionsManager() override; // [0..1] D1: 0x14a57b0 (= default!), D0: 0x14a5800 + -28 thunks

    static void Destroy(gaia::GaiaActionsManager::Self *self);
    static void Destroy_ea14a5800(gaia::GaiaActionsManager::Self *self);
    static void thunk_Destroy(gaia::GaiaActionsManager::Self *self);
};

// 12. gaia::IStorageWrapper (off_2095D48, 1 pure slot [NO virtual dtor], sizeof == 4, align == 4)
class IStorageWrapper {
public:
    struct Self { uint8_t opaque[256]; };

    IStorageWrapper(); // out-of-line so Clang emits _ZTVN4gaia15IStorageWrapperE
    virtual g4_mw_abi::CowStringAbi GetStorageFilePath() = 0; // [0] pure (sret)

    static int CloseFile(int a1, FILE *stream);
    static int char2pathString_t(int a1, int a2, int a3);
    static int GetFileWithPath(int a1, void (***a2)(int *), int a3);
    static int Remove(void (***a1)(int *), int a2);
    static int Rename(void (***a1)(int *), int a2, int a3);
    static FILE * OpenFile(void (***a1)(int *), int a2, int a3);
    static int GetFileSize(void (***a1)(int *), int a2, __off_t *a3);
    static int char2pathString_t(int a1, const char **a2, int a3);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, void (***)(int *)>::value && std::is_same<A2, int>::value && std::is_same<A3, int>::value), int>::type = 0> static inline FILE * OpenFile(A1 a1, A2 a2, A3 a3) { return gaia::IStorageWrapper::OpenFile(g4_arg_cast<void (***)(int *)>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, void (***)(int *)>::value && std::is_same<A2, int>::value && std::is_same<A3, __off_t *>::value), int>::type = 0> static inline int GetFileSize(A1 a1, A2 a2, A3 a3) { return gaia::IStorageWrapper::GetFileSize(g4_arg_cast<void (***)(int *)>(a1), g4_arg_cast<int>(a2), g4_arg_cast<__off_t *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, void (***)(int *)>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int Remove(A1 a1, A2 a2) { return gaia::IStorageWrapper::Remove(g4_arg_cast<void (***)(int *)>(a1), g4_arg_cast<int>(a2)); }
};

// 13. gaia::HestiaStorageWrapper (off_2095C88, 1 slot [NO virtual dtor], sizeof == 4, align == 4)
class HestiaStorageWrapper : public IStorageWrapper {
public:
    struct Self { uint8_t opaque[256]; };

    g4_mw_abi::CowStringAbi GetStorageFilePath() override; // [0] 0x14ca3d0 (sret)

    static gaia::HestiaStorageWrapper::Self * GetStorageFilePath(gaia::HestiaStorageWrapper::Self *self);
};

// 14. gaia::BaseServiceManager (off_2095BA8, 11 slots, D1/D0 at [3..4], sizeof == 156 [0x9c], align == 4)
class BaseServiceManager {
public:
    struct Self { uint8_t opaque[256]; };

    virtual void CompleteRequest(glwebtools::UrlConnection::Self &conn, ServiceRequest::Self *req); // [0]  0x14c3750 [g4r_14c3750]
    virtual void StartRequest(glwebtools::UrlConnection::Self &conn, ServiceRequest::Self *req);    // [1]  0x14aa0a0
    virtual int  GetState(glwebtools::UrlConnection::Self &conn);                                   // [2]  0x14a9f90
    virtual ~BaseServiceManager();                                                                  // [3..4] D1: 0x14aa470, D0: 0x14aa9a0
    virtual void Update();                                                                          // [5]  0x14abe90
    virtual bool vNeedsLinkRefreshing();                                                            // [6]  0x14c7140 (avoids 0-arg static in subclasses)
    virtual void setServerDate(const g4_mw_abi::CowStringSlot &date);                               // [7]  0x14a9f00
    virtual g4_mw_abi::CowStringAbi getServerDate();                                                // [8]  0x14a9f40 (sret!)
    virtual void setFinalServicesUrls(char *url, ServiceRequest::Self *req);                        // [9]  0x14a9f10
    virtual void ProcessServerSideEvent(glwebtools::UrlConnection::Self &conn);                     // [10] 0x14a9f20

    uint8_t m_body04[0x98]; // +0x04..+0x9b (152 B)

    struct Credentials { uint8_t opaque[64]; };
    static void setServerDate();
    static void setFinalServicesUrls();
    static void ProcessServerSideEvent();
    static gaia::BaseServiceManager::Self * getServerDate(gaia::BaseServiceManager::Self *self);
    static int GetState(gaia::BaseServiceManager::Self *self, glwebtools::UrlConnection::Self *a2);
    static int StartRequest(glwebtools::GlWebToolsCore::Self ***self, glwebtools::UrlConnection::Self *a2, gaia::ServiceRequest::Self *a3);
    static void Destroy(gaia::BaseServiceManager::Self *self);
    static void Destroy_ea14aa9a0(gaia::BaseServiceManager::Self *self);
    static int GetCredentialString(int a1, uint32_t *a2);
    static int GetCredentialFromString(int a1);
    static int CancelRequest(int a1, unsigned int a2);
    static gaia::ServiceRequest::Self * UpdateRunningRequests(gaia::BaseServiceManager::Self *self);
    static gaia::ServiceRequest::Self * GetNextRequest(gaia::BaseServiceManager::Self *self);
    static gaia::ServiceRequest::Self * StartNewRequests(gaia::BaseServiceManager::Self *self);
    static void DeleteUnusedConnections(gaia::BaseServiceManager::Self *self);
    static uint32_t * appendEncodedParams(int a1, int a2, uint32_t *a3, char **a4);
    static gaia::BaseServiceManager::Self * ForceRefreshLink(gaia::BaseServiceManager::Self *self);
    static __time_t GetTimeStamp();
    static __time_t ResetUsageCount(gaia::BaseServiceManager::Self *self);
    static __time_t UpdateServiceUrl(gaia::BaseServiceManager::Self *a1, int a2);
    static int Update(gaia::BaseServiceManager::Self *self);
    static int SendCompleteRequest(gaia::BaseServiceManager::Self *self, gaia::ServiceRequest::Self *a2);
    static int SendCompleteRequest(int a1, gaia::ServiceRequest::Self *a2, int a3);
    static int SendCompleteRequest(gaia::BaseServiceManager::Self *self, gaia::ServiceRequest::Self *a2, void **a3, int *a4);
    static int ParseMessages(char *a1, int a2, Json::ValueIterator::Self **a3, int a4);
    static uint32_t * appendEncodedParams(int a1, int a2, uint32_t *a3, uint32_t *a4, char a5);
    static uint32_t * appendEncodedParams_ea14bd4b0(int a1, int a2, uint32_t *a3, uint32_t *a4, char a5);
    static int CancelRequest(char *a1, int a2);
    static int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3, int a4);
    static int CompleteRequest(gaia::BaseServiceManager::Self *self, glwebtools::UrlConnection::Self *a2, const char ***a3);
    static int NeedsLinkRefreshing(gaia::BaseServiceManager::Self *self);
    template <typename A1, typename A2, typename A3, typename A4> static inline uint32_t * appendEncodedParams(A1 a1, A2 a2, A3 a3, A4 a4) { return appendEncodedParams((int)(uintptr_t)a1, (int)(uintptr_t)a2, (uint32_t *)(uintptr_t)a3, (char **)(uintptr_t)a4); }
    template <typename A1> static inline int CancelRequest(A1 a1) { return gaia::BaseServiceManager::CancelRequest(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int>(0)); }
    template <typename A1> static inline int Construct(A1 a1) { return gaia::BaseServiceManager::Construct(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value)), int>::type = 0> static inline gaia::BaseServiceManager::Self * ForceRefreshLink(A1 a1) { return gaia::BaseServiceManager::ForceRefreshLink(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline __time_t GetTimeStamp(A1, A2, A3, A4, A5) { return gaia::BaseServiceManager::GetTimeStamp(); }
    template <typename A1, typename A2> static inline gaia::ServiceRequest::Self * StartNewRequests(A1 a1, A2) { return gaia::BaseServiceManager::StartNewRequests(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gaia::BaseServiceManager::Destroy(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline int GetCredentialString(A1 a1, A2 a2) { return gaia::BaseServiceManager::GetCredentialString(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
    template <typename A1> static inline __time_t GetTimeStamp(A1) { return gaia::BaseServiceManager::GetTimeStamp(); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, char *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, Json::ValueIterator::Self **>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline int ParseMessages(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::BaseServiceManager::ParseMessages(g4_arg_cast<char *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<Json::ValueIterator::Self **>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, gaia::ServiceRequest::Self *>::value)), int>::type = 0> static inline int SendCompleteRequest(A1 a1, A2 a2) { return gaia::BaseServiceManager::SendCompleteRequest(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<gaia::ServiceRequest::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char>::value)), int>::type = 0> static inline uint32_t * appendEncodedParams(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::BaseServiceManager::appendEncodedParams(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char>(a5)); }
    template <typename A1> static inline int GetCredentialString(A1 a1) { return gaia::BaseServiceManager::GetCredentialString(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, int>::value)), int>::type = 0> static inline int GetCredentialFromString(A1 a1) { return gaia::BaseServiceManager::GetCredentialFromString(g4_arg_cast<int>(a1)); }
};

// 15. gaia::Gaia (off_2095A58, 1 slot [NO virtual dtor], sizeof == 596 [0x254], align == 4)
class Gaia {
public:
    struct Self { uint8_t opaque[256]; };

    virtual bool CanDelete(); // [0] 0x1442840

    uint8_t m_body04[0x250]; // +0x04..+0x253

    static uintptr_t LoginCredentials_struct;
    static uintptr_t m_threadedUpdatePeriod;
    static uintptr_t s_CallbackRequest;
    static uintptr_t s_CallbackRequestMutex;
    static uintptr_t s_InstanceMutex;
    static uint8_t s_IsInitialized;
    static uint8_t s_IsInitializing;
    static uintptr_t s_glwtInstance;
    static uint8_t s_hasCachedInstance;
    static uintptr_t s_instance;
    static bool CanDelete(gaia::Gaia::Self *self);
    static int callbackRequestCompleted(int a1, int a2, int a3, int a4);
    static gaia::Gaia::Self * Construct(gaia::Gaia::Self *self);
    static int InitGLUID(gaia::Gaia::Self *self);
    static int GetGameloftDeviceId(int a1, int a2);
    static int CompleteAsyncAction(uint32_t *a1, int a2, uint32_t *a3);
    static int CompleteAsyncAction(gaia::Gaia::Self *self);
    static int TriggerAllCallbacks();
    static int GetInstance();
    static int StartWorkerThread(const gaia::GaiaRequest::Self *a1);
    static char * GetServiceMutex(gaia::Gaia::Self *self, int a2);
    static int CancelRunningRequestForUserProfile(gaia::Gaia::Self *self);
    static void DeleteThread(gaia::Gaia::Self *self);
    static int Shutdown(gaia::Gaia_GlobalDeviceID::Self **self);
    static int IsInitialized();
    static int IsInitializing();
    static int SetUserToPerformActionsFor(int a1, int a2, int a3);
    static int ResetUserToPerformActionsFor();
    static int GetNumberOfRequest();
    static glwebtools::GlWebTools::Self * GetGLWTInstance();
    static bool IsLoggedIn(int a1, int a2);
    static unsigned int GetInitializationAndLoginStatus(int a1, int a2);
    static int GetJanusToken(int a1, int a2, int a3);
    static int GetServiceUrl(int a1, int a2, char *a3, int a4, char a5, int a6, int a7);
    static int GetServiceUrl(gaia::Gaia_Pandora::Self **self, gaia::GaiaRequest::Self *a2);
    static Json::Value::Self * InternalInitialize(gaia::BaseServiceManager::Self ***a1, uint32_t *a2, uint32_t *a3, uint32_t *a4, int a5, char a6, int a7, int a8);
    static Json::Value::Self * Initialize(gaia::BaseServiceManager::Self ***a1, uint32_t *a2, uint32_t *a3, uint32_t *a4, char a5, int a6, int a7);
    static Json::Value::Self * InternalInitialize(gaia::Gaia::Self *a1, uint32_t *a2, int a3, char a4, int a5, int a6);
    static Json::Value::Self * Initialize(gaia::Gaia::Self *a1, uint32_t *a2, char a3, int a4, int a5);
    static int getServerTimeStamp(gaia::Gaia_Pandora::Self **self, gaia::GaiaRequest::Self *a2);
    static int GetServiceUrl(int a1, char *a2, int a3, char a4, int a5, int a6);
    static int RefreshAccessToken(int a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, char a6, int a7, int a8);
    static int EncryptToken(int a1, uint32_t *a2, uint32_t *a3, void **a4, int *a5, char a6, int a7, int a8);
    static int RetrievePassword(int a1, uint32_t *a2, int a3, char a4, int a5, int a6);
    static int CreateAccount(int a1, uint32_t *a2, int a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, char a7, int a8, int a9);
    static int SendAuthentificate(int a1, uint32_t *a2, uint32_t *a3, int a4, char a5, int a6, int a7);
    static int GetJanusStatus(gaia::Gaia_Janus::Self **self);
    static int Update(gaia::Gaia::Self *self);
    static int UpdateStatic(gaia::Gaia::Self *self);
    static int getServerTimeStamp(int a1, int *a2, char a3, int a4, int a5);
    static int CancelAllRequests(gaia::Gaia::Self *self);
    static void Destroy(gaia::Gaia::Self *self);
    static int DestroyInstance();
    static int Logout(int a1, int a2);
    static int GetCredentialDetails(gaia::Gaia::Self *a1, int a2, int a3, gaia::Gaia::Self *a4);
    static int Authorize(int a1, gaia::GaiaRequest::Self *a2);
    static int Login(int a1, int a2, uint32_t *a3, uint32_t *a4, char a5, int a6, int a7);
    static int AddPermission(int a1, uint32_t *a2, int a3, int a4, uint32_t *a5, char a6, int a7, int a8);
    static int AddCredential(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5, uint32_t *a6, char a7, int a8, int a9);
    static int AddAlias(int a1, int a2, int a3, char a4, int a5, int a6);
    static int FindUserByAlias(int a1, int a2, int a3, uint32_t *a4, char a5, int a6, int a7);
    static int SetDeviceInfo(int a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, char a7, int a8, int a9);
    static int StartAndAuthorizeJanus(int a1, int a2, uint32_t *a3);
    static int Authorize(int a1, uint32_t *a2, int a3, char a4, int a5, int a6);
    static int Login(int a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, char a6, int a7, int a8);
    static int GetCredentialListForAccount(int a1, int a2, int a3, char a4, int a5, int a6);
    static int PerformAsyncActionDataContainerPtr(long double a1, gaia::Gaia::Self *self, gaia::GaiaRequest::Self *a3);
    static int GetMinimalFedAccountList(int a1, int a2, char a3, int a4, int a5);
    static int PerformAsyncAction(long double a1, gaia::Gaia::Self *self, uint32_t *a3);
    static void RunInstalledAppDetection();
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value), int>::type = 0> static inline int GetGameloftDeviceId(A1 a1, A2 a2) { return gaia::Gaia::GetGameloftDeviceId(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline int callbackRequestCompleted(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Gaia::callbackRequestCompleted(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> static inline int CompleteAsyncAction(A1 a1, A2 a2, A3 a3) { return gaia::Gaia::CompleteAsyncAction(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, const gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int StartWorkerThread(A1 a1) { return gaia::Gaia::StartWorkerThread(g4_arg_cast<const gaia::GaiaRequest::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> static inline int Authorize(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia::Authorize(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value)), int>::type = 0> static inline int CompleteAsyncAction(A1 a1) { return gaia::Gaia::CompleteAsyncAction(g4_arg_cast<gaia::Gaia::Self *>(a1)); }
    template <typename A1> static inline int GetJanusToken(A1 a1) { return gaia::Gaia::GetJanusToken(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), 0); }
    template <typename A1> static inline int GetInstance(A1) { return gaia::Gaia::GetInstance(); }
    template <typename A1> static inline int IsInitialized(A1) { return gaia::Gaia::IsInitialized(); }
    template <typename A1> static inline int DestroyInstance(A1) { return gaia::Gaia::DestroyInstance(); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> static inline Json::Value::Self * InternalInitialize(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia::InternalInitialize(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia_Pandora::Self **>::value && g4_can_pass<A2, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetServiceUrl(A1 a1, A2 a2) { return gaia::Gaia::GetServiceUrl(g4_arg_cast<gaia::Gaia_Pandora::Self **>(a1), g4_arg_cast<gaia::GaiaRequest::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self ***>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> static inline Json::Value::Self * InternalInitialize(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Gaia::InternalInitialize(g4_arg_cast<gaia::BaseServiceManager::Self ***>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<char>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
    template <typename A1> static inline int AddPermission(A1 a1) { return gaia::Gaia::AddPermission(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<char>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1> static inline int AddCredential(A1 a1) { return gaia::Gaia::AddCredential(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<char>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> static inline int AddPermission(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Gaia::AddPermission(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
    template <typename A1> static inline int CreateAccount(A1 a1) { return gaia::Gaia::CreateAccount(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<char>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> static inline int GetCredentialListForAccount(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia::GetCredentialListForAccount(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, char>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline Json::Value::Self * Initialize(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Gaia::Initialize(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> static inline int Login(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia::Login(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> static inline int Login(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Gaia::Login(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
    template <typename A1> static inline int RetrievePassword(A1 a1) { return gaia::Gaia::RetrievePassword(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1> static inline void RunInstalledAppDetection(A1) { gaia::Gaia::RunInstalledAppDetection(); }
    template <typename A1> static inline int SendAuthentificate(A1 a1) { return gaia::Gaia::SendAuthentificate(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> static inline int SetDeviceInfo(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia::SetDeviceInfo(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> static inline int AddCredential(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia::AddCredential(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> static inline int CreateAccount(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia::CreateAccount(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> static inline int SendAuthentificate(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia::SendAuthentificate(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
};

// 16. gaia::Gaia_Hestia (off_2095A78, 3 slots, sizeof == 164 [0xa4], align == 4)
class Gaia_Hestia : public GaiaSimpleEventDispatcher<std::string> {
public:
    struct Self { uint8_t opaque[256]; };

    ~Gaia_Hestia() override; // [0..1] D1: 0x1453090 (SPLIT derived-only), D0: 0x14531d0

    uint8_t            m_pad1C[0x14];      // +0x1c..+0x2f
    alignas(4) uint8_t m_storageRaw[4];    // +0x30..+0x33 (HestiaStorageWrapper trivial raw storage)
    uint8_t            m_body34[0x70];     // +0x34..+0xa3

    static gaia::Gaia_Hestia::Self * SetSaveConfigFlag(gaia::Gaia_Hestia::Self *self, bool a2);
    static int GetSaveConfigFlag(gaia::Gaia_Hestia::Self *self);
    static char * DecryptConfig(int a1, int *a2, int a3);
    static int SaveConfig(int a1, int a2, int a3);
    static int ConvertTimeStringToSec(int a1, int *a2);
    static int GetTimeString(int a1, int a2, int a3);
    static int SetAccountToUse(int a1, int a2);
    static int UpdateCRMLanguage(int a1, int a2);
    static gaia::Gaia_Hestia::Self * Construct(gaia::Gaia_Hestia::Self *self);
    static int IAPRefreshCB(gaia::Gaia_Hestia::Self *self);
    static int DispatchDefaultConfig(int a1, int a2, char a3, int a4, int a5);
    static int GetFeedEtag(int a1, int a2);
    static int CancelRequest(int a1, int a2);
    static int GetHestiaStatus(gaia::Gaia_Hestia::Self *self);
    static void Destroy(gaia::Gaia_Hestia::Self *self);
    static void Destroy_ea14531d0(gaia::Gaia_Hestia::Self *self);
    static int GetCurrentConfig(int a1, int a2);
    static unsigned int EncryptConfig(int a1, const void **a2, glwebtools::Codec::Self **a3);
    static unsigned int SaveConfigTable(long double a1, gaia::Gaia_Hestia::Self *self);
    static unsigned int InvalidateConfigsStartingFrom(long double a1, gaia::Gaia_Hestia::Self *self, int a3);
    static unsigned int InvalidateAllCRMConfigs(long double a1, gaia::Gaia_Hestia::Self *self);
    static int DeleteExpiredConfigs(long double a1, gaia::Gaia_Hestia::Self *self);
    static int storeNewConfig(long double a1, gaia::Gaia_Hestia::Self *a2, int a3, int a4);
    static int LoadConfigTable(gaia::Gaia_Hestia::Self *self);
    static unsigned int InitializeLocalData(gaia::Gaia_Hestia::Self *self);
    static int GetNumberOfStoredConfigs(gaia::Gaia_Hestia::Self *self);
    static int GetCurrentExpiryDate(gaia::Gaia_Hestia::Self *a1, int a2);
    static int StartAndAuthorizeHestia(gaia::Gaia::Self *a1, int a2, uint32_t *a3);
    static int GetClustersByUser(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, char a5, int a6, int a7);
    static int GetClusters(gaia::Gaia::Self *a1, int a2, int a3, char a4, int a5, int a6);
    static Json::Value::Self * GetClientConfig(gaia::Gaia_Hestia::Self *self, gaia::GaiaRequest::Self *a2);
    static int GetClientConfig(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, uint32_t *a5, uint32_t *a6, uint32_t *a7, uint32_t *a8, char a9, int a10, int a11);
    static int RefreshConfigs(long double a1, gaia::Gaia_Hestia::Self *a2, int a3, int a4, char a5, int a6, int a7);
    static int DispatchCurrentConfig(gaia::Gaia_Hestia::Self *a1, int a2, char a3, int a4, int a5);
    static int InitializeCRM(long double a1, gaia::Gaia::Self *a2, int a3, int a4, char a5, int a6, int a7);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int *>::value && std::is_same<A3, int>::value), int>::type = 0> static inline char * DecryptConfig(A1 a1, A2 a2, A3 a3) { return gaia::Gaia_Hestia::DecryptConfig(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, uint32_t *>::value && g4_can_pass<A9, char>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, int>::value)), int>::type = 0> static inline int GetClientConfig(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11) { return gaia::Gaia_Hestia::GetClientConfig(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<uint32_t *>(a8), g4_arg_cast<char>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline int DispatchDefaultConfig(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Gaia_Hestia::DispatchDefaultConfig(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> static inline int GetClustersByUser(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia_Hestia::GetClustersByUser(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline int InitializeCRM(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Hestia::InitializeCRM(0.0L, g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline int RefreshConfigs(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Hestia::RefreshConfigs(0.0L, g4_arg_cast<gaia::Gaia_Hestia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int UpdateCRMLanguage(A1 a1, A2 a2) { return gaia::Gaia_Hestia::UpdateCRMLanguage(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

class CrmManager; // forward decl for CrmAction::Construct cycle-break

// 17. gaia::CrmAction (off_2095E20, 3 slots, sizeof == 168 [0xa8], align == 4)
//     4-mod-8 double at +0x2c guarded via g4_mw_abi::DoubleRaw; Json::Value at +0x34/+0x44 via JsonValueRaw.
class CrmAction : public GaiaSimpleEventDispatcher<Json::Value::Self> {
public:
    struct Self { uint8_t opaque[256]; };

    ~CrmAction() override; // [0..1] D1: 0x14e1c80 (SPLIT derived-only), D0: 0x14e1d90

    uint8_t                 m_pre1C[0x10];  // +0x1c..+0x2b
    g4_mw_abi::DoubleRaw    m_probability;  // +0x2c..+0x33 (4-mod-8 guard!)
    g4_mw_abi::JsonValueRaw m_val34;        // +0x34..+0x43 (16 B)
    g4_mw_abi::JsonValueRaw m_val44;        // +0x44..+0x53 (16 B)
    uint8_t                 m_tail54[0x54]; // +0x54..+0xa7

    static __time_t GetUNIXSeconds();
    static gaia::CrmAction::Self * Serialize(gaia::CrmAction::Self *self, int a2);
    static int IsInPendingState(gaia::CrmAction::Self *self);
    static int Deserialize(gaia::CrmAction::Self *self, const Json::Value::Self *a2);
    static int ExtractTags(int a1, Json::Value::Self *a2, uint32_t *a3);
    static int Update(gaia::CrmAction::Self *self);
    static bool Evaluate(int a1, const char **a2, int a3, const char **a4, Json::Value::Self *a5);
    static int CheckMathConditions(gaia::CrmAction::Self *self, const Json::Value::Self *a2, const Json::Value::Self *a3);
    static int GetActionType(gaia::CrmAction::Self *self);
    static char * GetTypeSpecificFields(gaia::CrmAction::Self *self);
    static gaia::CrmAction::Self * TrySetCachedTimestamp(gaia::CrmAction::Self *self, unsigned int a2);
    static __time_t GetCurrentOrCachedTimestamp(gaia::CrmAction::Self *self);
    static int GetPriority(gaia::CrmAction::Self *self);
    static gaia::CrmAction::Self * GetFatigueGroup(gaia::CrmAction::Self *self, int a2);
    static char * GetFatigueGroupName(gaia::CrmAction::Self *self);
    static int SetFatigueGroup(uint32_t *a1, int a2);
    static int ExtractTypeSpecificFields(gaia::CrmAction::Self *self, const Json::Value::Self *a2);
    static int CheckTriggerConditions(gaia::CrmAction::Self *a1, int a2, Json::Value::Self *a3);
    static int CheckIfActionIsAvailable(gaia::CrmAction::Self *self);
    static int ExtractLimitData(gaia::CrmAction::Self *self, const Json::Value::Self *a2);
    static int ExtractTypeIndependentFields(gaia::CrmAction::Self *self, const Json::Value::Self *a2);
    static int Initialize(gaia::CrmAction::Self *self, const Json::Value::Self *a2);
    static void Destroy(gaia::CrmAction::Self *self);
    static void Destroy_ea14e1d90(gaia::CrmAction::Self *self);
    static gaia::CrmAction::Self * Construct(gaia::CrmAction::Self *self, gaia::CrmManager *a2) __asm__("_ZN4gaia9CrmAction9ConstructEPNS0_4SelfEPNS_10CrmManager4SelfE");
    static int CheckCooldowns(gaia::CrmAction::Self *self);
    static int CheckFatigueGroupConstraints(unsigned int ***self, unsigned int a2);
    static int Trigger(gaia::CrmAction::Self *a1, uint32_t *a2, Json::Value::Self *a3, unsigned int a4);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, Json::Value::Self *>::value && std::is_same<A3, uint32_t *>::value), int>::type = 0> static inline int ExtractTags(A1 a1, A2 a2, A3 a3) { return gaia::CrmAction::ExtractTags(g4_arg_cast<int>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<uint32_t *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::CrmAction::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, Json::Value::Self *>::value && g4_can_pass<A4, unsigned int>::value)), int>::type = 0> static inline int Trigger(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::CrmAction::Trigger(g4_arg_cast<gaia::CrmAction::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<Json::Value::Self *>(a3), g4_arg_cast<unsigned int>(a4)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int SetFatigueGroup(A1 a1, A2 a2) { return gaia::CrmAction::SetFatigueGroup(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, gaia::CrmAction::Self *>::value && g4_can_pass<A2, gaia::CrmManager *>::value), int>::type = 0> static inline gaia::CrmAction::Self *Construct(A1 a1, A2 a2) { return Construct(g4_arg_cast<gaia::CrmAction::Self *>(a1), g4_arg_cast<gaia::CrmManager *>(a2)); }
};

// 18. gaia::CrmManager (off_2095E38, 3 slots, sizeof == 148 [0x94], dsize == 145 [tail-pad], align == 4)
class CrmManager : public GaiaSimpleEventDispatcher<Json::Value::Self> {
public:
    struct Self { uint8_t opaque[256]; };

    ~CrmManager() override; // [0..1] D1: 0x14e1dd0 (SPLIT derived-only + x86 vcall fix), D0: 0x14e1fa0

    uint8_t m_body1C[0x74]; // +0x1c..+0x8f
    bool    m_flag90;       // +0x90 (dsize == 145, sizeof == 148)

    static uintptr_t m_initializationMutex;
    static uintptr_t m_mutex;
    static uintptr_t s_IsInitialized[64];
    static uintptr_t s_instance;
    static int AStoreItemEventCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    static int GetSaveFolderPath(int a1, int a2, int a3);
    static int LaunchOfflineWS(int a1, uint32_t *a2);
    static int LaunchInterstitial();
    static bool IsOfflineWSAvailable(int a1, uint32_t *a2);
    static bool IsWSOnScreen();
    static int DownloadOfflineWS(int a1, uint32_t *a2);
    static int DeleteOfflineWS(int a1, uint32_t *a2);
    static int SerializePopupList(gaia::CrmManager::Self *self);
    static int IsPointcutActionPending(gaia::CrmManager::Self *self);
    static int IsPopupAvailable(gaia::CrmManager::Self *self, const Json::Value::Self *a2);
    static int LaunchPopup(gaia::CrmManager::Self *self, const Json::Value::Self *a2);
    static int LaunchXpromo(gaia::CrmManager::Self *self, const Json::Value::Self *a2);
    static int LaunchInterstitialAd(gaia::CrmManager::Self *self, const Json::Value::Self *a2);
    static int DeletePopupList(gaia::CrmManager::Self *self, const std::vector<std::string> *a2);
    static char * GetGameSpecificValues(gaia::CrmManager::Self *self);
    static int CheckIfTagsHaveChanged(int a1, const void **a2);
    static int ClearActionList(gaia::CrmManager::Self *self);
    static int VerifyPointcut(int a1, const void **a2, Json::Value::Self *a3);
    static unsigned int InitPointcutList(gaia::CrmManager::Self *self);
    static int popupTrackingType(Json::Value::Self *a1);
    static int UpdateActionList(gaia::CrmManager::Self *self);
    static uint8_t * Update(gaia::CrmManager::Self *self, unsigned int a2);
    static int IsInitialized();
    static gaia::CrmManager::Self * SetOnlineStatus(gaia::CrmManager::Self *self, bool a2);
    static int GetOnlineStatus(gaia::CrmManager::Self *self);
    static int SerializeActions(long double a1, gaia::CrmManager::Self *self);
    static int OnPause(long double a1, gaia::CrmManager::Self *self);
    static int DeserializeActions(gaia::CrmManager::Self *self);
    static int LogEventViaGLOT(int a1, Json::Value::Self *a2, char **a3);
    static int ALogEventCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    static int AUrlEventCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    static int A3DPartyEventCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    static int AGLAdsIncentivizedVideoCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    static int AGLAdsInterstitialCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    static int AGLAdsBannerCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    static int AXpromoEventCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    static int AGiftEventCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    static int APopupEventCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    static Json::Value::Self * DownloadPopupList(gaia::CrmManager::Self *self, Json::Value::Self **a2);
    static int OnResume(Json::Value::Self **self);
    static int GlotWrapperCallback(int a1, int a2, Json::Value::Self *a3);
    static int DeserializePopupList(gaia::CrmManager::Self *self);
    static int LaunchGLAdsIncentivizedVideo(gaia::CrmManager::Self *self, const Json::Value::Self *a2);
    static int LaunchGLAdsInterstitial(gaia::CrmManager::Self *self, const Json::Value::Self *a2);
    static int LaunchGLAdsBanner(gaia::CrmManager::Self *a1, Json::Value::Self *a2, int a3, int a4, int a5);
    static int ResetCrmManager(long double a1, void **self);
    static void Destroy(long double a1, void **self);
    static void Destroy_ea14e1fa0(long double a1, void **self);
    static int ParseFatigueGroupList(gaia::CrmManager::Self *self, const Json::Value::Self *a2);
    static int IsPointcutAvailable(gaia::CrmAction::Self ***a1, const void **a2, Json::Value::Self *a3);
    static int Trigger(pthread_mutex_t ***a1, const void **a2, uint8_t *a3, Json::Value::Self *a4, unsigned int a5);
    static int TriggerPointCut(pthread_mutex_t ***a1, const void **a2, uint8_t *a3, Json::Value::Self *a4);
    static int TriggerPointCut(pthread_mutex_t ***a1, const void **a2, Json::Value::Self *a3);
    static void Construct(gaia::CrmManager::Self *self);
    static gaia::CrmManager::Self * GetInstance();
    static int ParseActionList(Json::Value::Self **self, const Json::Value::Self *a2);
    static int Initialize(Json::Value::Self **a1, int a2);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, uint32_t *>::value), int>::type = 0> static inline int DownloadOfflineWS(A1 a1, A2 a2) { return gaia::CrmManager::DownloadOfflineWS(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
    template <typename A1> static inline gaia::CrmManager::Self * GetInstance(A1) { return gaia::CrmManager::GetInstance(); }
    template <typename A1> static inline int ResetCrmManager(A1 a1) { return gaia::CrmManager::ResetCrmManager(0.0L, g4_arg_cast<void **>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> static inline int LaunchOfflineWS(A1 a1, A2 a2) { return gaia::CrmManager::LaunchOfflineWS(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::CrmManager::Self *>::value && g4_can_pass<A2, const Json::Value::Self *>::value)), int>::type = 0> static inline int IsPopupAvailable(A1 a1, A2 a2) { return gaia::CrmManager::IsPopupAvailable(g4_arg_cast<gaia::CrmManager::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self **>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int Initialize(A1 a1, A2 a2) { return gaia::CrmManager::Initialize(g4_arg_cast<Json::Value::Self **>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline int IsInitialized(A1) { return gaia::CrmManager::IsInitialized(); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gaia::CrmAction::Self ***>::value && g4_can_pass<A2, const void **>::value && g4_can_pass<A3, Json::Value::Self *>::value)), int>::type = 0> static inline int IsPointcutAvailable(A1 a1, A2 a2, A3 a3) { return gaia::CrmManager::IsPointcutAvailable(g4_arg_cast<gaia::CrmAction::Self ***>(a1), g4_arg_cast<const void **>(a2), g4_arg_cast<Json::Value::Self *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::CrmManager::Self *>::value && g4_can_pass<A2, Json::Value::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline int LaunchGLAdsBanner(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::CrmManager::LaunchGLAdsBanner(g4_arg_cast<gaia::CrmManager::Self *>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::CrmManager::Self *>::value && g4_can_pass<A2, const Json::Value::Self *>::value)), int>::type = 0> static inline int LaunchGLAdsIncentivizedVideo(A1 a1, A2 a2) { return gaia::CrmManager::LaunchGLAdsIncentivizedVideo(g4_arg_cast<gaia::CrmManager::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::CrmManager::Self *>::value && g4_can_pass<A2, const Json::Value::Self *>::value)), int>::type = 0> static inline int LaunchGLAdsInterstitial(A1 a1, A2 a2) { return gaia::CrmManager::LaunchGLAdsInterstitial(g4_arg_cast<gaia::CrmManager::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(a2)); }
    template <typename A1> static inline int OnPause(A1 a1) { return gaia::CrmManager::OnPause(0.0L, g4_arg_cast<gaia::CrmManager::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self **>::value)), int>::type = 0> static inline int OnResume(A1 a1) { return gaia::CrmManager::OnResume(g4_arg_cast<Json::Value::Self **>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t ***>::value && g4_can_pass<A2, const void **>::value && g4_can_pass<A3, Json::Value::Self *>::value)), int>::type = 0> static inline int TriggerPointCut(A1 a1, A2 a2, A3 a3) { return gaia::CrmManager::TriggerPointCut(g4_arg_cast<pthread_mutex_t ***>(a1), g4_arg_cast<const void **>(a2), g4_arg_cast<Json::Value::Self *>(a3)); }
};

// 19. gaia::UserProfile (off_2095E90, 3 slots, sizeof == 48 [0x30], align == 4)
class UserProfile : public GaiaSimpleEventDispatcher<Json::Value::Self> {
public:
    struct Self { uint8_t opaque[256]; };

    ~UserProfile() override; // [0..1] D1: 0x14e1be0 (SPLIT derived-only), D0: 0x14e1c40

    uint8_t m_body1C[0x14]; // +0x1c..+0x2f

    static uintptr_t s_instance;
    static uintptr_t s_mutexConflictedAccount;
    static uintptr_t s_mutexProfile;
    static uintptr_t s_mutexProfileString;
    static gaia::UserProfile::Self * GetStandardProfileString(gaia::UserProfile::Self *self, int a2);
    static int SetStandardProfileString(int a1, int a2);
    static gaia::UserProfile::Self * GetStandardProfileStringTemplate(gaia::UserProfile::Self *self, int a2);
    static int SetStandardProfileStringTemplate(int a1, int a2);
    static void * IsInstance();
    static gaia::UserProfile::Self * Construct(gaia::UserProfile::Self *self);
    static gaia::UserProfile::Self * GetInstance();
    static int isDeleteInProgress(gaia::UserProfile::Self *self);
    static int IsConflictedAccount(gaia::UserProfile::Self *self);
    static int SetAccountConflicting(gaia::UserProfile::Self *self, bool a2);
    static unsigned int EncodeData(long double a1, int a2, Json::Value::Self *a3, uint32_t *a4);
    static unsigned int DecodeData(int a1, int *a2, Json::Value::Self *a3);
    static unsigned int GetProfileField(int a1, char **a2, Json::Value::Self *a3);
    static int GetProfile(gaia::UserProfile::Self *self, Json::Value::Self *a2);
    static gaia::UserProfile::Self * RemoveCustomFields(gaia::UserProfile::Self *self, int a2);
    static unsigned int AddNewProfile(int a1, Json::Value::Self *a2, char **a3);
    static unsigned int ValidateProfile(gaia::UserProfile::Self *self, Json::Value::Self *a2);
    static void Destroy(gaia::UserProfile::Self *self);
    static void Destroy_ea14e1c40(gaia::UserProfile::Self *self);
    static unsigned int RefreshProfile(long double a1, gaia::UserProfile::Self *a2, char a3, int a4, int a5);
    static int SetProfileField(int a1, long double a2, gaia::UserProfile::Self *a3, Json::Value::Self *a4, int a5, char a6, int a7, int a8);
    static int MergeProfile(long double a1, gaia::UserProfile::Self *a2, Json::Value::Self *a3, char a4, int a5, int a6, int a7, uint32_t *a8);
    static int UpdateProfile(long double a1, gaia::UserProfile::Self *a2, Json::Value::Self *a3, char a4, int a5, int a6, int a7, char **a8);
    static unsigned int DeleteProfile(long double a1, gaia::UserProfile::Self *a2, char a3, int a4, int a5);
    static int DeleteCustomFields(long double a1, gaia::UserProfile::Self *a2, char a3, int a4, int a5);
    static int ForceCloseAsyncCalls();
    static int Release();
    static int Initialize(long double a1, gaia::UserProfile::Self *a2, int a3, char a4, int a5, int a6);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, char **>::value && std::is_same<A3, Json::Value::Self *>::value), int>::type = 0> static inline unsigned int GetProfileField(A1 a1, A2 a2, A3 a3) { return gaia::UserProfile::GetProfileField(g4_arg_cast<int>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<Json::Value::Self *>(a3)); }
    template <typename A1> static inline gaia::UserProfile::Self * GetInstance(A1) { return gaia::UserProfile::GetInstance(); }
    template <typename A1> static inline int Release(A1) { return gaia::UserProfile::Release(); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline int Initialize(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::UserProfile::Initialize(0.0L, g4_arg_cast<gaia::UserProfile::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline int DeleteCustomFields(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::UserProfile::DeleteCustomFields(0.0L, g4_arg_cast<gaia::UserProfile::Self *>(a1), g4_arg_cast<char>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline unsigned int DeleteProfile(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::UserProfile::DeleteProfile(0.0L, g4_arg_cast<gaia::UserProfile::Self *>(a1), g4_arg_cast<char>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> static inline int SetProfileField(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::UserProfile::SetProfileField(0, 0.0L, g4_arg_cast<gaia::UserProfile::Self *>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7> static inline int MergeProfile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::UserProfile::MergeProfile(0.0L, g4_arg_cast<gaia::UserProfile::Self *>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<uint32_t *>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline unsigned int RefreshProfile(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::UserProfile::RefreshProfile(0.0L, g4_arg_cast<gaia::UserProfile::Self *>(a1), g4_arg_cast<char>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7> static inline int UpdateProfile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::UserProfile::UpdateProfile(0.0L, g4_arg_cast<gaia::UserProfile::Self *>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<char **>(a7)); }
};

// 20..29. 10 BaseServiceManager concrete subclasses (all 11 slots)

// 20. gaia::Eve (off_2095CE0, sizeof == 156, align == 4)
class Eve : public BaseServiceManager {
public:
    struct Self { uint8_t opaque[256]; };

    ~Eve() override;                    // [3..4] D1: 0x14c7170 (= default!), D0: 0x14c71a0
    bool vNeedsLinkRefreshing() override; // [6] 0x14c7150

    static int ListDataCenters(int a1, int a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3);
    static int NeedsLinkRefreshing();
    static void Destroy(gaia::Eve::Self *self);
    static void Destroy_ea14c71a0(gaia::Eve::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int ListDataCenters(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Eve::ListDataCenters(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
};

// 21. gaia::GlobalDeviceID (off_2095BE8, sizeof == 160, align == 4)
class GlobalDeviceID : public BaseServiceManager {
public:
    struct Self { uint8_t opaque[256]; };

    ~GlobalDeviceID() override;           // [3..4] D1: 0x14aab90 (SPLIT derived-only), D0: 0x14aac00
    bool vNeedsLinkRefreshing() override; // [6] 0x14a9f30

    g4_mw_abi::CowStringSlot m_str9C; // +0x9c

    static int NeedsLinkRefreshing();
    static void Destroy(gaia::GlobalDeviceID::Self *self);
    static void Destroy_ea14aac00(gaia::GlobalDeviceID::Self *self);
    static int GetGlobalId(int a1, int a2, char **a3, char **a4, char **a5, char **a6, char **a7, char **a8, char **a9, char **a10, char **a11, char **a12, char **a13, char **a14, char **a15, int a16, gaia::GaiaRequest::Self *a17);
    static int GetDeviceId(int a1, int a2, char **a3, char **a4, char **a5, char **a6, char **a7, gaia::GaiaRequest::Self *a8);
    static int UpdateDeviceId(int a1, int a2, char **a3, char **a4, char **a5, char **a6, char **a7, char **a8, char **a9, char **a10, char **a11, char **a12, char **a13, char **a14, char **a15, char **a16, gaia::GaiaRequest::Self *a17);
    static int AssignGlobalId(int a1, int a2, char **a3, char **a4, char **a5, char **a6, char **a7, char **a8, char **a9, char **a10, char **a11, char **a12, char **a13, char **a14, char **a15, int a16, gaia::GaiaRequest::Self *a17);
    static int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value && std::is_same<A3, char **>::value && std::is_same<A4, char **>::value && std::is_same<A5, char **>::value && std::is_same<A6, char **>::value && std::is_same<A7, char **>::value && std::is_same<A8, gaia::GaiaRequest::Self *>::value), int>::type = 0> static inline int GetDeviceId(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::GlobalDeviceID::GetDeviceId(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::GlobalDeviceID::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gaia::GlobalDeviceID::Destroy(g4_arg_cast<gaia::GlobalDeviceID::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::GlobalDeviceID::Self *>::value)), int>::type = 0> static inline void Destroy_ea14aac00(A1 a1) { gaia::GlobalDeviceID::Destroy_ea14aac00(g4_arg_cast<gaia::GlobalDeviceID::Self *>(a1)); }
};

// 22. gaia::Hermes (off_2095C28, sizeof == 156, align == 4)
class Hermes : public BaseServiceManager {
public:
    struct Self { uint8_t opaque[256]; };

    ~Hermes() override; // [3..4] D1: 0x14aa930 (= default!), D0: 0x14aa960

    static uintptr_t s_transportsVector;
    static void Destroy(gaia::Hermes::Self *self);
    static void Destroy_ea14aa960(gaia::Hermes::Self *self);
    static int UpdateListSubscription(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char a4, gaia::GaiaRequest::Self *a5);
    static int DeleteAllMessages(gaia::BaseServiceManager::Self *a1, int a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int DeleteMessage(gaia::BaseServiceManager::Self *a1, int a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int SendMessageToMultipleUsers(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, int a4, char *a5, int a6, gaia::GaiaRequest::Self *a7);
    static int UnregisterDevices(gaia::BaseServiceManager::Self *a1, int a2, char **a3, gaia::GaiaRequest::Self *a4);
    static int RegisterEndpoint(gaia::BaseServiceManager::Self *a1, char **a2, int a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int ListRegisteredDevices(gaia::BaseServiceManager::Self *a1, int a2, char **a3, void **a4, int *a5, gaia::GaiaRequest::Self *a6);
    static int ShowSubscriptions(gaia::BaseServiceManager::Self *a1, char **a2, void **a3, int *a4, gaia::GaiaRequest::Self *a5);
    static int RetrieveMessage(gaia::BaseServiceManager::Self *a1, int a2, char **a3, char **a4, void **a5, int *a6, gaia::GaiaRequest::Self *a7);
    static int RetrieveMessages(gaia::BaseServiceManager::Self *a1, int a2, char **a3, void **a4, int *a5, char a6, gaia::GaiaRequest::Self *a7);
    static int SendMessageToUser(gaia::BaseServiceManager::Self *a1, int a2, char **a3, int a4, char **a5, char **a6, int a7, char *a8, int a9, int a10, char a11, gaia::GaiaRequest::Self *a12);
    static int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3);
    static gaia::Hermes::Self * CreateTransportsVector(gaia::Hermes::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::Hermes::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gaia::Hermes::Destroy(g4_arg_cast<gaia::Hermes::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::Hermes::Self *>::value)), int>::type = 0> static inline void Destroy_ea14aa960(A1 a1) { gaia::Hermes::Destroy_ea14aa960(g4_arg_cast<gaia::Hermes::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, void **>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int ListRegisteredDevices(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Hermes::ListRegisteredDevices(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<void **>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, void **>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int ShowSubscriptions(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Hermes::ShowSubscriptions(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<void **>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int DeleteAllMessages(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Hermes::DeleteAllMessages(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int UpdateListSubscription(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Hermes::UpdateListSubscription(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int DeleteMessage(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Hermes::DeleteMessage(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, void **>::value && g4_can_pass<A6, int *>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int RetrieveMessage(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Hermes::RetrieveMessage(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<void **>(a5), g4_arg_cast<int *>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, void **>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int RetrieveMessages(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Hermes::RetrieveMessages(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<void **>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char *>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int SendMessageToMultipleUsers(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Hermes::SendMessageToMultipleUsers(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int RegisterEndpoint(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Hermes::RegisterEndpoint(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char *>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, char>::value && g4_can_pass<A12, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int SendMessageToUser(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12) { return gaia::Hermes::SendMessageToUser(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char *>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10), g4_arg_cast<char>(a11), g4_arg_cast<gaia::GaiaRequest::Self *>(a12)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int UnregisterDevices(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Hermes::UnregisterDevices(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
};

// 23. gaia::Hestia (off_2095C68, sizeof == 160, align == 4)
class Hestia : public BaseServiceManager {
public:
    struct Self { uint8_t opaque[256]; };

    ~Hestia() override; // [3..4] D1: 0x14aaae0 (SPLIT derived-only), D0: 0x14aab50

    g4_mw_abi::CowStringSlot m_str9C; // +0x9c

    static void Destroy(gaia::Hestia::Self *self);
    static void Destroy_ea14aab50(gaia::Hestia::Self *self);
    static int GetFeedEtag(int a1, int a2);
    static int GetClustersByUser(uint32_t *a1, uint32_t *a2, size_t *a3, char **a4, char **a5, gaia::GaiaRequest::Self *a6);
    static int GetClusters(uint32_t *a1, uint32_t *a2, size_t *a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3);
    static int GetClientConfig(int a1, uint32_t *a2, size_t *a3, uint32_t *a4, char **a5, char **a6, char **a7, char **a8, char **a9, gaia::GaiaRequest::Self *a10);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, size_t *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetClustersByUser(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Hestia::GetClustersByUser(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<size_t *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, size_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, char **>::value && g4_can_pass<A10, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetClientConfig(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Hestia::GetClientConfig(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<size_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<char **>(a9), g4_arg_cast<gaia::GaiaRequest::Self *>(a10)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, size_t *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetClusters(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Hestia::GetClusters(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<size_t *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
};

// 24. gaia::Iris (off_2095C48, sizeof == 156, align == 4)
class Iris : public BaseServiceManager {
public:
    struct Self { uint8_t opaque[256]; };

    ~Iris() override; // [3..4] D1: 0x14aa8c0 (= default!), D0: 0x14aa8f0

    static void Destroy(gaia::Iris::Self *self);
    static void Destroy_ea14aa8f0(gaia::Iris::Self *self);
    static int UploadAsset(char **a1, char **a2, char **a3, char **a4, char a5, char a6, gaia::GaiaRequest::Self *a7);
    static int GetAssetURL(int a1, char **a2, int a3, gaia::GaiaRequest::Self *a4);
    static int RedeemCoupon(char **a1, char **a2, void **a3, int *a4, gaia::GaiaRequest::Self *a5);
    static int GetAssetMetadata(char **a1, char **a2, char **a3, void **a4, int *a5, gaia::GaiaRequest::Self *a6);
    static int CreateCoupons(int a1, char **a2, char **a3, int a4, int a5, int a6, int a7, gaia::GaiaRequest::Self *a8);
    static int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3);
    static int GetAssetETag(char **a1, char **a2, uint32_t *a3, gaia::GaiaRequest::Self *a4);
    static int getAsset(char **a1, char **a2, void **a3, int *a4, int a5, int a6, int a7, gaia::GaiaRequest::Self *a8);
    template <typename A1> static inline int getAsset(A1 a1) { return gaia::Iris::getAsset(g4_arg_cast<char **>(a1), g4_arg_cast<char **>(0), g4_arg_cast<void **>(0), g4_arg_cast<int *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<gaia::GaiaRequest::Self *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, char **>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, void **>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetAssetMetadata(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Iris::GetAssetMetadata(g4_arg_cast<char **>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<void **>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetAssetURL(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Iris::GetAssetURL(g4_arg_cast<int>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, char **>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, void **>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int RedeemCoupon(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Iris::RedeemCoupon(g4_arg_cast<char **>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<void **>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, char **>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetAssetETag(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Iris::GetAssetETag(g4_arg_cast<char **>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, char **>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, void **>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int getAsset(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Iris::getAsset(g4_arg_cast<char **>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<void **>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int CreateCoupons(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Iris::CreateCoupons(g4_arg_cast<int>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, char **>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int UploadAsset(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Iris::UploadAsset(g4_arg_cast<char **>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char>(a5), g4_arg_cast<char>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
};

// 25. gaia::Janus (off_2095B68, sizeof == 196 [0xc4], align == 4)
class Janus : public BaseServiceManager {
public:
    struct Self { uint8_t opaque[256]; };

    struct JanusToken {
        struct Self { uint8_t opaque[256]; };
        static void UpdateScopeList(gaia::Janus::JanusToken::Self *self, int a2);
    };

    ~Janus() override; // [3..4] D1: 0x14ac630 (SPLIT derived-only), D0: 0x14ac6a0

    uint8_t m_janusBody[0x28]; // +0x9c..+0xc3 (40 B)

    static gaia::Janus::Self * ConstructJanusAuthScopesLog(gaia::Janus::Self *self, gaia::BaseServiceManager::Self *a2);
    static int FlushTokensLoggedAccount(uint32_t *a1, int a2, const void **a3, const void **a4);
    static int FlushTokens(void **self);
    static void Destroy(void **self);
    static void Destroy_ea14ac6a0(void **self);
    static int FlushTokens(uint32_t *a1, int a2);
    static int SetApprovalStatus_Reject(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    static int AddPermission(gaia::BaseServiceManager::Self *a1, char **a2, int a3, char **a4, char **a5, gaia::GaiaRequest::Self *a6);
    static int RemoveCredential(gaia::BaseServiceManager::Self *a1, int a2, int a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int AddCredential(gaia::BaseServiceManager::Self *a1, int a2, char **a3, int a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    static int RetrievePassword(gaia::BaseServiceManager::Self *a1, char **a2, int a3, gaia::GaiaRequest::Self *a4);
    static int CreateAccount(gaia::BaseServiceManager::Self *a1, char **a2, int a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    static int SetDeviceInfo(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    static int sendAuthentificate(char **a1, char **a2, char **a3, int a4, gaia::GaiaRequest::Self *a5);
    static int ChangePassword(gaia::BaseServiceManager::Self *a1, char **a2, int a3, int a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    static int TransferCodeToken(int a1, int a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int CreateTransferCode(int a1, int a2, char **a3, gaia::GaiaRequest::Self *a4);
    static int RefreshAccessToken(int a1, int a2, int a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    static int AddAlias(int a1, int a2, char **a3, gaia::GaiaRequest::Self *a4);
    static int FindUserByAlias(int a1, int a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int AuthorizeExclusive(int a1, int a2, int a3, char **a4, int a5, char **a6, char **a7, char a8, char **a9, int a10, gaia::GaiaRequest::Self *a11);
    static int EncryptToken(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, void **a4, int *a5, gaia::GaiaRequest::Self *a6);
    static int GetCredentialListForAccount(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3);
    static int UpdateTokens(gaia::Janus::Self *self);
    static int GetJanusToken(gaia::Janus::Self *a1, int a2, uint32_t *a3);
    static int GetJanusRefreshToken(gaia::Janus::Self *a1, int a2, int a3);
    static int GetJanusToken(int a1, gaia::Janus::Self *a2, int a3);
    static int GetJanusApprovals(uint32_t *a1, int a2, Json::Value::Self *a3);
    static int Authorize(char **a1, int a2, char **a3, int a4, uint32_t *a5, char **a6, int a7, char **a8, int a9, gaia::GaiaRequest::Self *a10);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, char **>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int AuthorizeExclusive(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11) { return gaia::Janus::AuthorizeExclusive(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<int>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<char>(a8), g4_arg_cast<char **>(a9), g4_arg_cast<int>(a10), g4_arg_cast<gaia::GaiaRequest::Self *>(a11)); }
    template <typename A1> static inline int RefreshAccessToken(A1 a1) { return gaia::Janus::RefreshAccessToken(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char **>(0), g4_arg_cast<char **>(0), g4_arg_cast<char **>(0), g4_arg_cast<gaia::GaiaRequest::Self *>(0)); }
    template <typename A1, typename A2, typename A3> static inline int RefreshAccessToken(A1 a1, A2 a2, A3 a3) { return gaia::Janus::RefreshAccessToken(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(0), g4_arg_cast<char **>(0), g4_arg_cast<char **>(0), g4_arg_cast<gaia::GaiaRequest::Self *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int SetDeviceInfo(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Janus::SetDeviceInfo(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void **>::value)), int>::type = 0> static inline int FlushTokens(A1 a1) { return gaia::Janus::FlushTokens(g4_arg_cast<void **>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, Json::Value::Self *>::value)), int>::type = 0> static inline int GetJanusApprovals(A1 a1, A2 a2, A3 a3) { return gaia::Janus::GetJanusApprovals(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<Json::Value::Self *>(a3)); }
    template <typename A1> static inline int GetJanusToken(A1 a1) { return gaia::Janus::GetJanusToken(g4_arg_cast<gaia::Janus::Self *>(a1), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gaia::Janus::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, gaia::Janus::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int GetJanusToken(A1 a1, A2 a2, A3 a3) { return gaia::Janus::GetJanusToken(g4_arg_cast<gaia::Janus::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int ChangePassword(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Janus::ChangePassword(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int CreateAccount(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Janus::CreateAccount(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, void **>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int EncryptToken(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Janus::EncryptToken(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<void **>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int RefreshAccessToken(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Janus::RefreshAccessToken(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int RetrievePassword(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Janus::RetrievePassword(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int FlushTokens(A1 a1, A2 a2) { return gaia::Janus::FlushTokens(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int TransferCodeToken(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Janus::TransferCodeToken(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, char **>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int sendAuthentificate(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Janus::sendAuthentificate(g4_arg_cast<char **>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int AddAlias(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Janus::AddAlias(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int AddCredential(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Janus::AddCredential(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, char **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int Authorize(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Janus::Authorize(g4_arg_cast<char **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<int>(a9), g4_arg_cast<gaia::GaiaRequest::Self *>(a10)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const void **>::value && g4_can_pass<A4, const void **>::value)), int>::type = 0> static inline int FlushTokensLoggedAccount(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Janus::FlushTokensLoggedAccount(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const void **>(a3), g4_arg_cast<const void **>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int SetApprovalStatus_Reject(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Janus::SetApprovalStatus_Reject(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int AddPermission(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Janus::AddPermission(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int CreateTransferCode(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Janus::CreateTransferCode(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int FindUserByAlias(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Janus::FindUserByAlias(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int RemoveCredential(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Janus::RemoveCredential(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetCredentialListForAccount(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Janus::GetCredentialListForAccount(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
};

// 26. gaia::Olympus (off_2095D28, sizeof == 156, align == 4)
class Olympus : public BaseServiceManager {
public:
    struct Self { uint8_t opaque[256]; };

    ~Olympus() override; // [3..4] D1: 0x14aa850 (= default!), D0: 0x14aa880

    static void Destroy(gaia::Olympus::Self *self);
    static void Destroy_ea14aa880(gaia::Olympus::Self *self);
    static int ClearLeaderboard(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    static int DeleteEntry(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int PostArbitraryEntry(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, char **a5, char **a6, int a7, char **a8, char **a9, int a10, char a11, char **a12, gaia::GaiaRequest::Self *a13);
    static int PostEntry(gaia::BaseServiceManager::Self *a1, char a2, char **a3, char **a4, int a5, char **a6, char **a7, char **a8, char **a9, int a10, gaia::GaiaRequest::Self *a11);
    static int RetrieveLeaderboardAroundArbitraryEntry(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, char **a6, char a7, int a8, gaia::GaiaRequest::Self *a9);
    static int RetrieveFriendLeaderboard(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char a4, char **a5, char **a6, int a7, int a8, gaia::GaiaRequest::Self *a9);
    static int RetrieveLeaderboardAroundCurrentUser(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char a5, char **a6, int a7, gaia::GaiaRequest::Self *a8);
    static int RetriveTopOfLeaderboard(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char a4, char **a5, char **a6, int a7, int a8, char **a9, gaia::GaiaRequest::Self *a10);
    static int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::Olympus::Self *>::value)), int>::type = 0> static inline void Destroy_ea14aa880(A1 a1) { gaia::Olympus::Destroy_ea14aa880(g4_arg_cast<gaia::Olympus::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int ClearLeaderboard(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Olympus::ClearLeaderboard(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, char **>::value && g4_can_pass<A10, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int RetriveTopOfLeaderboard(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Olympus::RetriveTopOfLeaderboard(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<char **>(a9), g4_arg_cast<gaia::GaiaRequest::Self *>(a10)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, char **>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, char>::value && g4_can_pass<A12, char **>::value && g4_can_pass<A13, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int PostArbitraryEntry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13) { return gaia::Olympus::PostArbitraryEntry(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<char **>(a9), g4_arg_cast<int>(a10), g4_arg_cast<char>(a11), g4_arg_cast<char **>(a12), g4_arg_cast<gaia::GaiaRequest::Self *>(a13)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, char **>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int PostEntry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11) { return gaia::Olympus::PostEntry(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<int>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<char **>(a9), g4_arg_cast<int>(a10), g4_arg_cast<gaia::GaiaRequest::Self *>(a11)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int RetrieveFriendLeaderboard(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Olympus::RetrieveFriendLeaderboard(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<gaia::GaiaRequest::Self *>(a9)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int RetrieveLeaderboardAroundArbitraryEntry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Olympus::RetrieveLeaderboardAroundArbitraryEntry(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<gaia::GaiaRequest::Self *>(a9)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int DeleteEntry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Olympus::DeleteEntry(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int RetrieveLeaderboardAroundCurrentUser(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Olympus::RetrieveLeaderboardAroundCurrentUser(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
};

// 27. gaia::Osiris (off_2095D88, sizeof == 156, align == 4)
class Osiris : public BaseServiceManager {
public:
    struct Self { uint8_t opaque[256]; };

    ~Osiris() override; // [3..4] D1: 0x14aa7e0 (= default!), D0: 0x14aa810

    static uintptr_t s_OsirisConnectionsVector[64];
    static uintptr_t s_OsirisGroupMembershipVector[64];
    static uintptr_t s_OsirisGroupModifyFieldTypeVector[64];
    static uintptr_t s_OsirisGroupTypesVector[64];
    static uintptr_t s_OsirisRequestTypesVector[64];
    static uintptr_t s_OsirisTournamentDeliveryTypeVector[64];
    static uintptr_t s_OsirisWallPostObjectTypesVector[64];
    static void Destroy(gaia::Osiris::Self *self);
    static void Destroy_ea14aa810(gaia::Osiris::Self *self);
    static int RecordAchievement(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int UpvoteWallPost(gaia::BaseServiceManager::Self *a1, int a2, char **a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    static int PostOnWall(gaia::BaseServiceManager::Self *a1, int a2, char **a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    static int ParticipateEvent(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int DeleteEvent(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    static int JoinGroupAddMember(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int MemberUpdateCustomFields(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, int a5, gaia::GaiaRequest::Self *a6);
    static int LeaveGroupDeleteMember(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int DeleteGroup(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    static int UpdateStatusLine(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    static int UpdateProfile(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, char **a5, gaia::GaiaRequest::Self *a6);
    static int IgnoreRequest(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    static int RejectRequest(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    static int AcceptRequest(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    static int CancelSentRequest(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    static int ConnectionExists(gaia::BaseServiceManager::Self *a1, char **a2, int a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int DeleteConnection(gaia::BaseServiceManager::Self *a1, char **a2, int a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int AddConnection(gaia::BaseServiceManager::Self *a1, char **a2, int a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    static int DeliverParticipantAwards(int a1, int a2, char **a3, char **a4, char **a5, gaia::GaiaRequest::Self *a6);
    static int DeliverAwards(int a1, int a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int UpdateEvent(int a1, int a2, char **a3, char **a4, char **a5, char **a6, char **a7, char **a8, char **a9, char **a10, char **a11, int a12, gaia::GaiaRequest::Self *a13);
    static int GetEvents(int a1, int a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int SetTournamentInfo(int a1, int a2, char **a3, char **a4, char **a5, char **a6, int a7, gaia::GaiaRequest::Self *a8);
    static int CreateEvent(int a1, int a2, char **a3, char **a4, char **a5, char **a6, char **a7, char **a8, char **a9, char **a10, int a11, gaia::GaiaRequest::Self *a12);
    static int GetGroupField(int a1, int a2, char **a3, char **a4, char **a5, gaia::GaiaRequest::Self *a6);
    static int IncrementDecrementGroupField(int a1, int a2, char **a3, char **a4, char **a5, char **a6, int a7, gaia::GaiaRequest::Self *a8);
    static int SetGroupField(int a1, int a2, char **a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    static int ListAchievements(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    static int ViewWall(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, int a4, char **a5, char **a6, char **a7, char **a8, gaia::GaiaRequest::Self *a9);
    static int ShowEvent(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, gaia::GaiaRequest::Self *a6);
    static int ShowGroup(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, gaia::GaiaRequest::Self *a6);
    static int MembershipCheck(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    static int GetProfile(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, gaia::GaiaRequest::Self *a6);
    static int Import(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, char **a6, char **a7, gaia::GaiaRequest::Self *a8);
    static int ImportFriends(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, int a5, char **a6, char **a7, gaia::GaiaRequest::Self *a8);
    static int GetPictureFromUrl(gaia::BaseServiceManager::Self *a1, int a2, void **a3, int *a4, gaia::GaiaRequest::Self *a5);
    static int DeleteAward(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, int a4, gaia::GaiaRequest::Self *a5);
    static int AddEventAward(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, int a4, int a5, char **a6, char **a7, gaia::GaiaRequest::Self *a8);
    static int SearchEvents(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, char **a6, char **a7, int a8, int a9, gaia::GaiaRequest::Self *a10);
    static int ListGroupMembers(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, int a6, int a7, char a8, gaia::GaiaRequest::Self *a9);
    static int SearchClansByRecommendedScore(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, char **a6, int a7, int a8, gaia::GaiaRequest::Self *a9);
    static int SearchGroupsByKeywords(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, char **a6, int a7, int a8, gaia::GaiaRequest::Self *a9);
    static int SearchGroups(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, int a6, int a7, gaia::GaiaRequest::Self *a8);
    static int UpdateGroup(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, char **a6, char **a7, int a8, char **a9, int a10, int a11, Json::Value::Self *a12, Json::Value::Self *a13, gaia::GaiaRequest::Self *a14);
    static int CreateGroup(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, int a5, char **a6, char **a7, char **a8, int a9, char **a10, int a11, int a12, gaia::GaiaRequest::Self *a13);
    static int ListSentRequests(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, int a5, int a6, int a7, gaia::GaiaRequest::Self *a8);
    static int ListRequests(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, int a5, int a6, int a7, char **a8, gaia::GaiaRequest::Self *a9);
    static int ListConnections(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, int a5, int a6, int a7, char **a8, char a9, int a10, gaia::GaiaRequest::Self *a11);
    static int ViewFeed(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, char **a6, char **a7, int a8, gaia::GaiaRequest::Self *a9);
    static int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int DeliverAwards(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::DeliverAwards(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int ListAchievements(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Osiris::ListAchievements(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, void **>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetPictureFromUrl(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::GetPictureFromUrl(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<void **>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int RecordAchievement(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::RecordAchievement(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int ViewFeed(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Osiris::ViewFeed(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<int>(a8), g4_arg_cast<gaia::GaiaRequest::Self *>(a9)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int PostOnWall(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Osiris::PostOnWall(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int UpvoteWallPost(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Osiris::UpvoteWallPost(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int ViewWall(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Osiris::ViewWall(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<gaia::GaiaRequest::Self *>(a9)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int AddEventAward(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Osiris::AddEventAward(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int DeleteAward(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::DeleteAward(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int DeleteEvent(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Osiris::DeleteEvent(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int DeliverParticipantAwards(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Osiris::DeliverParticipantAwards(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int MemberUpdateCustomFields(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Osiris::MemberUpdateCustomFields(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<int>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int ParticipateEvent(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::ParticipateEvent(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, char **>::value && g4_can_pass<A10, char **>::value && g4_can_pass<A11, char **>::value && g4_can_pass<A12, int>::value && g4_can_pass<A13, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int UpdateEvent(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13) { return gaia::Osiris::UpdateEvent(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<char **>(a9), g4_arg_cast<char **>(a10), g4_arg_cast<char **>(a11), g4_arg_cast<int>(a12), g4_arg_cast<gaia::GaiaRequest::Self *>(a13)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, char **>::value && g4_can_pass<A10, char **>::value && g4_can_pass<A11, int>::value && g4_can_pass<A12, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int CreateEvent(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12) { return gaia::Osiris::CreateEvent(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<char **>(a9), g4_arg_cast<char **>(a10), g4_arg_cast<int>(a11), g4_arg_cast<gaia::GaiaRequest::Self *>(a12)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetEvents(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::GetEvents(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int SearchEvents(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Osiris::SearchEvents(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9), g4_arg_cast<gaia::GaiaRequest::Self *>(a10)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int SetTournamentInfo(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Osiris::SetTournamentInfo(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int ShowEvent(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Osiris::ShowEvent(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int DeleteGroup(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Osiris::DeleteGroup(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetGroupField(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Osiris::GetGroupField(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int IncrementDecrementGroupField(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Osiris::IncrementDecrementGroupField(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int JoinGroupAddMember(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::JoinGroupAddMember(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int LeaveGroupDeleteMember(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::LeaveGroupDeleteMember(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int ListGroupMembers(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Osiris::ListGroupMembers(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char>(a8), g4_arg_cast<gaia::GaiaRequest::Self *>(a9)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int MembershipCheck(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Osiris::MembershipCheck(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int SearchClansByRecommendedScore(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Osiris::SearchClansByRecommendedScore(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<gaia::GaiaRequest::Self *>(a9)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int SearchGroups(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Osiris::SearchGroups(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int SearchGroupsByKeywords(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Osiris::SearchGroupsByKeywords(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<gaia::GaiaRequest::Self *>(a9)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int SetGroupField(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Osiris::SetGroupField(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int ShowGroup(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Osiris::ShowGroup(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename A14, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, char **>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, int>::value && g4_can_pass<A12, Json::Value::Self *>::value && g4_can_pass<A13, Json::Value::Self *>::value && g4_can_pass<A14, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int UpdateGroup(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13, A14 a14) { return gaia::Osiris::UpdateGroup(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<int>(a8), g4_arg_cast<char **>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11), g4_arg_cast<Json::Value::Self *>(a12), g4_arg_cast<Json::Value::Self *>(a13), g4_arg_cast<gaia::GaiaRequest::Self *>(a14)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int AcceptRequest(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Osiris::AcceptRequest(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int AddConnection(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Osiris::AddConnection(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int CancelSentRequest(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Osiris::CancelSentRequest(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int ConnectionExists(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::ConnectionExists(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, char **>::value && g4_can_pass<A11, int>::value && g4_can_pass<A12, int>::value && g4_can_pass<A13, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int CreateGroup(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13) { return gaia::Osiris::CreateGroup(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<int>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<int>(a9), g4_arg_cast<char **>(a10), g4_arg_cast<int>(a11), g4_arg_cast<int>(a12), g4_arg_cast<gaia::GaiaRequest::Self *>(a13)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int DeleteConnection(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::DeleteConnection(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetProfile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Osiris::GetProfile(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int IgnoreRequest(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Osiris::IgnoreRequest(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int Import(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Osiris::Import(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int ImportFriends(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Osiris::ImportFriends(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<int>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, char>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int ListConnections(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11) { return gaia::Osiris::ListConnections(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<char>(a9), g4_arg_cast<int>(a10), g4_arg_cast<gaia::GaiaRequest::Self *>(a11)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int ListRequests(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Osiris::ListRequests(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<gaia::GaiaRequest::Self *>(a9)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int ListSentRequests(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Osiris::ListSentRequests(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int RejectRequest(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Osiris::RejectRequest(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int UpdateProfile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Osiris::UpdateProfile(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int UpdateStatusLine(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Osiris::UpdateStatusLine(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
};

// 28. gaia::Pandora (off_2095D68, sizeof == 188 [0xbc], align == 4)
class Pandora : public BaseServiceManager {
public:
    struct Self { uint8_t opaque[256]; };

    ~Pandora() override;                                                     // [3..4] D1: 0x14aa9e0 (SPLIT derived-only), D0: 0x14aaaa0
    bool vNeedsLinkRefreshing() override;                                    // [6] 0x14c7160
    void setServerDate(const g4_mw_abi::CowStringSlot &date) override;       // [7] 0x14aa410
    g4_mw_abi::CowStringAbi getServerDate() override;                        // [8] 0x14aa3a0 (sret!)
    void setFinalServicesUrls(char *url, ServiceRequest::Self *req) override;// [9] 0x14aac40

    uint8_t m_pandoraBody[0x20]; // +0x9c..+0xbb (32 B)

    static gaia::Pandora::Self * getServerDate(gaia::Pandora::Self *self, int a2);
    static int setServerDate(int a1, int a2);
    static void Destroy(gaia::Pandora::Self *self);
    static void Destroy_ea14aaaa0(gaia::Pandora::Self *self);
    static void setFinalServicesUrls(gaia::Pandora::Self *self, char *a2, gaia::ServiceRequest::Self *a3);
    static gaia::Pandora::Self * GetVersionUpdateStatus(gaia::Pandora::Self *self, int a2);
    static int ConvertTimeStringToSec(int a1, int *a2);
    static int GetCachedUrlFromEve(int a1, const char **a2, int a3);
    static int GetOpCode(int a1);
    static int GetServerTimeStamp(gaia::Pandora::Self *self, int *a2, gaia::GaiaRequest::Self *a3);
    static int GetPandoraUrlFromDataCenter(int a1, const char **a2, int a3, gaia::GaiaRequest::Self *a4);
    static int GetPandoraUrl(int a1, int a2, gaia::GaiaRequest::Self *a3);
    static int GetServiceUrl(int a1, Json::Value::Self *a2, int a3, gaia::GaiaRequest::Self *a4, char a5, void (*a6)(int, int *, uint32_t, int), int a7);
    static int GetServiceUrl(int a1, int a2, Json::Value::Self *a3, int a4, gaia::GaiaRequest::Self *a5, char a6, void (*a7)(int, int *, uint32_t, int), int a8);
    static int Construct(gaia::BaseServiceManager::Self *a1, int a2);
    static int NeedsLinkRefreshing();
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value && std::is_same<A3, Json::Value::Self *>::value && std::is_same<A4, int>::value && std::is_same<A5, gaia::GaiaRequest::Self *>::value && std::is_same<A6, char>::value && std::is_same<A7, void (*)(int, int *, uint32_t, int)>::value && std::is_same<A8, int>::value), int>::type = 0> static inline int GetServiceUrl(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Pandora::GetServiceUrl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<Json::Value::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<void (*)(int, int *, uint32_t, int)>(a7), g4_arg_cast<int>(a8)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::Pandora::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { gaia::Pandora::Destroy(g4_arg_cast<gaia::Pandora::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::Pandora::Self *>::value)), int>::type = 0> static inline void Destroy_ea14aaaa0(A1 a1) { gaia::Pandora::Destroy_ea14aaaa0(g4_arg_cast<gaia::Pandora::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, Json::Value::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, void (*)(int, int *, uint32_t, int)>::value && g4_can_pass<A7, int>::value)), int>::type = 0> static inline int GetServiceUrl(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Pandora::GetServiceUrl(g4_arg_cast<int>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4), g4_arg_cast<char>(a5), g4_arg_cast<void (*)(int, int *, uint32_t, int)>(a6), g4_arg_cast<int>(a7)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const char **>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int GetCachedUrlFromEve(A1 a1, A2 a2, A3 a3) { return gaia::Pandora::GetCachedUrlFromEve(g4_arg_cast<int>(a1), g4_arg_cast<const char **>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetPandoraUrl(A1 a1, A2 a2, A3 a3) { return gaia::Pandora::GetPandoraUrl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<gaia::GaiaRequest::Self *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetPandoraUrlFromDataCenter(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Pandora::GetPandoraUrlFromDataCenter(g4_arg_cast<int>(a1), g4_arg_cast<const char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return gaia::Pandora::Construct(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, int>::value)), int>::type = 0> static inline int GetOpCode(A1 a1) { return gaia::Pandora::GetOpCode(g4_arg_cast<int>(a1)); }
    template <typename A1> static inline gaia::Pandora::Self * GetVersionUpdateStatus(A1 a1) { return gaia::Pandora::GetVersionUpdateStatus(g4_arg_cast<gaia::Pandora::Self *>(a1), g4_arg_cast<int>(0)); }
};

// 29. gaia::Seshat (off_2095DA8, sizeof == 180 [0xb4], align == 4)
class Seshat : public BaseServiceManager {
public:
    struct Self { uint8_t opaque[256]; };

    ~Seshat() override; // [3..4] D1: 0x14ac800 (SPLIT derived-only), D0: 0x14ac860

    uint8_t m_seshatBody[0x18]; // +0x9c..+0xb3 (24 B)

    static uintptr_t k_visibility_none;
    static uintptr_t k_visibility_private;
    static uintptr_t k_visibility_public_read;
    static uintptr_t k_visibility_public_write;
    static uintptr_t k_visibility_restricted;
    static uintptr_t s_visibilityVector[64];
    static void Destroy(void **self);
    static void Destroy_ea14ac860(void **self);
    static int DeleteMatcher(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    static int CreateMatcher(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int SetProfileVisibilitySelector(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int SetProfileVisibility(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    static int SetProfileVisibilityObject(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    static int DeleteProfile(gaia::BaseServiceManager::Self *a1, char **a2, gaia::GaiaRequest::Self *a3);
    static int SetProfile(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, uint32_t *a4, char **a5, char **a6, char **a7, gaia::GaiaRequest::Self *a8);
    static int DeleteData(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    static int PutData(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, char **a5, int a6, gaia::GaiaRequest::Self *a7);
    static int ListMatchers(gaia::BaseServiceManager::Self *a1, char **a2, void **a3, int *a4, gaia::GaiaRequest::Self *a5);
    static int GetBatchProfiles(gaia::BaseServiceManager::Self *a1, char **a2, void **a3, int *a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    static int GetProfileVisibility(gaia::BaseServiceManager::Self *a1, char **a2, void **a3, int *a4, gaia::GaiaRequest::Self *a5);
    static int GetProfile(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, void **a4, int *a5, char **a6, char **a7, gaia::GaiaRequest::Self *a8);
    static int GetData(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, void **a4, int *a5, char **a6, gaia::GaiaRequest::Self *a7);
    static int GetMatches(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, void **a4, int *a5, int a6, char **a7, int a8, gaia::GaiaRequest::Self *a9);
    static int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3);
    static int GetEtagForKey(int a1, void **a2, int a3);
    static int PutDataCheckEtag(uint32_t *a1, char **a2, char **a3, uint32_t *a4, char **a5, char **a6, int a7, gaia::GaiaRequest::Self *a8);
    static int GetDataCheckEtag(uint32_t *a1, char **a2, char **a3, uint32_t *a4, uint32_t *a5, size_t *a6, char **a7, gaia::GaiaRequest::Self *a8);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int CreateMatcher(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Seshat::CreateMatcher(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int DeleteProfile(A1 a1, A2 a2, A3 a3) { return gaia::Seshat::DeleteProfile(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<gaia::GaiaRequest::Self *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int PutData(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Seshat::PutData(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<int>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, void **>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetData(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Seshat::GetData(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<void **>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int GetEtagForKey(A1 a1, A2 a2, A3 a3) { return gaia::Seshat::GetEtagForKey(g4_arg_cast<int>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, void **>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int ListMatchers(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Seshat::ListMatchers(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<void **>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int DeleteMatcher(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Seshat::DeleteMatcher(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, void **>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetMatches(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Seshat::GetMatches(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<void **>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<int>(a8), g4_arg_cast<gaia::GaiaRequest::Self *>(a9)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, void **>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetBatchProfiles(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Seshat::GetBatchProfiles(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<void **>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, void **>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetProfileVisibility(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Seshat::GetProfileVisibility(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<void **>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int DeleteData(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Seshat::DeleteData(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, void **>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetProfile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Seshat::GetProfile(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<void **>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int SetProfile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Seshat::SetProfile(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int SetProfileVisibility(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Seshat::SetProfileVisibility(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int SetProfileVisibilityObject(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Seshat::SetProfileVisibilityObject(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int SetProfileVisibilitySelector(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Seshat::SetProfileVisibilitySelector(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, size_t *>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int GetDataCheckEtag(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Seshat::GetDataCheckEtag(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<size_t *>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline int PutDataCheckEtag(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Seshat::PutDataCheckEtag(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
};

// 30..33. 4 glwebtools::ScopedLockBase (off_2049608, Wave 30D-1) subclasses (all 2 slots)

// 30. gaia::MemoryScope_Free (off_2095EB8, sizeof == 8, align == 4)
class MemoryScope_Free : public glwebtools::ScopedLockBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~MemoryScope_Free() override; // [0..1] D1: 0x14ea310, D0: 0x14ea5b0

    void *m_ptr; // +0x04

    static void Destroy(void ***self);
    static void Destroy_ea14ea5b0(void ***self);
};

// 31. gaia::TryLockScope (off_2095EA8, sizeof == 12, align == 4)
class TryLockScope : public glwebtools::ScopedLockBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~TryLockScope() override; // [0..1] D1: 0x14ea2b0, D0: 0x14ea550

    glwebtools::Mutex::Self *m_mutex;  // +0x04
    int32_t                  m_locked; // +0x08

    static void Destroy(gaia::TryLockScope::Self *self);
    static void Destroy_ea14ea550(gaia::TryLockScope::Self *self);
};

// 32. gaia::ThreadManagerRequest (off_2095DF8, sizeof == 16, align == 4)
class ThreadManagerRequest : public glwebtools::ScopedLockBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~ThreadManagerRequest() override; // [0..1] D1: 0x14db290, D0: 0x14db320

    uint32_t m_fields[3]; // +0x04..+0x0f

    static int GetAsyncRequest(gaia::ThreadManagerRequest::Self *self);
    static int GetGaiaRequest(gaia::ThreadManagerRequest::Self *self);
    static int GetRequestType(gaia::ThreadManagerRequest::Self *self);
    static uint32_t * Construct(uint32_t *a1, int a2);
    static gaia::ThreadManagerRequest::Self * Construct(gaia::ThreadManagerRequest::Self *self, gaia::GaiaRequest::Self *a2);
    static int GetOperationCode(gaia::ThreadManagerRequest::Self *self);
    static int DetectService(gaia::ThreadManagerRequest::Self *self);
    static int GetGaiaServiceIdentifier(gaia::ThreadManagerRequest::Self *self);
    static int TriggerCallback(gaia::ThreadManagerRequest::Self *self);
    static int IsCanceled(gaia::ThreadManagerRequest::Self *self);
    static int GetPriority(gaia::ThreadManagerRequest::Self *self);
    static void Destroy(gaia::ThreadManagerRequest::Self *self);
    static void Destroy_ea14db320(gaia::ThreadManagerRequest::Self *self);
    static gaia::ThreadManagerRequest::Self * GetLogRequestID(gaia::ThreadManagerRequest::Self *self, int a2);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::ThreadManagerRequest::Self *>::value)), int>::type = 0> static inline int GetRequestType(A1 a1) { return gaia::ThreadManagerRequest::GetRequestType(g4_arg_cast<gaia::ThreadManagerRequest::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, gaia::ThreadManagerRequest::Self *>::value && g4_can_pass<A2, gaia::GaiaRequest::Self *>::value)), int>::type = 0> static inline uint32_t * Construct(A1 a1, A2 a2) { return gaia::ThreadManagerRequest::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::ThreadManagerRequest::Self *>::value)), int>::type = 0> static inline int GetPriority(A1 a1) { return gaia::ThreadManagerRequest::GetPriority(g4_arg_cast<gaia::ThreadManagerRequest::Self *>(a1)); }
};

// 33. gaia::ThreadManagerService (off_2095D58, sizeof == 56 [0x38], align == 4)
class ThreadManagerService : public glwebtools::ScopedLockBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~ThreadManagerService() override; // [0..1] D1: 0x14d4450, D0: 0x14d44e0

    uint8_t m_body04[0x34]; // +0x04..+0x37

    static int AddRequest(gaia::ThreadManagerService::Self *self, gaia::ThreadManagerRequest::Self *a2);
    static unsigned int CanStartRequest(gaia::ThreadManagerService::Self *self);
    static int CheckThreadsStatus(gaia::ThreadManagerService::Self *self);
    static int GetNumberOfRunningThread(gaia::ThreadManagerService::Self *self);
    static int GetNumberOfRequest(gaia::ThreadManagerService::Self *self);
    static int CancelAllIdleRequests(gaia::ThreadManagerService::Self *self);
    static int DiscardAllPendingRequests(gaia::ThreadManagerService::Self *self);
    static void Destroy(void **self);
    static void Destroy_ea14d44e0(void **self);
    static int CancelIdleRequestForOpCode(gaia::ThreadManagerService::Self *self, int a2);
    static int IsRequestForOpCode(gaia::ThreadManagerService::Self *self, int a2);
    static void Construct(gaia::ThreadManagerService::Self *self, int a2);
    static int StartRequest(gaia::ThreadManagerService::Self *self);
    static unsigned int Update(gaia::ThreadManagerService::Self *self);
};

// 34. gaia::ThreadManager (off_2095C98, 2 slots, sizeof == 92 [0x5c], align == 4)
class ThreadManager {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~ThreadManager(); // [0..1] D1: 0x14ca290, D0: 0x14ca300

    uint8_t m_body04[0x58]; // +0x04..+0x5b

    static uintptr_t s_instance;
    static uintptr_t s_mutex;
    static void Destroy(gaia::ThreadManager::Self *self);
    static void Destroy_ea14ca300(gaia::ThreadManager::Self *self);
    static int Drop(gaia::ThreadManager::Self *self);
    static int Grab(gaia::ThreadManager::Self *self);
    static int pushTask(gaia::ThreadManagerService::Self **self, gaia::GaiaRequest::Self *a2);
    static int pushTask(int a1, int a2);
    static int ForceCloseAllThreads(gaia::ThreadManager::Self *self);
    static int GetNumerOfRequest(gaia::ThreadManager::Self *self);
    static int CancelRequest(int a1, int a2);
    static int CancelIdleRequestForUserProfile(gaia::ThreadManagerService::Self **self);
    static int HasRequestForUserProfile(gaia::ThreadManagerService::Self **self);
    static gaia::ThreadManager::Self * Construct(gaia::ThreadManager::Self *self);
    static gaia::ThreadManager::Self * GetInstance();
    template <typename T> static inline gaia::ThreadManager::Self * GetInstance(T) { return GetInstance(); }
    static int Update(int a1, int a2);
    static int Update(gaia::ThreadManager::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int Update(A1 a1, A2 a2) { return gaia::ThreadManager::Update(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::ThreadManagerService::Self **>::value && g4_can_pass<A2, gaia::GaiaRequest::Self *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int pushTask(A1 a1, A2 a2) { return gaia::ThreadManager::pushTask(g4_arg_cast<gaia::ThreadManagerService::Self **>(a1), g4_arg_cast<gaia::GaiaRequest::Self *>(a2)); }
};

// 35..36. 2 anonymous CrmManager helper classes (off_2037DE0 base & off_2037DF0 derived)
namespace crm_anon {

class CrmHelperBase_off_2037DE0 {
public:
    virtual ~CrmHelperBase_off_2037DE0(); // [0..1] D1: 0x14ca240 (= default), D0: 0x14ca260 (sizeof == 4)
};

class CrmHelperDerived_off_2037DF0 : public CrmHelperBase_off_2037DE0 {
public:
    ~CrmHelperDerived_off_2037DF0() override; // [0..1] D1: 0x14ca790 (sub_14CA790), D0: 0x14ca4f0 (sizeof == 92)

    uint8_t m_body04[0x58]; // +0x04..+0x5b
};

} // namespace crm_anon

} // namespace gaia

extern template struct ISingleton<gaia::DataCenterManager>;
extern template struct ISingleton<gaia::GaiaActionsManager>;
