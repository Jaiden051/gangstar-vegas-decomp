#pragma once
// Unified PCH eviction legacy declarations (Wave27_25B:gaia) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "Glotv3/Glotv3LegacyDecls.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"
#include "jsoncpp/JsonLegacyDecls.h"

template <typename T0> struct ISingleton { static T0 *s_instance; uint8_t opaque[256]; };
template <typename T0> T0 *ISingleton<T0>::s_instance = nullptr;
namespace CrmGlotEvent {
  struct Self { uint8_t opaque[256]; };
} // namespace CrmGlotEvent
namespace ISingleton_gaia_DataCenterManager_b79c39 {
  struct Self { uint8_t opaque[256]; };
} // namespace ISingleton_gaia_DataCenterManager_b79c39
namespace ISingleton_gaia_GaiaActionsManager_b0d300 {
  struct Self { uint8_t opaque[256]; };
} // namespace ISingleton_gaia_GaiaActionsManager_b0d300
namespace ISingleton_gid_GlobalDeviceIDManage_49a2ac {
  struct Self { uint8_t opaque[256]; };
} // namespace ISingleton_gid_GlobalDeviceIDManage_49a2ac
namespace g4_std {
  namespace vector_gaia_BaseJSONServiceResp_48cd2f {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_gaia_BaseJSONServiceResp_48cd2f
  namespace vector_gaia_ThreadManagerReques_53a3c6 {
    struct Self { uint8_t opaque[256]; };
  } // namespace vector_gaia_ThreadManagerReques_53a3c6
} // namespace g4_std
namespace gaia {
  namespace AppDetectionEvent {
    struct Self { uint8_t opaque[256]; };
  } // namespace AppDetectionEvent
  namespace BaseServiceManager {
    struct Self { uint8_t opaque[256]; };
  } // namespace BaseServiceManager
  namespace CrmAction {
    struct Self { uint8_t opaque[256]; };
  } // namespace CrmAction
  namespace CrmManager {
    struct Self { uint8_t opaque[256]; };
  } // namespace CrmManager
  namespace DataCenterManager {
    struct Self { uint8_t opaque[256]; };
  } // namespace DataCenterManager
  namespace Eve {
    struct Self { uint8_t opaque[256]; };
  } // namespace Eve
  namespace Gaia {
    struct Self { uint8_t opaque[256]; };
  } // namespace Gaia
  namespace GaiaActionsManager {
    struct Self { uint8_t opaque[256]; };
  } // namespace GaiaActionsManager
  namespace GaiaSimpleEventDispatcher_Json_Value_886827 {
    struct Self { uint8_t opaque[256]; };
  } // namespace GaiaSimpleEventDispatcher_Json_Value_886827
  namespace Gaia_Hestia {
    struct Self { uint8_t opaque[256]; };
  } // namespace Gaia_Hestia
  namespace GlobalDeviceID {
    struct Self { uint8_t opaque[256]; };
  } // namespace GlobalDeviceID
  namespace Hermes {
    struct Self { uint8_t opaque[256]; };
  } // namespace Hermes
  namespace Hestia {
    struct Self { uint8_t opaque[256]; };
  } // namespace Hestia
  namespace HestiaStorageWrapper {
    struct Self { uint8_t opaque[256]; };
  } // namespace HestiaStorageWrapper
  namespace IStorageWrapper {
    struct Self { uint8_t opaque[256]; };
  } // namespace IStorageWrapper
  namespace Iris {
    struct Self { uint8_t opaque[256]; };
  } // namespace Iris
  namespace Janus {
    struct Self { uint8_t opaque[256]; };
    namespace JanusToken {
      struct Self { uint8_t opaque[256]; };
    } // namespace JanusToken
  } // namespace Janus
  namespace MemoryScope_Free {
    struct Self { uint8_t opaque[256]; };
  } // namespace MemoryScope_Free
  namespace Olympus {
    struct Self { uint8_t opaque[256]; };
  } // namespace Olympus
  namespace Osiris {
    struct Self { uint8_t opaque[256]; };
  } // namespace Osiris
  namespace Pandora {
    struct Self { uint8_t opaque[256]; };
  } // namespace Pandora
  namespace Seshat {
    struct Self { uint8_t opaque[256]; };
  } // namespace Seshat
  namespace ThreadManager {
    struct Self { uint8_t opaque[256]; };
  } // namespace ThreadManager
  namespace ThreadManagerRequest {
    struct Self { uint8_t opaque[256]; };
  } // namespace ThreadManagerRequest
  namespace ThreadManagerService {
    struct Self { uint8_t opaque[256]; };
  } // namespace ThreadManagerService
  namespace TryLockScope {
    struct Self { uint8_t opaque[256]; };
  } // namespace TryLockScope
  namespace UserProfile {
    struct Self { uint8_t opaque[256]; };
  } // namespace UserProfile
} // namespace gaia
namespace gid {
  namespace GlobalDeviceIDManager {
    struct Self { uint8_t opaque[256]; };
  } // namespace GlobalDeviceIDManager
} // namespace gid
namespace CrmGlotEvent {
  void Destroy(CrmGlotEvent::Self *self);
  void Destroy_ea14ea440(CrmGlotEvent::Self *self);
  int SetEventKeyPairs(glotv3::Event::Self *a1, int a2, uint8_t **a3, uint8_t **a4, void *a5, uint8_t **a6, uint8_t **a7, uint8_t **a8, void *a9, void *a10);
} // namespace CrmGlotEvent
namespace ISingleton_gaia_DataCenterManager_b79c39 {
  extern uintptr_t s_instance;
  void Destroy(ISingleton<gaia::DataCenterManager::Self> *self);
  void Destroy_ea14ea0a0(ISingleton<gaia::DataCenterManager::Self> *self);
} // namespace ISingleton_gaia_DataCenterManager_b79c39
namespace ISingleton_gaia_GaiaActionsManager_b0d300 {
  extern uintptr_t s_instance;
  void Destroy(ISingleton<gaia::GaiaActionsManager::Self> *self);
  void Destroy_ea14a4d20(ISingleton<gaia::GaiaActionsManager::Self> *self);
} // namespace ISingleton_gaia_GaiaActionsManager_b0d300
namespace ISingleton_gid_GlobalDeviceIDManage_49a2ac {
  extern uintptr_t s_instance;
  void Destroy(ISingleton<gid::GlobalDeviceIDManager::Self> *self);
  void Destroy_ea14ea0d0(ISingleton<gid::GlobalDeviceIDManager::Self> *self);
} // namespace ISingleton_gid_GlobalDeviceIDManage_49a2ac
namespace g4_std {
  namespace vector_gaia_BaseJSONServiceResp_48cd2f {
    void Destroy(std::vector<gaia::BaseJSONServiceResponse::Self> *self);
    int clear(std::vector<gaia::BaseJSONServiceResponse::Self> *self);
    Json::Value::Self * Construct(int a1, int a2, std::vector<gaia::BaseJSONServiceResponse::Self> *self, const std::vector<gaia::BaseJSONServiceResponse::Self> *a4);
    std::vector<gaia::BaseJSONServiceResponse::Self> * opAssign(std::vector<gaia::BaseJSONServiceResponse::Self> *self, const std::vector<gaia::BaseJSONServiceResponse::Self> *a2);
    void insert_gnu_cxx_normal_iterator_2b0ebc(int a1, gaia::BaseJSONServiceResponse::Self *a2, gaia::BaseJSONServiceResponse::Self *a3, gaia::BaseJSONServiceResponse::Self *a4);
    void M_insert_aux(int a1, Json::Value::Self *a2, Json::Value::Self *a3);
  } // namespace vector_gaia_BaseJSONServiceResp_48cd2f
  namespace vector_gaia_ThreadManagerReques_53a3c6 {
    char * resize(std::vector<gaia::ThreadManagerRequest::Self *> *self, unsigned int a2, gaia::ThreadManagerRequest::Self *a3);
  } // namespace vector_gaia_ThreadManagerReques_53a3c6
} // namespace g4_std
namespace gaia {
  namespace AppDetectionEvent {
    void Destroy(gaia::AppDetectionEvent::Self *self);
    void Destroy_ea14ea490(gaia::AppDetectionEvent::Self *self);
  } // namespace AppDetectionEvent
  namespace BaseJSONServiceResponse {
    Json::Value::Self * Construct(Json::Value::Self *a1, Json::Value::Self *a2);
    int Construct(Json::Value::Self *a1, Json::Value::Self *a2, int a3);
  } // namespace BaseJSONServiceResponse
  namespace BaseServiceManager {
    struct Credentials { uint8_t opaque[64]; };
    void setServerDate();
    void setFinalServicesUrls();
    void ProcessServerSideEvent();
    gaia::BaseServiceManager::Self * getServerDate(gaia::BaseServiceManager::Self *self);
    int GetState(gaia::BaseServiceManager::Self *self, glwebtools::UrlConnection::Self *a2);
    int StartRequest(glwebtools::GlWebToolsCore::Self ***self, glwebtools::UrlConnection::Self *a2, gaia::ServiceRequest::Self *a3);
    void Destroy(gaia::BaseServiceManager::Self *self);
    void Destroy_ea14aa9a0(gaia::BaseServiceManager::Self *self);
    int GetCredentialString(int a1, uint32_t *a2);
    int GetCredentialFromString(int a1);
    int CancelRequest(int a1, unsigned int a2);
    gaia::ServiceRequest::Self * UpdateRunningRequests(gaia::BaseServiceManager::Self *self);
    gaia::ServiceRequest::Self * GetNextRequest(gaia::BaseServiceManager::Self *self);
    gaia::ServiceRequest::Self * StartNewRequests(gaia::BaseServiceManager::Self *self);
    void DeleteUnusedConnections(gaia::BaseServiceManager::Self *self);
    uint32_t * appendEncodedParams(int a1, int a2, uint32_t *a3, char **a4);
    gaia::BaseServiceManager::Self * ForceRefreshLink(gaia::BaseServiceManager::Self *self);
    __time_t GetTimeStamp();
    __time_t ResetUsageCount(gaia::BaseServiceManager::Self *self);
    __time_t UpdateServiceUrl(gaia::BaseServiceManager::Self *a1, int a2);
    int Update(gaia::BaseServiceManager::Self *self);
    int SendCompleteRequest(gaia::BaseServiceManager::Self *self, gaia::ServiceRequest::Self *a2);
    int SendCompleteRequest(int a1, gaia::ServiceRequest::Self *a2, int a3);
    int SendCompleteRequest(gaia::BaseServiceManager::Self *self, gaia::ServiceRequest::Self *a2, void **a3, int *a4);
    int ParseMessages(char *a1, int a2, Json::ValueIterator::Self **a3, int a4);
    uint32_t * appendEncodedParams(int a1, int a2, uint32_t *a3, uint32_t *a4, char a5);
    uint32_t * appendEncodedParams_ea14bd4b0(int a1, int a2, uint32_t *a3, uint32_t *a4, char a5);
    int CancelRequest(char *a1, int a2);
    int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3, int a4);
    int CompleteRequest(gaia::BaseServiceManager::Self *self, glwebtools::UrlConnection::Self *a2, const char ***a3);
    int NeedsLinkRefreshing(gaia::BaseServiceManager::Self *self);
  } // namespace BaseServiceManager
  namespace CrmAction {
    __time_t GetUNIXSeconds();
    gaia::CrmAction::Self * Serialize(gaia::CrmAction::Self *self, int a2);
    int IsInPendingState(gaia::CrmAction::Self *self);
    int Deserialize(gaia::CrmAction::Self *self, const Json::Value::Self *a2);
    int ExtractTags(int a1, Json::Value::Self *a2, uint32_t *a3);
    int Update(gaia::CrmAction::Self *self);
    bool Evaluate(int a1, const char **a2, int a3, const char **a4, Json::Value::Self *a5);
    int CheckMathConditions(gaia::CrmAction::Self *self, const Json::Value::Self *a2, const Json::Value::Self *a3);
    int GetActionType(gaia::CrmAction::Self *self);
    char * GetTypeSpecificFields(gaia::CrmAction::Self *self);
    gaia::CrmAction::Self * TrySetCachedTimestamp(gaia::CrmAction::Self *self, unsigned int a2);
    __time_t GetCurrentOrCachedTimestamp(gaia::CrmAction::Self *self);
    int GetPriority(gaia::CrmAction::Self *self);
    gaia::CrmAction::Self * GetFatigueGroup(gaia::CrmAction::Self *self, int a2);
    char * GetFatigueGroupName(gaia::CrmAction::Self *self);
    int SetFatigueGroup(uint32_t *a1, int a2);
    int ExtractTypeSpecificFields(gaia::CrmAction::Self *self, const Json::Value::Self *a2);
    int CheckTriggerConditions(gaia::CrmAction::Self *a1, int a2, Json::Value::Self *a3);
    int CheckIfActionIsAvailable(gaia::CrmAction::Self *self);
    int ExtractLimitData(gaia::CrmAction::Self *self, const Json::Value::Self *a2);
    int ExtractTypeIndependentFields(gaia::CrmAction::Self *self, const Json::Value::Self *a2);
    int Initialize(gaia::CrmAction::Self *self, const Json::Value::Self *a2);
    void Destroy(gaia::CrmAction::Self *self);
    void Destroy_ea14e1d90(gaia::CrmAction::Self *self);
    gaia::CrmAction::Self * Construct(gaia::CrmAction::Self *self, gaia::CrmManager::Self *a2);
    int CheckCooldowns(gaia::CrmAction::Self *self);
    int CheckFatigueGroupConstraints(unsigned int ***self, unsigned int a2);
    int Trigger(gaia::CrmAction::Self *a1, uint32_t *a2, Json::Value::Self *a3, unsigned int a4);
  } // namespace CrmAction
  namespace CrmFatigueGroup {
    int Deserialize(gaia::CrmFatigueGroup::Self *self, const Json::Value::Self *a2);
    int InitializeFatigueGroup(gaia::CrmFatigueGroup::Self *self, const Json::Value::Self *a2);
    gaia::CrmFatigueGroup::Self * Construct(gaia::CrmFatigueGroup::Self *self, const Json::Value::Self *a2);
  } // namespace CrmFatigueGroup
  namespace CrmManager {
    extern uintptr_t m_initializationMutex;
    extern uintptr_t m_mutex;
    extern uintptr_t s_IsInitialized[64];
    extern uintptr_t s_instance;
    int AStoreItemEventCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    int GetSaveFolderPath(int a1, int a2, int a3);
    int LaunchOfflineWS(int a1, uint32_t *a2);
    int LaunchInterstitial();
    bool IsOfflineWSAvailable(int a1, uint32_t *a2);
    bool IsWSOnScreen();
    int DownloadOfflineWS(int a1, uint32_t *a2);
    int DeleteOfflineWS(int a1, uint32_t *a2);
    int SerializePopupList(gaia::CrmManager::Self *self);
    int IsPointcutActionPending(gaia::CrmManager::Self *self);
    int IsPopupAvailable(gaia::CrmManager::Self *self, const Json::Value::Self *a2);
    int LaunchPopup(gaia::CrmManager::Self *self, const Json::Value::Self *a2);
    int LaunchXpromo(gaia::CrmManager::Self *self, const Json::Value::Self *a2);
    int LaunchInterstitialAd(gaia::CrmManager::Self *self, const Json::Value::Self *a2);
    int DeletePopupList(gaia::CrmManager::Self *self, const std::vector<std::string> *a2);
    char * GetGameSpecificValues(gaia::CrmManager::Self *self);
    int CheckIfTagsHaveChanged(int a1, const void **a2);
    int ClearActionList(gaia::CrmManager::Self *self);
    int VerifyPointcut(int a1, const void **a2, Json::Value::Self *a3);
    unsigned int InitPointcutList(gaia::CrmManager::Self *self);
    int popupTrackingType(Json::Value::Self *a1);
    int UpdateActionList(gaia::CrmManager::Self *self);
    uint8_t * Update(gaia::CrmManager::Self *self, unsigned int a2);
    int IsInitialized();
    gaia::CrmManager::Self * SetOnlineStatus(gaia::CrmManager::Self *self, bool a2);
    int GetOnlineStatus(gaia::CrmManager::Self *self);
    int SerializeActions(long double a1, gaia::CrmManager::Self *self);
    int OnPause(long double a1, gaia::CrmManager::Self *self);
    int DeserializeActions(gaia::CrmManager::Self *self);
    int LogEventViaGLOT(int a1, Json::Value::Self *a2, char **a3);
    int ALogEventCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    int AUrlEventCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    int A3DPartyEventCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    int AGLAdsIncentivizedVideoCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    int AGLAdsInterstitialCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    int AGLAdsBannerCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    int AXpromoEventCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    int AGiftEventCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    int APopupEventCallback(int a1, uint8_t a2, Json::Value::Self *a3);
    Json::Value::Self * DownloadPopupList(gaia::CrmManager::Self *self, Json::Value::Self **a2);
    int OnResume(Json::Value::Self **self);
    int GlotWrapperCallback(int a1, int a2, Json::Value::Self *a3);
    int DeserializePopupList(gaia::CrmManager::Self *self);
    int LaunchGLAdsIncentivizedVideo(gaia::CrmManager::Self *self, const Json::Value::Self *a2);
    int LaunchGLAdsInterstitial(gaia::CrmManager::Self *self, const Json::Value::Self *a2);
    int LaunchGLAdsBanner(gaia::CrmManager::Self *a1, Json::Value::Self *a2, int a3, int a4, int a5);
    int ResetCrmManager(long double a1, void **self);
    void Destroy(long double a1, void **self);
    void Destroy_ea14e1fa0(long double a1, void **self);
    int ParseFatigueGroupList(gaia::CrmManager::Self *self, const Json::Value::Self *a2);
    int IsPointcutAvailable(gaia::CrmAction::Self ***a1, const void **a2, Json::Value::Self *a3);
    int Trigger(pthread_mutex_t ***a1, const void **a2, uint8_t *a3, Json::Value::Self *a4, unsigned int a5);
    int TriggerPointCut(pthread_mutex_t ***a1, const void **a2, uint8_t *a3, Json::Value::Self *a4);
    int TriggerPointCut(pthread_mutex_t ***a1, const void **a2, Json::Value::Self *a3);
    void Construct(gaia::CrmManager::Self *self);
    gaia::CrmManager::Self * GetInstance();
    int ParseActionList(Json::Value::Self **self, const Json::Value::Self *a2);
    int Initialize(Json::Value::Self **a1, int a2);
  } // namespace CrmManager
  namespace CrmPointcut {
    int Initialize(gaia::CrmPointcut::Self *self, const Json::Value::Self *a2);
  } // namespace CrmPointcut
  namespace DataCenterConfig {
    int GetJsonValue(int a1, Json::Value::Self *a2, const char **a3, int a4);
    int GetJsonValue(int a1, Json::Value::Self *a2, const char **a3, char *a4);
    int Deserialize(gaia::DataCenterConfig::Self *self, const Json::Value::Self *a2);
  } // namespace DataCenterConfig
  namespace DataCenterManager {
    void Destroy(gaia::DataCenterManager::Self *self);
    void Destroy_ea14d6380(gaia::DataCenterManager::Self *self);
    pthread_mutex_t ** Construct(gaia::DataCenterManager::Self *self);
    int GetCachedDataCenters(gaia::DataCenterManager::Self *self, gaia::DataCenterConfig::Self **a2);
    int GetCachedPreferredDataCenter(gaia::DataCenterManager::Self *self, gaia::DataCenterConfig::Self *a2);
    int SaveDataCenter(gaia::DataCenterManager::Self *self, const gaia::DataCenterConfig::Self *a2);
    int GetDataCenter(gaia::DataCenterManager::Self *self, gaia::DataCenterConfig::Self *a2);
    int DeleteDataCenter();
    int ProcessDataCenterMessage(gaia::DataCenterManager::Self *self, Json::Value::Self *a2);
    int GetServerDataConfigsAsync(void *a1, uint32_t *a2, uint32_t *a3, int a4, int a5);
    void InternalStaticCallback(gaia::GaiaRequest::Self *a1);
  } // namespace DataCenterManager
  namespace Eve {
    int ListDataCenters(int a1, int a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3);
    int NeedsLinkRefreshing();
    void Destroy(gaia::Eve::Self *self);
    void Destroy_ea14c71a0(gaia::Eve::Self *self);
  } // namespace Eve
  namespace Gaia {
    extern uintptr_t LoginCredentials_struct;
    extern uintptr_t m_threadedUpdatePeriod;
    extern uintptr_t s_CallbackRequest;
    extern uintptr_t s_CallbackRequestMutex;
    extern uintptr_t s_InstanceMutex;
    extern uint8_t s_IsInitialized;
    extern uint8_t s_IsInitializing;
    extern uintptr_t s_glwtInstance;
    extern uint8_t s_hasCachedInstance;
    extern uintptr_t s_instance;
    bool CanDelete(gaia::Gaia::Self *self);
    int callbackRequestCompleted(int a1, int a2, int a3, int a4);
    gaia::Gaia::Self * Construct(gaia::Gaia::Self *self);
    int InitGLUID(gaia::Gaia::Self *self);
    int GetGameloftDeviceId(int a1, int a2);
    int CompleteAsyncAction(uint32_t *a1, int a2, uint32_t *a3);
    int CompleteAsyncAction(gaia::Gaia::Self *self);
    int TriggerAllCallbacks();
    int GetInstance();
    int StartWorkerThread(const gaia::GaiaRequest::Self *a1);
    char * GetServiceMutex(gaia::Gaia::Self *self, int a2);
    int CancelRunningRequestForUserProfile(gaia::Gaia::Self *self);
    void DeleteThread(gaia::Gaia::Self *self);
    int Shutdown(gaia::Gaia_GlobalDeviceID::Self **self);
    int IsInitialized();
    int IsInitializing();
    int SetUserToPerformActionsFor(int a1, int a2, int a3);
    int ResetUserToPerformActionsFor();
    int GetNumberOfRequest();
    glwebtools::GlWebTools::Self * GetGLWTInstance();
    bool IsLoggedIn(int a1, int a2);
    unsigned int GetInitializationAndLoginStatus(int a1, int a2);
    int GetJanusToken(int a1, int a2, int a3);
    int GetServiceUrl(int a1, int a2, char *a3, int a4, char a5, int a6, int a7);
    int GetServiceUrl(gaia::Gaia_Pandora::Self **self, gaia::GaiaRequest::Self *a2);
    Json::Value::Self * InternalInitialize(gaia::BaseServiceManager::Self ***a1, uint32_t *a2, uint32_t *a3, uint32_t *a4, int a5, char a6, int a7, int a8);
    Json::Value::Self * Initialize(gaia::BaseServiceManager::Self ***a1, uint32_t *a2, uint32_t *a3, uint32_t *a4, char a5, int a6, int a7);
    Json::Value::Self * InternalInitialize(gaia::Gaia::Self *a1, uint32_t *a2, int a3, char a4, int a5, int a6);
    Json::Value::Self * Initialize(gaia::Gaia::Self *a1, uint32_t *a2, char a3, int a4, int a5);
    int getServerTimeStamp(gaia::Gaia_Pandora::Self **self, gaia::GaiaRequest::Self *a2);
    int GetServiceUrl(int a1, char *a2, int a3, char a4, int a5, int a6);
    int RefreshAccessToken(int a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, char a6, int a7, int a8);
    int EncryptToken(int a1, uint32_t *a2, uint32_t *a3, void **a4, int *a5, char a6, int a7, int a8);
    int RetrievePassword(int a1, uint32_t *a2, int a3, char a4, int a5, int a6);
    int CreateAccount(int a1, uint32_t *a2, int a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, char a7, int a8, int a9);
    int SendAuthentificate(int a1, uint32_t *a2, uint32_t *a3, int a4, char a5, int a6, int a7);
    int GetJanusStatus(gaia::Gaia_Janus::Self **self);
    int Update(gaia::Gaia::Self *self);
    int UpdateStatic(gaia::Gaia::Self *self);
    int getServerTimeStamp(int a1, int *a2, char a3, int a4, int a5);
    int CancelAllRequests(gaia::Gaia::Self *self);
    void Destroy(gaia::Gaia::Self *self);
    int DestroyInstance();
    int Logout(int a1, int a2);
    int GetCredentialDetails(gaia::Gaia::Self *a1, int a2, int a3, gaia::Gaia::Self *a4);
    int Authorize(int a1, gaia::GaiaRequest::Self *a2);
    int Login(int a1, int a2, uint32_t *a3, uint32_t *a4, char a5, int a6, int a7);
    int AddPermission(int a1, uint32_t *a2, int a3, int a4, uint32_t *a5, char a6, int a7, int a8);
    int AddCredential(int a1, uint32_t *a2, uint32_t *a3, int a4, int a5, uint32_t *a6, char a7, int a8, int a9);
    int AddAlias(int a1, int a2, int a3, char a4, int a5, int a6);
    int FindUserByAlias(int a1, int a2, int a3, uint32_t *a4, char a5, int a6, int a7);
    int SetDeviceInfo(int a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, char a7, int a8, int a9);
    int StartAndAuthorizeJanus(int a1, int a2, uint32_t *a3);
    int Authorize(int a1, uint32_t *a2, int a3, char a4, int a5, int a6);
    int Login(int a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, char a6, int a7, int a8);
    int GetCredentialListForAccount(int a1, int a2, int a3, char a4, int a5, int a6);
    int PerformAsyncActionDataContainerPtr(long double a1, gaia::Gaia::Self *self, gaia::GaiaRequest::Self *a3);
    int GetMinimalFedAccountList(int a1, int a2, char a3, int a4, int a5);
    int PerformAsyncAction(long double a1, gaia::Gaia::Self *self, uint32_t *a3);
    void RunInstalledAppDetection();
  } // namespace Gaia
  namespace GaiaActionsManager {
    void Destroy(gaia::GaiaActionsManager::Self *self);
    void Destroy_ea14a5800(gaia::GaiaActionsManager::Self *self);
    void thunk_Destroy(gaia::GaiaActionsManager::Self *self);
  } // namespace GaiaActionsManager
  namespace GaiaRequest {
    int Construct(gaia::GaiaRequest::Self *self, glwebtools::Mutex::Self **a2);
    gaia::GaiaRequest::Self * GetInputValue(gaia::GaiaRequest::Self *self, Json::Value::Self **a2, char *a3);
    Json::Value::Self * GetInputValue(Json::Value::Self *a1, int a2, char **a3);
    int ValidateMandatoryParam(Json::Value::Self **a1, char **a2, int a3);
    int ValidateOptionalParam(Json::Value::Self **a1, char **a2, int a3);
  } // namespace GaiaRequest
  namespace GaiaSimpleEventDispatcher_Json_Value_886827 {
    void RegisterEventListener(gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *self, int a2, bool (*a3)(void *, bool, Json::Value::Self), void *a4);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!g4_can_pass<A1, gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *>::value, int>::type = 0>
    inline void RegisterEventListener(A1 a1, A2 a2, A3 a3, A4 a4) { RegisterEventListener(g4_arg_cast<gaia::GaiaSimpleEventDispatcher<Json::Value::Self> *>(a1), g4_arg_cast<int>(a2), (bool (*)(void *, bool, Json::Value::Self))(void *)(a3), g4_arg_cast<void *>(a4)); }
    void Destroy(void ***self);
    void Destroy_ea14ed4a0(void ***self);
    void Dispatch(uint32_t *a1, int a2, uint8_t a3, Json::Value::Self *a4);
  } // namespace GaiaSimpleEventDispatcher_Json_Value_886827
  namespace Gaia_Eve {
    int UpdateByTheGame(gaia::ThreadManager::Self **self);
  } // namespace Gaia_Eve
  namespace Gaia_GlobalDeviceID {
    int CancelRequest(glwebtools::Mutex::Self *a1, int a2);
    int Initialize(gaia::BaseServiceManager::Self **a1, int a2);
  } // namespace Gaia_GlobalDeviceID
  namespace Gaia_Hermes {
    int CancelRequest(glwebtools::Mutex::Self *a1, int a2);
    int GetAccessToken(gaia::Gaia::Self *a1, gaia::GaiaRequest::Self *a2, uint32_t *a3, int a4);
    int StartAndAuthorizeHermes(gaia::Gaia::Self *a1, int a2, uint32_t *a3);
    int ListRegisteredDevices(gaia::Gaia::Self *a1, int a2, int a3, int a4, char a5, int a6, int a7);
    int ShowSubscriptions(gaia::Gaia::Self *a1, int a2, int a3, char a4, int a5, int a6);
    int UpdateListSubscription(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, char a5, int a6, int a7);
    int UnSubscribeFromList(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, int a5, int a6);
    int SubscribeToList(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, int a5, int a6);
    int DeleteAllMessages(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, char a5, int a6, int a7);
    int DeleteMessage(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, char a5, int a6, int a7);
    int RetrieveMessage(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, int a5, char a6, char a7, int a8, int a9);
    int RetrieveMessages(gaia::Gaia::Self *a1, int a2, int a3, int a4, char a5, char a6, int a7, int a8);
    int SendMessageToMultipleUsers(long double a1, gaia::Gaia::Self *a2, int a3, Json::Value::Self *a4, int a5, void *a6, int a7, char a8, int a9, int a10);
    int SendMessageToUser(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, int a5, uint32_t *a6, int a7, int a8, void *a9, int a10, char a11, char a12, int a13, int a14);
    int UnregisterDevices(gaia::Gaia::Self *a1, int a2, int a3, char a4, int a5, int a6);
    int RegisterEndpoint(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, char a5, int a6, int a7);
  } // namespace Gaia_Hermes
  namespace Gaia_Hestia {
    gaia::Gaia_Hestia::Self * SetSaveConfigFlag(gaia::Gaia_Hestia::Self *self, bool a2);
    int GetSaveConfigFlag(gaia::Gaia_Hestia::Self *self);
    char * DecryptConfig(int a1, int *a2, int a3);
    int SaveConfig(int a1, int a2, int a3);
    int ConvertTimeStringToSec(int a1, int *a2);
    int GetTimeString(int a1, int a2, int a3);
    int SetAccountToUse(int a1, int a2);
    int UpdateCRMLanguage(int a1, int a2);
    gaia::Gaia_Hestia::Self * Construct(gaia::Gaia_Hestia::Self *self);
    int IAPRefreshCB(gaia::Gaia_Hestia::Self *self);
    int DispatchDefaultConfig(int a1, int a2, char a3, int a4, int a5);
    int GetFeedEtag(int a1, int a2);
    int CancelRequest(int a1, int a2);
    int GetHestiaStatus(gaia::Gaia_Hestia::Self *self);
    void Destroy(gaia::Gaia_Hestia::Self *self);
    void Destroy_ea14531d0(gaia::Gaia_Hestia::Self *self);
    int GetCurrentConfig(int a1, int a2);
    unsigned int EncryptConfig(int a1, const void **a2, glwebtools::Codec::Self **a3);
    unsigned int SaveConfigTable(long double a1, gaia::Gaia_Hestia::Self *self);
    unsigned int InvalidateConfigsStartingFrom(long double a1, gaia::Gaia_Hestia::Self *self, int a3);
    unsigned int InvalidateAllCRMConfigs(long double a1, gaia::Gaia_Hestia::Self *self);
    int DeleteExpiredConfigs(long double a1, gaia::Gaia_Hestia::Self *self);
    int storeNewConfig(long double a1, gaia::Gaia_Hestia::Self *a2, int a3, int a4);
    int LoadConfigTable(gaia::Gaia_Hestia::Self *self);
    unsigned int InitializeLocalData(gaia::Gaia_Hestia::Self *self);
    int GetNumberOfStoredConfigs(gaia::Gaia_Hestia::Self *self);
    int GetCurrentExpiryDate(gaia::Gaia_Hestia::Self *a1, int a2);
    int StartAndAuthorizeHestia(gaia::Gaia::Self *a1, int a2, uint32_t *a3);
    int GetClustersByUser(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, char a5, int a6, int a7);
    int GetClusters(gaia::Gaia::Self *a1, int a2, int a3, char a4, int a5, int a6);
    Json::Value::Self * GetClientConfig(gaia::Gaia_Hestia::Self *self, gaia::GaiaRequest::Self *a2);
    int GetClientConfig(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, uint32_t *a5, uint32_t *a6, uint32_t *a7, uint32_t *a8, char a9, int a10, int a11);
    int RefreshConfigs(long double a1, gaia::Gaia_Hestia::Self *a2, int a3, int a4, char a5, int a6, int a7);
    int DispatchCurrentConfig(gaia::Gaia_Hestia::Self *a1, int a2, char a3, int a4, int a5);
    int InitializeCRM(long double a1, gaia::Gaia::Self *a2, int a3, int a4, char a5, int a6, int a7);
  } // namespace Gaia_Hestia
  namespace Gaia_Iris {
    int CancelRequest(glwebtools::Mutex::Self *a1, int a2);
    int RedeemCoupon(gaia::Gaia::Self *a1, uint32_t *a2, void **a3, int *a4, char a5, int a6, int a7);
    int GetAssetURL(gaia::Gaia::Self *a1, uint32_t *a2, int a3, char a4, int a5, int a6);
    int GetAssetETag(gaia::Gaia::Self *a1, uint32_t *a2, int a3, char a4, int a5, int a6);
    int GetAccessToken(gaia::Gaia::Self *a1, gaia::GaiaRequest::Self *a2, uint32_t *a3, int a4);
    int StartAndAuthorizeIris(gaia::Gaia::Self *a1, int a2, uint32_t *a3);
    int CreateCoupons(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, unsigned int a5, unsigned int a6, unsigned int a7, char a8, int a9, int a10);
    int UploadAsset(gaia::Gaia::Self *a1, int a2, uint32_t *a3, void *a4, size_t a5, char a6, char a7, char a8, int a9, int a10);
  } // namespace Gaia_Iris
  namespace Gaia_Janus {
    int CancelRequest(glwebtools::Mutex::Self *a1, int a2);
    int GetJanusApprovals(glwebtools::Mutex::Self *a1, int a2, Json::Value::Self *a3);
    int GetJanusRefreshToken(glwebtools::Mutex::Self *a1, int a2, int a3);
    int GetJanusToken(glwebtools::Mutex::Self *a1, int a2, int a3);
    int GetJanusToken(int a1, glwebtools::Mutex::Self *a2, int a3);
    int AuthorizeExclusive(int a1, gaia::Gaia::Self *a2, uint32_t *a3, int a4, uint32_t *a5, uint32_t *a6, char a7, int a8, int a9);
    int EncryptToken(gaia::Gaia::Self *a1, uint32_t *a2, uint32_t *a3, void **a4, int *a5, char a6, int a7, int a8);
    int RetrievePassword(gaia::Gaia::Self *a1, uint32_t *a2, int a3, char a4, int a5, int a6);
    int CreateAccount(gaia::Gaia::Self *a1, uint32_t *a2, int a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, char a7, int a8, int a9);
    int SendAuthentificate(gaia::Gaia::Self *a1, uint32_t *a2, uint32_t *a3, int a4, char a5, int a6, int a7);
    int GetAccessToken(gaia::Gaia::Self *a1, gaia::GaiaRequest::Self *a2, uint32_t *a3, int a4);
    int Login(gaia::Gaia::Self *a1, int a2, uint32_t *a3, uint32_t *a4, char a5, int a6, int a7);
    int AddAlias(gaia::Gaia::Self *a1, int a2, int a3, char a4, int a5, int a6);
    int FindUserByAlias(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, char a5, int a6, int a7);
    int SetDeviceInfo(gaia::Gaia::Self *a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, char a7, int a8, int a9);
    int Login(gaia::Gaia::Self *a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, char a6, int a7, int a8);
    int GetMinimalFedAccountList(gaia::Gaia::Self *a1, int a2, char a3, int a4, int a5);
  } // namespace Gaia_Janus
  namespace Gaia_Olympus {
    int CancelRequest(glwebtools::Mutex::Self *a1, int a2);
    int GetAccessToken(gaia::Gaia::Self *a1, gaia::GaiaRequest::Self *a2, uint32_t *a3, int a4);
    int StartAndAuthorizeOlympus(gaia::Gaia::Self *a1, int a2, uint32_t *a3);
    int RetriveTopOfLeaderboard(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, char a5, int a6, int a7, uint32_t *a8, char a9, int a10, int a11);
    int ClearLeaderboard(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, int a5, int a6);
    int RetrieveLeaderboardAroundArbitraryEntry(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, uint32_t *a5, char a6, int a7, char a8, int a9, int a10);
    int PostArbitraryEntry(gaia::Gaia::Self *a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, int a7, char a8, uint32_t *a9, uint32_t *a10, uint32_t *a11, int a12, char a13, int a14, int a15);
    int PostEntry(gaia::Gaia::Self *a1, int a2, uint32_t *a3, uint32_t *a4, int a5, char a6, uint32_t *a7, uint32_t *a8, uint32_t *a9, int a10, char a11, int a12, int a13);
    int RetrieveFriendLeaderboard(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, char a5, int a6, int a7, char a8, int a9, int a10);
    int RetrieveLeaderboardAroundCurrentUser(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, char a5, int a6, char a7, int a8, int a9);
  } // namespace Gaia_Olympus
  namespace Gaia_Osiris {
    int CancelRequest(glwebtools::Mutex::Self *a1, int a2);
    int GetPictureFromUrl(gaia::Gaia::Self *a1, uint32_t *a2, void **a3, int *a4, char a5, int a6, int a7);
    int GetAccessToken(gaia::Gaia::Self *a1, gaia::GaiaRequest::Self *a2, uint32_t *a3, int a4);
    int GetGroupField(gaia::Gaia::Self *a1, gaia::GaiaRequest::Self *a2);
    int StartAndAuthorizeOsiris(gaia::Gaia::Self *a1, int a2, uint32_t *a3);
    int ListAchievements(gaia::Gaia::Self *a1, int a2, int a3, int a4, uint32_t *a5, uint32_t *a6, char a7, int a8, int a9);
    int RecordAchievement(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, int a5, int a6);
    int ViewFeed(gaia::Gaia::Self *a1, int a2, int a3, int a4, int a5, uint32_t *a6, uint32_t *a7, uint32_t *a8, char a9, int a10, int a11);
    int ViewWall(gaia::Gaia::Self *a1, int a2, int a3, int a4, uint32_t *a5, uint32_t *a6, uint32_t *a7, char a8, int a9, int a10);
    int UpvoteWallPost(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, char a7, int a8, int a9);
    int PostOnWall(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, char a7, int a8, int a9);
    unsigned int MemberUpdateCustomFields(gaia::Gaia::Self *a1, uint32_t *a2, int a3, int a4, int a5, uint32_t *a6, char a7, int a8, int a9);
    int DeliverParticipantAwards(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, uint32_t *a5, char a6, int a7, int a8);
    int DeliverAwards(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, char a5, int a6, int a7);
    int DeleteEventAward(gaia::Gaia::Self *a1, int a2, uint32_t *a3, unsigned int a4, char a5, int a6, int a7);
    int AddEventAward(gaia::Gaia::Self *a1, int a2, uint32_t *a3, unsigned int a4, unsigned int a5, uint32_t *a6, uint32_t *a7, char a8, int a9, int a10);
    int DeleteEvent(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, int a5, int a6);
    int UpdateEvent(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, uint32_t *a7, uint32_t *a8, uint32_t *a9, uint32_t *a10, uint32_t *a11, int a12, char a13, int a14, int a15);
    int SearchEvents(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, unsigned int a7, unsigned int a8, char a9, int a10, int a11);
    int ShowEvent(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, char a5, int a6, int a7);
    int SetTournamentInfo(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, int a7, char a8, int a9, int a10);
    int CreateEvent(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, uint32_t *a7, uint32_t *a8, uint32_t *a9, uint32_t *a10, int a11, char a12, int a13, int a14);
    unsigned int DeleteMemberFromGroup(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, uint32_t *a5, char a6, int a7, int a8);
    int LeaveGroup(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, int a5, int a6);
    int MembershipCheck(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, int a5, uint32_t *a6, char a7, int a8, int a9);
    int DeleteGroup(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, int a5, int a6);
    int UpdateGroup(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, unsigned int a7, uint32_t *a8, int a9, int a10, Json::Value::Self *a11, Json::Value::Self *a12, char a13, int a14, int a15);
    int SetGroupField(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, char a7, int a8, int a9);
    int GetGroupField(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, uint32_t *a5, char a6, int a7, int a8);
    int IncrementDecrementGroupField(gaia::Gaia::Self *a1, int a2, int a3, int a4, uint32_t *a5, uint32_t *a6, uint32_t *a7, char a8, int a9, int a10);
    int ListGroupMembers(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, unsigned int a5, unsigned int a6, char a7, char a8, int a9, int a10);
    int JoinGroup(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, int a5, int a6);
    unsigned int AddMemberToGroup(gaia::Gaia::Self *a1, int a2, uint32_t *a3, int a4, uint32_t *a5, char a6, int a7, int a8);
    int SearchClansByRecommendationScore(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, unsigned int a5, uint32_t *a6, int a7, char a8, int a9, int a10);
    int SearchGroups(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, unsigned int a5, unsigned int a6, char a7, int a8, int a9);
    int ShowGroup(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, char a5, int a6, int a7);
    int CreateGroup(gaia::Gaia::Self *a1, int a2, int a3, int a4, uint32_t *a5, uint32_t *a6, uint32_t *a7, unsigned int a8, uint32_t *a9, int a10, int a11, char a12, int a13, int a14);
    int GetProfile(gaia::Gaia::Self *a1, int a2, int a3, int a4, uint32_t *a5, char a6, int a7, int a8);
    int UpdateStatusLine(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, int a5, int a6);
    int UpdateProfile(gaia::Gaia::Self *a1, int a2, uint32_t *a3, uint32_t *a4, uint32_t *a5, char a6, int a7, int a8);
    int IgnoreRequest(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, int a5, int a6);
    int RejectRequest(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, int a5, int a6);
    int AcceptRequest(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, int a5, int a6);
    int CancelSentRequest(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, int a5, int a6);
    int ListSentRequests(gaia::Gaia::Self *a1, int a2, int a3, int a4, unsigned int a5, unsigned int a6, char a7, int a8, int a9);
    int ListRequests(gaia::Gaia::Self *a1, int a2, int a3, int a4, unsigned int a5, unsigned int a6, uint32_t *a7, char a8, int a9, int a10);
    int Import(gaia::Gaia::Self *a1, int a2, int a3, int a4, uint32_t *a5, uint32_t *a6, uint32_t *a7, char a8, int a9, int a10);
    int ImportFriends(gaia::Gaia::Self *a1, int a2, int a3, int a4, int a5, uint32_t *a6, uint32_t *a7, char a8, int a9, int a10);
    unsigned int ConnectionExists(gaia::Gaia::Self *a1, int a2, int a3, int a4, uint32_t *a5, char a6, int a7, int a8);
    unsigned int DeleteConnection(gaia::Gaia::Self *a1, int a2, int a3, int a4, uint32_t *a5, char a6, int a7, int a8);
    int ListConnections(gaia::Gaia::Self *a1, int a2, int a3, int a4, unsigned int a5, unsigned int a6, uint32_t *a7, char a8, unsigned int a9, char a10, int a11, int a12);
    unsigned int AddConnection(gaia::Gaia::Self *a1, int a2, int a3, int a4, uint32_t *a5, uint32_t *a6, uint32_t *a7, char a8, int a9, int a10);
  } // namespace Gaia_Osiris
  namespace Gaia_Pandora {
    int GetServiceUrl(int a1, int a2, Json::Value::Self *a3, int a4, char a5, int a6, int a7);
    int GetServiceUrl(int a1, Json::Value::Self *a2, int a3, char a4, int a5, int a6);
    int CancelRequest(glwebtools::Mutex::Self *a1, int a2);
  } // namespace Gaia_Pandora
  namespace Gaia_Seshat {
    int GetEtagForKey(gaia::Gaia::Self *a1, int a2, int a3);
    Json::Value::Self * GetData(gaia::Gaia_Seshat::Self *a1, uint32_t *a2, uint32_t *a3, void **a4, int *a5, char a6, int a7, int a8);
    int CancelRequest(glwebtools::Mutex::Self *a1, int a2);
    int GetAccessToken(gaia::Gaia::Self *a1, gaia::GaiaRequest::Self *a2, uint32_t *a3, int a4);
    int StartAndAuthorizeSeshat(gaia::Gaia::Self *a1, int a2, uint32_t *a3);
    int DeleteMatcher(gaia::Gaia::Self *a1, int a2, uint32_t *a3, char a4, int a5, int a6);
    int GetMatches(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, uint32_t *a5, unsigned int a6, int a7, char a8, int a9, int a10);
    int CreateMatcher(gaia::Gaia::Self *a1, int a2, uint32_t *a3, uint32_t *a4, char a5, int a6, int a7);
    int GetBatchProfiles(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, uint32_t *a5, char a6, int a7, int a8);
    int GetProfileVisibility(gaia::Gaia::Self *a1, int a2, int a3, char a4, int a5, int a6);
    int SetProfileVisibilitySelector(long double a1, gaia::Gaia::Self *a2, int a3, Json::Value::Self *a4, Json::Value::Self *a5, char a6, int a7, int a8);
    int SetProfileVisibility(long double a1, gaia::Gaia::Self *a2, int a3, Json::Value::Self *a4, char a5, int a6, int a7);
    int DeleteProfile(gaia::Gaia::Self *a1, int a2, char a3, int a4, int a5);
    int GetProfile(gaia::Gaia::Self *a1, int a2, int a3, uint32_t *a4, uint32_t *a5, uint32_t *a6, char a7, int a8, int a9);
    int SetProfile(long double a1, gaia::Gaia::Self *a2, int a3, Json::Value::Self *a4, int a5, uint32_t *a6, uint32_t *a7, uint32_t *a8, char a9, int a10, int a11);
    int DeleteData(gaia::Gaia::Self *a1, uint32_t *a2, int a3, char a4, int a5, int a6);
    int DeprecatedGetData(gaia::Gaia::Self *a1, uint32_t *a2, void **a3, int *a4, int a5, int a6, uint32_t *a7, char a8, int a9, int a10);
    int GetDataCheckEtag(gaia::Gaia::Self *a1, uint32_t *a2, uint32_t *a3, int a4, int a5, int a6, int a7, uint32_t *a8, char a9, int a10, int a11);
    int PutData(gaia::Gaia::Self *a1, uint32_t *a2, uint32_t *a3, int a4, int a5, uint32_t *a6, int a7, char a8, int a9, int a10);
    int PutData(gaia::Gaia::Self *a1, uint32_t *a2, void *a3, int a4, int a5, int a6, uint32_t *a7, int a8, char a9, int a10, int a11);
    int PutDataCheckEtag(gaia::Gaia::Self *a1, uint32_t *a2, uint32_t *a3, uint32_t *a4, int a5, int a6, uint32_t *a7, int a8, char a9, int a10, int a11);
    int PutDataCheckEtag(gaia::Gaia::Self *a1, uint32_t *a2, uint32_t *a3, void *a4, int a5, int a6, int a7, uint32_t *a8, int a9, char a10, int a11, int a12);
  } // namespace Gaia_Seshat
  namespace GlobalDeviceID {
    int NeedsLinkRefreshing();
    void Destroy(gaia::GlobalDeviceID::Self *self);
    void Destroy_ea14aac00(gaia::GlobalDeviceID::Self *self);
    int GetGlobalId(int a1, int a2, char **a3, char **a4, char **a5, char **a6, char **a7, char **a8, char **a9, char **a10, char **a11, char **a12, char **a13, char **a14, char **a15, int a16, gaia::GaiaRequest::Self *a17);
    int GetDeviceId(int a1, int a2, char **a3, char **a4, char **a5, char **a6, char **a7, gaia::GaiaRequest::Self *a8);
    int UpdateDeviceId(int a1, int a2, char **a3, char **a4, char **a5, char **a6, char **a7, char **a8, char **a9, char **a10, char **a11, char **a12, char **a13, char **a14, char **a15, char **a16, gaia::GaiaRequest::Self *a17);
    int AssignGlobalId(int a1, int a2, char **a3, char **a4, char **a5, char **a6, char **a7, char **a8, char **a9, char **a10, char **a11, char **a12, char **a13, char **a14, char **a15, int a16, gaia::GaiaRequest::Self *a17);
    int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3);
  } // namespace GlobalDeviceID
  namespace Hermes {
    extern uintptr_t s_transportsVector;
    void Destroy(gaia::Hermes::Self *self);
    void Destroy_ea14aa960(gaia::Hermes::Self *self);
    int UpdateListSubscription(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char a4, gaia::GaiaRequest::Self *a5);
    int DeleteAllMessages(gaia::BaseServiceManager::Self *a1, int a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    int DeleteMessage(gaia::BaseServiceManager::Self *a1, int a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    int SendMessageToMultipleUsers(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, int a4, char *a5, int a6, gaia::GaiaRequest::Self *a7);
    int UnregisterDevices(gaia::BaseServiceManager::Self *a1, int a2, char **a3, gaia::GaiaRequest::Self *a4);
    int RegisterEndpoint(gaia::BaseServiceManager::Self *a1, char **a2, int a3, char **a4, gaia::GaiaRequest::Self *a5);
    int ListRegisteredDevices(gaia::BaseServiceManager::Self *a1, int a2, char **a3, void **a4, int *a5, gaia::GaiaRequest::Self *a6);
    int ShowSubscriptions(gaia::BaseServiceManager::Self *a1, char **a2, void **a3, int *a4, gaia::GaiaRequest::Self *a5);
    int RetrieveMessage(gaia::BaseServiceManager::Self *a1, int a2, char **a3, char **a4, void **a5, int *a6, gaia::GaiaRequest::Self *a7);
    int RetrieveMessages(gaia::BaseServiceManager::Self *a1, int a2, char **a3, void **a4, int *a5, char a6, gaia::GaiaRequest::Self *a7);
    int SendMessageToUser(gaia::BaseServiceManager::Self *a1, int a2, char **a3, int a4, char **a5, char **a6, int a7, char *a8, int a9, int a10, char a11, gaia::GaiaRequest::Self *a12);
    int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3);
    gaia::Hermes::Self * CreateTransportsVector(gaia::Hermes::Self *self);
  } // namespace Hermes
  namespace Hestia {
    void Destroy(gaia::Hestia::Self *self);
    void Destroy_ea14aab50(gaia::Hestia::Self *self);
    int GetFeedEtag(int a1, int a2);
    int GetClustersByUser(uint32_t *a1, uint32_t *a2, size_t *a3, char **a4, char **a5, gaia::GaiaRequest::Self *a6);
    int GetClusters(uint32_t *a1, uint32_t *a2, size_t *a3, char **a4, gaia::GaiaRequest::Self *a5);
    int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3);
    int GetClientConfig(int a1, uint32_t *a2, size_t *a3, uint32_t *a4, char **a5, char **a6, char **a7, char **a8, char **a9, gaia::GaiaRequest::Self *a10);
  } // namespace Hestia
  namespace HestiaStorageWrapper {
    gaia::HestiaStorageWrapper::Self * GetStorageFilePath(gaia::HestiaStorageWrapper::Self *self);
  } // namespace HestiaStorageWrapper
  namespace IStorageWrapper {
    int CloseFile(int a1, FILE *stream);
    int char2pathString_t(int a1, int a2, int a3);
    int GetFileWithPath(int a1, void (***a2)(int *), int a3);
    int Remove(void (***a1)(int *), int a2);
    int Rename(void (***a1)(int *), int a2, int a3);
    FILE * OpenFile(void (***a1)(int *), int a2, int a3);
    int GetFileSize(void (***a1)(int *), int a2, __off_t *a3);
    int char2pathString_t(int a1, const char **a2, int a3);
  } // namespace IStorageWrapper
  namespace InputOutputDataContainer {
    gaia::InputOutputDataContainer::Self * Serialize(gaia::InputOutputDataContainer::Self *self, Json::Value::Self *a2);
  } // namespace InputOutputDataContainer
  namespace Iris {
    void Destroy(gaia::Iris::Self *self);
    void Destroy_ea14aa8f0(gaia::Iris::Self *self);
    int UploadAsset(char **a1, char **a2, char **a3, char **a4, char a5, char a6, gaia::GaiaRequest::Self *a7);
    int GetAssetURL(int a1, char **a2, int a3, gaia::GaiaRequest::Self *a4);
    int RedeemCoupon(char **a1, char **a2, void **a3, int *a4, gaia::GaiaRequest::Self *a5);
    int GetAssetMetadata(char **a1, char **a2, char **a3, void **a4, int *a5, gaia::GaiaRequest::Self *a6);
    int CreateCoupons(int a1, char **a2, char **a3, int a4, int a5, int a6, int a7, gaia::GaiaRequest::Self *a8);
    int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3);
    int GetAssetETag(char **a1, char **a2, uint32_t *a3, gaia::GaiaRequest::Self *a4);
    int getAsset(char **a1, char **a2, void **a3, int *a4, int a5, int a6, int a7, gaia::GaiaRequest::Self *a8);
  } // namespace Iris
  namespace Janus {
    namespace JanusToken {
      void UpdateScopeList(gaia::Janus::JanusToken::Self *self, int a2);
    } // namespace JanusToken
    gaia::Janus::Self * ConstructJanusAuthScopesLog(gaia::Janus::Self *self, gaia::BaseServiceManager::Self *a2);
    int FlushTokensLoggedAccount(uint32_t *a1, int a2, const void **a3, const void **a4);
    int FlushTokens(void **self);
    void Destroy(void **self);
    void Destroy_ea14ac6a0(void **self);
    int FlushTokens(uint32_t *a1, int a2);
    int SetApprovalStatus_Reject(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    int AddPermission(gaia::BaseServiceManager::Self *a1, char **a2, int a3, char **a4, char **a5, gaia::GaiaRequest::Self *a6);
    int RemoveCredential(gaia::BaseServiceManager::Self *a1, int a2, int a3, char **a4, gaia::GaiaRequest::Self *a5);
    int AddCredential(gaia::BaseServiceManager::Self *a1, int a2, char **a3, int a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    int RetrievePassword(gaia::BaseServiceManager::Self *a1, char **a2, int a3, gaia::GaiaRequest::Self *a4);
    int CreateAccount(gaia::BaseServiceManager::Self *a1, char **a2, int a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    int SetDeviceInfo(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    int sendAuthentificate(char **a1, char **a2, char **a3, int a4, gaia::GaiaRequest::Self *a5);
    int ChangePassword(gaia::BaseServiceManager::Self *a1, char **a2, int a3, int a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    int TransferCodeToken(int a1, int a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    int CreateTransferCode(int a1, int a2, char **a3, gaia::GaiaRequest::Self *a4);
    int RefreshAccessToken(int a1, int a2, int a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    int AddAlias(int a1, int a2, char **a3, gaia::GaiaRequest::Self *a4);
    int FindUserByAlias(int a1, int a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    int AuthorizeExclusive(int a1, int a2, int a3, char **a4, int a5, char **a6, char **a7, char a8, char **a9, int a10, gaia::GaiaRequest::Self *a11);
    int EncryptToken(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, void **a4, int *a5, gaia::GaiaRequest::Self *a6);
    int GetCredentialListForAccount(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, gaia::GaiaRequest::Self *a5);
    int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3);
    int UpdateTokens(gaia::Janus::Self *self);
    int GetJanusToken(gaia::Janus::Self *a1, int a2, uint32_t *a3);
    int GetJanusRefreshToken(gaia::Janus::Self *a1, int a2, int a3);
    int GetJanusToken(int a1, gaia::Janus::Self *a2, int a3);
    int GetJanusApprovals(uint32_t *a1, int a2, Json::Value::Self *a3);
    int Authorize(char **a1, int a2, char **a3, int a4, uint32_t *a5, char **a6, int a7, char **a8, int a9, gaia::GaiaRequest::Self *a10);
  } // namespace Janus
  namespace MemoryScope_Free {
    void Destroy(void ***self);
    void Destroy_ea14ea5b0(void ***self);
  } // namespace MemoryScope_Free
  namespace Olympus {
    void Destroy(gaia::Olympus::Self *self);
    void Destroy_ea14aa880(gaia::Olympus::Self *self);
    int ClearLeaderboard(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    int DeleteEntry(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    int PostArbitraryEntry(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, char **a5, char **a6, int a7, char **a8, char **a9, int a10, char a11, char **a12, gaia::GaiaRequest::Self *a13);
    int PostEntry(gaia::BaseServiceManager::Self *a1, char a2, char **a3, char **a4, int a5, char **a6, char **a7, char **a8, char **a9, int a10, gaia::GaiaRequest::Self *a11);
    int RetrieveLeaderboardAroundArbitraryEntry(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, char **a6, char a7, int a8, gaia::GaiaRequest::Self *a9);
    int RetrieveFriendLeaderboard(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char a4, char **a5, char **a6, int a7, int a8, gaia::GaiaRequest::Self *a9);
    int RetrieveLeaderboardAroundCurrentUser(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char a5, char **a6, int a7, gaia::GaiaRequest::Self *a8);
    int RetriveTopOfLeaderboard(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char a4, char **a5, char **a6, int a7, int a8, char **a9, gaia::GaiaRequest::Self *a10);
    int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3);
  } // namespace Olympus
  namespace Osiris {
    extern uintptr_t s_OsirisConnectionsVector[64];
    extern uintptr_t s_OsirisGroupMembershipVector[64];
    extern uintptr_t s_OsirisGroupModifyFieldTypeVector[64];
    extern uintptr_t s_OsirisGroupTypesVector[64];
    extern uintptr_t s_OsirisRequestTypesVector[64];
    extern uintptr_t s_OsirisTournamentDeliveryTypeVector[64];
    extern uintptr_t s_OsirisWallPostObjectTypesVector[64];
    void Destroy(gaia::Osiris::Self *self);
    void Destroy_ea14aa810(gaia::Osiris::Self *self);
    int RecordAchievement(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    int UpvoteWallPost(gaia::BaseServiceManager::Self *a1, int a2, char **a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    int PostOnWall(gaia::BaseServiceManager::Self *a1, int a2, char **a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    int ParticipateEvent(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    int DeleteEvent(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    int JoinGroupAddMember(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    int MemberUpdateCustomFields(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, int a5, gaia::GaiaRequest::Self *a6);
    int LeaveGroupDeleteMember(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    int DeleteGroup(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    int UpdateStatusLine(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    int UpdateProfile(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, char **a5, gaia::GaiaRequest::Self *a6);
    int IgnoreRequest(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    int RejectRequest(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    int AcceptRequest(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    int CancelSentRequest(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    int ConnectionExists(gaia::BaseServiceManager::Self *a1, char **a2, int a3, char **a4, gaia::GaiaRequest::Self *a5);
    int DeleteConnection(gaia::BaseServiceManager::Self *a1, char **a2, int a3, char **a4, gaia::GaiaRequest::Self *a5);
    int AddConnection(gaia::BaseServiceManager::Self *a1, char **a2, int a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    int DeliverParticipantAwards(int a1, int a2, char **a3, char **a4, char **a5, gaia::GaiaRequest::Self *a6);
    int DeliverAwards(int a1, int a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    int UpdateEvent(int a1, int a2, char **a3, char **a4, char **a5, char **a6, char **a7, char **a8, char **a9, char **a10, char **a11, int a12, gaia::GaiaRequest::Self *a13);
    int GetEvents(int a1, int a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    int SetTournamentInfo(int a1, int a2, char **a3, char **a4, char **a5, char **a6, int a7, gaia::GaiaRequest::Self *a8);
    int CreateEvent(int a1, int a2, char **a3, char **a4, char **a5, char **a6, char **a7, char **a8, char **a9, char **a10, int a11, gaia::GaiaRequest::Self *a12);
    int GetGroupField(int a1, int a2, char **a3, char **a4, char **a5, gaia::GaiaRequest::Self *a6);
    int IncrementDecrementGroupField(int a1, int a2, char **a3, char **a4, char **a5, char **a6, int a7, gaia::GaiaRequest::Self *a8);
    int SetGroupField(int a1, int a2, char **a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    int ListAchievements(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    int ViewWall(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, int a4, char **a5, char **a6, char **a7, char **a8, gaia::GaiaRequest::Self *a9);
    int ShowEvent(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, gaia::GaiaRequest::Self *a6);
    int ShowGroup(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, gaia::GaiaRequest::Self *a6);
    int MembershipCheck(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    int GetProfile(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, gaia::GaiaRequest::Self *a6);
    int Import(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, char **a6, char **a7, gaia::GaiaRequest::Self *a8);
    int ImportFriends(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, int a5, char **a6, char **a7, gaia::GaiaRequest::Self *a8);
    int GetPictureFromUrl(gaia::BaseServiceManager::Self *a1, int a2, void **a3, int *a4, gaia::GaiaRequest::Self *a5);
    int DeleteAward(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, int a4, gaia::GaiaRequest::Self *a5);
    int AddEventAward(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, int a4, int a5, char **a6, char **a7, gaia::GaiaRequest::Self *a8);
    int SearchEvents(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, char **a6, char **a7, int a8, int a9, gaia::GaiaRequest::Self *a10);
    int ListGroupMembers(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, int a6, int a7, char a8, gaia::GaiaRequest::Self *a9);
    int SearchClansByRecommendedScore(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, char **a6, int a7, int a8, gaia::GaiaRequest::Self *a9);
    int SearchGroupsByKeywords(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, char **a6, int a7, int a8, gaia::GaiaRequest::Self *a9);
    int SearchGroups(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, int a6, int a7, gaia::GaiaRequest::Self *a8);
    int UpdateGroup(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, char **a6, char **a7, int a8, char **a9, int a10, int a11, Json::Value::Self *a12, Json::Value::Self *a13, gaia::GaiaRequest::Self *a14);
    int CreateGroup(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, int a5, char **a6, char **a7, char **a8, int a9, char **a10, int a11, int a12, gaia::GaiaRequest::Self *a13);
    int ListSentRequests(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, int a5, int a6, int a7, gaia::GaiaRequest::Self *a8);
    int ListRequests(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, int a5, int a6, int a7, char **a8, gaia::GaiaRequest::Self *a9);
    int ListConnections(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, int a5, int a6, int a7, char **a8, char a9, int a10, gaia::GaiaRequest::Self *a11);
    int ViewFeed(gaia::BaseServiceManager::Self *a1, void **a2, int *a3, char **a4, char **a5, char **a6, char **a7, int a8, gaia::GaiaRequest::Self *a9);
    int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3);
  } // namespace Osiris
  namespace Pandora {
    gaia::Pandora::Self * getServerDate(gaia::Pandora::Self *self, int a2);
    int setServerDate(int a1, int a2);
    void Destroy(gaia::Pandora::Self *self);
    void Destroy_ea14aaaa0(gaia::Pandora::Self *self);
    void setFinalServicesUrls(gaia::Pandora::Self *self, char *a2, gaia::ServiceRequest::Self *a3);
    gaia::Pandora::Self * GetVersionUpdateStatus(gaia::Pandora::Self *self, int a2);
    int ConvertTimeStringToSec(int a1, int *a2);
    int GetCachedUrlFromEve(int a1, const char **a2, int a3);
    int GetOpCode(int a1);
    int GetServerTimeStamp(gaia::Pandora::Self *self, int *a2, gaia::GaiaRequest::Self *a3);
    int GetPandoraUrlFromDataCenter(int a1, const char **a2, int a3, gaia::GaiaRequest::Self *a4);
    int GetPandoraUrl(int a1, int a2, gaia::GaiaRequest::Self *a3);
    int GetServiceUrl(int a1, Json::Value::Self *a2, int a3, gaia::GaiaRequest::Self *a4, char a5, void (*a6)(int, int *, uint32_t, int), int a7);
    int GetServiceUrl(int a1, int a2, Json::Value::Self *a3, int a4, gaia::GaiaRequest::Self *a5, char a6, void (*a7)(int, int *, uint32_t, int), int a8);
    int Construct(gaia::BaseServiceManager::Self *a1, int a2);
    int NeedsLinkRefreshing();
  } // namespace Pandora
  namespace ServiceRequest {
    gaia::ServiceRequest::Self * Construct(gaia::ServiceRequest::Self *self, glwebtools::Mutex::Self **a2);
  } // namespace ServiceRequest
  namespace Seshat {
    extern uintptr_t k_visibility_none;
    extern uintptr_t k_visibility_private;
    extern uintptr_t k_visibility_public_read;
    extern uintptr_t k_visibility_public_write;
    extern uintptr_t k_visibility_restricted;
    extern uintptr_t s_visibilityVector[64];
    void Destroy(void **self);
    void Destroy_ea14ac860(void **self);
    int DeleteMatcher(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    int CreateMatcher(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    int SetProfileVisibilitySelector(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    int SetProfileVisibility(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    int SetProfileVisibilityObject(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, gaia::GaiaRequest::Self *a5);
    int DeleteProfile(gaia::BaseServiceManager::Self *a1, char **a2, gaia::GaiaRequest::Self *a3);
    int SetProfile(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, uint32_t *a4, char **a5, char **a6, char **a7, gaia::GaiaRequest::Self *a8);
    int DeleteData(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, gaia::GaiaRequest::Self *a4);
    int PutData(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, char **a4, char **a5, int a6, gaia::GaiaRequest::Self *a7);
    int ListMatchers(gaia::BaseServiceManager::Self *a1, char **a2, void **a3, int *a4, gaia::GaiaRequest::Self *a5);
    int GetBatchProfiles(gaia::BaseServiceManager::Self *a1, char **a2, void **a3, int *a4, char **a5, char **a6, gaia::GaiaRequest::Self *a7);
    int GetProfileVisibility(gaia::BaseServiceManager::Self *a1, char **a2, void **a3, int *a4, gaia::GaiaRequest::Self *a5);
    int GetProfile(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, void **a4, int *a5, char **a6, char **a7, gaia::GaiaRequest::Self *a8);
    int GetData(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, void **a4, int *a5, char **a6, gaia::GaiaRequest::Self *a7);
    int GetMatches(gaia::BaseServiceManager::Self *a1, char **a2, char **a3, void **a4, int *a5, int a6, char **a7, int a8, gaia::GaiaRequest::Self *a9);
    int Construct(gaia::BaseServiceManager::Self *a1, int a2, int a3);
    int GetEtagForKey(int a1, void **a2, int a3);
    int PutDataCheckEtag(uint32_t *a1, char **a2, char **a3, uint32_t *a4, char **a5, char **a6, int a7, gaia::GaiaRequest::Self *a8);
    int GetDataCheckEtag(uint32_t *a1, char **a2, char **a3, uint32_t *a4, uint32_t *a5, size_t *a6, char **a7, gaia::GaiaRequest::Self *a8);
  } // namespace Seshat
  namespace ThreadManager {
    extern uintptr_t s_instance;
    extern uintptr_t s_mutex;
    void Destroy(gaia::ThreadManager::Self *self);
    void Destroy_ea14ca300(gaia::ThreadManager::Self *self);
    int Drop(gaia::ThreadManager::Self *self);
    int Grab(gaia::ThreadManager::Self *self);
    int pushTask(gaia::ThreadManagerService::Self **self, gaia::GaiaRequest::Self *a2);
    int pushTask(int a1, int a2);
    int ForceCloseAllThreads(gaia::ThreadManager::Self *self);
    int GetNumerOfRequest(gaia::ThreadManager::Self *self);
    int CancelRequest(int a1, int a2);
    int CancelIdleRequestForUserProfile(gaia::ThreadManagerService::Self **self);
    int HasRequestForUserProfile(gaia::ThreadManagerService::Self **self);
    gaia::ThreadManager::Self * Construct(gaia::ThreadManager::Self *self);
    gaia::ThreadManager::Self * GetInstance();
    template <typename T> inline gaia::ThreadManager::Self * GetInstance(T) { return GetInstance(); }
    int Update(int a1, int a2);
    int Update(gaia::ThreadManager::Self *self);
  } // namespace ThreadManager
  namespace ThreadManagerRequest {
    int GetAsyncRequest(gaia::ThreadManagerRequest::Self *self);
    int GetGaiaRequest(gaia::ThreadManagerRequest::Self *self);
    int GetRequestType(gaia::ThreadManagerRequest::Self *self);
    uint32_t * Construct(uint32_t *a1, int a2);
    gaia::ThreadManagerRequest::Self * Construct(gaia::ThreadManagerRequest::Self *self, gaia::GaiaRequest::Self *a2);
    int GetOperationCode(gaia::ThreadManagerRequest::Self *self);
    int DetectService(gaia::ThreadManagerRequest::Self *self);
    int GetGaiaServiceIdentifier(gaia::ThreadManagerRequest::Self *self);
    int TriggerCallback(gaia::ThreadManagerRequest::Self *self);
    int IsCanceled(gaia::ThreadManagerRequest::Self *self);
    int GetPriority(gaia::ThreadManagerRequest::Self *self);
    void Destroy(gaia::ThreadManagerRequest::Self *self);
    void Destroy_ea14db320(gaia::ThreadManagerRequest::Self *self);
    gaia::ThreadManagerRequest::Self * GetLogRequestID(gaia::ThreadManagerRequest::Self *self, int a2);
  } // namespace ThreadManagerRequest
  namespace ThreadManagerService {
    int AddRequest(gaia::ThreadManagerService::Self *self, gaia::ThreadManagerRequest::Self *a2);
    unsigned int CanStartRequest(gaia::ThreadManagerService::Self *self);
    int CheckThreadsStatus(gaia::ThreadManagerService::Self *self);
    int GetNumberOfRunningThread(gaia::ThreadManagerService::Self *self);
    int GetNumberOfRequest(gaia::ThreadManagerService::Self *self);
    int CancelAllIdleRequests(gaia::ThreadManagerService::Self *self);
    int DiscardAllPendingRequests(gaia::ThreadManagerService::Self *self);
    void Destroy(void **self);
    void Destroy_ea14d44e0(void **self);
    int CancelIdleRequestForOpCode(gaia::ThreadManagerService::Self *self, int a2);
    int IsRequestForOpCode(gaia::ThreadManagerService::Self *self, int a2);
    void Construct(gaia::ThreadManagerService::Self *self, int a2);
    int StartRequest(gaia::ThreadManagerService::Self *self);
    unsigned int Update(gaia::ThreadManagerService::Self *self);
  } // namespace ThreadManagerService
  namespace TryLockScope {
    void Destroy(gaia::TryLockScope::Self *self);
    void Destroy_ea14ea550(gaia::TryLockScope::Self *self);
  } // namespace TryLockScope
  namespace UserProfile {
    extern uintptr_t s_instance;
    extern uintptr_t s_mutexConflictedAccount;
    extern uintptr_t s_mutexProfile;
    extern uintptr_t s_mutexProfileString;
    gaia::UserProfile::Self * GetStandardProfileString(gaia::UserProfile::Self *self, int a2);
    int SetStandardProfileString(int a1, int a2);
    gaia::UserProfile::Self * GetStandardProfileStringTemplate(gaia::UserProfile::Self *self, int a2);
    int SetStandardProfileStringTemplate(int a1, int a2);
    void * IsInstance();
    gaia::UserProfile::Self * Construct(gaia::UserProfile::Self *self);
    gaia::UserProfile::Self * GetInstance();
    int isDeleteInProgress(gaia::UserProfile::Self *self);
    int IsConflictedAccount(gaia::UserProfile::Self *self);
    int SetAccountConflicting(gaia::UserProfile::Self *self, bool a2);
    unsigned int EncodeData(long double a1, int a2, Json::Value::Self *a3, uint32_t *a4);
    unsigned int DecodeData(int a1, int *a2, Json::Value::Self *a3);
    unsigned int GetProfileField(int a1, char **a2, Json::Value::Self *a3);
    int GetProfile(gaia::UserProfile::Self *self, Json::Value::Self *a2);
    gaia::UserProfile::Self * RemoveCustomFields(gaia::UserProfile::Self *self, int a2);
    unsigned int AddNewProfile(int a1, Json::Value::Self *a2, char **a3);
    unsigned int ValidateProfile(gaia::UserProfile::Self *self, Json::Value::Self *a2);
    void Destroy(gaia::UserProfile::Self *self);
    void Destroy_ea14e1c40(gaia::UserProfile::Self *self);
    unsigned int RefreshProfile(long double a1, gaia::UserProfile::Self *a2, char a3, int a4, int a5);
    int SetProfileField(int a1, long double a2, gaia::UserProfile::Self *a3, Json::Value::Self *a4, int a5, char a6, int a7, int a8);
    int MergeProfile(long double a1, gaia::UserProfile::Self *a2, Json::Value::Self *a3, char a4, int a5, int a6, int a7, uint32_t *a8);
    int UpdateProfile(long double a1, gaia::UserProfile::Self *a2, Json::Value::Self *a3, char a4, int a5, int a6, int a7, char **a8);
    unsigned int DeleteProfile(long double a1, gaia::UserProfile::Self *a2, char a3, int a4, int a5);
    int DeleteCustomFields(long double a1, gaia::UserProfile::Self *a2, char a3, int a4, int a5);
    int ForceCloseAsyncCalls();
    int Release();
    int Initialize(long double a1, gaia::UserProfile::Self *a2, int a3, char a4, int a5, int a6);
  } // namespace UserProfile
  bool ComparePriorities(gaia::Self *self, gaia::ThreadManagerRequest::Self *a2);
  gaia::Self * JsonToBundleMap(gaia::Self *self, const Json::Value::Self *a2);
  gaia::Self * GetAppsToCheckFor(gaia::Self *self, const Json::Value::Self *a2);
  bool CrmActionPointerCompare(gaia::CrmAction::Self **a1, gaia::CrmAction::Self **a2);
  int ExtractMandatoryField_string_5d9116(Json::Value::Self *a1, int a2, const char **a3, int a4);
  int ExtractOptionalField_int_id_85ac4a(Json::Value::Self *a1, int a2, const char **a3, int *a4);
  int ExtractOptionalField_string_601e68(Json::Value::Self *a1, int a2, const char **a3, int a4);
} // namespace gaia
namespace gid {
  namespace GlobalDeviceIDManager {
    int callbackFunct(gaia::GaiaRequest::Self *a1);
    int ShutDown(gid::GlobalDeviceIDManager::Self *self);
    int IsInitialized(gid::GlobalDeviceIDManager::Self *self);
    int GetSynchedDeviceIds(gid::GlobalDeviceIDManager::Self *self, gid::DeviceIds::Self *a2);
    gid::GlobalDeviceIDManager::Self * Construct(gid::GlobalDeviceIDManager::Self *self);
    int Initialize(gid::GlobalDeviceIDManager::Self *self);
    int Update(gid::GlobalDeviceIDManager::Self *self);
    void Destroy(gid::GlobalDeviceIDManager::Self *self);
    void Destroy_ea14dba60(gid::GlobalDeviceIDManager::Self *self);
  } // namespace GlobalDeviceIDManager
} // namespace gid
gaia::Gaia::Self * sub_52C280(gaia::Gaia::Self *a1);
uint8_t * sub_A3FF20(gaia::Gaia::Self *a1, int a2);
int sub_57ABC0(gaia::Gaia::Self *a1);
int sub_57ACA0(gaia::Gaia::Self *a1, int a2);
void sub_57ADA0(gaia::Gaia::Self *a1);
void sub_580250(gaia::Gaia::Self *a1, int a2);
int sub_580470(gaia::Gaia::Self *a1);
int sub_580A10(gaia::Gaia::Self *a1, int a2);
void sub_580BC0(gaia::Gaia::Self *a1);
int sub_5810D0(gaia::Gaia::Self *a1, int a2, int a3, int a4);
int sub_5816D0(gaia::Gaia::Self *a1, int a2, int a3, int a4);
int sub_581D90(gaia::Gaia::Self *a1, int a2, int a3, int a4, int a5);
int sub_581F20(gaia::Gaia::Self *a1, int a2, int a3);
int sub_582170(gaia::Gaia::Self *a1, char a2);
void sub_583310(gaia::Gaia::Self *a1);
int sub_5840F0(gaia::Gaia::Self **a1, int a2, int a3, int a4);
char * sub_5931E0(gaia::Gaia::Self *a1, int a2);
int sub_6FE300(gaia::Gaia::Self *a1, char a2);
namespace gaia { namespace BaseServiceManager {
  template <typename A1, typename A2, typename A3, typename A4> inline uint32_t * appendEncodedParams(A1 a1, A2 a2, A3 a3, A4 a4) { return appendEncodedParams((int)(uintptr_t)a1, (int)(uintptr_t)a2, (uint32_t *)(uintptr_t)a3, (char **)(uintptr_t)a4); }
} }
namespace gaia {
  namespace ServiceRequest {
  template <typename A1, typename A2, typename std::enable_if<!std::is_convertible<A2, glwebtools::Mutex::Self **>::value, int>::type = 0> inline gaia::ServiceRequest::Self * Construct(A1 a1, A2 a2) { return Construct((gaia::ServiceRequest::Self *)(uintptr_t)a1, (glwebtools::Mutex::Self **)(uintptr_t)a2); }
  } // namespace ServiceRequest
} // namespace gaia
namespace g4_std { namespace vector_gaia_BaseJSONServiceResp_48cd2f {
  void M_insert_aux(int a1, Json::Value::Self *a2, Json::Value::Self *a3);
  void Destroy(std::vector<gaia::BaseJSONServiceResponse::Self> *self);
  int clear(std::vector<gaia::BaseJSONServiceResponse::Self> *self);
  Json::Value::Self * Construct(int a1, int a2, std::vector<gaia::BaseJSONServiceResponse::Self> *self, const std::vector<gaia::BaseJSONServiceResponse::Self> *a4);
  std::vector<gaia::BaseJSONServiceResponse::Self> * opAssign(std::vector<gaia::BaseJSONServiceResponse::Self> *self, const std::vector<gaia::BaseJSONServiceResponse::Self> *a2);
  void insert_gnu_cxx_normal_iterator_2b0ebc(int a1, gaia::BaseJSONServiceResponse::Self *a2, gaia::BaseJSONServiceResponse::Self *a3, gaia::BaseJSONServiceResponse::Self *a4);
} }
namespace g4_std { namespace vector_gaia_ThreadManagerReques_53a3c6 {
  char * resize(std::vector<gaia::ThreadManagerRequest::Self *> *self, unsigned int a2, gaia::ThreadManagerRequest::Self *a3);
} }
namespace gaia {
  namespace Gaia_Seshat {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename std::enable_if<!(std::is_same<A1, long double>::value && std::is_same<A2, gaia::Gaia::Self *>::value && std::is_same<A3, int>::value && std::is_same<A4, Json::Value::Self *>::value && std::is_same<A5, int>::value && std::is_same<A6, uint32_t *>::value && std::is_same<A7, uint32_t *>::value && std::is_same<A8, uint32_t *>::value && std::is_same<A9, char>::value && std::is_same<A10, int>::value && std::is_same<A11, int>::value), int>::type = 0> inline int SetProfile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11) { return gaia::Gaia_Seshat::SetProfile(g4_arg_cast<long double>(a1), g4_arg_cast<gaia::Gaia::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<Json::Value::Self *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<uint32_t *>(a8), g4_arg_cast<char>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!(std::is_same<A1, gaia::Gaia::Self *>::value && std::is_same<A2, uint32_t *>::value && std::is_same<A3, uint32_t *>::value && std::is_same<A4, int>::value && std::is_same<A5, int>::value && std::is_same<A6, uint32_t *>::value && std::is_same<A7, int>::value && std::is_same<A8, char>::value && std::is_same<A9, int>::value && std::is_same<A10, int>::value), int>::type = 0> inline int PutData(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Gaia_Seshat::PutData(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!(std::is_same<A1, gaia::Gaia::Self *>::value && std::is_same<A2, uint32_t *>::value && std::is_same<A3, void **>::value && std::is_same<A4, int *>::value && std::is_same<A5, int>::value && std::is_same<A6, int>::value && std::is_same<A7, uint32_t *>::value && std::is_same<A8, char>::value && std::is_same<A9, int>::value && std::is_same<A10, int>::value), int>::type = 0> inline int DeprecatedGetData(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Gaia_Seshat::DeprecatedGetData(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<void **>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<char>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
  } // namespace Gaia_Seshat
} // namespace gaia
namespace gaia { namespace Pandora {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value && std::is_same<A3, Json::Value::Self *>::value && std::is_same<A4, int>::value && std::is_same<A5, gaia::GaiaRequest::Self *>::value && std::is_same<A6, char>::value && std::is_same<A7, void (*)(int, int *, uint32_t, int)>::value && std::is_same<A8, int>::value), int>::type = 0> inline int GetServiceUrl(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Pandora::GetServiceUrl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<Json::Value::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<void (*)(int, int *, uint32_t, int)>(a7), g4_arg_cast<int>(a8)); }
// [Batch 9] removed ambiguous older template:   template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, Json::Value::Self *>::value && std::is_same<A3, int>::value && std::is_same<A4, gaia::GaiaRequest::Self *>::value && std::is_same<A5, char>::value && std::is_same<A6, void (*)(int, int *, uint32_t, int)>::value && std::is_same<A7, int>::value), int>::type = 0> inline int GetServiceUrl(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Pandora::GetServiceUrl(g4_arg_cast<int>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4), g4_arg_cast<char>(a5), g4_arg_cast<void (*)(int, int *, uint32_t, int)>(a6), g4_arg_cast<int>(a7)); }
} }
namespace gaia {
  namespace Gaia_Olympus {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(std::is_same<A1, gaia::Gaia::Self *>::value && std::is_same<A2, gaia::GaiaRequest::Self *>::value && std::is_same<A3, uint32_t *>::value && std::is_same<A4, int>::value), int>::type = 0> inline int GetAccessToken(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Gaia_Olympus::GetAccessToken(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<gaia::GaiaRequest::Self *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  } // namespace Gaia_Olympus
} // namespace gaia
namespace gaia { namespace IStorageWrapper {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, void (***)(int *)>::value && std::is_same<A2, int>::value && std::is_same<A3, int>::value), int>::type = 0> inline FILE * OpenFile(A1 a1, A2 a2, A3 a3) { return gaia::IStorageWrapper::OpenFile(g4_arg_cast<void (***)(int *)>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, void (***)(int *)>::value && std::is_same<A2, int>::value && std::is_same<A3, __off_t *>::value), int>::type = 0> inline int GetFileSize(A1 a1, A2 a2, A3 a3) { return gaia::IStorageWrapper::GetFileSize(g4_arg_cast<void (***)(int *)>(a1), g4_arg_cast<int>(a2), g4_arg_cast<__off_t *>(a3)); }
} }
namespace gaia { namespace UserProfile {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, char **>::value && std::is_same<A3, Json::Value::Self *>::value), int>::type = 0> inline unsigned int GetProfileField(A1 a1, A2 a2, A3 a3) { return gaia::UserProfile::GetProfileField(g4_arg_cast<int>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<Json::Value::Self *>(a3)); }
} }
namespace gaia { namespace Gaia {
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value), int>::type = 0> inline int GetGameloftDeviceId(A1 a1, A2 a2) { return gaia::Gaia::GetGameloftDeviceId(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} }
namespace g4_std { namespace vector_gaia_BaseJSONServiceResp_48cd2f {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, Json::Value::Self *>::value && std::is_same<A3, Json::Value::Self *>::value), int>::type = 0> inline void M_insert_aux(A1 a1, A2 a2, A3 a3) { g4_std::vector_gaia_BaseJSONServiceResp_48cd2f::M_insert_aux(g4_arg_cast<int>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<Json::Value::Self *>(a3)); }
} }
namespace gaia { namespace CrmAction {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, Json::Value::Self *>::value && std::is_same<A3, uint32_t *>::value), int>::type = 0> inline int ExtractTags(A1 a1, A2 a2, A3 a3) { return gaia::CrmAction::ExtractTags(g4_arg_cast<int>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<uint32_t *>(a3)); }
} }
namespace gaia { namespace CrmManager {
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, uint32_t *>::value), int>::type = 0> inline int DownloadOfflineWS(A1 a1, A2 a2) { return gaia::CrmManager::DownloadOfflineWS(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
  template <typename A1> inline gaia::CrmManager::Self * GetInstance(A1) { return gaia::CrmManager::GetInstance(); }
  template <typename A1> inline int ResetCrmManager(A1 a1) { return gaia::CrmManager::ResetCrmManager(0.0L, g4_arg_cast<void **>(a1)); }
} }
namespace gaia { namespace GlobalDeviceID {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int>::value && std::is_same<A3, char **>::value && std::is_same<A4, char **>::value && std::is_same<A5, char **>::value && std::is_same<A6, char **>::value && std::is_same<A7, char **>::value && std::is_same<A8, gaia::GaiaRequest::Self *>::value), int>::type = 0> inline int GetDeviceId(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::GlobalDeviceID::GetDeviceId(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
} }
namespace gaia {
  namespace Gaia_Janus {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, gaia::Gaia::Self *>::value && std::is_same<A3, uint32_t *>::value && std::is_same<A4, int>::value && std::is_same<A5, uint32_t *>::value && std::is_same<A6, uint32_t *>::value && std::is_same<A7, char>::value && std::is_same<A8, int>::value && std::is_same<A9, int>::value), int>::type = 0> inline int AuthorizeExclusive(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia_Janus::AuthorizeExclusive(g4_arg_cast<int>(a1), g4_arg_cast<gaia::Gaia::Self *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
  } // namespace Gaia_Janus
} // namespace gaia
namespace gaia { namespace Gaia_Hestia {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, int *>::value && std::is_same<A3, int>::value), int>::type = 0> inline char * DecryptConfig(A1 a1, A2 a2, A3 a3) { return gaia::Gaia_Hestia::DecryptConfig(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3)); }
} }
namespace g4_std { namespace vector_gaia_ThreadManagerReques_53a3c6 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, std::vector<gaia::ThreadManagerRequest::Self *> *>::value && std::is_same<A2, unsigned int>::value && std::is_same<A3, gaia::ThreadManagerRequest::Self *>::value), int>::type = 0> inline char * resize(A1 a1, A2 a2, A3 a3) { return g4_std::vector_gaia_ThreadManagerReques_53a3c6::resize(g4_arg_cast<std::vector<gaia::ThreadManagerRequest::Self *> *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<gaia::ThreadManagerRequest::Self *>(a3)); }
} }
namespace CrmGlotEvent {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, glotv3::Event::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint8_t **>::value && g4_can_pass<A4, uint8_t **>::value && g4_can_pass<A5, void *>::value && g4_can_pass<A6, uint8_t **>::value && g4_can_pass<A7, uint8_t **>::value && g4_can_pass<A8, uint8_t **>::value && g4_can_pass<A9, void *>::value && g4_can_pass<A10, void *>::value)), int>::type = 0> inline int SetEventKeyPairs(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return CrmGlotEvent::SetEventKeyPairs(g4_arg_cast<glotv3::Event::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint8_t **>(a3), g4_arg_cast<uint8_t **>(a4), g4_arg_cast<void *>(a5), g4_arg_cast<uint8_t **>(a6), g4_arg_cast<uint8_t **>(a7), g4_arg_cast<uint8_t **>(a8), g4_arg_cast<void *>(a9), g4_arg_cast<void *>(a10)); }
}
namespace gaia {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::CrmAction::Self **>::value && g4_can_pass<A2, gaia::CrmAction::Self **>::value)), int>::type = 0> inline bool CrmActionPointerCompare(A1 a1, A2 a2) { return gaia::CrmActionPointerCompare(g4_arg_cast<gaia::CrmAction::Self **>(a1), g4_arg_cast<gaia::CrmAction::Self **>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const char **>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int ExtractOptionalField_int_id_85ac4a(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::ExtractOptionalField_int_id_85ac4a(g4_arg_cast<Json::Value::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const char **>(a3), g4_arg_cast<int *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const char **>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int ExtractOptionalField_string_601e68(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::ExtractOptionalField_string_601e68(g4_arg_cast<Json::Value::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const char **>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1> inline gaia::Self * GetAppsToCheckFor(A1 a1) { return gaia::GetAppsToCheckFor(g4_arg_cast<gaia::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(0)); }
} // namespace gaia
namespace gaia { namespace AppDetectionEvent {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::AppDetectionEvent::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { gaia::AppDetectionEvent::Destroy(g4_arg_cast<gaia::AppDetectionEvent::Self *>(a1)); }
} }
namespace gaia { namespace BaseServiceManager {
  template <typename A1> inline int CancelRequest(A1 a1) { return gaia::BaseServiceManager::CancelRequest(g4_arg_cast<int>(a1), g4_arg_cast<unsigned int>(0)); }
  template <typename A1> inline int Construct(A1 a1) { return gaia::BaseServiceManager::Construct(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value)), int>::type = 0> inline gaia::BaseServiceManager::Self * ForceRefreshLink(A1 a1) { return gaia::BaseServiceManager::ForceRefreshLink(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline __time_t GetTimeStamp(A1, A2, A3, A4, A5) { return gaia::BaseServiceManager::GetTimeStamp(); }
  template <typename A1, typename A2> inline gaia::ServiceRequest::Self * StartNewRequests(A1 a1, A2) { return gaia::BaseServiceManager::StartNewRequests(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1)); }
} }
namespace gaia { namespace CrmManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline int LaunchOfflineWS(A1 a1, A2 a2) { return gaia::CrmManager::LaunchOfflineWS(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
} }
namespace gaia {
  namespace CrmPointcut {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::CrmPointcut::Self *>::value && g4_can_pass<A2, const Json::Value::Self *>::value)), int>::type = 0> inline int Initialize(A1 a1, A2 a2) { return gaia::CrmPointcut::Initialize(g4_arg_cast<gaia::CrmPointcut::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(a2)); }
  } // namespace CrmPointcut
} // namespace gaia
namespace gaia { namespace Eve {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int ListDataCenters(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Eve::ListDataCenters(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
} }
namespace gaia { namespace Gaia {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int callbackRequestCompleted(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Gaia::callbackRequestCompleted(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
} }
namespace gaia {
  namespace GaiaRequest {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::GaiaRequest::Self *>::value && g4_can_pass<A2, glwebtools::Mutex::Self **>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return gaia::GaiaRequest::Construct(g4_arg_cast<gaia::GaiaRequest::Self *>(a1), g4_arg_cast<glwebtools::Mutex::Self **>(a2)); }
  template <typename A1, typename A2> inline int ValidateOptionalParam(A1 a1, A2 a2) { return gaia::GaiaRequest::ValidateOptionalParam(g4_arg_cast<Json::Value::Self **>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(0)); }
  } // namespace GaiaRequest
} // namespace gaia
namespace gaia {
  namespace Gaia_Seshat {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9> inline int DeleteMatcher(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7, A8, A9) { return gaia::Gaia_Seshat::DeleteMatcher(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  } // namespace Gaia_Seshat
} // namespace gaia
namespace gaia { namespace Hermes {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::Hermes::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { gaia::Hermes::Destroy(g4_arg_cast<gaia::Hermes::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::Hermes::Self *>::value)), int>::type = 0> inline void Destroy_ea14aa960(A1 a1) { gaia::Hermes::Destroy_ea14aa960(g4_arg_cast<gaia::Hermes::Self *>(a1)); }
} }
namespace gaia {
  namespace InputOutputDataContainer {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::InputOutputDataContainer::Self *>::value && g4_can_pass<A2, Json::Value::Self *>::value)), int>::type = 0> inline gaia::InputOutputDataContainer::Self * Serialize(A1 a1, A2 a2) { return gaia::InputOutputDataContainer::Serialize(g4_arg_cast<gaia::InputOutputDataContainer::Self *>(a1), g4_arg_cast<Json::Value::Self *>(a2)); }
  } // namespace InputOutputDataContainer
} // namespace gaia
namespace gaia { namespace Iris {
  template <typename A1> inline int getAsset(A1 a1) { return gaia::Iris::getAsset(g4_arg_cast<char **>(a1), g4_arg_cast<char **>(0), g4_arg_cast<void **>(0), g4_arg_cast<int *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<gaia::GaiaRequest::Self *>(0)); }
} }
namespace gaia { namespace Janus {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, char **>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int AuthorizeExclusive(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11) { return gaia::Janus::AuthorizeExclusive(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<int>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<char>(a8), g4_arg_cast<char **>(a9), g4_arg_cast<int>(a10), g4_arg_cast<gaia::GaiaRequest::Self *>(a11)); }
  template <typename A1> inline int RefreshAccessToken(A1 a1) { return gaia::Janus::RefreshAccessToken(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<char **>(0), g4_arg_cast<char **>(0), g4_arg_cast<char **>(0), g4_arg_cast<gaia::GaiaRequest::Self *>(0)); }
  template <typename A1, typename A2, typename A3> inline int RefreshAccessToken(A1 a1, A2 a2, A3 a3) { return gaia::Janus::RefreshAccessToken(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(0), g4_arg_cast<char **>(0), g4_arg_cast<char **>(0), g4_arg_cast<gaia::GaiaRequest::Self *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int SetDeviceInfo(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Janus::SetDeviceInfo(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
} }
namespace gaia { namespace Olympus {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::Olympus::Self *>::value)), int>::type = 0> inline void Destroy_ea14aa880(A1 a1) { gaia::Olympus::Destroy_ea14aa880(g4_arg_cast<gaia::Olympus::Self *>(a1)); }
} }
namespace gaia { namespace Osiris {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int DeliverAwards(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::DeliverAwards(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int ListAchievements(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Osiris::ListAchievements(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
} }
namespace gaia { namespace Pandora {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::Pandora::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { gaia::Pandora::Destroy(g4_arg_cast<gaia::Pandora::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::Pandora::Self *>::value)), int>::type = 0> inline void Destroy_ea14aaaa0(A1 a1) { gaia::Pandora::Destroy_ea14aaaa0(g4_arg_cast<gaia::Pandora::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, Json::Value::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, void (*)(int, int *, uint32_t, int)>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int GetServiceUrl(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Pandora::GetServiceUrl(g4_arg_cast<int>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4), g4_arg_cast<char>(a5), g4_arg_cast<void (*)(int, int *, uint32_t, int)>(a6), g4_arg_cast<int>(a7)); }
} }
namespace gaia { namespace Seshat {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int CreateMatcher(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Seshat::CreateMatcher(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int DeleteProfile(A1 a1, A2 a2, A3 a3) { return gaia::Seshat::DeleteProfile(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<gaia::GaiaRequest::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int PutData(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Seshat::PutData(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<int>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
} }
namespace gaia { namespace ThreadManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int Update(A1 a1, A2 a2) { return gaia::ThreadManager::Update(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} }
namespace gaia { namespace ThreadManagerRequest {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::ThreadManagerRequest::Self *>::value)), int>::type = 0> inline int GetRequestType(A1 a1) { return gaia::ThreadManagerRequest::GetRequestType(g4_arg_cast<gaia::ThreadManagerRequest::Self *>(a1)); }
} }
namespace gid { namespace GlobalDeviceIDManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gid::GlobalDeviceIDManager::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { gid::GlobalDeviceIDManager::Destroy(g4_arg_cast<gid::GlobalDeviceIDManager::Self *>(a1)); }
} }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int sub_5810D0(A1 a1, A2 a2, A3 a3, A4 a4) { return ::sub_5810D0(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int sub_581F20(A1 a1, A2 a2, A3 a3) { return ::sub_581F20(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
namespace CrmGlotEvent {
}
namespace g4_std { namespace vector_gaia_BaseJSONServiceResp_48cd2f {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, std::vector<gaia::BaseJSONServiceResponse::Self> *>::value && g4_can_pass<A2, const std::vector<gaia::BaseJSONServiceResponse::Self> *>::value)), int>::type = 0> inline std::vector<gaia::BaseJSONServiceResponse::Self> * opAssign(A1 a1, A2 a2) { return g4_std::vector_gaia_BaseJSONServiceResp_48cd2f::opAssign(g4_arg_cast<std::vector<gaia::BaseJSONServiceResponse::Self> *>(a1), g4_arg_cast<const std::vector<gaia::BaseJSONServiceResponse::Self> *>(a2)); }
} }
namespace gaia {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const char **>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int ExtractMandatoryField_string_5d9116(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::ExtractMandatoryField_string_5d9116(g4_arg_cast<Json::Value::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const char **>(a3), g4_arg_cast<int>(a4)); }
} // namespace gaia
namespace gaia { namespace BaseServiceManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { gaia::BaseServiceManager::Destroy(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline int GetCredentialString(A1 a1, A2 a2) { return gaia::BaseServiceManager::GetCredentialString(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2)); }
  template <typename A1> inline __time_t GetTimeStamp(A1) { return gaia::BaseServiceManager::GetTimeStamp(); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, char *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, Json::ValueIterator::Self **>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int ParseMessages(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::BaseServiceManager::ParseMessages(g4_arg_cast<char *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<Json::ValueIterator::Self **>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, gaia::ServiceRequest::Self *>::value)), int>::type = 0> inline int SendCompleteRequest(A1 a1, A2 a2) { return gaia::BaseServiceManager::SendCompleteRequest(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<gaia::ServiceRequest::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char>::value)), int>::type = 0> inline uint32_t * appendEncodedParams(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::BaseServiceManager::appendEncodedParams(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char>(a5)); }
} }
namespace gaia { namespace CrmManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::CrmManager::Self *>::value && g4_can_pass<A2, const Json::Value::Self *>::value)), int>::type = 0> inline int IsPopupAvailable(A1 a1, A2 a2) { return gaia::CrmManager::IsPopupAvailable(g4_arg_cast<gaia::CrmManager::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(a2)); }
} }
namespace gaia {
  namespace DataCenterConfig {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::DataCenterConfig::Self *>::value && g4_can_pass<A2, const Json::Value::Self *>::value)), int>::type = 0> inline int Deserialize(A1 a1, A2 a2) { return gaia::DataCenterConfig::Deserialize(g4_arg_cast<gaia::DataCenterConfig::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(a2)); }
  } // namespace DataCenterConfig
} // namespace gaia
namespace gaia { namespace Gaia {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline int CompleteAsyncAction(A1 a1, A2 a2, A3 a3) { return gaia::Gaia::CompleteAsyncAction(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, const gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int StartWorkerThread(A1 a1) { return gaia::Gaia::StartWorkerThread(g4_arg_cast<const gaia::GaiaRequest::Self *>(a1)); }
} }
namespace gaia {
  namespace GaiaRequest {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self **>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int ValidateMandatoryParam(A1 a1, A2 a2, A3 a3) { return gaia::GaiaRequest::ValidateMandatoryParam(g4_arg_cast<Json::Value::Self **>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self **>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int ValidateOptionalParam(A1 a1, A2 a2, A3 a3) { return gaia::GaiaRequest::ValidateOptionalParam(g4_arg_cast<Json::Value::Self **>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3)); }
  } // namespace GaiaRequest
} // namespace gaia
namespace gaia { namespace GaiaSimpleEventDispatcher_Json_Value_886827 {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void ***>::value)), int>::type = 0> inline void Destroy(A1 a1) { gaia::GaiaSimpleEventDispatcher_Json_Value_886827::Destroy(g4_arg_cast<void ***>(a1)); }
} }
namespace gaia {
  namespace Gaia_Seshat {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> inline int GetProfile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia_Seshat::GetProfile(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
  } // namespace Gaia_Seshat
} // namespace gaia
namespace gaia { namespace Hermes {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, void **>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int ListRegisteredDevices(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Hermes::ListRegisteredDevices(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<void **>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, void **>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int ShowSubscriptions(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Hermes::ShowSubscriptions(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<void **>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
} }
namespace gaia { namespace IStorageWrapper {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, void (***)(int *)>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int Remove(A1 a1, A2 a2) { return gaia::IStorageWrapper::Remove(g4_arg_cast<void (***)(int *)>(a1), g4_arg_cast<int>(a2)); }
} }
namespace gaia { namespace Iris {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, char **>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, void **>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetAssetMetadata(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Iris::GetAssetMetadata(g4_arg_cast<char **>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<void **>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetAssetURL(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Iris::GetAssetURL(g4_arg_cast<int>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, char **>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, void **>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int RedeemCoupon(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Iris::RedeemCoupon(g4_arg_cast<char **>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<void **>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
} }
namespace gaia { namespace Janus {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void **>::value)), int>::type = 0> inline int FlushTokens(A1 a1) { return gaia::Janus::FlushTokens(g4_arg_cast<void **>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, Json::Value::Self *>::value)), int>::type = 0> inline int GetJanusApprovals(A1 a1, A2 a2, A3 a3) { return gaia::Janus::GetJanusApprovals(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<Json::Value::Self *>(a3)); }
  template <typename A1> inline int GetJanusToken(A1 a1) { return gaia::Janus::GetJanusToken(g4_arg_cast<gaia::Janus::Self *>(a1), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gaia::Janus::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, gaia::Janus::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int GetJanusToken(A1 a1, A2 a2, A3 a3) { return gaia::Janus::GetJanusToken(g4_arg_cast<gaia::Janus::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
} }
namespace gaia { namespace Olympus {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int ClearLeaderboard(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Olympus::ClearLeaderboard(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, char **>::value && g4_can_pass<A10, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int RetriveTopOfLeaderboard(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Olympus::RetriveTopOfLeaderboard(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<char **>(a9), g4_arg_cast<gaia::GaiaRequest::Self *>(a10)); }
} }
namespace gaia { namespace Osiris {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, void **>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetPictureFromUrl(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::GetPictureFromUrl(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<void **>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
} }
namespace gaia { namespace Pandora {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const char **>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int GetCachedUrlFromEve(A1 a1, A2 a2, A3 a3) { return gaia::Pandora::GetCachedUrlFromEve(g4_arg_cast<int>(a1), g4_arg_cast<const char **>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetPandoraUrl(A1 a1, A2 a2, A3 a3) { return gaia::Pandora::GetPandoraUrl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<gaia::GaiaRequest::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetPandoraUrlFromDataCenter(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Pandora::GetPandoraUrlFromDataCenter(g4_arg_cast<int>(a1), g4_arg_cast<const char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
} }
namespace gaia { namespace Seshat {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, void **>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetData(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Seshat::GetData(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<void **>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int GetEtagForKey(A1 a1, A2 a2, A3 a3) { return gaia::Seshat::GetEtagForKey(g4_arg_cast<int>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, void **>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int ListMatchers(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Seshat::ListMatchers(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<void **>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
} }
namespace gaia { namespace ThreadManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::ThreadManagerService::Self **>::value && g4_can_pass<A2, gaia::GaiaRequest::Self *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int pushTask(A1 a1, A2 a2) { return gaia::ThreadManager::pushTask(g4_arg_cast<gaia::ThreadManagerService::Self **>(a1), g4_arg_cast<gaia::GaiaRequest::Self *>(a2)); }
} }
namespace gaia { namespace ThreadManagerRequest {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value) || (g4_can_pass<A1, gaia::ThreadManagerRequest::Self *>::value && g4_can_pass<A2, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline uint32_t * Construct(A1 a1, A2 a2) { return gaia::ThreadManagerRequest::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::ThreadManagerRequest::Self *>::value)), int>::type = 0> inline int GetPriority(A1 a1) { return gaia::ThreadManagerRequest::GetPriority(g4_arg_cast<gaia::ThreadManagerRequest::Self *>(a1)); }
} }
namespace gaia { namespace BaseServiceManager {
  template <typename A1> inline int GetCredentialString(A1 a1) { return gaia::BaseServiceManager::GetCredentialString(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(0)); }
} }
namespace gaia {
  namespace Gaia_Seshat {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia_Seshat::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, void **>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline Json::Value::Self * GetData(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Gaia_Seshat::GetData(g4_arg_cast<gaia::Gaia_Seshat::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<void **>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  } // namespace Gaia_Seshat
} // namespace gaia
namespace gaia { namespace Hermes {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int DeleteAllMessages(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Hermes::DeleteAllMessages(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int UpdateListSubscription(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Hermes::UpdateListSubscription(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
} }
namespace gaia { namespace Hestia {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, size_t *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetClustersByUser(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Hestia::GetClustersByUser(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<size_t *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
} }
namespace gaia { namespace Iris {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, char **>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetAssetETag(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Iris::GetAssetETag(g4_arg_cast<char **>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, char **>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, void **>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int getAsset(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Iris::getAsset(g4_arg_cast<char **>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<void **>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
} }
namespace gaia { namespace Janus {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int ChangePassword(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Janus::ChangePassword(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int CreateAccount(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Janus::CreateAccount(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, void **>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int EncryptToken(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Janus::EncryptToken(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<void **>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int RefreshAccessToken(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Janus::RefreshAccessToken(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int RetrievePassword(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Janus::RetrievePassword(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
} }
namespace gaia { namespace Olympus {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, char **>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, char>::value && g4_can_pass<A12, char **>::value && g4_can_pass<A13, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int PostArbitraryEntry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13) { return gaia::Olympus::PostArbitraryEntry(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<char **>(a9), g4_arg_cast<int>(a10), g4_arg_cast<char>(a11), g4_arg_cast<char **>(a12), g4_arg_cast<gaia::GaiaRequest::Self *>(a13)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, char **>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int PostEntry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11) { return gaia::Olympus::PostEntry(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<int>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<char **>(a9), g4_arg_cast<int>(a10), g4_arg_cast<gaia::GaiaRequest::Self *>(a11)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int RetrieveFriendLeaderboard(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Olympus::RetrieveFriendLeaderboard(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<gaia::GaiaRequest::Self *>(a9)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int RetrieveLeaderboardAroundArbitraryEntry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Olympus::RetrieveLeaderboardAroundArbitraryEntry(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<gaia::GaiaRequest::Self *>(a9)); }
} }
namespace gaia { namespace Osiris {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int RecordAchievement(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::RecordAchievement(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int ViewFeed(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Osiris::ViewFeed(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<int>(a8), g4_arg_cast<gaia::GaiaRequest::Self *>(a9)); }
} }
namespace gaia { namespace Pandora {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return gaia::Pandora::Construct(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2)); }
} }
namespace gaia { namespace Seshat {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int DeleteMatcher(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Seshat::DeleteMatcher(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, void **>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetMatches(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Seshat::GetMatches(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<void **>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<int>(a8), g4_arg_cast<gaia::GaiaRequest::Self *>(a9)); }
} }
namespace gaia { namespace UserProfile {
  template <typename A1> inline gaia::UserProfile::Self * GetInstance(A1) { return gaia::UserProfile::GetInstance(); }
} }
namespace gaia { namespace Gaia {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int Authorize(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia::Authorize(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
} }
namespace gaia { namespace Hermes {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int DeleteMessage(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Hermes::DeleteMessage(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, void **>::value && g4_can_pass<A6, int *>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int RetrieveMessage(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Hermes::RetrieveMessage(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<void **>(a5), g4_arg_cast<int *>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, void **>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int RetrieveMessages(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Hermes::RetrieveMessages(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<void **>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
} }
namespace gaia { namespace Hestia {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, size_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, char **>::value && g4_can_pass<A10, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetClientConfig(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Hestia::GetClientConfig(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<size_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<char **>(a9), g4_arg_cast<gaia::GaiaRequest::Self *>(a10)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, size_t *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetClusters(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Hestia::GetClusters(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<size_t *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
} }
namespace gaia { namespace Iris {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int CreateCoupons(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Iris::CreateCoupons(g4_arg_cast<int>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, char **>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int UploadAsset(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Iris::UploadAsset(g4_arg_cast<char **>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char>(a5), g4_arg_cast<char>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
} }
namespace gaia { namespace Janus {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int FlushTokens(A1 a1, A2 a2) { return gaia::Janus::FlushTokens(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int TransferCodeToken(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Janus::TransferCodeToken(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, char **>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int sendAuthentificate(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Janus::sendAuthentificate(g4_arg_cast<char **>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
} }
namespace gaia { namespace Olympus {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int DeleteEntry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Olympus::DeleteEntry(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int RetrieveLeaderboardAroundCurrentUser(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Olympus::RetrieveLeaderboardAroundCurrentUser(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
} }
namespace gaia { namespace Osiris {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int PostOnWall(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Osiris::PostOnWall(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int UpvoteWallPost(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Osiris::UpvoteWallPost(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int ViewWall(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Osiris::ViewWall(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<gaia::GaiaRequest::Self *>(a9)); }
} }
namespace gaia { namespace Seshat {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, void **>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetBatchProfiles(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Seshat::GetBatchProfiles(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<void **>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, void **>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetProfileVisibility(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Seshat::GetProfileVisibility(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<void **>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
} }
namespace gaia { namespace CrmAction {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::CrmAction::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, Json::Value::Self *>::value && g4_can_pass<A4, unsigned int>::value)), int>::type = 0> inline int Trigger(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::CrmAction::Trigger(g4_arg_cast<gaia::CrmAction::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<Json::Value::Self *>(a3), g4_arg_cast<unsigned int>(a4)); }
} }
namespace gaia {
  namespace DataCenterConfig {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, Json::Value::Self *>::value && g4_can_pass<A3, const char **>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, Json::Value::Self *>::value && g4_can_pass<A3, const char **>::value && g4_can_pass<A4, char *>::value)), int>::type = 0> inline int GetJsonValue(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::DataCenterConfig::GetJsonValue(g4_arg_cast<int>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<const char **>(a3), g4_arg_cast<int>(a4)); }
  } // namespace DataCenterConfig
} // namespace gaia
namespace gaia { namespace Gaia {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value)), int>::type = 0> inline int CompleteAsyncAction(A1 a1) { return gaia::Gaia::CompleteAsyncAction(g4_arg_cast<gaia::Gaia::Self *>(a1)); }
  template <typename A1> inline int GetJanusToken(A1 a1) { return gaia::Gaia::GetJanusToken(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), 0); }
} }
namespace gaia {
  namespace Gaia_Hermes {
  template <typename A1> inline int GetAccessToken(A1 a1) { return gaia::Gaia_Hermes::GetAccessToken(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<gaia::GaiaRequest::Self *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int UnSubscribeFromList(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Hermes::UnSubscribeFromList(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  } // namespace Gaia_Hermes
} // namespace gaia
namespace gaia { namespace Gaia_Hestia {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, uint32_t *>::value && g4_can_pass<A9, char>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, int>::value)), int>::type = 0> inline int GetClientConfig(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11) { return gaia::Gaia_Hestia::GetClientConfig(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<uint32_t *>(a8), g4_arg_cast<char>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11)); }
} }
namespace gaia {
  namespace Gaia_Iris {
  template <typename A1> inline int GetAccessToken(A1 a1) { return gaia::Gaia_Iris::GetAccessToken(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<gaia::GaiaRequest::Self *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline int StartAndAuthorizeIris(A1 a1, A2 a2, A3 a3) { return gaia::Gaia_Iris::StartAndAuthorizeIris(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
  } // namespace Gaia_Iris
} // namespace gaia
namespace gaia {
  namespace Gaia_Janus {
  template <typename A1> inline int GetAccessToken(A1 a1) { return gaia::Gaia_Janus::GetAccessToken(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<gaia::GaiaRequest::Self *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Mutex::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, Json::Value::Self *>::value)), int>::type = 0> inline int GetJanusApprovals(A1 a1, A2 a2, A3 a3) { return gaia::Gaia_Janus::GetJanusApprovals(g4_arg_cast<glwebtools::Mutex::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<Json::Value::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glwebtools::Mutex::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int GetJanusRefreshToken(A1 a1, A2 a2, A3 a3) { return gaia::Gaia_Janus::GetJanusRefreshToken(g4_arg_cast<glwebtools::Mutex::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  } // namespace Gaia_Janus
} // namespace gaia
namespace gaia {
  namespace Gaia_Olympus {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline int StartAndAuthorizeOlympus(A1 a1, A2 a2, A3 a3) { return gaia::Gaia_Olympus::StartAndAuthorizeOlympus(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
  } // namespace Gaia_Olympus
} // namespace gaia
namespace gaia {
  namespace Gaia_Osiris {
  template <typename A1> inline int GetAccessToken(A1 a1) { return gaia::Gaia_Osiris::GetAccessToken(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<gaia::GaiaRequest::Self *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0)); }
  } // namespace Gaia_Osiris
} // namespace gaia
namespace gaia {
  namespace Gaia_Seshat {
  template <typename A1> inline int GetAccessToken(A1 a1) { return gaia::Gaia_Seshat::GetAccessToken(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<gaia::GaiaRequest::Self *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0)); }
  } // namespace Gaia_Seshat
} // namespace gaia
namespace gaia { namespace Hermes {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char *>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int SendMessageToMultipleUsers(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Hermes::SendMessageToMultipleUsers(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char *>(a5), g4_arg_cast<int>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
} }
namespace gaia { namespace Janus {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int AddAlias(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Janus::AddAlias(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int AddCredential(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Janus::AddCredential(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, char **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int Authorize(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Janus::Authorize(g4_arg_cast<char **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<int>(a9), g4_arg_cast<gaia::GaiaRequest::Self *>(a10)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const void **>::value && g4_can_pass<A4, const void **>::value)), int>::type = 0> inline int FlushTokensLoggedAccount(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Janus::FlushTokensLoggedAccount(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const void **>(a3), g4_arg_cast<const void **>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int SetApprovalStatus_Reject(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Janus::SetApprovalStatus_Reject(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
} }
namespace gaia { namespace Osiris {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int AddEventAward(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Osiris::AddEventAward(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int DeleteAward(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::DeleteAward(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int DeleteEvent(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Osiris::DeleteEvent(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int DeliverParticipantAwards(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Osiris::DeliverParticipantAwards(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int MemberUpdateCustomFields(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Osiris::MemberUpdateCustomFields(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<int>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int ParticipateEvent(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::ParticipateEvent(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, char **>::value && g4_can_pass<A10, char **>::value && g4_can_pass<A11, char **>::value && g4_can_pass<A12, int>::value && g4_can_pass<A13, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int UpdateEvent(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13) { return gaia::Osiris::UpdateEvent(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<char **>(a9), g4_arg_cast<char **>(a10), g4_arg_cast<char **>(a11), g4_arg_cast<int>(a12), g4_arg_cast<gaia::GaiaRequest::Self *>(a13)); }
} }
namespace gaia { namespace Seshat {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int DeleteData(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Seshat::DeleteData(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, void **>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetProfile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Seshat::GetProfile(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<void **>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int SetProfile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Seshat::SetProfile(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int SetProfileVisibility(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Seshat::SetProfileVisibility(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int SetProfileVisibilityObject(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Seshat::SetProfileVisibilityObject(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int SetProfileVisibilitySelector(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Seshat::SetProfileVisibilitySelector(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
} }
namespace gaia { namespace UserProfile {
  template <typename A1> inline int Release(A1) { return gaia::UserProfile::Release(); }
} }
namespace gaia { namespace CrmAction {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int SetFatigueGroup(A1 a1, A2 a2) { return gaia::CrmAction::SetFatigueGroup(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2)); }
} }
namespace gaia { namespace CrmManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self **>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int Initialize(A1 a1, A2 a2) { return gaia::CrmManager::Initialize(g4_arg_cast<Json::Value::Self **>(a1), g4_arg_cast<int>(a2)); }
} }
namespace gaia {
  namespace Gaia_Hermes {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, gaia::GaiaRequest::Self *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int GetAccessToken(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Gaia_Hermes::GetAccessToken(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<gaia::GaiaRequest::Self *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int SubscribeToList(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Hermes::SubscribeToList(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  } // namespace Gaia_Hermes
} // namespace gaia
namespace gaia {
  namespace Gaia_Janus {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, gaia::GaiaRequest::Self *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int GetAccessToken(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Gaia_Janus::GetAccessToken(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<gaia::GaiaRequest::Self *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia_Janus::Self *>::value && g4_can_pass<A2, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetJanusToken(A1 a1, A2 a2) { return gaia::Gaia_Janus::GetJanusToken(g4_arg_cast<int>(a1), g4_arg_cast<glwebtools::Mutex::Self *>(a2), 0); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> inline int SetDeviceInfo(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia_Janus::SetDeviceInfo(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
  } // namespace Gaia_Janus
} // namespace gaia
namespace gaia {
  namespace Gaia_Olympus {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> inline int RetrieveFriendLeaderboard(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Gaia_Olympus::RetrieveFriendLeaderboard(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
  } // namespace Gaia_Olympus
} // namespace gaia
namespace gaia {
  namespace Gaia_Osiris {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, gaia::GaiaRequest::Self *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int GetAccessToken(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Gaia_Osiris::GetAccessToken(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<gaia::GaiaRequest::Self *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  } // namespace Gaia_Osiris
} // namespace gaia
namespace gaia {
  namespace Gaia_Pandora {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, Json::Value::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int GetServiceUrl(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Pandora::GetServiceUrl(g4_arg_cast<int>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, Json::Value::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int GetServiceUrl(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia_Pandora::GetServiceUrl(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<Json::Value::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
  } // namespace Gaia_Pandora
} // namespace gaia
namespace gaia {
  namespace Gaia_Seshat {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, gaia::GaiaRequest::Self *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int GetAccessToken(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Gaia_Seshat::GetAccessToken(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<gaia::GaiaRequest::Self *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, char>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, int>::value)), int>::type = 0> inline int PutDataCheckEtag(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11) { return gaia::Gaia_Seshat::PutDataCheckEtag(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<int>(a8), g4_arg_cast<char>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline int StartAndAuthorizeSeshat(A1 a1, A2 a2, A3 a3) { return gaia::Gaia_Seshat::StartAndAuthorizeSeshat(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
  } // namespace Gaia_Seshat
} // namespace gaia
namespace gaia { namespace Hermes {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int RegisterEndpoint(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Hermes::RegisterEndpoint(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char *>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, char>::value && g4_can_pass<A12, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int SendMessageToUser(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12) { return gaia::Hermes::SendMessageToUser(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char *>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10), g4_arg_cast<char>(a11), g4_arg_cast<gaia::GaiaRequest::Self *>(a12)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int UnregisterDevices(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Hermes::UnregisterDevices(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
} }
namespace gaia { namespace Janus {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int AddPermission(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Janus::AddPermission(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int CreateTransferCode(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Janus::CreateTransferCode(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int FindUserByAlias(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Janus::FindUserByAlias(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int RemoveCredential(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Janus::RemoveCredential(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
} }
namespace gaia { namespace Osiris {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, char **>::value && g4_can_pass<A10, char **>::value && g4_can_pass<A11, int>::value && g4_can_pass<A12, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int CreateEvent(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12) { return gaia::Osiris::CreateEvent(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<char **>(a9), g4_arg_cast<char **>(a10), g4_arg_cast<int>(a11), g4_arg_cast<gaia::GaiaRequest::Self *>(a12)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetEvents(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::GetEvents(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int SearchEvents(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Osiris::SearchEvents(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9), g4_arg_cast<gaia::GaiaRequest::Self *>(a10)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int SetTournamentInfo(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Osiris::SetTournamentInfo(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int ShowEvent(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Osiris::ShowEvent(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
} }
namespace gaia { namespace Seshat {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, size_t *>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetDataCheckEtag(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Seshat::GetDataCheckEtag(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<size_t *>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int PutDataCheckEtag(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Seshat::PutDataCheckEtag(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
} }
namespace gaia { namespace UserProfile {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline int Initialize(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::UserProfile::Initialize(0.0L, g4_arg_cast<gaia::UserProfile::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
} }
namespace gaia { namespace Gaia {
  template <typename A1> inline int GetInstance(A1) { return gaia::Gaia::GetInstance(); }
  template <typename A1> inline int IsInitialized(A1) { return gaia::Gaia::IsInitialized(); }
} }
namespace gaia { namespace Gaia {
  template <typename A1> inline int DestroyInstance(A1) { return gaia::Gaia::DestroyInstance(); }
} }
namespace gaia {
  namespace Gaia_Hermes {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename A14, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, void *>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, char>::value && g4_can_pass<A12, char>::value && g4_can_pass<A13, int>::value && g4_can_pass<A14, int>::value)), int>::type = 0> inline int SendMessageToUser(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13, A14 a14) { return gaia::Gaia_Hermes::SendMessageToUser(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<void *>(a9), g4_arg_cast<int>(a10), g4_arg_cast<char>(a11), g4_arg_cast<char>(a12), g4_arg_cast<int>(a13), g4_arg_cast<int>(a14)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline int StartAndAuthorizeHermes(A1 a1, A2 a2, A3 a3) { return gaia::Gaia_Hermes::StartAndAuthorizeHermes(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
  } // namespace Gaia_Hermes
} // namespace gaia
namespace gaia {
  namespace Gaia_Seshat {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int CreateMatcher(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia_Seshat::CreateMatcher(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int DeleteData(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Seshat::DeleteData(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int DeleteMatcher(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Seshat::DeleteMatcher(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, uint32_t *>::value && g4_can_pass<A9, char>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, int>::value)), int>::type = 0> inline int GetDataCheckEtag(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11) { return gaia::Gaia_Seshat::GetDataCheckEtag(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<uint32_t *>(a8), g4_arg_cast<char>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, unsigned int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> inline int GetMatches(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Gaia_Seshat::GetMatches(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<unsigned int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10> inline int SetProfile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Gaia_Seshat::SetProfile(0.0L, g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<Json::Value::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<char>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
  } // namespace Gaia_Seshat
} // namespace gaia
namespace gaia { namespace Osiris {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int DeleteGroup(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Osiris::DeleteGroup(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetGroupField(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Osiris::GetGroupField(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int IncrementDecrementGroupField(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Osiris::IncrementDecrementGroupField(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int JoinGroupAddMember(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::JoinGroupAddMember(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int LeaveGroupDeleteMember(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::LeaveGroupDeleteMember(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int ListGroupMembers(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Osiris::ListGroupMembers(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char>(a8), g4_arg_cast<gaia::GaiaRequest::Self *>(a9)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int MembershipCheck(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Osiris::MembershipCheck(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int SearchClansByRecommendedScore(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Osiris::SearchClansByRecommendedScore(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<gaia::GaiaRequest::Self *>(a9)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int SearchGroups(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Osiris::SearchGroups(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int SearchGroupsByKeywords(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Osiris::SearchGroupsByKeywords(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8), g4_arg_cast<gaia::GaiaRequest::Self *>(a9)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int SetGroupField(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Osiris::SetGroupField(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int ShowGroup(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Osiris::ShowGroup(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename A14, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, char **>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, int>::value && g4_can_pass<A12, Json::Value::Self *>::value && g4_can_pass<A13, Json::Value::Self *>::value && g4_can_pass<A14, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int UpdateGroup(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13, A14 a14) { return gaia::Osiris::UpdateGroup(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<int>(a8), g4_arg_cast<char **>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11), g4_arg_cast<Json::Value::Self *>(a12), g4_arg_cast<Json::Value::Self *>(a13), g4_arg_cast<gaia::GaiaRequest::Self *>(a14)); }
} }
namespace gaia { namespace Gaia {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline Json::Value::Self * InternalInitialize(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia::InternalInitialize(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
} }
namespace gaia { namespace Janus {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetCredentialListForAccount(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Janus::GetCredentialListForAccount(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
} }
namespace gaia { namespace Osiris {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int AcceptRequest(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Osiris::AcceptRequest(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int AddConnection(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Osiris::AddConnection(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<gaia::GaiaRequest::Self *>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int CancelSentRequest(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Osiris::CancelSentRequest(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int ConnectionExists(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::ConnectionExists(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, char **>::value && g4_can_pass<A11, int>::value && g4_can_pass<A12, int>::value && g4_can_pass<A13, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int CreateGroup(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13) { return gaia::Osiris::CreateGroup(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<int>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<int>(a9), g4_arg_cast<char **>(a10), g4_arg_cast<int>(a11), g4_arg_cast<int>(a12), g4_arg_cast<gaia::GaiaRequest::Self *>(a13)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int DeleteConnection(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Osiris::DeleteConnection(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<gaia::GaiaRequest::Self *>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetProfile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Osiris::GetProfile(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int IgnoreRequest(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Osiris::IgnoreRequest(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int Import(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Osiris::Import(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, char **>::value && g4_can_pass<A7, char **>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int ImportFriends(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Osiris::ImportFriends(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<int>(a5), g4_arg_cast<char **>(a6), g4_arg_cast<char **>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, char>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int ListConnections(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11) { return gaia::Osiris::ListConnections(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<char>(a9), g4_arg_cast<int>(a10), g4_arg_cast<gaia::GaiaRequest::Self *>(a11)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char **>::value && g4_can_pass<A9, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int ListRequests(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Osiris::ListRequests(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char **>(a8), g4_arg_cast<gaia::GaiaRequest::Self *>(a9)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, void **>::value && g4_can_pass<A3, int *>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int ListSentRequests(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Osiris::ListSentRequests(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<void **>(a2), g4_arg_cast<int *>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<gaia::GaiaRequest::Self *>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int RejectRequest(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Osiris::RejectRequest(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char **>::value && g4_can_pass<A5, char **>::value && g4_can_pass<A6, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int UpdateProfile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Osiris::UpdateProfile(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char **>(a4), g4_arg_cast<char **>(a5), g4_arg_cast<gaia::GaiaRequest::Self *>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self *>::value && g4_can_pass<A2, char **>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int UpdateStatusLine(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Osiris::UpdateStatusLine(g4_arg_cast<gaia::BaseServiceManager::Self *>(a1), g4_arg_cast<char **>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<gaia::GaiaRequest::Self *>(a4)); }
} }
namespace gaia {
  namespace Gaia_Osiris {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline int StartAndAuthorizeOsiris(A1 a1, A2 a2, A3 a3) { return gaia::Gaia_Osiris::StartAndAuthorizeOsiris(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
  } // namespace Gaia_Osiris
} // namespace gaia
namespace gaia { namespace Gaia {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia_Pandora::Self **>::value && g4_can_pass<A2, gaia::GaiaRequest::Self *>::value)), int>::type = 0> inline int GetServiceUrl(A1 a1, A2 a2) { return gaia::Gaia::GetServiceUrl(g4_arg_cast<gaia::Gaia_Pandora::Self **>(a1), g4_arg_cast<gaia::GaiaRequest::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::BaseServiceManager::Self ***>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline Json::Value::Self * InternalInitialize(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Gaia::InternalInitialize(g4_arg_cast<gaia::BaseServiceManager::Self ***>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<char>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
} }
namespace gaia {
  namespace Gaia_Janus {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int SendAuthentificate(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia_Janus::SendAuthentificate(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
  } // namespace Gaia_Janus
} // namespace gaia
namespace gaia {
  namespace Gaia_Olympus {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int ClearLeaderboard(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Olympus::ClearLeaderboard(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> inline int RetrieveLeaderboardAroundArbitraryEntry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Gaia_Olympus::RetrieveLeaderboardAroundArbitraryEntry(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> inline int RetrieveLeaderboardAroundCurrentUser(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia_Olympus::RetrieveLeaderboardAroundCurrentUser(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, uint32_t *>::value && g4_can_pass<A9, char>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, int>::value)), int>::type = 0> inline int RetriveTopOfLeaderboard(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11) { return gaia::Gaia_Olympus::RetriveTopOfLeaderboard(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<uint32_t *>(a8), g4_arg_cast<char>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11)); }
  } // namespace Gaia_Olympus
} // namespace gaia
namespace gaia { namespace UserProfile {
  template <typename A1, typename A2, typename A3, typename A4> inline int DeleteCustomFields(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::UserProfile::DeleteCustomFields(0.0L, g4_arg_cast<gaia::UserProfile::Self *>(a1), g4_arg_cast<char>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4> inline unsigned int DeleteProfile(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::UserProfile::DeleteProfile(0.0L, g4_arg_cast<gaia::UserProfile::Self *>(a1), g4_arg_cast<char>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline int SetProfileField(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::UserProfile::SetProfileField(0, 0.0L, g4_arg_cast<gaia::UserProfile::Self *>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
} }
namespace gaia { namespace Gaia {
  template <typename A1> inline int AddPermission(A1 a1) { return gaia::Gaia::AddPermission(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<char>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
} }
namespace gaia {
  namespace Gaia_Hermes {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int RegisterEndpoint(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia_Hermes::RegisterEndpoint(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
  } // namespace Gaia_Hermes
} // namespace gaia
namespace gaia {
  namespace Gaia_Seshat {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline int GetBatchProfiles(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Gaia_Seshat::GetBatchProfiles(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  } // namespace Gaia_Seshat
} // namespace gaia
namespace gaia { namespace UserProfile {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7> inline int MergeProfile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::UserProfile::MergeProfile(0.0L, g4_arg_cast<gaia::UserProfile::Self *>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<uint32_t *>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4> inline unsigned int RefreshProfile(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::UserProfile::RefreshProfile(0.0L, g4_arg_cast<gaia::UserProfile::Self *>(a1), g4_arg_cast<char>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7> inline int UpdateProfile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::UserProfile::UpdateProfile(0.0L, g4_arg_cast<gaia::UserProfile::Self *>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<char **>(a7)); }
} }
template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value)), int>::type = 0> inline void sub_580BC0(A1 a1) { ::sub_580BC0(g4_arg_cast<gaia::Gaia::Self *>(a1)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int sub_5816D0(A1 a1, A2 a2, A3 a3, A4 a4) { return ::sub_5816D0(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int sub_5840F0(A1 a1, A2 a2, A3 a3, A4 a4) { return ::sub_5840F0(g4_arg_cast<gaia::Gaia::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
namespace g4_std { namespace vector_gaia_BaseJSONServiceResp_48cd2f {
  template <typename A1, typename A2> inline Json::Value::Self * Construct(A1 a1, A2 a2) { return g4_std::vector_gaia_BaseJSONServiceResp_48cd2f::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<std::vector<gaia::BaseJSONServiceResponse::Self> *>(0), g4_arg_cast<const std::vector<gaia::BaseJSONServiceResponse::Self> *>(0)); }
} }
namespace gaia { namespace BaseServiceManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, int>::value)), int>::type = 0> inline int GetCredentialFromString(A1 a1) { return gaia::BaseServiceManager::GetCredentialFromString(g4_arg_cast<int>(a1)); }
} }
namespace gaia { namespace CrmManager {
  template <typename A1> inline int IsInitialized(A1) { return gaia::CrmManager::IsInitialized(); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gaia::CrmAction::Self ***>::value && g4_can_pass<A2, const void **>::value && g4_can_pass<A3, Json::Value::Self *>::value)), int>::type = 0> inline int IsPointcutAvailable(A1 a1, A2 a2, A3 a3) { return gaia::CrmManager::IsPointcutAvailable(g4_arg_cast<gaia::CrmAction::Self ***>(a1), g4_arg_cast<const void **>(a2), g4_arg_cast<Json::Value::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::CrmManager::Self *>::value && g4_can_pass<A2, Json::Value::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int LaunchGLAdsBanner(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::CrmManager::LaunchGLAdsBanner(g4_arg_cast<gaia::CrmManager::Self *>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::CrmManager::Self *>::value && g4_can_pass<A2, const Json::Value::Self *>::value)), int>::type = 0> inline int LaunchGLAdsIncentivizedVideo(A1 a1, A2 a2) { return gaia::CrmManager::LaunchGLAdsIncentivizedVideo(g4_arg_cast<gaia::CrmManager::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::CrmManager::Self *>::value && g4_can_pass<A2, const Json::Value::Self *>::value)), int>::type = 0> inline int LaunchGLAdsInterstitial(A1 a1, A2 a2) { return gaia::CrmManager::LaunchGLAdsInterstitial(g4_arg_cast<gaia::CrmManager::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(a2)); }
  template <typename A1> inline int OnPause(A1 a1) { return gaia::CrmManager::OnPause(0.0L, g4_arg_cast<gaia::CrmManager::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self **>::value)), int>::type = 0> inline int OnResume(A1 a1) { return gaia::CrmManager::OnResume(g4_arg_cast<Json::Value::Self **>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t ***>::value && g4_can_pass<A2, const void **>::value && g4_can_pass<A3, Json::Value::Self *>::value)), int>::type = 0> inline int TriggerPointCut(A1 a1, A2 a2, A3 a3) { return gaia::CrmManager::TriggerPointCut(g4_arg_cast<pthread_mutex_t ***>(a1), g4_arg_cast<const void **>(a2), g4_arg_cast<Json::Value::Self *>(a3)); }
} }
namespace gaia { namespace Gaia {
  template <typename A1> inline int AddCredential(A1 a1) { return gaia::Gaia::AddCredential(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<char>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline int AddPermission(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Gaia::AddPermission(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1> inline int CreateAccount(A1 a1) { return gaia::Gaia::CreateAccount(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<char>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int GetCredentialListForAccount(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia::GetCredentialListForAccount(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, char>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline Json::Value::Self * Initialize(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Gaia::Initialize(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int Login(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia::Login(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline int Login(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Gaia::Login(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1> inline int RetrievePassword(A1 a1) { return gaia::Gaia::RetrievePassword(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1> inline void RunInstalledAppDetection(A1) { gaia::Gaia::RunInstalledAppDetection(); }
  template <typename A1> inline int SendAuthentificate(A1 a1) { return gaia::Gaia::SendAuthentificate(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0), g4_arg_cast<char>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> inline int SetDeviceInfo(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia::SetDeviceInfo(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
} }
namespace gaia {
  namespace Gaia_Hermes {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int DeleteAllMessages(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia_Hermes::DeleteAllMessages(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int DeleteMessage(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia_Hermes::DeleteMessage(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> inline int RetrieveMessage(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia_Hermes::RetrieveMessage(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<char>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
  } // namespace Gaia_Hermes
} // namespace gaia
namespace gaia { namespace Gaia_Hestia {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int DispatchDefaultConfig(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return gaia::Gaia_Hestia::DispatchDefaultConfig(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int GetClustersByUser(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia_Hestia::GetClustersByUser(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline int InitializeCRM(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Hestia::InitializeCRM(0.0L, g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6> inline int RefreshConfigs(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Hestia::RefreshConfigs(0.0L, g4_arg_cast<gaia::Gaia_Hestia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int UpdateCRMLanguage(A1 a1, A2 a2) { return gaia::Gaia_Hestia::UpdateCRMLanguage(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} }
namespace gaia {
  namespace Gaia_Iris {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, unsigned int>::value && g4_can_pass<A7, unsigned int>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> inline int CreateCoupons(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Gaia_Iris::CreateCoupons(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<unsigned int>(a6), g4_arg_cast<unsigned int>(a7), g4_arg_cast<char>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int GetAssetETag(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Iris::GetAssetETag(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int GetAssetURL(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Iris::GetAssetURL(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, void **>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int RedeemCoupon(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia_Iris::RedeemCoupon(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<void **>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, void *>::value && g4_can_pass<A5, size_t>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> inline int UploadAsset(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Gaia_Iris::UploadAsset(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<void *>(a4), g4_arg_cast<size_t>(a5), g4_arg_cast<char>(a6), g4_arg_cast<char>(a7), g4_arg_cast<char>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
  } // namespace Gaia_Iris
} // namespace gaia
namespace gaia {
  namespace Gaia_Janus {
  template <typename A1> inline int GetJanusToken(A1 a1) { return gaia::Gaia_Janus::GetJanusToken(g4_arg_cast<int>(a1), g4_arg_cast<glwebtools::Mutex::Self *>(0), 0); }
  } // namespace Gaia_Janus
} // namespace gaia
namespace gaia {
  namespace Gaia_Olympus {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename A14, typename A15, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, uint32_t *>::value && g4_can_pass<A10, uint32_t *>::value && g4_can_pass<A11, uint32_t *>::value && g4_can_pass<A12, int>::value && g4_can_pass<A13, char>::value && g4_can_pass<A14, int>::value && g4_can_pass<A15, int>::value)), int>::type = 0> inline int PostArbitraryEntry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13, A14 a14, A15 a15) { return gaia::Gaia_Olympus::PostArbitraryEntry(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char>(a8), g4_arg_cast<uint32_t *>(a9), g4_arg_cast<uint32_t *>(a10), g4_arg_cast<uint32_t *>(a11), g4_arg_cast<int>(a12), g4_arg_cast<char>(a13), g4_arg_cast<int>(a14), g4_arg_cast<int>(a15)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, uint32_t *>::value && g4_can_pass<A9, uint32_t *>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, char>::value && g4_can_pass<A12, int>::value && g4_can_pass<A13, int>::value)), int>::type = 0> inline int PostEntry(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13) { return gaia::Gaia_Olympus::PostEntry(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<char>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<uint32_t *>(a8), g4_arg_cast<uint32_t *>(a9), g4_arg_cast<int>(a10), g4_arg_cast<char>(a11), g4_arg_cast<int>(a12), g4_arg_cast<int>(a13)); }
  } // namespace Gaia_Olympus
} // namespace gaia
namespace gaia {
  namespace Gaia_Osiris {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int AcceptRequest(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Osiris::AcceptRequest(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> inline unsigned int AddConnection(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Gaia_Osiris::AddConnection(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<char>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> inline int AddEventAward(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Gaia_Osiris::AddEventAward(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<char>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline unsigned int AddMemberToGroup(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Gaia_Osiris::AddMemberToGroup(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int CancelSentRequest(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Osiris::CancelSentRequest(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline unsigned int ConnectionExists(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Gaia_Osiris::ConnectionExists(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename A14, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, uint32_t *>::value && g4_can_pass<A9, uint32_t *>::value && g4_can_pass<A10, uint32_t *>::value && g4_can_pass<A11, int>::value && g4_can_pass<A12, char>::value && g4_can_pass<A13, int>::value && g4_can_pass<A14, int>::value)), int>::type = 0> inline int CreateEvent(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13, A14 a14) { return gaia::Gaia_Osiris::CreateEvent(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<uint32_t *>(a8), g4_arg_cast<uint32_t *>(a9), g4_arg_cast<uint32_t *>(a10), g4_arg_cast<int>(a11), g4_arg_cast<char>(a12), g4_arg_cast<int>(a13), g4_arg_cast<int>(a14)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename A14, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, unsigned int>::value && g4_can_pass<A9, uint32_t *>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, int>::value && g4_can_pass<A12, char>::value && g4_can_pass<A13, int>::value && g4_can_pass<A14, int>::value)), int>::type = 0> inline int CreateGroup(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13, A14 a14) { return gaia::Gaia_Osiris::CreateGroup(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<unsigned int>(a8), g4_arg_cast<uint32_t *>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11), g4_arg_cast<char>(a12), g4_arg_cast<int>(a13), g4_arg_cast<int>(a14)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline unsigned int DeleteConnection(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Gaia_Osiris::DeleteConnection(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int DeleteEvent(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Osiris::DeleteEvent(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, unsigned int>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int DeleteEventAward(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia_Osiris::DeleteEventAward(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<unsigned int>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int DeleteGroup(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Osiris::DeleteGroup(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline unsigned int DeleteMemberFromGroup(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Gaia_Osiris::DeleteMemberFromGroup(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int DeliverAwards(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia_Osiris::DeliverAwards(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline int DeliverParticipantAwards(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Gaia_Osiris::DeliverParticipantAwards(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline int GetGroupField(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Gaia_Osiris::GetGroupField(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, void **>::value && g4_can_pass<A4, int *>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int GetPictureFromUrl(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia_Osiris::GetPictureFromUrl(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<void **>(a3), g4_arg_cast<int *>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline int GetProfile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Gaia_Osiris::GetProfile(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int IgnoreRequest(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Osiris::IgnoreRequest(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> inline int Import(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Gaia_Osiris::Import(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<char>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> inline int ImportFriends(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Gaia_Osiris::ImportFriends(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<char>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> inline int IncrementDecrementGroupField(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Gaia_Osiris::IncrementDecrementGroupField(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<char>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int JoinGroup(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Osiris::JoinGroup(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int LeaveGroup(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Osiris::LeaveGroup(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> inline int ListAchievements(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia_Osiris::ListAchievements(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, unsigned int>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, unsigned int>::value && g4_can_pass<A10, char>::value && g4_can_pass<A11, int>::value && g4_can_pass<A12, int>::value)), int>::type = 0> inline int ListConnections(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12) { return gaia::Gaia_Osiris::ListConnections(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<unsigned int>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<char>(a8), g4_arg_cast<unsigned int>(a9), g4_arg_cast<char>(a10), g4_arg_cast<int>(a11), g4_arg_cast<int>(a12)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, unsigned int>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> inline int ListGroupMembers(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Gaia_Osiris::ListGroupMembers(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<unsigned int>(a6), g4_arg_cast<char>(a7), g4_arg_cast<char>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, unsigned int>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> inline int ListRequests(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Gaia_Osiris::ListRequests(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<unsigned int>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<char>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> inline unsigned int MemberUpdateCustomFields(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia_Osiris::MemberUpdateCustomFields(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> inline int MembershipCheck(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia_Osiris::MembershipCheck(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> inline int PostOnWall(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia_Osiris::PostOnWall(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int RecordAchievement(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Osiris::RecordAchievement(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int RejectRequest(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Osiris::RejectRequest(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> inline int SearchClansByRecommendationScore(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Gaia_Osiris::SearchClansByRecommendationScore(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, unsigned int>::value && g4_can_pass<A8, unsigned int>::value && g4_can_pass<A9, char>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, int>::value)), int>::type = 0> inline int SearchEvents(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11) { return gaia::Gaia_Osiris::SearchEvents(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<unsigned int>(a7), g4_arg_cast<unsigned int>(a8), g4_arg_cast<char>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, unsigned int>::value && g4_can_pass<A6, unsigned int>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> inline int SearchGroups(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia_Osiris::SearchGroups(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<unsigned int>(a5), g4_arg_cast<unsigned int>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> inline int SetGroupField(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia_Osiris::SetGroupField(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> inline int SetTournamentInfo(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Gaia_Osiris::SetTournamentInfo(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<int>(a7), g4_arg_cast<char>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int ShowEvent(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia_Osiris::ShowEvent(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int ShowGroup(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia_Osiris::ShowGroup(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename A14, typename A15, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, uint32_t *>::value && g4_can_pass<A9, uint32_t *>::value && g4_can_pass<A10, uint32_t *>::value && g4_can_pass<A11, uint32_t *>::value && g4_can_pass<A12, int>::value && g4_can_pass<A13, char>::value && g4_can_pass<A14, int>::value && g4_can_pass<A15, int>::value)), int>::type = 0> inline int UpdateEvent(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13, A14 a14, A15 a15) { return gaia::Gaia_Osiris::UpdateEvent(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<uint32_t *>(a8), g4_arg_cast<uint32_t *>(a9), g4_arg_cast<uint32_t *>(a10), g4_arg_cast<uint32_t *>(a11), g4_arg_cast<int>(a12), g4_arg_cast<char>(a13), g4_arg_cast<int>(a14), g4_arg_cast<int>(a15)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename A13, typename A14, typename A15, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, unsigned int>::value && g4_can_pass<A8, uint32_t *>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, Json::Value::Self *>::value && g4_can_pass<A12, Json::Value::Self *>::value && g4_can_pass<A13, char>::value && g4_can_pass<A14, int>::value && g4_can_pass<A15, int>::value)), int>::type = 0> inline int UpdateGroup(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12, A13 a13, A14 a14, A15 a15) { return gaia::Gaia_Osiris::UpdateGroup(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<unsigned int>(a7), g4_arg_cast<uint32_t *>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10), g4_arg_cast<Json::Value::Self *>(a11), g4_arg_cast<Json::Value::Self *>(a12), g4_arg_cast<char>(a13), g4_arg_cast<int>(a14), g4_arg_cast<int>(a15)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline int UpdateProfile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Gaia_Osiris::UpdateProfile(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int UpdateStatusLine(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Osiris::UpdateStatusLine(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> inline int UpvoteWallPost(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia_Osiris::UpvoteWallPost(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, uint32_t *>::value && g4_can_pass<A9, char>::value && g4_can_pass<A10, int>::value && g4_can_pass<A11, int>::value)), int>::type = 0> inline int ViewFeed(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11) { return gaia::Gaia_Osiris::ViewFeed(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<uint32_t *>(a8), g4_arg_cast<char>(a9), g4_arg_cast<int>(a10), g4_arg_cast<int>(a11)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, uint32_t *>::value && g4_can_pass<A8, char>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, int>::value)), int>::type = 0> inline int ViewWall(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10) { return gaia::Gaia_Osiris::ViewWall(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<uint32_t *>(a7), g4_arg_cast<char>(a8), g4_arg_cast<int>(a9), g4_arg_cast<int>(a10)); }
  } // namespace Gaia_Osiris
} // namespace gaia
namespace gaia { namespace Pandora {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, int>::value)), int>::type = 0> inline int GetOpCode(A1 a1) { return gaia::Pandora::GetOpCode(g4_arg_cast<int>(a1)); }
  template <typename A1> inline gaia::Pandora::Self * GetVersionUpdateStatus(A1 a1) { return gaia::Pandora::GetVersionUpdateStatus(g4_arg_cast<gaia::Pandora::Self *>(a1), g4_arg_cast<int>(0)); }
} }
namespace gaia { namespace Gaia {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> inline int AddCredential(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia::AddCredential(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, uint32_t *>::value && g4_can_pass<A6, uint32_t *>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> inline int CreateAccount(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia::CreateAccount(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int SendAuthentificate(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia::SendAuthentificate(g4_arg_cast<int>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
} }
namespace gaia { namespace GlobalDeviceID {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::GlobalDeviceID::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { gaia::GlobalDeviceID::Destroy(g4_arg_cast<gaia::GlobalDeviceID::Self *>(a1)); }
} }
namespace gaia {
  namespace Gaia_Seshat {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename A10, typename A11, typename A12, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, void *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, uint32_t *>::value && g4_can_pass<A9, int>::value && g4_can_pass<A10, char>::value && g4_can_pass<A11, int>::value && g4_can_pass<A12, int>::value)), int>::type = 0> inline int PutDataCheckEtag(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9, A10 a10, A11 a11, A12 a12) { return gaia::Gaia_Seshat::PutDataCheckEtag(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<void *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7), g4_arg_cast<uint32_t *>(a8), g4_arg_cast<int>(a9), g4_arg_cast<char>(a10), g4_arg_cast<int>(a11), g4_arg_cast<int>(a12)); }
  } // namespace Gaia_Seshat
} // namespace gaia
namespace boost {
  namespace detail {
template <> struct sp_counted_impl_p<gaia::AppDetectionEvent::Self> {
  typedef sp_counted_impl_p Self; uint8_t opaque[64];
  static void Destroy( Self *self);
  static void Destroy_ea14ea070( Self *self);
  static int dispose( Self *self);
  static int get_deleter();
  static int get_untyped_deleter();
  
  template <typename... A> static inline int Construct(A...) { return 0; }
};
  } // namespace detail
} // namespace boost
namespace boost {
  namespace detail {
template <> struct sp_counted_impl_pd<gaia::CrmAction::Self *, boost::detail::sp_ms_deleter<gaia::CrmAction::Self>> {
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static void Destroy(boost::detail::sp_counted_impl_pd<gaia::CrmAction::Self *, boost::detail::sp_ms_deleter<gaia::CrmAction::Self>> *self);
  static void Destroy_ea14ea170( boost::detail::sp_counted_impl_pd<gaia::CrmAction::Self *, boost::detail::sp_ms_deleter<gaia::CrmAction::Self>> *self);
  static int get_deleter( int a1, void *a2);
  static char *get_untyped_deleter( Self *self);
  static int dispose( Self *self);
  
  template <typename... A> static inline int Construct(A...) { return 0; }
};
  } // namespace detail
} // namespace boost
namespace boost {
  namespace detail {
template <> struct sp_counted_impl_pd<CrmGlotEvent::Self *, boost::detail::sp_ms_deleter<CrmGlotEvent::Self>> {
  typedef sp_counted_impl_pd Self; uint8_t opaque[64];
  static void Destroy(boost::detail::sp_counted_impl_pd<CrmGlotEvent::Self *, boost::detail::sp_ms_deleter<CrmGlotEvent::Self>> *self);
  static void Destroy_ea14ea1e0(boost::detail::sp_counted_impl_pd<CrmGlotEvent::Self *, boost::detail::sp_ms_deleter<CrmGlotEvent::Self>> *self);
  static int get_deleter( int a1, void *a2);
  static char *get_untyped_deleter( Self *self);
  static int dispose( Self *self);
  
  template <typename... A> static inline int Construct(A...) { return 0; }
};
  } // namespace detail
} // namespace boost
namespace gaia { namespace GlobalDeviceID {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::GlobalDeviceID::Self *>::value)), int>::type = 0> inline void Destroy_ea14aac00(A1 a1) { gaia::GlobalDeviceID::Destroy_ea14aac00(g4_arg_cast<gaia::GlobalDeviceID::Self *>(a1)); }
} }
