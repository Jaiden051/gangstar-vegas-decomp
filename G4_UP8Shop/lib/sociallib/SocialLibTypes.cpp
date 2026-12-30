// ============================================================================
// Phase 2 Wave 27D: sociallib (12 polymorphic classes)
// Out-of-line virtual slot bridges & layout proofs.
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// ============================================================================

#include "sociallib/SocialLibLegacyDecls.h"

#include <cstddef>
#include <cstdint>

extern "C" {

uint32_t *g4r_1420e00(uint32_t *g4p_this);
void      g4r_14280a0(uint32_t *g4p_this, uint32_t *g4p_a2);
void      g4r_1429ad0(uint32_t *g4p_this, void ***g4p_a2);
void      g4r_1429730(uint32_t *g4p_this, void **g4p_a2);

} // extern "C"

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

namespace sociallib {

// 1. sociallib::CMemoryStream
CMemoryStream::~CMemoryStream() {
    CMemoryStream::Destroy(reinterpret_cast<CMemoryStream::Self *>(this));
}

bool CMemoryStream::onWriteOOR(uint32_t) {
    CMemoryStream::onWriteOOR();
    return false;
}

// 2. sociallib::CDynamicMemoryStream
CDynamicMemoryStream::~CDynamicMemoryStream() = default;

bool CDynamicMemoryStream::onWriteOOR(uint32_t sz) {
    return CDynamicMemoryStream::onWriteOOR(reinterpret_cast<CDynamicMemoryStream::Self *>(this), sz) != 0;
}

// 3. sociallib::ClientSNSInterface
ClientSNSInterface::~ClientSNSInterface() {
    ClientSNSInterface::Destroy(reinterpret_cast<ClientSNSInterface::Self *>(this));
}

int ClientSNSInterface::postPhotoToWallWithoutDialog(int32_t sns, const g4_mw_abi::CowStringSlot &a, const g4_mw_abi::CowStringSlot &b) {
    return ClientSNSInterface::postPhotoToWallWithoutDialog(g4_ptr32(this), static_cast<int>(sns), g4_ptr32(&a), g4_ptr32(&b));
}

// 4. sociallib::SNSWrapperBase
SNSWrapperBase::~SNSWrapperBase() = default;

void SNSWrapperBase::init(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::init(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getUid(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getUid(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getUserLocale(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getUserLocale(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getFriends(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getFriends(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getFriendsData(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getFriendsData(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getBilateralFriends(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getBilateralFriends(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getBilateralFriendsData(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getBilateralFriendsData(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::addFriend(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::addFriend(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::hasPermission(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::hasPermission(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::requestPermissions(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::requestPermissions(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getUserData(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getUserData(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getUserNames(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getUserNames(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getName(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getName(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getCountry(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getCountry(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getAvatar(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getAvatar(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getUserAvatar(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getUserAvatar(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getAppId(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getAppId(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::likeApplication(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::likeApplication(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::likeApplicationObject(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::likeApplicationObject(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getUserLikes(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getUserLikes(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::postReviewApplication(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::postReviewApplication(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::postMessageToWall(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::postMessageToWall(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::postMessageToWallWithoutDialog(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::postMessageToWallWithoutDialog(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::postPhotoToWallWithoutDialog(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::postPhotoToWallWithoutDialog(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::postMessageToFriendsWall(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::postMessageToFriendsWall(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::postMessageToFriendsWallWithoutDialog(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::postMessageToFriendsWallWithoutDialog(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::uploadPhoto(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::uploadPhoto(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::UploadVideoFile(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::UploadVideoFile(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::postOpenGraphAction(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::postOpenGraphAction(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::sendGameRequestToFriends(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::sendGameRequestToFriends(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::login(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::login(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::logout(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::logout(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::sendLostPassword(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::sendLostPassword(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::sendMessageTo(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::sendMessageTo(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::issueAchievementChallenge(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::issueAchievementChallenge(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::selectAchievementChallengeablePlayers(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::selectAchievementChallengeablePlayers(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::gotAchievement(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::gotAchievement(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::issueLeaderboardChallenge(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::issueLeaderboardChallenge(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::selectLeaderboardChallengeablePlayers(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::selectLeaderboardChallengeablePlayers(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getLeaderboardRows(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getLeaderboardRows(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::postLeaderboardScore(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::postLeaderboardScore(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getUserLeaderboardRank(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getUserLeaderboardRank(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getUserLeaderboardScore(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getUserLeaderboardScore(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getLeaderboardsTypes(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getLeaderboardsTypes(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getApplicationDetails(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getApplicationDetails(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getUserScore(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getUserScore(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getAppScores(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getAppScores(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::updateScore(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::updateScore(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::deleteScore(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::deleteScore(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getUserAchievements(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getUserAchievements(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getNumberOfMatches(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getNumberOfMatches(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
bool SNSWrapperBase::vIsLoggedIn() {
    return SNSWrapperBase::isLoggedIn() != 0;
}
void SNSWrapperBase::vUpdate() {
    (void)SNSWrapperBase::update();
}
void SNSWrapperBase::vOnResume() {
    (void)SNSWrapperBase::onResume();
}
void SNSWrapperBase::handleOpenUrl(const g4_mw_abi::CowStringSlot &) {
    (void)SNSWrapperBase::handleOpenUrl();
}
g4_mw_abi::CowStringAbi SNSWrapperBase::GetAccessToken() {
    g4_mw_abi::CowStringAbi out;
    (void)SNSWrapperBase::GetAccessToken(reinterpret_cast<SNSWrapperBase::Self *>(&out));
    return out;
}
g4_mw_abi::CowStringAbi SNSWrapperBase::GetSecret() {
    g4_mw_abi::CowStringAbi out;
    (void)SNSWrapperBase::GetSecret(reinterpret_cast<SNSWrapperBase::Self *>(&out));
    return out;
}
void SNSWrapperBase::showAchievements(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::showAchievements(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::unlockAchievements(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::unlockAchievements(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::incrementAchievement(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::incrementAchievement(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::resetAchievements(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::resetAchievements(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::resetAchievement(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::resetAchievement(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::showLeadearboardWithId(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::showLeadearboardWithId(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::showAllLeadearboards(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::showAllLeadearboards(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getAllAchievements(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getAllAchievements(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::saveOnCloud(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::saveOnCloud(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::getValueFromCloud(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::getValueFromCloud(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::onNewCloudData(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::onNewCloudData(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::SetLocale(g4_mw_abi::CowStringAbi) {
    SNSWrapperBase::SetLocale();
}
void SNSWrapperBase::ShowSignInOverlay(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::ShowSignInOverlay(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::ShowMainOverlay(SNSRequestState::Self &req) {
    (void)SNSWrapperBase::ShowMainOverlay(reinterpret_cast<sociallib::SNSWrapperBase::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void SNSWrapperBase::SetApiVersion(int32_t) {
    SNSWrapperBase::SetApiVersion();
}
// 5. sociallib::EmailPhonebookSNSWrapper
EmailPhonebookSNSWrapper::~EmailPhonebookSNSWrapper() = default;

void EmailPhonebookSNSWrapper::init(SNSRequestState::Self &req) {
    (void)EmailPhonebookSNSWrapper::init(reinterpret_cast<sociallib::EmailPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void EmailPhonebookSNSWrapper::getUid(SNSRequestState::Self &req) {
    (void)EmailPhonebookSNSWrapper::getUid(reinterpret_cast<sociallib::EmailPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void EmailPhonebookSNSWrapper::getFriends(SNSRequestState::Self &req) {
    (void)EmailPhonebookSNSWrapper::getFriends(reinterpret_cast<sociallib::EmailPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void EmailPhonebookSNSWrapper::getUserData(SNSRequestState::Self &req) {
    (void)EmailPhonebookSNSWrapper::getUserData(reinterpret_cast<sociallib::EmailPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void EmailPhonebookSNSWrapper::getUserNames(SNSRequestState::Self &req) {
    (void)EmailPhonebookSNSWrapper::getUserNames(reinterpret_cast<sociallib::EmailPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void EmailPhonebookSNSWrapper::getName(SNSRequestState::Self &req) {
    (void)EmailPhonebookSNSWrapper::getName(reinterpret_cast<sociallib::EmailPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void EmailPhonebookSNSWrapper::getAppId(SNSRequestState::Self &req) {
    (void)EmailPhonebookSNSWrapper::getAppId(reinterpret_cast<sociallib::EmailPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void EmailPhonebookSNSWrapper::likeApplication(SNSRequestState::Self &req) {
    (void)EmailPhonebookSNSWrapper::likeApplication(reinterpret_cast<sociallib::EmailPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void EmailPhonebookSNSWrapper::postMessageToWall(SNSRequestState::Self &req) {
    (void)EmailPhonebookSNSWrapper::postMessageToWall(reinterpret_cast<sociallib::EmailPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void EmailPhonebookSNSWrapper::postMessageToWallWithoutDialog(SNSRequestState::Self &req) {
    (void)EmailPhonebookSNSWrapper::postMessageToWallWithoutDialog(reinterpret_cast<sociallib::EmailPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void EmailPhonebookSNSWrapper::login(SNSRequestState::Self &req) {
    (void)EmailPhonebookSNSWrapper::login(reinterpret_cast<sociallib::EmailPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void EmailPhonebookSNSWrapper::logout(SNSRequestState::Self &req) {
    (void)EmailPhonebookSNSWrapper::logout(reinterpret_cast<sociallib::EmailPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void EmailPhonebookSNSWrapper::sendMessageTo(SNSRequestState::Self &req) {
    (void)EmailPhonebookSNSWrapper::sendMessageTo(reinterpret_cast<sociallib::EmailPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
bool EmailPhonebookSNSWrapper::vIsLoggedIn() {
    return EmailPhonebookSNSWrapper::isLoggedIn() != 0;
}
// 6. sociallib::FacebookSNSWrapper
FacebookSNSWrapper::~FacebookSNSWrapper() {
    FacebookSNSWrapper::Destroy(reinterpret_cast<void ***>(this));
}

void FacebookSNSWrapper::init(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::init(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::getUid(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::getUid(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::getUserLocale(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::getUserLocale(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::getFriends(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::getFriends(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::getFriendsData(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::getFriendsData(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::hasPermission(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::hasPermission(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::requestPermissions(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::requestPermissions(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::getUserData(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::getUserData(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::getUserNames(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::getUserNames(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::getName(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::getName(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::getAvatar(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::getAvatar(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::getAppId(SNSRequestState::Self &) {
    (void)FacebookSNSWrapper::getAppId();
}
void FacebookSNSWrapper::likeApplication(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::likeApplication(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::likeApplicationObject(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::likeApplicationObject(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::getUserLikes(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::getUserLikes(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::postReviewApplication(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::postReviewApplication(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::postMessageToWall(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::postMessageToWall(reinterpret_cast<char **>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::postMessageToWallWithoutDialog(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::postMessageToWallWithoutDialog(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::postPhotoToWallWithoutDialog(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::postPhotoToWallWithoutDialog(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::postMessageToFriendsWall(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::postMessageToFriendsWall(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::postMessageToFriendsWallWithoutDialog(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::postMessageToFriendsWallWithoutDialog(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::UploadVideoFile(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::UploadVideoFile(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::postOpenGraphAction(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::postOpenGraphAction(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::sendGameRequestToFriends(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::sendGameRequestToFriends(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::login(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::login(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::logout(SNSRequestState::Self &) {
    (void)FacebookSNSWrapper::logout();
}
void FacebookSNSWrapper::gotAchievement(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::gotAchievement(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::getApplicationDetails(SNSRequestState::Self &) {
    (void)FacebookSNSWrapper::getApplicationDetails();
}
void FacebookSNSWrapper::getUserScore(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::getUserScore(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::getAppScores(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::getAppScores(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::updateScore(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::updateScore(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::deleteScore(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::deleteScore(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::getUserAchievements(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::getUserAchievements(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
bool FacebookSNSWrapper::vIsLoggedIn() {
    return FacebookSNSWrapper::isLoggedIn() != 0;
}
void FacebookSNSWrapper::vOnResume() {
    (void)FacebookSNSWrapper::onResume();
}
void FacebookSNSWrapper::handleOpenUrl(const g4_mw_abi::CowStringSlot &) {
    (void)FacebookSNSWrapper::handleOpenUrl();
}
g4_mw_abi::CowStringAbi FacebookSNSWrapper::GetAccessToken() {
    g4_mw_abi::CowStringAbi out;
    (void)g4r_1420e00(reinterpret_cast<uint32_t *>(&out));
    return out;
}
g4_mw_abi::CowStringAbi FacebookSNSWrapper::GetSecret() {
    g4_mw_abi::CowStringAbi out;
    (void)FacebookSNSWrapper::GetSecret(reinterpret_cast<FacebookSNSWrapper::Self *>(&out), g4_ptr32(this));
    return out;
}
void FacebookSNSWrapper::resetAchievement(SNSRequestState::Self &req) {
    (void)FacebookSNSWrapper::resetAchievement(reinterpret_cast<sociallib::FacebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void FacebookSNSWrapper::SetLocale(g4_mw_abi::CowStringAbi locale) {
    (void)FacebookSNSWrapper::SetLocale(g4_ptr32(this), g4_ptr32(&locale));
}
void FacebookSNSWrapper::SetApiVersion(int32_t ver) {
    (void)FacebookSNSWrapper::SetApiVersion(g4_ptr32(this), static_cast<int>(ver));
}
// 7. sociallib::GameAPISNSWrapper
GameAPISNSWrapper::~GameAPISNSWrapper() = default;

void GameAPISNSWrapper::init(SNSRequestState::Self &) {
    (void)GameAPISNSWrapper::init();
}
void GameAPISNSWrapper::getUid(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::getUid(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::getFriends(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::getFriends(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::getFriendsData(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::getFriendsData(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::getUserData(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::getUserData(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::getUserNames(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::getUserNames(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::getName(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::getName(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::getAvatar(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::getAvatar(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::getAppId(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::getAppId(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::likeApplication(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::likeApplication(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::likeApplicationObject(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::likeApplicationObject(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::postReviewApplication(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::postReviewApplication(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::postMessageToWall(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::postMessageToWall(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::postPhotoToWallWithoutDialog(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::postPhotoToWallWithoutDialog(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::postMessageToFriendsWall(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::postMessageToFriendsWall(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::postMessageToFriendsWallWithoutDialog(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::postMessageToFriendsWallWithoutDialog(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::sendGameRequestToFriends(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::sendGameRequestToFriends(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::login(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::login(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::logout(SNSRequestState::Self &) {
    (void)GameAPISNSWrapper::logout();
}
void GameAPISNSWrapper::gotAchievement(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::gotAchievement(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::postLeaderboardScore(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::postLeaderboardScore(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::getApplicationDetails(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::getApplicationDetails(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
bool GameAPISNSWrapper::vIsLoggedIn() {
    return GameAPISNSWrapper::isLoggedIn() != 0;
}
void GameAPISNSWrapper::vOnResume() {
    (void)GameAPISNSWrapper::onResume();
}
g4_mw_abi::CowStringAbi GameAPISNSWrapper::GetAccessToken() {
    g4_mw_abi::CowStringAbi out;
    (void)GameAPISNSWrapper::GetAccessToken(reinterpret_cast<GameAPISNSWrapper::Self *>(&out));
    return out;
}
g4_mw_abi::CowStringAbi GameAPISNSWrapper::GetSecret() {
    g4_mw_abi::CowStringAbi out;
    (void)GameAPISNSWrapper::GetSecret(reinterpret_cast<GameAPISNSWrapper::Self *>(&out));
    return out;
}
void GameAPISNSWrapper::showAchievements(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::showAchievements(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::incrementAchievement(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::incrementAchievement(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::resetAchievements(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::resetAchievements(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::showLeadearboardWithId(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::showLeadearboardWithId(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameAPISNSWrapper::showAllLeadearboards(SNSRequestState::Self &req) {
    (void)GameAPISNSWrapper::showAllLeadearboards(reinterpret_cast<sociallib::GameAPISNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
// 8. sociallib::GameCenterSNSWrapper
GameCenterSNSWrapper::~GameCenterSNSWrapper() = default;

void GameCenterSNSWrapper::init(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::init(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::getUid(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::getUid(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::getFriends(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::getFriends(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::getFriendsData(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::getFriendsData(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::getUserData(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::getUserData(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::getUserNames(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::getUserNames(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::getName(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::getName(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::getAvatar(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::getAvatar(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::getUserAvatar(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::getUserAvatar(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::getAppId(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::getAppId(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::likeApplication(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::likeApplication(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::postMessageToWall(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::postMessageToWall(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::login(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::login(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::logout(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::logout(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::issueAchievementChallenge(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::issueAchievementChallenge(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::selectAchievementChallengeablePlayers(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::selectAchievementChallengeablePlayers(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::gotAchievement(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::gotAchievement(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::issueLeaderboardChallenge(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::issueLeaderboardChallenge(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::selectLeaderboardChallengeablePlayers(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::selectLeaderboardChallengeablePlayers(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::postLeaderboardScore(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::postLeaderboardScore(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::getLeaderboardsTypes(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::getLeaderboardsTypes(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::getNumberOfMatches(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::getNumberOfMatches(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
bool GameCenterSNSWrapper::vIsLoggedIn() {
    return GameCenterSNSWrapper::isLoggedIn() != 0;
}
void GameCenterSNSWrapper::vUpdate() {
    (void)GameCenterSNSWrapper::update();
}
g4_mw_abi::CowStringAbi GameCenterSNSWrapper::GetAccessToken() {
    g4_mw_abi::CowStringAbi out;
    (void)GameCenterSNSWrapper::GetAccessToken(reinterpret_cast<GameCenterSNSWrapper::Self *>(&out));
    return out;
}
g4_mw_abi::CowStringAbi GameCenterSNSWrapper::GetSecret() {
    g4_mw_abi::CowStringAbi out;
    (void)GameCenterSNSWrapper::GetSecret(reinterpret_cast<GameCenterSNSWrapper::Self *>(&out), g4_ptr32(this));
    return out;
}
void GameCenterSNSWrapper::showAchievements(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::showAchievements(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::incrementAchievement(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::incrementAchievement(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::resetAchievements(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::resetAchievements(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void GameCenterSNSWrapper::showLeadearboardWithId(SNSRequestState::Self &req) {
    (void)GameCenterSNSWrapper::showLeadearboardWithId(reinterpret_cast<sociallib::GameCenterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
// 9. sociallib::LdapWrapper
LdapWrapper::~LdapWrapper() = default;

void LdapWrapper::init(SNSRequestState::Self &req) {
    (void)LdapWrapper::init(reinterpret_cast<sociallib::LdapWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void LdapWrapper::getUid(SNSRequestState::Self &req) {
    (void)LdapWrapper::getUid(reinterpret_cast<sociallib::LdapWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void LdapWrapper::getFriends(SNSRequestState::Self &req) {
    (void)LdapWrapper::getFriends(reinterpret_cast<sociallib::LdapWrapper::Self *>(this), reinterpret_cast<size_t *>(&req));
}
void LdapWrapper::getUserData(SNSRequestState::Self &req) {
    (void)LdapWrapper::getUserData(reinterpret_cast<sociallib::LdapWrapper::Self *>(this), reinterpret_cast<void ***>(&req));
}
void LdapWrapper::getUserNames(SNSRequestState::Self &req) {
    (void)LdapWrapper::getUserNames(reinterpret_cast<sociallib::LdapWrapper::Self *>(this), reinterpret_cast<void **>(&req));
}
void LdapWrapper::getName(SNSRequestState::Self &req) {
    (void)LdapWrapper::getName(reinterpret_cast<sociallib::LdapWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void LdapWrapper::getAvatar(SNSRequestState::Self &req) {
    (void)LdapWrapper::getAvatar(reinterpret_cast<sociallib::LdapWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void LdapWrapper::getAppId(SNSRequestState::Self &req) {
    (void)LdapWrapper::getAppId(reinterpret_cast<sociallib::LdapWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void LdapWrapper::likeApplication(SNSRequestState::Self &req) {
    (void)LdapWrapper::likeApplication(reinterpret_cast<sociallib::LdapWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void LdapWrapper::postMessageToWall(SNSRequestState::Self &req) {
    (void)LdapWrapper::postMessageToWall(reinterpret_cast<sociallib::LdapWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void LdapWrapper::login(SNSRequestState::Self &req) {
    (void)LdapWrapper::login(reinterpret_cast<sociallib::LdapWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void LdapWrapper::logout(SNSRequestState::Self &req) {
    (void)LdapWrapper::logout(reinterpret_cast<sociallib::LdapWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
bool LdapWrapper::vIsLoggedIn() {
    return LdapWrapper::isLoggedIn(reinterpret_cast<LdapWrapper::Self *>(this)) != 0;
}
g4_mw_abi::CowStringAbi LdapWrapper::GetSecret() {
    g4_mw_abi::CowStringAbi out;
    (void)LdapWrapper::GetSecret(reinterpret_cast<LdapWrapper::Self *>(&out));
    return out;
}
// 10. sociallib::NumberPhonebookSNSWrapper
NumberPhonebookSNSWrapper::~NumberPhonebookSNSWrapper() = default;

void NumberPhonebookSNSWrapper::init(SNSRequestState::Self &req) {
    (void)NumberPhonebookSNSWrapper::init(reinterpret_cast<sociallib::NumberPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void NumberPhonebookSNSWrapper::getUid(SNSRequestState::Self &req) {
    (void)NumberPhonebookSNSWrapper::getUid(reinterpret_cast<sociallib::NumberPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void NumberPhonebookSNSWrapper::getFriends(SNSRequestState::Self &req) {
    (void)NumberPhonebookSNSWrapper::getFriends(reinterpret_cast<sociallib::NumberPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void NumberPhonebookSNSWrapper::getUserData(SNSRequestState::Self &req) {
    (void)NumberPhonebookSNSWrapper::getUserData(reinterpret_cast<sociallib::NumberPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void NumberPhonebookSNSWrapper::getUserNames(SNSRequestState::Self &req) {
    (void)NumberPhonebookSNSWrapper::getUserNames(reinterpret_cast<sociallib::NumberPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void NumberPhonebookSNSWrapper::getName(SNSRequestState::Self &req) {
    (void)NumberPhonebookSNSWrapper::getName(reinterpret_cast<sociallib::NumberPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void NumberPhonebookSNSWrapper::getAppId(SNSRequestState::Self &req) {
    (void)NumberPhonebookSNSWrapper::getAppId(reinterpret_cast<sociallib::NumberPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void NumberPhonebookSNSWrapper::likeApplication(SNSRequestState::Self &req) {
    (void)NumberPhonebookSNSWrapper::likeApplication(reinterpret_cast<sociallib::NumberPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void NumberPhonebookSNSWrapper::postMessageToWall(SNSRequestState::Self &req) {
    (void)NumberPhonebookSNSWrapper::postMessageToWall(reinterpret_cast<sociallib::NumberPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void NumberPhonebookSNSWrapper::postMessageToWallWithoutDialog(SNSRequestState::Self &req) {
    (void)NumberPhonebookSNSWrapper::postMessageToWallWithoutDialog(reinterpret_cast<sociallib::NumberPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void NumberPhonebookSNSWrapper::login(SNSRequestState::Self &req) {
    (void)NumberPhonebookSNSWrapper::login(reinterpret_cast<sociallib::NumberPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void NumberPhonebookSNSWrapper::logout(SNSRequestState::Self &req) {
    (void)NumberPhonebookSNSWrapper::logout(reinterpret_cast<sociallib::NumberPhonebookSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void NumberPhonebookSNSWrapper::sendMessageTo(SNSRequestState::Self &req) {
    g4r_14280a0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(&req));
}
bool NumberPhonebookSNSWrapper::vIsLoggedIn() {
    return NumberPhonebookSNSWrapper::isLoggedIn() != 0;
}
// 11. sociallib::TestSNSWrapper
TestSNSWrapper::~TestSNSWrapper() = default;

void TestSNSWrapper::init(SNSRequestState::Self &req) {
    (void)TestSNSWrapper::init(reinterpret_cast<sociallib::TestSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TestSNSWrapper::getUid(SNSRequestState::Self &req) {
    (void)TestSNSWrapper::getUid(reinterpret_cast<sociallib::TestSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TestSNSWrapper::getFriends(SNSRequestState::Self &req) {
    (void)TestSNSWrapper::getFriends(reinterpret_cast<sociallib::TestSNSWrapper::Self *>(this), reinterpret_cast<size_t *>(&req));
}
void TestSNSWrapper::getUserData(SNSRequestState::Self &req) {
    g4r_1429ad0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<void ***>(&req));
}
void TestSNSWrapper::getUserNames(SNSRequestState::Self &req) {
    g4r_1429730(reinterpret_cast<uint32_t *>(this), reinterpret_cast<void **>(&req));
}
void TestSNSWrapper::getName(SNSRequestState::Self &req) {
    (void)TestSNSWrapper::getName(reinterpret_cast<sociallib::TestSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TestSNSWrapper::getAvatar(SNSRequestState::Self &req) {
    (void)TestSNSWrapper::getAvatar(reinterpret_cast<sociallib::TestSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TestSNSWrapper::getAppId(SNSRequestState::Self &req) {
    (void)TestSNSWrapper::getAppId(reinterpret_cast<sociallib::TestSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TestSNSWrapper::likeApplication(SNSRequestState::Self &req) {
    (void)TestSNSWrapper::likeApplication(reinterpret_cast<sociallib::TestSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TestSNSWrapper::postMessageToWall(SNSRequestState::Self &req) {
    (void)TestSNSWrapper::postMessageToWall(reinterpret_cast<sociallib::TestSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TestSNSWrapper::login(SNSRequestState::Self &req) {
    (void)TestSNSWrapper::login(reinterpret_cast<sociallib::TestSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TestSNSWrapper::logout(SNSRequestState::Self &req) {
    (void)TestSNSWrapper::logout(reinterpret_cast<sociallib::TestSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
bool TestSNSWrapper::vIsLoggedIn() {
    return TestSNSWrapper::isLoggedIn() != 0;
}
// 12. sociallib::TwitterSNSWrapper
TwitterSNSWrapper::~TwitterSNSWrapper() = default;

void TwitterSNSWrapper::init(SNSRequestState::Self &req) {
    (void)TwitterSNSWrapper::init(reinterpret_cast<sociallib::TwitterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TwitterSNSWrapper::getUid(SNSRequestState::Self &req) {
    (void)TwitterSNSWrapper::getUid(reinterpret_cast<sociallib::TwitterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TwitterSNSWrapper::getFriends(SNSRequestState::Self &req) {
    (void)TwitterSNSWrapper::getFriends(reinterpret_cast<sociallib::TwitterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TwitterSNSWrapper::getUserData(SNSRequestState::Self &req) {
    (void)TwitterSNSWrapper::getUserData(reinterpret_cast<sociallib::TwitterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TwitterSNSWrapper::getUserNames(SNSRequestState::Self &req) {
    (void)TwitterSNSWrapper::getUserNames(reinterpret_cast<sociallib::TwitterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TwitterSNSWrapper::getName(SNSRequestState::Self &req) {
    (void)TwitterSNSWrapper::getName(reinterpret_cast<sociallib::TwitterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TwitterSNSWrapper::getAvatar(SNSRequestState::Self &req) {
    (void)TwitterSNSWrapper::getAvatar(reinterpret_cast<sociallib::TwitterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TwitterSNSWrapper::getAppId(SNSRequestState::Self &req) {
    (void)TwitterSNSWrapper::getAppId(reinterpret_cast<sociallib::TwitterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TwitterSNSWrapper::likeApplication(SNSRequestState::Self &req) {
    (void)TwitterSNSWrapper::likeApplication(reinterpret_cast<sociallib::TwitterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TwitterSNSWrapper::postMessageToWall(SNSRequestState::Self &req) {
    (void)TwitterSNSWrapper::postMessageToWall(reinterpret_cast<sociallib::TwitterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TwitterSNSWrapper::postMessageToWallWithoutDialog(SNSRequestState::Self &req) {
    (void)TwitterSNSWrapper::postMessageToWallWithoutDialog(reinterpret_cast<sociallib::TwitterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TwitterSNSWrapper::login(SNSRequestState::Self &req) {
    (void)TwitterSNSWrapper::login(reinterpret_cast<sociallib::TwitterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
void TwitterSNSWrapper::logout(SNSRequestState::Self &req) {
    (void)TwitterSNSWrapper::logout(reinterpret_cast<sociallib::TwitterSNSWrapper::Self *>(this), reinterpret_cast<sociallib::SNSRequestState::Self *>(&req));
}
bool TwitterSNSWrapper::vIsLoggedIn() {
    return TwitterSNSWrapper::isLoggedIn() != 0;
}

// ============================================================================
// Compile-time ABI layout proofs (sizeof / alignof / TailProbe dsize) — 12/12
// ============================================================================
static_assert(sizeof(CMemoryStream) == 20 && alignof(CMemoryStream) == 4 && offsetof(TailProbe<CMemoryStream>, m_tailProbe) == 20, "sociallib::CMemoryStream layout");
static_assert(sizeof(CDynamicMemoryStream) == 20 && alignof(CDynamicMemoryStream) == 4 && offsetof(TailProbe<CDynamicMemoryStream>, m_tailProbe) == 20, "sociallib::CDynamicMemoryStream layout");
static_assert(sizeof(ClientSNSInterface) == 36 && alignof(ClientSNSInterface) == 4 && offsetof(TailProbe<ClientSNSInterface>, m_tailProbe) == 36, "sociallib::ClientSNSInterface layout");
static_assert(sizeof(SNSWrapperBase) == 4 && alignof(SNSWrapperBase) == 4 && offsetof(TailProbe<SNSWrapperBase>, m_tailProbe) == 4, "sociallib::SNSWrapperBase layout");
static_assert(sizeof(EmailPhonebookSNSWrapper) == 4 && alignof(EmailPhonebookSNSWrapper) == 4 && offsetof(TailProbe<EmailPhonebookSNSWrapper>, m_tailProbe) == 4, "sociallib::EmailPhonebookSNSWrapper layout");
static_assert(sizeof(FacebookSNSWrapper) == 36 && alignof(FacebookSNSWrapper) == 4 && offsetof(TailProbe<FacebookSNSWrapper>, m_tailProbe) == 36, "sociallib::FacebookSNSWrapper layout");
static_assert(sizeof(GameAPISNSWrapper) == 4 && alignof(GameAPISNSWrapper) == 4 && offsetof(TailProbe<GameAPISNSWrapper>, m_tailProbe) == 4, "sociallib::GameAPISNSWrapper layout");
static_assert(sizeof(GameCenterSNSWrapper) == 4 && alignof(GameCenterSNSWrapper) == 4 && offsetof(TailProbe<GameCenterSNSWrapper>, m_tailProbe) == 4, "sociallib::GameCenterSNSWrapper layout");
static_assert(sizeof(LdapWrapper) == 8 && alignof(LdapWrapper) == 4 && offsetof(TailProbe<LdapWrapper>, m_tailProbe) == 5, "sociallib::LdapWrapper layout");
static_assert(sizeof(NumberPhonebookSNSWrapper) == 4 && alignof(NumberPhonebookSNSWrapper) == 4 && offsetof(TailProbe<NumberPhonebookSNSWrapper>, m_tailProbe) == 4, "sociallib::NumberPhonebookSNSWrapper layout");
static_assert(sizeof(TestSNSWrapper) == 4 && alignof(TestSNSWrapper) == 4 && offsetof(TailProbe<TestSNSWrapper>, m_tailProbe) == 4, "sociallib::TestSNSWrapper layout");
static_assert(sizeof(TwitterSNSWrapper) == 4 && alignof(TwitterSNSWrapper) == 4 && offsetof(TailProbe<TwitterSNSWrapper>, m_tailProbe) == 4, "sociallib::TwitterSNSWrapper layout");

} // namespace sociallib

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-5: Middleware & Online SDKs) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2094EF0, _ZTVN9sociallib18ClientSNSInterfaceE, 8); // [ZTV_PRIMARY] 0x2094ef0
G4_BIND_VTABLE(off_2094F28, _ZTVN9sociallib17GameAPISNSWrapperE, 8); // [ZTV_PRIMARY] 0x2094f28
G4_BIND_VTABLE(off_2095068, _ZTVN9sociallib14SNSWrapperBaseE, 8); // [ZTV_PRIMARY] 0x2095068
G4_BIND_VTABLE(off_20951A8, _ZTVN9sociallib24EmailPhonebookSNSWrapperE, 8); // [ZTV_PRIMARY] 0x20951a8
G4_BIND_VTABLE(off_20952E8, _ZTVN9sociallib18FacebookSNSWrapperE, 8); // [ZTV_PRIMARY] 0x20952e8
G4_BIND_VTABLE(off_2095428, _ZTVN9sociallib20GameCenterSNSWrapperE, 8); // [ZTV_PRIMARY] 0x2095428
G4_BIND_VTABLE(off_2095558, _ZTVN9sociallib20CDynamicMemoryStreamE, 8); // [ZTV_PRIMARY] 0x2095558
G4_BIND_VTABLE(off_2095570, _ZTVN9sociallib13CMemoryStreamE, 8); // [ZTV_PRIMARY] 0x2095570
G4_BIND_VTABLE(off_2095588, _ZTVN9sociallib25NumberPhonebookSNSWrapperE, 8); // [ZTV_PRIMARY] 0x2095588
G4_BIND_VTABLE(off_20956C8, _ZTVN9sociallib14TestSNSWrapperE, 8); // [ZTV_PRIMARY] 0x20956c8
G4_BIND_VTABLE(off_2095808, _ZTVN9sociallib17TwitterSNSWrapperE, 8); // [ZTV_PRIMARY] 0x2095808
G4_BIND_VTABLE(off_2095948, _ZTVN9sociallib11LdapWrapperE, 8); // [ZTV_PRIMARY] 0x2095948
// Bound 12 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
