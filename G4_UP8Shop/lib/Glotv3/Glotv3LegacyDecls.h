#pragma once
// Unified PCH eviction legacy declarations (Wave27_25B:Glotv3) — non-PCH.
#include "Core/Utils/DecompTypes.h"

namespace boost {
  namespace detail {
    namespace sp_counted_impl_p_glotv3_TrackingManager_b60d56 {
      struct Self { uint8_t opaque[256]; };
    } // namespace sp_counted_impl_p_glotv3_TrackingManager_b60d56
    namespace sp_counted_impl_pda_glotv3_EventOfGameLaunch_01dc36 {
      struct Self { uint8_t opaque[256]; };
    } // namespace sp_counted_impl_pda_glotv3_EventOfGameLaunch_01dc36
    namespace sp_counted_impl_pda_glotv3_EventOfGlotAppDet_91a83f {
      struct Self { uint8_t opaque[256]; };
    } // namespace sp_counted_impl_pda_glotv3_EventOfGlotAppDet_91a83f
    namespace sp_counted_impl_pda_glotv3_EventOfInstallRef_1ad983 {
      struct Self { uint8_t opaque[256]; };
    } // namespace sp_counted_impl_pda_glotv3_EventOfInstallRef_1ad983
    namespace sp_counted_impl_pda_glotv3_EventOfReinstall_1f9413 {
      struct Self { uint8_t opaque[256]; };
    } // namespace sp_counted_impl_pda_glotv3_EventOfReinstall_1f9413
    namespace sp_counted_impl_pda_glotv3_EventOfUserIdenti_eaf1cf {
      struct Self { uint8_t opaque[256]; };
    } // namespace sp_counted_impl_pda_glotv3_EventOfUserIdenti_eaf1cf
    namespace sp_counted_impl_pda_glotv3_Event_sp_ms_delet_cf573e {
      struct Self { uint8_t opaque[256]; };
    } // namespace sp_counted_impl_pda_glotv3_Event_sp_ms_delet_cf573e
  } // namespace detail
} // namespace boost
namespace glotv3 {
  namespace Event {
    struct Self { uint8_t opaque[256]; };
  } // namespace Event
  namespace EventOfDataBuffered {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventOfDataBuffered
  namespace EventOfEraseEverything {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventOfEraseEverything
  namespace EventOfError {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventOfError
  namespace EventOfGameLaunchResume {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventOfGameLaunchResume
  namespace EventOfGlotAppDetails {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventOfGlotAppDetails
  namespace EventOfInstallFromIAD {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventOfInstallFromIAD
  namespace EventOfInstallReferral {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventOfInstallReferral
  namespace EventOfLog {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventOfLog
  namespace EventOfReinstall {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventOfReinstall
  namespace EventOfSpyConfirmFailed {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventOfSpyConfirmFailed
  namespace EventOfSpyConfirmReceived {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventOfSpyConfirmReceived
  namespace EventOfSpyConfirmSending {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventOfSpyConfirmSending
  namespace EventOfTimerFired {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventOfTimerFired
  namespace EventOfUserDevice {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventOfUserDevice
  namespace EventOfUserIdentifiersChanged {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventOfUserIdentifiersChanged
  namespace EventValue {
    struct Self { uint8_t opaque[256]; };
    namespace op_rapidjson {
      struct Self { uint8_t opaque[256]; };
    } // namespace op_rapidjson
  } // namespace EventValue
  namespace Reader {
    struct Self { uint8_t opaque[256]; };
  } // namespace Reader
  namespace TrackingManager {
    struct Self { uint8_t opaque[256]; };
  } // namespace TrackingManager
} // namespace glotv3
namespace boost {
  namespace detail {
    namespace sp_counted_impl_p_glotv3_TrackingManager_b60d56 {
      void Destroy(boost::detail::sp_counted_impl_p<glotv3::TrackingManager::Self> *self);
      int get_deleter();
      int get_untyped_deleter();
      void Destroy_ea131fbf0(boost::detail::sp_counted_impl_p<glotv3::TrackingManager::Self> *self);
      void dispose(boost::detail::sp_counted_impl_p<glotv3::TrackingManager::Self> *self);
    } // namespace sp_counted_impl_p_glotv3_TrackingManager_b60d56
    namespace sp_counted_impl_pda_glotv3_EventOfGameLaunch_01dc36 {
      void Destroy(boost::detail::sp_counted_impl_pda<glotv3::EventOfGameLaunchResume::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfGameLaunchResume::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      int get_deleter(int a1, void *a2);
      char * get_untyped_deleter(boost::detail::sp_counted_impl_pda<glotv3::EventOfGameLaunchResume::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfGameLaunchResume::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      void Destroy_ea131fcc0(boost::detail::sp_counted_impl_pda<glotv3::EventOfGameLaunchResume::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfGameLaunchResume::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      int dispose(boost::detail::sp_counted_impl_pda<glotv3::EventOfGameLaunchResume::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfGameLaunchResume::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      int destroy(boost::detail::sp_counted_impl_pda<glotv3::EventOfGameLaunchResume::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfGameLaunchResume::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
    } // namespace sp_counted_impl_pda_glotv3_EventOfGameLaunch_01dc36
    namespace sp_counted_impl_pda_glotv3_EventOfGlotAppDet_91a83f {
      void Destroy(boost::detail::sp_counted_impl_pda<glotv3::EventOfGlotAppDetails::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfGlotAppDetails::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      int get_deleter(int a1, void *a2);
      char * get_untyped_deleter(boost::detail::sp_counted_impl_pda<glotv3::EventOfGlotAppDetails::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfGlotAppDetails::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      void Destroy_ea131fda0(boost::detail::sp_counted_impl_pda<glotv3::EventOfGlotAppDetails::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfGlotAppDetails::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      int dispose(boost::detail::sp_counted_impl_pda<glotv3::EventOfGlotAppDetails::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfGlotAppDetails::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      int destroy(boost::detail::sp_counted_impl_pda<glotv3::EventOfGlotAppDetails::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfGlotAppDetails::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
    } // namespace sp_counted_impl_pda_glotv3_EventOfGlotAppDet_91a83f
    namespace sp_counted_impl_pda_glotv3_EventOfInstallRef_1ad983 {
      void Destroy(boost::detail::sp_counted_impl_pda<glotv3::EventOfInstallReferral::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfInstallReferral::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      int get_deleter(int a1, void *a2);
      char * get_untyped_deleter(boost::detail::sp_counted_impl_pda<glotv3::EventOfInstallReferral::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfInstallReferral::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      void Destroy_ea131fd30(boost::detail::sp_counted_impl_pda<glotv3::EventOfInstallReferral::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfInstallReferral::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      int dispose(boost::detail::sp_counted_impl_pda<glotv3::EventOfInstallReferral::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfInstallReferral::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      int destroy(boost::detail::sp_counted_impl_pda<glotv3::EventOfInstallReferral::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfInstallReferral::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
    } // namespace sp_counted_impl_pda_glotv3_EventOfInstallRef_1ad983
    namespace sp_counted_impl_pda_glotv3_EventOfReinstall_1f9413 {
      void Destroy(boost::detail::sp_counted_impl_pda<glotv3::EventOfReinstall::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfReinstall::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      int get_deleter(int a1, void *a2);
      char * get_untyped_deleter(boost::detail::sp_counted_impl_pda<glotv3::EventOfReinstall::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfReinstall::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      void Destroy_ea131fe10(boost::detail::sp_counted_impl_pda<glotv3::EventOfReinstall::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfReinstall::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      int dispose(boost::detail::sp_counted_impl_pda<glotv3::EventOfReinstall::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfReinstall::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      int destroy(boost::detail::sp_counted_impl_pda<glotv3::EventOfReinstall::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfReinstall::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
    } // namespace sp_counted_impl_pda_glotv3_EventOfReinstall_1f9413
    namespace sp_counted_impl_pda_glotv3_EventOfUserIdenti_eaf1cf {
      void Destroy(boost::detail::sp_counted_impl_pda<glotv3::EventOfUserIdentifiersChanged::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfUserIdentifiersChanged::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      int get_deleter(int a1, void *a2);
      char * get_untyped_deleter(boost::detail::sp_counted_impl_pda<glotv3::EventOfUserIdentifiersChanged::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfUserIdentifiersChanged::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      void Destroy_ea131fe80(boost::detail::sp_counted_impl_pda<glotv3::EventOfUserIdentifiersChanged::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfUserIdentifiersChanged::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      int dispose(boost::detail::sp_counted_impl_pda<glotv3::EventOfUserIdentifiersChanged::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfUserIdentifiersChanged::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      int destroy(boost::detail::sp_counted_impl_pda<glotv3::EventOfUserIdentifiersChanged::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfUserIdentifiersChanged::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
    } // namespace sp_counted_impl_pda_glotv3_EventOfUserIdenti_eaf1cf
    namespace sp_counted_impl_pda_glotv3_Event_sp_ms_delet_cf573e {
      void Destroy(boost::detail::sp_counted_impl_pda<glotv3::Event::Self *, boost::detail::sp_ms_deleter<glotv3::Event::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      int get_deleter(int a1, void *a2);
      char * get_untyped_deleter(boost::detail::sp_counted_impl_pda<glotv3::Event::Self *, boost::detail::sp_ms_deleter<glotv3::Event::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      void Destroy_ea131fc50(boost::detail::sp_counted_impl_pda<glotv3::Event::Self *, boost::detail::sp_ms_deleter<glotv3::Event::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      int dispose(boost::detail::sp_counted_impl_pda<glotv3::Event::Self *, boost::detail::sp_ms_deleter<glotv3::Event::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
      int destroy(boost::detail::sp_counted_impl_pda<glotv3::Event::Self *, boost::detail::sp_ms_deleter<glotv3::Event::Self>, boost::pool_allocator<glotv3::Event::Self, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>> *self);
    } // namespace sp_counted_impl_pda_glotv3_Event_sp_ms_delet_cf573e
  } // namespace detail
} // namespace boost
namespace glotv3 {
  namespace AsyncHTTPClient {
    glotv3::AsyncHTTPClient::Self * Construct(glotv3::AsyncHTTPClient::Self *self, glotv3::TrackingManager::Self *a2);
  } // namespace AsyncHTTPClient
  namespace DNSClient {
    void Construct(glotv3::DNSClient::Self *self, glotv3::TrackingManager::Self *a2);
  } // namespace DNSClient
  namespace Event {
    extern uintptr_t BehaviorOfKey;
    extern uintptr_t Type;
    extern uintptr_t keyConnectivity;
    extern uintptr_t keyCount;
    extern uintptr_t keyCountSmartBatch;
    extern uintptr_t keyData;
    extern uintptr_t keyEventRoot;
    extern uintptr_t keyGameTime;
    extern uintptr_t keyGameVersion;
    extern uintptr_t keyMonotonic;
    extern uintptr_t keyPreviousTimeOnDevice;
    extern uintptr_t keyPromotedBatch;
    extern uintptr_t keySessionId;
    extern uintptr_t keySessionTime;
    extern uintptr_t keyToken;
    extern uintptr_t keyTs;
    extern uintptr_t keyTsLocal;
    extern uintptr_t keyType;
    extern uintptr_t keyUuid;
    void Destroy(glotv3::Event::Self *self);
    void Destroy_ea133d8a0(glotv3::Event::Self *self);
    glotv3::Event::Self * setIsAutomatic(glotv3::Event::Self *self, bool a2);
    int isAutomatic(glotv3::Event::Self *self);
    int setPriority(int a1, int a2);
    int getPriority(glotv3::Event::Self *self);
    void * getRoot(glotv3::Event::Self *self);
    const rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> * setRoot(glotv3::Event::Self *self, const rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a2);
    void setData(glotv3::Event::Self *self, rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> *a2);
    int removeKeyPair(int a1, uint8_t **a2);
    int removeRootPair(int a1, uint8_t **a2);
    bool hasRootPair(int a1, uint8_t **a2);
    bool hasToken(glotv3::Event::Self *self);
    bool hasTimestamp(glotv3::Event::Self *self);
    int getToken(glotv3::Event::Self *self);
    int getTimestamp(glotv3::Event::Self *self);
    int hasData(glotv3::Event::Self *self);
    bool hasKeyPair(int a1, uint8_t **a2);
    bool hasSmartCount(glotv3::Event::Self *self);
    bool hasCount(glotv3::Event::Self *self);
    bool hasConnectivity(glotv3::Event::Self *self);
    bool hasGameTime(glotv3::Event::Self *self);
    int getSmartCount(glotv3::Event::Self *self);
    int getCount(glotv3::Event::Self *self);
    long double getSessionTime(glotv3::Event::Self *self);
    int getSessionId(glotv3::Event::Self *self);
    long double getGameTime(glotv3::Event::Self *self);
    int getConnectivity(glotv3::Event::Self *self);
    long double getKeyPairAsDouble(int a1, char **a2);
    int getKeyPairAsUInt(int a1, char **a2);
    int getKeyPairType(int a1, const char **a2);
    glotv3::Event::Self * getGameVersion(glotv3::Event::Self *self, int a2);
    uint32_t * getKeyPair(uint32_t *a1, int a2, char **a3);
    int hasType(glotv3::Event::Self *self);
    int getEventType(glotv3::Event::Self *self);
    bool isLibspyEvent(glotv3::Event::Self *self);
    glotv3::Event::Self * getUUID(glotv3::Event::Self *self, uint32_t *a2);
    char ** addKeyPairWithSerDesType(int a1, uint8_t **a2, uint32_t *a3);
    char ** addKeyPair(int a1, uint8_t **a2, void *a3);
    void setSmartCount(glotv3::Event::Self *self, void *a2);
    void setCount(glotv3::Event::Self *self, void *a2);
    void setSessionTime(glotv3::Event::Self *self, double a2);
    void setSessionId(glotv3::Event::Self *self, void *a2);
    void setGameTime(glotv3::Event::Self *self, double a2);
    void setConnectivity(int a1, void *a2);
    char ** addKeyPair(int a1, uint8_t **a2, uint8_t **a3);
    char ** setGameVersion(int a1, uint8_t **a2);
    char ** addRootPairWithSerDesType(int a1, uint8_t **a2, uint32_t *a3);
    char ** addRootPair(int a1, uint8_t **a2, void *a3);
    void setEventType(glotv3::Event::Self *self, void *a2);
    void setToken(glotv3::Event::Self *self, void *a2);
    char ** addRootPair(int a1, uint8_t **a2, uint8_t **a3);
    volatile int32_t * setRootKeysValues(glotv3::Event::Self *self);
    glotv3::Event::Self * Construct(glotv3::Event::Self *self, bool a2);
    void serializeToImplementation(glotv3::Event::Self *a1, char **a2);
    const rapidjson::GenericValue<rapidjson::UTF8<char>, rapidjson::MemoryPoolAllocator<rapidjson::CrtAllocator>> * deserializeToImplementation(glotv3::Event::Self *self, std::vector<char> *a2);
  } // namespace Event
  namespace EventList {
    char * addEvent(int a1, glotv3::Event::Self **a2);
  } // namespace EventList
  namespace EventOfDataBuffered {
    void Destroy(glotv3::EventOfDataBuffered::Self *self);
    void Destroy_ea1347670(glotv3::EventOfDataBuffered::Self *self);
    void Construct(glotv3::EventOfDataBuffered::Self *self);
  } // namespace EventOfDataBuffered
  namespace EventOfEraseEverything {
    void Destroy(glotv3::EventOfEraseEverything::Self *self);
    void Destroy_ea13473a0(glotv3::EventOfEraseEverything::Self *self);
    void Construct(glotv3::EventOfEraseEverything::Self *self);
  } // namespace EventOfEraseEverything
  namespace EventOfError {
    extern uintptr_t k_KeyErrorTrackerId;
    extern uintptr_t k_KeyReason;
    extern uintptr_t k_KeyRevision;
    void Destroy(glotv3::EventOfError::Self *self);
    void Destroy_ea1347210(glotv3::EventOfError::Self *self);
    int Construct(glotv3::Event::Self *a1, void *a2, uint8_t **a3);
    glotv3::Event::Self ** s_OfType(glotv3::Event::Self **a1, void *a2, int a3);
  } // namespace EventOfError
  namespace EventOfGameLaunchResume {
    extern uintptr_t k_KeyChannelID;
    extern uintptr_t k_KeyCrashDetection;
    extern uintptr_t k_KeyLaunchType;
    extern uintptr_t k_KeyTimeBetweenSessions;
    extern uintptr_t k_KeyTimeSpent;
    void Destroy(glotv3::EventOfGameLaunchResume::Self *self);
    void Destroy_ea1347620(glotv3::EventOfGameLaunchResume::Self *self);
    void Construct(glotv3::EventOfGameLaunchResume::Self *self, bool a2, bool a3, bool a4, double a5, void *a6);
    void ResetDetectedLaunchAfterRestartDevice(glotv3::EventOfGameLaunchResume::Self *self, bool a2);
    void SetChannelID(glotv3::EventOfGameLaunchResume::Self *self, void *a2);
  } // namespace EventOfGameLaunchResume
  namespace EventOfGlotAppDetails {
    extern uintptr_t k_KeyDownloadCode;
    extern uintptr_t k_KeyIgpCode;
    extern uintptr_t k_KeyInjectedIgpCode;
    void Destroy(glotv3::EventOfGlotAppDetails::Self *self);
    void Destroy_ea13475d0(glotv3::EventOfGlotAppDetails::Self *self);
    glotv3::EventOfGlotAppDetails::Self * Construct(glotv3::EventOfGlotAppDetails::Self *self);
  } // namespace EventOfGlotAppDetails
  namespace EventOfInstallFromIAD {
    void Destroy(glotv3::EventOfInstallFromIAD::Self *self);
    void Destroy_ea1347440(glotv3::EventOfInstallFromIAD::Self *self);
    void Construct(glotv3::EventOfInstallFromIAD::Self *self);
  } // namespace EventOfInstallFromIAD
  namespace EventOfInstallReferral {
    extern uintptr_t k_KeyUtmCampaign;
    extern uintptr_t k_KeyUtmContent;
    extern uintptr_t k_KeyUtmMedium;
    extern uintptr_t k_KeyUtmSource;
    extern uintptr_t k_KeyUtmTerm;
    void Destroy(glotv3::EventOfInstallReferral::Self *self);
    void Destroy_ea1347580(glotv3::EventOfInstallReferral::Self *self);
    void Construct(glotv3::EventOfInstallReferral::Self *self);
    char ** SetInstallRefferal(glotv3::EventOfInstallReferral::Self *self, std::map<std::string,std::string> *a2);
  } // namespace EventOfInstallReferral
  namespace EventOfLog {
    void Destroy(glotv3::EventOfLog::Self *self);
    void Destroy_ea1347260(glotv3::EventOfLog::Self *self);
    void Construct(glotv3::Event::Self *a1, uint8_t **a2, uint8_t **a3, void *a4);
  } // namespace EventOfLog
  namespace EventOfReinstall {
    void Destroy(glotv3::EventOfReinstall::Self *self);
    void Destroy_ea1347490(glotv3::EventOfReinstall::Self *self);
    void Construct(glotv3::EventOfReinstall::Self *self);
  } // namespace EventOfReinstall
  namespace EventOfSpyConfirmFailed {
    void Destroy(glotv3::EventOfSpyConfirmFailed::Self *self);
    void Destroy_ea13472b0(glotv3::EventOfSpyConfirmFailed::Self *self);
    int Construct(glotv3::Event::Self *a1, uint8_t **a2, uint8_t **a3);
  } // namespace EventOfSpyConfirmFailed
  namespace EventOfSpyConfirmReceived {
    void Destroy(glotv3::EventOfSpyConfirmReceived::Self *self);
    void Destroy_ea1347300(glotv3::EventOfSpyConfirmReceived::Self *self);
    int Construct(glotv3::Event::Self *a1, uint8_t **a2);
  } // namespace EventOfSpyConfirmReceived
  namespace EventOfSpyConfirmSending {
    void Destroy(glotv3::EventOfSpyConfirmSending::Self *self);
    void Destroy_ea1347350(glotv3::EventOfSpyConfirmSending::Self *self);
    int Construct(glotv3::Event::Self *a1, uint8_t **a2);
  } // namespace EventOfSpyConfirmSending
  namespace EventOfTimerFired {
    void Destroy(glotv3::EventOfTimerFired::Self *self);
    void Destroy_ea13473f0(glotv3::EventOfTimerFired::Self *self);
    void Construct(glotv3::EventOfTimerFired::Self *self);
  } // namespace EventOfTimerFired
  namespace EventOfUserDevice {
    extern uintptr_t k_KeyCarrier;
    extern uintptr_t k_KeyCountry;
    extern uintptr_t k_KeyEncrypted;
    extern uintptr_t k_KeyFirmware;
    extern uintptr_t k_KeyJBroken;
    extern uintptr_t k_KeyLanguage;
    extern uintptr_t k_KeyLibraryRevision;
    extern uintptr_t k_KeyName;
    void Destroy(glotv3::EventOfUserDevice::Self *self);
    void Destroy_ea1347530(glotv3::EventOfUserDevice::Self *self);
    void Construct(glotv3::EventOfUserDevice::Self *self);
  } // namespace EventOfUserDevice
  namespace EventOfUserIdentifiersChanged {
    extern uintptr_t k_KeyIDFANew;
    extern uintptr_t k_KeyIDFAOld;
    extern uintptr_t k_KeyIDFVNew;
    extern uintptr_t k_KeyIDFVOld;
    extern uintptr_t k_KeyReinstall;
    void Destroy(glotv3::EventOfUserIdentifiersChanged::Self *self);
    void Destroy_ea13474e0(glotv3::EventOfUserIdentifiersChanged::Self *self);
    void Construct(glotv3::Event::Self *a1, uint8_t **a2, uint8_t **a3, uint8_t **a4, uint8_t **a5, uint8_t a6);
  } // namespace EventOfUserIdentifiersChanged
  namespace EventValue {
    namespace op_rapidjson {
      char * GenericValue_rapidjson_UTF8_char_rapi_ca157b(void *self);
    } // namespace op_rapidjson
    glotv3::EventValue::Self * opAssign(glotv3::EventValue::Self *self, const glotv3::EventValue::Self *a2);
    glotv3::EventValue::Self * Construct(glotv3::EventValue::Self *self, char *s);
    inline glotv3::EventValue::Self * Construct(glotv3::EventValue::Self *self, std::nullptr_t) { return Construct(self, static_cast<char *>(nullptr)); }
    inline glotv3::EventValue::Self * Construct(uint8_t *self, const char *s) { return Construct(reinterpret_cast<glotv3::EventValue::Self *>(self), const_cast<char *>(s)); }
    inline glotv3::EventValue::Self * Construct(uint8_t *self, uint8_t *s) { return Construct(reinterpret_cast<glotv3::EventValue::Self *>(self), reinterpret_cast<char *>(s)); }
    inline glotv3::EventValue::Self * Construct(void *self, const char *s) { return Construct(reinterpret_cast<glotv3::EventValue::Self *>(self), const_cast<char *>(s)); }
    inline glotv3::EventValue::Self * Construct(glotv3::EventValue::Self *self, const char *s) { return Construct(self, const_cast<char *>(s)); }
    inline glotv3::EventValue::Self * Construct(glotv3::EventValue::Self *self, uint8_t *s) { return Construct(self, reinterpret_cast<char *>(s)); }
    char * Construct(char **a1, const char **a2);
    char * Construct(char **a1, int **a2);
    void Destroy(void **self);
    glotv3::EventValue::Self * Construct(glotv3::EventValue::Self *self, const glotv3::EventValue::Self *a2);
    bool opEq(glotv3::EventValue::Self *self, const glotv3::EventValue::Self *a2);
  } // namespace EventValue
  namespace Reader {
    int CheckSanity(glotv3::Reader::Self *self);
    int ReadNext(glotv3::Reader::Self *a1, glotv3::Event::Self **a2);
    int64_t size(glotv3::Reader::Self *self);
    bool IsAtEnd(glotv3::Reader::Self *self);
    int ResetReader(glotv3::Reader::Self *self);
    int Construct(glotv3::Reader::Self *a1, char **a2);
    void Destroy(glotv3::Reader::Self *self);
  } // namespace Reader
  namespace SingletonMutexedProcessor {
    void WriteToLibSpy(int a1, int a2, int a3, int a4, glotv3::Event::Self **a5);
  } // namespace SingletonMutexedProcessor
  namespace TCPServer {
    pthread_mutex_t * Construct(glotv3::TCPServer::Self *self, glotv3::TrackingManager::Self *a2);
  } // namespace TCPServer
  namespace TrackingManager {
    extern uintptr_t Statuses;
    extern uintptr_t k_Empty;
    extern uint8_t s_AcquiredSingletonInstance;
    extern uintptr_t s_FedAccessTokenMutex;
    extern uint8_t s_IsSpyInstantSendingActive;
    extern uint8_t s_IsSpyStreamLoggingActive;
    extern uint8_t s_IsSpyTcpLoggingActive;
    extern uint8_t s_OnEventListMemory;
    extern uint8_t s_OnEventMemory;
    extern uint8_t s_OnNetworkMemory;
    extern uintptr_t s_OneInstance;
    extern uintptr_t s_StaticInitializationMutex;
    long double GetGameTime(glotv3::TrackingManager::Self *self);
    unsigned int GetTimeBetweenSessions(glotv3::TrackingManager::Self *self, bool a2);
    int GetPreviousTimeSpent(glotv3::TrackingManager::Self *self);
    int GetCurrentSessionIdentifier(glotv3::TrackingManager::Self *self);
    int GetCurrentSessionTime(glotv3::TrackingManager::Self *self);
    int GetGGID(glotv3::TrackingManager::Self *self);
    glotv3::TrackingManager::Self * GetGameVersionString(glotv3::TrackingManager::Self *self, int a2);
    void Update();
    glotv3::TrackingManager::Self * GetFedAccessToken(glotv3::TrackingManager::Self *self, int a2);
    int SetFedAccessToken(int a1, int a2);
    int OnPause(glotv3::TrackingManager::Self *self);
    int BlockSending(glotv3::TrackingManager::Self *self);
    int TriggerSending(glotv3::TrackingManager::Self *self);
    int BlockTracking(glotv3::TrackingManager::Self *self);
    int TriggerTracking(glotv3::TrackingManager::Self *self);
    int ResetFlags(glotv3::TrackingManager::Self *self);
    int ResetTimers(glotv3::TrackingManager::Self *self);
    int OutputConfigurationParameters(glotv3::TrackingManager::Self *self);
    int ResetDataDirectoryToOurOwn(glotv3::TrackingManager::Self *self);
    int IsTrackingSessionStarted(glotv3::TrackingManager::Self *self);
    int OnExit(glotv3::TrackingManager::Self *self);
    void Destroy(volatile int32_t **self);
    void DelaySending(glotv3::TrackingManager::Self *self, unsigned int a2);
    int AddEvent(int a1, glotv3::Event::Self **a2, char a3);
    int OutputDebugInformation(glotv3::TrackingManager::Self *self);
    int RequestFederationAccessTokenFromGaia(glotv3::TrackingManager::Self *self);
    int ViaGaiaActionsManager(glotv3::TrackingManager::Self *a1);
    int OnLaunch(glotv3::TrackingManager::Self *a1, int a2, int a3, int a4);
    char ViaGaia(gaia::GaiaRequest::Self *a1);
    int SpawnWorkers(glotv3::TrackingManager::Self *self);
    int ResyncWithGaia(glotv3::TrackingManager::Self *self);
    int ActivateSpyIfConfigured(glotv3::TrackingManager::Self *self);
    char Construct(glotv3::TrackingManager::Self *a1, int a2, int a3);
    glotv3::TrackingManager::Self * getInstance(glotv3::TrackingManager::Self *self);
    void OnResume(glotv3::TrackingManager::Self *self);
    int AddEvent(int a1, uint32_t *a2);
    int AddEvent(int a1, int a2, glotv3::EventValue::Self *a3, glotv3::EventValue::Self *a4, glotv3::EventValue::Self *a5, glotv3::EventValue::Self *a6, glotv3::EventValue::Self *a7, glotv3::EventValue::Self *a8, glotv3::EventValue::Self *a9, glotv3::EventValue::Self *a10, glotv3::EventValue::Self *a11, glotv3::EventValue::Self *a12, glotv3::EventValue::Self *a13, glotv3::EventValue::Self *a14, glotv3::EventValue::Self *a15, glotv3::EventValue::Self *a16, glotv3::EventValue::Self *a17, glotv3::EventValue::Self *a18, glotv3::EventValue::Self *a19, glotv3::EventValue::Self *a20, glotv3::EventValue::Self *a21, glotv3::EventValue::Self *a22, glotv3::EventValue::Self *a23, glotv3::EventValue::Self *a24, glotv3::EventValue::Self *a25, glotv3::EventValue::Self *a26, glotv3::EventValue::Self *a27, glotv3::EventValue::Self *a28, glotv3::EventValue::Self *a29, glotv3::EventValue::Self *a30, glotv3::EventValue::Self *a31, glotv3::EventValue::Self *a32, glotv3::EventValue::Self *a33, glotv3::EventValue::Self *a34, glotv3::EventValue::Self *a35, glotv3::EventValue::Self *a36, glotv3::EventValue::Self *a37, glotv3::EventValue::Self *a38, glotv3::EventValue::Self *a39, glotv3::EventValue::Self *a40, glotv3::EventValue::Self *a41, glotv3::EventValue::Self *a42);
  } // namespace TrackingManager
  namespace Writer {
    int WriteNext(pthread_mutex_t *mutex, glotv3::Event::Self **a2);
  } // namespace Writer
} // namespace glotv3
int sub_506A60(uint32_t *a1, char a2, char a3, int a4, int a5, int a6, int a7, int a8, uint32_t *a9, glotv3::EventValue::Self *a10, int a11);
namespace glotv3 { namespace Event {
  char ** addKeyPair(int a1, uint8_t **a2, glotv3::EventValue::Self *a3);
  template <typename A1, typename A2, typename std::enable_if<!(std::is_convertible<A1, int>::value && std::is_convertible<A2, uint8_t **>::value), int>::type = 0>
  inline char ** addKeyPair(A1 a1, A2 a2, glotv3::EventValue::Self *a3) { return addKeyPair((int)(uintptr_t)a1, (uint8_t **)(uintptr_t)a2, a3); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!std::is_convertible<A3, glotv3::EventValue::Self *>::value, int>::type = 0>
  inline char ** addKeyPair(A1 a1, A2 a2, A3 a3) { return addKeyPair((int)(uintptr_t)a1, (uint8_t **)(uintptr_t)a2, (uint8_t **)(uintptr_t)a3); }
} }
namespace glotv3 { namespace EventValue {
  inline void Destroy(glotv3::EventValue::Self *self) { Destroy(reinterpret_cast<void **>(self)); }
  inline void Destroy(uint8_t *self) { Destroy(reinterpret_cast<void **>(self)); }
  inline void Destroy(uint32_t *self) { Destroy(reinterpret_cast<void **>(self)); }
  inline void Destroy(void *self) { Destroy(reinterpret_cast<void **>(self)); }
  inline void Destroy(int self) { Destroy(reinterpret_cast<void **>(static_cast<uintptr_t>(self))); }
  inline char * Construct(uint8_t *a1, int a2) { return Construct(reinterpret_cast<char **>(a1), reinterpret_cast<const char **>(static_cast<uintptr_t>(a2))); }
  inline char * Construct(void *a1, int a2) { return Construct(reinterpret_cast<char **>(a1), reinterpret_cast<const char **>(static_cast<uintptr_t>(a2))); }
  inline char * Construct(glotv3::EventValue::Self *a1, int a2) { return Construct(reinterpret_cast<char **>(a1), reinterpret_cast<const char **>(static_cast<uintptr_t>(a2))); }
} }
namespace glotv3 {
  namespace SingletonMutexedProcessor {
  int SetAutomaticEventParameters(glotv3::TrackingManager::Self **a1, int a2);
  } // namespace SingletonMutexedProcessor
} // namespace glotv3
namespace glotv3 { namespace Event {
  template <typename A1, typename A2, typename A3> inline void setGameTime(A1 a1, A2 a2, A3) { glotv3::Event::setGameTime(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<double>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, double>::value)), int>::type = 0> inline void setSessionTime(A1 a1, A2 a2) { glotv3::Event::setSessionTime(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<double>(a2)); }
} }
namespace glotv3 {
  namespace EventList {
  void ** addRootPair(int a1, uint8_t **a2, glotv3::EventValue::Self *a3);
  template <typename A1, typename A2, typename std::enable_if<!(std::is_convertible<A1, int>::value && std::is_convertible<A2, uint8_t **>::value), int>::type = 0>
  inline void ** addRootPair(A1 a1, A2 a2, glotv3::EventValue::Self *a3) { return glotv3::EventList::addRootPair(g4_arg_cast<int>(a1), g4_arg_cast<uint8_t **>(a2), a3); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint8_t **>::value && g4_can_pass<A3, uint8_t **>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint8_t **>::value && g4_can_pass<A3, void *>::value) || std::is_convertible<A3, glotv3::EventValue::Self *>::value), int>::type = 0>
  inline void ** addRootPair(A1 a1, A2 a2, A3 a3) { return glotv3::EventList::addRootPair(g4_arg_cast<int>(a1), g4_arg_cast<uint8_t **>(a2), g4_arg_cast<uint8_t **>(a3)); }
  } // namespace EventList
} // namespace glotv3
namespace glotv3 { namespace EventValue {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, char **>::value && g4_can_pass<A2, const char **>::value) || (g4_can_pass<A1, glotv3::EventValue::Self *>::value && g4_can_pass<A2, char *>::value) || (g4_can_pass<A1, char **>::value && g4_can_pass<A2, int **>::value) || (g4_can_pass<A1, glotv3::EventValue::Self *>::value && g4_can_pass<A2, const glotv3::EventValue::Self *>::value)), int>::type = 0> inline char * Construct(A1 a1, A2 a2) { return glotv3::EventValue::Construct(g4_arg_cast<char **>(a1), g4_arg_cast<const char **>(a2)); }
} }
namespace glotv3 { namespace Event {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> inline glotv3::Event::Self * Construct(A1 a1, A2 a2) { return glotv3::Event::Construct(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<bool>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glotv3::Event::Destroy(g4_arg_cast<glotv3::Event::Self *>(a1)); }
  char ** addRootPair(int a1, uint8_t **a2, glotv3::EventValue::Self *a3);
  template <typename A1, typename A2, typename std::enable_if<!(std::is_convertible<A1, int>::value && std::is_convertible<A2, uint8_t **>::value), int>::type = 0>
  inline char ** addRootPair(A1 a1, A2 a2, glotv3::EventValue::Self *a3) { return glotv3::Event::addRootPair(g4_arg_cast<int>(a1), g4_arg_cast<uint8_t **>(a2), a3); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint8_t **>::value && g4_can_pass<A3, uint8_t **>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, uint8_t **>::value && g4_can_pass<A3, void *>::value) || std::is_convertible<A3, glotv3::EventValue::Self *>::value), int>::type = 0>
  inline char ** addRootPair(A1 a1, A2 a2, A3 a3) { return glotv3::Event::addRootPair(g4_arg_cast<int>(a1), g4_arg_cast<uint8_t **>(a2), g4_arg_cast<uint8_t **>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> inline void setEventType(A1 a1, A2 a2) { glotv3::Event::setEventType(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<void *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> inline glotv3::Event::Self * setIsAutomatic(A1 a1, A2 a2) { return glotv3::Event::setIsAutomatic(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<bool>(a2)); }
} }
namespace glotv3 {
  namespace EventList {
  void ** addRootPair(int a1, uint8_t **a2, glotv3::EventValue::Self *a3);
  } // namespace EventList
} // namespace glotv3
namespace glotv3 { namespace EventValue { namespace op_rapidjson {
  char * GenericValue_rapidjson_UTF8_char_rapi_ca157b(glotv3::EventValue::Self *self);
} } }
namespace glotv3 { namespace TrackingManager {
  void (*ViaGlwt2Threads( int a1, int a2, glotv3::TrackingManager::Self *self, pthread_mutex_t **a4))();
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glotv3::TrackingManager::Self *>::value)), int>::type = 0> inline glotv3::TrackingManager::Self * getInstance(A1 a1) { return glotv3::TrackingManager::getInstance(g4_arg_cast<glotv3::TrackingManager::Self *>(a1)); }
} }
namespace glotv3 { namespace Event {
  char ** addKeyPair(int a1, uint8_t **a2, glotv3::EventValue::Self *a3);
} }
namespace glotv3 { namespace Event {
  char ** addKeyPair(int a1, uint8_t **a2, glotv3::EventValue::Self *a3);
} }
namespace glotv3 { namespace EventOfError {
  template <typename A1> inline glotv3::Event::Self ** s_OfType(A1 a1) { return glotv3::EventOfError::s_OfType(g4_arg_cast<glotv3::Event::Self **>(a1), g4_arg_cast<void *>(0), g4_arg_cast<int>(0)); }
} }
namespace glotv3 { namespace Event {
  char ** addRootPair(int a1, uint8_t **a2, glotv3::EventValue::Self *a3);
} }
namespace glotv3 { namespace Event {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value)), int>::type = 0> inline uint32_t * getKeyPair(A1 a1, A2 a2, A3 a3) { return glotv3::Event::getKeyPair(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline glotv3::Event::Self * getUUID(A1 a1, A2 a2) { return glotv3::Event::getUUID(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<uint32_t *>(a2)); }
} }
template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, char>::value && g4_can_pass<A3, char>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, uint32_t *>::value && g4_can_pass<A10, glotv3::EventValue::Self *>::value && g4_can_pass<A11, int>::value)), int>::type = 0> inline int sub_506A60(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11) { return ::sub_506A60(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<char>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<uint32_t *>(a9), g4_arg_cast<glotv3::EventValue::Self *>(a10), g4_arg_cast<int>(a11)); }
namespace glotv3 { namespace EventOfGameLaunchResume {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glotv3::EventOfGameLaunchResume::Self *>::value && g4_can_pass<A2, bool>::value && g4_can_pass<A3, bool>::value && g4_can_pass<A4, bool>::value && g4_can_pass<A5, double>::value && g4_can_pass<A6, void *>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { glotv3::EventOfGameLaunchResume::Construct(g4_arg_cast<glotv3::EventOfGameLaunchResume::Self *>(a1), g4_arg_cast<bool>(a2), g4_arg_cast<bool>(a3), g4_arg_cast<bool>(a4), g4_arg_cast<double>(a5), g4_arg_cast<void *>(a6)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::EventOfGameLaunchResume::Self *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> inline void SetChannelID(A1 a1, A2 a2) { glotv3::EventOfGameLaunchResume::SetChannelID(g4_arg_cast<glotv3::EventOfGameLaunchResume::Self *>(a1), g4_arg_cast<void *>(a2)); }
} }
namespace glotv3 { namespace EventOfUserIdentifiersChanged {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, uint8_t **>::value && g4_can_pass<A3, uint8_t **>::value && g4_can_pass<A4, uint8_t **>::value && g4_can_pass<A5, uint8_t **>::value && g4_can_pass<A6, uint8_t>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { glotv3::EventOfUserIdentifiersChanged::Construct(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<uint8_t **>(a2), g4_arg_cast<uint8_t **>(a3), g4_arg_cast<uint8_t **>(a4), g4_arg_cast<uint8_t **>(a5), g4_arg_cast<uint8_t>(a6)); }
} }
namespace glotv3 { namespace TrackingManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline int AddEvent(A1 a1, A2 a2) { return glotv3::TrackingManager::AddEvent(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
  template <typename A1> inline void Update(A1) { glotv3::TrackingManager::Update(); }
} }
namespace boost { namespace detail { namespace sp_counted_impl_pda_glotv3_EventOfInstallRef_1ad983 {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> inline int get_deleter(A1 a1, A2 a2) { return boost::detail::sp_counted_impl_pda_glotv3_EventOfInstallRef_1ad983::get_deleter(g4_arg_cast<int>(a1), g4_arg_cast<void *>(a2)); }
} } }
namespace glotv3 { namespace Reader {
  template <typename A1> inline int Construct(A1 a1) { return glotv3::Reader::Construct(g4_arg_cast<glotv3::Reader::Self *>(a1), g4_arg_cast<char **>(0)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glotv3::Reader::Self *>::value)), int>::type = 0> inline int64_t size(A1 a1) { return glotv3::Reader::size(g4_arg_cast<glotv3::Reader::Self *>(a1)); }
} }
namespace glotv3 {
  namespace SingletonMutexedProcessor {
  template <typename A1> inline int SetAutomaticEventParameters(A1 a1) { return glotv3::SingletonMutexedProcessor::SetAutomaticEventParameters(g4_arg_cast<glotv3::TrackingManager::Self **>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2> inline void WriteToLibSpy(A1 a1, A2 a2) { glotv3::SingletonMutexedProcessor::WriteToLibSpy(0, 0, 0, g4_arg_cast<int>(a1), g4_arg_cast<glotv3::Event::Self **>(a2)); }
  } // namespace SingletonMutexedProcessor
} // namespace glotv3
namespace glotv3 { namespace Event {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char **>::value)), int>::type = 0> inline long double getKeyPairAsDouble(A1 a1, A2 a2) { return glotv3::Event::getKeyPairAsDouble(g4_arg_cast<int>(a1), g4_arg_cast<char **>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char **>::value)), int>::type = 0> inline int getKeyPairAsUInt(A1 a1, A2 a2) { return glotv3::Event::getKeyPairAsUInt(g4_arg_cast<int>(a1), g4_arg_cast<char **>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint8_t **>::value)), int>::type = 0> inline bool hasKeyPair(A1 a1, A2 a2) { return glotv3::Event::hasKeyPair(g4_arg_cast<int>(a1), g4_arg_cast<uint8_t **>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint8_t **>::value)), int>::type = 0> inline int removeKeyPair(A1 a1, A2 a2) { return glotv3::Event::removeKeyPair(g4_arg_cast<int>(a1), g4_arg_cast<uint8_t **>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> inline void setCount(A1 a1, A2 a2) { glotv3::Event::setCount(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<void *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> inline void setSmartCount(A1 a1, A2 a2) { glotv3::Event::setSmartCount(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<void *>(a2)); }
} }
namespace glotv3 {
  namespace EventList {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, glotv3::Event::Self **>::value)), int>::type = 0> inline char * addEvent(A1 a1, A2 a2) { return glotv3::EventList::addEvent(g4_arg_cast<int>(a1), g4_arg_cast<glotv3::Event::Self **>(a2)); }
  } // namespace EventList
} // namespace glotv3
namespace glotv3 { namespace Reader {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::Reader::Self *>::value && g4_can_pass<A2, char **>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return glotv3::Reader::Construct(g4_arg_cast<glotv3::Reader::Self *>(a1), g4_arg_cast<char **>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glotv3::Reader::Self *>::value && g4_can_pass<A2, glotv3::Event::Self **>::value)), int>::type = 0> inline int ReadNext(A1 a1, A2 a2) { return glotv3::Reader::ReadNext(g4_arg_cast<glotv3::Reader::Self *>(a1), g4_arg_cast<glotv3::Event::Self **>(a2)); }
} }
namespace glotv3 { namespace TrackingManager {
  template <typename A1> inline glotv3::TrackingManager::Self * GetGameVersionString(A1 a1) { return glotv3::TrackingManager::GetGameVersionString(g4_arg_cast<glotv3::TrackingManager::Self *>(a1), g4_arg_cast<int>(0)); }
} }
namespace glotv3 {
  namespace Writer {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t *>::value && g4_can_pass<A2, const glotv3::EventList::Self *>::value) || (g4_can_pass<A1, pthread_mutex_t *>::value && g4_can_pass<A2, glotv3::Event::Self **>::value)), int>::type = 0> inline int WriteNext(A1 a1, A2 a2) { return glotv3::Writer::WriteNext(g4_arg_cast<pthread_mutex_t *>(a1), g4_arg_cast<const glotv3::EventList::Self *>(a2)); }
  } // namespace Writer
} // namespace glotv3
namespace boost {
  glotv3::Event::Self **make_shared_19a5e0(glotv3::Event::Self **a1);
  glotv3::Event::Self **make_shared_ec64e5( glotv3::Event::Self **a1, char *a2, int a3);
} // namespace boost
namespace boost {
  template <typename A1> inline glotv3::Event::Self ** make_shared_ec64e5(A1 a1) { return boost::make_shared_ec64e5(g4_arg_cast<glotv3::Event::Self **>(a1), g4_arg_cast<char *>(0), g4_arg_cast<int>(0)); }
} // namespace boost
namespace boost {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self **>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline glotv3::Event::Self ** make_shared_ec64e5(A1 a1, A2 a2, A3 a3) { return boost::make_shared_ec64e5(g4_arg_cast<glotv3::Event::Self **>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3)); }
} // namespace boost
namespace boost {
  namespace detail {
template <> struct sp_counted_impl_pd<glotv3::EventOfLog::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfLog::Self>> {
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static void Destroy(boost::detail::sp_counted_impl_pd<glotv3::EventOfLog::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfLog::Self>> *self);
  static void Destroy_ea14ea100( boost::detail::sp_counted_impl_pd<glotv3::EventOfLog::Self *, boost::detail::sp_ms_deleter<glotv3::EventOfLog::Self>> *self);
  static int get_deleter( int a1, void *a2);
  static char *get_untyped_deleter( Self *self);
  static int dispose( Self *self);
  
  template <typename... A> static inline int Construct(A...) { return 0; }
};
  } // namespace detail
} // namespace boost
