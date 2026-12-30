// Phase 2 Slice W26-S5: Glitch Streaming (20 polymorphic classes, 21 sub-vtables, 233 slots).
#include "Core/Utils/DecompTypes.h"
#include "GlitchStreamingLegacyDecls.h"

#include <cstddef>
#include <cstdint>

// Recovered x86 virtual slot implementations (not declared in DecompForwardDecls.h).
extern "C" {
void *g4r_8b5180(int32_t g4p_a1);
void g4r_cd1b90(uint32_t *g4p_this);
void g4r_cdce30(uint32_t *g4p_this);
int32_t g4r_cdd4d0(uint32_t *g4p_this);
void g4r_cdd500(uint32_t *g4p_this);
void g4r_cdd630(uint32_t *g4p_this);
void g4r_cddc80(uint32_t *g4p_arg0_2, void *g4p_a2, void *g4p_a3, int32_t g4p_a4);
int32_t *g4r_cdddf0(uint32_t *g4p_this, uint32_t g4p_a2, uint32_t g4p_a3, char *g4p_a4, uint32_t *g4p_a5);
int32_t *g4r_cdded0(uint32_t *g4p_this, uint32_t g4p_a2, uint32_t g4p_a3, char *g4p_a4, uint32_t *g4p_a5);
int32_t *g4r_cddfb0(uint32_t *g4p_this, uint32_t g4p_a2, uint32_t g4p_a3, char *g4p_a4, uint32_t *g4p_a5);
int32_t g4r_cde220(uint32_t *g4p_this, void *g4p_a2, uint32_t *g4p_a3, void *g4p_a4, uint32_t *g4p_a5);
int32_t g4r_cde270(uint32_t *g4p_this, void *g4p_a2, uint32_t *g4p_a3, void *g4p_a4, uint32_t *g4p_a5);
void g4r_cde2c0(int32_t g4p_var28, void *g4p_a2, void *g4p_a3, int32_t **g4p_a4);
void g4r_cde3b0(int32_t g4p_var28, void *g4p_a2, void *g4p_a3, int32_t **g4p_a4);
int32_t g4r_cde4a0(int32_t g4p_a1, int32_t *g4p_a2, int32_t *g4p_a3, uint8_t g4p_a4);
int32_t g4r_ce0870(uint32_t *g4p_this);
void g4r_ce08a0(uint32_t *g4p_a1, int32_t g4p_a2, uint32_t g4p_a3, int32_t g4p_a4, int32_t *g4p_a5);
void g4r_ce0b80(uint32_t *g4p_a1, int32_t g4p_a2, uint32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5);
uint32_t g4r_ce11b0(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t g4r_ce2d50(int32_t g4p_a1, uint32_t *g4p_a2, uint32_t *g4p_a3, uint32_t *g4p_a4);
int32_t g4r_ce2de0(int32_t g4p_a1, uint32_t *g4p_a2, uint32_t *g4p_a3, uint32_t *g4p_a4);
uint8_t **g4r_ce34c0(int32_t g4p_var18, int32_t g4p_a2, uint8_t *g4p_a3, int32_t g4p_a4);
int32_t g4r_ce3530(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4);
int32_t g4r_ce47e0(uint32_t *g4p_a1, uint32_t g4p_a2, void *g4p_a3);
int32_t g4r_ce4870(uint32_t *g4p_this, uint32_t *g4p_a2, uint32_t *g4p_a3);
uint32_t *g4r_ce4cb0(int32_t g4p_a1, uint32_t *g4p_a2, uint32_t *g4p_a3, int32_t g4p_a4);
int32_t g4r_ce4d50(uint32_t *g4p_this, uint32_t *g4p_a2, uint32_t *g4p_a3);
uint32_t *g4r_ce5920(uint32_t *g4p_this);
int32_t g4r_ce5e00(uint32_t *g4p_a1, uint32_t g4p_a2, void *g4p_a3);
int32_t g4r_ce5e90(uint32_t *g4p_this, uint32_t *g4p_a2, uint32_t *g4p_a3);
uint8_t **g4r_ce6190(int32_t g4p_var18, int32_t g4p_a2, uint8_t *g4p_a3, int32_t g4p_a4);
int32_t *g4r_ce6200(uint32_t *g4p_this, uint32_t *g4p_a2, uint32_t *g4p_a3);
uint8_t **g4r_ce64b0(int32_t g4p_var18, int32_t g4p_a2, uint8_t *g4p_a3, int32_t g4p_a4);
int32_t *g4r_ce6520(uint32_t *g4p_this, uint32_t *g4p_a2, uint32_t *g4p_a3);
int32_t g4r_ce7590(uint32_t *g4p_this);
void g4r_ce92f0(uint32_t *g4p_this);
void g4r_ce9b20(int32_t g4p_arg0, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5);
uint32_t g4r_cea5b0(uint32_t *g4p_a1, int32_t g4p_a2);
void g4r_cea7e0(uint32_t *g4p_this, uint32_t *g4p_a2, uint32_t *g4p_a3);
void g4r_cea940(int32_t g4p_a1, int32_t g4p_a2, uint32_t *g4p_a3);
int32_t g4r_ceb2e0(int32_t g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4);
int32_t g4r_ceb380(uint32_t *g4p_this, uint32_t *g4p_a2, uint32_t *g4p_a3);
uint8_t **g4r_cede40(int32_t g4p_a1, int32_t g4p_a2, uint8_t *g4p_a3, int32_t g4p_a4);
int32_t g4r_cedec0(uint32_t *g4p_this, uint32_t *g4p_a2, uint32_t *g4p_a3);
uint32_t g4r_ceedd0(uint32_t *g4p_a1, int32_t g4p_a2);
uint32_t *g4r_ceee70(uint32_t *g4p_a1, int32_t g4p_a2, int32_t *g4p_a3, int32_t *g4p_a4);
int32_t g4r_cef100(void);
int32_t g4r_cef120(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_cef150(uint32_t *g4p_this);
int32_t g4r_cef620(uint32_t *g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4, int32_t g4p_a5, int32_t g4p_a6);
void g4r_cf0890(uint32_t *g4p_this);
void g4r_cf08e0(uint32_t *g4p_this);
void g4r_cf0930(uint32_t *g4p_this);
void g4r_cf0ab0(uint32_t *g4p_this);
void g4r_cf0bc0(uint32_t *g4p_this);
void g4r_cf1310(uint32_t *g4p_this);
void g4r_cf13b0(uint32_t *g4p_this);
void g4r_cf24b0(uint32_t *g4p_this);
void g4r_cf2790(uint32_t *g4p_this);
void g4r_cdcba0(uint32_t *g4p_a1, int32_t g4p_a2, uint32_t *g4p_a3);
uint32_t *g4r_cdcd20(uint32_t *g4p_this, uint32_t *g4p_a2, uint32_t *g4p_a3);
}

namespace {
template <typename Base>
struct TailProbe : public Base {
    uint8_t tail;
};
} // namespace

namespace glitch {
namespace streaming {

// ============================================================================
// 1. IStreamingModule (0x206f0a0)
// ============================================================================
IStreamingModule::~IStreamingModule() = default;
// swapFrame, preProcess, postProcess are defined in glitch_streaming.cpp.

void IStreamingModule::VerifyLayout()
{
    static_assert(sizeof(IFrameSwappable) == 4 && alignof(IFrameSwappable) == 4, "IFrameSwappable");
    static_assert(sizeof(ICameraSettable) == 4 && alignof(ICameraSettable) == 4, "ICameraSettable");
    static_assert(sizeof(IStreamingRegisterer) == 8 && alignof(IStreamingRegisterer) == 4, "IStreamingRegisterer");
    static_assert(sizeof(IStreamingManager) == 4 && alignof(IStreamingManager) == 4, "IStreamingManager");

    static_assert(sizeof(IStreamingModule) == 8 && alignof(IStreamingModule) == 4, "IStreamingModule");
    static_assert(offsetof(TailProbe<IStreamingModule>, tail) == 6, "IStreamingModule dsize == 6");
    static_assert(sizeof(CNullStreamingModule) == 8 && offsetof(TailProbe<CNullStreamingModule>, tail) == 6, "CNullStreamingModule");
    static_assert(sizeof(CStaticBatchStreamingModule) == 8 && offsetof(TailProbe<CStaticBatchStreamingModule>, tail) == 6, "CStaticBatchStreamingModule");
    static_assert(sizeof(CBatchStreamingModule) == 32 && offsetof(CBatchStreamingModule, m_mesh) == 8, "CBatchStreamingModule");
    static_assert(sizeof(CLoadBDAEModule) == 48 && offsetof(CLoadBDAEModule, m_unorderedMap) == 8, "CLoadBDAEModule");
    static_assert(sizeof(CLodCache) == 272 && offsetof(CLodCache, m_fields0c) == 12, "CLodCache");
    static_assert(sizeof(CLodPreloadStreamingModule) == 12 && offsetof(CLodPreloadStreamingModule, m_lodCache) == 8, "CLodPreloadStreamingModule");
    static_assert(sizeof(CLodStreamingModule) == 12 && offsetof(CLodStreamingModule, m_lodCache) == 8, "CLodStreamingModule");
    static_assert(sizeof(CModifierStreamingModule) == 96 && offsetof(TailProbe<CModifierStreamingModule>, tail) == 93, "CModifierStreamingModule dsize == 93");
    static_assert(sizeof(CSegmentStreamingModule) == 96 && offsetof(TailProbe<CSegmentStreamingModule>, tail) == 96, "CSegmentStreamingModule");
    static_assert(sizeof(CStaticSegmentStreamingModule) == 44 && offsetof(TailProbe<CStaticSegmentStreamingModule>, tail) == 44, "CStaticSegmentStreamingModule");
    static_assert(sizeof(CBaseStreamingManager) == 100 && offsetof(TailProbe<CBaseStreamingManager>, tail) == 100, "CBaseStreamingManager");
    static_assert(sizeof(CBaseGridStreamingManager) == 172 && offsetof(TailProbe<CBaseGridStreamingManager>, tail) == 172, "CBaseGridStreamingManager");
    static_assert(sizeof(CCommandEmitter) == 40 && offsetof(CCommandEmitter, m_bbox) == 16, "CCommandEmitter");
    static_assert(sizeof(CLodEmitter) == 128 && offsetof(TailProbe<CLodEmitter>, tail) == 125, "CLodEmitter dsize == 125");
    static_assert(sizeof(detail::CU32IdCodec) == 4 && alignof(detail::CU32IdCodec) == 4, "CU32IdCodec");
    static_assert(sizeof(CModifierEmitterBase) == 104 && offsetof(TailProbe<CModifierEmitterBase>, tail) == 101, "CModifierEmitterBase dsize == 101");
    static_assert(sizeof(streaming_package::SStreamTask) == 44 && offsetof(streaming_package::SStreamTask, m_package) == 36, "SStreamTask");
    static_assert(sizeof(CStreamingPackage) == 100 && offsetof(TailProbe<CStreamingPackage>, tail) == 98, "CStreamingPackage dsize == 98");
    static_assert(sizeof(lod_cache::CStreamingStateCallback) == 32 && offsetof(TailProbe<lod_cache::CStreamingStateCallback>, tail) == 32, "CStreamingStateCallback");
}

// ============================================================================
// 2. CNullStreamingModule (0x206ef00)
// ============================================================================
CNullStreamingModule::~CNullStreamingModule() = default;
void CNullStreamingModule::addObjects(const void *, const void *) {}
void CNullStreamingModule::addObjects(uint32_t, const void *, const void *) {}
void CNullStreamingModule::removeObjects(const void *, const void *) {}
void CNullStreamingModule::removeObjects(uint32_t, const void *, const void *) {}
void CNullStreamingModule::activateObjects(const void *, const void *) {}
void CNullStreamingModule::deactivateObjects(const void *, const void *) {}

// ============================================================================
// 3. CStaticBatchStreamingModule (0x206efc0)
// ============================================================================
CStaticBatchStreamingModule::~CStaticBatchStreamingModule() = default;
void CStaticBatchStreamingModule::addObjects(const void *begin, const void *end)
{
    CStaticBatchStreamingModule::addObjects(
        reinterpret_cast<Self *>(this),
        reinterpret_cast<const SCommandAndRegisterer::Self *>(begin),
        reinterpret_cast<const SCommandAndRegisterer::Self *>(end));
}
void CStaticBatchStreamingModule::addObjects(uint32_t id, const void *data, const void *reg)
{
    CStaticBatchStreamingModule::addObjects(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(id),
        const_cast<uint8_t *>(reinterpret_cast<const uint8_t *>(data)),
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(reg)));
}
void CStaticBatchStreamingModule::removeObjects(const void *begin, const void *end)
{
    CStaticBatchStreamingModule::removeObjects(
        reinterpret_cast<Self *>(this),
        reinterpret_cast<const SCommandAndRegisterer::Self *>(begin),
        reinterpret_cast<const SCommandAndRegisterer::Self *>(end));
}
void CStaticBatchStreamingModule::removeObjects(uint32_t id, const void *data, const void *reg)
{
    CStaticBatchStreamingModule::removeObjects(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(id),
        const_cast<uint8_t *>(reinterpret_cast<const uint8_t *>(data)),
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(reg)));
}
void CStaticBatchStreamingModule::decodeObjects(uint32_t a, uint32_t b, const void *data, void *out)
{
    g4r_cdded0(reinterpret_cast<uint32_t *>(this), a, b,
               const_cast<char *>(reinterpret_cast<const char *>(data)),
               reinterpret_cast<uint32_t *>(out));
}
void CStaticBatchStreamingModule::extractGeometricInformation(const void *, const void *, void *) {}
void CStaticBatchStreamingModule::setEnable(const void *, const void *) {}
void CStaticBatchStreamingModule::extractGeometricInformation(uint32_t, const void *, void *) {}

// ============================================================================
// 4. CBatchStreamingModule (0x206ec20)
// ============================================================================
CBatchStreamingModule::~CBatchStreamingModule()
{
    CBatchStreamingModule::Destroy(reinterpret_cast<Self *>(this));
}
void CBatchStreamingModule::addObjects(const void *begin, const void *end)
{
    CBatchStreamingModule::addObjects(
        reinterpret_cast<Self *>(this),
        reinterpret_cast<const SCommandAndRegisterer::Self *>(begin),
        reinterpret_cast<const SCommandAndRegisterer::Self *>(end));
}
void CBatchStreamingModule::addObjects(uint32_t id, const void *data, const void *reg)
{
    CBatchStreamingModule::addObjects(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(id),
        const_cast<uint8_t *>(reinterpret_cast<const uint8_t *>(data)),
        static_cast<int>(reinterpret_cast<uintptr_t>(reg))); // G4_PTR32
}
void CBatchStreamingModule::removeObjects(const void *, const void *) {}
void CBatchStreamingModule::removeObjects(uint32_t, const void *, const void *) {}
void CBatchStreamingModule::decodeObjects(uint32_t, uint32_t, const void *, void *) {}
void CBatchStreamingModule::extractGeometricInformation(const void *, const void *, void *) {}
void CBatchStreamingModule::setEnable(const void *, const void *) {}
void CBatchStreamingModule::extractGeometricInformation(uint32_t, const void *, void *) {}

// ============================================================================
// 5. CLoadBDAEModule (0x206ecc0)
// ============================================================================
CLoadBDAEModule::~CLoadBDAEModule()
{
    g4r_cf0ab0(reinterpret_cast<uint32_t *>(this));
}
void CLoadBDAEModule::addObjects(const void *begin, const void *end)
{
    g4r_cea7e0(reinterpret_cast<uint32_t *>(this),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(begin)),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(end)));
}
void CLoadBDAEModule::addObjects(uint32_t id, const void *data, const void *)
{
    g4r_cea940(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               static_cast<int32_t>(id),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(data)));
}
void CLoadBDAEModule::removeObjects(const void *begin, const void *end)
{
    g4r_cdcd20(reinterpret_cast<uint32_t *>(this),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(begin)),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(end)));
}
void CLoadBDAEModule::removeObjects(uint32_t id, const void *data, const void *)
{
    g4r_cdcba0(reinterpret_cast<uint32_t *>(this),
               static_cast<int32_t>(id),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(data)));
}
void CLoadBDAEModule::activateObjects(const void *, const void *) {}
void CLoadBDAEModule::deactivateObjects(const void *, const void *) {}

// ============================================================================
// 6. CLodCache (0x206ed20)
// ============================================================================
CLodCache::~CLodCache()
{
    g4r_cdce30(reinterpret_cast<uint32_t *>(this));
}
void CLodCache::setCamera(const void *camera)
{
    g4r_cef120(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),   // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(camera))); // G4_PTR32
}
const void *CLodCache::getCamera() const
{
    return reinterpret_cast<const void *>(
        static_cast<uintptr_t>(static_cast<uint32_t>(
            g4r_cef150(const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)))))); // G4_PTR32
}

// ============================================================================
// 7. CLodPreloadStreamingModule (0x206eda0)
// ============================================================================
CLodPreloadStreamingModule::~CLodPreloadStreamingModule()
{
    g4r_cf0890(reinterpret_cast<uint32_t *>(this));
}
void CLodPreloadStreamingModule::addObjects(const void *begin, const void *end)
{
    g4r_ceb380(reinterpret_cast<uint32_t *>(this),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(begin)),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(end)));
}
void CLodPreloadStreamingModule::addObjects(uint32_t id, const void *data, const void *reg)
{
    g4r_ceb2e0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               static_cast<int32_t>(id),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(data)), // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(reg))); // G4_PTR32
}
void CLodPreloadStreamingModule::removeObjects(const void *begin, const void *end)
{
    g4r_ce4d50(reinterpret_cast<uint32_t *>(this),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(begin)),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(end)));
}
void CLodPreloadStreamingModule::removeObjects(uint32_t id, const void *data, const void *reg)
{
    g4r_ce4cb0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(id)), // G4_PTR32
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(data)),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(reg))); // G4_PTR32
}
void CLodPreloadStreamingModule::decodeObjects(uint32_t a, uint32_t b, const void *data, void *out)
{
    g4r_cde270(reinterpret_cast<uint32_t *>(this),
               reinterpret_cast<void *>(static_cast<uintptr_t>(a)),     // G4_PTR32
               reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(b)), // G4_PTR32
               const_cast<void *>(data),
               reinterpret_cast<uint32_t *>(out));
}
void CLodPreloadStreamingModule::extractGeometricInformation(const void *, const void *, void *) {}
void CLodPreloadStreamingModule::setEnable(const void *, const void *) {}
void CLodPreloadStreamingModule::clear()
{
    g4r_cdd4d0(reinterpret_cast<uint32_t *>(this));
}
void CLodPreloadStreamingModule::extractGeometricInformation(uint32_t, const void *, void *) {}

// ============================================================================
// 8. CLodStreamingModule (0x206ee00)
// ============================================================================
CLodStreamingModule::~CLodStreamingModule()
{
    g4r_cf08e0(reinterpret_cast<uint32_t *>(this));
}
void CLodStreamingModule::swapFrame()
{
    g4r_ce0870(reinterpret_cast<uint32_t *>(this));
}
void CLodStreamingModule::addObjects(const void *begin, const void *end)
{
    g4r_ce4870(reinterpret_cast<uint32_t *>(this),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(begin)),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(end)));
}
void CLodStreamingModule::addObjects(uint32_t id, const void *data, const void *)
{
    g4r_ce47e0(reinterpret_cast<uint32_t *>(this), id, const_cast<void *>(data));
}
void CLodStreamingModule::removeObjects(const void *begin, const void *end)
{
    g4r_ce5e90(reinterpret_cast<uint32_t *>(this),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(begin)),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(end)));
}
void CLodStreamingModule::removeObjects(uint32_t id, const void *data, const void *)
{
    g4r_ce5e00(reinterpret_cast<uint32_t *>(this), id, const_cast<void *>(data));
}
void CLodStreamingModule::update()
{
    g4r_ce7590(reinterpret_cast<uint32_t *>(this));
}
void CLodStreamingModule::decodeObjects(uint32_t a, uint32_t b, const void *data, void *out)
{
    g4r_cde220(reinterpret_cast<uint32_t *>(this),
               reinterpret_cast<void *>(static_cast<uintptr_t>(a)),     // G4_PTR32
               reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(b)), // G4_PTR32
               const_cast<void *>(data),
               reinterpret_cast<uint32_t *>(out));
}
void CLodStreamingModule::extractGeometricInformation(const void *b, const void *e, void *out)
{
    g4r_ce2de0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(b)),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(e)),
               reinterpret_cast<uint32_t *>(out));
}
void CLodStreamingModule::setEnable(const void *, const void *)
{
    CLodStreamingModule::setEnable();
}
void CLodStreamingModule::preProcess()
{
    CLodStreamingModule::preProcess(reinterpret_cast<CLodCache::Self **>(this));
}
void CLodStreamingModule::postProcess()
{
    CLodStreamingModule::postProcess(reinterpret_cast<CLodCache::Self **>(this));
}
void CLodStreamingModule::extractGeometricInformation(uint32_t id, const void *data, void *out)
{
    g4r_ce2d50(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(id)), // G4_PTR32
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(data)),
               reinterpret_cast<uint32_t *>(out));
}

// ============================================================================
// 9. CModifierStreamingModule (0x206eea0)
// ============================================================================
CModifierStreamingModule::~CModifierStreamingModule()
{
    g4r_cf24b0(reinterpret_cast<uint32_t *>(this));
}
void CModifierStreamingModule::addObjects(const void *begin, const void *end)
{
    g4r_ce6520(reinterpret_cast<uint32_t *>(this),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(begin)),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(end)));
}
void CModifierStreamingModule::addObjects(uint32_t id, const void *data, const void *reg)
{
    g4r_ce64b0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               static_cast<int32_t>(id),
               const_cast<uint8_t *>(reinterpret_cast<const uint8_t *>(data)),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(reg))); // G4_PTR32
}
void CModifierStreamingModule::removeObjects(const void *begin, const void *end)
{
    g4r_ce6200(reinterpret_cast<uint32_t *>(this),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(begin)),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(end)));
}
void CModifierStreamingModule::removeObjects(uint32_t id, const void *data, const void *reg)
{
    g4r_ce6190(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               static_cast<int32_t>(id),
               const_cast<uint8_t *>(reinterpret_cast<const uint8_t *>(data)),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(reg))); // G4_PTR32
}
void CModifierStreamingModule::update()
{
    g4r_ce5920(reinterpret_cast<uint32_t *>(this));
}
void CModifierStreamingModule::decodeObjects(uint32_t a, uint32_t b, const void *data, void *)
{
    CModifierStreamingModule::decodeObjects(
        reinterpret_cast<Self *>(this), a, b,
        const_cast<uint8_t *>(reinterpret_cast<const uint8_t *>(data)));
}
void CModifierStreamingModule::extractGeometricInformation(const void *b, const void *e, void *out)
{
    CModifierStreamingModule::extractGeometricInformation(
        reinterpret_cast<Self *>(this),
        reinterpret_cast<const SCommandAndRegisterer::Self *>(b),
        reinterpret_cast<const SCommandAndRegisterer::Self *>(e),
        reinterpret_cast<std::vector<SGeometricInfo, glitch::core::SAllocator<SGeometricInfo, 0>> *>(out));
}
void CModifierStreamingModule::setEnable(const void *, const void *) {}
void CModifierStreamingModule::clear()
{
    g4r_cdd500(reinterpret_cast<uint32_t *>(this));
}
void CModifierStreamingModule::postProcess()
{
    g4r_cd1b90(reinterpret_cast<uint32_t *>(this));
}
void CModifierStreamingModule::loadExtraData(void *, uint32_t, const SObject *) {}
void CModifierStreamingModule::unloadExtraData(const SObject *) {}
G4GlitchIntrusivePtrSret CModifierStreamingModule::getRegisterer(const SObject *obj, const void *defaultReg)
{
    G4GlitchIntrusivePtrSret out;
    CModifierStreamingModule::getRegisterer(
        reinterpret_cast<int *>(&out.m_ptr),
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(obj)),  // G4_PTR32
        const_cast<int *>(reinterpret_cast<const int *>(defaultReg)));
    return out;
}

// ============================================================================
// 10. CSegmentStreamingModule (0x206ef60)
// ============================================================================
CSegmentStreamingModule::~CSegmentStreamingModule()
{
    g4r_cf2790(reinterpret_cast<uint32_t *>(this));
}
void CSegmentStreamingModule::swapFrame()
{
    CSegmentStreamingModule::swapFrame(reinterpret_cast<Self *>(this));
}
void CSegmentStreamingModule::addObjects(const void *begin, const void *end)
{
    g4r_cedec0(reinterpret_cast<uint32_t *>(this),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(begin)),
               const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(end)));
}
void CSegmentStreamingModule::addObjects(uint32_t id, const void *data, const void *reg)
{
    g4r_cede40(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               static_cast<int32_t>(id),
               const_cast<uint8_t *>(reinterpret_cast<const uint8_t *>(data)),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(reg))); // G4_PTR32
}
void CSegmentStreamingModule::removeObjects(const void *begin, const void *end)
{
    CSegmentStreamingModule::removeObjects(
        reinterpret_cast<Self *>(this),
        reinterpret_cast<const SCommandAndRegisterer::Self *>(begin),
        reinterpret_cast<const SCommandAndRegisterer::Self *>(end));
}
void CSegmentStreamingModule::removeObjects(uint32_t id, const void *data, const void *reg)
{
    CSegmentStreamingModule::removeObjects(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(id),
        const_cast<uint8_t *>(reinterpret_cast<const uint8_t *>(data)),
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(reg)));
}
void CSegmentStreamingModule::update()
{
    CSegmentStreamingModule::update(reinterpret_cast<Self *>(this));
}
void CSegmentStreamingModule::decodeObjects(uint32_t a, uint32_t b, const void *data, void *out)
{
    g4r_cddfb0(reinterpret_cast<uint32_t *>(this), a, b,
               const_cast<char *>(reinterpret_cast<const char *>(data)),
               reinterpret_cast<uint32_t *>(out));
}
void CSegmentStreamingModule::extractGeometricInformation(const void *, const void *, void *) {}
void CSegmentStreamingModule::setEnable(const void *begin, const void *end)
{
    CSegmentStreamingModule::setEnable(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),  // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(begin)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(end)));  // G4_PTR32
}
void CSegmentStreamingModule::clear()
{
    g4r_cdd630(reinterpret_cast<uint32_t *>(this));
}
void CSegmentStreamingModule::postProcess()
{
    CSegmentStreamingModule::postProcess(reinterpret_cast<Self *>(this));
}
void CSegmentStreamingModule::extractGeometricInformation(uint32_t, const void *, void *) {}

// ============================================================================
// 11. CStaticSegmentStreamingModule (0x206f020)
// ============================================================================
CStaticSegmentStreamingModule::~CStaticSegmentStreamingModule()
{
    g4r_cf0930(reinterpret_cast<uint32_t *>(this));
}
void CStaticSegmentStreamingModule::addObjects(const void *begin, const void *end)
{
    CStaticSegmentStreamingModule::addObjects(
        reinterpret_cast<Self *>(this),
        reinterpret_cast<const SCommandAndRegisterer::Self *>(begin),
        reinterpret_cast<const SCommandAndRegisterer::Self *>(end));
}
void CStaticSegmentStreamingModule::addObjects(uint32_t id, const void *data, const void *reg)
{
    CStaticSegmentStreamingModule::addObjects(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(id),
        const_cast<uint8_t *>(reinterpret_cast<const uint8_t *>(data)),
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(reg)));
}
void CStaticSegmentStreamingModule::removeObjects(const void *begin, const void *end)
{
    CStaticSegmentStreamingModule::removeObjects(
        reinterpret_cast<Self *>(this),
        reinterpret_cast<const SCommandAndRegisterer::Self *>(begin),
        reinterpret_cast<const SCommandAndRegisterer::Self *>(end));
}
void CStaticSegmentStreamingModule::removeObjects(uint32_t id, const void *data, const void *reg)
{
    CStaticSegmentStreamingModule::removeObjects(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(id),
        const_cast<uint8_t *>(reinterpret_cast<const uint8_t *>(data)),
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(reg)));
}
void CStaticSegmentStreamingModule::decodeObjects(uint32_t a, uint32_t b, const void *data, void *out)
{
    g4r_cdddf0(reinterpret_cast<uint32_t *>(this), a, b,
               const_cast<char *>(reinterpret_cast<const char *>(data)),
               reinterpret_cast<uint32_t *>(out));
}
void CStaticSegmentStreamingModule::extractGeometricInformation(const void *b, const void *e, void *out)
{
    g4r_ce3530(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(b)),    // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(e)),    // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(out))); // G4_PTR32
}
void CStaticSegmentStreamingModule::setEnable(const void *begin, const void *end)
{
    CStaticSegmentStreamingModule::setEnable(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),  // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(begin)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(end)));  // G4_PTR32
}
void CStaticSegmentStreamingModule::activateObjects(const void *begin, const void *end)
{
    CStaticSegmentStreamingModule::activateObjects(
        reinterpret_cast<Self *>(this),
        reinterpret_cast<const SCommandAndRegisterer::Self *>(begin),
        reinterpret_cast<const SCommandAndRegisterer::Self *>(end));
}
void CStaticSegmentStreamingModule::deactivateObjects(const void *begin, const void *end)
{
    CStaticSegmentStreamingModule::deactivateObjects(
        reinterpret_cast<Self *>(this),
        reinterpret_cast<const SCommandAndRegisterer::Self *>(begin),
        reinterpret_cast<const SCommandAndRegisterer::Self *>(end));
}
void CStaticSegmentStreamingModule::extractGeometricInformation(uint32_t id, const void *data, void *out)
{
    g4r_ce34c0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               static_cast<int32_t>(id),
               const_cast<uint8_t *>(reinterpret_cast<const uint8_t *>(data)),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(out))); // G4_PTR32
}

// ============================================================================
// 12. CBaseStreamingManager (0x206ebc0)
// ============================================================================
CBaseStreamingManager::~CBaseStreamingManager()
{
    g4r_8b5180(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}
void CBaseStreamingManager::add(const void *begin, const void *end, const void *reg)
{
    g4r_cde3b0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               const_cast<void *>(begin),
               const_cast<void *>(end),
               const_cast<int32_t **>(reinterpret_cast<int32_t *const *>(reg)));
}
void CBaseStreamingManager::remove(const void *begin, const void *end, const void *reg)
{
    g4r_cde2c0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               const_cast<void *>(begin),
               const_cast<void *>(end),
               const_cast<int32_t **>(reinterpret_cast<int32_t *const *>(reg)));
}
void CBaseStreamingManager::setEnable(const void *begin, const void *end, bool enable)
{
    g4r_cde4a0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               const_cast<int32_t *>(reinterpret_cast<const int32_t *>(begin)),
               const_cast<int32_t *>(reinterpret_cast<const int32_t *>(end)),
               static_cast<uint8_t>(enable));
}
void CBaseStreamingManager::setStringTable(void *table, uint32_t count)
{
    CBaseStreamingManager::setStringTable(
        reinterpret_cast<Self *>(this),
        reinterpret_cast<glitch::core::SSharedString::Self *>(table),
        count);
}
void CBaseStreamingManager::setStreamingPackage(void *pkg)
{
    sub_8AD6D0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               static_cast<int>(reinterpret_cast<uintptr_t>(pkg))); // G4_PTR32
}
void CBaseStreamingManager::extractGeometricInformation(const void *b, const void *e, void *o)
{
    g4r_cddc80(reinterpret_cast<uint32_t *>(this),
               const_cast<void *>(b),
               const_cast<void *>(e),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(o))); // G4_PTR32
}
void CBaseStreamingManager::flushVisibility()
{
    g4r_ce92f0(reinterpret_cast<uint32_t *>(this));
}
void CBaseStreamingManager::flush()
{
    g4_recovered_call<int, 1>(&g4r_ce76a0, this);
}
void CBaseStreamingManager::update()
{
    CBaseStreamingManager::update(reinterpret_cast<Self *>(this));
}

// ============================================================================
// 13. CBaseGridStreamingManager (0x206eb60)
// ============================================================================
// Derived-only cleanup verified against x86 0xcf1110..0xcf1200.
// Base ~CBaseStreamingManager() runs automatically via C++ (zero double-free!).
CBaseGridStreamingManager::~CBaseGridStreamingManager()
{
    uint32_t *w = reinterpret_cast<uint32_t *>(this);
    uint32_t *buckets = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[42])); // G4_PTR32 (+0xa8)
    if (buckets != nullptr) {
        if (w[39] != 0) { // +0x9c size_
            uint32_t *sentinel = &buckets[w[38]]; // +0x98 bucket_count_
            while (uint32_t cur = *sentinel) {
                uint32_t *node = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(cur - 8u)); // G4_PTR32
                *sentinel = node[2];
                if (node[1] != 0) {
                    sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(node[1]))); // G4_PTR32
                }
                opDelete(node);
                --w[39];
            }
            buckets = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(w[42])); // G4_PTR32
        }
        opDelete(buckets);
        w[42] = 0;
        w[41] = 0;
    }
    if (w[36] != 0) { // +0x90
        sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[36]))); // G4_PTR32
    }
    if (w[35] != 0) { // +0x8c
        sub_5459C0(reinterpret_cast<volatile int32_t *>(static_cast<uintptr_t>(w[35]))); // G4_PTR32
    }
    if (w[34] != 0) { // +0x88
        opDeleteArray(reinterpret_cast<void *>(static_cast<uintptr_t>(w[34]))); // G4_PTR32
    }
}
void CBaseGridStreamingManager::extractGeometricInfos(void *outInfos)
{
    g4r_ce11b0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(outInfos));
}

// ============================================================================
// 14. CCommandEmitter (0x206ec80)
// ============================================================================
CCommandEmitter::~CCommandEmitter()
{
    g4r_cf1310(reinterpret_cast<uint32_t *>(this));
}
void CCommandEmitter::getAdditionalFiles(void *) {}
void CCommandEmitter::emit(void *receiver, const void *data, void *stringPool, void *outDeps)
{
    g4r_ce9b20(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)),       // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(receiver)),   // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(data)),       // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(stringPool)), // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(outDeps)));   // G4_PTR32
}
void CCommandEmitter::emitAll(void *receiver, void *stringPool, void *outDeps)
{
    CCommandEmitter::emitAll(
        reinterpret_cast<uint32_t *>(this),
        static_cast<int>(reinterpret_cast<uintptr_t>(receiver)),   // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(stringPool)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(outDeps)));   // G4_PTR32
}
glitch::core::aabbox3d<float> CCommandEmitter::getGlobalBoundingBox() const
{
    glitch::core::aabbox3d<float> out{};
    CCommandEmitter::getGlobalBoundingBox(
        reinterpret_cast<Self *>(&out),
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)));
    return out;
}
void CCommandEmitter::addCompressor(void *) {}

// ============================================================================
// 15. CLodEmitter (0x206ed60)
// ============================================================================
CLodEmitter::~CLodEmitter()
{
    g4r_cf13b0(reinterpret_cast<uint32_t *>(this));
}
void CLodEmitter::getAdditionalFiles(void *outFiles)
{
    g4r_cea5b0(reinterpret_cast<uint32_t *>(this),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(outFiles))); // G4_PTR32
}
void CLodEmitter::emit(void *receiver, const void *data, void *stringPool, void *outDeps)
{
    g4r_ce0b80(reinterpret_cast<uint32_t *>(this),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(receiver)),   // G4_PTR32
               static_cast<uint32_t>(reinterpret_cast<uintptr_t>(data)),      // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(stringPool)), // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(outDeps)));   // G4_PTR32
}
void CLodEmitter::emitAll(void *receiver, void *stringPool, void *outDeps)
{
    CLodEmitter::emitAll(
        reinterpret_cast<uint32_t *>(this),
        static_cast<int>(reinterpret_cast<uintptr_t>(receiver)),   // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(stringPool)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(outDeps)));   // G4_PTR32
}
glitch::core::aabbox3d<float> CLodEmitter::getGlobalBoundingBox() const
{
    glitch::core::aabbox3d<float> out{};
    CLodEmitter::getGlobalBoundingBox(
        reinterpret_cast<Self *>(&out),
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)));
    return out;
}
void CLodEmitter::addCompressor(void *) {}

// ============================================================================
// 16. detail::CU32IdCodec (0x206f0e0)
// ============================================================================
namespace detail {
CU32IdCodec::~CU32IdCodec() = default;
G4GlitchCompressedChunk CU32IdCodec::compress(const void *src, uint32_t sz)
{
    G4GlitchCompressedChunk out{};
    g4r_ceee70(reinterpret_cast<uint32_t *>(&out),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
               const_cast<int32_t *>(reinterpret_cast<const int32_t *>(src)),
               reinterpret_cast<int32_t *>(static_cast<uintptr_t>(sz))); // G4_PTR32
    return out;
}
} // namespace detail

// ============================================================================
// 17. CModifierEmitterBase (0x206ee60)
// ============================================================================
CModifierEmitterBase::~CModifierEmitterBase()
{
    CModifierEmitterBase::Destroy(reinterpret_cast<Self *>(this));
}
void CModifierEmitterBase::getAdditionalFiles(void *outFiles)
{
    g4r_ceedd0(reinterpret_cast<uint32_t *>(this),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(outFiles))); // G4_PTR32
}
void CModifierEmitterBase::emit(void *receiver, const void *data, void *stringPool, void *outDeps)
{
    g4r_ce08a0(reinterpret_cast<uint32_t *>(this),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(receiver)),   // G4_PTR32
               static_cast<uint32_t>(reinterpret_cast<uintptr_t>(data)),      // G4_PTR32
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(stringPool)), // G4_PTR32
               reinterpret_cast<int32_t *>(outDeps));
}
void CModifierEmitterBase::emitAll(void *receiver, void *stringPool, void *outDeps)
{
    CModifierEmitterBase::emitAll(
        reinterpret_cast<uint32_t *>(this),
        static_cast<int>(reinterpret_cast<uintptr_t>(receiver)),   // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(stringPool)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(outDeps)));   // G4_PTR32
}
glitch::core::aabbox3d<float> CModifierEmitterBase::getGlobalBoundingBox() const
{
    glitch::core::aabbox3d<float> out{};
    CModifierEmitterBase::getGlobalBoundingBox(
        reinterpret_cast<Self *>(&out),
        const_cast<uint32_t *>(reinterpret_cast<const uint32_t *>(this)));
    return out;
}
void CModifierEmitterBase::addCompressor(void *codec)
{
    CModifierEmitterBase::addCompressor(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)),   // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(codec))); // G4_PTR32
}

// ============================================================================
// 18. streaming_package::SStreamTask (0x206f088)
// ============================================================================
namespace streaming_package {
SStreamTask::~SStreamTask() = default;
int SStreamTask::Run()
{
    return SStreamTask::Run(reinterpret_cast<Self *>(this));
}
} // namespace streaming_package

// ============================================================================
// 19. CStreamingPackage (0x206f070)
// ============================================================================
CStreamingPackage::~CStreamingPackage()
{
    CStreamingPackage::Destroy(reinterpret_cast<Self *>(this));
}
void CStreamingPackage::swapFrame()
{
    CStreamingPackage::swapFrame(reinterpret_cast<Self *>(this));
}

// ============================================================================
// 20. lod_cache::CStreamingStateCallback (0x206f3f0)
// ============================================================================
namespace lod_cache {
CStreamingStateCallback::~CStreamingStateCallback()
{
    g4r_cf0bc0(reinterpret_cast<uint32_t *>(this));
}
void CStreamingStateCallback::add(void *node, uint32_t id, void *weakPtr, uint32_t status, uint32_t flags)
{
    g4r_cef620(reinterpret_cast<uint32_t *>(this),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)),    // G4_PTR32
               static_cast<int32_t>(id),
               static_cast<int32_t>(reinterpret_cast<uintptr_t>(weakPtr)), // G4_PTR32
               static_cast<int32_t>(status),
               static_cast<int32_t>(flags));
}
void CStreamingStateCallback::remove(void *, uint32_t, void *, uint32_t)
{
    g4r_cef100();
}
} // namespace lod_cache

} // namespace streaming
} // namespace glitch

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-10: Glitch Engine) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_206EB68, _ZTVN6glitch9streaming25CBaseGridStreamingManagerE, 8); // [ZTV] 0x206eb68
G4_BIND_VTABLE(off_206EBC8, _ZTVN6glitch9streaming21CBaseStreamingManagerE, 8); // [ZTV] 0x206ebc8
G4_BIND_VTABLE(off_206EC28, _ZTVN6glitch9streaming21CBatchStreamingModuleE, 8); // [ZTV] 0x206ec28
G4_BIND_VTABLE(off_206EC88, _ZTVN6glitch9streaming15CCommandEmitterE, 8); // [ZTV] 0x206ec88
G4_BIND_VTABLE(off_206ECC8, _ZTVN6glitch9streaming15CLoadBDAEModuleE, 8); // [ZTV] 0x206ecc8
G4_BIND_VTABLE(off_206ED28, _ZTVN6glitch9streaming9CLodCacheE, 8); // [ZTV] 0x206ed28
G4_BIND_VTABLE(off_206ED44, _ZTVN6glitch9streaming9CLodCacheE, 36); // [ZTV] 0x206ed44
G4_BIND_VTABLE(off_206ED68, _ZTVN6glitch9streaming11CLodEmitterE, 8); // [ZTV] 0x206ed68
G4_BIND_VTABLE(off_206EDA8, _ZTVN6glitch9streaming26CLodPreloadStreamingModuleE, 8); // [ZTV] 0x206eda8
G4_BIND_VTABLE(off_206EE08, _ZTVN6glitch9streaming19CLodStreamingModuleE, 8); // [ZTV] 0x206ee08
G4_BIND_VTABLE(off_206EE68, _ZTVN6glitch9streaming20CModifierEmitterBaseE, 8); // [ZTV] 0x206ee68
G4_BIND_VTABLE(off_206EEA8, _ZTVN6glitch9streaming24CModifierStreamingModuleE, 8); // [ZTV] 0x206eea8
G4_BIND_VTABLE(off_206EF08, _ZTVN6glitch9streaming20CNullStreamingModuleE, 8); // [ZTV] 0x206ef08
G4_BIND_VTABLE(off_206EF68, _ZTVN6glitch9streaming23CSegmentStreamingModuleE, 8); // [ZTV] 0x206ef68
G4_BIND_VTABLE(off_206EFC8, _ZTVN6glitch9streaming27CStaticBatchStreamingModuleE, 8); // [ZTV] 0x206efc8
G4_BIND_VTABLE(off_206F028, _ZTVN6glitch9streaming29CStaticSegmentStreamingModuleE, 8); // [ZTV] 0x206f028
G4_BIND_VTABLE(off_206F078, _ZTVN6glitch9streaming17CStreamingPackageE, 8); // [ZTV] 0x206f078
G4_BIND_VTABLE(off_206F090, _ZTVN6glitch9streaming17streaming_package11SStreamTaskE, 8); // [ZTV] 0x206f090
G4_BIND_VTABLE(off_206F0E8, _ZTVN6glitch9streaming6detail11CU32IdCodecE, 8); // [ZTV] 0x206f0e8
G4_BIND_VTABLE(off_206F3F8, _ZTVN6glitch9streaming9lod_cache23CStreamingStateCallbackE, 8); // [ZTV] 0x206f3f8
// Bound 20 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===

// === P3A14_TAIL_BEGIN (Slice 3A-14: Glitch streaming out-of-line dtors) ===
namespace glitch {
namespace streaming {
// Binary VAs: IStreamingManager 0x8ad670/0x8ae900, IFrameSwappable 0x8ad650/0x8ae930, ICameraSettable 0x8ad690/0x8ae8d0
IStreamingManager::~IStreamingManager() = default;
IFrameSwappable::~IFrameSwappable() = default;
ICameraSettable::~ICameraSettable() = default;
} // namespace streaming
} // namespace glitch
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_20624E8, _ZTVN6glitch9streaming17IStreamingManagerE, 8); // [ZTV_PRIMARY] 0x20624e8
G4_BIND_VTABLE(off_2062530, _ZTVN6glitch9streaming15IFrameSwappableE, 8); // [ZTV_PRIMARY] 0x2062530
G4_BIND_VTABLE(off_2062548, _ZTVN6glitch9streaming15ICameraSettableE, 8); // [ZTV_PRIMARY] 0x2062548
// === P3A14_TAIL_END ===
