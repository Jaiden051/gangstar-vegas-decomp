// ============================================================================
// Phase 2 Wave 27F: gaia (34) + 2 anonymous CrmManager helpers = 36 classes (37 sub-vtables)
// Out-of-line virtual slot bridges, x86-verified split destructors, MI thunks, & layout proofs.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// ============================================================================

#include "gaia/GaiaLegacyDecls.h"

#include <cstddef>
#include <cstdint>

extern "C" {

int32_t g4r_14c3750(uint32_t *g4p_this, uint32_t *g4p_a2, char ***g4p_a3);

} // extern "C"

// Typed overload matching G4_UP8Shop/lib/iap/decompiled/iap_internal.cpp:1673 (_Z11sub_14CA790Pj)
// (coexists cleanly with PCH variadic `int sub_14CA790(...);`).
int (**sub_14CA790(uint32_t *a1))(int);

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

// 1..3. ISingleton<T> explicit instantiations
template <typename T>
ISingleton<T>::~ISingleton() = default;

template struct ISingleton<gid::GlobalDeviceIDManager>;
template struct ISingleton<gaia::DataCenterManager>;
template struct ISingleton<gaia::GaiaActionsManager>;

// Standalone pre-Wave-27B base destructor (one-way bridge to glotv3::Event::Destroy)
#if !(defined(G4_GLOTV3_HAS_EVENT_CLASS) || __has_include("Glotv3/Glotv3Types.h"))
G4Glotv3EventBase::~G4Glotv3EventBase() {
    glotv3::Event::Destroy(reinterpret_cast<glotv3::Event::Self *>(this));
}
#endif

// 4. CrmGlotEvent
CrmGlotEvent::~CrmGlotEvent() = default;

namespace gid {

// 5. gid::GlobalDeviceIDManager
GlobalDeviceIDManager::~GlobalDeviceIDManager() {
    GlobalDeviceIDManager::Destroy(reinterpret_cast<GlobalDeviceIDManager::Self *>(this));
}

} // namespace gid

namespace gaia {

// 6. gaia::GaiaSimpleEventDispatcher<Json::Value::Self>
template <>
GaiaSimpleEventDispatcher<Json::Value::Self>::~GaiaSimpleEventDispatcher() {
    GaiaSimpleEventDispatcher_Json_Value_886827::Destroy(reinterpret_cast<void ***>(this));
}

template <>
void GaiaSimpleEventDispatcher<Json::Value::Self>::Dispatch(int eventId, bool flag, const Json::Value::Self &val) {
    GaiaSimpleEventDispatcher_Json_Value_886827::Dispatch(
        reinterpret_cast<uint32_t *>(this), eventId, static_cast<uint8_t>(flag), const_cast<Json::Value::Self *>(&val));
}

// 7. gaia::GaiaSimpleEventDispatcher<struct ActionData>
template <>
GaiaSimpleEventDispatcher<struct ActionData>::~GaiaSimpleEventDispatcher() {
    GaiaSimpleEventDispatcher_gaia_ActionData_4c88a2::Destroy(reinterpret_cast<void ***>(this));
}

template <>
void GaiaSimpleEventDispatcher<struct ActionData>::Dispatch(int eventId, bool flag, const struct ActionData &) {
    GaiaSimpleEventDispatcher_gaia_ActionData_4c88a2::Dispatch(
        reinterpret_cast<uint32_t *>(this), eventId, static_cast<uint8_t>(flag));
}

// 8. gaia::GaiaSimpleEventDispatcher<std::string>
template <>
GaiaSimpleEventDispatcher<std::string>::~GaiaSimpleEventDispatcher() {
    GaiaSimpleEventDispatcher_string_4c037c::Destroy(reinterpret_cast<void ***>(this));
}

template <>
void GaiaSimpleEventDispatcher<std::string>::Dispatch(int eventId, bool flag, const std::string &val) {
    GaiaSimpleEventDispatcher_string_4c037c::Dispatch(
        reinterpret_cast<uint32_t *>(this), eventId, static_cast<uint8_t>(flag), g4_ptr32(&val));
}

template struct GaiaSimpleEventDispatcher<Json::Value::Self>;
template struct GaiaSimpleEventDispatcher<struct ActionData>;
template struct GaiaSimpleEventDispatcher<std::string>;

// 9. gaia::AppDetectionEvent
AppDetectionEvent::~AppDetectionEvent() = default;

// 10. gaia::DataCenterManager
DataCenterManager::~DataCenterManager() {
    DataCenterManager::Destroy(reinterpret_cast<DataCenterManager::Self *>(this));
}

// 11. gaia::GaiaActionsManager (MI: secondary sub-vtable top=-28 thunks emitted natively by Clang!)
GaiaActionsManager::~GaiaActionsManager() = default;

// 12. gaia::IStorageWrapper
IStorageWrapper::IStorageWrapper() = default;

// 13. gaia::HestiaStorageWrapper
g4_mw_abi::CowStringAbi HestiaStorageWrapper::GetStorageFilePath() {
    g4_mw_abi::CowStringAbi out;
    (void)HestiaStorageWrapper::GetStorageFilePath(reinterpret_cast<HestiaStorageWrapper::Self *>(&out));
    return out;
}

// 14. gaia::BaseServiceManager
void BaseServiceManager::CompleteRequest(glwebtools::UrlConnection::Self &conn, ServiceRequest::Self *req) {
    (void)g4r_14c3750(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(&conn), reinterpret_cast<char ***>(req));
}

void BaseServiceManager::StartRequest(glwebtools::UrlConnection::Self &conn, ServiceRequest::Self *req) {
    (void)BaseServiceManager::StartRequest(reinterpret_cast<glwebtools::GlWebToolsCore::Self ***>(this), &conn, req);
}

int BaseServiceManager::GetState(glwebtools::UrlConnection::Self &conn) {
    return BaseServiceManager::GetState(reinterpret_cast<BaseServiceManager::Self *>(this), &conn);
}

BaseServiceManager::~BaseServiceManager() {
    BaseServiceManager::Destroy(reinterpret_cast<BaseServiceManager::Self *>(this));
}

void BaseServiceManager::Update() {
    (void)BaseServiceManager::Update(reinterpret_cast<BaseServiceManager::Self *>(this));
}

bool BaseServiceManager::vNeedsLinkRefreshing() {
    return BaseServiceManager::NeedsLinkRefreshing(reinterpret_cast<BaseServiceManager::Self *>(this)) != 0;
}

void BaseServiceManager::setServerDate(const g4_mw_abi::CowStringSlot &) {
    BaseServiceManager::setServerDate();
}

g4_mw_abi::CowStringAbi BaseServiceManager::getServerDate() {
    g4_mw_abi::CowStringAbi out;
    (void)BaseServiceManager::getServerDate(reinterpret_cast<BaseServiceManager::Self *>(&out));
    return out;
}

void BaseServiceManager::setFinalServicesUrls(char *, ServiceRequest::Self *) {
    BaseServiceManager::setFinalServicesUrls();
}

void BaseServiceManager::ProcessServerSideEvent(glwebtools::UrlConnection::Self &) {
    BaseServiceManager::ProcessServerSideEvent();
}

// 15. gaia::Gaia
bool Gaia::CanDelete() {
    return Gaia::CanDelete(reinterpret_cast<Gaia::Self *>(this));
}

// 16. gaia::Gaia_Hestia
Gaia_Hestia::~Gaia_Hestia() {
    // x86-verified derived-only split of 0x1453090 (trailing GaiaSimpleEventDispatcher<std::string>::~ stripped).
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    defaultCRMConfig::Self *cfg = reinterpret_cast<defaultCRMConfig::Self *>(static_cast<uintptr_t>(self[32]));
    if (cfg != nullptr) {
        defaultCRMConfig::Destroy(cfg);
        opDelete(cfg);
    }
    g4_destroy_cow_string_slot(self + 36);
    g4_destroy_cow_string_slot(self + 33);
    g4_destroy_cow_string_slot(self + 27);
    g4_std::Rb_tree_unsigned_long_pair_unsig_4fe1b0::M_erase(
        g4_ptr32(this) + 64,
        reinterpret_cast<void *>(static_cast<uintptr_t>(self[18])));
    g4_destroy_cow_string_slot(self + 13);
    glwebtools::Mutex::Destroy(reinterpret_cast<glwebtools::Mutex::Self *>(reinterpret_cast<char *>(this) + 40));
}

// 17. gaia::CrmAction
CrmAction::~CrmAction() {
    // x86-verified derived-only split of 0x14e1c80 (trailing GaiaSimpleEventDispatcher<Json::Value>::~ stripped).
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    uint32_t *sp = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(self[41]));
    if (sp != nullptr) {
        if (sp[1]-- == 1u) {
            G4_VCALL<void>(sp, 8);
            if (sp[2]-- == 1u) {
                G4_VCALL<void>(sp, 12);
            }
        }
    }
    g4_std::string::Destroy(reinterpret_cast<char *>(this) + 156);
    void *mapBuf = reinterpret_cast<void *>(static_cast<uintptr_t>(self[25]));
    if (mapBuf != nullptr) {
        void **nodeIt = reinterpret_cast<void **>(static_cast<uintptr_t>(self[30]));
        uintptr_t nodeEnd = static_cast<uintptr_t>(self[34]) + 4u;
        if (nodeEnd > reinterpret_cast<uintptr_t>(nodeIt)) {
            do {
                opDelete(*nodeIt++);
            } while (nodeEnd > reinterpret_cast<uintptr_t>(nodeIt));
            mapBuf = reinterpret_cast<void *>(static_cast<uintptr_t>(self[25]));
        }
        opDelete(mapBuf);
    }
    if (self[22] != 0u) {
        opDelete(reinterpret_cast<void *>(static_cast<uintptr_t>(self[22])));
    }
    Json::Value::Destroy(reinterpret_cast<Json::Value::Self *>(reinterpret_cast<char *>(this) + 68));
    Json::Value::Destroy(reinterpret_cast<Json::Value::Self *>(reinterpret_cast<char *>(this) + 52));
    g4_std::string::Destroy(reinterpret_cast<char *>(this) + 40);
    g4_std::string::Destroy(reinterpret_cast<char *>(this) + 36);
    g4_std::string::Destroy(reinterpret_cast<char *>(this) + 32);
}

// 18. gaia::CrmManager
CrmManager::~CrmManager() {
    // x86-verified derived-only split of 0x14e1dd0 (trailing GaiaSimpleEventDispatcher<Json::Value>::~ stripped).
    // Also fixes two Hex-Rays mislifts from gaia_CrmManager.cpp:3028/3102 verified against x86:
    //   - 0x14e1dfc..0x14e1e01: `calll *0x4(%edx)` takes 1 arg (dword_2119E4C), returning void (not long double).
    //   - 0x14e1f16..0x14e1f1e: `calll *0xc(%eax)` takes 1 arg (sp), NOT 2 args (v15, v11).
    void **self = reinterpret_cast<void **>(this);
    if (dword_2119E4C != 0) {
        G4_VCALL<void>(reinterpret_cast<void *>(static_cast<uintptr_t>(dword_2119E4C)), 4);
    }
    dword_2119E4C = 0;
    CrmManager::SerializeActions(0.0L, reinterpret_cast<CrmManager::Self *>(this));
    CrmManager::ClearActionList(reinterpret_cast<CrmManager::Self *>(this));
    CrmManager::s_IsInitialized[0] = 0;
    g4_std_compat::string_assign(g4_ptr32(self + 16), &unk_1B15112, 0);
    g4_std::Rb_tree_string_pair_string_const_7bd88c::M_erase(g4_ptr32(self + 30), self[32]);
    Json::Value::Destroy(reinterpret_cast<Json::Value::Self *>(self + 26));

    // Destroy vector<std::string> at +0x5c..+0x60 (self[23]..self[24])
    char *s1End = reinterpret_cast<char *>(self[24]);
    char *s1Beg = reinterpret_cast<char *>(self[23]);
    if (s1End != s1Beg) {
        for (char *it = s1Beg; it != s1End; it += 4) {
            g4_std::string::Destroy(it);
        }
        s1Beg = reinterpret_cast<char *>(self[23]);
    }
    if (s1Beg != nullptr) {
        opDelete(s1Beg);
    }

    // Destroy vector<std::string> at +0x50..+0x54 (self[20]..self[21])
    char *s2End = reinterpret_cast<char *>(self[21]);
    char *s2Beg = reinterpret_cast<char *>(self[20]);
    if (s2End != s2Beg) {
        for (char *it = s2Beg; it != s2End; it += 4) {
            g4_std::string::Destroy(it);
        }
        s2Beg = reinterpret_cast<char *>(self[20]);
    }
    if (s2Beg != nullptr) {
        opDelete(s2Beg);
    }

    // Destroy vector<boost::shared_ptr<...>> at +0x44..+0x48 (self[17]..self[18], stride 8)
    char *spEnd = reinterpret_cast<char *>(self[18]);
    char *spBeg = reinterpret_cast<char *>(self[17]);
    if (spEnd != spBeg) {
        for (char *it = spBeg; it != spEnd; it += 8) {
            uint32_t *sp = *reinterpret_cast<uint32_t **>(it + 4);
            if (sp != nullptr) {
                if (sp[1]-- == 1u) {
                    G4_VCALL<void>(sp, 8);
                    if (sp[2]-- == 1u) {
                        G4_VCALL<void>(sp, 12);
                    }
                }
            }
        }
        spBeg = reinterpret_cast<char *>(self[17]);
    }
    if (spBeg != nullptr) {
        opDelete(spBeg);
    }

    g4_std::string::Destroy(self + 16);
    Json::Value::Destroy(reinterpret_cast<Json::Value::Self *>(self + 12));
    glwebtools::Mutex::Destroy(reinterpret_cast<glwebtools::Mutex::Self *>(self + 10));
    g4_std::string::Destroy(self + 9);
    g4_std::string::Destroy(self + 8);
    g4_std::string::Destroy(self + 7);
}

// 19. gaia::UserProfile
UserProfile::~UserProfile() {
    // x86-verified derived-only split of 0x14e1be0 (trailing GaiaSimpleEventDispatcher<Json::Value>::~ stripped).
    g4_std::string::Destroy(reinterpret_cast<char *>(this) + 44);
    g4_std::string::Destroy(reinterpret_cast<char *>(this) + 40);
}

// 20. gaia::Eve
Eve::~Eve() = default;
bool Eve::vNeedsLinkRefreshing() { return Eve::NeedsLinkRefreshing() != 0; }

// 21. gaia::GlobalDeviceID
GlobalDeviceID::~GlobalDeviceID() {
    // x86-verified derived-only split of 0x14aab90 (trailing BaseServiceManager::~ stripped).
    g4_destroy_cow_string_slot(reinterpret_cast<uint32_t *>(this) + 39);
}
bool GlobalDeviceID::vNeedsLinkRefreshing() { return GlobalDeviceID::NeedsLinkRefreshing() != 0; }

// 22. gaia::Hermes
Hermes::~Hermes() = default;

// 23. gaia::Hestia
Hestia::~Hestia() {
    // x86-verified derived-only split of 0x14aaae0 (trailing BaseServiceManager::~ stripped).
    g4_destroy_cow_string_slot(reinterpret_cast<uint32_t *>(this) + 39);
}

// 24. gaia::Iris
Iris::~Iris() = default;

// 25. gaia::Janus
Janus::~Janus() {
    // x86-verified derived-only split of 0x14ac630 (trailing BaseServiceManager::~ stripped).
    void **self = reinterpret_cast<void **>(this);
    glwebtools::Mutex::Destroy(reinterpret_cast<glwebtools::Mutex::Self *>(self + 47));
    g4_std::Rb_tree_gaia_BaseServiceManager_e51e1b::M_erase(g4_ptr32(self + 41), self[43]);
    glwebtools::Mutex::Destroy(reinterpret_cast<glwebtools::Mutex::Self *>(self + 39));
}

// 26. gaia::Olympus
Olympus::~Olympus() = default;

// 27. gaia::Osiris
Osiris::~Osiris() = default;

// 28. gaia::Pandora
Pandora::~Pandora() {
    // x86-verified derived-only split of 0x14aa9e0 (trailing BaseServiceManager::~ stripped).
    uint32_t *self = reinterpret_cast<uint32_t *>(this);
    g4_destroy_cow_string_slot(self + 46);
    Json::Value::Destroy(reinterpret_cast<Json::Value::Self *>(reinterpret_cast<char *>(this) + 168));
    g4_destroy_cow_string_slot(self + 41);
    glwebtools::Mutex::Destroy(reinterpret_cast<glwebtools::Mutex::Self *>(reinterpret_cast<char *>(this) + 156));
}

bool Pandora::vNeedsLinkRefreshing() { return Pandora::NeedsLinkRefreshing() != 0; }
void Pandora::setServerDate(const g4_mw_abi::CowStringSlot &date) { (void)Pandora::setServerDate(g4_ptr32(this), g4_ptr32(&date)); }
g4_mw_abi::CowStringAbi Pandora::getServerDate() {
    g4_mw_abi::CowStringAbi out;
    (void)Pandora::getServerDate(reinterpret_cast<Pandora::Self *>(&out), g4_ptr32(this));
    return out;
}
void Pandora::setFinalServicesUrls(char *url, ServiceRequest::Self *req) {
    Pandora::setFinalServicesUrls(reinterpret_cast<Pandora::Self *>(this), url, req);
}

// 29. gaia::Seshat
Seshat::~Seshat() {
    // x86-verified derived-only split of 0x14ac800 (trailing BaseServiceManager::~ stripped).
    void **self = reinterpret_cast<void **>(this);
    std::_Rb_tree<std::string,std::pair<std::string const,std::string>,std::_Select1st<std::pair<std::string const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>>::_M_erase(
        g4_ptr32(self + 39),
        self[41]);
}

// 30. gaia::MemoryScope_Free
MemoryScope_Free::~MemoryScope_Free() { MemoryScope_Free::Destroy(reinterpret_cast<void ***>(this)); }

// 31. gaia::TryLockScope
TryLockScope::~TryLockScope() { TryLockScope::Destroy(reinterpret_cast<TryLockScope::Self *>(this)); }

// 32. gaia::ThreadManagerRequest
ThreadManagerRequest::~ThreadManagerRequest() { ThreadManagerRequest::Destroy(reinterpret_cast<ThreadManagerRequest::Self *>(this)); }

// 33. gaia::ThreadManagerService
ThreadManagerService::~ThreadManagerService() { ThreadManagerService::Destroy(reinterpret_cast<void **>(this)); }

// 34. gaia::ThreadManager
ThreadManager::~ThreadManager() { ThreadManager::Destroy(reinterpret_cast<ThreadManager::Self *>(this)); }

// 35..36. 2 anonymous CrmManager helper classes
namespace crm_anon {

CrmHelperBase_off_2037DE0::~CrmHelperBase_off_2037DE0() = default;

CrmHelperDerived_off_2037DF0::~CrmHelperDerived_off_2037DF0() {
    (void)sub_14CA790(reinterpret_cast<uint32_t *>(this));
}

} // namespace crm_anon

// ============================================================================
// Compile-time ABI layout proofs (sizeof / alignof / TailProbe dsize) — 36/36
// ============================================================================
static_assert(sizeof(ISingleton<gid::GlobalDeviceIDManager>) == 4 && alignof(ISingleton<gid::GlobalDeviceIDManager>) == 4 && offsetof(TailProbe<ISingleton<gid::GlobalDeviceIDManager>>, m_tailProbe) == 4, "ISingleton<GlobalDeviceIDManager> layout");
static_assert(sizeof(ISingleton<DataCenterManager>) == 4 && alignof(ISingleton<DataCenterManager>) == 4 && offsetof(TailProbe<ISingleton<DataCenterManager>>, m_tailProbe) == 4, "ISingleton<DataCenterManager> layout");
static_assert(sizeof(ISingleton<GaiaActionsManager>) == 4 && alignof(ISingleton<GaiaActionsManager>) == 4 && offsetof(TailProbe<ISingleton<GaiaActionsManager>>, m_tailProbe) == 4, "ISingleton<GaiaActionsManager> layout");
static_assert(sizeof(CrmGlotEvent) == 180 && alignof(CrmGlotEvent) == 4 && offsetof(TailProbe<CrmGlotEvent>, m_tailProbe) == 180, "CrmGlotEvent layout");
static_assert(sizeof(gid::GlobalDeviceIDManager) == 160 && alignof(gid::GlobalDeviceIDManager) == 4 && offsetof(TailProbe<gid::GlobalDeviceIDManager>, m_tailProbe) == 160, "gid::GlobalDeviceIDManager layout");
static_assert(sizeof(GaiaSimpleEventDispatcher<Json::Value::Self>) == 28 && alignof(GaiaSimpleEventDispatcher<Json::Value::Self>) == 4 && offsetof(TailProbe<GaiaSimpleEventDispatcher<Json::Value::Self>>, m_tailProbe) == 28, "GaiaSimpleEventDispatcher<Json::Value> layout");
static_assert(sizeof(GaiaSimpleEventDispatcher<struct ActionData>) == 28 && alignof(GaiaSimpleEventDispatcher<struct ActionData>) == 4 && offsetof(TailProbe<GaiaSimpleEventDispatcher<struct ActionData>>, m_tailProbe) == 28, "GaiaSimpleEventDispatcher<ActionData> layout");
static_assert(sizeof(GaiaSimpleEventDispatcher<std::string>) == 28 && alignof(GaiaSimpleEventDispatcher<std::string>) == 4 && offsetof(TailProbe<GaiaSimpleEventDispatcher<std::string>>, m_tailProbe) == 28, "GaiaSimpleEventDispatcher<std::string> layout");
static_assert(sizeof(AppDetectionEvent) == 180 && alignof(AppDetectionEvent) == 4 && offsetof(TailProbe<AppDetectionEvent>, m_tailProbe) == 180, "gaia::AppDetectionEvent layout");
static_assert(sizeof(DataCenterManager) == 24 && alignof(DataCenterManager) == 4 && offsetof(TailProbe<DataCenterManager>, m_tailProbe) == 24, "gaia::DataCenterManager layout");
static_assert(sizeof(GaiaActionsManager) == 32 && alignof(GaiaActionsManager) == 4 && offsetof(TailProbe<GaiaActionsManager>, m_tailProbe) == 32, "gaia::GaiaActionsManager layout");
static_assert(sizeof(IStorageWrapper) == 4 && alignof(IStorageWrapper) == 4 && offsetof(TailProbe<IStorageWrapper>, m_tailProbe) == 4, "gaia::IStorageWrapper layout");
static_assert(sizeof(HestiaStorageWrapper) == 4 && alignof(HestiaStorageWrapper) == 4 && offsetof(TailProbe<HestiaStorageWrapper>, m_tailProbe) == 4, "gaia::HestiaStorageWrapper layout");
static_assert(sizeof(BaseServiceManager) == 156 && alignof(BaseServiceManager) == 4 && offsetof(TailProbe<BaseServiceManager>, m_tailProbe) == 156, "gaia::BaseServiceManager layout");
static_assert(sizeof(Gaia) == 596 && alignof(Gaia) == 4 && offsetof(TailProbe<Gaia>, m_tailProbe) == 596, "gaia::Gaia layout");
static_assert(sizeof(Gaia_Hestia) == 164 && alignof(Gaia_Hestia) == 4 && offsetof(TailProbe<Gaia_Hestia>, m_tailProbe) == 164, "gaia::Gaia_Hestia layout");
static_assert(sizeof(Gaia_Hestia::m_storageRaw) == sizeof(HestiaStorageWrapper), "gaia::Gaia_Hestia embedded HestiaStorageWrapper size");
static_assert(sizeof(CrmAction) == 168 && alignof(CrmAction) == 4 && offsetof(TailProbe<CrmAction>, m_tailProbe) == 168, "gaia::CrmAction layout");
static_assert(sizeof(CrmManager) == 148 && alignof(CrmManager) == 4 && offsetof(TailProbe<CrmManager>, m_tailProbe) == 145, "gaia::CrmManager layout");
static_assert(sizeof(UserProfile) == 48 && alignof(UserProfile) == 4 && offsetof(TailProbe<UserProfile>, m_tailProbe) == 48, "gaia::UserProfile layout");
static_assert(sizeof(Eve) == 156 && alignof(Eve) == 4 && offsetof(TailProbe<Eve>, m_tailProbe) == 156, "gaia::Eve layout");
static_assert(sizeof(GlobalDeviceID) == 160 && alignof(GlobalDeviceID) == 4 && offsetof(TailProbe<GlobalDeviceID>, m_tailProbe) == 160, "gaia::GlobalDeviceID layout");
static_assert(sizeof(Hermes) == 156 && alignof(Hermes) == 4 && offsetof(TailProbe<Hermes>, m_tailProbe) == 156, "gaia::Hermes layout");
static_assert(sizeof(Hestia) == 160 && alignof(Hestia) == 4 && offsetof(TailProbe<Hestia>, m_tailProbe) == 160, "gaia::Hestia layout");
static_assert(sizeof(Iris) == 156 && alignof(Iris) == 4 && offsetof(TailProbe<Iris>, m_tailProbe) == 156, "gaia::Iris layout");
static_assert(sizeof(Janus) == 196 && alignof(Janus) == 4 && offsetof(TailProbe<Janus>, m_tailProbe) == 196, "gaia::Janus layout");
static_assert(sizeof(Olympus) == 156 && alignof(Olympus) == 4 && offsetof(TailProbe<Olympus>, m_tailProbe) == 156, "gaia::Olympus layout");
static_assert(sizeof(Osiris) == 156 && alignof(Osiris) == 4 && offsetof(TailProbe<Osiris>, m_tailProbe) == 156, "gaia::Osiris layout");
static_assert(sizeof(Pandora) == 188 && alignof(Pandora) == 4 && offsetof(TailProbe<Pandora>, m_tailProbe) == 188, "gaia::Pandora layout");
static_assert(sizeof(Seshat) == 180 && alignof(Seshat) == 4 && offsetof(TailProbe<Seshat>, m_tailProbe) == 180, "gaia::Seshat layout");
static_assert(sizeof(MemoryScope_Free) == 8 && alignof(MemoryScope_Free) == 4 && offsetof(TailProbe<MemoryScope_Free>, m_tailProbe) == 8, "gaia::MemoryScope_Free layout");
static_assert(sizeof(TryLockScope) == 12 && alignof(TryLockScope) == 4 && offsetof(TailProbe<TryLockScope>, m_tailProbe) == 12, "gaia::TryLockScope layout");
static_assert(sizeof(ThreadManagerRequest) == 16 && alignof(ThreadManagerRequest) == 4 && offsetof(TailProbe<ThreadManagerRequest>, m_tailProbe) == 16, "gaia::ThreadManagerRequest layout");
static_assert(sizeof(ThreadManagerService) == 56 && alignof(ThreadManagerService) == 4 && offsetof(TailProbe<ThreadManagerService>, m_tailProbe) == 56, "gaia::ThreadManagerService layout");
static_assert(sizeof(ThreadManager) == 92 && alignof(ThreadManager) == 4 && offsetof(TailProbe<ThreadManager>, m_tailProbe) == 92, "gaia::ThreadManager layout");
static_assert(sizeof(crm_anon::CrmHelperBase_off_2037DE0) == 4 && alignof(crm_anon::CrmHelperBase_off_2037DE0) == 4 && offsetof(TailProbe<crm_anon::CrmHelperBase_off_2037DE0>, m_tailProbe) == 4, "CrmHelperBase_off_2037DE0 layout");
static_assert(sizeof(crm_anon::CrmHelperDerived_off_2037DF0) == 92 && alignof(crm_anon::CrmHelperDerived_off_2037DF0) == 4 && offsetof(TailProbe<crm_anon::CrmHelperDerived_off_2037DF0>, m_tailProbe) == 92, "CrmHelperDerived_off_2037DF0 layout");

} // namespace gaia

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-5: Middleware & Online SDKs) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2037DE0, _ZTVN4gaia8crm_anon25CrmHelperBase_off_2037DE0E, 8); // [ZTV_PRIMARY] 0x2037de0
G4_BIND_VTABLE(off_2037DF0, _ZTVN4gaia8crm_anon28CrmHelperDerived_off_2037DF0E, 8); // [ZTV_PRIMARY] 0x2037df0
G4_BIND_VTABLE(off_2095A78, _ZTVN4gaia11Gaia_HestiaE, 8); // [ZTV_PRIMARY] 0x2095a78
G4_BIND_VTABLE(off_2095A90, _ZTVN4gaia4GaiaE, 8); // [ZTV_PRIMARY] 0x2095a90
G4_BIND_VTABLE(off_2095B08, _ZTVN4gaia18GaiaActionsManagerE, 8); // [ZTV_PRIMARY] 0x2095b08
G4_BIND_VTABLE(off_2095B1C, _ZTVN4gaia18GaiaActionsManagerE, 28); // [ZTV_MI_SECONDARY] 0x2095b1c
G4_BIND_VTABLE(off_2095B68, _ZTVN4gaia5JanusE, 8); // [ZTV_PRIMARY] 0x2095b68
G4_BIND_VTABLE(off_2095BA8, _ZTVN4gaia18BaseServiceManagerE, 8); // [ZTV_PRIMARY] 0x2095ba8
G4_BIND_VTABLE(off_2095BE8, _ZTVN4gaia14GlobalDeviceIDE, 8); // [ZTV_PRIMARY] 0x2095be8
G4_BIND_VTABLE(off_2095C28, _ZTVN4gaia6HermesE, 8); // [ZTV_PRIMARY] 0x2095c28
G4_BIND_VTABLE(off_2095C68, _ZTVN4gaia6HestiaE, 8); // [ZTV_PRIMARY] 0x2095c68
G4_BIND_VTABLE(off_2095CA8, _ZTVN4gaia4IrisE, 8); // [ZTV_PRIMARY] 0x2095ca8
G4_BIND_VTABLE(off_2095CE8, _ZTVN4gaia7OlympusE, 8); // [ZTV_PRIMARY] 0x2095ce8
G4_BIND_VTABLE(off_2095D28, _ZTVN4gaia6OsirisE, 8); // [ZTV_PRIMARY] 0x2095d28
G4_BIND_VTABLE(off_2095D68, _ZTVN4gaia7PandoraE, 8); // [ZTV_PRIMARY] 0x2095d68
G4_BIND_VTABLE(off_2095DA8, _ZTVN4gaia6SeshatE, 8); // [ZTV_PRIMARY] 0x2095da8
G4_BIND_VTABLE(off_2095DE8, _ZTVN4gaia3EveE, 8); // [ZTV_PRIMARY] 0x2095de8
G4_BIND_VTABLE(off_2095E20, _ZTVN4gaia9CrmActionE, 8); // [ZTV_PRIMARY] 0x2095e20
G4_BIND_VTABLE(off_2095E38, _ZTVN4gaia10CrmManagerE, 8); // [ZTV_PRIMARY] 0x2095e38
G4_BIND_VTABLE(off_2095E50, _ZTVN3gid21GlobalDeviceIDManagerE, 8); // [ZTV_PRIMARY] 0x2095e50
G4_BIND_VTABLE(off_2095E60, _ZTVN4gaia13ThreadManagerE, 8); // [ZTV_PRIMARY] 0x2095e60
G4_BIND_VTABLE(off_2095E70, _ZTVN4gaia20ThreadManagerRequestE, 8); // [ZTV_PRIMARY] 0x2095e70
G4_BIND_VTABLE(off_2095E80, _ZTVN4gaia20ThreadManagerServiceE, 8); // [ZTV_PRIMARY] 0x2095e80
G4_BIND_VTABLE(off_2095E90, _ZTVN4gaia11UserProfileE, 8); // [ZTV_PRIMARY] 0x2095e90
G4_BIND_VTABLE(off_2095EA8, _ZTVN4gaia20HestiaStorageWrapperE, 8); // [ZTV_PRIMARY] 0x2095ea8
G4_BIND_VTABLE(off_2095EB8, _ZTVN4gaia17DataCenterManagerE, 8); // [ZTV_PRIMARY] 0x2095eb8
G4_BIND_VTABLE(off_2095F28, _ZTVN4gaia12TryLockScopeE, 8); // [ZTV_PRIMARY] 0x2095f28
G4_BIND_VTABLE(off_2095FA8, _ZTV12CrmGlotEvent, 8); // [ZTV_PRIMARY] 0x2095fa8
G4_BIND_VTABLE(off_2095FB8, _ZTVN4gaia16MemoryScope_FreeE, 8); // [ZTV_PRIMARY] 0x2095fb8
G4_BIND_VTABLE(off_2095FD8, _ZTVN4gaia17AppDetectionEventE, 8); // [ZTV_PRIMARY] 0x2095fd8
// Bound 30 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
