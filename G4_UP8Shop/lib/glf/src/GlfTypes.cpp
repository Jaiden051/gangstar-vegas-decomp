// Wave 25B GLF Phase 2 C++ implementation (GLF-1..4: all 93 classes, 86 vtables, 692 slots, 70 pure).
// 100% ZERO-PCH (DecompForwardDecls.h / DecompTypes.h untouched).

#include "Core/Utils/DecompTypes.h"
#include "Core/Data/GlobalSymbols.h"
#include "GlfLegacyDecls.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <dirent.h>
#include <pthread.h>

extern "C" {
int32_t    g4r_c6c7c0(uint32_t *g4p_this);
int32_t    g4r_c6d110(uint32_t *g4p_this);
int32_t    g4r_c6d1d0(uint32_t *g4p_a1, int32_t g4p_a2);
void       g4r_c76400(uint32_t *g4p_this);
int32_t    g4r_c86250(uint32_t *g4p_this, char *g4p_s, uint32_t *g4p_a3);
int32_t    g4r_c99ae0(uint32_t *g4p_this);
int32_t    g4r_c99b20(uint32_t *g4p_this);
int32_t    g4r_c99b60(uint32_t *g4p_this);
int32_t    g4r_c99ba0(uint32_t *g4p_this);
int32_t    g4r_c99be0(uint32_t *g4p_a1);
uint32_t * g4r_c99c20(uint32_t *g4p_this, uint32_t *g4p_a2);
uint32_t * g4r_c99cd0(uint32_t *g4p_a1, uint32_t *g4p_a2);
int32_t ** g4r_ca0ca0(int32_t **g4p_this, uint32_t *g4p_a2, int32_t g4p_a3, int32_t g4p_a4);
int32_t    g4r_ca35b0(uint32_t *g4p_this, uint32_t *g4p_a2);
uint32_t * g4r_ca3890(uint32_t *g4p_a1, uint32_t *g4p_a2, int32_t g4p_a3);
int32_t    g4r_ca3fc0(uint32_t *g4p_this, uint32_t *g4p_a2, int32_t g4p_a3);
int32_t    g4r_ca4c40(uint32_t *g4p_this, uint32_t *g4p_a2);
void       g4r_cb91d0(void);
int32_t    g4r_cb9af0(int32_t g4p_a1, char *g4p_a2, int32_t g4p_a3);
int32_t    g4r_cbfb40(uint32_t *g4p_a1, int64_t g4p_a2, int64_t g4p_a3, int32_t g4p_a4);
int64_t    g4r_cc00e0(uint32_t *g4p_this, void *g4p_a2, int64_t g4p_a3);
int32_t    g4r_cc0b70(void **g4p_a1, char *g4p_file, void *g4p_a3);
void       g4r_cc1a30(uint32_t *g4p_this);
int32_t    g4r_cc9ec0(uint32_t *g4p_this);
uint32_t * g4r_ccd8a0(uint32_t *g4p_this, uint32_t *g4p_a2);
}

namespace {

static inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

static inline char *g4_empty_cow_str() {
    return reinterpret_cast<char *>(&dword_213B814);
}

static inline void g4_release_refcounted(uint32_t *obj) {
    if (obj != nullptr) {
        if (__sync_fetch_and_add(reinterpret_cast<volatile int32_t *>(obj + 1), -1) == 1) {
            G4_VCALL<void>(obj, 8);
            G4_VCALL<void>(obj, 16);
        } else {
            int32_t cnt = static_cast<int32_t>(obj[1]);
            _mm_mfence();
            if (cnt == 1) {
                G4_VCALL<void>(obj, 12);
            }
        }
    }
}

template <typename Base>
struct G4GlfTailProbe : Base {
    uint8_t tailByte;
};

} // namespace

namespace glf {

// ============================================================================
// GLF-1: Core / App / Events / Errors
// ============================================================================

// [03] glf::RefCounted (off_206D470 [5])
RefCounted::~RefCounted() = default;
void RefCounted::Delete() {
    RefCounted::Delete(reinterpret_cast<RefCounted::Self *>(this));
}

// [04] glf::EventReceiver (off_206D428 [3])
EventReceiver::~EventReceiver() = default;

// [05] glf::AppEventReceiver (off_206D360 [3])
AppEventReceiver::~AppEventReceiver() {
    AppEventReceiver::Destroy(reinterpret_cast<glf::App::Self **>(this));
}
bool AppEventReceiver::OnEvent(const void *e) {
    return g4r_c6d1d0(reinterpret_cast<uint32_t *>(this), static_cast<int32_t>(reinterpret_cast<uintptr_t>(e))) != 0;
}

// [06] glf::App (off_206D3E8 [14])
App::~App() {
    App::Destroy(reinterpret_cast<glf::EventManager::Self **>(this));
}
bool App::OnEvent(const void * /*e*/) {
    return App::OnEvent() != 0;
}
void App::SetCreationSettings(void *settings) {
    App::SetCreationSettings(g4_ptr32(this), settings);
}
void App::SetPlatformInfos(void *info) {
    App::SetPlatformInfos(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(info));
}
int App::Init(void *settings) {
    return App::Init(reinterpret_cast<App::Self *>(this), reinterpret_cast<uint32_t *>(settings));
}
int App::Deinit() {
    return g4r_c6c7c0(reinterpret_cast<uint32_t *>(this));
}
int App::Run() {
    return App::Run(reinterpret_cast<App::Self *>(this));
}
int App::RunWithResult() {
    return App::RunWithResult(reinterpret_cast<App::Self *>(this));
}
void App::Destroy() {
    App::Destroy(reinterpret_cast<App::Self *>(this));
}
int App::Update() {
    return g4r_c6d110(reinterpret_cast<uint32_t *>(this));
}
int App::QueryInfo(const char * /*k*/, char * /*v*/, unsigned int & /*sz*/) {
    return App::QueryInfo();
}
void App::BeginProfilerEvent(const char * /*name*/) {
    App::BeginProfilerEvent();
}

// [07] glf::ImplAppBase (off_206D4A8 [6])
ImplAppBase::~ImplAppBase() {
    ImplAppBase::Destroy(reinterpret_cast<ImplAppBase::Self *>(this));
}
int ImplAppBase::Present(int /*a2*/) {
    ImplAppBase::Present();
    return 0;
}
int ImplAppBase::StartRemoteController(const void * /*hostStr*/, int /*port*/) {
    ImplAppBase::StartRemoteController();
    return 0;
}

// [08] glf::App::Impl (off_206D4C8 [6]; IDENTICAL-BODY TRAP -> = default)
App::Impl::~Impl() = default;
const char *App::Impl::GetDeviceName() {
    return App::Impl::GetDeviceName(reinterpret_cast<App::Impl::Self *>(this));
}
int App::Impl::Present(int /*a2*/) {
    return App::Impl::Present(reinterpret_cast<App::Impl::Self *>(this));
}

// [09] glf::GlobalsBase (off_206D500 [2])
GlobalsBase::~GlobalsBase() {
    GlobalsBase::Destroy(reinterpret_cast<GlobalsBase::Self *>(this));
}

// [10] glf::SpecificGlobals (off_206D510 [2]; IDENTICAL-BODY TRAP -> = default)
SpecificGlobals::~SpecificGlobals() = default;

// [11] glf::Globals (off_206D520 [2]; IDENTICAL-BODY TRAP -> = default)
Globals::~Globals() = default;

// [12] glf::EventManager (off_206D5C8 [3])
EventManager::~EventManager() {
    EventManager::Destroy(reinterpret_cast<EventManager::Self *>(this));
}
int EventManager::PreSendEvent(void *ev) {
    return EventManager::PreSendEvent(g4_ptr32(this), reinterpret_cast<int16_t *>(ev));
}

// [13] glf::ScopeMsg (off_206D558 [3]; custom TLS frame heap operator delete)
ScopeMsg::~ScopeMsg() {
    ScopeMsg::Destroy(reinterpret_cast<ScopeMsg::Self *>(this));
}
int ScopeMsg::Eval(void *outStr) {
    return ScopeMsg::Eval(g4_ptr32(this), g4_ptr32(outStr));
}

// [47..49] glf::ByteArray / ByteArrayReader / ByteArrayWriter
ByteArray::~ByteArray() = default;

template <typename Alloc>
ByteArrayReader<Alloc>::~ByteArrayReader() = default;

template <typename Alloc>
void *ByteArrayReader<Alloc>::GetData() {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(m_cur));
}

template <typename Alloc>
const void *ByteArrayReader<Alloc>::GetData() const {
    return reinterpret_cast<const void *>(static_cast<uintptr_t>(m_cur));
}

template <typename Alloc>
unsigned int ByteArrayReader<Alloc>::Size() const {
    return m_end - m_begin;
}

template struct ByteArrayReader<std::allocator<char>>;

template <typename Container>
ByteArrayWriter<Container>::~ByteArrayWriter() {
    void *buf = reinterpret_cast<void *>(static_cast<uintptr_t>(m_vec[0]));
    if (buf != nullptr) {
        opDelete(buf);
    }
}

template <typename Container>
void *ByteArrayWriter<Container>::GetData() {
    return m_size != 0 ? reinterpret_cast<void *>(static_cast<uintptr_t>(m_vec[0])) : nullptr;
}

template <typename Container>
const void *ByteArrayWriter<Container>::GetData() const {
    return m_size != 0 ? reinterpret_cast<const void *>(static_cast<uintptr_t>(m_vec[0])) : nullptr;
}

template <typename Container>
unsigned int ByteArrayWriter<Container>::Size() const {
    return m_size;
}

template struct ByteArrayWriter<std::vector<unsigned char>>;

// [14] glf::EventSerializer (off_206D830 [4])
EventSerializer::~EventSerializer() = default;

// [15] glf::AppEventSerializer (off_206D848 [4])
AppEventSerializer::~AppEventSerializer() = default;
int AppEventSerializer::Serialize(void *writer, const void *ev) const {
    return AppEventSerializer::Serialize(
        g4_ptr32(this),
        reinterpret_cast<glf::App::Self *>(writer),
        reinterpret_cast<int16_t *>(const_cast<void *>(ev)));
}
int AppEventSerializer::Unserialize(void *outData, void *reader) const {
    return static_cast<int>(reinterpret_cast<uintptr_t>(AppEventSerializer::Unserialize(
        g4_ptr32(this),
        reinterpret_cast<uint16_t *>(outData),
        g4_ptr32(reader))));
}

// [16] glf::ErrorCategory (off_206DD70 [5])
ErrorCategory::~ErrorCategory() = default;
int ErrorCategory::GetSystemError(int err) const {
    return ErrorCategory::GetSystemError(
        reinterpret_cast<ErrorCategory::Self *>(const_cast<ErrorCategory *>(this)), err);
}

// [17] glf::SystemCategory (off_206E820 [5])
SystemCategory::~SystemCategory() = default;
G4GlfSret4 SystemCategory::GetMsg(int err, const char *ctx) const {
    G4GlfSret4 ret;
    SystemCategory::GetMsg(
        reinterpret_cast<SystemCategory::Self *>(&ret),
        g4_ptr32(this),
        reinterpret_cast<const char *>(static_cast<uintptr_t>(static_cast<uint32_t>(err))),
        const_cast<char *>(ctx));
    return ret;
}

// ============================================================================
// GLF-2: Threading / Tasks
// ============================================================================

// [18] glf::Runnable (anon off_206A3C8 [3])
Runnable::~Runnable() = default;

// [19] glf::Thread (off_206D8F0 [3])
Thread::~Thread() {
    Thread::Destroy(reinterpret_cast<pthread_t *>(this));
}
void Thread::Run() {
    Thread::Run(reinterpret_cast<Thread::Self *>(this));
}

// [20,23] glf::ThreadT<StackSize> (off_2090058 [3] for 16384u; WRAPPER TRAP -> = default)
template <unsigned int StackSize>
ThreadT<StackSize>::~ThreadT() = default;
template class ThreadT<16384u>;

// [21] glf::Thread4k (anon off_2068D68 [3]; WRAPPER TRAP -> = default)
Thread4k::~Thread4k() = default;

// [22] glf::ReadASyncThread (off_206E2A0 [3]; WRAPPER TRAP -> = default)
ReadASyncThread::~ReadASyncThread() = default;

// [24] glf::Thread16k (off_2090070 [3]; WRAPPER TRAP -> = default)
Thread16k::~Thread16k() = default;

// [25] glf::TaskThreadImpl (off_206E6C8 [3]; WRAPPER TRAP -> = default)
TaskThreadImpl::~TaskThreadImpl() = default;

// [26] glf::thread::ImplBase (off_206D928 [14])
namespace thread {
ImplBase::~ImplBase() {
    ImplBase::Destroy_eac82470(reinterpret_cast<ImplBase::Self *>(this)); // D1 (0xc82470); Destroy is D0 (0xc82390)
}
int ImplBase::SetName(const char *name) {
    return ImplBase::SetName(reinterpret_cast<ImplBase::Self *>(this), const_cast<char *>(name));
}
int ImplBase::SetPriority(int prio) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        ImplBase::SetPriority(reinterpret_cast<ImplBase::Self *>(this), prio)));
}
int ImplBase::GetPriority() const {
    return ImplBase::GetPriority(reinterpret_cast<ImplBase::Self *>(const_cast<ImplBase *>(this)));
}
void ImplBase::SetCoreAffinity(int /*core*/) {
    ImplBase::SetCoreAffinity();
}
void ImplBase::SetSchedulingPolicy(int /*pol*/) {
    ImplBase::SetSchedulingPolicy();
}
} // namespace thread

// [27] glf::Thread::Impl (off_206D968 [14]; IDENTICAL-BODY TRAP -> = default)
Thread::Impl::~Impl() = default;
int Thread::Impl::SetPriority(int prio) {
    return Thread::Impl::SetPriority(reinterpret_cast<Thread::Impl::Self *>(this), prio);
}
void Thread::Impl::SetCoreAffinity(int c) {
    Thread::Impl::SetCoreAffinity(reinterpret_cast<Thread::Impl::Self *>(this), c);
}
int Thread::Impl::GetCoreAffinity() {
    return Thread::Impl::GetCoreAffinity(reinterpret_cast<Thread::Impl::Self *>(this));
}

// [28] glf::Task (off_206E678 [3]; sizeof == 36 B; custom operator delete -> Task::opDelete)
Task::~Task() {
    Task::Destroy(reinterpret_cast<Task::Self *>(this));
}
int Task::Run() {
    return Task::Run(reinterpret_cast<Task::Self *>(this));
}

// [29] glf::TaskCondition (off_206E6A8 [2])
TaskCondition::~TaskCondition() {
    TaskCondition::Destroy(reinterpret_cast<TaskCondition::Self *>(this));
}

// [30..36] glf::TaskHandlerBase / TaskHandlerImpl / TaskHandler
TaskHandlerBase::~TaskHandlerBase() = default;

template <typename Tag>
TaskHandlerImpl<Tag>::~TaskHandlerImpl() = default;
template <typename Tag>
bool TaskHandlerImpl<Tag>::IsEquivalent(TaskHandlerBase *other) {
    return other != nullptr && this->GetTaskManagerPtr() == other->GetTaskManagerPtr();
}
template <typename Tag>
void *TaskHandlerImpl<Tag>::GetTaskManagerPtr() {
    return nullptr;
}
template <typename Tag>
void TaskHandlerImpl<Tag>::AddCondition(TaskCondition * /*cond*/) {}
template <typename Tag>
void TaskHandlerImpl<Tag>::RemoveCondition(TaskCondition * /*cond*/) {}

template <>
TaskHandlerImpl<glitch::SCENE_NODE_TASK>::~TaskHandlerImpl() {
    glf::TaskHandlerImpl_SCENE_NODE_TASK_7a79e0::Destroy(this);
}
template <>
bool TaskHandlerImpl<glitch::SCENE_NODE_TASK>::IsEquivalent(TaskHandlerBase *other) {
    return glf::TaskHandlerImpl_SCENE_NODE_TASK_7a79e0::IsEquivalent(g4_ptr32(this), g4_ptr32(other)) != 0;
}
template <>
void *TaskHandlerImpl<glitch::SCENE_NODE_TASK>::GetTaskManagerPtr() {
    return reinterpret_cast<void *>(glf::TaskHandlerImpl_SCENE_NODE_TASK_7a79e0::GetTaskManagerPtr());
}
template <>
void TaskHandlerImpl<glitch::SCENE_NODE_TASK>::AddCondition(TaskCondition *cond) {
    glf::TaskHandlerImpl_SCENE_NODE_TASK_7a79e0::AddCondition(
        this, reinterpret_cast<TaskCondition::Self *>(cond));
}
template <>
void TaskHandlerImpl<glitch::SCENE_NODE_TASK>::RemoveCondition(TaskCondition *cond) {
    glf::TaskHandlerImpl_SCENE_NODE_TASK_7a79e0::RemoveCondition(
        this, reinterpret_cast<TaskCondition::Self *>(cond));
}
template struct TaskHandlerImpl<glitch::SCENE_NODE_TASK>;

template <typename Tag>
TaskHandler<Tag>::~TaskHandler() = default;
template <typename Tag>
int TaskHandler<Tag>::Consume() { return 0; }

template <>
int TaskHandler<glitch::SCENE_NODE_TASK>::Consume() {
    return glf::TaskHandler_SCENE_NODE_TASK_1597f6::Consume(this);
}
template struct TaskHandler<glitch::SCENE_NODE_TASK>;

// ============================================================================
// GLF-3: Streams / io2 / fs2 / FileArchive
// ============================================================================

// [37] glf::Stream (off_206E448 [13])
Stream::~Stream() = default;
int Stream::Read(void * /*buf*/, unsigned int /*sz*/) { return Stream::Read(); }
int Stream::ReadWithOffset(void * /*buf*/, unsigned int /*sz*/, unsigned int /*off*/) {
    return Stream::ReadWithOffset();
}
int Stream::Write(const void * /*buf*/, unsigned int /*sz*/) { return Stream::Write(); }
int Stream::ReadASync(void * /*b*/, unsigned int /*s*/, unsigned int /*o*/, void (* /*cb*/)(int, Stream &, void *), void * /*u*/) {
    return Stream::ReadASync();
}
bool Stream::IsOpened() const {
    return Stream::IsOpened(reinterpret_cast<Stream::Self *>(const_cast<Stream *>(this))) != 0;
}

// [38] glf::IOStream (off_206E488 [18])
IOStream::~IOStream() = default;
int IOStream::Seek(int /*off*/, ios::seek /*dir*/) { return IOStream::Seek(); }
int IOStream::Peek(void * /*buf*/, unsigned int /*sz*/) { return IOStream::Peek(); }

// [39] glf::FileStreamImpl (off_206E148 [18])
FileStreamImpl::~FileStreamImpl() {
    FileStreamImpl::Destroy(reinterpret_cast<FileStreamImpl::Self *>(this));
}
int FileStreamImpl::Close() {
    return FileStreamImpl::Close(reinterpret_cast<FileStreamImpl::Self *>(this));
}
int FileStreamImpl::Read(void *buf, unsigned int sz) {
    return FileStreamImpl::Read(reinterpret_cast<FileStreamImpl::Self *>(this), g4_ptr32(buf), sz);
}
int FileStreamImpl::ReadWithOffset(void *buf, unsigned int sz, unsigned int off) {
    return FileStreamImpl::ReadWithOffset(reinterpret_cast<FileStreamImpl::Self *>(this), buf, sz, off);
}
int FileStreamImpl::Write(const void *buf, unsigned int sz) {
    return FileStreamImpl::Write(reinterpret_cast<FileStreamImpl::Self *>(this), buf, sz);
}
int FileStreamImpl::ReadASync(void *b, unsigned int s, unsigned int o, void (*cb)(int, Stream &, void *), void *u) {
    return FileStreamImpl::ReadASync(
        reinterpret_cast<FileStreamImpl::Self *>(this), b, s, o,
        reinterpret_cast<void (*)(int, glf::Stream::Self *, void *)>(cb), u);
}
int FileStreamImpl::CanWrite() {
    return FileStreamImpl::CanWrite(reinterpret_cast<FileStreamImpl::Self *>(this)) ? 1 : 0;
}
int FileStreamImpl::CanRead() {
    return FileStreamImpl::CanRead(reinterpret_cast<FileStreamImpl::Self *>(this));
}
int FileStreamImpl::GetSize() const {
    return FileStreamImpl::GetSize(reinterpret_cast<FileStreamImpl::Self *>(const_cast<FileStreamImpl *>(this)));
}
int FileStreamImpl::Seek(int off, ios::seek dir) {
    return FileStreamImpl::Seek(g4_ptr32(this), off, static_cast<int>(dir));
}
int FileStreamImpl::Tell() const {
    return FileStreamImpl::Tell(reinterpret_cast<FileStreamImpl::Self *>(const_cast<FileStreamImpl *>(this)));
}
int FileStreamImpl::Peek(void *buf, unsigned int sz) {
    return FileStreamImpl::Peek(reinterpret_cast<FileStreamImpl::Self *>(this), buf, sz);
}

// [40] glf::FileStream (anon off_2048D28 [18]; WRAPPER TRAP -> = default)
FileStream::~FileStream() = default;

// [41] glf::FileStreamImplBase (off_206E1A8 [9])
FileStreamImplBase::~FileStreamImplBase() = default;
int FileStreamImplBase::Open(const char * /*path*/, ios::openflag /*flags*/) { return FileStreamImplBase::Open(); }
int FileStreamImplBase::Seek(int /*off*/, ios::seek /*dir*/) { return FileStreamImplBase::Seek(); }
int FileStreamImplBase::Read(void * /*buf*/, unsigned int /*sz*/) { return FileStreamImplBase::Read(); }
int FileStreamImplBase::ReadWithOffset(void * /*buf*/, unsigned int /*sz*/, unsigned int /*o*/) { return FileStreamImplBase::ReadWithOffset(); }
int FileStreamImplBase::Write(const void * /*buf*/, unsigned int /*sz*/) { return FileStreamImplBase::Write(); }

// [42] glf::FileStreamImpl::Impl (off_206E1E8 [10])
FileStreamImpl::Impl::~Impl() {
    FileStreamImpl::Impl::Destroy(reinterpret_cast<FileStreamImpl::Self **>(this));
}
int FileStreamImpl::Impl::Open(const char *path, ios::openflag flags) {
    return g4r_cb9af0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), const_cast<char *>(path), static_cast<int32_t>(flags));
}
void FileStreamImpl::Impl::Close() {
    FileStreamImpl::Impl::Close(reinterpret_cast<FileStreamImpl::Impl::Self *>(this));
}
int FileStreamImpl::Impl::Seek(int off, ios::seek dir) {
    return FileStreamImpl::Impl::Seek(g4_ptr32(this), off, static_cast<int>(dir));
}
int FileStreamImpl::Impl::Tell() {
    return FileStreamImpl::Impl::Tell(reinterpret_cast<FileStreamImpl::Impl::Self *>(this));
}
int FileStreamImpl::Impl::Read(void *buf, unsigned int sz) {
    return static_cast<int>(FileStreamImpl::Impl::Read(reinterpret_cast<FileStreamImpl::Impl::Self *>(this), buf, sz));
}
int FileStreamImpl::Impl::ReadWithOffset(void *buf, unsigned int sz, unsigned int o) {
    return FileStreamImpl::Impl::ReadWithOffset(reinterpret_cast<FileStreamImpl::Impl::Self *>(this), buf, sz, o);
}
int FileStreamImpl::Impl::Write(const void *buf, unsigned int sz) {
    return static_cast<int>(FileStreamImpl::Impl::Write(reinterpret_cast<FileStreamImpl::Impl::Self *>(this), buf, sz));
}
int FileStreamImpl::Impl::GetSize() const {
    return FileStreamImpl::Impl::GetSize(reinterpret_cast<FileStreamImpl::Impl::Self *>(const_cast<FileStreamImpl::Impl *>(this)));
}

// [43] glf::FileStreamSystemImpl (off_206E228 [9])
FileStreamSystemImpl::~FileStreamSystemImpl() = default;
int FileStreamSystemImpl::Open(const char *path, ios::openflag flags) {
    return FileStreamSystemImpl::Open(g4_ptr32(this), const_cast<char *>(path), static_cast<char>(flags));
}
void FileStreamSystemImpl::Close() {
    FileStreamSystemImpl::Close(reinterpret_cast<FileStreamSystemImpl::Self *>(this));
}
int FileStreamSystemImpl::Seek(int off, ios::seek dir) {
    return FileStreamSystemImpl::Seek(g4_ptr32(this), off, static_cast<int>(dir)) ? 1 : 0;
}
int FileStreamSystemImpl::Tell() {
    return FileStreamSystemImpl::Tell(reinterpret_cast<FILE **>(this));
}
int FileStreamSystemImpl::Read(void *buf, unsigned int sz) {
    return static_cast<int>(FileStreamSystemImpl::Read(reinterpret_cast<FileStreamSystemImpl::Self *>(this), buf, sz));
}
int FileStreamSystemImpl::ReadWithOffset(void *buf, unsigned int sz, unsigned int o) {
    return FileStreamSystemImpl::ReadWithOffset(reinterpret_cast<FileStreamSystemImpl::Self *>(this), buf, sz, o);
}
int FileStreamSystemImpl::Write(const void *buf, unsigned int sz) {
    return static_cast<int>(FileStreamSystemImpl::Write(reinterpret_cast<FILE **>(this), const_cast<void *>(buf), sz));
}

// [44] glf::FsImplBase (off_206E2E8 [10])
FsImplBase::~FsImplBase() = default;
bool FsImplBase::MkDir(const char * /*path*/, ios::openflag /*flags*/) { return FsImplBase::MkDir() != 0; }
int FsImplBase::RmDir(const char * /*path*/, ios::openflag /*flags*/) { return FsImplBase::RmDir(); }
int FsImplBase::EmptyDir(const char * /*path*/, ios::openflag /*flags*/) { return FsImplBase::EmptyDir(); }
bool FsImplBase::DoesFileExist(const char * /*path*/) { return FsImplBase::DoesFileExist() != 0; }
char *FsImplBase::GetCwd(int /*size*/, char * /*buf*/) { FsImplBase::GetCwd(); return nullptr; }
int FsImplBase::SetCwd(const char * /*path*/) { FsImplBase::SetCwd(); return 0; }
int FsImplBase::CopyFile(const char *s, ios::openflag sf, const char *d, ios::openflag df) {
    return FsImplBase::CopyFile(g4_ptr32(this), const_cast<char *>(s), static_cast<int>(sf), const_cast<char *>(d), static_cast<int>(df));
}

// [45] glf::Fs::Impl (off_206E328 [10])
namespace Fs {
Impl::~Impl() = default;
bool Impl::MkDir(const char *path, ios::openflag /*flags*/) {
    return Impl::MkDir(g4_ptr32(this), const_cast<char *>(path));
}
bool Impl::DoesFileExist(const char *path) {
    return Impl::DoesFileExist(reinterpret_cast<Impl::Self *>(this), const_cast<char *>(path));
}
char *Impl::GetCwd(int size, char *buf) {
    return Impl::GetCwd(reinterpret_cast<Impl::Self *>(this), static_cast<size_t>(size), buf);
}
int Impl::SetCwd(const char *path) {
    return Impl::SetCwd(reinterpret_cast<Impl::Self *>(this), const_cast<char *>(path));
}
} // namespace Fs

// [46] glf::MemoryStream (off_206E3A8 [18])
MemoryStream::~MemoryStream() {
    MemoryStream::Destroy(reinterpret_cast<void **>(this));
}
int MemoryStream::Close() {
    return MemoryStream::Close(reinterpret_cast<void **>(this));
}
int MemoryStream::Read(void *buf, unsigned int sz) {
    return static_cast<int>(MemoryStream::Read(reinterpret_cast<MemoryStream::Self *>(this), reinterpret_cast<glf::Self *>(buf), static_cast<signed int>(sz)));
}
int MemoryStream::Write(const void *buf, unsigned int sz) {
    return static_cast<int>(MemoryStream::Write(reinterpret_cast<MemoryStream::Self *>(this), const_cast<void *>(buf), sz));
}
int MemoryStream::GetSize() const {
    return MemoryStream::GetSize(reinterpret_cast<MemoryStream::Self *>(const_cast<MemoryStream *>(this)));
}
int MemoryStream::Seek(int off, ios::seek dir) {
    return MemoryStream::Seek(g4_ptr32(this), off, static_cast<int>(dir));
}
int MemoryStream::Tell() const {
    return MemoryStream::Tell(reinterpret_cast<MemoryStream::Self *>(const_cast<MemoryStream *>(this)));
}

// [50..53] glf::io2::*
namespace io2 {

Device::~Device() = default;
void *Device::Clone(bool /*copyPos*/) { return reinterpret_cast<void *>(static_cast<uintptr_t>(Device::Clone())); }
int Device::ReadASync(void *b, int64_t n, void (*cb)(Device::Self *, int64_t, int, void *), void *u) {
    return Device::ReadASync(reinterpret_cast<Device::Self *>(this), b, n, cb, u);
}
int Device::WriteASync(const void *b, int64_t n, void (*cb)(Device::Self *, int64_t, int, void *), void *u) {
    return Device::WriteASync(reinterpret_cast<Device::Self *>(this), b, n, cb, u);
}
int Device::ReadASyncWithOffset(void *b, int64_t n, int64_t o, void (*cb)(Device::Self *, int64_t, int, void *), void *u) {
    return Device::ReadASyncWithOffset(reinterpret_cast<Device::Self *>(this), b, n, o, cb, u);
}
int Device::WriteASyncWithOffset(const void *b, int64_t n, int64_t o, void (*cb)(Device::Self *, int64_t, int, void *), void *u) {
    return Device::WriteASyncWithOffset(reinterpret_cast<Device::Self *>(this), b, n, o, cb, u);
}
int Device::CancelASync(int /*id*/) { return Device::CancelASync(); }
int Device::WaitASync(int /*id*/, int /*timeout*/) { return Device::WaitASync(); }
bool Device::AtEnd() { return Device::AtEnd(reinterpret_cast<Device::Self *>(this)); }

FileDevice::~FileDevice() {
    FileDevice::Destroy(reinterpret_cast<void **>(this));
}
int FileDevice::Close() { return FileDevice::Close(reinterpret_cast<FileDevice::Self *>(this)); }
int FileDevice::Open(const void * /*path*/, int /*mode*/) { return FileDevice::Open(); }
void *FileDevice::Map(int64_t offset, int64_t len, int32_t mode) {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(
        g4r_cbfb40(reinterpret_cast<uint32_t *>(this), offset, len, mode)));
}
G4GlfSret8 FileDevice::GetAbsolutePath() const {
    G4GlfSret8 ret;
    FileDevice::GetAbsolutePath(reinterpret_cast<FileDevice::Self *>(&ret), g4_ptr32(this));
    return ret;
}

// SPLIT DTOR (x86 0xccd960): derived-only teardown (release intrusive_ptr<FileSystem>@+0x30), then C++ chains ~FileDevice().
File::~File() {
    g4_release_refcounted(reinterpret_cast<uint32_t *>(m_fs));
    m_fs = nullptr;
}
int File::Close() { return File::Close(reinterpret_cast<File::Self *>(this)); }
G4GlfSret8 File::GetAbsolutePath() const {
    G4GlfSret8 ret;
    g4r_ccd8a0(reinterpret_cast<uint32_t *>(&ret), reinterpret_cast<uint32_t *>(const_cast<File *>(this)));
    return ret;
}

// SPLIT DTOR (x86 0xcc08e0): derived-only teardown (FilePosix::Close), then C++ chains ~File() -> ~FileDevice().
FilePosix::~FilePosix() {
    FilePosix::Close(reinterpret_cast<FilePosix::Self *>(this));
}
int FilePosix::Seek(uint32_t offLo, uint32_t offHi, int32_t dir) {
    return FilePosix::Seek(reinterpret_cast<FilePosix::Self *>(this), static_cast<__off_t>(offLo), static_cast<int>(offHi), static_cast<int>(dir));
}
int64_t FilePosix::Tell() { return FilePosix::Tell(reinterpret_cast<FilePosix::Self *>(this)); }
int FilePosix::Close() { return FilePosix::Close(reinterpret_cast<FilePosix::Self *>(this)); }
int64_t FilePosix::Peek(void *buf, int64_t count) {
    return g4r_cc00e0(reinterpret_cast<uint32_t *>(this), buf, count);
}
int64_t FilePosix::Read(void *buf, int64_t count) {
    return FilePosix::Read(reinterpret_cast<FilePosix::Self *>(this), buf, count);
}
int64_t FilePosix::Write(const void *buf, int64_t count) {
    return FilePosix::Write(reinterpret_cast<FilePosix::Self *>(this), const_cast<void *>(buf), count);
}
int64_t FilePosix::GetSize() const {
    return FilePosix::GetSize(reinterpret_cast<FilePosix::Self *>(const_cast<FilePosix *>(this)));
}
bool FilePosix::IsOpen() const {
    return FilePosix::IsOpen(reinterpret_cast<FilePosix::Self *>(const_cast<FilePosix *>(this)));
}
void *FilePosix::MapV(uint32_t offLo, uint32_t offHi, uint32_t lenLo, uint32_t /*lenHi*/, int32_t /*mode*/) {
    return FilePosix::MapV(reinterpret_cast<FilePosix::Self *>(this), static_cast<__off_t>(offLo), static_cast<int>(offHi), static_cast<size_t>(lenLo));
}
int FilePosix::UnmapV(char *ptr) {
    return FilePosix::UnmapV(reinterpret_cast<FilePosix::Self *>(this), ptr) ? 1 : 0;
}
bool FilePosix::IsClosedTemporarily() const {
    return FilePosix::IsClosedTemporarily(reinterpret_cast<FilePosix::Self *>(const_cast<FilePosix *>(this)));
}
int FilePosix::Open(const char *path, int mode) {
    return g4r_cc0b70(reinterpret_cast<void **>(this), const_cast<char *>(path), reinterpret_cast<void *>(static_cast<uintptr_t>(mode)));
}
int FilePosix::CloseTemporarily() {
    return FilePosix::CloseTemporarily(reinterpret_cast<FilePosix::Self *>(this));
}
int FilePosix::ReopenClosedTemporarily() {
    FilePosix::ReopenClosedTemporarily(reinterpret_cast<FilePosix::Self *>(this));
    return 0;
}

} // namespace io2

// [54..63] glf::fs2::*
namespace fs2 {

FileSystem::~FileSystem() {
    FileSystem::Destroy(reinterpret_cast<FileSystem::Self *>(this));
}
G4GlfSret4 FileSystem::GetName() const {
    G4GlfSret4 ret;
    FileSystem::GetName(reinterpret_cast<FileSystem::Self *>(&ret), g4_ptr32(this));
    return ret;
}
int FileSystem::Mkdir(const void * /*path*/) { return g4r_c99ba0(reinterpret_cast<uint32_t *>(this)); }
int FileSystem::Move(const void * /*src*/, const void * /*dst*/, bool /*ow*/) { return g4r_c99b60(reinterpret_cast<uint32_t *>(this)); }
int FileSystem::Remove(const void * /*path*/, bool /*rec*/) { return g4r_c99b20(reinterpret_cast<uint32_t *>(this)); }
int FileSystem::Copy(const void * /*src*/, const void * /*dst*/, bool /*ow*/) { return g4r_c99ae0(reinterpret_cast<uint32_t *>(this)); }
G4GlfFileStatus52 FileSystem::GetStatusV(const void * /*path*/) {
    G4GlfFileStatus52 ret;
    g4r_c99c20(reinterpret_cast<uint32_t *>(&ret), reinterpret_cast<uint32_t *>(this));
    return ret;
}
void *FileSystem::OpenV(const void * /*path*/, int /*mode*/) {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(g4r_c99be0(reinterpret_cast<uint32_t *>(this))));
}
G4GlfSret4 FileSystem::OpenDirV(const void * /*path*/, int /*filter*/, int /*scanDir*/) {
    G4GlfSret4 ret;
    g4r_c99cd0(reinterpret_cast<uint32_t *>(&ret), reinterpret_cast<uint32_t *>(this));
    return ret;
}
G4GlfSret4 FileSystem::CreateIndex(const void *path, int flags) {
    G4GlfSret4 ret;
    FileSystem::CreateIndex(
        reinterpret_cast<FileSystem::Self *>(&ret),
        reinterpret_cast<const glf::fs2::Path::Self *>(this),
        reinterpret_cast<glf::RefCounted::Self *>(const_cast<void *>(path)),
        flags);
    return ret;
}
G4GlfSret4 FileSystem::IndexAll(int flags) {
    G4GlfSret4 ret;
    FileSystem::IndexAll(
        reinterpret_cast<FileSystem::Self *>(&ret),
        reinterpret_cast<pthread_mutex_t **>(this),
        reinterpret_cast<IndexData *>(static_cast<uintptr_t>(flags)));
    return ret;
}
G4GlfSret4 FileSystem::Index(const void *path, int flags) {
    G4GlfSret4 ret;
    g4r_ca0ca0(
        reinterpret_cast<int32_t **>(&ret),
        reinterpret_cast<uint32_t *>(this),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(path)),
        flags);
    return ret;
}

// [55] glf::fs2::FileSystemPosix (WRAPPER TRAP -> = default)
FileSystemPosix::~FileSystemPosix() = default;
int FileSystemPosix::Mkdir(const void *path) {
    return g4r_ca35b0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(path)));
}
int FileSystemPosix::Move(const void *src, const void *dst, bool ow) {
    return FileSystemPosix::Move(
        reinterpret_cast<FileSystemPosix::Self *>(this),
        reinterpret_cast<const glf::fs2::Path::Self *>(src),
        reinterpret_cast<const glf::fs2::Path::Self *>(dst), ow) ? 1 : 0;
}
int FileSystemPosix::Remove(const void *path, bool rec) {
    return g4r_ca3fc0(reinterpret_cast<uint32_t *>(this), reinterpret_cast<uint32_t *>(const_cast<void *>(path)), rec ? 1 : 0);
}
int FileSystemPosix::Copy(const void *src, const void *dst, bool ow) {
    return FileSystemPosix::Copy(
        reinterpret_cast<pthread_mutex_t **>(this),
        reinterpret_cast<const glf::fs2::Path::Self *>(src),
        reinterpret_cast<const glf::fs2::Path::Self *>(dst), ow) ? 1 : 0;
}
G4GlfFileStatus52 FileSystemPosix::GetStatusV(const void *path) {
    G4GlfFileStatus52 ret;
    FileSystemPosix::GetStatusV(
        reinterpret_cast<FileSystemPosix::Self *>(&ret),
        reinterpret_cast<const glf::fs2::Path::Self *>(this),
        reinterpret_cast<glf::fs2::Path::Self *>(const_cast<void *>(path)));
    return ret;
}
void *FileSystemPosix::OpenV(const void *path, int mode) {
    return reinterpret_cast<void *>(g4r_ca3890(
        reinterpret_cast<uint32_t *>(this),
        reinterpret_cast<uint32_t *>(const_cast<void *>(path)),
        mode));
}
G4GlfSret4 FileSystemPosix::OpenDirV(const void *path, int filter, int scanDir) {
    G4GlfSret4 ret;
    FileSystemPosix::OpenDirV(
        reinterpret_cast<uint32_t *>(&ret),
        reinterpret_cast<FileSystem::Self *>(this),
        reinterpret_cast<glf::fs2::Path::Self *>(const_cast<void *>(path)),
        filter, scanDir);
    return ret;
}

// [56] glf::fs2::IndexData — SPLIT DTOR (x86 0xca4f60): derived-only teardown, then C++ chains ~FileSystem().
IndexData::~IndexData() {
    static const int kVecWordOffsets[14] = { 49, 46, 43, 40, 37, 34, 31, 28, 25, 22, 19, 16, 13, 10 };
    for (int i = 0; i < 14; ++i) {
        void *p = reinterpret_cast<void *>(static_cast<uintptr_t>(m_idxWords[kVecWordOffsets[i]]));
        if (p != nullptr) {
            glf::Free(reinterpret_cast<glf::Self *>(p));
        }
    }
    uint8_t *pathBegin = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(m_idxWords[7]));
    uint8_t *pathEnd   = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(m_idxWords[8]));
    for (uint8_t *it = pathBegin; it != pathEnd; it += 8) {
        glf::fs2::Path::Destroy(reinterpret_cast<glf::fs2::Path::Self *>(it));
    }
    if (pathBegin != nullptr) {
        glf::Free(reinterpret_cast<glf::Self *>(pathBegin));
    }
    void *vec52 = reinterpret_cast<void *>(static_cast<uintptr_t>(m_idxWords[4]));
    if (vec52 != nullptr) {
        glf::Free(reinterpret_cast<glf::Self *>(vec52));
    }
    glf::fs2::Path::Destroy(reinterpret_cast<glf::fs2::Path::Self *>(&m_idxWords[0]));
}
G4GlfSret4 IndexData::GetName() const {
    G4GlfSret4 ret;
    IndexData::GetName(reinterpret_cast<IndexData::Self *>(&ret), g4_ptr32(this));
    return ret;
}
G4GlfFileStatus52 IndexData::GetStatusV(const void *path) {
    G4GlfFileStatus52 ret;
    IndexData::GetStatusV(
        reinterpret_cast<IndexData::Self *>(&ret),
        reinterpret_cast<const glf::fs2::Path::Self *>(this),
        reinterpret_cast<glf::fs2::Path::Self *>(const_cast<void *>(path)));
    return ret;
}
void *IndexData::OpenV(const void *path, int mode) {
    return reinterpret_cast<void *>(static_cast<uintptr_t>(IndexData::OpenV(
        reinterpret_cast<IndexData::Self *>(this),
        reinterpret_cast<glf::fs2::Path::Self *>(const_cast<void *>(path)),
        mode)));
}
G4GlfSret4 IndexData::OpenDirV(const void *path, int filter, int scanDir) {
    G4GlfSret4 ret;
    IndexData::OpenDirV(
        reinterpret_cast<int *>(&ret),
        reinterpret_cast<IndexData::Self *>(this),
        reinterpret_cast<glf::fs2::Path::Self *>(const_cast<void *>(path)),
        filter, scanDir);
    return ret;
}

// [57] glf::fs2::LockedSearchPaths
LockedSearchPaths::~LockedSearchPaths() {
    LockedSearchPaths::Destroy(reinterpret_cast<pthread_mutex_t ***>(this));
}

// [58] glf::fs2::SystemErrorCategoryPosix
SystemErrorCategoryPosix::~SystemErrorCategoryPosix() = default;
G4GlfSret4 SystemErrorCategoryPosix::GetMsg(int err, const char *ctx) const {
    G4GlfSret4 ret;
    SystemErrorCategoryPosix::GetMsg(
        reinterpret_cast<SystemErrorCategoryPosix::Self *>(&ret),
        g4_ptr32(this),
        reinterpret_cast<const char *>(static_cast<uintptr_t>(static_cast<uint32_t>(err))),
        g4_ptr32(ctx));
    return ret;
}
int SystemErrorCategoryPosix::GetSystemError(int err) const {
    return g4r_ca4c40(
        reinterpret_cast<uint32_t *>(const_cast<SystemErrorCategoryPosix *>(this)),
        reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(static_cast<uint32_t>(err))));
}

// [59] glf::fs2::Dir (1112 B verified)
Dir::~Dir() {
    Dir::Destroy(reinterpret_cast<Dir::Self *>(this));
}
const void *Dir::Entry() const {
    return Dir::Entry(reinterpret_cast<Dir::Self *>(const_cast<Dir *>(this)));
}
const void *Dir::GetRoot() const {
    return Dir::GetRoot(reinterpret_cast<Dir::Self *>(const_cast<Dir *>(this)));
}
FileSystem *Dir::GetFs() {
    return reinterpret_cast<FileSystem *>(static_cast<uintptr_t>(Dir::GetFs(reinterpret_cast<Dir::Self *>(this))));
}

// [60] glf::fs2::DirectoryPosix — SPLIT DTOR (x86 0xca4b50): closedir(m_dir) only, then C++ chains ~Dir().
DirectoryPosix::~DirectoryPosix() {
    if (m_dir != nullptr) {
        closedir(reinterpret_cast<DIR *>(m_dir));
        m_dir = nullptr;
    }
}
bool DirectoryPosix::IsValid() const {
    return DirectoryPosix::IsValid(reinterpret_cast<DirectoryPosix::Self *>(const_cast<DirectoryPosix *>(this))) != 0;
}
bool DirectoryPosix::FindNext() {
    return DirectoryPosix::FindNext(reinterpret_cast<DirectoryPosix::Self *>(this)) != nullptr;
}
void DirectoryPosix::FillData() {
    DirectoryPosix::FillData(reinterpret_cast<DirectoryPosix::Self *>(this));
}

// [61] glf::fs2::RecursiveDir — SPLIT DTOR (x86 0xcc9a60): release dir stack + opDelete, then C++ chains ~Dir().
RecursiveDir::~RecursiveDir() {
    for (uint32_t **it = m_stackStart; it != m_stackFinish; ++it) {
        g4_release_refcounted(*it);
    }
    if (m_stackStart != nullptr) {
        ::opDelete(m_stackStart);
        m_stackStart = nullptr;
    }
}
const void *RecursiveDir::Entry() const {
    return reinterpret_cast<const void *>(static_cast<uintptr_t>(
        RecursiveDir::Entry(reinterpret_cast<RecursiveDir::Self *>(const_cast<RecursiveDir *>(this)))));
}
bool RecursiveDir::IsValid() const {
    return RecursiveDir::IsValid(reinterpret_cast<RecursiveDir::Self *>(const_cast<RecursiveDir *>(this))) != 0;
}
const void *RecursiveDir::GetRoot() const {
    return reinterpret_cast<const void *>(static_cast<uintptr_t>(
        RecursiveDir::GetRoot(reinterpret_cast<RecursiveDir::Self *>(const_cast<RecursiveDir *>(this)))));
}
FileSystem *RecursiveDir::GetFs() {
    return reinterpret_cast<FileSystem *>(static_cast<uintptr_t>(
        RecursiveDir::GetFs(reinterpret_cast<RecursiveDir::Self *>(this))));
}
bool RecursiveDir::FindNext() {
    return g4r_cc9ec0(reinterpret_cast<uint32_t *>(this)) != 0;
}
void RecursiveDir::FillData() {
    RecursiveDir::FillData(reinterpret_cast<RecursiveDir::Self *>(this));
}

// [62] glf::fs2::DirWithSearchPaths — SPLIT DTOR (x86 0xcc9910): free mount list + release m_curDir, then C++ chains ~Dir().
DirWithSearchPaths::~DirWithSearchPaths() {
    void *sentinel = &m_mountListNext;
    void *node = m_mountListNext;
    while (node != sentinel && node != nullptr) {
        void *next = *reinterpret_cast<void **>(node);
        uint8_t *bytes = reinterpret_cast<uint8_t *>(node);
        glf::fs2::Path::Destroy(reinterpret_cast<glf::fs2::Path::Self *>(bytes + 20));
        g4_release_refcounted(*reinterpret_cast<uint32_t **>(bytes + 16));
        glf::fs2::Path::Destroy(reinterpret_cast<glf::fs2::Path::Self *>(bytes + 8));
        glf::Free(reinterpret_cast<glf::Self *>(node));
        node = next;
    }
    m_mountListNext = sentinel;
    m_mountListPrev = sentinel;
    g4_release_refcounted(m_curDir);
    m_curDir = nullptr;
}
const void *DirWithSearchPaths::Entry() const {
    return DirWithSearchPaths::Entry(reinterpret_cast<DirWithSearchPaths::Self *>(const_cast<DirWithSearchPaths *>(this)));
}
bool DirWithSearchPaths::IsValid() const {
    return DirWithSearchPaths::IsValid(reinterpret_cast<DirWithSearchPaths::Self *>(const_cast<DirWithSearchPaths *>(this))) != 0;
}
const void *DirWithSearchPaths::GetRoot() const {
    return reinterpret_cast<const void *>(static_cast<uintptr_t>(
        DirWithSearchPaths::GetRoot(reinterpret_cast<DirWithSearchPaths::Self *>(const_cast<DirWithSearchPaths *>(this)))));
}
FileSystem *DirWithSearchPaths::GetFs() {
    return reinterpret_cast<FileSystem *>(static_cast<uintptr_t>(
        DirWithSearchPaths::GetFs(reinterpret_cast<DirWithSearchPaths::Self *>(this))));
}
bool DirWithSearchPaths::FindNext() {
    return DirWithSearchPaths::FindNext(reinterpret_cast<Dir::Self **>(this)) != 0;
}
void DirWithSearchPaths::FillData() {
    DirWithSearchPaths::FillData(reinterpret_cast<DirWithSearchPaths::Self *>(this));
}

// [63] glf::fs2::DirectoryIndexed (WRAPPER TRAP -> = default)
DirectoryIndexed::~DirectoryIndexed() = default;
bool DirectoryIndexed::IsValid() const {
    return DirectoryIndexed::IsValid(reinterpret_cast<DirectoryIndexed::Self *>(const_cast<DirectoryIndexed *>(this))) != 0;
}
bool DirectoryIndexed::FindNext() {
    return DirectoryIndexed::FindNext(reinterpret_cast<DirectoryIndexed::Self *>(this)) != 0;
}
void DirectoryIndexed::FillData() {
    DirectoryIndexed::FillData(reinterpret_cast<DirectoryIndexed::Self *>(this));
}

} // namespace fs2

// [64..66] glf::core::*
namespace core {

FileArchive::~FileArchive() = default;

CZipReader::~CZipReader() {
    CZipReader::Destroy(reinterpret_cast<CZipReader::Self *>(this));
}
bool CZipReader::getFileInfo(const char *path, int &a2, int &a3, bool &a4, int &a5) const {
    return CZipReader::getFileInfo(
        reinterpret_cast<CZipReader::Self *>(const_cast<CZipReader *>(this)),
        const_cast<char *>(path), &a2, &a3, &a4, &a5) != 0;
}
const char *CZipReader::getZipFileName() const {
    return reinterpret_cast<const char *>(static_cast<uintptr_t>(
        CZipReader::getZipFileName(reinterpret_cast<CZipReader::Self *>(const_cast<CZipReader *>(this)))));
}
bool CZipReader::isValid() {
    return CZipReader::isValid(reinterpret_cast<CZipReader::Self *>(this)) != 0;
}
int CZipReader::getFileCount() {
    return CZipReader::getFileCount(reinterpret_cast<CZipReader::Self *>(this));
}
int CZipReader::GetFilesInDirectory(const char *dir, void *outVec) const {
    return CZipReader::GetFilesInDirectory(
        reinterpret_cast<CZipReader::Self *>(const_cast<CZipReader *>(this)),
        const_cast<char *>(dir), reinterpret_cast<std::vector<std::string> *>(outVec));
}

FromVoxArchive::~FromVoxArchive() {
    FromVoxArchive::Destroy(reinterpret_cast<void **>(this));
}
bool FromVoxArchive::getFileInfo(const char *path, int &a2, int &a3, bool &a4, int &a5) const {
    return FromVoxArchive::getFileInfo(
        reinterpret_cast<FromVoxArchive::Self *>(const_cast<FromVoxArchive *>(this)),
        const_cast<char *>(path), &a2, &a3, &a4, &a5) != 0;
}
const char *FromVoxArchive::getZipFileName() const {
    return static_cast<const char *>(
        FromVoxArchive::getZipFileName(reinterpret_cast<FromVoxArchive::Self *>(const_cast<FromVoxArchive *>(this))));
}
bool FromVoxArchive::isValid() {
    return FromVoxArchive::isValid(reinterpret_cast<FromVoxArchive::Self *>(this)) != 0;
}
int FromVoxArchive::getFileCount() {
    return FromVoxArchive::getFileCount(reinterpret_cast<FromVoxArchive::Self *>(this));
}
int FromVoxArchive::GetFilesInDirectory(const char *dir, void *outVec) const {
    return g4r_c86250(
        reinterpret_cast<uint32_t *>(const_cast<FromVoxArchive *>(this)),
        const_cast<char *>(dir), reinterpret_cast<uint32_t *>(outVec));
}

} // namespace core

// ============================================================================
// GLF-4: Logging / Input / WaitConditions / Macro / Network / Debugger
// ============================================================================

// [67..75] LogStream hierarchy + Logger
LogStream::~LogStream() = default;

FileLogStream::~FileLogStream() {
    FileLogStream::Destroy(reinterpret_cast<FileLogStream::Self *>(this));
}
void FileLogStream::Print(const void *p) {
    FileLogStream::Print(reinterpret_cast<const char **>(this), reinterpret_cast<const char **>(const_cast<void *>(p)));
}

LogCatStream::~LogCatStream() = default;
void LogCatStream::Print(const void * /*p*/) {
    LogCatStream::Print();
}

MultiStream::~MultiStream() {
    MultiStream::Destroy_eac93130(reinterpret_cast<MultiStream::Self *>(this)); // D1 (0xc93130); Destroy is D0 (0xc93070)
}
void MultiStream::Print(const void *p) {
    MultiStream::Print(reinterpret_cast<MultiStream::Self *>(this), reinterpret_cast<const glf::PrintParams::Self *>(p));
}

NsLogStream::~NsLogStream() = default;
void NsLogStream::Print(const void *p) {
    NsLogStream::Print(reinterpret_cast<NsLogStream::Self *>(this), reinterpret_cast<const glf::PrintParams::Self *>(p));
}

OutputDebugLogStream::~OutputDebugLogStream() = default;
void OutputDebugLogStream::Print(const void * /*p*/) {
    OutputDebugLogStream::Print();
}

StdErrLogStream::~StdErrLogStream() = default;
void StdErrLogStream::Print(const void *p) {
    StdErrLogStream::Print(reinterpret_cast<StdErrLogStream::Self *>(this), reinterpret_cast<const char **>(const_cast<void *>(p)));
}

StdOutLogStream::~StdOutLogStream() = default;
void StdOutLogStream::Print(const void *p) {
    StdOutLogStream::Print(reinterpret_cast<StdOutLogStream::Self *>(this), reinterpret_cast<const glf::PrintParams::Self *>(p));
}

Logger::~Logger() {
    Logger::Destroy(reinterpret_cast<Logger::Self *>(this));
}

// [76..83] InputDevice hierarchy + InputManager
void InputDevice::ResetFrame() {
    InputDevice::ResetFrame(reinterpret_cast<InputDevice::Self *>(this));
}
int InputDevice::ReservedSlot2() { return 0; }
int InputDevice::PreSendEvent(void * /*ev*/) {
    return InputDevice::PreSendEvent();
}
InputDevice::~InputDevice() = default;

int Keyboard::PreSendEvent(void *ev) {
    return Keyboard::PreSendEvent(reinterpret_cast<InputDevice::Self *>(this), g4_ptr32(ev));
}
Keyboard::~Keyboard() {
    Keyboard::Destroy(reinterpret_cast<Keyboard::Self *>(this));
}

void Mouse::ResetFrame() {
    Mouse::ResetFrame(reinterpret_cast<Mouse::Self *>(this));
}
int Mouse::PreSendEvent(void *ev) {
    return Mouse::PreSendEvent(reinterpret_cast<InputDevice::Self *>(this), reinterpret_cast<int16_t *>(ev));
}
Mouse::~Mouse() = default;

int Gamepad::PreSendEvent(void *ev) {
    return Gamepad::PreSendEvent(reinterpret_cast<InputDevice::Self *>(this), reinterpret_cast<int16_t *>(ev));
}
Gamepad::~Gamepad() = default;

IPhoneController::~IPhoneController() = default;

InputManager::~InputManager() {
    InputManager::Destroy(reinterpret_cast<InputManager::Self *>(this));
}
bool InputManager::OnEvent(const void *e) {
    return InputManager::OnEvent(g4_ptr32(this), g4_ptr32(e)) != 0;
}

namespace input {
ImplBase::~ImplBase() = default;
void ImplBase::EnableAccelerometer(bool /*en*/, float /*hz*/) { ImplBase::EnableAccelerometer(); }
void ImplBase::EnableGyro(bool /*en*/, float /*hz*/) { ImplBase::EnableGyro(); }
void ImplBase::EnableSensor(bool /*en*/) { ImplBase::EnableSensor(); }
void ImplBase::OnEvent(const void * /*e*/) { ImplBase::OnEvent(); }
void ImplBase::StartDuoProtocol(bool /*en*/) { ImplBase::StartDuoProtocol(); }
} // namespace input

InputManager::Impl::~Impl() {
    InputManager::Impl::Destroy(reinterpret_cast<InputManager::Impl::Self *>(this));
}
void InputManager::Impl::EnableAccelerometer(bool en, float hz) {
    InputManager::Impl::EnableAccelerometer(reinterpret_cast<InputManager::Impl::Self *>(this), en, hz);
}

// [84..87] WaitCondition hierarchy
WaitCondition::~WaitCondition() = default;

void WaitForFrame::update() { WaitForFrame::update(reinterpret_cast<WaitForFrame::Self *>(this)); }
void WaitForFrame::reset() { WaitForFrame::reset(reinterpret_cast<WaitForFrame::Self *>(this)); }
bool WaitForFrame::initialized() const {
    return WaitForFrame::initialized(reinterpret_cast<WaitForFrame::Self *>(const_cast<WaitForFrame *>(this)));
}
bool WaitForFrame::check() const {
    return WaitForFrame::check(reinterpret_cast<WaitForFrame::Self *>(const_cast<WaitForFrame *>(this)));
}
WaitForFrame::~WaitForFrame() = default;

void WaitForTime::reset() { WaitForTime::reset(reinterpret_cast<WaitForTime::Self *>(this)); }
bool WaitForTime::initialized() const {
    return WaitForTime::initialized(reinterpret_cast<WaitForTime::Self *>(const_cast<WaitForTime *>(this)));
}
bool WaitForTime::check() const {
    return WaitForTime::check(reinterpret_cast<WaitForTime::Self *>(const_cast<WaitForTime *>(this)));
}
WaitForTime::~WaitForTime() = default;

void WaitForNotification::reset() { WaitForNotification::reset(reinterpret_cast<WaitForNotification::Self *>(this)); }
bool WaitForNotification::initialized() const {
    return WaitForNotification::initialized(reinterpret_cast<WaitForNotification::Self *>(const_cast<WaitForNotification *>(this)));
}
bool WaitForNotification::check() const {
    return WaitForNotification::check(reinterpret_cast<WaitForNotification::Self *>(const_cast<WaitForNotification *>(this)));
}
WaitForNotification::~WaitForNotification() {
    WaitForNotification::Destroy(reinterpret_cast<WaitForNotification::Self *>(this));
}

// [88] glf::Macro (D1 calls g4r_c76400)
Macro::~Macro() {
    g4r_c76400(reinterpret_cast<uint32_t *>(this));
}
bool Macro::OnEvent(const void *e) {
    return Macro::OnEvent(reinterpret_cast<uint32_t *>(this), reinterpret_cast<char *>(const_cast<void *>(e))) != 0;
}

// [89] glf::NotificationBase
NotificationBase::~NotificationBase() = default;

// [90] glf::Socket
Socket::~Socket() {
    Socket::Destroy(reinterpret_cast<glf::Self ***>(this));
}

// [91] glf::remote::Controller (D1 calls g4r_cc1a30)
namespace remote {
Controller::~Controller() {
    g4r_cc1a30(reinterpret_cast<uint32_t *>(this));
}
bool Controller::OnEvent(const void *e) {
    return Controller::OnEvent(reinterpret_cast<Controller::Self *>(this), g4_ptr32(e)) != 0;
}
} // namespace remote

// [92] glf::FunctionalTest::TakeScreenshot
namespace FunctionalTest {
void TakeScreenshot::Screenshot(const char * /*path*/) {
    TakeScreenshot::Screenshot();
}
TakeScreenshot::~TakeScreenshot() { sTakeScreenshotRef = 0; }
} // namespace FunctionalTest

// [93] glf::debugger::Tweakable (unified with Wave 20 GlfTweakableBase)
namespace debugger {

Tweakable::Tweakable() {
    m_rootGroupName.data = g4_empty_cow_str();
    m_rootValues.m_keyComparePad = 0;
    m_rootValues.m_headerColor = 0;
    m_rootValues.m_parent = nullptr;
    m_rootValues.m_left = &m_rootValues.m_headerColor;
    m_rootValues.m_right = &m_rootValues.m_headerColor;
    m_rootValues.m_nodeCount = 0;
    m_rootValueOrder.m_start = nullptr;
    m_rootValueOrder.m_finish = nullptr;
    m_rootValueOrder.m_endOfStorage = nullptr;
    m_rootSubGroups.m_start = nullptr;
    m_rootSubGroups.m_finish = nullptr;
    m_rootSubGroups.m_endOfStorage = nullptr;
    m_rootParentGroup = nullptr;
    m_currentGroup = &m_rootGroupName;
    m_instanceName.data = g4_empty_cow_str();
    m_listeners.m_start = nullptr;
    m_listeners.m_finish = nullptr;
    m_listeners.m_endOfStorage = nullptr;
    m_field50 = 0;
    m_isPersistent = false;
}

Tweakable::~Tweakable() {
    if (m_listeners.m_start != nullptr) {
        opDelete(m_listeners.m_start);
    }
    g4_std::string::Destroy(&m_instanceName);
    sub_7E9150(g4_ptr32(&m_rootGroupName));
    if (m_rootSubGroups.m_start != nullptr) {
        opDelete(m_rootSubGroups.m_start);
    }
    CowStrSlot *it = static_cast<CowStrSlot *>(m_rootValueOrder.m_start);
    CowStrSlot *end = static_cast<CowStrSlot *>(m_rootValueOrder.m_finish);
    for (; it != end; ++it) {
        g4_std::string::Destroy(it);
    }
    if (m_rootValueOrder.m_start != nullptr) {
        opDelete(m_rootValueOrder.m_start);
    }
    g4_std::Rb_tree_string_pair_string_const_ed633f::M_erase(
        g4_ptr32(&m_rootValues),
        reinterpret_cast<uint32_t *>(m_rootValues.m_parent));
    g4_std::string::Destroy(&m_rootGroupName);
}

const char *Tweakable::GetInstanceName() const {
    return m_instanceName.data;
}

void Tweakable::WriteValues(void * /*outStr*/) {}

void Tweakable::OnSetValue(const void * /*nameStr*/) {}

void Tweakable::VerifyLayout() {
    static_assert(sizeof(Tweakable) == 88, "Tweakable size mismatch");
    static_assert(alignof(Tweakable) == 4, "Tweakable align mismatch");
    static_assert(offsetof(G4GlfTailProbe<Tweakable>, tailByte) == 85, "Tweakable dsize must be 85");
    static_assert(offsetof(Tweakable, m_rootGroupName) == 0x04, "m_rootGroupName");
    static_assert(offsetof(Tweakable, m_rootValues) == 0x08, "m_rootValues");
    static_assert(offsetof(Tweakable, m_rootValueOrder) == 0x20, "m_rootValueOrder");
    static_assert(offsetof(Tweakable, m_rootSubGroups) == 0x2c, "m_rootSubGroups");
    static_assert(offsetof(Tweakable, m_rootParentGroup) == 0x38, "m_rootParentGroup");
    static_assert(offsetof(Tweakable, m_currentGroup) == 0x3c, "m_currentGroup");
    static_assert(offsetof(Tweakable, m_instanceName) == 0x40, "m_instanceName");
    static_assert(offsetof(Tweakable, m_listeners) == 0x44, "m_listeners");
    static_assert(offsetof(Tweakable, m_field50) == 0x50, "m_field50");
    static_assert(offsetof(Tweakable, m_isPersistent) == 0x54, "m_isPersistent");
}

} // namespace debugger

// ============================================================================
// Compile-time sizeof / alignof / dsize proofs for ALL 93 Wave 25B GLF classes
// ============================================================================
#define G4_GLF_CHECK(T, SZ, DSZ, ALN)                                            \
    static_assert(sizeof(T) == (SZ), #T " sizeof mismatch");                     \
    static_assert(alignof(T) == (ALN), #T " alignof mismatch");                  \
    static_assert(offsetof(G4GlfTailProbe<T>, tailByte) == (DSZ), #T " dsize mismatch")

// GLF-1 (1..17)
G4_GLF_CHECK(glf::MemObject, 1, 0, 1);
G4_GLF_CHECK(glf::RefCountedBase, 4, 4, 4);
G4_GLF_CHECK(glf::RefCounted, 8, 8, 4);
G4_GLF_CHECK(glf::EventReceiver, 8, 5, 4);
G4_GLF_CHECK(glf::AppEventReceiver, 44, 44, 4);
G4_GLF_CHECK(glf::App, 784, 784, 4);
G4_GLF_CHECK(glf::ImplAppBase, 124, 124, 4);
G4_GLF_CHECK(glf::App::Impl, 132, 132, 4);
G4_GLF_CHECK(glf::GlobalsBase, 592, 592, 4);
G4_GLF_CHECK(glf::SpecificGlobals, 592, 592, 4);
G4_GLF_CHECK(glf::Globals, 592, 592, 4);
G4_GLF_CHECK(glf::EventManager, 132, 132, 4);
G4_GLF_CHECK(glf::ScopeMsg, 12, 12, 4);
G4_GLF_CHECK(glf::EventSerializer, 4, 4, 4);
G4_GLF_CHECK(glf::AppEventSerializer, 4, 4, 4);
G4_GLF_CHECK(glf::ErrorCategory, 4, 4, 4);
G4_GLF_CHECK(glf::SystemCategory, 4, 4, 4);

// GLF-2 (18..36)
G4_GLF_CHECK(glf::Runnable, 4, 4, 4);
G4_GLF_CHECK(glf::Thread, 28, 28, 4);
G4_GLF_CHECK(glf::ThreadT<4096u>, 28, 28, 4);
G4_GLF_CHECK(glf::Thread4k, 28, 28, 4);
G4_GLF_CHECK(glf::ReadASyncThread, 28, 28, 4);
G4_GLF_CHECK(glf::ThreadT<16384u>, 28, 28, 4);
G4_GLF_CHECK(glf::Thread16k, 28, 28, 4);
G4_GLF_CHECK(glf::TaskThreadImpl, 40, 40, 4);
G4_GLF_CHECK(glf::thread::ImplBase, 24, 24, 4);
G4_GLF_CHECK(glf::Thread::Impl, 40, 40, 4);
G4_GLF_CHECK(glf::Task, 36, 36, 4);
G4_GLF_CHECK(glf::TaskCondition, 40, 40, 4);
G4_GLF_CHECK(glf::TaskHandlerBase, 4, 4, 4);
G4_GLF_CHECK(glf::TaskHandlerImpl<glf::CPU_TASK>, 16, 16, 4);
G4_GLF_CHECK(glf::TaskHandlerImpl<glitch::CPU_GRAPHICS_TASK>, 16, 16, 4);
G4_GLF_CHECK(glf::TaskHandlerImpl<glitch::SCENE_NODE_TASK>, 16, 16, 4);
G4_GLF_CHECK(glf::TaskHandler<glf::CPU_TASK>, 16, 16, 4);
G4_GLF_CHECK(glf::TaskHandler<glitch::CPU_GRAPHICS_TASK>, 24, 24, 4);
G4_GLF_CHECK(glf::TaskHandler<glitch::SCENE_NODE_TASK>, 24, 24, 4);

// GLF-3 (37..66)
G4_GLF_CHECK(glf::Stream, 24, 24, 4);
G4_GLF_CHECK(glf::IOStream, 32, 32, 4);
G4_GLF_CHECK(glf::FileStreamImpl, 52, 52, 4);
G4_GLF_CHECK(glf::FileStream, 52, 52, 4);
G4_GLF_CHECK(glf::FileStreamImplBase, 8, 8, 4);
G4_GLF_CHECK(glf::FileStreamImpl::Impl, 48, 48, 4);
G4_GLF_CHECK(glf::FileStreamSystemImpl, 12, 12, 4);
G4_GLF_CHECK(glf::FsImplBase, 8, 8, 4);
G4_GLF_CHECK(glf::Fs::Impl, 8, 8, 4);
G4_GLF_CHECK(glf::MemoryStream, 40, 40, 4);
G4_GLF_CHECK(glf::ByteArray, 4, 4, 4);
G4_GLF_CHECK(glf::ByteArrayReader<std::allocator<char>>, 16, 16, 4);
G4_GLF_CHECK(glf::ByteArrayWriter<std::vector<unsigned char>>, 24, 24, 4);
G4_GLF_CHECK(glf::io2::Device, 20, 20, 4);
G4_GLF_CHECK(glf::io2::FileDevice, 48, 48, 4);
G4_GLF_CHECK(glf::io2::File, 64, 61, 4);
G4_GLF_CHECK(glf::io2::FilePosix, 72, 72, 4);
G4_GLF_CHECK(glf::fs2::FileSystem, 192, 189, 4);
G4_GLF_CHECK(glf::fs2::FileSystemPosix, 192, 189, 4);
G4_GLF_CHECK(glf::fs2::IndexData, 400, 400, 4);
G4_GLF_CHECK(glf::fs2::LockedSearchPaths, 16, 16, 4);
G4_GLF_CHECK(glf::fs2::SystemErrorCategoryPosix, 4, 4, 4);
G4_GLF_CHECK(glf::fs2::Dir, 1112, 1112, 4);
G4_GLF_CHECK(glf::fs2::DirectoryPosix, 1120, 1120, 4);
G4_GLF_CHECK(glf::fs2::RecursiveDir, 1124, 1124, 4);
G4_GLF_CHECK(glf::fs2::DirWithSearchPaths, 1124, 1124, 4);
G4_GLF_CHECK(glf::fs2::DirectoryIndexed, 1132, 1132, 4);
G4_GLF_CHECK(glf::core::FileArchive, 4, 4, 4);
G4_GLF_CHECK(glf::core::CZipReader, 40, 40, 4);
G4_GLF_CHECK(glf::core::FromVoxArchive, 68, 68, 4);

// GLF-4 (67..93)
G4_GLF_CHECK(glf::LogStream, 16, 16, 4);
G4_GLF_CHECK(glf::FileLogStream, 20, 20, 4);
G4_GLF_CHECK(glf::LogCatStream, 16, 16, 4);
G4_GLF_CHECK(glf::MultiStream, 28, 28, 4);
G4_GLF_CHECK(glf::NsLogStream, 16, 16, 4);
G4_GLF_CHECK(glf::OutputDebugLogStream, 16, 16, 4);
G4_GLF_CHECK(glf::StdErrLogStream, 16, 16, 4);
G4_GLF_CHECK(glf::StdOutLogStream, 16, 16, 4);
G4_GLF_CHECK(glf::Logger, 76, 76, 4);
G4_GLF_CHECK(glf::InputDevice, 80, 80, 4);
G4_GLF_CHECK(glf::Keyboard, 924, 924, 4);
G4_GLF_CHECK(glf::Mouse, 132, 132, 4);
G4_GLF_CHECK(glf::Gamepad, 80, 80, 4);
G4_GLF_CHECK(glf::IPhoneController, 2780, 2780, 4);
G4_GLF_CHECK(glf::InputManager, 40, 40, 4);
G4_GLF_CHECK(glf::input::ImplBase, 12, 10, 4);
G4_GLF_CHECK(glf::InputManager::Impl, 3848, 3848, 4);
G4_GLF_CHECK(glf::WaitCondition, 4, 4, 4);
G4_GLF_CHECK(glf::WaitForFrame, 8, 8, 4);
G4_GLF_CHECK(glf::WaitForTime, 20, 20, 4);
G4_GLF_CHECK(glf::WaitForNotification, 12, 9, 4);
G4_GLF_CHECK(glf::Macro, 328, 328, 4);
G4_GLF_CHECK(glf::NotificationBase, 8, 8, 4);
G4_GLF_CHECK(glf::Socket, 32, 32, 4);
G4_GLF_CHECK(glf::remote::Controller, 72, 71, 4);
G4_GLF_CHECK(glf::FunctionalTest::TakeScreenshot, 4, 4, 4);
G4_GLF_CHECK(glf::debugger::Tweakable, 88, 85, 4);

// Key x86 offset proofs
static_assert(offsetof(glf::RefCounted, m_refCount) == 4, "RefCounted::m_refCount");
static_assert(offsetof(glf::io2::File, m_fs) == 0x30, "io2::File::m_fs");
static_assert(offsetof(glf::io2::File, m_flag3C) == 0x3c, "io2::File::m_flag3C");
static_assert(offsetof(glf::io2::FilePosix, m_fd) == 0x40, "io2::FilePosix::m_fd");
static_assert(offsetof(glf::fs2::FileSystem, m_flagBC) == 0xbc, "fs2::FileSystem::m_flagBC");
static_assert(offsetof(glf::fs2::IndexData, m_flagBD) == 0xbd, "fs2::IndexData::m_flagBD tail-pad reuse");
static_assert(offsetof(glf::fs2::IndexData, m_idxWords) == 0xc0, "fs2::IndexData::m_idxWords");
static_assert(offsetof(glf::fs2::DirectoryPosix, m_dir) == 0x458, "fs2::DirectoryPosix::m_dir");
static_assert(offsetof(glf::fs2::RecursiveDir, m_stackStart) == 0x458, "fs2::RecursiveDir::m_stackStart");
static_assert(offsetof(glf::fs2::DirWithSearchPaths, m_curDir) == 0x458, "fs2::DirWithSearchPaths::m_curDir");
static_assert(offsetof(glf::fs2::DirWithSearchPaths, m_mountListNext) == 0x45c, "fs2::DirWithSearchPaths::m_mountListNext");

#undef G4_GLF_CHECK

} // namespace glf

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-6: GLF Core & Custom Streams) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2048D28, _ZTVN3glf10FileStreamE, 8); // [ZTV_PRIMARY] 0x2048d28
G4_BIND_VTABLE(off_2059FC8, _ZTVN3glf15TaskHandlerBaseE, 8); // [ZTV_PRIMARY] 0x2059fc8
G4_BIND_VTABLE(off_2068D68, _ZTVN3glf8Thread4kE, 8); // [ZTV_PRIMARY] 0x2068d68
G4_BIND_VTABLE(off_206A3C8, _ZTVN3glf8RunnableE, 8); // [ZTV_PRIMARY] 0x206a3c8
G4_BIND_VTABLE(off_206D360, _ZTVN3glf16AppEventReceiverE, 8); // [ZTV_PRIMARY] 0x206d360
G4_BIND_VTABLE(off_206D388, _ZTVN3glf3io26DeviceE, 8); // [ZTV_PRIMARY] 0x206d388
G4_BIND_VTABLE(off_206D3E8, _ZTVN3glf3AppE, 8); // [ZTV_PRIMARY] 0x206d3e8
G4_BIND_VTABLE(off_206D428, _ZTVN3glf13EventReceiverE, 8); // [ZTV_PRIMARY] 0x206d428
G4_BIND_VTABLE(off_206D470, _ZTVN3glf10RefCountedE, 8); // [ZTV_PRIMARY] 0x206d470
G4_BIND_VTABLE(off_206D4A8, _ZTVN3glf11ImplAppBaseE, 8); // [ZTV_PRIMARY] 0x206d4a8
G4_BIND_VTABLE(off_206D4C8, _ZTVN3glf3App4ImplE, 8); // [ZTV_PRIMARY] 0x206d4c8
G4_BIND_VTABLE(off_206D500, _ZTVN3glf11GlobalsBaseE, 8); // [ZTV_PRIMARY] 0x206d500
G4_BIND_VTABLE(off_206D520, _ZTVN3glf7GlobalsE, 8); // [ZTV_PRIMARY] 0x206d520
G4_BIND_VTABLE(off_206D558, _ZTVN3glf8ScopeMsgE, 8); // [ZTV_PRIMARY] 0x206d558
G4_BIND_VTABLE(off_206D5C8, _ZTVN3glf12EventManagerE, 8); // [ZTV_PRIMARY] 0x206d5c8
G4_BIND_VTABLE(off_206D5E8, _ZTVN3glf12WaitForFrameE, 8); // [ZTV_PRIMARY] 0x206d5e8
G4_BIND_VTABLE(off_206D648, _ZTVN3glf5MacroE, 8); // [ZTV_PRIMARY] 0x206d648
G4_BIND_VTABLE(off_206D668, _ZTVN3glf13WaitConditionE, 8); // [ZTV_PRIMARY] 0x206d668
G4_BIND_VTABLE(off_206D830, _ZTVN3glf15EventSerializerE, 8); // [ZTV_PRIMARY] 0x206d830
G4_BIND_VTABLE(off_206D848, _ZTVN3glf18AppEventSerializerE, 8); // [ZTV_PRIMARY] 0x206d848
G4_BIND_VTABLE(off_206D878, _ZTVN3glf9ByteArrayE, 8); // [ZTV_PRIMARY] 0x206d878
G4_BIND_VTABLE(off_206D8C8, _ZTVN3glf16NotificationBaseE, 8); // [ZTV_PRIMARY] 0x206d8c8
G4_BIND_VTABLE(off_206D8F0, _ZTVN3glf6ThreadE, 8); // [ZTV_PRIMARY] 0x206d8f0
G4_BIND_VTABLE(off_206D928, _ZTVN3glf6thread8ImplBaseE, 8); // [ZTV_PRIMARY] 0x206d928
G4_BIND_VTABLE(off_206D968, _ZTVN3glf6Thread4ImplE, 8); // [ZTV_PRIMARY] 0x206d968
G4_BIND_VTABLE(off_206D9E8, _ZTVN3glf4core10CZipReaderE, 8); // [ZTV_PRIMARY] 0x206d9e8
G4_BIND_VTABLE(off_206DA28, _ZTVN3glf4core14FromVoxArchiveE, 8); // [ZTV_PRIMARY] 0x206da28
G4_BIND_VTABLE(off_206DA68, _ZTVN3glf4core11FileArchiveE, 8); // [ZTV_PRIMARY] 0x206da68
G4_BIND_VTABLE(off_206DA98, _ZTVN3glf14FunctionalTest14TakeScreenshotE, 8); // [ZTV_PRIMARY] 0x206da98
G4_BIND_VTABLE(off_206DB28, _ZTVN3glf20OutputDebugLogStreamE, 8); // [ZTV_PRIMARY] 0x206db28
G4_BIND_VTABLE(off_206DB48, _ZTVN3glf15StdOutLogStreamE, 8); // [ZTV_PRIMARY] 0x206db48
G4_BIND_VTABLE(off_206DB68, _ZTVN3glf15StdErrLogStreamE, 8); // [ZTV_PRIMARY] 0x206db68
G4_BIND_VTABLE(off_206DB88, _ZTVN3glf11NsLogStreamE, 8); // [ZTV_PRIMARY] 0x206db88
G4_BIND_VTABLE(off_206DBA8, _ZTVN3glf12LogCatStreamE, 8); // [ZTV_PRIMARY] 0x206dba8
G4_BIND_VTABLE(off_206DBC8, _ZTVN3glf13FileLogStreamE, 8); // [ZTV_PRIMARY] 0x206dbc8
G4_BIND_VTABLE(off_206DBE8, _ZTVN3glf11MultiStreamE, 8); // [ZTV_PRIMARY] 0x206dbe8
G4_BIND_VTABLE(off_206DC08, _ZTVN3glf6LoggerE, 8); // [ZTV_PRIMARY] 0x206dc08
G4_BIND_VTABLE(off_206DC28, _ZTVN3glf9LogStreamE, 8); // [ZTV_PRIMARY] 0x206dc28
G4_BIND_VTABLE(off_206DC60, _ZTVN3glf8debugger9TweakableE, 8); // [ZTV_PRIMARY] 0x206dc60
G4_BIND_VTABLE(off_206DCA8, _ZTVN3glf3fs210FileSystemE, 8); // [ZTV_PRIMARY] 0x206dca8
G4_BIND_VTABLE(off_206DCF0, _ZTVN3glf3fs217LockedSearchPathsE, 8); // [ZTV_PRIMARY] 0x206dcf0
G4_BIND_VTABLE(off_206DD28, _ZTVN3glf3fs215FileSystemPosixE, 8); // [ZTV_PRIMARY] 0x206dd28
G4_BIND_VTABLE(off_206DD70, _ZTVN3glf13ErrorCategoryE, 8); // [ZTV_PRIMARY] 0x206dd70
G4_BIND_VTABLE(off_206DD90, _ZTVN3glf3fs224SystemErrorCategoryPosixE, 8); // [ZTV_PRIMARY] 0x206dd90
G4_BIND_VTABLE(off_206DDC8, _ZTVN3glf3fs214DirectoryPosixE, 8); // [ZTV_PRIMARY] 0x206ddc8
G4_BIND_VTABLE(off_206DE28, _ZTVN3glf3fs29IndexDataE, 8); // [ZTV_PRIMARY] 0x206de28
G4_BIND_VTABLE(off_206E038, _ZTVN3glf12InputManagerE, 8); // [ZTV_PRIMARY] 0x206e038
G4_BIND_VTABLE(off_206E068, _ZTVN3glf5input8ImplBaseE, 8); // [ZTV_PRIMARY] 0x206e068
G4_BIND_VTABLE(off_206E0A8, _ZTVN3glf12InputManager4ImplE, 8); // [ZTV_PRIMARY] 0x206e0a8
G4_BIND_VTABLE(off_206E148, _ZTVN3glf14FileStreamImplE, 8); // [ZTV_PRIMARY] 0x206e148
G4_BIND_VTABLE(off_206E1A8, _ZTVN3glf18FileStreamImplBaseE, 8); // [ZTV_PRIMARY] 0x206e1a8
G4_BIND_VTABLE(off_206E1E8, _ZTVN3glf14FileStreamImpl4ImplE, 8); // [ZTV_PRIMARY] 0x206e1e8
G4_BIND_VTABLE(off_206E228, _ZTVN3glf20FileStreamSystemImplE, 8); // [ZTV_PRIMARY] 0x206e228
G4_BIND_VTABLE(off_206E2A0, _ZTVN3glf15ReadASyncThreadE, 8); // [ZTV_PRIMARY] 0x206e2a0
G4_BIND_VTABLE(off_206E2E8, _ZTVN3glf10FsImplBaseE, 8); // [ZTV_PRIMARY] 0x206e2e8
G4_BIND_VTABLE(off_206E328, _ZTVN3glf2Fs4ImplE, 8); // [ZTV_PRIMARY] 0x206e328
G4_BIND_VTABLE(off_206E3A8, _ZTVN3glf12MemoryStreamE, 8); // [ZTV_PRIMARY] 0x206e3a8
G4_BIND_VTABLE(off_206E448, _ZTVN3glf6StreamE, 8); // [ZTV_PRIMARY] 0x206e448
G4_BIND_VTABLE(off_206E488, _ZTVN3glf8IOStreamE, 8); // [ZTV_PRIMARY] 0x206e488
G4_BIND_VTABLE(off_206E4E8, _ZTVN3glf3io210FileDeviceE, 8); // [ZTV_PRIMARY] 0x206e4e8
G4_BIND_VTABLE(off_206E588, _ZTVN3glf3io29FilePosixE, 8); // [ZTV_PRIMARY] 0x206e588
G4_BIND_VTABLE(off_206E620, _ZTVN3glf6remote10ControllerE, 8); // [ZTV_PRIMARY] 0x206e620
G4_BIND_VTABLE(off_206E678, _ZTVN3glf4TaskE, 8); // [ZTV_PRIMARY] 0x206e678
G4_BIND_VTABLE(off_206E6A8, _ZTVN3glf13TaskConditionE, 8); // [ZTV_PRIMARY] 0x206e6a8
G4_BIND_VTABLE(off_206E6C8, _ZTVN3glf14TaskThreadImplE, 8); // [ZTV_PRIMARY] 0x206e6c8
G4_BIND_VTABLE(off_206E728, _ZTVN3glf3fs23DirE, 8); // [ZTV_PRIMARY] 0x206e728
G4_BIND_VTABLE(off_206E768, _ZTVN3glf3fs212RecursiveDirE, 8); // [ZTV_PRIMARY] 0x206e768
G4_BIND_VTABLE(off_206E7A8, _ZTVN3glf3fs216DirectoryIndexedE, 8); // [ZTV_PRIMARY] 0x206e7a8
G4_BIND_VTABLE(off_206E7E8, _ZTVN3glf3fs218DirWithSearchPathsE, 8); // [ZTV_PRIMARY] 0x206e7e8
G4_BIND_VTABLE(off_206E820, _ZTVN3glf14SystemCategoryE, 8); // [ZTV_PRIMARY] 0x206e820
G4_BIND_VTABLE(off_206E868, _ZTVN3glf3io24FileE, 8); // [ZTV_PRIMARY] 0x206e868
G4_BIND_VTABLE(off_206E900, _ZTVN3glf6SocketE, 8); // [ZTV_PRIMARY] 0x206e900
G4_BIND_VTABLE(off_2090070, _ZTVN3glf9Thread16kE, 8); // [ZTV_PRIMARY] 0x2090070
// Bound 73 strong GLOBAL GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
