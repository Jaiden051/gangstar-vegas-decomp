#pragma once

#include "Core/Utils/StreamBase.h"
#include "Game/CoreStates/CoreUtilDebugTweaker.h"
#include "Game/CoreStates/GlfTaskRunnables.h"
#include "Core/XmlData/DataManagerReflection.h"
#include "Game/Physics/PhysicsBodyCharacter.h"

#include <cstddef>
#include <cstdint>

// ============================================================================
// Phase 2 Slice #75: Remaining Wave 30D-2 (16), Wave 30D-3 (3), and Wave 30D-4
// (2) ZERO-PCH Classes = 21 classes (completes 100% of ZERO-PCH Wave 30D).
//
// Ground truth: build_work/lib/x86/libGangstar4.so (v1.8.2f x86).
// Note: PhysicsBody[50..51] (sub_67D5A0 / sub_67D5B0) intentionally stay
// softfp `double` per ABI audit (Recovered/*.c callers expect r0:r1 double).
// ============================================================================

// ============================================================================
// 1. WorldPart Refcounted Mesh & MI Hierarchies (TU03)
// ============================================================================

// 1. WorldPartRefMeshBase (TU03, 0x0204a028, 44 B _ZTV, 9 slots [D1, D0, 7 pure], sizeof == 8)
class WorldPartRefMeshBase {
public:
    WorldPartRefMeshBase() = default;
    virtual ~WorldPartRefMeshBase();                          // [0..1] D1: 0x5e6030, D0: 0x5e76f0
    virtual int32_t m2(int32_t a) = 0;                        // [2] pure
    virtual int32_t m3(int32_t a, uint32_t b) = 0;            // [3] pure
    virtual int32_t m4() = 0;                                 // [4] pure
    virtual int32_t m5() = 0;                                 // [5] pure
    virtual void   *m6() = 0;                                 // [6] pure
    virtual int32_t m7() = 0;                                 // [7] pure
    virtual int32_t m8(int32_t a) = 0;                        // [8] pure

    int32_t m_refCount; // +0x04 -> sizeof == 8
};

// 2. IWorldPartMeshListener (TU03, 0x0204a008, 20 B _ZTV, 3 slots [D1, D0, 1 pure], sizeof == 4)
class IWorldPartMeshListener {
public:
    IWorldPartMeshListener() = default;
    virtual ~IWorldPartMeshListener(); // [0..1] D1: 0x5e6010, D0: 0x5e7720
    virtual int32_t OnMeshEvent() = 0; // [2] pure
};

// 3. WorldPartStaticMesh (TU03 MI, 0x02049b28, 68 B _ZTV: top=0 [10 sl], top=-8 [3 sl], sizeof == 176)
class WorldPartStaticMesh
    : public WorldPartRefMeshBase
    , public IWorldPartMeshListener {
public:
    ~WorldPartStaticMesh() override;               // [0..1] D1: 0x5eb9e0, D0: 0x5ebe20; Thn8: 0x5eb9d0/0x5ebe10
    int32_t m2(int32_t a) override;                // [2] 0x5e6cd0
    int32_t m3(int32_t a, uint32_t b) override;    // [3] 0x6055b0 [g4r_6055b0]
    int32_t m4() override;                         // [4] 0x5e6ce0
    int32_t m5() override;                         // [5] 0x5e6cc0
    void   *m6() override;                         // [6] 0x5e8370
    int32_t m7() override;                         // [7] 0x5e6d20
    int32_t m8(int32_t a) override;                // [8] 0x5e6d30
    int32_t OnMeshEvent() override;                // [9] 0x5e6d10; Thn8: 0x5e6d00

    uint32_t m_fields[41]; // +0x0c..+0xaf -> sizeof == 176 (0xb0)
};

// 4. IWorldPartStreamingListener (TU03, 0x0204b0b8, 24 B _ZTV, 4 slots [D1, D0, 2 pure], sizeof == 4)
class IWorldPartStreamingListener {
public:
    IWorldPartStreamingListener() = default;
    virtual ~IWorldPartStreamingListener(); // [0..1] D1: 0x5e5ff0, D0: 0x5e7750
    virtual int32_t OnStreamA(int a) = 0;   // [2] pure
    virtual int32_t OnStreamB(int a) = 0;   // [3] pure
};

// 5. WorldPartDynamicMesh (TU03 MI, 0x0204b0e8, 76 B _ZTV: top=0 [11 sl], top=-8 [4 sl], sizeof == 328)
class WorldPartDynamicMesh
    : public WorldPartRefMeshBase
    , public IWorldPartStreamingListener {
public:
    ~WorldPartDynamicMesh() override;              // [0..1] D1: 0x6026c0, D0: 0x6029f0; Thn8: 0x6026b0/0x6029e0
    int32_t m2(int32_t a) override;                // [2] 0x5e6ed0 (NOP)
    int32_t m3(int32_t a, uint32_t b) override;    // [3] 0x61b7f0 [g4r_61b7f0]
    int32_t m4() override;                         // [4] 0x5e6ee0
    int32_t m5() override;                         // [5] 0x5e6f00
    void   *m6() override;                         // [6] 0x5fb970
    int32_t m7() override;                         // [7] 0x5e6f10
    int32_t m8(int32_t a) override;                // [8] 0x5e6f20
    int32_t OnStreamA(int a) override;             // [9] 0x615e50; Thn8: 0x615e40
    int32_t OnStreamB(int a) override;             // [10] 0x5fb680; Thn8: 0x5fb670

    uint32_t m_fields[79]; // +0x0c..+0x147 -> sizeof == 328 (0x148)
};

// 6. IWorldPartColladaInterface (TU03, 0x0204aa48, 60 B _ZTV, 13 slots [D1, D0, 11 pure], sizeof == 4)
class IWorldPartColladaInterface {
public:
    IWorldPartColladaInterface() = default;
    virtual ~IWorldPartColladaInterface(); // [0..1] D1: 0x5e5fd0, D0: 0x5e7780
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual void v06() = 0;
    virtual void v07() = 0;
    virtual void v08() = 0;
    virtual void v09() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
};

// ============================================================================
// 2. Six glf::task_detail::Runnable Subclasses (TU03/05/09/10/15)
// ============================================================================

// 7. WorldPartLoadRunnable (TU03, 0x0204ab98, 20 B _ZTV, 3 slots, sizeof == 8)
class WorldPartLoadRunnable : public glf::task_detail::Runnable {
public:
    ~WorldPartLoadRunnable() override; // [0..1] D1: 0x5e6df0, D0: 0x5e74b0
    void Run() override;               // [2]    0x5e7a40 [g4r_5e7a40]

    void *m_owner; // +0x04 -> sizeof == 8
};

// 8. WorldPartMeshUploadRunnable (TU03, 0x0204abb0, 20 B _ZTV, 3 slots, sizeof == 20)
class WorldPartMeshUploadRunnable : public glf::task_detail::Runnable {
public:
    ~WorldPartMeshUploadRunnable() override; // [0..1] D1: 0x5e7460, D0: 0x5e7480
    void Run() override;                     // [2]    0x5eb8b0 [g4r_5eb8b0]

    void    *m_owner; // +0x04
    uint16_t m_idx;   // +0x08 (+2 B pad)
    uint32_t m_a;     // +0x0c
    void    *m_b;     // +0x10 -> sizeof == 20 (0x14)
};

// 9. WorldPhysicsLoadRunnable (TU05, 0x0204e078, 20 B _ZTV, 3 slots, sizeof == 24)
class WorldPhysicsLoadRunnable : public glf::task_detail::Runnable {
public:
    ~WorldPhysicsLoadRunnable() override; // [0..1] D1: 0x67dd80, D0: 0x67dd10
    void Run() override;                  // [2]    0x67e830

    void           *m_owner; // +0x04
    G4VectorRaw     m_names; // +0x08..+0x13
    G4CowStringSlot m_path;  // +0x14 -> sizeof == 24 (0x18)
};

// 10. SpawnZoneThreadRunnable (TU09, 0x0205a070, 20 B _ZTV, 3 slots, sizeof == 8)
class SpawnZoneThreadRunnable : public glf::task_detail::Runnable {
public:
    ~SpawnZoneThreadRunnable() override; // [0..1] D1: 0x774440, D0: 0x7745d0
    void Run() override;                 // [2]    0x778d70

    void *m_owner; // +0x04 -> sizeof == 8
};

// 11. VFXSpawnThreadRunnable (TU10, 0x0205a528, 20 B _ZTV, 3 slots, sizeof == 8)
class VFXSpawnThreadRunnable : public glf::task_detail::Runnable {
public:
    ~VFXSpawnThreadRunnable() override; // [0..1] D1: 0x7e4b00, D0: 0x7e50a0
    void Run() override;                // [2]    0x7ebf60

    void *m_owner; // +0x04 -> sizeof == 8
};

// 12. AudioSpawnThreadRunnable (TU15, 0x02063f88, 20 B _ZTV, 3 slots, sizeof == 8)
class AudioSpawnThreadRunnable : public glf::task_detail::Runnable {
public:
    ~AudioSpawnThreadRunnable() override; // [0..1] D1: 0x8ad8b0, D0: 0x8ae780
    void Run() override;                  // [2]    0x8b79a0

    void *m_owner; // +0x04 -> sizeof == 8
};

// ============================================================================
// 3. Streaming / LOD Emitter Callback & Streams (TU15/TU18)
// ============================================================================

// 13. ILodEmitterAddCallback (TU15, 0x02061a30, 24 B _ZTV, 4 slots [D1, D0, 2 pure], sizeof == 4)
class ILodEmitterAddCallback {
public:
    ILodEmitterAddCallback() = default;
    virtual ~ILodEmitterAddCallback();               // [0..1] D1: 0x8ad6b0, D0: 0x8ae8a0
    virtual void AddToEmitter(void *receiver) = 0;   // [2] pure
    virtual void OnDone() = 0;                       // [3] pure
};

// 14. LodEmitterAddCallback (TU15, 0x0205eeb8, 24 B _ZTV, 4 slots, sizeof == 24)
// x86 0x8af020 (g4r_8af020) reads +0x04..+0x14 and calls glitch::streaming::CLodEmitter::add.
class LodEmitterAddCallback : public ILodEmitterAddCallback {
public:
    ~LodEmitterAddCallback() override;           // [0..1] D1: 0x8ad8d0, D0: 0x8ae750
    void AddToEmitter(void *receiver) override;  // [2]    0x8af020 [g4r_8af020]
    void OnDone() override;                      // [3]    0x8ad6e0 (NOP)

    void       *m_emitter; // +0x04
    uint32_t    m_a;       // +0x08
    uint32_t    m_b;       // +0x0c
    const void *m_desc;    // +0x10
    const void *m_deps;    // +0x14 -> sizeof == 24 (0x18)
};

// 15. StreamCFile (TU18, 0x02067ca8, 56 B _ZTV, 12 slots, sizeof == 12, dsize == 9 TAIL PAD)
class StreamCFile : public StreamBase {
public:
    ~StreamCFile() override;                                  // [0..1] D1: 0xa86270, D0: 0xa86440
    bool     CanRead() const override;                        // [2]    0xa862a0
    bool     CanWrite() const override;                       // [3]    0xa862b0
    bool     CanSeek() const override;                        // [4]    0xa86290
    uint32_t Size() const override;                           // [5]    0xa327c0
    uint32_t Tell() const override;                           // [6]    0xa326c0
    int32_t  Seek(uint32_t pos) override;                     // [7]    0xa32780
    // [8] Move inherited from StreamBase (0xa861a0)
    uint32_t Peek(void *buffer, uint32_t size) override;      // [9]    0xa326f0
    uint32_t Read(void *buffer, uint32_t size) override;      // [10]   0xa32670
    uint32_t Write(const void *buffer, uint32_t size) override;// [11]  0xa32620

    void *m_file;  // +0x04 (FILE*)
    bool  m_owned; // +0x08 (dsize == 9, sizeof == 12)
};

// 16. CachedStreamState (TU18, 0x02068eb0, 20 B _ZTV, 3 slots, NO vdtor, sizeof == 8, dsize == 5 TAIL PAD)
class CachedStreamState {
public:
    virtual void Reset();  // [0] 0xa86040
    virtual void Ensure(); // [1] 0xa86050
    virtual void Clear();  // [2] 0xa86080

    bool m_ready; // +0x04 (dsize == 5, sizeof == 8)
};

// ============================================================================
// 4. Wave 30D-3: IResource Subclasses & TweakerRangeTypeObject (TU15/TU19)
// ============================================================================

// 17. GrapherFileResource (TU19, 0x02069fe8, 20 B _ZTV, 3 slots, sizeof == 20, dsize == 17 TAIL PAD)
// Named GrapherFileResource to keep ::ResourceManager free for Wave 25B.
class GrapherFileResource : public IResource {
public:
    ~GrapherFileResource() override;       // [0..1] D1: 0xafc670, D0: 0xafc770
    bool NewResourceDetected() override;   // [2]    0xa998f0
};

// 18. FileDatabaseResourceEntry (TU19, 0x0206a5f0, 20 B _ZTV, 3 slots, sizeof == 28)
// Named FileDatabaseResourceEntry to avoid colliding with class FileDatabase::FileEntry in TemplateManagers.h.
class FileDatabaseResourceEntry : public IResource {
public:
    ~FileDatabaseResourceEntry() override; // [0..1] D1: 0xafc6c0, D0: 0xafc7d0
    bool NewResourceDetected() override;   // [2]    0xaf47b0

    int32_t m_id;    // +0x14
    void   *m_owner; // +0x18 -> sizeof == 28 (0x1c)
};

// 19. TweakerRangeTypeObject (TU15, 0x02063538, 16 B _ZTV, 2 slots, NO vdtor, sizeof == 8)
class TweakerRangeTypeObject : public TweakerRangeType {
public:
    const char *GetTweakerRangeName() const override; // [0] 0x8ad6f0
    // [1] GetIndex inherited from TweakerRangeType (0x8ace20)

    void *m_obj; // +0x04 -> sizeof == 8
};

// ============================================================================
// 5. Wave 30D-4: PhysicsBody 69-Slot Abstract Twins (TU06/TU07)
// ============================================================================

// 20. PhysicsRigidBodyBase (TU06, 0x02053088, 284 B _ZTV, 69 slots [50 pure], sizeof == 80, dsize == 77)
class PhysicsRigidBodyBase : public PhysicsBody {
public:
    ~PhysicsRigidBodyBase() override;    // [0..1] D1: 0x6ac520, D0: 0x6acaf0
    uint32_t GetType() const override;   // [2]    0x6b19b0 (returns 1024)
};

// 21. PhysicsHavokRigidBodyBase (TU07, 0x02057908, 284 B _ZTV, 69 slots [50 pure], sizeof == 80, dsize == 77)
class PhysicsHavokRigidBodyBase : public PhysicsRigidBodyBase {
public:
    ~PhysicsHavokRigidBodyBase() override; // [0..1] D1: 0x6baed0, D0: 0x6bbc20
};
