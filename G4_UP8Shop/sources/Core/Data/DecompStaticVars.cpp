#include "Core/Utils/DecompTypes.h"
#include "ChatLibv2/ChatV2LegacyDecls.h"
#include "GlfLegacyDecls.h"
#include "havok/HavokPhysicsLegacyDecls.h"

// Auto-generated static member / namespace global storage & cross-platform helpers
void G4_PlatformLog(int prio, const char* tag, const char* fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
#ifdef __ANDROID__
    int androidPrio = (prio >= ANDROID_LOG_VERBOSE && prio <= ANDROID_LOG_SILENT)
                          ? prio
                          : ANDROID_LOG_INFO;
    __android_log_vprint(androidPrio, tag ? tag : "Gangstar4", fmt ? fmt : "", ap);
#else
    std::fprintf(stderr, "[%s] ", tag ? tag : "G4");
    std::vfprintf(stderr, fmt ? fmt : "", ap);
#endif
    va_end(ap);
}

// [Batch 21] now type/template: uintptr_t boost::asio::const_buffers_1 = 0;
// [Batch 21] now type/template: uintptr_t boost::asio::detail::service_id = 0;
// [Batch 21] now type/template: uintptr_t boost::asio::mutable_buffers_1 = 0;
extern "C" int32_t g4r_1283da0(int32_t, int32_t);
uintptr_t boost::asio::ssl::detail::engine::verify_callback_function = reinterpret_cast<uintptr_t>(&g4r_1283da0);
// [Batch 41] promoted to namespace: uintptr_t boost::this_thread::disable_interruption = 0;
// [Batch 41] promoted to namespace: uintptr_t boost::this_thread::restore_interruption = 0;
// [Batch 21] now type/template: uintptr_t chatv2::Connectivity::ClientStateEnum = 0;
extern "C" void g4r_1275d30(uint32_t *, int32_t, int32_t, int32_t);
uintptr_t chatv2::Connectivity::HTTPClient::ReadHeaders = reinterpret_cast<uintptr_t>(&g4r_1275d30);
// [Batch 21] now type/template: uintptr_t chatv2::Core::ChannelType = 0;
// [Batch 21] now type/template: uintptr_t chatv2::Core::ReportType = 0;
extern "C" void g4r_123c0d0(uint32_t *, uint32_t *);
uintptr_t chatv2::Requests::ArionRequestFactory::OnInviteClientFailed = reinterpret_cast<uintptr_t>(&g4r_123c0d0);
extern "C" void g4r_123bce0(uint32_t *, uint32_t *);
uintptr_t chatv2::Requests::ArionRequestFactory::OnReportClientFailed = reinterpret_cast<uintptr_t>(&g4r_123bce0);
extern "C" int32_t *g4r_123d1e0(uint32_t *, uint32_t *);
uintptr_t chatv2::Requests::ArionRequestFactory::OnSubscribeClientFailed = reinterpret_cast<uintptr_t>(&g4r_123d1e0);
// [Batch 45] promoted to namespace: uintptr_t glitch::collada::CAnimationDictionary = 0;
// [Batch 50] promoted to namespace: uintptr_t glitch::collada::CAnimationIO = 0;
// [Batch 21] now type/template: uintptr_t glitch::collada::CCameraSceneNode = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::collada::CCommandSceneNode = 0;
// [Batch 40] promoted to namespace: uintptr_t glitch::collada::CTimelineControllerClone = 0;
// [Batch 44] template fn: uintptr_t glitch::collada::createMaterialRendererForProfile = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::collada::ps::CParticleSystemBatchingManager::SRegisteredBatch = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::collada::ps::IEmissionDomain = 0;
// [Batch 41] promoted to namespace: uintptr_t glitch::scene::CMeshConnectivity = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::scene::COctTreeTriangleSelector = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::scene::CRenderDataToCullingDataGatherer = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::scene::SGetSceneNodeFromIDTraversal = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::scene::SGetSceneNodeFromNameTraversal = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::scene::SGetSceneNodeFromScopeIDTraversal = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::scene::SGetSceneNodeFromTypeTraversal = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::scene::SGetSceneNodeFromUIDTraversal = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::scene::SGetSceneNodesFromIDTraversal = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::scene::SGetSceneNodesFromNameTraversal = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::scene::SGetSceneNodesFromScopeIDTraversal = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::scene::SGetSceneNodesFromTypeTraversal = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::scene::SGetSceneNodesFromUIDTraversal = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::scene::SLogTreeTraversal = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::scene::SSetAsAnimatedTraversal = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::scene::SUpdateTimeTraversal = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::video::CCommonGLDriverBase::CBufferBase::CSubDataImplTask = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::video::CCommonGLDriverBase::CRenderBufferBase = 0;
// [Batch 39] promoted to namespace: uintptr_t glitch::video::IRenderBuffer = 0;
// [Batch 21] now type/template: uintptr_t glotv3::async_client_new_delete = 0;
// [Batch 21] now type/template: uintptr_t glotv3::event_list_new_delete = 0;
uintptr_t hkArrayUtil::_reserve = reinterpret_cast<uintptr_t>(static_cast<hkArrayUtil::Self *(*)(hkArrayUtil::Self *, hkMemoryAllocator::Self *, int *, int, int)>(&hkArrayUtil::reserve));
extern "C" int32_t g4r_1546030(uint32_t *, uint32_t *, int32_t);
uintptr_t hkArrayUtil::_reserveMore = reinterpret_cast<uintptr_t>(&g4r_1546030);
// [Batch 50] struct: uintptr_t hkgpConvexHullImpl::PositionAsTransform = 0;
// [Batch 50] struct: uintptr_t hkpBvCompressedMeshShape_Internals::AabbOverlaps = 0;
// [Batch 50] struct: uintptr_t hkpBvCompressedMeshShape_Internals::AabbOverlapsWithMaxHits = 0;
extern "C" int32_t g4r_16bfd40(int32_t, int32_t *, int32_t, uint32_t *);
static int g4_hkpGskBaseAgent_staticGetClosestPoints(int *a1, int *a2, int a3, int a4) {
  alignas(16) uint8_t dummyAgent[64] = {};
  return hkpGskBaseAgent::getClosestPoints((int)(uintptr_t)dummyAgent, a1, a2, a3, a4);
}
uintptr_t hkpGskBaseAgent::staticGetClosestPoints = reinterpret_cast<uintptr_t>(&g4_hkpGskBaseAgent_staticGetClosestPoints);
uintptr_t hkpGskBaseAgent::staticGetPenetrations = reinterpret_cast<uintptr_t>(&g4r_16bfd40);
// [Batch 50] struct: uintptr_t hkpTreeBroadPhaseInternals::MappingUpdater = 0;
// [Batch 50] struct: uintptr_t hkpTreeBroadPhaseInternals::RayCastFanQuery = 0;
// [Batch 46] template fn: uintptr_t marisa::grimoire::trie::LoudsTrie::build_current_trie = 0;

// Emulated TLS variables
G4EmutlsObject g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE = { 128u, 16u, 0u, 0u };
G4EmutlsObject g4_emutls_v__ZN5boost4asio6detail15keyword_tss_ptrIvE6value_E = { 128u, 16u, 0u, 0u };
G4EmutlsObject g4_emutls_v_hkMonitorStream__m_instance = { 128u, 16u, 0u, 0u };

// Batch 3 globals & portable helpers

namespace {
std::atomic<int> g4_next_seq_thread_id{1};
thread_local int g4_tls_seq_thread_id = 0;
} // namespace

int glf::Thread::GetSequentialThreadId() {
    if (g4_tls_seq_thread_id == 0) {
        g4_tls_seq_thread_id = g4_next_seq_thread_id.fetch_add(1);
    }
    return g4_tls_seq_thread_id;
}
void glf::Thread::ReleaseSequentialThreadId(int) {}
void glf::Thread::Sleep(unsigned int ms) {
    std::this_thread::sleep_for(std::chrono::milliseconds(ms));
}
void glf::Thread::Yield() {
    std::this_thread::yield();
}
bool glf::Thread::IsMain() {
    return GetSequentialThreadId() == 1;
}

// ============================================================================
// Batch 4B: POSIX/ctype tables, alignment padding labels, guard vars & RapidJSON NullValue
// ============================================================================
extern "C" {
  // Compile-time little-endian byte layouts matching Bionic _tolower_tab_, _toupper_tab_, and _ctype_
  const uint8_t tolower_tab_[516] = {
    0xFF,0xFF, 0x00,0x00, 0x01,0x00, 0x02,0x00, 0x03,0x00, 0x04,0x00, 0x05,0x00, 0x06,0x00, // EOF, 0..6
    0x07,0x00, 0x08,0x00, 0x09,0x00, 0x0A,0x00, 0x0B,0x00, 0x0C,0x00, 0x0D,0x00, 0x0E,0x00, // 7..14
    0x0F,0x00, 0x10,0x00, 0x11,0x00, 0x12,0x00, 0x13,0x00, 0x14,0x00, 0x15,0x00, 0x16,0x00, // 15..22
    0x17,0x00, 0x18,0x00, 0x19,0x00, 0x1A,0x00, 0x1B,0x00, 0x1C,0x00, 0x1D,0x00, 0x1E,0x00, // 23..30
    0x1F,0x00, 0x20,0x00, 0x21,0x00, 0x22,0x00, 0x23,0x00, 0x24,0x00, 0x25,0x00, 0x26,0x00, // 31..38
    0x27,0x00, 0x28,0x00, 0x29,0x00, 0x2A,0x00, 0x2B,0x00, 0x2C,0x00, 0x2D,0x00, 0x2E,0x00, // 39..46
    0x2F,0x00, 0x30,0x00, 0x31,0x00, 0x32,0x00, 0x33,0x00, 0x34,0x00, 0x35,0x00, 0x36,0x00, // 47..54
    0x37,0x00, 0x38,0x00, 0x39,0x00, 0x3A,0x00, 0x3B,0x00, 0x3C,0x00, 0x3D,0x00, 0x3E,0x00, // 55..62
    0x3F,0x00, 0x40,0x00, 0x61,0x00, 0x62,0x00, 0x63,0x00, 0x64,0x00, 0x65,0x00, 0x66,0x00, // 63..70 ('A'..'F'->'a'..'f')
    0x67,0x00, 0x68,0x00, 0x69,0x00, 0x6A,0x00, 0x6B,0x00, 0x6C,0x00, 0x6D,0x00, 0x6E,0x00, // 71..78
    0x6F,0x00, 0x70,0x00, 0x71,0x00, 0x72,0x00, 0x73,0x00, 0x74,0x00, 0x75,0x00, 0x76,0x00, // 79..86
    0x77,0x00, 0x78,0x00, 0x79,0x00, 0x7A,0x00, 0x5B,0x00, 0x5C,0x00, 0x5D,0x00, 0x5E,0x00, // 87..94
    0x5F,0x00, 0x60,0x00, 0x61,0x00, 0x62,0x00, 0x63,0x00, 0x64,0x00, 0x65,0x00, 0x66,0x00, // 95..102
    0x67,0x00, 0x68,0x00, 0x69,0x00, 0x6A,0x00, 0x6B,0x00, 0x6C,0x00, 0x6D,0x00, 0x6E,0x00, // 103..110
    0x6F,0x00, 0x70,0x00, 0x71,0x00, 0x72,0x00, 0x73,0x00, 0x74,0x00, 0x75,0x00, 0x76,0x00, // 111..118
    0x77,0x00, 0x78,0x00, 0x79,0x00, 0x7A,0x00, 0x7B,0x00, 0x7C,0x00, 0x7D,0x00, 0x7E,0x00, // 119..126
    0x7F,0x00, 0x80,0x00, 0x81,0x00, 0x82,0x00, 0x83,0x00, 0x84,0x00, 0x85,0x00, 0x86,0x00, // 127..134
    0x87,0x00, 0x88,0x00, 0x89,0x00, 0x8A,0x00, 0x8B,0x00, 0x8C,0x00, 0x8D,0x00, 0x8E,0x00, // 135..142
    0x8F,0x00, 0x90,0x00, 0x91,0x00, 0x92,0x00, 0x93,0x00, 0x94,0x00, 0x95,0x00, 0x96,0x00, // 143..150
    0x97,0x00, 0x98,0x00, 0x99,0x00, 0x9A,0x00, 0x9B,0x00, 0x9C,0x00, 0x9D,0x00, 0x9E,0x00, // 151..158
    0x9F,0x00, 0xA0,0x00, 0xA1,0x00, 0xA2,0x00, 0xA3,0x00, 0xA4,0x00, 0xA5,0x00, 0xA6,0x00, // 159..166
    0xA7,0x00, 0xA8,0x00, 0xA9,0x00, 0xAA,0x00, 0xAB,0x00, 0xAC,0x00, 0xAD,0x00, 0xAE,0x00, // 167..174
    0xAF,0x00, 0xB0,0x00, 0xB1,0x00, 0xB2,0x00, 0xB3,0x00, 0xB4,0x00, 0xB5,0x00, 0xB6,0x00, // 175..182
    0xB7,0x00, 0xB8,0x00, 0xB9,0x00, 0xBA,0x00, 0xBB,0x00, 0xBC,0x00, 0xBD,0x00, 0xBE,0x00, // 183..190
    0xBF,0x00, 0xC0,0x00, 0xC1,0x00, 0xC2,0x00, 0xC3,0x00, 0xC4,0x00, 0xC5,0x00, 0xC6,0x00, // 191..198
    0xC7,0x00, 0xC8,0x00, 0xC9,0x00, 0xCA,0x00, 0xCB,0x00, 0xCC,0x00, 0xCD,0x00, 0xCE,0x00, // 199..206
    0xCF,0x00, 0xD0,0x00, 0xD1,0x00, 0xD2,0x00, 0xD3,0x00, 0xD4,0x00, 0xD5,0x00, 0xD6,0x00, // 207..214
    0xD7,0x00, 0xD8,0x00, 0xD9,0x00, 0xDA,0x00, 0xDB,0x00, 0xDC,0x00, 0xDD,0x00, 0xDE,0x00, // 215..222
    0xDF,0x00, 0xE0,0x00, 0xE1,0x00, 0xE2,0x00, 0xE3,0x00, 0xE4,0x00, 0xE5,0x00, 0xE6,0x00, // 223..230
    0xE7,0x00, 0xE8,0x00, 0xE9,0x00, 0xEA,0x00, 0xEB,0x00, 0xEC,0x00, 0xED,0x00, 0xEE,0x00, // 231..238
    0xEF,0x00, 0xF0,0x00, 0xF1,0x00, 0xF2,0x00, 0xF3,0x00, 0xF4,0x00, 0xF5,0x00, 0xF6,0x00, // 239..246
    0xF7,0x00, 0xF8,0x00, 0xF9,0x00, 0xFA,0x00, 0xFB,0x00, 0xFC,0x00, 0xFD,0x00, 0xFE,0x00, // 247..254
    0xFF,0x00, 0x00,0x00                                                                    // 255, tail
  };
  const uint8_t toupper_tab_[516] = {
    0xFF,0xFF, 0x00,0x00, 0x01,0x00, 0x02,0x00, 0x03,0x00, 0x04,0x00, 0x05,0x00, 0x06,0x00, // EOF, 0..6
    0x07,0x00, 0x08,0x00, 0x09,0x00, 0x0A,0x00, 0x0B,0x00, 0x0C,0x00, 0x0D,0x00, 0x0E,0x00, // 7..14
    0x0F,0x00, 0x10,0x00, 0x11,0x00, 0x12,0x00, 0x13,0x00, 0x14,0x00, 0x15,0x00, 0x16,0x00, // 15..22
    0x17,0x00, 0x18,0x00, 0x19,0x00, 0x1A,0x00, 0x1B,0x00, 0x1C,0x00, 0x1D,0x00, 0x1E,0x00, // 23..30
    0x1F,0x00, 0x20,0x00, 0x21,0x00, 0x22,0x00, 0x23,0x00, 0x24,0x00, 0x25,0x00, 0x26,0x00, // 31..38
    0x27,0x00, 0x28,0x00, 0x29,0x00, 0x2A,0x00, 0x2B,0x00, 0x2C,0x00, 0x2D,0x00, 0x2E,0x00, // 39..46
    0x2F,0x00, 0x30,0x00, 0x31,0x00, 0x32,0x00, 0x33,0x00, 0x34,0x00, 0x35,0x00, 0x36,0x00, // 47..54
    0x37,0x00, 0x38,0x00, 0x39,0x00, 0x3A,0x00, 0x3B,0x00, 0x3C,0x00, 0x3D,0x00, 0x3E,0x00, // 55..62
    0x3F,0x00, 0x40,0x00, 0x41,0x00, 0x42,0x00, 0x43,0x00, 0x44,0x00, 0x45,0x00, 0x46,0x00, // 63..70
    0x47,0x00, 0x48,0x00, 0x49,0x00, 0x4A,0x00, 0x4B,0x00, 0x4C,0x00, 0x4D,0x00, 0x4E,0x00, // 71..78
    0x4F,0x00, 0x50,0x00, 0x51,0x00, 0x52,0x00, 0x53,0x00, 0x54,0x00, 0x55,0x00, 0x56,0x00, // 79..86
    0x57,0x00, 0x58,0x00, 0x59,0x00, 0x5A,0x00, 0x5B,0x00, 0x5C,0x00, 0x5D,0x00, 0x5E,0x00, // 87..94
    0x5F,0x00, 0x60,0x00, 0x41,0x00, 0x42,0x00, 0x43,0x00, 0x44,0x00, 0x45,0x00, 0x46,0x00, // 95..102 ('a'..'f'->'A'..'F')
    0x47,0x00, 0x48,0x00, 0x49,0x00, 0x4A,0x00, 0x4B,0x00, 0x4C,0x00, 0x4D,0x00, 0x4E,0x00, // 103..110
    0x4F,0x00, 0x50,0x00, 0x51,0x00, 0x52,0x00, 0x53,0x00, 0x54,0x00, 0x55,0x00, 0x56,0x00, // 111..118
    0x57,0x00, 0x58,0x00, 0x59,0x00, 0x5A,0x00, 0x7B,0x00, 0x7C,0x00, 0x7D,0x00, 0x7E,0x00, // 119..126
    0x7F,0x00, 0x80,0x00, 0x81,0x00, 0x82,0x00, 0x83,0x00, 0x84,0x00, 0x85,0x00, 0x86,0x00, // 127..134
    0x87,0x00, 0x88,0x00, 0x89,0x00, 0x8A,0x00, 0x8B,0x00, 0x8C,0x00, 0x8D,0x00, 0x8E,0x00, // 135..142
    0x8F,0x00, 0x90,0x00, 0x91,0x00, 0x92,0x00, 0x93,0x00, 0x94,0x00, 0x95,0x00, 0x96,0x00, // 143..150
    0x97,0x00, 0x98,0x00, 0x99,0x00, 0x9A,0x00, 0x9B,0x00, 0x9C,0x00, 0x9D,0x00, 0x9E,0x00, // 151..158
    0x9F,0x00, 0xA0,0x00, 0xA1,0x00, 0xA2,0x00, 0xA3,0x00, 0xA4,0x00, 0xA5,0x00, 0xA6,0x00, // 159..166
    0xA7,0x00, 0xA8,0x00, 0xA9,0x00, 0xAA,0x00, 0xAB,0x00, 0xAC,0x00, 0xAD,0x00, 0xAE,0x00, // 167..174
    0xAF,0x00, 0xB0,0x00, 0xB1,0x00, 0xB2,0x00, 0xB3,0x00, 0xB4,0x00, 0xB5,0x00, 0xB6,0x00, // 175..182
    0xB7,0x00, 0xB8,0x00, 0xB9,0x00, 0xBA,0x00, 0xBB,0x00, 0xBC,0x00, 0xBD,0x00, 0xBE,0x00, // 183..190
    0xBF,0x00, 0xC0,0x00, 0xC1,0x00, 0xC2,0x00, 0xC3,0x00, 0xC4,0x00, 0xC5,0x00, 0xC6,0x00, // 191..198
    0xC7,0x00, 0xC8,0x00, 0xC9,0x00, 0xCA,0x00, 0xCB,0x00, 0xCC,0x00, 0xCD,0x00, 0xCE,0x00, // 199..206
    0xCF,0x00, 0xD0,0x00, 0xD1,0x00, 0xD2,0x00, 0xD3,0x00, 0xD4,0x00, 0xD5,0x00, 0xD6,0x00, // 207..214
    0xD7,0x00, 0xD8,0x00, 0xD9,0x00, 0xDA,0x00, 0xDB,0x00, 0xDC,0x00, 0xDD,0x00, 0xDE,0x00, // 215..222
    0xDF,0x00, 0xE0,0x00, 0xE1,0x00, 0xE2,0x00, 0xE3,0x00, 0xE4,0x00, 0xE5,0x00, 0xE6,0x00, // 223..230
    0xE7,0x00, 0xE8,0x00, 0xE9,0x00, 0xEA,0x00, 0xEB,0x00, 0xEC,0x00, 0xED,0x00, 0xEE,0x00, // 231..238
    0xEF,0x00, 0xF0,0x00, 0xF1,0x00, 0xF2,0x00, 0xF3,0x00, 0xF4,0x00, 0xF5,0x00, 0xF6,0x00, // 239..246
    0xF7,0x00, 0xF8,0x00, 0xF9,0x00, 0xFA,0x00, 0xFB,0x00, 0xFC,0x00, 0xFD,0x00, 0xFE,0x00, // 247..254
    0xFF,0x00, 0x00,0x00                                                                    // 255, tail
  };
  int _page_size = 4096;
  // Bionic _ctype_ bitmask table indexed via ctype_[ch + 1] (0 = EOF, 1..256 = bytes 0..255)
  const uint8_t ctype_[516] = {
    0x00,                                                                   // EOF (-1)
    0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20,                         // 0..7   (_C)
    0x20, 0x28, 0x28, 0x28, 0x28, 0x28, 0x20, 0x20,                         // 8..15  (9..13: _C|_S)
    0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20,                         // 16..23 (_C)
    0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20, 0x20,                         // 24..31 (_C)
    0x88, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10,                         // 32..39 (' '=_B|_S, punct=_P)
    0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10,                         // 40..47 (_P)
    0x44, 0x44, 0x44, 0x44, 0x44, 0x44, 0x44, 0x44,                         // 48..55 ('0'..'7'=_D|_X)
    0x44, 0x44, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10,                         // 56..63 ('8'..'9'=_D|_X, ':'..'?'=_P)
    0x10, 0x41, 0x41, 0x41, 0x41, 0x41, 0x41, 0x01,                         // 64..71 ('@'=_P, 'A'..'F'=_U|_X, 'G'=_U)
    0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,                         // 72..79 ('H'..'O'=_U)
    0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,                         // 80..87 ('P'..'W'=_U)
    0x01, 0x01, 0x01, 0x10, 0x10, 0x10, 0x10, 0x10,                         // 88..95 ('X'..'Z'=_U, '['..'_'=_P)
    0x10, 0x42, 0x42, 0x42, 0x42, 0x42, 0x42, 0x02,                         // 96..103 ('`'=_P, 'a'..'f'=_L|_X, 'g'=_L)
    0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02,                         // 104..111 ('h'..'o'=_L)
    0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02,                         // 112..119 ('p'..'w'=_L)
    0x02, 0x02, 0x02, 0x10, 0x10, 0x10, 0x10, 0x20                          // 120..127 ('x'..'z'=_L, '{'..'~'=_P, 127=_C)
  };
}
uint32_t g4_rapidjson_NullValue[4] = { 0, 0, 0, 0 };

// Batch 4B: Static guard & typeinfo buffers
g4_cxa_guard_t g4_guard_01bdbfd1e5[2] = {0, 0};
g4_cxa_guard_t g4_guard_02c382a3d1[2] = {0, 0};
g4_cxa_guard_t g4_guard_0460c3d472[2] = {0, 0};
g4_cxa_guard_t g4_guard_04bf169a26[2] = {0, 0};
g4_cxa_guard_t g4_guard_05b6daf0ed[2] = {0, 0};
g4_cxa_guard_t g4_guard_05f1133018[2] = {0, 0};
g4_cxa_guard_t g4_guard_068321ff3b[2] = {0, 0};
g4_cxa_guard_t g4_guard_08c50a3f8f[2] = {0, 0};
g4_cxa_guard_t g4_guard_099d6e679a[2] = {0, 0};
g4_cxa_guard_t g4_guard_0b18e82d50[2] = {0, 0};
g4_cxa_guard_t g4_guard_0be474ed8d[2] = {0, 0};
g4_cxa_guard_t g4_guard_0ccb392cf1[2] = {0, 0};
g4_cxa_guard_t g4_guard_0cceb7df69[2] = {0, 0};
g4_cxa_guard_t g4_guard_0ce960411d[2] = {0, 0};
g4_cxa_guard_t g4_guard_0efbe5adbc[2] = {0, 0};
g4_cxa_guard_t g4_guard_0fb249d983[2] = {0, 0};
g4_cxa_guard_t g4_guard_0fd48228b4[2] = {0, 0};
g4_cxa_guard_t g4_guard_10e35f043d[2] = {0, 0};
g4_cxa_guard_t g4_guard_125482b237[2] = {0, 0};
g4_cxa_guard_t g4_guard_14268a6891[2] = {0, 0};
g4_cxa_guard_t g4_guard_16f6f7130f[2] = {0, 0};
g4_cxa_guard_t g4_guard_17e25f28cc[2] = {0, 0};
g4_cxa_guard_t g4_guard_1a42350f82[2] = {0, 0};
g4_cxa_guard_t g4_guard_1c53994880[2] = {0, 0};
g4_cxa_guard_t g4_guard_1d693e88fe[2] = {0, 0};
g4_cxa_guard_t g4_guard_1dec044f07[2] = {0, 0};
g4_cxa_guard_t g4_guard_1e1c01aecf[2] = {0, 0};
g4_cxa_guard_t g4_guard_1f391104a6[2] = {0, 0};
g4_cxa_guard_t g4_guard_20716627e5[2] = {0, 0};
g4_cxa_guard_t g4_guard_21358398fc[2] = {0, 0};
g4_cxa_guard_t g4_guard_23987c3f54[2] = {0, 0};
g4_cxa_guard_t g4_guard_25b7a50124[2] = {0, 0};
g4_cxa_guard_t g4_guard_2705629b60[2] = {0, 0};
g4_cxa_guard_t g4_guard_28094b170b[2] = {0, 0};
g4_cxa_guard_t g4_guard_281706ad0c[2] = {0, 0};
g4_cxa_guard_t g4_guard_2e1407a5b5[2] = {0, 0};
g4_cxa_guard_t g4_guard_2e9f8c58d3[2] = {0, 0};
g4_cxa_guard_t g4_guard_2f8f0e9404[2] = {0, 0};
g4_cxa_guard_t g4_guard_30ec34bae3[2] = {0, 0};
g4_cxa_guard_t g4_guard_32675df390[2] = {0, 0};
g4_cxa_guard_t g4_guard_334a7616ec[2] = {0, 0};
g4_cxa_guard_t g4_guard_3420c1cd04[2] = {0, 0};
g4_cxa_guard_t g4_guard_34c009c630[2] = {0, 0};
g4_cxa_guard_t g4_guard_3532e8c335[2] = {0, 0};
g4_cxa_guard_t g4_guard_35bfaf8d37[2] = {0, 0};
g4_cxa_guard_t g4_guard_38c1305a76[2] = {0, 0};
g4_cxa_guard_t g4_guard_3954ad54ad[2] = {0, 0};
g4_cxa_guard_t g4_guard_3b900cb0e1[2] = {0, 0};
g4_cxa_guard_t g4_guard_3d1c9324ee[2] = {0, 0};
g4_cxa_guard_t g4_guard_3f6e144c2d[2] = {0, 0};
g4_cxa_guard_t g4_guard_412debfe5f[2] = {0, 0};
g4_cxa_guard_t g4_guard_428b4911e2[2] = {0, 0};
g4_cxa_guard_t g4_guard_4338917c06[2] = {0, 0};
g4_cxa_guard_t g4_guard_450c649db7[2] = {0, 0};
g4_cxa_guard_t g4_guard_476a6fbc82[2] = {0, 0};
g4_cxa_guard_t g4_guard_4b9fa1b394[2] = {0, 0};
g4_cxa_guard_t g4_guard_4e136e763d[2] = {0, 0};
g4_cxa_guard_t g4_guard_50b8f34eb9[2] = {0, 0};
g4_cxa_guard_t g4_guard_5117fefee1[2] = {0, 0};
g4_cxa_guard_t g4_guard_53891f91ef[2] = {0, 0};
g4_cxa_guard_t g4_guard_53d6e49e71[2] = {0, 0};
g4_cxa_guard_t g4_guard_55221c00ad[2] = {0, 0};
g4_cxa_guard_t g4_guard_59462ee45b[2] = {0, 0};
g4_cxa_guard_t g4_guard_5a2d419566[2] = {0, 0};
g4_cxa_guard_t g4_guard_5d6eb59b7e[2] = {0, 0};
g4_cxa_guard_t g4_guard_5fdf878a50[2] = {0, 0};
g4_cxa_guard_t g4_guard_613c3a121a[2] = {0, 0};
g4_cxa_guard_t g4_guard_64d9baf372[2] = {0, 0};
g4_cxa_guard_t g4_guard_66d2ba5a33[2] = {0, 0};
g4_cxa_guard_t g4_guard_6823a6a01c[2] = {0, 0};
g4_cxa_guard_t g4_guard_68c84cedc0[2] = {0, 0};
g4_cxa_guard_t g4_guard_6a05856dd9[2] = {0, 0};
g4_cxa_guard_t g4_guard_6be2da90f8[2] = {0, 0};
g4_cxa_guard_t g4_guard_6e8171b07e[2] = {0, 0};
g4_cxa_guard_t g4_guard_70133f6546[2] = {0, 0};
g4_cxa_guard_t g4_guard_7133db00ed[2] = {0, 0};
g4_cxa_guard_t g4_guard_73080c4b44[2] = {0, 0};
g4_cxa_guard_t g4_guard_7423b05951[2] = {0, 0};
g4_cxa_guard_t g4_guard_74fe74b13e[2] = {0, 0};
g4_cxa_guard_t g4_guard_7c02817748[2] = {0, 0};
g4_cxa_guard_t g4_guard_7cb03fd517[2] = {0, 0};
g4_cxa_guard_t g4_guard_7ce07a8398[2] = {0, 0};
g4_cxa_guard_t g4_guard_7d7fad3f29[2] = {0, 0};
g4_cxa_guard_t g4_guard_7ec2fba7aa[2] = {0, 0};
g4_cxa_guard_t g4_guard_7f8a583c96[2] = {0, 0};
g4_cxa_guard_t g4_guard_7f941fccff[2] = {0, 0};
g4_cxa_guard_t g4_guard_80566897c7[2] = {0, 0};
g4_cxa_guard_t g4_guard_80d72cc45b[2] = {0, 0};
g4_cxa_guard_t g4_guard_828804b13f[2] = {0, 0};
g4_cxa_guard_t g4_guard_839a7afbda[2] = {0, 0};
g4_cxa_guard_t g4_guard_83b5c90d56[2] = {0, 0};
g4_cxa_guard_t g4_guard_841264bb56[2] = {0, 0};
g4_cxa_guard_t g4_guard_86f6eade6a[2] = {0, 0};
g4_cxa_guard_t g4_guard_8818c87b43[2] = {0, 0};
g4_cxa_guard_t g4_guard_88c0f87a73[2] = {0, 0};
g4_cxa_guard_t g4_guard_89faff8490[2] = {0, 0};
g4_cxa_guard_t g4_guard_8bf78cbc93[2] = {0, 0};
g4_cxa_guard_t g4_guard_8e3eda4248[2] = {0, 0};
g4_cxa_guard_t g4_guard_8e583c4b76[2] = {0, 0};
g4_cxa_guard_t g4_guard_8fa4f899e0[2] = {0, 0};
g4_cxa_guard_t g4_guard_90806774de[2] = {0, 0};
g4_cxa_guard_t g4_guard_933df89ab5[2] = {0, 0};
g4_cxa_guard_t g4_guard_9708045841[2] = {0, 0};
g4_cxa_guard_t g4_guard_9b656ed5de[2] = {0, 0};
g4_cxa_guard_t g4_guard_9c014ab136[2] = {0, 0};
g4_cxa_guard_t g4_guard_9d50405a99[2] = {0, 0};
g4_cxa_guard_t g4_guard_9d63b28a5d[2] = {0, 0};
g4_cxa_guard_t g4_guard_9fadcc1f37[2] = {0, 0};
g4_cxa_guard_t g4_guard_a049dd8ea2[2] = {0, 0};
g4_cxa_guard_t g4_guard_a3d6e2edcf[2] = {0, 0};
g4_cxa_guard_t g4_guard_a55326097d[2] = {0, 0};
g4_cxa_guard_t g4_guard_a7cc5a9f43[2] = {0, 0};
g4_cxa_guard_t g4_guard_a998351c92[2] = {0, 0};
g4_cxa_guard_t g4_guard_a9b6072bcd[2] = {0, 0};
g4_cxa_guard_t g4_guard_a9fc145225[2] = {0, 0};
g4_cxa_guard_t g4_guard_aa0826f4ba[2] = {0, 0};
g4_cxa_guard_t g4_guard_aa26127318[2] = {0, 0};
g4_cxa_guard_t g4_guard_aa87aef00f[2] = {0, 0};
g4_cxa_guard_t g4_guard_b28e034c24[2] = {0, 0};
g4_cxa_guard_t g4_guard_b3799a4953[2] = {0, 0};
g4_cxa_guard_t g4_guard_b49aa59582[2] = {0, 0};
g4_cxa_guard_t g4_guard_b547f24477[2] = {0, 0};
g4_cxa_guard_t g4_guard_b7232cc3e6[2] = {0, 0};
g4_cxa_guard_t g4_guard_b86f45d842[2] = {0, 0};
g4_cxa_guard_t g4_guard_ba7008cfdb[2] = {0, 0};
g4_cxa_guard_t g4_guard_bb779befaf[2] = {0, 0};
g4_cxa_guard_t g4_guard_bbe27213b1[2] = {0, 0};
g4_cxa_guard_t g4_guard_bd940a6664[2] = {0, 0};
g4_cxa_guard_t g4_guard_c007014169[2] = {0, 0};
g4_cxa_guard_t g4_guard_c0776f3132[2] = {0, 0};
g4_cxa_guard_t g4_guard_c5287139c9[2] = {0, 0};
g4_cxa_guard_t g4_guard_c6263ceff1[2] = {0, 0};
g4_cxa_guard_t g4_guard_c6745bbfdb[2] = {0, 0};
g4_cxa_guard_t g4_guard_c6a8f1d57a[2] = {0, 0};
g4_cxa_guard_t g4_guard_c719774b25[2] = {0, 0};
g4_cxa_guard_t g4_guard_c80cee66cf[2] = {0, 0};
g4_cxa_guard_t g4_guard_c8dd31fc0a[2] = {0, 0};
g4_cxa_guard_t g4_guard_ce4de3d33d[2] = {0, 0};
g4_cxa_guard_t g4_guard_d08dd0f408[2] = {0, 0};
g4_cxa_guard_t g4_guard_d0ce01ec3c[2] = {0, 0};
g4_cxa_guard_t g4_guard_d17a0396d5[2] = {0, 0};
g4_cxa_guard_t g4_guard_d188b2ea26[2] = {0, 0};
g4_cxa_guard_t g4_guard_d26ed6d212[2] = {0, 0};
g4_cxa_guard_t g4_guard_d285402012[2] = {0, 0};
g4_cxa_guard_t g4_guard_d6159abe9e[2] = {0, 0};
g4_cxa_guard_t g4_guard_d82584e31a[2] = {0, 0};
g4_cxa_guard_t g4_guard_d9c9966ed1[2] = {0, 0};
g4_cxa_guard_t g4_guard_db374dfca1[2] = {0, 0};
g4_cxa_guard_t g4_guard_dc944a9c34[2] = {0, 0};
g4_cxa_guard_t g4_guard_e1eb5d03ef[2] = {0, 0};
g4_cxa_guard_t g4_guard_e254b606f5[2] = {0, 0};
g4_cxa_guard_t g4_guard_e36021604b[2] = {0, 0};
g4_cxa_guard_t g4_guard_e411eb98ee[2] = {0, 0};
g4_cxa_guard_t g4_guard_e4417deb1d[2] = {0, 0};
g4_cxa_guard_t g4_guard_e52183e4b6[2] = {0, 0};
g4_cxa_guard_t g4_guard_e61c70a77d[2] = {0, 0};
g4_cxa_guard_t g4_guard_e7291cc64e[2] = {0, 0};
g4_cxa_guard_t g4_guard_e736b4b925[2] = {0, 0};
g4_cxa_guard_t g4_guard_e88271e2c9[2] = {0, 0};
g4_cxa_guard_t g4_guard_e8a16a291c[2] = {0, 0};
g4_cxa_guard_t g4_guard_e96c32fba4[2] = {0, 0};
g4_cxa_guard_t g4_guard_ea02f31be1[2] = {0, 0};
g4_cxa_guard_t g4_guard_ec433c039b[2] = {0, 0};
g4_cxa_guard_t g4_guard_ee7638ec2b[2] = {0, 0};
g4_cxa_guard_t g4_guard_f037ab2568[2] = {0, 0};
g4_cxa_guard_t g4_guard_f1d54dc057[2] = {0, 0};
g4_cxa_guard_t g4_guard_f45bbf2aff[2] = {0, 0};
g4_cxa_guard_t g4_guard_f4ba11c0f7[2] = {0, 0};
g4_cxa_guard_t g4_guard_f66a5bf45c[2] = {0, 0};
g4_cxa_guard_t g4_guard_f7c1b3579d[2] = {0, 0};
g4_cxa_guard_t g4_guard_fa00a62688[2] = {0, 0};
g4_cxa_guard_t g4_guard_fb0437fdc5[2] = {0, 0};
g4_cxa_guard_t g4_guard_fb6c63cd12[2] = {0, 0};
g4_cxa_guard_t g4_guard_fcee852656[2] = {0, 0};
g4_cxa_guard_t g4_guard_fd593ed3f4[2] = {0, 0};
g4_cxa_guard_t g4_guard_fdbe654e68[2] = {0, 0};
g4_cxa_guard_t g4_guard_feda99af75[2] = {0, 0};
g4_cxa_guard_t g4_guard_ff82c8dd3a[2] = {0, 0};
g4_cxa_guard_t g4_guard_fff4e0b3c2[2] = {0, 0};
uint8_t g4_typeinfo_6c365ec0e7[16] = {0};
uint8_t g4_typeinfo_cd7b023dc0[16] = {0};

// Batch 5B: Static data & fnstatic definitions
uintptr_t g4_fnstatic_1ad28c918c[64] = {};
uintptr_t g4_fnstatic_1f6f970258 = 0;
uintptr_t g4_fnstatic_235f268a89[64] = {};
uintptr_t g4_fnstatic_243e8f3061[64] = {};
uintptr_t g4_fnstatic_2469f3fa0d[64] = {};
uintptr_t g4_fnstatic_279a76c190[64] = {};
uintptr_t g4_fnstatic_3e0698616f[64] = {};
uintptr_t g4_fnstatic_4313606cc3[64] = {};
uintptr_t g4_fnstatic_48b6cb2f9d[64] = {};
uintptr_t g4_fnstatic_4b6500fd46[64] = {};
uintptr_t g4_fnstatic_5544d82de2[64] = {};
uintptr_t g4_fnstatic_581b20a6bd[64] = {};
uintptr_t g4_fnstatic_5bd04e6586[64] = {};
uintptr_t g4_fnstatic_5edc344fd2[64] = {};
uintptr_t g4_fnstatic_605b953bf5[64] = {};
uintptr_t g4_fnstatic_634bba05a6[64] = {};
uintptr_t g4_fnstatic_69eabb6420[64] = {};
uintptr_t g4_fnstatic_69f150382b[64] = {};
uintptr_t g4_fnstatic_6af7250dec[64] = {};
uintptr_t g4_fnstatic_70fec2a8b9[64] = {};
uintptr_t g4_fnstatic_76e1cf7686[64] = {};
uintptr_t g4_fnstatic_7f64e3fac5[64] = {};
uintptr_t g4_fnstatic_84828ebece[64] = {};
uintptr_t g4_fnstatic_872eb036c0[64] = {};
uintptr_t g4_fnstatic_88b0a933d7[64] = {};
uintptr_t g4_fnstatic_89dbeab342[64] = {};
uintptr_t g4_fnstatic_8bd640cfa7[64] = {};
uintptr_t g4_fnstatic_8f79b6c075[64] = {};
uintptr_t g4_fnstatic_91a89bb5b6[64] = {};
uintptr_t g4_fnstatic_97debe3d22[64] = {};
uintptr_t g4_fnstatic_9d08110647[64] = {};
uintptr_t g4_fnstatic_a5392085d9[64] = {};
uintptr_t g4_fnstatic_a53f21ef0d[64] = {};
uintptr_t g4_fnstatic_a7a194b715[64] = {};
uintptr_t g4_fnstatic_accde38ab3[64] = {};
uintptr_t g4_fnstatic_adef253ceb[64] = {};
uintptr_t g4_fnstatic_aeb7d31a03[64] = {};
uintptr_t g4_fnstatic_afcd01af5d[64] = {};
uintptr_t g4_fnstatic_b0a8e9b6f5[64] = {};
uintptr_t g4_fnstatic_b10aa8ac17[64] = {};
uintptr_t g4_fnstatic_b977fcf5e3[64] = {};
uintptr_t g4_fnstatic_b9a2892b88[64] = {};
uintptr_t g4_fnstatic_bc409eceb7[64] = {};
uintptr_t g4_fnstatic_c402463645[64] = {};
uintptr_t g4_fnstatic_c8b8ad8588[64] = {};
uintptr_t g4_fnstatic_cf9b0cf2a5[64] = {};
uintptr_t g4_fnstatic_e1769be281[64] = {};
uintptr_t g4_fnstatic_e1f1954ca7[64] = {};
uintptr_t g4_fnstatic_e3b7d65eb2[64] = {};
uintptr_t g4_fnstatic_eb19216e30[64] = {};
uintptr_t g4_fnstatic_ed04fc2e38[64] = {};
uintptr_t g4_fnstatic_f1af529e8e[64] = {};
uintptr_t g4_fnstatic_febf7ad827[64] = {};

// Batch 26: added static data variables

// === Batch 28 static vars ===

// Batch 39: added static data variables
// [Batch 49] promoted to function: uintptr_t glitch::collada::detail::CHardwareMatrixSkinTechnique::checkAvailabilityStatic = 0;
// [Batch 40] promoted to namespace: uintptr_t glitch::collada::modularSkinnedMesh::SCategory = 0;

// Batch 41: __cxxabiv1 handlers
void (*__cxxabiv1::__terminate_handler)() = nullptr;
void (*__cxxabiv1::__unexpected_handler)() = nullptr;
