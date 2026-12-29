#pragma once
// Unified PCH eviction legacy declarations (Wave27_25B:gaia) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "Glotv3/Glotv3LegacyDecls.h"
#include "glwebtools/GlWebToolsLegacyDecls.h"
#include "jsoncpp/JsonLegacyDecls.h"

#include "gaia/GaiaTypes.h"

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
  namespace GaiaSimpleEventDispatcher_Json_Value_886827 {
    struct Self { uint8_t opaque[256]; };
  } // namespace GaiaSimpleEventDispatcher_Json_Value_886827
} // namespace gaia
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
  namespace BaseJSONServiceResponse {
    Json::Value::Self * Construct(Json::Value::Self *a1, Json::Value::Self *a2);
    int Construct(Json::Value::Self *a1, Json::Value::Self *a2, int a3);
  } // namespace BaseJSONServiceResponse
  namespace CrmFatigueGroup {
    int Deserialize(gaia::CrmFatigueGroup::Self *self, const Json::Value::Self *a2);
    int InitializeFatigueGroup(gaia::CrmFatigueGroup::Self *self, const Json::Value::Self *a2);
    gaia::CrmFatigueGroup::Self * Construct(gaia::CrmFatigueGroup::Self *self, const Json::Value::Self *a2);
  } // namespace CrmFatigueGroup
  namespace CrmPointcut {
    int Initialize(gaia::CrmPointcut::Self *self, const Json::Value::Self *a2);
  } // namespace CrmPointcut
  namespace DataCenterConfig {
    int GetJsonValue(int a1, Json::Value::Self *a2, const char **a3, int a4);
    int GetJsonValue(int a1, Json::Value::Self *a2, const char **a3, char *a4);
    int Deserialize(gaia::DataCenterConfig::Self *self, const Json::Value::Self *a2);
  } // namespace DataCenterConfig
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
  namespace InputOutputDataContainer {
    gaia::InputOutputDataContainer::Self * Serialize(gaia::InputOutputDataContainer::Self *self, Json::Value::Self *a2);
  } // namespace InputOutputDataContainer
  namespace ServiceRequest {
    gaia::ServiceRequest::Self * Construct(gaia::ServiceRequest::Self *self, glwebtools::Mutex::Self **a2);
  } // namespace ServiceRequest
  bool ComparePriorities(gaia::Self *self, gaia::ThreadManagerRequest::Self *a2);
  gaia::Self * JsonToBundleMap(gaia::Self *self, const Json::Value::Self *a2);
  gaia::Self * GetAppsToCheckFor(gaia::Self *self, const Json::Value::Self *a2);
  bool CrmActionPointerCompare(gaia::CrmAction::Self **a1, gaia::CrmAction::Self **a2);
  int ExtractMandatoryField_string_5d9116(Json::Value::Self *a1, int a2, const char **a3, int a4);
  int ExtractOptionalField_int_id_85ac4a(Json::Value::Self *a1, int a2, const char **a3, int *a4);
  int ExtractOptionalField_string_601e68(Json::Value::Self *a1, int a2, const char **a3, int a4);
} // namespace gaia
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
namespace gaia {
  namespace Gaia_Olympus {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(std::is_same<A1, gaia::Gaia::Self *>::value && std::is_same<A2, gaia::GaiaRequest::Self *>::value && std::is_same<A3, uint32_t *>::value && std::is_same<A4, int>::value), int>::type = 0> inline int GetAccessToken(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::Gaia_Olympus::GetAccessToken(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<gaia::GaiaRequest::Self *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4)); }
  } // namespace Gaia_Olympus
} // namespace gaia
namespace g4_std { namespace vector_gaia_BaseJSONServiceResp_48cd2f {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, Json::Value::Self *>::value && std::is_same<A3, Json::Value::Self *>::value), int>::type = 0> inline void M_insert_aux(A1 a1, A2 a2, A3 a3) { g4_std::vector_gaia_BaseJSONServiceResp_48cd2f::M_insert_aux(g4_arg_cast<int>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<Json::Value::Self *>(a3)); }
} }
namespace gaia {
  namespace Gaia_Janus {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!(std::is_same<A1, int>::value && std::is_same<A2, gaia::Gaia::Self *>::value && std::is_same<A3, uint32_t *>::value && std::is_same<A4, int>::value && std::is_same<A5, uint32_t *>::value && std::is_same<A6, uint32_t *>::value && std::is_same<A7, char>::value && std::is_same<A8, int>::value && std::is_same<A9, int>::value), int>::type = 0> inline int AuthorizeExclusive(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia_Janus::AuthorizeExclusive(g4_arg_cast<int>(a1), g4_arg_cast<gaia::Gaia::Self *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint32_t *>(a5), g4_arg_cast<uint32_t *>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
  } // namespace Gaia_Janus
} // namespace gaia
namespace g4_std { namespace vector_gaia_ThreadManagerReques_53a3c6 {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, std::vector<gaia::ThreadManagerRequest::Self *> *>::value && std::is_same<A2, unsigned int>::value && std::is_same<A3, gaia::ThreadManagerRequest::Self *>::value), int>::type = 0> inline char * resize(A1 a1, A2 a2, A3 a3) { return g4_std::vector_gaia_ThreadManagerReques_53a3c6::resize(g4_arg_cast<std::vector<gaia::ThreadManagerRequest::Self *> *>(a1), g4_arg_cast<unsigned int>(a2), g4_arg_cast<gaia::ThreadManagerRequest::Self *>(a3)); }
} }
namespace gaia {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::CrmAction::Self **>::value && g4_can_pass<A2, gaia::CrmAction::Self **>::value)), int>::type = 0> inline bool CrmActionPointerCompare(A1 a1, A2 a2) { return gaia::CrmActionPointerCompare(g4_arg_cast<gaia::CrmAction::Self **>(a1), g4_arg_cast<gaia::CrmAction::Self **>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const char **>::value && g4_can_pass<A4, int *>::value)), int>::type = 0> inline int ExtractOptionalField_int_id_85ac4a(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::ExtractOptionalField_int_id_85ac4a(g4_arg_cast<Json::Value::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const char **>(a3), g4_arg_cast<int *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const char **>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int ExtractOptionalField_string_601e68(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::ExtractOptionalField_string_601e68(g4_arg_cast<Json::Value::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const char **>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1> inline gaia::Self * GetAppsToCheckFor(A1 a1) { return gaia::GetAppsToCheckFor(g4_arg_cast<gaia::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(0)); }
} // namespace gaia
namespace gaia {
  namespace CrmPointcut {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::CrmPointcut::Self *>::value && g4_can_pass<A2, const Json::Value::Self *>::value)), int>::type = 0> inline int Initialize(A1 a1, A2 a2) { return gaia::CrmPointcut::Initialize(g4_arg_cast<gaia::CrmPointcut::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(a2)); }
  } // namespace CrmPointcut
} // namespace gaia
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
namespace gaia {
  namespace InputOutputDataContainer {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::InputOutputDataContainer::Self *>::value && g4_can_pass<A2, Json::Value::Self *>::value)), int>::type = 0> inline gaia::InputOutputDataContainer::Self * Serialize(A1 a1, A2 a2) { return gaia::InputOutputDataContainer::Serialize(g4_arg_cast<gaia::InputOutputDataContainer::Self *>(a1), g4_arg_cast<Json::Value::Self *>(a2)); }
  } // namespace InputOutputDataContainer
} // namespace gaia
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int sub_5810D0(A1 a1, A2 a2, A3 a3, A4 a4) { return ::sub_5810D0(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int sub_581F20(A1 a1, A2 a2, A3 a3) { return ::sub_581F20(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
namespace g4_std { namespace vector_gaia_BaseJSONServiceResp_48cd2f {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, std::vector<gaia::BaseJSONServiceResponse::Self> *>::value && g4_can_pass<A2, const std::vector<gaia::BaseJSONServiceResponse::Self> *>::value)), int>::type = 0> inline std::vector<gaia::BaseJSONServiceResponse::Self> * opAssign(A1 a1, A2 a2) { return g4_std::vector_gaia_BaseJSONServiceResp_48cd2f::opAssign(g4_arg_cast<std::vector<gaia::BaseJSONServiceResponse::Self> *>(a1), g4_arg_cast<const std::vector<gaia::BaseJSONServiceResponse::Self> *>(a2)); }
} }
namespace gaia {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, Json::Value::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const char **>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int ExtractMandatoryField_string_5d9116(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::ExtractMandatoryField_string_5d9116(g4_arg_cast<Json::Value::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const char **>(a3), g4_arg_cast<int>(a4)); }
} // namespace gaia
namespace gaia {
  namespace DataCenterConfig {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, gaia::DataCenterConfig::Self *>::value && g4_can_pass<A2, const Json::Value::Self *>::value)), int>::type = 0> inline int Deserialize(A1 a1, A2 a2) { return gaia::DataCenterConfig::Deserialize(g4_arg_cast<gaia::DataCenterConfig::Self *>(a1), g4_arg_cast<const Json::Value::Self *>(a2)); }
  } // namespace DataCenterConfig
} // namespace gaia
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
namespace gaia {
  namespace Gaia_Seshat {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia_Seshat::Self *>::value && g4_can_pass<A2, uint32_t *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, void **>::value && g4_can_pass<A5, int *>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, int>::value && g4_can_pass<A8, int>::value)), int>::type = 0> inline Json::Value::Self * GetData(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8) { return gaia::Gaia_Seshat::GetData(g4_arg_cast<gaia::Gaia_Seshat::Self *>(a1), g4_arg_cast<uint32_t *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<void **>(a4), g4_arg_cast<int *>(a5), g4_arg_cast<char>(a6), g4_arg_cast<int>(a7), g4_arg_cast<int>(a8)); }
  } // namespace Gaia_Seshat
} // namespace gaia
namespace gaia {
  namespace DataCenterConfig {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, Json::Value::Self *>::value && g4_can_pass<A3, const char **>::value && g4_can_pass<A4, int>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, Json::Value::Self *>::value && g4_can_pass<A3, const char **>::value && g4_can_pass<A4, char *>::value)), int>::type = 0> inline int GetJsonValue(A1 a1, A2 a2, A3 a3, A4 a4) { return gaia::DataCenterConfig::GetJsonValue(g4_arg_cast<int>(a1), g4_arg_cast<Json::Value::Self *>(a2), g4_arg_cast<const char **>(a3), g4_arg_cast<int>(a4)); }
  } // namespace DataCenterConfig
} // namespace gaia
namespace gaia {
  namespace Gaia_Hermes {
  template <typename A1> inline int GetAccessToken(A1 a1) { return gaia::Gaia_Hermes::GetAccessToken(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<gaia::GaiaRequest::Self *>(0), g4_arg_cast<uint32_t *>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int UnSubscribeFromList(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return gaia::Gaia_Hermes::UnSubscribeFromList(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  } // namespace Gaia_Hermes
} // namespace gaia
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
namespace gaia {
  namespace Gaia_Osiris {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint32_t *>::value)), int>::type = 0> inline int StartAndAuthorizeOsiris(A1 a1, A2 a2, A3 a3) { return gaia::Gaia_Osiris::StartAndAuthorizeOsiris(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint32_t *>(a3)); }
  } // namespace Gaia_Osiris
} // namespace gaia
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
template <typename A1, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value)), int>::type = 0> inline void sub_580BC0(A1 a1) { ::sub_580BC0(g4_arg_cast<gaia::Gaia::Self *>(a1)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int sub_5816D0(A1 a1, A2 a2, A3 a3, A4 a4) { return ::sub_5816D0(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self **>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int sub_5840F0(A1 a1, A2 a2, A3 a3, A4 a4) { return ::sub_5840F0(g4_arg_cast<gaia::Gaia::Self **>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
namespace g4_std { namespace vector_gaia_BaseJSONServiceResp_48cd2f {
  template <typename A1, typename A2> inline Json::Value::Self * Construct(A1 a1, A2 a2) { return g4_std::vector_gaia_BaseJSONServiceResp_48cd2f::Construct(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<std::vector<gaia::BaseJSONServiceResponse::Self> *>(0), g4_arg_cast<const std::vector<gaia::BaseJSONServiceResponse::Self> *>(0)); }
} }
namespace gaia {
  namespace Gaia_Hermes {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int DeleteAllMessages(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia_Hermes::DeleteAllMessages(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> inline int DeleteMessage(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return gaia::Gaia_Hermes::DeleteMessage(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<char>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename A8, typename A9, typename std::enable_if<!((g4_can_pass<A1, gaia::Gaia::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, uint32_t *>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, char>::value && g4_can_pass<A7, char>::value && g4_can_pass<A8, int>::value && g4_can_pass<A9, int>::value)), int>::type = 0> inline int RetrieveMessage(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7, A8 a8, A9 a9) { return gaia::Gaia_Hermes::RetrieveMessage(g4_arg_cast<gaia::Gaia::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<uint32_t *>(a4), g4_arg_cast<int>(a5), g4_arg_cast<char>(a6), g4_arg_cast<char>(a7), g4_arg_cast<int>(a8), g4_arg_cast<int>(a9)); }
  } // namespace Gaia_Hermes
} // namespace gaia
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
