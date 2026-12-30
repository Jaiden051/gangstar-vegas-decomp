// Phase 2 Wave 33A (+ 8 Wave 30D-6 -fno-rtti sp_counted_impl_p/pd):
// Out-of-line virtual definitions, exact slot bindings (RDI_KFN / G4R_ACTIVE /
// RDI_MANUAL / RDI_MANUAL_SP_PLUS16), explicit instantiations, and ABI
// sizeof/dsize/alignof static_asserts for ALL 80 Boost sp_counted classes.

#include "boost/BoostSpCountedTypes.h"

#include <cstddef>
#include <cstdint>

// Forward declarations for non-PCH types (exact x86 _ZTV mangling, zero sibling header coupling).
struct FacebookInstallEvent;
struct CrmGlotEvent;

namespace glitch {
namespace util {
class CFastRectanglePacker;
} // namespace util
} // namespace glitch

namespace SwfManager {
struct MenuInfo;
} // namespace SwfManager

namespace chatv2 {
namespace Requests {
class ArionRequestFactory;
class ReportUserRequest;
class SendInviteRequest;
class SendMessageArionRequest;
class LeaveChannelRequest;
class ChangeNicknameRequest;
class SubscribeArionRequest;
class ListenArionRequest;
} // namespace Requests
namespace Responses {
class ArionResponseFactory;
class SubscribeArionResponse;
class MessageArionResponse;
class RoomInfoArionResponse;
class InviteUserResponse;
class ReportUserResponse;
} // namespace Responses
namespace Connectivity {
class SSLSocket;
class SimpleSocket;
} // namespace Connectivity
} // namespace chatv2

namespace glotv3 {
class Event;
class EventOfUserIdentifiersChanged;
class EventOfReinstall;
class EventOfGlotAppDetails;
class EventOfInstallReferral;
class EventOfGameLaunchResume;
class EventOfError;
class EventOfDataBuffered;
class EventOfTimerFired;
class EventOfUserDevice;
class EventOfSpyConfirmFailed;
class EventOfSpyConfirmReceived;
class EventOfSpyConfirmSending;
class EventOfEraseEverything;
class EventOfLog;
class TrackingManager;
} // namespace glotv3

namespace gaia {
class CrmAction;
class AppDetectionEvent;
} // namespace gaia

namespace PopUpsLib {
namespace Tracking {
class ClickEvent;
class XpromoInstallEvent;
class DisplayEvent;
} // namespace Tracking
} // namespace PopUpsLib

namespace boost {
namespace exception_detail {
template <typename T> class clone_impl;
struct bad_alloc_;
struct bad_exception_;
} // namespace exception_detail
namespace detail {
class thread_data_base;
} // namespace detail
} // namespace boost

// Exact x86 storage sizes for non-PCH types embedded in sp_ms_deleter<T>.
namespace boost { namespace detail {
template <> struct g4_sp_ms_storage_size<CrmGlotEvent> { static constexpr size_t value = 180; };
template <> struct g4_sp_ms_storage_size<FacebookInstallEvent> { static constexpr size_t value = 180; };
template <> struct g4_sp_ms_storage_size<chatv2::Connectivity::SSLSocket> { static constexpr size_t value = 160; };
template <> struct g4_sp_ms_storage_size<chatv2::Connectivity::SimpleSocket> { static constexpr size_t value = 24; };
template <> struct g4_sp_ms_storage_size<chatv2::Requests::ArionRequestFactory> { static constexpr size_t value = 1384; };
template <> struct g4_sp_ms_storage_size<chatv2::Requests::ChangeNicknameRequest> { static constexpr size_t value = 28; };
template <> struct g4_sp_ms_storage_size<chatv2::Requests::LeaveChannelRequest> { static constexpr size_t value = 36; };
template <> struct g4_sp_ms_storage_size<chatv2::Requests::ListenArionRequest> { static constexpr size_t value = 60; };
template <> struct g4_sp_ms_storage_size<chatv2::Requests::ReportUserRequest> { static constexpr size_t value = 76; };
template <> struct g4_sp_ms_storage_size<chatv2::Requests::SendInviteRequest> { static constexpr size_t value = 72; };
template <> struct g4_sp_ms_storage_size<chatv2::Requests::SendMessageArionRequest> { static constexpr size_t value = 56; };
template <> struct g4_sp_ms_storage_size<chatv2::Requests::SubscribeArionRequest> { static constexpr size_t value = 64; };
template <> struct g4_sp_ms_storage_size<chatv2::Responses::ArionResponseFactory> { static constexpr size_t value = 8; };
template <> struct g4_sp_ms_storage_size<chatv2::Responses::InviteUserResponse> { static constexpr size_t value = 20; };
template <> struct g4_sp_ms_storage_size<chatv2::Responses::MessageArionResponse> { static constexpr size_t value = 48; };
template <> struct g4_sp_ms_storage_size<chatv2::Responses::ReportUserResponse> { static constexpr size_t value = 20; };
template <> struct g4_sp_ms_storage_size<chatv2::Responses::RoomInfoArionResponse> { static constexpr size_t value = 40; };
template <> struct g4_sp_ms_storage_size<chatv2::Responses::SubscribeArionResponse> { static constexpr size_t value = 32; };
template <> struct g4_sp_ms_storage_size<gaia::CrmAction> { static constexpr size_t value = 168; };
template <> struct g4_sp_ms_storage_size<glotv3::Event> { static constexpr size_t value = 180; };
template <> struct g4_sp_ms_storage_size<glotv3::EventOfDataBuffered> { static constexpr size_t value = 180; };
template <> struct g4_sp_ms_storage_size<glotv3::EventOfEraseEverything> { static constexpr size_t value = 180; };
template <> struct g4_sp_ms_storage_size<glotv3::EventOfError> { static constexpr size_t value = 180; };
template <> struct g4_sp_ms_storage_size<glotv3::EventOfGameLaunchResume> { static constexpr size_t value = 180; };
template <> struct g4_sp_ms_storage_size<glotv3::EventOfGlotAppDetails> { static constexpr size_t value = 180; };
template <> struct g4_sp_ms_storage_size<glotv3::EventOfInstallReferral> { static constexpr size_t value = 180; };
template <> struct g4_sp_ms_storage_size<glotv3::EventOfLog> { static constexpr size_t value = 180; };
template <> struct g4_sp_ms_storage_size<glotv3::EventOfReinstall> { static constexpr size_t value = 180; };
template <> struct g4_sp_ms_storage_size<glotv3::EventOfSpyConfirmFailed> { static constexpr size_t value = 180; };
template <> struct g4_sp_ms_storage_size<glotv3::EventOfSpyConfirmReceived> { static constexpr size_t value = 180; };
template <> struct g4_sp_ms_storage_size<glotv3::EventOfSpyConfirmSending> { static constexpr size_t value = 180; };
template <> struct g4_sp_ms_storage_size<glotv3::EventOfTimerFired> { static constexpr size_t value = 180; };
template <> struct g4_sp_ms_storage_size<glotv3::EventOfUserDevice> { static constexpr size_t value = 180; };
template <> struct g4_sp_ms_storage_size<glotv3::EventOfUserIdentifiersChanged> { static constexpr size_t value = 180; };
} } // namespace boost::detail

// ============================================================================
// External bindings: G4R_ACTIVE recovered functions, RDI_MANUAL pda_destroy,
// and exact RDI_KFN decompiled functions (zero duplicate declarations).
// ============================================================================

extern "C" {
int g4_sp_counted_pda_32_destroy_ext(void *);
int g4_sp_counted_pda_33_destroy_ext(void *);
int g4_sp_counted_pda_34_destroy_ext(void *);
int g4_sp_counted_pda_35_destroy_ext(void *);
int g4_sp_counted_pda_36_destroy_ext(void *);
int32_t g4r_12636c0(void *);
int32_t g4r_1346e00(void *);
void *g4r_1346e60(void *, const void *);
int32_t g4r_13471e0(void *);
int32_t g4r_13476c0(void *);
int32_t g4r_134c000(void *);
int32_t g4r_134c060(void *);
int32_t g4r_134c0c0(void *);
void *g4r_134c120(void *, const void *);
void *g4r_134c160(void *, const void *);
void *g4r_134c1a0(void *, const void *);
void *g4r_134c1e0(void *, const void *);
void *g4r_134c220(void *, const void *);
int32_t g4r_134c3b0(void *);
int32_t g4r_134c410(void *);
int32_t g4r_134ca50(void *);
int32_t g4r_134ca80(void *);
int32_t g4r_134cab0(void *);
int32_t g4r_134caf0(void *);
int32_t g4r_134cb30(void *);
int32_t g4r_1366da0(void *);
int32_t g4r_1366e00(void *);
int32_t g4r_1366e60(void *);
int32_t g4r_1366ec0(void *);
void *g4r_1366f20(void *, const void *);
void *g4r_1366f60(void *, const void *);
void *g4r_1366fa0(void *, const void *);
void *g4r_1366fe0(void *, const void *);
int32_t g4r_1367630(void *);
int32_t g4r_1367660(void *);
int32_t g4r_1367690(void *);
int32_t g4r_13676c0(void *);
int32_t g4r_136ce80(void *);
int32_t g4r_136ceb0(void *);
int32_t g4r_136cee0(void *);
int32_t g4r_136cf10(void *);
void *g4r_137c200(void *, const void *);
int32_t g4r_137c4c0(void *);
int32_t g4r_137c520(void *);
int32_t g4r_1413260(void *);
void *g4r_14132c0(void *, const void *);
int32_t g4r_1413370(void *);
int32_t g4r_14a92e0(void *);
int32_t g4r_14e9d70(void *);
int32_t g4r_14e9dd0(void *);
int32_t g4r_14e9e30(void *);
int32_t g4r_14e9e90(void *);
void *g4r_14e9f70(void *, const void *);
void *g4r_14e9fb0(void *, const void *);
void *g4r_14e9ff0(void *, const void *);
void *g4r_14ea030(void *, const void *);
int32_t g4r_14ea3a0(void *);
int32_t g4r_14ea3d0(void *);
int32_t g4r_14ea410(void *);
int32_t g4r_14ea610(void *);
int32_t g4r_14ea6b0(void *);
int32_t g4r_95f580(void *);
}

extern "C" void g4_kfn33a_001(void *) __asm__("_ZN5boost6detail50sp_counted_impl_pd_char_const_checked_array_6812b67disposeEPPv");
extern "C" void *g4_kfn33a_002(void *, const void *) __asm__("_ZN5boost6detail50sp_counted_impl_pd_char_const_checked_array_6812b611get_deleterEiPv");
extern "C" void g4_kfn33a_003(void *) __asm__("_ZN5boost6detail49sp_counted_impl_p_util_CFastRectanglePacke_f40b9a7disposeEPNS0_17sp_counted_impl_pIN6glitch4util20CFastRectanglePacker4SelfEEE");
extern "C" void g4_kfn33a_004(void *) __asm__("_ZN5boost6detail50sp_counted_impl_pd_chatv2_Core_ChatLibEngin_b4a62c7DestroyEPNS0_18sp_counted_impl_pdIPN6chatv24Core13ChatLibEngine4SelfENS0_13sp_ms_deleterIS6_EEEE");
extern "C" void g4_kfn33a_005(void *) __asm__("_ZN5boost6detail50sp_counted_impl_pd_chatv2_Core_ChatLibEngin_b4a62c7disposeEPNS0_18sp_counted_impl_pdIPN6chatv24Core13ChatLibEngine4SelfENS0_13sp_ms_deleterIS6_EEEE");
extern "C" void *g4_kfn33a_006(void *, const void *) __asm__("_ZN5boost6detail50sp_counted_impl_pd_chatv2_Core_ChatLibEngin_b4a62c11get_deleterEiPv");
extern "C" void g4_kfn33a_007(void *) __asm__("_ZN5boost6detail41sp_counted_impl_p_asio_posix_mutex_9fd2707disposeEPNS0_17sp_counted_impl_pINS_4asio6detail11posix_mutexEEE");
extern "C" void g4_kfn33a_008(void *) __asm__("_ZN5boost6detail49sp_counted_impl_p_asio_ssl_openssl_init_ba_0bb4697disposeEPNS0_17sp_counted_impl_pINS_4asio3ssl6detail17openssl_init_base7do_initEEE");
extern "C" void g4_kfn33a_009(void *) __asm__("_ZN5boost6detail24sp_counted_ChatLibEngine7disposeEPv");
extern "C" void g4_kfn33a_010(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses20ArionResponseFactory4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_011(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses20ArionResponseFactory4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_012(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses20ArionResponseFactory4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_013(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests19ArionRequestFactory4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_014(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests19ArionRequestFactory4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_015(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests19ArionRequestFactory4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_016(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests17ReportUserRequest4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_017(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests17ReportUserRequest4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_018(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests17ReportUserRequest4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_019(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests17SendInviteRequest4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_020(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests17SendInviteRequest4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_021(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests17SendInviteRequest4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_022(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests23SendMessageArionRequest4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_023(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests23SendMessageArionRequest4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_024(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests23SendMessageArionRequest4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_025(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests19LeaveChannelRequest4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_026(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests19LeaveChannelRequest4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_027(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests19LeaveChannelRequest4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_028(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests21ChangeNicknameRequest4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_029(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests21ChangeNicknameRequest4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_030(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests21ChangeNicknameRequest4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_031(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests21SubscribeArionRequest4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_032(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests21SubscribeArionRequest4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_033(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests21SubscribeArionRequest4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_034(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests18ListenArionRequest4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_035(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests18ListenArionRequest4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_036(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv28Requests18ListenArionRequest4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_037(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses14ClientResponse4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_038(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses14ClientResponse4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_039(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses14ClientResponse4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_040(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv24Core12ArionChannel4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_041(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv24Core12ArionChannel4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_042(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv24Core12ArionChannel4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_043(void *) __asm__("_ZN5boost6detail17sp_counted_impl_pINS0_11thread_dataINS_3_bi6bind_tIjNS_4_mfi3mf0IjNS_4asio10io_serviceEEENS3_5list1INS3_5valueIPS8_EEEEEEEEE7disposeEPSH_");
extern "C" void g4_kfn33a_044(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity11HTTPRequest4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_045(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity11HTTPRequest4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_046(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity11HTTPRequest4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_047(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity13HTTPParameter4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_048(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity13HTTPParameter4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_049(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity13HTTPParameter4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_050(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses22SubscribeArionResponse4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_051(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses22SubscribeArionResponse4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_052(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses22SubscribeArionResponse4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_053(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses20MessageArionResponse4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_054(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses20MessageArionResponse4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_055(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses20MessageArionResponse4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_056(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses21RoomInfoArionResponse4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_057(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses21RoomInfoArionResponse4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_058(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses21RoomInfoArionResponse4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_059(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses18InviteUserResponse4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_060(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses18InviteUserResponse4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_061(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses18InviteUserResponse4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_062(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses18ReportUserResponse4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_063(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses18ReportUserResponse4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_064(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses18ReportUserResponse4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_065(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity17HTTPHeaderOptions4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_066(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity17HTTPHeaderOptions4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_067(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity17HTTPHeaderOptions4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_068(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity9SSLSocket4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_069(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity9SSLSocket4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_070(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity9SSLSocket4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_071(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity12SimpleSocket4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_072(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity12SimpleSocket4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_073(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity12SimpleSocket4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void *g4_kfn33a_074(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPvNS_4asio6detail10socket_ops12noop_deleterEE11get_deleterEiPi");
extern "C" void g4_kfn33a_075(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity12HTTPResponse4SelfENS0_13sp_ms_deleterIS5_EEE7DestroyEPS9_");
extern "C" void g4_kfn33a_076(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity12HTTPResponse4SelfENS0_13sp_ms_deleterIS5_EEE7disposeEPS9_");
extern "C" void *g4_kfn33a_077(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity12HTTPResponse4SelfENS0_13sp_ms_deleterIS5_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_078(void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_EventOfUserIdenti_eaf1cf7DestroyEPNS0_19sp_counted_impl_pdaIPN6glotv329EventOfUserIdentifiersChanged4SelfENS0_13sp_ms_deleterIS5_EENS_14pool_allocatorINS3_5Event4SelfENS3_16event_new_deleteENS_5mutex4SelfELy128ELy0EEEEE");
extern "C" void g4_kfn33a_079(void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_EventOfUserIdenti_eaf1cf7disposeEPNS0_19sp_counted_impl_pdaIPN6glotv329EventOfUserIdentifiersChanged4SelfENS0_13sp_ms_deleterIS5_EENS_14pool_allocatorINS3_5Event4SelfENS3_16event_new_deleteENS_5mutex4SelfELy128ELy0EEEEE");
extern "C" void g4_kfn33a_080(void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_EventOfUserIdenti_eaf1cf7destroyEPNS0_19sp_counted_impl_pdaIPN6glotv329EventOfUserIdentifiersChanged4SelfENS0_13sp_ms_deleterIS5_EENS_14pool_allocatorINS3_5Event4SelfENS3_16event_new_deleteENS_5mutex4SelfELy128ELy0EEEEE");
extern "C" void *g4_kfn33a_081(void *, const void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_EventOfUserIdenti_eaf1cf11get_deleterEiPv");
extern "C" void g4_kfn33a_082(void *) __asm__("_ZN5boost6detail50sp_counted_impl_pda_glotv3_EventOfReinstall_1f94137DestroyEPNS0_19sp_counted_impl_pdaIPN6glotv316EventOfReinstall4SelfENS0_13sp_ms_deleterIS5_EENS_14pool_allocatorINS3_5Event4SelfENS3_16event_new_deleteENS_5mutex4SelfELy128ELy0EEEEE");
extern "C" void g4_kfn33a_083(void *) __asm__("_ZN5boost6detail50sp_counted_impl_pda_glotv3_EventOfReinstall_1f94137disposeEPNS0_19sp_counted_impl_pdaIPN6glotv316EventOfReinstall4SelfENS0_13sp_ms_deleterIS5_EENS_14pool_allocatorINS3_5Event4SelfENS3_16event_new_deleteENS_5mutex4SelfELy128ELy0EEEEE");
extern "C" void g4_kfn33a_084(void *) __asm__("_ZN5boost6detail50sp_counted_impl_pda_glotv3_EventOfReinstall_1f94137destroyEPNS0_19sp_counted_impl_pdaIPN6glotv316EventOfReinstall4SelfENS0_13sp_ms_deleterIS5_EENS_14pool_allocatorINS3_5Event4SelfENS3_16event_new_deleteENS_5mutex4SelfELy128ELy0EEEEE");
extern "C" void *g4_kfn33a_085(void *, const void *) __asm__("_ZN5boost6detail50sp_counted_impl_pda_glotv3_EventOfReinstall_1f941311get_deleterEiPv");
extern "C" void g4_kfn33a_086(void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_EventOfGlotAppDet_91a83f7DestroyEPNS0_19sp_counted_impl_pdaIPN6glotv321EventOfGlotAppDetails4SelfENS0_13sp_ms_deleterIS5_EENS_14pool_allocatorINS3_5Event4SelfENS3_16event_new_deleteENS_5mutex4SelfELy128ELy0EEEEE");
extern "C" void g4_kfn33a_087(void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_EventOfGlotAppDet_91a83f7disposeEPNS0_19sp_counted_impl_pdaIPN6glotv321EventOfGlotAppDetails4SelfENS0_13sp_ms_deleterIS5_EENS_14pool_allocatorINS3_5Event4SelfENS3_16event_new_deleteENS_5mutex4SelfELy128ELy0EEEEE");
extern "C" void g4_kfn33a_088(void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_EventOfGlotAppDet_91a83f7destroyEPNS0_19sp_counted_impl_pdaIPN6glotv321EventOfGlotAppDetails4SelfENS0_13sp_ms_deleterIS5_EENS_14pool_allocatorINS3_5Event4SelfENS3_16event_new_deleteENS_5mutex4SelfELy128ELy0EEEEE");
extern "C" void *g4_kfn33a_089(void *, const void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_EventOfGlotAppDet_91a83f11get_deleterEiPv");
extern "C" void g4_kfn33a_090(void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_EventOfInstallRef_1ad9837DestroyEPNS0_19sp_counted_impl_pdaIPN6glotv322EventOfInstallReferral4SelfENS0_13sp_ms_deleterIS5_EENS_14pool_allocatorINS3_5Event4SelfENS3_16event_new_deleteENS_5mutex4SelfELy128ELy0EEEEE");
extern "C" void g4_kfn33a_091(void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_EventOfInstallRef_1ad9837disposeEPNS0_19sp_counted_impl_pdaIPN6glotv322EventOfInstallReferral4SelfENS0_13sp_ms_deleterIS5_EENS_14pool_allocatorINS3_5Event4SelfENS3_16event_new_deleteENS_5mutex4SelfELy128ELy0EEEEE");
extern "C" void g4_kfn33a_092(void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_EventOfInstallRef_1ad9837destroyEPNS0_19sp_counted_impl_pdaIPN6glotv322EventOfInstallReferral4SelfENS0_13sp_ms_deleterIS5_EENS_14pool_allocatorINS3_5Event4SelfENS3_16event_new_deleteENS_5mutex4SelfELy128ELy0EEEEE");
extern "C" void *g4_kfn33a_093(void *, const void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_EventOfInstallRef_1ad98311get_deleterEiPv");
extern "C" void g4_kfn33a_094(void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_EventOfGameLaunch_01dc367DestroyEPNS0_19sp_counted_impl_pdaIPN6glotv323EventOfGameLaunchResume4SelfENS0_13sp_ms_deleterIS5_EENS_14pool_allocatorINS3_5Event4SelfENS3_16event_new_deleteENS_5mutex4SelfELy128ELy0EEEEE");
extern "C" void g4_kfn33a_095(void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_EventOfGameLaunch_01dc367disposeEPNS0_19sp_counted_impl_pdaIPN6glotv323EventOfGameLaunchResume4SelfENS0_13sp_ms_deleterIS5_EENS_14pool_allocatorINS3_5Event4SelfENS3_16event_new_deleteENS_5mutex4SelfELy128ELy0EEEEE");
extern "C" void g4_kfn33a_096(void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_EventOfGameLaunch_01dc367destroyEPNS0_19sp_counted_impl_pdaIPN6glotv323EventOfGameLaunchResume4SelfENS0_13sp_ms_deleterIS5_EENS_14pool_allocatorINS3_5Event4SelfENS3_16event_new_deleteENS_5mutex4SelfELy128ELy0EEEEE");
extern "C" void *g4_kfn33a_097(void *, const void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_EventOfGameLaunch_01dc3611get_deleterEiPv");
extern "C" void g4_kfn33a_098(void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_Event_sp_ms_delet_cf573e7DestroyEPNS0_19sp_counted_impl_pdaIPN6glotv35Event4SelfENS0_13sp_ms_deleterIS5_EENS_14pool_allocatorIS5_NS3_16event_new_deleteENS_5mutex4SelfELy128ELy0EEEEE");
extern "C" void g4_kfn33a_099(void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_Event_sp_ms_delet_cf573e7disposeEPNS0_19sp_counted_impl_pdaIPN6glotv35Event4SelfENS0_13sp_ms_deleterIS5_EENS_14pool_allocatorIS5_NS3_16event_new_deleteENS_5mutex4SelfELy128ELy0EEEEE");
extern "C" void g4_kfn33a_100(void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_Event_sp_ms_delet_cf573e7destroyEPNS0_19sp_counted_impl_pdaIPN6glotv35Event4SelfENS0_13sp_ms_deleterIS5_EENS_14pool_allocatorIS5_NS3_16event_new_deleteENS_5mutex4SelfELy128ELy0EEEEE");
extern "C" void *g4_kfn33a_101(void *, const void *) __asm__("_ZN5boost6detail51sp_counted_impl_pda_glotv3_Event_sp_ms_delet_cf573e11get_deleterEiPv");
extern "C" void g4_kfn33a_102(void *) __asm__("_ZN5boost6detail50sp_counted_impl_pd_glotv3_DNSClient_sp_ms_d_092e707DestroyEPNS0_18sp_counted_impl_pdIPN6glotv39DNSClient4SelfENS0_13sp_ms_deleterIS5_EEEE");
extern "C" void g4_kfn33a_103(void *) __asm__("_ZN5boost6detail50sp_counted_impl_pd_glotv3_DNSClient_sp_ms_d_092e707disposeEPNS0_18sp_counted_impl_pdIPN6glotv39DNSClient4SelfENS0_13sp_ms_deleterIS5_EEEE");
extern "C" void *g4_kfn33a_104(void *, const void *) __asm__("_ZN5boost6detail50sp_counted_impl_pd_glotv3_DNSClient_sp_ms_d_092e7011get_deleterEiPv");
extern "C" void g4_kfn33a_105(void *) __asm__("_ZN5boost6detail50sp_counted_impl_pd_glotv3_EventParams_sp_ms_b141df7DestroyEPNS0_18sp_counted_impl_pdIPN6glotv311EventParamsENS0_13sp_ms_deleterIS4_EEEE");
extern "C" void g4_kfn33a_106(void *) __asm__("_ZN5boost6detail50sp_counted_impl_pd_glotv3_EventParams_sp_ms_b141df7disposeEPNS0_18sp_counted_impl_pdIPN6glotv311EventParamsENS0_13sp_ms_deleterIS4_EEEE");
extern "C" void *g4_kfn33a_107(void *, const void *) __asm__("_ZN5boost6detail50sp_counted_impl_pd_glotv3_EventParams_sp_ms_b141df11get_deleterEiPv");
extern "C" void g4_kfn33a_108(void *) __asm__("_ZN5boost6detail50sp_counted_impl_pd_glotv3_TCPServer_sp_ms_d_4d3a467DestroyEPNS0_18sp_counted_impl_pdIPN6glotv39TCPServer4SelfENS0_13sp_ms_deleterIS5_EEEE");
extern "C" void g4_kfn33a_109(void *) __asm__("_ZN5boost6detail50sp_counted_impl_pd_glotv3_TCPServer_sp_ms_d_4d3a467disposeEPNS0_18sp_counted_impl_pdIPN6glotv39TCPServer4SelfENS0_13sp_ms_deleterIS5_EEEE");
extern "C" void *g4_kfn33a_110(void *, const void *) __asm__("_ZN5boost6detail50sp_counted_impl_pd_glotv3_TCPServer_sp_ms_d_4d3a4611get_deleterEiPv");
extern "C" void g4_kfn33a_111(void *) __asm__("_ZN5boost6detail49sp_counted_impl_p_thread_data_bi_bind_t_un_e508ca7disposeEPNS0_17sp_counted_impl_pINS0_11thread_dataINS_3_bi6bind_tIjNS_4_mfi3mf0IjNS_4asio10io_serviceEEENS4_5list1INS_17reference_wrapperIS9_EEEEEEEEEE");
extern "C" void g4_kfn33a_112(void *) __asm__("_ZN5boost6detail31sp_counted_impl_p_thread_5aea3c7disposeEPNS0_17sp_counted_impl_pINS_6thread4SelfEEE");
extern "C" void g4_kfn33a_113(void *) __asm__("_ZN5boost6detail49sp_counted_impl_p_glotv3_SingletonMutexedP_62efec7disposeEPNS0_17sp_counted_impl_pIN6glotv325SingletonMutexedProcessor4SelfEEE");
extern "C" void g4_kfn33a_114(void *) __asm__("_ZN5boost6detail47sp_counted_impl_p_glotv3_TrackingManager_b60d567disposeEPNS0_17sp_counted_impl_pIN6glotv315TrackingManager4SelfEEE");
extern "C" void g4_kfn33a_115(void *) __asm__("_ZN5boost6detail48sp_counted_impl_p_random_mersenne_twister_74f6627disposeEPPv");
extern "C" void g4_kfn33a_116(void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN12CrmGlotEvent4SelfENS0_13sp_ms_deleterIS3_EEE7disposeEPS7_");
extern "C" void *g4_kfn33a_117(void *, const void *) __asm__("_ZN5boost6detail18sp_counted_impl_pdIPN12CrmGlotEvent4SelfENS0_13sp_ms_deleterIS3_EEE11get_deleterEiPv");
extern "C" void g4_kfn33a_118(void *) __asm__("_ZN5boost6detail17sp_counted_impl_pIN4gaia17AppDetectionEvent4SelfEE7disposeEPS5_");
extern "C" void g4_kfn33a_119(void *) __asm__("_Z11sub_18F8470i");
extern "C" void g4_kfn33a_120(void *) __asm__("_Z11sub_18F8430i");
extern "C" void g4_kfn33a_121(void *) __asm__("_Z11sub_18F83F0i");
extern "C" void g4_kfn33a_122(void *) __asm__("_Z11sub_1979AE0i");
extern "C" void g4_kfn33a_123(void *) __asm__("_Z11sub_1979AA0i");
extern "C" void g4_kfn33a_124(void *) __asm__("_Z11sub_1979A60i");
extern "C" void g4_kfn33a_125(void *) __asm__("_Z10sub_774100i");
extern "C" void g4_kfn33a_126(void *) __asm__("_Z10sub_774720i");
extern "C" void g4_kfn33a_127(void *) __asm__("_Z10sub_8AEC10i");
extern "C" void g4_kfn33a_128(void *) __asm__("_Z10sub_8AEC40i");
extern "C" void g4_kfn33a_129(void *) __asm__("_Z10sub_8AD970i");
extern "C" void g4_kfn33a_130(void *) __asm__("_Z10sub_8AD930i");
extern "C" void g4_kfn33a_131(void *) __asm__("_Z10sub_8B2910i");
extern "C" void g4_kfn33a_132(void *) __asm__("_Z10sub_95F440i");
extern "C" void *g4_kfn33a_133(void *, const void *) __asm__("_Z10sub_95F340iPi");
extern "C" void g4_kfn33a_134(void *) __asm__("_Z10sub_AF5850i");
extern "C" void *g4_kfn33a_135(void *, const void *) __asm__("_Z10sub_AF5810iPi");

namespace boost {
namespace detail {

// [33A-2] 0x2085560 boost::detail::sp_counted_impl_pd<char const*, boost::checked_array_deleter<char const>>
template <>
sp_counted_impl_pd<char const*, boost::checked_array_deleter<char const>>::~sp_counted_impl_pd() = default;
template <>
void sp_counted_impl_pd<char const*, boost::checked_array_deleter<char const>>::dispose() {
    g4_kfn33a_001(this);
}
template <>
void *sp_counted_impl_pd<char const*, boost::checked_array_deleter<char const>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_002(this, &ti);
}
template <>
void *sp_counted_impl_pd<char const*, boost::checked_array_deleter<char const>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-1] 0x20829a0 boost::detail::sp_counted_impl_p<glitch::util::CFastRectanglePacker>
template <>
void sp_counted_impl_p<glitch::util::CFastRectanglePacker>::dispose() {
    g4_kfn33a_003(this);
}
template <>
void *sp_counted_impl_p<glitch::util::CFastRectanglePacker>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
template <>
void *sp_counted_impl_p<glitch::util::CFastRectanglePacker>::get_untyped_deleter() {
    return nullptr;
}

// [33A-2] 0x20920c0 boost::detail::sp_counted_impl_pd<chatv2::Core::ChatLibEngine*, boost::detail::sp_ms_deleter<chatv2::Core::ChatLibEngine>>
template <>
sp_counted_impl_pd<chatv2::Core::ChatLibEngine::Self*, sp_ms_deleter<chatv2::Core::ChatLibEngine::Self>>::~sp_counted_impl_pd() {
    g4_kfn33a_004(this);
}
template <>
void sp_counted_impl_pd<chatv2::Core::ChatLibEngine::Self*, sp_ms_deleter<chatv2::Core::ChatLibEngine::Self>>::dispose() {
    g4_kfn33a_005(this);
}
template <>
void *sp_counted_impl_pd<chatv2::Core::ChatLibEngine::Self*, sp_ms_deleter<chatv2::Core::ChatLibEngine::Self>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_006(this, &ti);
}
template <>
void *sp_counted_impl_pd<chatv2::Core::ChatLibEngine::Self*, sp_ms_deleter<chatv2::Core::ChatLibEngine::Self>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-1] 0x2092140 boost::detail::sp_counted_impl_p<boost::asio::detail::posix_mutex>
template <>
void sp_counted_impl_p<boost::asio::detail::posix_mutex>::dispose() {
    g4_kfn33a_007(this);
}
template <>
void *sp_counted_impl_p<boost::asio::detail::posix_mutex>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
template <>
void *sp_counted_impl_p<boost::asio::detail::posix_mutex>::get_untyped_deleter() {
    return nullptr;
}

// [33A-1] 0x2092120 boost::detail::sp_counted_impl_p<boost::asio::ssl::detail::openssl_init_base::do_init>
template <>
void sp_counted_impl_p<boost::asio::ssl::detail::openssl_init_base::do_init>::dispose() {
    g4_kfn33a_008(this);
}
template <>
void *sp_counted_impl_p<boost::asio::ssl::detail::openssl_init_base::do_init>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
template <>
void *sp_counted_impl_p<boost::asio::ssl::detail::openssl_init_base::do_init>::get_untyped_deleter() {
    return nullptr;
}

// [33A-1] 0x2092180 boost::detail::sp_counted_impl_p<boost::detail::thread_data<boost::_bi::bind_t<void, boost::_mfi::mf0<void, chatv2::Core::ChatLibEngine>, boost::_bi::list1<boost::_bi::value<chatv2::Core::ChatLibEngine*>>>>>
template <>
void sp_counted_impl_p<thread_data<boost::_bi::bind_t<void, boost::_mfi::mf0<void, chatv2::Core::ChatLibEngine::Self>, boost::_bi::list1<boost::_bi::value<chatv2::Core::ChatLibEngine::Self*>>>>>::dispose() {
    g4_kfn33a_009(this);
}
template <>
void *sp_counted_impl_p<thread_data<boost::_bi::bind_t<void, boost::_mfi::mf0<void, chatv2::Core::ChatLibEngine::Self>, boost::_bi::list1<boost::_bi::value<chatv2::Core::ChatLibEngine::Self*>>>>>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
template <>
void *sp_counted_impl_p<thread_data<boost::_bi::bind_t<void, boost::_mfi::mf0<void, chatv2::Core::ChatLibEngine::Self>, boost::_bi::list1<boost::_bi::value<chatv2::Core::ChatLibEngine::Self*>>>>>::get_untyped_deleter() {
    return nullptr;
}

// [33A-2] 0x2092220 boost::detail::sp_counted_impl_pd<chatv2::Responses::ArionResponseFactory*, boost::detail::sp_ms_deleter<chatv2::Responses::ArionResponseFactory>>
template <>
sp_counted_impl_pd<chatv2::Responses::ArionResponseFactory*, sp_ms_deleter<chatv2::Responses::ArionResponseFactory>>::~sp_counted_impl_pd() {
    g4_kfn33a_010(this);
}
template <>
void sp_counted_impl_pd<chatv2::Responses::ArionResponseFactory*, sp_ms_deleter<chatv2::Responses::ArionResponseFactory>>::dispose() {
    g4_kfn33a_011(this);
}
template <>
void *sp_counted_impl_pd<chatv2::Responses::ArionResponseFactory*, sp_ms_deleter<chatv2::Responses::ArionResponseFactory>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_012(this, &ti);
}
template <>
void *sp_counted_impl_pd<chatv2::Responses::ArionResponseFactory*, sp_ms_deleter<chatv2::Responses::ArionResponseFactory>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2092200 boost::detail::sp_counted_impl_pd<chatv2::Requests::ArionRequestFactory*, boost::detail::sp_ms_deleter<chatv2::Requests::ArionRequestFactory>>
template <>
sp_counted_impl_pd<chatv2::Requests::ArionRequestFactory*, sp_ms_deleter<chatv2::Requests::ArionRequestFactory>>::~sp_counted_impl_pd() {
    g4_kfn33a_013(this);
}
template <>
void sp_counted_impl_pd<chatv2::Requests::ArionRequestFactory*, sp_ms_deleter<chatv2::Requests::ArionRequestFactory>>::dispose() {
    g4_kfn33a_014(this);
}
template <>
void *sp_counted_impl_pd<chatv2::Requests::ArionRequestFactory*, sp_ms_deleter<chatv2::Requests::ArionRequestFactory>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_015(this, &ti);
}
template <>
void *sp_counted_impl_pd<chatv2::Requests::ArionRequestFactory*, sp_ms_deleter<chatv2::Requests::ArionRequestFactory>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x20924a0 boost::detail::sp_counted_impl_pd<chatv2::Requests::ReportUserRequest*, boost::detail::sp_ms_deleter<chatv2::Requests::ReportUserRequest>>
template <>
sp_counted_impl_pd<chatv2::Requests::ReportUserRequest*, sp_ms_deleter<chatv2::Requests::ReportUserRequest>>::~sp_counted_impl_pd() {
    g4_kfn33a_016(this);
}
template <>
void sp_counted_impl_pd<chatv2::Requests::ReportUserRequest*, sp_ms_deleter<chatv2::Requests::ReportUserRequest>>::dispose() {
    g4_kfn33a_017(this);
}
template <>
void *sp_counted_impl_pd<chatv2::Requests::ReportUserRequest*, sp_ms_deleter<chatv2::Requests::ReportUserRequest>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_018(this, &ti);
}
template <>
void *sp_counted_impl_pd<chatv2::Requests::ReportUserRequest*, sp_ms_deleter<chatv2::Requests::ReportUserRequest>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2092480 boost::detail::sp_counted_impl_pd<chatv2::Requests::SendInviteRequest*, boost::detail::sp_ms_deleter<chatv2::Requests::SendInviteRequest>>
template <>
sp_counted_impl_pd<chatv2::Requests::SendInviteRequest*, sp_ms_deleter<chatv2::Requests::SendInviteRequest>>::~sp_counted_impl_pd() {
    g4_kfn33a_019(this);
}
template <>
void sp_counted_impl_pd<chatv2::Requests::SendInviteRequest*, sp_ms_deleter<chatv2::Requests::SendInviteRequest>>::dispose() {
    g4_kfn33a_020(this);
}
template <>
void *sp_counted_impl_pd<chatv2::Requests::SendInviteRequest*, sp_ms_deleter<chatv2::Requests::SendInviteRequest>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_021(this, &ti);
}
template <>
void *sp_counted_impl_pd<chatv2::Requests::SendInviteRequest*, sp_ms_deleter<chatv2::Requests::SendInviteRequest>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2092460 boost::detail::sp_counted_impl_pd<chatv2::Requests::SendMessageArionRequest*, boost::detail::sp_ms_deleter<chatv2::Requests::SendMessageArionRequest>>
template <>
sp_counted_impl_pd<chatv2::Requests::SendMessageArionRequest*, sp_ms_deleter<chatv2::Requests::SendMessageArionRequest>>::~sp_counted_impl_pd() {
    g4_kfn33a_022(this);
}
template <>
void sp_counted_impl_pd<chatv2::Requests::SendMessageArionRequest*, sp_ms_deleter<chatv2::Requests::SendMessageArionRequest>>::dispose() {
    g4_kfn33a_023(this);
}
template <>
void *sp_counted_impl_pd<chatv2::Requests::SendMessageArionRequest*, sp_ms_deleter<chatv2::Requests::SendMessageArionRequest>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_024(this, &ti);
}
template <>
void *sp_counted_impl_pd<chatv2::Requests::SendMessageArionRequest*, sp_ms_deleter<chatv2::Requests::SendMessageArionRequest>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2092440 boost::detail::sp_counted_impl_pd<chatv2::Requests::LeaveChannelRequest*, boost::detail::sp_ms_deleter<chatv2::Requests::LeaveChannelRequest>>
template <>
sp_counted_impl_pd<chatv2::Requests::LeaveChannelRequest*, sp_ms_deleter<chatv2::Requests::LeaveChannelRequest>>::~sp_counted_impl_pd() {
    g4_kfn33a_025(this);
}
template <>
void sp_counted_impl_pd<chatv2::Requests::LeaveChannelRequest*, sp_ms_deleter<chatv2::Requests::LeaveChannelRequest>>::dispose() {
    g4_kfn33a_026(this);
}
template <>
void *sp_counted_impl_pd<chatv2::Requests::LeaveChannelRequest*, sp_ms_deleter<chatv2::Requests::LeaveChannelRequest>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_027(this, &ti);
}
template <>
void *sp_counted_impl_pd<chatv2::Requests::LeaveChannelRequest*, sp_ms_deleter<chatv2::Requests::LeaveChannelRequest>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2092420 boost::detail::sp_counted_impl_pd<chatv2::Requests::ChangeNicknameRequest*, boost::detail::sp_ms_deleter<chatv2::Requests::ChangeNicknameRequest>>
template <>
sp_counted_impl_pd<chatv2::Requests::ChangeNicknameRequest*, sp_ms_deleter<chatv2::Requests::ChangeNicknameRequest>>::~sp_counted_impl_pd() {
    g4_kfn33a_028(this);
}
template <>
void sp_counted_impl_pd<chatv2::Requests::ChangeNicknameRequest*, sp_ms_deleter<chatv2::Requests::ChangeNicknameRequest>>::dispose() {
    g4_kfn33a_029(this);
}
template <>
void *sp_counted_impl_pd<chatv2::Requests::ChangeNicknameRequest*, sp_ms_deleter<chatv2::Requests::ChangeNicknameRequest>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_030(this, &ti);
}
template <>
void *sp_counted_impl_pd<chatv2::Requests::ChangeNicknameRequest*, sp_ms_deleter<chatv2::Requests::ChangeNicknameRequest>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2092400 boost::detail::sp_counted_impl_pd<chatv2::Requests::SubscribeArionRequest*, boost::detail::sp_ms_deleter<chatv2::Requests::SubscribeArionRequest>>
template <>
sp_counted_impl_pd<chatv2::Requests::SubscribeArionRequest*, sp_ms_deleter<chatv2::Requests::SubscribeArionRequest>>::~sp_counted_impl_pd() {
    g4_kfn33a_031(this);
}
template <>
void sp_counted_impl_pd<chatv2::Requests::SubscribeArionRequest*, sp_ms_deleter<chatv2::Requests::SubscribeArionRequest>>::dispose() {
    g4_kfn33a_032(this);
}
template <>
void *sp_counted_impl_pd<chatv2::Requests::SubscribeArionRequest*, sp_ms_deleter<chatv2::Requests::SubscribeArionRequest>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_033(this, &ti);
}
template <>
void *sp_counted_impl_pd<chatv2::Requests::SubscribeArionRequest*, sp_ms_deleter<chatv2::Requests::SubscribeArionRequest>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x20923e0 boost::detail::sp_counted_impl_pd<chatv2::Requests::ListenArionRequest*, boost::detail::sp_ms_deleter<chatv2::Requests::ListenArionRequest>>
template <>
sp_counted_impl_pd<chatv2::Requests::ListenArionRequest*, sp_ms_deleter<chatv2::Requests::ListenArionRequest>>::~sp_counted_impl_pd() {
    g4_kfn33a_034(this);
}
template <>
void sp_counted_impl_pd<chatv2::Requests::ListenArionRequest*, sp_ms_deleter<chatv2::Requests::ListenArionRequest>>::dispose() {
    g4_kfn33a_035(this);
}
template <>
void *sp_counted_impl_pd<chatv2::Requests::ListenArionRequest*, sp_ms_deleter<chatv2::Requests::ListenArionRequest>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_036(this, &ti);
}
template <>
void *sp_counted_impl_pd<chatv2::Requests::ListenArionRequest*, sp_ms_deleter<chatv2::Requests::ListenArionRequest>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2092380 boost::detail::sp_counted_impl_pd<chatv2::Responses::ClientResponse*, boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse>>
sp_counted_impl_pd<chatv2::Responses::ClientResponse::Self*, sp_ms_deleter<chatv2::Responses::ClientResponse::Self>>::~sp_counted_impl_pd() {
    g4_kfn33a_037(this);
}
void sp_counted_impl_pd<chatv2::Responses::ClientResponse::Self*, sp_ms_deleter<chatv2::Responses::ClientResponse::Self>>::dispose() {
    g4_kfn33a_038(this);
}
void *sp_counted_impl_pd<chatv2::Responses::ClientResponse::Self*, sp_ms_deleter<chatv2::Responses::ClientResponse::Self>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_039(this, &ti);
}
void *sp_counted_impl_pd<chatv2::Responses::ClientResponse::Self*, sp_ms_deleter<chatv2::Responses::ClientResponse::Self>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x20923a0 boost::detail::sp_counted_impl_pd<chatv2::Core::ArionChannel*, boost::detail::sp_ms_deleter<chatv2::Core::ArionChannel>>
sp_counted_impl_pd<chatv2::Core::ArionChannel::Self*, sp_ms_deleter<chatv2::Core::ArionChannel::Self>>::~sp_counted_impl_pd() {
    g4_kfn33a_040(this);
}
void sp_counted_impl_pd<chatv2::Core::ArionChannel::Self*, sp_ms_deleter<chatv2::Core::ArionChannel::Self>>::dispose() {
    g4_kfn33a_041(this);
}
void *sp_counted_impl_pd<chatv2::Core::ArionChannel::Self*, sp_ms_deleter<chatv2::Core::ArionChannel::Self>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_042(this, &ti);
}
void *sp_counted_impl_pd<chatv2::Core::ArionChannel::Self*, sp_ms_deleter<chatv2::Core::ArionChannel::Self>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-1] 0x2092340 boost::detail::sp_counted_impl_p<boost::detail::thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::_bi::value<boost::asio::io_service*>>>>>
sp_counted_impl_p<thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::_bi::value<boost::asio::io_service*>>>>>::~sp_counted_impl_p() = default;
void sp_counted_impl_p<thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::_bi::value<boost::asio::io_service*>>>>>::dispose() {
    g4_kfn33a_043(this);
}
void *sp_counted_impl_p<thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::_bi::value<boost::asio::io_service*>>>>>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
void *sp_counted_impl_p<thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::_bi::value<boost::asio::io_service*>>>>>::get_untyped_deleter() {
    return nullptr;
}

// [33A-2] 0x2092520 boost::detail::sp_counted_impl_pd<chatv2::Connectivity::HTTPRequest*, boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPRequest>>
sp_counted_impl_pd<chatv2::Connectivity::HTTPRequest::Self*, sp_ms_deleter<chatv2::Connectivity::HTTPRequest::Self>>::~sp_counted_impl_pd() {
    g4_kfn33a_044(this);
}
void sp_counted_impl_pd<chatv2::Connectivity::HTTPRequest::Self*, sp_ms_deleter<chatv2::Connectivity::HTTPRequest::Self>>::dispose() {
    g4_kfn33a_045(this);
}
void *sp_counted_impl_pd<chatv2::Connectivity::HTTPRequest::Self*, sp_ms_deleter<chatv2::Connectivity::HTTPRequest::Self>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_046(this, &ti);
}
void *sp_counted_impl_pd<chatv2::Connectivity::HTTPRequest::Self*, sp_ms_deleter<chatv2::Connectivity::HTTPRequest::Self>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2092580 boost::detail::sp_counted_impl_pd<chatv2::Connectivity::HTTPParameter*, boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPParameter>>
sp_counted_impl_pd<chatv2::Connectivity::HTTPParameter::Self*, sp_ms_deleter<chatv2::Connectivity::HTTPParameter::Self>>::~sp_counted_impl_pd() {
    g4_kfn33a_047(this);
}
void sp_counted_impl_pd<chatv2::Connectivity::HTTPParameter::Self*, sp_ms_deleter<chatv2::Connectivity::HTTPParameter::Self>>::dispose() {
    g4_kfn33a_048(this);
}
void *sp_counted_impl_pd<chatv2::Connectivity::HTTPParameter::Self*, sp_ms_deleter<chatv2::Connectivity::HTTPParameter::Self>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_049(this, &ti);
}
void *sp_counted_impl_pd<chatv2::Connectivity::HTTPParameter::Self*, sp_ms_deleter<chatv2::Connectivity::HTTPParameter::Self>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x20926c0 boost::detail::sp_counted_impl_pd<chatv2::Responses::SubscribeArionResponse*, boost::detail::sp_ms_deleter<chatv2::Responses::SubscribeArionResponse>>
template <>
sp_counted_impl_pd<chatv2::Responses::SubscribeArionResponse*, sp_ms_deleter<chatv2::Responses::SubscribeArionResponse>>::~sp_counted_impl_pd() {
    g4_kfn33a_050(this);
}
template <>
void sp_counted_impl_pd<chatv2::Responses::SubscribeArionResponse*, sp_ms_deleter<chatv2::Responses::SubscribeArionResponse>>::dispose() {
    g4_kfn33a_051(this);
}
template <>
void *sp_counted_impl_pd<chatv2::Responses::SubscribeArionResponse*, sp_ms_deleter<chatv2::Responses::SubscribeArionResponse>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_052(this, &ti);
}
template <>
void *sp_counted_impl_pd<chatv2::Responses::SubscribeArionResponse*, sp_ms_deleter<chatv2::Responses::SubscribeArionResponse>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x20926a0 boost::detail::sp_counted_impl_pd<chatv2::Responses::MessageArionResponse*, boost::detail::sp_ms_deleter<chatv2::Responses::MessageArionResponse>>
template <>
sp_counted_impl_pd<chatv2::Responses::MessageArionResponse*, sp_ms_deleter<chatv2::Responses::MessageArionResponse>>::~sp_counted_impl_pd() {
    g4_kfn33a_053(this);
}
template <>
void sp_counted_impl_pd<chatv2::Responses::MessageArionResponse*, sp_ms_deleter<chatv2::Responses::MessageArionResponse>>::dispose() {
    g4_kfn33a_054(this);
}
template <>
void *sp_counted_impl_pd<chatv2::Responses::MessageArionResponse*, sp_ms_deleter<chatv2::Responses::MessageArionResponse>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_055(this, &ti);
}
template <>
void *sp_counted_impl_pd<chatv2::Responses::MessageArionResponse*, sp_ms_deleter<chatv2::Responses::MessageArionResponse>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2092680 boost::detail::sp_counted_impl_pd<chatv2::Responses::RoomInfoArionResponse*, boost::detail::sp_ms_deleter<chatv2::Responses::RoomInfoArionResponse>>
template <>
sp_counted_impl_pd<chatv2::Responses::RoomInfoArionResponse*, sp_ms_deleter<chatv2::Responses::RoomInfoArionResponse>>::~sp_counted_impl_pd() {
    g4_kfn33a_056(this);
}
template <>
void sp_counted_impl_pd<chatv2::Responses::RoomInfoArionResponse*, sp_ms_deleter<chatv2::Responses::RoomInfoArionResponse>>::dispose() {
    g4_kfn33a_057(this);
}
template <>
void *sp_counted_impl_pd<chatv2::Responses::RoomInfoArionResponse*, sp_ms_deleter<chatv2::Responses::RoomInfoArionResponse>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_058(this, &ti);
}
template <>
void *sp_counted_impl_pd<chatv2::Responses::RoomInfoArionResponse*, sp_ms_deleter<chatv2::Responses::RoomInfoArionResponse>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2092660 boost::detail::sp_counted_impl_pd<chatv2::Responses::InviteUserResponse*, boost::detail::sp_ms_deleter<chatv2::Responses::InviteUserResponse>>
template <>
sp_counted_impl_pd<chatv2::Responses::InviteUserResponse*, sp_ms_deleter<chatv2::Responses::InviteUserResponse>>::~sp_counted_impl_pd() {
    g4_kfn33a_059(this);
}
template <>
void sp_counted_impl_pd<chatv2::Responses::InviteUserResponse*, sp_ms_deleter<chatv2::Responses::InviteUserResponse>>::dispose() {
    g4_kfn33a_060(this);
}
template <>
void *sp_counted_impl_pd<chatv2::Responses::InviteUserResponse*, sp_ms_deleter<chatv2::Responses::InviteUserResponse>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_061(this, &ti);
}
template <>
void *sp_counted_impl_pd<chatv2::Responses::InviteUserResponse*, sp_ms_deleter<chatv2::Responses::InviteUserResponse>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2092640 boost::detail::sp_counted_impl_pd<chatv2::Responses::ReportUserResponse*, boost::detail::sp_ms_deleter<chatv2::Responses::ReportUserResponse>>
template <>
sp_counted_impl_pd<chatv2::Responses::ReportUserResponse*, sp_ms_deleter<chatv2::Responses::ReportUserResponse>>::~sp_counted_impl_pd() {
    g4_kfn33a_062(this);
}
template <>
void sp_counted_impl_pd<chatv2::Responses::ReportUserResponse*, sp_ms_deleter<chatv2::Responses::ReportUserResponse>>::dispose() {
    g4_kfn33a_063(this);
}
template <>
void *sp_counted_impl_pd<chatv2::Responses::ReportUserResponse*, sp_ms_deleter<chatv2::Responses::ReportUserResponse>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_064(this, &ti);
}
template <>
void *sp_counted_impl_pd<chatv2::Responses::ReportUserResponse*, sp_ms_deleter<chatv2::Responses::ReportUserResponse>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2092740 boost::detail::sp_counted_impl_pd<chatv2::Connectivity::HTTPHeaderOptions*, boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPHeaderOptions>>
sp_counted_impl_pd<chatv2::Connectivity::HTTPHeaderOptions::Self*, sp_ms_deleter<chatv2::Connectivity::HTTPHeaderOptions::Self>>::~sp_counted_impl_pd() {
    g4_kfn33a_065(this);
}
void sp_counted_impl_pd<chatv2::Connectivity::HTTPHeaderOptions::Self*, sp_ms_deleter<chatv2::Connectivity::HTTPHeaderOptions::Self>>::dispose() {
    g4_kfn33a_066(this);
}
void *sp_counted_impl_pd<chatv2::Connectivity::HTTPHeaderOptions::Self*, sp_ms_deleter<chatv2::Connectivity::HTTPHeaderOptions::Self>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_067(this, &ti);
}
void *sp_counted_impl_pd<chatv2::Connectivity::HTTPHeaderOptions::Self*, sp_ms_deleter<chatv2::Connectivity::HTTPHeaderOptions::Self>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x20928e0 boost::detail::sp_counted_impl_pd<chatv2::Connectivity::SSLSocket*, boost::detail::sp_ms_deleter<chatv2::Connectivity::SSLSocket>>
template <>
sp_counted_impl_pd<chatv2::Connectivity::SSLSocket*, sp_ms_deleter<chatv2::Connectivity::SSLSocket>>::~sp_counted_impl_pd() {
    g4_kfn33a_068(this);
}
template <>
void sp_counted_impl_pd<chatv2::Connectivity::SSLSocket*, sp_ms_deleter<chatv2::Connectivity::SSLSocket>>::dispose() {
    g4_kfn33a_069(this);
}
template <>
void *sp_counted_impl_pd<chatv2::Connectivity::SSLSocket*, sp_ms_deleter<chatv2::Connectivity::SSLSocket>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_070(this, &ti);
}
template <>
void *sp_counted_impl_pd<chatv2::Connectivity::SSLSocket*, sp_ms_deleter<chatv2::Connectivity::SSLSocket>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2092800 boost::detail::sp_counted_impl_pd<chatv2::Connectivity::SimpleSocket*, boost::detail::sp_ms_deleter<chatv2::Connectivity::SimpleSocket>>
template <>
sp_counted_impl_pd<chatv2::Connectivity::SimpleSocket*, sp_ms_deleter<chatv2::Connectivity::SimpleSocket>>::~sp_counted_impl_pd() {
    g4_kfn33a_071(this);
}
template <>
void sp_counted_impl_pd<chatv2::Connectivity::SimpleSocket*, sp_ms_deleter<chatv2::Connectivity::SimpleSocket>>::dispose() {
    g4_kfn33a_072(this);
}
template <>
void *sp_counted_impl_pd<chatv2::Connectivity::SimpleSocket*, sp_ms_deleter<chatv2::Connectivity::SimpleSocket>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_073(this, &ti);
}
template <>
void *sp_counted_impl_pd<chatv2::Connectivity::SimpleSocket*, sp_ms_deleter<chatv2::Connectivity::SimpleSocket>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2092820 boost::detail::sp_counted_impl_pd<void*, boost::asio::detail::socket_ops::noop_deleter>
sp_counted_impl_pd<void*, boost::asio::detail::socket_ops::noop_deleter>::~sp_counted_impl_pd() = default;
void sp_counted_impl_pd<void*, boost::asio::detail::socket_ops::noop_deleter>::dispose() {
    // no-op deleter
}
void *sp_counted_impl_pd<void*, boost::asio::detail::socket_ops::noop_deleter>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_074(this, &ti);
}
void *sp_counted_impl_pd<void*, boost::asio::detail::socket_ops::noop_deleter>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-1] 0x2092920 boost::detail::sp_counted_impl_p<std::vector<boost::asio::ip::basic_resolver_entry<boost::asio::ip::tcp>, std::allocator<boost::asio::ip::basic_resolver_entry<boost::asio::ip::tcp>>>>
sp_counted_impl_p<std::vector<boost::asio::ip::basic_resolver_entry<boost::asio::ip::tcp>>>::~sp_counted_impl_p() = default;
void sp_counted_impl_p<std::vector<boost::asio::ip::basic_resolver_entry<boost::asio::ip::tcp>>>::dispose() {
    g4r_12636c0(this);
}
void *sp_counted_impl_p<std::vector<boost::asio::ip::basic_resolver_entry<boost::asio::ip::tcp>>>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
void *sp_counted_impl_p<std::vector<boost::asio::ip::basic_resolver_entry<boost::asio::ip::tcp>>>::get_untyped_deleter() {
    return nullptr;
}

// [33A-2] 0x2092a60 boost::detail::sp_counted_impl_pd<chatv2::Connectivity::HTTPResponse*, boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPResponse>>
sp_counted_impl_pd<chatv2::Connectivity::HTTPResponse::Self*, sp_ms_deleter<chatv2::Connectivity::HTTPResponse::Self>>::~sp_counted_impl_pd() {
    g4_kfn33a_075(this);
}
void sp_counted_impl_pd<chatv2::Connectivity::HTTPResponse::Self*, sp_ms_deleter<chatv2::Connectivity::HTTPResponse::Self>>::dispose() {
    g4_kfn33a_076(this);
}
void *sp_counted_impl_pd<chatv2::Connectivity::HTTPResponse::Self*, sp_ms_deleter<chatv2::Connectivity::HTTPResponse::Self>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_077(this, &ti);
}
void *sp_counted_impl_pd<chatv2::Connectivity::HTTPResponse::Self*, sp_ms_deleter<chatv2::Connectivity::HTTPResponse::Self>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-3] 0x20937a0 boost::detail::sp_counted_impl_pda<glotv3::EventOfUserIdentifiersChanged*, boost::detail::sp_ms_deleter<glotv3::EventOfUserIdentifiersChanged>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex, 128u, 0u>>
template <>
sp_counted_impl_pda<glotv3::EventOfUserIdentifiersChanged*, sp_ms_deleter<glotv3::EventOfUserIdentifiersChanged>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::~sp_counted_impl_pda() {
    g4_kfn33a_078(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfUserIdentifiersChanged*, sp_ms_deleter<glotv3::EventOfUserIdentifiersChanged>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::dispose() {
    g4_kfn33a_079(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfUserIdentifiersChanged*, sp_ms_deleter<glotv3::EventOfUserIdentifiersChanged>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::destroy() {
    g4_kfn33a_080(this);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfUserIdentifiersChanged*, sp_ms_deleter<glotv3::EventOfUserIdentifiersChanged>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_081(this, &ti);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfUserIdentifiersChanged*, sp_ms_deleter<glotv3::EventOfUserIdentifiersChanged>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-3] 0x2093780 boost::detail::sp_counted_impl_pda<glotv3::EventOfReinstall*, boost::detail::sp_ms_deleter<glotv3::EventOfReinstall>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex, 128u, 0u>>
template <>
sp_counted_impl_pda<glotv3::EventOfReinstall*, sp_ms_deleter<glotv3::EventOfReinstall>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::~sp_counted_impl_pda() {
    g4_kfn33a_082(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfReinstall*, sp_ms_deleter<glotv3::EventOfReinstall>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::dispose() {
    g4_kfn33a_083(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfReinstall*, sp_ms_deleter<glotv3::EventOfReinstall>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::destroy() {
    g4_kfn33a_084(this);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfReinstall*, sp_ms_deleter<glotv3::EventOfReinstall>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_085(this, &ti);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfReinstall*, sp_ms_deleter<glotv3::EventOfReinstall>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-3] 0x2093760 boost::detail::sp_counted_impl_pda<glotv3::EventOfGlotAppDetails*, boost::detail::sp_ms_deleter<glotv3::EventOfGlotAppDetails>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex, 128u, 0u>>
template <>
sp_counted_impl_pda<glotv3::EventOfGlotAppDetails*, sp_ms_deleter<glotv3::EventOfGlotAppDetails>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::~sp_counted_impl_pda() {
    g4_kfn33a_086(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfGlotAppDetails*, sp_ms_deleter<glotv3::EventOfGlotAppDetails>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::dispose() {
    g4_kfn33a_087(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfGlotAppDetails*, sp_ms_deleter<glotv3::EventOfGlotAppDetails>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::destroy() {
    g4_kfn33a_088(this);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfGlotAppDetails*, sp_ms_deleter<glotv3::EventOfGlotAppDetails>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_089(this, &ti);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfGlotAppDetails*, sp_ms_deleter<glotv3::EventOfGlotAppDetails>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-3] 0x2093740 boost::detail::sp_counted_impl_pda<glotv3::EventOfInstallReferral*, boost::detail::sp_ms_deleter<glotv3::EventOfInstallReferral>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex, 128u, 0u>>
template <>
sp_counted_impl_pda<glotv3::EventOfInstallReferral*, sp_ms_deleter<glotv3::EventOfInstallReferral>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::~sp_counted_impl_pda() {
    g4_kfn33a_090(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfInstallReferral*, sp_ms_deleter<glotv3::EventOfInstallReferral>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::dispose() {
    g4_kfn33a_091(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfInstallReferral*, sp_ms_deleter<glotv3::EventOfInstallReferral>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::destroy() {
    g4_kfn33a_092(this);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfInstallReferral*, sp_ms_deleter<glotv3::EventOfInstallReferral>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_093(this, &ti);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfInstallReferral*, sp_ms_deleter<glotv3::EventOfInstallReferral>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-3] 0x2093720 boost::detail::sp_counted_impl_pda<glotv3::EventOfGameLaunchResume*, boost::detail::sp_ms_deleter<glotv3::EventOfGameLaunchResume>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex, 128u, 0u>>
template <>
sp_counted_impl_pda<glotv3::EventOfGameLaunchResume*, sp_ms_deleter<glotv3::EventOfGameLaunchResume>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::~sp_counted_impl_pda() {
    g4_kfn33a_094(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfGameLaunchResume*, sp_ms_deleter<glotv3::EventOfGameLaunchResume>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::dispose() {
    g4_kfn33a_095(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfGameLaunchResume*, sp_ms_deleter<glotv3::EventOfGameLaunchResume>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::destroy() {
    g4_kfn33a_096(this);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfGameLaunchResume*, sp_ms_deleter<glotv3::EventOfGameLaunchResume>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_097(this, &ti);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfGameLaunchResume*, sp_ms_deleter<glotv3::EventOfGameLaunchResume>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-3] 0x20936e0 boost::detail::sp_counted_impl_pda<glotv3::Event*, boost::detail::sp_ms_deleter<glotv3::Event>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex, 128u, 0u>>
template <>
sp_counted_impl_pda<glotv3::Event*, sp_ms_deleter<glotv3::Event>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::~sp_counted_impl_pda() {
    g4_kfn33a_098(this);
}
template <>
void sp_counted_impl_pda<glotv3::Event*, sp_ms_deleter<glotv3::Event>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::dispose() {
    g4_kfn33a_099(this);
}
template <>
void sp_counted_impl_pda<glotv3::Event*, sp_ms_deleter<glotv3::Event>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::destroy() {
    g4_kfn33a_100(this);
}
template <>
void *sp_counted_impl_pda<glotv3::Event*, sp_ms_deleter<glotv3::Event>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_101(this, &ti);
}
template <>
void *sp_counted_impl_pda<glotv3::Event*, sp_ms_deleter<glotv3::Event>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2093580 boost::detail::sp_counted_impl_pd<glotv3::DNSClient*, boost::detail::sp_ms_deleter<glotv3::DNSClient>>
template <>
sp_counted_impl_pd<glotv3::DNSClient::Self*, sp_ms_deleter<glotv3::DNSClient::Self>>::~sp_counted_impl_pd() {
    g4_kfn33a_102(this);
}
template <>
void sp_counted_impl_pd<glotv3::DNSClient::Self*, sp_ms_deleter<glotv3::DNSClient::Self>>::dispose() {
    g4_kfn33a_103(this);
}
template <>
void *sp_counted_impl_pd<glotv3::DNSClient::Self*, sp_ms_deleter<glotv3::DNSClient::Self>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_104(this, &ti);
}
template <>
void *sp_counted_impl_pd<glotv3::DNSClient::Self*, sp_ms_deleter<glotv3::DNSClient::Self>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x20936a0 boost::detail::sp_counted_impl_pd<glotv3::EventParams*, boost::detail::sp_ms_deleter<glotv3::EventParams>>
template <>
sp_counted_impl_pd<glotv3::EventParams*, sp_ms_deleter<glotv3::EventParams>>::~sp_counted_impl_pd() {
    g4_kfn33a_105(this);
}
template <>
void sp_counted_impl_pd<glotv3::EventParams*, sp_ms_deleter<glotv3::EventParams>>::dispose() {
    g4_kfn33a_106(this);
}
template <>
void *sp_counted_impl_pd<glotv3::EventParams*, sp_ms_deleter<glotv3::EventParams>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_107(this, &ti);
}
template <>
void *sp_counted_impl_pd<glotv3::EventParams*, sp_ms_deleter<glotv3::EventParams>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x20935a0 boost::detail::sp_counted_impl_pd<glotv3::TCPServer*, boost::detail::sp_ms_deleter<glotv3::TCPServer>>
template <>
sp_counted_impl_pd<glotv3::TCPServer::Self*, sp_ms_deleter<glotv3::TCPServer::Self>>::~sp_counted_impl_pd() {
    g4_kfn33a_108(this);
}
template <>
void sp_counted_impl_pd<glotv3::TCPServer::Self*, sp_ms_deleter<glotv3::TCPServer::Self>>::dispose() {
    g4_kfn33a_109(this);
}
template <>
void *sp_counted_impl_pd<glotv3::TCPServer::Self*, sp_ms_deleter<glotv3::TCPServer::Self>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_110(this, &ti);
}
template <>
void *sp_counted_impl_pd<glotv3::TCPServer::Self*, sp_ms_deleter<glotv3::TCPServer::Self>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-1] 0x2093640 boost::detail::sp_counted_impl_p<boost::detail::thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::reference_wrapper<boost::asio::io_service>>>>>
template <>
void sp_counted_impl_p<thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::reference_wrapper<boost::asio::io_service>>>>>::dispose() {
    g4_kfn33a_111(this);
}
template <>
void *sp_counted_impl_p<thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::reference_wrapper<boost::asio::io_service>>>>>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
template <>
void *sp_counted_impl_p<thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::reference_wrapper<boost::asio::io_service>>>>>::get_untyped_deleter() {
    return nullptr;
}

// [33A-1] 0x20935e0 boost::detail::sp_counted_impl_p<boost::thread>
template <>
void sp_counted_impl_p<boost::thread::Self>::dispose() {
    g4_kfn33a_112(this);
}
template <>
void *sp_counted_impl_p<boost::thread::Self>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
template <>
void *sp_counted_impl_p<boost::thread::Self>::get_untyped_deleter() {
    return nullptr;
}

// [33A-1] 0x2093500 boost::detail::sp_counted_impl_p<glotv3::SingletonMutexedProcessor>
template <>
void sp_counted_impl_p<glotv3::SingletonMutexedProcessor::Self>::dispose() {
    g4_kfn33a_113(this);
}
template <>
void *sp_counted_impl_p<glotv3::SingletonMutexedProcessor::Self>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
template <>
void *sp_counted_impl_p<glotv3::SingletonMutexedProcessor::Self>::get_untyped_deleter() {
    return nullptr;
}

// [33A-1] 0x20934a0 boost::detail::sp_counted_impl_p<glotv3::TrackingManager>
template <>
void sp_counted_impl_p<glotv3::TrackingManager>::dispose() {
    g4_kfn33a_114(this);
}
template <>
void *sp_counted_impl_p<glotv3::TrackingManager>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
template <>
void *sp_counted_impl_p<glotv3::TrackingManager>::get_untyped_deleter() {
    return nullptr;
}

// [33A-1] 0x20938a0 boost::detail::sp_counted_impl_p<boost::random::mersenne_twister_engine<unsigned int, 32u, 624u, 397u, 31u, 2567483615u, 11u, 4294967295u, 7u, 2636928640u, 15u, 4022730752u, 18u, 1812433253u>>
template <>
void sp_counted_impl_p<boost::random::mersenne_twister_engine<unsigned int, 32u, 624u, 397u, 31u, 2567483615u, 11u, 4294967295u, 7u, 2636928640u, 15u, 4022730752u, 18u, 1812433253u>>::dispose() {
    g4_kfn33a_115(this);
}
template <>
void *sp_counted_impl_p<boost::random::mersenne_twister_engine<unsigned int, 32u, 624u, 397u, 31u, 2567483615u, 11u, 4294967295u, 7u, 2636928640u, 15u, 4022730752u, 18u, 1812433253u>>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
template <>
void *sp_counted_impl_p<boost::random::mersenne_twister_engine<unsigned int, 32u, 624u, 397u, 31u, 2567483615u, 11u, 4294967295u, 7u, 2636928640u, 15u, 4022730752u, 18u, 1812433253u>>::get_untyped_deleter() {
    return nullptr;
}

// [33A-3] 0x2093bc0 boost::detail::sp_counted_impl_pda<glotv3::EventOfError*, boost::detail::sp_ms_deleter<glotv3::EventOfError>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex, 128u, 0u>>
template <>
sp_counted_impl_pda<glotv3::EventOfError*, sp_ms_deleter<glotv3::EventOfError>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::~sp_counted_impl_pda() {
    g4r_1346e00(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfError*, sp_ms_deleter<glotv3::EventOfError>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::dispose() {
    g4r_13471e0(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfError*, sp_ms_deleter<glotv3::EventOfError>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::destroy() {
    g4r_13476c0(this);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfError*, sp_ms_deleter<glotv3::EventOfError>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4r_1346e60(this, &ti);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfError*, sp_ms_deleter<glotv3::EventOfError>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-3] 0x2093d80 boost::detail::sp_counted_impl_pda<glotv3::EventOfDataBuffered*, boost::detail::sp_ms_deleter<glotv3::EventOfDataBuffered>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex, 128u, 0u>>
template <>
sp_counted_impl_pda<glotv3::EventOfDataBuffered*, sp_ms_deleter<glotv3::EventOfDataBuffered>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::~sp_counted_impl_pda() {
    g4r_134c000(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfDataBuffered*, sp_ms_deleter<glotv3::EventOfDataBuffered>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::dispose() {
    g4r_134ca50(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfDataBuffered*, sp_ms_deleter<glotv3::EventOfDataBuffered>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::destroy() {
    g4_sp_counted_pda_34_destroy_ext(this);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfDataBuffered*, sp_ms_deleter<glotv3::EventOfDataBuffered>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4r_134c120(this, &ti);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfDataBuffered*, sp_ms_deleter<glotv3::EventOfDataBuffered>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-3] 0x2093d40 boost::detail::sp_counted_impl_pda<glotv3::EventOfTimerFired*, boost::detail::sp_ms_deleter<glotv3::EventOfTimerFired>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex, 128u, 0u>>
template <>
sp_counted_impl_pda<glotv3::EventOfTimerFired*, sp_ms_deleter<glotv3::EventOfTimerFired>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::~sp_counted_impl_pda() {
    g4r_134c060(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfTimerFired*, sp_ms_deleter<glotv3::EventOfTimerFired>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::dispose() {
    g4r_134ca80(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfTimerFired*, sp_ms_deleter<glotv3::EventOfTimerFired>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::destroy() {
    g4_sp_counted_pda_35_destroy_ext(this);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfTimerFired*, sp_ms_deleter<glotv3::EventOfTimerFired>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4r_134c160(this, &ti);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfTimerFired*, sp_ms_deleter<glotv3::EventOfTimerFired>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-3] 0x2093c60 boost::detail::sp_counted_impl_pda<glotv3::EventOfUserDevice*, boost::detail::sp_ms_deleter<glotv3::EventOfUserDevice>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex, 128u, 0u>>
template <>
sp_counted_impl_pda<glotv3::EventOfUserDevice*, sp_ms_deleter<glotv3::EventOfUserDevice>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::~sp_counted_impl_pda() {
    g4r_134c0c0(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfUserDevice*, sp_ms_deleter<glotv3::EventOfUserDevice>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::dispose() {
    g4r_134cb30(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfUserDevice*, sp_ms_deleter<glotv3::EventOfUserDevice>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::destroy() {
    g4_sp_counted_pda_36_destroy_ext(this);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfUserDevice*, sp_ms_deleter<glotv3::EventOfUserDevice>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4r_134c220(this, &ti);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfUserDevice*, sp_ms_deleter<glotv3::EventOfUserDevice>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-3] 0x2093ca0 boost::detail::sp_counted_impl_pda<glotv3::AsyncHTTPClient*, boost::detail::sp_ms_deleter<glotv3::AsyncHTTPClient>, boost::pool_allocator<glotv3::AsyncHTTPClient, glotv3::async_client_new_delete, boost::mutex, 16u, 0u>>
template <>
sp_counted_impl_pda<glotv3::AsyncHTTPClient::Self*, sp_ms_deleter<glotv3::AsyncHTTPClient::Self>, boost::pool_allocator<glotv3::AsyncHTTPClient::Self, glotv3::async_client_new_delete, boost::mutex::Self, 16u, 0u>>::~sp_counted_impl_pda() {
    g4r_134c3b0(this);
}
template <>
void sp_counted_impl_pda<glotv3::AsyncHTTPClient::Self*, sp_ms_deleter<glotv3::AsyncHTTPClient::Self>, boost::pool_allocator<glotv3::AsyncHTTPClient::Self, glotv3::async_client_new_delete, boost::mutex::Self, 16u, 0u>>::dispose() {
    g4r_134caf0(this);
}
template <>
void sp_counted_impl_pda<glotv3::AsyncHTTPClient::Self*, sp_ms_deleter<glotv3::AsyncHTTPClient::Self>, boost::pool_allocator<glotv3::AsyncHTTPClient::Self, glotv3::async_client_new_delete, boost::mutex::Self, 16u, 0u>>::destroy() {
    g4_sp_counted_pda_32_destroy_ext(this);
}
template <>
void *sp_counted_impl_pda<glotv3::AsyncHTTPClient::Self*, sp_ms_deleter<glotv3::AsyncHTTPClient::Self>, boost::pool_allocator<glotv3::AsyncHTTPClient::Self, glotv3::async_client_new_delete, boost::mutex::Self, 16u, 0u>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4r_134c1e0(this, &ti);
}
template <>
void *sp_counted_impl_pda<glotv3::AsyncHTTPClient::Self*, sp_ms_deleter<glotv3::AsyncHTTPClient::Self>, boost::pool_allocator<glotv3::AsyncHTTPClient::Self, glotv3::async_client_new_delete, boost::mutex::Self, 16u, 0u>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-3] 0x2093ce0 boost::detail::sp_counted_impl_pda<glotv3::EventList*, boost::detail::sp_ms_deleter<glotv3::EventList>, boost::pool_allocator<glotv3::EventList, glotv3::event_list_new_delete, boost::mutex, 16u, 0u>>
template <>
sp_counted_impl_pda<glotv3::EventList::Self*, sp_ms_deleter<glotv3::EventList::Self>, boost::pool_allocator<glotv3::EventList::Self, glotv3::event_list_new_delete, boost::mutex::Self, 16u, 0u>>::~sp_counted_impl_pda() {
    g4r_134c410(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventList::Self*, sp_ms_deleter<glotv3::EventList::Self>, boost::pool_allocator<glotv3::EventList::Self, glotv3::event_list_new_delete, boost::mutex::Self, 16u, 0u>>::dispose() {
    g4r_134cab0(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventList::Self*, sp_ms_deleter<glotv3::EventList::Self>, boost::pool_allocator<glotv3::EventList::Self, glotv3::event_list_new_delete, boost::mutex::Self, 16u, 0u>>::destroy() {
    g4_sp_counted_pda_33_destroy_ext(this);
}
template <>
void *sp_counted_impl_pda<glotv3::EventList::Self*, sp_ms_deleter<glotv3::EventList::Self>, boost::pool_allocator<glotv3::EventList::Self, glotv3::event_list_new_delete, boost::mutex::Self, 16u, 0u>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4r_134c1a0(this, &ti);
}
template <>
void *sp_counted_impl_pda<glotv3::EventList::Self*, sp_ms_deleter<glotv3::EventList::Self>, boost::pool_allocator<glotv3::EventList::Self, glotv3::event_list_new_delete, boost::mutex::Self, 16u, 0u>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-3] 0x2093ec0 boost::detail::sp_counted_impl_pda<glotv3::EventOfSpyConfirmFailed*, boost::detail::sp_ms_deleter<glotv3::EventOfSpyConfirmFailed>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex, 128u, 0u>>
template <>
sp_counted_impl_pda<glotv3::EventOfSpyConfirmFailed*, sp_ms_deleter<glotv3::EventOfSpyConfirmFailed>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::~sp_counted_impl_pda() {
    g4r_1366da0(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfSpyConfirmFailed*, sp_ms_deleter<glotv3::EventOfSpyConfirmFailed>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::dispose() {
    g4r_1367630(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfSpyConfirmFailed*, sp_ms_deleter<glotv3::EventOfSpyConfirmFailed>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::destroy() {
    g4r_136ce80(this);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfSpyConfirmFailed*, sp_ms_deleter<glotv3::EventOfSpyConfirmFailed>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4r_1366f20(this, &ti);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfSpyConfirmFailed*, sp_ms_deleter<glotv3::EventOfSpyConfirmFailed>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-3] 0x2093ea0 boost::detail::sp_counted_impl_pda<glotv3::EventOfSpyConfirmReceived*, boost::detail::sp_ms_deleter<glotv3::EventOfSpyConfirmReceived>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex, 128u, 0u>>
template <>
sp_counted_impl_pda<glotv3::EventOfSpyConfirmReceived*, sp_ms_deleter<glotv3::EventOfSpyConfirmReceived>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::~sp_counted_impl_pda() {
    g4r_1366e00(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfSpyConfirmReceived*, sp_ms_deleter<glotv3::EventOfSpyConfirmReceived>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::dispose() {
    g4r_1367660(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfSpyConfirmReceived*, sp_ms_deleter<glotv3::EventOfSpyConfirmReceived>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::destroy() {
    g4r_136ceb0(this);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfSpyConfirmReceived*, sp_ms_deleter<glotv3::EventOfSpyConfirmReceived>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4r_1366f60(this, &ti);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfSpyConfirmReceived*, sp_ms_deleter<glotv3::EventOfSpyConfirmReceived>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-3] 0x2093e80 boost::detail::sp_counted_impl_pda<glotv3::EventOfSpyConfirmSending*, boost::detail::sp_ms_deleter<glotv3::EventOfSpyConfirmSending>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex, 128u, 0u>>
template <>
sp_counted_impl_pda<glotv3::EventOfSpyConfirmSending*, sp_ms_deleter<glotv3::EventOfSpyConfirmSending>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::~sp_counted_impl_pda() {
    g4r_1366e60(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfSpyConfirmSending*, sp_ms_deleter<glotv3::EventOfSpyConfirmSending>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::dispose() {
    g4r_1367690(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfSpyConfirmSending*, sp_ms_deleter<glotv3::EventOfSpyConfirmSending>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::destroy() {
    g4r_136cee0(this);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfSpyConfirmSending*, sp_ms_deleter<glotv3::EventOfSpyConfirmSending>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4r_1366fa0(this, &ti);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfSpyConfirmSending*, sp_ms_deleter<glotv3::EventOfSpyConfirmSending>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-3] 0x2093e40 boost::detail::sp_counted_impl_pda<glotv3::EventOfEraseEverything*, boost::detail::sp_ms_deleter<glotv3::EventOfEraseEverything>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex, 128u, 0u>>
template <>
sp_counted_impl_pda<glotv3::EventOfEraseEverything*, sp_ms_deleter<glotv3::EventOfEraseEverything>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::~sp_counted_impl_pda() {
    g4r_1366ec0(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfEraseEverything*, sp_ms_deleter<glotv3::EventOfEraseEverything>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::dispose() {
    g4r_13676c0(this);
}
template <>
void sp_counted_impl_pda<glotv3::EventOfEraseEverything*, sp_ms_deleter<glotv3::EventOfEraseEverything>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::destroy() {
    g4r_136cf10(this);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfEraseEverything*, sp_ms_deleter<glotv3::EventOfEraseEverything>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4r_1366fe0(this, &ti);
}
template <>
void *sp_counted_impl_pda<glotv3::EventOfEraseEverything*, sp_ms_deleter<glotv3::EventOfEraseEverything>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2093f20 boost::detail::sp_counted_impl_pd<glotv3::TCPConnection*, boost::detail::sp_ms_deleter<glotv3::TCPConnection>>
sp_counted_impl_pd<glotv3::TCPConnection::Self*, sp_ms_deleter<glotv3::TCPConnection::Self>>::~sp_counted_impl_pd() {
    g4r_137c4c0(this);
}
void sp_counted_impl_pd<glotv3::TCPConnection::Self*, sp_ms_deleter<glotv3::TCPConnection::Self>>::dispose() {
    g4r_137c520(this);
}
void *sp_counted_impl_pd<glotv3::TCPConnection::Self*, sp_ms_deleter<glotv3::TCPConnection::Self>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4r_137c200(this, &ti);
}
void *sp_counted_impl_pd<glotv3::TCPConnection::Self*, sp_ms_deleter<glotv3::TCPConnection::Self>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2094f00 boost::detail::sp_counted_impl_pd<FacebookInstallEvent*, boost::detail::sp_ms_deleter<FacebookInstallEvent>>
template <>
sp_counted_impl_pd<FacebookInstallEvent*, sp_ms_deleter<FacebookInstallEvent>>::~sp_counted_impl_pd() {
    g4r_1413260(this);
}
template <>
void sp_counted_impl_pd<FacebookInstallEvent*, sp_ms_deleter<FacebookInstallEvent>>::dispose() {
    g4r_1413370(this);
}
template <>
void *sp_counted_impl_pd<FacebookInstallEvent*, sp_ms_deleter<FacebookInstallEvent>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4r_14132c0(this, &ti);
}
template <>
void *sp_counted_impl_pd<FacebookInstallEvent*, sp_ms_deleter<FacebookInstallEvent>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-1] 0x2095b40 boost::detail::sp_counted_impl_p<boost::random::lagged_fibonacci_01_engine<double, 48, 44497u, 21034u>>
sp_counted_impl_p<boost::random::lagged_fibonacci_01_engine<double, 48, 44497, 21034>>::~sp_counted_impl_p() = default;
void sp_counted_impl_p<boost::random::lagged_fibonacci_01_engine<double, 48, 44497, 21034>>::dispose() {
    g4r_14a92e0(this);
}
void *sp_counted_impl_p<boost::random::lagged_fibonacci_01_engine<double, 48, 44497, 21034>>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
void *sp_counted_impl_p<boost::random::lagged_fibonacci_01_engine<double, 48, 44497, 21034>>::get_untyped_deleter() {
    return nullptr;
}

// [33A-2] 0x2095f80 boost::detail::sp_counted_impl_pd<CrmGlotEvent*, boost::detail::sp_ms_deleter<CrmGlotEvent>>
template <>
sp_counted_impl_pd<CrmGlotEvent*, sp_ms_deleter<CrmGlotEvent>>::~sp_counted_impl_pd() {
    g4r_14e9d70(this);
}
template <>
void sp_counted_impl_pd<CrmGlotEvent*, sp_ms_deleter<CrmGlotEvent>>::dispose() {
    g4_kfn33a_116(this);
}
template <>
void *sp_counted_impl_pd<CrmGlotEvent*, sp_ms_deleter<CrmGlotEvent>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_117(this, &ti);
}
template <>
void *sp_counted_impl_pd<CrmGlotEvent*, sp_ms_deleter<CrmGlotEvent>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2095f60 boost::detail::sp_counted_impl_pd<gaia::CrmAction*, boost::detail::sp_ms_deleter<gaia::CrmAction>>
template <>
sp_counted_impl_pd<gaia::CrmAction*, sp_ms_deleter<gaia::CrmAction>>::~sp_counted_impl_pd() {
    g4r_14e9dd0(this);
}
template <>
void sp_counted_impl_pd<gaia::CrmAction*, sp_ms_deleter<gaia::CrmAction>>::dispose() {
    g4r_14ea3a0(this);
}
template <>
void *sp_counted_impl_pd<gaia::CrmAction*, sp_ms_deleter<gaia::CrmAction>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4r_14e9f70(this, &ti);
}
template <>
void *sp_counted_impl_pd<gaia::CrmAction*, sp_ms_deleter<gaia::CrmAction>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2095f00 boost::detail::sp_counted_impl_pd<std::string*, boost::detail::sp_ms_deleter<std::string>>
sp_counted_impl_pd<std::string*, sp_ms_deleter<std::string>>::~sp_counted_impl_pd() {
    g4r_14e9e30(this);
}
void sp_counted_impl_pd<std::string*, sp_ms_deleter<std::string>>::dispose() {
    g4r_14ea3d0(this);
}
void *sp_counted_impl_pd<std::string*, sp_ms_deleter<std::string>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4r_14e9ff0(this, &ti);
}
void *sp_counted_impl_pd<std::string*, sp_ms_deleter<std::string>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2095ee0 boost::detail::sp_counted_impl_pd<glotv3::EventOfLog*, boost::detail::sp_ms_deleter<glotv3::EventOfLog>>
template <>
sp_counted_impl_pd<glotv3::EventOfLog*, sp_ms_deleter<glotv3::EventOfLog>>::~sp_counted_impl_pd() {
    g4r_14e9e90(this);
}
template <>
void sp_counted_impl_pd<glotv3::EventOfLog*, sp_ms_deleter<glotv3::EventOfLog>>::dispose() {
    g4r_14ea410(this);
}
template <>
void *sp_counted_impl_pd<glotv3::EventOfLog*, sp_ms_deleter<glotv3::EventOfLog>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4r_14ea030(this, &ti);
}
template <>
void *sp_counted_impl_pd<glotv3::EventOfLog*, sp_ms_deleter<glotv3::EventOfLog>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-2] 0x2095f40 boost::detail::sp_counted_impl_pd<gaia::CrmFatigueGroup*, boost::detail::sp_ms_deleter<gaia::CrmFatigueGroup>>
sp_counted_impl_pd<gaia::CrmFatigueGroup::Self*, sp_ms_deleter<gaia::CrmFatigueGroup::Self>>::~sp_counted_impl_pd() {
    g4r_14ea6b0(this);
}
void sp_counted_impl_pd<gaia::CrmFatigueGroup::Self*, sp_ms_deleter<gaia::CrmFatigueGroup::Self>>::dispose() {
    g4r_14ea610(this);
}
void *sp_counted_impl_pd<gaia::CrmFatigueGroup::Self*, sp_ms_deleter<gaia::CrmFatigueGroup::Self>>::get_deleter(const struct sp_typeinfo &ti) {
    return g4r_14e9fb0(this, &ti);
}
void *sp_counted_impl_pd<gaia::CrmFatigueGroup::Self*, sp_ms_deleter<gaia::CrmFatigueGroup::Self>>::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [33A-1] 0x2095fe0 boost::detail::sp_counted_impl_p<gaia::AppDetectionEvent>
template <>
void sp_counted_impl_p<gaia::AppDetectionEvent>::dispose() {
    g4_kfn33a_118(this);
}
template <>
void *sp_counted_impl_p<gaia::AppDetectionEvent>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
template <>
void *sp_counted_impl_p<gaia::AppDetectionEvent>::get_untyped_deleter() {
    return nullptr;
}

// [33A-1] 0x20a9700 boost::detail::sp_counted_impl_p<boost::exception_detail::clone_impl<boost::exception_detail::bad_alloc_>>
template <>
void sp_counted_impl_p<boost::exception_detail::clone_impl<boost::exception_detail::bad_alloc_>>::dispose() {
    g4_kfn33a_119(this);
}
template <>
void *sp_counted_impl_p<boost::exception_detail::clone_impl<boost::exception_detail::bad_alloc_>>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
template <>
void *sp_counted_impl_p<boost::exception_detail::clone_impl<boost::exception_detail::bad_alloc_>>::get_untyped_deleter() {
    return nullptr;
}

// [33A-1] 0x20a9720 boost::detail::sp_counted_impl_p<boost::exception_detail::clone_impl<boost::exception_detail::bad_exception_>>
template <>
void sp_counted_impl_p<boost::exception_detail::clone_impl<boost::exception_detail::bad_exception_>>::dispose() {
    g4_kfn33a_120(this);
}
template <>
void *sp_counted_impl_p<boost::exception_detail::clone_impl<boost::exception_detail::bad_exception_>>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
template <>
void *sp_counted_impl_p<boost::exception_detail::clone_impl<boost::exception_detail::bad_exception_>>::get_untyped_deleter() {
    return nullptr;
}

// [33A-1] 0x20a9740 boost::detail::sp_counted_impl_p<boost::detail::thread_data_base>
template <>
void sp_counted_impl_p<thread_data_base>::dispose() {
    g4_kfn33a_121(this);
}
template <>
void *sp_counted_impl_p<thread_data_base>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
template <>
void *sp_counted_impl_p<thread_data_base>::get_untyped_deleter() {
    return nullptr;
}

// [33A-1] 0x20abc20 boost::detail::sp_counted_impl_p<PopUpsLib::Tracking::ClickEvent>
template <>
void sp_counted_impl_p<PopUpsLib::Tracking::ClickEvent>::dispose() {
    g4_kfn33a_122(this);
}
template <>
void *sp_counted_impl_p<PopUpsLib::Tracking::ClickEvent>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
template <>
void *sp_counted_impl_p<PopUpsLib::Tracking::ClickEvent>::get_untyped_deleter() {
    return nullptr;
}

// [33A-1] 0x20abc80 boost::detail::sp_counted_impl_p<PopUpsLib::Tracking::XpromoInstallEvent>
template <>
void sp_counted_impl_p<PopUpsLib::Tracking::XpromoInstallEvent>::dispose() {
    g4_kfn33a_123(this);
}
template <>
void *sp_counted_impl_p<PopUpsLib::Tracking::XpromoInstallEvent>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
template <>
void *sp_counted_impl_p<PopUpsLib::Tracking::XpromoInstallEvent>::get_untyped_deleter() {
    return nullptr;
}

// [33A-1] 0x20abce0 boost::detail::sp_counted_impl_p<PopUpsLib::Tracking::DisplayEvent>
template <>
void sp_counted_impl_p<PopUpsLib::Tracking::DisplayEvent>::dispose() {
    g4_kfn33a_124(this);
}
template <>
void *sp_counted_impl_p<PopUpsLib::Tracking::DisplayEvent>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
template <>
void *sp_counted_impl_p<PopUpsLib::Tracking::DisplayEvent>::get_untyped_deleter() {
    return nullptr;
}

// [33A-1] 0x2059ec0 boost::detail::sp_counted_base
sp_counted_base::~sp_counted_base() = default;
void sp_counted_base::destroy() {
    g4_kfn33a_125(this);
}

// [33A-1] 0x2059ee0 boost::detail::sp_counted_impl_p<SwfManager::MenuInfo>
template <>
void sp_counted_impl_p<SwfManager::MenuInfo>::dispose() {
    g4_kfn33a_126(this);
}
template <>
void *sp_counted_impl_p<SwfManager::MenuInfo>::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
template <>
void *sp_counted_impl_p<SwfManager::MenuInfo>::get_untyped_deleter() {
    return nullptr;
}

// [30D-6_CrossWave_Boost] 0x2061fc0 boost::detail::sp_counted_impl_p_TU15A
sp_counted_impl_p_TU15A::~sp_counted_impl_p_TU15A() = default;
void sp_counted_impl_p_TU15A::dispose() {
    g4_kfn33a_127(this);
}
void *sp_counted_impl_p_TU15A::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
void *sp_counted_impl_p_TU15A::get_untyped_deleter() {
    return nullptr;
}

// [30D-6_CrossWave_Boost] 0x2061fe0 boost::detail::sp_counted_impl_p_TU15B
sp_counted_impl_p_TU15B::~sp_counted_impl_p_TU15B() = default;
void sp_counted_impl_p_TU15B::dispose() {
    g4_kfn33a_128(this);
}
void *sp_counted_impl_p_TU15B::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
void *sp_counted_impl_p_TU15B::get_untyped_deleter() {
    return nullptr;
}

// [30D-6_CrossWave_Boost] 0x2062000 boost::detail::sp_counted_impl_p_TU15C
sp_counted_impl_p_TU15C::~sp_counted_impl_p_TU15C() = default;
void sp_counted_impl_p_TU15C::dispose() {
    g4_kfn33a_129(this);
}
void *sp_counted_impl_p_TU15C::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
void *sp_counted_impl_p_TU15C::get_untyped_deleter() {
    return nullptr;
}

// [30D-6_CrossWave_Boost] 0x2062020 boost::detail::sp_counted_impl_p_TU15D
sp_counted_impl_p_TU15D::~sp_counted_impl_p_TU15D() = default;
void sp_counted_impl_p_TU15D::dispose() {
    g4_kfn33a_130(this);
}
void *sp_counted_impl_p_TU15D::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
void *sp_counted_impl_p_TU15D::get_untyped_deleter() {
    return nullptr;
}

// [30D-6_CrossWave_Boost] 0x2062040 boost::detail::sp_counted_impl_p_TU15E
sp_counted_impl_p_TU15E::~sp_counted_impl_p_TU15E() = default;
void sp_counted_impl_p_TU15E::dispose() {
    g4_kfn33a_131(this);
}
void *sp_counted_impl_p_TU15E::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
void *sp_counted_impl_p_TU15E::get_untyped_deleter() {
    return nullptr;
}

// [30D-6_CrossWave_Boost] 0x20668c0 boost::detail::sp_counted_impl_pd_make_shared_TU16
sp_counted_impl_pd_make_shared_TU16::~sp_counted_impl_pd_make_shared_TU16() {
    g4_kfn33a_132(this);
}
void sp_counted_impl_pd_make_shared_TU16::dispose() {
    g4r_95f580(this);
}
void *sp_counted_impl_pd_make_shared_TU16::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_133(this, &ti);
}
void *sp_counted_impl_pd_make_shared_TU16::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// [30D-6_CrossWave_Boost] 0x206a640 boost::detail::sp_counted_impl_p_altstringbuf
sp_counted_impl_p_altstringbuf::~sp_counted_impl_p_altstringbuf() = default;
void sp_counted_impl_p_altstringbuf::dispose() {
    g4_kfn33a_134(this);
}
void *sp_counted_impl_p_altstringbuf::get_deleter(const struct sp_typeinfo &ti) {
    (void)ti;
    return nullptr;
}
void *sp_counted_impl_p_altstringbuf::get_untyped_deleter() {
    return nullptr;
}

// [30D-6_CrossWave_Boost] 0x206a700 boost::detail::sp_counted_impl_pd_nop_TU19
sp_counted_impl_pd_nop_TU19::~sp_counted_impl_pd_nop_TU19() = default;
void sp_counted_impl_pd_nop_TU19::dispose() {
    // no-op deleter
}
void *sp_counted_impl_pd_nop_TU19::get_deleter(const struct sp_typeinfo &ti) {
    return g4_kfn33a_135(this, &ti);
}
void *sp_counted_impl_pd_nop_TU19::get_untyped_deleter() {
    return reinterpret_cast<uint8_t *>(this) + 16;
}

// Explicit class template instantiations to emit all 58 primary-template _ZTVs.
template struct sp_counted_impl_pd<char const*, boost::checked_array_deleter<char const>>;
template struct sp_counted_impl_p<glitch::util::CFastRectanglePacker>;
template struct sp_counted_impl_pd<chatv2::Core::ChatLibEngine::Self*, sp_ms_deleter<chatv2::Core::ChatLibEngine::Self>>;
template struct sp_counted_impl_p<boost::asio::detail::posix_mutex>;
template struct sp_counted_impl_p<boost::asio::ssl::detail::openssl_init_base::do_init>;
template struct sp_counted_impl_p<thread_data<boost::_bi::bind_t<void, boost::_mfi::mf0<void, chatv2::Core::ChatLibEngine::Self>, boost::_bi::list1<boost::_bi::value<chatv2::Core::ChatLibEngine::Self*>>>>>;
template struct sp_counted_impl_pd<chatv2::Responses::ArionResponseFactory*, sp_ms_deleter<chatv2::Responses::ArionResponseFactory>>;
template struct sp_counted_impl_pd<chatv2::Requests::ArionRequestFactory*, sp_ms_deleter<chatv2::Requests::ArionRequestFactory>>;
template struct sp_counted_impl_pd<chatv2::Requests::ReportUserRequest*, sp_ms_deleter<chatv2::Requests::ReportUserRequest>>;
template struct sp_counted_impl_pd<chatv2::Requests::SendInviteRequest*, sp_ms_deleter<chatv2::Requests::SendInviteRequest>>;
template struct sp_counted_impl_pd<chatv2::Requests::SendMessageArionRequest*, sp_ms_deleter<chatv2::Requests::SendMessageArionRequest>>;
template struct sp_counted_impl_pd<chatv2::Requests::LeaveChannelRequest*, sp_ms_deleter<chatv2::Requests::LeaveChannelRequest>>;
template struct sp_counted_impl_pd<chatv2::Requests::ChangeNicknameRequest*, sp_ms_deleter<chatv2::Requests::ChangeNicknameRequest>>;
template struct sp_counted_impl_pd<chatv2::Requests::SubscribeArionRequest*, sp_ms_deleter<chatv2::Requests::SubscribeArionRequest>>;
template struct sp_counted_impl_pd<chatv2::Requests::ListenArionRequest*, sp_ms_deleter<chatv2::Requests::ListenArionRequest>>;
template struct sp_counted_impl_pd<chatv2::Responses::SubscribeArionResponse*, sp_ms_deleter<chatv2::Responses::SubscribeArionResponse>>;
template struct sp_counted_impl_pd<chatv2::Responses::MessageArionResponse*, sp_ms_deleter<chatv2::Responses::MessageArionResponse>>;
template struct sp_counted_impl_pd<chatv2::Responses::RoomInfoArionResponse*, sp_ms_deleter<chatv2::Responses::RoomInfoArionResponse>>;
template struct sp_counted_impl_pd<chatv2::Responses::InviteUserResponse*, sp_ms_deleter<chatv2::Responses::InviteUserResponse>>;
template struct sp_counted_impl_pd<chatv2::Responses::ReportUserResponse*, sp_ms_deleter<chatv2::Responses::ReportUserResponse>>;
template struct sp_counted_impl_pd<chatv2::Connectivity::SSLSocket*, sp_ms_deleter<chatv2::Connectivity::SSLSocket>>;
template struct sp_counted_impl_pd<chatv2::Connectivity::SimpleSocket*, sp_ms_deleter<chatv2::Connectivity::SimpleSocket>>;
template struct sp_counted_impl_pda<glotv3::EventOfUserIdentifiersChanged*, sp_ms_deleter<glotv3::EventOfUserIdentifiersChanged>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
template struct sp_counted_impl_pda<glotv3::EventOfReinstall*, sp_ms_deleter<glotv3::EventOfReinstall>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
template struct sp_counted_impl_pda<glotv3::EventOfGlotAppDetails*, sp_ms_deleter<glotv3::EventOfGlotAppDetails>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
template struct sp_counted_impl_pda<glotv3::EventOfInstallReferral*, sp_ms_deleter<glotv3::EventOfInstallReferral>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
template struct sp_counted_impl_pda<glotv3::EventOfGameLaunchResume*, sp_ms_deleter<glotv3::EventOfGameLaunchResume>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
template struct sp_counted_impl_pda<glotv3::Event*, sp_ms_deleter<glotv3::Event>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
template struct sp_counted_impl_pd<glotv3::DNSClient::Self*, sp_ms_deleter<glotv3::DNSClient::Self>>;
template struct sp_counted_impl_pd<glotv3::EventParams*, sp_ms_deleter<glotv3::EventParams>>;
template struct sp_counted_impl_pd<glotv3::TCPServer::Self*, sp_ms_deleter<glotv3::TCPServer::Self>>;
template struct sp_counted_impl_p<thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::reference_wrapper<boost::asio::io_service>>>>>;
template struct sp_counted_impl_p<boost::thread::Self>;
template struct sp_counted_impl_p<glotv3::SingletonMutexedProcessor::Self>;
template struct sp_counted_impl_p<glotv3::TrackingManager>;
template struct sp_counted_impl_p<boost::random::mersenne_twister_engine<unsigned int, 32u, 624u, 397u, 31u, 2567483615u, 11u, 4294967295u, 7u, 2636928640u, 15u, 4022730752u, 18u, 1812433253u>>;
template struct sp_counted_impl_pda<glotv3::EventOfError*, sp_ms_deleter<glotv3::EventOfError>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
template struct sp_counted_impl_pda<glotv3::EventOfDataBuffered*, sp_ms_deleter<glotv3::EventOfDataBuffered>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
template struct sp_counted_impl_pda<glotv3::EventOfTimerFired*, sp_ms_deleter<glotv3::EventOfTimerFired>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
template struct sp_counted_impl_pda<glotv3::EventOfUserDevice*, sp_ms_deleter<glotv3::EventOfUserDevice>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
template struct sp_counted_impl_pda<glotv3::AsyncHTTPClient::Self*, sp_ms_deleter<glotv3::AsyncHTTPClient::Self>, boost::pool_allocator<glotv3::AsyncHTTPClient::Self, glotv3::async_client_new_delete, boost::mutex::Self, 16u, 0u>>;
template struct sp_counted_impl_pda<glotv3::EventList::Self*, sp_ms_deleter<glotv3::EventList::Self>, boost::pool_allocator<glotv3::EventList::Self, glotv3::event_list_new_delete, boost::mutex::Self, 16u, 0u>>;
template struct sp_counted_impl_pda<glotv3::EventOfSpyConfirmFailed*, sp_ms_deleter<glotv3::EventOfSpyConfirmFailed>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
template struct sp_counted_impl_pda<glotv3::EventOfSpyConfirmReceived*, sp_ms_deleter<glotv3::EventOfSpyConfirmReceived>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
template struct sp_counted_impl_pda<glotv3::EventOfSpyConfirmSending*, sp_ms_deleter<glotv3::EventOfSpyConfirmSending>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
template struct sp_counted_impl_pda<glotv3::EventOfEraseEverything*, sp_ms_deleter<glotv3::EventOfEraseEverything>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
template struct sp_counted_impl_pd<FacebookInstallEvent*, sp_ms_deleter<FacebookInstallEvent>>;
template struct sp_counted_impl_pd<CrmGlotEvent*, sp_ms_deleter<CrmGlotEvent>>;
template struct sp_counted_impl_pd<gaia::CrmAction*, sp_ms_deleter<gaia::CrmAction>>;
template struct sp_counted_impl_pd<glotv3::EventOfLog*, sp_ms_deleter<glotv3::EventOfLog>>;
template struct sp_counted_impl_p<gaia::AppDetectionEvent>;
template struct sp_counted_impl_p<boost::exception_detail::clone_impl<boost::exception_detail::bad_alloc_>>;
template struct sp_counted_impl_p<boost::exception_detail::clone_impl<boost::exception_detail::bad_exception_>>;
template struct sp_counted_impl_p<thread_data_base>;
template struct sp_counted_impl_p<PopUpsLib::Tracking::ClickEvent>;
template struct sp_counted_impl_p<PopUpsLib::Tracking::XpromoInstallEvent>;
template struct sp_counted_impl_p<PopUpsLib::Tracking::DisplayEvent>;
template struct sp_counted_impl_p<SwfManager::MenuInfo>;

} // namespace detail
} // namespace boost

// ============================================================================
// ABI layout verification (sizeof, dsize via TailProbe, alignof) — ALL 80 classes
// ============================================================================
namespace {

template <typename T>
struct TailProbe : public T {
    uint8_t tail_probe_byte;
};

#define G4_CHECK_LAYOUT(T, SZ, DSZ, AL)                                                  \
    static_assert(sizeof(T) == (SZ), #T " sizeof mismatch vs x86");                      \
    static_assert(alignof(T) == (AL), #T " alignof mismatch vs x86");                    \
    static_assert(offsetof(TailProbe<T>, tail_probe_byte) == (DSZ), #T " dsize mismatch")

using g4_chk33a_01 = boost::detail::sp_counted_impl_pd<char const*, boost::checked_array_deleter<char const>>;
G4_CHECK_LAYOUT(g4_chk33a_01, 20, 17, 4);
using g4_chk33a_02 = boost::detail::sp_counted_impl_p<glitch::util::CFastRectanglePacker>;
G4_CHECK_LAYOUT(g4_chk33a_02, 16, 16, 4);
using g4_chk33a_03 = boost::detail::sp_counted_impl_pd<chatv2::Core::ChatLibEngine::Self*, boost::detail::sp_ms_deleter<chatv2::Core::ChatLibEngine::Self>>;
G4_CHECK_LAYOUT(g4_chk33a_03, 272, 272, 4);
using g4_chk33a_04 = boost::detail::sp_counted_impl_p<boost::asio::detail::posix_mutex>;
G4_CHECK_LAYOUT(g4_chk33a_04, 16, 16, 4);
using g4_chk33a_05 = boost::detail::sp_counted_impl_p<boost::asio::ssl::detail::openssl_init_base::do_init>;
G4_CHECK_LAYOUT(g4_chk33a_05, 16, 16, 4);
using g4_chk33a_06 = boost::detail::sp_counted_impl_p<boost::detail::thread_data<boost::_bi::bind_t<void, boost::_mfi::mf0<void, chatv2::Core::ChatLibEngine::Self>, boost::_bi::list1<boost::_bi::value<chatv2::Core::ChatLibEngine::Self*>>>>>;
G4_CHECK_LAYOUT(g4_chk33a_06, 16, 16, 4);
using g4_chk33a_07 = boost::detail::sp_counted_impl_pd<chatv2::Responses::ArionResponseFactory*, boost::detail::sp_ms_deleter<chatv2::Responses::ArionResponseFactory>>;
G4_CHECK_LAYOUT(g4_chk33a_07, 28, 28, 4);
using g4_chk33a_08 = boost::detail::sp_counted_impl_pd<chatv2::Requests::ArionRequestFactory*, boost::detail::sp_ms_deleter<chatv2::Requests::ArionRequestFactory>>;
G4_CHECK_LAYOUT(g4_chk33a_08, 1404, 1404, 4);
using g4_chk33a_09 = boost::detail::sp_counted_impl_pd<chatv2::Requests::ReportUserRequest*, boost::detail::sp_ms_deleter<chatv2::Requests::ReportUserRequest>>;
G4_CHECK_LAYOUT(g4_chk33a_09, 96, 96, 4);
using g4_chk33a_10 = boost::detail::sp_counted_impl_pd<chatv2::Requests::SendInviteRequest*, boost::detail::sp_ms_deleter<chatv2::Requests::SendInviteRequest>>;
G4_CHECK_LAYOUT(g4_chk33a_10, 92, 92, 4);
using g4_chk33a_11 = boost::detail::sp_counted_impl_pd<chatv2::Requests::SendMessageArionRequest*, boost::detail::sp_ms_deleter<chatv2::Requests::SendMessageArionRequest>>;
G4_CHECK_LAYOUT(g4_chk33a_11, 76, 76, 4);
using g4_chk33a_12 = boost::detail::sp_counted_impl_pd<chatv2::Requests::LeaveChannelRequest*, boost::detail::sp_ms_deleter<chatv2::Requests::LeaveChannelRequest>>;
G4_CHECK_LAYOUT(g4_chk33a_12, 56, 56, 4);
using g4_chk33a_13 = boost::detail::sp_counted_impl_pd<chatv2::Requests::ChangeNicknameRequest*, boost::detail::sp_ms_deleter<chatv2::Requests::ChangeNicknameRequest>>;
G4_CHECK_LAYOUT(g4_chk33a_13, 48, 48, 4);
using g4_chk33a_14 = boost::detail::sp_counted_impl_pd<chatv2::Requests::SubscribeArionRequest*, boost::detail::sp_ms_deleter<chatv2::Requests::SubscribeArionRequest>>;
G4_CHECK_LAYOUT(g4_chk33a_14, 84, 84, 4);
using g4_chk33a_15 = boost::detail::sp_counted_impl_pd<chatv2::Requests::ListenArionRequest*, boost::detail::sp_ms_deleter<chatv2::Requests::ListenArionRequest>>;
G4_CHECK_LAYOUT(g4_chk33a_15, 80, 80, 4);
using g4_chk33a_16 = boost::detail::sp_counted_impl_pd<chatv2::Responses::ClientResponse::Self*, boost::detail::sp_ms_deleter<chatv2::Responses::ClientResponse::Self>>;
G4_CHECK_LAYOUT(g4_chk33a_16, 56, 56, 4);
using g4_chk33a_17 = boost::detail::sp_counted_impl_pd<chatv2::Core::ArionChannel::Self*, boost::detail::sp_ms_deleter<chatv2::Core::ArionChannel::Self>>;
G4_CHECK_LAYOUT(g4_chk33a_17, 968, 968, 4);
using g4_chk33a_18 = boost::detail::sp_counted_impl_p<boost::detail::thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::_bi::value<boost::asio::io_service*>>>>>;
G4_CHECK_LAYOUT(g4_chk33a_18, 16, 16, 4);
using g4_chk33a_19 = boost::detail::sp_counted_impl_pd<chatv2::Connectivity::HTTPRequest::Self*, boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPRequest::Self>>;
G4_CHECK_LAYOUT(g4_chk33a_19, 240, 240, 4);
using g4_chk33a_20 = boost::detail::sp_counted_impl_pd<chatv2::Connectivity::HTTPParameter::Self*, boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPParameter::Self>>;
G4_CHECK_LAYOUT(g4_chk33a_20, 28, 28, 4);
using g4_chk33a_21 = boost::detail::sp_counted_impl_pd<chatv2::Responses::SubscribeArionResponse*, boost::detail::sp_ms_deleter<chatv2::Responses::SubscribeArionResponse>>;
G4_CHECK_LAYOUT(g4_chk33a_21, 52, 52, 4);
using g4_chk33a_22 = boost::detail::sp_counted_impl_pd<chatv2::Responses::MessageArionResponse*, boost::detail::sp_ms_deleter<chatv2::Responses::MessageArionResponse>>;
G4_CHECK_LAYOUT(g4_chk33a_22, 68, 68, 4);
using g4_chk33a_23 = boost::detail::sp_counted_impl_pd<chatv2::Responses::RoomInfoArionResponse*, boost::detail::sp_ms_deleter<chatv2::Responses::RoomInfoArionResponse>>;
G4_CHECK_LAYOUT(g4_chk33a_23, 60, 60, 4);
using g4_chk33a_24 = boost::detail::sp_counted_impl_pd<chatv2::Responses::InviteUserResponse*, boost::detail::sp_ms_deleter<chatv2::Responses::InviteUserResponse>>;
G4_CHECK_LAYOUT(g4_chk33a_24, 40, 40, 4);
using g4_chk33a_25 = boost::detail::sp_counted_impl_pd<chatv2::Responses::ReportUserResponse*, boost::detail::sp_ms_deleter<chatv2::Responses::ReportUserResponse>>;
G4_CHECK_LAYOUT(g4_chk33a_25, 40, 40, 4);
using g4_chk33a_26 = boost::detail::sp_counted_impl_pd<chatv2::Connectivity::HTTPHeaderOptions::Self*, boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPHeaderOptions::Self>>;
G4_CHECK_LAYOUT(g4_chk33a_26, 212, 212, 4);
using g4_chk33a_27 = boost::detail::sp_counted_impl_pd<chatv2::Connectivity::SSLSocket*, boost::detail::sp_ms_deleter<chatv2::Connectivity::SSLSocket>>;
G4_CHECK_LAYOUT(g4_chk33a_27, 180, 180, 4);
using g4_chk33a_28 = boost::detail::sp_counted_impl_pd<chatv2::Connectivity::SimpleSocket*, boost::detail::sp_ms_deleter<chatv2::Connectivity::SimpleSocket>>;
G4_CHECK_LAYOUT(g4_chk33a_28, 44, 44, 4);
using g4_chk33a_29 = boost::detail::sp_counted_impl_pd<void*, boost::asio::detail::socket_ops::noop_deleter>;
G4_CHECK_LAYOUT(g4_chk33a_29, 20, 17, 4);
using g4_chk33a_30 = boost::detail::sp_counted_impl_p<std::vector<boost::asio::ip::basic_resolver_entry<boost::asio::ip::tcp>>>;
G4_CHECK_LAYOUT(g4_chk33a_30, 16, 16, 4);
using g4_chk33a_31 = boost::detail::sp_counted_impl_pd<chatv2::Connectivity::HTTPResponse::Self*, boost::detail::sp_ms_deleter<chatv2::Connectivity::HTTPResponse::Self>>;
G4_CHECK_LAYOUT(g4_chk33a_31, 36, 36, 4);
using g4_chk33a_32 = boost::detail::sp_counted_impl_pda<glotv3::EventOfUserIdentifiersChanged*, boost::detail::sp_ms_deleter<glotv3::EventOfUserIdentifiersChanged>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
G4_CHECK_LAYOUT(g4_chk33a_32, 204, 201, 4);
using g4_chk33a_33 = boost::detail::sp_counted_impl_pda<glotv3::EventOfReinstall*, boost::detail::sp_ms_deleter<glotv3::EventOfReinstall>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
G4_CHECK_LAYOUT(g4_chk33a_33, 204, 201, 4);
using g4_chk33a_34 = boost::detail::sp_counted_impl_pda<glotv3::EventOfGlotAppDetails*, boost::detail::sp_ms_deleter<glotv3::EventOfGlotAppDetails>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
G4_CHECK_LAYOUT(g4_chk33a_34, 204, 201, 4);
using g4_chk33a_35 = boost::detail::sp_counted_impl_pda<glotv3::EventOfInstallReferral*, boost::detail::sp_ms_deleter<glotv3::EventOfInstallReferral>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
G4_CHECK_LAYOUT(g4_chk33a_35, 204, 201, 4);
using g4_chk33a_36 = boost::detail::sp_counted_impl_pda<glotv3::EventOfGameLaunchResume*, boost::detail::sp_ms_deleter<glotv3::EventOfGameLaunchResume>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
G4_CHECK_LAYOUT(g4_chk33a_36, 204, 201, 4);
using g4_chk33a_37 = boost::detail::sp_counted_impl_pda<glotv3::Event*, boost::detail::sp_ms_deleter<glotv3::Event>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
G4_CHECK_LAYOUT(g4_chk33a_37, 204, 201, 4);
using g4_chk33a_38 = boost::detail::sp_counted_impl_pd<glotv3::DNSClient::Self*, boost::detail::sp_ms_deleter<glotv3::DNSClient::Self>>;
G4_CHECK_LAYOUT(g4_chk33a_38, 44, 44, 4);
using g4_chk33a_39 = boost::detail::sp_counted_impl_pd<glotv3::EventParams*, boost::detail::sp_ms_deleter<glotv3::EventParams>>;
G4_CHECK_LAYOUT(g4_chk33a_39, 64, 64, 4);
using g4_chk33a_40 = boost::detail::sp_counted_impl_pd<glotv3::TCPServer::Self*, boost::detail::sp_ms_deleter<glotv3::TCPServer::Self>>;
G4_CHECK_LAYOUT(g4_chk33a_40, 80, 80, 4);
using g4_chk33a_41 = boost::detail::sp_counted_impl_p<boost::detail::thread_data<boost::_bi::bind_t<unsigned int, boost::_mfi::mf0<unsigned int, boost::asio::io_service>, boost::_bi::list1<boost::reference_wrapper<boost::asio::io_service>>>>>;
G4_CHECK_LAYOUT(g4_chk33a_41, 16, 16, 4);
using g4_chk33a_42 = boost::detail::sp_counted_impl_p<boost::thread::Self>;
G4_CHECK_LAYOUT(g4_chk33a_42, 16, 16, 4);
using g4_chk33a_43 = boost::detail::sp_counted_impl_p<glotv3::SingletonMutexedProcessor::Self>;
G4_CHECK_LAYOUT(g4_chk33a_43, 16, 16, 4);
using g4_chk33a_44 = boost::detail::sp_counted_impl_p<glotv3::TrackingManager>;
G4_CHECK_LAYOUT(g4_chk33a_44, 16, 16, 4);
using g4_chk33a_45 = boost::detail::sp_counted_impl_p<boost::random::mersenne_twister_engine<unsigned int, 32u, 624u, 397u, 31u, 2567483615u, 11u, 4294967295u, 7u, 2636928640u, 15u, 4022730752u, 18u, 1812433253u>>;
G4_CHECK_LAYOUT(g4_chk33a_45, 16, 16, 4);
using g4_chk33a_46 = boost::detail::sp_counted_impl_pda<glotv3::EventOfError*, boost::detail::sp_ms_deleter<glotv3::EventOfError>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
G4_CHECK_LAYOUT(g4_chk33a_46, 204, 201, 4);
using g4_chk33a_47 = boost::detail::sp_counted_impl_pda<glotv3::EventOfDataBuffered*, boost::detail::sp_ms_deleter<glotv3::EventOfDataBuffered>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
G4_CHECK_LAYOUT(g4_chk33a_47, 204, 201, 4);
using g4_chk33a_48 = boost::detail::sp_counted_impl_pda<glotv3::EventOfTimerFired*, boost::detail::sp_ms_deleter<glotv3::EventOfTimerFired>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
G4_CHECK_LAYOUT(g4_chk33a_48, 204, 201, 4);
using g4_chk33a_49 = boost::detail::sp_counted_impl_pda<glotv3::EventOfUserDevice*, boost::detail::sp_ms_deleter<glotv3::EventOfUserDevice>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
G4_CHECK_LAYOUT(g4_chk33a_49, 204, 201, 4);
using g4_chk33a_50 = boost::detail::sp_counted_impl_pda<glotv3::AsyncHTTPClient::Self*, boost::detail::sp_ms_deleter<glotv3::AsyncHTTPClient::Self>, boost::pool_allocator<glotv3::AsyncHTTPClient::Self, glotv3::async_client_new_delete, boost::mutex::Self, 16u, 0u>>;
G4_CHECK_LAYOUT(g4_chk33a_50, 224, 221, 4);
using g4_chk33a_51 = boost::detail::sp_counted_impl_pda<glotv3::EventList::Self*, boost::detail::sp_ms_deleter<glotv3::EventList::Self>, boost::pool_allocator<glotv3::EventList::Self, glotv3::event_list_new_delete, boost::mutex::Self, 16u, 0u>>;
G4_CHECK_LAYOUT(g4_chk33a_51, 192, 189, 4);
using g4_chk33a_52 = boost::detail::sp_counted_impl_pda<glotv3::EventOfSpyConfirmFailed*, boost::detail::sp_ms_deleter<glotv3::EventOfSpyConfirmFailed>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
G4_CHECK_LAYOUT(g4_chk33a_52, 204, 201, 4);
using g4_chk33a_53 = boost::detail::sp_counted_impl_pda<glotv3::EventOfSpyConfirmReceived*, boost::detail::sp_ms_deleter<glotv3::EventOfSpyConfirmReceived>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
G4_CHECK_LAYOUT(g4_chk33a_53, 204, 201, 4);
using g4_chk33a_54 = boost::detail::sp_counted_impl_pda<glotv3::EventOfSpyConfirmSending*, boost::detail::sp_ms_deleter<glotv3::EventOfSpyConfirmSending>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
G4_CHECK_LAYOUT(g4_chk33a_54, 204, 201, 4);
using g4_chk33a_55 = boost::detail::sp_counted_impl_pda<glotv3::EventOfEraseEverything*, boost::detail::sp_ms_deleter<glotv3::EventOfEraseEverything>, boost::pool_allocator<glotv3::Event, glotv3::event_new_delete, boost::mutex::Self, 128u, 0u>>;
G4_CHECK_LAYOUT(g4_chk33a_55, 204, 201, 4);
using g4_chk33a_56 = boost::detail::sp_counted_impl_pd<glotv3::TCPConnection::Self*, boost::detail::sp_ms_deleter<glotv3::TCPConnection::Self>>;
G4_CHECK_LAYOUT(g4_chk33a_56, 52, 52, 4);
using g4_chk33a_57 = boost::detail::sp_counted_impl_pd<FacebookInstallEvent*, boost::detail::sp_ms_deleter<FacebookInstallEvent>>;
G4_CHECK_LAYOUT(g4_chk33a_57, 200, 200, 4);
using g4_chk33a_58 = boost::detail::sp_counted_impl_p<boost::random::lagged_fibonacci_01_engine<double, 48, 44497, 21034>>;
G4_CHECK_LAYOUT(g4_chk33a_58, 16, 16, 4);
using g4_chk33a_59 = boost::detail::sp_counted_impl_pd<CrmGlotEvent*, boost::detail::sp_ms_deleter<CrmGlotEvent>>;
G4_CHECK_LAYOUT(g4_chk33a_59, 200, 200, 4);
using g4_chk33a_60 = boost::detail::sp_counted_impl_pd<gaia::CrmAction*, boost::detail::sp_ms_deleter<gaia::CrmAction>>;
G4_CHECK_LAYOUT(g4_chk33a_60, 188, 188, 4);
using g4_chk33a_61 = boost::detail::sp_counted_impl_pd<std::string*, boost::detail::sp_ms_deleter<std::string>>;
G4_CHECK_LAYOUT(g4_chk33a_61, 24, 24, 4);
using g4_chk33a_62 = boost::detail::sp_counted_impl_pd<glotv3::EventOfLog*, boost::detail::sp_ms_deleter<glotv3::EventOfLog>>;
G4_CHECK_LAYOUT(g4_chk33a_62, 200, 200, 4);
using g4_chk33a_63 = boost::detail::sp_counted_impl_pd<gaia::CrmFatigueGroup::Self*, boost::detail::sp_ms_deleter<gaia::CrmFatigueGroup::Self>>;
G4_CHECK_LAYOUT(g4_chk33a_63, 84, 84, 4);
using g4_chk33a_64 = boost::detail::sp_counted_impl_p<gaia::AppDetectionEvent>;
G4_CHECK_LAYOUT(g4_chk33a_64, 16, 16, 4);
using g4_chk33a_65 = boost::detail::sp_counted_impl_p<boost::exception_detail::clone_impl<boost::exception_detail::bad_alloc_>>;
G4_CHECK_LAYOUT(g4_chk33a_65, 16, 16, 4);
using g4_chk33a_66 = boost::detail::sp_counted_impl_p<boost::exception_detail::clone_impl<boost::exception_detail::bad_exception_>>;
G4_CHECK_LAYOUT(g4_chk33a_66, 16, 16, 4);
using g4_chk33a_67 = boost::detail::sp_counted_impl_p<boost::detail::thread_data_base>;
G4_CHECK_LAYOUT(g4_chk33a_67, 16, 16, 4);
using g4_chk33a_68 = boost::detail::sp_counted_impl_p<PopUpsLib::Tracking::ClickEvent>;
G4_CHECK_LAYOUT(g4_chk33a_68, 16, 16, 4);
using g4_chk33a_69 = boost::detail::sp_counted_impl_p<PopUpsLib::Tracking::XpromoInstallEvent>;
G4_CHECK_LAYOUT(g4_chk33a_69, 16, 16, 4);
using g4_chk33a_70 = boost::detail::sp_counted_impl_p<PopUpsLib::Tracking::DisplayEvent>;
G4_CHECK_LAYOUT(g4_chk33a_70, 16, 16, 4);
G4_CHECK_LAYOUT(boost::detail::sp_counted_base, 12, 12, 4);
using g4_chk33a_72 = boost::detail::sp_counted_impl_p<SwfManager::MenuInfo>;
G4_CHECK_LAYOUT(g4_chk33a_72, 16, 16, 4);
using g4_chk33a_73 = boost::detail::sp_counted_impl_p_TU15A;
G4_CHECK_LAYOUT(g4_chk33a_73, 16, 16, 4);
using g4_chk33a_74 = boost::detail::sp_counted_impl_p_TU15B;
G4_CHECK_LAYOUT(g4_chk33a_74, 16, 16, 4);
using g4_chk33a_75 = boost::detail::sp_counted_impl_p_TU15C;
G4_CHECK_LAYOUT(g4_chk33a_75, 16, 16, 4);
using g4_chk33a_76 = boost::detail::sp_counted_impl_p_TU15D;
G4_CHECK_LAYOUT(g4_chk33a_76, 16, 16, 4);
using g4_chk33a_77 = boost::detail::sp_counted_impl_p_TU15E;
G4_CHECK_LAYOUT(g4_chk33a_77, 16, 16, 4);
using g4_chk33a_78 = boost::detail::sp_counted_impl_pd_make_shared_TU16;
G4_CHECK_LAYOUT(g4_chk33a_78, 96, 96, 4);
using g4_chk33a_79 = boost::detail::sp_counted_impl_p_altstringbuf;
G4_CHECK_LAYOUT(g4_chk33a_79, 16, 16, 4);
using g4_chk33a_80 = boost::detail::sp_counted_impl_pd_nop_TU19;
G4_CHECK_LAYOUT(g4_chk33a_80, 20, 20, 4);

#undef G4_CHECK_LAYOUT
} // namespace

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-13: Boost & GNU Stream Adapters) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2059EC8, _ZTVN5boost6detail15sp_counted_baseE, 8); // [ZTV_PRIMARY] 0x2059ec8
G4_BIND_VTABLE(off_2059EE8, _ZTVN5boost6detail23sp_counted_impl_p_TU15AE, 8); // [ZTV_PRIMARY] 0x2059ee8
G4_BIND_VTABLE(off_2061FC8, _ZTVN5boost6detail23sp_counted_impl_p_TU15BE, 8); // [ZTV_PRIMARY] 0x2061fc8
G4_BIND_VTABLE(off_2061FE8, _ZTVN5boost6detail23sp_counted_impl_p_TU15CE, 8); // [ZTV_PRIMARY] 0x2061fe8
G4_BIND_VTABLE(off_2062008, _ZTVN5boost6detail23sp_counted_impl_p_TU15DE, 8); // [ZTV_PRIMARY] 0x2062008
G4_BIND_VTABLE(off_2062028, _ZTVN5boost6detail23sp_counted_impl_p_TU15EE, 8); // [ZTV_PRIMARY] 0x2062028
G4_BIND_VTABLE(off_20668C8, _ZTVN5boost6detail35sp_counted_impl_pd_make_shared_TU16E, 8); // [ZTV_PRIMARY] 0x20668c8
G4_BIND_VTABLE(off_206A648, _ZTVN5boost6detail30sp_counted_impl_p_altstringbufE, 8); // [ZTV_PRIMARY] 0x206a648
G4_BIND_VTABLE(off_206A708, _ZTVN5boost6detail27sp_counted_impl_pd_nop_TU19E, 8); // [ZTV_PRIMARY] 0x206a708
G4_BIND_VTABLE(off_2092348, _ZTVN5boost6detail17sp_counted_impl_pINS0_11thread_dataINS_3_bi6bind_tIjNS_4_mfi3mf0IjNS_4asio10io_serviceEEENS3_5list1INS3_5valueIPS8_EEEEEEEEEE, 8); // [ZTV_PRIMARY] 0x2092348
G4_BIND_VTABLE(off_2092388, _ZTVN5boost6detail18sp_counted_impl_pdIPN6chatv29Responses14ClientResponse4SelfENS0_13sp_ms_deleterIS5_EEEE, 8); // [ZTV_PRIMARY] 0x2092388
G4_BIND_VTABLE(off_20923A8, _ZTVN5boost6detail18sp_counted_impl_pdIPN6chatv24Core12ArionChannel4SelfENS0_13sp_ms_deleterIS5_EEEE, 8); // [ZTV_PRIMARY] 0x20923a8
G4_BIND_VTABLE(off_2092528, _ZTVN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity11HTTPRequest4SelfENS0_13sp_ms_deleterIS5_EEEE, 8); // [ZTV_PRIMARY] 0x2092528
G4_BIND_VTABLE(off_2092588, _ZTVN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity13HTTPParameter4SelfENS0_13sp_ms_deleterIS5_EEEE, 8); // [ZTV_PRIMARY] 0x2092588
G4_BIND_VTABLE(off_2092748, _ZTVN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity17HTTPHeaderOptions4SelfENS0_13sp_ms_deleterIS5_EEEE, 8); // [ZTV_PRIMARY] 0x2092748
G4_BIND_VTABLE(off_2092828, _ZTVN5boost6detail18sp_counted_impl_pdIPvNS_4asio6detail10socket_ops12noop_deleterEEE, 8); // [ZTV_PRIMARY] 0x2092828
G4_BIND_VTABLE(off_2092928, _ZTVN5boost6detail17sp_counted_impl_pINSt6__ndk16vectorINS_4asio2ip20basic_resolver_entryINS5_3tcpEEENS2_9allocatorIS8_EEEEEE, 8); // [ZTV_PRIMARY] 0x2092928
G4_BIND_VTABLE(off_2092A68, _ZTVN5boost6detail18sp_counted_impl_pdIPN6chatv212Connectivity12HTTPResponse4SelfENS0_13sp_ms_deleterIS5_EEEE, 8); // [ZTV_PRIMARY] 0x2092a68
G4_BIND_VTABLE(off_2093F28, _ZTVN5boost6detail18sp_counted_impl_pdIPN6glotv313TCPConnection4SelfENS0_13sp_ms_deleterIS4_EEEE, 8); // [ZTV_PRIMARY] 0x2093f28
G4_BIND_VTABLE(off_2095B48, _ZTVN5boost6detail17sp_counted_impl_pINS_6random26lagged_fibonacci_01_engineIdLy48ELy44497ELy21034EEEEE, 8); // [ZTV_PRIMARY] 0x2095b48
G4_BIND_VTABLE(off_2095F08, _ZTVN5boost6detail18sp_counted_impl_pdIPNSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEENS0_13sp_ms_deleterIS8_EEEE, 8); // [ZTV_PRIMARY] 0x2095f08
G4_BIND_VTABLE(off_2095F48, _ZTVN5boost6detail18sp_counted_impl_pdIPN4gaia15CrmFatigueGroup4SelfENS0_13sp_ms_deleterIS4_EEEE, 8); // [ZTV_PRIMARY] 0x2095f48
// Bound 22 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
