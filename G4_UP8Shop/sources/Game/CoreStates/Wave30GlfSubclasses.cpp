#include "Game/CoreStates/Wave30GlfSubclasses.h"

#include "Core/Utils/DecompTypes.h"
#include "GrapherLegacyDecls.h"
#include "Game/Menu/GamepadAndButtonMapping.h"
#include <new>
#include <new>
#include "Core/Memory/GameAllocator.h"
#include "GlfLegacyDecls.h"
#include "GlitchCoreLegacyDecls.h"
#include "gameswf/GameSwfLegacyDecls.h"

#include <cstdlib>

extern "C" {
int32_t (**g4r_775500(uint32_t *g4p_a1))(int32_t);
int32_t  g4r_774fd0(void);
void    *g4r_7750b0(void);
void     g4r_775150(void *g4p_a1, uint32_t *g4p_a2);
void     g4r_775280(void *g4p_a1, uint32_t *g4p_a2);

int32_t (**g4r_bd1de0(uint32_t *g4p_a1))(int32_t);
int32_t  g4r_bd0960(void);
void    *g4r_bd1770(void);
void     g4r_bd1810(void *g4p_a1, uint32_t *g4p_a2);
void     g4r_bd1940(void *g4p_a1, uint32_t *g4p_a2);

int32_t (**g4r_bd0420(uint32_t *g4p_a1))(int32_t);
int32_t  g4r_bcfe30(void *g4p_a1);
void    *g4r_bd0120(void);
void     g4r_bd02f0(void *g4p_a1, uint32_t *g4p_a2);
void     g4r_bd01c0(void *g4p_a1, uint32_t *g4p_a2);

int32_t (**g4r_bd10b0(uint32_t *g4p_a1))(int32_t);
int32_t  g4r_bd0a30(void);
void    *g4r_bd0b10(void);
void     g4r_bd0bb0(void *g4p_a1, uint32_t *g4p_a2);
void     g4r_bd0ce0(void *g4p_a1, uint32_t *g4p_a2);

int32_t *g4r_a378b0(uint32_t *g4p_a1);
void     g4r_a37740(void *g4p_a1);
void     g4r_a95ab0(void *g4p_a1);
int32_t  g4r_bab2b0(void *g4p_a1, const void *g4p_a2);
int32_t  g4r_b75290(void *g4p_a2);
}

// DFD:37894 declares sub_AD9FC0 variadically; provide exact TU19:29912 prototype.
int (**sub_AD9FC0(void *a1))(int);

// Missing from DFD; defined in TU20_GLAdsPugixmlAndActorRegistry.cpp:37582.
int sub_BB57E0(glf::App::Self *a1);

namespace {


template <typename Base>
struct TailProbe : Base {
    uint8_t tail;
};

template <typename Base>
struct AbstractHandlerTailProbe : Base {
    int Consume() override { return 0; }
    uint8_t tail;
};

} // namespace

// ============================================================================
// Compile-time ABI layout, dsize (TailProbe), member offset & MI verification
// (ALL 25 converted classes)
// ============================================================================

// 1..8: Wave 30D-post25B glf::TaskHandlerImpl_*
static_assert(sizeof(glf::TaskHandlerImpl_SpawnBase) == 16 && alignof(glf::TaskHandlerImpl_SpawnBase) == 4, "TaskHandlerImpl_SpawnBase ABI");
static_assert(offsetof(AbstractHandlerTailProbe<glf::TaskHandlerImpl_SpawnBase>, tail) == 16, "TaskHandlerImpl_SpawnBase dsize == 16");
static_assert(offsetof(glf::TaskHandlerImpl_SpawnBase, m_condition) == 4, "SpawnBase::m_condition @ +4");
static_assert(offsetof(glf::TaskHandlerImpl_SpawnBase, m_threadId) == 12, "SpawnBase::m_threadId @ +12");

static_assert(sizeof(glf::TaskHandlerImpl_Spawn) == 16 && alignof(glf::TaskHandlerImpl_Spawn) == 4, "TaskHandlerImpl_Spawn ABI");
static_assert(offsetof(TailProbe<glf::TaskHandlerImpl_Spawn>, tail) == 16, "TaskHandlerImpl_Spawn dsize == 16");

static_assert(sizeof(glf::TaskHandlerImpl_TU20ABase) == 16 && alignof(glf::TaskHandlerImpl_TU20ABase) == 4, "TaskHandlerImpl_TU20ABase ABI");
static_assert(offsetof(AbstractHandlerTailProbe<glf::TaskHandlerImpl_TU20ABase>, tail) == 16, "TaskHandlerImpl_TU20ABase dsize == 16");

static_assert(sizeof(glf::TaskHandlerImpl_TU20A) == 16 && alignof(glf::TaskHandlerImpl_TU20A) == 4, "TaskHandlerImpl_TU20A ABI");
static_assert(offsetof(TailProbe<glf::TaskHandlerImpl_TU20A>, tail) == 16, "TaskHandlerImpl_TU20A dsize == 16");

static_assert(sizeof(glf::TaskHandlerImpl_AppQuitBase) == 16 && alignof(glf::TaskHandlerImpl_AppQuitBase) == 4, "TaskHandlerImpl_AppQuitBase ABI");
static_assert(offsetof(AbstractHandlerTailProbe<glf::TaskHandlerImpl_AppQuitBase>, tail) == 16, "TaskHandlerImpl_AppQuitBase dsize == 16");

static_assert(sizeof(glf::TaskHandlerImpl_AppQuit) == 24 && alignof(glf::TaskHandlerImpl_AppQuit) == 4, "TaskHandlerImpl_AppQuit ABI");
static_assert(offsetof(TailProbe<glf::TaskHandlerImpl_AppQuit>, tail) == 24, "TaskHandlerImpl_AppQuit dsize == 24");
static_assert(offsetof(glf::TaskHandlerImpl_AppQuit, m_timeSliceUsLo) == 16, "AppQuit::m_timeSliceUsLo @ +16");
static_assert(offsetof(glf::TaskHandlerImpl_AppQuit, m_timeSliceUsHi) == 20, "AppQuit::m_timeSliceUsHi @ +20");

static_assert(sizeof(glf::TaskHandlerImpl_TU20BBase) == 16 && alignof(glf::TaskHandlerImpl_TU20BBase) == 4, "TaskHandlerImpl_TU20BBase ABI");
static_assert(offsetof(AbstractHandlerTailProbe<glf::TaskHandlerImpl_TU20BBase>, tail) == 16, "TaskHandlerImpl_TU20BBase dsize == 16");

static_assert(sizeof(glf::TaskHandlerImpl_TU20B) == 16 && alignof(glf::TaskHandlerImpl_TU20B) == 4, "TaskHandlerImpl_TU20B ABI");
static_assert(offsetof(TailProbe<glf::TaskHandlerImpl_TU20B>, tail) == 16, "TaskHandlerImpl_TU20B dsize == 16");

// 9..11: Wave 30D-post25B glf::TaskThreadImpl subclasses
static_assert(sizeof(SpawnZoneTaskThread) == 40 && alignof(SpawnZoneTaskThread) == 4, "SpawnZoneTaskThread ABI");
static_assert(offsetof(TailProbe<SpawnZoneTaskThread>, tail) == 40, "SpawnZoneTaskThread dsize == 40");

static_assert(sizeof(TU20TaskThreadA) == 40 && alignof(TU20TaskThreadA) == 4, "TU20TaskThreadA ABI");
static_assert(offsetof(TailProbe<TU20TaskThreadA>, tail) == 40, "TU20TaskThreadA dsize == 40");

static_assert(sizeof(TU20TaskThreadB) == 40 && alignof(TU20TaskThreadB) == 4, "TU20TaskThreadB ABI");
static_assert(offsetof(TailProbe<TU20TaskThreadB>, tail) == 40, "TU20TaskThreadB dsize == 40");

// 12..14: VersionUpdater threads & ResourceManager
static_assert(sizeof(VersionUpdaterThread) == 60 && alignof(VersionUpdaterThread) == 4, "VersionUpdaterThread ABI");
static_assert(offsetof(TailProbe<VersionUpdaterThread>, tail) == 60, "VersionUpdaterThread dsize == 60");
static_assert(offsetof(VersionUpdaterThread, m_url) == 32, "VersionUpdaterThread::m_url @ +32");
static_assert(offsetof(VersionUpdaterThread, m_buf) == 40, "VersionUpdaterThread::m_buf @ +40");
static_assert(offsetof(VersionUpdaterThread, m_mutexRaw) == 44, "VersionUpdaterThread::m_mutexRaw @ +44");

static_assert(sizeof(VersionUpdaterDownloadThread) == 64 && alignof(VersionUpdaterDownloadThread) == 4, "VersionUpdaterDownloadThread ABI");
static_assert(offsetof(TailProbe<VersionUpdaterDownloadThread>, tail) == 64, "VersionUpdaterDownloadThread dsize == 64");
static_assert(offsetof(VersionUpdaterDownloadThread, m_downloadPath) == 60, "VersionUpdaterDownloadThread::m_downloadPath @ +60");

static_assert(sizeof(ResourceManager) == 96 && alignof(ResourceManager) == 4, "ResourceManager ABI");
static_assert(offsetof(TailProbe<ResourceManager>, tail) == 96, "ResourceManager dsize == 96");
static_assert(offsetof(ResourceManager, m_fields) == 16, "ResourceManager::m_fields @ +16");

// 15..19: Wave 30C 5 glf::Task subclasses
static_assert(sizeof(CGameTaskTU05) == 36 && alignof(CGameTaskTU05) == 4, "CGameTaskTU05 ABI");
static_assert(offsetof(TailProbe<CGameTaskTU05>, tail) == 36, "CGameTaskTU05 dsize == 36");

static_assert(sizeof(CGameTaskTU09) == 40 && alignof(CGameTaskTU09) == 4, "CGameTaskTU09 ABI");
static_assert(offsetof(TailProbe<CGameTaskTU09>, tail) == 40, "CGameTaskTU09 dsize == 40");
static_assert(offsetof(CGameTaskTU09, m_owner) == 36, "CGameTaskTU09::m_owner @ +36");

static_assert(sizeof(CGameTaskTU10) == 40 && alignof(CGameTaskTU10) == 4, "CGameTaskTU10 ABI");
static_assert(offsetof(TailProbe<CGameTaskTU10>, tail) == 40, "CGameTaskTU10 dsize == 40");
static_assert(offsetof(CGameTaskTU10, m_owner) == 36, "CGameTaskTU10::m_owner @ +36");

static_assert(sizeof(CGameTaskTU15) == 40 && alignof(CGameTaskTU15) == 4, "CGameTaskTU15 ABI");
static_assert(offsetof(TailProbe<CGameTaskTU15>, tail) == 40, "CGameTaskTU15 dsize == 40");
static_assert(offsetof(CGameTaskTU15, m_owner) == 36, "CGameTaskTU15::m_owner @ +36");

static_assert(sizeof(CGameTaskTU20) == 36 && alignof(CGameTaskTU20) == 4, "CGameTaskTU20 ABI");
static_assert(offsetof(TailProbe<CGameTaskTU20>, tail) == 36, "CGameTaskTU20 dsize == 36");

// 20..25: Streams, Apps, Thread4k & TRunnable<PhysicsUpdateTaskFunctor>
static_assert(sizeof(CBufferedFileMemoryStream) == 92 && alignof(CBufferedFileMemoryStream) == 4, "CBufferedFileMemoryStream ABI");
static_assert(offsetof(TailProbe<CBufferedFileMemoryStream>, tail) == 92, "CBufferedFileMemoryStream dsize == 92");
static_assert(offsetof(CBufferedFileMemoryStream, m_fileStreamRaw) == 40, "CBufferedFileMemoryStream::m_fileStreamRaw @ +40");

static_assert(sizeof(CGlitchReadFileStream) == 36 && alignof(CGlitchReadFileStream) == 4, "CGlitchReadFileStream ABI");
static_assert(offsetof(TailProbe<CGlitchReadFileStream>, tail) == 36, "CGlitchReadFileStream dsize == 36");
static_assert(offsetof(CGlitchReadFileStream, m_readFile) == 32, "CGlitchReadFileStream::m_readFile @ +32");

static_assert(sizeof(EmptyApp) == 784 && alignof(EmptyApp) == 4, "EmptyApp ABI");
static_assert(offsetof(TailProbe<EmptyApp>, tail) == 784, "EmptyApp dsize == 784");

static_assert(sizeof(GameThread4k) == 28 && alignof(GameThread4k) == 4, "GameThread4k ABI");
static_assert(offsetof(TailProbe<GameThread4k>, tail) == 28, "GameThread4k dsize == 28");

static_assert(sizeof(Application) == 1120 && alignof(Application) == 4, "Application ABI");
static_assert(offsetof(TailProbe<Application>, tail) == 1120, "Application dsize == 1120");
static_assert(offsetof(Application, m_appDerivedWords) == 784, "Application::m_appDerivedWords @ +784");

static_assert(sizeof(PhysicsUpdateTaskFunctor) == 8 && alignof(PhysicsUpdateTaskFunctor) == 4, "PhysicsUpdateTaskFunctor ABI");
static_assert(sizeof(glf::task_detail::TRunnable<PhysicsUpdateTaskFunctor>) == 12 &&
              alignof(glf::task_detail::TRunnable<PhysicsUpdateTaskFunctor>) == 4,
              "TRunnable<PhysicsUpdateTaskFunctor> ABI");
static_assert(offsetof(TailProbe<glf::task_detail::TRunnable<PhysicsUpdateTaskFunctor>>, tail) == 12,
              "TRunnable<PhysicsUpdateTaskFunctor> dsize == 12");
static_assert(offsetof(glf::task_detail::TRunnable<PhysicsUpdateTaskFunctor>, m_functor) == 4,
              "TRunnable<PhysicsUpdateTaskFunctor>::m_functor @ +4");

// ============================================================================
// 1. Wave 30D-post25B: 8 glf::TaskHandlerImpl_* Implementations
// ============================================================================

namespace glf {

// [1] glf::TaskHandlerImpl_SpawnBase (glf::TaskHandlerBase::~TaskHandlerBase is trivial = default)
TaskHandlerImpl_SpawnBase::~TaskHandlerImpl_SpawnBase() {
    g4r_775500(reinterpret_cast<uint32_t *>(this));
}
bool TaskHandlerImpl_SpawnBase::IsEquivalent(TaskHandlerBase *other) {
    return sub_774590(this, other);
}
void *TaskHandlerImpl_SpawnBase::GetTaskManagerPtr() {
    return g4r_7750b0();
}
void TaskHandlerImpl_SpawnBase::AddCondition(TaskCondition *cond) {
    g4r_775150(this, reinterpret_cast<uint32_t *>(cond));
}
void TaskHandlerImpl_SpawnBase::RemoveCondition(TaskCondition *cond) {
    g4r_775280(this, reinterpret_cast<uint32_t *>(cond));
}

// [2] glf::TaskHandlerImpl_Spawn (D1 0x775650 identical to SpawnBase -> = default!)
TaskHandlerImpl_Spawn::~TaskHandlerImpl_Spawn() = default;
int TaskHandlerImpl_Spawn::Consume() {
    return g4r_774fd0();
}

// [3] glf::TaskHandlerImpl_TU20ABase
TaskHandlerImpl_TU20ABase::~TaskHandlerImpl_TU20ABase() {
    g4r_bd1de0(reinterpret_cast<uint32_t *>(this));
}
bool TaskHandlerImpl_TU20ABase::IsEquivalent(TaskHandlerBase *other) {
    return sub_BC2340(this, other);
}
void *TaskHandlerImpl_TU20ABase::GetTaskManagerPtr() {
    return g4r_bd1770();
}
void TaskHandlerImpl_TU20ABase::AddCondition(TaskCondition *cond) {
    g4r_bd1810(this, reinterpret_cast<uint32_t *>(cond));
}
void TaskHandlerImpl_TU20ABase::RemoveCondition(TaskCondition *cond) {
    g4r_bd1940(this, reinterpret_cast<uint32_t *>(cond));
}

// [4] glf::TaskHandlerImpl_TU20A (D1 0xbd1f30 identical to TU20ABase -> = default!)
TaskHandlerImpl_TU20A::~TaskHandlerImpl_TU20A() = default;
int TaskHandlerImpl_TU20A::Consume() {
    return g4r_bd0960();
}

// [5] glf::TaskHandlerImpl_AppQuitBase
TaskHandlerImpl_AppQuitBase::~TaskHandlerImpl_AppQuitBase() {
    g4r_bd0420(reinterpret_cast<uint32_t *>(this));
}
bool TaskHandlerImpl_AppQuitBase::IsEquivalent(TaskHandlerBase *other) {
    return sub_BC2380(this, other);
}
void *TaskHandlerImpl_AppQuitBase::GetTaskManagerPtr() {
    return g4r_bd0120();
}
void TaskHandlerImpl_AppQuitBase::AddCondition(TaskCondition *cond) {
    g4r_bd02f0(this, reinterpret_cast<uint32_t *>(cond));
}
void TaskHandlerImpl_AppQuitBase::RemoveCondition(TaskCondition *cond) {
    g4r_bd01c0(this, reinterpret_cast<uint32_t *>(cond));
}

// [6] glf::TaskHandlerImpl_AppQuit (D1 0xbd06c0 identical to AppQuitBase -> = default!)
TaskHandlerImpl_AppQuit::~TaskHandlerImpl_AppQuit() = default;
int TaskHandlerImpl_AppQuit::Consume() {
    return g4r_bcfe30(this);
}

// [7] glf::TaskHandlerImpl_TU20BBase
TaskHandlerImpl_TU20BBase::~TaskHandlerImpl_TU20BBase() {
    g4r_bd10b0(reinterpret_cast<uint32_t *>(this));
}
bool TaskHandlerImpl_TU20BBase::IsEquivalent(TaskHandlerBase *other) {
    return sub_BC23C0(this, other);
}
void *TaskHandlerImpl_TU20BBase::GetTaskManagerPtr() {
    return g4r_bd0b10();
}
void TaskHandlerImpl_TU20BBase::AddCondition(TaskCondition *cond) {
    g4r_bd0bb0(this, reinterpret_cast<uint32_t *>(cond));
}
void TaskHandlerImpl_TU20BBase::RemoveCondition(TaskCondition *cond) {
    g4r_bd0ce0(this, reinterpret_cast<uint32_t *>(cond));
}

// [8] glf::TaskHandlerImpl_TU20B (D1 0xbd0f60 identical to TU20BBase -> = default!)
TaskHandlerImpl_TU20B::~TaskHandlerImpl_TU20B() = default;
int TaskHandlerImpl_TU20B::Consume() {
    return g4r_bd0a30();
}

} // namespace glf

// ============================================================================
// 2. Wave 30D-post25B: 3 glf::TaskThreadImpl Subclasses
// ============================================================================

// [9] SpawnZoneTaskThread (D1 0x774840 only calls TaskThreadImpl::Destroy -> = default!)
SpawnZoneTaskThread::~SpawnZoneTaskThread() = default;
void SpawnZoneTaskThread::Run() {
    sub_7758F0(reinterpret_cast<glf::TaskThreadImpl::Self *>(this));
}

// [10] TU20TaskThreadA (D1 0xbc2b30 only calls TaskThreadImpl::Destroy -> = default!)
TU20TaskThreadA::~TU20TaskThreadA() = default;
void TU20TaskThreadA::Run() {
    sub_BD1200(reinterpret_cast<glf::TaskThreadImpl::Self *>(this));
}

// [11] TU20TaskThreadB (D1 0xbc2b60 only calls TaskThreadImpl::Destroy -> = default!)
TU20TaskThreadB::~TU20TaskThreadB() = default;
void TU20TaskThreadB::Run() {
    sub_BD1A70(reinterpret_cast<glitch::core::Self **>(this));
}

// ============================================================================
// 3. Wave 30D-post25B: VersionUpdater Threads & ResourceManager
// ============================================================================

// [12] VersionUpdaterThread — SPLIT DTOR (x86 0xa389f0):
// Derived-only teardown (free(m_buf@+40), Mutex::Destroy(+44), string::Destroy(+32));
// omit glf::Thread::Destroy so C++ chains ~Thread4k() -> ~Thread() exactly once!
VersionUpdaterThread::~VersionUpdaterThread() {
    if (m_buf != nullptr) {
        std::free(m_buf);
        m_buf = nullptr;
    }
    glf::Mutex::Destroy(reinterpret_cast<glf::Mutex::Self *>(&m_mutexRaw));
    g4_std::string::Destroy(&m_url);
}
void VersionUpdaterThread::Run() {
    g4r_a378b0(reinterpret_cast<uint32_t *>(this));
}

// [13] VersionUpdaterDownloadThread — SPLIT DTOR (x86 0xa87600):
// CRITICAL TRIPLE DOUBLE-FREE AVOIDANCE: destroy ONLY m_downloadPath@+60!
// Omit ALL inlined VersionUpdaterThread & glf::Thread cleanup; C++ chains ~VersionUpdaterThread() -> ~Thread()!
VersionUpdaterDownloadThread::~VersionUpdaterDownloadThread() {
    g4_std::string::Destroy(&m_downloadPath);
}
void VersionUpdaterDownloadThread::Run() {
    g4r_a37740(this);
}

// [14] ResourceManager — D1 0xad9fc0 (non-circular; sub_AD9FC0 stays in TU19):
// Embedded members (+16..+95) are opaque raw words; all 3 MI bases have trivial/idempotent dtors.
ResourceManager::~ResourceManager() {
    sub_AD9FC0(this);
}
void ResourceManager::Run() {
    g4r_a95ab0(this);
}
void ResourceManager::MonitorFile(const char * /*path*/) {}

// ============================================================================
// 4. Wave 30C GLF-derived: 5 glf::Task Subclasses
//    All 5 use = default and inherit glf::Task::operator delete (0xcc2ec0)!
// ============================================================================

CGameTaskTU05::~CGameTaskTU05() = default;
CGameTaskTU09::~CGameTaskTU09() = default;
CGameTaskTU10::~CGameTaskTU10() = default;
CGameTaskTU15::~CGameTaskTU15() = default;
CGameTaskTU20::~CGameTaskTU20() = default;

// ============================================================================
// 5. Wave 30C GLF-derived: Streams, Apps, Thread4k & TRunnable<PhysicsUpdateTaskFunctor>
// ============================================================================

// [20] CBufferedFileMemoryStream — SPLIT DTOR (x86 0x70a0e0):
// Destroy ONLY embedded FileStreamImpl@+40; omit glf::MemoryStream::Destroy (C++ chains ~MemoryStream()!).
CBufferedFileMemoryStream::~CBufferedFileMemoryStream() {
    glf::FileStreamImpl::Destroy(reinterpret_cast<glf::FileStreamImpl::Self *>(m_fileStreamRaw));
}
int CBufferedFileMemoryStream::Close() {
    return sub_70A670(reinterpret_cast<const void **>(this));
}
int CBufferedFileMemoryStream::Write(const void *buf, unsigned int sz) {
    return sub_70A130(reinterpret_cast<const void **>(this), const_cast<void *>(buf), sz);
}
int CBufferedFileMemoryStream::CanWrite() { return 1; }
int CBufferedFileMemoryStream::CanRead() { return 0; }

// [21] CGlitchReadFileStream — SPLIT DTOR (x86 0x7e5b10):
// Release ONLY intrusive_ptr<IReadFile>@+32; omit glf::Stream::Destroy (C++ chains ~IOStream() -> ~Stream()!).
CGlitchReadFileStream::~CGlitchReadFileStream() {
    volatile int32_t *rf = reinterpret_cast<volatile int32_t *>(m_readFile);
    m_readFile = nullptr;
    if (rf != nullptr && __sync_fetch_and_add(rf + 1, -1) == 1) {
        G4_VCALL<void>(rf, 8);
        G4_VCALL<void>(rf, 4);
    }
}
int CGlitchReadFileStream::Close() {
    return sub_7E5B90(this);
}
int CGlitchReadFileStream::Read(void *buf, unsigned int sz) {
    return sub_7E48C0(this, buf, static_cast<int>(sz));
}
int CGlitchReadFileStream::CanWrite() { return 0; }
int CGlitchReadFileStream::CanRead() { return 1; }
int CGlitchReadFileStream::GetSize() const {
    return sub_7E4800(this);
}
int CGlitchReadFileStream::CanSeek() { return 1; }
int CGlitchReadFileStream::Seek(int off, glf::ios::seek dir) {
    return sub_7E4830(reinterpret_cast<uint32_t **>(this), off, static_cast<int>(dir));
}
int CGlitchReadFileStream::Tell() const {
    return sub_7E48A0(this);
}

// [22] EmptyApp (D1 0xa86a70 only calls glf::App::Destroy -> = default!)
EmptyApp::~EmptyApp() = default;
bool EmptyApp::OnEvent(const void * /*e*/) { return false; }
int EmptyApp::Init(void *settings) {
    return sub_A86AA0(reinterpret_cast<glf::App::Self *>(this), settings);
}

// [23] GameThread4k (D1 0xa86e10 only calls glf::Thread::Destroy -> = default!)
GameThread4k::~GameThread4k() = default;

// [24] Application — SPLIT DTOR (x86 0xb757a0):
// Derived-only cleanup (+800..+1056 + sub_A6BCF0); omit trailing glf::App::Destroy(this)
// so C++ chains glf::App::~App() exactly once!
Application::~Application() {
    char *self = reinterpret_cast<char *>(this);
    sub_A6BCF0();

    volatile int32_t *p1 = *reinterpret_cast<volatile int32_t **>(self + 832);
    *reinterpret_cast<uint32_t *>(self + 832) = 0u;
    if (p1 != nullptr && __sync_fetch_and_add(p1 + 1, -1) == 1) {
        G4_VCALL<void>(p1, 8);
        G4_VCALL<void>(p1, 4);
    }

    g4_std::string::Destroy(self + 1056);
    g4_std::string::Destroy(self + 1052);
    glf::Mutex::Destroy(reinterpret_cast<glf::Mutex::Self *>(self + 1044));
    gameswf::CharacterHandle::Destroy(reinterpret_cast<gameswf::CharacterHandle::Self *>(self + 1008));
    g4_std::string::Destroy(self + 916);
    g4_std::string::Destroy(self + 908);

    volatile int32_t *p2 = *reinterpret_cast<volatile int32_t **>(self + 832);
    *reinterpret_cast<uint32_t *>(self + 832) = 0u;
    if (p2 != nullptr && __sync_fetch_and_add(p2 + 1, -1) == 1) {
        G4_VCALL<void>(p2, 8);
        G4_VCALL<void>(p2, 4);
    }

    const size_t listOffsets[3] = { 824u, 816u, 808u };
    for (size_t i = 0; i < 3; ++i) {
        void *head = self + listOffsets[i];
        void *node = *reinterpret_cast<void **>(head);
        while (node != head) {
            void *next = *reinterpret_cast<void **>(node);
            Core::Memory::FreeTracked(((void *)(uintptr_t)(reinterpret_cast<int *>(node))));
            node = next;
        }
        reinterpret_cast<void **>(head)[0] = head;
        reinterpret_cast<void **>(head)[1] = head;
    }

    g4_std::string::Destroy(self + 800);
}
bool Application::OnEvent(const void *e) {
    return static_cast<uint8_t>(g4r_bab2b0(this, e)) != 0;
}
int Application::Init(void *settings) {
    return sub_B6FDF0(reinterpret_cast<glf::App::Self *>(this), settings);
}
void Application::Destroy() {
    g4r_b75290(this);
}
int Application::Update() {
    return sub_BB57E0(reinterpret_cast<glf::App::Self *>(this));
}
void Application::BeginProfilerEvent(const char * /*n*/) {}
void Application::EndProfilerEvent() {}
int  Application::IsUsingSingleThreadedPhysics() { return 0; }
bool Application::CanAutoRotate() { return static_cast<uint8_t>(sub_B732F0()) != 0; }
int  Application::GetReservedFlag16() { return 0; }

// [25] glf::task_detail::TRunnable<PhysicsUpdateTaskFunctor>
void PhysicsUpdateTaskFunctor::operator()() const {
    sub_BC2A60(reinterpret_cast<const char *>(this) - 4);
}

namespace glf {
namespace task_detail {

template <>
void TRunnable<PhysicsUpdateTaskFunctor>::Run() {
    sub_BC2A60(this);
}

template struct TRunnable<PhysicsUpdateTaskFunctor>;

} // namespace task_detail

// [26] glf::IOSGameController (off_206B708 [6], dtor=[4,5]; sizeof=160, dsize=160, align=4)
void *IOSGameController::GetRtti() {
    return &IOSGameController::sRtti;
}

IOSGameController::~IOSGameController() {
    g4_std::string::Destroy(reinterpret_cast<char *>(this) + 156);
}

namespace {
struct G4IOSGameControllerTailProbe : public IOSGameController {
    uint8_t tail;
};
static_assert(sizeof(IOSGameController) == 160 && alignof(IOSGameController) == 4,
              "glf::IOSGameController sizeof/alignof");
static_assert(offsetof(IOSGameController, m_deviceNameStr) == 156,
              "glf::IOSGameController m_deviceNameStr offset");
static_assert(offsetof(G4IOSGameControllerTailProbe, tail) == 160,
              "glf::IOSGameController dsize == 160");
} // namespace

} // namespace glf


// ============================================================================
// Moved verbatim from Game/Menu/TU22..TU38 (Stage 1 Wave 2B Move)
// ============================================================================
void sub_C20530(glf::InputDevice::Self *a1);
void sub_C20590(glf::InputDevice::Self *a1);

// ----------------------------------------------------------------------------
// Function: sub_C20530  (binary VA: 0xc20530)
// Original: sub_C20530
// ----------------------------------------------------------------------------
void sub_C20530(glf::InputDevice::Self *a1)
{
  reinterpret_cast<glf::IOSGameController *>(a1)->glf::IOSGameController::~IOSGameController();
}

// ----------------------------------------------------------------------------
// Function: sub_C20590  (binary VA: 0xc20590)
// Original: sub_C20590
// ----------------------------------------------------------------------------
void sub_C20590(glf::InputDevice::Self *a1)
{
  reinterpret_cast<glf::IOSGameController *>(a1)->glf::IOSGameController::~IOSGameController();
  opDelete(a1);
}



// === P3A_VTABLE_BIND_BEGIN (Slice 3A-11: Game Rendering & Glitch Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204E090, _ZTV13CGameTaskTU05, 8); // [ZTV_PRIMARY] 0x204e090
G4_BIND_VTABLE(off_2059028, _ZTV25CBufferedFileMemoryStream, 8); // [ZTV_PRIMARY] 0x2059028
G4_BIND_VTABLE(off_2059F98, _ZTV19SpawnZoneTaskThread, 8); // [ZTV_PRIMARY] 0x2059f98
G4_BIND_VTABLE(off_205A008, _ZTVN3glf25TaskHandlerImpl_SpawnBaseE, 8); // [ZTV_PRIMARY] 0x205a008
G4_BIND_VTABLE(off_205A048, _ZTVN3glf21TaskHandlerImpl_SpawnE, 8); // [ZTV_PRIMARY] 0x205a048
G4_BIND_VTABLE(off_205A088, _ZTV13CGameTaskTU09, 8); // [ZTV_PRIMARY] 0x205a088
G4_BIND_VTABLE(off_205A4A8, _ZTV21CGlitchReadFileStream, 8); // [ZTV_PRIMARY] 0x205a4a8
G4_BIND_VTABLE(off_205A540, _ZTV13CGameTaskTU10, 8); // [ZTV_PRIMARY] 0x205a540
G4_BIND_VTABLE(off_2063FA0, _ZTV13CGameTaskTU15, 8); // [ZTV_PRIMARY] 0x2063fa0
G4_BIND_VTABLE(off_2067BF8, _ZTV20VersionUpdaterThread, 8); // [ZTV_PRIMARY] 0x2067bf8
G4_BIND_VTABLE(off_2067C10, _ZTV28VersionUpdaterDownloadThread, 8); // [ZTV_PRIMARY] 0x2067c10
G4_BIND_VTABLE(off_2068D28, _ZTV8EmptyApp, 8); // [ZTV_PRIMARY] 0x2068d28
G4_BIND_VTABLE(off_2068D80, _ZTV12GameThread4k, 8); // [ZTV_PRIMARY] 0x2068d80
G4_BIND_VTABLE(off_2069FA8, _ZTV15ResourceManager, 8); // [ZTV_PRIMARY] 0x2069fa8
G4_BIND_VTABLE(off_2069FC0, _ZTV15ResourceManager, 32); // [ZTV_MI_1] 0x2069fc0
G4_BIND_VTABLE(off_2069FD0, _ZTV15ResourceManager, 48); // [ZTV_MI_2] 0x2069fd0
G4_BIND_VTABLE(off_206AA08, _ZTV11Application, 8); // [ZTV_PRIMARY] 0x206aa08
G4_BIND_VTABLE(off_206AFA8, _ZTVN3glf25TaskHandlerImpl_TU20ABaseE, 8); // [ZTV_PRIMARY] 0x206afa8
G4_BIND_VTABLE(off_206B028, _ZTVN3glf27TaskHandlerImpl_AppQuitBaseE, 8); // [ZTV_PRIMARY] 0x206b028
G4_BIND_VTABLE(off_206B068, _ZTVN3glf23TaskHandlerImpl_AppQuitE, 8); // [ZTV_PRIMARY] 0x206b068
G4_BIND_VTABLE(off_206B090, _ZTV15TU20TaskThreadA, 8); // [ZTV_PRIMARY] 0x206b090
G4_BIND_VTABLE(off_206B0A8, _ZTV15TU20TaskThreadB, 8); // [ZTV_PRIMARY] 0x206b0a8
G4_BIND_VTABLE(off_206B0C8, _ZTVN3glf25TaskHandlerImpl_TU20BBaseE, 8); // [ZTV_PRIMARY] 0x206b0c8
G4_BIND_VTABLE(off_206B108, _ZTVN3glf21TaskHandlerImpl_TU20BE, 8); // [ZTV_PRIMARY] 0x206b108
G4_BIND_VTABLE(off_206B158, _ZTV13CGameTaskTU20, 8); // [ZTV_PRIMARY] 0x206b158
G4_BIND_VTABLE(off_206B708, _ZTVN3glf17IOSGameControllerE, 8); // [ZTV_PRIMARY] 0x206b708
// Bound 26 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
