#pragma once

// Wave 25B GLF Phase 2 C++ class hierarchy (GLF-1..4: all 93 polymorphic/base glf::* classes,
// 86 vtables, 692 slots, 70 pure virtuals — x86 libGangstar4.so v1.8.2f ground truth).
// Zero PCH churn: DecompForwardDecls.h / DecompTypes.h untouched.

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <pthread.h>
#include <list>
#include <string>
#include <vector>

#include "GlfBaseTraits.h"

// Non-trivial sret carriers forcing ARM32 AAPCS hidden r0 sret pointer (matches x86 `ret $4`).
struct G4GlfSret4 {
    uint32_t words[1];
    G4GlfSret4() { words[0] = 0u; }
    G4GlfSret4(const G4GlfSret4 &o) { words[0] = o.words[0]; }
    ~G4GlfSret4() {}
};

struct G4GlfSret8 {
    uint32_t words[2];
    G4GlfSret8() { words[0] = 0u; words[1] = 0u; }
    G4GlfSret8(const G4GlfSret8 &o) { words[0] = o.words[0]; words[1] = o.words[1]; }
    ~G4GlfSret8() {}
};

struct G4GlfFileStatus52 {
    uint32_t words[13];
    G4GlfFileStatus52() { for (int i = 0; i < 13; ++i) words[i] = 0u; }
    G4GlfFileStatus52(const G4GlfFileStatus52 &o) { for (int i = 0; i < 13; ++i) words[i] = o.words[i]; }
    ~G4GlfFileStatus52() {}
};

namespace glitch {
struct CPU_GRAPHICS_TASK {};
struct SCENE_NODE_TASK;
} // namespace glitch

namespace glf {

// Forward declarations for all 93 GLF classes (matching DFD struct/class tags)
class MemObject;
class RefCountedBase;
class RefCounted;
class EventReceiver;
class AppEventReceiver;
class App;
class ImplAppBase;
class GlobalsBase;
class SpecificGlobals;
class Globals;
class EventManager;
class ScopeMsg;
class ByteArray;
template <typename Alloc> struct ByteArrayReader;
template <typename Container> struct ByteArrayWriter;
class EventSerializer;
class AppEventSerializer;
class ErrorCategory;
class SystemCategory;
class Runnable;
class Thread;
template <unsigned int StackSize> class ThreadT;
class Thread4k;
class ReadASyncThread;
class Thread16k;
class TaskThreadImpl;
namespace thread { class ImplBase; }
class Task;
class TaskCondition;
struct TaskHandlerBase;
template <typename Tag> struct TaskHandlerImpl;
template <typename Tag> struct TaskHandler;
class Stream;
class IOStream;
class FileStreamImpl;
class FileStream;
class FileStreamImplBase;
class FileStreamSystemImpl;
class FsImplBase;
namespace Fs { class Impl; }
class MemoryStream;
namespace io2 {
class Device;
class FileDevice;
class File;
class FilePosix;
} // namespace io2
namespace fs2 {
class FileSystem;
class FileSystemPosix;
class IndexData;
class LockedSearchPaths;
class SystemErrorCategoryPosix;
class Dir;
class DirectoryPosix;
class RecursiveDir;
class DirWithSearchPaths;
class DirectoryIndexed;
} // namespace fs2
namespace core {
class FileArchive;
class CZipReader;
class FromVoxArchive;
} // namespace core
class LogStream;
class FileLogStream;
class LogCatStream;
class MultiStream;
class NsLogStream;
class OutputDebugLogStream;
class StdErrLogStream;
class StdOutLogStream;
class Logger;
class InputDevice;
class Keyboard;
class Mouse;
class Gamepad;
class IPhoneController;
class InputManager;
namespace input { class ImplBase; }
class WaitCondition;
class WaitForFrame;
class WaitForTime;
class WaitForNotification;
class Macro;
class NotificationBase;
class Socket;
namespace remote { class Controller; }
namespace FunctionalTest { class TakeScreenshot; }
namespace debugger { class Tweakable; }


// [01] glf::MemObject (non-poly EBO base; sizeof=1, dsize=0, align=1)
class MemObject {
public:
    struct Self { uint8_t opaque[256]; };
    static void * opNew(size_t self);
    static void opDelete(glf::Self *a1);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Self *>::value)), int>::type = 0> static inline void opDelete(A1 a1) { glf::MemObject::opDelete(g4_arg_cast<glf::Self *>(a1)); }
    static void operator delete(void *p) noexcept {
        glf::MemObject::opDelete(reinterpret_cast<glf::Self *>(p));
    }
    static void operator delete(void *, void *) noexcept {}
};

// [02] glf::RefCountedBase (non-poly @+4 in RefCounted; sizeof=4, dsize=4, align=4)
class RefCountedBase : public MemObject {
public:
    struct Self { uint8_t opaque[256]; };
    int32_t m_refCount; // +0x00 (+0x04 in RefCounted)

};

// [03] glf::RefCounted (off_206D470 [5]; sizeof=8, dsize=8, align=4; dealloc=MemObject::opDelete)
class RefCounted : public RefCountedBase {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~RefCounted();      // [0..1] D1: 0xc71b50, D0: 0xc71c80 (= default)
    virtual void OnDelete();    // [2]    0xc71b70
    virtual void OnLastDrop();  // [3]    0xc71b80
    virtual void Delete();      // [4]    0xc71b90
    static void Destroy(glf::RefCounted::Self *self);
    static glf::RefCounted::Self * Delete(glf::RefCounted::Self *self);
    static void Destroy_eac71c80(glf::RefCounted::Self *self);
};

// [04] glf::EventReceiver (off_206D428 [3], pure=1; sizeof=8, dsize=5, align=4)
class EventReceiver {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~EventReceiver();                // [0..1] D1: 0xc71ad0, D0: 0xc71cb0 (= default)
    virtual bool OnEvent(const void *e) = 0; // [2]    __cxa_pure_virtual
    bool m_enabled; // +0x04 (dsize == 5, NO trailing pad)
    static void Destroy(glf::EventReceiver::Self *self);
    static void Destroy_eac71cb0(glf::EventReceiver::Self *self);
};

// [12] glf::EventManager (off_206D5C8 [3]; sizeof=132, dsize=132, align=4)
class EventManager {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~EventManager();                // [0..1] D1: 0xc7a010, D0: 0xc7a100
    virtual int PreSendEvent(void *ev);     // [2]    0xc72e20
    uint32_t m_emWords[32]; // +0x04..+0x83
    struct EventReceiverData { uint8_t opaque[32]; };
    struct TypeInfo { uint8_t opaque[32]; };
    static int PreSendEvent(int a1, int16_t *a2);
    static int GetEventTypesSize(glf::EventManager::Self *self);
    static glf::EventManager::Self * GetEventTypesBegin(glf::EventManager::Self *self, int a2);
    static glf::EventManager::Self * GetEventTypesEnd(glf::EventManager::Self *self, int a2);
    static glf::EventManager::Self * GetEventName(glf::EventManager::Self *self, uint32_t *a2, int a3);
    static int GetEventSize(glf::EventManager::Self *self, int a2);
    static int GetEventType(glf::EventManager::Self *self, char *a2);
    static bool HasEventReceiver(glf::EventManager::Self *self);
    static int PostEvent(int a1, uint16_t *src);
    static int RemoveEventReceiver(glf::EventManager::Self *self, glf::EventReceiver::Self *a2);
    static int GetEventSerializer(glf::EventManager::Self *self, int a2);
    static int RegisterEventSerializer(uint32_t *a1, int *a2, int a3);
    static int RaiseEvent(glf::EventManager::Self *a1, uint16_t *a2);
    static int SendEvent(glf::EventManager::Self *a1, uint16_t *a2);
    static int DispatchEvents(glf::EventManager::Self *self);
    static int RegisterFixedEventType(glf::EventManager::Self *self, int a2, unsigned int a3, const char *a4);
    static int AddEventReceiver(glf::EventManager::Self *self, glf::EventReceiver::Self *a2, glf::EventReceiver::Self *a3, std::vector<int> *a4);
    static void AddEventReceiver(glf::EventManager::Self *self, glf::EventReceiver::Self *a2, glf::EventReceiver::Self *a3);
    static void Construct(glf::EventManager::Self *self);
    static void Destroy(glf::EventManager::Self *self);
    static void Destroy_eac7a100(glf::EventManager::Self *self);
    static int RegisterUserEventType(glf::EventManager::Self *self, int *a2, char *a3, unsigned int a4);
    static inline void Destroy() { glf::EventManager::Destroy(g4_arg_cast<glf::EventManager::Self *>(0)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, glf::EventManager::Self *>::value && std::is_same<A2, glf::EventReceiver::Self *>::value && std::is_same<A3, glf::EventReceiver::Self *>::value), int>::type = 0> static inline void AddEventReceiver(A1 a1, A2 a2, A3 a3) { glf::EventManager::AddEventReceiver(g4_arg_cast<glf::EventManager::Self *>(a1), g4_arg_cast<glf::EventReceiver::Self *>(a2), g4_arg_cast<glf::EventReceiver::Self *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::EventManager::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int GetEventSize(A1 a1, A2 a2) { return glf::EventManager::GetEventSize(g4_arg_cast<glf::EventManager::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::EventManager::Self *>::value)), int>::type = 0> static inline int GetEventTypesSize(A1 a1) { return glf::EventManager::GetEventTypesSize(g4_arg_cast<glf::EventManager::Self *>(a1)); }
    template <typename A1> static inline int RegisterEventSerializer(A1 a1) { return glf::EventManager::RegisterEventSerializer(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int *>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::EventManager::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glf::EventManager::Destroy(g4_arg_cast<glf::EventManager::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::EventManager::Self *>::value && g4_can_pass<A2, glf::EventReceiver::Self *>::value)), int>::type = 0> static inline int RemoveEventReceiver(A1 a1, A2 a2) { return glf::EventManager::RemoveEventReceiver(g4_arg_cast<glf::EventManager::Self *>(a1), g4_arg_cast<glf::EventReceiver::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::EventManager::Self *>::value && g4_can_pass<A2, uint16_t *>::value)), int>::type = 0> static inline int SendEvent(A1 a1, A2 a2) { return glf::EventManager::SendEvent(g4_arg_cast<glf::EventManager::Self *>(a1), g4_arg_cast<uint16_t *>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int RegisterEventSerializer(A1 a1, A2 a2, A3 a3) { return glf::EventManager::RegisterEventSerializer(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, uint16_t *>::value)), int>::type = 0> static inline int PostEvent(A1 a1, A2 a2) { return glf::EventManager::PostEvent(g4_arg_cast<int>(a1), g4_arg_cast<uint16_t *>(a2)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glf::EventManager::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, char *>::value && g4_can_pass<A4, unsigned int>::value)), int>::type = 0> static inline int RegisterUserEventType(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::EventManager::RegisterUserEventType(g4_arg_cast<glf::EventManager::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<char *>(a3), g4_arg_cast<unsigned int>(a4)); }
};
namespace remote {

// [91] glf::remote::Controller (off_206E620 [3]; sizeof=72, dsize=71, align=4)
class Controller : public EventReceiver {
public:
    struct Self { uint8_t opaque[256]; };
    ~Controller() override;               // [0..1] D1: 0xcc1a30 [g4r_cc1a30], D0: 0xcc1b10
    bool OnEvent(const void *e) override; // [2]    0xcc2260
    uint32_t m_ctrlWords[15]; // +0x08..+0x43 (raw words: embedded Socket/i64 split -> alignof == 4)
    uint8_t  m_tailBytes[3];  // +0x44..+0x46 (bool@70 -> dsize == 71, NO trailing pad!)
    static void Construct(glf::EventReceiver::Self *a1, int a2, int a3);
    static uint16_t DrawEvent(int a1, uint16_t *a2);
    static int SendMessage(glf::remote::Controller::Self *self, const uint8_t *a2, size_t a3);
    static int SendQuit(glf::remote::Controller::Self *self);
    static int IsConnected(glf::remote::Controller::Self *self);
    static void Destroy(void ***self);
    static void Destroy_eacc1b10(void ***self);
    static uint16_t * ReceiveEvent(glf::remote::Controller::Self *self, glf::ByteArrayReader<std::allocator<char>> *a2);
    static const char * ReceiveIdentification(glf::remote::Controller::Self *self, glf::ByteArrayReader<std::allocator<char>> *a2);
    static int ReceiveMessages(glf::remote::Controller::Self *self);
    static int Draw(int a1, glf::Self *a2);
    static void SendEvent(glf::remote::Controller::Self *a1, uint16_t *a2);
    static int OnEvent(glf::remote::Controller::Self *a1, int a2);
    static void SendIdentification(glf::remote::Controller::Self *self);
    static int Connect(glf::remote::Controller::Self *self);
    static int Update(glf::remote::Canvas::Self **self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::remote::Controller::Self *>::value && g4_can_pass<A2, glf::ByteArrayReader<std::allocator<char>> *>::value)), int>::type = 0> static inline uint16_t * ReceiveEvent(A1 a1, A2 a2) { return glf::remote::Controller::ReceiveEvent(g4_arg_cast<glf::remote::Controller::Self *>(a1), g4_arg_cast<glf::ByteArrayReader<std::allocator<char>> *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::remote::Canvas::Self **>::value)), int>::type = 0> static inline int Update(A1 a1) { return glf::remote::Controller::Update(g4_arg_cast<glf::remote::Canvas::Self **>(a1)); }
};

} // namespace remote

// [06] glf::App (off_206D3E8 [14]; sizeof=784, dsize=784, align=4)
class App : public EventReceiver, private NonCopyable {
public:
    struct Self { uint8_t opaque[256]; };
    class Impl;
    ~App() override;                                              // [0..1] D1: 0xc6c810, D0: 0xc6c8a0
    bool OnEvent(const void *e) override;                         // [2]    0xc6c690
    virtual void SetCreationSettings(void *settings);             // [3]    0xc6c6a0
    virtual void SetPlatformInfos(void *info);                    // [4]    0xc6c6d0
    virtual int Init(void *settings);                             // [5]    0xc6fa90
    virtual int Deinit();                                         // [6]    0xc6c7c0 [g4r_c6c7c0]
    virtual int Run();                                            // [7]    0xc6c740
    virtual int RunWithResult();                                  // [8]    0xc6c720
    virtual void Destroy();                                       // [9]    0xc6c790
    virtual int Update();                                         // [10]   0xc6d110 [g4r_c6d110]
    virtual int QueryInfo(const char *k, char *v, unsigned int &sz); // [11] 0xc6c7b0
    virtual void BeginProfilerEvent(const char *name);            // [12]   0xc6c770
    virtual void EndProfilerEvent();                              // [13]   0xc6c780 (0-arg in glf_App.cpp)
    uint32_t m_appWords[194]; // +0x08..+0x30f (App::Impl* at +0x30c / word 195)
    static uintptr_t mInstance;
    static int OnEvent();
    static void SetCreationSettings(int a1, const void *a2);
    static uint32_t * SetPlatformInfos(uint32_t *a1, uint32_t *a2);
    static int RunWithResult(glf::App::Self *self);
    static int Run(glf::App::Self *self);
    static void BeginProfilerEvent();
    static glf::App::Self * Destroy(glf::App::Self *self);
    static int QueryInfo();
    static int Deinit(glf::App::Self *self);
    static void Destroy(glf::EventManager::Self **self);
    static void Destroy_eac6c8a0(glf::EventManager::Self **self);
    static int Update(glf::App::Self *self);
    static int IsRunnable();
    static pthread_t SetAsMainThread(glf::App::Self *self);
    static int MyInit(glf::App::Self *self);
    static int UnsetAsMainThread();
    static int IsRunning(glf::App::Self *self);
    static glf::App::Self * Stop(glf::App::Self *self, int a2);
    static int GetReturnValue(glf::App::Self *self);
    static glf::App::Self * SetTargetFps(glf::App::Self *self, float a2);
    static long double GetTargetFps(glf::App::Self *self);
    static uint8_t * EnableProfilerEvents(glf::App::Self *self, bool a2);
    static int IsProfilerEventsEnabled();
    static int GetFrameBufferObject(glf::App::Self *self, int a2);
    static bool HasFrameBufferObject(glf::App::Self *self, int a2);
    static bool Prepare(glf::App::Self *self, int a2);
    static int Present(glf::App::Self *self, int a2);
    static char * GetPlatformInfos(glf::App::Self *self);
    static char * GetAppSettings(glf::App::Self *self);
    static char * GetCreationSettings(glf::App::Self *self);
    static int HasContext(glf::App::Self *self);
    static int ReserveContext(glf::App::Self *self);
    static int ReleaseContext(glf::App::Self *self);
    static int IsUsingMultithreadedDriver();
    static bool SetUsingMultithreadedDriver(glf::App::Self *self, bool a2);
    static int GetInstance();
    static int GetEventMgr(glf::App::Self *self);
    static int GetInputMgr(glf::App::Self *self);
    static int GetFs(glf::App::Self *self);
    static int GetOrientation(glf::App::Self *self);
    static bool IsOrientationSupported(int a1, int a2);
    static int SetOrientation(int a1, int a2);
    static glf::App::Self * SetSupportedOrientations(glf::App::Self *self, int a2);
    static int IsScreenAutoRotating(glf::App::Self *self);
    static int GetDeviceName(glf::App::Self *self);
    static int * GetWindowSize(glf::App::Self *self, int *a2, int *a3);
    static uint16_t * ConvertPosDeviceToScreen(uint16_t *a1, glf::App::Self *a2, float *a3, char a4);
    static float * ConvertPosScreenToDevice(float *a1, glf::App::Self *a2, int16_t *a3, char a4);
    static float * ConvertPosScreenToNormalizedDevice(float *a1, glf::App::Self *a2, int16_t *a3, char a4);
    static uint16_t * ConvertPosNormalizedDeviceToScreen(uint16_t *a1, glf::App::Self *a2, float *a3, char a4);
    static int * GetScreenSize(glf::App::Self *self, int *a2, int *a3, int a4);
    static float * ConvertPosScreenToNormalizedScreen(float *a1, glf::App::Self *a2, int16_t *a3);
    static uint16_t * ConvertPosNormalizedScreenToScreen(uint16_t *a1, glf::App::Self *a2, float *a3);
    static glf::remote::Controller::Self * SetRemoteController(glf::App::Self *self, glf::remote::Controller::Self *a2);
    static int ConnectDisplay();
    static int DisconnectDisplay();
    static int GetDisplayStatus(glf::App::Self *self, int a2);
    static int StartRemoteController(int a1, int a2, int a3);
    static int Construct(glf::App::Self *a1);
    static int Init(glf::App::Self *a1, uint32_t *a2);
    template <typename A1> static inline float * ConvertPosScreenToNormalizedScreen(A1 a1) { return glf::App::ConvertPosScreenToNormalizedScreen(g4_arg_cast<float *>(a1), g4_arg_cast<glf::App::Self *>(0), g4_arg_cast<int16_t *>(0)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(std::is_same<A1, uint16_t *>::value && std::is_same<A2, glf::App::Self *>::value && std::is_same<A3, float *>::value), int>::type = 0> static inline uint16_t * ConvertPosNormalizedScreenToScreen(A1 a1, A2 a2, A3 a3) { return glf::App::ConvertPosNormalizedScreenToScreen(g4_arg_cast<uint16_t *>(a1), g4_arg_cast<glf::App::Self *>(a2), g4_arg_cast<float *>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::App::Self *>::value)), int>::type = 0> static inline int GetFs(A1 a1) { return glf::App::GetFs(g4_arg_cast<glf::App::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::App::Self *>::value)), int>::type = 0> static inline char * GetPlatformInfos(A1 a1) { return glf::App::GetPlatformInfos(g4_arg_cast<glf::App::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint16_t *>::value && g4_can_pass<A2, glf::App::Self *>::value && g4_can_pass<A3, float *>::value && g4_can_pass<A4, char>::value)), int>::type = 0> static inline uint16_t * ConvertPosDeviceToScreen(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::App::ConvertPosDeviceToScreen(g4_arg_cast<uint16_t *>(a1), g4_arg_cast<glf::App::Self *>(a2), g4_arg_cast<float *>(a3), g4_arg_cast<char>(a4)); }
    template <typename A1> static inline int GetInstance(A1) { return glf::App::GetInstance(); }
    template <typename A1> static inline uint16_t * ConvertPosNormalizedScreenToScreen(A1 a1) { return glf::App::ConvertPosNormalizedScreenToScreen(g4_arg_cast<uint16_t *>(a1), g4_arg_cast<glf::App::Self *>(0), g4_arg_cast<float *>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::App::Self *>::value)), int>::type = 0> static inline char * GetCreationSettings(A1 a1) { return glf::App::GetCreationSettings(g4_arg_cast<glf::App::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::App::Self *>::value)), int>::type = 0> static inline int MyInit(A1 a1) { return glf::App::MyInit(g4_arg_cast<glf::App::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline bool IsOrientationSupported(A1 a1, A2 a2) { return glf::App::IsOrientationSupported(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// [05] glf::AppEventReceiver (off_206D360 [3]; sizeof=44, dsize=44, align=4; align-8 trap split)
class AppEventReceiver : public EventReceiver {
public:
    struct Self { uint8_t opaque[256]; };
    ~AppEventReceiver() override;           // [0..1] D1: 0xc6e850, D0: 0xc6e8b0
    bool OnEvent(const void *e) override;   // [2]    0xc6d1d0 [g4r_c6d1d0]
    uint32_t m_eventWords[9]; // +0x08..+0x2b (4x int64 split to u32 pairs + u32 -> alignof == 4)
    static int Increment(glf::AppEventReceiver::Self *self, const char *a2, int64_t a3);
    static int Increment(glf::AppEventReceiver::Self *self, const char *a2);
    static int64_t GetIdleTime(glf::AppEventReceiver::Self *self);
    static int ResetIdleTime(glf::AppEventReceiver::Self *self);
    static int Update(glf::AppEventReceiver::Self *self);
    static int OnEvent(glf::Self *a1, int a2);
    static void Destroy(glf::App::Self **self);
    static void Destroy_eac6e8b0(glf::App::Self **self);
    static glf::AppEventReceiver::Self * Construct(glf::AppEventReceiver::Self *self, glf::App::Self *a2);
};

// [07] glf::ImplAppBase (off_206D4A8 [6]; sizeof=124, dsize=124, align=4)
class ImplAppBase {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~ImplAppBase();                                             // [0..1] D1: 0xc72070, D0: 0xc72110
    virtual const char *GetDeviceName();                                // [2]    0xc71b00 (0-arg in glf_ImplAppBase.cpp)
    virtual int Present(int a2);                                        // [3]    0xc71b20
    virtual int StartRemoteController(const void *hostStr, int port);   // [4]    0xc71b30
    virtual int IsScreenAutoRotating();                                 // [5]    0xc71b40 (0-arg in glf_ImplAppBase.cpp)
    uint32_t m_implBaseWords[30]; // +0x04..+0x7b (raw words so C++ does not double-destroy embedded AppEventReceiver)
    static void EndOfAutoStartMacro();
    static void Present();
    static void StartRemoteController();
    static void Destroy(glf::ImplAppBase::Self *self);
    static void Destroy_eac72110(glf::ImplAppBase::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::ImplAppBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glf::ImplAppBase::Destroy(g4_arg_cast<glf::ImplAppBase::Self *>(a1)); }
};

// [08] glf::App::Impl (off_206D4C8 [6]; sizeof=132, dsize=132, align=4; IDENTICAL-BODY TRAP -> = default)
class App::Impl : public ImplAppBase {
public:
    struct Self { uint8_t opaque[256]; };
    ~Impl() override;                       // [0..1] D1: 0xc720c0, D0: 0xc72170 (= default)
    const char *GetDeviceName() override;   // [2]    0xc71c40
    int Present(int a2) override;           // [3]    0xc71d60
    int IsScreenAutoRotating() override;    // [5]    0xc71c30 (0-arg in glf_App.cpp)
    void *m_eglDisplay; // +0x7c (124)
    void *m_eglSurface; // +0x80 (128)
    static char * GetDeviceName(glf::App::Impl::Self *self);
    static int Present(glf::App::Impl::Self *self);
    static void Destroy(glf::App::Impl::Self *self);
    static void Destroy_eac72170(glf::App::Impl::Self *self);
};

// [09] glf::GlobalsBase (off_206D500 [2]; sizeof=592, dsize=592, align=4)
class GlobalsBase {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~GlobalsBase(); // [0..1] D1: 0xc71ce0, D0: 0xc71dc0
    uint32_t m_globalsWords[147]; // +0x04..+0x24f
    static void Destroy(glf::GlobalsBase::Self *self);
    static void Destroy_eac71dc0(glf::GlobalsBase::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::GlobalsBase::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glf::GlobalsBase::Destroy(g4_arg_cast<glf::GlobalsBase::Self *>(a1)); }
};

// [10] glf::SpecificGlobals (off_206D510 [2]; sizeof=592, dsize=592, align=4; IDENTICAL-BODY TRAP -> = default)
class SpecificGlobals : public GlobalsBase {
public:
    struct Self { uint8_t opaque[256]; };
    ~SpecificGlobals() override; // [0..1] D1: 0xc71e50, D0: 0xc71f60 (= default)
    static void Destroy(glf::SpecificGlobals::Self *self);
    static void Destroy_eac71f60(glf::SpecificGlobals::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::SpecificGlobals::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glf::SpecificGlobals::Destroy(g4_arg_cast<glf::SpecificGlobals::Self *>(a1)); }
};

// [11] glf::Globals (off_206D520 [2]; sizeof=592, dsize=592, align=4; IDENTICAL-BODY TRAP -> = default)
class Globals : public SpecificGlobals {
public:
    struct Self { uint8_t opaque[256]; };
    ~Globals() override; // [0..1] D1: 0xc71ff0, D0: 0xc71ed0 (= default)
    static void Destroy(glf::Globals::Self *self);
    static void Destroy_eac71ff0(glf::Globals::Self *self);
};

// [13] glf::ScopeMsg (off_206D558 [3]; sizeof=12, dsize=12, align=4; dealloc=ScopeMsg::opDelete [TLS frame heap!])
class ScopeMsg {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~ScopeMsg();            // [0..1] D1: 0xc72320, D0: 0xc72a20
    virtual int Eval(void *outStr); // [2]    0xc72b50
    const char *m_msg;  // +0x04
    ScopeMsg   *m_prev; // +0x08
    static void Destroy(glf::ScopeMsg::Self *self);
    static glf::ScopeMsg::Self * Construct(glf::ScopeMsg::Self *self, const char *a2);
    static uint32_t ** EvalAll(int a1);
    static int opNew(glf::ScopeMsg::Self *self);
    static void opDelete(uint32_t *a1);
    static void Destroy_eac72a20(glf::ScopeMsg::Self *self);
    static int Eval(int a1, int a2);
    template <typename A1> static inline glf::ScopeMsg::Self * Construct(A1 a1) { return glf::ScopeMsg::Construct(g4_arg_cast<glf::ScopeMsg::Self *>(a1), g4_arg_cast<const char *>(0)); }
    static void operator delete(void *p) noexcept {
        glf::ScopeMsg::opDelete(reinterpret_cast<uint32_t *>(p));
    }
    static void operator delete(void *, void *) noexcept {}
};

// [47] glf::ByteArray (off_206D878 [5], pure=3; sizeof=4, dsize=4, align=4)
class ByteArray {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~ByteArray();                  // [0..1] D1: 0xc7af60, D0: 0xc7b2f0 (= default)
    virtual void *GetData() = 0;           // [2]    __cxa_pure_virtual
    virtual const void *GetData() const = 0; // [3]  __cxa_pure_virtual
    virtual unsigned int Size() const = 0; // [4]    __cxa_pure_virtual
    static void Destroy(glf::ByteArray::Self *self);
    static void Destroy_eac7b2f0(glf::ByteArray::Self *self);
};

// [48] glf::ByteArrayReader<Alloc> (struct tag per DFD:421; off_206E638 [5]; sizeof=16, dsize=16, align=4)
template <typename Alloc>
struct ByteArrayReader : public ByteArray {
    struct Self { uint8_t opaque[256]; };
    ~ByteArrayReader() override;           // [0..1] D1: 0xcc2960, D0: 0xcc29b0 (= default)
    void *GetData() override;              // [2]    0xcc2980
    const void *GetData() const override;  // [3]    0xcc2990
    unsigned int Size() const override;    // [4]    0xcc29a0
    uint32_t m_begin; // +0x04
    uint32_t m_cur;   // +0x08
    uint32_t m_end;   // +0x0c
};
extern template struct ByteArrayReader<std::allocator<char>>;

// [49] glf::ByteArrayWriter<Container> (struct tag per DFD:422; off_206D898 [5]; sizeof=24, dsize=24, align=4)
template <typename Container>
struct ByteArrayWriter : public ByteArray {
    struct Self { uint8_t opaque[256]; };
    ~ByteArrayWriter() override;           // [0..1] D1: 0xc7b320, D0: 0xc7b4c0
    void *GetData() override;              // [2]    0xc7b180
    const void *GetData() const override;  // [3]    0xc7b1a0
    unsigned int Size() const override;    // [4]    0xc7b1c0
    uint32_t m_vec[3]; // +0x04..+0x0f
    uint32_t m_pos;    // +0x10
    uint32_t m_size;   // +0x14
};
extern template struct ByteArrayWriter<std::vector<unsigned char>>;

// [14] glf::EventSerializer (off_206D830 [4], pure=2; sizeof=4, dsize=4, align=4)
class EventSerializer {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~EventSerializer();                                         // [0..1] D1: 0xc7af80, D0: 0xc7b2c0 (= default)
    virtual int Serialize(void *writer, const void *ev) const = 0;      // [2]    __cxa_pure_virtual
    virtual int Unserialize(void *outData, void *reader) const = 0;     // [3]    __cxa_pure_virtual
    static int GetEventFlags(int a1, int a2);
    static int GetEventFlags_eac740d0(int a1, int a2);
    static void Destroy(glf::EventSerializer::Self *self);
    static void Destroy_eac7b2c0(glf::EventSerializer::Self *self);
};

// [15] glf::AppEventSerializer (off_206D848 [4]; sizeof=4, dsize=4, align=4)
class AppEventSerializer : public EventSerializer {
public:
    struct Self { uint8_t opaque[256]; };
    ~AppEventSerializer() override;                                     // [0..1] D1: 0xc7afe0, D0: 0xc7b230 (= default)
    int Serialize(void *writer, const void *ev) const override;         // [2]    0xc7ce00
    int Unserialize(void *outData, void *reader) const override;        // [3]    0xc7bad0
    static int StaticTextSerialize(int a1, uint16_t *a2, uint16_t a3);
    static unsigned int StaticTextUnserialize(uint16_t *a1, uint16_t a2, int a3, unsigned int a4);
    static unsigned int StaticTextUnserialize(uint16_t *a1, int a2, unsigned int a3);
    static uint16_t * StaticUnserialize(uint16_t *a1, int a2, uint16_t *a3);
    static int StaticSerialize(glf::App::Self *a1, int16_t *a2, int16_t a3);
    static void Destroy(glf::AppEventSerializer::Self *self);
    static void Destroy_eac7b230(glf::AppEventSerializer::Self *self);
    static uint16_t * Unserialize(int a1, uint16_t *a2, int a3);
    static int Serialize(int a1, glf::App::Self *a2, int16_t *a3);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, uint16_t *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, unsigned int>::value)), int>::type = 0> static inline unsigned int StaticTextUnserialize(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::AppEventSerializer::StaticTextUnserialize(g4_arg_cast<uint16_t *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<int>(a3), g4_arg_cast<unsigned int>(a4)); }
};

// [16] glf::ErrorCategory (off_206DD70 [5], pure=2; sizeof=4, dsize=4, align=4; sret GetMsg)
class ErrorCategory {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~ErrorCategory();                                        // [0..1] D1: 0xca4a30, D0: 0xca4ae0 (= default)
    virtual const char *GetName() = 0;                               // [2]    __cxa_pure_virtual (non-const matches SystemCategory/Posix)
    virtual G4GlfSret4 GetMsg(int err, const char *ctx) const = 0;   // [3]    __cxa_pure_virtual (sret)
    virtual int GetSystemError(int err) const;                       // [4]    0xca4a50
    static void Destroy(glf::ErrorCategory::Self *self);
    static int GetSystemError(glf::ErrorCategory::Self *self, int a2);
    static void Destroy_eaca4ae0(glf::ErrorCategory::Self *self);
};

// [17] glf::SystemCategory (off_206E820 [5]; sizeof=4, dsize=4, align=4)
class SystemCategory : public ErrorCategory {
public:
    struct Self { uint8_t opaque[256]; };
    ~SystemCategory() override;                                      // [0..1] D1: 0xccb3b0, D0: 0xccb3d0 (= default)
    const char *GetName() override;                                  // [2]    0xccb390 (0-arg in glf_SystemCategory.cpp)
    G4GlfSret4 GetMsg(int err, const char *ctx) const override;      // [3]    0xccb400 (sret)
    static void Destroy(glf::SystemCategory::Self *self);
    static void Destroy_eaccb3d0(glf::SystemCategory::Self *self);
    static glf::SystemCategory::Self * GetMsg(glf::SystemCategory::Self *self, int a2, const char *a3, char *a4);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::SystemCategory::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glf::SystemCategory::Destroy(g4_arg_cast<glf::SystemCategory::Self *>(a1)); }
    template <typename A1, typename A2, typename A3> static inline const char * GetName(A1 a1, A2, A3) { return reinterpret_cast<glf::SystemCategory *>(g4_arg_cast<void *>(a1))->GetName(); }
};

// [18] glf::Runnable (anon off_206A3C8 [3], pure=1; sizeof=4, dsize=4, align=4)
class Runnable : private NonCopyable {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~Runnable();    // [0..1] D1: 0xaf4660, D0: 0xaf6b70 (= default)
    virtual void Run() = 0; // [2]    __cxa_pure_virtual
    static int CanRun();
};

// [19] glf::Thread (off_206D8F0 [3]; sizeof=28, dsize=28, align=4; ctor-name + glf_ThreadMgr reopens)
class Thread : public Runnable {
public:
    struct Self { uint8_t opaque[256]; };
    struct NativeTls;
    class Impl;
    ~Thread() override;  // [0..1] D1: 0xc81450, D0: 0xc814e0
    void Run() override; // [2]    0xc80970
    uint32_t m_threadWords[6]; // +0x04..+0x1b (Impl* @ +0x04)
    static int GetSequentialThreadId();
    static void ReleaseSequentialThreadId(int id);
    static void Sleep(unsigned int ms);
    static inline void Sleep(glf::Thread::Self *ms) { Sleep(static_cast<unsigned int>(reinterpret_cast<uintptr_t>(ms))); }
    static inline void Sleep(glf::Thread::Self *ms, unsigned int) { Sleep(static_cast<unsigned int>(reinterpret_cast<uintptr_t>(ms))); }
    static void Yield();
    static bool IsMain();
    static int sIsMain(int a1);
    static pthread_t Join(pthread_t *self);
    static void Destroy(pthread_t *self);
    static char ConstructLegacy(glf::Thread::Self *self, unsigned int a2) __asm__("_ZN3glf6Thread6ThreadEPNS0_4SelfEj");
    static inline void ReleaseSequentialThreadId() { glf::Thread::ReleaseSequentialThreadId(g4_arg_cast<int>(0)); }
    static inline int sIsMain() { return glf::Thread::sIsMain(g4_arg_cast<int>(0)); }
    static int Start(glf::Thread::Self *self, glf::Runnable::Self *a2, int a3);
    static int Start(glf::Thread::Self *self, int a2);
    static int RemoveStartExitHandlers(int a1);
    static uint32_t * OnStart();
    static int AddStartExitHandlers(void (*a1)(void *), void (*a2)(void *), void *a3);
    static int GetStatus(glf::Thread::Self *self);
    static int GetPriorityNorm();
    static char ConstructLegacy(glf::Thread::Self *self) __asm__("_ZN3glf6Thread6ThreadEPNS0_4SelfE");
    static int SetName(int a1, const void *a2);
    static glf::Thread::Self * GetCurrent();
    static int GetPriority(glf::Thread::Self *self);
    static int SetPriority(glf::Thread::Self *self, int a2);
    static uint32_t * SetMinStackSize(int a1);
    static int SetCoreAffinity(glf::Thread::Self *self, int a2);
    static void Run(glf::Thread::Self *self);
    static bool IsMinStackSizeSet();
    static char Init(glf::Thread::Self *self);
    static char ConstructMirror(glf::Thread::Self *a1);
    static int IsMain(glf::Thread::Self *self);
    static void Destroy_eac814e0(pthread_t *self);
    static int OnExit();
    static uint32_t *MyRun(glf::Thread::Self *self);
    static int GetCoreAffinity(glf::Thread::Self *self);
    template <typename T> static inline int GetSequentialThreadId(T) { return GetSequentialThreadId(); }
    template <typename T> static inline void Sleep(T ms) { Sleep(static_cast<unsigned int>((uintptr_t)ms)); }
    template <typename T1, typename T2> static inline void Sleep(T1 ms, T2) { Sleep(static_cast<unsigned int>((uintptr_t)ms)); }
    template <typename T> static inline void Yield(T) { Yield(); }
    template <typename T, typename std::enable_if<!g4_can_pass<T, glf::Thread::Self *>::value, int>::type = 0> static inline bool IsMain(T) { return IsMain(); }
    template <typename A1, typename std::enable_if<!g4_can_pass<A1, pthread_t *>::value, int>::type = 0> static inline pthread_t Join(A1 a1) { return ::glf::Thread::Join(g4_arg_cast<pthread_t *>(a1)); }
    template <typename A1, typename std::enable_if<!g4_can_pass<A1, pthread_t *>::value, int>::type = 0> static inline void Destroy(A1 a1) { ::glf::Thread::Destroy(g4_arg_cast<pthread_t *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!(g4_can_pass<A1, glf::Thread::Self *>::value && g4_can_pass<A2, unsigned int>::value), int>::type = 0> static inline char ConstructLegacy(A1 a1, A2 a2) { return ::glf::Thread::ConstructLegacy(g4_arg_cast<glf::Thread::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename A2, typename A3> static inline int sIsMain(A1 a1, A2, A3) { return glf::Thread::sIsMain(g4_arg_cast<int>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, int>::value)), int>::type = 0> static inline int sIsMain(A1 a1) { return glf::Thread::sIsMain(g4_arg_cast<int>(a1)); }
    template <typename... A> static inline int RemoveStartExitHandlers(A&&... a) { return g4_adapt_call(static_cast<int (*)(int)>(&RemoveStartExitHandlers), a...); }
    template <typename... A> static inline uint32_t * OnStart(A&&... a) { return g4_adapt_call(static_cast<uint32_t * (*)()>(&OnStart), a...); }
    template <typename... A> static inline int AddStartExitHandlers(A&&... a) { return g4_adapt_call(static_cast<int (*)(void (*)(void *), void (*)(void *), void *)>(&AddStartExitHandlers), a...); }
    template <typename... A> static inline int GetStatus(A&&... a) { return g4_adapt_call(static_cast<int (*)(glf::Thread::Self *)>(&GetStatus), a...); }
    template <typename... A> static inline int GetPriorityNorm(A&&... a) { return g4_adapt_call(static_cast<int (*)()>(&GetPriorityNorm), a...); }
    template <typename... A> static inline int SetName(A&&... a) { return g4_adapt_call(static_cast<int (*)(int, const void *)>(&SetName), a...); }
    template <typename... A> static inline glf::Thread::Self * GetCurrent(A&&... a) { return g4_adapt_call(static_cast<glf::Thread::Self * (*)()>(&GetCurrent), a...); }
    template <typename... A> static inline int GetPriority(A&&... a) { return g4_adapt_call(static_cast<int (*)(glf::Thread::Self *)>(&GetPriority), a...); }
    template <typename... A> static inline int SetPriority(A&&... a) { return g4_adapt_call(static_cast<int (*)(glf::Thread::Self *, int)>(&SetPriority), a...); }
    template <typename... A> static inline uint32_t * SetMinStackSize(A&&... a) { return g4_adapt_call(static_cast<uint32_t * (*)(int)>(&SetMinStackSize), a...); }
    template <typename... A> static inline int SetCoreAffinity(A&&... a) { return g4_adapt_call(static_cast<int (*)(glf::Thread::Self *, int)>(&SetCoreAffinity), a...); }
};

// [20,23] glf::ThreadT<StackSize> (off_2090058 [3] for 16384u; sizeof=28, dsize=28, align=4; WRAPPER TRAP -> = default)
template <unsigned int StackSize>
class ThreadT : public Thread {
public:
    struct Self { uint8_t opaque[256]; };
    ~ThreadT() override; // [0..1] = default (x86 0x113b7f0/0x113b850 calls Thread::~Thread())
};
extern template class ThreadT<16384u>;

// [21] glf::Thread4k (anon off_2068D68 [3]; sizeof=28, dsize=28, align=4; WRAPPER TRAP -> = default)
class Thread4k : public ThreadT<4096u> {
public:
    struct Self { uint8_t opaque[256]; };
    ~Thread4k() override; // [0..1] D1: 0xa86760, D0: 0xa86e40 (= default)

};

// [22] glf::ReadASyncThread (off_206E2A0 [3]; sizeof=28, dsize=28, align=4; WRAPPER TRAP -> = default)
class ReadASyncThread : public Thread4k {
public:
    struct Self { uint8_t opaque[256]; };
    ~ReadASyncThread() override; // [0..1] D1: 0xcb94d0, D0: 0xcb9500 (= default)
    void Run() override;         // [2]    0xcb91d0 [g4r_cb91d0] (0-arg in glf_ReadASyncThread.cpp)
    static void Destroy(pthread_t *self);
    static void Destroy_eacb9500(pthread_t *self);
};

// [24] glf::Thread16k (off_2090070 [3]; sizeof=28, dsize=28, align=4; WRAPPER TRAP -> = default)
class Thread16k : public ThreadT<16384u> {
public:
    struct Self { uint8_t opaque[256]; };
    ~Thread16k() override; // [0..1] D1: 0x113b820, D0: 0x113b8a0 (= default)
    static void Destroy(pthread_t *self);
    static void Destroy_ea113b8a0(pthread_t *self);
};

// [29] glf::TaskCondition (off_206E6A8 [2]; sizeof=40, dsize=40, align=4; align-8 trap split)
class TaskCondition : private NonCopyable {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~TaskCondition(); // [0..1] D1: 0xcc2f50, D0: 0xcc2fb0
    uint32_t m_condWords[9]; // +0x04..+0x27 (u64@+16 split -> alignof == 4)
    static void Destroy(glf::TaskCondition::Self *self);
    static void Destroy_eacc2fb0(glf::TaskCondition::Self *self);
    static int64_t Construct(glf::TaskCondition::Self *self);
    static int Signal(pthread_mutex_t **self);
    static int AddTaskManager(glf::TaskCondition::Self *self, glf::TaskManager::Self *a2);
    static glf::TaskManager::Self * RemoveTaskManager(glf::TaskCondition::Self *self, glf::TaskManager::Self *a2);
    static glf::TaskCondition::Self * Start(glf::TaskCondition::Self *self);
    static int Stop(glf::TaskCondition::Self *self);
    static void Wait(glf::TaskCondition::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::TaskCondition::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glf::TaskCondition::Destroy(g4_arg_cast<glf::TaskCondition::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::TaskCondition::Self *>::value)), int>::type = 0> static inline int Stop(A1 a1) { return glf::TaskCondition::Stop(g4_arg_cast<glf::TaskCondition::Self *>(a1)); }
    template <typename A1, typename A2, typename A3> static inline int64_t Construct(A1 a1, A2, A3) { return glf::TaskCondition::Construct(g4_arg_cast<glf::TaskCondition::Self *>(a1)); }
};

// [25] glf::TaskThreadImpl (off_206E6C8 [3]; sizeof=40, dsize=40, align=4; WRAPPER TRAP -> = default; ctor-name)
class TaskThreadImpl : public Thread {
public:
    struct Self { uint8_t opaque[256]; };
    ~TaskThreadImpl() override; // [0..1] D1: 0xcc5df0, D0: 0xcc5e20 (= default)
    uint32_t m_taskThreadWords[3]; // +0x1c..+0x27
    static void Destroy(pthread_t *self);
    static void Destroy_eacc5e20(pthread_t *self);
    static int IsActive(glf::TaskThreadImpl::Self *self);
    static glf::TaskThreadImpl::Self * SetTaskCondition(glf::TaskThreadImpl::Self *self, glf::TaskCondition::Self *a2);
    static glf::TaskCondition::Self * Stop(glf::TaskThreadImpl::Self *self);
    static void (**ConstructLegacy(::glf::TaskThreadImpl::Self *self))(::glf::TaskThreadImpl::Self *) __asm__("_ZN3glf14TaskThreadImpl14TaskThreadImplEPNS0_4SelfE");
    template <typename A1, typename std::enable_if<!g4_can_pass<A1, ::glf::TaskThreadImpl::Self *>::value, int>::type = 0> static inline void (**ConstructLegacy(A1 a1))(::glf::TaskThreadImpl::Self *) { return ConstructLegacy(g4_arg_cast<::glf::TaskThreadImpl::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, pthread_t *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glf::TaskThreadImpl::Destroy(g4_arg_cast<pthread_t *>(a1)); }
};
namespace thread {

// [26] glf::thread::ImplBase (off_206D928 [14]; sizeof=24, dsize=24, align=4)
class ImplBase : private NonCopyable {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~ImplBase();                       // [0..1] D1: 0xc82470, D0: 0xc82390
    virtual int SetName(const char *name);     // [2]    0xc82340
    virtual void UpdateName();                 // [3]    0xc82080 (0-arg in glf_Thread.cpp)
    virtual int GetNativeHandle();             // [4]    0xc82090 (0-arg in glf_Thread.cpp)
    virtual int Suspend();                     // [5]    0xc822b0 (0-arg in glf_Thread.cpp)
    virtual int IsSuspended();                 // [6]    0xc820a0 (0-arg in glf_Thread.cpp)
    virtual int Resume();                      // [7]    0xc82280 (0-arg in glf_Thread.cpp)
    virtual int SetPriority(int prio);         // [8]    0xc820b0
    virtual int GetPriority() const;           // [9]    0xc820c0
    virtual void SetCoreAffinity(int core);    // [10]   0xc820d0
    virtual int GetCoreAffinity();             // [11]   0xc820e0 (0-arg in glf_Thread.cpp)
    virtual int GetSchedulingPolicy();         // [12]   0xc820f0 (0-arg in glf_Thread.cpp)
    virtual void SetSchedulingPolicy(int pol); // [13]   0xc82100
    uint32_t m_baseWords[5]; // +0x04..+0x17
    static glf::thread::ImplBase::Self * SetPriority(glf::thread::ImplBase::Self *self, int a2);
    static int GetPriority(glf::thread::ImplBase::Self *self);
    static void SetCoreAffinity();
    static void SetSchedulingPolicy();
    static int SetName(glf::thread::ImplBase::Self *self, char *s);
    static void Destroy(glf::thread::ImplBase::Self *self);
    static void Destroy_eac82470(glf::thread::ImplBase::Self *self);
};

} // namespace thread

// [27] glf::Thread::Impl (off_206D968 [14]; sizeof=40, dsize=40, align=4; IDENTICAL-BODY TRAP -> = default)
class Thread::Impl : public thread::ImplBase {
public:
    struct Self { uint8_t opaque[256]; };
    ~Impl() override;                     // [0..1] D1: 0xc822e0, D0: 0xc82400 (= default)
    int SetPriority(int prio) override;   // [8]    0xc824d0
    void SetCoreAffinity(int c) override; // [10]   0xc821f0
    int GetCoreAffinity() override;       // [11]   0xc82170
    uint32_t m_implWords[4]; // +0x18..+0x27
    static int GetCoreAffinity(glf::Thread::Impl::Self *self);
    static int SetCoreAffinity(glf::Thread::Impl::Self *self, int a2);
    static void Destroy(glf::Thread::Impl::Self *self);
    static void Destroy_eac82400(glf::Thread::Impl::Self *self);
    static int SetPriority(glf::Thread::Impl::Self *self, int a2);
    static void *RunThread(void *arg);
};

// [28] glf::Task (off_206E678 [3]; sizeof=36, dsize=36, align=4 [CheckSize 0xcc2f34: cmpl $0x24]; dealloc=Task::opDelete)
class Task : private NonCopyable {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~Task();  // [0..1] D1: 0xcc2a00, D0: 0xcc2ef0
    virtual int Run();// [2]    0xcc29e0
    uint32_t m_taskWords[8]; // +0x04..+0x23 (total 36 B == 0x24)
    static int Run(glf::Task::Self *self);
    static void Destroy(glf::Task::Self *self);
    static glf::Task::Self * Construct(glf::Task::Self *self, bool a2);
    static bool Wait(glf::Task::Self *self, unsigned int a2);
    static bool IsDone(glf::Task::Self *self);
    static int Done(glf::Task::Self *self);
    static int Start(glf::task_detail::Self **self);
    static int * opNew(glf::Task::Self *self);
    static void opDelete(glf::Self *a1);
    static void Destroy_eacc2ef0(glf::Task::Self *self);
    static bool CheckSize(glf::Task::Self *self);
    static inline void Destroy() { glf::Task::Destroy(g4_arg_cast<glf::Task::Self *>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Task::Self *>::value)), int>::type = 0> static inline int Done(A1 a1) { return glf::Task::Done(g4_arg_cast<glf::Task::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Task::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glf::Task::Destroy(g4_arg_cast<glf::Task::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::Task::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline bool Wait(A1 a1, A2 a2) { return glf::Task::Wait(g4_arg_cast<glf::Task::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::task_detail::Self **>::value)), int>::type = 0> static inline int Start(A1 a1) { return glf::Task::Start(g4_arg_cast<glf::task_detail::Self **>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Self *>::value)), int>::type = 0> static inline void opDelete(A1 a1) { glf::Task::opDelete(g4_arg_cast<glf::Self *>(a1)); }
    template <typename A1, typename A2> static inline int * opNew(A1 a1, A2) { return glf::Task::opNew(g4_arg_cast<glf::Task::Self *>(a1)); }
    template <typename A1, typename A2, typename A3> static inline bool IsDone(A1 a1, A2, A3) { return glf::Task::IsDone(g4_arg_cast<glf::Task::Self *>(a1)); }
    template <typename A1, typename A2, typename A3> static inline int * opNew(A1 a1, A2, A3) { return glf::Task::opNew(g4_arg_cast<glf::Task::Self *>(a1)); }
    static void operator delete(void *p) noexcept {
        glf::Task::opDelete(reinterpret_cast<glf::Self *>(p));
    }
    static void operator delete(void *, void *) noexcept {}
};

// [30] glf::TaskHandlerBase (anon off_2059FC8 [7], pure=5; sizeof=4, dsize=4, align=4)
struct TaskHandlerBase : private NonCopyable {
    struct Self { uint8_t opaque[256]; };
    virtual ~TaskHandlerBase();                             // [0..1] D1: 0x7740c0, D0: 0x774690 (= default)
    virtual int Consume() = 0;                              // [2]    __cxa_pure_virtual
    virtual bool IsEquivalent(TaskHandlerBase *other) = 0;  // [3]    __cxa_pure_virtual
    virtual void *GetTaskManagerPtr() = 0;                  // [4]    __cxa_pure_virtual
    virtual void AddCondition(TaskCondition *cond) = 0;     // [5]    __cxa_pure_virtual
    virtual void RemoveCondition(TaskCondition *cond) = 0;  // [6]    __cxa_pure_virtual
    template <typename... A> static inline void Destroy(A...) {}

};

// [31..33] glf::TaskHandlerImpl<Tag> (struct tag per DFD:429; off_206F108 [7], pure=1 for SCENE_NODE_TASK; sizeof=16)
template <typename Tag>
struct TaskHandlerImpl : public TaskHandlerBase {
    struct Self { uint8_t opaque[256]; };
    ~TaskHandlerImpl() override;                            // [0..1] D1: 0xcefe00, D0: 0xcf00a0
    bool IsEquivalent(TaskHandlerBase *other) override;     // [3]    0xcef230
    void *GetTaskManagerPtr() override;                     // [4]    0xcef9b0
    void AddCondition(TaskCondition *cond) override;        // [5]    0xcefa60
    void RemoveCondition(TaskCondition *cond) override;     // [6]    0xcefb80
    uint32_t m_implWords[3]; // +0x04..+0x0f (m_taskMgr*, etc.)
};
template <> TaskHandlerImpl<glitch::SCENE_NODE_TASK>::~TaskHandlerImpl();
template <> bool TaskHandlerImpl<glitch::SCENE_NODE_TASK>::IsEquivalent(TaskHandlerBase *other);
template <> void *TaskHandlerImpl<glitch::SCENE_NODE_TASK>::GetTaskManagerPtr();
template <> void TaskHandlerImpl<glitch::SCENE_NODE_TASK>::AddCondition(TaskCondition *cond);
template <> void TaskHandlerImpl<glitch::SCENE_NODE_TASK>::RemoveCondition(TaskCondition *cond);
extern template struct TaskHandlerImpl<glitch::SCENE_NODE_TASK>;

// [34..36] glf::TaskHandler<Tag> (struct tag per DFD:428; off_206F148 [7] for SCENE_NODE_TASK; IDENTICAL-BODY TRAP -> = default)
// sizeof: CPU_TASK=16 (EBO), CPU_GRAPHICS_TASK=24, SCENE_NODE_TASK=24
template <typename Tag>
struct TaskHandler : public TaskHandlerImpl<Tag>, public TaskHandlerConsumePolicy<Tag> {
    struct Self { uint8_t opaque[256]; };
    ~TaskHandler() override; // [0..1] D1: 0xceff50, D0: 0xcefca0 (= default)
    int Consume() override;  // [2]    0xcef8a0
};
template <> int TaskHandler<glitch::SCENE_NODE_TASK>::Consume();
extern template struct TaskHandler<glitch::SCENE_NODE_TASK>;

// [37] glf::Stream (off_206E448 [13], pure=3; sizeof=24, dsize=24, align=4)
class Stream : private NonCopyable, public ios {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~Stream();                                                                       // [0..1] D1: 0xcbefd0, D0: 0xcbf090 (= default)
    virtual int Close() = 0;                                                                 // [2]    __cxa_pure_virtual
    virtual int Read(void *buf, unsigned int sz);                                            // [3]    0xcbeff0
    virtual int ReadWithOffset(void *buf, unsigned int sz, unsigned int off);                // [4]    0xcbf000
    virtual int Write(const void *buf, unsigned int sz);                                     // [5]    0xcbf020
    virtual int ReadASync(void *b, unsigned int s, unsigned int o, void (*cb)(int, Stream &, void *), void *u); // [6] 0xcbf010
    virtual int GetOffsetAlign();                                                            // [7]    0xcbf030 (0-arg in glf_Stream.cpp)
    virtual int GetSizeAlign();                                                              // [8]    0xcbf040 (0-arg in glf_Stream.cpp)
    virtual int GetBufferAlign();                                                            // [9]    0xcbf050 (0-arg in glf_Stream.cpp)
    virtual int CanWrite() = 0;                                                              // [10]   __cxa_pure_virtual
    virtual int CanRead() = 0;                                                               // [11]   __cxa_pure_virtual
    virtual bool IsOpened() const;                                                           // [12]   0xcbf060
    uint32_t m_streamWords[5]; // +0x04..+0x17
    static void Destroy(glf::Stream::Self *self);
    static int Read();
    static int ReadWithOffset();
    static int ReadASync();
    static int Write();
    static int IsOpened(glf::Stream::Self *self);
    static void Destroy_eacbf090(glf::Stream::Self *self);
    static glf::Stream::Self * Construct(glf::Stream::Self *self);
    static int GetLastError(glf::Stream::Self *self);
    static int IsBusy(glf::Stream::Self *self);
    static int WaitASync(glf::Stream::Self *self);
    template <typename T, typename std::enable_if<!std::is_convertible<T, glf::Stream::Self *>::value, int>::type = 0> static inline int IsOpened(T self) { return IsOpened((glf::Stream::Self *)(uintptr_t)self); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Stream::Self *>::value)), int>::type = 0> static inline glf::Stream::Self * Construct(A1 a1) { return glf::Stream::Construct(g4_arg_cast<glf::Stream::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Stream::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glf::Stream::Destroy(g4_arg_cast<glf::Stream::Self *>(a1)); }
};

// [38] glf::IOStream (off_206E488 [18], pure=6; sizeof=32, dsize=32, align=4)
class IOStream : public Stream {
public:
    struct Self { uint8_t opaque[256]; };
    struct FilePosition {
        struct Self { uint8_t opaque[256]; };
        uint32_t m_size; // +0x00
        uint32_t m_pos;  // +0x04
        static glf::IOStream::FilePosition::Self * SetFileSize(glf::IOStream::FilePosition::Self *self, unsigned int a2);
        static int GetFileSize(glf::IOStream::FilePosition::Self *self);
        static int Skip(glf::IOStream::FilePosition::Self *self, int a2);
        static unsigned int Append(glf::IOStream::FilePosition::Self *self, int a2);
        static int Seek(glf::IOStream::FilePosition::Self *a1, int a2, int a3);
        static int Tell(glf::IOStream::FilePosition::Self *self);
        static glf::IOStream::FilePosition::Self *ConstructLegacy(glf::IOStream::FilePosition::Self *self) __asm__("_ZN3glf8IOStream12FilePosition12FilePositionEPNS1_4SelfE");
        static inline int GetFileSize() { return glf::IOStream::FilePosition::GetFileSize(g4_arg_cast<glf::IOStream::FilePosition::Self *>(0)); }
        static inline int Tell() { return glf::IOStream::FilePosition::Tell(g4_arg_cast<glf::IOStream::FilePosition::Self *>(0)); }
        template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::IOStream::FilePosition::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int Skip(A1 a1, A2 a2) { return glf::IOStream::FilePosition::Skip(g4_arg_cast<glf::IOStream::FilePosition::Self *>(a1), g4_arg_cast<int>(a2)); }
        template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::IOStream::FilePosition::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline unsigned int Append(A1 a1, A2 a2) { return glf::IOStream::FilePosition::Append(g4_arg_cast<glf::IOStream::FilePosition::Self *>(a1), g4_arg_cast<int>(a2)); }
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::IOStream::FilePosition::Self *>::value)), int>::type = 0> static inline int GetFileSize(A1 a1) { return glf::IOStream::FilePosition::GetFileSize(g4_arg_cast<glf::IOStream::FilePosition::Self *>(a1)); }
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::IOStream::FilePosition::Self *>::value)), int>::type = 0> static inline int Tell(A1 a1) { return glf::IOStream::FilePosition::Tell(g4_arg_cast<glf::IOStream::FilePosition::Self *>(a1)); }
    };
    ~IOStream() override;                                  // [0..1] D1: 0xcbf2f0, D0: 0xcbf320 (= default)
    virtual int GetSize() const = 0;                       // [13]   __cxa_pure_virtual
    virtual int CanSeek() = 0;                             // [14]   __cxa_pure_virtual (non-const matches FileStreamImpl/MemoryStream)
    virtual int Seek(int off, ios::seek dir);              // [15]   0xcbf070
    virtual int Tell() const = 0;                          // [16]   __cxa_pure_virtual
    virtual int Peek(void *buf, unsigned int sz);          // [17]   0xcbf080
    FilePosition m_filePos; // +0x18..+0x1f (8 B)
    static int Seek();
    static int Peek();
    static bool IsEof(glf::IOStream::Self *self);
    static glf::IOStream::Self * Construct(glf::IOStream::Self *self);
    static void Destroy(glf::IOStream::Self *self);
    static void Destroy_eacbf320(glf::IOStream::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::IOStream::Self *>::value)), int>::type = 0> static inline glf::IOStream::Self * Construct(A1 a1) { return glf::IOStream::Construct(g4_arg_cast<glf::IOStream::Self *>(a1)); }
};

// [39] glf::FileStreamImpl (off_206E148 [18]; sizeof=52, dsize=52, align=4)
class FileStreamImpl : public IOStream {
public:
    struct Self { uint8_t opaque[256]; };
    class Impl;
    ~FileStreamImpl() override;                                                              // [0..1] D1: 0xcb8bc0, D0: 0xcb8c40
    int Close() override;                                                                    // [2]    0xcb8b70
    int Read(void *buf, unsigned int sz) override;                                           // [3]    0xcb7570
    int ReadWithOffset(void *buf, unsigned int sz, unsigned int off) override;               // [4]    0xcb7340
    int Write(const void *buf, unsigned int sz) override;                                    // [5]    0xcb7400
    int ReadASync(void *b, unsigned int s, unsigned int o, void (*cb)(int, Stream &, void *), void *u) override; // [6] 0xcb7800
    int CanWrite() override;                                                                 // [10]   0xcb7310
    int CanRead() override;                                                                  // [11]   0xcb7300
    int GetSize() const override;                                                            // [13]   0xcb7490
    int CanSeek() override;                                                                  // [14]   0xcb72f0 (0-arg in glf_FileStreamImpl.cpp)
    int Seek(int off, ios::seek dir) override;                                               // [15]   0xcb74e0
    int Tell() const override;                                                               // [16]   0xcb7320
    int Peek(void *buf, unsigned int sz) override;                                           // [17]   0xcb7370
    uint32_t m_fsImplWords[5]; // +0x20..+0x33 (m_impl* @ +0x30)
    static uintptr_t _Open;
    static int CanRead(glf::FileStreamImpl::Self *self);
    static bool CanWrite(glf::FileStreamImpl::Self *self);
    static int Tell(glf::FileStreamImpl::Self *self);
    static int ReadWithOffset(glf::FileStreamImpl::Self *self, void *a2, unsigned int a3, unsigned int a4);
    static int Peek(glf::FileStreamImpl::Self *self, void *a2, unsigned int a3);
    static int Write(glf::FileStreamImpl::Self *self, const void *a2, unsigned int a3);
    static int GetSize(glf::FileStreamImpl::Self *self);
    static int Seek(int a1, int a2, int a3);
    static int Read(glf::FileStreamImpl::Self *self, int a2, unsigned int a3);
    static int ReadASync(glf::FileStreamImpl::Self *self, void *a2, unsigned int a3, unsigned int a4, void (*a5)(int, glf::Stream::Self *, void *), void *a6);
    static void DispatchDoneReads();
    static glf::FileStreamImpl::Self * Construct(glf::FileStreamImpl::Self *self);
    static int CheckCrc(glf::FileStreamImpl::Self *self, glf::CrcChecker::Self *a2);
    static int Open(int a1, int a2, char *a3);
    static int Open(int a1, char *a2, char *a3);
    static int Construct(glf::IOStream::Self *a1, char *a2, char *a3);
    static bool IsEof(glf::FileStreamImpl::Self *self);
    static int IsMemoryCached(glf::FileStreamImpl::Self *self);
    static int CancelAsync(glf::FileStreamImpl::Self *self, void (*a2)(int, glf::Stream::Self *, void *), void *a3);
    static int WaitASync(glf::FileStreamImpl::Self *self, glf::FileStreamImpl::Self *a2);
    static int Close(glf::FileStreamImpl::Self *self);
    static void Destroy(glf::FileStreamImpl::Self *self);
    static void Destroy_eacb8c40(glf::FileStreamImpl::Self *self);
    static int CopyPath(char **self, glf::Self *a2, char *a3);
    static int GetPath(int a1, int *a2);
    static int GetFilename(glf::FileStreamImpl::Self *self);
    static void * Construct(void *self, const void *a2, int a3);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::FileStreamImpl::Self *>::value)), int>::type = 0> static inline int CanRead(A1 a1) { return glf::FileStreamImpl::CanRead(g4_arg_cast<glf::FileStreamImpl::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::IOStream::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value) || (g4_can_pass<A1, void *>::value && g4_can_pass<A2, const void *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3) { return glf::FileStreamImpl::Construct(g4_arg_cast<glf::IOStream::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3)); }
    template <typename A1, typename A2, typename A3> static inline int GetSize(A1 a1, A2, A3) { return glf::FileStreamImpl::GetSize(g4_arg_cast<glf::FileStreamImpl::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int Seek(A1 a1, A2 a2, A3 a3) { return glf::FileStreamImpl::Seek(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, char **>::value && g4_can_pass<A2, glf::Self *>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> static inline int CopyPath(A1 a1, A2 a2, A3 a3) { return glf::FileStreamImpl::CopyPath(g4_arg_cast<char **>(a1), g4_arg_cast<glf::Self *>(a2), g4_arg_cast<char *>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, char *>::value) || (g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char *>::value)), int>::type = 0> static inline int Open(A1 a1, A2 a2, A3 a3) { return glf::FileStreamImpl::Open(g4_arg_cast<int>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<char *>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::FileStreamImpl::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> static inline int Read(A1 a1, A2 a2, A3 a3) { return glf::FileStreamImpl::Read(g4_arg_cast<glf::FileStreamImpl::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<unsigned int>(a3)); }
    template <typename A1> static inline void DispatchDoneReads(A1) { glf::FileStreamImpl::DispatchDoneReads(); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline int GetPath(A1 a1, A2 a2) { return glf::FileStreamImpl::GetPath(g4_arg_cast<int>(a1), g4_arg_cast<int *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::FileStreamImpl::Self *>::value)), int>::type = 0> static inline glf::FileStreamImpl::Self * Construct(A1 a1) { return glf::FileStreamImpl::Construct(g4_arg_cast<glf::FileStreamImpl::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::FileStreamImpl::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glf::FileStreamImpl::Destroy(g4_arg_cast<glf::FileStreamImpl::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::FileStreamImpl::Self *>::value)), int>::type = 0> static inline int GetFilename(A1 a1) { return glf::FileStreamImpl::GetFilename(g4_arg_cast<glf::FileStreamImpl::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::FileStreamImpl::Self *>::value)), int>::type = 0> static inline int Tell(A1 a1) { return glf::FileStreamImpl::Tell(g4_arg_cast<glf::FileStreamImpl::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::FileStreamImpl::Self *>::value && g4_can_pass<A2, const void *>::value && g4_can_pass<A3, unsigned int>::value)), int>::type = 0> static inline int Write(A1 a1, A2 a2, A3 a3) { return glf::FileStreamImpl::Write(g4_arg_cast<glf::FileStreamImpl::Self *>(a1), g4_arg_cast<const void *>(a2), g4_arg_cast<unsigned int>(a3)); }
};

// [40] glf::FileStream (anon off_2048D28 [18]; sizeof=52, dsize=52, align=4; WRAPPER TRAP -> = default)
class FileStream : public FileStreamImpl {
public:
    struct Self { uint8_t opaque[256]; };
    ~FileStream() override; // [0..1] D1: 0x542570, D0: 0x542930 (= default)

};

// [41] glf::FileStreamImplBase (off_206E1A8 [9]; sizeof=8, dsize=8, align=4)
class FileStreamImplBase : private NonCopyable, public ios {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~FileStreamImplBase();                                         // [0..1] D1: 0xcb8d10, D0: 0xcb8df0 (= default)
    virtual int Open(const char *path, ios::openflag flags);               // [2]    0xcb8d30
    virtual void Close();                                                  // [3]    0xcb8d40 (0-arg in glf_FileStreamImplBase.cpp)
    virtual int Seek(int off, ios::seek dir);                              // [4]    0xcb8d50
    virtual int Tell();                                                    // [5]    0xcb8d60 (0-arg in glf_FileStreamImplBase.cpp)
    virtual int Read(void *buf, unsigned int sz);                          // [6]    0xcb8d70
    virtual int ReadWithOffset(void *buf, unsigned int sz, unsigned int o);// [7]    0xcb8d80
    virtual int Write(const void *buf, unsigned int sz);                   // [8]    0xcb8d90
    FileStreamImpl *m_owner; // +0x04
    static void Destroy(glf::FileStreamImplBase::Self *self);
    static int Open();
    static int Seek();
    static int Read();
    static int ReadWithOffset();
    static int Write();
    static void Destroy_eacb8df0(glf::FileStreamImplBase::Self *self);
};

// [42] glf::FileStreamImpl::Impl (off_206E1E8 [10]; sizeof=48, dsize=48, align=4)
class FileStreamImpl::Impl : public FileStreamImplBase {
public:
    struct Self { uint8_t opaque[256]; };
    ~Impl() override;                                                       // [0..1] D1: 0xcb9a10, D0: 0xcba050
    int Open(const char *path, ios::openflag flags) override;               // [2]    0xcb9af0 [g4r_cb9af0]
    void Close() override;                                                  // [3]    0xcb9720
    int Seek(int off, ios::seek dir) override;                              // [4]    0xcb95e0
    int Tell() override;                                                    // [5]    0xcb9420
    int Read(void *buf, unsigned int sz) override;                          // [6]    0xcb97c0
    int ReadWithOffset(void *buf, unsigned int sz, unsigned int o) override;// [7]    0xcb98c0
    int Write(const void *buf, unsigned int sz) override;                   // [8]    0xcb9550
    virtual int GetSize() const;                                            // [9]    0xcb94b0
    uint32_t m_implWords[10]; // +0x08..+0x2f (raw words so C++ does not double-destroy embedded SystemImpl)
    static int Tell(glf::FileStreamImpl::Impl::Self *self);
    static int GetSize(glf::FileStreamImpl::Impl::Self *self);
    static size_t Write(glf::FileStreamImpl::Impl::Self *self, const void *ptr, size_t n);
    static char Seek(int a1, int off, int whence);
    static int Close(glf::FileStreamImpl::Impl::Self *self);
    static size_t Read(glf::FileStreamImpl::Impl::Self *self, void *ptr, size_t a3);
    static int ReadWithOffset(glf::FileStreamImpl::Impl::Self *self, void *a2, unsigned int a3, unsigned int a4);
    static void Destroy(glf::FileStreamImpl::Self **self);
    static int Open(int a1, char *a2, int16_t a3);
    static void Destroy_eacba050(glf::FileStreamImpl::Self **self);
};

// [43] glf::FileStreamSystemImpl (off_206E228 [9]; sizeof=12, dsize=12, align=4)
class FileStreamSystemImpl : public FileStreamImplBase {
public:
    struct Self { uint8_t opaque[256]; };
    ~FileStreamSystemImpl() override;                                       // [0..1] D1: 0xcb8da0, D0: 0xcb8dc0 (= default)
    int Open(const char *path, ios::openflag flags) override;               // [2]    0xcb9090
    void Close() override;                                                  // [3]    0xcb9050
    int Seek(int off, ios::seek dir) override;                              // [4]    0xcb8eb0
    int Tell() override;                                                    // [5]    0xcb8e80
    int Read(void *buf, unsigned int sz) override;                          // [6]    0xcb8f30
    int ReadWithOffset(void *buf, unsigned int sz, unsigned int o) override;// [7]    0xcb8fb0
    int Write(const void *buf, unsigned int sz) override;                   // [8]    0xcb8ef0
    FILE *m_file; // +0x08
    static void Destroy(glf::FileStreamSystemImpl::Self *self);
    static void Destroy_eacb8dc0(glf::FileStreamSystemImpl::Self *self);
    static int Tell(FILE **self);
    static bool Seek(int a1, int off, int whence);
    static size_t Write(FILE **self, void *ptr, size_t n);
    static size_t Read(glf::FileStreamSystemImpl::Self *self, void *ptr, size_t a3);
    static int ReadWithOffset(glf::FileStreamSystemImpl::Self *self, void *a2, unsigned int a3, unsigned int a4);
    static int Close(glf::FileStreamSystemImpl::Self *self);
    static int Open(int a1, char *filename, char a3);
};

// [44] glf::FsImplBase (off_206E2E8 [10]; sizeof=8, dsize=8, align=4)
class FsImplBase : private NonCopyable, public ios {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~FsImplBase();                                                                        // [0..1] D1: 0xcbe720, D0: 0xcbe800 (= default)
    virtual void init();                                                                          // [2]    0xcbe740 (0-arg in glf_FsImplBase.cpp)
    virtual bool MkDir(const char *path, ios::openflag flags);                                    // [3]    0xcbe750
    virtual int RmDir(const char *path, ios::openflag flags);                                     // [4]    0xcbe760
    virtual int EmptyDir(const char *path, ios::openflag flags);                                  // [5]    0xcbe770
    virtual bool DoesFileExist(const char *path);                                                 // [6]    0xcbe780
    virtual char *GetCwd(int size, char *buf);                                                    // [7]    0xcbe790
    virtual int SetCwd(const char *path);                                                         // [8]    0xcbe7a0
    virtual int CopyFile(const char *s, ios::openflag sf, const char *d, ios::openflag df);       // [9]    0xcbe900
    void *m_fsOwner; // +0x04
    static void Destroy(glf::FsImplBase::Self *self);
    static int MkDir();
    static int RmDir();
    static int EmptyDir();
    static int DoesFileExist();
    static void GetCwd();
    static void SetCwd();
    static void Destroy_eacbe800(glf::FsImplBase::Self *self);
    static int CopyFile(int a1, char *a2, int a3, char *a4, int a5);
};
namespace Fs {

// [45] glf::Fs::Impl (off_206E328 [10]; sizeof=8, dsize=8, align=4)
class Impl : public FsImplBase {
public:
    struct Self { uint8_t opaque[256]; };
    ~Impl() override;                                           // [0..1] D1: 0xcbe7b0, D0: 0xcbe7d0 (= default)
    bool MkDir(const char *path, ios::openflag flags) override; // [3]    0xcbe8d0
    bool DoesFileExist(const char *path) override;              // [6]    0xcbe830
    char *GetCwd(int size, char *buf) override;                 // [7]    0xcbe8a0
    int SetCwd(const char *path) override;                      // [8]    0xcbe870
    static void Destroy(Self *self);
    static void DestroyDeleting(Self *self);
    static bool DoesFileExist(Self *self, char *file);
    static int SetCwd(Self *self, char *path);
    static char *GetCwd(Self *self, size_t size, char *buf);
    static bool MkDir(int a1, char *path);
};

} // namespace Fs

// [46] glf::MemoryStream (off_206E3A8 [18]; sizeof=40, dsize=40, align=4)
class MemoryStream : public IOStream {
public:
    struct Self { uint8_t opaque[256]; };
    ~MemoryStream() override;                                       // [0..1] D1: 0xcbecf0, D0: 0xcbed40
    int Close() override;                                           // [2]    0xcbec70
    int Read(void *buf, unsigned int sz) override;                  // [3]    0xcbeb10
    int Write(const void *buf, unsigned int sz) override;           // [5]    0xcbeba0
    int CanWrite() override;                                        // [10]   0xcbeaa0 (0-arg in glf_MemoryStream.cpp)
    int CanRead() override;                                         // [11]   0xcbea90 (0-arg in glf_MemoryStream.cpp)
    int GetSize() const override;                                   // [13]   0xcbeae0
    int CanSeek() override;                                         // [14]   0xcbea80 (0-arg in glf_MemoryStream.cpp)
    int Seek(int off, ios::seek dir) override;                      // [15]   0xcbec30
    int Tell() const override;                                      // [16]   0xcbeab0
    uint32_t m_memWords[2]; // +0x20..+0x27
    static int Tell(glf::MemoryStream::Self *self);
    static int GetSize(glf::MemoryStream::Self *self);
    static unsigned int Read(glf::MemoryStream::Self *self, glf::Self *a2, signed int a3);
    static unsigned int Write(glf::MemoryStream::Self *self, void *a2, unsigned int a3);
    static int Seek(int a1, int a2, int a3);
    static int Close(void **self);
    static void Destroy(void **self);
    static void Destroy_eacbed40(void **self);
    static bool Open(void **self, void *a2, unsigned int a3, bool a4);
    static size_t LoadFileStream(void **a1, int a2);
    static size_t Construct(glf::IOStream::Self *a1, int a2);
    static bool Construct(glf::MemoryStream::Self *self, void *a2, unsigned int a3, bool a4);
    static int CanCancel();
    static void (**Construct(glf::MemoryStream::Self *self))(glf::MemoryStream::Self * self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void **>::value)), int>::type = 0> static inline int Close(A1 a1) { return glf::MemoryStream::Close(g4_arg_cast<void **>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void **>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glf::MemoryStream::Destroy(g4_arg_cast<void **>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, void **>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, unsigned int>::value && g4_can_pass<A4, bool>::value)), int>::type = 0> static inline bool Open(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::MemoryStream::Open(g4_arg_cast<void **>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<unsigned int>(a3), g4_arg_cast<bool>(a4)); }
};
namespace io2 {

// [50] glf::io2::Device (off_206D388 [22], pure=9; sizeof=20, dsize=20, align=4; dealloc=MemObject::opDelete)
class Device : public RefCounted {
public:
    struct Self { uint8_t opaque[256]; };
    ~Device() override;                                                                                            // [0..1] D1: 0xc71bc0, D0: 0xc71c50 (= default)
    virtual int Seek(uint32_t offLo, uint32_t offHi, int32_t dir) = 0;                                             // [5]    __cxa_pure_virtual (4-word ABI)
    virtual int64_t Tell() = 0;                                                                                    // [6]    __cxa_pure_virtual
    virtual int Close() = 0;                                                                                       // [7]    __cxa_pure_virtual
    virtual int64_t Peek(void *buf, int64_t count) = 0;                                                            // [8]    __cxa_pure_virtual
    virtual int64_t Read(void *buf, int64_t count) = 0;                                                            // [9]    __cxa_pure_virtual
    virtual int64_t Write(const void *buf, int64_t count) = 0;                                                     // [10]   __cxa_pure_virtual
    virtual void *Clone(bool copyPos);                                                                             // [11]   0xc71bb0
    virtual int ReadASync(void *b, int64_t n, void (*cb)(Device::Self *, int64_t, int, void *), void *u);          // [12]   0xcbf370
    virtual int WriteASync(const void *b, int64_t n, void (*cb)(Device::Self *, int64_t, int, void *), void *u);   // [13]   0xcbf3c0
    virtual int ReadASyncWithOffset(void *b, int64_t n, int64_t o, void (*cb)(Device::Self *, int64_t, int, void *), void *u); // [14] 0xcbf410
    virtual int WriteASyncWithOffset(const void *b, int64_t n, int64_t o, void (*cb)(Device::Self *, int64_t, int, void *), void *u); // [15] 0xcbf460
    virtual int CancelASync(int id);                                                                               // [16]   0xcbf4b0
    virtual int WaitASync(int id, int timeout);                                                                    // [17]   0xcbf4c0
    virtual bool AtEnd();                                                                                          // [18]   0xc71be0
    virtual int IsSequencial() = 0;                                                                                // [19]   __cxa_pure_virtual (non-const matches FileDevice)
    virtual int64_t GetSize() const = 0;                                                                           // [20]   __cxa_pure_virtual
    virtual bool IsOpen() const = 0;                                                                               // [21]   __cxa_pure_virtual
    uint32_t m_deviceWords[3]; // +0x08..+0x13
    static int Clone();
    static void Destroy(glf::io2::Device::Self *self);
    static bool AtEnd(glf::io2::Device::Self *self);
    static void Destroy_eac71c50(glf::io2::Device::Self *self);
    static int ReadASync(glf::io2::Device::Self *self, void *a2, int64_t a3, void (*a4)(glf::io2::Device::Self *, int64_t, int, void *), void *a5);
    static int WriteASync(glf::io2::Device::Self *self, const void *a2, int64_t a3, void (*a4)(glf::io2::Device::Self *, int64_t, int, void *), void *a5);
    static int ReadASyncWithOffset(glf::io2::Device::Self *self, void *a2, int64_t a3, int64_t a4, void (*a5)(glf::io2::Device::Self *, int64_t, int, void *), void *a6);
    static int WriteASyncWithOffset(glf::io2::Device::Self *self, const void *a2, int64_t a3, int64_t a4, void (*a5)(glf::io2::Device::Self *, int64_t, int, void *), void *a6);
    static int CancelASync();
    static int WaitASync();
    static int ConvertToOpenMode(int a1);
    static int ConvertToOpenMode(glf::io2::Device::Self *self);
    static int ConvertToStdIos(glf::io2::Device::Self *self);
    static char ConvertToStdIos(int a1);
    static char * ConvertMode(int a1);
    static char ConvertMode_eacbf670(int a1);
    static int ConvertToSeekDir(int a1);
    static glf::io2::Device::Self * SetError(glf::io2::Device::Self *self, int a2, const glf::ErrorCategory::Self *a3, const char *a4);
    static char * GetError(glf::io2::Device::Self *self);
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glf::io2::Device::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, const glf::ErrorCategory::Self *>::value && g4_can_pass<A4, const char *>::value)), int>::type = 0> static inline glf::io2::Device::Self * SetError(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::io2::Device::SetError(g4_arg_cast<glf::io2::Device::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<const glf::ErrorCategory::Self *>(a3), g4_arg_cast<const char *>(a4)); }
};

} // namespace io2
namespace io2 {

// [51] glf::io2::FileDevice (off_206E4E8 [29], pure=9; sizeof=48, dsize=48, align=4; dealloc=MemObject::opDelete)
class FileDevice : public Device {
public:
    struct Self { uint8_t opaque[256]; };
    ~FileDevice() override;                                                                      // [0..1] D1: 0xcbf810, D0: 0xcbf8c0
    int Close() override;                                                                        // [7]    0xcbfa60
    int IsSequencial() override;                                                                 // [19]   0xcbfde0 (0-arg in glf_io2.cpp)
    virtual int Open(const void *path, int mode);                                                // [22]   0xcbfdb0
    virtual void *Map(int64_t offset, int64_t len, int32_t mode);                                // [23]   0xcbfb40 [g4r_cbfb40]
    virtual int GetMapOffsetAlignment();                                                         // [24]   0xcbfdc0 (0-arg in glf_io2.cpp)
    virtual int GetMapSizeAlignment();                                                           // [25]   0xcbfdd0 (0-arg in glf_io2.cpp)
    virtual G4GlfSret8 GetAbsolutePath() const;                                                  // [26]   0xcbfdf0 (sret 8B Path)
    virtual void *MapV(uint32_t offLo, uint32_t offHi, uint32_t lenLo, uint32_t lenHi, int32_t mode) = 0; // [27] __cxa_pure_virtual (6-word ABI)
    virtual int UnmapV(char *ptr) = 0;                                                           // [28]   __cxa_pure_virtual
    uint32_t m_fileDeviceWords[7]; // +0x14..+0x2f
    struct MapInfo { uint8_t opaque[32]; };
    static void Destroy(void **self);
    static void Destroy_eacbf8c0(void **self);
    static glf::io2::FileDevice::Self * Construct(glf::io2::FileDevice::Self *self);
    static int Unmap(glf::io2::FileDevice::Self *self, char *a2);
    static int UnmapAll(glf::io2::FileDevice::Self *self);
    static int Close(glf::io2::FileDevice::Self *self);
    static int GetMapCount(glf::io2::FileDevice::Self *self);
    static char * GetRawFilename(glf::io2::FileDevice::Self *self);
    static char * GetFilename(glf::io2::FileDevice::Self *self);
    static int SetLogicFilename(glf::io2::FileDevice::Self *self, const glf::fs2::Path::Self *a2);
    static int Map(uint32_t *a1, int a2, int a3, int64_t a4, int64_t a5, int64_t a6, int a7, int a8, int64_t a9, int64_t a10, int a11, int a12);
    static int Open();
    static glf::io2::FileDevice::Self * GetAbsolutePath(glf::io2::FileDevice::Self *self, int a2);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::io2::FileDevice::Self *>::value && g4_can_pass<A2, const glf::fs2::Path::Self *>::value)), int>::type = 0> static inline int SetLogicFilename(A1 a1, A2 a2) { return glf::io2::FileDevice::SetLogicFilename(g4_arg_cast<glf::io2::FileDevice::Self *>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2)); }
};

} // namespace io2
namespace io2 {

// [52] glf::io2::File (off_206E868 [33], pure=13; sizeof=64, dsize=61, align=4; SPLIT DTOR; dealloc=MemObject::opDelete)
class File : public FileDevice {
public:
    struct Self { uint8_t opaque[256]; };
    ~File() override;                                   // [0..1] D1: 0xccd960, D0: 0xccd9f0 (SPLIT derived-only teardown!)
    int Close() override;                               // [7]    0xccd930
    G4GlfSret8 GetAbsolutePath() const override;        // [26]   0xccd8a0 [g4r_ccd8a0] (sret 8B Path)
    virtual bool IsClosedTemporarily() const = 0;       // [29]   __cxa_pure_virtual
    virtual int Open(const char *path, int mode) = 0;   // [30]   __cxa_pure_virtual
    virtual int CloseTemporarily() = 0;                 // [31]   __cxa_pure_virtual
    virtual int ReopenClosedTemporarily() = 0;          // [32]   __cxa_pure_virtual
    void    *m_fs;        // +0x30 (intrusive_ptr<fs2::FileSystem>, released in ~File())
    uint32_t m_posLo;     // +0x34 (align-4 split int64 @ 4mod8!)
    uint32_t m_posHi;     // +0x38
    bool     m_flag3C;    // +0x3c (dsize == 61, NO trailing pad!)
    static glf::io2::File::Self * GetAbsolutePath(glf::io2::File::Self *self, const glf::fs2::Path::Self **a2);
    static int Close(glf::io2::File::Self *self);
    static void Destroy(glf::io2::File::Self *self);
    static void Destroy_eaccd9f0(glf::io2::File::Self *self);
    static int Construct(glf::io2::FileDevice::Self *a1, int *a2);
    static int RegisterFile(glf::io2::File::Self *self);
    static int UnregisterFile(glf::io2::File::Self *self);
    static int Awaken(glf::io2::File::Self *self);
    static glf::io2::File::Self * PreventSleep(glf::io2::File::Self *self, bool a2);
    static int AllowSleep(glf::io2::File::Self *self);
    template <typename A1, typename std::enable_if<!(std::is_same<A1, glf::io2::File::Self *>::value), int>::type = 0> static inline int Awaken(A1 a1) { return glf::io2::File::Awaken(g4_arg_cast<glf::io2::File::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!(std::is_same<A1, glf::io2::File::Self *>::value), int>::type = 0> static inline int RegisterFile(A1 a1) { return glf::io2::File::RegisterFile(g4_arg_cast<glf::io2::File::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!(std::is_same<A1, glf::io2::File::Self *>::value), int>::type = 0> static inline int Close(A1 a1) { return glf::io2::File::Close(g4_arg_cast<glf::io2::File::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!(std::is_same<A1, glf::io2::File::Self *>::value), int>::type = 0> static inline int UnregisterFile(A1 a1) { return glf::io2::File::UnregisterFile(g4_arg_cast<glf::io2::File::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!(std::is_same<A1, glf::io2::File::Self *>::value), int>::type = 0> static inline void Destroy(A1 a1) { glf::io2::File::Destroy(g4_arg_cast<glf::io2::File::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::io2::FileDevice::Self *>::value && g4_can_pass<A2, int *>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return glf::io2::File::Construct(g4_arg_cast<glf::io2::FileDevice::Self *>(a1), g4_arg_cast<int *>(a2)); }
};

} // namespace io2
namespace io2 {

// [53] glf::io2::FilePosix (off_206E588 [33]; sizeof=72, dsize=72, align=4; SPLIT DTOR; dealloc=MemObject::opDelete)
class FilePosix : public File {
public:
    struct Self { uint8_t opaque[256]; };
    ~FilePosix() override;                                                                       // [0..1] D1: 0xcc08e0, D0: 0xcc0930 (SPLIT: Close() only!)
    int Seek(uint32_t offLo, uint32_t offHi, int32_t dir) override;                              // [5]    0xcc0730
    int64_t Tell() override;                                                                     // [6]    0xcc0560
    int Close() override;                                                                        // [7]    0xcc07d0
    int64_t Peek(void *buf, int64_t count) override;                                             // [8]    0xcc00e0 [g4r_cc00e0]
    int64_t Read(void *buf, int64_t count) override;                                             // [9]    0xcc0690
    int64_t Write(const void *buf, int64_t count) override;                                      // [10]   0xcc05f0
    int64_t GetSize() const override;                                                            // [20]   0xcc04e0
    bool IsOpen() const override;                                                                // [21]   0xcc00c0
    int GetMapOffsetAlignment() override;                                                        // [24]   0xcc0160 (0-arg in glf_io2.cpp)
    int GetMapSizeAlignment() override;                                                          // [25]   0xcc0180 (0-arg in glf_io2.cpp)
    void *MapV(uint32_t offLo, uint32_t offHi, uint32_t lenLo, uint32_t lenHi, int32_t mode) override; // [27] 0xcc0420
    int UnmapV(char *ptr) override;                                                              // [28]   0xcc01a0
    bool IsClosedTemporarily() const override;                                                   // [29]   0xcc00d0
    int Open(const char *path, int mode) override;                                               // [30]   0xcc0b70 [g4r_cc0b70]
    int CloseTemporarily() override;                                                             // [31]   0xcc01e0
    int ReopenClosedTemporarily() override;                                                      // [32]   0xcc0b00
    int32_t  m_fd;     // +0x40 (64)
    uint32_t m_mapLen; // +0x44 (68)
    static bool IsOpen(glf::io2::FilePosix::Self *self);
    static bool IsClosedTemporarily(glf::io2::FilePosix::Self *self);
    static int64_t Peek(glf::io2::FilePosix::Self *self, void *a2, int64_t a3);
    static bool UnmapV(glf::io2::FilePosix::Self *self, char *addr);
    static int CloseTemporarily(glf::io2::FilePosix::Self *self);
    static int Construct(glf::io2::FileDevice::Self *a1, int *a2, glf::fs2::Path::Self *a3, int a4, int a5);
    static int IsOpenAndUsable(glf::io2::FilePosix::Self *self);
    static void * MapV(glf::io2::FilePosix::Self *a1, __off_t offset, int a3, size_t len);
    static int64_t GetSize(glf::io2::FilePosix::Self *self);
    static int64_t Tell(glf::io2::FilePosix::Self *self);
    static int64_t Write(glf::io2::FilePosix::Self *self, void *buf, int64_t n);
    static int64_t Read(glf::io2::FilePosix::Self *self, void *buf, int64_t nbytes);
    static int Seek(glf::io2::FilePosix::Self *a1, __off_t offset, int a3, int a4);
    static int Close(glf::io2::FilePosix::Self *self);
    static void Destroy(glf::io2::FilePosix::Self *self);
    static void Destroy_eacc0930(glf::io2::FilePosix::Self *self);
    static int OpenFileDesc(char *file, char a3);
    static void ReopenClosedTemporarily(glf::io2::FilePosix::Self *self);
    static int Open(glf::io2::File::Self *a1, char *s, int a3);
    static glf::io2::Device::Self * CheckLastError(glf::io2::FilePosix::Self *self, char *a2);
    static void (**Construct( glf::io2::FileDevice::Self *a1, int *a2))(glf::io2::FilePosix::Self * self);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::io2::File::Self *>::value && g4_can_pass<A2, char *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline int Open(A1 a1, A2 a2, A3 a3) { return glf::io2::FilePosix::Open(g4_arg_cast<glf::io2::File::Self *>(a1), g4_arg_cast<char *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glf::io2::FileDevice::Self *>::value && g4_can_pass<A2, int *>::value && g4_can_pass<A3, glf::fs2::Path::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glf::io2::FilePosix::Construct(g4_arg_cast<glf::io2::FileDevice::Self *>(a1), g4_arg_cast<int *>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
};

} // namespace io2
namespace fs2 {

// [54] glf::fs2::FileSystem (off_206DCA8 [16]; sizeof=192, dsize=189, align=4; TAIL-PAD REUSE by IndexData@+189!; dealloc=MemObject::opDelete)
class FileSystem : public RefCounted {
public:
    struct Self { uint8_t opaque[256]; };
    ~FileSystem() override;                                                              // [0..1] D1: 0xc97b80, D0: 0xc97ee0
    virtual G4GlfSret4 GetName() const;                                                  // [5]    0xc98810 (sret 4B string)
    virtual int Mkdir(const void *path);                                                 // [6]    0xc99ba0 [g4r_c99ba0]
    virtual int Move(const void *src, const void *dst, bool overwrite);                  // [7]    0xc99b60 [g4r_c99b60]
    virtual int Remove(const void *path, bool recursive);                                // [8]    0xc99b20 [g4r_c99b20]
    virtual int Copy(const void *src, const void *dst, bool overwrite);                  // [9]    0xc99ae0 [g4r_c99ae0]
    virtual G4GlfFileStatus52 GetStatusV(const void *path);                              // [10]   0xc99c20 [g4r_c99c20] (sret 52B)
    virtual void *OpenV(const void *path, int mode);                                     // [11]   0xc99be0 [g4r_c99be0] (raw ptr, NOT sret!)
    virtual G4GlfSret4 OpenDirV(const void *path, int filter, int scanDir);              // [12]   0xc99cd0 [g4r_c99cd0] (sret 4B)
    virtual G4GlfSret4 CreateIndex(const void *path, int flags);                         // [13]   0xc9b130 (sret 4B)
    virtual G4GlfSret4 IndexAll(int flags);                                              // [14]   0xca08d0 (sret 4B)
    virtual G4GlfSret4 Index(const void *path, int flags);                               // [15]   0xca0ca0 [g4r_ca0ca0] (sret 4B)
    uint32_t m_fsWords[45]; // +0x08..+0xbb
    bool     m_flagBC;      // +0xbc (188 -> dsize == 189, NO trailing pad!)
    static void Destroy(glf::fs2::FileSystem::Self *self);
    static void Destroy_eac97ee0(glf::fs2::FileSystem::Self *self);
    static int UnlinkSelf(glf::fs2::FileSystem::Self *self);
    static char * GetRoot(glf::fs2::FileSystem::Self *self);
    static glf::fs2::FileSystem::Self * Get(glf::fs2::FileSystem::Self *self);
    static glf::fs2::FileSystem::Self * GetName(glf::fs2::FileSystem::Self *self, int a2);
    static glf::fs2::FileSystem::Self * MakeAbsolute(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, const glf::fs2::Path::Self *a3);
    static glf::fs2::FileSystem::Self * Absolute(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
    static int ResolveFromIndex(int a1, glf::fs2::Path::Self *a2, glf::fs2::IndexData **a3) __asm__("_ZN3glf3fs210FileSystem16ResolveFromIndexEiPNS0_4Path4SelfEPPNS0_9IndexData4SelfE");
    static int GatherAllSearchPaths(pthread_mutex_t **self, std::list<glf::fs2::MountPoint::Self, glf::allocator<glf::fs2::MountPoint::Self>> *a2, bool a3);
    static glf::fs2::FileSystem::Self * ResolveMount(glf::fs2::FileSystem::Self *self, pthread_mutex_t **a2, glf::fs2::Path::Self *a3, glf::fs2::Path::Self *a4);
    static int Unmount(pthread_mutex_t **self, const glf::fs2::Path::Self *a2);
    static char * GetMounts(glf::fs2::FileSystem::Self *self);
    static unsigned int Recurse(glf::fs2::FileSystem::Self *self, glf::fs2::IndexData *a2, int a3, const glf::fs2::PathInfo::Self *a4, char a5) __asm__("_ZN3glf3fs210FileSystem7RecurseEPNS1_4SelfEPNS0_9IndexData4SelfEiPKNS0_8PathInfo4SelfEc");
    static int ClearIndex(int a1, uint32_t *a2);
    static void * GetError(glf::fs2::FileSystem::Self *self);
    static uint32_t * SetError(glf::fs2::FileSystem::Self *self, int a2, const glf::ErrorCategory::Self *a3, const char *a4);
    static int Copy(glf::fs2::FileSystem::Self *self);
    static int Remove(glf::fs2::FileSystem::Self *self);
    static int Move(glf::fs2::FileSystem::Self *self);
    static int Mkdir(glf::fs2::FileSystem::Self *self);
    static int OpenV(glf::fs2::FileSystem::Self *a1);
    static glf::fs2::FileSystem::Self * GetStatusV(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2);
    static uint32_t * OpenDirV(uint32_t *a1, glf::fs2::FileSystem::Self *a2);
    static int * LoadIndex(int *a1, int a2, int a3, volatile int32_t **a4);
    static int RemoveIndex(int a1, volatile int32_t **a2);
    static glf::fs2::FileSystem::Self * ForceLowerCase(glf::fs2::FileSystem::Self *self, bool a2);
    static int IsForcingLowerCase(glf::fs2::FileSystem::Self *self);
    static char * GetMetrics(glf::fs2::FileSystem::Self *self);
    static char * GetMetrics_eac99f00(glf::fs2::FileSystem::Self *self);
    static int ResetMetrics(glf::fs2::FileSystem::Self *self);
    static glf::fs2::FileSystem::Self * GetThreadSearchPaths(glf::fs2::FileSystem::Self *self, int a2);
    static glf::fs2::FileSystem::Self * GetSearchPaths(glf::fs2::FileSystem::Self *self, int a2);
    static int GetModifyPathFunction(glf::fs2::FileSystem::Self *self);
    static glf::fs2::FileSystem::Self * FixPath(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
    static uint32_t * OpenDirNoSearchPaths(uint32_t *a1, glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3, int a4, int a5);
    static glf::Self ** OpenDir(glf::Self **a1, pthread_mutex_t **a2, glf::fs2::Path::Self *a3, int a4, int a5);
    static unsigned int Walk(pthread_mutex_t **self, const glf::fs2::Path::Self *a2, glf::fs2::IndexData *a3, int a4, uint16_t a5, const glf::fs2::Path::Self *a6, bool a7) __asm__("_ZN3glf3fs210FileSystem4WalkEPP15pthread_mutex_tPKNS0_4Path4SelfEPNS0_9IndexData4SelfEitS8_b");
    static glf::fs2::FileSystem::Self * CreateIndex(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::RefCounted::Self *a3, int a4);
    static glf::RefCounted::Self * OpenNoSearchPaths(const glf::fs2::Path::Self *a1, glf::fs2::Path::Self *a2, int a3);
    static glf::RefCounted::Self * Open(glf::fs2::FileSystem::Self *a1, glf::fs2::Path::Self *a2, int a3);
    static glf::Self ** GetStatusNoSearchPaths(glf::Self **a1, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3, uint32_t *a4);
    static glf::fs2::FileSystem::Self * GetStatusNoSearchPaths(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
    static glf::Self ** GetStatus(glf::Self **a1, glf::fs2::FileSystem::Self *a2, glf::fs2::Path::Self *a3, uint32_t *a4);
    static glf::fs2::FileSystem::Self * GetStatus(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
    static glf::fs2::FileSystem::Self * Exists(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2);
    static glf::fs2::FileSystem::Self * IsDirectory(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2);
    static glf::fs2::FileSystem::Self * IsFile(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2);
    static int64_t FileSize(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2);
    static int GetFileType(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2);
    static int GetPermissions(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2);
    static glf::RefCounted::Self * OpenTemp(glf::fs2::Path::Self *a1, int a2, char a3, char *a4, char *a5);
    static glf::fs2::FileSystem::Self * GetAbsolute(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
    static glf::fs2::FileSystem::Self * ResolveFromSearchPaths(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3, glf::fs2::Path::Self *a4, bool a5);
    static volatile int32_t ** Combine(volatile int32_t **a1, glf::RefCounted::Self **a2, glf::RefCounted::Self **a3);
    static glf::fs2::FileSystem::Self *CreateIndex(glf::fs2::FileSystem::Self *self, const std::list<glf::fs2::MountPoint::Self, glf::allocator<glf::fs2::MountPoint::Self>> *a2, uint32_t *a3, glf::fs2::IndexData *a4) __asm__("_ZN3glf3fs210FileSystem11CreateIndexEPNS1_4SelfEPKNSt6__ndk14listINS0_10MountPoint4SelfENS_9allocatorIS7_EEEEPjPNS0_9IndexData4SelfE");
    static glf::fs2::FileSystem::Self * Construct(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2);
    static glf::fs2::FileSystem::Self * Construct(glf::fs2::FileSystem::Self *self);
    static glf::fs2::FileSystem::Self *ResolveMount2(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, const glf::fs2::IndexData *a3, glf::fs2::Path::Self *a4, glf::fs2::Path::Self *a5) __asm__("_ZN3glf3fs210FileSystem13ResolveMount2EPNS1_4SelfEPKNS0_4Path4SelfEPKNS0_9IndexData4SelfEPS5_SC_");
    static glf::fs2::FileSystem::Self * GetNormalized(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Self *a3);
    static glf::fs2::FileSystem::Self * MakeCanonical(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, const glf::fs2::Path::Self *a3);
    static glf::fs2::FileSystem::Self * MakeRelative(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, const glf::fs2::Path::Self *a3);
    static glf::fs2::FileSystem::Self * Relative(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
    static glf::fs2::FileSystem::Self * GetRelative(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
    static glf::fs2::FileSystem::Self * Canonical(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
    static glf::fs2::FileSystem::Self * Normalized(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Self *a3);
    static int Mount(int a1, glf::fs2::Path::Self *a2, int *a3, glf::RefCounted::Self *a4);
    static glf::fs2::FileSystem::Self *Index(glf::fs2::FileSystem::Self *self, pthread_mutex_t **a2, uint32_t *a3, glf::fs2::IndexData *a4) __asm__("_ZN3glf3fs210FileSystem5IndexEPNS1_4SelfEPP15pthread_mutex_tPjPNS0_9IndexData4SelfE");
    static glf::fs2::FileSystem::Self *IndexAll(glf::fs2::FileSystem::Self *self, pthread_mutex_t **a2, glf::fs2::IndexData *a3) __asm__("_ZN3glf3fs210FileSystem8IndexAllEPNS1_4SelfEPP15pthread_mutex_tPNS0_9IndexData4SelfE");
    static int AddIndex(int a1, int *a2);
    static glf::fs2::FileSystem::Self * Index(glf::fs2::FileSystem::Self *self, pthread_mutex_t **a2, int a3, int a4);
    static int ListDir(pthread_mutex_t **a1, glf::fs2::Path::Self *a2, int a3, int a4, int a5);
    static glf::fs2::FileSystem::Self * NewNative(glf::fs2::FileSystem::Self *self, const glf::fs2::Path::Self *a2);
    static void (*SetModifyPathFunction( Self *self, void (*a2)(glf::fs2::Path::Self *)))(glf::fs2::Path::Self *);
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(g4_can_pass<A1, int>::value && g4_can_pass<A2, glf::fs2::Path::Self *>::value && g4_can_pass<A3, glf::fs2::IndexData **>::value), int>::type = 0> static inline int ResolveFromIndex(A1 a1, A2 a2, A3 a3) { return ResolveFromIndex(g4_arg_cast<int>(a1), g4_arg_cast<glf::fs2::Path::Self *>(a2), g4_arg_cast<glf::fs2::IndexData **>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!(g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, glf::fs2::IndexData *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, const glf::fs2::PathInfo::Self *>::value && g4_can_pass<A5, char>::value), int>::type = 0> static inline unsigned int Recurse(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return Recurse(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<glf::fs2::IndexData *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<const glf::fs2::PathInfo::Self *>(a4), g4_arg_cast<char>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline glf::fs2::FileSystem::Self * ResolveFromSearchPaths(A1 a1, A2 a2, A3 a3, A4 a4) { return ResolveFromSearchPaths(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3), g4_arg_cast<glf::fs2::Path::Self *>(a4), false); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!(g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, const std::list<glf::fs2::MountPoint::Self, glf::allocator<glf::fs2::MountPoint::Self>> *>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, glf::fs2::IndexData *>::value) && !(g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, const glf::fs2::Path::Self *>::value && g4_can_pass<A3, glf::RefCounted::Self *>::value && g4_can_pass<A4, int>::value), int>::type = 0> static inline glf::fs2::FileSystem::Self *CreateIndex(A1 a1, A2 a2, A3 a3, A4 a4) { return CreateIndex(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<const std::list<glf::fs2::MountPoint::Self, glf::allocator<glf::fs2::MountPoint::Self>> *>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<glf::fs2::IndexData *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!(g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, const glf::fs2::Path::Self *>::value && g4_can_pass<A3, const glf::fs2::IndexData *>::value && g4_can_pass<A4, glf::fs2::Path::Self *>::value && g4_can_pass<A5, glf::fs2::Path::Self *>::value), int>::type = 0> static inline glf::fs2::FileSystem::Self *ResolveMount2(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return ResolveMount2(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2), g4_arg_cast<const glf::fs2::IndexData *>(a3), g4_arg_cast<glf::fs2::Path::Self *>(a4), g4_arg_cast<glf::fs2::Path::Self *>(a5)); }
    template <typename A1, typename A2, typename A3, typename A4> static inline glf::fs2::FileSystem::Self *ResolveMount2(A1 a1, A2 a2, A3 a3, A4 a4) { return ResolveMount2(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2), g4_arg_cast<const glf::fs2::IndexData *>(a3), g4_arg_cast<glf::fs2::Path::Self *>(a4), nullptr); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!(g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, pthread_mutex_t **>::value && g4_can_pass<A3, glf::fs2::IndexData *>::value), int>::type = 0> static inline glf::fs2::FileSystem::Self *IndexAll(A1 a1, A2 a2, A3 a3) { return IndexAll(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<pthread_mutex_t **>(a2), g4_arg_cast<glf::fs2::IndexData *>(a3)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, const glf::fs2::Path::Self *>::value)), int>::type = 0> static inline glf::fs2::FileSystem::Self * Construct(A1 a1, A2 a2) { return glf::fs2::FileSystem::Construct(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline glf::fs2::FileSystem::Self * GetSearchPaths(A1 a1, A2 a2) { return glf::fs2::FileSystem::GetSearchPaths(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, const glf::fs2::Path::Self *>::value && g4_can_pass<A3, glf::fs2::Path::Self *>::value)), int>::type = 0> static inline glf::fs2::FileSystem::Self * Canonical(A1 a1, A2 a2, A3 a3) { return glf::fs2::FileSystem::Canonical(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, glf::fs2::Path::Self *>::value && g4_can_pass<A3, int>::value)), int>::type = 0> static inline glf::RefCounted::Self * Open(A1 a1, A2 a2, A3 a3) { return glf::fs2::FileSystem::Open(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<glf::fs2::Path::Self *>(a2), g4_arg_cast<int>(a3)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value)), int>::type = 0> static inline glf::fs2::FileSystem::Self * Construct(A1 a1) { return glf::fs2::FileSystem::Construct(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1)); }
    template <typename A1> static inline glf::fs2::FileSystem::Self * FixPath(A1 a1) { return glf::fs2::FileSystem::FixPath(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(0), g4_arg_cast<glf::fs2::Path::Self *>(0)); }
    template <typename A1, typename A2> static inline glf::fs2::FileSystem::Self * GetStatus(A1 a1, A2 a2) { return glf::fs2::FileSystem::GetStatus(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2), g4_arg_cast<glf::fs2::Path::Self *>(0)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, const glf::fs2::Path::Self *>::value && g4_can_pass<A3, glf::fs2::Path::Self *>::value)), int>::type = 0> static inline glf::fs2::FileSystem::Self * GetStatus(A1 a1, A2 a2, A3 a3) { return glf::fs2::FileSystem::GetStatus(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glf::Self **>::value && g4_can_pass<A2, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A3, glf::fs2::Path::Self *>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> static inline glf::Self ** GetStatus(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::fs2::FileSystem::GetStatus(g4_arg_cast<glf::Self **>(a1), g4_arg_cast<glf::fs2::FileSystem::Self *>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3), g4_arg_cast<uint32_t *>(a4)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, const glf::fs2::Path::Self *>::value && g4_can_pass<A3, glf::fs2::Path::Self *>::value)), int>::type = 0> static inline glf::fs2::FileSystem::Self * GetStatusNoSearchPaths(A1 a1, A2 a2, A3 a3) { return glf::fs2::FileSystem::GetStatusNoSearchPaths(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glf::Self **>::value && g4_can_pass<A2, const glf::fs2::Path::Self *>::value && g4_can_pass<A3, glf::fs2::Path::Self *>::value && g4_can_pass<A4, uint32_t *>::value)), int>::type = 0> static inline glf::Self ** GetStatusNoSearchPaths(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::fs2::FileSystem::GetStatusNoSearchPaths(g4_arg_cast<glf::Self **>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3), g4_arg_cast<uint32_t *>(a4)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, pthread_mutex_t **>::value && g4_can_pass<A3, uint32_t *>::value && g4_can_pass<A4, glf::fs2::IndexData *>::value) || (g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, pthread_mutex_t **>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline glf::fs2::FileSystem::Self *Index(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::fs2::FileSystem::Index(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<pthread_mutex_t **>(a2), g4_arg_cast<uint32_t *>(a3), g4_arg_cast<glf::fs2::IndexData *>(a4)); }
    template <typename A1> static inline glf::Self ** OpenDir(A1 a1) { return glf::fs2::FileSystem::OpenDir(g4_arg_cast<glf::Self **>(a1), g4_arg_cast<pthread_mutex_t **>(0), g4_arg_cast<glf::fs2::Path::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1> static inline uint32_t * OpenDirNoSearchPaths(A1 a1) { return glf::fs2::FileSystem::OpenDirNoSearchPaths(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<glf::fs2::Path::Self *>(0), g4_arg_cast<glf::fs2::Path::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1> static inline uint32_t * SetError(A1 a1) { return glf::fs2::FileSystem::SetError(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<int>(0), g4_arg_cast<const glf::ErrorCategory::Self *>(0), g4_arg_cast<const char *>(0)); }
    template <typename A1> static inline unsigned int Walk(A1 a1) { return glf::fs2::FileSystem::Walk(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(0), g4_arg_cast<glf::fs2::IndexData *>(0), g4_arg_cast<int>(0), g4_arg_cast<uint16_t>(0), g4_arg_cast<const glf::fs2::Path::Self *>(0), g4_arg_cast<bool>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename A7, typename std::enable_if<!((g4_can_pass<A1, pthread_mutex_t **>::value && g4_can_pass<A2, const glf::fs2::Path::Self *>::value && g4_can_pass<A3, glf::fs2::IndexData *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, uint16_t>::value && g4_can_pass<A6, const glf::fs2::Path::Self *>::value && g4_can_pass<A7, bool>::value)), int>::type = 0> static inline unsigned int Walk(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6, A7 a7) { return glf::fs2::FileSystem::Walk(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<const glf::fs2::Path::Self *>(a2), g4_arg_cast<glf::fs2::IndexData *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<uint16_t>(a5), g4_arg_cast<const glf::fs2::Path::Self *>(a6), g4_arg_cast<bool>(a7)); }
};

} // namespace fs2
namespace fs2 {

// [55] glf::fs2::FileSystemPosix (off_206DD28 [16]; sizeof=192, dsize=189, align=4; WRAPPER TRAP -> = default; ctor-name; dealloc=MemObject::opDelete)
class FileSystemPosix : public FileSystem {
public:
    struct Self { uint8_t opaque[256]; };
    ~FileSystemPosix() override;                                                         // [0..1] D1: 0xca2f00, D0: 0xca2f30 (= default)
    int Mkdir(const void *path) override;                                                // [6]    0xca35b0 [g4r_ca35b0]
    int Move(const void *src, const void *dst, bool overwrite) override;                 // [7]    0xca34b0
    int Remove(const void *path, bool recursive) override;                               // [8]    0xca3fc0 [g4r_ca3fc0]
    int Copy(const void *src, const void *dst, bool overwrite) override;                 // [9]    0xca3b40
    G4GlfFileStatus52 GetStatusV(const void *path) override;                             // [10]   0xca4310 (sret 52B)
    void *OpenV(const void *path, int mode) override;                                    // [11]   0xca3890 [g4r_ca3890] (raw ptr!)
    G4GlfSret4 OpenDirV(const void *path, int filter, int scanDir) override;             // [12]   0xca3720 (sret 4B)
    static void Destroy(glf::fs2::FileSystemPosix::Self *self);
    static void Destroy_eaca2f30(glf::fs2::FileSystemPosix::Self *self);
    static uint32_t * CheckLastError(glf::fs2::FileSystemPosix::Self *self, char *a2, bool a3);
    static bool Move(glf::fs2::FileSystemPosix::Self *self, const glf::fs2::Path::Self *a2, const glf::fs2::Path::Self *a3, bool a4);
    static int Mkdir(glf::fs2::FileSystemPosix::Self *self, const glf::fs2::Path::Self *a2);
    static uint32_t * OpenDirV(uint32_t *a1, glf::fs2::FileSystem::Self *a2, glf::fs2::Path::Self *a3, int a4, int a5);
    static glf::io2::FileDevice::Self * OpenV(glf::fs2::FileSystemPosix::Self *a1, glf::fs2::Path::Self *a2, int a3, int a4, int a5, int a6);
    static bool Remove(glf::fs2::FileSystemPosix::Self *self, const glf::fs2::Path::Self *a2);
    static bool Copy(pthread_mutex_t **self, const glf::fs2::Path::Self *a2, const glf::fs2::Path::Self *a3, bool a4);
    static int Remove(pthread_mutex_t **self, const glf::fs2::Path::Self *a2, bool a3);
    static glf::fs2::FileSystemPosix::Self * GetStatusV(glf::fs2::FileSystemPosix::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
    static void (**ConstructLegacy(::glf::fs2::FileSystemPosix::Self *self, const glf::fs2::Path::Self *a2))(::glf::fs2::FileSystemPosix::Self *) __asm__("_ZN3glf3fs215FileSystemPosix15FileSystemPosixEPNS1_4SelfEPKNS0_4Path4SelfE");
};

} // namespace fs2
namespace fs2 {

// [56] glf::fs2::IndexData (off_206DE28 [16]; sizeof=400, dsize=400, align=4; PACKS bool@189!; SPLIT DTOR; dealloc=MemObject::opDelete)
class IndexData : public FileSystem {
public:
    struct Self { uint8_t opaque[256]; };
    ~IndexData() override;                                                               // [0..1] D1: 0xca4f60, D0: 0xca50f0 (SPLIT derived-only!)
    G4GlfSret4 GetName() const override;                                                 // [5]    0xca5800 (sret 4B)
    G4GlfFileStatus52 GetStatusV(const void *path) override;                             // [10]   0xca9d10 (sret 52B)
    void *OpenV(const void *path, int mode) override;                                    // [11]   0xcaa260 (raw ptr!)
    G4GlfSret4 OpenDirV(const void *path, int filter, int scanDir) override;             // [12]   0xca9bd0 (sret 4B)
    bool     m_flagBD;        // +0xbd (189 — reuses FileSystem tail pad!)
    uint32_t m_idxWords[52];  // +0xc0..+0x18f (words 48..99; Path@+0xc0, vectors@words 52,55,58..97)
    static uintptr_t Hash;
    static void Destroy(glf::Self **self);
    static void Destroy_eaca50f0(glf::Self **self);
    static glf::fs2::IndexData::Self * GetName(glf::fs2::IndexData::Self *self, int a2);
    static void * GetRoot();
    static unsigned int FindFsIdx(glf::fs2::IndexData::Self *self, glf::fs2::FileSystem::Self *a2);
    static unsigned int FindFsRootIdx(glf::fs2::Path::Self **self, const glf::fs2::Path::Self *a2);
    static int ResolveOffsets();
    static glf::fs2::IndexData::Self * Construct(glf::fs2::IndexData::Self *self);
    static volatile int32_t ** Combine(volatile int32_t **a1);
    static glf::fs2::IndexData::Self * GetFileSystem(glf::fs2::IndexData::Self *self, unsigned int a2, int a3);
    static int GetAltPath(glf::fs2::IndexData::Self *self, unsigned int a2);
    static int GetFolderIdx(glf::fs2::IndexData::Self *self, uint16_t a2);
    static unsigned int Reserve(glf::Self **self, int a2, size_t a3, uint16_t a4);
    static unsigned int ComputeSize(glf::fs2::IndexData::Self *self);
    static bool IsIndexed(glf::fs2::IndexData::Self *self, int a2);
    static int Clear(glf::fs2::IndexData::Self *self, int a2);
    static bool IsAnyIndexed(glf::fs2::IndexData::Self *self, int a2);
    static int Save(char *a1, glf::fs2::Path::Self *a2, volatile int32_t **a3);
    static bool IsDir(glf::fs2::IndexData::Self *self, unsigned int a2);
    static int GetFolderName(glf::fs2::IndexData::Self *self, uint16_t a2);
    static int GetFileName(glf::fs2::IndexData::Self *self, unsigned int a2);
    static unsigned int GetSubFileIdx(glf::fs2::IndexData::Self *a1, int16_t a2, size_t a3, int a4, const void **a5, char a6);
    static unsigned int GetSubFileIdx(glf::fs2::IndexData::Self *a1, uint16_t a2, const void **a3);
    static int GetSubFolder(glf::fs2::IndexData::Self *self, uint16_t a2, uint16_t a3);
    static int16_t GetSubFolderIdx(glf::fs2::IndexData::Self *self, uint16_t a2, uint16_t a3);
    static int GetSubFolderName(glf::fs2::IndexData::Self *self, uint16_t a2, uint16_t a3);
    static int IsSorted(glf::fs2::IndexData::Self *self, uint16_t a2);
    static int GetSubFolderIdx(glf::fs2::IndexData::Self *a1, int16_t a2, uint16_t a3, uint16_t a4, int a5);
    static void Print(glf::fs2::IndexData::Self *a1, uint16_t a2, char *a3, FILE *stream);
    static int GetSubFolderIdx(glf::fs2::IndexData::Self *a1, uint16_t a2, const void **a3);
    static int GetSubFolderIdx(glf::fs2::IndexData::Self *self, uint16_t a2, const char *s);
    static unsigned int GetEntryIdx(glf::fs2::IndexData::Self *self, const glf::fs2::Path::Self *a2);
    static unsigned int GetFolderIdx(glf::fs2::IndexData::Self *a1, int a2);
    static int * OpenDirV(int *a1, glf::fs2::IndexData::Self *a2, glf::fs2::Path::Self *a3, int a4, int a5);
    static glf::fs2::IndexData::Self * GetStatusV(glf::fs2::IndexData::Self *self, const glf::fs2::Path::Self *a2, glf::fs2::Path::Self *a3);
    static int GetParentIdx(glf::fs2::IndexData::Self *self, uint16_t a2);
    static int GetParentIdx(glf::fs2::IndexData::Self *self, unsigned int a2);
    static glf::fs2::IndexData::Self * GetFullpath(glf::fs2::IndexData::Self *self, glf::fs2::IndexData::Self *a2, unsigned int a3);
    static int OpenV(glf::fs2::IndexData::Self *a1, glf::fs2::Path::Self *a2, int a3);
    static int GetFileType(glf::fs2::IndexData::Self *self, unsigned int a2);
    static int GetPermissions(glf::fs2::IndexData::Self *self, unsigned int a2);
    static int64_t GetFileSize(glf::fs2::IndexData::Self *self, unsigned int a2);
    static int SortEntries(glf::fs2::IndexData::Self *self, uint16_t a2);
    static int Lock(glf::fs2::IndexData::Self *self, int a2, bool a3);
    static unsigned int NewEntry(glf::fs2::IndexData::Self *self, int a2, uint16_t a3, char *a4, glf::fs2::FileSystem::Self *a5, const glf::fs2::Path::Self *a6);
    static unsigned int NewFile(glf::fs2::IndexData::Self *self, int a2, uint16_t a3, char *a4, glf::fs2::FileSystem::Self *a5, const glf::fs2::Path::Self *a6);
    static int NewDir(glf::fs2::IndexData::Self *self, int a2, uint16_t a3, char *a4, glf::fs2::FileSystem::Self *a5, const glf::fs2::Path::Self *a6);
    static int Construct(glf::fs2::FileSystem::Self *a1, glf::fs2::Path::Self *a2, int a3, glf::fs2::FileSystem::Self **a4);
    static int Load(glf::fs2::IndexData::Self *a1, glf::fs2::Path::Self *a2, volatile int32_t **a3);
    static glf::fs2::FileSystem::Self * FromFile(glf::fs2::Path::Self *a1, volatile int32_t **a2);
    static glf::fs2::Path::Self *Construct(glf::fs2::FileSystem::Self *a1);
    template <typename A1, typename A2> static inline glf::fs2::IndexData::Self * GetFullpath(A1 a1, A2 a2) { return glf::fs2::IndexData::GetFullpath(g4_arg_cast<glf::fs2::IndexData::Self *>(a1), g4_arg_cast<glf::fs2::IndexData::Self *>(a2), g4_arg_cast<unsigned int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::IndexData::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint16_t>::value && g4_can_pass<A4, char *>::value && g4_can_pass<A5, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A6, const glf::fs2::Path::Self *>::value)), int>::type = 0> static inline unsigned int NewFile(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glf::fs2::IndexData::NewFile(g4_arg_cast<glf::fs2::IndexData::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint16_t>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<glf::fs2::FileSystem::Self *>(a5), g4_arg_cast<const glf::fs2::Path::Self *>(a6)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A2, glf::fs2::Path::Self *>::value && g4_can_pass<A3, int>::value && g4_can_pass<A4, glf::fs2::FileSystem::Self **>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::fs2::IndexData::Construct(g4_arg_cast<glf::fs2::FileSystem::Self *>(a1), g4_arg_cast<glf::fs2::Path::Self *>(a2), g4_arg_cast<int>(a3), g4_arg_cast<glf::fs2::FileSystem::Self **>(a4)); }
    template <typename A1> static inline glf::fs2::FileSystem::Self * FromFile(A1 a1) { return glf::fs2::IndexData::FromFile(g4_arg_cast<glf::fs2::Path::Self *>(a1), g4_arg_cast<volatile int32_t **>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::IndexData::Self *>::value && g4_can_pass<A2, uint16_t>::value) || (g4_can_pass<A1, glf::fs2::IndexData::Self *>::value && g4_can_pass<A2, unsigned int>::value)), int>::type = 0> static inline int GetParentIdx(A1 a1, A2 a2) { return glf::fs2::IndexData::GetParentIdx(g4_arg_cast<glf::fs2::IndexData::Self *>(a1), g4_arg_cast<uint16_t>(a2)); }
    template <typename A1> static inline void * GetRoot(A1) { return glf::fs2::IndexData::GetRoot(); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::IndexData::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, const void **>::value)), int>::type = 0> static inline unsigned int GetSubFileIdx(A1 a1, A2 a2, A3 a3) { return glf::fs2::IndexData::GetSubFileIdx(g4_arg_cast<glf::fs2::IndexData::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<const void **>(a3)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::IndexData::Self *>::value && g4_can_pass<A2, int16_t>::value && g4_can_pass<A3, size_t>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, const void **>::value && g4_can_pass<A6, char>::value)), int>::type = 0> static inline unsigned int GetSubFileIdx(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glf::fs2::IndexData::GetSubFileIdx(g4_arg_cast<glf::fs2::IndexData::Self *>(a1), g4_arg_cast<int16_t>(a2), g4_arg_cast<size_t>(a3), g4_arg_cast<int>(a4), g4_arg_cast<const void **>(a5), g4_arg_cast<char>(a6)); }
    template <typename A1, typename A2, typename A3, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::IndexData::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, uint16_t>::value) || (g4_can_pass<A1, glf::fs2::IndexData::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, const void **>::value) || (g4_can_pass<A1, glf::fs2::IndexData::Self *>::value && g4_can_pass<A2, uint16_t>::value && g4_can_pass<A3, const char *>::value)), int>::type = 0> static inline int16_t GetSubFolderIdx(A1 a1, A2 a2, A3 a3) { return glf::fs2::IndexData::GetSubFolderIdx(g4_arg_cast<glf::fs2::IndexData::Self *>(a1), g4_arg_cast<uint16_t>(a2), g4_arg_cast<uint16_t>(a3)); }
    template <typename A1> static inline int NewDir(A1 a1) { return glf::fs2::IndexData::NewDir(g4_arg_cast<glf::fs2::IndexData::Self *>(a1), g4_arg_cast<int>(0), g4_arg_cast<uint16_t>(0), g4_arg_cast<char *>(0), g4_arg_cast<glf::fs2::FileSystem::Self *>(0), g4_arg_cast<const glf::fs2::Path::Self *>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename A6, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::IndexData::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, uint16_t>::value && g4_can_pass<A4, char *>::value && g4_can_pass<A5, glf::fs2::FileSystem::Self *>::value && g4_can_pass<A6, const glf::fs2::Path::Self *>::value)), int>::type = 0> static inline int NewDir(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5, A6 a6) { return glf::fs2::IndexData::NewDir(g4_arg_cast<glf::fs2::IndexData::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<uint16_t>(a3), g4_arg_cast<char *>(a4), g4_arg_cast<glf::fs2::FileSystem::Self *>(a5), g4_arg_cast<const glf::fs2::Path::Self *>(a6)); }
};

} // namespace fs2
namespace fs2 {

// [57] glf::fs2::LockedSearchPaths (off_206DCF0 [5]; sizeof=16, dsize=16, align=4; dealloc=MemObject::opDelete)
class LockedSearchPaths : private NonCopyable, public RefCounted {
public:
    struct Self { uint8_t opaque[256]; };
    ~LockedSearchPaths() override; // [0..1] D1: 0xc96e50, D0: 0xc96ea0
    uint32_t m_lockWords[2]; // +0x08..+0x0f
    static void Destroy(pthread_mutex_t ***self);
    static void Destroy_eac96ea0(pthread_mutex_t ***self);
    static uint32_t * Construct(uint32_t *a1, int a2, pthread_mutex_t **a3);
    static int get(glf::fs2::LockedSearchPaths::Self *self);
    static int get_eac9a0a0(glf::fs2::LockedSearchPaths::Self *self);
    static bool push_back(glf::fs2::LockedSearchPaths::Self *self, const glf::fs2::MountPoint::Self *a2);
    static bool push_front(glf::fs2::LockedSearchPaths::Self *self, const glf::fs2::MountPoint::Self *a2);
    static void pop_back(glf::fs2::LockedSearchPaths::Self *self);
    static void pop_front(glf::fs2::LockedSearchPaths::Self *self);
    static int remove(glf::fs2::LockedSearchPaths::Self *self, const glf::fs2::Path::Self *a2, bool a3);
    static int remove(glf::fs2::LockedSearchPaths::Self *self, int a2, bool a3);
    static int remove(glf::fs2::LockedSearchPaths::Self *self, const glf::fs2::MountPoint::Self *a2, bool a3);
    static int size(glf::fs2::LockedSearchPaths::Self *self);
    static uint32_t * clear(glf::fs2::LockedSearchPaths::Self *self);
    template <typename A1> static inline uint32_t * Construct(A1 a1) { return glf::fs2::LockedSearchPaths::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<pthread_mutex_t **>(0)); }
};

} // namespace fs2
namespace fs2 {

// [58] glf::fs2::SystemErrorCategoryPosix (off_206DD90 [5]; sizeof=4, dsize=4, align=4)
class SystemErrorCategoryPosix : public ErrorCategory {
public:
    struct Self { uint8_t opaque[256]; };
    ~SystemErrorCategoryPosix() override;                            // [0..1] D1: 0xca4a90, D0: 0xca4ab0 (= default)
    const char *GetName() override;                                  // [2]    0xca4a70 (0-arg in glf_fs2.cpp)
    G4GlfSret4 GetMsg(int err, const char *ctx) const override;      // [3]    0xca4ba0 (sret 4B)
    int GetSystemError(int err) const override;                      // [4]    0xca4c40 [g4r_ca4c40]
    static void Destroy(glf::fs2::SystemErrorCategoryPosix::Self *self);
    static void Destroy_eaca4ab0(glf::fs2::SystemErrorCategoryPosix::Self *self);
    static glf::fs2::SystemErrorCategoryPosix::Self * GetMsg(glf::fs2::SystemErrorCategoryPosix::Self *self, int a2, const char *errnum, int a4);
    static int GetSystemError(glf::fs2::SystemErrorCategoryPosix::Self *self, glf::Self *a2);
};

} // namespace fs2
namespace fs2 {

// [59] glf::fs2::Dir (off_206E728 [11], pure=3; x86 VERIFIED sizeof=1112 [0x458], dsize=1112, align=4; dealloc=MemObject::opDelete)
class Dir : public RefCounted {
public:
    struct Self { uint8_t opaque[256]; };
    ~Dir() override;                      // [0..1] D1: 0xcc9820, D0: 0xcc98d0
    virtual const void *Entry() const;    // [5]    0xcc9690
    virtual bool IsValid() const = 0;     // [6]    __cxa_pure_virtual
    virtual const void *GetRoot() const;  // [7]    0xcc96a0
    virtual FileSystem *GetFs();          // [8]    0xcc96b0
    virtual bool FindNext() = 0;          // [9]    __cxa_pure_virtual
    virtual void FillData() = 0;          // [10]   __cxa_pure_virtual
    uint32_t m_dirWords[276]; // +0x08..+0x457 (align-4 split FileStatus + Path@+0x450 -> sizeof == 1112!)
    static char * Entry(glf::fs2::Dir::Self *self);
    static char * GetRoot(glf::fs2::Dir::Self *self);
    static int GetFs(glf::fs2::Dir::Self *self);
    static void Destroy(glf::fs2::Dir::Self *self);
    static void Destroy_eacc98d0(glf::fs2::Dir::Self *self);
    static void Construct(uint32_t *a1, int a2, glf::fs2::Path::Self *a3, int a4, int a5);
    static int Validate(glf::fs2::Dir::Self *self);
    static int MoveNext(glf::fs2::Dir::Self *self);
    template <typename A1> static inline void Construct(A1 a1) { glf::fs2::Dir::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(0), g4_arg_cast<glf::fs2::Path::Self *>(0), g4_arg_cast<int>(0), g4_arg_cast<int>(0)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, glf::fs2::Path::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline void Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { glf::fs2::Dir::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::fs2::Dir::Self *>::value)), int>::type = 0> static inline int MoveNext(A1 a1) { return glf::fs2::Dir::MoveNext(g4_arg_cast<glf::fs2::Dir::Self *>(a1)); }
};

} // namespace fs2
namespace fs2 {

// [60] glf::fs2::DirectoryPosix (off_206DDC8 [11]; sizeof=1120 [0x460], dsize=1120, align=4; SPLIT DTOR; dealloc=MemObject::opDelete)
class DirectoryPosix : public Dir {
public:
    struct Self { uint8_t opaque[256]; };
    ~DirectoryPosix() override;        // [0..1] D1: 0xca4b50, D0: 0xca4c70 (SPLIT: closedir(m_dir) only!)
    bool IsValid() const override;     // [6]    0xca4a60
    bool FindNext() override;          // [9]    0xca4b10
    void FillData() override;          // [10]   0xca4cd0
    void *m_dir;   // +0x458 (1112, DIR*)
    void *m_entry; // +0x45c (1116, dirent*)
    static bool IsValid(glf::fs2::DirectoryPosix::Self *self);
    static void Destroy(DIR **self);
    static void Destroy_eaca4c70(DIR **self);
    static void FillData(glf::fs2::DirectoryPosix::Self *self);
    static dirent *FindNext(Self *self);
};

} // namespace fs2
namespace fs2 {

// [61] glf::fs2::RecursiveDir (off_206E768 [11]; sizeof=1124 [0x464], dsize=1124, align=4; SPLIT DTOR; dealloc=MemObject::opDelete)
class RecursiveDir : public Dir {
public:
    struct Self { uint8_t opaque[256]; };
    ~RecursiveDir() override;             // [0..1] D1: 0xcc9a60, D0: 0xcc9b20 (SPLIT: release stack + opDelete!)
    const void *Entry() const override;   // [5]    0xcc96c0
    bool IsValid() const override;        // [6]    0xcc96e0
    const void *GetRoot() const override; // [7]    0xcc9730
    FileSystem *GetFs() override;         // [8]    0xcc9750
    bool FindNext() override;             // [9]    0xcc9ec0 [g4r_cc9ec0]
    void FillData() override;             // [10]   0xcc9710
    uint32_t **m_stackStart;       // +0x458 (1112)
    uint32_t **m_stackFinish;      // +0x45c (1116)
    uint32_t **m_stackEndOfStorage;// +0x460 (1120)
    static int Entry(glf::fs2::RecursiveDir::Self *self);
    static int IsValid(glf::fs2::RecursiveDir::Self *self);
    static int FillData(glf::fs2::RecursiveDir::Self *self);
    static int GetRoot(glf::fs2::RecursiveDir::Self *self);
    static int GetFs(glf::fs2::RecursiveDir::Self *self);
    static void Destroy(glf::fs2::RecursiveDir::Self *self);
    static void Destroy_eacc9b20(glf::fs2::RecursiveDir::Self *self);
    static int FindNext(glf::fs2::RecursiveDir::Self *self);
    static glf::Self * Construct(void **a1, pthread_mutex_t **a2, glf::fs2::Path::Self *a3, int a4, int a5);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, void **>::value && g4_can_pass<A2, pthread_mutex_t **>::value && g4_can_pass<A3, glf::fs2::Path::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline glf::Self * Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glf::fs2::RecursiveDir::Construct(g4_arg_cast<void **>(a1), g4_arg_cast<pthread_mutex_t **>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
};

} // namespace fs2
namespace fs2 {

// [62] glf::fs2::DirWithSearchPaths (off_206E7E8 [11]; sizeof=1124 [0x464], dsize=1124, align=4; SPLIT DTOR; dealloc=MemObject::opDelete)
class DirWithSearchPaths : public Dir {
public:
    struct Self { uint8_t opaque[256]; };
    ~DirWithSearchPaths() override;       // [0..1] D1: 0xcc9910, D0: 0xcc9a20 (SPLIT: list + m_curDir only!)
    const void *Entry() const override;   // [5]    0xcca170
    bool IsValid() const override;        // [6]    0xcc97a0
    const void *GetRoot() const override; // [7]    0xcc97f0
    FileSystem *GetFs() override;         // [8]    0xcc9810
    bool FindNext() override;             // [9]    0xccae30
    void FillData() override;             // [10]   0xcc97d0
    uint32_t *m_curDir;        // +0x458 (1112, intrusive_ptr<Dir>)
    void     *m_mountListNext; // +0x45c (1116, std::list<MountPoint> sentinel head)
    void     *m_mountListPrev; // +0x460 (1120)
    static int IsValid(glf::fs2::DirWithSearchPaths::Self *self);
    static int FillData(glf::fs2::DirWithSearchPaths::Self *self);
    static int GetRoot(glf::fs2::DirWithSearchPaths::Self *self);
    static int GetFs(glf::fs2::DirWithSearchPaths::Self *self);
    static void Destroy(glf::fs2::DirWithSearchPaths::Self *self);
    static void Destroy_eacc9a20(glf::fs2::DirWithSearchPaths::Self *self);
    static char * Entry(glf::fs2::DirWithSearchPaths::Self *self);
    static glf::fs2::DirWithSearchPaths::Self * FindNextDir(glf::fs2::DirWithSearchPaths::Self *self, int a2, char a3);
    static int FindNext(glf::fs2::Dir::Self **self);
    static int Construct(uint32_t *a1, pthread_mutex_t **a2, glf::fs2::Path::Self *a3, int a4, int a5);
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, pthread_mutex_t **>::value && g4_can_pass<A3, glf::fs2::Path::Self *>::value && g4_can_pass<A4, int>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glf::fs2::DirWithSearchPaths::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<pthread_mutex_t **>(a2), g4_arg_cast<glf::fs2::Path::Self *>(a3), g4_arg_cast<int>(a4), g4_arg_cast<int>(a5)); }
};

} // namespace fs2
namespace fs2 {

// [63] glf::fs2::DirectoryIndexed (off_206E7A8 [11]; sizeof=1132 [0x46c], dsize=1132, align=4; WRAPPER TRAP -> = default; dealloc=MemObject::opDelete)
class DirectoryIndexed : public Dir {
public:
    struct Self { uint8_t opaque[256]; };
    ~DirectoryIndexed() override;      // [0..1] D1: 0xccb0d0, D0: 0xccb100 (= default)
    bool IsValid() const override;     // [6]    0xcc9780
    bool FindNext() override;          // [9]    0xcc9770
    void FillData() override;          // [10]   0xcca570
    uint32_t m_idxDirWords[5]; // +0x458..+0x46b (1112..1131 -> sizeof == 1132!)
    static glf::fs2::DirectoryIndexed::Self * FindNext(glf::fs2::DirectoryIndexed::Self *self);
    static bool IsValid(glf::fs2::DirectoryIndexed::Self *self);
    static char FillData(glf::fs2::DirectoryIndexed::Self *self);
    static int Construct(glf::fs2::Dir::Self *a1, int a2, int a3, uint16_t a4, glf::fs2::Path::Self *a5, int a6, int a7);
    static void Destroy(glf::fs2::DirectoryIndexed::Self *self);
    static void Destroy_eaccb100(glf::fs2::DirectoryIndexed::Self *self);
};

} // namespace fs2
namespace core {

// [64] glf::core::FileArchive (off_206DA68 [8], pure=6; sizeof=4, dsize=4, align=4)
class FileArchive {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~FileArchive();                                                                            // [0..1] D1: 0xc865d0, D0: 0xc86670 (= default)
    virtual bool getFileInfo(const char *path, int &a2, int &a3, bool &a4, int &a5) const = 0;         // [2]    __cxa_pure_virtual
    virtual const char *getZipFileName() const = 0;                                                    // [3]    __cxa_pure_virtual
    virtual bool isValid() = 0;                                                                        // [4]    __cxa_pure_virtual
    virtual int getFileCount() = 0;                                                                    // [5]    __cxa_pure_virtual
    virtual int isVoxArchive() = 0;                                                                    // [6]    __cxa_pure_virtual (0-arg in glf_core.cpp)
    virtual int GetFilesInDirectory(const char *dir, void *outVec) const = 0;                          // [7]    __cxa_pure_virtual
    static void Destroy(glf::core::FileArchive::Self *self);
    static void Destroy_eac86670(glf::core::FileArchive::Self *self);
};

} // namespace core
namespace core {

// [65] glf::core::CZipReader (off_206D9E8 [8]; sizeof=40, dsize=40, align=4)
class CZipReader : public FileArchive {
public:
    struct Self { uint8_t opaque[256]; };
    ~CZipReader() override;                                                                            // [0..1] D1: 0xc86040, D0: 0xc860d0
    bool getFileInfo(const char *path, int &a2, int &a3, bool &a4, int &a5) const override;            // [2]    0xc84800
    const char *getZipFileName() const override;                                                       // [3]    0xc865f0
    bool isValid() override;                                                                           // [4]    0xc86600
    int getFileCount() override;                                                                       // [5]    0xc83420
    int isVoxArchive() override;                                                                       // [6]    0xc86610 (0-arg in glf_core.cpp)
    int GetFilesInDirectory(const char *dir, void *outVec) const override;                             // [7]    0xc86110
    uint32_t m_zipWords[9]; // +0x04..+0x27
    static glf::core::CZipReader::Self * Construct(glf::core::CZipReader::Self *self, glf::IOStream::Self *a2, const char *a3, bool a4, bool a5, bool a6);
    static int getFileCount(glf::core::CZipReader::Self *self);
    static int extractFilename(int a1, int a2);
    static int scanLocalHeader(glf::core::CZipReader::Self *self);
    static int deletePathFromFilename(int a1, uint8_t **a2);
    static int getFileInfo(glf::core::CZipReader::Self *self, char *a2, int *a3, int *a4, bool *a5, int *a6);
    static glf::core::CZipReader::Self * ExportHeader(glf::core::CZipReader::Self *self, glf::IOStream::Self *a2);
    static int ImportHeader(glf::core::CZipReader::Self *self, glf::IOStream::Self *a2);
    static void Destroy(glf::core::CZipReader::Self *self);
    static void Destroy_eac860d0(glf::core::CZipReader::Self *self);
    static int GetFilesInDirectory(glf::core::CZipReader::Self *self, char *s, std::vector<std::string> *a3);
    static int getZipFileName(glf::core::CZipReader::Self *self);
    static bool isValid(glf::core::CZipReader::Self *self);
};

} // namespace core
namespace core {

// [66] glf::core::FromVoxArchive (off_206DA28 [8]; sizeof=68, dsize=68, align=4)
class FromVoxArchive : public FileArchive {
public:
    struct Self { uint8_t opaque[256]; };
    ~FromVoxArchive() override;                                                                        // [0..1] D1: 0xc859c0, D0: 0xc85a10
    bool getFileInfo(const char *path, int &a2, int &a3, bool &a4, int &a5) const override;            // [2]    0xc855f0
    const char *getZipFileName() const override;                                                       // [3]    0xc86620
    bool isValid() override;                                                                           // [4]    0xc86640
    int getFileCount() override;                                                                       // [5]    0xc86650
    int isVoxArchive() override;                                                                       // [6]    0xc86660 (0-arg in glf_core.cpp)
    int GetFilesInDirectory(const char *dir, void *outVec) const override;                             // [7]    0xc86250 [g4r_c86250]
    uint32_t m_voxWords[16]; // +0x04..+0x43
    static int ReadInt(glf::core::FromVoxArchive::Self *self, uint8_t *a2);
    static unsigned int ReverseInt(glf::core::FromVoxArchive::Self *self, unsigned int *a2);
    static unsigned int MurmurHash2DualNoCase(glf::core::FromVoxArchive::Self *self, const char *a2, int a3, unsigned int a4, unsigned int *a5, unsigned int *a6);
    static unsigned int MurmurHash2Dual(glf::core::FromVoxArchive::Self *self, const unsigned int *a2, int a3, unsigned int a4, unsigned int *a5, unsigned int *a6);
    static glf::core::FromVoxArchive::Self * getFilenameWithoutPath(glf::core::FromVoxArchive::Self *self);
    static int getHashIndex(glf::core::FromVoxArchive::Self *self, char *s, int *a3);
    static int getFileInfo(glf::core::FromVoxArchive::Self *self, char *s, int *a3, int *a4, bool *a5, int *a6);
    static int overrideFile(glf::core::FromVoxArchive::Self *self, char *s, bool *a3);
    static int isVoxArchiveFormat(int a1);
    static int collisionCheckStart(glf::core::FromVoxArchive::Self *self, unsigned int a2, unsigned int a3);
    static int collisionCheckCallback(glf::core::FromVoxArchive::Self *self, unsigned int a2, unsigned int a3);
    static int collisionCheck(glf::core::FromVoxArchive::Self *self, glf::core::FromVoxArchive::Self *a2);
    static void Destroy(void **self);
    static void Destroy_eac85a10(void **self);
    static char Construct(glf::core::FromVoxArchive::Self *a1, int a2, char *src, char a4, char a5, char a6);
    static int GetFilesInDirectory(glf::core::FromVoxArchive::Self *self, char *s, std::vector<std::string> *a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, unsigned int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28);
    static void * getZipFileName(glf::core::FromVoxArchive::Self *self);
    static int isValid(glf::core::FromVoxArchive::Self *self);
    static int getFileCount(glf::core::FromVoxArchive::Self *self);
};

} // namespace core

// [67] glf::LogStream (off_206DC28 [6], pure=1; sizeof=16, dsize=16, align=4; ctor-name; dealloc=MemObject::opDelete)
class LogStream : public RefCounted {
public:
    struct Self { uint8_t opaque[256]; };
    ~LogStream() override;                   // [0..1] D1: 0xc92e20, D0: 0xc92ff0 (= default)
    virtual void Print(const void *p) = 0;   // [5]    __cxa_pure_virtual
    uint32_t m_logWords[2]; // +0x08..+0x0f
    static int EnableInfo(int64_t a1, char a2);
    static int EnableInfos(int64_t self, bool a2);
    static bool IsInfoEnabled(int a1, int a2);
    static bool AreInfosEnabled(glf::LogStream::Self *self, int a2);
    static void Destroy(glf::LogStream::Self *self);
    static void Destroy_eac92ff0(glf::LogStream::Self *self);
    static glf::LogStream::Self *ConstructLegacy(glf::LogStream::Self *self) __asm__("_ZN3glf9LogStream9LogStreamEPNS0_4SelfE");
};

// [68] glf::FileLogStream (off_206DBC8 [6]; sizeof=20, dsize=20, align=4; dealloc=MemObject::opDelete)
class FileLogStream : public LogStream {
public:
    struct Self { uint8_t opaque[256]; };
    ~FileLogStream() override;              // [0..1] D1: 0xc90d60, D0: 0xc90dd0
    void Print(const void *p) override;     // [5]    0xc90d00
    FILE *m_file; // +0x10
    static FILE * Print(const char **self, const char **a2);
    static void Destroy(glf::FileLogStream::Self *self);
    static void Destroy_eac90dd0(glf::FileLogStream::Self *self);
    static FILE * Construct(const char **self, char *a2);
};

// [69] glf::LogCatStream (off_206DBA8 [6]; sizeof=16, dsize=16, align=4; dealloc=MemObject::opDelete)
class LogCatStream : public LogStream {
public:
    struct Self { uint8_t opaque[256]; };
    ~LogCatStream() override;               // [0..1] D1: 0xc92e60, D0: 0xc92fc0 (= default)
    void Print(const void *p) override;     // [5]    0xc90cb0
    static void Print();
    static void Destroy(glf::LogCatStream::Self *self);
    static void Destroy_eac92fc0(glf::LogCatStream::Self *self);
};

// [70] glf::MultiStream (off_206DBE8 [6]; sizeof=28, dsize=28, align=4; dealloc=MemObject::opDelete)
class MultiStream : public LogStream {
public:
    struct Self { uint8_t opaque[256]; };
    ~MultiStream() override;                // [0..1] D1: 0xc93130, D0: 0xc93070
    void Print(const void *p) override;     // [5]    0xc90cc0
    uint32_t m_streamsVec[3]; // +0x10..+0x1b
    static int Print(glf::MultiStream::Self *self, const glf::PrintParams::Self *a2);
    static volatile int32_t ** RemoveStream(int a1, volatile int32_t **a2);
    static int AddStream(int a1, int *a2);
    static void Destroy(glf::MultiStream::Self *self);
    static void Destroy_eac93130(glf::MultiStream::Self *self);
    template <typename A1> static inline int Print(A1 a1) { return glf::MultiStream::Print(g4_arg_cast<glf::MultiStream::Self *>(a1), g4_arg_cast<const glf::PrintParams::Self *>(0)); }
};

// [71] glf::NsLogStream (off_206DB88 [6]; sizeof=16, dsize=16, align=4; dealloc=MemObject::opDelete)
class NsLogStream : public LogStream {
public:
    struct Self { uint8_t opaque[256]; };
    ~NsLogStream() override;                // [0..1] D1: 0xc92e80, D0: 0xc92f90 (= default)
    void Print(const void *p) override;     // [5]    0xc91420
    static int Print(glf::NsLogStream::Self *self, const glf::PrintParams::Self *a2);
    static void Destroy(glf::NsLogStream::Self *self);
    static void Destroy_eac92f90(glf::NsLogStream::Self *self);
};

// [72] glf::OutputDebugLogStream (off_206DB28 [6]; sizeof=16, dsize=16, align=4; dealloc=MemObject::opDelete)
class OutputDebugLogStream : public LogStream {
public:
    struct Self { uint8_t opaque[256]; };
    ~OutputDebugLogStream() override;       // [0..1] D1: 0xc92ee0, D0: 0xc92f00 (= default)
    void Print(const void *p) override;     // [5]    0xc90ca0
    static void Print();
    static void Destroy(glf::OutputDebugLogStream::Self *self);
    static void Destroy_eac92f00(glf::OutputDebugLogStream::Self *self);
};

// [73] glf::StdErrLogStream (off_206DB68 [6]; sizeof=16, dsize=16, align=4; dealloc=MemObject::opDelete)
class StdErrLogStream : public LogStream {
public:
    struct Self { uint8_t opaque[256]; };
    ~StdErrLogStream() override;            // [0..1] D1: 0xc92ea0, D0: 0xc92f60 (= default)
    void Print(const void *p) override;     // [5]    0xc91270
    static char Print(glf::StdErrLogStream::Self *self, const char **a2);
    static void Destroy(glf::StdErrLogStream::Self *self);
    static void Destroy_eac92f60(glf::StdErrLogStream::Self *self);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::StdErrLogStream::Self *>::value)), int>::type = 0> static inline void Destroy_eac92f60(A1 a1) { glf::StdErrLogStream::Destroy_eac92f60(g4_arg_cast<glf::StdErrLogStream::Self *>(a1)); }
};

// [74] glf::StdOutLogStream (off_206DB48 [6]; sizeof=16, dsize=16, align=4; dealloc=MemObject::opDelete)
class StdOutLogStream : public LogStream {
public:
    struct Self { uint8_t opaque[256]; };
    ~StdOutLogStream() override;            // [0..1] D1: 0xc92ec0, D0: 0xc92f30 (= default)
    void Print(const void *p) override;     // [5]    0xc912e0
    static char Print(glf::StdOutLogStream::Self *self, const glf::PrintParams::Self *a2);
    static void Destroy(glf::StdOutLogStream::Self *self);
    static void Destroy_eac92f30(glf::StdOutLogStream::Self *self);
};

// [75] glf::Logger (off_206DC08 [2]; sizeof=76, dsize=76, align=4)
class Logger {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~Logger(); // [0..1] D1: 0xc90e10, D0: 0xc90ee0
    uint32_t m_loggerWords[18]; // +0x04..+0x4b
    static void Destroy(glf::Logger::Self *self);
    static void Destroy_eac90ee0(glf::Logger::Self *self);
    static uint32_t * GetLogStream(uint32_t *a1, int a2, int a3);
    static int RemoveLogStream(int a1, volatile int32_t **a2);
    static int SetLevel(int a1, int a2, int a3);
    static int GetLevel(int a1, int a2);
    static int EnableStream(int a1, char a2);
    static int DisableStream(int a1, char a2);
    static int IsStreamEnabled(int a1, char a2);
    static int SetLevel(int a1, int a2);
    static int GetLevel(glf::Logger::Self *self);
    static int PushLogTag(glf::Logger::Self *self, char *s);
    static int PopLogTag(glf::Logger::Self *self);
    static void * GetStackedTags(glf::Logger::Self *self);
    static int AddLogStream(int a1, volatile int32_t **a2, int a3);
    static glf::Logger::Self * Construct(pthread_mutex_t **self);
    static void * Get();
    static int VLog(int a1, char *format, int __varargs, char *a4, __gnuc_va_list a5);
    static int Log(int a1, char *format, int __varargs, char *a4, ...);
};

// [76] glf::InputDevice (off_206DFA8 [6], dtor=[4,5]; sizeof=80, dsize=80, align=4)
class InputDevice {
public:
    struct Self { uint8_t opaque[256]; };
    virtual void *GetRtti();                // [0]    0xcb4510 (0-arg in glf_InputDevice.cpp)
    virtual void ResetFrame();              // [1]    0xcb2d40
    virtual int ReservedSlot2();            // [2]    0xc204f0 (returns 0)
    virtual int PreSendEvent(void *ev);     // [3]    0xcb4530
    virtual ~InputDevice();                 // [4..5] D1: 0xcb2c10, D0: 0xcb2c30 (= default)
    uint32_t m_devWords[19]; // +0x04..+0x4f
    static uintptr_t InputPrimitiveArray;
    static uintptr_t sRtti;
    static void Destroy(glf::InputDevice::Self *self);
    static void Destroy_eacb2c30(glf::InputDevice::Self *self);
    static unsigned int ResetFrame(glf::InputDevice::Self *self);
    static glf::InputDevice::Self * Construct(glf::InputDevice::Self *self);
    static int GetInputManager(glf::InputDevice::Self *self);
    static glf::InputDevice::Self *SetInputManager(glf::InputDevice::Self *self, glf::InputManager *a2) __asm__("_ZN3glf11InputDevice15SetInputManagerEPNS0_4SelfEPNS_12InputManager4SelfE");
    static int SetUpdated(glf::InputDevice::Self *self);
    static unsigned int UpdateButton(glf::InputDevice::Self *self, unsigned int a2, bool a3);
    static int UpdateCursor(glf::InputDevice::Self *self, unsigned int a2, bool a3, int16_t a4, int16_t a5);
    static int PreSendEvent();
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::InputDevice::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glf::InputDevice::Destroy(g4_arg_cast<glf::InputDevice::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::InputDevice::Self *>::value)), int>::type = 0> static inline unsigned int ResetFrame(A1 a1) { return glf::InputDevice::ResetFrame(g4_arg_cast<glf::InputDevice::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::InputDevice::Self *>::value)), int>::type = 0> static inline int SetUpdated(A1 a1) { return glf::InputDevice::SetUpdated(g4_arg_cast<glf::InputDevice::Self *>(a1)); }
};

// [77] glf::Keyboard (off_206DFC8 [6], dtor=[4,5]; sizeof=924, dsize=924, align=4)
class Keyboard : public InputDevice {
public:
    struct Self { uint8_t opaque[256]; };
    void *GetRtti() override;               // [0]    0xcb4540 (0-arg in glf_Keyboard.cpp)
    int PreSendEvent(void *ev) override;    // [3]    0xcb3690
    ~Keyboard() override;                   // [4..5] D1: 0xcb4600, D0: 0xcb46c0
    uint32_t m_kbWords[211]; // +0x50..+0x39b
    static uintptr_t sRtti;
    static int PreSendEvent(glf::InputDevice::Self *a1, int a2);
    static int RaiseButtonEvent(glf::Keyboard::Self *self, int a2, bool a3, int a4);
    static int RaiseButtonEvent(glf::Keyboard::Self *self, int a2, bool a3);
    static void Destroy(glf::Keyboard::Self *self);
    static void Destroy_eacb46c0(glf::Keyboard::Self *self);
};

// [78] glf::Mouse (off_206DFE8 [6], dtor=[4,5]; sizeof=132, dsize=132, align=4)
class Mouse : public InputDevice {
public:
    struct Self { uint8_t opaque[256]; };
    void *GetRtti() override;               // [0]    0xcb4560 (0-arg in glf_Mouse.cpp)
    void ResetFrame() override;             // [1]    0xcb2dc0
    int PreSendEvent(void *ev) override;    // [3]    0xcb3f80
    ~Mouse() override;                      // [4..5] D1: 0xcb45d0, D0: 0xcb4670 (= default)
    uint32_t m_mouseWords[13]; // +0x50..+0x83
    static uintptr_t sRtti;
    static unsigned int ResetFrame(glf::Mouse::Self *self);
    static int RaiseMoveEvent(glf::Mouse::Self *self, float a2, float a3, char a4);
    static int RaiseWheelEvent(glf::Mouse::Self *self, float a2);
    static int RaiseButtonEvent(glf::Mouse::Self *self, int a2, bool a3);
    static int UpdateWheel(glf::Mouse::Self *self, float a2);
    static int PreSendEvent(glf::InputDevice::Self *a1, int16_t *a2);
    static void Destroy(glf::Mouse::Self *self);
    static void Destroy_eacb4670(glf::Mouse::Self *self);
};

// [79] glf::Gamepad (off_206E008 [6], dtor=[4,5]; sizeof=80, dsize=80, align=4)
class Gamepad : public InputDevice {
public:
    struct Self { uint8_t opaque[256]; };
    void *GetRtti() override;               // [0]    0xcb4580 (0-arg in glf_Gamepad.cpp)
    int PreSendEvent(void *ev) override;    // [3]    0xcb3880
    ~Gamepad() override;                    // [4..5] D1: 0xcb45a0, D0: 0xcb4740 (= default)
    static uintptr_t sRtti;
    static int PreSendEvent(glf::InputDevice::Self *a1, int16_t *a2);
    static int RaiseAccelerometerEvent(glf::Gamepad::Self *self, float a2, float a3, float a4);
    static int RaiseGyroscopeEvent(glf::Gamepad::Self *self, float a2, float a3, float a4);
    static unsigned int RaiseAnalogicStickEvent(glf::Gamepad::Self *self, unsigned int a2, float a3, float a4);
    static int RaiseButtonEvent(glf::Gamepad::Self *self, int a2, bool a3);
    static void RaiseCursorMoveEvent(glf::Gamepad::Self *self, int a2, int16_t a3, int16_t a4);
    static int RaiseCursorVisibilityEvent(glf::Gamepad::Self *self, int a2, bool a3, int16_t a4, int16_t a5);
    static unsigned int RaiseTouchEvent(int a1, unsigned int a2, uint16_t a3, unsigned int a4, float a5, float a6, char a7);
    static void Destroy(glf::Gamepad::Self *self);
    static void Destroy_eacb4740(glf::Gamepad::Self *self);
};

// [80] glf::IPhoneController (off_206E0E8 [6], dtor=[4,5]; sizeof=2780, dsize=2780, align=4)
class IPhoneController : public Gamepad {
public:
    struct Self { uint8_t opaque[256]; };
    void *GetRtti() override;               // [0]    0xcb5c50 (0-arg in glf_IPhoneController.cpp)
    ~IPhoneController() override;           // [4..5] D1: 0xcb5db0, D0: 0xcb5de0 (= default)
    uint32_t m_ctrlWords[675]; // +0x50..+0xadb
    static uintptr_t sRtti;
    static void Destroy(glf::IPhoneController::Self *self);
    static void Destroy_eacb5de0(glf::IPhoneController::Self *self);
};

// [81] glf::InputManager (off_206E038 [3]; sizeof=40, dsize=40, align=4)
class InputManager : public EventReceiver {
public:
    struct Self { uint8_t opaque[256]; };
    class Impl;
    ~InputManager() override;              // [0..1] D1: 0xcb57d0, D0: 0xcb59d0
    bool OnEvent(const void *e) override;  // [2]    0xcb4b60
    uint32_t m_imWords[8]; // +0x08..+0x27
    static int OnEvent(int a1, int a2);
    static glf::InputManager::Self * Construct(glf::InputManager::Self *self);
    static int GetKeyboard(glf::InputManager::Self *self);
    static int GetMouse(glf::InputManager::Self *self);
    static int GetGamepad(glf::InputManager::Self *self);
    static int GetKeyboardCount();
    static int GetMouseCount();
    static int GetGamepadCount();
    static int GetKeyboardIndex(glf::InputManager::Self *self, const glf::InputDevice::Self *a2);
    static int GetMouseIndex(glf::InputManager::Self *self, const glf::InputDevice::Self *a2);
    static int GetGamepadIndex(glf::InputManager::Self *self, const glf::InputDevice::Self *a2);
    static int EnableAccelerometer(glf::InputManager::Self *self, bool a2, float a3);
    static int EnableGyro(glf::InputManager::Self *self, bool a2, float a3);
    static int IsAccelerometerEnabled(glf::InputManager::Self *self);
    static int IsGyroscopeEnabled(glf::InputManager::Self *self);
    static int EnableSensor(glf::InputManager::Self *self, bool a2);
    static void EmulateGamepadWin32();
    static int AddUpdatedDevice(pthread_mutex_t **self, glf::InputDevice::Self *a2);
    static int StartDuoProtocol(glf::InputManager::Self *self, bool a2);
    static int StartWirelessDiscovery(glf::InputManager::Self *self);
    static int StopWirelessDiscovery(glf::InputManager::Self *self);
    static void Destroy(glf::InputManager::Self *self);
    static void Destroy_eacb59d0(glf::InputManager::Self *self);
    static int UpdateFrame(glf::InputManager::Self *self);
    static inline void Destroy() { glf::InputManager::Destroy(g4_arg_cast<glf::InputManager::Self *>(0)); }
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, pthread_mutex_t **>::value && std::is_same<A2, glf::InputDevice::Self *>::value), int>::type = 0> static inline int AddUpdatedDevice(A1 a1, A2 a2) { return glf::InputManager::AddUpdatedDevice(g4_arg_cast<pthread_mutex_t **>(a1), g4_arg_cast<glf::InputDevice::Self *>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::InputManager::Self *>::value)), int>::type = 0> static inline int IsAccelerometerEnabled(A1 a1) { return glf::InputManager::IsAccelerometerEnabled(g4_arg_cast<glf::InputManager::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::InputManager::Self *>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glf::InputManager::Destroy(g4_arg_cast<glf::InputManager::Self *>(a1)); }
    template <typename A1, typename A2> static inline int GetGamepad(A1 a1, A2) { return glf::InputManager::GetGamepad(g4_arg_cast<glf::InputManager::Self *>(a1)); }
    template <typename A1, typename A2> static inline int GetKeyboard(A1 a1, A2) { return glf::InputManager::GetKeyboard(g4_arg_cast<glf::InputManager::Self *>(a1)); }
    template <typename A1, typename A2> static inline int GetMouse(A1 a1, A2) { return glf::InputManager::GetMouse(g4_arg_cast<glf::InputManager::Self *>(a1)); }
    template <typename A1, typename A2> static inline void EmulateGamepadWin32(A1, A2) { glf::InputManager::EmulateGamepadWin32(); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5> static inline void EmulateGamepadWin32(A1, A2, A3, A4, A5) { glf::InputManager::EmulateGamepadWin32(); }
    template <typename A1> static inline int GetGamepadCount(A1) { return glf::InputManager::GetGamepadCount(); }
};
namespace input {

// [82] glf::input::ImplBase (off_206E068 [11]; sizeof=12, dsize=10, align=4)
class ImplBase : private NonCopyable {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~ImplBase();                                  // [0..1] D1: 0xcb5c70, D0: 0xcb5d30 (= default)
    virtual void EnableAccelerometer(bool en, float hz);  // [2]    0xcb5c90
    virtual void EnableGyro(bool en, float hz);           // [3]    0xcb5ca0
    virtual void EnableSensor(bool en);                   // [4]    0xcb5cb0
    virtual void UpdateFrame();                           // [5]    0xcb5cc0 (0-arg in glf_input.cpp)
    virtual void PreUpdateFrame();                        // [6]    0xcb5cd0 (0-arg in glf_input.cpp)
    virtual void OnEvent(const void *e);                  // [7]    0xcb5ce0
    virtual void StartDuoProtocol(bool en);               // [8]    0xcb5cf0
    virtual void StartWirelessDiscovery();                // [9]    0xcb5d00 (0-arg in glf_input.cpp)
    virtual void StopWirelessDiscovery();                 // [10]   0xcb5d10 (0-arg in glf_input.cpp)
    InputManager *m_mgr;   // +0x04
    bool          m_flag8; // +0x08
    bool          m_flag9; // +0x09 (dsize == 10, NO trailing pad!)
    static void Destroy(glf::input::ImplBase::Self *self);
    static void EnableAccelerometer();
    static int EnableGyro();
    static void EnableSensor();
    static int OnEvent();
    static void StartDuoProtocol();
    static void Destroy_eacb5d30(glf::input::ImplBase::Self *self);
};

} // namespace input

// [83] glf::InputManager::Impl (off_206E0A8 [11]; sizeof=3848, dsize=3848, align=4)
class InputManager::Impl : public input::ImplBase {
public:
    struct Self { uint8_t opaque[256]; };
    ~Impl() override;                                     // [0..1] D1: 0xcb5e30, D0: 0xcb5f00
    void EnableAccelerometer(bool en, float hz) override; // [2]    0xcb5d60
    void UpdateFrame() override;                          // [5]    0xcb5d20 (0-arg in glf_InputManager.cpp)
    uint32_t m_implWords[959]; // +0x0c..+0xf07 (raw words: embedded Keyboard/Mouse/Gamepad/IPhoneController torn down in D1)
    static glf::InputManager::Impl::Self * EnableAccelerometer(glf::InputManager::Impl::Self *self, bool a2, float a3);
    static void Destroy(glf::InputManager::Impl::Self *self);
    static void Destroy_eacb5f00(glf::InputManager::Impl::Self *self);
    template <typename A1, typename A2> static inline glf::InputManager::Impl::Self * EnableAccelerometer(A1 a1, A2 a2) { return glf::InputManager::Impl::EnableAccelerometer(g4_arg_cast<glf::InputManager::Impl::Self *>(a1), g4_arg_cast<bool>(a2), g4_arg_cast<float>(0)); }
};

// [84] glf::WaitCondition (off_206D668 [6], dtor=[4,5], pure=4; sizeof=4, dsize=4, align=4)
class WaitCondition {
public:
    struct Self { uint8_t opaque[256]; };
    virtual void update() = 0;            // [0]    __cxa_pure_virtual
    virtual void reset() = 0;             // [1]    __cxa_pure_virtual
    virtual bool initialized() const = 0; // [2]    __cxa_pure_virtual
    virtual bool check() const = 0;       // [3]    __cxa_pure_virtual
    virtual ~WaitCondition();             // [4..5] D1: 0xc7afa0, D0: 0xc7b290 (= default)
    static void Destroy(glf::WaitCondition::Self *self);
    static void Destroy_eac7b290(glf::WaitCondition::Self *self);
};

// [85] glf::WaitForFrame (off_206D5E8 [6], dtor=[4,5]; sizeof=8, dsize=8, align=4)
class WaitForFrame : public WaitCondition {
public:
    struct Self { uint8_t opaque[256]; };
    void update() override;             // [0]    0xc72c40
    void reset() override;              // [1]    0xc72c60
    bool initialized() const override;  // [2]    0xc72c70
    bool check() const override;        // [3]    0xc72c80
    ~WaitForFrame() override;           // [4..5] D1: 0xc7b000, D0: 0xc7b200 (= default)
    int32_t m_frames; // +0x04
    static glf::WaitForFrame::Self * update(glf::WaitForFrame::Self *self);
    static glf::WaitForFrame::Self * reset(glf::WaitForFrame::Self *self);
    static bool initialized(glf::WaitForFrame::Self *self);
    static bool check(glf::WaitForFrame::Self *self);
    static glf::WaitForFrame::Self * start(glf::WaitForFrame::Self *self, unsigned int a2);
    static void Destroy(glf::WaitForFrame::Self *self);
    static void Destroy_eac7b200(glf::WaitForFrame::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, glf::WaitForFrame::Self *>::value && std::is_same<A2, unsigned int>::value), int>::type = 0> static inline glf::WaitForFrame::Self * start(A1 a1, A2 a2) { return glf::WaitForFrame::start(g4_arg_cast<glf::WaitForFrame::Self *>(a1), g4_arg_cast<unsigned int>(a2)); }
};

// [86] glf::WaitForTime (off_206D608 [6], dtor=[4,5]; sizeof=20, dsize=20, align=4; align-8 trap split)
class WaitForTime : public WaitCondition {
public:
    struct Self { uint8_t opaque[256]; };
    void update() override;             // [0]    0xc72c90 (0-arg in glf_WaitForTime.cpp)
    void reset() override;              // [1]    0xc72ca0
    bool initialized() const override;  // [2]    0xc72cd0
    bool check() const override;        // [3]    0xc72da0
    ~WaitForTime() override;            // [4..5] D1: 0xc7b020, D0: 0xc7b1d0 (= default)
    uint32_t m_timeWords[4]; // +0x04..+0x13 (2x int64 split to u32 pairs -> alignof == 4)
    static glf::WaitForTime::Self * reset(glf::WaitForTime::Self *self);
    static unsigned int initialized(glf::WaitForTime::Self *self);
    static bool check(glf::WaitForTime::Self *self);
    static int start(glf::WaitForTime::Self *self, int64_t a2);
    static void Destroy(glf::WaitForTime::Self *self);
    static void Destroy_eac7b1d0(glf::WaitForTime::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!(std::is_same<A1, glf::WaitForTime::Self *>::value && std::is_same<A2, int64_t>::value), int>::type = 0> static inline int start(A1 a1, A2 a2) { return glf::WaitForTime::start(g4_arg_cast<glf::WaitForTime::Self *>(a1), g4_arg_cast<int64_t>(a2)); }
};

// [87] glf::WaitForNotification (off_206D628 [6], dtor=[4,5]; sizeof=12, dsize=9, align=4)
class WaitForNotification : public WaitCondition {
public:
    struct Self { uint8_t opaque[256]; };
    void update() override;             // [0]    0xc72cf0 (0-arg in glf_WaitForNotification.cpp)
    void reset() override;              // [1]    0xc72d40
    bool initialized() const override;  // [2]    0xc72d00
    bool check() const override;        // [3]    0xc72d10
    ~WaitForNotification() override;    // [4..5] D1: 0xc7b870, D0: 0xc7b8e0
    void *m_nameStr;  // +0x04 (COW std::string)
    bool  m_received; // +0x08 (dsize == 9, NO trailing pad!)
    static bool initialized(glf::WaitForNotification::Self *self);
    static int check(glf::WaitForNotification::Self *self);
    static int reset(glf::WaitForNotification::Self *self);
    static int start(int a1, int a2);
    static char * getTag(glf::WaitForNotification::Self *self);
    static int set(glf::WaitForNotification::Self *self);
    static void Destroy(glf::WaitForNotification::Self *self);
    static void Destroy_eac7b8e0(glf::WaitForNotification::Self *self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int start(A1 a1, A2 a2) { return glf::WaitForNotification::start(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
};

// [88] glf::Macro (off_206D648 [3]; sizeof=328, dsize=328, align=4)
class Macro : private EventReceiver, private NonCopyable {
public:
    struct Self { uint8_t opaque[256]; };
    ~Macro() override;                    // [0..1] D1: 0xc76400 [g4r_c76400], D0: 0xc76660
    bool OnEvent(const void *e) override; // [2]    0xc75ae0
    uint32_t m_macroWords[80]; // +0x08..+0x147 (raw words: embedded ByteArrayWriter/WaitFor* torn down in g4r_c76400)
    static int OnEvent(uint32_t *a1, char *a2);
    static void StopRecording(glf::Macro::Self *self);
    static int CountDuration(glf::Macro::Self *self);
    static int StopPlaying(glf::Macro::Self *self);
    static void Destroy(glf::Macro::Self *self);
    static void Destroy_eac76660(glf::Macro::Self *self);
    static int Pause(glf::Macro::Self *self);
    static int SetData(glf::Macro::Self *self, const char *a2, int a3);
    static const void * Save(uint32_t *a1, char *a2, int a3);
    static void Save();
    static void Save(glf::Macro::Self *self);
    static int Load(glf::Macro::Self *a1);
    static const char * UpdateFrame(glf::Macro::Self *self);
    static void StartPlaying(glf::Macro::Self *self);
    static void StartRecording(glf::Macro::Self *self);
    static int Construct(glf::Macro::Self *a1, int a2);
    static int Construct(glf::Macro::Self *a1, int a2, char **a3, char a4, int a5);
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Macro::Self *>::value)), int>::type = 0> static inline const char * UpdateFrame(A1 a1) { return glf::Macro::UpdateFrame(g4_arg_cast<glf::Macro::Self *>(a1)); }
    template <typename A1, typename A2, typename A3> static inline int Load(A1 a1, A2, A3) { return glf::Macro::Load(g4_arg_cast<glf::Macro::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename A5, typename std::enable_if<!((g4_can_pass<A1, glf::Macro::Self *>::value && g4_can_pass<A2, int>::value && g4_can_pass<A3, char **>::value && g4_can_pass<A4, char>::value && g4_can_pass<A5, int>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2, A3 a3, A4 a4, A5 a5) { return glf::Macro::Construct(g4_arg_cast<glf::Macro::Self *>(a1), g4_arg_cast<int>(a2), g4_arg_cast<char **>(a3), g4_arg_cast<char>(a4), g4_arg_cast<int>(a5)); }
};

// [89] glf::NotificationBase (off_206D8C8 [3], dtor=[1,2], pure=1; sizeof=8, dsize=8, align=4)
class NotificationBase {
public:
    struct Self { uint8_t opaque[256]; };
    struct ConstIterator {
        struct Self { uint8_t opaque[256]; };
        static glf::NotificationBase::ConstIterator::Self * Construct(glf::NotificationBase::ConstIterator::Self *self, const glf::NotificationBase::Self *a2);
        static glf::NotificationBase::ConstIterator::Self * opInc(glf::NotificationBase::ConstIterator::Self *self);
        static glf::NotificationBase::ConstIterator::Self * opInc(glf::NotificationBase::ConstIterator::Self *self, const glf::NotificationBase::Self **a2);
        static int opMul(glf::NotificationBase::ConstIterator::Self *self);
        static bool opEq(uint32_t *a1, int a2);
        static bool opNe(uint32_t *a1, int a2);
        static struct glf::NotificationBase::ConstIterator::Self *Construct( glf::NotificationBase::ConstIterator::Self *self);
        template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::NotificationBase::ConstIterator::Self *>::value && g4_can_pass<A2, const glf::NotificationBase::Self *>::value)), int>::type = 0> static inline glf::NotificationBase::ConstIterator::Self * Construct(A1 a1, A2 a2) { return glf::NotificationBase::ConstIterator::Construct(g4_arg_cast<glf::NotificationBase::ConstIterator::Self *>(a1), g4_arg_cast<const glf::NotificationBase::Self *>(a2)); }
        template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::NotificationBase::ConstIterator::Self *>::value)), int>::type = 0> static inline auto Construct(A1 a1) { return ::glf::NotificationBase::ConstIterator::Construct(g4_arg_cast<glf::NotificationBase::ConstIterator::Self *>(a1)); }
    };
    virtual const char *GetName() const = 0; // [0]    __cxa_pure_virtual
    virtual ~NotificationBase();             // [1..2] D1: 0xc7afc0, D0: 0xc7b260 (= default)
    NotificationBase *m_next; // +0x04
    static void * getHead();
    static void * getSize();
    static glf::NotificationBase::Self * Construct(glf::NotificationBase::Self *self);
    static glf::NotificationBase::Self * begin(glf::NotificationBase::Self *self);
    static glf::NotificationBase::Self * end(glf::NotificationBase::Self *self);
    static int size();
    static void Destroy(glf::NotificationBase::Self *self);
    static void Destroy_eac7b260(glf::NotificationBase::Self *self);
};

// [90] glf::Socket (off_206E900 [2]; sizeof=32, dsize=32, align=4)
class Socket {
public:
    struct Self { uint8_t opaque[256]; };
    virtual ~Socket(); // [0..1] D1: 0xcce3e0, D0: 0xcce470
    uint32_t m_sockWords[7]; // +0x04..+0x1f
    static int Init();
    static int Deinit();
    static glf::Socket::Self * GetHostName(glf::Socket::Self *self);
    static glf::Socket::Self * MakeAddr(glf::Socket::Self *self, char *cp, int16_t a3);
    static char * GetAddrIP(unsigned int *a1);
    static glf::Socket::Self * Construct(glf::Socket::Self *self);
    static int Close(glf::Socket::Self *self);
    static void Destroy(glf::Self ***self);
    static void Destroy_eacce470(glf::Self ***self);
    static int GetLastError(glf::Socket::Self *self);
    static glf::Socket::Self * ClearError(glf::Socket::Self *self);
    static int IsOpened(glf::Socket::Self *self);
    static bool OpenTcp(int **a1, int a2);
    static bool OpenUdp(int **a1, int a2);
    static bool Open(int **a1, int *a2, int *a3, int a4);
    static bool Bind(int a1, int a2);
    static int Connect(int a1, int a2);
    static bool IsConnected(glf::Socket::Self *self);
    static bool Listen(glf::Socket::Self *self, int n);
    static int Accept(int a1, int a2);
    static int Reject(glf::Socket::Self *self, int a2);
    static ssize_t Send(glf::Socket::Self *self, void *buf, size_t n, int a4);
    static ssize_t SendTo(int a1, int a2, void *buf, size_t n);
    static int IsReadable(glf::Socket::Self *self, int a2);
    static ssize_t Receive(glf::Socket::Self *self, void *buf, size_t n, int a4);
    static ssize_t ReceiveFrom(int a1, int a2, void *buf, size_t n);
    static int GetAddress(int a1, int a2);
    static inline glf::Socket::Self * Construct() { return glf::Socket::Construct(g4_arg_cast<glf::Socket::Self *>(0)); }
    static inline bool IsConnected() { return glf::Socket::IsConnected(g4_arg_cast<glf::Socket::Self *>(0)); }
    static inline void Destroy() { glf::Socket::Destroy(g4_arg_cast<glf::Self ***>(0)); }
    template <typename A1> static inline int Deinit(A1) { return glf::Socket::Deinit(); }
    template <typename A1> static inline int GetAddress(A1 a1) { return glf::Socket::GetAddress(g4_arg_cast<int>(a1), g4_arg_cast<int>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Socket::Self *>::value)), int>::type = 0> static inline int GetLastError(A1 a1) { return glf::Socket::GetLastError(g4_arg_cast<glf::Socket::Self *>(a1)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int **>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline bool OpenUdp(A1 a1, A2 a2) { return glf::Socket::OpenUdp(g4_arg_cast<int **>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline ssize_t ReceiveFrom(A1 a1) { return glf::Socket::ReceiveFrom(g4_arg_cast<int>(a1), g4_arg_cast<int>(0), g4_arg_cast<void *>(0), g4_arg_cast<size_t>(0)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Socket::Self *>::value)), int>::type = 0> static inline glf::Socket::Self * Construct(A1 a1) { return glf::Socket::Construct(g4_arg_cast<glf::Socket::Self *>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Self ***>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glf::Socket::Destroy(g4_arg_cast<glf::Self ***>(a1)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, glf::Socket::Self *>::value)), int>::type = 0> static inline bool IsConnected(A1 a1) { return glf::Socket::IsConnected(g4_arg_cast<glf::Socket::Self *>(a1)); }
    template <typename A1, typename A2, typename A3, typename A4, typename std::enable_if<!((g4_can_pass<A1, glf::Socket::Self *>::value && g4_can_pass<A2, void *>::value && g4_can_pass<A3, size_t>::value && g4_can_pass<A4, int>::value)), int>::type = 0> static inline ssize_t Send(A1 a1, A2 a2, A3 a3, A4 a4) { return glf::Socket::Send(g4_arg_cast<glf::Socket::Self *>(a1), g4_arg_cast<void *>(a2), g4_arg_cast<size_t>(a3), g4_arg_cast<int>(a4)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int Accept(A1 a1, A2 a2) { return glf::Socket::Accept(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline bool Bind(A1 a1, A2 a2) { return glf::Socket::Bind(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline int Connect(A1 a1, A2 a2) { return glf::Socket::Connect(g4_arg_cast<int>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int **>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline bool OpenTcp(A1 a1, A2 a2) { return glf::Socket::OpenTcp(g4_arg_cast<int **>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1> static inline int Init(A1) { return glf::Socket::Init(); }
    template <typename A1, typename A2, typename A3> static inline int Deinit(A1, A2, A3) { return glf::Socket::Deinit(); }
};
namespace FunctionalTest {

// [92] glf::FunctionalTest::TakeScreenshot (off_206DA98 [3], dtor=[1,2]; sizeof=4, dsize=4, align=4)
class TakeScreenshot {
public:
    struct Self { uint8_t opaque[256]; };
    virtual void Screenshot(const char *path); // [0]    0xc8fdd0
    virtual ~TakeScreenshot();                 // [1..2] D1: 0xc8fde0, D0: 0xc8fe10 (clears sTakeScreenshotRef)
    static uintptr_t sTakeScreenshot;
    static uintptr_t sTakeScreenshotRef;
    static void Screenshot();
    static void Destroy(glf::FunctionalTest::TakeScreenshot::Self *self);
    static void Destroy_eac8fe10(glf::FunctionalTest::TakeScreenshot::Self *self);
};

} // namespace FunctionalTest
namespace debugger {

// [93] glf::debugger::Tweakable (off_206DC60 [5]; sizeof=88, dsize=85, align=4; unified with GlfTweakableBase!)
class Tweakable {
public:
    struct Self { uint8_t opaque[256]; };
    struct CowStrSlot { char *data; };
    struct RbTreeRaw {
        uint32_t m_keyComparePad;
        uint32_t m_headerColor;
        void    *m_parent;
        void    *m_left;
        void    *m_right;
        uint32_t m_nodeCount;
    };
    struct VectorRaw {
        void *m_start;
        void *m_finish;
        void *m_endOfStorage;
    };
    struct Color {
        static unsigned int Construct(uint8_t *a1, uint32_t *a2);
    };
    struct Colorf {
        static int Construct(uint32_t *a1, char **a2);
        template <typename A1> static inline int Construct(A1 a1) { return glf::debugger::Tweakable::Colorf::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<char **>(0)); }
    };
    struct Vector2d {
        static int Construct(uint32_t *a1, char **a2);
    };
    struct Vector3d {
        static int Construct(int a1, char **a2);
        template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, int>::value && g4_can_pass<A2, char **>::value)), int>::type = 0> static inline int Construct(A1 a1, A2 a2) { return glf::debugger::Tweakable::Vector3d::Construct(g4_arg_cast<int>(a1), g4_arg_cast<char **>(a2)); }
    };
    struct Vector4d {
        static char * Construct(uint32_t *a1, char **a2);
        template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, uint32_t *>::value && g4_can_pass<A2, char **>::value)), int>::type = 0> static inline char * Construct(A1 a1, A2 a2) { return glf::debugger::Tweakable::Vector4d::Construct(g4_arg_cast<uint32_t *>(a1), g4_arg_cast<char **>(a2)); }
    };
    Tweakable();                                    // C1:    0xc95fd0
    virtual ~Tweakable();                           // [0..1] D1: 0xc96cf0, D0: 0xc96e10
    virtual const char *GetInstanceName() const;    // [2]    0xc95fa0
    virtual void WriteValues(void *outStr);         // [3]    0xc95fb0 (NOP)
    virtual void OnSetValue(const void *nameStr);   // [4]    0xc95fc0 (NOP)

    static void VerifyLayout();

    // Embedded root SGroup (+0x04..+0x3b, 56 B) — identical layout & names to Wave 20 GlfTweakableBase:
    CowStrSlot m_rootGroupName;   // +0x04
    RbTreeRaw  m_rootValues;      // +0x08..+0x1f (24 B)
    VectorRaw  m_rootValueOrder;  // +0x20..+0x2b (12 B)
    VectorRaw  m_rootSubGroups;   // +0x2c..+0x37 (12 B)
    void      *m_rootParentGroup; // +0x38
    void      *m_currentGroup;    // +0x3c
    CowStrSlot m_instanceName;    // +0x40
    VectorRaw  m_listeners;       // +0x44..+0x4f (12 B)
    uint32_t   m_field50;         // +0x50
    bool       m_isPersistent;    // +0x54 (dsize == 85, NO trailing pad — ::Tweakable packs m_flag55@+0x55!)
    static uintptr_t Group;
    static uintptr_t Mapping;
    static int GetInstanceName(glf::debugger::Tweakable::Self *self);
    static void WriteValues();
    static void OnSetValue();
    static glf::debugger::Tweakable::Self * Construct(glf::debugger::Tweakable::Self *self);
    static void SetValuesFromXML();
    static void LoadXML(glf::debugger::Tweakable::Self *self, glf::IOStream::Self *a2);
    static void LoadXML(glf::debugger::Tweakable::Self *self, const char *a2);
    static void SaveXML(glf::debugger::Tweakable::Self *self, const char *a2);
    static glf::debugger::Tweakable::Self * GetPersistentName(glf::debugger::Tweakable::Self *self, int a2);
    static void LoadPersistent(glf::debugger::Tweakable::Self *self);
    static void SetPersistent(glf::debugger::Tweakable::Self *self);
    static void SavePersistent(glf::debugger::Tweakable::Self *self);
    static int GetType(int a1, int a2);
    static int SetValue(int a1, int a2, int a3, const void **a4, const char **a5);
    static void WriteGroup();
    static void SendValues();
    static void Destroy(void **self);
    static void Destroy_eac96e10(void **self);
    template <typename A1, typename A2, typename std::enable_if<!((g4_can_pass<A1, glf::debugger::Tweakable::Self *>::value && g4_can_pass<A2, int>::value)), int>::type = 0> static inline glf::debugger::Tweakable::Self * GetPersistentName(A1 a1, A2 a2) { return glf::debugger::Tweakable::GetPersistentName(g4_arg_cast<glf::debugger::Tweakable::Self *>(a1), g4_arg_cast<int>(a2)); }
    template <typename A1, typename std::enable_if<!((g4_can_pass<A1, void **>::value)), int>::type = 0> static inline void Destroy(A1 a1) { glf::debugger::Tweakable::Destroy(g4_arg_cast<void **>(a1)); }
    template <typename A1, typename A2, typename A3> static inline void LoadXML(A1 a1, A2 a2, A3) { glf::debugger::Tweakable::LoadXML(g4_arg_cast<glf::debugger::Tweakable::Self *>(a1), g4_arg_cast<glf::IOStream::Self *>(a2)); }
    template <typename A1> static inline void SendValues(A1) { glf::debugger::Tweakable::SendValues(); }
};

} // namespace debugger

} // namespace glf
