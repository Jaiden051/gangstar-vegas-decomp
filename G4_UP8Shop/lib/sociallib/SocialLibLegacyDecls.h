#pragma once
// Unified PCH eviction legacy declarations (Wave27_25B:sociallib) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "jsoncpp/JsonLegacyDecls.h"

namespace sociallib {
  namespace CDynamicMemoryStream {
    struct Self { uint8_t opaque[256]; };
  } // namespace CDynamicMemoryStream
  namespace CMemoryStream {
    struct Self { uint8_t opaque[256]; };
  } // namespace CMemoryStream
  namespace ClientSNSInterface {
    struct Self { uint8_t opaque[256]; };
  } // namespace ClientSNSInterface
  namespace EmailPhonebookSNSWrapper {
    struct Self { uint8_t opaque[256]; };
  } // namespace EmailPhonebookSNSWrapper
  namespace FacebookSNSWrapper {
    struct Self { uint8_t opaque[256]; };
  } // namespace FacebookSNSWrapper
  namespace GameAPISNSWrapper {
    struct Self { uint8_t opaque[256]; };
  } // namespace GameAPISNSWrapper
  namespace GameCenterSNSWrapper {
    struct Self { uint8_t opaque[256]; };
  } // namespace GameCenterSNSWrapper
  namespace LdapWrapper {
    struct Self { uint8_t opaque[256]; };
  } // namespace LdapWrapper
  namespace NumberPhonebookSNSWrapper {
    struct Self { uint8_t opaque[256]; };
  } // namespace NumberPhonebookSNSWrapper
  namespace SNSWrapperBase {
    struct Self { uint8_t opaque[256]; };
  } // namespace SNSWrapperBase
  namespace TestSNSWrapper {
    struct Self { uint8_t opaque[256]; };
  } // namespace TestSNSWrapper
  namespace TwitterSNSWrapper {
    struct Self { uint8_t opaque[256]; };
  } // namespace TwitterSNSWrapper
} // namespace sociallib
namespace sociallib {
  namespace CDynamicMemoryStream {
    void Destroy(sociallib::CDynamicMemoryStream::Self *self);
    void Destroy_ea14271a0(sociallib::CDynamicMemoryStream::Self *self);
    unsigned int roundToNextPowerof2(sociallib::CDynamicMemoryStream::Self *self, unsigned int a2);
    int onWriteOOR(sociallib::CDynamicMemoryStream::Self *self, unsigned int a2);
  } // namespace CDynamicMemoryStream
  namespace CMemoryStream {
    void onWriteOOR();
    void Destroy(void **self);
    void Destroy_ea1427360(void **self);
    void clear(void **self);
    void resize(sociallib::CMemoryStream::Self *self, size_t n);
    int getData(sociallib::CMemoryStream::Self *self);
    int getSize(sociallib::CMemoryStream::Self *self);
    int getMaxSize(sociallib::CMemoryStream::Self *self);
    sociallib::CMemoryStream::Self * opAssign(sociallib::CMemoryStream::Self *self, const sociallib::CMemoryStream::Self *a2);
    sociallib::CMemoryStream::Self * Construct(sociallib::CMemoryStream::Self *self, const sociallib::CMemoryStream::Self *a2);
    int getPosition(sociallib::CMemoryStream::Self *self);
    unsigned int getBytesAvailable(sociallib::CMemoryStream::Self *self);
    sociallib::CMemoryStream::Self * setSize(sociallib::CMemoryStream::Self *self, unsigned int a2);
    int seek(int a1, int a2, int a3);
    size_t readBytes(sociallib::CMemoryStream::Self *self, char *dest, size_t a3);
    size_t readUTF8(sociallib::CMemoryStream::Self *a1, int a2, uint16_t a3);
    size_t readUTF8(sociallib::CMemoryStream::Self *a1, int a2);
    size_t writeBytes(sociallib::CMemoryStream::Self *self, const char *src, size_t n);
    size_t writeUTF8(sociallib::CMemoryStream::Self *a1, const char **a2);
  } // namespace CMemoryStream
  namespace ClientSNSInterface {
    extern uintptr_t facebookInstallTrackingUrl;
    extern uintptr_t openUrlSNSEnum;
    extern uintptr_t openUrlStr;
    extern uintptr_t s_device;
    extern uintptr_t s_isSnsInitializedMap;
    extern uintptr_t s_supportedSNS;
    extern uintptr_t s_supportedSNSDeviceConfigData;
    uint64_t getTime();
    bool isSnsSupported(int a1, int a2);
    int isDuplicateRequest(int a1, int a2, int a3);
    void setCanSendEmailMessages();
    int getCurrentActiveRequestState(sociallib::ClientSNSInterface::Self *self);
    int getActiveLoginRequest(int a1, int a2);
    int GetPendingRequest(int a1, int a2, int a3);
    const char * bypassRequestsForSNS(int a1, int a2);
    int insertRequest(sociallib::ClientSNSInterface::Self *self, sociallib::SNSRequestState::Self *a2);
    int pushFrontRequest(sociallib::ClientSNSInterface::Self *self, sociallib::SNSRequestState::Self *a2);
    int pushSecondRequest(sociallib::ClientSNSInterface::Self *self, sociallib::SNSRequestState::Self *a2);
    int trackDefferedAppLink(int a1, int a2);
    int checkGlotInitAndTrackFacebook();
    sociallib::ClientSNSInterface::Self * retrieveRequestStringData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveRequestStringArrayData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    int retrieveRequestBoolData(sociallib::ClientSNSInterface::Self *self);
    sociallib::ClientSNSInterface::Self * retrieveRequestCharBufferData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveRequestLeaderboardsType(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    int retrieveRequestIntData(sociallib::ClientSNSInterface::Self *self);
    int retrieveRequestNoData(sociallib::ClientSNSInterface::Self *self);
    sociallib::ClientSNSInterface::Self * retrieveLocaleData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveUidData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    int retrieveFriendType(sociallib::ClientSNSInterface::Self *self);
    sociallib::ClientSNSInterface::Self * retrieveFriendData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveBilateralFriendData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    int retrieveHasPermissionData(sociallib::ClientSNSInterface::Self *self);
    sociallib::ClientSNSInterface::Self * retrieveHasPermissionErrorMessage(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveNameData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveAvatarData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveUserAvatarData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveAppIdData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    int retrieveFriendsDataType(sociallib::ClientSNSInterface::Self *self);
    int retrieveLikeApplicationData(sociallib::ClientSNSInterface::Self *self);
    int retrievePostMessageToWallData(sociallib::ClientSNSInterface::Self *self);
    int retrievePostMessageToWallWithoutDialog(sociallib::ClientSNSInterface::Self *self);
    int retrievePostMessageToFriendsWallData(sociallib::ClientSNSInterface::Self *self);
    sociallib::ClientSNSInterface::Self * retrieveSendGameRequestToFriendsData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    int retrieveLoginData(sociallib::ClientSNSInterface::Self *self);
    int retrieveLogoutData(sociallib::ClientSNSInterface::Self *self);
    int retrieveLostPasswordData(sociallib::ClientSNSInterface::Self *self);
    sociallib::ClientSNSInterface::Self * retrieveUploadPhotoResponse(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    int retrieveSendMessageToData(sociallib::ClientSNSInterface::Self *self);
    int retrieveGotAchievementData(sociallib::ClientSNSInterface::Self *self);
    int retrievePostLeaderboardScoreData(sociallib::ClientSNSInterface::Self *self);
    int retrieveUserLeaderboardRankData(sociallib::ClientSNSInterface::Self *self);
    int retrieveUserLeaderboardScoreData(sociallib::ClientSNSInterface::Self *self);
    sociallib::ClientSNSInterface::Self * retrieveLeaderboardsTypesData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    int retrieveNumberOfMatchesData(sociallib::ClientSNSInterface::Self *self);
    int retrievePermissionStatus(sociallib::ClientSNSInterface::Self *self);
    int retrievePermissionForRequest(int a1, int a2, int a3);
    sociallib::ClientSNSInterface::Self * retrieveValueFromCloud(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveErrorData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    int getCurrentActiveSNSRequestType(sociallib::ClientSNSInterface::Self *self);
    int getCurrentActiveRequestSocialNetwork(sociallib::ClientSNSInterface::Self *self);
    bool isRequestQueueEmpty(sociallib::ClientSNSInterface::Self *self);
    bool isCurrentActiveSnsAndRequestTypeMatch(sociallib::ClientSNSInterface::Self *a1, int a2, int a3);
    int isRequestTypeMatch(sociallib::ClientSNSInterface::Self *a1, int a2);
    int addErrorRequestToQueue(int a1, int a2, int a3, int a4);
    sociallib::ClientSNSInterface::Self * retrieveAchievementChallengeablePlayersData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveLeaderboardChallengeablePlayersData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    int initSNS(int a1, int a2, int a3);
    sociallib::ClientSNSInterface::Self * retrieveRequestLeaderboardRowData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveAppScoreData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveUserScoreData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * getLeaderboardRowData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveRequestLikeDataArray(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveUserLikesData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    int removeAllSNSRequestsByType(int a1, int a2);
    int removeCurrentSNSRequestFromQueue(sociallib::ClientSNSInterface::Self *self);
    void cancelAllRequests(sociallib::ClientSNSInterface::Self *self);
    sociallib::ClientSNSInterface::Self * retrieveRequestStringMap(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveGetApplicationDetailsData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveCountry(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveUserNamesData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveRequestUserDataMap(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveFriendDataData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveUserDataData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveBilateralFriendDataData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    void loadDeviceConfigFromJson(int a1, Json::Value::Self *a2, int a3);
    int loadSnsConfigJson(sociallib::ClientSNSInterface::Self *self);
    void * setIsInitializedTrue(int a1, int a2);
    int isSnsInitialized(int a1, int a2);
    int checkIfRequestCanBeMade(int a1, int a2, int a3);
    int showMainOverlay(int a1, int a2);
    int showSignInOverlay(int a1, int a2);
    int showAllLeadearboards(int a1, int a2);
    int resetAchievement(int a1, int a2, int a3);
    int resetAchievements(int a1, int a2);
    int gotAchievement(int a1, int a2, int a3);
    int incrementAchievement(int a1, int a2, int a3, char a4);
    int showLeadearboardById(int a1, int a2, int a3);
    int selectLeaderboardChallengeablePlayers(int a1, int a2, int a3);
    int issueLeaderboardChallenge(int a1, int a2, int a3, const std::vector<std::string> *a4, int a5);
    int selectAchievementChallengeablePlayers(int a1, int a2, int a3, const std::vector<std::string> *a4);
    int issueAchievementChallenge(int a1, int a2, int a3, const std::vector<std::string> *a4, int a5);
    int showAchievements(int a1, int a2);
    int postLeaderboardScore(int a1, int a2, char a3, int64_t a4, bool a5);
    int getLeaderboardRows(int a1, int a2, char a3, char a4, char a5, char a6);
    int getAllAchievements(int a1, int a2, char a3, char a4, bool a5);
    int getApplicationDetails(int a1, int a2);
    int getValueFromCloud(int a1, int a2, int a3);
    int saveOnCloud(int a1, int a2, int a3, int a4);
    int getNumberOfMatches(int a1, int a2);
    int getUserAchievements(int a1, int a2, int a3);
    int deleteScore(int a1, int a2);
    int updateScore(int a1, int a2, char a3);
    int getAppScores(int a1, int a2, int a3);
    int getUserScore(int a1, int a2, int a3);
    int getLeaderboardsTypes(int a1, int a2);
    int getUserLeaderboardScore(int a1, int a2);
    int getUserLeaderboardRank(int a1, int a2);
    int postLeaderboardScore(int a1, int a2, int a3, char a4, bool a5, char a6);
    int gotAchievement(int a1, int a2, char a3);
    int sendMessageTo(sociallib::ClientSNSInterface::Self *a1, int a2, int a3, const std::vector<std::string> *a4, int a5, char a6, char a7);
    int uploadPhoto(int a1, int a2, int a3, int a4);
    int sendLostPassword(int a1, int a2);
    int logout(sociallib::ClientSNSInterface::Self *a1, int a2);
    int login(sociallib::ClientSNSInterface::Self *a1, int a2);
    int sendGameRequestToFriends(sociallib::ClientSNSInterface::Self *a1, int a2, const std::vector<std::string> *a3, int a4, const std::vector<std::string> *a5, int a6);
    int sendGameRequestToFriends(sociallib::ClientSNSInterface::Self *a1, int a2, const std::vector<std::string> *a3, int a4, int a5);
    int addFriend(int a1, int a2, int a3);
    int UploadVideoFile(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    int postOpenGraphAction(int a1, int a2, int a3, int a4, int a5, int a6);
    int postMessageToFriendsWallWithoutDialog(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
    int postMessageToFriendsWall(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
    int postPhotoToWallWithoutDialog(int a1, int a2, int a3, int a4);
    int postMessageToWallWithoutDialog(int a1, int *a2);
    int postMessageToWallWithoutDialog(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
    int postMessageToWall(int a1, int *a2);
    int postMessageToFriendsWall(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    int postMessageToWall(int a1, int a2, int a3, int a4, int a5);
    int postReviewApplication(int a1, int a2, char a3, int a4);
    int getUserLikes(int a1, int a2, uint32_t *a3);
    int likeApplicationObject(int a1, int a2, int a3);
    int likeApplication(int a1, int a2);
    int getFriendsData(int a1, int a2, int a3, char a4, char a5, char a6);
    int getAppId(int a1, int a2);
    int getUserAvatar(int a1, int a2, int a3);
    int getAvatar(int a1, int a2, int a3);
    int getCountry(int a1, int a2, int a3, int a4, bool a5);
    int getName(int a1, int a2);
    int getUserNames(int a1, int a2, const std::vector<std::string> *a3);
    int getUserData(int a1, int a2, const std::vector<std::string> *a3, char a4);
    int requestPermissions(int a1, int a2, int a3);
    int hasPermission(int a1, int a2, int a3);
    int getBilateralFriendsData(int a1, int a2, char a3, char a4, char a5, char a6);
    int getBilateralFriends(int a1, int a2, char a3, char a4, char a5);
    int getFriends(int a1, int a2, int a3, const std::vector<std::string> *a4);
    int getUserLocale(int a1, int a2);
    int getUid(int a1, int a2);
    char updateAllSNSWrappers(sociallib::ClientSNSInterface::Self *self);
    void Destroy(sociallib::ClientSNSInterface::Self *self);
    void Destroy_ea1411b10(sociallib::ClientSNSInterface::Self *self);
    sociallib::ClientSNSInterface::Self * Construct(sociallib::ClientSNSInterface::Self *self);
    int SetApiVersion(int a1, int a2, int a3);
    sociallib::ClientSNSInterface::Self * getFacebookAccessToken(sociallib::ClientSNSInterface::Self *self, int a2);
    int handleOpenUrl(int a1, int a2, uint32_t *a3);
    char SetLocale(int a1, int a2, int a3);
    int postMessageToWall(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
    bool update(sociallib::ClientSNSInterface::Self *self);
    int isLoggedIn(int a1, int a2);
    int GetAccessToken(int a1, int a2, int a3);
    int GetSecret(int a1, int a2, int a3);
    sociallib::ClientSNSInterface::Self * getRequestStateCopy(sociallib::ClientSNSInterface::Self *self, int a2);
    sociallib::ClientSNSInterface::Self * retrieveRequestAchievementData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    sociallib::ClientSNSInterface::Self * retrieveUserAchievementsData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
  } // namespace ClientSNSInterface
  namespace EmailPhonebookSNSWrapper {
    int isLoggedIn();
    int logout(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int login(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int likeApplication(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getAppId(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getName(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getFriends(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUid(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int init(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int postMessageToWallWithoutDialog(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int postMessageToWall(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void getUserData(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void getUserNames(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int sendMessageTo(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void Destroy(sociallib::EmailPhonebookSNSWrapper::Self *self);
    void Destroy_ea1420cc0(sociallib::EmailPhonebookSNSWrapper::Self *self);
  } // namespace EmailPhonebookSNSWrapper
  namespace FacebookSNSWrapper {
    int handleOpenUrl();
    sociallib::FacebookSNSWrapper::Self * GetSecret(sociallib::FacebookSNSWrapper::Self *self, int a2);
    int SetApiVersion(int a1, int a2);
    int SetLocale(int a1, int a2);
    int getApplicationDetails();
    sociallib::FacebookSNSWrapper::Self * GetAccessToken(sociallib::FacebookSNSWrapper::Self *self);
    bool isLoggedIn();
    int logout();
    int login(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int postMessageToFriendsWallWithoutDialog(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int postMessageToFriendsWall(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int postReviewApplication(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int likeApplicationObject(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int likeApplication(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getAppId();
    int getAvatar(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getName(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUid(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUserLocale(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    char onResume();
    char * postMessageToWall(char **self, sociallib::SNSRequestState::Self *a2);
    void sendGameRequestToFriends(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void getUserNames(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void getUserData(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int GetApiVersion(sociallib::FacebookSNSWrapper::Self *self);
    int SetErrorForRequest(uint32_t *a1, int a2);
    int SetPermissionError(uint32_t *a1, int a2, int a3);
    bool IsReadPermission(int a1, int a2);
    int initPermissionsMap();
    void * init(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    uint32_t * GetPermissionsValue(int a1, int a2);
    int CheckIfRequestCanBeMade(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int resetAchievement(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int gotAchievement(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUserAchievements(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int deleteScore(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int updateScore(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUserScore(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int postOpenGraphAction(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int postPhotoToWallWithoutDialog(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    char * postMessageToWallWithoutDialog(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int UploadVideoFile(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUserLikes(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getFriendsData(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getFriends(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getAppScores(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int requestPermissions(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int hasPermission(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void Destroy(void ***self);
    void Destroy_ea1423e60(void ***self);
  } // namespace FacebookSNSWrapper
  namespace GameAPISNSWrapper {
    sociallib::GameAPISNSWrapper::Self * GetSecret(sociallib::GameAPISNSWrapper::Self *self);
    sociallib::GameAPISNSWrapper::Self * GetAccessToken(sociallib::GameAPISNSWrapper::Self *self);
    int showAllLeadearboards(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int resetAchievements(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int showAchievements(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getApplicationDetails(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int postMessageToFriendsWallWithoutDialog(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int postReviewApplication(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int likeApplicationObject(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int likeApplication(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getAppId(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUserNames(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    bool isLoggedIn();
    int logout();
    int login(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getAvatar(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getName(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUid(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void * init();
    int getFriendsData(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    char onResume();
    void getUserData(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void sendGameRequestToFriends(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void getFriends(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int postLeaderboardScore(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int gotAchievement(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int incrementAchievement(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int showLeadearboardWithId(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int postPhotoToWallWithoutDialog(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    char * postMessageToWall(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    char * postMessageToFriendsWall(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int showPlusOneButton(int a1);
    int showPlusOneButton(int a1, int a2, int a3, int a4, int a5);
    int hidePlusOneButton();
    void Destroy(sociallib::GameAPISNSWrapper::Self *self);
    void Destroy_ea141b770(sociallib::GameAPISNSWrapper::Self *self);
  } // namespace GameAPISNSWrapper
  namespace GameCenterSNSWrapper {
    int isLoggedIn();
    sociallib::GameCenterSNSWrapper::Self * GetSecret(sociallib::GameCenterSNSWrapper::Self *self, int a2);
    void update();
    sociallib::GameCenterSNSWrapper::Self * GetAccessToken(sociallib::GameCenterSNSWrapper::Self *self);
    int getNumberOfMatches(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getLeaderboardsTypes(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int postLeaderboardScore(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int showLeadearboardWithId(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int selectLeaderboardChallengeablePlayers(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int issueLeaderboardChallenge(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int logout(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int login(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int showAchievements(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int selectAchievementChallengeablePlayers(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int issueAchievementChallenge(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int postMessageToWall(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int likeApplication(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getAppId(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUserAvatar(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getAvatar(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getName(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUserNames(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUserData(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getFriendsData(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUid(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int init(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int resetAchievements(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getFriends(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int incrementAchievement(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int gotAchievement(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void connectedWithFed();
    int playerNotAuthenticatedError(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void Destroy(sociallib::GameCenterSNSWrapper::Self *self);
    void Destroy_ea14270d0(sociallib::GameCenterSNSWrapper::Self *self);
  } // namespace GameCenterSNSWrapper
  namespace LdapWrapper {
    extern uintptr_t s_winLdap_credential;
    extern uintptr_t s_winLdap_name;
    extern uintptr_t s_windLdap_password;
    sociallib::SNSRequestState::Self * likeApplication(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    sociallib::SNSRequestState::Self * postMessageToWall(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    sociallib::SNSRequestState::Self * login(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    sociallib::SNSRequestState::Self * logout(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int isLoggedIn(sociallib::LdapWrapper::Self *self);
    int getName(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUid(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    sociallib::LdapWrapper::Self * GetSecret(sociallib::LdapWrapper::Self *self);
    sociallib::SNSRequestState::Self * init(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int SetWindowsLdapLogin(int a1, int a2, int a3);
    void getFriends(sociallib::LdapWrapper::Self *self, size_t *a2);
    void getUserNames(sociallib::LdapWrapper::Self *self, void **a2);
    void getUserData(sociallib::LdapWrapper::Self *self, void ***a2);
    void Destroy(sociallib::LdapWrapper::Self *self);
    int getAvatar(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void Destroy_ea142e8e0(sociallib::LdapWrapper::Self *self);
    int getAppId(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
  } // namespace LdapWrapper
  namespace NumberPhonebookSNSWrapper {
    int isLoggedIn();
    int logout(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int login(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int likeApplication(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getAppId(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getName(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getFriends(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUid(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int init(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int postMessageToWallWithoutDialog(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int postMessageToWall(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void getUserData(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void getUserNames(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int sendMessageTo(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void Destroy(sociallib::NumberPhonebookSNSWrapper::Self *self);
    void Destroy_ea1428570(sociallib::NumberPhonebookSNSWrapper::Self *self);
  } // namespace NumberPhonebookSNSWrapper
  namespace SNSUserData {
    sociallib::CMemoryStream::Self * SetImageData(sociallib::SNSUserData::Self *self, sociallib::CDynamicMemoryStream::Self *a2);
    sociallib::SNSUserData::Self * Construct(sociallib::SNSUserData::Self *self, const std::map<std::string,std::string> *a2, const sociallib::CDynamicMemoryStream::Self *a3);
  } // namespace SNSUserData
  namespace SNSWrapperBase {
    void Destroy(sociallib::SNSWrapperBase::Self *self);
    void SetLocale();
    int isLoggedIn();
    void update();
    void onResume();
    int handleOpenUrl();
    void SetApiVersion();
    sociallib::SNSWrapperBase::Self * GetSecret(sociallib::SNSWrapperBase::Self *self);
    sociallib::SNSWrapperBase::Self * GetAccessToken(sociallib::SNSWrapperBase::Self *self);
    int getName(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    void Destroy_ea141d190(sociallib::SNSWrapperBase::Self *self);
    int getAppId(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUserAvatar(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getAvatar(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getCountry(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    sociallib::SNSWrapperBase::Self * Construct(sociallib::SNSWrapperBase::Self *self);
    void doNothing();
    int requestNotSupported(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int ShowMainOverlay(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int ShowSignInOverlay(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int onNewCloudData(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getValueFromCloud(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int saveOnCloud(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getAllAchievements(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int showAllLeadearboards(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int showLeadearboardWithId(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int resetAchievement(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int resetAchievements(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int incrementAchievement(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int unlockAchievements(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int showAchievements(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getNumberOfMatches(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUserAchievements(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int deleteScore(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int updateScore(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getAppScores(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUserScore(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getApplicationDetails(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getLeaderboardsTypes(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUserLeaderboardScore(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUserLeaderboardRank(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int postLeaderboardScore(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getLeaderboardRows(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int selectLeaderboardChallengeablePlayers(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int issueLeaderboardChallenge(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int gotAchievement(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int selectAchievementChallengeablePlayers(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int issueAchievementChallenge(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int sendMessageTo(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int sendLostPassword(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int sendGameRequestToFriends(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int postOpenGraphAction(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int uploadPhoto(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int postMessageToFriendsWallWithoutDialog(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int postPhotoToWallWithoutDialog(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int postMessageToFriendsWall(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int postMessageToWallWithoutDialog(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int postReviewApplication(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUserLikes(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int likeApplicationObject(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int likeApplication(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int requestPermissions(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int hasPermission(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int addFriend(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getBilateralFriendsData(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getBilateralFriends(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getFriendsData(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getFriends(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int logout(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUserLocale(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int login(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int postMessageToWall(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUserNames(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUserData(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUid(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int init(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int UploadVideoFile(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int snsNotSupported(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int emptyUidListError(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int isHtmlUnsupportedError(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int stringParamConversionToIntError(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    int notLoggedInError(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
  } // namespace SNSWrapperBase
  namespace TestSNSWrapper {
    sociallib::SNSRequestState::Self * likeApplication(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    sociallib::SNSRequestState::Self * postMessageToWall(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    sociallib::SNSRequestState::Self * login(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    sociallib::SNSRequestState::Self * logout(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int isLoggedIn();
    sociallib::SNSRequestState::Self * init(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUid(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void getFriends(sociallib::TestSNSWrapper::Self *self, size_t *a2);
    void getUserNames(sociallib::TestSNSWrapper::Self *self, void **a2);
    void getUserData(sociallib::TestSNSWrapper::Self *self, void ***a2);
    void Destroy(sociallib::TestSNSWrapper::Self *self);
    int getName(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void Destroy_ea142b010(sociallib::TestSNSWrapper::Self *self);
    int getAppId(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getAvatar(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
  } // namespace TestSNSWrapper
  namespace TwitterSNSWrapper {
    int isLoggedIn();
    int logout(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int login(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int likeApplication(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getAppId(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getAvatar(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getName(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getUid(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int init(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int getFriends(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int postMessageToWallWithoutDialog(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    int postMessageToWall(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void getUserNames(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void getUserData(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    void Destroy(sociallib::TwitterSNSWrapper::Self *self);
    void Destroy_ea142be10(sociallib::TwitterSNSWrapper::Self *self);
  } // namespace TwitterSNSWrapper
  sociallib::CDynamicMemoryStream::Self * urlToImageByteBuffer(sociallib::CDynamicMemoryStream::Self *a1, uint32_t *a2);
} // namespace sociallib
uint32_t * setFBWrapperAndroid(sociallib::FacebookSNSWrapper::Self *a1);
namespace sociallib {
  namespace CDynamicMemoryStream {
    void (**CDynamicMemoryStream(::sociallib::CDynamicMemoryStream::Self *self, uint8_t *a2, size_t a3))(::sociallib::CDynamicMemoryStream::Self *);
    void (**CDynamicMemoryStream(::sociallib::CDynamicMemoryStream::Self *self, const ::sociallib::CDynamicMemoryStream::Self *a2))(::sociallib::CDynamicMemoryStream::Self *);
  } // namespace CDynamicMemoryStream
} // namespace sociallib
namespace sociallib {
  namespace LdapWrapper {
    void (**LdapWrapper(::sociallib::LdapWrapper::Self *self))(::sociallib::LdapWrapper::Self *);
  } // namespace LdapWrapper
} // namespace sociallib
namespace sociallib { namespace CMemoryStream {
  void (**Construct( sociallib::CMemoryStream::Self *self, const uint8_t *src, size_t n))(sociallib::CMemoryStream::Self * self);
} }
namespace sociallib {
  namespace SNSUserData {
  void (**Construct( sociallib::SNSUserData::Self *self, const sociallib::SNSUserData::Self *a2))(sociallib::CDynamicMemoryStream::Self * self);
  void (**Construct( sociallib::SNSUserData::Self *self))(sociallib::CDynamicMemoryStream::Self * self);
  } // namespace SNSUserData
} // namespace sociallib
namespace sociallib { namespace SNSWrapperBase {
  template <typename T1, typename T2, typename std::enable_if<!std::is_convertible<T1, sociallib::SNSWrapperBase::Self *>::value, int>::type = 0> inline int snsNotSupported(T1 a1, T2 a2) { return snsNotSupported((sociallib::SNSWrapperBase::Self *)(uintptr_t)a1, (sociallib::SNSRequestState::Self *)(uintptr_t)a2); }
  template <typename T1, typename T2, typename std::enable_if<!std::is_convertible<T1, sociallib::SNSWrapperBase::Self *>::value, int>::type = 0> inline int requestNotSupported(T1 a1, T2 a2) { return requestNotSupported((sociallib::SNSWrapperBase::Self *)(uintptr_t)a1, (sociallib::SNSRequestState::Self *)(uintptr_t)a2); }
} }
namespace sociallib { namespace CMemoryStream {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, sociallib::CMemoryStream::Self *>::value && std::is_same<A2, const char *>::value && std::is_same<A3, size_t>::value), int>::type = 0> inline size_t writeBytes(A1 a1, A2 a2, A3 a3) { return sociallib::CMemoryStream::writeBytes(g4_arg_cast<sociallib::CMemoryStream::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<size_t>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, sociallib::CMemoryStream::Self *>::value && std::is_same<A2, const char **>::value), int>::type = 0> inline size_t writeUTF8(A1 a1, A2 a2) { return sociallib::CMemoryStream::writeUTF8(g4_arg_cast<sociallib::CMemoryStream::Self *>(a1), g4_arg_cast<const char **>(a2)); }
} }
namespace sociallib { namespace CDynamicMemoryStream {
  template <typename A1> inline auto CDynamicMemoryStream(A1 a1) -> void (**)( ::sociallib::CDynamicMemoryStream::Self * ) { return sociallib::CDynamicMemoryStream::CDynamicMemoryStream(g4_arg_cast<::sociallib::CDynamicMemoryStream::Self *>(a1), g4_arg_cast<const ::sociallib::CDynamicMemoryStream::Self *>(0)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, ::sociallib::CDynamicMemoryStream::Self *>::value && std::is_same<A2, uint8_t *>::value && std::is_same<A3, size_t>::value), int>::type = 0> inline auto CDynamicMemoryStream(A1 a1, A2 a2, A3 a3) -> void (**)( ::sociallib::CDynamicMemoryStream::Self * ) { return sociallib::CDynamicMemoryStream::CDynamicMemoryStream(g4_arg_cast<::sociallib::CDynamicMemoryStream::Self *>(a1), g4_arg_cast<uint8_t *>(a2), g4_arg_cast<size_t>(a3)); }
  inline void Destroy() { sociallib::CDynamicMemoryStream::Destroy(g4_arg_cast<sociallib::CDynamicMemoryStream::Self *>(0)); }
} }
namespace sociallib {
  namespace SNSUserData {
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, sociallib::SNSUserData::Self *>::value && std::is_same<A2, const sociallib::SNSUserData::Self *>::value), int>::type = 0> inline auto Construct(A1 a1, A2 a2) -> void (**)( sociallib::CDynamicMemoryStream::Self * self ) { return sociallib::SNSUserData::Construct(g4_arg_cast<sociallib::SNSUserData::Self *>(a1), g4_arg_cast<const sociallib::SNSUserData::Self *>(a2)); }
  } // namespace SNSUserData
} // namespace sociallib
namespace sociallib { namespace CDynamicMemoryStream {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, sociallib::CDynamicMemoryStream::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { sociallib::CDynamicMemoryStream::Destroy(g4_arg_cast<sociallib::CDynamicMemoryStream::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, sociallib::CDynamicMemoryStream::Self *>::value)), int>::type = 0> inline void Destroy_ea14271a0(A1 a1) { sociallib::CDynamicMemoryStream::Destroy_ea14271a0(g4_arg_cast<sociallib::CDynamicMemoryStream::Self *>(a1)); }
} }
namespace sociallib { namespace ClientSNSInterface {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline int postMessageToWall(A1 a1, A2 a2) { return sociallib::ClientSNSInterface::postMessageToWall(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int postPhotoToWallWithoutDialog(A1 a1, A2 a2, A3 a3, A4 a4) { return sociallib::ClientSNSInterface::postPhotoToWallWithoutDialog(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
} }
namespace sociallib { namespace NumberPhonebookSNSWrapper {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7> inline void Destroy_ea1428570(A1 a1, A2, A3, A4, A5, A6, A7) { sociallib::NumberPhonebookSNSWrapper::Destroy_ea1428570(g4_arg_cast<sociallib::NumberPhonebookSNSWrapper::Self *>(a1)); }
} }
namespace sociallib { namespace SNSWrapperBase {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, sociallib::SNSWrapperBase::Self *>::value && g4_can_pass<A2, sociallib::SNSRequestState::Self *>::value)), int>::type = 0> inline int hasPermission(A1 a1, A2 a2) { return sociallib::SNSWrapperBase::hasPermission(g4_arg_cast<sociallib::SNSWrapperBase::Self *>(a1), g4_arg_cast<sociallib::SNSRequestState::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, sociallib::SNSWrapperBase::Self *>::value && g4_can_pass<A2, sociallib::SNSRequestState::Self *>::value)), int>::type = 0> inline int likeApplication(A1 a1, A2 a2) { return sociallib::SNSWrapperBase::likeApplication(g4_arg_cast<sociallib::SNSWrapperBase::Self *>(a1), g4_arg_cast<sociallib::SNSRequestState::Self *>(a2)); }
} }
namespace sociallib { namespace TwitterSNSWrapper {
  template <typename A1> inline int getName(A1 a1) { return sociallib::TwitterSNSWrapper::getName(g4_arg_cast<sociallib::TwitterSNSWrapper::Self *>(a1), g4_arg_cast<sociallib::SNSRequestState::Self *>(0)); }
} }
namespace sociallib { namespace CMemoryStream {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, sociallib::CMemoryStream::Self *>::value && g4_can_pass<A2, const sociallib::CMemoryStream::Self *>::value)), int>::type = 0> inline sociallib::CMemoryStream::Self * Construct(A1 a1, A2 a2) { return sociallib::CMemoryStream::Construct(g4_arg_cast<sociallib::CMemoryStream::Self *>(a1), g4_arg_cast<const sociallib::CMemoryStream::Self *>(a2)); }
  template <typename A1, typename A2, typename A3> inline sociallib::CMemoryStream::Self * Construct(A1 a1, A2 a2, A3 a3) { return (sociallib::CMemoryStream::Self *)(uintptr_t)sociallib::CMemoryStream::Construct(g4_arg_cast<sociallib::CMemoryStream::Self *>(a1), g4_arg_cast<const uint8_t *>(a2), g4_arg_cast<size_t>(a3)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void **>::value)), int>::type = 0> inline void Destroy(A1 a1) { sociallib::CMemoryStream::Destroy(g4_arg_cast<void **>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, sociallib::CMemoryStream::Self *>::value)), int>::type = 0> inline int getSize(A1 a1) { return sociallib::CMemoryStream::getSize(g4_arg_cast<sociallib::CMemoryStream::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, sociallib::CMemoryStream::Self *>::value && g4_can_pass<A2, const sociallib::CMemoryStream::Self *>::value)), int>::type = 0> inline sociallib::CMemoryStream::Self * opAssign(A1 a1, A2 a2) { return sociallib::CMemoryStream::opAssign(g4_arg_cast<sociallib::CMemoryStream::Self *>(a1), g4_arg_cast<const sociallib::CMemoryStream::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, sociallib::CMemoryStream::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, size_t>::value)), int>::type = 0> inline size_t readBytes(A1 a1, A2 a2, A3 a3) { return sociallib::CMemoryStream::readBytes(g4_arg_cast<sociallib::CMemoryStream::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<size_t>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, sociallib::CMemoryStream::Self *>::value && g4_can_pass<A2, size_t>::value)), int>::type = 0> inline void resize(A1 a1, A2 a2) { sociallib::CMemoryStream::resize(g4_arg_cast<sociallib::CMemoryStream::Self *>(a1), g4_arg_cast<size_t>(a2)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int seek(A1 a1, A2 a2, A3 a3) { return sociallib::CMemoryStream::seek(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
} }
namespace sociallib { namespace ClientSNSInterface {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, const std::vector<std::string> *>::value)), int>::type = 0> inline int getFriends(A1 a1, A2 a2, A3 a3, A4 a4) { return sociallib::ClientSNSInterface::getFriends(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<const std::vector<std::string> *>(a4)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int hasPermission(A1 a1, A2 a2, A3 a3) { return sociallib::ClientSNSInterface::hasPermission(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
} }
namespace sociallib { namespace SNSWrapperBase {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, sociallib::SNSWrapperBase::Self *>::value)), int>::type = 0> inline sociallib::SNSWrapperBase::Self * Construct(A1 a1) { return sociallib::SNSWrapperBase::Construct(g4_arg_cast<sociallib::SNSWrapperBase::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, sociallib::SNSWrapperBase::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { sociallib::SNSWrapperBase::Destroy(g4_arg_cast<sociallib::SNSWrapperBase::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, sociallib::SNSWrapperBase::Self *>::value && g4_can_pass<A2, sociallib::SNSRequestState::Self *>::value)), int>::type = 0> inline int isHtmlUnsupportedError(A1 a1, A2 a2) { return sociallib::SNSWrapperBase::isHtmlUnsupportedError(g4_arg_cast<sociallib::SNSWrapperBase::Self *>(a1), g4_arg_cast<sociallib::SNSRequestState::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, sociallib::SNSWrapperBase::Self *>::value && g4_can_pass<A2, sociallib::SNSRequestState::Self *>::value)), int>::type = 0> inline int notLoggedInError(A1 a1, A2 a2) { return sociallib::SNSWrapperBase::notLoggedInError(g4_arg_cast<sociallib::SNSWrapperBase::Self *>(a1), g4_arg_cast<sociallib::SNSRequestState::Self *>(a2)); }
} }
namespace sociallib {
  namespace SNSUserData {
  void (**Construct( sociallib::SNSUserData::Self *self, const std::map<std::string,std::string> *a2))(sociallib::CDynamicMemoryStream::Self * self);
  } // namespace SNSUserData
} // namespace sociallib
namespace sociallib { namespace CDynamicMemoryStream {
  // [Step 2: sociallib::CDynamicMemoryStream::CDynamicMemoryStream wired at end of header]
} }
namespace sociallib {
  template <typename A1> inline sociallib::CDynamicMemoryStream::Self * urlToImageByteBuffer(A1 a1) { return sociallib::urlToImageByteBuffer(g4_arg_cast<sociallib::CDynamicMemoryStream::Self *>(a1), g4_arg_cast<uint32_t *>(0)); }
} // namespace sociallib
namespace sociallib { namespace ClientSNSInterface {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int initSNS(A1 a1, A2 a2, A3 a3) { return sociallib::ClientSNSInterface::initSNS(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int isSnsInitialized(A1 a1, A2 a2) { return sociallib::ClientSNSInterface::isSnsInitialized(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} }
namespace sociallib {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, sociallib::CDynamicMemoryStream::Self *>::value && g4_can_pass<A2, uint32_t *>::value)), int>::type = 0> inline sociallib::CDynamicMemoryStream::Self * urlToImageByteBuffer(A1 a1, A2 a2) { return sociallib::urlToImageByteBuffer(g4_arg_cast<sociallib::CDynamicMemoryStream::Self *>(a1), g4_arg_cast<uint32_t *>(a2)); }
} // namespace sociallib
namespace sociallib { namespace ClientSNSInterface {
  template <typename A1> inline int GetAccessToken(A1 a1) { return sociallib::ClientSNSInterface::GetAccessToken(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, char>::value && g4_can_pass<A6, char>::value)), int>::type = 0> inline int getFriendsData(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return sociallib::ClientSNSInterface::getFriendsData(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<char>(a4), g4_arg_cast<char>(a5), g4_arg_cast<char>(a6)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int getUid(A1 a1, A2 a2) { return sociallib::ClientSNSInterface::getUid(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const std::vector<std::string> *>::value && g4_can_pass<A4, char>::value)), int>::type = 0> inline int getUserData(A1 a1, A2 a2, A3 a3, A4 a4) { return sociallib::ClientSNSInterface::getUserData(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const std::vector<std::string> *>(a3), g4_arg_cast<char>(a4)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int isLoggedIn(A1 a1, A2 a2) { return sociallib::ClientSNSInterface::isLoggedIn(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> inline int postOpenGraphAction(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return sociallib::ClientSNSInterface::postOpenGraphAction(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int requestPermissions(A1 a1, A2 a2, A3 a3) { return sociallib::ClientSNSInterface::requestPermissions(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, sociallib::ClientSNSInterface::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const std::vector<std::string> *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int sendGameRequestToFriends(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return sociallib::ClientSNSInterface::sendGameRequestToFriends(g4_arg_cast<sociallib::ClientSNSInterface::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const std::vector<std::string> *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
} }
void (**g4_pair_SNSUserData_ctor(std::pair<std::string const, sociallib::SNSUserData::Self> *self, const std::pair<std::string, sociallib::SNSUserData::Self> *a2))(sociallib::CDynamicMemoryStream::Self * self);
namespace sociallib { namespace CDynamicMemoryStream {
  void (**CDynamicMemoryStream(sociallib::CDynamicMemoryStream::Self * a1, const sociallib::CDynamicMemoryStream::Self * a2))(sociallib::CDynamicMemoryStream::Self * self);
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, sociallib::CDynamicMemoryStream::Self *>::value && g4_can_pass<A2, const sociallib::CDynamicMemoryStream::Self *>::value) || (g4_can_pass<A1, ::sociallib::CDynamicMemoryStream::Self *>::value && g4_can_pass<A2, const ::sociallib::CDynamicMemoryStream::Self *>::value)), int>::type = 0> inline auto CDynamicMemoryStream(A1 a1, A2 a2) { return ::sociallib::CDynamicMemoryStream::CDynamicMemoryStream(g4_arg_cast<sociallib::CDynamicMemoryStream::Self *>(a1), g4_arg_cast<const sociallib::CDynamicMemoryStream::Self *>(a2)); }
  template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> inline auto CDynamicMemoryStream(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::sociallib::CDynamicMemoryStream::CDynamicMemoryStream(g4_arg_cast<sociallib::CDynamicMemoryStream::Self *>(a1), g4_arg_cast<uint8_t *>(a2), g4_arg_cast<size_t>(a3)); }
} }
