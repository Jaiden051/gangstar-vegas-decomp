#pragma once
// Unified PCH eviction legacy declarations (Wave27_25B:glf) — non-PCH.
#include "Core/Utils/DecompTypes.h"
#include "GlfLegacyFwd.h"
#include "GlitchLegacyFwd.h"

namespace glf {
  namespace Fs { struct Self { uint8_t opaque[256]; }; }
  namespace App { struct Self; }
  namespace Thread {
    struct NativeTls;
    struct Self;
  } // namespace Thread
} // namespace glf
namespace glf {
  namespace App {
    struct Self { uint8_t opaque[256]; };
    namespace Impl {
      struct Self { uint8_t opaque[256]; };
    } // namespace Impl
  } // namespace App
  namespace AppEventReceiver {
    struct Self { uint8_t opaque[256]; };
  } // namespace AppEventReceiver
  namespace AppEventSerializer {
    struct Self { uint8_t opaque[256]; };
  } // namespace AppEventSerializer
  namespace ByteArray {
    struct Self { uint8_t opaque[256]; };
  } // namespace ByteArray
  namespace ErrorCategory {
    struct Self { uint8_t opaque[256]; };
  } // namespace ErrorCategory
  namespace EventManager {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventManager
  namespace EventReceiver {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventReceiver
  namespace EventSerializer {
    struct Self { uint8_t opaque[256]; };
  } // namespace EventSerializer
  namespace FileLogStream {
    struct Self { uint8_t opaque[256]; };
  } // namespace FileLogStream
  namespace FileStreamImpl {
    struct Self { uint8_t opaque[256]; };
    namespace Impl {
      struct Self { uint8_t opaque[256]; };
    } // namespace Impl
  } // namespace FileStreamImpl
  namespace FileStreamImplBase {
    struct Self { uint8_t opaque[256]; };
  } // namespace FileStreamImplBase
  namespace FileStreamSystemImpl {
    struct Self { uint8_t opaque[256]; };
  } // namespace FileStreamSystemImpl
  namespace FsImplBase {
    struct Self { uint8_t opaque[256]; };
  } // namespace FsImplBase
  namespace FunctionalTest {
    struct Self { uint8_t opaque[256]; };
    namespace TakeScreenshot {
      struct Self { uint8_t opaque[256]; };
    } // namespace TakeScreenshot
  } // namespace FunctionalTest
  namespace Gamepad {
    struct Self { uint8_t opaque[256]; };
  } // namespace Gamepad
  namespace Globals {
    struct Self { uint8_t opaque[256]; };
  } // namespace Globals
  namespace GlobalsBase {
    struct Self { uint8_t opaque[256]; };
  } // namespace GlobalsBase
  namespace IOStream {
    struct Self { uint8_t opaque[256]; };
    namespace FilePosition {
      struct Self { uint8_t opaque[256]; };
    } // namespace FilePosition
  } // namespace IOStream
  namespace IPhoneController {
    struct Self { uint8_t opaque[256]; };
  } // namespace IPhoneController
  namespace ImplAppBase {
    struct Self { uint8_t opaque[256]; };
  } // namespace ImplAppBase
  namespace InputDevice {
    struct Self { uint8_t opaque[256]; };
  } // namespace InputDevice
  namespace InputManager {
    struct Self { uint8_t opaque[256]; };
    namespace Impl {
      struct Self { uint8_t opaque[256]; };
    } // namespace Impl
  } // namespace InputManager
  namespace Keyboard {
    struct Self { uint8_t opaque[256]; };
  } // namespace Keyboard
  namespace LogCatStream {
    struct Self { uint8_t opaque[256]; };
  } // namespace LogCatStream
  namespace LogStream {
    struct Self { uint8_t opaque[256]; };
  } // namespace LogStream
  namespace Logger {
    struct Self { uint8_t opaque[256]; };
  } // namespace Logger
  namespace Macro {
    struct Self { uint8_t opaque[256]; };
  } // namespace Macro
  namespace MemObject {
    struct Self { uint8_t opaque[256]; };
  } // namespace MemObject
  namespace MemoryStream {
    struct Self { uint8_t opaque[256]; };
  } // namespace MemoryStream
  namespace Mouse {
    struct Self { uint8_t opaque[256]; };
  } // namespace Mouse
  namespace MultiStream {
    struct Self { uint8_t opaque[256]; };
  } // namespace MultiStream
  namespace NotificationBase {
    struct Self { uint8_t opaque[256]; };
    namespace ConstIterator {
      struct Self { uint8_t opaque[256]; };
    } // namespace ConstIterator
  } // namespace NotificationBase
  namespace NsLogStream {
    struct Self { uint8_t opaque[256]; };
  } // namespace NsLogStream
  namespace OutputDebugLogStream {
    struct Self { uint8_t opaque[256]; };
  } // namespace OutputDebugLogStream
  namespace ReadASyncThread {
    struct Self { uint8_t opaque[256]; };
  } // namespace ReadASyncThread
  namespace RefCounted {
    struct Self { uint8_t opaque[256]; };
  } // namespace RefCounted
  namespace Runnable {
    struct Self { uint8_t opaque[256]; };
  } // namespace Runnable
  namespace ScopeMsg {
    struct Self { uint8_t opaque[256]; };
  } // namespace ScopeMsg
  namespace Socket {
    struct Self { uint8_t opaque[256]; };
  } // namespace Socket
  namespace SpecificGlobals {
    struct Self { uint8_t opaque[256]; };
  } // namespace SpecificGlobals
  namespace StdErrLogStream {
    struct Self { uint8_t opaque[256]; };
  } // namespace StdErrLogStream
  namespace StdOutLogStream {
    struct Self { uint8_t opaque[256]; };
  } // namespace StdOutLogStream
  namespace Stream {
    struct Self { uint8_t opaque[256]; };
  } // namespace Stream
  namespace SystemCategory {
    struct Self { uint8_t opaque[256]; };
  } // namespace SystemCategory
  namespace Task {
    struct Self { uint8_t opaque[256]; };
  } // namespace Task
  namespace TaskCondition {
    struct Self { uint8_t opaque[256]; };
  } // namespace TaskCondition
  namespace TaskHandlerImpl_SCENE_NODE_TASK_7a79e0 {
    struct Self { uint8_t opaque[256]; };
  } // namespace TaskHandlerImpl_SCENE_NODE_TASK_7a79e0
  namespace TaskThreadImpl {
    struct Self { uint8_t opaque[256]; };
  } // namespace TaskThreadImpl
  namespace Thread16k {
    struct Self { uint8_t opaque[256]; };
  } // namespace Thread16k
  namespace Tls_glf_ScopeMsg_bdc2a2 {
    struct Self { uint8_t opaque[256]; };
  } // namespace Tls_glf_ScopeMsg_bdc2a2
  namespace Tls_glf_Thread_10f82f {
    struct Self { uint8_t opaque[256]; };
  } // namespace Tls_glf_Thread_10f82f
  namespace Tls_glf_Thread_NativeTls_4851fb {
    struct Self { uint8_t opaque[256]; };
  } // namespace Tls_glf_Thread_NativeTls_4851fb
  namespace TypegScopeMsgs_glf_ScopeMsg_f28cf0 {
    struct Self { uint8_t opaque[256]; };
  } // namespace TypegScopeMsgs_glf_ScopeMsg_f28cf0
  namespace WaitCondition {
    struct Self { uint8_t opaque[256]; };
  } // namespace WaitCondition
  namespace WaitForFrame {
    struct Self { uint8_t opaque[256]; };
  } // namespace WaitForFrame
  namespace WaitForNotification {
    struct Self { uint8_t opaque[256]; };
  } // namespace WaitForNotification
  namespace WaitForTime {
    struct Self { uint8_t opaque[256]; };
  } // namespace WaitForTime
  namespace core {
    namespace CZipReader {
      struct Self { uint8_t opaque[256]; };
    } // namespace CZipReader
    namespace FileArchive {
      struct Self { uint8_t opaque[256]; };
    } // namespace FileArchive
    namespace FromVoxArchive {
      struct Self { uint8_t opaque[256]; };
    } // namespace FromVoxArchive
  } // namespace core
  namespace debugger {
    namespace Tweakable {
      struct Self { uint8_t opaque[256]; };
      namespace Color {
        struct Self { uint8_t opaque[256]; };
      } // namespace Color
      namespace Colorf {
        struct Self { uint8_t opaque[256]; };
      } // namespace Colorf
      namespace Vector2d {
        struct Self { uint8_t opaque[256]; };
      } // namespace Vector2d
      namespace Vector3d {
        struct Self { uint8_t opaque[256]; };
      } // namespace Vector3d
      namespace Vector4d {
        struct Self { uint8_t opaque[256]; };
      } // namespace Vector4d
    } // namespace Tweakable
  } // namespace debugger
  namespace fs2 {
    namespace Dir {
      struct Self { uint8_t opaque[256]; };
    } // namespace Dir
    namespace DirWithSearchPaths {
      struct Self { uint8_t opaque[256]; };
    } // namespace DirWithSearchPaths
    namespace DirectoryIndexed {
      struct Self { uint8_t opaque[256]; };
    } // namespace DirectoryIndexed
    namespace DirectoryPosix {
      struct Self { uint8_t opaque[256]; };
    } // namespace DirectoryPosix
    namespace FileSystem {
      struct Self { uint8_t opaque[256]; };
    } // namespace FileSystem
    namespace FileSystemPosix {
      struct Self { uint8_t opaque[256]; };
    } // namespace FileSystemPosix
    namespace IndexData {
      struct Self { uint8_t opaque[256]; };
    } // namespace IndexData
    namespace LockedSearchPaths {
      struct Self { uint8_t opaque[256]; };
    } // namespace LockedSearchPaths
    namespace RecursiveDir {
      struct Self { uint8_t opaque[256]; };
    } // namespace RecursiveDir
    namespace SystemErrorCategoryPosix {
      struct Self { uint8_t opaque[256]; };
    } // namespace SystemErrorCategoryPosix
  } // namespace fs2
  namespace input {
    namespace ImplBase {
      struct Self { uint8_t opaque[256]; };
    } // namespace ImplBase
  } // namespace input
  namespace io2 {
    namespace Device {
      struct Self { uint8_t opaque[256]; };
    } // namespace Device
    namespace File {
      struct Self { uint8_t opaque[256]; };
    } // namespace File
    namespace FileDevice {
      struct Self { uint8_t opaque[256]; };
    } // namespace FileDevice
    namespace FilePosix {
      struct Self { uint8_t opaque[256]; };
    } // namespace FilePosix
  } // namespace io2
  namespace remote {
    namespace Controller {
      struct Self { uint8_t opaque[256]; };
    } // namespace Controller
  } // namespace remote
  namespace task_detail {
    namespace TRunnable_bi_bind_t_void_mfi_mf1_v_54ba88 {
      struct Self { uint8_t opaque[256]; };
    } // namespace TRunnable_bi_bind_t_void_mfi_mf1_v_54ba88
    namespace TRunnable_bi_bind_t_void_mfi_mf1_v_7167f8 {
      struct Self { uint8_t opaque[256]; };
    } // namespace TRunnable_bi_bind_t_void_mfi_mf1_v_7167f8
  } // namespace task_detail
  namespace thread {
    namespace ImplBase {
      struct Self { uint8_t opaque[256]; };
    } // namespace ImplBase
  } // namespace thread
} // namespace glf
namespace glf {
  namespace AnalogicStick {
    int RaiseChangedEvent(glf::AnalogicStick::Self *self, glf::InputDevice::Self *a2, int a3, float a4, float a5);
  } // namespace AnalogicStick
  namespace App {
    namespace Impl {
      int IsScreenAutoRotating();
      char * GetDeviceName(glf::App::Impl::Self *self);
      int Present(glf::App::Impl::Self *self);
      void Destroy(glf::App::Impl::Self *self);
      void Destroy_eac72170(glf::App::Impl::Self *self);
    } // namespace Impl
    extern uintptr_t mInstance;
    int OnEvent();
    void SetCreationSettings(int a1, const void *a2);
    uint32_t * SetPlatformInfos(uint32_t *a1, uint32_t *a2);
    int RunWithResult(glf::App::Self *self);
    int Run(glf::App::Self *self);
    void BeginProfilerEvent();
    void EndProfilerEvent();
    glf::App::Self * Destroy(glf::App::Self *self);
    int QueryInfo();
    int Deinit(glf::App::Self *self);
    void Destroy(glf::EventManager::Self **self);
    void Destroy_eac6c8a0(glf::EventManager::Self **self);
    int Update(glf::App::Self *self);
    int IsRunnable();
    pthread_t SetAsMainThread(glf::App::Self *self);
    int MyInit(glf::App::Self *self);
    int UnsetAsMainThread();
    int IsRunning(glf::App::Self *self);
    glf::App::Self * Stop(glf::App::Self *self, int a2);
    int GetReturnValue(glf::App::Self *self);
    glf::App::Self * SetTargetFps(glf::App::Self *self, float a2);
    long double GetTargetFps(glf::App::Self *self);
    uint8_t * EnableProfilerEvents(glf::App::Self *self, bool a2);
    int IsProfilerEventsEnabled();
    int GetFrameBufferObject(glf::App::Self *self, int a2);
    bool HasFrameBufferObject(glf::App::Self *self, int a2);
    bool Prepare(glf::App::Self *self, int a2);
    int Present(glf::App::Self *self, int a2);
    char * GetPlatformInfos(glf::App::Self *self);
    char * GetAppSettings(glf::App::Self *self);
    char * GetCreationSettings(glf::App::Self *self);
    int HasContext(glf::App::Self *self);
    int ReserveContext(glf::App::Self *self);
    int ReleaseContext(glf::App::Self *self);
    int IsUsingMultithreadedDriver();
    bool SetUsingMultithreadedDriver(glf::App::Self *self, bool a2);
    int GetInstance();
    int GetEventMgr(glf::App::Self *self);
    int GetInputMgr(glf::App::Self *self);
    int GetFs(glf::App::Self *self);
    int GetOrientation(glf::App::Self *self);
    bool IsOrientationSupported(int a1, int a2);
    int SetOrientation(int a1, int a2);
    glf::App::Self * SetSupportedOrientations(glf::App::Self *self, int a2);
    int IsScreenAutoRotating(glf::App::Self *self);
    int GetDeviceName(glf::App::Self *self);
    int * GetWindowSize(glf::App::Self *self, int *a2, int *a3);
    uint16_t * ConvertPosDeviceToScreen(uint16_t *a1, glf::App::Self *a2, float *a3, char a4);
    float * ConvertPosScreenToDevice(float *a1, glf::App::Self *a2, int16_t *a3, char a4);
    float * ConvertPosScreenToNormalizedDevice(float *a1, glf::App::Self *a2, int16_t *a3, char a4);
    uint16_t * ConvertPosNormalizedDeviceToScreen(uint16_t *a1, glf::App::Self *a2, float *a3, char a4);
    int * GetScreenSize(glf::App::Self *self, int *a2, int *a3, int a4);
    float * ConvertPosScreenToNormalizedScreen(float *a1, glf::App::Self *a2, int16_t *a3);
    uint16_t * ConvertPosNormalizedScreenToScreen(uint16_t *a1, glf::App::Self *a2, float *a3);
    glf::remote::Controller::Self * SetRemoteController(glf::App::Self *self, glf::remote::Controller::Self *a2);
    int ConnectDisplay();
    int DisconnectDisplay();
    int GetDisplayStatus(glf::App::Self *self, int a2);
    int StartRemoteController(int a1, int a2, int a3);
    int Construct(glf::App::Self *a1);
    int Init(glf::App::Self *a1, uint32_t *a2);
  } // namespace App
  namespace AppEventReceiver {
    int Increment(glf::AppEventReceiver::Self *self, const char *a2, int64_t a3);
    int Increment(glf::AppEventReceiver::Self *self, const char *a2);
    int64_t GetIdleTime(glf::AppEventReceiver::Self *self);
    int ResetIdleTime(glf::AppEventReceiver::Self *self);
    int Update(glf::AppEventReceiver::Self *self);
    int OnEvent(glf::Self *a1, int a2);
    void Destroy(glf::App::Self **self);
    void Destroy_eac6e8b0(glf::App::Self **self);
    glf::AppEventReceiver::Self * Construct(glf::AppEventReceiver::Self *self, glf::App::Self *a2);
  } // namespace AppEventReceiver
  namespace AppEventSerializer {
    int StaticTextSerialize(int a1, uint16_t *a2, uint16_t a3);
    unsigned int StaticTextUnserialize(uint16_t *a1, uint16_t a2, int a3, unsigned int a4);
    unsigned int StaticTextUnserialize(uint16_t *a1, int a2, unsigned int a3);
    uint16_t * StaticUnserialize(uint16_t *a1, int a2, uint16_t *a3);
    int StaticSerialize(glf::App::Self *a1, int16_t *a2, int16_t a3);
    void Destroy(glf::AppEventSerializer::Self *self);
    void Destroy_eac7b230(glf::AppEventSerializer::Self *self);
    uint16_t * Unserialize(int a1, uint16_t *a2, int a3);
    int Serialize(int a1, glf::App::Self *a2, int16_t *a3);
  } // namespace AppEventSerializer
  namespace ByteArray {
    void Destroy(glf::ByteArray::Self *self);
    void Destroy_eac7b2f0(glf::ByteArray::Self *self);
  } // namespace ByteArray
  namespace ErrorCategory {
    void Destroy(glf::ErrorCategory::Self *self);
    int GetSystemError(glf::ErrorCategory::Self *self, int a2);
    void Destroy_eaca4ae0(glf::ErrorCategory::Self *self);
  } // namespace ErrorCategory
  namespace EventManager {
    struct EventReceiverData { uint8_t opaque[32]; };
    struct TypeInfo { uint8_t opaque[32]; };
    int PreSendEvent(int a1, int16_t *a2);
    int GetEventTypesSize(glf::EventManager::Self *self);
    glf::EventManager::Self * GetEventTypesBegin(glf::EventManager::Self *self, int a2);
    glf::EventManager::Self * GetEventTypesEnd(glf::EventManager::Self *self, int a2);
    glf::EventManager::Self * GetEventName(glf::EventManager::Self *self, uint32_t *a2, int a3);
    int GetEventSize(glf::EventManager::Self *self, int a2);
    int GetEventType(glf::EventManager::Self *self, char *a2);
    bool HasEventReceiver(glf::EventManager::Self *self);
    int PostEvent(int a1, uint16_t *src);
    int RemoveEventReceiver(glf::EventManager::Self *self, glf::EventReceiver::Self *a2);
    int GetEventSerializer(glf::EventManager::Self *self, int a2);
    int RegisterEventSerializer(uint32_t *a1, int *a2, int a3);
    int RaiseEvent(glf::EventManager::Self *a1, uint16_t *a2);
    int SendEvent(glf::EventManager::Self *a1, uint16_t *a2);
    int DispatchEvents(glf::EventManager::Self *self);
    int RegisterFixedEventType(glf::EventManager::Self *self, int a2, unsigned int a3, const char *a4);
    int AddEventReceiver(glf::EventManager::Self *self, glf::EventReceiver::Self *a2, glf::EventReceiver::Self *a3, std::vector<int> *a4);
    void AddEventReceiver(glf::EventManager::Self *self, glf::EventReceiver::Self *a2, glf::EventReceiver::Self *a3);
    void Construct(glf::EventManager::Self *self);
    void Destroy(glf::EventManager::Self *self);
    void Destroy_eac7a100(glf::EventManager::Self *self);
    int RegisterUserEventType(glf::EventManager::Self *self, int *a2, char *a3, unsigned int a4);
  } // namespace EventManager
  namespace EventReceiver {
    void Destroy(glf::EventReceiver::Self *self);
    void Destroy_eac71cb0(glf::EventReceiver::Self *self);
  } // namespace EventReceiver
  namespace EventSerializer {
    int GetEventFlags(int a1, int a2);
    int GetEventFlags_eac740d0(int a1, int a2);
    void Destroy(glf::EventSerializer::Self *self);
    void Destroy_eac7b2c0(glf::EventSerializer::Self *self);
  } // namespace EventSerializer
  namespace FileLogStream {
    FILE * Print(const char **self, const char **a2);
    void Destroy(glf::FileLogStream::Self *self);
    void Destroy_eac90dd0(glf::FileLogStream::Self *self);
    FILE * Construct(const char **self, char *a2);
  } // namespace FileLogStream
  namespace FileStreamImpl {
    namespace Impl {
      int Tell(glf::FileStreamImpl::Impl::Self *self);
      int GetSize(glf::FileStreamImpl::Impl::Self *self);
      size_t Write(glf::FileStreamImpl::Impl::Self *self, const void *ptr, size_t n);
      char Seek(int a1, int off, int whence);
      int Close(glf::FileStreamImpl::Impl::Self *self);
      size_t Read(glf::FileStreamImpl::Impl::Self *self, void *ptr, size_t a3);
      int ReadWithOffset(glf::FileStreamImpl::Impl::Self *self, void *a2, unsigned int a3, unsigned int a4);
      void Destroy(glf::FileStreamImpl::Self **self);
      int Open(int a1, char *a2, int16_t a3);
      void Destroy_eacba050(glf::FileStreamImpl::Self **self);
    } // namespace Impl
    extern uintptr_t _Open;
    int CanSeek();
    int CanRead(glf::FileStreamImpl::Self *self);
    bool CanWrite(glf::FileStreamImpl::Self *self);
    int Tell(glf::FileStreamImpl::Self *self);
    int ReadWithOffset(glf::FileStreamImpl::Self *self, void *a2, unsigned int a3, unsigned int a4);
    int Peek(glf::FileStreamImpl::Self *self, void *a2, unsigned int a3);
    int Write(glf::FileStreamImpl::Self *self, const void *a2, unsigned int a3);
    int GetSize(glf::FileStreamImpl::Self *self);
    int Seek(int a1, int a2, int a3);
    int Read(glf::FileStreamImpl::Self *self, int a2, unsigned int a3);
    int ReadASync(glf::FileStreamImpl::Self *self, void *a2, unsigned int a3, unsigned int a4, void (*a5)(int, glf::Stream::Self *, void *), void *a6);
    void DispatchDoneReads();
    glf::FileStreamImpl::Self * Construct(glf::FileStreamImpl::Self *self);
    int CheckCrc(glf::FileStreamImpl::Self *self, glf::CrcChecker::Self *a2);
    int Open(int a1, int a2, char *a3);
    int Open(int a1, char *a2, char *a3);
    int Construct(glf::IOStream::Self *a1, char *a2, char *a3);
    bool IsEof(glf::FileStreamImpl::Self *self);
    int IsMemoryCached(glf::FileStreamImpl::Self *self);
    int CancelAsync(glf::FileStreamImpl::Self *self, void (*a2)(int, glf::Stream::Self *, void *), void *a3);
    int WaitASync(glf::FileStreamImpl::Self *self, glf::FileStreamImpl::Self *a2);
    int Close(glf::FileStreamImpl::Self *self);
    void Destroy(glf::FileStreamImpl::Self *self);
    void Destroy_eacb8c40(glf::FileStreamImpl::Self *self);
    int CopyPath(char **self, glf::Self *a2, char *a3);
    int GetPath(int a1, int *a2);
    int GetFilename(glf::FileStreamImpl::Self *self);
  } // namespace FileStreamImpl
  namespace FileStreamImplBase {
    void Destroy(glf::FileStreamImplBase::Self *self);
    int Open();
    void Close();
    int Seek();
    int Tell();
    int Read();
    int ReadWithOffset();
    int Write();
    void Destroy_eacb8df0(glf::FileStreamImplBase::Self *self);
  } // namespace FileStreamImplBase
  namespace FileStreamSystemImpl {
    void Destroy(glf::FileStreamSystemImpl::Self *self);
    void Destroy_eacb8dc0(glf::FileStreamSystemImpl::Self *self);
    int Tell(FILE **self);
    bool Seek(int a1, int off, int whence);
    size_t Write(FILE **self, void *ptr, size_t n);
    size_t Read(glf::FileStreamSystemImpl::Self *self, void *ptr, size_t a3);
    int ReadWithOffset(glf::FileStreamSystemImpl::Self *self, void *a2, unsigned int a3, unsigned int a4);
    int Close(glf::FileStreamSystemImpl::Self *self);
    int Open(int a1, char *filename, char a3);
  } // namespace FileStreamSystemImpl
  namespace FsImplBase {
    void Destroy(glf::FsImplBase::Self *self);
    void init();
    int MkDir();
    int RmDir();
    int EmptyDir();
    int DoesFileExist();
    void GetCwd();
    void SetCwd();
    void Destroy_eacbe800(glf::FsImplBase::Self *self);
    int CopyFile(int a1, char *a2, int a3, char *a4, int a5);
  } // namespace FsImplBase
  namespace FunctionalTest {
    namespace TakeScreenshot {
      extern uintptr_t sTakeScreenshot;
      extern uintptr_t sTakeScreenshotRef;
      void Screenshot();
      void Destroy(glf::FunctionalTest::TakeScreenshot::Self *self);
      void Destroy_eac8fe10(glf::FunctionalTest::TakeScreenshot::Self *self);
    } // namespace TakeScreenshot
    extern uintptr_t sEnabled[64];
    extern uintptr_t sPerfCountersEnabled[64];
    uint8_t * SetEnabled(glf::FunctionalTest::Self *self);
    uint8_t * SetPerfCountersEnabled(glf::FunctionalTest::Self *self);
    uint8_t * Terminate();
    void StartProfiler();
    void StopProfiler();
    int CheckPoint(int a1, int a2, int a3, int a4, int a5);
    void CheckPoint(int a1, int a2, int a3);
  } // namespace FunctionalTest
  namespace Gamepad {
    extern uintptr_t sRtti;
    int PreSendEvent(glf::InputDevice::Self *a1, int16_t *a2);
    int RaiseAccelerometerEvent(glf::Gamepad::Self *self, float a2, float a3, float a4);
    int RaiseGyroscopeEvent(glf::Gamepad::Self *self, float a2, float a3, float a4);
    unsigned int RaiseAnalogicStickEvent(glf::Gamepad::Self *self, unsigned int a2, float a3, float a4);
    int RaiseButtonEvent(glf::Gamepad::Self *self, int a2, bool a3);
    void RaiseCursorMoveEvent(glf::Gamepad::Self *self, int a2, int16_t a3, int16_t a4);
    int RaiseCursorVisibilityEvent(glf::Gamepad::Self *self, int a2, bool a3, int16_t a4, int16_t a5);
    unsigned int RaiseTouchEvent(int a1, unsigned int a2, uint16_t a3, unsigned int a4, float a5, float a6, char a7);
    void * GetRtti();
    void Destroy(glf::Gamepad::Self *self);
    void Destroy_eacb4740(glf::Gamepad::Self *self);
  } // namespace Gamepad
  namespace Globals {
    void Destroy(glf::Globals::Self *self);
    void Destroy_eac71ff0(glf::Globals::Self *self);
  } // namespace Globals
  namespace GlobalsBase {
    void Destroy(glf::GlobalsBase::Self *self);
    void Destroy_eac71dc0(glf::GlobalsBase::Self *self);
  } // namespace GlobalsBase
  namespace IOStream {
    namespace FilePosition {
      glf::IOStream::FilePosition::Self * SetFileSize(glf::IOStream::FilePosition::Self *self, unsigned int a2);
      int GetFileSize(glf::IOStream::FilePosition::Self *self);
      int Skip(glf::IOStream::FilePosition::Self *self, int a2);
      unsigned int Append(glf::IOStream::FilePosition::Self *self, int a2);
      int Seek(glf::IOStream::FilePosition::Self *a1, int a2, int a3);
      int Tell(glf::IOStream::FilePosition::Self *self);
    } // namespace FilePosition
    int Seek();
    int Peek();
    bool IsEof(glf::IOStream::Self *self);
    glf::IOStream::Self * Construct(glf::IOStream::Self *self);
    void Destroy(glf::IOStream::Self *self);
    void Destroy_eacbf320(glf::IOStream::Self *self);
  } // namespace IOStream
  namespace IPhoneController {
    extern uintptr_t sRtti;
    uint32_t * GetRtti();
    void Destroy(glf::IPhoneController::Self *self);
    void Destroy_eacb5de0(glf::IPhoneController::Self *self);
  } // namespace IPhoneController
  namespace ImplAppBase {
    void EndOfAutoStartMacro();
    const char * GetDeviceName();
    void Present();
    void StartRemoteController();
    int IsScreenAutoRotating();
    void Destroy(glf::ImplAppBase::Self *self);
    void Destroy_eac72110(glf::ImplAppBase::Self *self);
  } // namespace ImplAppBase
  namespace InputDevice {
    extern uintptr_t InputPrimitiveArray;
    extern uintptr_t sRtti;
    void Destroy(glf::InputDevice::Self *self);
    void Destroy_eacb2c30(glf::InputDevice::Self *self);
    unsigned int ResetFrame(glf::InputDevice::Self *self);
    glf::InputDevice::Self * Construct(glf::InputDevice::Self *self);
    int GetInputManager(glf::InputDevice::Self *self);
    glf::InputDevice::Self * SetInputManager(glf::InputDevice::Self *self, glf::InputManager::Self *a2);
    int SetUpdated(glf::InputDevice::Self *self);
    unsigned int UpdateButton(glf::InputDevice::Self *self, unsigned int a2, bool a3);
    int UpdateCursor(glf::InputDevice::Self *self, unsigned int a2, bool a3, int16_t a4, int16_t a5);
    void * GetRtti();
    int PreSendEvent();
  } // namespace InputDevice
  namespace InputManager {
    namespace Impl {
      void UpdateFrame();
      glf::InputManager::Impl::Self * EnableAccelerometer(glf::InputManager::Impl::Self *self, bool a2, float a3);
      void Destroy(glf::InputManager::Impl::Self *self);
      void Destroy_eacb5f00(glf::InputManager::Impl::Self *self);
    } // namespace Impl
    int OnEvent(int a1, int a2);
    glf::InputManager::Self * Construct(glf::InputManager::Self *self);
    int GetKeyboard(glf::InputManager::Self *self);
    int GetMouse(glf::InputManager::Self *self);
    int GetGamepad(glf::InputManager::Self *self);
    int GetKeyboardCount();
    int GetMouseCount();
    int GetGamepadCount();
    int GetKeyboardIndex(glf::InputManager::Self *self, const glf::InputDevice::Self *a2);
    int GetMouseIndex(glf::InputManager::Self *self, const glf::InputDevice::Self *a2);
    int GetGamepadIndex(glf::InputManager::Self *self, const glf::InputDevice::Self *a2);
    int EnableAccelerometer(glf::InputManager::Self *self, bool a2, float a3);
    int EnableGyro(glf::InputManager::Self *self, bool a2, float a3);
    int IsAccelerometerEnabled(glf::InputManager::Self *self);
    int IsGyroscopeEnabled(glf::InputManager::Self *self);
    int EnableSensor(glf::InputManager::Self *self, bool a2);
    void EmulateGamepadWin32();
    int AddUpdatedDevice(pthread_mutex_t **self, glf::InputDevice::Self *a2);
    int StartDuoProtocol(glf::InputManager::Self *self, bool a2);
    int StartWirelessDiscovery(glf::InputManager::Self *self);
    int StopWirelessDiscovery(glf::InputManager::Self *self);
    void Destroy(glf::InputManager::Self *self);
    void Destroy_eacb59d0(glf::InputManager::Self *self);
    int UpdateFrame(glf::InputManager::Self *self);
  } // namespace InputManager
  namespace Keyboard {
    extern uintptr_t sRtti;
    int PreSendEvent(glf::InputDevice::Self *a1, int a2);
    int RaiseButtonEvent(glf::Keyboard::Self *self, int a2, bool a3, int a4);
    int RaiseButtonEvent(glf::Keyboard::Self *self, int a2, bool a3);
    void * GetRtti();
    void Destroy(glf::Keyboard::Self *self);
    void Destroy_eacb46c0(glf::Keyboard::Self *self);
  } // namespace Keyboard
  namespace LogCatStream {
    void Print();
    void Destroy(glf::LogCatStream::Self *self);
    void Destroy_eac92fc0(glf::LogCatStream::Self *self);
  } // namespace LogCatStream
  namespace LogStream {
    int EnableInfo(int64_t a1, char a2);
    int EnableInfos(int64_t self, bool a2);
    bool IsInfoEnabled(int a1, int a2);
    bool AreInfosEnabled(glf::LogStream::Self *self, int a2);
    void Destroy(glf::LogStream::Self *self);
    void Destroy_eac92ff0(glf::LogStream::Self *self);
  } // namespace LogStream
  namespace Logger {
    void Destroy(glf::Logger::Self *self);
    void Destroy_eac90ee0(glf::Logger::Self *self);
    uint32_t * GetLogStream(uint32_t *a1, int a2, int a3);
    int RemoveLogStream(int a1, volatile int32_t **a2);
    int SetLevel(int a1, int a2, int a3);
    int GetLevel(int a1, int a2);
    int EnableStream(int a1, char a2);
    int DisableStream(int a1, char a2);
    int IsStreamEnabled(int a1, char a2);
    int SetLevel(int a1, int a2);
    int GetLevel(glf::Logger::Self *self);
    int PushLogTag(glf::Logger::Self *self, char *s);
    int PopLogTag(glf::Logger::Self *self);
    void * GetStackedTags(glf::Logger::Self *self);
    int AddLogStream(int a1, volatile int32_t **a2, int a3);
    glf::Logger::Self * Construct(pthread_mutex_t **self);
    void * Get();
    int VLog(int a1, char *format, int __varargs, char *a4, __gnuc_va_list a5);
    int Log(int a1, char *format, int __varargs, char *a4, ...);
  } // namespace Logger
  namespace Macro {
    int OnEvent(uint32_t *a1, char *a2);
    void StopRecording(glf::Macro::Self *self);
    int CountDuration(glf::Macro::Self *self);
    int StopPlaying(glf::Macro::Self *self);
    void Destroy(glf::Macro::Self *self);
    void Destroy_eac76660(glf::Macro::Self *self);
    int Pause(glf::Macro::Self *self);
    int SetData(glf::Macro::Self *self, const char *a2, int a3);
    const void * Save(uint32_t *a1, char *a2, int a3);
    void Save();
    void Save(glf::Macro::Self *self);
    int Load(glf::Macro::Self *a1);
    const char * UpdateFrame(glf::Macro::Self *self);
    void StartPlaying(glf::Macro::Self *self);
    void StartRecording(glf::Macro::Self *self);
    int Construct(glf::Macro::Self *a1, int a2);
    int Construct(glf::Macro::Self *a1, int a2, char **a3, char a4, int a5);
  } // namespace Macro
  namespace MemObject {
    void * opNew(size_t self);
    void opDelete(glf::Self *a1);
  } // namespace MemObject
  namespace MemoryStream {
    int CanSeek();
    int CanRead();
    int CanWrite();
    int Tell(glf::MemoryStream::Self *self);
    int GetSize(glf::MemoryStream::Self *self);
    unsigned int Read(glf::MemoryStream::Self *self, glf::Self *a2, signed int a3);
    unsigned int Write(glf::MemoryStream::Self *self, void *a2, unsigned int a3);
    int Seek(int a1, int a2, int a3);
    int Close(void **self);
    void Destroy(void **self);
    void Destroy_eacbed40(void **self);
    bool Open(void **self, void *a2, unsigned int a3, bool a4);
    size_t LoadFileStream(void **a1, int a2);
    size_t Construct(glf::IOStream::Self *a1, int a2);
    bool Construct(glf::MemoryStream::Self *self, void *a2, unsigned int a3, bool a4);
    int CanCancel();
  } // namespace MemoryStream
  namespace Mouse {
    extern uintptr_t sRtti;
    unsigned int ResetFrame(glf::Mouse::Self *self);
    int RaiseMoveEvent(glf::Mouse::Self *self, float a2, float a3, char a4);
    int RaiseWheelEvent(glf::Mouse::Self *self, float a2);
    int RaiseButtonEvent(glf::Mouse::Self *self, int a2, bool a3);
    int UpdateWheel(glf::Mouse::Self *self, float a2);
    int PreSendEvent(glf::InputDevice::Self *a1, int16_t *a2);
    void * GetRtti();
    void Destroy(glf::Mouse::Self *self);
    void Destroy_eacb4670(glf::Mouse::Self *self);
  } // namespace Mouse
  namespace MultiStream {
    int Print(glf::MultiStream::Self *self, const glf::PrintParams::Self *a2);
    volatile int32_t ** RemoveStream(int a1, volatile int32_t **a2);
    int AddStream(int a1, int *a2);
    void Destroy(glf::MultiStream::Self *self);
    void Destroy_eac93130(glf::MultiStream::Self *self);
  } // namespace MultiStream
  namespace NotificationBase {
    namespace ConstIterator {
      glf::NotificationBase::ConstIterator::Self * Construct(glf::NotificationBase::ConstIterator::Self *self, const glf::NotificationBase::Self *a2);
      glf::NotificationBase::ConstIterator::Self * opInc(glf::NotificationBase::ConstIterator::Self *self);
      glf::NotificationBase::ConstIterator::Self * opInc(glf::NotificationBase::ConstIterator::Self *self, const glf::NotificationBase::Self **a2);
      int opMul(glf::NotificationBase::ConstIterator::Self *self);
      bool opEq(uint32_t *a1, int a2);
      bool opNe(uint32_t *a1, int a2);
    } // namespace ConstIterator
    void * getHead();
    void * getSize();
    glf::NotificationBase::Self * Construct(glf::NotificationBase::Self *self);
    glf::NotificationBase::Self * begin(glf::NotificationBase::Self *self);
    glf::NotificationBase::Self * end(glf::NotificationBase::Self *self);
    int size();
    void Destroy(glf::NotificationBase::Self *self);
    void Destroy_eac7b260(glf::NotificationBase::Self *self);
  } // namespace NotificationBase
  namespace NsLogStream {
    int Print(glf::NsLogStream::Self *self, const glf::PrintParams::Self *a2);
    void Destroy(glf::NsLogStream::Self *self);
    void Destroy_eac92f90(glf::NsLogStream::Self *self);
  } // namespace NsLogStream
  namespace OutputDebugLogStream {
    void Print();
    void Destroy(glf::OutputDebugLogStream::Self *self);
    void Destroy_eac92f00(glf::OutputDebugLogStream::Self *self);
  } // namespace OutputDebugLogStream
  namespace ReadASyncThread {
    void Run();
    void Destroy(pthread_t *self);
    void Destroy_eacb9500(pthread_t *self);
  } // namespace ReadASyncThread
  namespace RefCounted {
    void Destroy(glf::RefCounted::Self *self);
    void OnDelete();
    void OnLastDrop();
    glf::RefCounted::Self * Delete(glf::RefCounted::Self *self);
    void Destroy_eac71c80(glf::RefCounted::Self *self);
  } // namespace RefCounted
  namespace Runnable {
    int CanRun();
  } // namespace Runnable
  namespace ScopeMsg {
    void Destroy(glf::ScopeMsg::Self *self);
    glf::ScopeMsg::Self * Construct(glf::ScopeMsg::Self *self, const char *a2);
    uint32_t ** EvalAll(int a1);
    int opNew(glf::ScopeMsg::Self *self);
    void opDelete(uint32_t *a1);
    void Destroy_eac72a20(glf::ScopeMsg::Self *self);
    int Eval(int a1, int a2);
  } // namespace ScopeMsg
  namespace Socket {
    int Init();
    int Deinit();
    glf::Socket::Self * GetHostName(glf::Socket::Self *self);
    glf::Socket::Self * MakeAddr(glf::Socket::Self *self, char *cp, int16_t a3);
    char * GetAddrIP(unsigned int *a1);
    glf::Socket::Self * Construct(glf::Socket::Self *self);
    int Close(glf::Socket::Self *self);
    void Destroy(glf::Self ***self);
    void Destroy_eacce470(glf::Self ***self);
    int GetLastError(glf::Socket::Self *self);
    glf::Socket::Self * ClearError(glf::Socket::Self *self);
    int IsOpened(glf::Socket::Self *self);
    bool OpenTcp(int **a1, int a2);
    bool OpenUdp(int **a1, int a2);
    bool Open(int **a1, int *a2, int *a3, int a4);
    bool Bind(int a1, int a2);
    int Connect(int a1, int a2);
    bool IsConnected(glf::Socket::Self *self);
    bool Listen(glf::Socket::Self *self, int n);
    int Accept(int a1, int a2);
    int Reject(glf::Socket::Self *self, int a2);
    ssize_t Send(glf::Socket::Self *self, void *buf, size_t n, int a4);
    ssize_t SendTo(int a1, int a2, void *buf, size_t n);
    int IsReadable(glf::Socket::Self *self, int a2);
    ssize_t Receive(glf::Socket::Self *self, void *buf, size_t n, int a4);
    ssize_t ReceiveFrom(int a1, int a2, void *buf, size_t n);
    int GetAddress(int a1, int a2);
  } // namespace Socket
  namespace SpecificGlobals {
    void Destroy(glf::SpecificGlobals::Self *self);
    void Destroy_eac71f60(glf::SpecificGlobals::Self *self);
  } // namespace SpecificGlobals
  namespace StdErrLogStream {
    char Print(glf::StdErrLogStream::Self *self, const char **a2);
    void Destroy(glf::StdErrLogStream::Self *self);
    void Destroy_eac92f60(glf::StdErrLogStream::Self *self);
  } // namespace StdErrLogStream
  namespace StdOutLogStream {
    char Print(glf::StdOutLogStream::Self *self, const glf::PrintParams::Self *a2);
    void Destroy(glf::StdOutLogStream::Self *self);
    void Destroy_eac92f30(glf::StdOutLogStream::Self *self);
  } // namespace StdOutLogStream
  namespace Stream {
    void Destroy(glf::Stream::Self *self);
    int Read();
    int ReadWithOffset();
    int ReadASync();
    int Write();
    int GetOffsetAlign();
    int GetSizeAlign();
    int GetBufferAlign();
    int IsOpened(glf::Stream::Self *self);
    void Destroy_eacbf090(glf::Stream::Self *self);
    glf::Stream::Self * Construct(glf::Stream::Self *self);
    int GetLastError(glf::Stream::Self *self);
    int IsBusy(glf::Stream::Self *self);
    int WaitASync(glf::Stream::Self *self);
  } // namespace Stream
  namespace SystemCategory {
    void * GetName();
    void Destroy(glf::SystemCategory::Self *self);
    void Destroy_eaccb3d0(glf::SystemCategory::Self *self);
    glf::SystemCategory::Self * GetMsg(glf::SystemCategory::Self *self, int a2, const char *a3, char *a4);
  } // namespace SystemCategory
  namespace Task {
    int Run(glf::Task::Self *self);
    void Destroy(glf::Task::Self *self);
    glf::Task::Self * Construct(glf::Task::Self *self, bool a2);
    bool Wait(glf::Task::Self *self, unsigned int a2);
    bool IsDone(glf::Task::Self *self);
    int Done(glf::Task::Self *self);
    int Start(glf::task_detail::Self **self);
    int * opNew(glf::Task::Self *self);
    void opDelete(glf::Self *a1);
    void Destroy_eacc2ef0(glf::Task::Self *self);
    bool CheckSize(glf::Task::Self *self);
  } // namespace Task
  namespace TaskCondition {
    void Destroy(glf::TaskCondition::Self *self);
    void Destroy_eacc2fb0(glf::TaskCondition::Self *self);
    int64_t Construct(glf::TaskCondition::Self *self);
    int Signal(pthread_mutex_t **self);
    int AddTaskManager(glf::TaskCondition::Self *self, glf::TaskManager::Self *a2);
    glf::TaskManager::Self * RemoveTaskManager(glf::TaskCondition::Self *self, glf::TaskManager::Self *a2);
    glf::TaskCondition::Self * Start(glf::TaskCondition::Self *self);
    int Stop(glf::TaskCondition::Self *self);
    void Wait(glf::TaskCondition::Self *self);
  } // namespace TaskCondition
  namespace TaskDirector {
    uint32_t * RemoveContitionFromRegisteredHandler(glf::TaskDirector::Self *self, glf::TaskCondition::Self *a2);
    uint32_t * AddContitionToRegisteredHandler(glf::TaskDirector::Self *self, glf::TaskCondition::Self *a2);
  } // namespace TaskDirector
  namespace TaskGroupScope {
    void Destroy(glf::TaskCondition::Self **self);
  } // namespace TaskGroupScope
  namespace TaskHandlerImpl_SCENE_NODE_TASK_7a79e0 {
    bool IsEquivalent(int a1, int a2);
    glf::TaskManager::Self * GetTaskManagerPtr();
    void AddCondition(glf::TaskHandlerImpl<glitch::SCENE_NODE_TASK> *self, glf::TaskCondition::Self *a2);
    void RemoveCondition(glf::TaskHandlerImpl<glitch::SCENE_NODE_TASK> *self, glf::TaskCondition::Self *a2);
    void Destroy(glf::TaskHandlerImpl<glitch::SCENE_NODE_TASK> *self);
    void Destroy_eacf00a0(glf::TaskHandlerImpl<glitch::SCENE_NODE_TASK> *self);
  } // namespace TaskHandlerImpl_SCENE_NODE_TASK_7a79e0
  namespace TaskManager {
    uint32_t * Push(glf::TaskManager::Self *self, glf::Task::Self *a2, bool a3);
    uint32_t * AddTaskCondition(volatile int32_t **self, glf::TaskCondition::Self *a2);
    uint32_t * RemoveTaskCondition(volatile int32_t **self, glf::TaskCondition::Self *a2);
  } // namespace TaskManager
  namespace TaskThreadImpl {
    void Destroy(pthread_t *self);
    void Destroy_eacc5e20(pthread_t *self);
    int IsActive(glf::TaskThreadImpl::Self *self);
    glf::TaskThreadImpl::Self * SetTaskCondition(glf::TaskThreadImpl::Self *self, glf::TaskCondition::Self *a2);
    glf::TaskCondition::Self * Stop(glf::TaskThreadImpl::Self *self);
  } // namespace TaskThreadImpl
  namespace Thread16k {
    void Destroy(pthread_t *self);
    void Destroy_ea113b8a0(pthread_t *self);
  } // namespace Thread16k
  namespace ThreadMgr {
    uint32_t * Add(glf::ThreadMgr::Self *self, glf::Thread::Self *a2);
    uint32_t * Remove(glf::ThreadMgr::Self *self, glf::Thread::Self *a2);
    glf::Thread::Self * AddMirrorThreads(glf::ThreadMgr::Self *self, glf::Thread::Self *a2);
    glf::Thread::Self * GetCurrent(glf::ThreadMgr::Self *self);
  } // namespace ThreadMgr
  namespace Tls_glf_ScopeMsg_bdc2a2 {
    void Destroy(glf::Tls<glf::ScopeMsg::Self *> *self);
  } // namespace Tls_glf_ScopeMsg_bdc2a2
  namespace Tls_glf_Thread_10f82f {
    void Destroy(glf::Tls<glf::Thread::Self *> *self);
  } // namespace Tls_glf_Thread_10f82f
  namespace Tls_glf_Thread_NativeTls_4851fb {
    void Destroy(glf::Tls<glf::Thread::NativeTls> *self);
  } // namespace Tls_glf_Thread_NativeTls_4851fb
  namespace TypegScopeMsgs_glf_ScopeMsg_f28cf0 {
    glf::TypegScopeMsgs<glf::ScopeMsg::Self *> * Construct(glf::TypegScopeMsgs<glf::ScopeMsg::Self *> *self);
    void Destruct();
  } // namespace TypegScopeMsgs_glf_ScopeMsg_f28cf0
  namespace WaitCondition {
    void Destroy(glf::WaitCondition::Self *self);
    void Destroy_eac7b290(glf::WaitCondition::Self *self);
  } // namespace WaitCondition
  namespace WaitForFrame {
    glf::WaitForFrame::Self * update(glf::WaitForFrame::Self *self);
    glf::WaitForFrame::Self * reset(glf::WaitForFrame::Self *self);
    bool initialized(glf::WaitForFrame::Self *self);
    bool check(glf::WaitForFrame::Self *self);
    glf::WaitForFrame::Self * start(glf::WaitForFrame::Self *self, unsigned int a2);
    void Destroy(glf::WaitForFrame::Self *self);
    void Destroy_eac7b200(glf::WaitForFrame::Self *self);
  } // namespace WaitForFrame
  namespace WaitForNotification {
    void update();
    bool initialized(glf::WaitForNotification::Self *self);
    int check(glf::WaitForNotification::Self *self);
    int reset(glf::WaitForNotification::Self *self);
    int start(int a1, int a2);
    char * getTag(glf::WaitForNotification::Self *self);
    int set(glf::WaitForNotification::Self *self);
    void Destroy(glf::WaitForNotification::Self *self);
    void Destroy_eac7b8e0(glf::WaitForNotification::Self *self);
  } // namespace WaitForNotification
  namespace WaitForTime {
    void update();
    glf::WaitForTime::Self * reset(glf::WaitForTime::Self *self);
    unsigned int initialized(glf::WaitForTime::Self *self);
    bool check(glf::WaitForTime::Self *self);
    int start(glf::WaitForTime::Self *self, int64_t a2);
    void Destroy(glf::WaitForTime::Self *self);
    void Destroy_eac7b1d0(glf::WaitForTime::Self *self);
  } // namespace WaitForTime
  namespace core {
    namespace CZipReader {
      glf::core::CZipReader::Self * Construct(glf::core::CZipReader::Self *self, glf::IOStream::Self *a2, const char *a3, bool a4, bool a5, bool a6);
      int getFileCount(glf::core::CZipReader::Self *self);
      int extractFilename(int a1, int a2);
      int scanLocalHeader(glf::core::CZipReader::Self *self);
      int deletePathFromFilename(int a1, uint8_t **a2);
      int getFileInfo(glf::core::CZipReader::Self *self, char *a2, int *a3, int *a4, bool *a5, int *a6);
      glf::core::CZipReader::Self * ExportHeader(glf::core::CZipReader::Self *self, glf::IOStream::Self *a2);
      int ImportHeader(glf::core::CZipReader::Self *self, glf::IOStream::Self *a2);
      void Destroy(glf::core::CZipReader::Self *self);
      void Destroy_eac860d0(glf::core::CZipReader::Self *self);
      int GetFilesInDirectory(glf::core::CZipReader::Self *self, char *s, std::vector<std::string> *a3);
      int getZipFileName(glf::core::CZipReader::Self *self);
      bool isValid(glf::core::CZipReader::Self *self);
      int isVoxArchive();
    } // namespace CZipReader
    namespace FileArchive {
      void Destroy(glf::core::FileArchive::Self *self);
      void Destroy_eac86670(glf::core::FileArchive::Self *self);
    } // namespace FileArchive
    namespace FromVoxArchive {
      int ReadInt(glf::core::FromVoxArchive::Self *self, uint8_t *a2);
      unsigned int ReverseInt(glf::core::FromVoxArchive::Self *self, unsigned int *a2);
      unsigned int MurmurHash2DualNoCase(glf::core::FromVoxArchive::Self *self, const char *a2, int a3, unsigned int a4, unsigned int *a5, unsigned int *a6);
      unsigned int MurmurHash2Dual(glf::core::FromVoxArchive::Self *self, const unsigned int *a2, int a3, unsigned int a4, unsigned int *a5, unsigned int *a6);
      glf::core::FromVoxArchive::Self * getFilenameWithoutPath(glf::core::FromVoxArchive::Self *self);
      int getHashIndex(glf::core::FromVoxArchive::Self *self, char *s, int *a3);
      int getFileInfo(glf::core::FromVoxArchive::Self *self, char *s, int *a3, int *a4, bool *a5, int *a6);
      int overrideFile(glf::core::FromVoxArchive::Self *self, char *s, bool *a3);
      int isVoxArchiveFormat(int a1);
      int collisionCheckStart(glf::core::FromVoxArchive::Self *self, unsigned int a2, unsigned int a3);
      int collisionCheckCallback(glf::core::FromVoxArchive::Self *self, unsigned int a2, unsigned int a3);
      int collisionCheck(glf::core::FromVoxArchive::Self *self, glf::core::FromVoxArchive::Self *a2);
      void Destroy(void **self);
      void Destroy_eac85a10(void **self);
      char Construct(glf::core::FromVoxArchive::Self *a1, int a2, char *src, char a4, char a5, char a6);
      int GetFilesInDirectory(glf::core::FromVoxArchive::Self *self, char *s, std::vector<std::string> *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, unsigned int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28);
      void * getZipFileName(glf::core::FromVoxArchive::Self *self);
      int isValid(glf::core::FromVoxArchive::Self *self);
      int getFileCount(glf::core::FromVoxArchive::Self *self);
      int isVoxArchive();
    } // namespace FromVoxArchive
  } // namespace core
  namespace debugger {
    namespace Tweakable {
      namespace Color {
        unsigned int Construct(uint8_t *a1, uint32_t *a2);
      } // namespace Color
      namespace Colorf {
        int Construct(uint32_t *a1, char **a2);
      } // namespace Colorf
      namespace Vector2d {
        int Construct(uint32_t *a1, char **a2);
      } // namespace Vector2d
      namespace Vector3d {
        int Construct(int a1, char **a2);
      } // namespace Vector3d
      namespace Vector4d {
        char * Construct(uint32_t *a1, char **a2);
      } // namespace Vector4d
      extern uintptr_t Group;
      extern uintptr_t Mapping;
      int GetInstanceName(glf::debugger::Tweakable::Self *self);
      void WriteValues();
      void OnSetValue();
      glf::debugger::Tweakable::Self * Construct(glf::debugger::Tweakable::Self *self);
      void SetValuesFromXML();
      void LoadXML(glf::debugger::Tweakable::Self *self, glf::IOStream::Self *a2);
      void LoadXML(glf::debugger::Tweakable::Self *self, const char *a2);
      void SaveXML(glf::debugger::Tweakable::Self *self, const char *a2);
      glf::debugger::Tweakable::Self * GetPersistentName(glf::debugger::Tweakable::Self *self, int a2);
      void LoadPersistent(glf::debugger::Tweakable::Self *self);
      void SetPersistent(glf::debugger::Tweakable::Self *self);
      void SavePersistent(glf::debugger::Tweakable::Self *self);
      int GetType(int a1, int a2);
      int SetValue(int a1, int a2, int a3, const void **a4, const char **a5);
      void WriteGroup();
      void SendValues();
      void Destroy(void **self);
      void Destroy_eac96e10(void **self);
    } // namespace Tweakable
  } // namespace debugger
  namespace fs2 {
    namespace Dir {
      char * Entry(glf::fs2::Dir::Self *self);
      char * GetRoot(glf::fs2::Dir::Self *self);
      int GetFs(glf::fs2::Dir::Self *self);
      void Destroy(glf::fs2::Dir::Self *self);
      void Destroy_eacc98d0(glf::fs2::Dir::Self *self);
      void Construct(uint32_t *a1, int a2, glf::fs2::Path::Self *a3, int a4, int a5);
      int Validate(glf::fs2::Dir::Self *self);
      int MoveNext(glf::fs2::Dir::Self *self);
    } // namespace Dir
    namespace DirWithSearchPaths {
      int IsValid(glf::fs2::DirWithSearchPaths::Self *self);
      int FillData(glf::fs2::DirWithSearchPaths::Self *self);
      int GetRoot(glf::fs2::DirWithSearchPaths::Self *self);
      int GetFs(glf::fs2::DirWithSearchPaths::Self *self);
      void Destroy(glf::fs2::DirWithSearchPaths::Self *self);
      void Destroy_eacc9a20(glf::fs2::DirWithSearchPaths::Self *self);
      char * Entry(glf::fs2::DirWithSearchPaths::Self *self);
      glf::fs2::DirWithSearchPaths::Self * FindNextDir(glf::fs2::DirWithSearchPaths::Self *self, int a2, char a3);
      int FindNext(glf::fs2::Dir::Self **self);
      int Construct(uint32_t *a1, pthread_mutex_t **a2, glf::fs2::Path::Self *a3, int a4, int a5);
    } // namespace DirWithSearchPaths
    namespace DirectoryIndexed {
      glf::fs2::DirectoryIndexed::Self * FindNext(glf::fs2::DirectoryIndexed::Self *self);
      bool IsValid(glf::fs2::DirectoryIndexed::Self *self);
      char FillData(glf::fs2::DirectoryIndexed::Self *self);
      int Construct(glf::fs2::Dir::Self *a1, int a2, int a3, uint16_t a4, glf::fs2::Path::Self *a5, int a6, int a7);
      void Destroy(glf::fs2::DirectoryIndexed::Self *self);
      void Destroy_eaccb100(glf::fs2::DirectoryIndexed::Self *self);
    } // namespace DirectoryIndexed
    namespace DirectoryPosix {
      bool IsValid(glf::fs2::DirectoryPosix::Self *self);
      void Destroy(DIR **self);
      void Destroy_eaca4c70(DIR **self);
      void FillData(glf::fs2::DirectoryPosix::Self *self);
    } // namespace DirectoryPosix
    namespace FileSystem {
      void Destroy(glf::fs2::FileSystem::Self *self);
      void Destroy_eac97ee0(glf::fs2::FileSystem::Self *self);
      int UnlinkSelf(glf::fs2::FileSystem::Self *self);
      char * GetRoot(glf::fs2::FileSystem::Self *self);
      glf::fs2::FileSystem::Self * Get(glf::fs2::FileSystem::Self *self);
      glf::fs2::FileSystem::Self * GetName(glf::fs2::FileSystem::Self *self, int a2);
      glf::fs2::FileSystem::Self * MakeAbsolute(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, const glf::fs2::Path::Self *a3);
      glf::fs2::FileSystem::Self * Absolute(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
      int ResolveFromIndex(int a1, glf::fs2::Path::Self *a2, glf::fs2::IndexData::Self **a3);
      int GatherAllSearchPaths(pthread_mutex_t **self, std::list<glf::fs2::MountPoint::Self, glf::allocator<glf::fs2::MountPoint::Self>> *a2, bool a3);
      glf::fs2::FileSystem::Self * ResolveMount(glf::fs2::FileSystem::Self *self, pthread_mutex_t **a2, glf::fs2::Path::Self *a3, glf::fs2::Path::Self *a4);
      int Unmount(pthread_mutex_t **self, const glf::fs2::Path::Self *a2);
      char * GetMounts(glf::fs2::FileSystem::Self *self);
      unsigned int Recurse(glf::fs2::FileSystem::Self *self, glf::fs2::IndexData::Self *a2, int a3, const glf::fs2::PathInfo::Self *a4, char a5);
      int ClearIndex(int a1, uint32_t *a2);
      void * GetError(glf::fs2::FileSystem::Self *self);
      uint32_t * SetError(glf::fs2::FileSystem::Self *self, int a2, const glf::ErrorCategory::Self *a3, const char *a4);
      int Copy(glf::fs2::FileSystem::Self *self);
      int Remove(glf::fs2::FileSystem::Self *self);
      int Move(glf::fs2::FileSystem::Self *self);
      int Mkdir(glf::fs2::FileSystem::Self *self);
      int OpenV(glf::fs2::FileSystem::Self *a1);
      glf::fs2::FileSystem::Self * GetStatusV(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2);
      uint32_t * OpenDirV(uint32_t *a1, glf::fs2::FileSystem::Self *a2);
      int * LoadIndex(int *a1, int a2, int a3, volatile int32_t **a4);
      int RemoveIndex(int a1, volatile int32_t **a2);
      glf::fs2::FileSystem::Self * ForceLowerCase(glf::fs2::FileSystem::Self *self, bool a2);
      int IsForcingLowerCase(glf::fs2::FileSystem::Self *self);
      char * GetMetrics(glf::fs2::FileSystem::Self *self);
      char * GetMetrics_eac99f00(glf::fs2::FileSystem::Self *self);
      int ResetMetrics(glf::fs2::FileSystem::Self *self);
      glf::fs2::FileSystem::Self * GetThreadSearchPaths(glf::fs2::FileSystem::Self *self, int a2);
      glf::fs2::FileSystem::Self * GetSearchPaths(glf::fs2::FileSystem::Self *self, int a2);
      int GetModifyPathFunction(glf::fs2::FileSystem::Self *self);
      glf::fs2::FileSystem::Self * FixPath(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
      uint32_t * OpenDirNoSearchPaths(uint32_t *a1, glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3, int a4, int a5);
      glf::Self ** OpenDir(glf::Self **a1, pthread_mutex_t **a2, glf::fs2::Path::Self *a3, int a4, int a5);
      unsigned int Walk(pthread_mutex_t **self, const glf::fs2::Path::Self *a2, glf::fs2::IndexData::Self *a3, int a4, uint16_t a5, const glf::fs2::Path::Self *a6, bool a7);
      glf::fs2::FileSystem::Self * CreateIndex(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::RefCounted::Self *a3, int a4);
      glf::RefCounted::Self * OpenNoSearchPaths(const glf::fs2::Path::Self *a1, glf::fs2::Path::Self *a2, int a3);
      glf::RefCounted::Self * Open(glf::fs2::FileSystem::Self *a1, glf::fs2::Path::Self *a2, int a3);
      glf::Self ** GetStatusNoSearchPaths(glf::Self **a1, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3, uint32_t *a4);
      glf::fs2::FileSystem::Self * GetStatusNoSearchPaths(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
      glf::Self ** GetStatus(glf::Self **a1, glf::fs2::FileSystem::Self *a2, glf::fs2::Path::Self *a3, uint32_t *a4);
      glf::fs2::FileSystem::Self * GetStatus(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
      glf::fs2::FileSystem::Self * Exists(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2);
      glf::fs2::FileSystem::Self * IsDirectory(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2);
      glf::fs2::FileSystem::Self * IsFile(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2);
      int64_t FileSize(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2);
      int GetFileType(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2);
      int GetPermissions(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2);
      glf::RefCounted::Self * OpenTemp(glf::fs2::Path::Self *a1, int a2, char a3, char *a4, char *a5);
      glf::fs2::FileSystem::Self * GetAbsolute(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
      glf::fs2::FileSystem::Self * ResolveFromSearchPaths(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3, glf::fs2::Path::Self *a4, bool a5);
      template <typename A1, typename A2, typename A3, typename A4> inline glf::fs2::FileSystem::Self * ResolveFromSearchPaths(A1 a1, A2 a2, A3 a3, A4 a4) { return ResolveFromSearchPaths(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3), g4_arg_cast<glf::fs2::Path::Self *>(a4), false); }
      volatile int32_t ** Combine(volatile int32_t **a1, glf::RefCounted::Self **a2, glf::RefCounted::Self **a3);
      glf::fs2::FileSystem::Self * CreateIndex(glf::fs2::FileSystem::Self *self, const std::list<glf::fs2::MountPoint::Self, glf::allocator<glf::fs2::MountPoint::Self>> *a2, uint32_t *a3, glf::fs2::IndexData::Self *a4);
      glf::fs2::FileSystem::Self * Construct(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2);
      glf::fs2::FileSystem::Self * Construct(glf::fs2::FileSystem::Self *self);
      glf::fs2::FileSystem::Self * ResolveMount2(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, const glf::fs2::IndexData::Self *a3, glf::fs2::Path::Self *a4, glf::fs2::Path::Self *a5);
      template <typename A1, typename A2, typename A3, typename A4> inline glf::fs2::FileSystem::Self * ResolveMount2(A1 a1, A2 a2, A3 a3, A4 a4) { return ResolveMount2(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2), g4_arg_cast<const glf::fs2::IndexData::Self *>(a3), g4_arg_cast<glf::fs2::Path::Self *>(a4), nullptr); }
      glf::fs2::FileSystem::Self * GetNormalized(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Self *a3);
      glf::fs2::FileSystem::Self * MakeCanonical(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, const glf::fs2::Path::Self *a3);
      glf::fs2::FileSystem::Self * MakeRelative(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, const glf::fs2::Path::Self *a3);
      glf::fs2::FileSystem::Self * Relative(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
      glf::fs2::FileSystem::Self * GetRelative(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
      glf::fs2::FileSystem::Self * Canonical(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
      glf::fs2::FileSystem::Self * Normalized(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Self *a3);
      int Mount(int a1, glf::fs2::Path::Self *a2, int *a3, glf::RefCounted::Self *a4);
      glf::fs2::FileSystem::Self * Index(glf::fs2::FileSystem::Self *self, pthread_mutex_t **a2, uint32_t *a3, glf::fs2::IndexData::Self *a4);
      glf::fs2::FileSystem::Self * IndexAll(glf::fs2::FileSystem::Self *self, pthread_mutex_t **a2, glf::fs2::IndexData::Self *a3);
      int AddIndex(int a1, int *a2);
      glf::fs2::FileSystem::Self * Index(glf::fs2::FileSystem::Self *self, pthread_mutex_t **a2, int a3, int a4);
      int ListDir(pthread_mutex_t **a1, glf::fs2::Path::Self *a2, int a3, int a4, int a5);
      glf::fs2::FileSystem::Self * NewNative(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2);
    } // namespace FileSystem
    namespace FileSystemPosix {
      void Destroy(glf::fs2::FileSystemPosix::Self *self);
      void Destroy_eaca2f30(glf::fs2::FileSystemPosix::Self *self);
      uint32_t * CheckLastError(glf::fs2::FileSystemPosix::Self *self, char *a2, bool a3);
      bool Move(glf::fs2::FileSystemPosix::Self *self, const glf::fs2::Path::Self *a2, const glf::fs2::Path::Self *a3, bool a4);
      int Mkdir(glf::fs2::FileSystemPosix::Self *self, const glf::fs2::Path::Self *a2);
      uint32_t * OpenDirV(uint32_t *a1, glf::fs2::FileSystem::Self *a2, glf::fs2::Path::Self *a3, int a4, int a5);
      glf::io2::FileDevice::Self * OpenV(glf::fs2::FileSystemPosix::Self *a1, glf::fs2::Path::Self *a2, int a3, int a4, int a5, int a6);
      bool Remove(glf::fs2::FileSystemPosix::Self *self, const glf::fs2::Path::Self *a2);
      bool Copy(pthread_mutex_t **self, const glf::fs2::Path::Self *a2, const glf::fs2::Path::Self *a3, bool a4);
      int Remove(pthread_mutex_t **self, const glf::fs2::Path::Self *a2, bool a3);
      glf::fs2::FileSystemPosix::Self * GetStatusV(glf::fs2::FileSystemPosix::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
    } // namespace FileSystemPosix
    namespace IndexData {
      extern uintptr_t Hash;
      void Destroy(glf::Self **self);
      void Destroy_eaca50f0(glf::Self **self);
      glf::fs2::IndexData::Self * GetName(glf::fs2::IndexData::Self *self, int a2);
      void * GetRoot();
      unsigned int FindFsIdx(glf::fs2::IndexData::Self *self, glf::fs2::FileSystem::Self *a2);
      unsigned int FindFsRootIdx(glf::fs2::Path::Self **self, const glf::fs2::Path::Self *a2);
      int ResolveOffsets();
      glf::fs2::IndexData::Self * Construct(glf::fs2::IndexData::Self *self);
      volatile int32_t ** Combine(volatile int32_t **a1);
      glf::fs2::IndexData::Self * GetFileSystem(glf::fs2::IndexData::Self *self, unsigned int a2, int a3);
      int GetAltPath(glf::fs2::IndexData::Self *self, unsigned int a2);
      int GetFolderIdx(glf::fs2::IndexData::Self *self, uint16_t a2);
      unsigned int Reserve(glf::Self **self, int a2, size_t a3, uint16_t a4);
      unsigned int ComputeSize(glf::fs2::IndexData::Self *self);
      bool IsIndexed(glf::fs2::IndexData::Self *self, int a2);
      int Clear(glf::fs2::IndexData::Self *self, int a2);
      bool IsAnyIndexed(glf::fs2::IndexData::Self *self, int a2);
      int Save(char *a1, glf::fs2::Path::Self *a2, volatile int32_t **a3);
      bool IsDir(glf::fs2::IndexData::Self *self, unsigned int a2);
      int GetFolderName(glf::fs2::IndexData::Self *self, uint16_t a2);
      int GetFileName(glf::fs2::IndexData::Self *self, unsigned int a2);
      unsigned int GetSubFileIdx(glf::fs2::IndexData::Self *a1, int16_t a2, size_t a3, int a4, const void **a5, char a6);
      unsigned int GetSubFileIdx(glf::fs2::IndexData::Self *a1, uint16_t a2, const void **a3);
      int GetSubFolder(glf::fs2::IndexData::Self *self, uint16_t a2, uint16_t a3);
      int16_t GetSubFolderIdx(glf::fs2::IndexData::Self *self, uint16_t a2, uint16_t a3);
      int GetSubFolderName(glf::fs2::IndexData::Self *self, uint16_t a2, uint16_t a3);
      int IsSorted(glf::fs2::IndexData::Self *self, uint16_t a2);
      int GetSubFolderIdx(glf::fs2::IndexData::Self *a1, int16_t a2, uint16_t a3, uint16_t a4, int a5);
      void Print(glf::fs2::IndexData::Self *a1, uint16_t a2, char *a3, FILE *stream);
      int GetSubFolderIdx(glf::fs2::IndexData::Self *a1, uint16_t a2, const void **a3);
      int GetSubFolderIdx(glf::fs2::IndexData::Self *self, uint16_t a2, const char *s);
      unsigned int GetEntryIdx(glf::fs2::IndexData::Self *self, const glf::fs2::Path::Self *a2);
      unsigned int GetFolderIdx(glf::fs2::IndexData::Self *a1, int a2);
      int * OpenDirV(int *a1, glf::fs2::IndexData::Self *a2, glf::fs2::Path::Self *a3, int a4, int a5);
      glf::fs2::IndexData::Self * GetStatusV(glf::fs2::IndexData::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
      int GetParentIdx(glf::fs2::IndexData::Self *self, uint16_t a2);
      int GetParentIdx(glf::fs2::IndexData::Self *self, unsigned int a2);
      glf::fs2::IndexData::Self * GetFullpath(glf::fs2::IndexData::Self *self, glf::fs2::IndexData::Self *a2, unsigned int a3);
      int OpenV(glf::fs2::IndexData::Self *a1, glf::fs2::Path::Self *a2, int a3);
      int GetFileType(glf::fs2::IndexData::Self *self, unsigned int a2);
      int GetPermissions(glf::fs2::IndexData::Self *self, unsigned int a2);
      int64_t GetFileSize(glf::fs2::IndexData::Self *self, unsigned int a2);
      int SortEntries(glf::fs2::IndexData::Self *self, uint16_t a2);
      int Lock(glf::fs2::IndexData::Self *self, int a2, bool a3);
      unsigned int NewEntry(glf::fs2::IndexData::Self *self, int a2, uint16_t a3, char *a4, glf::fs2::FileSystem::Self *a5, const glf::fs2::Path::Self *a6);
      unsigned int NewFile(glf::fs2::IndexData::Self *self, int a2, uint16_t a3, char *a4, glf::fs2::FileSystem::Self *a5, const glf::fs2::Path::Self *a6);
      int NewDir(glf::fs2::IndexData::Self *self, int a2, uint16_t a3, char *a4, glf::fs2::FileSystem::Self *a5, const glf::fs2::Path::Self *a6);
      int Construct(glf::fs2::FileSystem::Self *a1, glf::fs2::Path::Self *a2, int a3, glf::fs2::FileSystem::Self **a4);
      int Load(glf::fs2::IndexData::Self *a1, glf::fs2::Path::Self *a2, volatile int32_t **a3);
      glf::fs2::FileSystem::Self * FromFile(glf::fs2::Path::Self *a1, volatile int32_t **a2);
    } // namespace IndexData
    namespace LockedSearchPaths {
      void Destroy(pthread_mutex_t ***self);
      void Destroy_eac96ea0(pthread_mutex_t ***self);
      uint32_t * Construct(uint32_t *a1, int a2, pthread_mutex_t **a3);
      int get(glf::fs2::LockedSearchPaths::Self *self);
      int get_eac9a0a0(glf::fs2::LockedSearchPaths::Self *self);
      bool push_back(glf::fs2::LockedSearchPaths::Self *self, const glf::fs2::MountPoint::Self *a2);
      bool push_front(glf::fs2::LockedSearchPaths::Self *self, const glf::fs2::MountPoint::Self *a2);
      void pop_back(glf::fs2::LockedSearchPaths::Self *self);
      void pop_front(glf::fs2::LockedSearchPaths::Self *self);
      int remove(glf::fs2::LockedSearchPaths::Self *self, const glf::fs2::Path::Self *a2, bool a3);
      int remove(glf::fs2::LockedSearchPaths::Self *self, int a2, bool a3);
      int remove(glf::fs2::LockedSearchPaths::Self *self, const glf::fs2::MountPoint::Self *a2, bool a3);
      int size(glf::fs2::LockedSearchPaths::Self *self);
      uint32_t * clear(glf::fs2::LockedSearchPaths::Self *self);
    } // namespace LockedSearchPaths
    namespace MountPoint {
      glf::fs2::FileSystem::Self * Construct(glf::fs2::Path::Self *a1, glf::RefCounted::Self *a2, glf::fs2::FileSystem::Self **a3, glf::fs2::Path::Self *a4);
      glf::fs2::FileSystem::Self * Construct(glf::fs2::Path::Self *a1, glf::RefCounted::Self *a2, glf::fs2::FileSystem::Self **a3);
    } // namespace MountPoint
    namespace RecursiveDir {
      int Entry(glf::fs2::RecursiveDir::Self *self);
      int IsValid(glf::fs2::RecursiveDir::Self *self);
      int FillData(glf::fs2::RecursiveDir::Self *self);
      int GetRoot(glf::fs2::RecursiveDir::Self *self);
      int GetFs(glf::fs2::RecursiveDir::Self *self);
      void Destroy(glf::fs2::RecursiveDir::Self *self);
      void Destroy_eacc9b20(glf::fs2::RecursiveDir::Self *self);
      int FindNext(glf::fs2::RecursiveDir::Self *self);
      glf::Self * Construct(void **a1, pthread_mutex_t **a2, glf::fs2::Path::Self *a3, int a4, int a5);
    } // namespace RecursiveDir
    namespace SystemErrorCategoryPosix {
      const char * GetName();
      void Destroy(glf::fs2::SystemErrorCategoryPosix::Self *self);
      void Destroy_eaca4ab0(glf::fs2::SystemErrorCategoryPosix::Self *self);
      glf::fs2::SystemErrorCategoryPosix::Self * GetMsg(glf::fs2::SystemErrorCategoryPosix::Self *self, int a2, const char *errnum, int a4);
      int GetSystemError(glf::fs2::SystemErrorCategoryPosix::Self *self, glf::Self *a2);
    } // namespace SystemErrorCategoryPosix
    glf::fs2::FileSystem::Self * Deinit();
  } // namespace fs2
  namespace input {
    namespace ImplBase {
      void Destroy(glf::input::ImplBase::Self *self);
      void EnableAccelerometer();
      int EnableGyro();
      void EnableSensor();
      void UpdateFrame();
      void PreUpdateFrame();
      int OnEvent();
      void StartDuoProtocol();
      void StartWirelessDiscovery();
      void StopWirelessDiscovery();
      void Destroy_eacb5d30(glf::input::ImplBase::Self *self);
    } // namespace ImplBase
  } // namespace input
  namespace io2 {
    namespace Device {
      int Clone();
      void Destroy(glf::io2::Device::Self *self);
      bool AtEnd(glf::io2::Device::Self *self);
      void Destroy_eac71c50(glf::io2::Device::Self *self);
      int ReadASync(glf::io2::Device::Self *self, void *a2, int64_t a3, void (*a4)(glf::io2::Device::Self *, int64_t, int, void *), void *a5);
      int WriteASync(glf::io2::Device::Self *self, const void *a2, int64_t a3, void (*a4)(glf::io2::Device::Self *, int64_t, int, void *), void *a5);
      int ReadASyncWithOffset(glf::io2::Device::Self *self, void *a2, int64_t a3, int64_t a4, void (*a5)(glf::io2::Device::Self *, int64_t, int, void *), void *a6);
      int WriteASyncWithOffset(glf::io2::Device::Self *self, const void *a2, int64_t a3, int64_t a4, void (*a5)(glf::io2::Device::Self *, int64_t, int, void *), void *a6);
      int CancelASync();
      int WaitASync();
      int ConvertToOpenMode(int a1);
      int ConvertToOpenMode(glf::io2::Device::Self *self);
      int ConvertToStdIos(glf::io2::Device::Self *self);
      char ConvertToStdIos(int a1);
      char * ConvertMode(int a1);
      char ConvertMode_eacbf670(int a1);
      int ConvertToSeekDir(int a1);
      glf::io2::Device::Self * SetError(glf::io2::Device::Self *self, int a2, const glf::ErrorCategory::Self *a3, const char *a4);
      char * GetError(glf::io2::Device::Self *self);
    } // namespace Device
    namespace File {
      glf::io2::File::Self * GetAbsolutePath(glf::io2::File::Self *self, const glf::fs2::Path::Self **a2);
      int Close(glf::io2::File::Self *self);
      void Destroy(glf::io2::File::Self *self);
      void Destroy_eaccd9f0(glf::io2::File::Self *self);
      int Construct(glf::io2::FileDevice::Self *a1, int *a2);
      int RegisterFile(glf::io2::File::Self *self);
      int UnregisterFile(glf::io2::File::Self *self);
      int Awaken(glf::io2::File::Self *self);
      glf::io2::File::Self * PreventSleep(glf::io2::File::Self *self, bool a2);
      int AllowSleep(glf::io2::File::Self *self);
    } // namespace File
    namespace FileDevice {
      struct MapInfo { uint8_t opaque[32]; };
      void Destroy(void **self);
      void Destroy_eacbf8c0(void **self);
      glf::io2::FileDevice::Self * Construct(glf::io2::FileDevice::Self *self);
      int Unmap(glf::io2::FileDevice::Self *self, char *a2);
      int UnmapAll(glf::io2::FileDevice::Self *self);
      int Close(glf::io2::FileDevice::Self *self);
      int GetMapCount(glf::io2::FileDevice::Self *self);
      char * GetRawFilename(glf::io2::FileDevice::Self *self);
      char * GetFilename(glf::io2::FileDevice::Self *self);
      int SetLogicFilename(glf::io2::FileDevice::Self *self, const glf::fs2::Path::Self *a2);
      int Map(uint32_t *a1, int a2, int a3, int64_t a4, int64_t a5, int64_t a6, int a7, int a8, int64_t a9, int64_t a10, int a11, int a12);
      int Open();
      int GetMapOffsetAlignment();
      int GetMapSizeAlignment();
      int IsSequencial();
      glf::io2::FileDevice::Self * GetAbsolutePath(glf::io2::FileDevice::Self *self, int a2);
    } // namespace FileDevice
    namespace FileMgr {
      int UnregisterFile(pthread_mutex_t **self, glf::io2::File::Self *a2);
      int Awaken(pthread_mutex_t **self, glf::io2::File::Self *a2);
      int RegisterFile(pthread_mutex_t **self, glf::io2::File::Self *a2);
    } // namespace FileMgr
    namespace FilePosix {
      bool IsOpen(glf::io2::FilePosix::Self *self);
      bool IsClosedTemporarily(glf::io2::FilePosix::Self *self);
      int64_t Peek(glf::io2::FilePosix::Self *self, void *a2, int64_t a3);
      int GetMapOffsetAlignment();
      int GetMapSizeAlignment();
      bool UnmapV(glf::io2::FilePosix::Self *self, char *addr);
      int CloseTemporarily(glf::io2::FilePosix::Self *self);
      int Construct(glf::io2::FileDevice::Self *a1, int *a2, glf::fs2::Path::Self *a3, int a4, int a5);
      int IsOpenAndUsable(glf::io2::FilePosix::Self *self);
      void * MapV(glf::io2::FilePosix::Self *a1, __off_t offset, int a3, size_t len);
      int64_t GetSize(glf::io2::FilePosix::Self *self);
      int64_t Tell(glf::io2::FilePosix::Self *self);
      int64_t Write(glf::io2::FilePosix::Self *self, void *buf, int64_t n);
      int64_t Read(glf::io2::FilePosix::Self *self, void *buf, int64_t nbytes);
      int Seek(glf::io2::FilePosix::Self *a1, __off_t offset, int a3, int a4);
      int Close(glf::io2::FilePosix::Self *self);
      void Destroy(glf::io2::FilePosix::Self *self);
      void Destroy_eacc0930(glf::io2::FilePosix::Self *self);
      int OpenFileDesc(char *file, char a3);
      void ReopenClosedTemporarily(glf::io2::FilePosix::Self *self);
      int Open(glf::io2::File::Self *a1, char *s, int a3);
      glf::io2::Device::Self * CheckLastError(glf::io2::FilePosix::Self *self, char *a2);
    } // namespace FilePosix
  } // namespace io2
  namespace remote {
    namespace Controller {
      void Construct(glf::EventReceiver::Self *a1, int a2, int a3);
      uint16_t DrawEvent(int a1, uint16_t *a2);
      int SendMessage(glf::remote::Controller::Self *self, const uint8_t *a2, size_t a3);
      int SendQuit(glf::remote::Controller::Self *self);
      int IsConnected(glf::remote::Controller::Self *self);
      void Destroy(void ***self);
      void Destroy_eacc1b10(void ***self);
      uint16_t * ReceiveEvent(glf::remote::Controller::Self *self, glf::ByteArrayReader<std::allocator<char>> *a2);
      const char * ReceiveIdentification(glf::remote::Controller::Self *self, glf::ByteArrayReader<std::allocator<char>> *a2);
      int ReceiveMessages(glf::remote::Controller::Self *self);
      int Draw(int a1, glf::Self *a2);
      void SendEvent(glf::remote::Controller::Self *a1, uint16_t *a2);
      int OnEvent(glf::remote::Controller::Self *a1, int a2);
      void SendIdentification(glf::remote::Controller::Self *self);
      int Connect(glf::remote::Controller::Self *self);
      int Update(glf::remote::Canvas::Self **self);
    } // namespace Controller
  } // namespace remote
  namespace task_detail {
    namespace TRunnable_bi_bind_t_void_mfi_mf1_v_54ba88 {
      void Destroy(glf::task_detail::TRunnable<boost::_bi::bind_t<void, boost::_mfi::mf1<void, glitch::scene::CSceneManager::Self, glitch::scene::ISceneNode::Self *>, boost::_bi::list2<boost::_bi::value<glitch::scene::CSceneManager::Self*>, boost::_bi::value<glitch::scene::ISceneNode::Self *>>>> *self);
      int Run(glf::task_detail::TRunnable<boost::_bi::bind_t<void, boost::_mfi::mf1<void, glitch::scene::CSceneManager::Self, glitch::scene::ISceneNode::Self *>, boost::_bi::list2<boost::_bi::value<glitch::scene::CSceneManager::Self*>, boost::_bi::value<glitch::scene::ISceneNode::Self *>>>> *self);
      void Destroy_eaf76860(glf::task_detail::TRunnable<boost::_bi::bind_t<void, boost::_mfi::mf1<void, glitch::scene::CSceneManager::Self, glitch::scene::ISceneNode::Self *>, boost::_bi::list2<boost::_bi::value<glitch::scene::CSceneManager::Self*>, boost::_bi::value<glitch::scene::ISceneNode::Self *>>>> *self);
    } // namespace TRunnable_bi_bind_t_void_mfi_mf1_v_54ba88
    namespace TRunnable_bi_bind_t_void_mfi_mf1_v_7167f8 {
      void Destroy(glf::task_detail::TRunnable<boost::_bi::bind_t<void, boost::_mfi::mf1<void, glitch::collada::CMeshSceneNode::Self, unsigned int>, boost::_bi::list2<boost::_bi::value<glitch::collada::CMeshSceneNode::Self*>, boost::_bi::value<unsigned int>>>> *self);
      int Run(glf::task_detail::TRunnable<boost::_bi::bind_t<void, boost::_mfi::mf1<void, glitch::collada::CMeshSceneNode::Self, unsigned int>, boost::_bi::list2<boost::_bi::value<glitch::collada::CMeshSceneNode::Self*>, boost::_bi::value<unsigned int>>>> *self);
      void Destroy_ead7e2f0(glf::task_detail::TRunnable<boost::_bi::bind_t<void, boost::_mfi::mf1<void, glitch::collada::CMeshSceneNode::Self, unsigned int>, boost::_bi::list2<boost::_bi::value<glitch::collada::CMeshSceneNode::Self*>, boost::_bi::value<unsigned int>>>> *self);
    } // namespace TRunnable_bi_bind_t_void_mfi_mf1_v_7167f8
    glf::TaskCondition::Self * DropGroup(glf::TaskCondition::Self *a1);
    void Wait(glf::TaskCondition::Self *a1);
  } // namespace task_detail
  namespace thread {
    namespace ImplBase {
      void UpdateName();
      int GetNativeHandle();
      int IsSuspended();
      glf::thread::ImplBase::Self * SetPriority(glf::thread::ImplBase::Self *self, int a2);
      int GetPriority(glf::thread::ImplBase::Self *self);
      void SetCoreAffinity();
      int GetCoreAffinity();
      int GetSchedulingPolicy();
      void SetSchedulingPolicy();
      int Resume();
      int Suspend();
      int SetName(glf::thread::ImplBase::Self *self, char *s);
      void Destroy(glf::thread::ImplBase::Self *self);
      void Destroy_eac82470(glf::thread::ImplBase::Self *self);
    } // namespace ImplBase
  } // namespace thread
  namespace Fs { /* Self already defined */ }
  struct TaskHandlerBase { struct Self { uint8_t opaque[64]; }; uint8_t opaque[64]; template <typename... A> static inline void Destroy(A...) {} };
  int WaitAllDone(glf::Self *self, const glf::FileStreamImpl::Self *a2);
} // namespace glf
int sub_AA67A0(glf::debugger::Tweakable::Self *a1, char *s);
int sub_AA6830(glf::debugger::Tweakable::Self *a1);
int sub_AA6910(glf::debugger::Tweakable::Self *a1);
void sub_542570(glf::FileStreamImpl::Self *a1);
void sub_542930(glf::FileStreamImpl::Self *a1);
void sub_A98F20(glf::debugger::Tweakable::Self *a1);
void sub_A98FB0(glf::debugger::Tweakable::Self *a1);
void sub_A99040(glf::debugger::Tweakable::Self *a1);
void sub_A99110(glf::debugger::Tweakable::Self *a1);
void sub_A9B0F0(glf::debugger::Tweakable::Self *a1);
void sub_A9B1F0(glf::debugger::Tweakable::Self *a1);
int sub_AD1B60(glf::debugger::Tweakable::Self *a1);
void sub_AFC040(glf::debugger::Tweakable::Self *a1);
void sub_AFC290(glf::debugger::Tweakable::Self *a1);
int sub_AFEB60(glf::debugger::Tweakable::Self *a1);
int sub_AFED20(glf::debugger::Tweakable::Self *a1);
int sub_AFEF20(glf::debugger::Tweakable::Self *a1);
int sub_AFF0C0(glf::debugger::Tweakable::Self *a1);
int sub_AFF480(glf::debugger::Tweakable::Self *a1, int a2);
int sub_AFF5F0(int a1, int a2, glf::debugger::Tweakable::Self *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, char *a28, char *a29, int a30, int a31, char *a32, char *a33, int a34, int a35, char *a36, char *a37);
int sub_A43A10(glf::Thread::Self *a1, int a2, int a3, int a4);
int sub_A43B00(glf::Thread::Self *a1, int a2, int a3);
unsigned int sub_A757F0(glf::Self *a1, glf::InputManager::Self *a2);
void sub_A86760(glf::Thread::Self *a1);
void sub_A86A70(glf::App::Self *a1);
int sub_A86AA0(glf::App::Self *a1, int a2);
void sub_A86E10(glf::Thread::Self *a1);
void sub_A86E40(glf::Thread::Self *a1);
void sub_A86E80(glf::App::Self *a1);
void sub_A86EC0(glf::Thread::Self *a1);
void sub_A86F00(glf::debugger::Tweakable::Self *a1);
void sub_A86F40(glf::debugger::Tweakable::Self *a1);
void sub_A86F80(glf::debugger::Tweakable::Self *a1);
void sub_A86FE0(glf::debugger::Tweakable::Self *a1);
void sub_A87010(glf::debugger::Tweakable::Self *a1);
void sub_A87040(glf::debugger::Tweakable::Self *a1);
void sub_A87070(glf::debugger::Tweakable::Self *a1);
void sub_A870A0(glf::debugger::Tweakable::Self *a1);
void sub_A870D0(glf::debugger::Tweakable::Self *a1);
void sub_A87100(glf::debugger::Tweakable::Self *a1);
void sub_A87170(glf::debugger::Tweakable::Self *a1);
void sub_A871D0(glf::debugger::Tweakable::Self *a1);
void sub_A87220(glf::debugger::Tweakable::Self *a1);
void sub_A87270(glf::debugger::Tweakable::Self *a1);
void sub_A872C0(glf::debugger::Tweakable::Self *a1);
void sub_A87300(glf::debugger::Tweakable::Self *a1);
void sub_A87340(glf::debugger::Tweakable::Self *a1);
void sub_A87380(glf::debugger::Tweakable::Self *a1);
void sub_A873C0(glf::debugger::Tweakable::Self *a1);
void sub_A87420(glf::debugger::Tweakable::Self *a1);
void sub_A87480(glf::debugger::Tweakable::Self *a1);
void sub_A874E0(glf::debugger::Tweakable::Self *a1);
void sub_A87550(glf::debugger::Tweakable::Self *a1);
glf::debugger::Tweakable::Self * sub_A87FC0(int a1);
void sub_A89750(glf::debugger::Tweakable::Self *a1);
glf::debugger::Tweakable::Self * sub_A8A8C0(int a1);
glf::debugger::Tweakable::Self * sub_A8B060(int a1);
glf::debugger::Tweakable::Self * sub_A8B180(int a1);
glf::debugger::Tweakable::Self * sub_A8B260(int a1);
glf::debugger::Tweakable::Self * sub_A8B480(int a1);
glf::debugger::Tweakable::Self * sub_A8BC90(int a1);
int sub_A8BEF0(glf::debugger::Tweakable::Self *a1, int a2);
glf::debugger::Tweakable::Self * sub_A8D890(int a1);
int sub_A8E8F0(long double a1, glf::debugger::Tweakable::Self *a2, glf::Self **a3);
int sub_A8EFE0(glf::debugger::Tweakable::Self *a1, int a2);
glf::debugger::Tweakable::Self * sub_A8F540(int a1);
int sub_9A0D20(glf::debugger::Tweakable::Self *a1, int a2, int a3, int a4);
void sub_A03FF0(glf::debugger::Tweakable::Self *a1);
void sub_A04030(glf::debugger::Tweakable::Self *a1);
char * sub_900040(glf::Thread::Self *a1, uint8_t a2);
char * sub_9020A0(glf::Thread::Self *a1, uint8_t a2);
void sub_B66B50(glf::debugger::Tweakable::Self *a1);
void sub_B66BA0(glf::debugger::Tweakable::Self *a1);
void sub_B66C20(glf::debugger::Tweakable::Self *a1);
void sub_B688E0(glf::debugger::Tweakable::Self *a1);
void sub_B6D6F0(glf::debugger::Tweakable::Self *a1);
int sub_B6E990(glf::debugger::Tweakable::Self *a1);
int sub_B6EA30(glf::debugger::Tweakable::Self *a1, const char **a2);
int sub_B6FDF0(glf::App::Self *a1, int a2);
void sub_B757A0(glf::App::Self *a1);
void sub_B75920(glf::App::Self *a1);
void sub_B76F20(glf::debugger::Tweakable::Self *a1);
int sub_B92980(glf::debugger::Tweakable::Self *a1, const char **a2);
int * sub_B980E0(glf::App::Self *a1);
glf::App::Self * sub_B9E6B0(int a1, char **a2);
void sub_BA4990(glf::debugger::Tweakable::Self *a1, const char **a2);
int sub_BA5ED0(glf::App::Self *a1);
int sub_BB3B30(glf::App::Self *a2, volatile int32_t **a3);
int sub_BB4DC0(glf::App::Self *a1);
int sub_BB6660(glf::debugger::Tweakable::Self *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, void *a16, void *a17, int a18, int a19, void **a20, void **a21);
void sub_BC2B30(glf::TaskThreadImpl::Self *a1);
void sub_BC2B60(glf::TaskThreadImpl::Self *a1);
void sub_BC2B90(glf::Task::Self *a1);
void sub_BCFB40(glf::Task::Self *a1);
void sub_BCFBC0(glf::TaskThreadImpl::Self *a1);
void sub_BCFC00(glf::TaskThreadImpl::Self *a1);
void sub_BD01C0(int a1, glf::TaskCondition::Self *a2);
void sub_BD02F0(int a1, glf::TaskCondition::Self *a2);
void sub_BD0BB0(int a1, glf::TaskCondition::Self *a2);
void sub_BD0CE0(int a1, glf::TaskCondition::Self *a2);
void sub_BD1200(glf::TaskThreadImpl::Self *a1);
void sub_BD1810(int a1, glf::TaskCondition::Self *a2);
void sub_BD1940(int a1, glf::TaskCondition::Self *a2);
void sub_C20530(glf::InputDevice::Self *a1);
void sub_C20590(glf::InputDevice::Self *a1);
void sub_70A0E0(glf::MemoryStream::Self *a1);
void sub_70A620(glf::MemoryStream::Self *a1);
void sub_7E5400(glf::debugger::Tweakable::Self *a1);
void sub_7E5530(glf::Task::Self *a1);
void sub_7E5A20(glf::Task::Self *a1);
void sub_7E5A60(glf::debugger::Tweakable::Self *a1);
void sub_7E5AA0(glf::debugger::Tweakable::Self *a1);
void sub_7E5AD0(glf::debugger::Tweakable::Self *a1);
void sub_7E5B10(glf::Stream::Self *a1);
void sub_7E5BE0(glf::Stream::Self *a1);
glf::debugger::Tweakable::Self * sub_7E8690(int a1);
void sub_67DA40(glf::Task::Self *a1);
void sub_67DB30(glf::Task::Self *a1);
void sub_85C0F0(glf::debugger::Tweakable::Self *a1);
void sub_8611D0(glf::debugger::Tweakable::Self *a1);
glf::IOStream::Self * sub_871B40(int a1, char *a2);
int sub_871EB0(glf::debugger::Tweakable::Self *a1);
int sub_88D9A0(glf::debugger::Tweakable::Self *a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int a30, int a31, int a32, int a33, int a34, int a35, int a36, int a37, uint32_t *a38, uint32_t *a39, int a40, int a41, uint32_t *a42, uint32_t *a43, int a44, int a45, uint32_t *a46, uint32_t *a47, int a48, int a49, uint32_t *a50, uint32_t *a51, int a52, int a53, uint32_t *a54, uint32_t *a55, ...);
void sub_8AEFF0(glf::Task::Self *a1);
void sub_8AFA00(glf::Task::Self *a1);
void sub_8AFB10(glf::debugger::Tweakable::Self *a1);
void sub_8AFD30(glf::debugger::Tweakable::Self *a1);
volatile int32_t ** sub_8B1B80(volatile int32_t **a1, int a2, glf::Fs::Self *a3);
void sub_774840(glf::TaskThreadImpl::Self *a1);
void sub_774870(glf::Task::Self *a1);
void sub_774960(glf::Task::Self *a1);
void sub_7749A0(glf::TaskThreadImpl::Self *a1);
void sub_775150(int a1, glf::TaskCondition::Self *a2);
void sub_775280(int a1, glf::TaskCondition::Self *a2);
void sub_7758F0(glf::TaskThreadImpl::Self *a1);
int sub_5C6B50(int a1, glf::Gamepad::Self *a2, std::map<int,bool> *a3, std::map<int,AnalogStickMov> *a4);
bool sub_1172C60(glf::IOStream::Self *a1);
void sub_D8AD40(glf::Task::Self *a1);
void sub_D8C1D0(glf::Task::Self *a1);
void sub_DAEE50(glf::Task::Self *a1);
void sub_DB1B90(glf::Task::Self *a1);
namespace glf {
  namespace TaskThreadImpl {
    void (**TaskThreadImpl(::glf::TaskThreadImpl::Self *self))(::glf::TaskThreadImpl::Self *);
    template <typename A1, typename std::enable_if<!g4_can_pass<A1, ::glf::TaskThreadImpl::Self *>::value, int>::type = 0> inline void (**TaskThreadImpl(A1 a1))(::glf::TaskThreadImpl::Self *) { return TaskThreadImpl(g4_arg_cast<::glf::TaskThreadImpl::Self *>(a1)); }
  } // namespace TaskThreadImpl
} // namespace glf
namespace glf {
  namespace fs2 {
    namespace FileSystemPosix {
      void (**FileSystemPosix(::glf::fs2::FileSystemPosix::Self *self, const glf::fs2::Path::Self *a2))(::glf::fs2::FileSystemPosix::Self *);
    } // namespace FileSystemPosix
  } // namespace fs2
} // namespace glf
namespace glf {
  namespace Thread {
    int GetSequentialThreadId();
    template <typename T> inline int GetSequentialThreadId(T) { return GetSequentialThreadId(); }
    void ReleaseSequentialThreadId(int id);
    void Sleep(unsigned int ms);
    inline void Sleep(glf::Thread::Self *ms) { Sleep(static_cast<unsigned int>(reinterpret_cast<uintptr_t>(ms))); }
    inline void Sleep(glf::Thread::Self *ms, unsigned int) { Sleep(static_cast<unsigned int>(reinterpret_cast<uintptr_t>(ms))); }
    template <typename T> inline void Sleep(T ms) { Sleep(static_cast<unsigned int>((uintptr_t)ms)); }
    template <typename T1, typename T2> inline void Sleep(T1 ms, T2) { Sleep(static_cast<unsigned int>((uintptr_t)ms)); }
    void Yield();
    template <typename T> inline void Yield(T) { Yield(); }
    bool IsMain();
    template <typename T> inline bool IsMain(T) { return IsMain(); }
  }
} // namespace glf
namespace glf { namespace IOStream { namespace FilePosition {
  struct glf::IOStream::FilePosition::Self *FilePosition( glf::IOStream::FilePosition::Self *self);
} } }
namespace glf { namespace LogStream {
  struct glf::LogStream::Self *LogStream(glf::LogStream::Self *self);
} }
namespace glf { namespace NotificationBase { namespace ConstIterator {
  struct glf::NotificationBase::ConstIterator::Self *Construct( glf::NotificationBase::ConstIterator::Self *self);
} } }
namespace glf { namespace MemoryStream {
  void (**Construct(glf::MemoryStream::Self *self))(glf::MemoryStream::Self * self);
} }
namespace glf { namespace Stream {
  template <typename T, typename std::enable_if<!std::is_convertible<T, glf::Stream::Self *>::value, int>::type = 0> inline int IsOpened(T self) { return IsOpened((glf::Stream::Self *)(uintptr_t)self); }
} }
namespace glf {
  namespace Thread {
    int sIsMain(int a1);
    pthread_t Join(pthread_t *self);
    void Destroy(pthread_t *self);
    char Thread(glf::Thread::Self *self, unsigned int a2);
    template <typename A1, typename std::enable_if<!g4_can_pass<A1, pthread_t *>::value, int>::type = 0>
    inline pthread_t Join(A1 a1) { return ::glf::Thread::Join(g4_arg_cast<pthread_t *>(a1)); }
    template <typename A1, typename std::enable_if<!g4_can_pass<A1, pthread_t *>::value, int>::type = 0>
    inline void Destroy(A1 a1) { ::glf::Thread::Destroy(g4_arg_cast<pthread_t *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, glf::Thread::Self *>::value && g4_can_pass<A2, unsigned int>::value), int>::type = 0>
    inline char Thread(A1 a1, A2 a2) { return ::glf::Thread::Thread(g4_arg_cast<glf::Thread::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
  }
  namespace FileStreamImpl {
    /* Self already defined */
    void * Construct(void *self, const void *a2, int a3);
  }
  namespace Fs {
    int GetDir(int, void *);
    int MkDir(int, const void *, int);
    int RmDir(int, const void *);
    int GetInfo(int, const void *, void *);
    int MountDrive(int, const void *, const void *);
    int MountDrive(int a1, char *s, char *a3, int a4);
    int ResolvePath(int, const void *, void *);
    unsigned int ResolvePath(int a1, char *s, unsigned int a3, glf::Self *a4, char *a5);
    int SetDataDir(int, const void *);
    int SetHomeDir(int, const void *);
    void Destroy(void *self);
  }
} // namespace glf
template <typename A1, typename A2> inline int sub_5C6B50(A1 a1, A2 a2) { return ::sub_5C6B50(g4_arg_cast<int>(a1), g4_arg_cast<glf::Gamepad::Self *>(a2), g4_arg_cast<std::map<int,bool> *>(0), g4_arg_cast<std::map<int,AnalogStickMov> *>(0)); }
namespace glf { namespace EventManager {
  inline void Destroy() { glf::EventManager::Destroy(g4_arg_cast<glf::EventManager::Self *>(0)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, glf::EventManager::Self *>::value && std::is_same<A2, glf::EventReceiver::Self *>::value && std::is_same<A3, glf::EventReceiver::Self *>::value), int>::type = 0> inline void AddEventReceiver(A1 a1, A2 a2, A3 a3) { glf::EventManager::AddEventReceiver(g4_arg_cast<glf::EventManager::Self *>(a1), g4_arg_cast<glf::EventReceiver::Self *>(a2), g4_arg_cast<glf::EventReceiver::Self *>(a3)); }
} }
namespace glf { namespace InputManager {
  inline void Destroy() { glf::InputManager::Destroy(g4_arg_cast<glf::InputManager::Self *>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, pthread_mutex_t **>::value && std::is_same<A2, glf::InputDevice::Self *>::value), int>::type = 0> inline int AddUpdatedDevice(A1 a1, A2 a2) { return glf::InputManager::AddUpdatedDevice(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<glf::InputDevice::Self *>(a2)); }
} }
namespace glf { namespace IOStream { namespace FilePosition {
  inline int GetFileSize() { return glf::IOStream::FilePosition::GetFileSize(g4_arg_cast<glf::IOStream::FilePosition::Self *>(0)); }
  inline int Tell() { return glf::IOStream::FilePosition::Tell(g4_arg_cast<glf::IOStream::FilePosition::Self *>(0)); }
} } }
namespace glf { namespace io2 { namespace File {
  template <typename A1, typename std::enable_if<!(std::is_same<A1, glf::io2::File::Self *>::value), int>::type = 0> inline int Awaken(A1 a1) { return glf::io2::File::Awaken(g4_arg_cast<glf::io2::File::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!(std::is_same<A1, glf::io2::File::Self *>::value), int>::type = 0> inline int RegisterFile(A1 a1) { return glf::io2::File::RegisterFile(g4_arg_cast<glf::io2::File::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!(std::is_same<A1, glf::io2::File::Self *>::value), int>::type = 0> inline int Close(A1 a1) { return glf::io2::File::Close(g4_arg_cast<glf::io2::File::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!(std::is_same<A1, glf::io2::File::Self *>::value), int>::type = 0> inline int UnregisterFile(A1 a1) { return glf::io2::File::UnregisterFile(g4_arg_cast<glf::io2::File::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!(std::is_same<A1, glf::io2::File::Self *>::value), int>::type = 0> inline void Destroy(A1 a1) { glf::io2::File::Destroy(g4_arg_cast<glf::io2::File::Self *>(a1)); }
} } }
namespace glf { namespace App {
// [Batch 9] removed ambiguous older template:   template <typename A1, typename std::enable_if<!(std::is_same<A1, glf::App::Self *>::value), int>::type = 0> inline int GetFs(A1 a1) { return glf::App::GetFs(g4_arg_cast<glf::App::Self *>(a1)); }
  template <typename A1> inline float * ConvertPosScreenToNormalizedScreen(A1 a1) { return glf::App::ConvertPosScreenToNormalizedScreen(g4_arg_cast<float *>(a1), g4_arg_cast<glf::App::Self *>(0), g4_arg_cast<int16_t *>(0)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, uint16_t *>::value && std::is_same<A2, glf::App::Self *>::value && std::is_same<A3, float *>::value), int>::type = 0> inline uint16_t * ConvertPosNormalizedScreenToScreen(A1 a1, A2 a2, A3 a3) { return glf::App::ConvertPosNormalizedScreenToScreen(g4_arg_cast<uint16_t *>(a1), g4_arg_cast<glf::App::Self *>(a2), g4_arg_cast<float *>(a3)); }
} }
namespace glf { namespace WaitForFrame {
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, glf::WaitForFrame::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> inline glf::WaitForFrame::Self * start(A1 a1, A2 a2) { return glf::WaitForFrame::start(g4_arg_cast<glf::WaitForFrame::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
} }
namespace glf { namespace WaitForTime {
  template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, glf::WaitForTime::Self *>::value && std::is_same<A2, int64_t>::value), int>::type = 0> inline int start(A1 a1, A2 a2) { return glf::WaitForTime::start(g4_arg_cast<glf::WaitForTime::Self *>(a1), g4_arg_cast<int64_t>(a2)); }
} }
namespace glf { namespace NotificationBase { namespace ConstIterator {
  // [Step 3: glf::NotificationBase::ConstIterator::Construct wired at end of header]
} } }
namespace glf {
  namespace ThreadMgr {
  template <typename A1> inline uint32_t * Add(A1 a1) { return glf::ThreadMgr::Add(g4_arg_cast<glf::ThreadMgr::Self *>(a1), g4_arg_cast<glf::Thread::Self *>(0)); }
  } // namespace ThreadMgr
} // namespace glf
namespace glf { namespace Thread {
  inline void ReleaseSequentialThreadId() { glf::Thread::ReleaseSequentialThreadId(g4_arg_cast<int>(0)); }
} }
namespace glf { namespace io2 { namespace Device {
// [Batch 9] removed ambiguous older template:   template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(std::is_same<A1, glf::io2::Device::Self *>::value && std::is_same<A2, int>::value && std::is_same<A3, const glf::ErrorCategory::Self *>::value && std::is_same<A4, const char *>::value), int>::type = 0> inline glf::io2::Device::Self * SetError(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::io2::Device::SetError(g4_arg_cast<glf::io2::Device::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const glf::ErrorCategory::Self *>(a3), g4_arg_cast<const char *>(a4)); }
} } }
namespace glf { namespace Socket {
  inline glf::Socket::Self * Construct() { return glf::Socket::Construct(g4_arg_cast<glf::Socket::Self *>(0)); }
  inline bool IsConnected() { return glf::Socket::IsConnected(g4_arg_cast<glf::Socket::Self *>(0)); }
  template <typename A1> inline int Deinit(A1) { return glf::Socket::Deinit(); }
  inline void Destroy() { glf::Socket::Destroy(g4_arg_cast<glf::Self ***>(0)); }
} }
namespace glf { namespace Task {
  inline void Destroy() { glf::Task::Destroy(g4_arg_cast<glf::Task::Self *>(0)); }
} }
namespace glf { namespace App {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::App::Self *>::value)), int>::type = 0> inline int GetFs(A1 a1) { return glf::App::GetFs(g4_arg_cast<glf::App::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::App::Self *>::value)), int>::type = 0> inline char * GetPlatformInfos(A1 a1) { return glf::App::GetPlatformInfos(g4_arg_cast<glf::App::Self *>(a1)); }
} }
namespace glf { namespace EventManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::EventManager::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int GetEventSize(A1 a1, A2 a2) { return glf::EventManager::GetEventSize(g4_arg_cast<glf::EventManager::Self *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::EventManager::Self *>::value)), int>::type = 0> inline int GetEventTypesSize(A1 a1) { return glf::EventManager::GetEventTypesSize(g4_arg_cast<glf::EventManager::Self *>(a1)); }
  template <typename A1> inline int RegisterEventSerializer(A1 a1) { return glf::EventManager::RegisterEventSerializer(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int *>(0), g4_arg_cast<int>(0)); }
} }
namespace glf { namespace FileStreamImpl {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::FileStreamImpl::Self *>::value)), int>::type = 0> inline int CanRead(A1 a1) { return glf::FileStreamImpl::CanRead(g4_arg_cast<glf::FileStreamImpl::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::IOStream::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value) || (g4_can_pass<A1, void *>::value && g4_can_pass<A2, const void *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3) { return glf::FileStreamImpl::Construct(g4_arg_cast<glf::IOStream::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3)); }
  template <typename A1, typename A2, typename A3> inline int GetSize(A1 a1, A2, A3) { return glf::FileStreamImpl::GetSize(g4_arg_cast<glf::FileStreamImpl::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int Seek(A1 a1, A2 a2, A3 a3) { return glf::FileStreamImpl::Seek(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
} }
namespace glf { namespace GlobalsBase {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::GlobalsBase::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glf::GlobalsBase::Destroy(g4_arg_cast<glf::GlobalsBase::Self *>(a1)); }
} }
namespace glf { namespace IOStream { namespace FilePosition {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::IOStream::FilePosition::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int Skip(A1 a1, A2 a2) { return glf::IOStream::FilePosition::Skip(g4_arg_cast<glf::IOStream::FilePosition::Self *>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glf { namespace ImplAppBase {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::ImplAppBase::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glf::ImplAppBase::Destroy(g4_arg_cast<glf::ImplAppBase::Self *>(a1)); }
} }
namespace glf { namespace InputManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::InputManager::Self *>::value)), int>::type = 0> inline int IsAccelerometerEnabled(A1 a1) { return glf::InputManager::IsAccelerometerEnabled(g4_arg_cast<glf::InputManager::Self *>(a1)); }
} }
namespace glf { namespace InputManager { namespace Impl {
  template <typename A1, typename A2> inline glf::InputManager::Impl::Self * EnableAccelerometer(A1 a1, A2 a2) { return glf::InputManager::Impl::EnableAccelerometer(g4_arg_cast<glf::InputManager::Impl::Self *>(a1), g4_arg_cast<bool>(a2), g4_arg_cast<float>(0)); }
} } }
namespace glf { namespace Macro {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Macro::Self *>::value)), int>::type = 0> inline const char * UpdateFrame(A1 a1) { return glf::Macro::UpdateFrame(g4_arg_cast<glf::Macro::Self *>(a1)); }
} }
namespace glf { namespace MultiStream {
  template <typename A1> inline int Print(A1 a1) { return glf::MultiStream::Print(g4_arg_cast<glf::MultiStream::Self *>(a1), g4_arg_cast<const glf::PrintParams::Self *>(0)); }
} }
namespace glf { namespace ScopeMsg {
  template <typename A1> inline glf::ScopeMsg::Self * Construct(A1 a1) { return glf::ScopeMsg::Construct(g4_arg_cast<glf::ScopeMsg::Self *>(a1), g4_arg_cast<const char *>(0)); }
} }
namespace glf { namespace Socket {
  template <typename A1> inline int GetAddress(A1 a1) { return glf::Socket::GetAddress(g4_arg_cast<int>(a1), g4_arg_cast<int>(0)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Socket::Self *>::value)), int>::type = 0> inline int GetLastError(A1 a1) { return glf::Socket::GetLastError(g4_arg_cast<glf::Socket::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int **>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline bool OpenUdp(A1 a1, A2 a2) { return glf::Socket::OpenUdp(g4_arg_cast<int **>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1> inline ssize_t ReceiveFrom(A1 a1) { return glf::Socket::ReceiveFrom(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<void *>(0), g4_arg_cast<size_t>(0)); }
} }
namespace glf { namespace SpecificGlobals {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::SpecificGlobals::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glf::SpecificGlobals::Destroy(g4_arg_cast<glf::SpecificGlobals::Self *>(a1)); }
} }
namespace glf { namespace StdErrLogStream {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::StdErrLogStream::Self *>::value)), int>::type = 0> inline void Destroy_eac92f60(A1 a1) { glf::StdErrLogStream::Destroy_eac92f60(g4_arg_cast<glf::StdErrLogStream::Self *>(a1)); }
} }
namespace glf { namespace SystemCategory {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::SystemCategory::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glf::SystemCategory::Destroy(g4_arg_cast<glf::SystemCategory::Self *>(a1)); }
} }
namespace glf { namespace Task {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Task::Self *>::value)), int>::type = 0> inline int Done(A1 a1) { return glf::Task::Done(g4_arg_cast<glf::Task::Self *>(a1)); }
} }
namespace glf { namespace TaskHandlerImpl_SCENE_NODE_TASK_7a79e0 {
  template <typename A1> inline bool IsEquivalent(A1 a1) { return glf::TaskHandlerImpl_SCENE_NODE_TASK_7a79e0::IsEquivalent(g4_arg_cast<int>(a1), g4_arg_cast<int>(0)); }
} }
namespace glf { namespace Thread {
  template <typename A1, typename A2, typename A3> inline int sIsMain(A1 a1, A2, A3) { return glf::Thread::sIsMain(g4_arg_cast<int>(a1)); }
} }
namespace glf {
  namespace ThreadMgr {
  template <typename A1> inline glf::Thread::Self * AddMirrorThreads(A1 a1) { return glf::ThreadMgr::AddMirrorThreads(g4_arg_cast<glf::ThreadMgr::Self *>(a1), g4_arg_cast<glf::Thread::Self *>(0)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::ThreadMgr::Self *>::value)), int>::type = 0> inline glf::Thread::Self * GetCurrent(A1 a1) { return glf::ThreadMgr::GetCurrent(g4_arg_cast<glf::ThreadMgr::Self *>(a1)); }
  } // namespace ThreadMgr
} // namespace glf
namespace glf { namespace debugger { namespace Tweakable {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::debugger::Tweakable::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline glf::debugger::Tweakable::Self * GetPersistentName(A1 a1, A2 a2) { return glf::debugger::Tweakable::GetPersistentName(g4_arg_cast<glf::debugger::Tweakable::Self *>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glf { namespace fs2 { namespace FileSystem {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, const glf::fs2::Path::Self *>::value)), int>::type = 0> inline glf::fs2::FileSystem::Self * Construct(A1 a1, A2 a2) { return glf::fs2::FileSystem::Construct(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline glf::fs2::FileSystem::Self * GetSearchPaths(A1 a1, A2 a2) { return glf::fs2::FileSystem::GetSearchPaths(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<int>(a2)); }
} } }
namespace glf { namespace io2 { namespace Device {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glf::io2::Device::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const glf::ErrorCategory::Self *>::value && g4_can_pass<A4, const char *>::value)), int>::type = 0> inline glf::io2::Device::Self * SetError(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::io2::Device::SetError(g4_arg_cast<glf::io2::Device::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const glf::ErrorCategory::Self *>(a3), g4_arg_cast<const char *>(a4)); }
} } }
namespace glf { namespace io2 { namespace FilePosix {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::io2::File::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int Open(A1 a1, A2 a2, A3 a3) { return glf::io2::FilePosix::Open(g4_arg_cast<glf::io2::File::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glf { namespace remote { namespace Controller {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::remote::Controller::Self *>::value && g4_can_pass<A2, glf::ByteArrayReader<std::allocator<char>> *>::value)), int>::type = 0> inline uint16_t * ReceiveEvent(A1 a1, A2 a2) { return glf::remote::Controller::ReceiveEvent(g4_arg_cast<glf::remote::Controller::Self *>(a1), g4_arg_cast<glf::ByteArrayReader<std::allocator<char>> *>(a2)); }
} } }
namespace glf {
  namespace AnalogicStick {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glf::AnalogicStick::Self *>::value && g4_can_pass<A2, glf::InputDevice::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, float>::value && g4_can_pass<A5, float>::value)), int>::type = 0> inline int RaiseChangedEvent(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glf::AnalogicStick::RaiseChangedEvent(g4_arg_cast<glf::AnalogicStick::Self *>(a1), g4_arg_cast<glf::InputDevice::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<float>(a4), g4_arg_cast<float>(a5)); }
  } // namespace AnalogicStick
} // namespace glf
namespace glf { namespace App {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint16_t *>::value && g4_can_pass<A2, glf::App::Self *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, char>::value)), int>::type = 0> inline uint16_t * ConvertPosDeviceToScreen(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::App::ConvertPosDeviceToScreen(g4_arg_cast<uint16_t *>(a1), g4_arg_cast<glf::App::Self *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<char>(a4)); }
  template <typename A1> inline int GetInstance(A1) { return glf::App::GetInstance(); }
} }
namespace glf { namespace EventManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::EventManager::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glf::EventManager::Destroy(g4_arg_cast<glf::EventManager::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::EventManager::Self *>::value && g4_can_pass<A2, glf::EventReceiver::Self *>::value)), int>::type = 0> inline int RemoveEventReceiver(A1 a1, A2 a2) { return glf::EventManager::RemoveEventReceiver(g4_arg_cast<glf::EventManager::Self *>(a1), g4_arg_cast<glf::EventReceiver::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::EventManager::Self *>::value && g4_can_pass<A2, uint16_t *>::value)), int>::type = 0> inline int SendEvent(A1 a1, A2 a2) { return glf::EventManager::SendEvent(g4_arg_cast<glf::EventManager::Self *>(a1), g4_arg_cast<uint16_t *>(a2)); }
} }
namespace glf { namespace FileStreamImpl {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, char **>::value && g4_can_pass<A2, glf::Self *>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> inline int CopyPath(A1 a1, A2 a2, A3 a3) { return glf::FileStreamImpl::CopyPath(g4_arg_cast<char **>(a1), g4_arg_cast<glf::Self *>(a2), g4_arg_cast<char *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> inline int Open(A1 a1, A2 a2, A3 a3) { return glf::FileStreamImpl::Open(g4_arg_cast<int>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::FileStreamImpl::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline int Read(A1 a1, A2 a2, A3 a3) { return glf::FileStreamImpl::Read(g4_arg_cast<glf::FileStreamImpl::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int>(a3)); }
} }
namespace glf { namespace Fs {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const void *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int MkDir(A1 a1, A2 a2, A3 a3) { return glf::Fs::MkDir(g4_arg_cast<int>(a1), g4_arg_cast<const void *>(a2), g4_arg_cast<int>(a3)); }
  template <typename A1> inline int RmDir(A1 a1) { return glf::Fs::RmDir(g4_arg_cast<int>(a1), g4_arg_cast<const void *>(0)); }
} }
namespace glf { namespace IOStream {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::IOStream::Self *>::value)), int>::type = 0> inline glf::IOStream::Self * Construct(A1 a1) { return glf::IOStream::Construct(g4_arg_cast<glf::IOStream::Self *>(a1)); }
} }
namespace glf { namespace IOStream { namespace FilePosition {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::IOStream::FilePosition::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline unsigned int Append(A1 a1, A2 a2) { return glf::IOStream::FilePosition::Append(g4_arg_cast<glf::IOStream::FilePosition::Self *>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::IOStream::FilePosition::Self *>::value)), int>::type = 0> inline int GetFileSize(A1 a1) { return glf::IOStream::FilePosition::GetFileSize(g4_arg_cast<glf::IOStream::FilePosition::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::IOStream::FilePosition::Self *>::value)), int>::type = 0> inline int Tell(A1 a1) { return glf::IOStream::FilePosition::Tell(g4_arg_cast<glf::IOStream::FilePosition::Self *>(a1)); }
} } }
namespace glf { namespace InputDevice {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::InputDevice::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glf::InputDevice::Destroy(g4_arg_cast<glf::InputDevice::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::InputDevice::Self *>::value)), int>::type = 0> inline unsigned int ResetFrame(A1 a1) { return glf::InputDevice::ResetFrame(g4_arg_cast<glf::InputDevice::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::InputDevice::Self *>::value)), int>::type = 0> inline int SetUpdated(A1 a1) { return glf::InputDevice::SetUpdated(g4_arg_cast<glf::InputDevice::Self *>(a1)); }
} }
namespace glf { namespace InputManager {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::InputManager::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glf::InputManager::Destroy(g4_arg_cast<glf::InputManager::Self *>(a1)); }
  template <typename A1, typename A2> inline int GetGamepad(A1 a1, A2) { return glf::InputManager::GetGamepad(g4_arg_cast<glf::InputManager::Self *>(a1)); }
  template <typename A1, typename A2> inline int GetKeyboard(A1 a1, A2) { return glf::InputManager::GetKeyboard(g4_arg_cast<glf::InputManager::Self *>(a1)); }
} }
namespace glf { namespace Socket {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Socket::Self *>::value)), int>::type = 0> inline glf::Socket::Self * Construct(A1 a1) { return glf::Socket::Construct(g4_arg_cast<glf::Socket::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Self ***>::value)), int>::type = 0> inline void Destroy(A1 a1) { glf::Socket::Destroy(g4_arg_cast<glf::Self ***>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Socket::Self *>::value)), int>::type = 0> inline bool IsConnected(A1 a1) { return glf::Socket::IsConnected(g4_arg_cast<glf::Socket::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glf::Socket::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, size_t>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline ssize_t Send(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::Socket::Send(g4_arg_cast<glf::Socket::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<size_t>(a3), g4_arg_cast<int>(a4)); }
} }
namespace glf { namespace Stream {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Stream::Self *>::value)), int>::type = 0> inline glf::Stream::Self * Construct(A1 a1) { return glf::Stream::Construct(g4_arg_cast<glf::Stream::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Stream::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glf::Stream::Destroy(g4_arg_cast<glf::Stream::Self *>(a1)); }
} }
namespace glf { namespace Task {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Task::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glf::Task::Destroy(g4_arg_cast<glf::Task::Self *>(a1)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::Task::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline bool Wait(A1 a1, A2 a2) { return glf::Task::Wait(g4_arg_cast<glf::Task::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
} }
namespace glf { namespace TaskCondition {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::TaskCondition::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glf::TaskCondition::Destroy(g4_arg_cast<glf::TaskCondition::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::TaskCondition::Self *>::value)), int>::type = 0> inline int Stop(A1 a1) { return glf::TaskCondition::Stop(g4_arg_cast<glf::TaskCondition::Self *>(a1)); }
} }
namespace glf { namespace Thread {
  inline int sIsMain() { return glf::Thread::sIsMain(g4_arg_cast<int>(0)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, int>::value)), int>::type = 0> inline int sIsMain(A1 a1) { return glf::Thread::sIsMain(g4_arg_cast<int>(a1)); }
} }
namespace glf { namespace debugger { namespace Tweakable {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void **>::value)), int>::type = 0> inline void Destroy(A1 a1) { glf::debugger::Tweakable::Destroy(g4_arg_cast<void **>(a1)); }
} } }
namespace glf { namespace fs2 { namespace FileSystem {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, const glf::fs2::Path::Self *>::value && g4_can_pass<A3, glf::fs2::Path::Self *>::value)), int>::type = 0> inline glf::fs2::FileSystem::Self * Canonical(A1 a1, A2 a2, A3 a3) { return glf::fs2::FileSystem::Canonical(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, glf::fs2::Path::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline glf::RefCounted::Self * Open(A1 a1, A2 a2, A3 a3) { return glf::fs2::FileSystem::Open(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<glf::fs2::Path::Self *>(a2), g4_arg_cast<int>(a3)); }
} } }
namespace glf { namespace io2 { namespace File {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::io2::FileDevice::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return glf::io2::File::Construct(g4_arg_cast<glf::io2::FileDevice::Self *>(a1), g4_arg_cast<int *>(a2)); }
} } }
namespace glf { namespace remote { namespace Controller {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::remote::Canvas::Self **>::value)), int>::type = 0> inline int Update(A1 a1) { return glf::remote::Controller::Update(g4_arg_cast<glf::remote::Canvas::Self **>(a1)); }
} } }
namespace glf { namespace AppEventSerializer {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint16_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, unsigned int>::value)), int>::type = 0> inline unsigned int StaticTextUnserialize(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::AppEventSerializer::StaticTextUnserialize(g4_arg_cast<uint16_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<int>(a3), g4_arg_cast<unsigned int>(a4)); }
} }
namespace glf { namespace Fs {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, void *>::value)), int>::type = 0> inline int GetDir(A1 a1, A2 a2) { return glf::Fs::GetDir(g4_arg_cast<int>(a1), g4_arg_cast<void *>(a2)); }
  template <typename A1, typename A2, typename A3> inline int RmDir(A1 a1, A2 a2, A3) { return glf::Fs::RmDir(g4_arg_cast<int>(a1), g4_arg_cast<const void *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const void *>::value)), int>::type = 0> inline int SetDataDir(A1 a1, A2 a2) { return glf::Fs::SetDataDir(g4_arg_cast<int>(a1), g4_arg_cast<const void *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, const void *>::value)), int>::type = 0> inline int SetHomeDir(A1 a1, A2 a2) { return glf::Fs::SetHomeDir(g4_arg_cast<int>(a1), g4_arg_cast<const void *>(a2)); }
} }
namespace glf { namespace FunctionalTest {
  template <typename A1> inline void CheckPoint(A1 a1) { glf::FunctionalTest::CheckPoint(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1> inline void StopProfiler(A1) { glf::FunctionalTest::StopProfiler(); }
} }
namespace glf { namespace InputManager {
  template <typename A1, typename A2> inline int GetMouse(A1 a1, A2) { return glf::InputManager::GetMouse(g4_arg_cast<glf::InputManager::Self *>(a1)); }
} }
namespace glf { namespace MemObject {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Self *>::value)), int>::type = 0> inline void opDelete(A1 a1) { glf::MemObject::opDelete(g4_arg_cast<glf::Self *>(a1)); }
} }
namespace glf { namespace Socket {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int Accept(A1 a1, A2 a2) { return glf::Socket::Accept(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline bool Bind(A1 a1, A2 a2) { return glf::Socket::Bind(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int Connect(A1 a1, A2 a2) { return glf::Socket::Connect(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int **>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline bool OpenTcp(A1 a1, A2 a2) { return glf::Socket::OpenTcp(g4_arg_cast<int **>(a1), g4_arg_cast<int>(a2)); }
} }
namespace glf { namespace WaitForNotification {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline int start(A1 a1, A2 a2) { return glf::WaitForNotification::start(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} }
namespace glf { namespace debugger { namespace Tweakable { namespace Vector3d {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char **>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2) { return glf::debugger::Tweakable::Vector3d::Construct(g4_arg_cast<int>(a1), g4_arg_cast<char **>(a2)); }
} } } }
namespace glf { namespace debugger { namespace Tweakable { namespace Vector4d {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, char **>::value)), int>::type = 0> inline char * Construct(A1 a1, A2 a2) { return glf::debugger::Tweakable::Vector4d::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<char **>(a2)); }
} } } }
namespace glf {
  namespace io2 {
    namespace FileMgr {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value && g4_can_pass<A2, glf::io2::File::Self *>::value)), int>::type = 0> inline int RegisterFile(A1 a1, A2 a2) { return glf::io2::FileMgr::RegisterFile(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<glf::io2::File::Self *>(a2)); }
    } // namespace FileMgr
  } // namespace io2
} // namespace glf
namespace glf { namespace App {
  template <typename A1> inline uint16_t * ConvertPosNormalizedScreenToScreen(A1 a1) { return glf::App::ConvertPosNormalizedScreenToScreen(g4_arg_cast<uint16_t *>(a1), g4_arg_cast<glf::App::Self *>(0), g4_arg_cast<float *>(0)); }
} }
namespace glf { namespace Fs {
  Self *Construct(Self *self);
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, Self *>::value)), int>::type = 0>
  inline Self *Construct(A1 a1) { return glf::Fs::Construct(g4_arg_cast<Self *>(a1)); }
  namespace Impl {
    struct Self { uint8_t opaque[16]; };
    void Destroy(Self *self);
    void DestroyDeleting(Self *self);
    bool DoesFileExist(Self *self, char *file);
    int SetCwd(Self *self, char *path);
    char *GetCwd(Self *self, size_t size, char *buf);
    bool MkDir(int a1, char *path);
  }
} }
namespace glf { namespace FunctionalTest {
  template <typename A1, typename A2> inline void StopProfiler(A1, A2) { glf::FunctionalTest::StopProfiler(); }
} }
namespace glf { namespace debugger { namespace Tweakable {
  template <typename A1, typename A2, typename A3> inline void LoadXML(A1 a1, A2 a2, A3) { glf::debugger::Tweakable::LoadXML(g4_arg_cast<glf::debugger::Tweakable::Self *>(a1), g4_arg_cast<glf::IOStream::Self *>(a2)); }
} } }
namespace glf {
  namespace io2 {
    namespace FileMgr {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value && g4_can_pass<A2, glf::io2::File::Self *>::value)), int>::type = 0> inline int Awaken(A1 a1, A2 a2) { return glf::io2::FileMgr::Awaken(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<glf::io2::File::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value && g4_can_pass<A2, glf::io2::File::Self *>::value)), int>::type = 0> inline int UnregisterFile(A1 a1, A2 a2) { return glf::io2::FileMgr::UnregisterFile(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<glf::io2::File::Self *>(a2)); }
    } // namespace FileMgr
  } // namespace io2
} // namespace glf
namespace glf { namespace io2 { namespace FilePosix {
  void (**Construct( glf::io2::FileDevice::Self *a1, int *a2))(glf::io2::FilePosix::Self * self);
} } }
template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glf::Thread::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> inline int sub_A43A10(A1 a1, A2 a2, A3 a3, A4 a4) { return ::sub_A43A10(g4_arg_cast<glf::Thread::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3), g4_arg_cast<int>(a4)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char **>::value)), int>::type = 0> inline glf::App::Self * sub_B9E6B0(A1 a1, A2 a2) { return ::sub_B9E6B0(g4_arg_cast<int>(a1), g4_arg_cast<char **>(a2)); }
namespace glf { namespace App {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::App::Self *>::value)), int>::type = 0> inline char * GetCreationSettings(A1 a1) { return glf::App::GetCreationSettings(g4_arg_cast<glf::App::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::App::Self *>::value)), int>::type = 0> inline int MyInit(A1 a1) { return glf::App::MyInit(g4_arg_cast<glf::App::Self *>(a1)); }
} }
namespace glf { namespace EventManager {
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int RegisterEventSerializer(A1 a1, A2 a2, A3 a3) { return glf::EventManager::RegisterEventSerializer(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3)); }
} }
namespace glf { namespace Fs {
  // Real implementations live in lib/glf/decompiled/glf_ThreadMgr.cpp. These used to be
  // catch-all `template <typename... Args> ... { return 0; }` stubs, which silently made
  // every caller (e.g. glitch's existFile -> OBB mounting) see "file does not exist".
  int CopyFile(int a1, int a2, int a3, int a4, int a5); template <typename... A> inline int CopyFile(A&&... a) { return g4_adapt_call(static_cast<int (*)(int, int, int, int, int)>(&CopyFile), a...); }
  extern uintptr_t sFs;
  int UnmountDrive(glf::Fs::Self *self, char *a2);
  int GetMountedDrive(glf::Fs::Self *self, char *a2);
  bool RemoveFile(glf::Fs::Self *self, char *name);
  int DoesFileExist(int a1, char *a2, char *a3);
  int DoesFileExist(glf::Fs::Self *self, char *a2);
  int SetTempDir(glf::Fs::Self *self, char *a2);
  int SetCachesDir(glf::Fs::Self *self, char *a2);
  inline int GetInfo() { return glf::Fs::GetInfo(g4_arg_cast<int>(0), g4_arg_cast<const void *>(0), g4_arg_cast<void *>(0)); }
} }
namespace glf { namespace NotificationBase { namespace ConstIterator {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::NotificationBase::ConstIterator::Self *>::value && g4_can_pass<A2, const glf::NotificationBase::Self *>::value)), int>::type = 0> inline glf::NotificationBase::ConstIterator::Self * Construct(A1 a1, A2 a2) { return glf::NotificationBase::ConstIterator::Construct(g4_arg_cast<glf::NotificationBase::ConstIterator::Self *>(a1), g4_arg_cast<const glf::NotificationBase::Self *>(a2)); }
} } }
namespace glf { namespace Thread {
  int Start(glf::Thread::Self *self, glf::Runnable::Self *a2, int a3); int Start(glf::Thread::Self *self, int a2); // was a catch-all stub returning 0; real definition exists
  int RemoveStartExitHandlers(int a1); template <typename... A> inline int RemoveStartExitHandlers(A&&... a) { return g4_adapt_call(static_cast<int (*)(int)>(&RemoveStartExitHandlers), a...); } // was a catch-all stub returning 0; real definition exists
  uint32_t * OnStart(); template <typename... A> inline uint32_t * OnStart(A&&... a) { return g4_adapt_call(static_cast<uint32_t * (*)()>(&OnStart), a...); } // was a catch-all stub returning 0; real definition exists
  int AddStartExitHandlers(void (*a1)(void *), void (*a2)(void *), void *a3); template <typename... A> inline int AddStartExitHandlers(A&&... a) { return g4_adapt_call(static_cast<int (*)(void (*)(void *), void (*)(void *), void *)>(&AddStartExitHandlers), a...); } // was a catch-all stub returning 0; real definition exists
  int GetStatus(glf::Thread::Self *self); template <typename... A> inline int GetStatus(A&&... a) { return g4_adapt_call(static_cast<int (*)(glf::Thread::Self *)>(&GetStatus), a...); } // was a catch-all stub returning 0; real definition exists
  int GetPriorityNorm(); template <typename... A> inline int GetPriorityNorm(A&&... a) { return g4_adapt_call(static_cast<int (*)()>(&GetPriorityNorm), a...); } // was a catch-all stub returning 0; real definition exists
  char Thread(glf::Thread::Self *self, unsigned int a2); char Thread(glf::Thread::Self *self); // was a catch-all stub returning 0; real definition exists
  int SetName(int a1, const void *a2); template <typename... A> inline int SetName(A&&... a) { return g4_adapt_call(static_cast<int (*)(int, const void *)>(&SetName), a...); } // was a catch-all stub returning 0; real definition exists
  glf::Thread::Self * GetCurrent(); template <typename... A> inline glf::Thread::Self * GetCurrent(A&&... a) { return g4_adapt_call(static_cast<glf::Thread::Self * (*)()>(&GetCurrent), a...); } // was a catch-all stub returning 0; real definition exists
  int GetPriority(glf::Thread::Self *self); template <typename... A> inline int GetPriority(A&&... a) { return g4_adapt_call(static_cast<int (*)(glf::Thread::Self *)>(&GetPriority), a...); } // was a catch-all stub returning 0; real definition exists
  int SetPriority(glf::Thread::Self *self, int a2); template <typename... A> inline int SetPriority(A&&... a) { return g4_adapt_call(static_cast<int (*)(glf::Thread::Self *, int)>(&SetPriority), a...); } // was a catch-all stub returning 0; real definition exists
} }
namespace glf {
  namespace ThreadMgr {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::ThreadMgr::Self *>::value && g4_can_pass<A2, glf::Thread::Self *>::value)), int>::type = 0> inline uint32_t * Add(A1 a1, A2 a2) { return glf::ThreadMgr::Add(g4_arg_cast<glf::ThreadMgr::Self *>(a1), g4_arg_cast<glf::Thread::Self *>(a2)); }
  } // namespace ThreadMgr
} // namespace glf
namespace glf {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::Self *>::value && g4_can_pass<A2, const glf::FileStreamImpl::Self *>::value)), int>::type = 0> inline int WaitAllDone(A1 a1, A2 a2) { return glf::WaitAllDone(g4_arg_cast<glf::Self *>(a1), g4_arg_cast<const glf::FileStreamImpl::Self *>(a2)); }
} // namespace glf
namespace glf { namespace FileStreamImpl {
  template <typename A1> inline void DispatchDoneReads(A1) { glf::FileStreamImpl::DispatchDoneReads(); }
} }
namespace glf { namespace Fs {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, int>::value)), int>::type = 0>
  inline int MountDrive(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::Fs::MountDrive(g4_arg_cast<int>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<int>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, glf::Self *>::value && g4_can_pass<A5, char *>::value)), int>::type = 0>
  inline unsigned int ResolvePath(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glf::Fs::ResolvePath(g4_arg_cast<int>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<glf::Self *>(a4), g4_arg_cast<char *>(a5)); }
} }
namespace glf { namespace FunctionalTest {
  template <typename A1> inline void StartProfiler(A1) { glf::FunctionalTest::StartProfiler(); }
  template <typename A1> inline uint8_t * Terminate(A1) { return glf::FunctionalTest::Terminate(); }
} }
namespace glf { namespace InputManager {
  template <typename A1, typename A2> inline void EmulateGamepadWin32(A1, A2) { glf::InputManager::EmulateGamepadWin32(); }
} }
namespace glf { namespace Socket {
  template <typename A1> inline int Init(A1) { return glf::Socket::Init(); }
} }
namespace glf { namespace fs2 { namespace IndexData {
  template <typename A1, typename A2> inline glf::fs2::IndexData::Self * GetFullpath(A1 a1, A2 a2) { return glf::fs2::IndexData::GetFullpath(g4_arg_cast<glf::fs2::IndexData::Self *>(a1), g4_arg_cast<glf::fs2::IndexData::Self *>(a2), g4_arg_cast<unsigned int>(0)); }
} } }
namespace glf { namespace FileStreamImpl {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> inline int GetPath(A1 a1, A2 a2) { return glf::FileStreamImpl::GetPath(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2)); }
} }
namespace glf { namespace Macro {
  template <typename A1, typename A2, typename A3> inline int Load(A1 a1, A2, A3) { return glf::Macro::Load(g4_arg_cast<glf::Macro::Self *>(a1)); }
} }
namespace glf { namespace FunctionalTest {
  template <typename A1, typename A2> inline uint8_t * SetEnabled(A1 a1, A2) { return glf::FunctionalTest::SetEnabled(g4_arg_cast<glf::FunctionalTest::Self *>(a1)); }
} }
namespace glf { namespace Macro {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glf::Macro::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glf::Macro::Construct(g4_arg_cast<glf::Macro::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5)); }
} }
namespace glf { namespace debugger { namespace Tweakable { namespace Colorf {
  template <typename A1> inline int Construct(A1 a1) { return glf::debugger::Tweakable::Colorf::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<char **>(0)); }
} } } }
namespace glf { namespace fs2 { namespace IndexData {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::IndexData::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint16_t>::value && g4_can_pass<A4, char *>::value && g4_can_pass<A5, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A6, const glf::fs2::Path::Self *>::value)), int>::type = 0> inline unsigned int NewFile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glf::fs2::IndexData::NewFile(g4_arg_cast<glf::fs2::IndexData::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint16_t>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<glf::fs2::FileSystem::Self *>(a5), g4_arg_cast<const glf::fs2::Path::Self *>(a6)); }
} } }
template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::Thread::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> inline int sub_A43B00(A1 a1, A2 a2, A3 a3) { return ::sub_A43B00(g4_arg_cast<glf::Thread::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::App::Self *>::value && g4_can_pass<A2, volatile int32_t **>::value)), int>::type = 0> inline int sub_BB3B30(A1 a1, A2 a2) { return ::sub_BB3B30(g4_arg_cast<glf::App::Self *>(a1), g4_arg_cast<volatile int32_t **>(a2)); }
namespace glf { namespace App {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> inline bool IsOrientationSupported(A1 a1, A2 a2) { return glf::App::IsOrientationSupported(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
} }
namespace glf { namespace EventManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t *>::value)), int>::type = 0> inline int PostEvent(A1 a1, A2 a2) { return glf::EventManager::PostEvent(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t *>(a2)); }
} }
namespace glf { namespace FileStreamImpl {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::FileStreamImpl::Self *>::value)), int>::type = 0> inline glf::FileStreamImpl::Self * Construct(A1 a1) { return glf::FileStreamImpl::Construct(g4_arg_cast<glf::FileStreamImpl::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::FileStreamImpl::Self *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glf::FileStreamImpl::Destroy(g4_arg_cast<glf::FileStreamImpl::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::FileStreamImpl::Self *>::value)), int>::type = 0> inline int GetFilename(A1 a1) { return glf::FileStreamImpl::GetFilename(g4_arg_cast<glf::FileStreamImpl::Self *>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::FileStreamImpl::Self *>::value)), int>::type = 0> inline int Tell(A1 a1) { return glf::FileStreamImpl::Tell(g4_arg_cast<glf::FileStreamImpl::Self *>(a1)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::FileStreamImpl::Self *>::value && g4_can_pass<A2, const void *>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> inline int Write(A1 a1, A2 a2, A3 a3) { return glf::FileStreamImpl::Write(g4_arg_cast<glf::FileStreamImpl::Self *>(a1), g4_arg_cast<const void *>(a2), g4_arg_cast<unsigned int>(a3)); }
} }
namespace glf { namespace Fs {
  int GetHomeDir(glf::Fs::Self *self); template <typename... A> inline int GetHomeDir(A&&... a) { return g4_adapt_call(static_cast<int (*)(glf::Fs::Self *)>(&GetHomeDir), a...); } // was a catch-all stub returning 0; real definition exists
  int SetDir(int a1, int16_t a2, char *s); template <typename... A> inline int SetDir(A&&... a) { return g4_adapt_call(static_cast<int (*)(int, int16_t, char *)>(&SetDir), a...); } // was a catch-all stub returning 0; real definition exists
} }
namespace glf { namespace InputManager {
  template <typename A1, typename A2, typename A3, typename A4, typename A5> inline void EmulateGamepadWin32(A1, A2, A3, A4, A5) { glf::InputManager::EmulateGamepadWin32(); }
  template <typename A1> inline int GetGamepadCount(A1) { return glf::InputManager::GetGamepadCount(); }
} }
namespace glf { namespace MemoryStream {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void **>::value)), int>::type = 0> inline int Close(A1 a1) { return glf::MemoryStream::Close(g4_arg_cast<void **>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void **>::value)), int>::type = 0> inline void Destroy(A1 a1) { glf::MemoryStream::Destroy(g4_arg_cast<void **>(a1)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, void **>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, bool>::value)), int>::type = 0> inline bool Open(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::MemoryStream::Open(g4_arg_cast<void **>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<bool>(a4)); }
} }
namespace glf { namespace Task {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::task_detail::Self **>::value)), int>::type = 0> inline int Start(A1 a1) { return glf::Task::Start(g4_arg_cast<glf::task_detail::Self **>(a1)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Self *>::value)), int>::type = 0> inline void opDelete(A1 a1) { glf::Task::opDelete(g4_arg_cast<glf::Self *>(a1)); }
  template <typename A1, typename A2> inline int * opNew(A1 a1, A2) { return glf::Task::opNew(g4_arg_cast<glf::Task::Self *>(a1)); }
} }
namespace glf {
  namespace TaskManager {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, glf::TaskCondition::Self *>::value)), int>::type = 0> inline uint32_t * AddTaskCondition(A1 a1, A2 a2) { return glf::TaskManager::AddTaskCondition(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<glf::TaskCondition::Self *>(a2)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, volatile int32_t **>::value && g4_can_pass<A2, glf::TaskCondition::Self *>::value)), int>::type = 0> inline uint32_t * RemoveTaskCondition(A1 a1, A2 a2) { return glf::TaskManager::RemoveTaskCondition(g4_arg_cast<volatile int32_t **>(a1), g4_arg_cast<glf::TaskCondition::Self *>(a2)); }
  } // namespace TaskManager
} // namespace glf
namespace glf { namespace TaskThreadImpl {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, pthread_t *>::value)), int>::type = 0> inline void Destroy(A1 a1) { glf::TaskThreadImpl::Destroy(g4_arg_cast<pthread_t *>(a1)); }
} }
namespace glf { namespace Thread {
  uint32_t * SetMinStackSize(int a1); template <typename... A> inline uint32_t * SetMinStackSize(A&&... a) { return g4_adapt_call(static_cast<uint32_t * (*)(int)>(&SetMinStackSize), a...); } // was a catch-all stub returning 0; real definition exists
  int SetCoreAffinity(glf::Thread::Self *self, int a2); template <typename... A> inline int SetCoreAffinity(A&&... a) { return g4_adapt_call(static_cast<int (*)(glf::Thread::Self *, int)>(&SetCoreAffinity), a...); } // was a catch-all stub returning 0; real definition exists
} }
namespace glf { namespace debugger { namespace Tweakable {
  template <typename A1> inline void SendValues(A1) { glf::debugger::Tweakable::SendValues(); }
} } }
namespace glf { namespace fs2 { namespace Dir {
  template <typename A1> inline void Construct(A1 a1) { glf::fs2::Dir::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<glf::fs2::Path::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, glf::fs2::Path::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { glf::fs2::Dir::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::Dir::Self *>::value)), int>::type = 0> inline int MoveNext(A1 a1) { return glf::fs2::Dir::MoveNext(g4_arg_cast<glf::fs2::Dir::Self *>(a1)); }
} } }
namespace glf { namespace fs2 { namespace DirWithSearchPaths {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, pthread_mutex_t **>::value && g4_can_pass<A3, glf::fs2::Path::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glf::fs2::DirWithSearchPaths::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<pthread_mutex_t **>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
} } }
namespace glf { namespace fs2 { namespace DirectoryPosix {
  dirent *FindNext(Self *self);
} } }
namespace glf { namespace fs2 { namespace FileSystem {
  void (*SetModifyPathFunction( Self *self, void (*a2)(glf::fs2::Path::Self *)))(glf::fs2::Path::Self *);
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value)), int>::type = 0> inline glf::fs2::FileSystem::Self * Construct(A1 a1) { return glf::fs2::FileSystem::Construct(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1)); }
  template <typename A1> inline glf::fs2::FileSystem::Self * FixPath(A1 a1) { return glf::fs2::FileSystem::FixPath(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(0), g4_arg_cast<glf::fs2::Path::Self *>(0)); }
  template <typename A1, typename A2> inline glf::fs2::FileSystem::Self * GetStatus(A1 a1, A2 a2) { return glf::fs2::FileSystem::GetStatus(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2), g4_arg_cast<glf::fs2::Path::Self *>(0)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, const glf::fs2::Path::Self *>::value && g4_can_pass<A3, glf::fs2::Path::Self *>::value)), int>::type = 0> inline glf::fs2::FileSystem::Self * GetStatus(A1 a1, A2 a2, A3 a3) { return glf::fs2::FileSystem::GetStatus(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glf::Self **>::value && g4_can_pass<A2, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A3, glf::fs2::Path::Self *>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline glf::Self ** GetStatus(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::fs2::FileSystem::GetStatus(g4_arg_cast<glf::Self **>(a1), g4_arg_cast<glf::fs2::FileSystem::Self *>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, const glf::fs2::Path::Self *>::value && g4_can_pass<A3, glf::fs2::Path::Self *>::value)), int>::type = 0> inline glf::fs2::FileSystem::Self * GetStatusNoSearchPaths(A1 a1, A2 a2, A3 a3) { return glf::fs2::FileSystem::GetStatusNoSearchPaths(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glf::Self **>::value && g4_can_pass<A2, const glf::fs2::Path::Self *>::value && g4_can_pass<A3, glf::fs2::Path::Self *>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> inline glf::Self ** GetStatusNoSearchPaths(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::fs2::FileSystem::GetStatusNoSearchPaths(g4_arg_cast<glf::Self **>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3), g4_arg_cast<uint32_t *>(a4)); }
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, pthread_mutex_t **>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, glf::fs2::IndexData::Self *>::value)), int>::type = 0> inline glf::fs2::FileSystem::Self * Index(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::fs2::FileSystem::Index(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<pthread_mutex_t **>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<glf::fs2::IndexData::Self *>(a4)); }
  template <typename A1> inline glf::Self ** OpenDir(A1 a1) { return glf::fs2::FileSystem::OpenDir(g4_arg_cast<glf::Self **>(a1), g4_arg_cast<pthread_mutex_t **>(0), g4_arg_cast<glf::fs2::Path::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1> inline uint32_t * OpenDirNoSearchPaths(A1 a1) { return glf::fs2::FileSystem::OpenDirNoSearchPaths(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<glf::fs2::Path::Self *>(0), g4_arg_cast<glf::fs2::Path::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
  template <typename A1> inline uint32_t * SetError(A1 a1) { return glf::fs2::FileSystem::SetError(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<int>(0), g4_arg_cast<const glf::ErrorCategory::Self *>(0), g4_arg_cast<const char *>(0)); }
  template <typename A1> inline unsigned int Walk(A1 a1) { return glf::fs2::FileSystem::Walk(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(0), g4_arg_cast<glf::fs2::IndexData::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<uint16_t>(0), g4_arg_cast<const glf::fs2::Path::Self *>(0), g4_arg_cast<bool>(0)); }
} } }
namespace glf { namespace fs2 { namespace IndexData {
  glf::fs2::Path::Self *Construct(glf::fs2::FileSystem::Self *a1);
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, glf::fs2::Path::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, glf::fs2::FileSystem::Self **>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::fs2::IndexData::Construct(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<glf::fs2::Path::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<glf::fs2::FileSystem::Self **>(a4)); }
  template <typename A1> inline glf::fs2::FileSystem::Self * FromFile(A1 a1) { return glf::fs2::IndexData::FromFile(g4_arg_cast<glf::fs2::Path::Self *>(a1), g4_arg_cast<volatile int32_t **>(0)); }
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::IndexData::Self *>::value && g4_can_pass<A2, uint16_t>::value) || (g4_can_pass<A1, glf::fs2::IndexData::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> inline int GetParentIdx(A1 a1, A2 a2) { return glf::fs2::IndexData::GetParentIdx(g4_arg_cast<glf::fs2::IndexData::Self *>(a1), g4_arg_cast<uint16_t>(a2)); }
  template <typename A1> inline void * GetRoot(A1) { return glf::fs2::IndexData::GetRoot(); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::IndexData::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, const void **>::value)), int>::type = 0> inline unsigned int GetSubFileIdx(A1 a1, A2 a2, A3 a3) { return glf::fs2::IndexData::GetSubFileIdx(g4_arg_cast<glf::fs2::IndexData::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<const void **>(a3)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::IndexData::Self *>::value && g4_can_pass<A2, int16_t>::value && g4_can_pass<A3, size_t>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, const void **>::value && g4_can_pass<A6, char>::value)), int>::type = 0> inline unsigned int GetSubFileIdx(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glf::fs2::IndexData::GetSubFileIdx(g4_arg_cast<glf::fs2::IndexData::Self *>(a1), g4_arg_cast<int16_t>(a2), g4_arg_cast<size_t>(a3), g4_arg_cast<int>(a4), g4_arg_cast<const void **>(a5), g4_arg_cast<char>(a6)); }
  template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::IndexData::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint16_t>::value) || (g4_can_pass<A1, glf::fs2::IndexData::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, const void **>::value) || (g4_can_pass<A1, glf::fs2::IndexData::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, const char *>::value)), int>::type = 0> inline int16_t GetSubFolderIdx(A1 a1, A2 a2, A3 a3) { return glf::fs2::IndexData::GetSubFolderIdx(g4_arg_cast<glf::fs2::IndexData::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint16_t>(a3)); }
  template <typename A1> inline int NewDir(A1 a1) { return glf::fs2::IndexData::NewDir(g4_arg_cast<glf::fs2::IndexData::Self *>(a1), g4_arg_cast<int>(0), g4_arg_cast<uint16_t>(0), g4_arg_cast<char *>(0), g4_arg_cast<glf::fs2::FileSystem::Self *>(0), g4_arg_cast<const glf::fs2::Path::Self *>(0)); }
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::IndexData::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint16_t>::value && g4_can_pass<A4, char *>::value && g4_can_pass<A5, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A6, const glf::fs2::Path::Self *>::value)), int>::type = 0> inline int NewDir(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glf::fs2::IndexData::NewDir(g4_arg_cast<glf::fs2::IndexData::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint16_t>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<glf::fs2::FileSystem::Self *>(a5), g4_arg_cast<const glf::fs2::Path::Self *>(a6)); }
} } }
namespace glf { namespace fs2 { namespace LockedSearchPaths {
  template <typename A1> inline uint32_t * Construct(A1 a1) { return glf::fs2::LockedSearchPaths::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<pthread_mutex_t **>(0)); }
} } }
namespace glf { namespace fs2 { namespace RecursiveDir {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, void **>::value && g4_can_pass<A2, pthread_mutex_t **>::value && g4_can_pass<A3, glf::fs2::Path::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline glf::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glf::fs2::RecursiveDir::Construct(g4_arg_cast<void **>(a1), g4_arg_cast<pthread_mutex_t **>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
} } }
namespace glf { namespace io2 { namespace FileDevice {
  template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::io2::FileDevice::Self *>::value && g4_can_pass<A2, const glf::fs2::Path::Self *>::value)), int>::type = 0> inline int SetLogicFilename(A1 a1, A2 a2) { return glf::io2::FileDevice::SetLogicFilename(g4_arg_cast<glf::io2::FileDevice::Self *>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2)); }
} } }
namespace glf { namespace io2 { namespace FilePosix {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glf::io2::FileDevice::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, glf::fs2::Path::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glf::io2::FilePosix::Construct(g4_arg_cast<glf::io2::FileDevice::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
} } }
namespace glf { namespace fs2 { namespace FileSystem {
  template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value && g4_can_pass<A2, const glf::fs2::Path::Self *>::value && g4_can_pass<A3, glf::fs2::IndexData::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint16_t>::value && g4_can_pass<A6, const glf::fs2::Path::Self *>::value && g4_can_pass<A7, bool>::value)), int>::type = 0> inline unsigned int Walk(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return glf::fs2::FileSystem::Walk(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2), g4_arg_cast<glf::fs2::IndexData::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint16_t>(a5), g4_arg_cast<const glf::fs2::Path::Self *>(a6), g4_arg_cast<bool>(a7)); }
} } }
namespace glf { namespace Socket {
  template <typename A1, typename A2, typename A3> inline int Deinit(A1, A2, A3) { return glf::Socket::Deinit(); }
} }
namespace glf { namespace EventManager {
  template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glf::EventManager::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, unsigned int>::value)), int>::type = 0> inline int RegisterUserEventType(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::EventManager::RegisterUserEventType(g4_arg_cast<glf::EventManager::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<unsigned int>(a4)); }
} }
template <typename A1> inline int sub_A43B00(A1 a1) { return ::sub_A43B00(g4_arg_cast<glf::Thread::Self *>(a1), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
namespace glf { namespace Task {
  template <typename A1, typename A2, typename A3> inline bool IsDone(A1 a1, A2, A3) { return glf::Task::IsDone(g4_arg_cast<glf::Task::Self *>(a1)); }
} }
namespace glf { namespace SystemCategory {
  template <typename A1, typename A2, typename A3> inline void * GetName(A1, A2, A3) { return glf::SystemCategory::GetName(); }
} }
namespace glf { namespace TaskCondition {
  template <typename A1, typename A2, typename A3> inline int64_t Construct(A1 a1, A2, A3) { return glf::TaskCondition::Construct(g4_arg_cast<glf::TaskCondition::Self *>(a1)); }
} }
namespace glf {
  namespace TaskDirector {
  template <typename A1, typename A2, typename A3> inline uint32_t * RemoveContitionFromRegisteredHandler(A1 a1, A2 a2, A3) { return glf::TaskDirector::RemoveContitionFromRegisteredHandler(g4_arg_cast<glf::TaskDirector::Self *>(a1), g4_arg_cast<glf::TaskCondition::Self *>(a2)); }
  } // namespace TaskDirector
} // namespace glf
namespace glf {
  namespace TaskDirector {
  template <typename A1, typename A2, typename A3> inline uint32_t * AddContitionToRegisteredHandler(A1 a1, A2 a2, A3) { return glf::TaskDirector::AddContitionToRegisteredHandler(g4_arg_cast<glf::TaskDirector::Self *>(a1), g4_arg_cast<glf::TaskCondition::Self *>(a2)); }
  } // namespace TaskDirector
} // namespace glf
namespace glf { namespace Task {
  template <typename A1, typename A2, typename A3> inline int * opNew(A1 a1, A2, A3) { return glf::Task::opNew(g4_arg_cast<glf::Task::Self *>(a1)); }
} }
namespace glf { namespace NotificationBase { namespace ConstIterator {
  template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::NotificationBase::ConstIterator::Self *>::value)), int>::type = 0> inline auto Construct(A1 a1) { return ::glf::NotificationBase::ConstIterator::Construct(g4_arg_cast<glf::NotificationBase::ConstIterator::Self *>(a1)); }
} } }
