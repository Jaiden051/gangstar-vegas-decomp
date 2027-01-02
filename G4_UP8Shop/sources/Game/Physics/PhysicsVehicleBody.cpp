#include "Core/Utils/DecompTypes.h"
#include "Core/Memory/GameAllocator.h"
#include "Game/Physics/PhysicsVehicleBody.h"
#include "Game/CoreStates/PropertyAndPhysicsQuery.h"
#include "Game/CoreStates/Wave30WorldStreamsAndPhysics.h"
#include "havok/HavokGamePhysicsLegacyDecls.h"
#include "havok/HavokVdbLegacyDecls.h"
#include "Game/CoreStates/CoreSubManagers.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Physics/PhysicsContextAndStateInfo.h"
#include "Game/Physics/PhysicsStates.h"
#include "Game/Physics/Havok/TU07_HavokVehicleAndBuoyancy.h"
#include <new>

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

// Direct typed declaration resolving to `_Z10sub_6C13B0Pji` in Core/RecoveredDecompFuncs.inl
// (bypasses DFD's variadic `int sub_6C13B0(...)` declaration).
extern int sub_6C13B0(uint32_t *a1, const void *a2);

namespace {

// Exact v1.8.2f .rodata constants (libGangstar4.so)
constexpr uint32_t kGravityZCmPerSec2Bits = 0xc4754001u; // -981.00006f cm/s^2
constexpr float    kKmhToMph              = 0.62150407f;
constexpr float    kPi                    = 3.14159274f;
constexpr float    kHalfPi                = 1.57079637f;

// ----------------------------------------------------------------------------
// Local Layout-Verified View Structs (v1.8.2f x86 ground truth)
// ----------------------------------------------------------------------------

// Companion config structs for LandingGear (spec.md §0B).
struct LandingGearWheelExtraView {
    float   m_wheelRadiusCm;
    bool    m_flag04;
    uint8_t m_pad05[3];
};
static_assert(sizeof(LandingGearWheelExtraView) == 0x08, "LandingGearWheelExtraView size mismatch");

struct LandingGearCommonInfoView {
    int32_t                   m_numWheels;       // +0x00 (0 means default 16)
    float                     m_params04[16];    // +0x04..+0x43
    LandingGearWheelExtraView m_wheelExtra[16];  // +0x44..+0xc3
};
static_assert(sizeof(LandingGearCommonInfoView) == 0xc4, "LandingGearCommonInfoView size mismatch");

struct LandingGearWheelConfigView {
    G4Vec3f  m_hardpointCm;        // +0x00..+0x0b
    G4Vec3f  m_suspensionDir;      // +0x0c..+0x17
    float    m_suspensionLengthCm; // +0x18
    uint32_t m_field1C;            // +0x1c
    uint32_t m_field20;            // +0x20
    uint32_t m_field24;            // +0x24
};
static_assert(sizeof(LandingGearWheelConfigView) == 0x28, "LandingGearWheelConfigView size mismatch");

struct LandingGearWheelStateView {
    G4Vec3f  m_vec00;              // +0x00..+0x0b
    G4Vec3f  m_vec0C;              // +0x0c..+0x17
    uint32_t m_field18;            // +0x18
    uint32_t m_collideBodyHandle;  // +0x1c (G4Handle<PhysicsBody>)
    G4Vec3f  m_vec20;              // +0x20..+0x2b
    G4Vec3f  m_vec2C;              // +0x2c..+0x37
    float    m_suspensionLength;   // +0x38
    G4Vec3f  m_suspensionAxis;     // +0x3c..+0x47
    G4Vec3f  m_spinAxis;           // +0x48..+0x53
    G4Quatf  m_baseOrientation;    // +0x54..+0x63
    float    m_float64[2];         // +0x64..+0x6b
    float    m_spinAngle;          // +0x6c
    float    m_float70[2];         // +0x70..+0x77
};
static_assert(sizeof(LandingGearWheelStateView) == 0x78, "LandingGearWheelStateView size mismatch");

// Non-polymorphic LandingGear object allocated at 0x7e8 B (spec.md §0B + 0x673190).
struct LandingGearView {
    PhysicsBody                *m_ownerBody;          // +0x000
    LandingGearCommonInfoView  *m_commonInfo;         // +0x004
    G4DriverInputInfoRaw       *m_driverInput;        // +0x008
    LandingGearWheelConfigView *m_wheelConfigs;       // +0x00c
    LandingGearWheelStateView   m_wheels[16];         // +0x010..+0x78f
    int32_t                     m_state790;           // +0x790
    uint32_t                    m_field794;           // +0x794
    uint32_t                    m_block798[16];       // +0x798..+0x7d7
    uint8_t                     m_wheelHandbrake[16]; // +0x7d8..+0x7e7 (copied from driver handbrake in 0x673190)
};
static_assert(sizeof(LandingGearView) == 0x7e8, "LandingGearView size mismatch");
static_assert(offsetof(LandingGearView, m_wheels) == 0x010, "LandingGearView::m_wheels offset mismatch");
static_assert(offsetof(LandingGearView, m_state790) == 0x790, "LandingGearView::m_state790 offset mismatch");
static_assert(offsetof(LandingGearView, m_wheelHandbrake) == 0x7d8, "LandingGearView::m_wheelHandbrake offset mismatch");

// 44-byte per-wheel raycast contact scratch entry used by VTOL/Airplane stepAction.
struct LandingGearWheelContactView {
    uint32_t m_bodyHandle;  // +0x00 (G4Handle<PhysicsBody>, released via sub_67E990)
    float    m_vec04[3];    // +0x04..+0x0f
    uint32_t m_vec10[3];    // +0x10..+0x1b
    uint32_t m_fields1C[4]; // +0x1c..+0x2b
};
static_assert(sizeof(LandingGearWheelContactView) == 0x2c, "LandingGearWheelContactView size mismatch");

// PhysicsMotoBodyCInfo full 0x844-byte layout (spec.md §0A).
struct PhysicsMotoBodyCInfoView {
    uint8_t m_base[0x838];                // +0x000..+0x837
    float   m_centerOfMassNormalOffset;   // +0x838 (init 0.0f, *100 in sub_660530)
    float   m_centerOfMassFallingOffset;  // +0x83c (XML "CenterOfMassFallingOffset")
    float   m_centerOfMassToppledOffset;  // +0x840 (XML "CenterOfMassToppledOffset")
};
static_assert(sizeof(PhysicsMotoBodyCInfoView) == 0x844, "PhysicsMotoBodyCInfoView size mismatch");
static_assert(offsetof(PhysicsMotoBodyCInfoView, m_centerOfMassNormalOffset) == 0x838, "PhysicsMotoBodyCInfoView::m_centerOfMassNormalOffset");
static_assert(offsetof(PhysicsMotoBodyCInfoView, m_centerOfMassFallingOffset) == 0x83c, "PhysicsMotoBodyCInfoView::m_centerOfMassFallingOffset");
static_assert(offsetof(PhysicsMotoBodyCInfoView, m_centerOfMassToppledOffset) == 0x840, "PhysicsMotoBodyCInfoView::m_centerOfMassToppledOffset");

// Vehicle CInfo field view used by PhysicsHavokMotoBody::updateVehicleBodyInfo (0x6b3b30)
// and PhysicsHavokCarBody::Create (0x6bbb20).
struct PhysicsVehicleBodyCInfoView {
    uint8_t  m_pad000[0x388];   // +0x000..+0x387
    uint32_t m_engineMaxTorque; // +0x388 (+904)
    float    m_minRpm;          // +0x38c (+908)
    uint32_t m_pad390;          // +0x390
    float    m_maxRpm;          // +0x394 (+916)
    uint8_t  m_pad398[0x18];    // +0x398..+0x3af
    int32_t  m_numGears;        // +0x3b0 (+944)
    uint8_t  m_pad3B4[0x0c];    // +0x3b4..+0x3bf
    float    m_gearRatios[16];  // +0x3c0..+0x3ff (+960)
    uint8_t  m_pad400[0x34];    // +0x400..+0x433
    float    m_topSpeedKmh;     // +0x434 (+1076)
    float    m_wheelRadius;     // +0x438 (+1080)
    float    m_maxRpmTrans;     // +0x43c (+1084)
    uint8_t  m_pad440[0x380];   // +0x440..+0x7bf
    float    m_carAirDamping;   // +0x7c0 (+1984)
    float    m_carAirRighting;  // +0x7c4 (+1988)
};
static_assert(offsetof(PhysicsVehicleBodyCInfoView, m_engineMaxTorque) == 0x388, "PhysicsVehicleBodyCInfoView::m_engineMaxTorque");
static_assert(offsetof(PhysicsVehicleBodyCInfoView, m_numGears) == 0x3b0, "PhysicsVehicleBodyCInfoView::m_numGears");
static_assert(offsetof(PhysicsVehicleBodyCInfoView, m_gearRatios) == 0x3c0, "PhysicsVehicleBodyCInfoView::m_gearRatios");
static_assert(offsetof(PhysicsVehicleBodyCInfoView, m_topSpeedKmh) == 0x434, "PhysicsVehicleBodyCInfoView::m_topSpeedKmh");
static_assert(offsetof(PhysicsVehicleBodyCInfoView, m_carAirDamping) == 0x7c0, "PhysicsVehicleBodyCInfoView::m_carAirDamping");

// Airplane CInfo field view used by PhysicsAirplaneBody::Create (0x6a22c0).
struct PhysicsAirplaneBodyCInfoView {
    uint8_t                    m_pad000[0x38c];          // +0x000..+0x38b
    float                      m_minRpm;                 // +0x38c (+908)
    uint32_t                   m_pad390;                 // +0x390
    float                      m_maxRpm;                 // +0x394 (+916)
    uint8_t                    m_pad398[0x9c];           // +0x398..+0x433
    uint32_t                   m_topSpeedRaw;            // +0x434 (+1076)
    uint8_t                    m_pad438[0x384];          // +0x438..+0x7bb
    int32_t                    m_landingGearState;       // +0x7bc (+1980)
    LandingGearCommonInfoView  m_landingGearCommon;      // +0x7c0..+0x883 (+1984, 0xc4 B)
    LandingGearWheelConfigView m_landingGearWheels[16];  // +0x884..+0xb03 (+2180, 0x280 B)
    uint8_t                    m_flyingStateInfo[0x74];  // +0xb04..+0xb77 (+2820, 116 B)
    uint8_t                    m_onGroundStateInfo[0x2c];// +0xb78..+0xba3 (+2936, 44 B)
    float                      m_rpmRampTime;            // +0xba4 (+2980)
};
static_assert(offsetof(PhysicsAirplaneBodyCInfoView, m_landingGearState) == 0x7bc, "PhysicsAirplaneBodyCInfoView::m_landingGearState");
static_assert(offsetof(PhysicsAirplaneBodyCInfoView, m_landingGearCommon) == 0x7c0, "PhysicsAirplaneBodyCInfoView::m_landingGearCommon");
static_assert(offsetof(PhysicsAirplaneBodyCInfoView, m_landingGearWheels) == 0x884, "PhysicsAirplaneBodyCInfoView::m_landingGearWheels");
static_assert(offsetof(PhysicsAirplaneBodyCInfoView, m_flyingStateInfo) == 0xb04, "PhysicsAirplaneBodyCInfoView::m_flyingStateInfo");
static_assert(offsetof(PhysicsAirplaneBodyCInfoView, m_onGroundStateInfo) == 0xb78, "PhysicsAirplaneBodyCInfoView::m_onGroundStateInfo");
static_assert(offsetof(PhysicsAirplaneBodyCInfoView, m_rpmRampTime) == 0xba4, "PhysicsAirplaneBodyCInfoView::m_rpmRampTime");

// 20-byte countdown timer allocated via opNew(0x14) in PhysicsHelicopterBody::stepAction.
struct HeliGraceTimer {
    float remaining;      // +0x00
    float prevRemaining;  // +0x04
    float duration;       // +0x08
    float delta;          // +0x0c
    float deltaRemaining; // +0x10
};
static_assert(sizeof(HeliGraceTimer) == 0x14, "HeliGraceTimer size mismatch");

// Minimal Havok array / collision / mass-properties views for Havok SDK interop.
template <typename T>
struct HkArrayRaw {
    T      *m_data;
    int32_t m_size;
    int32_t m_capacityAndFlags;
};
static_assert(sizeof(HkArrayRaw<uint16_t>) == 0x0c, "HkArrayRaw size mismatch");

struct HkAgentEntryRaw {
    uint32_t  m_pad00[2];    // +0x00..+0x07
    uint32_t *m_contactMgr;  // +0x08
    uint32_t  m_pad0C;       // +0x0c
    uint8_t  *m_collidableA; // +0x10
    uint8_t  *m_collidableB; // +0x14
};

struct HkCollisionEntryRaw {
    HkAgentEntryRaw *m_agentEntry; // +0x00
    void            *m_partner;    // +0x04
};
static_assert(sizeof(HkCollisionEntryRaw) == 0x08, "HkCollisionEntryRaw size mismatch");

struct alignas(16) HkMassPropertiesRaw {
    float    m_volume;           // +0x00
    float    m_mass;             // +0x04
    uint32_t m_pad08[2];         // +0x08..+0x0f
    float    m_centerOfMass[4];  // +0x10..+0x1f
    float    m_inertiaTensor[12];// +0x20..+0x4f (hkMatrix3f, 48 B)
};
static_assert(sizeof(HkMassPropertiesRaw) == 0x50, "HkMassPropertiesRaw size mismatch");
static_assert(offsetof(HkMassPropertiesRaw, m_inertiaTensor) == 0x20, "HkMassPropertiesRaw::m_inertiaTensor offset mismatch");

void *hkRouterAlloc(int32_t size)
{
    const uintptr_t addr = reinterpret_cast<uintptr_t>(
        _emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t *const heap = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uint32_t *>(addr) + 44);
    return G4_VCALL<void *>(heap, 8, size);
}

uint8_t *adjustVirtualBase(uint32_t *vbasePtr, uint32_t vcallNegOffset)
{
    const int32_t delta = *reinterpret_cast<const int32_t *>(
        static_cast<uintptr_t>(*vbasePtr - vcallNegOffset));
    return reinterpret_cast<uint8_t *>(vbasePtr) + delta;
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

template <typename T>
void freeHkArray(HkArrayRaw<T> &arr)
{
    arr.m_size = 0;
    if (arr.m_capacityAndFlags >= 0)
    {
        const int32_t byteSize = static_cast<int32_t>(sizeof(T)) * (arr.m_capacityAndFlags & 0x3FFFFFFF);
        G4_VCALL<void>(&hkContainerHeapAllocator::s_alloc, 20, arr.m_data, byteSize);
    }
    arr.m_data = nullptr;
    arr.m_capacityAndFlags = static_cast<int32_t>(0x80000000u);
}

void releaseHkAction(void *&actionPtr)
{
    if (actionPtr != nullptr)
    {
        G4_VCALL<void>(actionPtr, 56);
        G4_VCALL<void>(actionPtr, 48);
        sub_6B4810(actionPtr);
        actionPtr = nullptr;
    }
}

uint32_t floatBits(float v)
{
    uint32_t bits = 0;
    std::memcpy(&bits, &v, sizeof(bits));
    return bits;
}

float floatFromBits(uint32_t bits)
{
    float v = 0.0f;
    std::memcpy(&v, &bits, sizeof(v));
    return v;
}

float clampFloat(float v, float lo, float hi)
{
    if (v < lo)
        return lo;
    if (v > hi)
        return hi;
    return v;
}

float vec3Length(const G4Vec3f &v)
{
    return std::sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
}

float vec3Dist(const G4Vec3f &a, const G4Vec3f &b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return std::sqrt(dx * dx + dy * dy + dz * dz);
}

G4Vec3f readVec3FromU32(const uint32_t src[3])
{
    G4Vec3f out{};
    std::memcpy(&out, src, sizeof(out));
    return out;
}

void writeVec3ToU32(uint32_t dst[3], const G4Vec3f &v)
{
    std::memcpy(dst, &v, sizeof(v));
}

// Original v1.8.2f behavior: when |vel - prevVel| > maxDelta, scales `vel` directly
// by `maxDelta / delta` (or snaps to `prevVel` when preservePrevIfTiny && |vel| < 0.01f).
void clampAngularVelocityDelta(G4Vec3f &vel, const G4Vec3f &prevVel, float maxDelta, bool preservePrevIfTiny)
{
    const float delta = vec3Dist(prevVel, vel);
    if (delta > maxDelta)
    {
        if (preservePrevIfTiny && vec3Length(vel) < 0.01f)
        {
            vel = prevVel;
        }
        else
        {
            const float scale = maxDelta / delta;
            vel.x *= scale;
            vel.y *= scale;
            vel.z *= scale;
        }
    }
}

void populateContextInputBase(
    PhysicsContextInput &in,
    const PhysicsBody &body,
    float dt,
    G4DriverInputInfoRaw *driverInput)
{
    const G4Vec3f linVel = body.getLinearVelocity();
    in.m_inputVecs08[0] = linVel.x;
    in.m_inputVecs08[1] = linVel.y;
    in.m_inputVecs08[2] = linVel.z;

    const G4Vec3f angVel = body.getAngularVelocity();
    in.m_inputVecs08[3] = angVel.x;
    in.m_inputVecs08[4] = angVel.y;
    in.m_inputVecs08[5] = angVel.z;
    in.m_inputVecs08[6] = dt;

    const G4Vec3f pos = body.getPosition();
    in.m_inputVecs08[7] = pos.x;
    in.m_inputVecs08[8] = pos.y;
    in.m_inputVecs08[9] = pos.z;

    const G4Quatf rot = body.getRotation();
    in.m_inputVecs08[10] = rot.x;
    in.m_inputVecs08[11] = rot.y;
    in.m_inputVecs08[12] = rot.z;
    in.m_inputVecs08[13] = rot.w;

    in.m_transform = body.getTransform();
    in.m_body = reinterpret_cast<PhysicsBody *>(driverInput);
}

void copyContextInputBase(PhysicsContextInput &dst, const PhysicsContextInput &src)
{
    dst.m_stateType = src.m_stateType;
    std::memcpy(dst.m_inputVecs08, src.m_inputVecs08, sizeof(dst.m_inputVecs08));
    dst.m_transform = src.m_transform;
    dst.m_flag80 = src.m_flag80;
    dst.m_flag81 = src.m_flag81;
    dst.m_stateInfo = src.m_stateInfo;
    dst.m_body = src.m_body;
}

void initDriverInput(G4DriverInputInfoRaw &d)
{
    std::memset(&d, 0, sizeof(d));
    d.m_pidKp = 0.45f;
    d.m_pidKi = 0.50f;
    d.m_pidKd = 0.002f;
    d.m_hasDriver = true;
}

G4Mat4f makeIdentityMat4()
{
    G4Mat4f m{};
    m.m[0] = 1.0f;
    m.m[5] = 1.0f;
    m.m[10] = 1.0f;
    m.m[15] = 1.0f;
    return m;
}

} // namespace

// ============================================================================
// 1. PhysicsVehicleBody
// ============================================================================

void PhysicsVehicleBody::VerifyLayout()
{
    struct TailProbe : public PhysicsVehicleBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(G4DriverInputInfoRaw) == 0x34, "G4DriverInputInfoRaw size mismatch");
    static_assert(alignof(G4DriverInputInfoRaw) == 4, "G4DriverInputInfoRaw align mismatch");
    static_assert(offsetof(G4DriverInputInfoRaw, m_handbrake) == 0x14, "G4DriverInputInfoRaw::m_handbrake");
    static_assert(offsetof(G4DriverInputInfoRaw, m_usePidSmoothing) == 0x16, "G4DriverInputInfoRaw::m_usePidSmoothing");
    static_assert(offsetof(G4DriverInputInfoRaw, m_pidKp) == 0x18, "G4DriverInputInfoRaw::m_pidKp");
    static_assert(offsetof(G4DriverInputInfoRaw, m_pidKi) == 0x1c, "G4DriverInputInfoRaw::m_pidKi");
    static_assert(offsetof(G4DriverInputInfoRaw, m_pidKd) == 0x20, "G4DriverInputInfoRaw::m_pidKd");
    static_assert(offsetof(G4DriverInputInfoRaw, m_hasDriver) == 0x24, "G4DriverInputInfoRaw::m_hasDriver");
    static_assert(sizeof(PhysicsVehicleBody) == 0x54, "PhysicsVehicleBody size mismatch");
    static_assert(alignof(PhysicsVehicleBody) == 4, "PhysicsVehicleBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x04, "PhysicsVehicleBody nvsize mismatch");
}

// Binary VA: 0x658490 (D1) / 0x658ae0 (D0)
PhysicsVehicleBody::~PhysicsVehicleBody()
{
}

// Binary VA: 0x67d600 (nop)
void PhysicsVehicleBody::updateVehicleBodyInfo(uint32_t /*flags*/, const PhysicsVehicleBodyCInfo &/*info*/)
{
}

// Binary VA: 0x67d610 (nop)
void PhysicsVehicleBody::applyAction(float /*dt*/)
{
}

// Binary VA: 0x67d620
PhysicsBody *PhysicsVehicleBody::getBodyPart(uint32_t /*part*/)
{
    return nullptr;
}

// Binary VA: 0x657dc0
bool PhysicsVehicleBody::isInDeepWater() const
{
    const G4AABBox3Df aabb = getAabb(false);
    if (m_waterEnv != nullptr && getPropertyInt(1, 0) != 0)
    {
        const float waterLevelCm = static_cast<float>(getPropertyReal(2, 0.0f)) * 100.0f;
        const float depthThresholdCm =
            *reinterpret_cast<const float *>(reinterpret_cast<const uint8_t *>(m_waterEnv) + 0x18);
        return std::fabs(waterLevelCm - aabb.minEdge.z) > depthThresholdCm;
    }
    return false;
}

// Binary VA: 0x657d90
int32_t PhysicsVehicleBody::getPhysicsState() const
{
    return 25;
}

// Binary VA: 0x67dc10
G4Mat4f PhysicsVehicleBody::getWheelTransform(int32_t /*wheelIdx*/) const
{
    return makeIdentityMat4();
}

// Binary VA: 0x67db70
G4Mat4f PhysicsVehicleBody::getWheelTransformWS(int32_t /*wheelIdx*/) const
{
    return makeIdentityMat4();
}

// Binary VA: 0x67d630
G4Vec3f PhysicsVehicleBody::getWheelPosition(int32_t /*wheelIdx*/) const
{
    return G4Vec3f{ 0.0f, 0.0f, 0.0f };
}

// Binary VA: 0x67d650 (xmmword_1C7C230 = {0, 0, 0, 1})
G4Quatf PhysicsVehicleBody::getWheelRotation(int32_t /*wheelIdx*/) const
{
    return G4Quatf{ 0.0f, 0.0f, 0.0f, 1.0f };
}

// Binary VA: 0x67d680
int32_t PhysicsVehicleBody::getWheelMaterialId(int32_t /*wheelIdx*/) const
{
    return 0;
}

// Binary VA: 0x67d690
const PhysicsBody *PhysicsVehicleBody::getWheelCollideBody(int32_t /*wheelIdx*/) const
{
    return nullptr;
}

// Binary VA: 0x67d6a0
G4Vec3f PhysicsVehicleBody::getWheelCollidePosition(int32_t /*wheelIdx*/) const
{
    return G4Vec3f{ 0.0f, 0.0f, 0.0f };
}

// Binary VA: 0x67d6c0
G4Vec3f PhysicsVehicleBody::getWheelCollideNormal(int32_t /*wheelIdx*/) const
{
    return G4Vec3f{ 0.0f, 0.0f, 0.0f };
}

// Binary VA: 0x67d6e0
int32_t PhysicsVehicleBody::getNumberOfWheelsTouchingGround() const
{
    return 0;
}

// Binary VA: 0x67d6f0
bool PhysicsVehicleBody::getWheelTyremarkPositionAndWeightList(int32_t /*wheelIdx*/, G4VectorRaw &/*outList*/)
{
    return false;
}

// Binary VA: 0x67d700
bool PhysicsVehicleBody::isWheelTouchingGround() const
{
    return false;
}

// Binary VA: 0x67d710
bool PhysicsVehicleBody::isWheelTouchingGround(int32_t /*wheelIdx*/) const
{
    return false;
}

// Binary VA: 0x67d720
G4VectorRaw PhysicsVehicleBody::getSuspensionInfos() const
{
    return G4VectorRaw{ nullptr, nullptr, nullptr };
}

// ============================================================================
// 2. PhysicsCarBody
// ============================================================================

void PhysicsCarBody::VerifyLayout()
{
    struct TailProbe : public PhysicsCarBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsCarBody) == 0x54, "PhysicsCarBody size mismatch");
    static_assert(alignof(PhysicsCarBody) == 4, "PhysicsCarBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x04, "PhysicsCarBody nvsize mismatch");
}

// Binary VA: 0x6ac4c0 (D1) / 0x6acba0 (D0)
PhysicsCarBody::~PhysicsCarBody()
{
}

// Binary VA: 0x6b17f0
uint32_t PhysicsCarBody::GetType() const
{
    return 0x8u;
}

// ============================================================================
// 3. PhysicsBoatBody
// ============================================================================

void PhysicsBoatBody::VerifyLayout()
{
    struct TailProbe : public PhysicsBoatBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsBoatBody) == 0xa0, "PhysicsBoatBody size mismatch");
    static_assert(alignof(PhysicsBoatBody) == 4, "PhysicsBoatBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x50, "PhysicsBoatBody nvsize mismatch");
    static_assert(offsetof(PhysicsBoatBody, m_driverInput) == 0x04, "PhysicsBoatBody::m_driverInput offset mismatch");
    static_assert(offsetof(PhysicsBoatBody, m_context) == 0x38, "PhysicsBoatBody::m_context offset mismatch");
    static_assert(offsetof(PhysicsBoatBody, m_boatFields3C) == 0x3c, "PhysicsBoatBody::m_boatFields3C offset mismatch");
}

// Binary VA: 0x69f320 (C2)
PhysicsBoatBody::PhysicsBoatBody()
    : PhysicsVehicleBody()
{
    initDriverInput(m_driverInput);
    m_context = nullptr;
    for (int i = 0; i < 5; ++i)
        m_boatFields3C[i] = 0;

    if (G4_VCALL<int>(m_world, 132, "BOAT") == 0)
    {
        const int mgr = sub_4EBBF0(0x64u, 1);
        sub_6C4D30(mgr);
        const int st0 = sub_4EBBF0(4u, 1);
        sub_6EF2F0(st0);
        sub_6C4E40(mgr, st0);
        const int st1 = sub_4EBBF0(4u, 1);
        sub_6EF380(st1);
        sub_6C4E40(mgr, st1);
        const int st2 = sub_4EBBF0(4u, 1);
        sub_6EF3A0(st2);
        sub_6C4E40(mgr, st2);
        const int st3 = sub_4EBBF0(4u, 1);
        sub_6EF310(st3);
        sub_6C4E40(mgr, st3);
        G4_VCALL<void>(m_world, 140, "BOAT", mgr);
    }

    const int mgr = G4_VCALL<int>(m_world, 132, "BOAT");
    if (mgr != 0)
    {
        auto *ctx = static_cast<uint32_t *>(Core::Memory::AllocateTracked(0x14u, ((const char *)(uintptr_t)(0)), 0, (1) != 0));
        sub_6EF440(ctx, mgr, 24);
        m_context = reinterpret_cast<PhysicsBoatContext *>(ctx);
    }
}

// Binary VA: 0x6ac590 (D1) / 0x6acf50 (D0)
PhysicsBoatBody::~PhysicsBoatBody()
{
    if (m_context != nullptr)
    {
        G4_VCALL<void>(m_context, 4);
        m_context = nullptr;
    }
    m_boatFields3C[0] = 0;
    m_boatFields3C[1] = 0;
}

// Binary VA: 0x6b1810
uint32_t PhysicsBoatBody::GetType() const
{
    return 0x20u;
}

// Binary VA: 0x6832d0
void PhysicsBoatBody::UpdateDriverInput(const DriverInputInfo &in, float /*dt*/)
{
    sub_6832D0(
        this,
        &in);
}

// Binary VA: 0x6878c0
void PhysicsBoatBody::getVehicleStatus(PhysicsVehicleStatus &out)
{
    sub_6878C0(
        reinterpret_cast<uint32_t *>(this),
        &out);
}

// Binary VA: 0x683370
bool PhysicsBoatBody::getWheelTyremarkPositionAndWeightList(int32_t /*wheelIdx*/, G4VectorRaw &/*outList*/)
{
    return false;
}

// Binary VA: 0x683380
bool PhysicsBoatBody::isChassisTouchingGround() const
{
    return false;
}

// Binary VA: 0x683280
bool PhysicsBoatBody::Create(const PhysicsBodyCInfo &info)
{
    return static_cast<uint8_t>(sub_683280(
        reinterpret_cast<uint32_t *>(this),
        &info)) != 0;
}

// Binary VA: 0x68d170
void PhysicsBoatBody::stepAction(float dt)
{
    PhysicsBoatContextInput ctxIn;
    PhysicsBoatContextOutput ctxOut;

    populateContextInputBase(ctxIn, *this, dt, &m_driverInput);
    ctxIn.m_boatMass8C = static_cast<float>(getMass());
    ctxIn.m_boatField90 = m_boatFields3C[3];

    const PhysicsStateType currentState = m_context->m_currentState;
    if (currentState == 22)
    {
        ctxIn.m_stateInfo = reinterpret_cast<PhysicsStateInfo *>(static_cast<uintptr_t>(m_boatFields3C[0]));
    }
    else if (currentState == 23)
    {
        ctxIn.m_stateInfo = reinterpret_cast<PhysicsStateInfo *>(static_cast<uintptr_t>(m_boatFields3C[1]));
    }
    else
    {
        ctxIn.m_stateInfo = nullptr;
    }

    ctxIn.m_stateType = static_cast<PhysicsStateType>(24);
    const bool hasDriver = m_driverInput.m_hasDriver;
    if (getTransform().m[10] >= 0.2f)
    {
        if (getPropertyInt(1, 0) != 0 && getTransform().m[10] >= -0.2f)
        {
            ctxIn.m_stateType = static_cast<PhysicsStateType>(22);
        }
        else if (isChassisTouchingGround())
        {
            ctxIn.m_stateType = static_cast<PhysicsStateType>(21);
        }
        else if (hasDriver)
        {
            ctxIn.m_stateType = static_cast<PhysicsStateType>(23);
        }
    }

    m_context->update(ctxIn, ctxOut);
    if (ctxOut.isValid())
    {
        setLinearVelocity(ctxOut.m_linearVel);
        setAngularVelocity(ctxOut.m_angularVel);
        const G4Vec3f linImpulse{ ctxOut.m_boatOut1C[0], ctxOut.m_boatOut1C[1], ctxOut.m_boatOut1C[2] };
        const G4Vec3f angImpulse{ ctxOut.m_boatOut1C[3], ctxOut.m_boatOut1C[4], ctxOut.m_boatOut1C[5] };
        applyLinearImpulse(linImpulse);
        applyAngularImpulse(angImpulse);

        const G4Vec3f boatTail{ ctxOut.m_boatOut1C[6], ctxOut.m_boatOut1C[7], ctxOut.m_boatOut1C[8] };
        writeVec3ToU32(&m_boatFields3C[2], boatTail);
    }
}

// Binary VA: 0x6b1840
bool PhysicsBoatBody::isFixed() const
{
    return false;
}

// ============================================================================
// 4. PhysicsHelicopterBody
// ============================================================================

void PhysicsHelicopterBody::VerifyLayout()
{
    struct TailProbe : public PhysicsHelicopterBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsHelicopterBody) == 0xb0, "PhysicsHelicopterBody size mismatch");
    static_assert(alignof(PhysicsHelicopterBody) == 4, "PhysicsHelicopterBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x60, "PhysicsHelicopterBody nvsize mismatch");
    static_assert(offsetof(PhysicsHelicopterBody, m_driverInput) == 0x04, "PhysicsHelicopterBody::m_driverInput offset mismatch");
    static_assert(offsetof(PhysicsHelicopterBody, m_context) == 0x38, "PhysicsHelicopterBody::m_context offset mismatch");
    static_assert(offsetof(PhysicsHelicopterBody, m_heliFields3C) == 0x3c, "PhysicsHelicopterBody::m_heliFields3C offset mismatch");
    static_assert(offsetof(PhysicsHelicopterBody, m_heliPtr44) == 0x44, "PhysicsHelicopterBody::m_heliPtr44 offset mismatch");
    static_assert(offsetof(PhysicsHelicopterBody, m_frontDirection) == 0x48, "PhysicsHelicopterBody::m_frontDirection offset mismatch");
    static_assert(offsetof(PhysicsHelicopterBody, m_heliFields54) == 0x54, "PhysicsHelicopterBody::m_heliFields54 offset mismatch");
}

// Binary VA: 0x65e0c0 (C2)
PhysicsHelicopterBody::PhysicsHelicopterBody()
    : PhysicsVehicleBody()
{
    initDriverInput(m_driverInput);
    m_context = nullptr;
    for (int i = 0; i < 2; ++i)
        m_heliFields3C[i] = 0;
    m_heliPtr44 = nullptr;
    m_frontDirection = G4Vec3f{ 0.0f, 0.0f, 0.0f };
    for (int i = 0; i < 3; ++i)
        m_heliFields54[i] = 0;

    if (G4_VCALL<int>(m_world, 132, "HELICOPTER") == 0)
    {
        const int mgr = sub_4EBBF0(0x64u, 1);
        sub_6C4D30(mgr);
        const int st0 = sub_4EBBF0(4u, 1);
        sub_6C4280(st0);
        sub_6C4E40(mgr, st0);
        const int st1 = sub_4EBBF0(4u, 1);
        sub_6C4160(st1);
        sub_6C4E40(mgr, st1);
        const int st2 = sub_4EBBF0(4u, 1);
        sub_6C4140(st2);
        sub_6C4E40(mgr, st2);
        G4_VCALL<void>(m_world, 140, "HELICOPTER", mgr);
    }

    const int mgr = G4_VCALL<int>(m_world, 132, "HELICOPTER");
    if (mgr != 0)
    {
        auto *ctx = static_cast<uint32_t *>(Core::Memory::AllocateTracked(0x14u, ((const char *)(uintptr_t)(0)), 0, (1) != 0));
        sub_6C4330(ctx, mgr, 13);
        m_context = reinterpret_cast<PhysicsHelicopterContext *>(ctx);
    }
}

// Binary VA: 0x658be0 (D1) / 0x659a10 (D0)
PhysicsHelicopterBody::~PhysicsHelicopterBody()
{
    if (m_context != nullptr)
    {
        G4_VCALL<void>(m_context, 4);
    }
    m_context = nullptr;
    if (m_heliPtr44 != nullptr)
    {
        opDelete(m_heliPtr44);
    }
    m_heliPtr44 = nullptr;
}

// Binary VA: 0x67d7a0
uint32_t PhysicsHelicopterBody::GetType() const
{
    return 0x80u;
}

// Binary VA: 0x657bb0
void PhysicsHelicopterBody::UpdateDriverInput(const DriverInputInfo &in, float /*dt*/)
{
    sub_657BB0(
        this,
        &in);
}

// Binary VA: 0x659f50
void PhysicsHelicopterBody::getVehicleStatus(PhysicsVehicleStatus &out)
{
    sub_659F50(
        reinterpret_cast<uint32_t *>(this),
        &out);
}

// Binary VA: 0x658450
int32_t PhysicsHelicopterBody::getPhysicsState() const
{
    return sub_658450(this);
}

// Binary VA: 0x657c70
bool PhysicsHelicopterBody::isWheelTouchingGround() const
{
    return static_cast<uint8_t>(sub_657C70(
        reinterpret_cast<uint32_t *>(const_cast<PhysicsHelicopterBody *>(this)))) != 0;
}

// Binary VA: 0x67ac00
bool PhysicsHelicopterBody::Create(const PhysicsBodyCInfo &info)
{
    return static_cast<uint8_t>(sub_67AC00(
        reinterpret_cast<uint32_t *>(this),
        reinterpret_cast<uint32_t *>(const_cast<PhysicsBodyCInfo *>(&info)))) != 0;
}

// Binary VA: 0x65a970
void PhysicsHelicopterBody::stepAction(float dt)
{
    PhysicsHelicopterContextInput ctxIn;
    PhysicsHelicopterContextOutput ctxOut;

    populateContextInputBase(ctxIn, *this, dt, &m_driverInput);
    ctxIn.m_heliIn8C[0] = 0.0f;
    ctxIn.m_heliIn8C[1] = 0.0f;
    ctxIn.m_heliIn8C[2] = floatFromBits(kGravityZCmPerSec2Bits);

    ctxIn.m_heliFlagA4 = isWheelTouchingGround();
    ctxIn.m_heliFlagA5 = m_driverInput.m_hasDriver;

    const G4Vec3f &frontDir = getFrontDirection();
    ctxIn.m_heliIn8C[3] = frontDir.x;
    ctxIn.m_heliIn8C[4] = frontDir.y;
    ctxIn.m_heliIn8C[5] = frontDir.z;

    const PhysicsStateType currentState = m_context->m_currentState;
    if (currentState == 11)
    {
        ctxIn.m_stateInfo = reinterpret_cast<PhysicsStateInfo *>(static_cast<uintptr_t>(m_heliFields3C[1]));
    }
    else if (currentState == 12)
    {
        ctxIn.m_stateInfo = reinterpret_cast<PhysicsStateInfo *>(static_cast<uintptr_t>(m_heliFields3C[0]));
    }
    else
    {
        ctxIn.m_stateInfo = nullptr;
    }

    ctxIn.m_stateType = static_cast<PhysicsStateType>(13);
    bool forceFalling = false;
    float flipThreshold = -0.1f;
    const bool alreadyFallingNoDriver = (m_context->m_currentState == 13 && !ctxIn.m_heliFlagA5);
    const int bodyBase = static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<PhysicsBody *>(this)));
    const bool isFlipped = !alreadyFallingNoDriver
        && sub_69FC70(bodyBase, &flipThreshold);

    if (alreadyFallingNoDriver || isFlipped)
    {
        if (m_heliPtr44 != nullptr)
        {
            opDelete(m_heliPtr44);
        }
        m_heliPtr44 = nullptr;
        forceFalling = true;
    }
    else
    {
        auto *timer = static_cast<HeliGraceTimer *>(m_heliPtr44);
        if (m_context->m_currentState == 12 && !ctxIn.m_heliFlagA5 && timer == nullptr)
        {
            timer = reinterpret_cast<HeliGraceTimer *>(static_cast<uintptr_t>(opNew(sizeof(HeliGraceTimer))));
            timer->remaining = 2.0f;
            timer->prevRemaining = 2.0f;
            timer->duration = 2.0f;
            timer->delta = 0.0f;
            timer->deltaRemaining = 0.0f;
            m_heliPtr44 = timer;
        }

        if (timer != nullptr)
        {
            if (timer->remaining <= 0.0f)
            {
                opDelete(timer);
                m_heliPtr44 = nullptr;
                forceFalling = true;
            }
            else
            {
                timer->prevRemaining = timer->remaining;
                float nextRemaining = timer->remaining - ctxIn.m_inputVecs08[6];
                if (nextRemaining < 0.0f)
                    nextRemaining = 0.0f;
                timer->remaining = nextRemaining;

                if (timer->delta != 0.0f)
                {
                    timer->remaining = nextRemaining + timer->delta;
                    if ((timer->deltaRemaining >= 0.0f) == (timer->delta >= 0.0f))
                    {
                        timer->deltaRemaining -= timer->delta;
                    }
                    else
                    {
                        timer->delta = 0.0f;
                        timer->deltaRemaining = 0.0f;
                    }
                }
            }
        }
    }

    if (!isInDeepWater() && !forceFalling)
    {
        const auto *flyingInfo = reinterpret_cast<const PhysicsHelicopterStateFlyingInfo *>(
            static_cast<uintptr_t>(m_heliFields3C[0]));
        if (flyingInfo->m_flag20 || !isWheelTouchingGround())
        {
            ctxIn.m_stateType = static_cast<PhysicsStateType>(12);
        }
        else
        {
            ctxIn.m_stateType = static_cast<PhysicsStateType>(11);
        }
    }

    m_context->update(ctxIn, ctxOut);
    if (ctxOut.isValid())
    {
        const G4Vec3f prevAngVel = readVec3FromU32(m_heliFields54);
        clampAngularVelocityDelta(ctxOut.m_angularVel, prevAngVel, 0.1f, true);
        writeVec3ToU32(m_heliFields54, ctxOut.m_angularVel);

        setLinearVelocity(ctxOut.m_linearVel);
        setAngularVelocity(ctxOut.m_angularVel);
    }
}

// Binary VA: 0x67d7d0
bool PhysicsHelicopterBody::isFixed() const
{
    return false;
}

// Binary VA: 0x657c50
bool PhysicsHelicopterBody::isAirborne() const
{
    return !isChassisTouchingGround();
}

// Binary VA: 0x658580
bool PhysicsHelicopterBody::isTouchingGround() const
{
    return static_cast<uint8_t>(sub_658580(this)) != 0;
}

// Binary VA: 0x67d7e0
const G4Vec3f &PhysicsHelicopterBody::getFrontDirection() const
{
    return m_frontDirection;
}

// Binary VA: 0x67d7f0
void PhysicsHelicopterBody::setFrontDirection(const G4Vec3f &dir)
{
    m_frontDirection = dir;
}

// ============================================================================
// 5. PhysicsJetpackBody (v1.8.2f NEW)
// ============================================================================

void PhysicsJetpackBody::VerifyLayout()
{
    struct TailProbe : public PhysicsJetpackBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsJetpackBody) == 0xb4, "PhysicsJetpackBody size mismatch");
    static_assert(alignof(PhysicsJetpackBody) == 4, "PhysicsJetpackBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x64, "PhysicsJetpackBody nvsize mismatch");
    static_assert(offsetof(PhysicsJetpackBody, m_driverInput) == 0x04, "PhysicsJetpackBody::m_driverInput offset mismatch");
    static_assert(offsetof(PhysicsJetpackBody, m_context) == 0x38, "PhysicsJetpackBody::m_context offset mismatch");
    static_assert(offsetof(PhysicsJetpackBody, m_jetFields3C) == 0x3c, "PhysicsJetpackBody::m_jetFields3C offset mismatch");
    static_assert(offsetof(PhysicsJetpackBody, m_jetPtr44) == 0x44, "PhysicsJetpackBody::m_jetPtr44 offset mismatch");
    static_assert(offsetof(PhysicsJetpackBody, m_frontDirection) == 0x48, "PhysicsJetpackBody::m_frontDirection offset mismatch");
    static_assert(offsetof(PhysicsJetpackBody, m_jetFields54) == 0x54, "PhysicsJetpackBody::m_jetFields54 offset mismatch");
    static_assert(offsetof(PhysicsJetpackBody, m_jetParam60) == 0x60, "PhysicsJetpackBody::m_jetParam60 offset mismatch");
}

// Binary VA: 0x65e830 (C2)
PhysicsJetpackBody::PhysicsJetpackBody()
    : PhysicsVehicleBody()
{
    initDriverInput(m_driverInput);
    m_context = nullptr;
    for (int i = 0; i < 2; ++i)
        m_jetFields3C[i] = 0;
    m_jetPtr44 = nullptr;
    m_frontDirection = G4Vec3f{ 0.0f, 0.0f, 0.0f };
    for (int i = 0; i < 3; ++i)
        m_jetFields54[i] = 0;
    m_jetParam60 = 0.45f;

    if (G4_VCALL<int>(m_world, 132, "JETPACK") == 0)
    {
        const int mgr = sub_4EBBF0(0x64u, 1);
        sub_6C4D30(mgr);
        const int st0 = sub_4EBBF0(4u, 1);
        sub_6C47D0(st0);
        sub_6C4E40(mgr, st0);
        const int st1 = sub_4EBBF0(0xCu, 1);
        sub_6C45D0(st1);
        sub_6C4E40(mgr, st1);
        const int st2 = sub_4EBBF0(4u, 1);
        sub_6C45B0(st2);
        sub_6C4E40(mgr, st2);
        G4_VCALL<void>(m_world, 140, "JETPACK", mgr);
    }

    const int mgr = G4_VCALL<int>(m_world, 132, "JETPACK");
    if (mgr != 0)
    {
        auto *ctx = static_cast<uint32_t *>(Core::Memory::AllocateTracked(0x14u, ((const char *)(uintptr_t)(0)), 0, (1) != 0));
        sub_6C4880(ctx, mgr, 16);
        m_context = reinterpret_cast<PhysicsJetpackContext *>(ctx);
    }
}

// Binary VA: 0x658c70 (D1) / 0x659aa0 (D0)
PhysicsJetpackBody::~PhysicsJetpackBody()
{
    if (m_context != nullptr)
    {
        G4_VCALL<void>(m_context, 4);
    }
    m_context = nullptr;
    if (m_jetPtr44 != nullptr)
    {
        opDelete(m_jetPtr44);
    }
    m_jetPtr44 = nullptr;
}

// Binary VA: 0x67d850
uint32_t PhysicsJetpackBody::GetType() const
{
    return 0x100u;
}

// Binary VA: 0x6594f0
void PhysicsJetpackBody::UpdateDriverInput(const DriverInputInfo &in, float /*dt*/)
{
    sub_6594F0(
        this,
        &in);
}

// Binary VA: 0x659ed0
void PhysicsJetpackBody::getVehicleStatus(PhysicsVehicleStatus &out)
{
    sub_659ED0(
        reinterpret_cast<uint32_t *>(this),
        &out);
}

// Binary VA: 0x658420
int32_t PhysicsJetpackBody::getPhysicsState() const
{
    return sub_658420(this);
}

// Binary VA: 0x657d70
bool PhysicsJetpackBody::isWheelTouchingGround() const
{
    return isChassisTouchingGround();
}

// Binary VA: 0x67ae70
bool PhysicsJetpackBody::Create(const PhysicsBodyCInfo &info)
{
    return static_cast<uint8_t>(sub_67AE70(
        reinterpret_cast<uint32_t *>(this),
        &info)) != 0;
}

// Binary VA: 0x65a110
void PhysicsJetpackBody::stepAction(float dt)
{
    PhysicsJetpackContextInput ctxIn;
    PhysicsJetpackContextOutput ctxOut;

    const float rawAxis = m_driverInput.m_axis08;
    const float axisScale = m_jetParam60;
    const float normAxis = std::fabs(rawAxis) / axisScale;
    if (normAxis < 1.0f)
    {
        const double normSign = (normAxis >= 0.0f) ? 1.0 : -1.0;
        const float curved = static_cast<float>(
            std::pow(static_cast<double>(std::fabs(normAxis)), 1.6180000305175781) * normSign);
        const float inputSign = (rawAxis < 0.0f) ? -1.0f : 1.0f;
        m_driverInput.m_axis08 = (curved * axisScale) * inputSign;
    }

    populateContextInputBase(ctxIn, *this, dt, &m_driverInput);
    ctxIn.m_jetIn8C[0] = 0.0f;
    ctxIn.m_jetIn8C[1] = 0.0f;
    ctxIn.m_jetIn8C[2] = floatFromBits(kGravityZCmPerSec2Bits);
    ctxIn.m_jetFlagA4 = isWheelTouchingGround();
    ctxIn.m_jetFlagA5 = m_driverInput.m_hasDriver;

    const G4Vec3f &frontDir = getFrontDirection();
    ctxIn.m_jetIn8C[3] = frontDir.x;
    ctxIn.m_jetIn8C[4] = frontDir.y;
    ctxIn.m_jetIn8C[5] = frontDir.z;

    if (m_driverInput.m_hasDriver && m_driverInput.m_flag26)
    {
        G4Vec3f fwdDir{};
        G4Vec3f upDir{};
        const int bodyBase = static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<PhysicsBody *>(this)));
        sub_69FE40(&fwdDir.x, bodyBase);
        sub_69FCB0(&upDir.x, bodyBase);

        const G4Vec3f targetPos = readVec3FromU32(m_driverInput.m_extra28);
        const float toX = targetPos.x - ctxIn.m_inputVecs08[7];
        const float toY = targetPos.y - ctxIn.m_inputVecs08[8];
        const float toZ = targetPos.z - ctxIn.m_inputVecs08[9];

        const float upDot = toX * upDir.x + toY * upDir.y + toZ * upDir.z;
        float projX = toX - upDot * upDir.x;
        float projY = toY - upDot * upDir.y;
        float projZ = toZ - upDot * upDir.z;

        const float lenSq = projX * projX + projY * projY + projZ * projZ;
        if (lenSq != 0.0f)
        {
            const float invLen = 1.0f / std::sqrt(lenSq);
            projX *= invLen;
            projY *= invLen;
            projZ *= invLen;
        }

        const float cosTheta = clampFloat(projX * fwdDir.x + projY * fwdDir.y + projZ * fwdDir.z, -1.0f, 1.0f);
        const double unsignedAngle = std::acos(static_cast<double>(cosTheta));
        const float crossDotUp =
            (fwdDir.z * projY - projZ * fwdDir.y) * upDir.x +
            (fwdDir.x * projZ - projX * fwdDir.z) * upDir.y +
            (projX * fwdDir.y - projY * fwdDir.x) * upDir.z;
        const double angleSign = (crossDotUp >= 0.0f) ? -1.0 : 1.0;
        const float signedAngle = static_cast<float>(angleSign * unsignedAngle);

        ctxIn.m_jetFlagA6 = (signedAngle > 0.78539717f) || (signedAngle < -0.47123793f);
        ctxIn.m_jetMaxAngleAC = clampFloat(signedAngle + 0.78539819f, -kPi, kPi);
        ctxIn.m_jetMinAngleA8 = clampFloat(signedAngle - 0.47123894f, -kPi, kPi);
    }

    const PhysicsStateType currentState = m_context->m_currentState;
    if (currentState == 14)
    {
        ctxIn.m_stateInfo = reinterpret_cast<PhysicsStateInfo *>(static_cast<uintptr_t>(m_jetFields3C[1]));
    }
    else if (currentState == 15)
    {
        ctxIn.m_stateInfo = reinterpret_cast<PhysicsStateInfo *>(static_cast<uintptr_t>(m_jetFields3C[0]));
    }
    else
    {
        ctxIn.m_stateInfo = nullptr;
    }

    ctxIn.m_stateType = static_cast<PhysicsStateType>(ctxIn.m_jetFlagA5 ? 15 : 16);

    G4Vec3f inAngVel{ ctxIn.m_inputVecs08[3], ctxIn.m_inputVecs08[4], ctxIn.m_inputVecs08[5] };
    const G4Vec3f prevAngVel = readVec3FromU32(m_jetFields54);
    clampAngularVelocityDelta(inAngVel, prevAngVel, 0.1f, true);
    ctxIn.m_inputVecs08[3] = inAngVel.x;
    ctxIn.m_inputVecs08[4] = inAngVel.y;
    ctxIn.m_inputVecs08[5] = inAngVel.z;

    m_context->update(ctxIn, ctxOut);
    if (ctxOut.isValid())
    {
        setLinearVelocity(ctxOut.m_linearVel);
        setAngularVelocity(ctxOut.m_angularVel);
        writeVec3ToU32(m_jetFields54, ctxOut.m_angularVel);
    }
}

// Binary VA: 0x67d880
bool PhysicsJetpackBody::isFixed() const
{
    return false;
}

// Binary VA: 0x657d10
bool PhysicsJetpackBody::isAirborne() const
{
    return !isChassisTouchingGround();
}

// Binary VA: 0x657d50
bool PhysicsJetpackBody::isTouchingGround() const
{
    return isChassisTouchingGround();
}

// Binary VA: 0x67d890
const G4Vec3f &PhysicsJetpackBody::getFrontDirection() const
{
    return m_frontDirection;
}

// Binary VA: 0x67d8a0
void PhysicsJetpackBody::setFrontDirection(const G4Vec3f &dir)
{
    m_frontDirection = dir;
}

// ============================================================================
// 6. PhysicsAirplaneBody
// ============================================================================

void PhysicsAirplaneBody::VerifyLayout()
{
    struct TailProbe : public PhysicsAirplaneBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsAirplaneBody) == 0xcc, "PhysicsAirplaneBody size mismatch");
    static_assert(alignof(PhysicsAirplaneBody) == 4, "PhysicsAirplaneBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x7c, "PhysicsAirplaneBody nvsize mismatch");
    static_assert(offsetof(PhysicsAirplaneBody, m_context) == 0x04, "PhysicsAirplaneBody::m_context offset mismatch");
    static_assert(offsetof(PhysicsAirplaneBody, m_driverInput) == 0x08, "PhysicsAirplaneBody::m_driverInput offset mismatch");
    static_assert(offsetof(PhysicsAirplaneBody, m_landingGear) == 0x3c, "PhysicsAirplaneBody::m_landingGear offset mismatch");
    static_assert(offsetof(PhysicsAirplaneBody, m_airFields40) == 0x40, "PhysicsAirplaneBody::m_airFields40 offset mismatch");
    static_assert(offsetof(PhysicsAirplaneBody, m_airFlag48) == 0x48, "PhysicsAirplaneBody::m_airFlag48 offset mismatch");
    static_assert(offsetof(PhysicsAirplaneBody, m_airFlag49) == 0x49, "PhysicsAirplaneBody::m_airFlag49 offset mismatch");
    static_assert(offsetof(PhysicsAirplaneBody, m_airFields4C) == 0x4c, "PhysicsAirplaneBody::m_airFields4C offset mismatch");
    static_assert(offsetof(PhysicsAirplaneBody, m_currentTime) == 0x64, "PhysicsAirplaneBody::m_currentTime offset mismatch");
    static_assert(offsetof(PhysicsAirplaneBody, m_prevStatusTime) == 0x68, "PhysicsAirplaneBody::m_prevStatusTime offset mismatch");
    static_assert(offsetof(PhysicsAirplaneBody, m_currentRpm) == 0x6c, "PhysicsAirplaneBody::m_currentRpm offset mismatch");
    static_assert(offsetof(PhysicsAirplaneBody, m_minRpm) == 0x70, "PhysicsAirplaneBody::m_minRpm offset mismatch");
    static_assert(offsetof(PhysicsAirplaneBody, m_maxRpm) == 0x74, "PhysicsAirplaneBody::m_maxRpm offset mismatch");
    static_assert(offsetof(PhysicsAirplaneBody, m_rpmRampTime) == 0x78, "PhysicsAirplaneBody::m_rpmRampTime offset mismatch");
}

// Binary VA: 0x69ebd0 (C2)
PhysicsAirplaneBody::PhysicsAirplaneBody()
    : PhysicsVehicleBody()
{
    m_context = nullptr;
    initDriverInput(m_driverInput);
    m_landingGear = nullptr;
    for (int i = 0; i < 2; ++i)
        m_airFields40[i] = 0;
    m_airFlag48 = false;
    m_airFlag49 = false;
    for (int i = 0; i < 6; ++i)
        m_airFields4C[i] = 0;
    m_currentTime = 0.0f;
    m_prevStatusTime = 0.0f;
    m_currentRpm = 0.0f;
    m_minRpm = 0.0f;
    m_maxRpm = 0.0f;
    m_rpmRampTime = 0.0f;

    if (G4_VCALL<int>(m_world, 132, "AIRPLANE") == 0)
    {
        const int mgr = sub_4EBBF0(0x64u, 1);
        sub_6C4D30(mgr);
        const int st0 = sub_4EBBF0(4u, 1);
        sub_6EE980(st0);
        sub_6C4E40(mgr, st0);
        const int st1 = sub_4EBBF0(4u, 1);
        sub_6EE840(st1);
        sub_6C4E40(mgr, st1);
        const int st2 = sub_4EBBF0(4u, 1);
        sub_6EE820(st2);
        sub_6C4E40(mgr, st2);
        G4_VCALL<void>(m_world, 140, "AIRPLANE", mgr);
    }

    const int mgr = G4_VCALL<int>(m_world, 132, "AIRPLANE");
    if (mgr != 0)
    {
        auto *ctx = static_cast<uint32_t *>(Core::Memory::AllocateTracked(0x14u, ((const char *)(uintptr_t)(0)), 0, (1) != 0));
        sub_6EEA00(ctx, mgr, 10);
        m_context = reinterpret_cast<PhysicsAirplaneContext *>(ctx);
    }
}

// Binary VA: 0x6ac620 (D1) / 0x6ad1f0 (D0)
PhysicsAirplaneBody::~PhysicsAirplaneBody()
{
    if (m_context != nullptr)
    {
        G4_VCALL<void>(m_context, 4);
    }
    m_context = nullptr;
    if (m_landingGear != nullptr)
    {
        sub_6724F0(m_landingGear);
        opDelete(m_landingGear);
    }
    m_landingGear = nullptr;
}

// Binary VA: 0x6b1750
uint32_t PhysicsAirplaneBody::GetType() const
{
    return 0x40u;
}

// Binary VA: 0x683c00
void PhysicsAirplaneBody::UpdateDriverInput(const DriverInputInfo &in, float /*dt*/)
{
    sub_683C00(
        this,
        &in);
}

// Binary VA: 0x687940
void PhysicsAirplaneBody::getVehicleStatus(PhysicsVehicleStatus &out)
{
    sub_687940(
        reinterpret_cast<int *>(this),
        &out);
}

// Binary VA: 0x684d90
int32_t PhysicsAirplaneBody::getPhysicsState() const
{
    return sub_684D90(this);
}

// Binary VA: 0x68bee0 (sret)
G4Mat4f PhysicsAirplaneBody::getWheelTransform(int32_t wheelIdx) const
{
    G4Mat4f out{};
    sub_68BEE0(
        &out,
        this,
        wheelIdx);
    return out;
}

// Binary VA: 0x683b90 (sret)
G4Vec3f PhysicsAirplaneBody::getWheelPosition(int32_t wheelIdx) const
{
    G4Vec3f out{};
    sub_683B90(
        &out,
        this,
        wheelIdx);
    return out;
}

// Binary VA: 0x6857a0 (sret)
G4Quatf PhysicsAirplaneBody::getWheelRotation(int32_t wheelIdx) const
{
    alignas(8) double alignedQuat[2]{};
    sub_6857A0(
        alignedQuat,
        this,
        wheelIdx);
    G4Quatf out{};
    std::memcpy(&out, alignedQuat, sizeof(out));
    return out;
}

// Binary VA: 0x683af0
const PhysicsBody *PhysicsAirplaneBody::getWheelCollideBody(int32_t wheelIdx) const
{
    return reinterpret_cast<const PhysicsBody *>(static_cast<uintptr_t>(
        sub_683AF0(this, wheelIdx)));
}

// Binary VA: 0x683ac0
int32_t PhysicsAirplaneBody::getNumberOfWheelsTouchingGround() const
{
    return sub_683AC0(this);
}

// Binary VA: 0x683250
bool PhysicsAirplaneBody::getWheelTyremarkPositionAndWeightList(int32_t /*wheelIdx*/, G4VectorRaw &/*outList*/)
{
    return false;
}

// Binary VA: 0x683b30
bool PhysicsAirplaneBody::isWheelTouchingGround() const
{
    return static_cast<uint8_t>(sub_683B30(this)) != 0;
}

// Binary VA: 0x683260
bool PhysicsAirplaneBody::isChassisTouchingGround() const
{
    return false;
}

// Binary VA: 0x6a22c0
// Original v1.8.2f x86 copied the entire PhysicsAirplaneBodyCInfo by value into a local
// stack frame before reading its fields; all sub-callees treat the fields as read-only.
bool PhysicsAirplaneBody::Create(const PhysicsBodyCInfo &info)
{
    const auto &airInfo = *reinterpret_cast<const PhysicsAirplaneBodyCInfoView *>(&info);

    auto *gear = reinterpret_cast<LandingGearView *>(
        static_cast<uintptr_t>(sub_4EBBF0(sizeof(LandingGearView), 1)));
    sub_673DC0(
        static_cast<int>(reinterpret_cast<uintptr_t>(gear)),
        static_cast<int>(reinterpret_cast<uintptr_t>(this)));
    m_landingGear = gear;

    sub_661D00(
        static_cast<int>(reinterpret_cast<uintptr_t>(gear)),
        const_cast<int *>(reinterpret_cast<const int *>(&airInfo.m_landingGearCommon)));
    sub_662190(
        static_cast<int>(reinterpret_cast<uintptr_t>(gear)),
        static_cast<int>(reinterpret_cast<uintptr_t>(airInfo.m_landingGearWheels)));
    sub_6618A0(static_cast<int>(reinterpret_cast<uintptr_t>(gear)));
    gear->m_state790 = airInfo.m_landingGearState;

    m_minRpm = airInfo.m_minRpm;
    m_maxRpm = airInfo.m_maxRpm;
    m_rpmRampTime = airInfo.m_rpmRampTime;
    m_airFields40[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(airInfo.m_onGroundStateInfo));
    m_airFields40[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(airInfo.m_flyingStateInfo));
    m_airFields4C[0] = airInfo.m_topSpeedRaw;

    m_restitutionFactor = info.m_restitutionFactor;
    m_absorptionFactor = info.m_absorptionFactor;
    m_userData = info.m_userData;
    m_bodyFlag4C = info.m_bodyFlag34;
    return CreateCollision(info);
}

// Binary VA: 0x6a47a0
void PhysicsAirplaneBody::stepAction(float dt)
{
    m_currentTime += dt;

    PhysicsAirplaneContextInput ctxIn;
    PhysicsAirplaneContextOutput ctxOut;

    sub_6605D0(reinterpret_cast<uint32_t **>(m_landingGear));

    LandingGearWheelContactView contacts[16];
    for (int i = 0; i < 16; ++i)
    {
        sub_672490(reinterpret_cast<uint32_t *>(&contacts[i]));
    }

    float dtParam = dt;
    sub_6725D0(
        static_cast<int>(reinterpret_cast<uintptr_t>(m_landingGear)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&dtParam)),
        static_cast<int>(reinterpret_cast<uintptr_t>(contacts)));
    sub_672110(
        static_cast<int>(reinterpret_cast<uintptr_t>(m_landingGear)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&dtParam)),
        static_cast<int>(reinterpret_cast<uintptr_t>(contacts)),
        static_cast<int>(reinterpret_cast<uintptr_t>(ctxIn.m_airControlsA8)));

    ctxIn.m_aeroData8C = m_landingGear;
    populateContextInputBase(ctxIn, *this, dtParam, &m_driverInput);

    ctxIn.m_airIn94[1] = 0.0f;
    ctxIn.m_airIn94[2] = 0.0f;
    ctxIn.m_airIn94[3] = floatFromBits(kGravityZCmPerSec2Bits);
    ctxIn.m_airFlag91 = m_airFlag48;
    ctxIn.m_airFlag90 = m_airFlag49;
    ctxIn.m_airIn94[4] = floatFromBits(m_airFields4C[2]);

    const PhysicsStateType currentState = m_context->m_currentState;
    if (currentState == 8)
    {
        ctxIn.m_stateInfo = reinterpret_cast<PhysicsStateInfo *>(static_cast<uintptr_t>(m_airFields40[1]));
    }
    else if (currentState == 9)
    {
        ctxIn.m_stateInfo = reinterpret_cast<PhysicsStateInfo *>(static_cast<uintptr_t>(m_airFields40[0]));
    }
    else
    {
        ctxIn.m_stateInfo = nullptr;
    }

    const bool isAmphibiousInWater =
        (floatFromBits(m_airFields4C[1]) != 0.0f) && (getPropertyInt(1, 0) != 0);
    if (isWheelTouchingGround() || isAmphibiousInWater)
    {
        ctxIn.m_stateType = static_cast<PhysicsStateType>(m_driverInput.m_hasDriver ? 8 : 10);
    }
    else if (m_context->m_currentState == 10 && !m_driverInput.m_hasDriver)
    {
        ctxIn.m_stateType = static_cast<PhysicsStateType>(10);
    }
    else
    {
        ctxIn.m_stateType = static_cast<PhysicsStateType>(9);
    }

    m_context->update(ctxIn, ctxOut);
    if (ctxOut.isValid())
    {
        const G4Vec3f prevAngVel = readVec3FromU32(&m_airFields4C[3]);
        clampAngularVelocityDelta(ctxOut.m_angularVel, prevAngVel, 0.1f, false);
        writeVec3ToU32(&m_airFields4C[3], ctxOut.m_angularVel);

        setLinearVelocity(ctxOut.m_linearVel);
        setAngularVelocity(ctxOut.m_angularVel);

        m_airFields4C[2] = ctxOut.m_airOut1C;
        m_airFlag48 = ctxOut.m_airFlag21;
        m_airFlag49 = ctxOut.m_airFlag20;
    }

    for (int i = 15; i >= 0; --i)
    {
        sub_67E990(&contacts[i].m_bodyHandle, 0);
    }
}

// Binary VA: 0x6b1780
bool PhysicsAirplaneBody::isFixed() const
{
    return false;
}

// Binary VA: 0x683b60
bool PhysicsAirplaneBody::isAirborne() const
{
    return static_cast<uint8_t>(sub_683B60(this)) != 0;
}

// Binary VA: 0x684d60
bool PhysicsAirplaneBody::isTouchingGround() const
{
    return static_cast<uint8_t>(sub_684D60(this)) != 0;
}

// ============================================================================
// 7. PhysicsMotoBody
// ============================================================================

void PhysicsMotoBody::VerifyLayout()
{
    struct TailProbe : public PhysicsMotoBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsVehicleStatus) == 0x60, "PhysicsVehicleStatus size mismatch");
    static_assert(sizeof(PhysicsMotoBody) == 0xe0, "PhysicsMotoBody size mismatch");
    static_assert(alignof(PhysicsMotoBody) == 4, "PhysicsMotoBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x90, "PhysicsMotoBody nvsize mismatch");
    static_assert(offsetof(PhysicsMotoBody, m_driverInput) == 0x04, "PhysicsMotoBody::m_driverInput offset mismatch");
    static_assert(offsetof(PhysicsMotoBody, m_context) == 0x38, "PhysicsMotoBody::m_context offset mismatch");
    static_assert(offsetof(PhysicsMotoBody, m_motoControllerCInfo) == 0x3c, "PhysicsMotoBody::m_motoControllerCInfo offset mismatch");
    static_assert(offsetof(PhysicsMotoBody, m_motoStabilizerCInfo) == 0x40, "PhysicsMotoBody::m_motoStabilizerCInfo offset mismatch");
    static_assert(offsetof(PhysicsMotoBody, m_motoPtr50) == 0x50, "PhysicsMotoBody::m_motoPtr50 offset mismatch");
    static_assert(offsetof(PhysicsMotoBody, m_motoPtr54) == 0x54, "PhysicsMotoBody::m_motoPtr54 offset mismatch");
    static_assert(offsetof(PhysicsMotoBody, m_motoField58) == 0x58, "PhysicsMotoBody::m_motoField58 offset mismatch");
    static_assert(offsetof(PhysicsMotoBody, m_steeringScale) == 0x5c, "PhysicsMotoBody::m_steeringScale offset mismatch");
    static_assert(offsetof(PhysicsMotoBody, m_motoFlag6C) == 0x6c, "PhysicsMotoBody::m_motoFlag6C offset mismatch");
    static_assert(offsetof(PhysicsMotoBody, m_wheelieParam) == 0x70, "PhysicsMotoBody::m_wheelieParam offset mismatch");
    static_assert(offsetof(PhysicsMotoBody, m_motoCInfoVec) == 0x78, "PhysicsMotoBody::m_motoCInfoVec offset mismatch");
    static_assert(offsetof(PhysicsMotoBody, m_chassisCenterOfMassCm) == 0x84, "PhysicsMotoBody::m_chassisCenterOfMassCm offset mismatch");
}

// Binary VA: 0x65f030 (C2)
PhysicsMotoBody::PhysicsMotoBody()
    : PhysicsVehicleBody()
{
    initDriverInput(m_driverInput);
    m_context = nullptr;
    m_motoControllerCInfo = nullptr;
    m_motoStabilizerCInfo = nullptr;
    for (int i = 0; i < 3; ++i)
        m_motoFields44[i] = 0;
    m_motoPtr50 = nullptr;
    m_motoPtr54 = nullptr;
    m_motoField58 = 0;
    m_steeringScale = 1.0f;
    m_leanScale = 1.0f;
    m_motoField64 = 0;
    m_throttleScale = 1.0f;
    m_motoFlag6C = false;
    m_wheelieParam = 25;
    m_motoField74 = 0;
    m_motoCInfoVec = G4Vec3f{ 0.0f, 0.0f, 0.0f };
    m_chassisCenterOfMassCm = G4Vec3f{ 0.0f, 0.0f, 0.0f };

    if (G4_VCALL<int>(m_world, 132, "BIKE") == 0)
    {
        const int mgr = sub_4EBBF0(0x64u, 1);
        sub_6C4D30(mgr);
        const int st0 = sub_4EBBF0(4u, 1);
        sub_6EEE10(st0);
        sub_6C4E40(mgr, st0);
        const int st1 = sub_4EBBF0(4u, 1);
        sub_6EED70(st1);
        sub_6C4E40(mgr, st1);
        const int st2 = sub_4EBBF0(4u, 1);
        sub_6EED90(st2);
        sub_6C4E40(mgr, st2);
        const int st3 = sub_4EBBF0(4u, 1);
        sub_6EEEC0(st3);
        sub_6C4E40(mgr, st3);
        G4_VCALL<void>(m_world, 140, "BIKE", mgr);
    }

    const int mgr = G4_VCALL<int>(m_world, 132, "BIKE");
    if (mgr != 0)
    {
        auto *ctx = static_cast<uint32_t *>(Core::Memory::AllocateTracked(0x14u, ((const char *)(uintptr_t)(0)), 0, (1) != 0));
        sub_6EEEE0(ctx, mgr, 18);
        m_context = reinterpret_cast<PhysicsBikeContext *>(ctx);
    }
}

// Binary VA: 0x658d00 (D1) / 0x659bf0 (D0)
PhysicsMotoBody::~PhysicsMotoBody()
{
    if (m_context != nullptr)
    {
        G4_VCALL<void>(m_context, 4);
    }
    m_context = nullptr;
    if (m_motoPtr50 != nullptr)
    {
        opDelete(m_motoPtr50);
    }
    m_motoPtr50 = nullptr;
    if (m_motoPtr54 != nullptr)
    {
        opDelete(m_motoPtr54);
    }
    m_motoPtr54 = nullptr;
}

// Binary VA: 0x67d8d0
uint32_t PhysicsMotoBody::GetType() const
{
    return 0x10u;
}

// Binary VA: 0x659450
void PhysicsMotoBody::UpdateDriverInput(const DriverInputInfo &in, float /*dt*/)
{
    sub_659450(
        this,
        &in);
}

// Binary VA: 0x658680
int32_t PhysicsMotoBody::getPhysicsState() const
{
    return sub_658680(this);
}

// Binary VA: 0x6580f0
bool PhysicsMotoBody::Create(const PhysicsBodyCInfo &info)
{
    return static_cast<uint8_t>(sub_6580F0(
        this,
        &info)) != 0;
}

// Binary VA: 0x65fbf0
void PhysicsMotoBody::stepAction(float dt)
{
    PhysicsBikeContextInput ctxIn;
    PhysicsBikeContextOutput ctxOut;

    populateContextInputBase(ctxIn, *this, dt, &m_driverInput);
    ctxIn.m_bikeMass8C = static_cast<float>(getMass());

    // Transfer suspension infos (8-byte elements) into ctxIn.m_wheelContacts.
    const G4VectorRaw susp = getSuspensionInfos();
    const size_t suspBytes =
        static_cast<size_t>(static_cast<const uint8_t *>(susp.m_finish) - static_cast<const uint8_t *>(susp.m_start));
    if (suspBytes > 0)
    {
        auto *buf = reinterpret_cast<uint8_t *>(static_cast<uintptr_t>(opNew(suspBytes)));
        std::memcpy(buf, susp.m_start, suspBytes);
        if (ctxIn.m_wheelContacts.m_start != nullptr)
        {
            opDelete(ctxIn.m_wheelContacts.m_start);
        }
        ctxIn.m_wheelContacts.m_start = buf;
        ctxIn.m_wheelContacts.m_finish = buf + suspBytes;
        ctxIn.m_wheelContacts.m_endOfStorage = buf + suspBytes;
    }
    if (susp.m_start != nullptr)
    {
        opDelete(susp.m_start);
    }

    ctxIn.m_bikeIn90[1] = floatFromBits(m_motoField64);
    ctxIn.m_bikeIn90[2] = m_throttleScale;
    const G4Vec3f prevMotoVec = readVec3FromU32(m_motoFields44);
    ctxIn.m_bikeIn90[3] = prevMotoVec.x;
    ctxIn.m_bikeIn90[4] = prevMotoVec.y;
    ctxIn.m_bikeIn90[5] = prevMotoVec.z;
    ctxIn.m_bikeFlagA8 = isWheelTouchingGround();
    ctxIn.m_flag80 = m_driverInput.m_flag25;

    const PhysicsStateType currentState = m_context->m_currentState;
    if (currentState == 17)
    {
        ctxIn.m_stateInfo = static_cast<PhysicsStateInfo *>(const_cast<void *>(m_motoControllerCInfo));
    }
    else if (currentState == 19)
    {
        ctxIn.m_stateInfo = static_cast<PhysicsStateInfo *>(const_cast<void *>(m_motoStabilizerCInfo));
    }
    else
    {
        ctxIn.m_stateInfo = nullptr;
    }

    sub_65F690(reinterpret_cast<uint32_t *>(this), static_cast<int>(reinterpret_cast<uintptr_t>(&ctxIn)));
    sub_65F980(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(reinterpret_cast<uintptr_t>(&ctxIn)));

    m_context->update(ctxIn, ctxOut);
    if (ctxOut.isValid())
    {
        m_motoFlag6C = m_driverInput.m_hasDriver && (m_motoFlag6C || ctxOut.m_bikeFlag34);

        setLinearVelocity(ctxOut.m_linearVel);
        setAngularVelocity(ctxOut.m_angularVel);
        const G4Vec3f angImpulse{ ctxOut.m_bikeOut1C[0], ctxOut.m_bikeOut1C[1], ctxOut.m_bikeOut1C[2] };
        applyAngularImpulse(angImpulse);

        const G4Vec3f nextMotoVec{ ctxOut.m_bikeOut1C[3], ctxOut.m_bikeOut1C[4], ctxOut.m_bikeOut1C[5] };
        writeVec3ToU32(m_motoFields44, nextMotoVec);

        if (m_context->m_currentState == 20)
        {
            const int bodyBase = static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<PhysicsBody *>(this)));
            float fallingThreshold = 0.5f;
            if (!sub_69FC70(bodyBase, &fallingThreshold) && m_motoField74 != 1)
            {
                sub_69B9D0();
                G4Vec3f rightDir{};
                sub_69FD60(&rightDir.x, bodyBase);
                const float lateralOffset = (rightDir.z < 0.0f) ? -10.0f : 10.0f;
                const G4Vec3f fallingCom{
                    m_chassisCenterOfMassCm.x + lateralOffset,
                    m_chassisCenterOfMassCm.y,
                    m_chassisCenterOfMassCm.z + m_motoCInfoVec.y
                };
                setCenterOfMassLocal(fallingCom);
                m_motoField74 = 1;
            }

            float toppledThreshold = 0.0f;
            if (sub_69FC70(bodyBase, &toppledThreshold) && m_motoField74 != 2)
            {
                const G4Vec3f toppledCom{
                    m_chassisCenterOfMassCm.x,
                    m_chassisCenterOfMassCm.y,
                    m_chassisCenterOfMassCm.z + m_motoCInfoVec.z
                };
                setCenterOfMassLocal(toppledCom);
                m_motoField74 = 2;
            }
        }
        else if (m_motoField74 != 0)
        {
            setCenterOfMassLocal(m_chassisCenterOfMassCm);
            m_motoField74 = 0;
        }
    }
}

// ============================================================================
// 8. PhysicsVTOLBody
// ============================================================================

void PhysicsVTOLBody::VerifyLayout()
{
    struct TailProbe : public PhysicsVTOLBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsVTOLBody) == 0xe0, "PhysicsVTOLBody size mismatch");
    static_assert(alignof(PhysicsVTOLBody) == 4, "PhysicsVTOLBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x90, "PhysicsVTOLBody nvsize mismatch");
    static_assert(offsetof(PhysicsVTOLBody, m_driverInput) == 0x04, "PhysicsVTOLBody::m_driverInput offset mismatch");
    static_assert(offsetof(PhysicsVTOLBody, m_landingGear) == 0x38, "PhysicsVTOLBody::m_landingGear offset mismatch");
    static_assert(offsetof(PhysicsVTOLBody, m_context) == 0x3c, "PhysicsVTOLBody::m_context offset mismatch");
    static_assert(offsetof(PhysicsVTOLBody, m_vtolFields40) == 0x40, "PhysicsVTOLBody::m_vtolFields40 offset mismatch");
    static_assert(offsetof(PhysicsVTOLBody, m_vtolFlag58) == 0x58, "PhysicsVTOLBody::m_vtolFlag58 offset mismatch");
    static_assert(offsetof(PhysicsVTOLBody, m_vtolFlag59) == 0x59, "PhysicsVTOLBody::m_vtolFlag59 offset mismatch");
    static_assert(offsetof(PhysicsVTOLBody, m_frontDirection) == 0x5c, "PhysicsVTOLBody::m_frontDirection offset mismatch");
    static_assert(offsetof(PhysicsVTOLBody, m_currentTime) == 0x68, "PhysicsVTOLBody::m_currentTime offset mismatch");
    static_assert(offsetof(PhysicsVTOLBody, m_rpmRampTime) == 0x7c, "PhysicsVTOLBody::m_rpmRampTime offset mismatch");
}

// Binary VA: 0x663a90 (C2)
PhysicsVTOLBody::PhysicsVTOLBody()
    : PhysicsVehicleBody()
{
    initDriverInput(m_driverInput);
    m_landingGear = nullptr;
    m_context = nullptr;
    for (int i = 0; i < 6; ++i)
        m_vtolFields40[i] = 0;
    m_vtolFlag58 = false;
    m_vtolFlag59 = false;
    m_frontDirection = G4Vec3f{ 0.0f, 0.0f, 0.0f };
    m_currentTime = 0.0f;
    m_prevStatusTime = 0.0f;
    m_currentRpm = 0.0f;
    m_minRpm = 0.0f;
    m_maxRpm = 0.0f;
    m_rpmRampTime = 0.0f;
    for (int i = 0; i < 4; ++i)
        m_vtolFields80[i] = 0;

    if (G4_VCALL<int>(m_world, 132, "VTOL") == 0)
    {
        const int mgr = sub_4EBBF0(0x64u, 1);
        sub_6C4D30(mgr);
        const int st0 = sub_4EBBF0(4u, 1);
        sub_6EE980(st0);
        sub_6C4E40(mgr, st0);
        const int st1 = sub_4EBBF0(4u, 1);
        sub_6EE840(st1);
        sub_6C4E40(mgr, st1);
        const int st2 = sub_4EBBF0(4u, 1);
        sub_6EE820(st2);
        sub_6C4E40(mgr, st2);
        const int st3 = sub_4EBBF0(4u, 1);
        sub_6C4280(st3);
        sub_6C4E40(mgr, st3);
        const int st4 = sub_4EBBF0(4u, 1);
        sub_6C4160(st4);
        sub_6C4E40(mgr, st4);
        const int st5 = sub_4EBBF0(4u, 1);
        sub_6C4140(st5);
        sub_6C4E40(mgr, st5);
        G4_VCALL<void>(m_world, 140, "VTOL", mgr);
    }

    const int mgr = G4_VCALL<int>(m_world, 132, "VTOL");
    if (mgr != 0)
    {
        auto *ctx = static_cast<uint32_t *>(Core::Memory::AllocateTracked(0x14u, ((const char *)(uintptr_t)(0)), 0, (1) != 0));
        sub_6C4EA0(ctx, mgr, 13);
        m_context = reinterpret_cast<PhysicsVTOLContext *>(ctx);
    }
    m_vtolFields40[0] = 1;
}

// Binary VA: 0x6584e0 (D1) / 0x6595a0 (D0)
PhysicsVTOLBody::~PhysicsVTOLBody()
{
    if (m_context != nullptr)
    {
        G4_VCALL<void>(m_context, 4);
        m_context = nullptr;
    }
}

// Binary VA: 0x67d900
uint32_t PhysicsVTOLBody::GetType() const
{
    return 0x200u;
}

// Binary VA: 0x6593b0
void PhysicsVTOLBody::UpdateDriverInput(const DriverInputInfo &in, float /*dt*/)
{
    sub_6593B0(
        this,
        &in);
}

// Binary VA: 0x659d90
void PhysicsVTOLBody::getVehicleStatus(PhysicsVehicleStatus &out)
{
    sub_659D90(
        reinterpret_cast<int *>(this),
        &out);
}

// Binary VA: 0x6583f0
int32_t PhysicsVTOLBody::getPhysicsState() const
{
    return sub_6583F0(this);
}

// Binary VA: 0x670fa0 (sret)
G4Mat4f PhysicsVTOLBody::getWheelTransform(int32_t wheelIdx) const
{
    G4Mat4f out{};
    sub_670FA0(
        &out,
        this,
        wheelIdx);
    return out;
}

// Binary VA: 0x659b20 (sret)
G4Vec3f PhysicsVTOLBody::getWheelPosition(int32_t wheelIdx) const
{
    G4Vec3f out{};
    sub_659B20(
        &out.x,
        this,
        wheelIdx);
    return out;
}

// Binary VA: 0x659620 (sret)
G4Quatf PhysicsVTOLBody::getWheelRotation(int32_t wheelIdx) const
{
    G4Quatf out{};
    sub_659620(
        &out,
        this,
        wheelIdx);
    return out;
}

// Binary VA: 0x657f10
const PhysicsBody *PhysicsVTOLBody::getWheelCollideBody(int32_t wheelIdx) const
{
    return reinterpret_cast<const PhysicsBody *>(static_cast<uintptr_t>(
        sub_657F10(this, wheelIdx)));
}

// Binary VA: 0x65b360
int32_t PhysicsVTOLBody::getNumberOfWheelsTouchingGround() const
{
    return sub_65B360(this);
}

// Binary VA: 0x65b010
bool PhysicsVTOLBody::isWheelTouchingGround() const
{
    return static_cast<uint8_t>(sub_65B010(this)) != 0;
}

// Binary VA: 0x67b0e0
bool PhysicsVTOLBody::Create(const PhysicsBodyCInfo &info)
{
    return static_cast<uint8_t>(sub_67B0E0(
        reinterpret_cast<uint32_t *>(this),
        reinterpret_cast<uint32_t *>(const_cast<PhysicsBodyCInfo *>(&info)))) != 0;
}

// Binary VA: 0x673190
void PhysicsVTOLBody::stepAction(float dt)
{
    m_currentTime += dt;

    auto *gear = static_cast<LandingGearView *>(m_landingGear);
    sub_6605D0(reinterpret_cast<uint32_t **>(gear));

    LandingGearWheelContactView contacts[16]{};
    for (int i = 0; i < 16; ++i)
    {
        contacts[i].m_bodyHandle = 0;
        sub_67E990(&contacts[i].m_bodyHandle, 0);
    }

    float dtParam = dt;
    sub_6725D0(
        static_cast<int>(reinterpret_cast<uintptr_t>(gear)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&dtParam)),
        static_cast<int>(reinterpret_cast<uintptr_t>(contacts)));

    float gearControls[16]{};
    sub_671F30(
        static_cast<int>(reinterpret_cast<uintptr_t>(gear)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&dtParam)),
        static_cast<int>(reinterpret_cast<uintptr_t>(contacts)));

    const int32_t numWheels = (gear->m_commonInfo->m_numWheels != 0) ? gear->m_commonInfo->m_numWheels : 16;
    for (int32_t i = 0; i < numWheels; ++i)
    {
        gear->m_wheelHandbrake[i] =
            (gear->m_driverInput != nullptr && gear->m_driverInput->m_handbrake) ? 1u : 0u;
    }

    sub_6608F0(
        static_cast<int>(reinterpret_cast<uintptr_t>(gear)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&dtParam)),
        static_cast<int>(reinterpret_cast<uintptr_t>(contacts)),
        static_cast<int>(reinterpret_cast<uintptr_t>(gearControls)));

    // Resolve VTOL mode transition (0 = Airplane, 1 = Helicopter).
    int32_t activeMode = m_context->getStateMetaType();
    int32_t &requestedMode = *reinterpret_cast<int32_t *>(&m_vtolFields40[0]);
    float transitionTimer = floatFromBits(m_vtolFields40[5]);
    PhysicsStateType forcedNextState = static_cast<PhysicsStateType>(25);

    if (activeMode == 0 && requestedMode == 1)
    {
        const int32_t prevState = getPhysicsState();
        activeMode = 1;
        if (prevState == 10)
            forcedNextState = static_cast<PhysicsStateType>(13);
        else if (prevState == 9)
            forcedNextState = static_cast<PhysicsStateType>(12);
        else if (prevState == 8)
            forcedNextState = static_cast<PhysicsStateType>(11);

        if (transitionTimer > 0.0f)
        {
            m_vtolFlag59 = false;
            transitionTimer -= dtParam;
        }
    }
    else if (activeMode == 1 && requestedMode == 0)
    {
        const int32_t prevState = getPhysicsState();
        if (prevState == 13)
            forcedNextState = static_cast<PhysicsStateType>(10);
        else if (prevState == 12)
            forcedNextState = static_cast<PhysicsStateType>(9);
        else if (prevState == 11)
            forcedNextState = static_cast<PhysicsStateType>(8);

        activeMode = 0;
        m_vtolFlag59 = false;
        transitionTimer = 3.0f - dtParam;
    }
    else if (transitionTimer > 0.0f)
    {
        m_vtolFlag59 = false;
        transitionTimer -= dtParam;
    }

    m_vtolFields40[5] = floatBits(transitionTimer);
    requestedMode = activeMode;

    PhysicsContextInput baseIn;
    populateContextInputBase(baseIn, *this, dtParam, &m_driverInput);

    switch (m_context->m_currentState)
    {
        case 8:
            baseIn.m_stateInfo = reinterpret_cast<PhysicsStateInfo *>(static_cast<uintptr_t>(m_vtolFields40[2]));
            break;
        case 9:
            baseIn.m_stateInfo = reinterpret_cast<PhysicsStateInfo *>(static_cast<uintptr_t>(m_vtolFields40[1]));
            break;
        case 11:
            baseIn.m_stateInfo = reinterpret_cast<PhysicsStateInfo *>(static_cast<uintptr_t>(m_vtolFields40[4]));
            break;
        case 12:
            baseIn.m_stateInfo = reinterpret_cast<PhysicsStateInfo *>(static_cast<uintptr_t>(m_vtolFields40[3]));
            break;
        default:
            baseIn.m_stateInfo = nullptr;
            break;
    }

    const auto *heliFlyingInfo = reinterpret_cast<const PhysicsHelicopterStateFlyingInfo *>(
        static_cast<uintptr_t>(m_vtolFields40[3]));

    if (forcedNextState != 25)
    {
        baseIn.m_stateType = forcedNextState;
    }
    else if (requestedMode != 0)
    {
        baseIn.m_stateType = static_cast<PhysicsStateType>(13);
        if (m_driverInput.m_hasDriver)
        {
            float flipThreshold = -0.1f;
            const int bodyBase = static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<PhysicsBody *>(this)));
            if (!sub_69FC70(bodyBase, &flipThreshold) && !isInDeepWater())
            {
                baseIn.m_stateType = static_cast<PhysicsStateType>((heliFlyingInfo->m_flag20 || !isWheelTouchingGround()) ? 12 : 11);
            }
        }
    }
    else if (heliFlyingInfo->m_flag20 || !isWheelTouchingGround())
    {
        if ((m_context->m_currentState == 10 && !m_driverInput.m_hasDriver) || isInDeepWater())
        {
            baseIn.m_stateType = static_cast<PhysicsStateType>(10);
            requestedMode = 1;
        }
        else
        {
            baseIn.m_stateType = static_cast<PhysicsStateType>(9);
        }
    }
    else
    {
        baseIn.m_stateType = static_cast<PhysicsStateType>(m_driverInput.m_hasDriver ? 8 : 10);
    }

    PhysicsContextOutput finalOut;
    if (requestedMode != 0)
    {
        PhysicsHelicopterContextInput heliIn;
        copyContextInputBase(heliIn, baseIn);
        PhysicsHelicopterContextOutput heliOut;

        heliIn.m_heliIn8C[0] = 0.0f;
        heliIn.m_heliIn8C[1] = 0.0f;
        heliIn.m_heliIn8C[2] = floatFromBits(kGravityZCmPerSec2Bits);
        const G4Vec3f &frontDir = getFrontDirection();
        heliIn.m_heliIn8C[3] = frontDir.x;
        heliIn.m_heliIn8C[4] = frontDir.y;
        heliIn.m_heliIn8C[5] = frontDir.z;
        heliIn.m_heliFlagA4 = isWheelTouchingGround();
        heliIn.m_heliFlagA5 = m_driverInput.m_hasDriver;

        if (!heliFlyingInfo->m_flag20 || isInDeepWater())
        {
            heliIn.m_heliFlagA6 = false;
            float gearVelDelta[6]{};
            sub_660A20(
                reinterpret_cast<uint32_t **>(gear),
                &dtParam,
                static_cast<int>(reinterpret_cast<uintptr_t>(gearControls)),
                gearVelDelta);
            sub_660F30(
                reinterpret_cast<uint32_t **>(gear),
                &dtParam,
                static_cast<int>(reinterpret_cast<uintptr_t>(gearControls)),
                gearVelDelta);
            sub_6616D0(reinterpret_cast<uint32_t **>(gear), &dtParam);

            for (int i = 0; i < 6; ++i)
            {
                heliIn.m_inputVecs08[i] += gearVelDelta[i];
            }
        }
        else
        {
            heliIn.m_heliFlagA6 = true;
        }

        m_context->update(heliIn, heliOut);
        if (heliOut.isValid())
        {
            finalOut.m_linearVel = heliOut.m_linearVel;
            finalOut.m_angularVel = heliOut.m_angularVel;
            m_vtolFields80[0] = 0;
            m_vtolFlag58 = false;
            m_vtolFlag59 = false;
        }
    }
    else
    {
        PhysicsAirplaneContextInput airIn;
        copyContextInputBase(airIn, baseIn);
        PhysicsAirplaneContextOutput airOut;

        airIn.m_aeroData8C = gear;
        airIn.m_airFlag91 = m_vtolFlag58;
        airIn.m_airFlag90 = m_vtolFlag59;
        airIn.m_airIn94[0] = (transitionTimer > 0.0f) ? 1.0f : 0.0f;
        airIn.m_airIn94[1] = 0.0f;
        airIn.m_airIn94[2] = 0.0f;
        airIn.m_airIn94[3] = floatFromBits(kGravityZCmPerSec2Bits);
        airIn.m_airIn94[4] = floatFromBits(m_vtolFields80[0]);
        std::memcpy(airIn.m_airControlsA8, gearControls, sizeof(airIn.m_airControlsA8));

        m_context->update(airIn, airOut);
        if (airOut.isValid())
        {
            finalOut.m_linearVel = airOut.m_linearVel;
            finalOut.m_angularVel = airOut.m_angularVel;
            m_vtolFields80[0] = airOut.m_airOut1C;
            m_vtolFlag58 = airOut.m_airFlag21;
            m_vtolFlag59 = airOut.m_airFlag20;
        }
    }

    if (finalOut.isValid())
    {
        const G4Vec3f prevAngVel = readVec3FromU32(&m_vtolFields80[1]);
        clampAngularVelocityDelta(finalOut.m_angularVel, prevAngVel, 0.35f, false);
        writeVec3ToU32(&m_vtolFields80[1], finalOut.m_angularVel);

        setLinearVelocity(finalOut.m_linearVel);
        setAngularVelocity(finalOut.m_angularVel);
    }

    for (int i = 15; i >= 0; --i)
    {
        sub_67E990(&contacts[i].m_bodyHandle, 0);
    }
}

// Binary VA: 0x657ec0
bool PhysicsVTOLBody::isAirborne() const
{
    return static_cast<uint8_t>(sub_657EC0(this)) != 0;
}

// Binary VA: 0x6585d0
bool PhysicsVTOLBody::isTouchingGround() const
{
    return static_cast<uint8_t>(sub_6585D0(this)) != 0;
}

// Binary VA: 0x67d910
const G4Vec3f &PhysicsVTOLBody::getFrontDirection() const
{
    return m_frontDirection;
}

// Binary VA: 0x67d920
void PhysicsVTOLBody::setFrontDirection(const G4Vec3f &dir)
{
    m_frontDirection = dir;
}

// ============================================================================
// 9. PhysicsHavokCarBody
// ============================================================================

void PhysicsHavokCarBody::VerifyLayout()
{
    struct TailProbe : public PhysicsHavokCarBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsHavokCarBody) == 0x64, "PhysicsHavokCarBody size mismatch");
    static_assert(alignof(PhysicsHavokCarBody) == 4, "PhysicsHavokCarBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x14, "PhysicsHavokCarBody nvsize mismatch");
    static_assert(offsetof(PhysicsHavokCarBody, m_vehicleBody) == 0x08, "PhysicsHavokCarBody::m_vehicleBody offset mismatch");
    static_assert(offsetof(PhysicsHavokCarBody, m_carParam0C) == 0x0c, "PhysicsHavokCarBody::m_carParam0C offset mismatch");
    static_assert(offsetof(PhysicsHavokCarBody, m_carParam10) == 0x10, "PhysicsHavokCarBody::m_carParam10 offset mismatch");
}

void PhysicsHavokCarBody::operator delete(void *ptr)
{
    hkRouterFree(ptr, 100);
}

// Binary VA: 0x6cba50 (C1)
PhysicsHavokCarBody::PhysicsHavokCarBody(void *world)
    : PhysicsBody(world)
    , PhysicsCarBody()
    , PhysicsHavokRigidBody()
    , m_vehicleBody(nullptr)
    , m_carParam0C(0.5f)
    , m_carParam10(1.0f)
{
}

// Binary VA: 0x6bae40 (D1) / 0x6bbef0 (D0)
PhysicsHavokCarBody::~PhysicsHavokCarBody()
{
    if (m_vehicleBody != nullptr)
    {
        G4_VCALL<void>(m_vehicleBody, 4);
    }
    m_vehicleBody = nullptr;
}

// Binary VA: 0x6d2f90
void PhysicsHavokCarBody::updateVehicleBodyInfo(uint32_t flags, const PhysicsVehicleBodyCInfo &info)
{
    if (m_vehicleBody != nullptr)
    {
        sub_693B50(
            0.0L,
            static_cast<int>(reinterpret_cast<uintptr_t>(m_vehicleBody)),
            static_cast<char>(flags),
            static_cast<int>(reinterpret_cast<uintptr_t>(&info)));
    }
}

// Binary VA: 0x6d31f0
void PhysicsHavokCarBody::UpdateDriverInput(const DriverInputInfo &in, float dt)
{
    if (m_vehicleBody != nullptr)
    {
        sub_690D40(
            static_cast<int>(reinterpret_cast<uintptr_t>(m_vehicleBody)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&in)),
            dt);
    }
}

// Binary VA: 0x6d31b0
void PhysicsHavokCarBody::getVehicleStatus(PhysicsVehicleStatus &out)
{
    if (m_vehicleBody != nullptr)
    {
        sub_691400(
            static_cast<int>(reinterpret_cast<uintptr_t>(m_vehicleBody)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&out)));
    }
}

// Binary VA: 0x6bc160
void PhysicsHavokCarBody::applyAction(float dt)
{
    if (isTouchingGround())
        return;

    const float invDt = 1.0f / dt;
    alignas(16) float worldUp[4] = { 0.0f, 0.0f, 1.0f, 0.0f };
    alignas(16) float chassisUp[4]{};
    alignas(16) float chassisFwd[4]{};

    auto *const hkRb = static_cast<uint8_t *>(getRigidbody());
    hkVector4f::setRotatedDir(
        reinterpret_cast<hkVector4f::Self *>(chassisUp),
        reinterpret_cast<const hkQuaternionf::Self *>(hkRb + 0x160),
        reinterpret_cast<const hkVector4f::Self *>(worldUp));

    const uint8_t *const vehInst =
        *reinterpret_cast<const uint8_t *const *>(reinterpret_cast<const uint8_t *>(m_vehicleBody) + 0x18);
    const uint8_t *const vehData = *reinterpret_cast<const uint8_t *const *>(vehInst + 0x1c);
    const float *const localForward = reinterpret_cast<const float *>(vehData + 0x50);

    hkVector4f::setRotatedDir(
        reinterpret_cast<hkVector4f::Self *>(chassisFwd),
        reinterpret_cast<const hkQuaternionf::Self *>(hkRb + 0x160),
        reinterpret_cast<const hkVector4f::Self *>(localForward));

    // Project world up onto plane perpendicular to chassis forward.
    const float negDot = -(chassisFwd[0] * worldUp[0] + chassisFwd[1] * worldUp[1] + chassisFwd[2] * worldUp[2]);
    const float projX = chassisFwd[0] * negDot + worldUp[0];
    const float projY = chassisFwd[1] * negDot + worldUp[1];
    const float projZ = chassisFwd[2] * negDot + worldUp[2];
    const float lenSq = projX * projX + projY * projY + projZ * projZ;

    float projNormX = 0.0f;
    float projNormY = 0.0f;
    float projNormZ = 0.0f;
    float rollAngle = kHalfPi;

    if (lenSq > 0.0f)
    {
        const float invLen = 1.0f / std::sqrt(lenSq);
        projNormX = projX * invLen;
        projNormY = projY * invLen;
        projNormZ = projZ * invLen;

        const float cosTheta = projNormX * chassisUp[0] + projNormY * chassisUp[1] + projNormZ * chassisUp[2];
        if (std::fabs(cosTheta) < 1.0f)
        {
            rollAngle = std::acos(cosTheta);
        }
        else
        {
            rollAngle = (cosTheta > 0.0f) ? 0.0f : kPi;
        }
    }

    // Determine roll sign by comparing dominant component of (chassisUp x projNorm) vs chassisFwd.
    const float crossX = chassisUp[1] * projNormZ - projNormY * chassisUp[2];
    const float crossY = chassisUp[2] * projNormX - projNormZ * chassisUp[0];
    const float crossZ = chassisUp[0] * projNormY - projNormX * chassisUp[1];

    float domCross = (std::fabs(crossY) < std::fabs(crossX)) ? crossX : crossY;
    if (!(std::fabs(domCross) > std::fabs(crossZ)))
        domCross = crossZ;

    float domFwd = (std::fabs(chassisFwd[1]) < std::fabs(chassisFwd[0])) ? chassisFwd[0] : chassisFwd[1];
    if (std::fabs(domFwd) <= std::fabs(chassisFwd[2]))
        domFwd = chassisFwd[2];

    if ((domFwd < 0.0f) != (domCross < 0.0f))
        rollAngle = -rollAngle;

    const auto *const angVel = reinterpret_cast<const float *>(hkRb + 0x1c0);
    const float dampScale = invDt * m_carParam0C;
    const float rightingScale = (invDt * m_carParam10) * rollAngle;

    alignas(16) float impulse[4] = {
        chassisFwd[0] * rightingScale - angVel[0] * dampScale,
        chassisFwd[1] * rightingScale - angVel[1] * dampScale,
        chassisFwd[2] * rightingScale - angVel[2] * dampScale,
        chassisFwd[3] * rightingScale - angVel[3] * dampScale,
    };

    hkpEntity::activate(reinterpret_cast<hkpEntity::Self *>(hkRb));
    G4_VCALL<void>(hkRb + 0xe0, 0x68, impulse);
}

// Binary VA: 0x6d2eb0
PhysicsBody *PhysicsHavokCarBody::getBodyPart(uint32_t part)
{
    if (m_vehicleBody == nullptr)
        return nullptr;
    return reinterpret_cast<PhysicsBody *>(sub_694010(
        0.0L,
        reinterpret_cast<uint32_t *>(m_vehicleBody),
        static_cast<int>(part)));
}

// Binary VA: 0x6d38a0 (sret)
G4Mat4f PhysicsHavokCarBody::getWheelTransform(int32_t wheelIdx) const
{
    if (m_vehicleBody == nullptr)
        return makeIdentityMat4();
    G4Mat4f out{};
    sub_6922C0(out.m, static_cast<int>(reinterpret_cast<uintptr_t>(m_vehicleBody)), wheelIdx);
    return out;
}

// Binary VA: 0x6d37d0 (sret)
G4Mat4f PhysicsHavokCarBody::getWheelTransformWS(int32_t wheelIdx) const
{
    if (m_vehicleBody == nullptr)
        return makeIdentityMat4();
    G4Mat4f out{};
    sub_691DC0(out.m, static_cast<int>(reinterpret_cast<uintptr_t>(m_vehicleBody)), wheelIdx);
    return out;
}

// Binary VA: 0x6d3140 (sret)
G4Vec3f PhysicsHavokCarBody::getWheelPosition(int32_t wheelIdx) const
{
    if (m_vehicleBody == nullptr)
        return G4Vec3f{ 0.0f, 0.0f, 0.0f };
    G4Vec3f out{};
    sub_6926B0(&out.x, static_cast<int>(reinterpret_cast<uintptr_t>(m_vehicleBody)), wheelIdx);
    return out;
}

// Binary VA: 0x6d32e0 (sret)
G4Quatf PhysicsHavokCarBody::getWheelRotation(int32_t wheelIdx) const
{
    if (m_vehicleBody == nullptr)
        return G4Quatf{ 0.0f, 0.0f, 0.0f, 1.0f };
    // Use an 8-byte aligned buffer for ARM32 double* safety before copying into G4Quatf.
    alignas(8) double alignedQuat[2]{};
    sub_692770(alignedQuat, static_cast<int>(reinterpret_cast<uintptr_t>(m_vehicleBody)), wheelIdx);
    G4Quatf out{};
    std::memcpy(&out, alignedQuat, sizeof(out));
    return out;
}

// Binary VA: 0x6d2ef0
int32_t PhysicsHavokCarBody::getWheelMaterialId(int32_t wheelIdx) const
{
    if (m_vehicleBody == nullptr)
        return 0;
    return sub_693CE0(
        static_cast<int>(reinterpret_cast<uintptr_t>(m_vehicleBody)),
        static_cast<unsigned int>(wheelIdx));
}

// Binary VA: 0x6bad80
const PhysicsBody *PhysicsHavokCarBody::getWheelCollideBody(int32_t wheelIdx) const
{
    if (m_vehicleBody == nullptr)
        return nullptr;
    return reinterpret_cast<const PhysicsBody *>(static_cast<uintptr_t>(
        sub_6911C0(static_cast<int>(reinterpret_cast<uintptr_t>(m_vehicleBody)), wheelIdx)));
}

// Binary VA: 0x6bad10 (sret)
G4Vec3f PhysicsHavokCarBody::getWheelCollidePosition(int32_t wheelIdx) const
{
    if (m_vehicleBody == nullptr)
        return G4Vec3f{ 0.0f, 0.0f, 0.0f };
    G4Vec3f out{};
    sub_691210(&out.x, static_cast<int>(reinterpret_cast<uintptr_t>(m_vehicleBody)), wheelIdx);
    return out;
}

// Binary VA: 0x6baca0 (sret)
G4Vec3f PhysicsHavokCarBody::getWheelCollideNormal(int32_t wheelIdx) const
{
    if (m_vehicleBody == nullptr)
        return G4Vec3f{ 0.0f, 0.0f, 0.0f };
    G4Vec3f out{};
    sub_691300(
        reinterpret_cast<uint32_t *>(&out),
        static_cast<int>(reinterpret_cast<uintptr_t>(m_vehicleBody)),
        wheelIdx);
    return out;
}

// Binary VA: 0x6bac70
int32_t PhysicsHavokCarBody::getNumberOfWheelsTouchingGround() const
{
    if (m_vehicleBody == nullptr)
        return 0;
    return sub_691380(static_cast<int>(reinterpret_cast<uintptr_t>(m_vehicleBody)));
}

// Binary VA: 0x6d3100
bool PhysicsHavokCarBody::getWheelTyremarkPositionAndWeightList(int32_t wheelIdx, G4VectorRaw &outList)
{
    if (m_vehicleBody == nullptr)
        return false;
    return static_cast<uint8_t>(sub_6AB890(
        static_cast<int>(reinterpret_cast<uintptr_t>(m_vehicleBody)),
        wheelIdx,
        static_cast<int>(reinterpret_cast<uintptr_t>(&outList)))) != 0;
}

// Binary VA: 0x6d3010
bool PhysicsHavokCarBody::isWheelTouchingGround() const
{
    if (m_vehicleBody == nullptr)
        return false;
    return static_cast<uint8_t>(sub_6910E0(
        static_cast<int>(reinterpret_cast<uintptr_t>(m_vehicleBody)))) != 0;
}

// Binary VA: 0x6d2fd0
bool PhysicsHavokCarBody::isWheelTouchingGround(int32_t wheelIdx) const
{
    if (m_vehicleBody == nullptr)
        return false;
    return static_cast<uint8_t>(sub_691080(
        static_cast<int>(reinterpret_cast<uintptr_t>(m_vehicleBody)),
        wheelIdx)) != 0;
}

// Binary VA: 0x6badc0 (sret)
G4VectorRaw PhysicsHavokCarBody::getSuspensionInfos() const
{
    if (m_vehicleBody == nullptr)
        return G4VectorRaw{ nullptr, nullptr, nullptr };
    G4VectorRaw out{};
    sub_692850(
        reinterpret_cast<int *>(&out),
        static_cast<int>(reinterpret_cast<uintptr_t>(m_vehicleBody)));
    return out;
}

// Binary VA: 0x6bbb20
bool PhysicsHavokCarBody::Create(const PhysicsBodyCInfo &info)
{
    if (m_vehicleBody != nullptr || info.GetType() != 8u || !PhysicsBody::Create(info))
        return false;

    auto *const vehicleImpl = static_cast<uint32_t *>(hkRouterAlloc(224));
    sub_690B00(vehicleImpl);
    m_vehicleBody = reinterpret_cast<PhysicsHavokVehicleBody *>(vehicleImpl);

    const auto &vehInfo = *reinterpret_cast<const PhysicsVehicleBodyCInfoView *>(&info);
    m_carParam0C = vehInfo.m_carAirDamping;
    m_carParam10 = vehInfo.m_carAirRighting;

    if (static_cast<uint8_t>(sub_692CB0(
            0.0L,
            vehicleImpl,
            static_cast<int>(reinterpret_cast<uintptr_t>(&info)),
            reinterpret_cast<uint32_t *>(this))) != 0)
    {
        return PostCreate(info);
    }

    if (m_vehicleBody != nullptr)
    {
        G4_VCALL<void>(m_vehicleBody, 4);
    }
    m_vehicleBody = nullptr;
    return false;
}

// Binary VA: 0x6baa20
void PhysicsHavokCarBody::Destroy()
{
    if (m_vehicleBody != nullptr)
    {
        G4_VCALL<void>(m_vehicleBody, 4);
    }
    m_vehicleBody = nullptr;
}

// Binary VA: 0x6d2620
const void *PhysicsHavokCarBody::getThis() const
{
    return this;
}

// Binary VA: 0x6d2680
void *PhysicsHavokCarBody::getRigidbody() const
{
    if (m_vehicleBody == nullptr)
        return nullptr;
    uint8_t *const veh = *reinterpret_cast<uint8_t **>(reinterpret_cast<uint8_t *>(m_vehicleBody) + 24);
    if (veh == nullptr)
        return nullptr;
    return *reinterpret_cast<void **>(veh + 24);
}

// Binary VA: 0x6d3060
bool PhysicsHavokCarBody::isTouchingGround() const
{
    if (m_vehicleBody == nullptr)
        return false;
    return static_cast<uint8_t>(sub_692A90(
        static_cast<int>(reinterpret_cast<uintptr_t>(m_vehicleBody)))) != 0;
}

// Binary VA: 0x6d2660
bool PhysicsHavokCarBody::isFixed() const
{
    return false;
}

// Binary VA: 0x6d30c0 (x86 0x693a80 ignores bool flag)
void PhysicsHavokCarBody::setPosition(const G4Vec3f &pos, bool /*flag*/)
{
    if (m_vehicleBody != nullptr)
    {
        sub_693A80(
            m_vehicleBody,
            const_cast<float *>(&pos.x));
    }
}

// Binary VA: 0x6d2f50
void PhysicsHavokCarBody::enableCollision(bool enable)
{
    if (m_vehicleBody != nullptr)
    {
        sub_692B70(
            static_cast<int>(reinterpret_cast<uintptr_t>(m_vehicleBody)),
            static_cast<char>(enable ? 1 : 0));
    }
}

// ============================================================================
// 10. PhysicsHavokBoatBody
// ============================================================================

void PhysicsHavokBoatBody::VerifyLayout()
{
    struct TailProbe : public PhysicsHavokBoatBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsHavokBoatBody) == 0xa8, "PhysicsHavokBoatBody size mismatch");
    static_assert(alignof(PhysicsHavokBoatBody) == 4, "PhysicsHavokBoatBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x58, "PhysicsHavokBoatBody nvsize mismatch");
    static_assert(offsetof(PhysicsHavokBoatBody, m_rigidBody) == 0x54, "PhysicsHavokBoatBody::m_rigidBody offset mismatch");
}

void PhysicsHavokBoatBody::operator delete(void *ptr)
{
    hkRouterFree(ptr, 168);
}

// Binary VA: 0x6cb070 (C1)
PhysicsHavokBoatBody::PhysicsHavokBoatBody(void *world)
    : PhysicsBody(world)
    , PhysicsBoatBody()
    , PhysicsHavokRigidBody()
    , m_rigidBody(nullptr)
{
}

// Binary VA: 0x6bd4d0 (D1) / 0x6bd5c0 (D0)
PhysicsHavokBoatBody::~PhysicsHavokBoatBody()
{
    releaseHkAction(m_rigidBody);
}

// Binary VA: 0x6baa50
bool PhysicsHavokBoatBody::isChassisTouchingGround() const
{
    return m_rigidBody != nullptr && _isRigidBodyTouchingGround();
}

// Binary VA: 0x6c1100
bool PhysicsHavokBoatBody::Create(const PhysicsBodyCInfo &info)
{
    if (m_rigidBody != nullptr || !PhysicsBoatBody::Create(info))
        return false;

    auto *const hkRb = G4_VCALL<uint8_t *>(m_world, 0xa0, info.m_name0C.data, 0, 0, 1);
    if (hkRb == nullptr)
        return false;

    void *const action = hkRouterAlloc(36);
    sub_6CB360(
        static_cast<hkpUnaryAction::Self *>(action),
        reinterpret_cast<hkpEntity::Self *>(hkRb),
        static_cast<int>(reinterpret_cast<uintptr_t>(static_cast<PhysicsBody *>(this))));
    m_rigidBody = action;

    hkStringPtr::opAssign(
        reinterpret_cast<hkStringPtr::Self *>(hkRb + 0x78),
        reinterpret_cast<hkString::Self *>(info.m_name08.data));

    if (!PostCreate(info) || *reinterpret_cast<void **>(hkRb + 0x08) == nullptr)
        return false;

    G4_VCALL<void>(m_rigidBody, 0x34);

    alignas(16) uint32_t comLocal[4] = { info.m_pad6C[0], info.m_pad6C[1], info.m_pad6C[2], 0u };
    hkpRigidBody::setCenterOfMassLocal(
        reinterpret_cast<hkpRigidBody::Self *>(hkRb),
        reinterpret_cast<const hkVector4f::Self *>(comLocal));

    HkMassPropertiesRaw massProps{};
    massProps.m_mass = info.m_mass;
    void *const shape = *reinterpret_cast<void **>(hkRb + 0x10);
    hkpInertiaTensorComputer::computeShapeVolumeMassProperties(
        static_cast<hkpInertiaTensorComputer::Self *>(shape),
        reinterpret_cast<const hkcdShape::Self *>(static_cast<uintptr_t>(floatBits(info.m_mass))), // G4_PTR32
        reinterpret_cast<int32_t *>(&massProps));
    hkpRigidBody::setInertiaLocal(
        reinterpret_cast<hkpRigidBody::Self *>(hkRb),
        reinterpret_cast<const hkMatrix3f::Self *>(massProps.m_inertiaTensor));

    *reinterpret_cast<PhysicsBody **>(hkRb + 0x0c) = static_cast<PhysicsBody *>(this);
    *reinterpret_cast<uint16_t *>(hkRb + 0x196) = 0x4020u;
    sub_6B4810(hkRb);
    return true;
}

// Binary VA: 0x6d2590
bool PhysicsHavokBoatBody::isFixed() const
{
    return false;
}

// Binary VA: 0x6bcfb0
void PhysicsHavokBoatBody::Destroy()
{
    releaseHkAction(m_rigidBody);
}

// Binary VA: 0x6d2550
const void *PhysicsHavokBoatBody::getThis() const
{
    return this;
}

// Binary VA: 0x6d25b0
void *PhysicsHavokBoatBody::getRigidbody() const
{
    return *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(m_rigidBody) + 24);
}

// ============================================================================
// 11. PhysicsHavokHelicopterBody
// ============================================================================

void PhysicsHavokHelicopterBody::VerifyLayout()
{
    struct TailProbe : public PhysicsHavokHelicopterBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsHavokHelicopterBody) == 0xb8, "PhysicsHavokHelicopterBody size mismatch");
    static_assert(alignof(PhysicsHavokHelicopterBody) == 4, "PhysicsHavokHelicopterBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x68, "PhysicsHavokHelicopterBody nvsize mismatch");
    static_assert(offsetof(PhysicsHavokHelicopterBody, m_rigidBody) == 0x64, "PhysicsHavokHelicopterBody::m_rigidBody offset mismatch");
}

void PhysicsHavokHelicopterBody::operator delete(void *ptr)
{
    hkRouterFree(ptr, 184);
}

// Binary VA: inlined in PhysicsHavokWorld::CreateBodyImpl (0x6a1020 case 128)
PhysicsHavokHelicopterBody::PhysicsHavokHelicopterBody(void *world)
    : PhysicsBody(world)
    , PhysicsHelicopterBody()
    , PhysicsHavokRigidBody()
    , m_rigidBody(nullptr)
{
}

// Binary VA: 0x6ac950 (D1) / 0x6acda0 (D0)
PhysicsHavokHelicopterBody::~PhysicsHavokHelicopterBody()
{
    releaseHkAction(m_rigidBody);
}

// Binary VA: 0x688a20
bool PhysicsHavokHelicopterBody::isChassisTouchingGround() const
{
    return m_rigidBody != nullptr && _isRigidBodyTouchingGround();
}

// Binary VA: 0x68ef60
bool PhysicsHavokHelicopterBody::Create(const PhysicsBodyCInfo &info)
{
    return static_cast<uint8_t>(sub_68EF60(
        reinterpret_cast<uint32_t *>(this),
        &info)) != 0;
}

// Binary VA: 0x6b14f0
bool PhysicsHavokHelicopterBody::isFixed() const
{
    return false;
}

// Binary VA: 0x68d900
void PhysicsHavokHelicopterBody::Destroy()
{
    sub_68D900(this);
}

// Binary VA: 0x6b14b0
const void *PhysicsHavokHelicopterBody::getThis() const
{
    return this;
}

// Binary VA: 0x6b1510
void *PhysicsHavokHelicopterBody::getRigidbody() const
{
    return *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(m_rigidBody) + 24);
}

// ============================================================================
// 12. PhysicsHavokJetpackBody (v1.8.2f NEW)
// ============================================================================

void PhysicsHavokJetpackBody::VerifyLayout()
{
    struct TailProbe : public PhysicsHavokJetpackBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsHavokJetpackBody) == 0xbc, "PhysicsHavokJetpackBody size mismatch");
    static_assert(alignof(PhysicsHavokJetpackBody) == 4, "PhysicsHavokJetpackBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x6c, "PhysicsHavokJetpackBody nvsize mismatch");
    static_assert(offsetof(PhysicsHavokJetpackBody, m_rigidBody) == 0x68, "PhysicsHavokJetpackBody::m_rigidBody offset mismatch");
}

void PhysicsHavokJetpackBody::operator delete(void *ptr)
{
    hkRouterFree(ptr, 188);
}

// Binary VA: inlined in PhysicsHavokWorld::CreateBodyImpl (0x6a1020 case 256)
PhysicsHavokJetpackBody::PhysicsHavokJetpackBody(void *world)
    : PhysicsBody(world)
    , PhysicsJetpackBody()
    , PhysicsHavokRigidBody()
    , m_rigidBody(nullptr)
{
}

// Binary VA: 0x6ac8a0 (D1) / 0x6ace80 (D0)
PhysicsHavokJetpackBody::~PhysicsHavokJetpackBody()
{
    releaseHkAction(m_rigidBody);
}

// Binary VA: 0x688a00
bool PhysicsHavokJetpackBody::isChassisTouchingGround() const
{
    return m_rigidBody != nullptr && _isRigidBodyTouchingGround();
}

// Binary VA: 0x68ed50
bool PhysicsHavokJetpackBody::Create(const PhysicsBodyCInfo &info)
{
    return static_cast<uint8_t>(sub_68ED50(
        reinterpret_cast<uint32_t *>(this),
        &info)) != 0;
}

// Binary VA: 0x6b1580
bool PhysicsHavokJetpackBody::isFixed() const
{
    return false;
}

// Binary VA: 0x68d8b0
void PhysicsHavokJetpackBody::Destroy()
{
    sub_68D8B0(this);
}

// Binary VA: 0x6b1540
const void *PhysicsHavokJetpackBody::getThis() const
{
    return this;
}

// Binary VA: 0x6b15a0
void *PhysicsHavokJetpackBody::getRigidbody() const
{
    return *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(m_rigidBody) + 24);
}

// ============================================================================
// 13. PhysicsHavokAirplaneBody
// ============================================================================

void PhysicsHavokAirplaneBody::VerifyLayout()
{
    struct TailProbe : public PhysicsHavokAirplaneBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsHavokAirplaneBody) == 0xd4, "PhysicsHavokAirplaneBody size mismatch");
    static_assert(alignof(PhysicsHavokAirplaneBody) == 4, "PhysicsHavokAirplaneBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x84, "PhysicsHavokAirplaneBody nvsize mismatch");
    static_assert(offsetof(PhysicsHavokAirplaneBody, m_rigidBody) == 0x80, "PhysicsHavokAirplaneBody::m_rigidBody offset mismatch");
}

void PhysicsHavokAirplaneBody::operator delete(void *ptr)
{
    hkRouterFree(ptr, 212);
}

// Binary VA: 0x6cae70 (C1)
PhysicsHavokAirplaneBody::PhysicsHavokAirplaneBody(void *world)
    : PhysicsBody(world)
    , PhysicsAirplaneBody()
    , PhysicsHavokRigidBody()
    , m_rigidBody(nullptr)
{
}

// Binary VA: 0x6bd2a0 (D1) / 0x6bd3a0 (D0)
PhysicsHavokAirplaneBody::~PhysicsHavokAirplaneBody()
{
    releaseHkAction(m_rigidBody);
}

// Binary VA: 0x6baa80
bool PhysicsHavokAirplaneBody::isChassisTouchingGround() const
{
    return m_rigidBody != nullptr && _isRigidBodyTouchingGround();
}

// Binary VA: 0x6c13b0 (_Z10sub_6C13B0Pji in Core/RecoveredDecompFuncs.inl)
bool PhysicsHavokAirplaneBody::Create(const PhysicsBodyCInfo &info)
{
    return static_cast<uint8_t>(sub_6C13B0(
        reinterpret_cast<uint32_t *>(this),
        &info)) != 0;
}

// Binary VA: 0x6d2500
bool PhysicsHavokAirplaneBody::isFixed() const
{
    return false;
}

// Binary VA: 0x6bd040
void PhysicsHavokAirplaneBody::Destroy()
{
    releaseHkAction(m_rigidBody);
}

// Binary VA: 0x6d24c0
const void *PhysicsHavokAirplaneBody::getThis() const
{
    return this;
}

// Binary VA: 0x6d2520
void *PhysicsHavokAirplaneBody::getRigidbody() const
{
    return *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(m_rigidBody) + 24);
}

// ============================================================================
// 14. PhysicsHavokMotoBody
// ============================================================================

void PhysicsHavokMotoBody::VerifyLayout()
{
    struct TailProbe : public PhysicsHavokMotoBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsHavokMotoBody) == 0xe8, "PhysicsHavokMotoBody size mismatch");
    static_assert(alignof(PhysicsHavokMotoBody) == 4, "PhysicsHavokMotoBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x98, "PhysicsHavokMotoBody nvsize mismatch");
    static_assert(offsetof(PhysicsHavokMotoBody, m_vehicleBody) == 0x94, "PhysicsHavokMotoBody::m_vehicleBody offset mismatch");
}

void PhysicsHavokMotoBody::operator delete(void *ptr)
{
    hkRouterFree(ptr, 232);
}

// Binary VA: inlined in PhysicsHavokWorld::CreateBodyImpl (0x6a1020 case 16)
PhysicsHavokMotoBody::PhysicsHavokMotoBody(void *world)
    : PhysicsBody(world)
    , PhysicsMotoBody()
    , PhysicsHavokRigidBody()
    , m_vehicleBody(nullptr)
{
}

// Binary VA: 0x6ac7f0 (D1) / 0x6acff0 (D0)
PhysicsHavokMotoBody::~PhysicsHavokMotoBody()
{
    if (m_vehicleBody != nullptr)
    {
        G4_VCALL<void>(m_vehicleBody, 4);
        m_vehicleBody = nullptr;
    }
}

// Binary VA: 0x6b3b30
void PhysicsHavokMotoBody::updateVehicleBodyInfo(uint32_t flags, const PhysicsVehicleBodyCInfo &info)
{
    if (m_vehicleBody == nullptr)
        return;

    const auto &vehInfo = *reinterpret_cast<const PhysicsVehicleBodyCInfoView *>(&info);
    uint8_t *const vehInst =
        *reinterpret_cast<uint8_t **>(reinterpret_cast<uint8_t *>(m_vehicleBody) + 0x18);

    if ((flags & 4u) != 0)
    {
        uint8_t *const transmission = *reinterpret_cast<uint8_t **>(vehInst + 0x2c);
        const float topSpeedMph = kKmhToMph * vehInfo.m_topSpeedKmh;
        const float topGearRatio = vehInfo.m_gearRatios[vehInfo.m_numGears];
        const float primaryRatio = static_cast<float>(
            hkpVehicleDefaultTransmission::calculatePrimaryTransmissionRatio(
                reinterpret_cast<hkpVehicleDefaultTransmission::Self *>(
                    static_cast<uintptr_t>(floatBits(topSpeedMph))), // G4_PTR32
                vehInfo.m_wheelRadius,
                vehInfo.m_maxRpmTrans,
                topGearRatio));
        *reinterpret_cast<float *>(transmission + 0x10) = primaryRatio;
    }

    if ((flags & 2u) != 0)
    {
        uint8_t *const engine = *reinterpret_cast<uint8_t **>(vehInst + 0x28);
        *reinterpret_cast<uint32_t *>(engine + 0x14) = vehInfo.m_engineMaxTorque;
    }

    if ((flags & 8u) != 0)
    {
        sub_689E50(
            static_cast<int>(reinterpret_cast<uintptr_t>(m_vehicleBody)),
            static_cast<int>(reinterpret_cast<uintptr_t>(&info)));
    }
}

// Binary VA: 0x690fe0
void PhysicsHavokMotoBody::UpdateDriverInput(const DriverInputInfo &in, float dt)
{
    sub_690FE0(
        this,
        &in,
        dt);
}

// Binary VA: 0x6b2dc0
void PhysicsHavokMotoBody::getVehicleStatus(PhysicsVehicleStatus &out)
{
    if (m_vehicleBody == nullptr)
        return;

    uint8_t *const vehInst =
        *reinterpret_cast<uint8_t **>(reinterpret_cast<uint8_t *>(m_vehicleBody) + 0x18);

    // Explicit int8_t: x86 movsx [eax+0x8d] sign-extends m_currentGear (-1 = reverse).
    out.m_gear = static_cast<int32_t>(*reinterpret_cast<const int8_t *>(vehInst + 0x8d));
    out.m_rpm = *reinterpret_cast<const float *>(vehInst + 0xa4);

    const float speedKmh = static_cast<float>(G4_VCALL<double>(vehInst, 0x3c));
    out.m_speedKmh = speedKmh;
    out.m_field08 = speedKmh * kKmhToMph;
    *reinterpret_cast<uint8_t *>(out.m_tail10) = (vehInst[0x8c] != 0) ? 1u : 0u;

    if (m_driverInput.m_reverse)
        out.m_rpm = 0.0f;
}

// Binary VA: 0x682770
void PhysicsHavokMotoBody::applyAction(float dt)
{
    stepAction(dt);
}

// Binary VA: 0x6b3f90 (sret)
G4Mat4f PhysicsHavokMotoBody::getWheelTransform(int32_t wheelIdx) const
{
    G4Mat4f out{};
    sub_6B3F90(
        out.m,
        this,
        wheelIdx);
    return out;
}

// Binary VA: 0x6b5aa0 (sret)
G4Mat4f PhysicsHavokMotoBody::getWheelTransformWS(int32_t wheelIdx) const
{
    G4Mat4f out{};
    sub_6B5AA0(
        &out,
        this,
        wheelIdx);
    return out;
}

// Binary VA: 0x6b3c20 (sret)
G4Vec3f PhysicsHavokMotoBody::getWheelPosition(int32_t wheelIdx) const
{
    G4Vec3f out{};
    sub_6B3C20(
        &out.x,
        this,
        wheelIdx);
    return out;
}

// Binary VA: 0x6b3750 (sret)
G4Quatf PhysicsHavokMotoBody::getWheelRotation(int32_t wheelIdx) const
{
    alignas(8) double alignedQuat[2]{};
    sub_6B3750(
        alignedQuat,
        this,
        wheelIdx);
    G4Quatf out{};
    std::memcpy(&out, alignedQuat, sizeof(out));
    return out;
}

// Binary VA: 0x6b1660
int32_t PhysicsHavokMotoBody::getWheelMaterialId(int32_t wheelIdx) const
{
    return sub_6B1660(
        this,
        static_cast<unsigned int>(wheelIdx));
}

// Binary VA: 0x687f60
const PhysicsBody *PhysicsHavokMotoBody::getWheelCollideBody(int32_t wheelIdx) const
{
    return reinterpret_cast<const PhysicsBody *>(static_cast<uintptr_t>(
        sub_687F60(this, wheelIdx)));
}

// Binary VA: 0x68a1b0 (sret)
G4Vec3f PhysicsHavokMotoBody::getWheelCollidePosition(int32_t wheelIdx) const
{
    G4Vec3f out{};
    sub_68A1B0(
        &out.x,
        this,
        wheelIdx);
    return out;
}

// Binary VA: 0x6885d0 (sret)
G4Vec3f PhysicsHavokMotoBody::getWheelCollideNormal(int32_t wheelIdx) const
{
    G4Vec3f out{};
    sub_6885D0(
        reinterpret_cast<uint32_t *>(&out),
        this,
        wheelIdx);
    return out;
}

// Binary VA: 0x68b230
int32_t PhysicsHavokMotoBody::getNumberOfWheelsTouchingGround() const
{
    return sub_68B230(this);
}

// Binary VA: 0x6b7270
bool PhysicsHavokMotoBody::getWheelTyremarkPositionAndWeightList(int32_t wheelIdx, G4VectorRaw &outList)
{
    return static_cast<uint8_t>(sub_6B7270(
        this,
        wheelIdx,
        &outList)) != 0;
}

// Binary VA: 0x6b4650
bool PhysicsHavokMotoBody::isWheelTouchingGround() const
{
    return static_cast<uint8_t>(sub_6B4650(this)) != 0;
}

// Binary VA: 0x6b3840
bool PhysicsHavokMotoBody::isWheelTouchingGround(int32_t wheelIdx) const
{
    return static_cast<uint8_t>(sub_6B3840(
        this,
        wheelIdx)) != 0;
}

// Binary VA: 0x6ab8f0 (sret)
G4VectorRaw PhysicsHavokMotoBody::getSuspensionInfos() const
{
    G4VectorRaw out{};
    sub_6AB8F0(
        reinterpret_cast<uint32_t *>(&out),
        this);
    return out;
}

// Binary VA: 0x6b2f70
bool PhysicsHavokMotoBody::isChassisTouchingGround() const
{
    return static_cast<uint8_t>(sub_6B2F70(this)) != 0;
}

// Binary VA: 0x682760 (nop)
void PhysicsHavokMotoBody::putUpRightMotorcycle()
{
}

// Binary VA: 0x693660
bool PhysicsHavokMotoBody::Create(const PhysicsBodyCInfo &info)
{
    return static_cast<uint8_t>(sub_693660(
        reinterpret_cast<uint32_t *>(this),
        &info)) != 0;
}

// Binary VA: 0x682730
void PhysicsHavokMotoBody::Destroy()
{
    sub_682730(this);
}

// Binary VA: 0x6b15d0
const void *PhysicsHavokMotoBody::getThis() const
{
    return this;
}

// Binary VA: 0x6b1630
void *PhysicsHavokMotoBody::getRigidbody() const
{
    if (m_vehicleBody == nullptr)
        return nullptr;
    uint8_t *const veh = *reinterpret_cast<uint8_t **>(reinterpret_cast<uint8_t *>(m_vehicleBody) + 24);
    if (veh == nullptr)
        return nullptr;
    return *reinterpret_cast<void **>(veh + 24);
}

// Binary VA: 0x6b4720
bool PhysicsHavokMotoBody::isTouchingGround() const
{
    return static_cast<uint8_t>(sub_6B4720(this)) != 0;
}

// Binary VA: 0x6b1610
bool PhysicsHavokMotoBody::isFixed() const
{
    return false;
}

// Binary VA: 0x6b4520
void PhysicsHavokMotoBody::enableCollision(bool enable)
{
    sub_6B4520(
        this,
        static_cast<char>(enable ? 1 : 0));
}

// Binary VA: 0x6b42e0 (x86 ignores bool flag)
void PhysicsHavokMotoBody::setPosition(const G4Vec3f &pos, bool /*flag*/)
{
    sub_6B42E0(
        this,
        const_cast<float *>(&pos.x));
}

// ============================================================================
// 15. PhysicsHavokVTOLBody
// ============================================================================

void PhysicsHavokVTOLBody::VerifyLayout()
{
    struct TailProbe : public PhysicsHavokVTOLBody {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsHavokVTOLBody) == 0xe8, "PhysicsHavokVTOLBody size mismatch");
    static_assert(alignof(PhysicsHavokVTOLBody) == 4, "PhysicsHavokVTOLBody align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x98, "PhysicsHavokVTOLBody nvsize mismatch");
    static_assert(offsetof(PhysicsHavokVTOLBody, m_rigidBody) == 0x94, "PhysicsHavokVTOLBody::m_rigidBody offset mismatch");
}

void PhysicsHavokVTOLBody::operator delete(void *ptr)
{
    hkRouterFree(ptr, 232);
}

// Binary VA: inlined in PhysicsHavokWorld::CreateBodyImpl (0x6a1020 case 512)
PhysicsHavokVTOLBody::PhysicsHavokVTOLBody(void *world)
    : PhysicsBody(world)
    , PhysicsVTOLBody()
    , PhysicsHavokRigidBody()
    , m_rigidBody(nullptr)
{
}

// Binary VA: 0x6ac720 (D1) / 0x6acca0 (D0)
PhysicsHavokVTOLBody::~PhysicsHavokVTOLBody()
{
    releaseHkAction(m_rigidBody);
}

// Binary VA: 0x68da00
bool PhysicsHavokVTOLBody::Create(const PhysicsBodyCInfo &info)
{
    return static_cast<uint8_t>(sub_68DA00(
        reinterpret_cast<uint32_t *>(this),
        &info)) != 0;
}

// Binary VA: 0x688c50
bool PhysicsHavokVTOLBody::isChassisTouchingGround() const
{
    if (m_rigidBody == nullptr)
        return false;

    uint8_t *const selfRb =
        *reinterpret_cast<uint8_t **>(reinterpret_cast<uint8_t *>(m_rigidBody) + 0x18);

    HkArrayRaw<HkCollisionEntryRaw> entries{ nullptr, 0, static_cast<int32_t>(0x80000000u) };
    hkpLinkedCollidable::getCollisionEntriesSorted(
        static_cast<int>(reinterpret_cast<uintptr_t>(selfRb + 0x10)),
        static_cast<int>(reinterpret_cast<uintptr_t>(&entries)),
        nullptr);

    bool touchingGround = false;
    for (int32_t i = 0; i < entries.m_size; ++i)
    {
        HkAgentEntryRaw *const agent = entries.m_data[i].m_agentEntry;
        uint32_t *const contactMgr = agent->m_contactMgr;
        if (contactMgr[2] != 0)
            continue;

        HkArrayRaw<uint16_t> contactIds{ nullptr, 0, static_cast<int32_t>(0x80000000u) };
        G4_VCALL<void>(contactMgr, 0x38, &contactIds);

        PhysicsBody *otherBody = nullptr;
        if (contactIds.m_size != 0)
        {
            // Explicit int8_t: x86 movsx [coll+0x10] sign-extends hkpCollidable::m_ownerOffset (typically -16).
            uint8_t *const ownerA =
                agent->m_collidableA + *reinterpret_cast<const int8_t *>(agent->m_collidableA + 0x10);
            if (ownerA == selfRb)
            {
                uint8_t *const ownerB =
                    agent->m_collidableB + *reinterpret_cast<const int8_t *>(agent->m_collidableB + 0x10);
                if (ownerB != selfRb)
                    otherBody = *reinterpret_cast<PhysicsBody **>(ownerB + 0x0c);
            }
            else
            {
                otherBody = *reinterpret_cast<PhysicsBody **>(ownerA + 0x0c);
            }
        }

        freeHkArray(contactIds);

        if (otherBody != nullptr && otherBody->isGround())
        {
            touchingGround = true;
            break;
        }
    }

    freeHkArray(entries);
    return touchingGround;
}

// Binary VA: 0x68d7f0
void PhysicsHavokVTOLBody::Destroy()
{
    sub_68D7F0(this);
}

// Binary VA: 0x6b17b0
const void *PhysicsHavokVTOLBody::getThis() const
{
    return this;
}

// Binary VA: 0x6b17d0
void *PhysicsHavokVTOLBody::getRigidbody() const
{
    return *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(m_rigidBody) + 24);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12d: Game Physics Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204C50C, _ZTC21PhysicsHelicopterBody0_18PhysicsVehicleBody, 12); // [ZTC_SUB_0] 0x204c50c
G4_BIND_VTABLE(off_204C680, _ZTC21PhysicsHelicopterBody0_18PhysicsVehicleBody, 384); // [ZTC_SUB_1] 0x204c680
G4_BIND_VTABLE(off_204C7CC, _ZTV21PhysicsHelicopterBody, 12); // [ZTV_PRIMARY] 0x204c7cc
G4_BIND_VTABLE(off_204C960, _ZTV21PhysicsHelicopterBody, 416); // [ZTV_MI_1] 0x204c960
G4_BIND_VTABLE(off_204CA8C, _ZTC18PhysicsJetpackBody0_18PhysicsVehicleBody, 12); // [ZTC_SUB_0] 0x204ca8c
G4_BIND_VTABLE(off_204CC00, _ZTC18PhysicsJetpackBody0_18PhysicsVehicleBody, 384); // [ZTC_SUB_1] 0x204cc00
G4_BIND_VTABLE(off_204CD4C, _ZTV18PhysicsJetpackBody, 12); // [ZTV_PRIMARY] 0x204cd4c
G4_BIND_VTABLE(off_204CEE0, _ZTV18PhysicsJetpackBody, 416); // [ZTV_MI_1] 0x204cee0
G4_BIND_VTABLE(off_204D02C, _ZTC15PhysicsMotoBody0_18PhysicsVehicleBody, 12); // [ZTC_SUB_0] 0x204d02c
G4_BIND_VTABLE(off_204D1A0, _ZTC15PhysicsMotoBody0_18PhysicsVehicleBody, 384); // [ZTC_SUB_1] 0x204d1a0
G4_BIND_VTABLE(off_204D2EC, _ZTV15PhysicsMotoBody, 12); // [ZTV_PRIMARY] 0x204d2ec
G4_BIND_VTABLE(off_204D470, _ZTV15PhysicsMotoBody, 400); // [ZTV_MI_1] 0x204d470
G4_BIND_VTABLE(off_204D5EC, _ZTV18PhysicsVehicleBody, 12); // [ZTV_PRIMARY] 0x204d5ec
G4_BIND_VTABLE(off_204D760, _ZTV18PhysicsVehicleBody, 384); // [ZTV_MI_1] 0x204d760
G4_BIND_VTABLE(off_204D88C, _ZTC15PhysicsVTOLBody0_18PhysicsVehicleBody, 12); // [ZTC_SUB_0] 0x204d88c
G4_BIND_VTABLE(off_204DA00, _ZTC15PhysicsVTOLBody0_18PhysicsVehicleBody, 384); // [ZTC_SUB_1] 0x204da00
G4_BIND_VTABLE(off_204DB4C, _ZTV15PhysicsVTOLBody, 12); // [ZTV_PRIMARY] 0x204db4c
G4_BIND_VTABLE(off_204DCDC, _ZTV15PhysicsVTOLBody, 412); // [ZTV_MI_1] 0x204dcdc
G4_BIND_VTABLE(off_204EC4C, _ZTC26PhysicsHavokHelicopterBody96_21PhysicsHavokRigidBody, 12); // [ZTC_SUB_0] 0x204ec4c
G4_BIND_VTABLE(off_204EE40, _ZTC26PhysicsHavokHelicopterBody96_21PhysicsHavokRigidBody, 512); // [ZTC_SUB_1] 0x204ee40
G4_BIND_VTABLE(off_204F4C4, _ZTT26PhysicsHavokHelicopterBody, 4); // [ZTT_SUB_1] 0x204f4c4
G4_BIND_VTABLE(off_204F50C, _ZTV26PhysicsHavokHelicopterBody, 12); // [ZTV_PRIMARY] 0x204f50c
G4_BIND_VTABLE(off_204F5A0, _ZTV26PhysicsHavokHelicopterBody, 160); // [ZTV_MI_1] 0x204f5a0
G4_BIND_VTABLE(off_204F794, _ZTV26PhysicsHavokHelicopterBody, 660); // [ZTV_MI_2] 0x204f794
G4_BIND_VTABLE(off_204F8CC, _ZTC23PhysicsHavokJetpackBody100_21PhysicsHavokRigidBody, 12); // [ZTC_SUB_0] 0x204f8cc
G4_BIND_VTABLE(off_204FAC0, _ZTC23PhysicsHavokJetpackBody100_21PhysicsHavokRigidBody, 512); // [ZTC_SUB_1] 0x204fac0
G4_BIND_VTABLE(off_2050144, _ZTT23PhysicsHavokJetpackBody, 4); // [ZTT_SUB_1] 0x2050144
G4_BIND_VTABLE(off_205018C, _ZTV23PhysicsHavokJetpackBody, 12); // [ZTV_PRIMARY] 0x205018c
G4_BIND_VTABLE(off_2050220, _ZTV23PhysicsHavokJetpackBody, 160); // [ZTV_MI_1] 0x2050220
G4_BIND_VTABLE(off_2050414, _ZTV23PhysicsHavokJetpackBody, 660); // [ZTV_MI_2] 0x2050414
G4_BIND_VTABLE(off_205054C, _ZTC20PhysicsHavokMotoBody144_21PhysicsHavokRigidBody, 12); // [ZTC_SUB_0] 0x205054c
G4_BIND_VTABLE(off_2050740, _ZTC20PhysicsHavokMotoBody144_21PhysicsHavokRigidBody, 512); // [ZTC_SUB_1] 0x2050740
G4_BIND_VTABLE(off_2050DC4, _ZTT20PhysicsHavokMotoBody, 4); // [ZTT_SUB_1] 0x2050dc4
G4_BIND_VTABLE(off_2050E0C, _ZTV20PhysicsHavokMotoBody, 12); // [ZTV_PRIMARY] 0x2050e0c
G4_BIND_VTABLE(off_2050EA0, _ZTV20PhysicsHavokMotoBody, 160); // [ZTV_MI_1] 0x2050ea0
G4_BIND_VTABLE(off_2051094, _ZTV20PhysicsHavokMotoBody, 660); // [ZTV_MI_2] 0x2051094
G4_BIND_VTABLE(off_205154C, _ZTC20PhysicsHavokVTOLBody144_21PhysicsHavokRigidBody, 12); // [ZTC_SUB_0] 0x205154c
G4_BIND_VTABLE(off_2051740, _ZTC20PhysicsHavokVTOLBody144_21PhysicsHavokRigidBody, 512); // [ZTC_SUB_1] 0x2051740
G4_BIND_VTABLE(off_2051DC4, _ZTT20PhysicsHavokVTOLBody, 4); // [ZTT_SUB_1] 0x2051dc4
G4_BIND_VTABLE(off_2051E0C, _ZTV20PhysicsHavokVTOLBody, 12); // [ZTV_PRIMARY] 0x2051e0c
G4_BIND_VTABLE(off_2051E9C, _ZTV20PhysicsHavokVTOLBody, 156); // [ZTV_MI_1] 0x2051e9c
G4_BIND_VTABLE(off_2052090, _ZTV20PhysicsHavokVTOLBody, 656); // [ZTV_MI_2] 0x2052090
G4_BIND_VTABLE(off_20526FC, _ZTT19PhysicsAirplaneBody, 4); // [ZTT_SUB_1] 0x20526fc
G4_BIND_VTABLE(off_205272C, _ZTV19PhysicsAirplaneBody, 12); // [ZTV_PRIMARY] 0x205272c
G4_BIND_VTABLE(off_20528B8, _ZTV19PhysicsAirplaneBody, 408); // [ZTV_MI_1] 0x20528b8
G4_BIND_VTABLE(off_2052C7C, _ZTT15PhysicsBoatBody, 4); // [ZTT_SUB_1] 0x2052c7c
G4_BIND_VTABLE(off_2052CAC, _ZTV15PhysicsBoatBody, 12); // [ZTV_PRIMARY] 0x2052cac
G4_BIND_VTABLE(off_2052E30, _ZTV15PhysicsBoatBody, 400); // [ZTV_MI_1] 0x2052e30
G4_BIND_VTABLE(off_205343C, _ZTT14PhysicsCarBody, 4); // [ZTT_SUB_1] 0x205343c
G4_BIND_VTABLE(off_205346C, _ZTV14PhysicsCarBody, 12); // [ZTV_PRIMARY] 0x205346c
G4_BIND_VTABLE(off_20535E0, _ZTV14PhysicsCarBody, 384); // [ZTV_MI_1] 0x20535e0
G4_BIND_VTABLE(off_20561CC, _ZTV24PhysicsHavokAirplaneBody, 12); // [ZTV_PRIMARY] 0x20561cc
G4_BIND_VTABLE(off_2056258, _ZTV24PhysicsHavokAirplaneBody, 152); // [ZTV_MI_1] 0x2056258
G4_BIND_VTABLE(off_205644C, _ZTV24PhysicsHavokAirplaneBody, 652); // [ZTV_MI_2] 0x205644c
G4_BIND_VTABLE(off_2056E2C, _ZTV20PhysicsHavokBoatBody, 12); // [ZTV_PRIMARY] 0x2056e2c
G4_BIND_VTABLE(off_2056EB0, _ZTV20PhysicsHavokBoatBody, 144); // [ZTV_MI_1] 0x2056eb0
G4_BIND_VTABLE(off_20570A4, _ZTV20PhysicsHavokBoatBody, 644); // [ZTV_MI_2] 0x20570a4
G4_BIND_VTABLE(off_2058284, _ZTT19PhysicsHavokCarBody, 4); // [ZTT_SUB_1] 0x2058284
G4_BIND_VTABLE(off_2058294, _ZTT19PhysicsHavokCarBody, 20); // [ZTT_SUB_5] 0x2058294
G4_BIND_VTABLE(off_20582CC, _ZTV19PhysicsHavokCarBody, 12); // [ZTV_PRIMARY] 0x20582cc
G4_BIND_VTABLE(off_2058354, _ZTV19PhysicsHavokCarBody, 148); // [ZTV_MI_1] 0x2058354
G4_BIND_VTABLE(off_2058548, _ZTV19PhysicsHavokCarBody, 648); // [ZTV_MI_2] 0x2058548
// Bound 62 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===

// ============================================================================
// Legacy TU07 Exported ABI Bridges & Subobject Thunks (Wave 3B)
// Exported signatures preserved verbatim for TU05/TU06/TU07/LinkerSymbolBridge.
// ============================================================================

// Binary VA: 0x6baa10 (virtual thunk to PhysicsHavokCarBody::Destroy)
int sub_6BAA10(uint32_t *vbasePtr)
{
    return sub_6BAA20(adjustVirtualBase(vbasePtr, 28u));
}

// Binary VA: 0x6baa20 (PhysicsHavokCarBody::Destroy)
int sub_6BAA20(void *bodyRaw)
{
    static_cast<PhysicsHavokCarBody *>(bodyRaw)->Destroy();
    return 0;
}

// Binary VA: 0x6baa50 (PhysicsHavokBoatBody::isChassisTouchingGround)
extern "C" int32_t g4_sub_6baa50(uint8_t *boatBodyRaw)
{
    return reinterpret_cast<const PhysicsHavokBoatBody *>(boatBodyRaw)->isChassisTouchingGround() ? 1 : 0;
}

// Binary VA: 0x6bac70 (PhysicsHavokCarBody::getNumberOfWheelsTouchingGround)
int sub_6BAC70(const void *bodyRaw)
{
    return static_cast<const PhysicsHavokCarBody *>(bodyRaw)->getNumberOfWheelsTouchingGround();
}

// Binary VA: 0x6baca0 (PhysicsHavokCarBody::getWheelCollideNormal, sret)
uint32_t *sub_6BACA0(uint32_t *outNormal, const void *bodyRaw, int wheelIdx)
{
    const G4Vec3f normal = static_cast<const PhysicsHavokCarBody *>(bodyRaw)->getWheelCollideNormal(wheelIdx);
    std::memcpy(outNormal, &normal, sizeof(normal));
    return outNormal;
}

// Binary VA: 0x6bad10 (PhysicsHavokCarBody::getWheelCollidePosition, sret)
void *sub_6BAD10(void *outPosRaw, const void *bodyRaw, int wheelIdx)
{
    const G4Vec3f pos = static_cast<const PhysicsHavokCarBody *>(bodyRaw)->getWheelCollidePosition(wheelIdx);
    std::memcpy(outPosRaw, &pos, sizeof(pos));
    return outPosRaw;
}

// Binary VA: 0x6bad80 (PhysicsHavokCarBody::getWheelCollideBody)
int sub_6BAD80(const void *bodyRaw, int wheelIdx)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        static_cast<const PhysicsHavokCarBody *>(bodyRaw)->getWheelCollideBody(wheelIdx)));
}

// Binary VA: 0x6badc0 (PhysicsHavokCarBody::getSuspensionInfos, sret)
int *sub_6BADC0(int *outVec, const void *bodyRaw)
{
    const G4VectorRaw infos = static_cast<const PhysicsHavokCarBody *>(bodyRaw)->getSuspensionInfos();
    std::memcpy(outVec, &infos, sizeof(infos));
    return outVec;
}

// Binary VA: 0x6bae20 (virtual thunk to PhysicsHavokCarBody::~PhysicsHavokCarBody D1)
int sub_6BAE20(uint32_t *vbasePtr)
{
    sub_6BAE40(reinterpret_cast<int *>(adjustVirtualBase(vbasePtr, 12u)));
    return 0;
}

// Binary VA: 0x6bae30 (non-virtual thunk -4 to PhysicsHavokCarBody::~PhysicsHavokCarBody D1)
int sub_6BAE30(int subobjAddr)
{
    sub_6BAE40(reinterpret_cast<int *>(static_cast<uintptr_t>(subobjAddr - 4)));
    return 0;
}

// Binary VA: 0x6bae40 (PhysicsHavokCarBody::~PhysicsHavokCarBody D1)
void sub_6BAE40(int *bodyRaw)
{
    reinterpret_cast<PhysicsHavokCarBody *>(bodyRaw)->PhysicsHavokCarBody::~PhysicsHavokCarBody();
}

// Binary VA: 0x6bbb10 (virtual thunk to PhysicsHavokCarBody::Create)
int sub_6BBB10(uint32_t *vbasePtr, int infoAddr)
{
    return sub_6BBB20(
        reinterpret_cast<uint32_t *>(adjustVirtualBase(vbasePtr, 20u)),
        reinterpret_cast<const void *>(static_cast<uintptr_t>(infoAddr)));
}

// Binary VA: 0x6bbb20 (PhysicsHavokCarBody::Create)
int sub_6BBB20(uint32_t *bodyRaw, const void *infoRaw)
{
    return reinterpret_cast<PhysicsHavokCarBody *>(bodyRaw)->Create(
        *static_cast<const PhysicsBodyCInfo *>(infoRaw)) ? 1 : 0;
}

// Binary VA: 0x6bbed0 (virtual thunk to PhysicsHavokCarBody::~PhysicsHavokCarBody D0)
int sub_6BBED0(uint32_t *vbasePtr)
{
    return sub_6BBEF0(reinterpret_cast<int *>(adjustVirtualBase(vbasePtr, 12u)));
}

// Binary VA: 0x6bbee0 (non-virtual thunk -4 to PhysicsHavokCarBody::~PhysicsHavokCarBody D0)
int sub_6BBEE0(int subobjAddr)
{
    return sub_6BBEF0(reinterpret_cast<int *>(static_cast<uintptr_t>(subobjAddr - 4)));
}

// Binary VA: 0x6bbef0 (PhysicsHavokCarBody::~PhysicsHavokCarBody D0)
int sub_6BBEF0(int *bodyRaw)
{
    reinterpret_cast<PhysicsHavokCarBody *>(bodyRaw)->PhysicsHavokCarBody::~PhysicsHavokCarBody();
    PhysicsHavokCarBody::operator delete(bodyRaw);
    return 0;
}

// Binary VA: 0x6bc160 (legacy 46-arg TU07 wrapper forwarding to true 2-arg PhysicsHavokCarBody::applyAction)
int sub_6BC160(float *bodyRaw, float dt, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int64_t, float, float, float, int, float, float, float, int, float, float, float, float, float, float, float, float)
{
    reinterpret_cast<PhysicsHavokCarBody *>(bodyRaw)->applyAction(dt);
    return 0;
}

// Binary VA: 0x6bcfa0 (virtual thunk to PhysicsHavokBoatBody::Destroy)
int sub_6BCFA0(uint32_t *vbasePtr)
{
    return sub_6BCFB0(adjustVirtualBase(vbasePtr, 28u));
}

// Binary VA: 0x6bcfb0 (PhysicsHavokBoatBody::Destroy)
int sub_6BCFB0(void *bodyRaw)
{
    static_cast<PhysicsHavokBoatBody *>(bodyRaw)->Destroy();
    return 0;
}

// Binary VA: 0x6bd030 (virtual thunk to PhysicsHavokAirplaneBody::Destroy)
int sub_6BD030(uint32_t *vbasePtr)
{
    return sub_6BD040(adjustVirtualBase(vbasePtr, 28u));
}

// Binary VA: 0x6bd040 (PhysicsHavokAirplaneBody::Destroy)
int sub_6BD040(void *bodyRaw)
{
    static_cast<PhysicsHavokAirplaneBody *>(bodyRaw)->Destroy();
    return 0;
}

// Binary VA: 0x6bd280 (virtual thunk to PhysicsHavokAirplaneBody::~PhysicsHavokAirplaneBody D1)
int sub_6BD280(uint32_t *vbasePtr)
{
    sub_6BD2A0(reinterpret_cast<int *>(adjustVirtualBase(vbasePtr, 12u)));
    return 0;
}

// Binary VA: 0x6bd290 (non-virtual thunk -124 to PhysicsHavokAirplaneBody::~PhysicsHavokAirplaneBody D1)
int sub_6BD290(int subobjAddr)
{
    sub_6BD2A0(reinterpret_cast<int *>(static_cast<uintptr_t>(subobjAddr - 124)));
    return 0;
}

// Binary VA: 0x6bd2a0 (PhysicsHavokAirplaneBody::~PhysicsHavokAirplaneBody D1)
void sub_6BD2A0(int *bodyRaw)
{
    reinterpret_cast<PhysicsHavokAirplaneBody *>(bodyRaw)->PhysicsHavokAirplaneBody::~PhysicsHavokAirplaneBody();
}

// Binary VA: 0x6bd380 (virtual thunk to PhysicsHavokAirplaneBody::~PhysicsHavokAirplaneBody D0)
int sub_6BD380(uint32_t *vbasePtr)
{
    return sub_6BD3A0(reinterpret_cast<int *>(adjustVirtualBase(vbasePtr, 12u)));
}

// Binary VA: 0x6bd390 (non-virtual thunk -124 to PhysicsHavokAirplaneBody::~PhysicsHavokAirplaneBody D0)
int sub_6BD390(int subobjAddr)
{
    return sub_6BD3A0(reinterpret_cast<int *>(static_cast<uintptr_t>(subobjAddr - 124)));
}

// Binary VA: 0x6bd3a0 (PhysicsHavokAirplaneBody::~PhysicsHavokAirplaneBody D0)
int sub_6BD3A0(int *bodyRaw)
{
    reinterpret_cast<PhysicsHavokAirplaneBody *>(bodyRaw)->PhysicsHavokAirplaneBody::~PhysicsHavokAirplaneBody();
    PhysicsHavokAirplaneBody::operator delete(bodyRaw);
    return 0;
}

// Binary VA: 0x6bd4b0 (virtual thunk to PhysicsHavokBoatBody::~PhysicsHavokBoatBody D1)
int sub_6BD4B0(uint32_t *vbasePtr)
{
    sub_6BD4D0(reinterpret_cast<int *>(adjustVirtualBase(vbasePtr, 12u)));
    return 0;
}

// Binary VA: 0x6bd4c0 (non-virtual thunk -80 to PhysicsHavokBoatBody::~PhysicsHavokBoatBody D1)
int sub_6BD4C0(int subobjAddr)
{
    sub_6BD4D0(reinterpret_cast<int *>(static_cast<uintptr_t>(subobjAddr - 80)));
    return 0;
}

// Binary VA: 0x6bd4d0 (PhysicsHavokBoatBody::~PhysicsHavokBoatBody D1)
void sub_6BD4D0(int *bodyRaw)
{
    reinterpret_cast<PhysicsHavokBoatBody *>(bodyRaw)->PhysicsHavokBoatBody::~PhysicsHavokBoatBody();
}

// Binary VA: 0x6bd5a0 (virtual thunk to PhysicsHavokBoatBody::~PhysicsHavokBoatBody D0)
int sub_6BD5A0(uint32_t *vbasePtr)
{
    return sub_6BD5C0(reinterpret_cast<int *>(adjustVirtualBase(vbasePtr, 12u)));
}

// Binary VA: 0x6bd5b0 (non-virtual thunk -80 to PhysicsHavokBoatBody::~PhysicsHavokBoatBody D0)
int sub_6BD5B0(int subobjAddr)
{
    return sub_6BD5C0(reinterpret_cast<int *>(static_cast<uintptr_t>(subobjAddr - 80)));
}

// Binary VA: 0x6bd5c0 (PhysicsHavokBoatBody::~PhysicsHavokBoatBody D0)
int sub_6BD5C0(int *bodyRaw)
{
    reinterpret_cast<PhysicsHavokBoatBody *>(bodyRaw)->PhysicsHavokBoatBody::~PhysicsHavokBoatBody();
    PhysicsHavokBoatBody::operator delete(bodyRaw);
    return 0;
}

// Binary VA: 0x6c10f0 (virtual thunk to PhysicsHavokBoatBody::Create)
int sub_6C10F0(uint32_t *vbasePtr, int infoAddr)
{
    return sub_6C1100(reinterpret_cast<uint32_t *>(adjustVirtualBase(vbasePtr, 20u)), infoAddr);
}

// Binary VA: 0x6c1100 (PhysicsHavokBoatBody::Create)
int sub_6C1100(uint32_t *bodyRaw, int infoAddr)
{
    return reinterpret_cast<PhysicsHavokBoatBody *>(bodyRaw)->Create(
        *reinterpret_cast<const PhysicsBodyCInfo *>(static_cast<uintptr_t>(infoAddr))) ? 1 : 0;
}

// Binary VA: 0x6cade0 (PhysicsHavokAirplaneBody C2 base-subobject ctor)
int sub_6CADE0(int *selfRaw, int *vtt, int worldAddr)
{
    sub_69EBD0(static_cast<int>(reinterpret_cast<uintptr_t>(selfRaw)), vtt + 1, worldAddr);
    sub_690A00(selfRaw + 31, vtt + 5);
    const int primaryVptr = *vtt;
    *selfRaw = primaryVptr;
    *reinterpret_cast<int *>(reinterpret_cast<uint8_t *>(selfRaw)
        + *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(primaryVptr - 12))) = vtt[7];
    const int secondaryVptr = vtt[8];
    selfRaw[31] = secondaryVptr;
    selfRaw[32] = 0;
    return secondaryVptr;
}

// Binary VA: 0x6cae70 (PhysicsHavokAirplaneBody C1 ctor wrapper)
int (**sub_6CAE70(uint32_t *selfRaw, int *world))(int)
{
    new (selfRaw) PhysicsHavokAirplaneBody(world);
    return reinterpret_cast<int (**)(int)>(&off_2056258);
}

// Binary VA: 0x6caf10 (PhysicsHavokAirplaneBody D2 base-subobject dtor)
int *sub_6CAF10(int *selfRaw, int *vtt)
{
    const int primaryVptr = *vtt;
    *selfRaw = primaryVptr;
    *reinterpret_cast<int *>(reinterpret_cast<uint8_t *>(selfRaw)
        + *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(primaryVptr - 12))) = vtt[7];
    selfRaw[31] = vtt[8];

    void *rigidBody = reinterpret_cast<void *>(static_cast<uintptr_t>(selfRaw[32]));
    releaseHkAction(rigidBody);
    selfRaw[32] = 0;

    sub_690AE0(selfRaw + 31, vtt + 5);
    return sub_69F150(selfRaw, vtt + 1);
}

// Binary VA: 0x6cafe0 (PhysicsHavokBoatBody C2 base-subobject ctor)
int sub_6CAFE0(int *selfRaw, int *vtt, int worldAddr)
{
    sub_69F320(static_cast<int>(reinterpret_cast<uintptr_t>(selfRaw)), vtt + 1, worldAddr);
    sub_690A00(selfRaw + 20, vtt + 5);
    const int primaryVptr = *vtt;
    *selfRaw = primaryVptr;
    *reinterpret_cast<int *>(reinterpret_cast<uint8_t *>(selfRaw)
        + *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(primaryVptr - 12))) = vtt[7];
    const int secondaryVptr = vtt[8];
    selfRaw[20] = secondaryVptr;
    selfRaw[21] = 0;
    return secondaryVptr;
}

// Binary VA: 0x6cb070 (PhysicsHavokBoatBody C1 ctor wrapper)
int (**sub_6CB070(uint32_t *selfRaw, int *world))(int)
{
    new (selfRaw) PhysicsHavokBoatBody(world);
    return reinterpret_cast<int (**)(int)>(&off_2056EB0);
}

// Binary VA: 0x6cb110 (PhysicsHavokBoatBody D2 base-subobject dtor)
int *sub_6CB110(int *selfRaw, int *vtt)
{
    const int primaryVptr = *vtt;
    *selfRaw = primaryVptr;
    *reinterpret_cast<int *>(reinterpret_cast<uint8_t *>(selfRaw)
        + *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(primaryVptr - 12))) = vtt[7];
    selfRaw[20] = vtt[8];

    void *rigidBody = reinterpret_cast<void *>(static_cast<uintptr_t>(selfRaw[21]));
    releaseHkAction(rigidBody);
    selfRaw[21] = 0;

    sub_690AE0(selfRaw + 20, vtt + 5);
    return sub_69F860(selfRaw, vtt + 1);
}

// Binary VA: 0x6cb9b0 (PhysicsHavokCarBody C2 base-subobject ctor)
int sub_6CB9B0(int *selfRaw, int *vtt)
{
    sub_6A09A0(selfRaw, vtt + 1, 0);
    sub_690A00(selfRaw + 1, vtt + 5);
    const int primaryVptr = *vtt;
    *selfRaw = primaryVptr;
    *reinterpret_cast<int *>(reinterpret_cast<uint8_t *>(selfRaw)
        + *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(primaryVptr - 12))) = vtt[7];
    const int secondaryVptr = vtt[8];
    selfRaw[1] = secondaryVptr;
    selfRaw[2] = 0;
    selfRaw[3] = static_cast<int>(floatBits(0.5f));
    selfRaw[4] = static_cast<int>(floatBits(1.0f));
    return secondaryVptr;
}

// Binary VA: 0x6cba50 (PhysicsHavokCarBody C1 ctor wrapper; target of LinkerSymbolBridge & Option A)
int (**sub_6CBA50(int *selfRaw, int *world))(int)
{
    new (selfRaw) PhysicsHavokCarBody(world);
    return reinterpret_cast<int (**)(int)>(&off_2058354);
}

// Binary VA: 0x6cbb00 (PhysicsHavokCarBody D2 base-subobject dtor)
int *sub_6CBB00(int *selfRaw, int *vtt)
{
    const int primaryVptr = *vtt;
    *selfRaw = primaryVptr;
    *reinterpret_cast<int *>(reinterpret_cast<uint8_t *>(selfRaw)
        + *reinterpret_cast<const int32_t *>(static_cast<uintptr_t>(primaryVptr - 12))) = vtt[7];
    selfRaw[1] = vtt[8];

    if (selfRaw[2] != 0)
    {
        G4_VCALL<void>(static_cast<uintptr_t>(selfRaw[2]), 4);
    }
    selfRaw[2] = 0;

    sub_690AE0(selfRaw + 1, vtt + 5);
    return sub_6A0AF0(selfRaw, vtt + 1);
}

// Binary VA: 0x6d24a0 (virtual thunk to PhysicsHavokAirplaneBody::getThis)
int sub_6D24A0(uint32_t *vbasePtr)
{
    return sub_6D24C0(static_cast<int>(reinterpret_cast<uintptr_t>(adjustVirtualBase(vbasePtr, 272u))));
}

// Binary VA: 0x6d24c0 (PhysicsHavokAirplaneBody::getThis)
int sub_6D24C0(int bodyAddr)
{
    return bodyAddr;
}

// Binary VA: 0x6d24d0 (virtual thunk to PhysicsHavokAirplaneBody::isFixed)
int sub_6D24D0(uint32_t *)
{
    return sub_6D2500();
}

// Binary VA: 0x6d24f0 (non-virtual thunk -124 to PhysicsHavokAirplaneBody::isFixed)
int sub_6D24F0(int)
{
    return sub_6D2500();
}

// Binary VA: 0x6d2500 (PhysicsHavokAirplaneBody::isFixed)
int sub_6D2500()
{
    return 0;
}

// Binary VA: 0x6d2510 (non-virtual thunk -124 to PhysicsHavokAirplaneBody::getRigidbody)
int sub_6D2510(int subobjAddr)
{
    return sub_6D2520(subobjAddr - 124);
}

// Binary VA: 0x6d2520 (PhysicsHavokAirplaneBody::getRigidbody)
int sub_6D2520(int bodyAddr)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        reinterpret_cast<const PhysicsHavokAirplaneBody *>(static_cast<uintptr_t>(bodyAddr))->getRigidbody()));
}

// Binary VA: 0x6d2530 (virtual thunk to PhysicsHavokBoatBody::getThis)
int sub_6D2530(uint32_t *vbasePtr)
{
    return sub_6D2550(static_cast<int>(reinterpret_cast<uintptr_t>(adjustVirtualBase(vbasePtr, 272u))));
}

// Binary VA: 0x6d2550 (PhysicsHavokBoatBody::getThis)
int sub_6D2550(int bodyAddr)
{
    return bodyAddr;
}

// Binary VA: 0x6d2560 (virtual thunk to PhysicsHavokBoatBody::isFixed)
int sub_6D2560(uint32_t *)
{
    return sub_6D2590();
}

// Binary VA: 0x6d2580 (non-virtual thunk -80 to PhysicsHavokBoatBody::isFixed)
int sub_6D2580(int)
{
    return sub_6D2590();
}

// Binary VA: 0x6d2590 (PhysicsHavokBoatBody::isFixed)
int sub_6D2590()
{
    return 0;
}

// Binary VA: 0x6d25a0 (non-virtual thunk -80 to PhysicsHavokBoatBody::getRigidbody)
int sub_6D25A0(int subobjAddr)
{
    return sub_6D25B0(subobjAddr - 80);
}

// Binary VA: 0x6d25b0 (PhysicsHavokBoatBody::getRigidbody)
int sub_6D25B0(int bodyAddr)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        reinterpret_cast<const PhysicsHavokBoatBody *>(static_cast<uintptr_t>(bodyAddr))->getRigidbody()));
}

// Binary VA: 0x6d2600 (virtual thunk to PhysicsHavokCarBody::getThis)
int sub_6D2600(uint32_t *vbasePtr)
{
    return sub_6D2620(static_cast<int>(reinterpret_cast<uintptr_t>(adjustVirtualBase(vbasePtr, 272u))));
}

// Binary VA: 0x6d2620 (PhysicsHavokCarBody::getThis)
int sub_6D2620(int bodyAddr)
{
    return bodyAddr;
}

// Binary VA: 0x6d2630 (virtual thunk to PhysicsHavokCarBody::isFixed)
int sub_6D2630(uint32_t *)
{
    return sub_6D2660();
}

// Binary VA: 0x6d2650 (non-virtual thunk -4 to PhysicsHavokCarBody::isFixed)
int sub_6D2650(int)
{
    return sub_6D2660();
}

// Binary VA: 0x6d2660 (PhysicsHavokCarBody::isFixed)
int sub_6D2660()
{
    return 0;
}

// Binary VA: 0x6d2670 (non-virtual thunk -4 to PhysicsHavokCarBody::getRigidbody)
int sub_6D2670(int subobjAddr)
{
    return sub_6D2680(subobjAddr - 4);
}

// Binary VA: 0x6d2680 (PhysicsHavokCarBody::getRigidbody)
int sub_6D2680(int bodyAddr)
{
    return static_cast<int>(reinterpret_cast<uintptr_t>(
        reinterpret_cast<const PhysicsHavokCarBody *>(static_cast<uintptr_t>(bodyAddr))->getRigidbody()));
}

// Binary VA: 0x6d26b0 (PhysicsVehicleBrake::~PhysicsVehicleBrake D1 wrapper)
int (**sub_6D26B0(uint32_t *brakeRaw))(int)
{
    reinterpret_cast<PhysicsVehicleBrake *>(brakeRaw)->PhysicsVehicleBrake::~PhysicsVehicleBrake();
    return reinterpret_cast<int (**)(int)>(static_cast<uintptr_t>(*brakeRaw));
}

// Binary VA: 0x6d2eb0 (legacy phantom-long-double wrapper -> PhysicsHavokCarBody::getBodyPart)
char *sub_6D2EB0(long double /*unused*/, void *bodyRaw, int part)
{
    return reinterpret_cast<char *>(
        static_cast<PhysicsHavokCarBody *>(bodyRaw)->getBodyPart(static_cast<uint32_t>(part)));
}

// Binary VA: 0x6d2ef0 (PhysicsHavokCarBody::getWheelMaterialId)
int sub_6D2EF0(const void *bodyRaw, unsigned int wheelIdx)
{
    return static_cast<const PhysicsHavokCarBody *>(bodyRaw)->getWheelMaterialId(
        static_cast<int32_t>(wheelIdx));
}

// Binary VA: 0x6d2f30 (virtual thunk to PhysicsHavokCarBody::enableCollision)
int sub_6D2F30(uint32_t *vbasePtr, char enable)
{
    return sub_6D2F50(adjustVirtualBase(vbasePtr, 60u), enable);
}

// Binary VA: 0x6d2f40 (non-virtual thunk -4 to PhysicsHavokCarBody::enableCollision)
int sub_6D2F40(int subobjAddr, char enable)
{
    return sub_6D2F50(reinterpret_cast<const void *>(static_cast<uintptr_t>(subobjAddr - 4)), enable);
}

// Binary VA: 0x6d2f50 (PhysicsHavokCarBody::enableCollision)
int sub_6D2F50(const void *bodyRaw, char enable)
{
    const_cast<PhysicsHavokCarBody *>(static_cast<const PhysicsHavokCarBody *>(bodyRaw))
        ->enableCollision(enable != 0);
    return 0;
}

// Binary VA: 0x6d2f90 (legacy phantom-long-double wrapper -> PhysicsHavokCarBody::updateVehicleBodyInfo)
int sub_6D2F90(long double /*unused*/, void *bodyRaw, char flags, const void *infoRaw)
{
    static_cast<PhysicsHavokCarBody *>(bodyRaw)->updateVehicleBodyInfo(
        static_cast<uint32_t>(static_cast<uint8_t>(flags)),
        *static_cast<const PhysicsVehicleBodyCInfo *>(infoRaw));
    return 0;
}

// Binary VA: 0x6d2fd0 (PhysicsHavokCarBody::isWheelTouchingGround(wheelIdx))
int sub_6D2FD0(const void *bodyRaw, int wheelIdx)
{
    return static_cast<const PhysicsHavokCarBody *>(bodyRaw)->isWheelTouchingGround(wheelIdx) ? 1 : 0;
}

// Binary VA: 0x6d3010 (PhysicsHavokCarBody::isWheelTouchingGround())
int sub_6D3010(const void *bodyRaw)
{
    return static_cast<const PhysicsHavokCarBody *>(bodyRaw)->isWheelTouchingGround() ? 1 : 0;
}

// Binary VA: 0x6d3040 (virtual thunk to PhysicsHavokCarBody::isTouchingGround)
int sub_6D3040(uint32_t *vbasePtr)
{
    return sub_6D3060(adjustVirtualBase(vbasePtr, 228u));
}

// Binary VA: 0x6d3060 (PhysicsHavokCarBody::isTouchingGround)
int sub_6D3060(const void *bodyRaw)
{
    return static_cast<const PhysicsHavokCarBody *>(bodyRaw)->isTouchingGround() ? 1 : 0;
}

// Binary VA: 0x6d3090 (virtual thunk to PhysicsHavokCarBody::setPosition)
int sub_6D3090(uint32_t *vbasePtr, int posAddr, char /*flag*/)
{
    return sub_6D30C0(
        static_cast<int>(reinterpret_cast<uintptr_t>(adjustVirtualBase(vbasePtr, 152u))),
        reinterpret_cast<float *>(static_cast<uintptr_t>(posAddr)));
}

// Binary VA: 0x6d30b0 (non-virtual thunk -4 to PhysicsHavokCarBody::setPosition)
int sub_6D30B0(int subobjAddr, int posAddr, char /*flag*/)
{
    return sub_6D30C0(subobjAddr - 4, reinterpret_cast<float *>(static_cast<uintptr_t>(posAddr)));
}

// Binary VA: 0x6d30c0 (PhysicsHavokCarBody::setPosition)
int sub_6D30C0(int bodyAddr, float *posRaw)
{
    G4Vec3f pos{};
    std::memcpy(&pos, posRaw, sizeof(pos));
    reinterpret_cast<PhysicsHavokCarBody *>(static_cast<uintptr_t>(bodyAddr))->setPosition(pos, false);
    return 0;
}

// Binary VA: 0x6d3100 (PhysicsHavokCarBody::getWheelTyremarkPositionAndWeightList)
int sub_6D3100(void *bodyRaw, int wheelIdx, const void *outListRaw)
{
    return static_cast<PhysicsHavokCarBody *>(bodyRaw)->getWheelTyremarkPositionAndWeightList(
        wheelIdx,
        *const_cast<G4VectorRaw *>(static_cast<const G4VectorRaw *>(outListRaw))) ? 1 : 0;
}

// Binary VA: 0x6d3140 (PhysicsHavokCarBody::getWheelPosition, sret)
void *sub_6D3140(void *outPosRaw, const void *bodyRaw, int wheelIdx)
{
    const G4Vec3f pos = static_cast<const PhysicsHavokCarBody *>(bodyRaw)->getWheelPosition(wheelIdx);
    std::memcpy(outPosRaw, &pos, sizeof(pos));
    return outPosRaw;
}

// Binary VA: 0x6d31b0 (PhysicsHavokCarBody::getVehicleStatus)
int sub_6D31B0(void *bodyRaw, const void *outStatusRaw)
{
    static_cast<PhysicsHavokCarBody *>(bodyRaw)->getVehicleStatus(
        *const_cast<PhysicsVehicleStatus *>(static_cast<const PhysicsVehicleStatus *>(outStatusRaw)));
    return 0;
}

// Binary VA: 0x6d31f0 (PhysicsHavokCarBody::UpdateDriverInput)
int sub_6D31F0(void *bodyRaw, const void *inputRaw, float dt)
{
    static_cast<PhysicsHavokCarBody *>(bodyRaw)->UpdateDriverInput(
        *static_cast<const DriverInputInfo *>(inputRaw),
        dt);
    return 0;
}

// Binary VA: 0x6d32e0 (PhysicsHavokCarBody::getWheelRotation, sret; ARM32 alignment-safe memcpy)
double *sub_6D32E0(double *outQuatRaw, const void *bodyRaw, int wheelIdx)
{
    const G4Quatf rot = static_cast<const PhysicsHavokCarBody *>(bodyRaw)->getWheelRotation(wheelIdx);
    std::memcpy(outQuatRaw, &rot, sizeof(rot));
    return outQuatRaw;
}

// Binary VA: 0x6d37d0 (PhysicsHavokCarBody::getWheelTransformWS, sret)
int sub_6D37D0(const void *outMatRaw, const void *bodyRaw, int wheelIdx)
{
    const G4Mat4f mat = static_cast<const PhysicsHavokCarBody *>(bodyRaw)->getWheelTransformWS(wheelIdx);
    std::memcpy(const_cast<void *>(outMatRaw), &mat, sizeof(mat));
    return static_cast<int>(reinterpret_cast<uintptr_t>(outMatRaw));
}

// Binary VA: 0x6d38a0 (PhysicsHavokCarBody::getWheelTransform, sret)
int sub_6D38A0(const void *outMatRaw, const void *bodyRaw, int wheelIdx)
{
    const G4Mat4f mat = static_cast<const PhysicsHavokCarBody *>(bodyRaw)->getWheelTransform(wheelIdx);
    std::memcpy(const_cast<void *>(outMatRaw), &mat, sizeof(mat));
    return static_cast<int>(reinterpret_cast<uintptr_t>(outMatRaw));
}

