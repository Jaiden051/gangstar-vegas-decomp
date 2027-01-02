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

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" int32_t g4r_657dc0(uint32_t *g4p_a1);
extern "C" int32_t g4r_68d170(int32_t *g4p_a1, int32_t g4p_a2);
extern "C" int32_t g4r_65a970(float *g4p_a1, float g4p_a2);
extern "C" int32_t g4r_65a110(float *g4p_a1, int32_t g4p_a2);
extern "C" int32_t g4r_6a22c0(uint32_t *g4p_a2, const void *g4p_arg4);
extern "C" uint32_t *g4r_6a47a0(float *g4p_a1, float g4p_a2);
extern "C" void g4r_65fbf0(void *g4p_a1, int32_t g4p_a2);
extern "C" int32_t *g4r_673190(int32_t *g4p_a1, float g4p_a2);
extern "C" int32_t g4r_6bc160(float *g4p_a1, float g4p_a2);
extern "C" int32_t g4r_6c1100(uint32_t *g4p_a1, const void *g4p_a2);
extern "C" int32_t g4r_6b3b30(void *g4p_a1, int32_t g4p_arg4, const void *g4p_a2);
extern "C" int32_t g4r_6b2dc0(void *g4p_a1, void *g4p_a2);
extern "C" int32_t g4r_688c50(const void *g4p_a1);

// Direct typed declaration resolving to `_Z10sub_6C13B0Pji` in Core/RecoveredDecompFuncs.inl
// (bypasses DFD's variadic `int sub_6C13B0(...)` declaration).
extern int sub_6C13B0(uint32_t *a1, const void *a2);

namespace {

void hkRouterFree(void *ptr, int32_t size)
{
    if (ptr == nullptr)
        return;
    const uintptr_t addr = reinterpret_cast<uintptr_t>(
        _emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    uint32_t *const heap = *reinterpret_cast<uint32_t **>(*reinterpret_cast<uint32_t *>(addr) + 44);
    G4_VCALL<void>(heap, 12, ptr, size);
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

int32_t floatBits(float v)
{
    int32_t bits = 0;
    std::memcpy(&bits, &v, sizeof(bits));
    return bits;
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

// Binary VA: 0x657dc0 [g4r]
bool PhysicsVehicleBody::isInDeepWater() const
{
    return static_cast<uint8_t>(g4r_657dc0(
        reinterpret_cast<uint32_t *>(const_cast<PhysicsVehicleBody *>(this)))) != 0;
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

// Binary VA: 0x68d170 [g4r]
void PhysicsBoatBody::stepAction(float dt)
{
    g4r_68d170(reinterpret_cast<int32_t *>(this), floatBits(dt));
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

// Binary VA: 0x65a970 [g4r]
void PhysicsHelicopterBody::stepAction(float dt)
{
    g4r_65a970(reinterpret_cast<float *>(this), dt);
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

// Binary VA: 0x65a110 [g4r]
void PhysicsJetpackBody::stepAction(float dt)
{
    g4r_65a110(reinterpret_cast<float *>(this), floatBits(dt));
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
    G4Quatf out{};
    sub_6857A0(
        reinterpret_cast<double *>(&out),
        this,
        wheelIdx);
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

// Binary VA: 0x6a22c0 [g4r]
bool PhysicsAirplaneBody::Create(const PhysicsBodyCInfo &info)
{
    return static_cast<uint8_t>(g4r_6a22c0(
        reinterpret_cast<uint32_t *>(this),
        &info)) != 0;
}

// Binary VA: 0x6a47a0 [g4r]
void PhysicsAirplaneBody::stepAction(float dt)
{
    g4r_6a47a0(reinterpret_cast<float *>(this), dt);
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

// Binary VA: 0x65fbf0 [g4r]
void PhysicsMotoBody::stepAction(float dt)
{
    g4r_65fbf0(this, floatBits(dt));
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

// Binary VA: 0x673190 [g4r]
void PhysicsVTOLBody::stepAction(float dt)
{
    g4r_673190(reinterpret_cast<int32_t *>(this), dt);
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
    sub_6D2F90(
        0.0L,
        this,
        static_cast<char>(flags),
        &info);
}

// Binary VA: 0x6d31f0
void PhysicsHavokCarBody::UpdateDriverInput(const DriverInputInfo &in, float dt)
{
    sub_6D31F0(
        this,
        &in,
        dt);
}

// Binary VA: 0x6d31b0
void PhysicsHavokCarBody::getVehicleStatus(PhysicsVehicleStatus &out)
{
    sub_6D31B0(
        this,
        &out);
}

// Binary VA: 0x6bc160 [g4r]
void PhysicsHavokCarBody::applyAction(float dt)
{
    g4r_6bc160(reinterpret_cast<float *>(this), dt);
}

// Binary VA: 0x6d2eb0
PhysicsBody *PhysicsHavokCarBody::getBodyPart(uint32_t part)
{
    return reinterpret_cast<PhysicsBody *>(sub_6D2EB0(
        0.0L,
        this,
        static_cast<int>(part)));
}

// Binary VA: 0x6d38a0 (sret)
G4Mat4f PhysicsHavokCarBody::getWheelTransform(int32_t wheelIdx) const
{
    G4Mat4f out{};
    sub_6D38A0(
        &out,
        this,
        wheelIdx);
    return out;
}

// Binary VA: 0x6d37d0 (sret)
G4Mat4f PhysicsHavokCarBody::getWheelTransformWS(int32_t wheelIdx) const
{
    G4Mat4f out{};
    sub_6D37D0(
        &out,
        this,
        wheelIdx);
    return out;
}

// Binary VA: 0x6d3140 (sret)
G4Vec3f PhysicsHavokCarBody::getWheelPosition(int32_t wheelIdx) const
{
    G4Vec3f out{};
    sub_6D3140(
        &out,
        this,
        wheelIdx);
    return out;
}

// Binary VA: 0x6d32e0 (sret)
G4Quatf PhysicsHavokCarBody::getWheelRotation(int32_t wheelIdx) const
{
    G4Quatf out{};
    sub_6D32E0(
        reinterpret_cast<double *>(&out),
        this,
        wheelIdx);
    return out;
}

// Binary VA: 0x6d2ef0
int32_t PhysicsHavokCarBody::getWheelMaterialId(int32_t wheelIdx) const
{
    return sub_6D2EF0(
        this,
        static_cast<unsigned int>(wheelIdx));
}

// Binary VA: 0x6bad80
const PhysicsBody *PhysicsHavokCarBody::getWheelCollideBody(int32_t wheelIdx) const
{
    return reinterpret_cast<const PhysicsBody *>(static_cast<uintptr_t>(
        sub_6BAD80(this, wheelIdx)));
}

// Binary VA: 0x6bad10 (sret)
G4Vec3f PhysicsHavokCarBody::getWheelCollidePosition(int32_t wheelIdx) const
{
    G4Vec3f out{};
    sub_6BAD10(
        &out,
        this,
        wheelIdx);
    return out;
}

// Binary VA: 0x6baca0 (sret)
G4Vec3f PhysicsHavokCarBody::getWheelCollideNormal(int32_t wheelIdx) const
{
    G4Vec3f out{};
    sub_6BACA0(
        reinterpret_cast<uint32_t *>(&out),
        this,
        wheelIdx);
    return out;
}

// Binary VA: 0x6bac70
int32_t PhysicsHavokCarBody::getNumberOfWheelsTouchingGround() const
{
    return sub_6BAC70(this);
}

// Binary VA: 0x6d3100
bool PhysicsHavokCarBody::getWheelTyremarkPositionAndWeightList(int32_t wheelIdx, G4VectorRaw &outList)
{
    return static_cast<uint8_t>(sub_6D3100(
        this,
        wheelIdx,
        &outList)) != 0;
}

// Binary VA: 0x6d3010
bool PhysicsHavokCarBody::isWheelTouchingGround() const
{
    return static_cast<uint8_t>(sub_6D3010(this)) != 0;
}

// Binary VA: 0x6d2fd0
bool PhysicsHavokCarBody::isWheelTouchingGround(int32_t wheelIdx) const
{
    return static_cast<uint8_t>(sub_6D2FD0(
        this,
        wheelIdx)) != 0;
}

// Binary VA: 0x6badc0 (sret)
G4VectorRaw PhysicsHavokCarBody::getSuspensionInfos() const
{
    G4VectorRaw out{};
    sub_6BADC0(
        reinterpret_cast<int *>(&out),
        this);
    return out;
}

// Binary VA: 0x6bbb20
bool PhysicsHavokCarBody::Create(const PhysicsBodyCInfo &info)
{
    return static_cast<uint8_t>(sub_6BBB20(
        reinterpret_cast<uint32_t *>(this),
        &info)) != 0;
}

// Binary VA: 0x6baa20
void PhysicsHavokCarBody::Destroy()
{
    sub_6BAA20(this);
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
    return static_cast<uint8_t>(sub_6D3060(this)) != 0;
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
    sub_6D2F50(
        this,
        static_cast<char>(enable ? 1 : 0));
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

// Binary VA: 0x6c1100 [g4r]
bool PhysicsHavokBoatBody::Create(const PhysicsBodyCInfo &info)
{
    return static_cast<uint8_t>(g4r_6c1100(
        reinterpret_cast<uint32_t *>(this),
        &info)) != 0;
}

// Binary VA: 0x6d2590
bool PhysicsHavokBoatBody::isFixed() const
{
    return false;
}

// Binary VA: 0x6bcfb0
void PhysicsHavokBoatBody::Destroy()
{
    sub_6BCFB0(this);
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
    sub_6BD040(this);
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

// Binary VA: 0x6b3b30 [g4r]
void PhysicsHavokMotoBody::updateVehicleBodyInfo(uint32_t flags, const PhysicsVehicleBodyCInfo &info)
{
    g4r_6b3b30(
        this,
        static_cast<int32_t>(flags),
        &info);
}

// Binary VA: 0x690fe0
void PhysicsHavokMotoBody::UpdateDriverInput(const DriverInputInfo &in, float dt)
{
    sub_690FE0(
        this,
        &in,
        dt);
}

// Binary VA: 0x6b2dc0 [g4r]
void PhysicsHavokMotoBody::getVehicleStatus(PhysicsVehicleStatus &out)
{
    g4r_6b2dc0(
        this, &out);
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
    G4Quatf out{};
    sub_6B3750(
        reinterpret_cast<double *>(&out),
        this,
        wheelIdx);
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

// Binary VA: 0x688c50 [g4r]
bool PhysicsHavokVTOLBody::isChassisTouchingGround() const
{
    return static_cast<uint8_t>(g4r_688c50(this)) != 0;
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
// Extracted from TU07_HavokVehicleAndBuoyancy.cpp (Wave 3B Pure Move)
// ============================================================================

// ----------------------------------------------------------------------------
// Function: sub_6BAA10  (binary VA: 0x6baa10)
// Original: sub_6BAA10
// ----------------------------------------------------------------------------
int sub_6BAA10(uint32_t *a1)
{
  return sub_6BAA20((char *)a1 + *(uint32_t *)(*a1 - 28));
}

// ----------------------------------------------------------------------------
// Function: sub_6BAA20  (binary VA: 0x6baa20)
// Original: sub_6BAA20
// ----------------------------------------------------------------------------
int sub_6BAA20(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 8);
  if ( result != 0 )
    result = (*(int (**)(uint32_t))(*(uint32_t *)result + 4))(*(uint32_t *)(a1 + 8));
  *(uint32_t *)(a1 + 8) = 0;
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BAA50  (binary VA: 0x6baa50)
// ----------------------------------------------------------------------------
extern "C" int32_t g4r_688820(int32_t *);
extern "C" int32_t g4_sub_6baa50(uint8_t *a1)
{
  if ( *(uint32_t *)(a1 + 84) != 0 )
    return g4r_688820((int32_t *)(a1 + 80));
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6BAC70  (binary VA: 0x6bac70)
// Original: sub_6BAC70
// ----------------------------------------------------------------------------
int sub_6BAC70(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 8) != 0 )
    return sub_691380(*(uint32_t *)(a1 + 8));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BACA0  (binary VA: 0x6baca0)
// Original: sub_6BACA0
// ----------------------------------------------------------------------------
uint32_t * sub_6BACA0(uint32_t *a1, const void *a2_raw, int a3)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v3;

  v3 = *(uint32_t *)(a2 + 8);
  if ( v3 != 0 )
  {
    sub_691300(a1, v3, a3);
  }
  else
  {
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BAD10  (binary VA: 0x6bad10)
// Original: sub_6BAD10
// ----------------------------------------------------------------------------
void *sub_6BAD10(void *a1_raw, const void *a2_raw, int a3)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v3;

  v3 = *(uint32_t *)(a2 + 8);
  if ( v3 != 0 )
  {
    sub_691210((float *)a1, v3, a3);
  }
  else
  {
    *(uint32_t *)a1 = 0;
    *(uint32_t *)(a1 + 4) = 0;
    *(uint32_t *)(a1 + 8) = 0;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6BAD80  (binary VA: 0x6bad80)
// Original: sub_6BAD80
// ----------------------------------------------------------------------------
int sub_6BAD80(const void *a1_raw, int a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 8) != 0 )
    return sub_6911C0(*(uint32_t *)(a1 + 8), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BADC0  (binary VA: 0x6badc0)
// Original: sub_6BADC0
// ----------------------------------------------------------------------------
int * sub_6BADC0(int *a1, const void *a2_raw)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int *result;
  int v3;

  result = a1;
  v3 = *(uint32_t *)(a2 + 8);
  if ( v3 != 0 )
  {
    sub_692850(a1, v3);
    return a1;
  }
  else
  {
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BAE20  (binary VA: 0x6bae20)
// Original: sub_6BAE20
// ----------------------------------------------------------------------------
int sub_6BAE20(uint32_t *a1)
{
  return ((sub_6BAE40((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6BAE30  (binary VA: 0x6bae30)
// Original: sub_6BAE30
// ----------------------------------------------------------------------------
int sub_6BAE30(int a1)
{
  return ((sub_6BAE40(a1 - 4)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6BAE40  (binary VA: 0x6bae40)
// Original: sub_6BAE40
// ----------------------------------------------------------------------------
void sub_6BAE40(int *a1)
{
  reinterpret_cast<PhysicsHavokCarBody *>(a1)->PhysicsHavokCarBody::~PhysicsHavokCarBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6BBB10  (binary VA: 0x6bbb10)
// Original: sub_6BBB10
// ----------------------------------------------------------------------------
int sub_6BBB10(uint32_t *a1, int a2)
{
  return sub_6BBB20((uint32_t *)((char *)a1 + *(uint32_t *)(*a1 - 20)), (const void *)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6BBB20  (binary VA: 0x6bbb20)
// Original: sub_6BBB20
// ----------------------------------------------------------------------------
int sub_6BBB20(uint32_t *a2, const void *a3_ptr)
{
  int a3 = (int)(uintptr_t)a3_ptr;
  int v3;
  int address;
  uint32_t *v6;
  int v7;

  v3 = 0;
  if ( a2[2] == 0
    && (**(int (***)(int))a3)(a3) == 8
    && (uint8_t)sub_683390((int)(uintptr_t)(a2) + *(uint32_t *)(*a2 - 12), a3) != 0 )
  {
    address = (int)(uintptr_t)(_emutls_get_address(&g4_emutls_v__ZN14hkMemoryRouter14s_memoryRouterE));
    v6 = (uint32_t *)(*(int (**)(uint32_t, int))(**(uint32_t **)(*(uint32_t *)address + 44) + 8))(
                     *(uint32_t *)(*(uint32_t *)address + 44),
                     224);
    sub_690B00(v6);
    a2[2] = (uint32_t)(uintptr_t)(v6);
    a2[3] = *(uint32_t *)(a3 + 1984);
    a2[4] = *(uint32_t *)(a3 + 1988);
    if ( (uint8_t)sub_692CB0(0.0L, v6, a3, a2) != 0 )
    {
      return sub_6833D0((uint32_t *)((char *)a2 + *(uint32_t *)(*a2 - 12)), a3);
    }
    else
    {
      v7 = a2[2];
      if ( v7 != 0 )
        (*(void (**)(uint32_t))(*(uint32_t *)v7 + 4))(a2[2]);
      a2[2] = 0;
      return 0;
    }
  }
  return v3;
}

// ----------------------------------------------------------------------------
// Function: sub_6BBED0  (binary VA: 0x6bbed0)
// Original: sub_6BBED0
// ----------------------------------------------------------------------------
int sub_6BBED0(uint32_t *a1)
{
  return sub_6BBEF0((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6BBEE0  (binary VA: 0x6bbee0)
// Original: sub_6BBEE0
// ----------------------------------------------------------------------------
int sub_6BBEE0(int a1)
{
  return sub_6BBEF0(a1 - 4);
}

// ----------------------------------------------------------------------------
// Function: sub_6BBEF0  (binary VA: 0x6bbef0)
// Original: sub_6BBEF0
// ----------------------------------------------------------------------------
int sub_6BBEF0(int *a1)
{
  reinterpret_cast<PhysicsHavokCarBody *>(a1)->PhysicsHavokCarBody::~PhysicsHavokCarBody();
  PhysicsHavokCarBody::operator delete(a1);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6BC160  (binary VA: 0x6bc160)
// Original: sub_6BC160
// ----------------------------------------------------------------------------
int sub_6BC160(float *a1, float a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20, int a21, int a22, int a23, int a24, int a25, int a26, int a27, int a28, int a29, int64_t a30, float a31, float a32, float a33, int a34, float a35, float a36, float a37, int a38, float a39, float a40, float a41, float a42, float a43, float a44, float a45, float a46)
{
  // the lift lost track of this frame (locals read as arguments): use the recovered body
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, float)>(&g4r_6bc160)((uint32_t)(uintptr_t)a1, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6BCFA0  (binary VA: 0x6bcfa0)
// Original: sub_6BCFA0
// ----------------------------------------------------------------------------
int sub_6BCFA0(uint32_t *a1)
{
  return sub_6BCFB0((char *)a1 + *(uint32_t *)(*a1 - 28));
}

// ----------------------------------------------------------------------------
// Function: sub_6BCFB0  (binary VA: 0x6bcfb0)
// Original: sub_6BCFB0
// ----------------------------------------------------------------------------
int sub_6BCFB0(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  int v2;
  int32_t v3;
  int v4;
  int32_t v5;
  int32_t v6; // ett

  result = *(uint32_t *)(a1 + 84);
  if ( result != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)result + 56))(*(uint32_t *)(a1 + 84));
    result = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 84) + 48))(*(uint32_t *)(a1 + 84));
    v2 = *(uint32_t *)(a1 + 84);
    if ( *(uint16_t *)(v2 + 6) != 0 )
    {
      do
      {
        v3 = *(uint32_t *)(v2 + 4);
        HIWORD(v4) = HIWORD(v3);
        LOWORD(v4) = 0;
        v5 = v4 | (uint16_t)(v3 - 1);
        v6 = v3;
        result = __sync_val_compare_and_swap((volatile int32_t *)(v2 + 4), v3, v5);
      }
      while ( v6 != result );
      if ( (uint16_t)v5 == 0 )
        result = G4_VCALL<int>(v2, 16);
    }
    *(uint32_t *)(a1 + 84) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BD030  (binary VA: 0x6bd030)
// Original: sub_6BD030
// ----------------------------------------------------------------------------
int sub_6BD030(uint32_t *a1)
{
  return sub_6BD040((char *)a1 + *(uint32_t *)(*a1 - 28));
}

// ----------------------------------------------------------------------------
// Function: sub_6BD040  (binary VA: 0x6bd040)
// Original: sub_6BD040
// ----------------------------------------------------------------------------
int sub_6BD040(void *a1_raw)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;
  int v2;
  int32_t v3;
  int v4;
  int32_t v5;
  int32_t v6; // ett

  result = *(uint32_t *)(a1 + 128);
  if ( result != 0 )
  {
    (*(void (**)(uint32_t))(*(uint32_t *)result + 56))(*(uint32_t *)(a1 + 128));
    result = (*(int (**)(uint32_t))(**(uint32_t **)(a1 + 128) + 48))(*(uint32_t *)(a1 + 128));
    v2 = *(uint32_t *)(a1 + 128);
    if ( *(uint16_t *)(v2 + 6) != 0 )
    {
      do
      {
        v3 = *(uint32_t *)(v2 + 4);
        HIWORD(v4) = HIWORD(v3);
        LOWORD(v4) = 0;
        v5 = v4 | (uint16_t)(v3 - 1);
        v6 = v3;
        result = __sync_val_compare_and_swap((volatile int32_t *)(v2 + 4), v3, v5);
      }
      while ( v6 != result );
      if ( (uint16_t)v5 == 0 )
        result = G4_VCALL<int>(v2, 16);
    }
    *(uint32_t *)(a1 + 128) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6BD280  (binary VA: 0x6bd280)
// Original: sub_6BD280
// ----------------------------------------------------------------------------
int sub_6BD280(uint32_t *a1)
{
  return ((sub_6BD2A0((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6BD290  (binary VA: 0x6bd290)
// Original: sub_6BD290
// ----------------------------------------------------------------------------
int sub_6BD290(int a1)
{
  return ((sub_6BD2A0(a1 - 124)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6BD2A0  (binary VA: 0x6bd2a0)
// Original: sub_6BD2A0
// ----------------------------------------------------------------------------
void sub_6BD2A0(int *a1)
{
  reinterpret_cast<PhysicsHavokAirplaneBody *>(a1)->PhysicsHavokAirplaneBody::~PhysicsHavokAirplaneBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6BD380  (binary VA: 0x6bd380)
// Original: sub_6BD380
// ----------------------------------------------------------------------------
int sub_6BD380(uint32_t *a1)
{
  return sub_6BD3A0((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6BD390  (binary VA: 0x6bd390)
// Original: sub_6BD390
// ----------------------------------------------------------------------------
int sub_6BD390(int a1)
{
  return sub_6BD3A0(a1 - 124);
}

// ----------------------------------------------------------------------------
// Function: sub_6BD3A0  (binary VA: 0x6bd3a0)
// Original: sub_6BD3A0
// ----------------------------------------------------------------------------
int sub_6BD3A0(int *a1)
{
  reinterpret_cast<PhysicsHavokAirplaneBody *>(a1)->PhysicsHavokAirplaneBody::~PhysicsHavokAirplaneBody();
  PhysicsHavokAirplaneBody::operator delete(a1);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6BD4B0  (binary VA: 0x6bd4b0)
// Original: sub_6BD4B0
// ----------------------------------------------------------------------------
int sub_6BD4B0(uint32_t *a1)
{
  return ((sub_6BD4D0((char *)a1 + *(uint32_t *)(*a1 - 12))), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6BD4C0  (binary VA: 0x6bd4c0)
// Original: sub_6BD4C0
// ----------------------------------------------------------------------------
int sub_6BD4C0(int a1)
{
  return ((sub_6BD4D0(a1 - 80)), (int)0);
}

// ----------------------------------------------------------------------------
// Function: sub_6BD4D0  (binary VA: 0x6bd4d0)
// Original: sub_6BD4D0
// ----------------------------------------------------------------------------
void sub_6BD4D0(int *a1)
{
  reinterpret_cast<PhysicsHavokBoatBody *>(a1)->PhysicsHavokBoatBody::~PhysicsHavokBoatBody();
}

// ----------------------------------------------------------------------------
// Function: sub_6BD5A0  (binary VA: 0x6bd5a0)
// Original: sub_6BD5A0
// ----------------------------------------------------------------------------
int sub_6BD5A0(uint32_t *a1)
{
  return sub_6BD5C0((char *)a1 + *(uint32_t *)(*a1 - 12));
}

// ----------------------------------------------------------------------------
// Function: sub_6BD5B0  (binary VA: 0x6bd5b0)
// Original: sub_6BD5B0
// ----------------------------------------------------------------------------
int sub_6BD5B0(int a1)
{
  return sub_6BD5C0(a1 - 80);
}

// ----------------------------------------------------------------------------
// Function: sub_6BD5C0  (binary VA: 0x6bd5c0)
// Original: sub_6BD5C0
// ----------------------------------------------------------------------------
int sub_6BD5C0(int *a1)
{
  reinterpret_cast<PhysicsHavokBoatBody *>(a1)->PhysicsHavokBoatBody::~PhysicsHavokBoatBody();
  PhysicsHavokBoatBody::operator delete(a1);
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6C10F0  (binary VA: 0x6c10f0)
// Original: sub_6C10F0
// ----------------------------------------------------------------------------
int sub_6C10F0(uint32_t *a1, int a2)
{
  return sub_6C1100((char *)a1 + *(uint32_t *)(*a1 - 20), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6C1100  (binary VA: 0x6c1100)
// Original: sub_6C1100
// ----------------------------------------------------------------------------
int sub_6C1100(uint32_t *a1, int a2)
{
  return (int)reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_6c1100)((uint32_t)(uintptr_t)a1, (uint32_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6CADE0  (binary VA: 0x6cade0)
// Original: sub_6CADE0
// ----------------------------------------------------------------------------
int sub_6CADE0(int *a1, int *a2, int a3)
{
  int v3;
  int result;

  sub_69EBD0((int)(uintptr_t)(a1), a2 + 1, a3);
  sub_690A00(a1 + 31, a2 + 5);
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[7];
  result = a2[8];
  a1[31] = result;
  a1[32] = 0;
  return result;
}



// ============================================================================
// Address:   0x6cae70 (size: 160 bytes)
// Symbol:    sub_6CAE70
// Demangled: sub_6CAE70
// ============================================================================
int (**sub_6CAE70(uint32_t *a1, int *a2))(int)
{
  new (a1) PhysicsHavokAirplaneBody(a2);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2056258));
}
// ----------------------------------------------------------------------------
// Function: sub_6CAF10  (binary VA: 0x6caf10)
// Original: sub_6CAF10
// ----------------------------------------------------------------------------
int * sub_6CAF10(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  int32_t v5;
  int v6;
  int32_t v7;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[7];
  a1[31] = a2[8];
  v3 = a1[32];
  if ( v3 != 0 )
  {
    (*(void (**)(int))(*(uint32_t *)v3 + 56))(a1[32]);
    G4_VCALL<void>(a1[32], 48);
    v4 = a1[32];
    if ( *(uint16_t *)(v4 + 6) != 0 )
    {
      do
      {
        v5 = *(uint32_t *)(v4 + 4);
        HIWORD(v6) = HIWORD(v5);
        LOWORD(v6) = 0;
        v7 = v6 | (uint16_t)(v5 - 1);
      }
      while ( v5 != __sync_val_compare_and_swap((volatile int32_t *)(v4 + 4), v5, v7) );
      if ( (uint16_t)v7 == 0 )
        G4_VCALL<void>(v4, 16);
    }
    a1[32] = 0;
  }
  sub_690AE0(a1 + 31, a2 + 5);
  return sub_69F150(a1, a2 + 1);
}

// ----------------------------------------------------------------------------
// Function: sub_6CAFE0  (binary VA: 0x6cafe0)
// Original: sub_6CAFE0
// ----------------------------------------------------------------------------
int sub_6CAFE0(int *a1, int *a2, int a3)
{
  int v3;
  int result;

  sub_69F320((int)(uintptr_t)(a1), a2 + 1, a3);
  sub_690A00(a1 + 20, a2 + 5);
  v3 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v3 - 12)) = a2[7];
  result = a2[8];
  a1[20] = result;
  a1[21] = 0;
  return result;
}



// ============================================================================
// Address:   0x6cb070 (size: 151 bytes)
// Symbol:    sub_6CB070
// Demangled: sub_6CB070
// ============================================================================
int (**sub_6CB070(uint32_t *a1, int *a2))(int)
{
  new (a1) PhysicsHavokBoatBody(a2);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2056EB0));
}
// ----------------------------------------------------------------------------
// Function: sub_6CB110  (binary VA: 0x6cb110)
// Original: sub_6CB110
// ----------------------------------------------------------------------------
int * sub_6CB110(int *a1, int *a2)
{
  int v2;
  int v3;
  int v4;
  int32_t v5;
  int v6;
  int32_t v7;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[7];
  a1[20] = a2[8];
  v3 = a1[21];
  if ( v3 != 0 )
  {
    (*(void (**)(int))(*(uint32_t *)v3 + 56))(a1[21]);
    G4_VCALL<void>(a1[21], 48);
    v4 = a1[21];
    if ( *(uint16_t *)(v4 + 6) != 0 )
    {
      do
      {
        v5 = *(uint32_t *)(v4 + 4);
        HIWORD(v6) = HIWORD(v5);
        LOWORD(v6) = 0;
        v7 = v6 | (uint16_t)(v5 - 1);
      }
      while ( v5 != __sync_val_compare_and_swap((volatile int32_t *)(v4 + 4), v5, v7) );
      if ( (uint16_t)v7 == 0 )
        G4_VCALL<void>(v4, 16);
    }
    a1[21] = 0;
  }
  sub_690AE0(a1 + 20, a2 + 5);
  return sub_69F860(a1, a2 + 1);
}

// ----------------------------------------------------------------------------
// Function: sub_6CB9B0  (binary VA: 0x6cb9b0)
// Original: sub_6CB9B0
// ----------------------------------------------------------------------------
int sub_6CB9B0(int *a1, int *a2)
{
  int v2;
  int result;

  sub_6A09A0(a1, a2 + 1, 0);
  sub_690A00(a1 + 1, a2 + 5);
  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[7];
  result = a2[8];
  a1[1] = result;
  a1[2] = 0;
  a1[3] = 1056964608;
  a1[4] = 1065353216;
  return result;
}



// ============================================================================
// Address:   0x6cba50 (size: 165 bytes)
// Symbol:    sub_6CBA50
// Demangled: sub_6CBA50
// ============================================================================
int (**sub_6CBA50(int *a1, int *a2))(int)
{
  new (a1) PhysicsHavokCarBody(a2);
  return (int (**)(int))(uintptr_t)(((uint32_t)(uintptr_t)&off_2058354));
}
// ----------------------------------------------------------------------------
// Function: sub_6CBB00  (binary VA: 0x6cbb00)
// Original: sub_6CBB00
// ----------------------------------------------------------------------------
int * sub_6CBB00(int *a1, int *a2)
{
  int v2;
  int v3;

  v2 = *a2;
  *a1 = *a2;
  *(int *)((char *)a1 + *(uint32_t *)(v2 - 12)) = a2[7];
  a1[1] = a2[8];
  v3 = a1[2];
  if ( v3 != 0 )
    (*(void (**)(int))(*(uint32_t *)v3 + 4))(a1[2]);
  a1[2] = 0;
  sub_690AE0(a1 + 1, a2 + 5);
  return sub_6A0AF0(a1, a2 + 1);
}

// ----------------------------------------------------------------------------
// Function: sub_6D24A0  (binary VA: 0x6d24a0)
// Original: sub_6D24A0
// ----------------------------------------------------------------------------
int sub_6D24A0(uint32_t *a1)
{
  return sub_6D24C0((char *)a1 + *(uint32_t *)(*a1 - 272));
}

// ----------------------------------------------------------------------------
// Function: sub_6D24C0  (binary VA: 0x6d24c0)
// Original: sub_6D24C0
// ----------------------------------------------------------------------------
int sub_6D24C0(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D24D0  (binary VA: 0x6d24d0)
// Original: sub_6D24D0
// ----------------------------------------------------------------------------
int sub_6D24D0(uint32_t *a1)
{
  return sub_6D2500((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6D24F0  (binary VA: 0x6d24f0)
// Original: sub_6D24F0
// ----------------------------------------------------------------------------
int sub_6D24F0(int a1)
{
  return sub_6D2500(a1 - 124);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2500  (binary VA: 0x6d2500)
// Original: sub_6D2500
// ----------------------------------------------------------------------------
int sub_6D2500()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2510  (binary VA: 0x6d2510)
// Original: sub_6D2510
// ----------------------------------------------------------------------------
int sub_6D2510(int a1)
{
  return sub_6D2520(a1 - 124);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2520  (binary VA: 0x6d2520)
// Original: sub_6D2520
// ----------------------------------------------------------------------------
int sub_6D2520(int a1)
{
  return *(uint32_t *)(*(uint32_t *)(a1 + 128) + 24);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2530  (binary VA: 0x6d2530)
// Original: sub_6D2530
// ----------------------------------------------------------------------------
int sub_6D2530(uint32_t *a1)
{
  return sub_6D2550((char *)a1 + *(uint32_t *)(*a1 - 272));
}

// ----------------------------------------------------------------------------
// Function: sub_6D2550  (binary VA: 0x6d2550)
// Original: sub_6D2550
// ----------------------------------------------------------------------------
int sub_6D2550(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2560  (binary VA: 0x6d2560)
// Original: sub_6D2560
// ----------------------------------------------------------------------------
int sub_6D2560(uint32_t *a1)
{
  return sub_6D2590((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6D2580  (binary VA: 0x6d2580)
// Original: sub_6D2580
// ----------------------------------------------------------------------------
int sub_6D2580(int a1)
{
  return sub_6D2590(a1 - 80);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2590  (binary VA: 0x6d2590)
// Original: sub_6D2590
// ----------------------------------------------------------------------------
int sub_6D2590()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D25A0  (binary VA: 0x6d25a0)
// Original: sub_6D25A0
// ----------------------------------------------------------------------------
int sub_6D25A0(int a1)
{
  return sub_6D25B0(a1 - 80);
}

// ----------------------------------------------------------------------------
// Function: sub_6D25B0  (binary VA: 0x6d25b0)
// Original: sub_6D25B0
// ----------------------------------------------------------------------------
int sub_6D25B0(int a1)
{
  return *(uint32_t *)(*(uint32_t *)(a1 + 84) + 24);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2600  (binary VA: 0x6d2600)
// Original: sub_6D2600
// ----------------------------------------------------------------------------
int sub_6D2600(uint32_t *a1)
{
  return sub_6D2620((char *)a1 + *(uint32_t *)(*a1 - 272));
}

// ----------------------------------------------------------------------------
// Function: sub_6D2620  (binary VA: 0x6d2620)
// Original: sub_6D2620
// ----------------------------------------------------------------------------
int sub_6D2620(int a1)
{
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2630  (binary VA: 0x6d2630)
// Original: sub_6D2630
// ----------------------------------------------------------------------------
int sub_6D2630(uint32_t *a1)
{
  return sub_6D2660((char *)a1 + *(uint32_t *)(*a1 - 240));
}

// ----------------------------------------------------------------------------
// Function: sub_6D2650  (binary VA: 0x6d2650)
// Original: sub_6D2650
// ----------------------------------------------------------------------------
int sub_6D2650(int a1)
{
  return sub_6D2660(a1 - 4);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2660  (binary VA: 0x6d2660)
// Original: sub_6D2660
// ----------------------------------------------------------------------------
int sub_6D2660()
{
  return 0;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2670  (binary VA: 0x6d2670)
// Original: sub_6D2670
// ----------------------------------------------------------------------------
int sub_6D2670(int a1)
{
  return sub_6D2680(a1 - 4);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2680  (binary VA: 0x6d2680)
// Original: sub_6D2680
// ----------------------------------------------------------------------------
int sub_6D2680(int a1)
{
  int v1;
  int v2;
  int result;

  v1 = *(uint32_t *)(a1 + 8);
  if ( v1 == 0 )
    return 0;
  v2 = *(uint32_t *)(v1 + 24);
  result = 0;
  if ( v2 != 0 )
    return *(uint32_t *)(v2 + 24);
  return result;
}



// ============================================================================
// Address:   0x6d26b0 (size: 115 bytes)
// Symbol:    sub_6D26B0
// Demangled: sub_6D26B0
// ============================================================================
int (**sub_6D26B0(uint32_t *a1))(int)
{
  reinterpret_cast<PhysicsVehicleBrake *>(a1)->PhysicsVehicleBrake::~PhysicsVehicleBrake();
  return (int (**)(int))(uintptr_t)(*a1);
}
// ----------------------------------------------------------------------------
// Function: sub_6D2EB0  (binary VA: 0x6d2eb0)
// Original: sub_6D2EB0
// ----------------------------------------------------------------------------
char * sub_6D2EB0(long double a1, void *a2_raw, int a3)
{
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  char *result;

  result = nullptr;
  if ( *(uint32_t *)(a2 + 8) != 0 )
    return sub_694010(a1, *(uint32_t **)(a2 + 8), a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2EF0  (binary VA: 0x6d2ef0)
// Original: sub_6D2EF0
// ----------------------------------------------------------------------------
int sub_6D2EF0(const void *a1_raw, unsigned int a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 8) != 0 )
    return sub_693CE0(*(uint32_t *)(a1 + 8), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2F30  (binary VA: 0x6d2f30)
// Original: sub_6D2F30
// ----------------------------------------------------------------------------
int sub_6D2F30(uint32_t *a1, char a2)
{
  return sub_6D2F50((char *)a1 + *(uint32_t *)(*a1 - 60), a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2F40  (binary VA: 0x6d2f40)
// Original: sub_6D2F40
// ----------------------------------------------------------------------------
int sub_6D2F40(int a1, char a2)
{
  return sub_6D2F50(a1 - 4, a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6D2F50  (binary VA: 0x6d2f50)
// Original: sub_6D2F50
// ----------------------------------------------------------------------------
int sub_6D2F50(const void *a1_raw, char a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 8);
  if ( result != 0 )
    return sub_692B70(*(uint32_t *)(a1 + 8), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2F90  (binary VA: 0x6d2f90)
// Original: sub_6D2F90
// ----------------------------------------------------------------------------
int sub_6D2F90(long double a1, void *a2_raw, char a3, const void *a4_ptr)
{
  int a4 = (int)(uintptr_t)a4_ptr;
  uint8_t *a2 = static_cast<uint8_t *>(a2_raw);
  int result;

  result = *(uint32_t *)(a2 + 8);
  if ( result != 0 )
    return sub_693B50(a1, *(uint32_t *)(a2 + 8), a3, a4);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D2FD0  (binary VA: 0x6d2fd0)
// Original: sub_6D2FD0
// ----------------------------------------------------------------------------
int sub_6D2FD0(const void *a1_raw, int a2)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 8) != 0 )
    return sub_691080(*(uint32_t *)(a1 + 8), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3010  (binary VA: 0x6d3010)
// Original: sub_6D3010
// ----------------------------------------------------------------------------
int sub_6D3010(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 8) != 0 )
    return sub_6910E0(*(uint32_t *)(a1 + 8));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3040  (binary VA: 0x6d3040)
// Original: sub_6D3040
// ----------------------------------------------------------------------------
int sub_6D3040(uint32_t *a1)
{
  return sub_6D3060((char *)a1 + *(uint32_t *)(*a1 - 228));
}

// ----------------------------------------------------------------------------
// Function: sub_6D3060  (binary VA: 0x6d3060)
// Original: sub_6D3060
// ----------------------------------------------------------------------------
int sub_6D3060(const void *a1_raw)
{
  const uint8_t *a1 = static_cast<const uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 8) != 0 )
    return sub_692A90(*(uint32_t *)(a1 + 8));
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3090  (binary VA: 0x6d3090)
// Original: sub_6D3090
// ----------------------------------------------------------------------------
int sub_6D3090(uint32_t *a1, int a2, char a3)
{
  return sub_6D30C0((int)(uintptr_t)((char *)a1 + *(uint32_t *)(*a1 - 152)), (float *)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6D30B0  (binary VA: 0x6d30b0)
// Original: sub_6D30B0
// ----------------------------------------------------------------------------
int sub_6D30B0(int a1, int a2, char a3)
{
  return sub_6D30C0(a1 - 4, (float *)(uintptr_t)a2);
}

// ----------------------------------------------------------------------------
// Function: sub_6D30C0  (binary VA: 0x6d30c0)
// Original: sub_6D30C0
// ----------------------------------------------------------------------------
int sub_6D30C0(int a1, float *a2)
{
  int result;

  result = *(uint32_t *)(a1 + 8);
  if ( result != 0 )
    return sub_693A80((const void *)(uintptr_t)(*(uint32_t *)(a1 + 8)), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3100  (binary VA: 0x6d3100)
// Original: sub_6D3100
// ----------------------------------------------------------------------------
int sub_6D3100(void *a1_raw, int a2, const void *a3_ptr)
{
  int a3 = (int)(uintptr_t)a3_ptr;
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = 0;
  if ( *(uint32_t *)(a1 + 8) != 0 )
    return sub_6AB890(*(uint32_t *)(a1 + 8), a2, a3);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D3140  (binary VA: 0x6d3140)
// Original: sub_6D3140
// ----------------------------------------------------------------------------
void *sub_6D3140(void *a1_raw, const void *a2_raw, int a3)
{
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  void *result;
  int v4;

  result = a1;
  v4 = *(uint32_t *)(a2 + 8);
  if ( v4 != 0 )
  {
    sub_6926B0((float *)a1, v4, a3);
    return a1;
  }
  else
  {
    *(uint32_t *)a1 = 0;
    *(uint32_t *)(a1 + 4) = 0;
    *(uint32_t *)(a1 + 8) = 0;
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D31B0  (binary VA: 0x6d31b0)
// Original: sub_6D31B0
// ----------------------------------------------------------------------------
int sub_6D31B0(void *a1_raw, const void *a2_ptr)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 8);
  if ( result != 0 )
    return sub_691400(*(uint32_t *)(a1 + 8), a2);
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D31F0  (binary VA: 0x6d31f0)
// Original: sub_6D31F0
// ----------------------------------------------------------------------------
int sub_6D31F0(void *a1_raw, const void *a2_ptr, float a3)
{
  int a2 = (int)(uintptr_t)a2_ptr;
  uint8_t *a1 = static_cast<uint8_t *>(a1_raw);
  int result;

  result = *(uint32_t *)(a1 + 8);
  if ( result != 0 )
    return sub_690D40(*(uint32_t *)(a1 + 8), a2, a3);
  return result;
}

// [Deduplicated EA block removed; canonical definition kept in dedicated module]

// ----------------------------------------------------------------------------
// Function: sub_6D32E0  (binary VA: 0x6d32e0)
// Original: sub_6D32E0
// ----------------------------------------------------------------------------
double * sub_6D32E0(double *a1, const void *a2_raw, int a3)
{
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  double *result;
  int v4;

  result = a1;
  v4 = *(uint32_t *)(a2 + 8);
  if ( v4 != 0 )
  {
    sub_692770(a1, v4, a3);
    return a1;
  }
  else
  {
    _mm_storel_ps(a1, g4_m128_from<__m128>(0LL));
    _mm_storeh_ps(a1 + 1, G4_BITCAST<__m128>(xmmword_1C7C230));
  }
  return result;
}

// ----------------------------------------------------------------------------
// Function: sub_6D37D0  (binary VA: 0x6d37d0)
// Original: sub_6D37D0
// ----------------------------------------------------------------------------
int sub_6D37D0(const void *a1_ptr, const void *a2_raw, int a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v3;
  uint16_t *v5;
  unsigned int v6;
  uint16_t *v7;

  v3 = *(uint32_t *)(a2 + 8);
  if ( v3 != 0 )
  {
    sub_691DC0((float *)a1, v3, a3);
  }
  else
  {
    v5 = (uint16_t *)a1;
    v6 = 64;
    if ( (a1 & 1) != 0 )
    {
      *(uint8_t *)a1 = 0;
      v5 = (uint16_t *)(a1 + 1);
      LOBYTE(v6) = 63;
    }
    if ( ((uint8_t)(uintptr_t)(v5) & 2) != 0 )
    {
      *v5 = 0;
      v6 -= 2;
      ++v5;
    }
    memset(v5, 0, 4 * (v6 >> 2));
    v7 = &v5[2 * (v6 >> 2)];
    if ( (v6 & 2) != 0 )
      *v7++ = 0;
    if ( (v6 & 1) != 0 )
      *(uint8_t *)v7 = 0;
    *(uint32_t *)a1 = 1065353216;
    *(uint32_t *)(a1 + 20) = 1065353216;
    *(uint32_t *)(a1 + 40) = 1065353216;
    *(uint32_t *)(a1 + 60) = 1065353216;
  }
  return a1;
}

// ----------------------------------------------------------------------------
// Function: sub_6D38A0  (binary VA: 0x6d38a0)
// Original: sub_6D38A0
// ----------------------------------------------------------------------------
int sub_6D38A0(const void *a1_ptr, const void *a2_raw, int a3)
{
  int a1 = (int)(uintptr_t)a1_ptr;
  const uint8_t *a2 = static_cast<const uint8_t *>(a2_raw);
  int v3;
  uint16_t *v5;
  unsigned int v6;
  uint16_t *v7;

  v3 = *(uint32_t *)(a2 + 8);
  if ( v3 != 0 )
  {
    sub_6922C0((float *)a1, v3, a3);
  }
  else
  {
    v5 = (uint16_t *)a1;
    v6 = 64;
    if ( (a1 & 1) != 0 )
    {
      *(uint8_t *)a1 = 0;
      v5 = (uint16_t *)(a1 + 1);
      LOBYTE(v6) = 63;
    }
    if ( ((uint8_t)(uintptr_t)(v5) & 2) != 0 )
    {
      *v5 = 0;
      v6 -= 2;
      ++v5;
    }
    memset(v5, 0, 4 * (v6 >> 2));
    v7 = &v5[2 * (v6 >> 2)];
    if ( (v6 & 2) != 0 )
      *v7++ = 0;
    if ( (v6 & 1) != 0 )
      *(uint8_t *)v7 = 0;
    *(uint32_t *)a1 = 1065353216;
    *(uint32_t *)(a1 + 20) = 1065353216;
    *(uint32_t *)(a1 + 40) = 1065353216;
    *(uint32_t *)(a1 + 60) = 1065353216;
  }
  return a1;
}

