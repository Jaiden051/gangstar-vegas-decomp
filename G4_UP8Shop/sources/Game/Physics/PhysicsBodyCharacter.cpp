#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Physics/PhysicsStates.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <new>

extern "C" const char *off_20BAEAC[]; // Character capsule profile names ("MainCharacter", "NPCharacter")

namespace {

constexpr float kMetersToCentimeters = 100.0f;
constexpr float kCentimetersToMeters = 0.01f;
constexpr float kAabbExtraToleranceMeters = 0.01f;
constexpr float kMaxAabbExtent = 3.4028235e38f;
constexpr float kMinMovementStepSec = 1.0e-6f;
constexpr float kCoverProbeHalfCos10Deg = 0.9848078f;
constexpr float kCoverProbeTwoSin10Deg = 0.3472962f;
constexpr float kCoverProbeTwoCos10Deg = 1.9696156f;
constexpr float kCharacterMaxSlopeRad = 1.0471976f; // 60 degrees (0x3f860a92)

// Invokes an sret-first virtual method (r0 = out, r1 = obj, r2+ = args...) without reversing ABI order.
template <typename OutPtr, typename ObjPtr, typename... Args>
inline void VCallSret(OutPtr out, ObjPtr obj, size_t byteOffset, Args... args)
{
    using Fn = void (*)(OutPtr, ObjPtr, Args...);
    const uintptr_t vtable = *reinterpret_cast<const uintptr_t *>(obj);
    Fn fn = *reinterpret_cast<const Fn *>(vtable + byteOffset);
    fn(out, obj, args...);
}

void *hkRouterAlloc(int32_t size)
{
    const uintptr_t addr = reinterpret_cast<uintptr_t>(
        _emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t *const heap = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uint32_t *>(addr) + 44);
    return G4_VCALL<void *>(heap, 8, size);
}

void hkRouterFree(void *ptr, int32_t size)
{
    if (ptr == nullptr)
        return;
    const uintptr_t addr = reinterpret_cast<uintptr_t>(
        _emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t *const heap = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uint32_t *>(addr) + 44);
    G4_VCALL<void>(heap, 12, ptr, size);
}

void hkHeapFree(void *ptr, int32_t byteCount)
{
    G4_VCALL<void>(&hkContainerHeapAllocator::s_alloc, 20, ptr, byteCount);
}

int32_t floatBits(float v)
{
    int32_t bits = 0;
    std::memcpy(&bits, &v, sizeof(bits));
    return bits;
}

bool isNonFiniteFloat(float v)
{
    return (static_cast<uint32_t>(floatBits(v)) & 0x7f800000u) == 0x7f800000u;
}

float decodeHkUFloat8(uint8_t encodedByte)
{
    const uint16_t mantissaExp = static_cast<uint16_t>(
        hkUFloat8::getEncodedFloat(reinterpret_cast<hkUFloat8::Self *>(static_cast<uintptr_t>(encodedByte))));
    if (mantissaExp == 0)
        return 0.0f;
    const uint32_t bits = (static_cast<uint32_t>(mantissaExp) + 243712u) << 12;
    float value = 0.0f;
    std::memcpy(&value, &bits, sizeof(value));
    return value;
}

struct alignas(16) W3ePhysW2HkVec4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(W3ePhysW2HkVec4) == 16, "W3ePhysW2HkVec4 size mismatch");

struct alignas(16) W3ePhysW2HkTransform {
    float m[16];
};
static_assert(sizeof(W3ePhysW2HkTransform) == 64, "W3ePhysW2HkTransform size mismatch");

struct alignas(16) W3ePhysW2HkAabb {
    float min[4];
    float max[4];
};
static_assert(sizeof(W3ePhysW2HkAabb) == 32, "W3ePhysW2HkAabb size mismatch");

struct W3ePhysW2HkArray {
    void   *m_data;
    int32_t m_size;
    int32_t m_capacityAndFlags;
};
static_assert(sizeof(W3ePhysW2HkArray) == 12, "W3ePhysW2HkArray size mismatch");

struct W3ePhysW2CollisionEntry {
    void *m_agentEntry;
    void *m_partner;
};
static_assert(sizeof(W3ePhysW2CollisionEntry) == 8, "W3ePhysW2CollisionEntry size mismatch");

// Raw binary layout of PhysicsCharacterInput (96 bytes, verified against x86 0x686b30).
struct W3ePhysW2CharacterInput {
    G4Vec3f  m_desiredVelocityCm;  // +0x00..+0x0b
    float    m_deltaTimeSec;       // +0x0c
    float    m_matrix10[16];       // +0x10..+0x4f
    uint8_t  m_flag50;             // +0x50
    uint8_t  m_flag51;             // +0x51
    uint8_t  m_pad52[2];           // +0x52..+0x53
    uint32_t m_field54;            // +0x54
    uint32_t m_field58;            // +0x58
    int32_t  m_field5C;            // +0x5c
};
static_assert(sizeof(W3ePhysW2CharacterInput) == 0x60, "W3ePhysW2CharacterInput size mismatch");

// Raw binary layout of PhysicsCharacterOutput (56 bytes, verified against x86 0x686b30).
struct W3ePhysW2CharacterOutput {
    uint32_t m_surfaceWords[8];    // +0x00..+0x1f
    uint8_t  m_surfaceFlag20;      // +0x20
    uint8_t  m_pad21[3];           // +0x21..+0x23
    G4Vec3f  m_velocityMeters;     // +0x24..+0x2f
    float    m_waterDepthCm;       // +0x30
    int32_t  m_currentStateId;     // +0x34
};
static_assert(sizeof(W3ePhysW2CharacterOutput) == 0x38, "W3ePhysW2CharacterOutput size mismatch");

// Stack input passed to m_characterStateMachine::update (224 bytes, verified against x86 0x686b30).
struct W3ePhysW2CharStateInput {
    uint32_t m_vtable;             // +0x00 (init by sub_6C1990)
    int32_t  m_inputField5C;       // +0x04
    G4Vec3f  m_linearVelMeters;    // +0x08..+0x13
    G4Vec3f  m_angularVelScaled;   // +0x14..+0x1f
    float    m_deltaTimeSec;       // +0x20
    G4Vec3f  m_positionMeters;     // +0x24..+0x2f
    float    m_quatAndMat[20];     // +0x30..+0x7f (0..3 filled by sub_6868F0, 4..19 copy of input matrix)
    uint8_t  m_inputFlag50;        // +0x80
    uint8_t  m_inWater;            // +0x81
    uint8_t  m_inputFlag51;        // +0x82
    uint8_t  m_pad83;              // +0x83
    uint32_t m_stateConfigPtr;     // +0x84
    uint32_t m_pad88;              // +0x88
    G4Vec3f  m_desiredVelMeters;   // +0x8c..+0x97
    uint32_t m_surfaceWords[8];    // +0x98..+0xb7
    uint8_t  m_surfaceFlag;        // +0xb8
    uint8_t  m_padB9[3];           // +0xb9..+0xbb
    uint32_t m_gravityNegZeroX;    // +0xbc (0x80000000)
    uint32_t m_gravityNegZeroY;    // +0xc0 (0x80000000)
    float    m_gravityZ;           // +0xc4 (-16.0f = 0xc1800000)
    float    m_upX;                // +0xc8 (0.0f)
    float    m_upY;                // +0xcc (0.0f)
    float    m_upZ;                // +0xd0 (1.0f)
    uint32_t m_inputField54;       // +0xd4
    uint32_t m_inputField58;       // +0xd8
    float    m_waterHeightMeters;  // +0xdc
};
static_assert(sizeof(W3ePhysW2CharStateInput) == 0xe0, "W3ePhysW2CharStateInput size mismatch");
static_assert(offsetof(W3ePhysW2CharStateInput, m_stateConfigPtr) == 0x84, "m_stateConfigPtr offset mismatch");
static_assert(offsetof(W3ePhysW2CharStateInput, m_surfaceWords) == 0x98, "m_surfaceWords offset mismatch");
static_assert(offsetof(W3ePhysW2CharStateInput, m_waterHeightMeters) == 0xdc, "m_waterHeightMeters offset mismatch");

// Stack output returned by m_characterStateMachine::update (40 bytes, verified against x86 0x686b30).
struct W3ePhysW2CharStateOutput {
    uint32_t m_vtable;             // +0x00 (init by sub_6C1BF0)
    G4Vec3f  m_velocityMeters;     // +0x04..+0x0f
    uint32_t m_reserved[6];        // +0x10..+0x27
};
static_assert(sizeof(W3ePhysW2CharStateOutput) == 0x28, "W3ePhysW2CharStateOutput size mismatch");

// Extended character body CInfo copy built on stack during PhysicsCharacterBody::Create (0x68c2c0).
struct W3ePhysW2CharBodyCInfoCopy {
    void           *m_vtable;               // +0x00
    void           *m_userData;             // +0x04
    uint32_t       *m_name08;               // +0x08 (G4CowString)
    uint32_t       *m_name0C;               // +0x0c (G4CowString)
    PhysicsBox     *m_boxesBegin;           // +0x10
    PhysicsBox     *m_boxesEnd;             // +0x14
    PhysicsBox     *m_boxesCap;             // +0x18
    uint32_t        m_waterWords[6];        // +0x1c..+0x33
    uint8_t         m_bodyFlag34;           // +0x34
    uint8_t         m_collisionEnabled;     // +0x35
    uint8_t         m_pad36[2];             // +0x36..+0x37
    uint32_t        m_collisionFilterInfo;  // +0x38
    float           m_absorptionFactor;     // +0x3c
    float           m_restitutionFactor;    // +0x40
    uint32_t        m_bodyData44[24];       // +0x44..+0xa3
    uint32_t        m_stateCfg0[14];        // +0xa4..+0xdb (56 B, init by sub_6C1870)
    uint32_t        m_stateCfg1[2];         // +0xdc..+0xe3 (8 B, init by sub_6EF730)
    uint32_t        m_stateCfg2[2];         // +0xe4..+0xeb (8 B, init by sub_6C1750)
    uint32_t        m_stateCfg3[14];        // +0xec..+0x123 (56 B, init by sub_6C1D20)
};
static_assert(offsetof(W3ePhysW2CharBodyCInfoCopy, m_boxesBegin) == 0x10, "m_boxesBegin offset mismatch");
static_assert(offsetof(W3ePhysW2CharBodyCInfoCopy, m_bodyFlag34) == 0x34, "m_bodyFlag34 offset mismatch");
static_assert(offsetof(W3ePhysW2CharBodyCInfoCopy, m_stateCfg0) == 0xa4, "m_stateCfg0 offset mismatch");
static_assert(offsetof(W3ePhysW2CharBodyCInfoCopy, m_stateCfg1) == 0xdc, "m_stateCfg1 offset mismatch");
static_assert(offsetof(W3ePhysW2CharBodyCInfoCopy, m_stateCfg2) == 0xe4, "m_stateCfg2 offset mismatch");
static_assert(offsetof(W3ePhysW2CharBodyCInfoCopy, m_stateCfg3) == 0xec, "m_stateCfg3 offset mismatch");

// hkpCharacterRigidBodyCinfo layout (112 bytes, 16-byte aligned, verified against x86 0x68f170).
struct alignas(16) W3ePhysW2HkCharRigidBodyCinfo {
    void           *m_vtable;                     // +0x00 (&off_2054CF0)
    uint32_t        m_memSizeAndRefCount;         // +0x04 (0xffff0001)
    uint32_t        m_collisionFilterInfo;        // +0x08
    void           *m_shape;                      // +0x0c
    W3ePhysW2HkVec4 m_position;                   // +0x10..+0x1f
    W3ePhysW2HkVec4 m_rotation;                   // +0x20..+0x2f
    float           m_mass;                       // +0x30
    float           m_friction;                   // +0x34
    float           m_maxLinearVelocity;          // +0x38 (2000.0f)
    float           m_allowedPenetrationDepth;    // +0x3c (-0.1f)
    W3ePhysW2HkVec4 m_up;                         // +0x40..+0x4f
    float           m_maxSlope;                   // +0x50 (1.0471976f)
    float           m_maxForce;                   // +0x54 (1000.0f main / 750.0f NPC)
    float           m_unweldingHeightOffsetFactor;// +0x58 (2.0f)
    float           m_maxSpeedForSimplexSolver;   // +0x5c (10.0f)
    float           m_supportDistance;            // +0x60 (0.1f)
    float           m_hardSupportDistance;        // +0x64 (0.0f)
    uint32_t        m_flags68;                    // +0x68 (0xa0ff0000)
    uint32_t        m_pad6C;                      // +0x6c
};
static_assert(sizeof(W3ePhysW2HkCharRigidBodyCinfo) == 0x70, "W3ePhysW2HkCharRigidBodyCinfo size mismatch");
static_assert(offsetof(W3ePhysW2HkCharRigidBodyCinfo, m_up) == 0x40, "m_up offset mismatch");
static_assert(offsetof(W3ePhysW2HkCharRigidBodyCinfo, m_flags68) == 0x68, "m_flags68 offset mismatch");

// PhysicsCoverInput layout (56 bytes, verified against x86 0x6a8a30).
struct W3ePhysW2CoverInput {
    uint32_t m_flags00;            // +0x00 (byte 0: single-direction query flag)
    float    m_dirX;               // +0x04
    float    m_dirY;               // +0x08
    float    m_dirZ;               // +0x0c
    float    m_depthTolerance;     // +0x10
    int32_t  m_queryContextId;     // +0x14
    float    m_params18[8];        // +0x18..+0x37
};
static_assert(sizeof(W3ePhysW2CoverInput) == 0x38, "W3ePhysW2CoverInput size mismatch");

// PhysicsCoverOutput layout (112 bytes / 109 active bytes, verified against x86 0x6a8a30).
struct W3ePhysW2CoverOutput {
    uint32_t m_dirWords[3];        // +0x00..+0x0b
    int32_t  m_coverType;          // +0x0c (init -1)
    int32_t  m_edgeFlags;          // +0x10 (init 3)
    int32_t  m_peekFlags;          // +0x14 (init 0)
    int32_t  m_hitIndex;           // +0x18 (init -1)
    uint32_t m_hitBodyHandle;      // +0x1c (managed via sub_67E990)
    uint32_t m_hitWords20[9];      // +0x20..+0x43
    int32_t  m_hitField44;         // +0x44 (init -1)
    int32_t  m_hitField48;         // +0x48 (init -1)
    uint32_t m_hitWords4C[8];      // +0x4c..+0x6b
    uint8_t  m_flag6C;             // +0x6c
    uint8_t  m_pad6D[3];           // +0x6d..+0x6f
};
static_assert(offsetof(W3ePhysW2CoverOutput, m_hitBodyHandle) == 0x1c, "m_hitBodyHandle offset mismatch");
static_assert(offsetof(W3ePhysW2CoverOutput, m_flag6C) == 0x6c, "m_flag6C offset mismatch");

// PhysicsClimbInput layout (verified against x86 0x6a21e0 / 0x6a6a20 / 0x6a76c0 / 0x6aa830).
struct W3ePhysW2ClimbInput {
    G4Vec3f  m_direction;          // +0x00..+0x0b
    uint32_t m_pad0C;              // +0x0c
    int32_t  m_queryContextId;     // +0x10
    float    m_params14[4];        // +0x14..+0x23
};

W3ePhysW2HkVec4 toHkVecMeters(const G4Vec3f &vecCm)
{
    return {
        vecCm.x * kCentimetersToMeters,
        vecCm.y * kCentimetersToMeters,
        vecCm.z * kCentimetersToMeters,
        0.0f
    };
}

void *getRigidBodyMotion(void *rigidBody)
{
    return static_cast<char *>(rigidBody) + 0xe0;
}

void setIdentityHkTransform(W3ePhysW2HkTransform &tf)
{
    std::memset(&tf, 0, sizeof(tf));
    tf.m[0] = 1.0f;
    tf.m[5] = 1.0f;
    tf.m[10] = 1.0f;
}

void setInvertedMaxAabb(G4AABBox3Df &out)
{
    out.minEdge = { kMaxAabbExtent, kMaxAabbExtent, kMaxAabbExtent };
    out.maxEdge = { -kMaxAabbExtent, -kMaxAabbExtent, -kMaxAabbExtent };
}

G4AABBox3Df scaleHkAabbToCm(const W3ePhysW2HkAabb &hkAabb)
{
    G4AABBox3Df out{};
    out.minEdge.x = hkAabb.min[0] * kMetersToCentimeters;
    out.minEdge.y = hkAabb.min[1] * kMetersToCentimeters;
    out.minEdge.z = hkAabb.min[2] * kMetersToCentimeters;
    out.maxEdge.x = hkAabb.max[0] * kMetersToCentimeters;
    out.maxEdge.y = hkAabb.max[1] * kMetersToCentimeters;
    out.maxEdge.z = hkAabb.max[2] * kMetersToCentimeters;
    return out;
}

void ensureCharacterQueryPointInBounds(PhysicsCharacterBody *self, int32_t queryContextId)
{
    G4Vec3f probePos = self->getPosition();
    probePos.z += kMetersToCentimeters;
    G4Vec3f checkPos = probePos;
    if (G4_VCALL<uint8_t>(self->m_world, 72, queryContextId, &checkPos) == 0)
    {
        sub_6A1F90(
            reinterpret_cast<int *>(self),
            queryContextId,
            reinterpret_cast<int *>(&probePos));
    }
}

void *lookupCachedWorldShape(void *world, const char *baseName)
{
    char keyBuf[1036];
    std::sprintf(keyBuf, "%s_%u_%u", baseName, 0u, 0u);
    G4CowStringRaw keyStr{};
    g4_std::string::construct_from_cstr(&keyStr.m_data, keyBuf);
    const void *const internedKey = sub_6867F0(
        static_cast<int>(reinterpret_cast<uintptr_t>(world)),
        reinterpret_cast<void **>(&keyStr.m_data));
    g4_std::string::Destroy(&keyStr.m_data);

    auto *const shapeCache = reinterpret_cast<hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator::Self> *>(
        static_cast<char *>(world) + 0x108);
    const int shapePtr = hkCachedHashMap_hkStringMapOperations_hk_b9db0c::getWithDefault(
        shapeCache,
        reinterpret_cast<hkString::Self *>(const_cast<void *>(internedKey)),
        0);
    return reinterpret_cast<void *>(static_cast<uintptr_t>(shapePtr));
}

void *createCharacterCapsuleShape(float heightCm, float radiusCm)
{
    W3ePhysW2HkVec4 topVertex{ 0.0f, 0.0f, (heightCm - radiusCm) * kCentimetersToMeters, 0.0f };
    W3ePhysW2HkVec4 bottomVertex{ 0.0f, 0.0f, radiusCm * kCentimetersToMeters, 0.0f };
    void *const shapeMem = hkRouterAlloc(64);
    hkpCapsuleShape::Construct(
        reinterpret_cast<hkpCapsuleShape::Self *>(shapeMem),
        reinterpret_cast<const hkVector4f::Self *>(&topVertex),
        reinterpret_cast<const hkVector4f::Self *>(&bottomVertex),
        radiusCm * kCentimetersToMeters);
    return shapeMem;
}

} // namespace

// ============================================================================
// 1. PhysicsBody
// ============================================================================

void PhysicsBody::VerifyLayout()
{
    struct TailProbe : public PhysicsBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(G4StdStringSret) == 0x04, "G4StdStringSret size mismatch");
    static_assert(sizeof(PhysicsBody) == 0x50, "PhysicsBody size mismatch");
    static_assert(alignof(PhysicsBody) == 4, "PhysicsBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x4d, "PhysicsBody dsize mismatch");
    static_assert(offsetof(PhysicsBody, m_world) == 0x1c, "PhysicsBody::m_world offset mismatch");
    static_assert(offsetof(PhysicsBody, m_userData) == 0x20, "PhysicsBody::m_userData offset mismatch");
    static_assert(offsetof(PhysicsBody, m_collision) == 0x24, "PhysicsBody::m_collision offset mismatch");
    static_assert(offsetof(PhysicsBody, m_waterEnv) == 0x28, "PhysicsBody::m_waterEnv offset mismatch");
    static_assert(offsetof(PhysicsBody, m_explosionListeners) == 0x2c, "PhysicsBody::m_explosionListeners offset mismatch");
    static_assert(offsetof(PhysicsBody, m_absorptionFactor) == 0x44, "PhysicsBody::m_absorptionFactor offset mismatch");
    static_assert(offsetof(PhysicsBody, m_restitutionFactor) == 0x48, "PhysicsBody::m_restitutionFactor offset mismatch");
    static_assert(offsetof(PhysicsBody, m_bodyFlag4C) == 0x4c, "PhysicsBody::m_bodyFlag4C offset mismatch");
}

void PhysicsBody::initPhysicsBodyFields(void *world)
{
    m_world = world;
    m_userData = nullptr;
    m_collision = nullptr;
    m_waterEnv = nullptr;
    m_explosionListeners.m_keyComparePad = 0;
    m_explosionListeners.m_headerColor = 0;
    m_explosionListeners.m_parent = nullptr;
    m_explosionListeners.m_left = &m_explosionListeners.m_headerColor;
    m_explosionListeners.m_right = &m_explosionListeners.m_headerColor;
    m_explosionListeners.m_nodeCount = 0;
    m_absorptionFactor = 1.0f;
    m_restitutionFactor = 0.0f;
    m_bodyFlag4C = false;
    sub_6740F0(reinterpret_cast<int *>(world), this);
}

// Binary VA: 0x69fa90
PhysicsBody::PhysicsBody(void *world)
    : Gangstar::Handleable()
{
    initPhysicsBodyFields(world);
}

void PhysicsBody::ConstructBase(PhysicsBody *self, void *world)
{
    *reinterpret_cast<void **>(self) = &off_2052F68;
    self->m_strongHandles = { nullptr, nullptr, nullptr };
    self->m_weakHandles = { nullptr, nullptr, nullptr };
    self->initPhysicsBodyFields(world);
}

// Binary VA: 0x6ac370 (D1) / 0x6ac540 (D0)
// Stops before Handleable cleanup so Gangstar::Handleable::~Handleable() runs once automatically.
PhysicsBody::~PhysicsBody()
{
    if (m_collision != nullptr)
    {
        G4_VCALL<void>(m_collision, 4);
    }
    m_collision = nullptr;

    if (m_waterEnv != nullptr)
    {
        G4_VCALL<void>(m_waterEnv, 4);
    }
    m_waterEnv = nullptr;

    g4_std::Rb_tree_PhysicsExplosionListener_3d8a6e::M_erase(
        &m_explosionListeners,
        m_explosionListeners.m_parent);
}

// Binary VA: 0x6b0fa0
uint32_t PhysicsBody::GetType() const
{
    return 2u;
}

// Binary VA: 0x683390
bool PhysicsBody::Create(const PhysicsBodyCInfo &info)
{
    return sub_683390(this, &info) != 0;
}

// Binary VA: 0x6833d0
bool PhysicsBody::PostCreate(const PhysicsBodyCInfo &info)
{
    return sub_6833D0(reinterpret_cast<int *>(this), &info) != 0;
}

// Binary VA: 0x683530
void PhysicsBody::Destroy()
{
    sub_683530(this);
}

// Binary VA: 0x6835c0
void PhysicsBody::PreUpdate()
{
    sub_6835C0(this);
}

// Binary VA: 0x67d580 (nop)
void PhysicsBody::stepAction(float /*dt*/)
{
}

// Binary VA: 0x67d590
PhysicsCollision *PhysicsBody::GetCollision() const
{
    return m_collision;
}

// Binary VA: 0x67d5a0
double PhysicsBody::getAbsorptionFactor() const
{
    return static_cast<double>(m_absorptionFactor);
}

// Binary VA: 0x67d5b0
double PhysicsBody::getRestitutionFactor() const
{
    return static_cast<double>(m_restitutionFactor);
}

// Binary VA: 0x683570
bool PhysicsBody::isTouchingGround() const
{
    return sub_683570(this) != 0;
}

// Binary VA: 0x67d5c0
bool PhysicsBody::isGround() const
{
    return m_bodyFlag4C;
}

// Binary VA: 0x6835a0
bool PhysicsBody::isWater() const
{
    return sub_6835A0(this);
}

// Binary VA: 0x6b0fb0
bool PhysicsBody::isInDeepWater() const
{
    if (m_waterEnv == nullptr || getPropertyInt(1u, 0) == 0)
        return false;

    const float waterSurfaceMeters = static_cast<float>(getPropertyReal(2u, 0.0f));
    const G4Vec3f worldPosCm = getPosition();
    float deepWaterThresholdCm = 0.0f;
    std::memcpy(&deepWaterThresholdCm, &m_waterEnv->m_waterData04[5], sizeof(deepWaterThresholdCm));
    return std::fabs(waterSurfaceMeters * kMetersToCentimeters - worldPosCm.z) > deepWaterThresholdCm;
}

// Binary VA: 0x67d5d0
void PhysicsBody::setUserData(void *userData)
{
    m_userData = userData;
}

// Binary VA: 0x67d5e0
void *PhysicsBody::getUserData()
{
    return m_userData;
}

// Binary VA: 0x685a80
bool PhysicsBody::CreateCollision(const PhysicsBodyCInfo &info)
{
    return sub_685A80(this, &info) != 0;
}

// Binary VA: 0x683800
bool PhysicsBody::CreateWaterEnvironment(const PhysicsWaterCInfo &info)
{
    return sub_683800(this, &info);
}

// ============================================================================
// 2. PhysicsCharacterBody
// ============================================================================

void PhysicsCharacterBody::VerifyLayout()
{
    struct TailProbe : public PhysicsCharacterBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsCharacterBody) == 0xa0, "PhysicsCharacterBody size mismatch");
    static_assert(alignof(PhysicsCharacterBody) == 4, "PhysicsCharacterBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x50, "PhysicsCharacterBody nvsize mismatch");
    static_assert(offsetof(PhysicsCharacterBody, m_characterStateMachine) == 0x04, "m_characterStateMachine offset mismatch");
    static_assert(offsetof(PhysicsCharacterBody, m_charField08) == 0x08, "m_charField08 offset mismatch");
    static_assert(offsetof(PhysicsCharacterBody, m_charFloat14) == 0x14, "m_charFloat14 offset mismatch");
    static_assert(offsetof(PhysicsCharacterBody, m_charFlag28) == 0x28, "m_charFlag28 offset mismatch");
    static_assert(offsetof(PhysicsCharacterBody, m_charField3C) == 0x3c, "m_charField3C offset mismatch");
}

// Binary VA: 0x6a0b90 (C2)
PhysicsCharacterBody::PhysicsCharacterBody()
    : m_characterStateMachine(nullptr)
    , m_charField08(2)
    , m_charField0C{ 0, 0 }
    , m_charFloat14(1.0f)
    , m_charFields18{ 0, 0, 0, 0 }
    , m_charFlag28(false)
    , m_charFields2C{ 0, 0, 0, 0 }
    , m_charField3C(3)
    , m_charFields40{ 0, 0, 0, 0 }
{
    if (G4_VCALL<int>(m_world, 132, "CHARACTER") == 0)
    {
        const int fsmDef = sub_4EBBF0(0x64u, 1);
        sub_6C4D30(fsmDef);

        const int st0 = sub_4EBBF0(0x18u, 1);
        sub_6C15C0(st0);
        sub_6C4E40(fsmDef, st0);

        const int st1 = sub_4EBBF0(0x10u, 1);
        sub_6C16C0(st1);
        sub_6C4E40(fsmDef, st1);

        const int st2 = sub_4EBBF0(0x10u, 1);
        sub_6EF6A0(st2);
        sub_6C4E40(fsmDef, st2);

        const int st3 = sub_4EBBF0(0x24u, 1);
        sub_6C1780(st3);
        sub_6C4E40(fsmDef, st3);

        const int st4 = sub_4EBBF0(0x10u, 1);
        sub_6C1C90(st4);
        sub_6C4E40(fsmDef, st4);

        const int st5 = sub_4EBBF0(8u, 1);
        sub_6C1580(st5);
        sub_6C4E40(fsmDef, st5);

        void *const climbMem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(4u, 1)));
        new (climbMem) PhysicsCharacterStateClimbing();
        sub_6C4E40(fsmDef, climbMem);

        void *const flyMem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(8u, 1)));
        new (flyMem) PhysicsCharacterStateFlying();
        sub_6C4E40(fsmDef, flyMem);

        G4_VCALL<void>(m_world, 140, "CHARACTER", fsmDef);
    }

    const int fsmDef = G4_VCALL<int>(m_world, 132, "CHARACTER");
    if (fsmDef != 0)
    {
        const int fsmInst = sub_4EBBF0(0x38u, 1);
        sub_6C18E0(fsmInst, fsmDef, 3);
        m_characterStateMachine = reinterpret_cast<void *>(static_cast<uintptr_t>(fsmInst));
    }
}

// Binary VA: 0x6ac450 (D1) / 0x6acc10 (D0)
// Stops before virtual base PhysicsBody::~PhysicsBody() so C++ runs it once automatically.
PhysicsCharacterBody::~PhysicsCharacterBody()
{
    if (m_characterStateMachine != nullptr)
    {
        G4_VCALL<void>(m_characterStateMachine, 4);
    }
    m_characterStateMachine = nullptr;
}

// Binary VA: 0x6b10d0
uint32_t PhysicsCharacterBody::GetType() const
{
    return 4u;
}

// Binary VA: 0x68c2c0
bool PhysicsCharacterBody::Create(const PhysicsBodyCInfo &info)
{
    const auto *const srcBase = reinterpret_cast<const uint8_t *>(&info);
    W3ePhysW2CharBodyCInfoCopy copy{};
    copy.m_vtable = &off_204A1F0;
    copy.m_userData = info.m_userData;
    g4_std::string::construct_copy(
        reinterpret_cast<size_t **>(&copy.m_name08),
        reinterpret_cast<size_t **>(const_cast<char **>(&info.m_name08.data)));
    g4_std::string::construct_copy(
        reinterpret_cast<size_t **>(&copy.m_name0C),
        reinterpret_cast<size_t **>(const_cast<char **>(&info.m_name0C.data)));

    const auto *const srcBoxesBegin = static_cast<const PhysicsBox *>(info.m_boxes.m_start);
    const auto *const srcBoxesEnd = static_cast<const PhysicsBox *>(info.m_boxes.m_finish);
    const size_t boxCount = static_cast<size_t>(srcBoxesEnd - srcBoxesBegin);

    PhysicsBox *dstBoxes = nullptr;
    if (boxCount != 0)
    {
        if (boxCount > 0x234f72cu)
            sub_18FFEE0();
        dstBoxes = reinterpret_cast<PhysicsBox *>(static_cast<uintptr_t>(opNew(boxCount * sizeof(PhysicsBox))));
    }

    copy.m_boxesBegin = dstBoxes;
    copy.m_boxesEnd = dstBoxes;
    copy.m_boxesCap = dstBoxes + boxCount;

    PhysicsBox *dstBox = dstBoxes;
    for (const PhysicsBox *srcBox = srcBoxesBegin; srcBox != srcBoxesEnd; ++srcBox, ++dstBox)
    {
        if (dstBox == nullptr)
            continue;

        *reinterpret_cast<void **>(dstBox) = &off_204A200;
        dstBox->m_flags04 = srcBox->m_flags04;
        dstBox->m_aabb = srcBox->m_aabb;
        std::memcpy(dstBox->m_data20, srcBox->m_data20, sizeof(dstBox->m_data20));

        const auto *const entriesBegin = static_cast<const uint32_t *>(srcBox->m_entries30.m_start);
        const auto *const entriesEnd = static_cast<const uint32_t *>(srcBox->m_entries30.m_finish);
        const size_t entryCount = static_cast<size_t>(entriesEnd - entriesBegin);

        uint32_t *dstEntries = nullptr;
        if (entryCount != 0)
        {
            if (entryCount > 0x3fffffffu)
                sub_18FFEE0();
            dstEntries = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(opNew(entryCount * sizeof(uint32_t))));
            std::memmove(dstEntries, entriesBegin, entryCount * sizeof(uint32_t));
        }
        dstBox->m_entries30.m_start = dstEntries;
        dstBox->m_entries30.m_finish = dstEntries + entryCount;
        dstBox->m_entries30.m_endOfStorage = dstEntries + entryCount;
        std::memcpy(dstBox->m_data3C, srcBox->m_data3C, sizeof(dstBox->m_data3C));
    }
    copy.m_boxesEnd = dstBox;

    std::memcpy(copy.m_waterWords, srcBase + 0x1c, 0x88);
    copy.m_vtable = &off_2055358;

    sub_6C1870(copy.m_stateCfg0, reinterpret_cast<uint32_t *>(const_cast<uint8_t *>(srcBase + 0xa4)));
    sub_6EF730(copy.m_stateCfg1, static_cast<int>(reinterpret_cast<uintptr_t>(srcBase + 0xdc)));
    sub_6C1750(copy.m_stateCfg2, static_cast<int>(reinterpret_cast<uintptr_t>(srcBase + 0xe4)));
    sub_6C1D20(copy.m_stateCfg3, reinterpret_cast<uint32_t *>(const_cast<uint8_t *>(srcBase + 0xec)));

    // Clear lower 16 bits of m_waterWords[4] (+0x2c) before creating collision.
    copy.m_waterWords[4] &= 0xffff0000u;

    // Retain non-owning pointers to the 4 character state config blocks inside the caller's CInfo.
    m_charFields40[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(srcBase + 0xa4)); // G4_PTR32
    m_charFields40[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(srcBase + 0xdc)); // G4_PTR32
    m_charFields40[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(srcBase + 0xe4)); // G4_PTR32
    m_charFields40[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(srcBase + 0xec)); // G4_PTR32

    m_restitutionFactor = copy.m_restitutionFactor;
    m_absorptionFactor = copy.m_absorptionFactor;
    m_userData = copy.m_userData;
    m_bodyFlag4C = (copy.m_bodyFlag34 != 0);

    const bool created = CreateCollision(*reinterpret_cast<const PhysicsBodyCInfo *>(&copy));

    // Tear down temporary CInfo copy and its owned PhysicsBox vector + COW strings.
    *reinterpret_cast<void **>(copy.m_stateCfg3) = &off_2055870;
    *reinterpret_cast<void **>(copy.m_stateCfg2) = &off_2055870;
    *reinterpret_cast<void **>(copy.m_stateCfg1) = &off_2055870;
    *reinterpret_cast<void **>(copy.m_stateCfg0) = &off_2055870;
    copy.m_vtable = &off_204A1F0;

    for (PhysicsBox *box = copy.m_boxesBegin; box != copy.m_boxesEnd; ++box)
    {
        *reinterpret_cast<void **>(box) = &off_204A200;
        if (box->m_entries30.m_start != nullptr)
            opDelete(box->m_entries30.m_start);
    }
    if (copy.m_boxesBegin != nullptr)
        opDelete(copy.m_boxesBegin);

    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&copy.m_name0C));
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&copy.m_name08));
    return created;
}

// Binary VA: 0x686b30
void PhysicsCharacterBody::UpdateMovement(const PhysicsCharacterInput &in, PhysicsCharacterOutput *out)
{
    const auto &input = *reinterpret_cast<const W3ePhysW2CharacterInput *>(&in);
    auto *const output = reinterpret_cast<W3ePhysW2CharacterOutput *>(out);

    W3ePhysW2CharStateInput stateInput{};
    W3ePhysW2CharStateOutput stateOutput{};
    sub_6C1990(&stateInput);
    sub_6C1BF0(reinterpret_cast<uint32_t *>(&stateOutput));

    bool skippedStep = true;
    if (IsCollisionEnabled() && input.m_deltaTimeSec >= kMinMovementStepSec)
    {
        stateInput.m_inputField5C = input.m_field5C;
        stateInput.m_deltaTimeSec = input.m_deltaTimeSec;
        stateInput.m_desiredVelMeters = {
            input.m_desiredVelocityCm.x * kCentimetersToMeters,
            input.m_desiredVelocityCm.y * kCentimetersToMeters,
            input.m_desiredVelocityCm.z * kCentimetersToMeters
        };
        stateInput.m_gravityNegZeroX = 0x80000000u;
        stateInput.m_gravityNegZeroY = 0x80000000u;
        stateInput.m_gravityZ = -16.0f;
        stateInput.m_upX = 0.0f;
        stateInput.m_upY = 0.0f;
        stateInput.m_upZ = 1.0f;

        const G4Vec3f linVelCm = getLinearVelocity();
        stateInput.m_linearVelMeters = {
            linVelCm.x * kCentimetersToMeters,
            linVelCm.y * kCentimetersToMeters,
            linVelCm.z * kCentimetersToMeters
        };

        const G4Vec3f angVel = getAngularVelocity();
        stateInput.m_angularVelScaled = {
            angVel.x * kCentimetersToMeters,
            angVel.y * kCentimetersToMeters,
            angVel.z * kCentimetersToMeters
        };

        const G4Vec3f posCm = getPosition();
        stateInput.m_positionMeters = {
            posCm.x * kCentimetersToMeters,
            posCm.y * kCentimetersToMeters,
            posCm.z * kCentimetersToMeters
        };

        stateInput.m_inputField54 = input.m_field54;
        stateInput.m_inputField58 = input.m_field58;
        std::memcpy(&stateInput.m_quatAndMat[4], input.m_matrix10, sizeof(input.m_matrix10));
        sub_6868F0(stateInput.m_quatAndMat, const_cast<float *>(input.m_matrix10));

        stateInput.m_waterHeightMeters = static_cast<float>(getPropertyReal(2u, 0.0f));
        stateInput.m_inputFlag50 = input.m_flag50;
        stateInput.m_inWater = (getPropertyInt(1u, 0) != 0) ? 1u : 0u;
        stateInput.m_inputFlag51 = input.m_flag51;

        checkSupport(input.m_deltaTimeSec, *reinterpret_cast<PhysicsSurfaceInfo *>(stateInput.m_surfaceWords));

        const int32_t currentStateId = sub_6C4B60(static_cast<int>(reinterpret_cast<uintptr_t>(m_characterStateMachine)));
        switch (currentStateId)
        {
            case 1:
                stateInput.m_stateConfigPtr = m_charFields40[2];
                break;
            case 3:
                stateInput.m_stateConfigPtr = m_charFields40[1];
                break;
            case 4:
                stateInput.m_stateConfigPtr = m_charFields40[3];
                break;
            case 5:
                stateInput.m_stateConfigPtr = m_charFields40[0];
                break;
            default:
                stateInput.m_stateConfigPtr = 0u;
                break;
        }

        G4_VCALL<void>(m_characterStateMachine, 12, &stateInput, &stateOutput);
        skippedStep = false;

        if (static_cast<uint8_t>(sub_6BA2B0()) != 0)
        {
            const G4Vec3f newVelCm{
                stateOutput.m_velocityMeters.x * kMetersToCentimeters,
                stateOutput.m_velocityMeters.y * kMetersToCentimeters,
                stateOutput.m_velocityMeters.z * kMetersToCentimeters
            };
            setLinearVelocity(newVelCm, input.m_deltaTimeSec);
        }
    }

    if (output != nullptr)
    {
        if (skippedStep || static_cast<uint8_t>(sub_6BA2B0()) == 0)
        {
            output->m_velocityMeters = { 0.0f, 0.0f, 0.0f };
        }
        else
        {
            output->m_velocityMeters = stateOutput.m_velocityMeters;
            std::memcpy(output->m_surfaceWords, stateInput.m_surfaceWords, sizeof(output->m_surfaceWords));
            output->m_surfaceFlag20 = stateInput.m_surfaceFlag;
            output->m_waterDepthCm = (stateInput.m_waterHeightMeters - stateInput.m_positionMeters.z) * kMetersToCentimeters;
        }
        output->m_currentStateId = sub_6C4B60(static_cast<int>(reinterpret_cast<uintptr_t>(m_characterStateMachine)));
    }
}

// Binary VA: 0x6837a0
int32_t PhysicsCharacterBody::getFootStepMaterialId() const
{
    return sub_6837A0(reinterpret_cast<uint32_t *>(const_cast<PhysicsCharacterBody *>(this)));
}

// Binary VA: 0x683760
bool PhysicsCharacterBody::isTouchingGround() const
{
    return sub_683760(reinterpret_cast<uint32_t *>(const_cast<PhysicsCharacterBody *>(this))) != 0;
}

// Binary VA: 0x6838a0
bool PhysicsCharacterBody::isSupported() const
{
    return sub_6838A0(this);
}

// Binary VA: 0x6b1100
bool PhysicsCharacterBody::isFixed() const
{
    return false;
}

// Binary VA: 0x6a8a30
bool PhysicsCharacterBody::CheckForCover(const PhysicsCoverInput &in, PhysicsCoverOutput &out)
{
    const auto &input = *reinterpret_cast<const W3ePhysW2CoverInput *>(&in);
    auto &output = *reinterpret_cast<W3ePhysW2CoverOutput *>(&out);

    ensureCharacterQueryPointInBounds(this, input.m_queryContextId);

    // Initialize output to default "no cover found", releasing any prior hit body handle.
    W3ePhysW2CoverOutput emptyOut{};
    emptyOut.m_coverType = -1;
    emptyOut.m_edgeFlags = 3;
    emptyOut.m_peekFlags = 0;
    emptyOut.m_hitIndex = -1;
    emptyOut.m_hitBodyHandle = 0u;
    sub_67E990(&emptyOut.m_hitBodyHandle, 0);
    sub_67E990(&emptyOut.m_hitBodyHandle, 0);
    emptyOut.m_hitField44 = -1;
    emptyOut.m_hitField48 = -1;

    output.m_dirWords[0] = emptyOut.m_dirWords[0];
    output.m_dirWords[1] = emptyOut.m_dirWords[1];
    output.m_dirWords[2] = emptyOut.m_dirWords[2];
    output.m_coverType = emptyOut.m_coverType;
    output.m_edgeFlags = emptyOut.m_edgeFlags;
    output.m_peekFlags = emptyOut.m_peekFlags;
    output.m_hitIndex = -1;
    sub_67E990(&output.m_hitBodyHandle, static_cast<int>(emptyOut.m_hitBodyHandle));
    std::memcpy(output.m_hitWords20, emptyOut.m_hitWords20, sizeof(output.m_hitWords20));
    output.m_hitField44 = emptyOut.m_hitField44;
    output.m_hitField48 = emptyOut.m_hitField48;
    std::memcpy(output.m_hitWords4C, emptyOut.m_hitWords4C, sizeof(output.m_hitWords4C));
    output.m_flag6C = emptyOut.m_flag6C;
    sub_67E990(&emptyOut.m_hitBodyHandle, 0);

    if (static_cast<uint8_t>(input.m_flags00) != 0)
    {
        return sub_6A8470(
            reinterpret_cast<int *>(this),
            reinterpret_cast<float *>(const_cast<W3ePhysW2CoverInput *>(&input)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&output)));
    }

    // Fan out cover search across center and +/-20 degree yaw-rotated probe directions.
    W3ePhysW2CoverInput probeCenter = input;
    probeCenter.m_flags00 &= ~0xffu;

    W3ePhysW2CoverInput probeLeft = input;
    probeLeft.m_flags00 &= ~0xffu;
    const float negDirX = -input.m_dirX;
    const float negDirY = -input.m_dirY;
    const float leftXScaled = negDirX * -kCoverProbeHalfCos10Deg;
    const float leftYScaled = -(negDirY * -kCoverProbeHalfCos10Deg);
    probeLeft.m_dirX =
        (-(leftXScaled * -kCoverProbeHalfCos10Deg) - (leftXScaled * -kCoverProbeHalfCos10Deg))
        + ((leftYScaled * kCoverProbeTwoSin10Deg) - input.m_dirX);
    probeLeft.m_dirY =
        ((leftXScaled * kCoverProbeTwoSin10Deg) - input.m_dirY)
        + (leftYScaled * -kCoverProbeTwoCos10Deg);
    probeLeft.m_dirZ = -input.m_dirZ;

    W3ePhysW2CoverInput probeRight = input;
    probeRight.m_flags00 &= ~0xffu;
    const float rightXScaled = negDirX * kCoverProbeHalfCos10Deg;
    const float rightYScaled = -(negDirY * kCoverProbeHalfCos10Deg);
    probeRight.m_dirX =
        ((rightYScaled * kCoverProbeTwoSin10Deg) - input.m_dirX)
        + (-(kCoverProbeHalfCos10Deg * rightXScaled) - (kCoverProbeHalfCos10Deg * rightXScaled));
    probeRight.m_dirY =
        ((kCoverProbeTwoSin10Deg * rightXScaled) - input.m_dirY)
        + (rightYScaled * kCoverProbeTwoCos10Deg);
    probeRight.m_dirZ = -input.m_dirZ;

    if (sub_6A8470(
            reinterpret_cast<int *>(this),
            reinterpret_cast<float *>(&probeCenter),
            static_cast<int>(reinterpret_cast<uintptr_t>(&output))))
    {
        return true;
    }
    if (sub_6A8470(
            reinterpret_cast<int *>(this),
            reinterpret_cast<float *>(&probeLeft),
            static_cast<int>(reinterpret_cast<uintptr_t>(&output))))
    {
        return true;
    }
    return sub_6A8470(
        reinterpret_cast<int *>(this),
        reinterpret_cast<float *>(&probeRight),
        static_cast<int>(reinterpret_cast<uintptr_t>(&output)));
}

// Binary VA: 0x6aa830
bool PhysicsCharacterBody::CheckForClimb(const PhysicsClimbInput &in, PhysicsClimbOutput &out, bool flag)
{
    const auto &input = *reinterpret_cast<const W3ePhysW2ClimbInput *>(&in);
    ensureCharacterQueryPointInBounds(this, input.m_queryContextId);

    G4Vec3f probeDir = input.m_direction;
    const int hit = sub_6A9550(
        reinterpret_cast<int *>(this),
        const_cast<float *>(input.m_params14),
        &probeDir.x,
        input.m_queryContextId,
        static_cast<int>(reinterpret_cast<uintptr_t>(&out)),
        flag ? 1 : 0);
    if (static_cast<uint8_t>(hit) == 0)
    {
        *reinterpret_cast<int32_t *>(reinterpret_cast<char *>(&out) + 0x20) = -1;
    }
    // Original v1.8.2f behavior: x86 CheckForClimb returns void, leaving eax non-zero (&out or 1).
    return true;
}

// Binary VA: 0x6a76c0
bool PhysicsCharacterBody::CheckForJump(const PhysicsClimbInput &in, PhysicsJumpOutput &out)
{
    const auto &input = *reinterpret_cast<const W3ePhysW2ClimbInput *>(&in);
    ensureCharacterQueryPointInBounds(this, input.m_queryContextId);

    G4Vec3f probeDir = input.m_direction;
    const float jumpGapDist = static_cast<float>(sub_6A6B40(
        reinterpret_cast<int *>(this),
        static_cast<int>(reinterpret_cast<uintptr_t>(input.m_params14)),
        input.m_queryContextId,
        &probeDir.x));
    *reinterpret_cast<float *>(&out) = jumpGapDist;
    // Original v1.8.2f behavior: x86 CheckForJump returns void, leaving eax == &out (non-null).
    return true;
}

// Binary VA: 0x6a21e0
bool PhysicsCharacterBody::CheckForGrab(const PhysicsClimbInput &in, PhysicsClimbOutput &out)
{
    const auto &input = *reinterpret_cast<const W3ePhysW2ClimbInput *>(&in);
    ensureCharacterQueryPointInBounds(this, input.m_queryContextId);

    *reinterpret_cast<uint32_t *>(&out) = 0u;
    // Original v1.8.2f behavior: x86 CheckForGrab returns void, leaving eax == &out (non-null).
    return true;
}

// Binary VA: 0x6a6a20 (v1.8.2f 4-arg ABI)
float *PhysicsCharacterBody::CheckForFall(const PhysicsClimbInput &in, float *outDist, uint8_t *outFlag)
{
    const auto &input = *reinterpret_cast<const W3ePhysW2ClimbInput *>(&in);
    ensureCharacterQueryPointInBounds(this, input.m_queryContextId);

    G4Vec3f probeDir = input.m_direction;
    *outDist = static_cast<float>(sub_6A6740(
        reinterpret_cast<int *>(this),
        static_cast<int>(reinterpret_cast<uintptr_t>(input.m_params14)),
        input.m_queryContextId,
        static_cast<int>(reinterpret_cast<uintptr_t>(&probeDir)),
        static_cast<int>(reinterpret_cast<uintptr_t>(outFlag))));
    return outDist;
}

// Binary VA: 0x685960
bool PhysicsCharacterBody::CreateCollision(const PhysicsBodyCInfo &info)
{
    return sub_685960(reinterpret_cast<uint32_t *>(this), &info) != 0;
}

// ============================================================================
// 3. PhysicsHavokRigidBody
// ============================================================================

void PhysicsHavokRigidBody::VerifyLayout()
{
    struct TailProbe : public PhysicsHavokRigidBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsHavokRigidBody) == 0x54, "PhysicsHavokRigidBody size mismatch");
    static_assert(alignof(PhysicsHavokRigidBody) == 4, "PhysicsHavokRigidBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x04, "PhysicsHavokRigidBody nvsize mismatch");
}

// Binary VA: 0x6ac6d0 (D1) / 0x6acb40 (D0)
PhysicsHavokRigidBody::~PhysicsHavokRigidBody()
{
}

// Binary VA: 0x6b1110
const void *PhysicsHavokRigidBody::getCRigidbody() const
{
    return getRigidbody();
}

// Binary VA: 0x6827d0
uint32_t PhysicsHavokRigidBody::getCollisionFilterInfo() const
{
    return static_cast<uint32_t>(sub_6827D0(this));
}

// Binary VA: 0x684910
void PhysicsHavokRigidBody::setCollisionFilterInfo(uint32_t info)
{
    sub_684910(this, static_cast<int>(info));
}

// Binary VA: 0x684850
void PhysicsHavokRigidBody::enableCollision(bool enable)
{
    sub_684850(this, enable ? 1 : 0);
}

// Binary VA: 0x682810
bool PhysicsHavokRigidBody::IsCollisionEnabled() const
{
    return sub_682810(this);
}

// Binary VA: 0x687b00 (sret)
G4StdStringSret PhysicsHavokRigidBody::getName() const
{
    G4StdStringSret out{};
    sub_687B00(reinterpret_cast<uint32_t *>(&out), this);
    return out;
}

// Binary VA: 0x684300
void PhysicsHavokRigidBody::setPropertyInt(uint32_t key, int32_t val)
{
    sub_684300(this, static_cast<int>(key), val);
}

// Binary VA: 0x684230 (a3 takes raw IEEE-754 float bits!)
void PhysicsHavokRigidBody::setPropertyReal(uint32_t key, float val)
{
    sub_684230(this, static_cast<int>(key), floatBits(val));
}

// Binary VA: 0x689d90
int32_t PhysicsHavokRigidBody::getPropertyInt(uint32_t key, int32_t defVal) const
{
    return sub_689D90(this, static_cast<int>(key), defVal);
}

// Binary VA: 0x689cc0 (softfp double)
double PhysicsHavokRigidBody::getPropertyReal(uint32_t key, float defVal) const
{
    return static_cast<double>(sub_689CC0(this, static_cast<int>(key), defVal));
}

// Binary VA: 0x687750
void PhysicsHavokRigidBody::applyForce(const G4Vec3f &force, float dt)
{
    if (getRigidbody() == nullptr)
        return;

    W3ePhysW2HkVec4 hkForce = toHkVecMeters(force);
    void *const rb = getRigidbody();
    hkpEntity::activate(reinterpret_cast<hkpEntity::Self *>(rb));
    G4_VCALL<void>(getRigidBodyMotion(rb), 0x6c, dt, &hkForce);
}

// Binary VA: 0x687810
void PhysicsHavokRigidBody::applyTorque(const G4Vec3f &torque, float dt)
{
    if (getRigidbody() == nullptr)
        return;

    // Original v1.8.2f behavior: scales torque by 0.01f (same cm->m constant as applyForce).
    W3ePhysW2HkVec4 hkTorque = toHkVecMeters(torque);
    void *const rb = getRigidbody();
    hkpEntity::activate(reinterpret_cast<hkpEntity::Self *>(rb));
    G4_VCALL<void>(getRigidBodyMotion(rb), 0x74, dt, &hkTorque);
}

// Binary VA: 0x683e80
void PhysicsHavokRigidBody::applyPointImpulse(const G4Vec3f &imp, const G4Vec3f &pt)
{
    if (getRigidbody() == nullptr)
        return;

    W3ePhysW2HkVec4 hkImpulse = toHkVecMeters(imp);
    W3ePhysW2HkVec4 hkPoint = toHkVecMeters(pt);
    void *const rb = getRigidbody();
    hkpEntity::activate(reinterpret_cast<hkpEntity::Self *>(rb));
    G4_VCALL<void>(getRigidBodyMotion(rb), 0x64, &hkImpulse, &hkPoint);
}

// Binary VA: 0x683dc0
void PhysicsHavokRigidBody::applyLinearImpulse(const G4Vec3f &imp)
{
    if (getRigidbody() == nullptr)
        return;

    W3ePhysW2HkVec4 hkImpulse = toHkVecMeters(imp);
    void *const rb = getRigidbody();
    hkpEntity::activate(reinterpret_cast<hkpEntity::Self *>(rb));
    G4_VCALL<void>(getRigidBodyMotion(rb), 0x60, &hkImpulse);
}

// Binary VA: 0x683f90
void PhysicsHavokRigidBody::applyAngularImpulse(const G4Vec3f &imp)
{
    if (getRigidbody() == nullptr)
        return;

    W3ePhysW2HkVec4 hkImpulse{ imp.x, imp.y, imp.z, 0.0f };
    void *const rb = getRigidbody();
    hkpEntity::activate(reinterpret_cast<hkpEntity::Self *>(rb));
    G4_VCALL<void>(getRigidBodyMotion(rb), 0x68, &hkImpulse);
}

// Binary VA: 0x6847f0
bool PhysicsHavokRigidBody::isActive() const
{
    const void *const rb = getCRigidbody();
    if (rb == nullptr)
        return false;

    uint8_t hkActiveFlag = 0;
    hkpEntity::isActive(
        reinterpret_cast<hkpEntity::Self *>(&hkActiveFlag),
        static_cast<int>(reinterpret_cast<uintptr_t>(rb)));
    return hkActiveFlag != 0;
}

// Binary VA: 0x684e50
void PhysicsHavokRigidBody::Activate(bool active)
{
    sub_684E50(reinterpret_cast<int *>(this), active ? 1 : 0);
}

// Binary VA: 0x682850
int32_t PhysicsHavokRigidBody::getMotionType() const
{
    return sub_682850(this);
}

// Binary VA: 0x685010
void PhysicsHavokRigidBody::changeMotionType(int32_t motionType, bool flag)
{
    sub_685010(this, motionType, flag ? 1 : 0);
}

// Binary VA: 0x687de0
void PhysicsHavokRigidBody::setLinearVelocity(const G4Vec3f &vel)
{
    if (isNonFiniteFloat(vel.x) || isNonFiniteFloat(vel.y) || isNonFiniteFloat(vel.z))
    {
        W3ePhysW2HkVec4 zeroLinVel{ 0.0f, 0.0f, 0.0f, 0.0f };
        void *const rbLin = getRigidbody();
        hkpEntity::activate(reinterpret_cast<hkpEntity::Self *>(rbLin));
        G4_VCALL<void>(getRigidBodyMotion(rbLin), 0x50, &zeroLinVel);

        W3ePhysW2HkVec4 zeroAngVel{ 0.0f, 0.0f, 0.0f, 0.0f };
        void *const rbAng = getRigidbody();
        hkpEntity::activate(reinterpret_cast<hkpEntity::Self *>(rbAng));
        G4_VCALL<void>(getRigidBodyMotion(rbAng), 0x54, &zeroAngVel);
        return;
    }

    W3ePhysW2HkVec4 hkVel = toHkVecMeters(vel);
    void *const rb = getRigidbody();
    hkpEntity::activate(reinterpret_cast<hkpEntity::Self *>(rb));
    G4_VCALL<void>(getRigidBodyMotion(rb), 0x50, &hkVel);
}

// Binary VA: 0x682890 (sret)
G4Vec3f PhysicsHavokRigidBody::getLinearVelocity() const
{
    G4Vec3f out{};
    sub_682890(&out.x, this);
    return out;
}

// Binary VA: 0x6876d0
void PhysicsHavokRigidBody::setAngularVelocity(const G4Vec3f &vel)
{
    sub_6876D0(reinterpret_cast<int *>(this), reinterpret_cast<int *>(const_cast<G4Vec3f *>(&vel)));
}

// Binary VA: 0x682920 (sret)
G4Vec3f PhysicsHavokRigidBody::getAngularVelocity() const
{
    G4Vec3f out{};
    sub_682920(reinterpret_cast<uint32_t *>(&out), this);
    return out;
}

// Binary VA: 0x684540
void PhysicsHavokRigidBody::setMaxLinearVelocity(const float &maxVel)
{
    sub_684540(this, const_cast<float *>(&maxVel));
}

// Binary VA: 0x684710 (softfp double)
double PhysicsHavokRigidBody::getMaxLinearVelocity() const
{
    const auto *const rb = static_cast<const uint8_t *>(getRigidbody());
    const float maxVelMeters = decodeHkUFloat8(rb[0x19a]);
    return static_cast<double>(maxVelMeters * kMetersToCentimeters);
}

// Binary VA: 0x6845c0
void PhysicsHavokRigidBody::setMaxAngularVelocity(const float &maxVel)
{
    sub_6845C0(this, const_cast<float *>(&maxVel));
}

// Binary VA: 0x684790 (softfp double)
double PhysicsHavokRigidBody::getMaxAngularVelocity() const
{
    const auto *const rb = static_cast<const uint8_t *>(getRigidbody());
    return static_cast<double>(decodeHkUFloat8(rb[0x19b]));
}

// Binary VA: 0x68c8f0 (sret)
G4Vec3f PhysicsHavokRigidBody::getPointVelocity(const G4Vec3f &pt) const
{
    G4Vec3f out{};
    sub_68C8F0(&out.x, this, const_cast<float *>(&pt.x));
    return out;
}

// Binary VA: 0x6829b0 (sret)
G4Vec3f PhysicsHavokRigidBody::getPosition() const
{
    G4Vec3f out{};
    sub_6829B0(&out.x, this);
    return out;
}

// Binary VA: 0x6843f0
void PhysicsHavokRigidBody::setPosition(const G4Vec3f &pos, bool /*flag*/)
{
    W3ePhysW2HkVec4 hkPos = toHkVecMeters(pos);
    void *const rb = getRigidbody();
    hkpRigidBody::setPosition(
        reinterpret_cast<hkpRigidBody::Self *>(rb),
        reinterpret_cast<const hkVector4f::Self *>(&hkPos));
}

// Binary VA: 0x682a50 (sret)
G4Quatf PhysicsHavokRigidBody::getRotation() const
{
    G4Quatf out{};
    sub_682A50(reinterpret_cast<uint32_t *>(&out), this);
    return out;
}

// Binary VA: 0x684690
void PhysicsHavokRigidBody::setRotation(const G4Quatf &rot)
{
    W3ePhysW2HkVec4 hkRot{ rot.x, rot.y, rot.z, rot.w };
    void *const rb = getRigidbody();
    hkpRigidBody::setRotation(
        reinterpret_cast<hkpRigidBody::Self *>(rb),
        reinterpret_cast<const hkQuaternionf::Self *>(&hkRot));
}

// Binary VA: 0x68af20 (sret)
G4AABBox3Df PhysicsHavokRigidBody::getAabb(bool localSpace) const
{
    if (getCRigidbody() == nullptr)
    {
        G4AABBox3Df invalid{};
        setInvertedMaxAabb(invalid);
        return invalid;
    }

    W3ePhysW2HkAabb hkAabb{};
    if (localSpace)
    {
        W3ePhysW2HkTransform identityTf{};
        setIdentityHkTransform(identityTf);
        const auto *const rb = static_cast<const uint8_t *>(getCRigidbody());
        void *const shape = *reinterpret_cast<void *const *>(rb + 0x10);
        G4_VCALL<void>(shape, 24, &identityTf, kAabbExtraToleranceMeters, &hkAabb);
    }
    else
    {
        const auto *const rbForShape = static_cast<const uint8_t *>(getCRigidbody());
        void *const shape = *reinterpret_cast<void *const *>(rbForShape + 0x10);
        const auto *const rbForTf = static_cast<const uint8_t *>(getCRigidbody());
        const void *const worldTf = rbForTf + 0xf0;
        G4_VCALL<void>(shape, 24, worldTf, kAabbExtraToleranceMeters, &hkAabb);
    }
    return scaleHkAabbToCm(hkAabb);
}

// Binary VA: 0x68ba50 (sret)
G4Mat4f PhysicsHavokRigidBody::getTransform() const
{
    const auto *const rb = static_cast<const uint8_t *>(getCRigidbody());
    float colMajor[16];
    hkTransformf::get4x4ColumnMajor(
        reinterpret_cast<hkTransformf::Self *>(const_cast<uint8_t *>(rb + 0xf0)),
        colMajor);

    G4Mat4f out{};
    std::memcpy(out.m, colMajor, sizeof(out.m));
    const auto *const posMeters = reinterpret_cast<const float *>(rb + 0x120);
    out.m[12] = posMeters[0] * kMetersToCentimeters;
    out.m[13] = posMeters[1] * kMetersToCentimeters;
    out.m[14] = posMeters[2] * kMetersToCentimeters;
    return out;
}

// Binary VA: 0x6838f0
void PhysicsHavokRigidBody::setTransform(const G4Mat4f &mat)
{
    sub_6838F0(reinterpret_cast<int *>(this), reinterpret_cast<float *>(const_cast<G4Mat4f *>(&mat)));
}

// Binary VA: 0x68bbf0 (sret)
G4Mat4f PhysicsHavokRigidBody::getShapeTransform(uint32_t shapeKey) const
{
    G4Mat4f out{};
    sub_68BBF0(&out, this, static_cast<int>(shapeKey));
    return out;
}

// Binary VA: 0x68ca60 (sret)
G4AABBox3Df PhysicsHavokRigidBody::getShapeAabb(uint32_t shapeKey, bool localSpace) const
{
    G4AABBox3Df out{};
    if (getCRigidbody() == nullptr)
    {
        setInvertedMaxAabb(out);
        return out;
    }

    const auto *const rb = static_cast<const uint8_t *>(getCRigidbody());
    const uint8_t *curShape = *reinterpret_cast<const uint8_t *const *>(rb + 0x10);
    if (curShape[8] != 16u)
    {
        // Original v1.8.2f behavior: falls back to getAabb(false) regardless of localSpace.
        return getAabb(false);
    }

    const uint8_t *parentContainer = nullptr;
    int32_t leafChildIndex = 0;
    uint32_t remainingKey = shapeKey;
    while (curShape != nullptr && remainingKey != 0xffffffffu && curShape[8] == 16u)
    {
        const int8_t shiftBits = static_cast<int8_t>(curShape[0x18]);
        const int32_t childIdx = static_cast<int32_t>(remainingKey >> (static_cast<uint32_t>(shiftBits) & 31u));
        remainingKey &= *reinterpret_cast<const uint32_t *>(curShape + 0x1c);
        leafChildIndex = childIdx;

        const uint8_t *nextShape = nullptr;
        const int32_t childCount = *reinterpret_cast<const int32_t *>(curShape + 0x24);
        if (childIdx >= 0 && childIdx < childCount)
        {
            const uint8_t *const childArray = *reinterpret_cast<const uint8_t *const *>(curShape + 0x20);
            nextShape = *reinterpret_cast<const uint8_t *const *>(childArray + (static_cast<size_t>(childIdx) << 6) + 0x30);
        }
        parentContainer = curShape;
        curShape = nextShape;
    }

    if (parentContainer == nullptr || curShape == nullptr)
    {
        setInvertedMaxAabb(out);
        return out;
    }

    W3ePhysW2HkTransform shapeTf{};
    if (localSpace)
    {
        setIdentityHkTransform(shapeTf);
    }
    else
    {
        const auto *const rbTf = static_cast<const uint8_t *>(getCRigidbody());
        std::memcpy(&shapeTf, rbTf + 0xf0, sizeof(shapeTf));
    }

    const uint8_t *const childArray = *reinterpret_cast<const uint8_t *const *>(parentContainer + 0x20);
    const void *const leafShape =
        *reinterpret_cast<const void *const *>(childArray + (static_cast<size_t>(leafChildIndex) << 6) + 0x30);
    W3ePhysW2HkAabb hkAabb{};
    G4_VCALL<void>(leafShape, 24, &shapeTf, kAabbExtraToleranceMeters, &hkAabb);
    return scaleHkAabbToCm(hkAabb);
}

// Binary VA: 0x683a80
void PhysicsHavokRigidBody::setMass(float mass)
{
    sub_683A80(this, mass);
}

// Binary VA: 0x6841f0 (softfp double)
double PhysicsHavokRigidBody::getMass() const
{
    return static_cast<double>(sub_6841F0(this));
}

// Binary VA: 0x684630
void PhysicsHavokRigidBody::setFriction(float friction)
{
    sub_684630(this, friction);
}

// Binary VA: 0x682af0 (softfp double)
double PhysicsHavokRigidBody::getFricton() const
{
    return static_cast<double>(sub_682AF0(this));
}

// Binary VA: 0x683a20
void PhysicsHavokRigidBody::setRestitution(float restitution)
{
    sub_683A20(this, restitution);
}

// Binary VA: 0x682b30 (softfp double)
double PhysicsHavokRigidBody::getRestitution() const
{
    return static_cast<double>(sub_682B30(this));
}

// Binary VA: 0x682b70 (sret)
G4Quatf PhysicsHavokRigidBody::getInertiaAndMassInv() const
{
    G4Quatf out{};
    sub_682B70(reinterpret_cast<uint32_t *>(&out), this);
    return out;
}

// Binary VA: 0x682c10 (sret)
G4Vec3f PhysicsHavokRigidBody::getCenterOfMassLocal() const
{
    G4Vec3f out{};
    sub_682C10(&out.x, this);
    return out;
}

// Binary VA: 0x684490
void PhysicsHavokRigidBody::setCenterOfMassLocal(const G4Vec3f &com)
{
    if (getRigidbody() == nullptr)
        return;

    W3ePhysW2HkVec4 hkCom = toHkVecMeters(com);
    void *const rb = getRigidbody();
    hkpRigidBody::setCenterOfMassLocal(
        reinterpret_cast<hkpRigidBody::Self *>(rb),
        reinterpret_cast<const hkVector4f::Self *>(&hkCom));
}

// Binary VA: 0x682cd0
bool PhysicsHavokRigidBody::isFixed() const
{
    return sub_682CD0(this) != 0;
}

// Binary VA: 0x689030
bool PhysicsHavokRigidBody::CreateWaterEnvironment(const PhysicsWaterCInfo &info)
{
    return sub_689030(reinterpret_cast<int *>(this), &info) != 0;
}

// Binary VA: 0x687120 (sret; bypasses phantom long double DFD wrapper!)
G4Vec3f PhysicsHavokRigidBody::getPositionApprox() const
{
    if (getCRigidbody() == nullptr)
        return { 0.0f, 0.0f, 0.0f };

    const auto *const rb = static_cast<const uint8_t *>(getCRigidbody());
    auto *const world = *reinterpret_cast<hkpWorld::Self *const *>(rb + 0x08);
    const float currentTime = static_cast<float>(hkpWorld::getCurrentTime(world));

    W3ePhysW2HkTransform approxTf{};
    hkpMotion::approxTransformAt(
        reinterpret_cast<hkpMotion::Self *>(const_cast<uint8_t *>(rb + 0xe0)),
        currentTime,
        reinterpret_cast<hkTransformf::Self *>(&approxTf));

    return {
        approxTf.m[12] * kMetersToCentimeters,
        approxTf.m[13] * kMetersToCentimeters,
        approxTf.m[14] * kMetersToCentimeters
    };
}

// Binary VA: 0x6861a0 (sret; bypasses phantom long double DFD wrapper!)
G4Quatf PhysicsHavokRigidBody::getRotationApprox() const
{
    if (getCRigidbody() == nullptr)
        return { 0.0f, 0.0f, 0.0f, 1.0f };

    const auto *const rb = static_cast<const uint8_t *>(getCRigidbody());
    auto *const world = *reinterpret_cast<hkpWorld::Self *const *>(rb + 0x08);
    const float currentTime = static_cast<float>(hkpWorld::getCurrentTime(world));

    W3ePhysW2HkTransform approxTf{};
    hkpMotion::approxTransformAt(
        reinterpret_cast<hkpMotion::Self *>(const_cast<uint8_t *>(rb + 0xe0)),
        currentTime,
        reinterpret_cast<hkTransformf::Self *>(&approxTf));

    W3ePhysW2HkVec4 hkQuat{};
    hkQuaternionf::set(
        reinterpret_cast<hkQuaternionf::Self *>(&hkQuat),
        reinterpret_cast<const hkRotationf::Self *>(&approxTf));

    return { hkQuat.x, hkQuat.y, hkQuat.z, hkQuat.w };
}

// Binary VA: 0x68bfd0 (sret; bypasses phantom long double DFD wrapper!)
G4Mat4f PhysicsHavokRigidBody::getTransformApprox() const
{
    G4Mat4f out{};
    if (getCRigidbody() == nullptr)
    {
        out.m[0] = 1.0f;
        out.m[5] = 1.0f;
        out.m[10] = 1.0f;
        out.m[15] = 1.0f;
        return out;
    }

    const auto *const rb = static_cast<const uint8_t *>(getCRigidbody());
    auto *const world = *reinterpret_cast<hkpWorld::Self *const *>(rb + 0x08);
    const float currentTime = static_cast<float>(hkpWorld::getCurrentTime(world));

    W3ePhysW2HkTransform approxTf{};
    hkpMotion::approxTransformAt(
        reinterpret_cast<hkpMotion::Self *>(const_cast<uint8_t *>(rb + 0xe0)),
        currentTime,
        reinterpret_cast<hkTransformf::Self *>(&approxTf));

    float colMajor[16];
    hkTransformf::get4x4ColumnMajor(
        reinterpret_cast<hkTransformf::Self *>(&approxTf),
        colMajor);

    std::memcpy(out.m, colMajor, sizeof(out.m));
    out.m[12] = approxTf.m[12] * kMetersToCentimeters;
    out.m[13] = approxTf.m[13] * kMetersToCentimeters;
    out.m[14] = approxTf.m[14] * kMetersToCentimeters;
    return out;
}

// Binary VA: 0x688820
bool PhysicsHavokRigidBody::_isRigidBodyTouchingGround() const
{
    W3ePhysW2HkArray entries{ nullptr, 0, static_cast<int32_t>(0x80000000u) };
    const auto *const rb = static_cast<const uint8_t *>(getCRigidbody());
    int dummyThirdArg = 0;
    hkpLinkedCollidable::getCollisionEntriesSorted(
        static_cast<int>(reinterpret_cast<uintptr_t>(rb + 0x10)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&entries)),
        &dummyThirdArg);

    bool touchingGround = false;
    const auto *const entryList = static_cast<const W3ePhysW2CollisionEntry *>(entries.m_data);
    for (int32_t idx = 0; idx < entries.m_size; ++idx)
    {
        const auto *const agentEntry = static_cast<const uint8_t *>(entryList[idx].m_agentEntry);
        const auto *const contactMgr = *reinterpret_cast<const uint32_t *const *>(agentEntry + 0x08);
        if (contactMgr[2] != 0u)
            continue;

        W3ePhysW2HkArray contactIds{ nullptr, 0, static_cast<int32_t>(0x80000000u) };
        G4_VCALL<void>(contactMgr, 56, &contactIds);

        PhysicsBody *otherBody = nullptr;
        if (contactIds.m_size != 0)
        {
            const auto *const collA = *reinterpret_cast<const uint8_t *const *>(agentEntry + 0x10);
            const int8_t ownerOffsetA = *reinterpret_cast<const int8_t *>(collA + 0x10);
            const uint8_t *const entityA = collA + ownerOffsetA;
            if (getCRigidbody() == entityA)
            {
                const auto *const collB = *reinterpret_cast<const uint8_t *const *>(agentEntry + 0x14);
                const int8_t ownerOffsetB = *reinterpret_cast<const int8_t *>(collB + 0x10);
                const uint8_t *const entityB = collB + ownerOffsetB;
                if (getCRigidbody() != entityB)
                {
                    otherBody = *reinterpret_cast<PhysicsBody *const *>(entityB + 0x0c);
                }
            }
            else
            {
                otherBody = *reinterpret_cast<PhysicsBody *const *>(entityA + 0x0c);
            }
        }

        contactIds.m_size = 0;
        if (contactIds.m_capacityAndFlags >= 0)
        {
            hkHeapFree(contactIds.m_data, 2 * (contactIds.m_capacityAndFlags & 0x3fffffff));
        }

        if (otherBody != nullptr && otherBody->isGround())
        {
            touchingGround = true;
            break;
        }
    }

    entries.m_size = 0;
    if (entries.m_capacityAndFlags >= 0)
    {
        hkHeapFree(entries.m_data, 8 * entries.m_capacityAndFlags);
    }
    return touchingGround;
}

// ============================================================================
// 4. PhysicsHavokBody
// ============================================================================

void PhysicsHavokBody::VerifyLayout()
{
    struct TailProbe : public PhysicsHavokBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsHavokBody) == 0x58, "PhysicsHavokBody size mismatch");
    static_assert(alignof(PhysicsHavokBody) == 4, "PhysicsHavokBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x08, "PhysicsHavokBody nvsize mismatch");
    static_assert(offsetof(PhysicsHavokBody, m_rigidBody) == 0x04, "PhysicsHavokBody::m_rigidBody offset mismatch");
}

void PhysicsHavokBody::operator delete(void *ptr)
{
    hkRouterFree(ptr, 88);
}

// Binary VA: 0x6cb240
PhysicsHavokBody::PhysicsHavokBody(void *world)
    : PhysicsBody(world)
    , PhysicsHavokRigidBody()
    , m_rigidBody(nullptr)
{
}

// Binary VA: 0x6bd0d0 (D1) / 0x6bd1a0 (D0)
// Stops before base destructors so C++ runs ~PhysicsHavokRigidBody() (D2) and ~PhysicsBody() once.
PhysicsHavokBody::~PhysicsHavokBody()
{
    if (m_rigidBody != nullptr)
    {
        sub_684850(this, 0);
        char *const rb = static_cast<char *>(m_rigidBody);
        *reinterpret_cast<uint32_t *>(rb + 12) = 0;
        if (*reinterpret_cast<const uint16_t *>(rb + 6) != 0)
        {
            int32_t oldVal = 0;
            int32_t newVal = 0;
            do
            {
                oldVal = *reinterpret_cast<const int32_t *>(rb + 4);
                const uint32_t hi = static_cast<uint32_t>(oldVal) & 0xffff0000u;
                const uint16_t lo = static_cast<uint16_t>(static_cast<uint32_t>(oldVal) - 1u);
                newVal = static_cast<int32_t>(hi | lo);
            }
            while (oldVal != __sync_val_compare_and_swap(reinterpret_cast<volatile int32_t *>(rb + 4), oldVal, newVal));

            if (static_cast<uint16_t>(newVal) == 0)
            {
                G4_VCALL<void>(rb, 16);
            }
        }
        m_rigidBody = nullptr;
    }
}

// Binary VA: 0x6d25f0
void *PhysicsHavokBody::getRigidbody() const
{
    return m_rigidBody;
}

// Binary VA: 0x6bb610
bool PhysicsHavokBody::Create(const PhysicsBodyCInfo &info)
{
    return sub_6BB610(reinterpret_cast<uint32_t *>(this), &info) != 0;
}

// Binary VA: 0x6bcf20
void PhysicsHavokBody::Destroy()
{
    sub_6BCF20(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x6d25e0
const void *PhysicsHavokBody::getThis() const
{
    return this;
}

// ============================================================================
// 5. PhysicsHavokCharacterBody
// ============================================================================

void PhysicsHavokCharacterBody::VerifyLayout()
{
    struct TailProbe : public PhysicsHavokCharacterBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsHavokCharacterBody) == 0xd0, "PhysicsHavokCharacterBody size mismatch");
    static_assert(alignof(PhysicsHavokCharacterBody) == 16, "PhysicsHavokCharacterBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x74, "PhysicsHavokCharacterBody nvsize mismatch");
    static_assert(offsetof(PhysicsHavokCharacterBody, m_characterRigidBody) == 0x54, "m_characterRigidBody offset mismatch");
    static_assert(offsetof(PhysicsHavokCharacterBody, m_characterContext) == 0x58, "m_characterContext offset mismatch");
    static_assert(offsetof(PhysicsHavokCharacterBody, m_field5C) == 0x5c, "m_field5C offset mismatch");
    static_assert(offsetof(PhysicsHavokCharacterBody, m_hkVec60) == 0x60, "m_hkVec60 offset mismatch");
    static_assert(offsetof(PhysicsHavokCharacterBody, m_field70) == 0x70, "m_field70 offset mismatch");
}

void PhysicsHavokCharacterBody::operator delete(void *ptr)
{
    hkRouterFree(ptr, 208);
}

// Binary VA: 0x6a0ef0
PhysicsHavokCharacterBody::PhysicsHavokCharacterBody(void *world)
    : PhysicsBody(world)
    , PhysicsCharacterBody()
    , PhysicsHavokRigidBody()
    , m_characterRigidBody(nullptr)
    , m_characterContext(nullptr)
    , m_field5C(0)
    , m_field70(0)
{
}

// Binary VA: 0x6aca00 (D1) / 0x6ad0d0 (D0)
// Stops before base destructors so C++ runs ~PhysicsHavokRigidBody() (D2),
// ~PhysicsCharacterBody() (D2), and ~PhysicsBody() once automatically.
PhysicsHavokCharacterBody::~PhysicsHavokCharacterBody()
{
    if (m_characterRigidBody != nullptr)
    {
        hkpWorld::Self *const world = *reinterpret_cast<hkpWorld::Self **>(static_cast<char *>(m_world) + 180);
        hkpCharacterRigidBody::Self *const crb = reinterpret_cast<hkpCharacterRigidBody::Self *>(m_characterRigidBody);
        const int rb = hkpCharacterRigidBody::getRigidBody(crb);
        if (*reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(rb) + 8) != 0)
        {
            uint8_t retBuf[16];
            hkpWorld::lock(world);
            hkpWorld::removeEntity(
                reinterpret_cast<hkpWorld::Self *>(retBuf),
                reinterpret_cast<hkpEntity::Self *>(world),
                reinterpret_cast<hkpWorld::Self *>(hkpCharacterRigidBody::getRigidBody(crb)));
            hkpWorld::unlock(world);
        }
        sub_6B4810(m_characterRigidBody);
        m_characterRigidBody = nullptr;
    }
}

// Binary VA: 0x68f170
bool PhysicsHavokCharacterBody::Create(const PhysicsBodyCInfo &info)
{
    if (m_characterRigidBody != nullptr)
        return false;
    if (info.GetType() != 4u)
        return false;
    if (!PhysicsCharacterBody::Create(info))
        return false;

    const auto &charInfo = static_cast<const PhysicsCharacterBodyCInfo &>(info);
    const char *const profileName = off_20BAEAC[charInfo.m_charField94];
    const int worldAddr = static_cast<int>(reinterpret_cast<uintptr_t>(m_world));

    // Resolve or create the standing capsule shape (stored in m_characterContext at +0x58).
    m_characterContext = lookupCachedWorldShape(m_world, profileName);
    if (m_characterContext == nullptr)
    {
        void *const standingShape = createCharacterCapsuleShape(charInfo.m_charFloat98, charInfo.m_charFloatA0);
        m_characterContext = standingShape;
        if (profileName != nullptr)
        {
            if (sub_6B5040(worldAddr, profileName, 0, 0) == 0)
            {
                sub_68D5B0(
                    worldAddr,
                    profileName,
                    0,
                    0,
                    static_cast<unsigned int>(reinterpret_cast<uintptr_t>(standingShape)));
            }
        }
        sub_6B4810(m_characterContext);
        if (m_characterContext == nullptr)
            return false;
    }

    // Resolve or create the crouched capsule shape (stored in m_field5C at +0x5c).
    char crouchNameBuf[512];
    std::sprintf(crouchNameBuf, "%sCrouch", profileName);
    void *crouchShape = lookupCachedWorldShape(m_world, crouchNameBuf);
    m_field5C = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(crouchShape)); // G4_PTR32
    if (crouchShape == nullptr)
    {
        if (charInfo.m_charFloat9C - (charInfo.m_charFloatA0 + charInfo.m_charFloatA0) < 0.0f)
            return false;

        crouchShape = createCharacterCapsuleShape(charInfo.m_charFloat9C, charInfo.m_charFloatA0);
        m_field5C = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(crouchShape)); // G4_PTR32
        if (sub_6B5040(worldAddr, crouchNameBuf, 0, 0) == 0)
        {
            sub_68D5B0(
                worldAddr,
                crouchNameBuf,
                0,
                0,
                static_cast<unsigned int>(reinterpret_cast<uintptr_t>(crouchShape)));
        }
        sub_6B4810(crouchShape);
        if (m_field5C == 0u)
            return false;
    }

    // Build hkpCharacterRigidBodyCinfo for Havok character controller construction.
    W3ePhysW2HkCharRigidBodyCinfo rbCinfo{};
    rbCinfo.m_vtable = &off_2054CF0;
    rbCinfo.m_memSizeAndRefCount = 0xffff0001u;
    rbCinfo.m_collisionFilterInfo = 0u;
    rbCinfo.m_shape = m_characterContext;
    rbCinfo.m_position = { 0.0f, 0.0f, 0.0f, 0.0f };
    rbCinfo.m_rotation = { 0.0f, 0.0f, 0.0f, 1.0f };
    rbCinfo.m_mass = charInfo.m_mass;
    rbCinfo.m_friction = 0.0f;
    rbCinfo.m_maxLinearVelocity = 2000.0f;
    rbCinfo.m_allowedPenetrationDepth = -0.1f;
    rbCinfo.m_up = { 0.0f, 1.0f, 0.0f, 0.0f };
    rbCinfo.m_maxSlope = kCharacterMaxSlopeRad;
    rbCinfo.m_maxForce = 1000.0f;
    rbCinfo.m_unweldingHeightOffsetFactor = 2.0f;
    rbCinfo.m_maxSpeedForSimplexSolver = 10.0f;
    rbCinfo.m_supportDistance = 0.1f;
    rbCinfo.m_hardSupportDistance = 0.0f;
    rbCinfo.m_flags68 = 0xa0ff0000u;

    W3ePhysW2HkTransform identityTf{};
    setIdentityHkTransform(identityTf);
    W3ePhysW2HkAabb unusedAabb{};
    G4_VCALL<void>(m_characterContext, 24, &identityTf, 0.0f, &unusedAabb);

    rbCinfo.m_maxForce = (charInfo.m_charField94 == 0u) ? 1000.0f : 750.0f;
    rbCinfo.m_up = { 0.0f, 0.0f, 1.0f, 0.0f };

    if (charInfo.m_initialPosition.x != charInfo.m_defaultPosition.x
        || charInfo.m_initialPosition.y != charInfo.m_defaultPosition.y
        || charInfo.m_initialPosition.z != charInfo.m_defaultPosition.z)
    {
        rbCinfo.m_position = toHkVecMeters(charInfo.m_initialPosition);
        rbCinfo.m_rotation = {
            charInfo.m_initialRotation.x,
            charInfo.m_initialRotation.y,
            charInfo.m_initialRotation.z,
            charInfo.m_initialRotation.w
        };
    }

    auto *const charRigidBody = static_cast<hkpCharacterRigidBody::Self *>(hkRouterAlloc(112));
    hkpCharacterRigidBody::Construct(
        charRigidBody,
        reinterpret_cast<const hkpCharacterRigidBodyCinfo::Self *>(&rbCinfo));
    m_characterRigidBody = charRigidBody;

    void *const worldCharListener = *reinterpret_cast<void *const *>(static_cast<const uint8_t *>(m_world) + 0x128);
    hkpCharacterRigidBody::setListener(charRigidBody, worldCharListener);

    auto *const innerRb = reinterpret_cast<uint8_t *>(
        static_cast<uintptr_t>(hkpCharacterRigidBody::getRigidBody(charRigidBody)));
    *reinterpret_cast<PhysicsBody **>(innerRb + 0x0c) = static_cast<PhysicsBody *>(this);

    auto *const innerRbForName = reinterpret_cast<uint8_t *>(
        static_cast<uintptr_t>(hkpCharacterRigidBody::getRigidBody(charRigidBody)));
    hkStringPtr::opAssign(
        reinterpret_cast<hkStringPtr::Self *>(innerRbForName + 0x78),
        reinterpret_cast<hkString::Self *>(charInfo.m_name08.data));

    if (charInfo.m_collisionFilterInfo != 0u)
    {
        setCollisionFilterInfo(charInfo.m_collisionFilterInfo);
    }
    enableCollision(true);

    const auto *const finalRb = reinterpret_cast<const uint8_t *>(
        static_cast<uintptr_t>(hkpCharacterRigidBody::getRigidBody(charRigidBody)));
    return *reinterpret_cast<const uint32_t *>(finalRb + 0x08) != 0u;
}

// Binary VA: 0x685240
void PhysicsHavokCharacterBody::setLinearVelocity(const G4Vec3f &vel, float dt)
{
    sub_685240(this, &vel, dt);
}

// Binary VA: 0x681fb0
void PhysicsHavokCharacterBody::checkSupport(float dt, PhysicsSurfaceInfo &outInfo)
{
    sub_681FB0(this, dt, &outInfo);
}

// Binary VA: 0x684f10
void PhysicsHavokCharacterBody::enableCrouch(bool enable)
{
    sub_684F10(this, enable ? 1u : 0u);
}

// Binary VA: 0x684ac0
bool PhysicsHavokCharacterBody::isCrouched() const
{
    return sub_684AC0(this);
}

// Binary VA: 0x6b1310
bool PhysicsHavokCharacterBody::isFixed() const
{
    return false;
}

// Binary VA: 0x68d950
void PhysicsHavokCharacterBody::Destroy()
{
    sub_68D950(this);
}

// Binary VA: 0x6b1150
const void *PhysicsHavokCharacterBody::getThis() const
{
    return this;
}

// Binary VA: 0x684a90
void *PhysicsHavokCharacterBody::getRigidbody() const
{
    if (m_characterRigidBody != nullptr)
    {
        return reinterpret_cast<void *>(static_cast<uintptr_t>(
            hkpCharacterRigidBody::getRigidBody(
                reinterpret_cast<hkpCharacterRigidBody::Self *>(m_characterRigidBody))));
    }
    return nullptr;
}

// Binary VA: 0x6b1180 / 0x6b11b0 / 0x6b11e0 / 0x6b1210 / 0x6b1250 (nops)
void PhysicsHavokCharacterBody::setLinearVelocity(const G4Vec3f & /*vel*/) {}
void PhysicsHavokCharacterBody::applyTorque(const G4Vec3f & /*torque*/, float /*dt*/) {}
void PhysicsHavokCharacterBody::applyAngularImpulse(const G4Vec3f & /*imp*/) {}
void PhysicsHavokCharacterBody::setAngularVelocity(const G4Vec3f & /*vel*/) {}
void PhysicsHavokCharacterBody::setRotation(const G4Quatf & /*rot*/) {}

// Binary VA: 0x6b1290
void PhysicsHavokCharacterBody::setTransform(const G4Mat4f &mat)
{
    sub_6B1290(
        reinterpret_cast<int *>(this),
        reinterpret_cast<uint32_t *>(const_cast<G4Mat4f *>(&mat)));
}

// Binary VA: 0x684b30 (sret)
G4Vec3f PhysicsHavokCharacterBody::getPosition() const
{
    G4Vec3f out{};
    sub_684B30(&out.x, this);
    return out;
}

// Binary VA: 0x6850d0
void PhysicsHavokCharacterBody::setPosition(const G4Vec3f &pos, bool flag)
{
    sub_6850D0(this, const_cast<float *>(&pos.x), flag ? 1 : 0);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12d: Game Physics Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204E10C, _ZTC25PhysicsHavokCharacterBody80_21PhysicsHavokRigidBody, 12); // [ZTC_SUB_0] 0x204e10c
G4_BIND_VTABLE(off_204E42C, _ZTC25PhysicsHavokCharacterBody0_20PhysicsCharacterBody, 12); // [ZTC_SUB_0] 0x204e42c
G4_BIND_VTABLE(off_204E590, _ZTC25PhysicsHavokCharacterBody0_20PhysicsCharacterBody, 368); // [ZTC_SUB_1] 0x204e590
G4_BIND_VTABLE(off_204E6AC, _ZTT25PhysicsHavokCharacterBody, 4); // [ZTT_SUB_1] 0x204e6ac
G4_BIND_VTABLE(off_204E6EC, _ZTV25PhysicsHavokCharacterBody, 12); // [ZTV_PRIMARY] 0x204e6ec
G4_BIND_VTABLE(off_204E770, _ZTV25PhysicsHavokCharacterBody, 144); // [ZTV_MI_1] 0x204e770
G4_BIND_VTABLE(off_204E964, _ZTV25PhysicsHavokCharacterBody, 644); // [ZTV_MI_2] 0x204e964
G4_BIND_VTABLE(off_205120C, _ZTV21PhysicsHavokRigidBody, 12); // [ZTV_PRIMARY] 0x205120c
G4_BIND_VTABLE(off_2051400, _ZTV21PhysicsHavokRigidBody, 512); // [ZTV_MI_1] 0x2051400
G4_BIND_VTABLE(off_2052F68, _ZTV11PhysicsBody, 8); // [ZTV_PRIMARY] 0x2052f68
G4_BIND_VTABLE(off_205374C, _ZTV20PhysicsCharacterBody, 12); // [ZTV_PRIMARY] 0x205374c
G4_BIND_VTABLE(off_20538B0, _ZTV20PhysicsCharacterBody, 368); // [ZTV_MI_1] 0x20538b0
G4_BIND_VTABLE(off_205750C, _ZTV16PhysicsHavokBody, 12); // [ZTV_PRIMARY] 0x205750c
G4_BIND_VTABLE(off_205770C, _ZTV16PhysicsHavokBody, 524); // [ZTV_MI_1] 0x205770c
// Bound 14 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
