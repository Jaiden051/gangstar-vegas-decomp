#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"

#include "Core/Utils/DecompTypes.h"

extern "C" {
void    g4r_6055b0(int32_t g4p_a1, int32_t g4p_a2, uint32_t g4p_a3);
int32_t g4r_5e7a40(int32_t g4p_a1);
int32_t g4r_5eb8b0(int32_t g4p_arg0);
int32_t g4r_61b7f0(int32_t g4p_a1, int32_t g4p_a2);
int32_t g4r_8af020(uint32_t *g4p_a1, int32_t g4p_a2);
}

// DFD declares these 3 destructors variadically; provide exact TU03/TU05 prototypes.
int (**sub_5EB9E0(int a1))(int);
int (**sub_6026C0(int a1))(int);
int (**sub_67DD80(uint32_t *a1))(int);

namespace {

inline int g4_ptr32(const void *p) {
    return static_cast<int>(reinterpret_cast<uintptr_t>(p)); // G4_PTR32
}

template <typename Base>
struct TailProbe : Base {
    uint8_t tail;
};

} // namespace

// ============================================================================
// Compile-time ABI layout & tail-padding verification (21 classes)
// ============================================================================
static_assert(sizeof(WorldPartRefMeshBase) == 8 && alignof(WorldPartRefMeshBase) == 4, "WorldPartRefMeshBase ABI");
static_assert(sizeof(IWorldPartMeshListener) == 4 && alignof(IWorldPartMeshListener) == 4, "IWorldPartMeshListener ABI");
static_assert(sizeof(WorldPartStaticMesh) == 176 && alignof(WorldPartStaticMesh) == 4, "WorldPartStaticMesh ABI");
static_assert(sizeof(IWorldPartStreamingListener) == 4 && alignof(IWorldPartStreamingListener) == 4, "IWorldPartStreamingListener ABI");
static_assert(sizeof(WorldPartDynamicMesh) == 328 && alignof(WorldPartDynamicMesh) == 4, "WorldPartDynamicMesh ABI");
static_assert(sizeof(IWorldPartColladaInterface) == 4 && alignof(IWorldPartColladaInterface) == 4, "IWorldPartColladaInterface ABI");

static_assert(sizeof(WorldPartLoadRunnable) == 8 && alignof(WorldPartLoadRunnable) == 4, "WorldPartLoadRunnable ABI");
static_assert(sizeof(WorldPartMeshUploadRunnable) == 20 && alignof(WorldPartMeshUploadRunnable) == 4, "WorldPartMeshUploadRunnable ABI");
static_assert(sizeof(WorldPhysicsLoadRunnable) == 24 && alignof(WorldPhysicsLoadRunnable) == 4, "WorldPhysicsLoadRunnable ABI");
static_assert(sizeof(SpawnZoneThreadRunnable) == 8 && alignof(SpawnZoneThreadRunnable) == 4, "SpawnZoneThreadRunnable ABI");
static_assert(sizeof(VFXSpawnThreadRunnable) == 8 && alignof(VFXSpawnThreadRunnable) == 4, "VFXSpawnThreadRunnable ABI");
static_assert(sizeof(AudioSpawnThreadRunnable) == 8 && alignof(AudioSpawnThreadRunnable) == 4, "AudioSpawnThreadRunnable ABI");

static_assert(sizeof(ILodEmitterAddCallback) == 4 && alignof(ILodEmitterAddCallback) == 4, "ILodEmitterAddCallback ABI");
static_assert(sizeof(LodEmitterAddCallback) == 24 && alignof(LodEmitterAddCallback) == 4, "LodEmitterAddCallback ABI");
static_assert(sizeof(StreamCFile) == 12 && alignof(StreamCFile) == 4, "StreamCFile ABI");
static_assert(offsetof(TailProbe<StreamCFile>, tail) == 9, "StreamCFile dsize == 9");
static_assert(sizeof(CachedStreamState) == 8 && alignof(CachedStreamState) == 4, "CachedStreamState ABI");
static_assert(offsetof(TailProbe<CachedStreamState>, tail) == 5, "CachedStreamState dsize == 5");

static_assert(sizeof(GrapherFileResource) == 20 && alignof(GrapherFileResource) == 4, "GrapherFileResource ABI");
static_assert(offsetof(TailProbe<GrapherFileResource>, tail) == 17, "GrapherFileResource dsize == 17");
static_assert(sizeof(FileDatabaseResourceEntry) == 28 && alignof(FileDatabaseResourceEntry) == 4, "FileDatabaseResourceEntry ABI");
static_assert(sizeof(TweakerRangeTypeObject) == 8 && alignof(TweakerRangeTypeObject) == 4, "TweakerRangeTypeObject ABI");

static_assert(sizeof(PhysicsRigidBodyBase) == 80 && alignof(PhysicsRigidBodyBase) == 4, "PhysicsRigidBodyBase ABI");
static_assert(offsetof(TailProbe<PhysicsRigidBodyBase>, tail) == 77, "PhysicsRigidBodyBase dsize == 77");
static_assert(sizeof(PhysicsHavokRigidBodyBase) == 80 && alignof(PhysicsHavokRigidBodyBase) == 4, "PhysicsHavokRigidBodyBase ABI");
static_assert(offsetof(TailProbe<PhysicsHavokRigidBodyBase>, tail) == 77, "PhysicsHavokRigidBodyBase dsize == 77");

// ============================================================================
// 1. WorldPart Refcounted Mesh & MI Hierarchies
// ============================================================================

WorldPartRefMeshBase::~WorldPartRefMeshBase() = default;
IWorldPartMeshListener::~IWorldPartMeshListener() = default;

// D1: 0x5eb9e0 (non-circular; both bases have trivial =default dtors)
WorldPartStaticMesh::~WorldPartStaticMesh() {
    sub_5EB9E0(g4_ptr32(this));
}

int32_t WorldPartStaticMesh::m2(int32_t a) { return sub_5E6CD0(g4_ptr32(this), a); }
int32_t WorldPartStaticMesh::m3(int32_t a, uint32_t b) { g4r_6055b0(g4_ptr32(this), a, b); return 0; }
int32_t WorldPartStaticMesh::m4() { return sub_5E6CE0(g4_ptr32(this)); }
int32_t WorldPartStaticMesh::m5() { return sub_5E6CC0(); }
void   *WorldPartStaticMesh::m6() { return sub_5E8370(g4_ptr32(this)); }
int32_t WorldPartStaticMesh::m7() { return sub_5E6D20(g4_ptr32(this)); }
int32_t WorldPartStaticMesh::m8(int32_t a) { return sub_5E6D30(g4_ptr32(this), a); }
int32_t WorldPartStaticMesh::OnMeshEvent() { return sub_5E6D10(); }

IWorldPartStreamingListener::~IWorldPartStreamingListener() = default;

// D1: 0x6026c0 (non-circular; both bases have trivial =default dtors)
WorldPartDynamicMesh::~WorldPartDynamicMesh() {
    sub_6026C0(g4_ptr32(this));
}

int32_t WorldPartDynamicMesh::m2(int32_t /*a*/) { return 0; }
int32_t WorldPartDynamicMesh::m3(int32_t a, uint32_t /*b*/) { return g4r_61b7f0(g4_ptr32(this), a); }
int32_t WorldPartDynamicMesh::m4() { return sub_5E6EE0(g4_ptr32(this)); }
int32_t WorldPartDynamicMesh::m5() { return sub_5E6F00(); }
void   *WorldPartDynamicMesh::m6() { return sub_5FB970(g4_ptr32(this)); }
int32_t WorldPartDynamicMesh::m7() { return sub_5E6F10(); }
int32_t WorldPartDynamicMesh::m8(int32_t a) { return sub_5E6F20(g4_ptr32(this), a); }
int32_t WorldPartDynamicMesh::OnStreamA(int a) { return sub_615E50(g4_ptr32(this), a); }
int32_t WorldPartDynamicMesh::OnStreamB(int a) { return sub_5FB680(g4_ptr32(this), a); }

IWorldPartColladaInterface::~IWorldPartColladaInterface() = default;

// ============================================================================
// 2. Six glf::task_detail::Runnable Subclasses
// ============================================================================

WorldPartLoadRunnable::~WorldPartLoadRunnable() = default;
void WorldPartLoadRunnable::Run() { g4r_5e7a40(g4_ptr32(this)); }

WorldPartMeshUploadRunnable::~WorldPartMeshUploadRunnable() = default;
void WorldPartMeshUploadRunnable::Run() { g4r_5eb8b0(g4_ptr32(this)); }

// D1: 0x67dd80 (non-circular; glf::task_detail::Runnable::~Runnable() is trivial)
WorldPhysicsLoadRunnable::~WorldPhysicsLoadRunnable() {
    sub_67DD80(reinterpret_cast<uint32_t *>(this));
}
void WorldPhysicsLoadRunnable::Run() { sub_67E830(g4_ptr32(this)); }

SpawnZoneThreadRunnable::~SpawnZoneThreadRunnable() = default;
void SpawnZoneThreadRunnable::Run() { sub_778D70(g4_ptr32(this)); }

VFXSpawnThreadRunnable::~VFXSpawnThreadRunnable() = default;
void VFXSpawnThreadRunnable::Run() { sub_7EBF60(g4_ptr32(this)); }

AudioSpawnThreadRunnable::~AudioSpawnThreadRunnable() = default;
void AudioSpawnThreadRunnable::Run() { sub_8B79A0(g4_ptr32(this)); }

// ============================================================================
// 3. Streaming / LOD Emitter Callback & Streams
// ============================================================================

ILodEmitterAddCallback::~ILodEmitterAddCallback() = default;

LodEmitterAddCallback::~LodEmitterAddCallback() = default;
void LodEmitterAddCallback::AddToEmitter(void *receiver) {
    g4r_8af020(reinterpret_cast<uint32_t *>(this), g4_ptr32(receiver));
}
void LodEmitterAddCallback::OnDone() {}

StreamCFile::~StreamCFile() = default;
bool     StreamCFile::CanRead() const { return sub_A862A0(g4_ptr32(this)) != 0; }
bool     StreamCFile::CanWrite() const { return sub_A862B0(g4_ptr32(this)) != 0; }
bool     StreamCFile::CanSeek() const { return sub_A86290() != 0; }
uint32_t StreamCFile::Size() const { return static_cast<uint32_t>(sub_A327C0(g4_ptr32(this))); }
uint32_t StreamCFile::Tell() const { return static_cast<uint32_t>(sub_A326C0(g4_ptr32(this))); }
int32_t  StreamCFile::Seek(uint32_t pos) { return sub_A32780(g4_ptr32(this), static_cast<int>(pos)); }
uint32_t StreamCFile::Peek(void *buffer, uint32_t size) { return static_cast<uint32_t>(sub_A326F0(g4_ptr32(this), buffer, size)); }
uint32_t StreamCFile::Read(void *buffer, uint32_t size) { return static_cast<uint32_t>(sub_A32670(g4_ptr32(this), buffer, size)); }
uint32_t StreamCFile::Write(const void *buffer, uint32_t size) {
    return static_cast<uint32_t>(sub_A32620(g4_ptr32(this), const_cast<void *>(buffer), size));
}

void CachedStreamState::Reset() { sub_A86040(g4_ptr32(this)); }
void CachedStreamState::Ensure() { sub_A86050(reinterpret_cast<uint8_t *>(this)); }
void CachedStreamState::Clear() { sub_A86080(g4_ptr32(this)); }

// ============================================================================
// 4. Wave 30D-3: IResource Subclasses & TweakerRangeTypeObject
// ============================================================================

// D1: 0xafc670 is identical to IResource::~IResource() (= default avoids double-free!)
GrapherFileResource::~GrapherFileResource() = default;
bool GrapherFileResource::NewResourceDetected() { return sub_A998F0(g4_ptr32(this)) != 0; }

// D1: 0xafc6c0 is identical to IResource::~IResource() (= default avoids double-free!)
FileDatabaseResourceEntry::~FileDatabaseResourceEntry() = default;
bool FileDatabaseResourceEntry::NewResourceDetected() { return sub_AF47B0(g4_ptr32(this)) != 0; }

const char *TweakerRangeTypeObject::GetTweakerRangeName() const {
    return sub_8AD6F0(g4_ptr32(this));
}

// ============================================================================
// 5. Wave 30D-4: PhysicsBody 69-Slot Abstract Twins
// ============================================================================

// D1: 0x6ac520 calls only PhysicsBody::~PhysicsBody() (= default avoids double-free!)
PhysicsRigidBodyBase::~PhysicsRigidBodyBase() = default;
uint32_t PhysicsRigidBodyBase::GetType() const { return 1024u; }

// D1: 0x6baed0 calls only PhysicsRigidBodyBase::~PhysicsRigidBodyBase() (= default avoids double-free!)
PhysicsHavokRigidBodyBase::~PhysicsHavokRigidBodyBase() = default;

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-11: Game Rendering & Glitch Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_2049B28, _ZTV19WorldPartStaticMesh, 8); // [ZTV_PRIMARY] 0x2049b28
G4_BIND_VTABLE(off_2049B58, _ZTV19WorldPartStaticMesh, 56); // [ZTV_MI_1] 0x2049b58
G4_BIND_VTABLE(off_204A008, _ZTV22IWorldPartMeshListener, 8); // [ZTV_PRIMARY] 0x204a008
G4_BIND_VTABLE(off_204A028, _ZTV20WorldPartRefMeshBase, 8); // [ZTV_PRIMARY] 0x204a028
G4_BIND_VTABLE(off_204AA48, _ZTV26IWorldPartColladaInterface, 8); // [ZTV_PRIMARY] 0x204aa48
G4_BIND_VTABLE(off_204AB98, _ZTV21WorldPartLoadRunnable, 8); // [ZTV_PRIMARY] 0x204ab98
G4_BIND_VTABLE(off_204ABB0, _ZTV27WorldPartMeshUploadRunnable, 8); // [ZTV_PRIMARY] 0x204abb0
G4_BIND_VTABLE(off_204B0B8, _ZTV27IWorldPartStreamingListener, 8); // [ZTV_PRIMARY] 0x204b0b8
G4_BIND_VTABLE(off_204B0E8, _ZTV20WorldPartDynamicMesh, 8); // [ZTV_PRIMARY] 0x204b0e8
G4_BIND_VTABLE(off_204B11C, _ZTV20WorldPartDynamicMesh, 60); // [ZTV_MI_1] 0x204b11c
G4_BIND_VTABLE(off_204E078, _ZTV24WorldPhysicsLoadRunnable, 8); // [ZTV_PRIMARY] 0x204e078
G4_BIND_VTABLE(off_2053088, _ZTV20PhysicsRigidBodyBase, 8); // [ZTV_PRIMARY] 0x2053088
G4_BIND_VTABLE(off_2057908, _ZTV25PhysicsHavokRigidBodyBase, 8); // [ZTV_PRIMARY] 0x2057908
G4_BIND_VTABLE(off_205A070, _ZTV23SpawnZoneThreadRunnable, 8); // [ZTV_PRIMARY] 0x205a070
G4_BIND_VTABLE(off_205A528, _ZTV22VFXSpawnThreadRunnable, 8); // [ZTV_PRIMARY] 0x205a528
G4_BIND_VTABLE(off_2061A30, _ZTV22ILodEmitterAddCallback, 8); // [ZTV_PRIMARY] 0x2061a30
G4_BIND_VTABLE(off_2063538, _ZTV22TweakerRangeTypeObject, 8); // [ZTV_PRIMARY] 0x2063538
G4_BIND_VTABLE(off_2063F88, _ZTV24AudioSpawnThreadRunnable, 8); // [ZTV_PRIMARY] 0x2063f88
G4_BIND_VTABLE(off_206A5F0, _ZTV25FileDatabaseResourceEntry, 8); // [ZTV_PRIMARY] 0x206a5f0
// Bound 19 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
