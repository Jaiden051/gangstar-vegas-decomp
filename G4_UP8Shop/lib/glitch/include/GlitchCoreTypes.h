#pragma once

// Phase 2 Wave 26 Slice W26-S3: 21 Zero-PCH `glitch::*` Core Classes
// (21 sub-vtables, 146 vtable slots, 42 pure, 0 VTTs, 100% Zero-PCH).
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86 ELF),
//               w26_s2_s3_s4_manifest.json, and slot_binding_audit.json.

#include "Core/Utils/DecompTypes.h"
#include "Game/Rendering/GlitchZeroPchCore.h"
#include "GlfLegacyFwd.h"
namespace glitch { namespace IObject { struct Self; } namespace scene { namespace CPVSDatabaseManager { struct Self; } } }

#include <cstddef>
#include <cstdint>

#ifndef G4_GLITCH_PHASE2_ABI_HELPERS_DEFINED
#define G4_GLITCH_PHASE2_ABI_HELPERS_DEFINED
struct G4GlitchCowStringRaw { char *m_data; };
struct G4GlitchCowWStringRaw { wchar_t *m_data; };
struct G4GlitchColorf { float r, g, b, a; };
struct G4GlitchDim2i { int32_t Width, Height; };
template <typename T> struct G4GlitchVec4 { T X, Y, Z, W; };
template <typename T> struct G4GlitchLine2 { glitch::core::vector2d<T> start, end; };
template <typename T> struct G4GlitchLine3 { glitch::core::vector3d<T> start, end; };
struct G4GlitchPlane3f { glitch::core::vector3d<float> Normal; float D; };
struct G4GlitchMat2f { float M[4]; };
struct G4GlitchMat3f { float M[9]; };

template <typename T>
struct G4GlitchIntrusivePtr {
    T *m_ptr;
    G4GlitchIntrusivePtr() : m_ptr(nullptr) {}
    ~G4GlitchIntrusivePtr() {}
    G4GlitchIntrusivePtr(const G4GlitchIntrusivePtr &o) : m_ptr(o.m_ptr) {}
};
struct G4GlitchCowStringSret {
    char *m_data;
    G4GlitchCowStringSret() : m_data(nullptr) {}
    ~G4GlitchCowStringSret() {}
    G4GlitchCowStringSret(const G4GlitchCowStringSret &o) : m_data(o.m_data) {}
};
struct G4GlitchCowWStringSret {
    wchar_t *m_data;
    G4GlitchCowWStringSret() : m_data(nullptr) {}
    ~G4GlitchCowWStringSret() {}
    G4GlitchCowWStringSret(const G4GlitchCowWStringSret &o) : m_data(o.m_data) {}
};
struct G4GlitchColorSret {
    uint32_t m_color;
    G4GlitchColorSret() : m_color(0) {}
    ~G4GlitchColorSret() {}
    G4GlitchColorSret(const G4GlitchColorSret &o) : m_color(o.m_color) {}
};
struct G4GlitchVecSret {
    void *m_start; void *m_finish; void *m_endOfStorage;
    G4GlitchVecSret() : m_start(nullptr), m_finish(nullptr), m_endOfStorage(nullptr) {}
    ~G4GlitchVecSret() {}
    G4GlitchVecSret(const G4GlitchVecSret &o) : m_start(o.m_start), m_finish(o.m_finish), m_endOfStorage(o.m_endOfStorage) {}
};

#endif

#ifndef G4_BOOST_NONCOPYABLE_DEFINED
#define G4_BOOST_NONCOPYABLE_DEFINED
namespace boost {
namespace noncopyable_ {
class noncopyable {
protected:
    noncopyable() {}
    ~noncopyable() {}
private:
    noncopyable(const noncopyable &);
    noncopyable &operator=(const noncopyable &);
};
} // namespace noncopyable_
} // namespace boost
#endif

namespace glf {
namespace Console { struct Self; }
namespace TaskDirector { struct Self; }
} // namespace glf
namespace glitch {
namespace os { namespace Timer { struct Self; } }
namespace indexedIrradiance { namespace CIndexedIrradiancePoint { struct Self; } }
} // namespace glitch

namespace glitch {

typedef int32_t E_LOG_LEVEL;

class IDevice : public IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    IDevice() = default;
    ~IDevice() override;
    virtual void v_yield() = 0;
    virtual void sleep(uint32_t timeMs, bool pauseTimer) = 0;
    virtual void setWindowCaption(const wchar_t *text) = 0;
    virtual bool v_isWindowActive() const = 0;
    virtual bool v_isWindowFocused() const = 0;
    virtual bool v_isWindowMinimized() const = 0;
    virtual bool v_isFullscreen() const;
    virtual int32_t v_getColorFormat() const;
    virtual void v_closeDevice() = 0;
    virtual void setResizeAble(bool resize) = 0;
    virtual void setScreenCapture(bool capture);
    virtual bool v_isExitRequested();
    virtual bool runImpl() = 0;

    void    *m_videoDriver;
    void    *m_sceneManager;
    void    *m_fileSystem;
    void    *m_userReceiver;
    void    *m_logger;
    void    *m_osOperator;
    void    *m_timer;
    void    *m_resManager;
    void    *m_guiEnv;
    void    *m_field2c;
    uint32_t m_creationParams[8];
    uint32_t m_taskHandler0[6];
    uint32_t m_taskHandler1[6];
    uint32_t m_frameCount;

    struct Self;
    static void setScreenCapture();
    static int getColorFormat();
    static int isFullscreen();
    static int run(glitch::IDevice::Self *self);
    static int createScene(glitch::IDevice::Self *self);
    static glf::TaskDirector::Self * Construct(glitch::IDevice::Self *a1, uint32_t *a2);
    static void Destroy(glitch::IDevice::Self *self);
    static void Destroy_eacd7b70(glitch::IDevice::Self *self);
    static int checkVersion(glitch::IDevice::Self *self, char *a2);
    static int isExitRequested();
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::IDevice::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::IDevice::Destroy(g4_arg_cast<glitch::IDevice::Self *>(a1)); }
    static glitch::scene::CPVSDatabaseManager::Self *initialize(glitch::IDevice::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline int isExitRequested(A1, A2, A3, A4, A5) { return glitch::IDevice::isExitRequested(); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::IDevice::Self *>::value)), int>::type = 0> static inline auto initialize(A1 a1) { return ::glitch::IDevice::initialize(g4_arg_cast<glitch::IDevice::Self *>(a1)); }
    template <typename A1, typename Extra1, typename... ExtraRest> static inline auto initialize(A1 a1, Extra1, ExtraRest...) { return ::glitch::IDevice::initialize(g4_arg_cast<glitch::IDevice::Self *>(a1)); }
};

class CGlfDevice : public IDevice {
public:
    struct Self { uint8_t opaque[256]; };
    CGlfDevice() = default;
    ~CGlfDevice() override;
    void v_yield() override;
    void sleep(uint32_t timeMs, bool pauseTimer) override;
    void setWindowCaption(const wchar_t *text) override;
    bool v_isWindowActive() const override;
    bool v_isWindowFocused() const override;
    bool v_isWindowMinimized() const override;
    void v_closeDevice() override;
    void setResizeAble(bool resize) override;
    bool runImpl() override;
    void *m_app;

    static void setWindowCaption();
    static void closeDevice();
    static int isWindowActive();
    static int isWindowFocused();
    static int isWindowMinimized();
    static void setResizeAble();
    static int yield();
    static void Destroy(glitch::CGlfDevice::Self *self);
    static void Destroy_eacfd350(glitch::CGlfDevice::Self *self);
    static int sleep(glitch::CGlfDevice::Self *self, glf::Thread::Self *a2, bool a3);
    static int runImpl(glf::App::Self **self);
    static int createDriver(glf::App::Self **self);
    static int Construct(glitch::IDevice::Self *a1, glf::App::Self *a2, uint32_t *a3);
    static void onResized();
    static char * getPlatformInfo(glf::App::Self **self);
};

class CIrrFactory {
public:
    struct Self { uint8_t opaque[256]; };
    CIrrFactory() = default;
    virtual ~CIrrFactory();
    virtual G4GlitchIntrusivePtrSret createFileSystem(void *fs);
    virtual G4GlitchIntrusivePtrSret createSceneManager(const void *drv, const void *fs);
    virtual void *createReservedSlot4();
    virtual void *createReservedSlot5();
    virtual void *v_createResourceManager();
    virtual void *createSoftwareSkinTechnique(void *skin, void *cache);
    virtual void *createHardwareMatrixSkinTechnique(void *skin, void *cache);
    virtual G4GlitchIntrusivePtrSret createColladaTimelineController();

    static uintptr_t Instance;
    static void Destroy(glitch::CIrrFactory::Self *self);
    static int createResourceManager();
    static void Destroy_eacd0a10(glitch::CIrrFactory::Self *self);
    static glitch::CIrrFactory::Self * Construct(glitch::CIrrFactory::Self *self);
    static void * getInstance();
    static int setInstance(glitch::CIrrFactory::Self *self);
    static int createHardwareMatrixSkinTechnique(const void *a1, void *a2, void *a3);
    static int createSoftwareSkinTechnique(const void *a1, void *a2, void *a3);
    static glitch::CIrrFactory::Self * createFileSystem(glitch::CIrrFactory::Self *self, glf::Fs::Self *a2, glf::Fs::Self *a3);
    static glitch::IObject::Self ** createSceneManager(glitch::IObject::Self **a1, void *a2, const void *a3, const void *a4);
    static glitch::CIrrFactory::Self * createColladaTimelineController(glitch::CIrrFactory::Self *self);
};

class ILogger : public IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    ILogger() = default;
    ~ILogger() override;
    virtual E_LOG_LEVEL getLogLevel() const = 0;
    virtual void setLogLevel(E_LOG_LEVEL ll) = 0;
    virtual void log(const char *text, E_LOG_LEVEL ll) = 0;
    virtual void log(const char *text, const char *hint, E_LOG_LEVEL ll) = 0;
    virtual void log(const wchar_t *text, const wchar_t *hint, E_LOG_LEVEL ll) = 0;
    virtual void log(const wchar_t *text, E_LOG_LEVEL ll) = 0;
    virtual void vlogf(E_LOG_LEVEL ll, const char *fmt, char *vaList) = 0;

    static void Destroy(glitch::ILogger::Self *self);
    static void Destroy_eacef360(glitch::ILogger::Self *self);
    static int logf(int a1, int a2, int a3, ...);
    template <typename... Args> static inline int logf(int a1, int a2, const char *a3, Args...) { (void)a1; (void)a2; (void)a3; return 0; }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int logf(A1 a1, A2 a2, A3 a3) { return glitch::ILogger::logf(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
};

class CLogger : public ILogger {
public:
    struct Self { uint8_t opaque[256]; };
    CLogger() = default;
    ~CLogger() override;
    E_LOG_LEVEL getLogLevel() const override;
    void setLogLevel(E_LOG_LEVEL ll) override;
    void log(const char *text, E_LOG_LEVEL ll) override;
    void log(const char *text, const char *hint, E_LOG_LEVEL ll) override;
    void log(const wchar_t *text, const wchar_t *hint, E_LOG_LEVEL ll) override;
    void log(const wchar_t *text, E_LOG_LEVEL ll) override;
    void vlogf(E_LOG_LEVEL ll, const char *fmt, char *vaList) override;
    E_LOG_LEVEL m_logLevel;

    static int getLogLevel(glitch::CLogger::Self *self);
    static void * setLogLevel(void *a1, int a2);
    static int log(uint32_t *a1, wchar_t *a2, int a3);
    static int log(void *a1, const char *a2, const char *a3, int a4);
    static int log(void *a1, const wchar_t *a2, wchar_t *a3, int a4);
    static glitch::CLogger::Self * Construct(glitch::CLogger::Self *self);
    static void log(void *a1, glf::Console::Self *a2, int a3);
    static void vlogf(const void *a1, int a2, glf::Console::Self *a3, void *a4);
    static void Destroy(glitch::CLogger::Self *self);
    static void Destroy_eacef2a0(glitch::CLogger::Self *self);
};

class IOSOperator : public IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    IOSOperator() = default;
    ~IOSOperator() override;
    virtual const wchar_t *getOperationSystemVersion() const = 0;
    virtual void copyToClipboard(const char *text) const = 0;
    virtual char *v_getTextFromClipboard() const = 0;
    virtual bool getProcessorSpeedMHz(uint32_t *mhz) const = 0;
    virtual bool getSystemMemory(uint32_t *total, uint32_t *avail) const = 0;

    static void Destroy(glitch::IOSOperator::Self *self);
    static void Destroy_eacef390(glitch::IOSOperator::Self *self);
};

class COSOperator : public IOSOperator {
public:
    struct Self { uint8_t opaque[256]; };
    COSOperator() = default;
    ~COSOperator() override;
    const wchar_t *getOperationSystemVersion() const override;
    void copyToClipboard(const char *text) const override;
    char *v_getTextFromClipboard() const override;
    bool getProcessorSpeedMHz(uint32_t *mhz) const override;
    bool getSystemMemory(uint32_t *total, uint32_t *avail) const override;
    G4GlitchCowWStringRaw m_operationSystem;

    static int getOperationSystemVersion(glitch::COSOperator::Self *self);
    static void copyToClipboard();
    static int getTextFromClipboard();
    static int getProcessorSpeedMHz();
    static int getSystemMemory();
    static glitch::COSOperator::Self * Construct(glitch::COSOperator::Self *self, const char *a2);
    static void Destroy(glitch::COSOperator::Self *self);
    static void Destroy_eacef830(glitch::COSOperator::Self *self);
};

class ITimer : public IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    ITimer() = default;
    ~ITimer() override;
    virtual uint64_t v_getRealTime() const = 0;
    virtual uint32_t v_getTime() const = 0;
    virtual void setTime(uint32_t time) = 0;
    virtual void v_stop() = 0;
    virtual void v_start() = 0;
    virtual void setSpeed(float speed) = 0;
    virtual double v_getSpeed() const = 0;
    virtual bool v_isStopped() const = 0;
    virtual void v_tick() = 0;

    static void Destroy(glitch::ITimer::Self *self);
    static void Destroy_eacef3c0(glitch::ITimer::Self *self);
};

class CTimer : public ITimer {
public:
    struct Self { uint8_t opaque[256]; };
    CTimer() = default;
    ~CTimer() override;
    uint64_t v_getRealTime() const override;
    uint32_t v_getTime() const override;
    void setTime(uint32_t time) override;
    void v_stop() override;
    void v_start() override;
    void setSpeed(float speed) override;
    double v_getSpeed() const override;
    bool v_isStopped() const override;
    void v_tick() override;

    static void Destroy(glitch::CTimer::Self *self);
    static void Destroy_eacef270(glitch::CTimer::Self *self);
    static int tick();
    static int isStopped();
    static long double getSpeed();
    static int setSpeed(glitch::CTimer::Self *self, glitch::os::Timer::Self *a2);
    static int start();
    static int stop();
    static int setTime(glitch::CTimer::Self *self, glitch::os::Timer::Self *a2);
    static int getTime();
    static uint64_t getRealTime();
};

class IWeakReference : public IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    IWeakReference() = default;
    ~IWeakReference() override;
    void *m_object;

    static void Destroy(glitch::IWeakReference::Self *self);
    static void Destroy_ead7e200(glitch::IWeakReference::Self *self);
};

namespace irradiance {
class IIrradianceManager : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    IIrradianceManager() = default;
    ~IIrradianceManager() override;
    virtual bool getParameters(const glitch::core::vector3d<float> &pos,
                               float *p0, float *p1, float *p2, float *p3, float *p4,
                               float *p5, float *p6, float *p7, float *p8) const = 0;
    IDevice  *m_device;
    uint32_t  m_field0c;
    uint32_t  m_field10;
    bool      m_flag14;

    static void Destroy(glitch::irradiance::IIrradianceManager::Self *self);
    static void Destroy_ead8abb0(glitch::irradiance::IIrradianceManager::Self *self);
    static glitch::irradiance::IIrradianceManager::Self * Construct(glitch::irradiance::IIrradianceManager::Self *self, glitch::IDevice::Self *a2);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, glitch::irradiance::IIrradianceManager::Self *>::value && std::is_same<A2, glitch::IDevice::Self *>::value), int>::type = 0> static inline glitch::irradiance::IIrradianceManager::Self * Construct(A1 a1, A2 a2) { return glitch::irradiance::IIrradianceManager::Construct(g4_arg_cast<glitch::irradiance::IIrradianceManager::Self *>(a1), g4_arg_cast<glitch::IDevice::Self *>(a2)); }
};
} // namespace irradiance

namespace indexedIrradiance {
class CIndexedIrradianceManager : public glitch::irradiance::IIrradianceManager {
public:
    struct Self { uint8_t opaque[256]; };
    CIndexedIrradianceManager() = default;
    ~CIndexedIrradianceManager() override;
    bool getParameters(const glitch::core::vector3d<float> &pos,
                       float *p0, float *p1, float *p2, float *p3, float *p4,
                       float *p5, float *p6, float *p7, float *p8) const override;
    glitch::core::aabbox3d<float>   m_bbox;
    glitch::core::vector3d<float>   m_step;
    glitch::core::vector3d<int32_t> m_dims;
    uint32_t m_field48;
    uint32_t m_field4c;
    void    *m_probeData;
    void    *m_indexData;
    uint32_t m_field58;
    uint32_t m_field5c;
    uint32_t m_field60;
    uint32_t m_field64;
    uint32_t m_field68;

    static uintptr_t BlackProbe;
    static uintptr_t DefaultPrecision;
    static uintptr_t FourCC;
    static uintptr_t Version;
    static bool compareProbeSimilarityUsingNbNeighbours(int a1, int a2);
    static void clear(glitch::indexedIrradiance::CIndexedIrradianceManager::Self *self);
    static int initialiseIrradianceData(glitch::indexedIrradiance::CIndexedIrradianceManager::Self *self);
    static int initialiseIrradianceData(glitch::indexedIrradiance::CIndexedIrradianceManager::Self *a1, int a2, float a3, int *a4);
    static bool compareProbeSimilarityUsingAvgDistance(int a1, int a2);
    static void expandIrradianceInternal(uint32_t *a1, int *a2, int a3);
    static void expandIrradiance(uint32_t *a1, int *a2, int a3);
    static uint32_t * compressIndex(glitch::indexedIrradiance::CIndexedIrradianceManager::Self *self);
    static uint32_t * simulateIndexCompression(glitch::indexedIrradiance::CIndexedIrradianceManager::Self *self);
    static void findSHCoefRange(glitch::indexedIrradiance::CIndexedIrradianceManager::Self *self);
    static int load(glitch::indexedIrradiance::CIndexedIrradianceManager::Self *a1, const char *a2);
    static int load_eada0f90(glitch::indexedIrradiance::CIndexedIrradianceManager::Self *self, const char *a2);
    static glitch::indexedIrradiance::CIndexedIrradiancePoint::Self * getIndexedPointOptim(glitch::indexedIrradiance::CIndexedIrradiancePoint::Self *a1, int a2, float *a3, int a4);
    static glitch::indexedIrradiance::CIndexedIrradiancePoint::Self * getIndexedPoint(glitch::indexedIrradiance::CIndexedIrradiancePoint::Self *a1, int a2, float *a3, int a4);
    static glitch::indexedIrradiance::CIndexedIrradiancePoint::Self * getIndexedPoint(glitch::indexedIrradiance::CIndexedIrradiancePoint::Self *a1, int a2, float *a3);
    static void getParameters(const void *a1, float *a2, float *a3, float *a4, float *a5, float *a6, float *a7, float *a8, float *a9, float *a10, float *a11);
    static void compressIrradiance(glitch::indexedIrradiance::CIndexedIrradianceManager::Self *self, float a2, char *a3);
    static void loadAndCompare(glitch::indexedIrradiance::CIndexedIrradianceManager::Self *a1, const char *a2, const char *a3, const void *a4);
    static glitch::indexedIrradiance::CIndexedIrradianceManager::Self * Construct(glitch::indexedIrradiance::CIndexedIrradianceManager::Self *self, glitch::IDevice::Self *a2);
    static int getProbeIndexWithClamp(glitch::indexedIrradiance::CIndexedIrradianceManager::Self *self, int a2, int a3, int a4, int a5);
    static int getProbeIndexWithClamp(glitch::indexedIrradiance::CIndexedIrradianceManager::Self *self, int a2, int a3, int a4, int a5, int a6, int a7);
};
} // namespace indexedIrradiance

namespace res {
class FileReader {
public:
    struct Self { uint8_t opaque[256]; };
    FileReader() = default;
    virtual ~FileReader();
    virtual int32_t tell() = 0;
    virtual int32_t read(void *buf, uint32_t size) = 0;
    virtual bool seek(long offset, bool relative) = 0;
    virtual int32_t getSize() = 0;

    static void Destroy(glitch::res::FileReader::Self *self);
    static void Destroy_eadce010(glitch::res::FileReader::Self *self);
};

class onDemandReader {
public:
    struct Self { uint8_t opaque[256]; };
    onDemandReader() = default;
    virtual ~onDemandReader();
    virtual bool read(int32_t off, int32_t sz, void *dst) = 0;
    virtual bool read(int32_t off, int32_t sz, void *dst,
                      void (*cb)(int32_t, int32_t, void *, void *), void *userData) = 0;

    static void Destroy(glitch::res::onDemandReader::Self *self);
    static void Destroy_eadce040(glitch::res::onDemandReader::Self *self);
};
} // namespace res

namespace core {
class CQuickHull2D {
public:
    struct Self { uint8_t opaque[256]; };
    CQuickHull2D() = default;
    virtual ~CQuickHull2D();
    void *m_impl;

    static int getEdgeCount(glitch::core::CQuickHull2D::Self *self);
    static uint32_t * getEdgeInfo(int a1, uint32_t *a2, int a3);
    static void clear(glitch::core::CQuickHull2D::Self *self);
    static void Destroy(glitch::core::CQuickHull2D::Self *self);
    static void Destroy_eaf63330(glitch::core::CQuickHull2D::Self *self);
    static int build(float **a1, int a2, int a3, float *a4);
    static Self *Construct(Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0> static inline Self * Construct(A1 a1) { return glitch::core::CQuickHull2D::Construct(g4_arg_cast<Self *>(a1)); }
};

class CQuickHull3D {
public:
    struct Self { uint8_t opaque[256]; };
    CQuickHull3D() = default;
    virtual ~CQuickHull3D();
    void *m_impl;

    static int getTriangleCount(glitch::core::CQuickHull3D::Self *self);
    static uint32_t * getTriangleInfo(int a1, uint32_t *a2, int a3);
    static int getEdgeCount(glitch::core::CQuickHull3D::Self *self);
    static int isPlanar(glitch::core::CQuickHull3D::Self *self);
    static int isPointInside(int a1, float *a2);
    static int * getVertexInfo(glitch::core::CQuickHull3D::Self *self, int *a2, int a3);
    static int getVertexCount(glitch::core::CQuickHull3D::Self *self);
    static void clear(glitch::core::CQuickHull3D::Self *self);
    static void Destroy(glitch::core::CQuickHull3D::Self *self);
    static void Destroy_eaf66070(glitch::core::CQuickHull3D::Self *self);
    static int getEdgeInfo(int a1, uint32_t *a2, int a3);
    static int buildPlanar(int a1, float *a2, float *a3, float *a4);
    static int build(int **a1, float *a2, float *a3, int a4);
    static Self *Construct(Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::core::CQuickHull3D::Self *>::value)), int>::type = 0> static inline void Destroy_eaf66070(A1 a1) { glitch::core::CQuickHull3D::Destroy_eaf66070(g4_arg_cast<glitch::core::CQuickHull3D::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, float *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, float *>::value)), int>::type = 0> static inline int buildPlanar(A1 a1, A2 a2, A3 a3, A4 a4) { return glitch::core::CQuickHull3D::buildPlanar(g4_arg_cast<int>(a1), g4_arg_cast<float *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<float *>(a4)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::core::CQuickHull3D::Self *>::value)), int>::type = 0> static inline int getEdgeCount(A1 a1) { return glitch::core::CQuickHull3D::getEdgeCount(g4_arg_cast<glitch::core::CQuickHull3D::Self *>(a1)); }
};

class CVertexMerger : public glitch::IReferenceCounted {
public:
    struct Self { uint8_t opaque[256]; };
    CVertexMerger() = default;
    ~CVertexMerger() override;
    void          *m_bucketHeads;
    void          *m_bucketCounts;
    G4GlitchVecRaw m_nodes;

    static void Destroy(glitch::core::CVertexMerger::Self *self);
    static void Destroy_eaf23440(glitch::core::CVertexMerger::Self *self);
    static void Construct(glitch::core::CVertexMerger::Self *self);
    static int merge(int a1, int a2, int a3, float *a4, int a5, float *a6, float a7);
};

class IStatic3DTree {
public:
    struct Self { uint8_t opaque[256]; };

    class ICostFunction {
    public:
        struct Self { uint8_t opaque[256]; };
        ICostFunction() = default;
        virtual ~ICostFunction();
        virtual double setup(const aabbox3d<float> &box, uint32_t count) = 0;
        virtual double eval(uint32_t axis, float pos, uint32_t leftCnt, uint32_t rightCnt) = 0;

        static void Destroy(glitch::core::IStatic3DTree::ICostFunction::Self *self);
        static void Destroy_eaf76980(glitch::core::IStatic3DTree::ICostFunction::Self *self);
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::core::IStatic3DTree::ICostFunction::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::core::IStatic3DTree::ICostFunction::Destroy(g4_arg_cast<glitch::core::IStatic3DTree::ICostFunction::Self *>(a1)); }
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::core::IStatic3DTree::ICostFunction::Self *>::value)), int>::type = 0> static inline void Destroy_eaf76980(A1 a1) { glitch::core::IStatic3DTree::ICostFunction::Destroy_eaf76980(g4_arg_cast<glitch::core::IStatic3DTree::ICostFunction::Self *>(a1)); }
    };

    class CBuildOptions {
    public:
        struct Self { uint8_t opaque[256]; };
        CBuildOptions() = default;
        virtual ~CBuildOptions();
        uint32_t m_maxDepth;
        uint32_t m_maxLeafSize;
        uint32_t m_minLeafSize;
        float    m_emptyBonus;

        static glitch::core::IStatic3DTree::CBuildOptions::Self * Construct(glitch::core::IStatic3DTree::CBuildOptions::Self *self);
        static void Destroy(glitch::core::IStatic3DTree::CBuildOptions::Self *self);
        static void Destroy_eaf76950(glitch::core::IStatic3DTree::CBuildOptions::Self *self);
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::core::IStatic3DTree::CBuildOptions::Self *>::value)), int>::type = 0> static inline void Destroy_eaf76950(A1 a1) { glitch::core::IStatic3DTree::CBuildOptions::Destroy_eaf76950(g4_arg_cast<glitch::core::IStatic3DTree::CBuildOptions::Self *>(a1)); }
    };

    IStatic3DTree() = default;
    virtual ~IStatic3DTree();
    virtual void getClippedBounds(aabbox3d<float> &out, const aabbox3d<float> &clip, uint32_t idx) = 0;
    virtual bool intersectWithLeaf(uint32_t leafIdx, uint32_t count, const vector3d<float> &orig,
                                   const vector3d<float> &dir, float tMin, float tMax,
                                   void *info) const = 0;
    virtual uint32_t makeLeafData(const uint32_t *begin, const uint32_t *end) = 0;
    virtual void onReservedSlot5();

    aabbox3d<float> m_bounds;
    uint32_t        m_field1c;
    G4GlitchVecRaw  m_nodes;
    void           *m_buildStats;
    void           *m_traversalStats;

    static uintptr_t DefaultBuildOptions;
    static void Destroy(glitch::core::IStatic3DTree::Self *self);
    static void Destroy_eaf20ea0(glitch::core::IStatic3DTree::Self *self);
    static glitch::core::IStatic3DTree::Self * clear(glitch::core::IStatic3DTree::Self *self, bool a2);
    static int getBuildStatistics(int a1, int a2);
    static uint32_t * clearTraversalStatistics(glitch::core::IStatic3DTree::Self *self);
    static unsigned int * getTraversalStatistics(glitch::core::IStatic3DTree::Self *self, unsigned int *a2, unsigned int *a3, unsigned int *a4);
    static int intersect(int a1, float *a2, float *a3, char a4, int a5, float *a6);
    static int get(int a1, uint32_t *a2, int *a3, float *a4);
    static int makeLeaf(uint32_t *a1, unsigned int *a2, int a3, int a4, unsigned int a5, float *a6, unsigned int a7);
    static void split(int a1, float *a2, int a3, float *a4, int a5, int a6, unsigned int a7, float a8, float a9);
    static void build(int a1, int a2, int a3, int a4, int a5);
    static void build(int a1, int a2, int a3, int a4, int a5, int a6, int a7);
    static Self *Construct( Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value && g4_can_pass<A6, int>::value && g4_can_pass<A7, int>::value)), int>::type = 0> static inline void build(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { glitch::core::IStatic3DTree::build(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5), g4_arg_cast<int>(a6), g4_arg_cast<int>(a7)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glitch::core::IStatic3DTree::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glitch::core::IStatic3DTree::Destroy(g4_arg_cast<glitch::core::IStatic3DTree::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0> static inline Self * Construct(A1 a1) { return glitch::core::IStatic3DTree::Construct(g4_arg_cast<Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glitch::core::IStatic3DTree::Self *>::value && g4_can_pass<A2, bool>::value)), int>::type = 0> static inline glitch::core::IStatic3DTree::Self * clear(A1 a1, A2 a2) { return glitch::core::IStatic3DTree::clear(g4_arg_cast<glitch::core::IStatic3DTree::Self *>(a1), g4_arg_cast<bool>(a2)); }
};

class SSAHStatic3DTreeCostFunction : public IStatic3DTree::ICostFunction {
public:
    struct Self { uint8_t opaque[256]; };
    SSAHStatic3DTreeCostFunction() = default;
    ~SSAHStatic3DTreeCostFunction() override;
    double setup(const aabbox3d<float> &box, uint32_t count) override;
    double eval(uint32_t axis, float pos, uint32_t leftCnt, uint32_t rightCnt) override;

    float           m_traversalCost;
    float           m_intersectCost;
    float           m_emptyBonus;
    aabbox3d<float> m_box;
    uint32_t        m_primCount;
    float           m_invTotalArea;
    float           m_extents[2];

    static long double setup(void *a1, float *a2, unsigned int a3);
    static glitch::core::SSAHStatic3DTreeCostFunction::Self * Construct(glitch::core::SSAHStatic3DTreeCostFunction::Self *self);
    static glitch::core::SSAHStatic3DTreeCostFunction::Self * Construct(glitch::core::SSAHStatic3DTreeCostFunction::Self *self, float a2, float a3, float a4);
    static unsigned int selectAxis(glitch::core::SSAHStatic3DTreeCostFunction::Self *self, unsigned int a2);
    static long double eval(glitch::core::SSAHStatic3DTreeCostFunction::Self *self, unsigned int a2, float a3, unsigned int a4, unsigned int a5);
    static void Destroy(glitch::core::SSAHStatic3DTreeCostFunction::Self *self);
    static void Destroy_eaf768f0(glitch::core::SSAHStatic3DTreeCostFunction::Self *self);
};
} // namespace core
} // namespace glitch
