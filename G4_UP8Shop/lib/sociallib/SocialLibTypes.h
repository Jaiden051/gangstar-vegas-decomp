#pragma once
// ============================================================================
// Phase 2 Wave 27D: sociallib (12 polymorphic classes, 12 sub-vtables, 688 slots, 0 pure)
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


namespace sociallib {

// 1. sociallib::CMemoryStream (off_2095220, 3 slots, sizeof == 20, align == 4)
class CMemoryStream {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~CMemoryStream();             // [0..1] D1: 0x1427310, D0: 0x1427360
    virtual bool onWriteOOR(uint32_t sz); // [2]    0x1427300

    uint8_t *m_buffer;   // +0x04
    uint32_t m_size;     // +0x08
    uint32_t m_capacity; // +0x0c
    uint32_t m_pos;      // +0x10

    static void onWriteOOR();
    static void Destroy(void **self);
    static void Destroy_ea1427360(void **self);
    static void clear(void **self);
    static void resize(sociallib::CMemoryStream::Self *self, size_t n);
    static int getData(sociallib::CMemoryStream::Self *self);
    static int getSize(sociallib::CMemoryStream::Self *self);
    static int getMaxSize(sociallib::CMemoryStream::Self *self);
    static sociallib::CMemoryStream::Self * opAssign(sociallib::CMemoryStream::Self *self, const sociallib::CMemoryStream::Self *a2);
    static sociallib::CMemoryStream::Self * Construct(sociallib::CMemoryStream::Self *self, const sociallib::CMemoryStream::Self *a2);
    static int getPosition(sociallib::CMemoryStream::Self *self);
    static unsigned int getBytesAvailable(sociallib::CMemoryStream::Self *self);
    static sociallib::CMemoryStream::Self * setSize(sociallib::CMemoryStream::Self *self, unsigned int a2);
    static int seek(int a1, int a2, int a3);
    static size_t readBytes(sociallib::CMemoryStream::Self *self, char *dest, size_t a3);
    static size_t readUTF8(sociallib::CMemoryStream::Self *a1, int a2, uint16_t a3);
    static size_t readUTF8(sociallib::CMemoryStream::Self *a1, int a2);
    static size_t writeBytes(sociallib::CMemoryStream::Self *self, const char *src, size_t n);
    static size_t writeUTF8(sociallib::CMemoryStream::Self *a1, const char **a2);
    static void (**Construct( sociallib::CMemoryStream::Self *self, const uint8_t *src, size_t n))(sociallib::CMemoryStream::Self * self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, sociallib::CMemoryStream::Self *>::value && std::is_same<A2, const char *>::value && std::is_same<A3, size_t>::value), int>::type = 0> static inline size_t writeBytes(A1 a1, A2 a2, A3 a3) { return sociallib::CMemoryStream::writeBytes(g4_arg_cast<sociallib::CMemoryStream::Self *>(a1), g4_arg_cast<const char *>(a2), g4_arg_cast<size_t>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, sociallib::CMemoryStream::Self *>::value && std::is_same<A2, const char **>::value), int>::type = 0> static inline size_t writeUTF8(A1 a1, A2 a2) { return sociallib::CMemoryStream::writeUTF8(g4_arg_cast<sociallib::CMemoryStream::Self *>(a1), g4_arg_cast<const char **>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, sociallib::CMemoryStream::Self *>::value && g4_can_pass<A2, const sociallib::CMemoryStream::Self *>::value)), int>::type = 0> static inline sociallib::CMemoryStream::Self * Construct(A1 a1, A2 a2) { return sociallib::CMemoryStream::Construct(g4_arg_cast<sociallib::CMemoryStream::Self *>(a1), g4_arg_cast<const sociallib::CMemoryStream::Self *>(a2)); }
    template <typename A1, typename A2, typename A3> static inline sociallib::CMemoryStream::Self * Construct(A1 a1, A2 a2, A3 a3) { return (sociallib::CMemoryStream::Self *)(uintptr_t)sociallib::CMemoryStream::Construct(g4_arg_cast<sociallib::CMemoryStream::Self *>(a1), g4_arg_cast<const uint8_t *>(a2), g4_arg_cast<size_t>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void **>::value)), int>::type = 0> static inline void Destroy(A1 a1) { sociallib::CMemoryStream::Destroy(g4_arg_cast<void **>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, sociallib::CMemoryStream::Self *>::value)), int>::type = 0> static inline int getSize(A1 a1) { return sociallib::CMemoryStream::getSize(g4_arg_cast<sociallib::CMemoryStream::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, sociallib::CMemoryStream::Self *>::value && g4_can_pass<A2, const sociallib::CMemoryStream::Self *>::value)), int>::type = 0> static inline sociallib::CMemoryStream::Self * opAssign(A1 a1, A2 a2) { return sociallib::CMemoryStream::opAssign(g4_arg_cast<sociallib::CMemoryStream::Self *>(a1), g4_arg_cast<const sociallib::CMemoryStream::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, sociallib::CMemoryStream::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, size_t>::value)), int>::type = 0> static inline size_t readBytes(A1 a1, A2 a2, A3 a3) { return sociallib::CMemoryStream::readBytes(g4_arg_cast<sociallib::CMemoryStream::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<size_t>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, sociallib::CMemoryStream::Self *>::value && g4_can_pass<A2, size_t>::value)), int>::type = 0> static inline void resize(A1 a1, A2 a2) { sociallib::CMemoryStream::resize(g4_arg_cast<sociallib::CMemoryStream::Self *>(a1), g4_arg_cast<size_t>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int seek(A1 a1, A2 a2, A3 a3) { return sociallib::CMemoryStream::seek(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
};

// 2. sociallib::CDynamicMemoryStream (off_2095208, 3 slots, sizeof == 20, align == 4)
class CDynamicMemoryStream : public CMemoryStream {
public:
    struct Self { uint8_t opaque[256]; };

    ~CDynamicMemoryStream() override;      // [0..1] D1: 0x1427170 (= default!), D0: 0x14271a0
    bool onWriteOOR(uint32_t sz) override; // [2]    0x14272b0

    static void Destroy(sociallib::CDynamicMemoryStream::Self *self);
    static void Destroy_ea14271a0(sociallib::CDynamicMemoryStream::Self *self);
    static unsigned int roundToNextPowerof2(sociallib::CDynamicMemoryStream::Self *self, unsigned int a2);
    static int onWriteOOR(sociallib::CDynamicMemoryStream::Self *self, unsigned int a2);
    static void (**Construct(::sociallib::CDynamicMemoryStream::Self *self, uint8_t *a2, size_t a3))(::sociallib::CDynamicMemoryStream::Self *) __asm__("_ZN9sociallib20CDynamicMemoryStream20CDynamicMemoryStreamEPNS0_4SelfEPhj");
    static void (**Construct(::sociallib::CDynamicMemoryStream::Self *self, const ::sociallib::CDynamicMemoryStream::Self *a2))(::sociallib::CDynamicMemoryStream::Self *) __asm__("_ZN9sociallib20CDynamicMemoryStream20CDynamicMemoryStreamEPNS0_4SelfEPKS1_");
    template <typename A1> static inline auto Construct(A1 a1) -> void (**)( ::sociallib::CDynamicMemoryStream::Self * ) { return sociallib::CDynamicMemoryStream::Construct(g4_arg_cast<::sociallib::CDynamicMemoryStream::Self *>(a1), g4_arg_cast<const ::sociallib::CDynamicMemoryStream::Self *>(0)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, ::sociallib::CDynamicMemoryStream::Self *>::value && std::is_same<A2, uint8_t *>::value && std::is_same<A3, size_t>::value), int>::type = 0> static inline auto Construct(A1 a1, A2 a2, A3 a3) -> void (**)( ::sociallib::CDynamicMemoryStream::Self * ) { return sociallib::CDynamicMemoryStream::Construct(g4_arg_cast<::sociallib::CDynamicMemoryStream::Self *>(a1), g4_arg_cast<uint8_t *>(a2), g4_arg_cast<size_t>(a3)); }
    static inline void Destroy() { sociallib::CDynamicMemoryStream::Destroy(g4_arg_cast<sociallib::CDynamicMemoryStream::Self *>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, sociallib::CDynamicMemoryStream::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { sociallib::CDynamicMemoryStream::Destroy(g4_arg_cast<sociallib::CDynamicMemoryStream::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, sociallib::CDynamicMemoryStream::Self *>::value)), int>::type = 0> static inline void Destroy_ea14271a0(A1 a1) { sociallib::CDynamicMemoryStream::Destroy_ea14271a0(g4_arg_cast<sociallib::CDynamicMemoryStream::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, sociallib::CDynamicMemoryStream::Self *>::value && g4_can_pass<A2, const sociallib::CDynamicMemoryStream::Self *>::value) || (g4_can_pass<A1, ::sociallib::CDynamicMemoryStream::Self *>::value && g4_can_pass<A2, const ::sociallib::CDynamicMemoryStream::Self *>::value)), int>::type = 0> static inline auto Construct(A1 a1, A2 a2) { return ::sociallib::CDynamicMemoryStream::Construct(g4_arg_cast<sociallib::CDynamicMemoryStream::Self *>(a1), g4_arg_cast<const sociallib::CDynamicMemoryStream::Self *>(a2)); }
    template <typename A1, typename A2, typename A3, typename Extra1, typename... ExtraRest> static inline auto Construct(A1 a1, A2 a2, A3 a3, Extra1, ExtraRest...) { return ::sociallib::CDynamicMemoryStream::Construct(g4_arg_cast<sociallib::CDynamicMemoryStream::Self *>(a1), g4_arg_cast<uint8_t *>(a2), g4_arg_cast<size_t>(a3)); }
};

// 3. sociallib::ClientSNSInterface (off_2094E28, 3 slots, sizeof == 36, align == 4)
class ClientSNSInterface {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~ClientSNSInterface(); // [0..1] D1: 0x1411590, D0: 0x1411b10
    virtual int postPhotoToWallWithoutDialog(int32_t sns, const g4_mw_abi::CowStringSlot &a, const g4_mw_abi::CowStringSlot &b); // [2] 0x140f8c0

    uint32_t             m_field04;     // +0x04
    g4_mw_abi::RbTreeRaw m_wrappersMap; // +0x08..+0x1f (24 B)
    uint32_t             m_field20;     // +0x20

    static uintptr_t facebookInstallTrackingUrl;
    static uintptr_t openUrlSNSEnum;
    static uintptr_t openUrlStr;
    static uintptr_t s_device;
    static uintptr_t s_isSnsInitializedMap;
    static uintptr_t s_supportedSNS;
    static uintptr_t s_supportedSNSDeviceConfigData;
    static uint64_t getTime();
    static bool isSnsSupported(int a1, int a2);
    static int isDuplicateRequest(int a1, int a2, int a3);
    static void setCanSendEmailMessages();
    static int getCurrentActiveRequestState(sociallib::ClientSNSInterface::Self *self);
    static int getActiveLoginRequest(int a1, int a2);
    static int GetPendingRequest(int a1, int a2, int a3);
    static const char * bypassRequestsForSNS(int a1, int a2);
    static int insertRequest(sociallib::ClientSNSInterface::Self *self, sociallib::SNSRequestState::Self *a2);
    static int pushFrontRequest(sociallib::ClientSNSInterface::Self *self, sociallib::SNSRequestState::Self *a2);
    static int pushSecondRequest(sociallib::ClientSNSInterface::Self *self, sociallib::SNSRequestState::Self *a2);
    static int trackDefferedAppLink(int a1, int a2);
    static int checkGlotInitAndTrackFacebook();
    static sociallib::ClientSNSInterface::Self * retrieveRequestStringData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveRequestStringArrayData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static int retrieveRequestBoolData(sociallib::ClientSNSInterface::Self *self);
    static sociallib::ClientSNSInterface::Self * retrieveRequestCharBufferData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveRequestLeaderboardsType(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static int retrieveRequestIntData(sociallib::ClientSNSInterface::Self *self);
    static int retrieveRequestNoData(sociallib::ClientSNSInterface::Self *self);
    static sociallib::ClientSNSInterface::Self * retrieveLocaleData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveUidData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static int retrieveFriendType(sociallib::ClientSNSInterface::Self *self);
    static sociallib::ClientSNSInterface::Self * retrieveFriendData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveBilateralFriendData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static int retrieveHasPermissionData(sociallib::ClientSNSInterface::Self *self);
    static sociallib::ClientSNSInterface::Self * retrieveHasPermissionErrorMessage(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveNameData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveAvatarData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveUserAvatarData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveAppIdData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static int retrieveFriendsDataType(sociallib::ClientSNSInterface::Self *self);
    static int retrieveLikeApplicationData(sociallib::ClientSNSInterface::Self *self);
    static int retrievePostMessageToWallData(sociallib::ClientSNSInterface::Self *self);
    static int retrievePostMessageToWallWithoutDialog(sociallib::ClientSNSInterface::Self *self);
    static int retrievePostMessageToFriendsWallData(sociallib::ClientSNSInterface::Self *self);
    static sociallib::ClientSNSInterface::Self * retrieveSendGameRequestToFriendsData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static int retrieveLoginData(sociallib::ClientSNSInterface::Self *self);
    static int retrieveLogoutData(sociallib::ClientSNSInterface::Self *self);
    static int retrieveLostPasswordData(sociallib::ClientSNSInterface::Self *self);
    static sociallib::ClientSNSInterface::Self * retrieveUploadPhotoResponse(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static int retrieveSendMessageToData(sociallib::ClientSNSInterface::Self *self);
    static int retrieveGotAchievementData(sociallib::ClientSNSInterface::Self *self);
    static int retrievePostLeaderboardScoreData(sociallib::ClientSNSInterface::Self *self);
    static int retrieveUserLeaderboardRankData(sociallib::ClientSNSInterface::Self *self);
    static int retrieveUserLeaderboardScoreData(sociallib::ClientSNSInterface::Self *self);
    static sociallib::ClientSNSInterface::Self * retrieveLeaderboardsTypesData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static int retrieveNumberOfMatchesData(sociallib::ClientSNSInterface::Self *self);
    static int retrievePermissionStatus(sociallib::ClientSNSInterface::Self *self);
    static int retrievePermissionForRequest(int a1, int a2, int a3);
    static sociallib::ClientSNSInterface::Self * retrieveValueFromCloud(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveErrorData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static int getCurrentActiveSNSRequestType(sociallib::ClientSNSInterface::Self *self);
    static int getCurrentActiveRequestSocialNetwork(sociallib::ClientSNSInterface::Self *self);
    static bool isRequestQueueEmpty(sociallib::ClientSNSInterface::Self *self);
    static bool isCurrentActiveSnsAndRequestTypeMatch(sociallib::ClientSNSInterface::Self *a1, int a2, int a3);
    static int isRequestTypeMatch(sociallib::ClientSNSInterface::Self *a1, int a2);
    static int addErrorRequestToQueue(int a1, int a2, int a3, int a4);
    static sociallib::ClientSNSInterface::Self * retrieveAchievementChallengeablePlayersData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveLeaderboardChallengeablePlayersData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static int initSNS(int a1, int a2, int a3);
    static sociallib::ClientSNSInterface::Self * retrieveRequestLeaderboardRowData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveAppScoreData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveUserScoreData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * getLeaderboardRowData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveRequestLikeDataArray(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveUserLikesData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static int removeAllSNSRequestsByType(int a1, int a2);
    static int removeCurrentSNSRequestFromQueue(sociallib::ClientSNSInterface::Self *self);
    static void cancelAllRequests(sociallib::ClientSNSInterface::Self *self);
    static sociallib::ClientSNSInterface::Self * retrieveRequestStringMap(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveGetApplicationDetailsData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveCountry(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveUserNamesData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveRequestUserDataMap(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveFriendDataData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveUserDataData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveBilateralFriendDataData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static void loadDeviceConfigFromJson(int a1, Json::Value::Self *a2, int a3);
    static int loadSnsConfigJson(sociallib::ClientSNSInterface::Self *self);
    static void * setIsInitializedTrue(int a1, int a2);
    static int isSnsInitialized(int a1, int a2);
    static int checkIfRequestCanBeMade(int a1, int a2, int a3);
    static int showMainOverlay(int a1, int a2);
    static int showSignInOverlay(int a1, int a2);
    static int showAllLeadearboards(int a1, int a2);
    static int resetAchievement(int a1, int a2, int a3);
    static int resetAchievements(int a1, int a2);
    static int gotAchievement(int a1, int a2, int a3);
    static int incrementAchievement(int a1, int a2, int a3, char a4);
    static int showLeadearboardById(int a1, int a2, int a3);
    static int selectLeaderboardChallengeablePlayers(int a1, int a2, int a3);
    static int issueLeaderboardChallenge(int a1, int a2, int a3, const std::vector<std::string> *a4, int a5);
    static int selectAchievementChallengeablePlayers(int a1, int a2, int a3, const std::vector<std::string> *a4);
    static int issueAchievementChallenge(int a1, int a2, int a3, const std::vector<std::string> *a4, int a5);
    static int showAchievements(int a1, int a2);
    static int postLeaderboardScore(int a1, int a2, char a3, int64_t a4, bool a5);
    static int getLeaderboardRows(int a1, int a2, char a3, char a4, char a5, char a6);
    static int getAllAchievements(int a1, int a2, char a3, char a4, bool a5);
    static int getApplicationDetails(int a1, int a2);
    static int getValueFromCloud(int a1, int a2, int a3);
    static int saveOnCloud(int a1, int a2, int a3, int a4);
    static int getNumberOfMatches(int a1, int a2);
    static int getUserAchievements(int a1, int a2, int a3);
    static int deleteScore(int a1, int a2);
    static int updateScore(int a1, int a2, char a3);
    static int getAppScores(int a1, int a2, int a3);
    static int getUserScore(int a1, int a2, int a3);
    static int getLeaderboardsTypes(int a1, int a2);
    static int getUserLeaderboardScore(int a1, int a2);
    static int getUserLeaderboardRank(int a1, int a2);
    static int postLeaderboardScore(int a1, int a2, int a3, char a4, bool a5, char a6);
    static int gotAchievement(int a1, int a2, char a3);
    static int sendMessageTo(sociallib::ClientSNSInterface::Self *a1, int a2, int a3, const std::vector<std::string> *a4, int a5, char a6, char a7);
    static int uploadPhoto(int a1, int a2, int a3, int a4);
    static int sendLostPassword(int a1, int a2);
    static int logout(sociallib::ClientSNSInterface::Self *a1, int a2);
    static int login(sociallib::ClientSNSInterface::Self *a1, int a2);
    static int sendGameRequestToFriends(sociallib::ClientSNSInterface::Self *a1, int a2, const std::vector<std::string> *a3, int a4, const std::vector<std::string> *a5, int a6);
    static int sendGameRequestToFriends(sociallib::ClientSNSInterface::Self *a1, int a2, const std::vector<std::string> *a3, int a4, int a5);
    static int addFriend(int a1, int a2, int a3);
    static int UploadVideoFile(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    static int postOpenGraphAction(int a1, int a2, int a3, int a4, int a5, int a6);
    static int postMessageToFriendsWallWithoutDialog(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
    static int postMessageToFriendsWall(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
    static int postPhotoToWallWithoutDialog(int a1, int a2, int a3, int a4);
    static int postMessageToWallWithoutDialog(int a1, int *a2);
    static int postMessageToWallWithoutDialog(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
    static int postMessageToWall(int a1, int *a2);
    static int postMessageToFriendsWall(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    static int postMessageToWall(int a1, int a2, int a3, int a4, int a5);
    static int postReviewApplication(int a1, int a2, char a3, int a4);
    static int getUserLikes(int a1, int a2, uint32_t *a3);
    static int likeApplicationObject(int a1, int a2, int a3);
    static int likeApplication(int a1, int a2);
    static int getFriendsData(int a1, int a2, int a3, int a4, int a5, char a6);
    static int getAppId(int a1, int a2);
    static int getUserAvatar(int a1, int a2, int a3);
    static int getAvatar(int a1, int a2, int a3);
    static int getCountry(int a1, int a2, int a3, int a4, bool a5);
    static int getName(int a1, int a2);
    static int getUserNames(int a1, int a2, const std::vector<std::string> *a3);
    static int getUserData(int a1, int a2, const std::vector<std::string> *a3, char a4);
    static int requestPermissions(int a1, int a2, int a3);
    static int hasPermission(int a1, int a2, int a3);
    static int getBilateralFriendsData(int a1, int a2, char a3, char a4, char a5, char a6);
    static int getBilateralFriends(int a1, int a2, char a3, char a4, char a5);
    static int getFriends(int a1, int a2, int a3, const std::vector<std::string> *a4);
    static int getUserLocale(int a1, int a2);
    static int getUid(int a1, int a2);
    static char updateAllSNSWrappers(sociallib::ClientSNSInterface::Self *self);
    static void Destroy(sociallib::ClientSNSInterface::Self *self);
    static void Destroy_ea1411b10(sociallib::ClientSNSInterface::Self *self);
    static sociallib::ClientSNSInterface::Self * Construct(sociallib::ClientSNSInterface::Self *self);
    static int SetApiVersion(int a1, int a2, int a3);
    static sociallib::ClientSNSInterface::Self * getFacebookAccessToken(sociallib::ClientSNSInterface::Self *self, int a2);
    static int handleOpenUrl(int a1, int a2, uint32_t *a3);
    static char SetLocale(int a1, int a2, int a3);
    static int postMessageToWall(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9);
    static bool update(sociallib::ClientSNSInterface::Self *self);
    static int isLoggedIn(int a1, int a2);
    static int GetAccessToken(int a1, int a2, int a3);
    static int GetSecret(int a1, int a2, int a3);
    static sociallib::ClientSNSInterface::Self * getRequestStateCopy(sociallib::ClientSNSInterface::Self *self, int a2);
    static sociallib::ClientSNSInterface::Self * retrieveRequestAchievementData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    static sociallib::ClientSNSInterface::Self * retrieveUserAchievementsData(sociallib::ClientSNSInterface::Self *self, sociallib::ClientSNSInterface::Self *a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline int postMessageToWall(A1 a1, A2 a2) { return sociallib::ClientSNSInterface::postMessageToWall(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline int postPhotoToWallWithoutDialog(A1 a1, A2 a2, A3 a3, A4 a4) { return sociallib::ClientSNSInterface::postPhotoToWallWithoutDialog(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, const std::vector<std::string> *>::value)), int>::type = 0> static inline int getFriends(A1 a1, A2 a2, A3 a3, A4 a4) { return sociallib::ClientSNSInterface::getFriends(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<const std::vector<std::string> *>(a4)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int hasPermission(A1 a1, A2 a2, A3 a3) { return sociallib::ClientSNSInterface::hasPermission(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int initSNS(A1 a1, A2 a2, A3 a3) { return sociallib::ClientSNSInterface::initSNS(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int isSnsInitialized(A1 a1, A2 a2) { return sociallib::ClientSNSInterface::isSnsInitialized(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline int GetAccessToken(A1 a1) { return sociallib::ClientSNSInterface::GetAccessToken(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, char>::value)), int>::type = 0> static inline int getFriendsData(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return sociallib::ClientSNSInterface::getFriendsData(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<char>(a6)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int getUid(A1 a1, A2 a2) { return sociallib::ClientSNSInterface::getUid(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const std::vector<std::string> *>::value && g4_can_pass<A4, char>::value)), int>::type = 0> static inline int getUserData(A1 a1, A2 a2, A3 a3, A4 a4) { return sociallib::ClientSNSInterface::getUserData(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const std::vector<std::string> *>(a3), g4_arg_cast<char>(a4)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int isLoggedIn(A1 a1, A2 a2) { return sociallib::ClientSNSInterface::isLoggedIn(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value)), int>::type = 0> static inline int postOpenGraphAction(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return sociallib::ClientSNSInterface::postOpenGraphAction(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int requestPermissions(A1 a1, A2 a2, A3 a3) { return sociallib::ClientSNSInterface::requestPermissions(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, sociallib::ClientSNSInterface::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const std::vector<std::string> *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline int sendGameRequestToFriends(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return sociallib::ClientSNSInterface::sendGameRequestToFriends(g4_arg_cast<sociallib::ClientSNSInterface::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const std::vector<std::string> *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
};

// 4. sociallib::SNSWrapperBase (off_2095008, 74 slots, sizeof == 4, align == 4)
class SNSWrapperBase {
public:
    struct Self { uint8_t opaque[256]; };

    virtual ~SNSWrapperBase(); // [0..1] D1: 0x141d020 (= default), D0: 0x141d030
    virtual void init(SNSRequestState::Self &req); // [2] 0x141e0a0
    virtual void getUid(SNSRequestState::Self &req); // [3] 0x141e070
    virtual void getUserLocale(SNSRequestState::Self &req); // [4] 0x141df80
    virtual void getFriends(SNSRequestState::Self &req); // [5] 0x141df20
    virtual void getFriendsData(SNSRequestState::Self &req); // [6] 0x141def0
    virtual void getBilateralFriends(SNSRequestState::Self &req); // [7] 0x141dec0
    virtual void getBilateralFriendsData(SNSRequestState::Self &req); // [8] 0x141de90
    virtual void addFriend(SNSRequestState::Self &req); // [9] 0x141de60
    virtual void hasPermission(SNSRequestState::Self &req); // [10] 0x141de30
    virtual void requestPermissions(SNSRequestState::Self &req); // [11] 0x141de00
    virtual void getUserData(SNSRequestState::Self &req); // [12] 0x141e040
    virtual void getUserNames(SNSRequestState::Self &req); // [13] 0x141e010
    virtual void getName(SNSRequestState::Self &req); // [14] 0x141d140
    virtual void getCountry(SNSRequestState::Self &req); // [15] 0x141d310
    virtual void getAvatar(SNSRequestState::Self &req); // [16] 0x141d2c0
    virtual void getUserAvatar(SNSRequestState::Self &req); // [17] 0x141d270
    virtual void getAppId(SNSRequestState::Self &req); // [18] 0x141d220
    virtual void likeApplication(SNSRequestState::Self &req); // [19] 0x141ddd0
    virtual void likeApplicationObject(SNSRequestState::Self &req); // [20] 0x141dda0
    virtual void getUserLikes(SNSRequestState::Self &req); // [21] 0x141dd70
    virtual void postReviewApplication(SNSRequestState::Self &req); // [22] 0x141dd40
    virtual void postMessageToWall(SNSRequestState::Self &req); // [23] 0x141dfe0
    virtual void postMessageToWallWithoutDialog(SNSRequestState::Self &req); // [24] 0x141dd10
    virtual void postPhotoToWallWithoutDialog(SNSRequestState::Self &req); // [25] 0x141dcb0
    virtual void postMessageToFriendsWall(SNSRequestState::Self &req); // [26] 0x141dce0
    virtual void postMessageToFriendsWallWithoutDialog(SNSRequestState::Self &req); // [27] 0x141dc80
    virtual void uploadPhoto(SNSRequestState::Self &req); // [28] 0x141dc50
    virtual void UploadVideoFile(SNSRequestState::Self &req); // [29] 0x141e0d0
    virtual void postOpenGraphAction(SNSRequestState::Self &req); // [30] 0x141dc20
    virtual void sendGameRequestToFriends(SNSRequestState::Self &req); // [31] 0x141dbf0
    virtual void login(SNSRequestState::Self &req); // [32] 0x141dfb0
    virtual void logout(SNSRequestState::Self &req); // [33] 0x141df50
    virtual void sendLostPassword(SNSRequestState::Self &req); // [34] 0x141dbc0
    virtual void sendMessageTo(SNSRequestState::Self &req); // [35] 0x141db90
    virtual void issueAchievementChallenge(SNSRequestState::Self &req); // [36] 0x141db60
    virtual void selectAchievementChallengeablePlayers(SNSRequestState::Self &req); // [37] 0x141db30
    virtual void gotAchievement(SNSRequestState::Self &req); // [38] 0x141db00
    virtual void issueLeaderboardChallenge(SNSRequestState::Self &req); // [39] 0x141dad0
    virtual void selectLeaderboardChallengeablePlayers(SNSRequestState::Self &req); // [40] 0x141daa0
    virtual void getLeaderboardRows(SNSRequestState::Self &req); // [41] 0x141da70
    virtual void postLeaderboardScore(SNSRequestState::Self &req); // [42] 0x141da40
    virtual void getUserLeaderboardRank(SNSRequestState::Self &req); // [43] 0x141da10
    virtual void getUserLeaderboardScore(SNSRequestState::Self &req); // [44] 0x141d9e0
    virtual void getLeaderboardsTypes(SNSRequestState::Self &req); // [45] 0x141d9b0
    virtual void getApplicationDetails(SNSRequestState::Self &req); // [46] 0x141d980
    virtual void getUserScore(SNSRequestState::Self &req); // [47] 0x141d950
    virtual void getAppScores(SNSRequestState::Self &req); // [48] 0x141d920
    virtual void updateScore(SNSRequestState::Self &req); // [49] 0x141d8f0
    virtual void deleteScore(SNSRequestState::Self &req); // [50] 0x141d8c0
    virtual void getUserAchievements(SNSRequestState::Self &req); // [51] 0x141d890
    virtual void getNumberOfMatches(SNSRequestState::Self &req); // [52] 0x141d860
    virtual bool vIsLoggedIn(); // [53] 0x141d050
    virtual void vUpdate(); // [54] 0x141d060
    virtual void vOnResume(); // [55] 0x141d070
    virtual void handleOpenUrl(const g4_mw_abi::CowStringSlot &url); // [56] 0x141d080
    virtual g4_mw_abi::CowStringAbi GetAccessToken(); // [57] 0x141d0f0
    virtual g4_mw_abi::CowStringAbi GetSecret(); // [58] 0x141d0a0
    virtual void showAchievements(SNSRequestState::Self &req); // [59] 0x141d830
    virtual void unlockAchievements(SNSRequestState::Self &req); // [60] 0x141d800
    virtual void incrementAchievement(SNSRequestState::Self &req); // [61] 0x141d7d0
    virtual void resetAchievements(SNSRequestState::Self &req); // [62] 0x141d7a0
    virtual void resetAchievement(SNSRequestState::Self &req); // [63] 0x141d770
    virtual void showLeadearboardWithId(SNSRequestState::Self &req); // [64] 0x141d740
    virtual void showAllLeadearboards(SNSRequestState::Self &req); // [65] 0x141d710
    virtual void getAllAchievements(SNSRequestState::Self &req); // [66] 0x141d6e0
    virtual void saveOnCloud(SNSRequestState::Self &req); // [67] 0x141d6b0
    virtual void getValueFromCloud(SNSRequestState::Self &req); // [68] 0x141d680
    virtual void onNewCloudData(SNSRequestState::Self &req); // [69] 0x141d650
    virtual void SetLocale(g4_mw_abi::CowStringAbi locale); // [70] 0x141d040
    virtual void ShowSignInOverlay(SNSRequestState::Self &req); // [71] 0x141d620
    virtual void ShowMainOverlay(SNSRequestState::Self &req); // [72] 0x141d5f0
    virtual void SetApiVersion(int32_t ver); // [73] 0x141d090

    static void Destroy(sociallib::SNSWrapperBase::Self *self);
    static void SetLocale();
    static int isLoggedIn();
    static void update();
    static void onResume();
    static int handleOpenUrl();
    static void SetApiVersion();
    static sociallib::SNSWrapperBase::Self * GetSecret(sociallib::SNSWrapperBase::Self *self);
    static sociallib::SNSWrapperBase::Self * GetAccessToken(sociallib::SNSWrapperBase::Self *self);
    static int getName(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static void Destroy_ea141d190(sociallib::SNSWrapperBase::Self *self);
    static int getAppId(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUserAvatar(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getAvatar(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getCountry(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static sociallib::SNSWrapperBase::Self * Construct(sociallib::SNSWrapperBase::Self *self);
    static void doNothing();
    static int requestNotSupported(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int ShowMainOverlay(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int ShowSignInOverlay(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int onNewCloudData(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getValueFromCloud(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int saveOnCloud(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getAllAchievements(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int showAllLeadearboards(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int showLeadearboardWithId(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int resetAchievement(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int resetAchievements(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int incrementAchievement(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int unlockAchievements(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int showAchievements(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getNumberOfMatches(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUserAchievements(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int deleteScore(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int updateScore(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getAppScores(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUserScore(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getApplicationDetails(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getLeaderboardsTypes(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUserLeaderboardScore(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUserLeaderboardRank(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postLeaderboardScore(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getLeaderboardRows(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int selectLeaderboardChallengeablePlayers(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int issueLeaderboardChallenge(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int gotAchievement(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int selectAchievementChallengeablePlayers(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int issueAchievementChallenge(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int sendMessageTo(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int sendLostPassword(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int sendGameRequestToFriends(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postOpenGraphAction(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int uploadPhoto(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postMessageToFriendsWallWithoutDialog(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postPhotoToWallWithoutDialog(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postMessageToFriendsWall(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postMessageToWallWithoutDialog(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postReviewApplication(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUserLikes(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int likeApplicationObject(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int likeApplication(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int requestPermissions(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int hasPermission(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int addFriend(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getBilateralFriendsData(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getBilateralFriends(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getFriendsData(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getFriends(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int logout(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUserLocale(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int login(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postMessageToWall(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUserNames(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUserData(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUid(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int init(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int UploadVideoFile(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int snsNotSupported(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int emptyUidListError(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int isHtmlUnsupportedError(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int stringParamConversionToIntError(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    static int notLoggedInError(sociallib::SNSWrapperBase::Self *self, sociallib::SNSRequestState::Self *a2);
    template <typename T1, typename T2, typename std::enable_if<!std::is_convertible<T1, sociallib::SNSWrapperBase::Self *>::value, int>::type = 0> static inline int snsNotSupported(T1 a1, T2 a2) { return snsNotSupported((sociallib::SNSWrapperBase::Self *)(uintptr_t)a1, (sociallib::SNSRequestState::Self *)(uintptr_t)a2); }
    template <typename T1, typename T2, typename std::enable_if<!std::is_convertible<T1, sociallib::SNSWrapperBase::Self *>::value, int>::type = 0> static inline int requestNotSupported(T1 a1, T2 a2) { return requestNotSupported((sociallib::SNSWrapperBase::Self *)(uintptr_t)a1, (sociallib::SNSRequestState::Self *)(uintptr_t)a2); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, sociallib::SNSWrapperBase::Self *>::value && g4_can_pass<A2, sociallib::SNSRequestState::Self *>::value)), int>::type = 0> static inline int hasPermission(A1 a1, A2 a2) { return sociallib::SNSWrapperBase::hasPermission(g4_arg_cast<sociallib::SNSWrapperBase::Self *>(a1), g4_arg_cast<sociallib::SNSRequestState::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, sociallib::SNSWrapperBase::Self *>::value && g4_can_pass<A2, sociallib::SNSRequestState::Self *>::value)), int>::type = 0> static inline int likeApplication(A1 a1, A2 a2) { return sociallib::SNSWrapperBase::likeApplication(g4_arg_cast<sociallib::SNSWrapperBase::Self *>(a1), g4_arg_cast<sociallib::SNSRequestState::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, sociallib::SNSWrapperBase::Self *>::value)), int>::type = 0> static inline sociallib::SNSWrapperBase::Self * Construct(A1 a1) { return sociallib::SNSWrapperBase::Construct(g4_arg_cast<sociallib::SNSWrapperBase::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, sociallib::SNSWrapperBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { sociallib::SNSWrapperBase::Destroy(g4_arg_cast<sociallib::SNSWrapperBase::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, sociallib::SNSWrapperBase::Self *>::value && g4_can_pass<A2, sociallib::SNSRequestState::Self *>::value)), int>::type = 0> static inline int isHtmlUnsupportedError(A1 a1, A2 a2) { return sociallib::SNSWrapperBase::isHtmlUnsupportedError(g4_arg_cast<sociallib::SNSWrapperBase::Self *>(a1), g4_arg_cast<sociallib::SNSRequestState::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, sociallib::SNSWrapperBase::Self *>::value && g4_can_pass<A2, sociallib::SNSRequestState::Self *>::value)), int>::type = 0> static inline int notLoggedInError(A1 a1, A2 a2) { return sociallib::SNSWrapperBase::notLoggedInError(g4_arg_cast<sociallib::SNSWrapperBase::Self *>(a1), g4_arg_cast<sociallib::SNSRequestState::Self *>(a2)); }
};

// 5. sociallib::EmailPhonebookSNSWrapper (off_20950D8, 74 slots, sizeof == 4, align == 4)
class EmailPhonebookSNSWrapper : public SNSWrapperBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~EmailPhonebookSNSWrapper() override;
    void init(SNSRequestState::Self &req) override; // [2] 0x14204c0
    void getUid(SNSRequestState::Self &req) override; // [3] 0x1420490
    void getFriends(SNSRequestState::Self &req) override; // [5] 0x1420460
    void getUserData(SNSRequestState::Self &req) override; // [12] 0x1420850
    void getUserNames(SNSRequestState::Self &req) override; // [13] 0x14209c0
    void getName(SNSRequestState::Self &req) override; // [14] 0x1420430
    void getAppId(SNSRequestState::Self &req) override; // [18] 0x1420400
    void likeApplication(SNSRequestState::Self &req) override; // [19] 0x14203d0
    void postMessageToWall(SNSRequestState::Self &req) override; // [23] 0x14206a0
    void postMessageToWallWithoutDialog(SNSRequestState::Self &req) override; // [24] 0x14204f0
    void login(SNSRequestState::Self &req) override; // [32] 0x14203a0
    void logout(SNSRequestState::Self &req) override; // [33] 0x1420370
    void sendMessageTo(SNSRequestState::Self &req) override; // [35] 0x1420b30
    bool vIsLoggedIn() override; // [53] 0x1420360

    static int isLoggedIn();
    static int logout(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int login(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int likeApplication(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getAppId(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getName(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getFriends(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUid(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int init(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postMessageToWallWithoutDialog(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postMessageToWall(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void getUserData(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void getUserNames(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int sendMessageTo(sociallib::EmailPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void Destroy(sociallib::EmailPhonebookSNSWrapper::Self *self);
    static void Destroy_ea1420cc0(sociallib::EmailPhonebookSNSWrapper::Self *self);
};

// 6. sociallib::FacebookSNSWrapper (off_2095108, 74 slots, sizeof == 36, align == 4)
class FacebookSNSWrapper : public SNSWrapperBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~FacebookSNSWrapper() override;
    void init(SNSRequestState::Self &req) override; // [2] 0x1422580
    void getUid(SNSRequestState::Self &req) override; // [3] 0x1421080
    void getUserLocale(SNSRequestState::Self &req) override; // [4] 0x14210e0
    void getFriends(SNSRequestState::Self &req) override; // [5] 0x14239b0
    void getFriendsData(SNSRequestState::Self &req) override; // [6] 0x1423870
    void hasPermission(SNSRequestState::Self &req) override; // [10] 0x1423cb0
    void requestPermissions(SNSRequestState::Self &req) override; // [11] 0x1423c00
    void getUserData(SNSRequestState::Self &req) override; // [12] 0x1421b80
    void getUserNames(SNSRequestState::Self &req) override; // [13] 0x1421970
    void getName(SNSRequestState::Self &req) override; // [14] 0x1421020
    void getAvatar(SNSRequestState::Self &req) override; // [16] 0x1420fc0
    void getAppId(SNSRequestState::Self &req) override; // [18] 0x1420fa0
    void likeApplication(SNSRequestState::Self &req) override; // [19] 0x1420f70
    void likeApplicationObject(SNSRequestState::Self &req) override; // [20] 0x1420f40
    void getUserLikes(SNSRequestState::Self &req) override; // [21] 0x14237d0
    void postReviewApplication(SNSRequestState::Self &req) override; // [22] 0x1420f10
    void postMessageToWall(SNSRequestState::Self &req) override; // [23] 0x1421220
    void postMessageToWallWithoutDialog(SNSRequestState::Self &req) override; // [24] 0x14230c0
    void postPhotoToWallWithoutDialog(SNSRequestState::Self &req) override; // [25] 0x1422ff0
    void postMessageToFriendsWall(SNSRequestState::Self &req) override; // [26] 0x1420ee0
    void postMessageToFriendsWallWithoutDialog(SNSRequestState::Self &req) override; // [27] 0x1420eb0
    void UploadVideoFile(SNSRequestState::Self &req) override; // [29] 0x1423590
    void postOpenGraphAction(SNSRequestState::Self &req) override; // [30] 0x1422e10
    void sendGameRequestToFriends(SNSRequestState::Self &req) override; // [31] 0x1421710
    void login(SNSRequestState::Self &req) override; // [32] 0x1420e80
    void logout(SNSRequestState::Self &req) override; // [33] 0x1420e60
    void gotAchievement(SNSRequestState::Self &req) override; // [38] 0x1422a10
    void getApplicationDetails(SNSRequestState::Self &req) override; // [46] 0x1420de0
    void getUserScore(SNSRequestState::Self &req) override; // [47] 0x1422d40
    void getAppScores(SNSRequestState::Self &req) override; // [48] 0x1423aa0
    void updateScore(SNSRequestState::Self &req) override; // [49] 0x1422ca0
    void deleteScore(SNSRequestState::Self &req) override; // [50] 0x1422c30
    void getUserAchievements(SNSRequestState::Self &req) override; // [51] 0x1422ae0
    bool vIsLoggedIn() override; // [53] 0x1420e40
    void vOnResume() override; // [55] 0x1421140
    void handleOpenUrl(const g4_mw_abi::CowStringSlot &url) override; // [56] 0x1420d60
    g4_mw_abi::CowStringAbi GetAccessToken() override; // [57] 0x1420e00 [G4R]
    g4_mw_abi::CowStringAbi GetSecret() override; // [58] 0x1420d70
    void resetAchievement(SNSRequestState::Self &req) override; // [63] 0x1422940
    void SetLocale(g4_mw_abi::CowStringAbi locale) override; // [70] 0x1420db0
    void SetApiVersion(int32_t ver) override; // [73] 0x1420da0

    uint32_t                 m_field04;        // +0x04
    g4_mw_abi::CowStringSlot m_str08;          // +0x08
    g4_mw_abi::RbTreeRaw     m_permissionsMap; // +0x0c..+0x23 (24 B)

    static int handleOpenUrl();
    static sociallib::FacebookSNSWrapper::Self * GetSecret(sociallib::FacebookSNSWrapper::Self *self, int a2);
    static int SetApiVersion(int a1, int a2);
    static int SetLocale(int a1, int a2);
    static int getApplicationDetails();
    static sociallib::FacebookSNSWrapper::Self * GetAccessToken(sociallib::FacebookSNSWrapper::Self *self);
    static bool isLoggedIn();
    static int logout();
    static int login(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postMessageToFriendsWallWithoutDialog(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postMessageToFriendsWall(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postReviewApplication(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int likeApplicationObject(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int likeApplication(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getAppId();
    static int getAvatar(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getName(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUid(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUserLocale(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static char onResume();
    static char * postMessageToWall(char **self, sociallib::SNSRequestState::Self *a2);
    static void sendGameRequestToFriends(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void getUserNames(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void getUserData(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int GetApiVersion(sociallib::FacebookSNSWrapper::Self *self);
    static int SetErrorForRequest(uint32_t *a1, int a2);
    static int SetPermissionError(uint32_t *a1, int a2, int a3);
    static bool IsReadPermission(int a1, int a2);
    static int initPermissionsMap();
    static void * init(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static uint32_t * GetPermissionsValue(int a1, int a2);
    static int CheckIfRequestCanBeMade(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int resetAchievement(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int gotAchievement(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUserAchievements(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int deleteScore(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int updateScore(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUserScore(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postOpenGraphAction(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postPhotoToWallWithoutDialog(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static char * postMessageToWallWithoutDialog(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int UploadVideoFile(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUserLikes(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getFriendsData(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getFriends(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getAppScores(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int requestPermissions(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int hasPermission(sociallib::FacebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void Destroy(void ***self);
    static void Destroy_ea1423e60(void ***self);
};

// 7. sociallib::GameAPISNSWrapper (off_2094E88, 74 slots, sizeof == 4, align == 4)
class GameAPISNSWrapper : public SNSWrapperBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~GameAPISNSWrapper() override;
    void init(SNSRequestState::Self &req) override; // [2] 0x1419980
    void getUid(SNSRequestState::Self &req) override; // [3] 0x1419920
    void getFriends(SNSRequestState::Self &req) override; // [5] 0x141a0c0
    void getFriendsData(SNSRequestState::Self &req) override; // [6] 0x14199f0
    void getUserData(SNSRequestState::Self &req) override; // [12] 0x1419b90
    void getUserNames(SNSRequestState::Self &req) override; // [13] 0x14197c0
    void getName(SNSRequestState::Self &req) override; // [14] 0x14198c0
    void getAvatar(SNSRequestState::Self &req) override; // [16] 0x1419860
    void getAppId(SNSRequestState::Self &req) override; // [18] 0x1419790
    void likeApplication(SNSRequestState::Self &req) override; // [19] 0x1419760
    void likeApplicationObject(SNSRequestState::Self &req) override; // [20] 0x1419730
    void postReviewApplication(SNSRequestState::Self &req) override; // [22] 0x1419700
    void postMessageToWall(SNSRequestState::Self &req) override; // [23] 0x141a630
    void postPhotoToWallWithoutDialog(SNSRequestState::Self &req) override; // [25] 0x141a570
    void postMessageToFriendsWall(SNSRequestState::Self &req) override; // [26] 0x141ad60
    void postMessageToFriendsWallWithoutDialog(SNSRequestState::Self &req) override; // [27] 0x14196d0
    void sendGameRequestToFriends(SNSRequestState::Self &req) override; // [31] 0x1419d30
    void login(SNSRequestState::Self &req) override; // [32] 0x1419830
    void logout(SNSRequestState::Self &req) override; // [33] 0x1419810
    void gotAchievement(SNSRequestState::Self &req) override; // [38] 0x141a340
    void postLeaderboardScore(SNSRequestState::Self &req) override; // [42] 0x141a270
    void getApplicationDetails(SNSRequestState::Self &req) override; // [46] 0x14196a0
    bool vIsLoggedIn() override; // [53] 0x14197f0
    void vOnResume() override; // [55] 0x1419ab0
    g4_mw_abi::CowStringAbi GetAccessToken() override; // [57] 0x1419540
    g4_mw_abi::CowStringAbi GetSecret() override; // [58] 0x1419500
    void showAchievements(SNSRequestState::Self &req) override; // [59] 0x1419640
    void incrementAchievement(SNSRequestState::Self &req) override; // [61] 0x141a3f0
    void resetAchievements(SNSRequestState::Self &req) override; // [62] 0x14195e0
    void showLeadearboardWithId(SNSRequestState::Self &req) override; // [64] 0x141a4c0
    void showAllLeadearboards(SNSRequestState::Self &req) override; // [65] 0x1419580

    static sociallib::GameAPISNSWrapper::Self * GetSecret(sociallib::GameAPISNSWrapper::Self *self);
    static sociallib::GameAPISNSWrapper::Self * GetAccessToken(sociallib::GameAPISNSWrapper::Self *self);
    static int showAllLeadearboards(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int resetAchievements(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int showAchievements(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getApplicationDetails(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postMessageToFriendsWallWithoutDialog(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postReviewApplication(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int likeApplicationObject(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int likeApplication(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getAppId(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUserNames(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static bool isLoggedIn();
    static int logout();
    static int login(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getAvatar(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getName(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUid(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void * init();
    static int getFriendsData(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static char onResume();
    static void getUserData(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void sendGameRequestToFriends(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void getFriends(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postLeaderboardScore(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int gotAchievement(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int incrementAchievement(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int showLeadearboardWithId(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postPhotoToWallWithoutDialog(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static char * postMessageToWall(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static char * postMessageToFriendsWall(sociallib::GameAPISNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int showPlusOneButton(int a1);
    static int showPlusOneButton(int a1, int a2, int a3, int a4, int a5);
    static int hidePlusOneButton();
    static void Destroy(sociallib::GameAPISNSWrapper::Self *self);
    static void Destroy_ea141b770(sociallib::GameAPISNSWrapper::Self *self);
};

// 8. sociallib::GameCenterSNSWrapper (off_20951E8, 74 slots, sizeof == 4, align == 4)
class GameCenterSNSWrapper : public SNSWrapperBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~GameCenterSNSWrapper() override;
    void init(SNSRequestState::Self &req) override; // [2] 0x1426de0
    void getUid(SNSRequestState::Self &req) override; // [3] 0x1426db0
    void getFriends(SNSRequestState::Self &req) override; // [5] 0x1426e70
    void getFriendsData(SNSRequestState::Self &req) override; // [6] 0x1426d80
    void getUserData(SNSRequestState::Self &req) override; // [12] 0x1426d50
    void getUserNames(SNSRequestState::Self &req) override; // [13] 0x1426d20
    void getName(SNSRequestState::Self &req) override; // [14] 0x1426cf0
    void getAvatar(SNSRequestState::Self &req) override; // [16] 0x1426cc0
    void getUserAvatar(SNSRequestState::Self &req) override; // [17] 0x1426c90
    void getAppId(SNSRequestState::Self &req) override; // [18] 0x1426c60
    void likeApplication(SNSRequestState::Self &req) override; // [19] 0x1426c30
    void postMessageToWall(SNSRequestState::Self &req) override; // [23] 0x1426c00
    void login(SNSRequestState::Self &req) override; // [32] 0x1426b40
    void logout(SNSRequestState::Self &req) override; // [33] 0x1426b10
    void issueAchievementChallenge(SNSRequestState::Self &req) override; // [36] 0x1426bd0
    void selectAchievementChallengeablePlayers(SNSRequestState::Self &req) override; // [37] 0x1426ba0
    void gotAchievement(SNSRequestState::Self &req) override; // [38] 0x1426fb0
    void issueLeaderboardChallenge(SNSRequestState::Self &req) override; // [39] 0x1426ae0
    void selectLeaderboardChallengeablePlayers(SNSRequestState::Self &req) override; // [40] 0x1426ab0
    void postLeaderboardScore(SNSRequestState::Self &req) override; // [42] 0x1426a50
    void getLeaderboardsTypes(SNSRequestState::Self &req) override; // [45] 0x1426a20
    void getNumberOfMatches(SNSRequestState::Self &req) override; // [52] 0x14269f0
    bool vIsLoggedIn() override; // [53] 0x1426950
    void vUpdate() override; // [54] 0x1426990
    g4_mw_abi::CowStringAbi GetAccessToken() override; // [57] 0x14269a0
    g4_mw_abi::CowStringAbi GetSecret() override; // [58] 0x1426960
    void showAchievements(SNSRequestState::Self &req) override; // [59] 0x1426b70
    void incrementAchievement(SNSRequestState::Self &req) override; // [61] 0x1426ee0
    void resetAchievements(SNSRequestState::Self &req) override; // [62] 0x1426e10
    void showLeadearboardWithId(SNSRequestState::Self &req) override; // [64] 0x1426a80

    static int isLoggedIn();
    static sociallib::GameCenterSNSWrapper::Self * GetSecret(sociallib::GameCenterSNSWrapper::Self *self, int a2);
    static void update();
    static sociallib::GameCenterSNSWrapper::Self * GetAccessToken(sociallib::GameCenterSNSWrapper::Self *self);
    static int getNumberOfMatches(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getLeaderboardsTypes(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postLeaderboardScore(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int showLeadearboardWithId(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int selectLeaderboardChallengeablePlayers(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int issueLeaderboardChallenge(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int logout(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int login(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int showAchievements(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int selectAchievementChallengeablePlayers(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int issueAchievementChallenge(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postMessageToWall(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int likeApplication(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getAppId(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUserAvatar(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getAvatar(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getName(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUserNames(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUserData(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getFriendsData(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUid(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int init(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int resetAchievements(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getFriends(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int incrementAchievement(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int gotAchievement(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void connectedWithFed();
    static int playerNotAuthenticatedError(sociallib::GameCenterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void Destroy(sociallib::GameCenterSNSWrapper::Self *self);
    static void Destroy_ea14270d0(sociallib::GameCenterSNSWrapper::Self *self);
};

// 9. sociallib::LdapWrapper (off_2095368, 74 slots, sizeof == 8, dsize == 5 [tail-pad], align == 4)
class LdapWrapper : public SNSWrapperBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~LdapWrapper() override;
    void init(SNSRequestState::Self &req) override; // [2] 0x142c000
    void getUid(SNSRequestState::Self &req) override; // [3] 0x142bf70
    void getFriends(SNSRequestState::Self &req) override; // [5] 0x142c120
    void getUserData(SNSRequestState::Self &req) override; // [12] 0x142d3a0
    void getUserNames(SNSRequestState::Self &req) override; // [13] 0x142d000
    void getName(SNSRequestState::Self &req) override; // [14] 0x142bf20
    void getAvatar(SNSRequestState::Self &req) override; // [16] 0x142e890
    void getAppId(SNSRequestState::Self &req) override; // [18] 0x142e930
    void likeApplication(SNSRequestState::Self &req) override; // [19] 0x142beb0
    void postMessageToWall(SNSRequestState::Self &req) override; // [23] 0x142bec0
    void login(SNSRequestState::Self &req) override; // [32] 0x142bed0
    void logout(SNSRequestState::Self &req) override; // [33] 0x142bef0
    bool vIsLoggedIn() override; // [53] 0x142bf10
    g4_mw_abi::CowStringAbi GetSecret() override; // [58] 0x142bfc0

    bool m_isInitialized; // +0x04 (dsize == 5, sizeof == 8)

    static uintptr_t s_winLdap_credential;
    static uintptr_t s_winLdap_name;
    static uintptr_t s_windLdap_password;
    static sociallib::SNSRequestState::Self * likeApplication(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static sociallib::SNSRequestState::Self * postMessageToWall(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static sociallib::SNSRequestState::Self * login(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static sociallib::SNSRequestState::Self * logout(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int isLoggedIn(sociallib::LdapWrapper::Self *self);
    static int getName(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUid(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static sociallib::LdapWrapper::Self * GetSecret(sociallib::LdapWrapper::Self *self);
    static sociallib::SNSRequestState::Self * init(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int SetWindowsLdapLogin(int a1, int a2, int a3);
    static void getFriends(sociallib::LdapWrapper::Self *self, size_t *a2);
    static void getUserNames(sociallib::LdapWrapper::Self *self, void **a2);
    static void getUserData(sociallib::LdapWrapper::Self *self, void ***a2);
    static void Destroy(sociallib::LdapWrapper::Self *self);
    static int getAvatar(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void Destroy_ea142e8e0(sociallib::LdapWrapper::Self *self);
    static int getAppId(sociallib::LdapWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void (**Construct(::sociallib::LdapWrapper::Self *self))(::sociallib::LdapWrapper::Self *);
};

// 10. sociallib::NumberPhonebookSNSWrapper (off_2095288, 74 slots, sizeof == 4, align == 4)
class NumberPhonebookSNSWrapper : public SNSWrapperBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~NumberPhonebookSNSWrapper() override;
    void init(SNSRequestState::Self &req) override; // [2] 0x1427bb0
    void getUid(SNSRequestState::Self &req) override; // [3] 0x1427b80
    void getFriends(SNSRequestState::Self &req) override; // [5] 0x1427b50
    void getUserData(SNSRequestState::Self &req) override; // [12] 0x1427f40
    void getUserNames(SNSRequestState::Self &req) override; // [13] 0x1427ff0
    void getName(SNSRequestState::Self &req) override; // [14] 0x1427b20
    void getAppId(SNSRequestState::Self &req) override; // [18] 0x1427af0
    void likeApplication(SNSRequestState::Self &req) override; // [19] 0x1427ac0
    void postMessageToWall(SNSRequestState::Self &req) override; // [23] 0x1427d90
    void postMessageToWallWithoutDialog(SNSRequestState::Self &req) override; // [24] 0x1427be0
    void login(SNSRequestState::Self &req) override; // [32] 0x1427a90
    void logout(SNSRequestState::Self &req) override; // [33] 0x1427a60
    void sendMessageTo(SNSRequestState::Self &req) override; // [35] 0x14280a0 [G4R]
    bool vIsLoggedIn() override; // [53] 0x1427a50

    static int isLoggedIn();
    static int logout(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int login(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int likeApplication(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getAppId(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getName(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getFriends(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUid(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int init(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postMessageToWallWithoutDialog(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postMessageToWall(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void getUserData(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void getUserNames(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int sendMessageTo(sociallib::NumberPhonebookSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void Destroy(sociallib::NumberPhonebookSNSWrapper::Self *self);
    static void Destroy_ea1428570(sociallib::NumberPhonebookSNSWrapper::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7> static inline void Destroy_ea1428570(A1 a1, A2, A3, A4, A5, A6, A7) { sociallib::NumberPhonebookSNSWrapper::Destroy_ea1428570(g4_arg_cast<sociallib::NumberPhonebookSNSWrapper::Self *>(a1)); }
};

// 11. sociallib::TestSNSWrapper (off_20952C8, 74 slots, sizeof == 4, align == 4)
class TestSNSWrapper : public SNSWrapperBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~TestSNSWrapper() override;
    void init(SNSRequestState::Self &req) override; // [2] 0x1428780
    void getUid(SNSRequestState::Self &req) override; // [3] 0x1428800
    void getFriends(SNSRequestState::Self &req) override; // [5] 0x1428850
    void getUserData(SNSRequestState::Self &req) override; // [12] 0x1429ad0 [G4R]
    void getUserNames(SNSRequestState::Self &req) override; // [13] 0x1429730 [G4R]
    void getName(SNSRequestState::Self &req) override; // [14] 0x142afc0
    void getAvatar(SNSRequestState::Self &req) override; // [16] 0x142b0b0
    void getAppId(SNSRequestState::Self &req) override; // [18] 0x142b060
    void likeApplication(SNSRequestState::Self &req) override; // [19] 0x1428730
    void postMessageToWall(SNSRequestState::Self &req) override; // [23] 0x1428740
    void login(SNSRequestState::Self &req) override; // [32] 0x1428750
    void logout(SNSRequestState::Self &req) override; // [33] 0x1428760
    bool vIsLoggedIn() override; // [53] 0x1428770

    static sociallib::SNSRequestState::Self * likeApplication(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static sociallib::SNSRequestState::Self * postMessageToWall(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static sociallib::SNSRequestState::Self * login(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static sociallib::SNSRequestState::Self * logout(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int isLoggedIn();
    static sociallib::SNSRequestState::Self * init(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUid(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void getFriends(sociallib::TestSNSWrapper::Self *self, size_t *a2);
    static void getUserNames(sociallib::TestSNSWrapper::Self *self, void **a2);
    static void getUserData(sociallib::TestSNSWrapper::Self *self, void ***a2);
    static void Destroy(sociallib::TestSNSWrapper::Self *self);
    static int getName(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void Destroy_ea142b010(sociallib::TestSNSWrapper::Self *self);
    static int getAppId(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getAvatar(sociallib::TestSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
};

// 12. sociallib::TwitterSNSWrapper (off_2095328, 74 slots, sizeof == 4, align == 4)
class TwitterSNSWrapper : public SNSWrapperBase {
public:
    struct Self { uint8_t opaque[256]; };

    ~TwitterSNSWrapper() override;
    void init(SNSRequestState::Self &req) override; // [2] 0x142b800
    void getUid(SNSRequestState::Self &req) override; // [3] 0x142b7d0
    void getFriends(SNSRequestState::Self &req) override; // [5] 0x142b830
    void getUserData(SNSRequestState::Self &req) override; // [12] 0x142bd30
    void getUserNames(SNSRequestState::Self &req) override; // [13] 0x142bbf0
    void getName(SNSRequestState::Self &req) override; // [14] 0x142b7a0
    void getAvatar(SNSRequestState::Self &req) override; // [16] 0x142b770
    void getAppId(SNSRequestState::Self &req) override; // [18] 0x142b740
    void likeApplication(SNSRequestState::Self &req) override; // [19] 0x142b710
    void postMessageToWall(SNSRequestState::Self &req) override; // [23] 0x142ba40
    void postMessageToWallWithoutDialog(SNSRequestState::Self &req) override; // [24] 0x142b890
    void login(SNSRequestState::Self &req) override; // [32] 0x142b6e0
    void logout(SNSRequestState::Self &req) override; // [33] 0x142b6b0
    bool vIsLoggedIn() override; // [53] 0x142b6a0

    static int isLoggedIn();
    static int logout(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int login(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int likeApplication(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getAppId(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getAvatar(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getName(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getUid(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int init(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int getFriends(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postMessageToWallWithoutDialog(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static int postMessageToWall(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void getUserNames(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void getUserData(sociallib::TwitterSNSWrapper::Self *self, sociallib::SNSRequestState::Self *a2);
    static void Destroy(sociallib::TwitterSNSWrapper::Self *self);
    static void Destroy_ea142be10(sociallib::TwitterSNSWrapper::Self *self);
    template <typename A1> static inline int getName(A1 a1) { return sociallib::TwitterSNSWrapper::getName(g4_arg_cast<sociallib::TwitterSNSWrapper::Self *>(a1), g4_arg_cast<sociallib::SNSRequestState::Self *>(0)); }
};

} // namespace sociallib
