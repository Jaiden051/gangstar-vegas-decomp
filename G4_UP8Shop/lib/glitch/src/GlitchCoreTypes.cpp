#include "GlitchCoreTypes.h"
#include "GlitchCoreLegacyDecls.h"

#include <cstddef>
#include <cstdint>

extern "C" {
uint32_t *g4r_cef480(void);
uint8_t   g4r_cef4a0(void);
double    g4r_cef4c0(void);
uint32_t *g4r_cef4e0(uint32_t *g4p_this, uint32_t *g4p_a2);
char      g4r_cef510(void);
uint32_t *g4r_cef530(void);
uint64_t  g4r_cef550(uint32_t *g4p_this, uint32_t *g4p_a2);
int32_t   g4r_cef580(void);
uint64_t  g4r_cef5a0(void);
} // extern "C"

namespace {

inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

template <typename T>
struct TailProbe : T {
    uint8_t m_tailByte;
};

} // namespace

namespace glitch {

IDevice::~IDevice() {
    IDevice::Destroy(reinterpret_cast<IDevice::Self *>(this));
}
bool IDevice::v_isFullscreen() const { return IDevice::isFullscreen() != 0; }
int32_t IDevice::v_getColorFormat() const { return IDevice::getColorFormat(); }
void IDevice::setScreenCapture(bool) { IDevice::setScreenCapture(); }
bool IDevice::v_isExitRequested() { return IDevice::isExitRequested() != 0; }

// DOUBLE_FREE_EMPTY_DERIVED_MUST_DEFAULT: C++ chains ~IDevice().
CGlfDevice::~CGlfDevice() = default;
void CGlfDevice::v_yield() { CGlfDevice::yield(); }
void CGlfDevice::sleep(uint32_t timeMs, bool pauseTimer) {
    CGlfDevice::sleep(reinterpret_cast<CGlfDevice::Self *>(this),
                      reinterpret_cast<glf::Thread::Self *>(static_cast<uintptr_t>(timeMs)),
                      pauseTimer);
}
void CGlfDevice::setWindowCaption(const wchar_t *) { CGlfDevice::setWindowCaption(); }
bool CGlfDevice::v_isWindowActive() const { return CGlfDevice::isWindowActive() != 0; }
bool CGlfDevice::v_isWindowFocused() const { return CGlfDevice::isWindowFocused() != 0; }
bool CGlfDevice::v_isWindowMinimized() const { return CGlfDevice::isWindowMinimized() != 0; }
void CGlfDevice::v_closeDevice() { CGlfDevice::closeDevice(); }
void CGlfDevice::setResizeAble(bool) { CGlfDevice::setResizeAble(); }
bool CGlfDevice::runImpl() {
    return CGlfDevice::runImpl(reinterpret_cast<glf::App::Self **>(this)) != 0;
}

CIrrFactory::~CIrrFactory() = default;
G4GlitchIntrusivePtrSret CIrrFactory::createFileSystem(void *fs) {
    G4GlitchIntrusivePtrSret out;
    CIrrFactory::createFileSystem(reinterpret_cast<CIrrFactory::Self *>(&out),
                                  reinterpret_cast<glf::Fs::Self *>(this),
                                  reinterpret_cast<glf::Fs::Self *>(fs));
    return out;
}
G4GlitchIntrusivePtrSret CIrrFactory::createSceneManager(const void *drv, const void *fs) {
    G4GlitchIntrusivePtrSret out;
    CIrrFactory::createSceneManager(reinterpret_cast<IObject::Self **>(&out),
                                    g4_ptr32(this), g4_ptr32(drv), g4_ptr32(fs));
    return out;
}
void *CIrrFactory::createReservedSlot4() { return reinterpret_cast<void *>(static_cast<uintptr_t>(sub_8ACDF0())); }
void *CIrrFactory::createReservedSlot5() { return reinterpret_cast<void *>(static_cast<uintptr_t>(sub_8ACE00())); }
void *CIrrFactory::v_createResourceManager() {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(CIrrFactory::createResourceManager()));
}
void *CIrrFactory::createSoftwareSkinTechnique(void *skin, void *cache) {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(
        CIrrFactory::createSoftwareSkinTechnique(g4_ptr32(this), g4_ptr32(skin), g4_ptr32(cache))));
}
void *CIrrFactory::createHardwareMatrixSkinTechnique(void *skin, void *cache) {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(
        CIrrFactory::createHardwareMatrixSkinTechnique(g4_ptr32(this), g4_ptr32(skin), g4_ptr32(cache))));
}
G4GlitchIntrusivePtrSret CIrrFactory::createColladaTimelineController() {
    G4GlitchIntrusivePtrSret out;
    CIrrFactory::createColladaTimelineController(reinterpret_cast<CIrrFactory::Self *>(&out));
    return out;
}

ILogger::~ILogger() = default;
CLogger::~CLogger() = default;
E_LOG_LEVEL CLogger::getLogLevel() const {
    return CLogger::getLogLevel(reinterpret_cast<CLogger::Self *>(const_cast<CLogger *>(this)));
}
void CLogger::setLogLevel(E_LOG_LEVEL ll) { CLogger::setLogLevel(g4_ptr32(this), ll); }
void CLogger::log(const char *text, E_LOG_LEVEL ll) {
    CLogger::log(g4_ptr32(this), reinterpret_cast<glf::Console::Self *>(const_cast<char *>(text)), ll);
}
void CLogger::log(const char *text, const char *hint, E_LOG_LEVEL ll) {
    CLogger::log(g4_ptr32(this), g4_ptr32(text), g4_ptr32(hint), ll);
}
void CLogger::log(const wchar_t *text, const wchar_t *hint, E_LOG_LEVEL ll) {
    CLogger::log(g4_ptr32(this), text, const_cast<wchar_t *>(hint), ll);
}
void CLogger::log(const wchar_t *text, E_LOG_LEVEL ll) {
    CLogger::log(reinterpret_cast<uint32_t *>(this), const_cast<wchar_t *>(text), ll);
}
void CLogger::vlogf(E_LOG_LEVEL ll, const char *fmt, char *vaList) {
    CLogger::vlogf(g4_ptr32(this), ll, reinterpret_cast<glf::Console::Self *>(const_cast<char *>(fmt)), vaList);
}

IOSOperator::~IOSOperator() = default;
COSOperator::~COSOperator() { COSOperator::Destroy(reinterpret_cast<COSOperator::Self *>(this)); }
const wchar_t *COSOperator::getOperationSystemVersion() const {
    return reinterpret_cast<const wchar_t *>(static_cast<uintptr_t>(
        COSOperator::getOperationSystemVersion(reinterpret_cast<COSOperator::Self *>(const_cast<COSOperator *>(this)))));
}
void COSOperator::copyToClipboard(const char *) const { COSOperator::copyToClipboard(); }
char *COSOperator::v_getTextFromClipboard() const {
    return reinterpret_cast<char *>(static_cast<uintptr_t>(COSOperator::getTextFromClipboard()));
}
bool COSOperator::getProcessorSpeedMHz(uint32_t *) const { return COSOperator::getProcessorSpeedMHz() != 0; }
bool COSOperator::getSystemMemory(uint32_t *, uint32_t *) const { return COSOperator::getSystemMemory() != 0; }

ITimer::~ITimer() = default;
CTimer::~CTimer() = default;
uint64_t CTimer::v_getRealTime() const { return g4r_cef5a0(); }
uint32_t CTimer::v_getTime() const { return static_cast<uint32_t>(g4r_cef580()); }
void CTimer::setTime(uint32_t time) {
    g4r_cef550(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(time)));
}
void CTimer::v_stop() { g4r_cef530(); }
void CTimer::v_start() { g4r_cef510(); }
void CTimer::setSpeed(float speed) {
    uint32_t bits = 0;
    __builtin_memcpy(&bits, &speed, sizeof(bits));
    g4r_cef4e0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(bits)));
}
double CTimer::v_getSpeed() const { return g4r_cef4c0(); }
bool CTimer::v_isStopped() const { return g4r_cef4a0() != 0; }
void CTimer::v_tick() { g4r_cef480(); }

IWeakReference::~IWeakReference() = default;

namespace irradiance {
IIrradianceManager::~IIrradianceManager() = default;
} // namespace irradiance

namespace indexedIrradiance {
CIndexedIrradianceManager::~CIndexedIrradianceManager() {
    CIndexedIrradianceManager::clear(reinterpret_cast<CIndexedIrradianceManager::Self *>(this));
}
bool CIndexedIrradianceManager::getParameters(const glitch::core::vector3d<float> &pos,
                                              float *p0, float *p1, float *p2, float *p3, float *p4,
                                              float *p5, float *p6, float *p7, float *p8) const {
    CIndexedIrradianceManager::getParameters(
        g4_ptr32(this), const_cast<float *>(&pos.X),
        p0, p1, p2, p3, p4, p5, p6, p7, p8);
    return true;
}
} // namespace indexedIrradiance

namespace res {
FileReader::~FileReader() = default;
onDemandReader::~onDemandReader() = default;
} // namespace res

namespace core {
CQuickHull2D::~CQuickHull2D() { CQuickHull2D::Destroy(reinterpret_cast<CQuickHull2D::Self *>(this)); }
CQuickHull3D::~CQuickHull3D() { CQuickHull3D::Destroy(reinterpret_cast<CQuickHull3D::Self *>(this)); }
CVertexMerger::~CVertexMerger() { CVertexMerger::Destroy(reinterpret_cast<CVertexMerger::Self *>(this)); }
IStatic3DTree::ICostFunction::~ICostFunction() = default;
IStatic3DTree::CBuildOptions::~CBuildOptions() = default;
IStatic3DTree::~IStatic3DTree() { IStatic3DTree::Destroy(reinterpret_cast<IStatic3DTree::Self *>(this)); }
void IStatic3DTree::onReservedSlot5() { sub_541890(); }
SSAHStatic3DTreeCostFunction::~SSAHStatic3DTreeCostFunction() = default;
double SSAHStatic3DTreeCostFunction::setup(const aabbox3d<float> &box, uint32_t count) {
    return static_cast<double>(SSAHStatic3DTreeCostFunction::setup(
        g4_ptr32(this), const_cast<float *>(&box.MinEdge.X), count));
}
double SSAHStatic3DTreeCostFunction::eval(uint32_t axis, float pos, uint32_t leftCnt, uint32_t rightCnt) {
    return static_cast<double>(SSAHStatic3DTreeCostFunction::eval(
        reinterpret_cast<SSAHStatic3DTreeCostFunction::Self *>(this), axis, pos, leftCnt, rightCnt));
}
} // namespace core

static void VerifyGlitchCoreS3Layouts() {
    using namespace glitch;
    using namespace glitch::irradiance;
    using namespace glitch::indexedIrradiance;
    using namespace glitch::res;
    using namespace glitch::core;
    static_assert(sizeof(IDevice) == 132 && alignof(IDevice) == 4 && offsetof(TailProbe<IDevice>, m_tailByte) == 132, "IDevice");
    static_assert(sizeof(CGlfDevice) == 136 && alignof(CGlfDevice) == 4 && offsetof(TailProbe<CGlfDevice>, m_tailByte) == 136, "CGlfDevice");
    static_assert(sizeof(CIrrFactory) == 4 && alignof(CIrrFactory) == 4 && offsetof(TailProbe<CIrrFactory>, m_tailByte) == 4, "CIrrFactory");
    static_assert(sizeof(ILogger) == 8 && alignof(ILogger) == 4 && offsetof(TailProbe<ILogger>, m_tailByte) == 8, "ILogger");
    static_assert(sizeof(CLogger) == 12 && alignof(CLogger) == 4 && offsetof(TailProbe<CLogger>, m_tailByte) == 12, "CLogger");
    static_assert(sizeof(IOSOperator) == 8 && alignof(IOSOperator) == 4 && offsetof(TailProbe<IOSOperator>, m_tailByte) == 8, "IOSOperator");
    static_assert(sizeof(COSOperator) == 12 && alignof(COSOperator) == 4 && offsetof(TailProbe<COSOperator>, m_tailByte) == 12, "COSOperator");
    static_assert(sizeof(ITimer) == 8 && alignof(ITimer) == 4 && offsetof(TailProbe<ITimer>, m_tailByte) == 8, "ITimer");
    static_assert(sizeof(CTimer) == 8 && alignof(CTimer) == 4 && offsetof(TailProbe<CTimer>, m_tailByte) == 8, "CTimer");
    static_assert(sizeof(IWeakReference) == 12 && alignof(IWeakReference) == 4 && offsetof(TailProbe<IWeakReference>, m_tailByte) == 12, "IWeakReference");
    static_assert(sizeof(IIrradianceManager) == 24 && alignof(IIrradianceManager) == 4 && offsetof(TailProbe<IIrradianceManager>, m_tailByte) == 21, "IIrradianceManager");
    static_assert(sizeof(CIndexedIrradianceManager) == 108 && alignof(CIndexedIrradianceManager) == 4 && offsetof(TailProbe<CIndexedIrradianceManager>, m_tailByte) == 108, "CIndexedIrradianceManager");
    static_assert(sizeof(FileReader) == 4 && alignof(FileReader) == 4 && offsetof(TailProbe<FileReader>, m_tailByte) == 4, "FileReader");
    static_assert(sizeof(onDemandReader) == 4 && alignof(onDemandReader) == 4 && offsetof(TailProbe<onDemandReader>, m_tailByte) == 4, "onDemandReader");
    static_assert(sizeof(CQuickHull2D) == 8 && alignof(CQuickHull2D) == 4 && offsetof(TailProbe<CQuickHull2D>, m_tailByte) == 8, "CQuickHull2D");
    static_assert(sizeof(CQuickHull3D) == 8 && alignof(CQuickHull3D) == 4 && offsetof(TailProbe<CQuickHull3D>, m_tailByte) == 8, "CQuickHull3D");
    static_assert(sizeof(CVertexMerger) == 28 && alignof(CVertexMerger) == 4 && offsetof(TailProbe<CVertexMerger>, m_tailByte) == 28, "CVertexMerger");
    static_assert(sizeof(IStatic3DTree) == 52 && alignof(IStatic3DTree) == 4 && offsetof(TailProbe<IStatic3DTree>, m_tailByte) == 52, "IStatic3DTree");
    static_assert(sizeof(IStatic3DTree::ICostFunction) == 4 && alignof(IStatic3DTree::ICostFunction) == 4 && offsetof(TailProbe<IStatic3DTree::ICostFunction>, m_tailByte) == 4, "ICostFunction");
    static_assert(sizeof(IStatic3DTree::CBuildOptions) == 20 && alignof(IStatic3DTree::CBuildOptions) == 4 && offsetof(TailProbe<IStatic3DTree::CBuildOptions>, m_tailByte) == 20, "CBuildOptions");
    static_assert(sizeof(SSAHStatic3DTreeCostFunction) == 56 && alignof(SSAHStatic3DTreeCostFunction) == 4 && offsetof(TailProbe<SSAHStatic3DTreeCostFunction>, m_tailByte) == 56, "SSAHStatic3DTreeCostFunction");
    (void)&VerifyGlitchCoreS3Layouts;
}

} // namespace glitch

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-10: Glitch Engine) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2048350, _ZTVN6glitch17indexedIrradiance25CIndexedIrradianceManagerE, 8); // [ZTV] 0x2048350
G4_BIND_VTABLE(off_206EA48, _ZTVN6glitch7IDeviceE, 8); // [ZTV] 0x206ea48
G4_BIND_VTABLE(off_206EAA8, _ZTVN6glitch11CIrrFactoryE, 8); // [ZTV] 0x206eaa8
G4_BIND_VTABLE(off_206EAE8, _ZTVN6glitch7CLoggerE, 8); // [ZTV] 0x206eae8
G4_BIND_VTABLE(off_206EB28, _ZTVN6glitch11COSOperatorE, 8); // [ZTV] 0x206eb28
G4_BIND_VTABLE(off_206F1C8, _ZTVN6glitch6CTimerE, 8); // [ZTV] 0x206f1c8
G4_BIND_VTABLE(off_2070888, _ZTVN6glitch10CGlfDeviceE, 8); // [ZTV] 0x2070888
G4_BIND_VTABLE(off_20794C0, _ZTVN6glitch14IWeakReferenceE, 8); // [ZTV] 0x20794c0
G4_BIND_VTABLE(off_207B8A0, _ZTVN6glitch10irradiance18IIrradianceManagerE, 8); // [ZTV] 0x207b8a0
G4_BIND_VTABLE(off_207BB08, _ZTVN6glitch3res10FileReaderE, 8); // [ZTV] 0x207bb08
G4_BIND_VTABLE(off_207FF78, _ZTVN6glitch3res14onDemandReaderE, 8); // [ZTV] 0x207ff78
G4_BIND_VTABLE(off_2085A28, _ZTVN6glitch4core12CQuickHull2DE, 8); // [ZTV] 0x2085a28
G4_BIND_VTABLE(off_2085A38, _ZTVN6glitch4core12CQuickHull3DE, 8); // [ZTV] 0x2085a38
G4_BIND_VTABLE(off_2085A48, _ZTVN6glitch4core13CVertexMergerE, 8); // [ZTV] 0x2085a48
G4_BIND_VTABLE(off_2085A68, _ZTVN6glitch4core13IStatic3DTreeE, 8); // [ZTV] 0x2085a68
G4_BIND_VTABLE(off_2085A88, _ZTVN6glitch4core28SSAHStatic3DTreeCostFunctionE, 8); // [ZTV] 0x2085a88
G4_BIND_VTABLE(off_208BB78, _ZTVN6glitch4core13IStatic3DTree13ICostFunctionE, 8); // [ZTV] 0x208bb78
G4_BIND_VTABLE(off_208C2F0, _ZTVN6glitch4core13IStatic3DTree13CBuildOptionsE, 8); // [ZTV] 0x208c2f0
// Bound 18 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
