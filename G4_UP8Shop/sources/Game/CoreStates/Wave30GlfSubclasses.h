#pragma once

// ============================================================================
// Phase 2 Wave 30D-post25B (14 classes) + Wave 30C GLF-derived (11 classes)
// = 25 Game-owned polymorphic classes inheriting live Wave 25B GlfTypes.h
// and Wave 25A GlfTaskRunnables.h. 100% ZERO-PCH (DecompForwardDecls.h and
// DecompTypes.h untouched).
//
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
//
// Scope notes:
//   - glf::IOSGameController (0x0206b708, Wave 30C-2) landed in Phase 2 Slice 103,
//     completing 100.0% of Phase 2 polymorphic classes (3,103 / 3,103).
//   - GameSwf-derived Wave 30C classes (SwfHostInterface, Game::MenuFlashBase,
//     Game::SwfHud) landed in Wave30SwfSubclasses.h (Slice 95).
// ============================================================================

#include "GlfTypes.h"
#include "Game/CoreStates/EngineInterfaces.h"
#include "Game/CoreStates/GlfTaskRunnables.h"
#include "Game/Grapher/GrapherCore.h"

#include <cstddef>
#include <cstdint>

// ============================================================================
// 1. Wave 30D-post25B: 8 glf::TaskHandlerImpl_* Classes (TU09 / TU20)
//
// x86 ground-truth verification (sub_7758F0, sub_BD1200, sub_B98530, g4r_bcfe30):
//   - glf::TaskHandlerBase::~TaskHandlerBase() (0x7740c0) is TRIVIAL (= default).
//   - All 4 abstract *Base classes own m_condition@+4, m_word8@+8, m_threadId@+12
//     (sizeof == 16, matching glf::TaskHandlerImpl<Tag> in GlfTypes.h:797) and
//     unlink m_condition from their TaskManager singleton in D1 (g4r_*).
//   - All 4 concrete derived classes have D1 identical to their *Base and MUST
//     use `= default` to prevent double-unlinking!
//   - TaskHandlerImpl_AppQuit embeds TaskHandlerConsumeTimeSlice (+16..+23,
//     sizeof == 24, alignof == 4), read as int64_t at (this + 16) in g4r_bcfe30.
// ============================================================================

namespace glf {

// 1. glf::TaskHandlerImpl_SpawnBase (TU09, vptr 0x0205a008, 36 B _ZTV, 7 slots [1 pure], sizeof == 16)
struct TaskHandlerImpl_SpawnBase : public TaskHandlerBase {
    ~TaskHandlerImpl_SpawnBase() override;                    // [0..1] D1: 0x775500 [g4r_775500], D0: 0x7757a0
    // [2] Consume() stays pure (= 0, __cxa_pure_virtual)
    bool  IsEquivalent(TaskHandlerBase *other) override;      // [3] 0x774590
    void *GetTaskManagerPtr() override;                       // [4] 0x7750b0 [g4r_7750b0]
    void  AddCondition(TaskCondition *cond) override;         // [5] 0x775150 [g4r_775150]
    void  RemoveCondition(TaskCondition *cond) override;      // [6] 0x775280 [g4r_775280]

    TaskCondition *m_condition; // +0x04
    uint32_t       m_word8;     // +0x08
    uint32_t       m_threadId;  // +0x0c -> sizeof == 16
};

// 2. glf::TaskHandlerImpl_Spawn (TU09, vptr 0x0205a048, 36 B _ZTV, 7 slots, sizeof == 16)
struct TaskHandlerImpl_Spawn : public TaskHandlerImpl_SpawnBase {
    ~TaskHandlerImpl_Spawn() override; // [0..1] D1: 0x775650, D0: 0x7753b0 (= default; chains *Base!)
    int Consume() override;            // [2]    0x774fd0 [g4r_774fd0]
};

// 3. glf::TaskHandlerImpl_TU20ABase (TU20, vptr 0x0206afa8, 36 B _ZTV, 7 slots [1 pure], sizeof == 16)
struct TaskHandlerImpl_TU20ABase : public TaskHandlerBase {
    ~TaskHandlerImpl_TU20ABase() override;                    // [0..1] D1: 0xbd1de0 [g4r_bd1de0], D0: 0xbd2080
    // [2] Consume() stays pure (= 0, __cxa_pure_virtual)
    bool  IsEquivalent(TaskHandlerBase *other) override;      // [3] 0xbc2340
    void *GetTaskManagerPtr() override;                       // [4] 0xbd1770 [g4r_bd1770]
    void  AddCondition(TaskCondition *cond) override;         // [5] 0xbd1810 [g4r_bd1810]
    void  RemoveCondition(TaskCondition *cond) override;      // [6] 0xbd1940 [g4r_bd1940]

    TaskCondition *m_condition; // +0x04
    uint32_t       m_word8;     // +0x08
    uint32_t       m_threadId;  // +0x0c -> sizeof == 16
};

// 4. glf::TaskHandlerImpl_TU20A (TU20, vptr 0x0206afe8, 36 B _ZTV, 7 slots, sizeof == 16)
struct TaskHandlerImpl_TU20A : public TaskHandlerImpl_TU20ABase {
    ~TaskHandlerImpl_TU20A() override; // [0..1] D1: 0xbd1f30, D0: 0xbd21d0 (= default; chains *Base!)
    int Consume() override;            // [2]    0xbd0960 [g4r_bd0960]
};

// 5. glf::TaskHandlerImpl_AppQuitBase (TU20, vptr 0x0206b028, 36 B _ZTV, 7 slots [1 pure], sizeof == 16)
struct TaskHandlerImpl_AppQuitBase : public TaskHandlerBase {
    ~TaskHandlerImpl_AppQuitBase() override;                  // [0..1] D1: 0xbd0420 [g4r_bd0420], D0: 0xbd0570
    // [2] Consume() stays pure (= 0, __cxa_pure_virtual)
    bool  IsEquivalent(TaskHandlerBase *other) override;      // [3] 0xbc2380
    void *GetTaskManagerPtr() override;                       // [4] 0xbd0120 [g4r_bd0120]
    void  AddCondition(TaskCondition *cond) override;         // [5] 0xbd02f0 [g4r_bd02f0]
    void  RemoveCondition(TaskCondition *cond) override;      // [6] 0xbd01c0 [g4r_bd01c0]

    TaskCondition *m_condition; // +0x04
    uint32_t       m_word8;     // +0x08
    uint32_t       m_threadId;  // +0x0c -> sizeof == 16
};

// 6. glf::TaskHandlerImpl_AppQuit (TU20, vptr 0x0206b068, 36 B _ZTV, 7 slots, sizeof == 24)
// Inherits TaskHandlerConsumeTimeSlice (align-4 split uint64_t at +0x10..+0x17, read in g4r_bcfe30).
struct TaskHandlerImpl_AppQuit
    : public TaskHandlerImpl_AppQuitBase
    , public TaskHandlerConsumeTimeSlice<TaskHandlerImpl_AppQuitBase> {
    ~TaskHandlerImpl_AppQuit() override; // [0..1] D1: 0xbd06c0, D0: 0xbd0810 (= default; chains *Base!)
    int Consume() override;              // [2]    0xbcfe30 [g4r_bcfe30]
};

// 7. glf::TaskHandlerImpl_TU20BBase (TU20, vptr 0x0206b0c8, 36 B _ZTV, 7 slots [1 pure], sizeof == 16)
struct TaskHandlerImpl_TU20BBase : public TaskHandlerBase {
    ~TaskHandlerImpl_TU20BBase() override;                    // [0..1] D1: 0xbd10b0 [g4r_bd10b0], D0: 0xbd1620
    // [2] Consume() stays pure (= 0, __cxa_pure_virtual)
    bool  IsEquivalent(TaskHandlerBase *other) override;      // [3] 0xbc23c0
    void *GetTaskManagerPtr() override;                       // [4] 0xbd0b10 [g4r_bd0b10]
    void  AddCondition(TaskCondition *cond) override;         // [5] 0xbd0bb0 [g4r_bd0bb0]
    void  RemoveCondition(TaskCondition *cond) override;      // [6] 0xbd0ce0 [g4r_bd0ce0]

    TaskCondition *m_condition; // +0x04
    uint32_t       m_word8;     // +0x08
    uint32_t       m_threadId;  // +0x0c -> sizeof == 16
};

// 8. glf::TaskHandlerImpl_TU20B (TU20, vptr 0x0206b108, 36 B _ZTV, 7 slots, sizeof == 16)
struct TaskHandlerImpl_TU20B : public TaskHandlerImpl_TU20BBase {
    ~TaskHandlerImpl_TU20B() override; // [0..1] D1: 0xbd0f60, D0: 0xbd0e10 (= default; chains *Base!)
    int Consume() override;            // [2]    0xbd0a30 [g4r_bd0a30]
};

} // namespace glf

// ============================================================================
// 2. Wave 30D-post25B: 3 glf::TaskThreadImpl Subclasses (TU09 / TU20)
//    (All 3 inherit glf::TaskThreadImpl sizeof == 40; D1 = default!)
// ============================================================================

// 9. SpawnZoneTaskThread (TU09, vptr 0x02059f98, 20 B _ZTV, 3 slots, sizeof == 40)
class SpawnZoneTaskThread : public glf::TaskThreadImpl {
public:
    ~SpawnZoneTaskThread() override; // [0..1] D1: 0x774840, D0: 0x7749a0 (= default)
    void Run() override;             // [2]    0x7758f0
};

// 10. TU20TaskThreadA (TU20, vptr 0x0206b090, 20 B _ZTV, 3 slots, sizeof == 40)
class TU20TaskThreadA : public glf::TaskThreadImpl {
public:
    ~TU20TaskThreadA() override; // [0..1] D1: 0xbc2b30, D0: 0xbcfbc0 (= default)
    void Run() override;         // [2]    0xbd1200
};

// 11. TU20TaskThreadB (TU20, vptr 0x0206b0a8, 20 B _ZTV, 3 slots, sizeof == 40)
class TU20TaskThreadB : public glf::TaskThreadImpl {
public:
    ~TU20TaskThreadB() override; // [0..1] D1: 0xbc2b60, D0: 0xbcfc00 (= default)
    void Run() override;         // [2]    0xbd1a70
};

// ============================================================================
// 3. Wave 30D-post25B: VersionUpdater Threads & ResourceManager (TU18 / TU19)
// ============================================================================

// 12. VersionUpdaterThread (TU18, vptr 0x02067bf8, 20 B _ZTV, 3 slots, sizeof == 60; SPLIT DTOR)
// Inherits glf::Thread4k (x86 D1 resets vptr to 0x02068d68 glf::Thread4k before glf::Thread::~Thread).
class VersionUpdaterThread : public glf::Thread4k {
public:
    ~VersionUpdaterThread() override; // [0..1] D1: 0xa389f0, D0: 0xa394c0 (SPLIT derived-only!)
    void Run() override;              // [2]    0xa378b0 [g4r_a378b0]

    int32_t         m_status;   // +0x1c (28)
    G4CowStringSlot m_url;      // +0x20 (32)
    int32_t         m_result;   // +0x24 (36)
    void           *m_buf;      // +0x28 (40)
    uint32_t        m_mutexRaw; // +0x2c (44, opaque glf::Mutex)
    bool            m_flag30;   // +0x30 (48; +3 B pad)
    uint32_t        m_field34;  // +0x34 (52)
    uint32_t        m_field38;  // +0x38 (56) -> sizeof == 60 (0x3c)
};

// 13. VersionUpdaterDownloadThread (TU18, vptr 0x02067c10, 20 B _ZTV, 3 slots, sizeof == 64; SPLIT DTOR)
class VersionUpdaterDownloadThread : public VersionUpdaterThread {
public:
    ~VersionUpdaterDownloadThread() override; // [0..1] D1: 0xa87600, D0: 0xa87670 (SPLIT: +60 ONLY!)
    void Run() override;                      // [2]    0xa37740 [g4r_a37740]

    G4CowStringSlot m_downloadPath; // +0x3c (60) -> sizeof == 64 (0x40)
};

// 14. ResourceManager (TU19 MI, vptr 0x02069fa8, 60 B _ZTV: 3 subs [top=0: 4 sl, top=-4: 2 sl, top=-12: 3 sl], sizeof == 96)
// Keep `class ResourceManager` tag matching SystemSingletons.h:12!
// Embedded members (+0x10..+0x5f: Rb_tree@+20, GameThread4k@+52, glf::Mutex@+80, vector@+84) MUST stay
// opaque words so C++ never double-destroys them after sub_AD9FC0 runs!
class ResourceManager
    : public glf::Runnable
    , public glf::Singleton<ResourceManager>
    , public grapher::FileMonitor {
public:
    ~ResourceManager() override;                  // [0..1] D1: 0xad9fc0, D0: 0xada0b0; Thn4/Thn12 auto-emitted
    void Run() override;                          // [2]    0xa95ab0 [g4r_a95ab0]
    void MonitorFile(const char *path) override;  // [3]    0xa95870 (NOP); Thn12: 0xa95860

    uint32_t m_fields[20]; // +0x10..+0x5f -> sizeof == 96 (0x60)
};

// ============================================================================
// 4. Wave 30C GLF-derived: 5 glf::Task Subclasses (TU05 / TU09 / TU10 / TU15 / TU20)
//    All 5 inherit LIVE glf::Task (sizeof == 36, custom operator delete -> glf::Task::opDelete)
//    and MUST use `~Class() override = default;`!
// ============================================================================

// 15. CGameTaskTU05 (TU05, vptr 0x0204e090, 20 B _ZTV, 3 slots, sizeof == 36)
class CGameTaskTU05 : public glf::Task {
public:
    ~CGameTaskTU05() override; // [0..1] D1: 0x67da40, D0: 0x67db30 (= default; custom Task::opDelete)
    // [2] Run() inherited from glf::Task::Run (0xcc29e0)
};

// 16. CGameTaskTU09 (TU09, vptr 0x0205a088, 20 B _ZTV, 3 slots, sizeof == 40)
class CGameTaskTU09 : public glf::Task {
public:
    ~CGameTaskTU09() override; // [0..1] D1: 0x774870, D0: 0x774960 (= default; custom Task::opDelete)
    // [2] Run() inherited from glf::Task::Run (0xcc29e0)

    void *m_owner; // +0x24 (36) -> sizeof == 40
};

// 17. CGameTaskTU10 (TU10, vptr 0x0205a540, 20 B _ZTV, 3 slots, sizeof == 40)
class CGameTaskTU10 : public glf::Task {
public:
    ~CGameTaskTU10() override; // [0..1] D1: 0x7e5530, D0: 0x7e5a20 (= default; custom Task::opDelete)
    // [2] Run() inherited from glf::Task::Run (0xcc29e0)

    void *m_owner; // +0x24 (36) -> sizeof == 40
};

// 18. CGameTaskTU15 (TU15, vptr 0x02063fa0, 20 B _ZTV, 3 slots, sizeof == 40)
class CGameTaskTU15 : public glf::Task {
public:
    ~CGameTaskTU15() override; // [0..1] D1: 0x8aeff0, D0: 0x8afa00 (= default; custom Task::opDelete)
    // [2] Run() inherited from glf::Task::Run (0xcc29e0)

    void *m_owner; // +0x24 (36) -> sizeof == 40
};

// 19. CGameTaskTU20 (TU20, vptr 0x0206b158, 20 B _ZTV, 3 slots, sizeof == 36)
class CGameTaskTU20 : public glf::Task {
public:
    ~CGameTaskTU20() override; // [0..1] D1: 0xbc2b90, D0: 0xbcfb40 (= default; custom Task::opDelete)
    // [2] Run() inherited from glf::Task::Run (0xcc29e0)
};

// ============================================================================
// 5. Wave 30C GLF-derived: Streams, Apps, Thread4k & TRunnable<PhysicsUpdateTaskFunctor>
// ============================================================================

// 20. CBufferedFileMemoryStream (TU08, vptr 0x02059028, 80 B _ZTV, 18 slots, sizeof == 92; SPLIT DTOR)
class CBufferedFileMemoryStream : public glf::MemoryStream {
public:
    ~CBufferedFileMemoryStream() override;                  // [0..1] D1: 0x70a0e0, D0: 0x70a620 (SPLIT!)
    int Close() override;                                   // [2]    0x70a670
    int Write(const void *buf, unsigned int sz) override;   // [5]    0x70a130
    int CanWrite() override;                                // [10]   0x7091a0
    int CanRead() override;                                 // [11]   0x709190

    uint32_t m_fileStreamRaw[13]; // +0x28..+0x5b (52 B opaque glf::FileStreamImpl) -> sizeof == 92 (0x5c)
};

// 21. CGlitchReadFileStream (TU10, vptr 0x0205a4a8, 80 B _ZTV, 18 slots, sizeof == 36; SPLIT DTOR)
class CGlitchReadFileStream : public glf::IOStream {
public:
    ~CGlitchReadFileStream() override;                      // [0..1] D1: 0x7e5b10, D0: 0x7e5be0 (SPLIT!)
    int Close() override;                                   // [2]    0x7e5b90
    int Read(void *buf, unsigned int sz) override;          // [3]    0x7e48c0
    int CanWrite() override;                                // [10]   0x7e47e0
    int CanRead() override;                                 // [11]   0x7e47f0
    int GetSize() const override;                           // [13]   0x7e4800
    int CanSeek() override;                                 // [14]   0x7e4820
    int Seek(int off, glf::ios::seek dir) override;         // [15]   0x7e4830
    int Tell() const override;                              // [16]   0x7e48a0

    void *m_readFile; // +0x20 (32, intrusive_ptr<glitch::io::IReadFile>) -> sizeof == 36 (0x24)
};

// 22. EmptyApp (TU18, vptr 0x02068d28, 64 B _ZTV, 14 slots, sizeof == 784)
class EmptyApp : public glf::App {
public:
    ~EmptyApp() override;                    // [0..1] D1: 0xa86a70, D0: 0xa86e80 (= default)
    void OnEvent(const void *e) override;    // [2]    0xa86220
    int  Init(void *settings) override;      // [5]    0xa86aa0
};

// 23. GameThread4k (TU18/TU19, vptr 0x02068d80, 20 B _ZTV, 3 slots, sizeof == 28)
class GameThread4k : public glf::Thread4k {
public:
    ~GameThread4k() override; // [0..1] D1: 0xa86e10, D0: 0xa86ec0 (= default)
    // [2] Run() inherited from glf::Thread::Run (0xc80970)
};

// 24. Application (TU20, vptr 0x0206aa08, 76 B _ZTV, 17 slots, sizeof == 1120; SPLIT DTOR)
// Derived members (+0x310..+0x45f) stay raw uint32_t words so alignof == 4 (u64@+1088 split)
// and C++ never double-destroys embedded strings/lists/mutex/CharacterHandle.
class Application : public glf::App {
public:
    ~Application() override;                         // [0..1] D1: 0xb757a0, D0: 0xb75920 (SPLIT!)
    void OnEvent(const void *e) override;            // [2]    0xbab2b0 [g4r_bab2b0]
    int  Init(void *settings) override;              // [5]    0xb6fdf0
    void Destroy() override;                         // [9]    0xb75290 [g4r_b75290]
    int  Update() override;                          // [10]   0xbb57e0
    void BeginProfilerEvent(const char *n) override; // [12]   0xb662e0 (NOP)
    void EndProfilerEvent() override;                // [13]   0xb662f0 (NOP)
    virtual int  IsUsingSingleThreadedPhysics();     // [14]   0xbc1990 (returns 0)
    virtual bool CanAutoRotate();                    // [15]   0xb732f0
    virtual int  GetReservedFlag16();                // [16]   0xb662d0 (returns 0)

    uint32_t m_appDerivedWords[84]; // +0x310..+0x45f (336 B) -> sizeof == 1120 (0x460)
};

// 25. glf::task_detail::TRunnable<PhysicsUpdateTaskFunctor>
//     (TU20, vptr 0x0206b140, 20 B _ZTV, 3 slots, sizeof == 12)
// Specializes & explicitly instantiates ALREADY-LANDED GlfTaskRunnables.h:285 TRunnable<Functor>!
struct PhysicsUpdateTaskFunctor {
    float m_dtMs; // +0x00 (+0x04 in TRunnable)
    bool  m_flag; // +0x04 (+0x08 in TRunnable; +3 B pad -> sizeof == 8)

    void operator()() const;
};

namespace glf {
namespace task_detail {

template <>
void TRunnable<PhysicsUpdateTaskFunctor>::Run();

extern template struct TRunnable<PhysicsUpdateTaskFunctor>;

} // namespace task_detail

// 26. glf::IOSGameController (TU33, vptr 0x0206b708, 32 B _ZTV, 6 slots, dtor=[4,5];
//     sizeof == 160, dsize == 160, align == 4; Wave 30C-2, Phase 2 Slice 103)
class IOSGameController : public Gamepad {
public:
    struct Self { uint8_t opaque[256]; };
    void *GetRtti() override;               // [0]    0xc20500 (&sRtti)
    ~IOSGameController() override;          // [4..5] D1: 0xc20530, D0: 0xc20590 (_ZdlPv)

    uint32_t m_iosPadWords[19];             // +0x50..+0x9b (76 B)
    uint32_t m_deviceNameStr;               // +0x9c..+0x9f (4 B GNU std::string)
    static uintptr_t sRtti;
};

} // namespace glf
