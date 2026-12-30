#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "Game/Physics/PhysicsBodyCharacter.h"
#include "Game/Physics/PhysicsStates.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

extern "C" int32_t g4r_6b0fb0(uint32_t *g4p_a1);
extern "C" int32_t g4r_68c2c0(int32_t *g4p_a1, int32_t g4p_a2);
extern "C" int32_t g4r_686b30(int32_t *g4p_a1, int32_t g4p_a2, float *g4p_a3);
extern "C" uint8_t g4r_6a8a30(int32_t *g4p_a1, float *g4p_a2, int32_t g4p_a3);
extern "C" int32_t g4r_6aa830(int32_t *g4p_a1, int32_t g4p_a2, int32_t g4p_a3, int32_t g4p_a4);
extern "C" float *g4r_6a76c0(int32_t *g4p_a1, int32_t g4p_a2, float *g4p_a3);
extern "C" uint32_t *g4r_6a21e0(int32_t *g4p_a1, int32_t g4p_a2, uint32_t *g4p__58);
extern "C" float *g4r_6a6a20(int32_t *g4p_a1, uint32_t *g4p_a2, float *g4p_a3, uint8_t *g4p_a4);
extern "C" int32_t g4r_687750(int32_t *g4p_a1, float *g4p_a2, int32_t g4p_a3);
extern "C" int32_t g4r_687810(int32_t *g4p_a1, float *g4p_a2, int32_t g4p_a3);
extern "C" int32_t g4r_683e80(int32_t *g4p_a1, float *g4p_a2, float *g4p_a3);
extern "C" int32_t g4r_683dc0(int32_t *g4p_a1, float *g4p_a2);
extern "C" int32_t g4r_683f90(int32_t *g4p_a1, int32_t *g4p_a2);
extern "C" int32_t g4r_6847f0(int32_t g4p_a1);
extern "C" int32_t g4r_687de0(int32_t *g4p_a1, float *g4p_a2);
extern "C" double g4r_684710(int32_t g4p_a1);
extern "C" double g4r_684790(int32_t g4p_a1);
extern "C" uint32_t *g4r_6843f0(int32_t *g4p_a1, float *g4p_a2);
extern "C" uint32_t *g4r_684690(int32_t *g4p_a1, uint32_t *g4p_a2);
extern "C" float *g4r_68af20(float *g4p_a1, int32_t g4p_a2, char g4p_a3);
extern "C" float *g4r_68ba50(float *g4p_a1, int32_t g4p_a2);
extern "C" float *g4r_68ca60(float *g4p_a1, int32_t g4p_a2, uint32_t g4p_a3, int32_t g4p_a4);
extern "C" int32_t g4r_684490(int32_t *g4p_a1, float *g4p_a2);
extern "C" float *g4r_687120(float *g4p_a1, int32_t g4p_a2);
extern "C" int32_t g4r_6861a0(int32_t g4p_a1, int32_t g4p_a2);
extern "C" uint8_t *g4r_68bfd0(uint8_t *g4p_a1, int32_t g4p_a2);
extern "C" int32_t g4r_688820(int32_t *g4p_a1);
extern "C" int32_t g4r_68f170(int32_t *g4p_a1, float *g4p_arg4);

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

int32_t floatBits(float v)
{
    int32_t bits = 0;
    std::memcpy(&bits, &v, sizeof(bits));
    return bits;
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
    sub_6740F0(
        reinterpret_cast<int *>(world),
        static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x69fa90
PhysicsBody::PhysicsBody(void *world)
    : Gangstar::Handleable()
{
    initPhysicsBodyFields(world);
}

void PhysicsBody::ConstructBase(PhysicsBody *self, void *world)
{
    *reinterpret_cast<uint32_t *>(self) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2052F68)); // G4_PTR32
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
        static_cast<int>(reinterpret_cast<uintptr_t>(&m_explosionListeners)), // G4_PTR32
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
    return sub_683390(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(&info))) != 0; // G4_PTR32
}

// Binary VA: 0x6833d0
bool PhysicsBody::PostCreate(const PhysicsBodyCInfo &info)
{
    return sub_6833D0(
        reinterpret_cast<int *>(this),
        static_cast<int>(reinterpret_cast<uintptr_t>(&info))) != 0; // G4_PTR32
}

// Binary VA: 0x683530
void PhysicsBody::Destroy()
{
    sub_683530(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x6835c0
void PhysicsBody::PreUpdate()
{
    sub_6835C0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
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
    return sub_683570(static_cast<int>(reinterpret_cast<uintptr_t>(this))) != 0; // G4_PTR32
}

// Binary VA: 0x67d5c0
bool PhysicsBody::isGround() const
{
    return m_bodyFlag4C;
}

// Binary VA: 0x6835a0
bool PhysicsBody::isWater() const
{
    return sub_6835A0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x6b0fb0 [g4r]
bool PhysicsBody::isInDeepWater() const
{
    return static_cast<uint8_t>(g4r_6b0fb0(reinterpret_cast<uint32_t *>(const_cast<PhysicsBody *>(this)))) != 0;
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
    return sub_685A80(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(&info))) != 0; // G4_PTR32
}

// Binary VA: 0x683800
bool PhysicsBody::CreateWaterEnvironment(const PhysicsWaterCInfo &info)
{
    return sub_683800(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(&info))); // G4_PTR32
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
        sub_6C4E40(fsmDef, static_cast<int>(reinterpret_cast<uintptr_t>(climbMem))); // G4_PTR32

        void *const flyMem = reinterpret_cast<void *>(static_cast<uintptr_t>(sub_4EBBF0(8u, 1)));
        new (flyMem) PhysicsCharacterStateFlying();
        sub_6C4E40(fsmDef, static_cast<int>(reinterpret_cast<uintptr_t>(flyMem))); // G4_PTR32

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

// Binary VA: 0x68c2c0 [g4r]
bool PhysicsCharacterBody::Create(const PhysicsBodyCInfo &info)
{
    return g4r_68c2c0(
        reinterpret_cast<int32_t *>(this),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(&info))) != 0; // G4_PTR32
}

// Binary VA: 0x686b30 [g4r]
void PhysicsCharacterBody::UpdateMovement(const PhysicsCharacterInput &in, PhysicsCharacterOutput *out)
{
    g4r_686b30(
        reinterpret_cast<int32_t *>(this),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(&in)), // G4_PTR32
        reinterpret_cast<float *>(out));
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
    return sub_6838A0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x6b1100
bool PhysicsCharacterBody::isFixed() const
{
    return false;
}

// Binary VA: 0x6a8a30 [g4r]
bool PhysicsCharacterBody::CheckForCover(const PhysicsCoverInput &in, PhysicsCoverOutput &out)
{
    return g4r_6a8a30(
        reinterpret_cast<int32_t *>(this),
        reinterpret_cast<float *>(const_cast<PhysicsCoverInput *>(&in)),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(&out))) != 0; // G4_PTR32
}

// Binary VA: 0x6aa830 [g4r]
bool PhysicsCharacterBody::CheckForClimb(const PhysicsClimbInput &in, PhysicsClimbOutput &out, bool flag)
{
    return g4r_6aa830(
        reinterpret_cast<int32_t *>(this),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(&in)), // G4_PTR32
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(&out)), // G4_PTR32
        flag ? 1 : 0) != 0;
}

// Binary VA: 0x6a76c0 [g4r]
bool PhysicsCharacterBody::CheckForJump(const PhysicsClimbInput &in, PhysicsJumpOutput &out)
{
    return g4r_6a76c0(
        reinterpret_cast<int32_t *>(this),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(&in)), // G4_PTR32
        reinterpret_cast<float *>(&out)) != nullptr;
}

// Binary VA: 0x6a21e0 [g4r]
bool PhysicsCharacterBody::CheckForGrab(const PhysicsClimbInput &in, PhysicsClimbOutput &out)
{
    return g4r_6a21e0(
        reinterpret_cast<int32_t *>(this),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(&in)), // G4_PTR32
        reinterpret_cast<uint32_t *>(&out)) != nullptr;
}

// Binary VA: 0x6a6a20 [g4r] (v1.8.2f 4-arg ABI)
float *PhysicsCharacterBody::CheckForFall(const PhysicsClimbInput &in, float *outDist, uint8_t *outFlag)
{
    return g4r_6a6a20(
        reinterpret_cast<int32_t *>(this),
        reinterpret_cast<uint32_t *>(const_cast<PhysicsClimbInput *>(&in)),
        outDist,
        outFlag);
}

// Binary VA: 0x685960
bool PhysicsCharacterBody::CreateCollision(const PhysicsBodyCInfo &info)
{
    return sub_685960(
        reinterpret_cast<uint32_t *>(this),
        static_cast<int>(reinterpret_cast<uintptr_t>(&info))) != 0; // G4_PTR32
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
    return static_cast<uint32_t>(sub_6827D0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

// Binary VA: 0x684910
void PhysicsHavokRigidBody::setCollisionFilterInfo(uint32_t info)
{
    sub_684910(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(info)); // G4_PTR32
}

// Binary VA: 0x684850
void PhysicsHavokRigidBody::enableCollision(bool enable)
{
    sub_684850(static_cast<int>(reinterpret_cast<uintptr_t>(this)), enable ? 1 : 0); // G4_PTR32
}

// Binary VA: 0x682810
bool PhysicsHavokRigidBody::IsCollisionEnabled() const
{
    return sub_682810(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x687b00 (sret)
G4StdStringSret PhysicsHavokRigidBody::getName() const
{
    G4StdStringSret out{};
    sub_687B00(reinterpret_cast<uint32_t *>(&out), static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}

// Binary VA: 0x684300
void PhysicsHavokRigidBody::setPropertyInt(uint32_t key, int32_t val)
{
    sub_684300(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(key), val); // G4_PTR32
}

// Binary VA: 0x684230 (a3 takes raw IEEE-754 float bits!)
void PhysicsHavokRigidBody::setPropertyReal(uint32_t key, float val)
{
    sub_684230(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(key), floatBits(val)); // G4_PTR32
}

// Binary VA: 0x689d90
int32_t PhysicsHavokRigidBody::getPropertyInt(uint32_t key, int32_t defVal) const
{
    return sub_689D90(static_cast<int>(reinterpret_cast<uintptr_t>(this)), static_cast<int>(key), defVal); // G4_PTR32
}

// Binary VA: 0x689cc0 (softfp double)
double PhysicsHavokRigidBody::getPropertyReal(uint32_t key, float defVal) const
{
    return static_cast<double>(sub_689CC0(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(key),
        defVal));
}

// Binary VA: 0x687750 [g4r]
void PhysicsHavokRigidBody::applyForce(const G4Vec3f &force, float dt)
{
    g4r_687750(
        reinterpret_cast<int32_t *>(this),
        const_cast<float *>(&force.x),
        floatBits(dt));
}

// Binary VA: 0x687810 [g4r]
void PhysicsHavokRigidBody::applyTorque(const G4Vec3f &torque, float dt)
{
    g4r_687810(
        reinterpret_cast<int32_t *>(this),
        const_cast<float *>(&torque.x),
        floatBits(dt));
}

// Binary VA: 0x683e80 [g4r]
void PhysicsHavokRigidBody::applyPointImpulse(const G4Vec3f &imp, const G4Vec3f &pt)
{
    g4r_683e80(
        reinterpret_cast<int32_t *>(this),
        const_cast<float *>(&imp.x),
        const_cast<float *>(&pt.x));
}

// Binary VA: 0x683dc0 [g4r]
void PhysicsHavokRigidBody::applyLinearImpulse(const G4Vec3f &imp)
{
    g4r_683dc0(reinterpret_cast<int32_t *>(this), const_cast<float *>(&imp.x));
}

// Binary VA: 0x683f90 [g4r]
void PhysicsHavokRigidBody::applyAngularImpulse(const G4Vec3f &imp)
{
    g4r_683f90(
        reinterpret_cast<int32_t *>(this),
        reinterpret_cast<int32_t *>(const_cast<G4Vec3f *>(&imp)));
}

// Binary VA: 0x6847f0 [g4r]
bool PhysicsHavokRigidBody::isActive() const
{
    return g4r_6847f0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))) != 0; // G4_PTR32
}

// Binary VA: 0x684e50
void PhysicsHavokRigidBody::Activate(bool active)
{
    sub_684E50(reinterpret_cast<int *>(this), active ? 1 : 0);
}

// Binary VA: 0x682850
int32_t PhysicsHavokRigidBody::getMotionType() const
{
    return sub_682850(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x685010
void PhysicsHavokRigidBody::changeMotionType(int32_t motionType, bool flag)
{
    sub_685010(static_cast<int>(reinterpret_cast<uintptr_t>(this)), motionType, flag ? 1 : 0); // G4_PTR32
}

// Binary VA: 0x687de0 [g4r]
void PhysicsHavokRigidBody::setLinearVelocity(const G4Vec3f &vel)
{
    g4r_687de0(reinterpret_cast<int32_t *>(this), const_cast<float *>(&vel.x));
}

// Binary VA: 0x682890 (sret)
G4Vec3f PhysicsHavokRigidBody::getLinearVelocity() const
{
    G4Vec3f out{};
    sub_682890(&out.x, static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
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
    sub_682920(reinterpret_cast<uint32_t *>(&out), static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}

// Binary VA: 0x684540
void PhysicsHavokRigidBody::setMaxLinearVelocity(const float &maxVel)
{
    sub_684540(static_cast<int>(reinterpret_cast<uintptr_t>(this)), const_cast<float *>(&maxVel)); // G4_PTR32
}

// Binary VA: 0x684710 [g4r] (softfp double)
double PhysicsHavokRigidBody::getMaxLinearVelocity() const
{
    return g4r_684710(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x6845c0
void PhysicsHavokRigidBody::setMaxAngularVelocity(const float &maxVel)
{
    sub_6845C0(static_cast<int>(reinterpret_cast<uintptr_t>(this)), const_cast<float *>(&maxVel)); // G4_PTR32
}

// Binary VA: 0x684790 [g4r] (softfp double)
double PhysicsHavokRigidBody::getMaxAngularVelocity() const
{
    return g4r_684790(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x68c8f0 (sret)
G4Vec3f PhysicsHavokRigidBody::getPointVelocity(const G4Vec3f &pt) const
{
    G4Vec3f out{};
    sub_68C8F0(&out.x, static_cast<int>(reinterpret_cast<uintptr_t>(this)), const_cast<float *>(&pt.x)); // G4_PTR32
    return out;
}

// Binary VA: 0x6829b0 (sret)
G4Vec3f PhysicsHavokRigidBody::getPosition() const
{
    G4Vec3f out{};
    sub_6829B0(&out.x, static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}

// Binary VA: 0x6843f0 [g4r]
void PhysicsHavokRigidBody::setPosition(const G4Vec3f &pos, bool /*flag*/)
{
    g4r_6843f0(reinterpret_cast<int32_t *>(this), const_cast<float *>(&pos.x));
}

// Binary VA: 0x682a50 (sret)
G4Quatf PhysicsHavokRigidBody::getRotation() const
{
    G4Quatf out{};
    sub_682A50(reinterpret_cast<uint32_t *>(&out), static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}

// Binary VA: 0x684690 [g4r]
void PhysicsHavokRigidBody::setRotation(const G4Quatf &rot)
{
    g4r_684690(
        reinterpret_cast<int32_t *>(this),
        reinterpret_cast<uint32_t *>(const_cast<G4Quatf *>(&rot)));
}

// Binary VA: 0x68af20 [g4r] (sret)
G4AABBox3Df PhysicsHavokRigidBody::getAabb(bool flag) const
{
    G4AABBox3Df out{};
    g4r_68af20(
        reinterpret_cast<float *>(&out),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        flag ? 1 : 0);
    return out;
}

// Binary VA: 0x68ba50 [g4r] (sret)
G4Mat4f PhysicsHavokRigidBody::getTransform() const
{
    G4Mat4f out{};
    g4r_68ba50(
        reinterpret_cast<float *>(&out),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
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
    sub_68BBF0(
        static_cast<int>(reinterpret_cast<uintptr_t>(&out)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(shapeKey));
    return out;
}

// Binary VA: 0x68ca60 [g4r] (sret)
G4AABBox3Df PhysicsHavokRigidBody::getShapeAabb(uint32_t shapeKey, bool flag) const
{
    G4AABBox3Df out{};
    g4r_68ca60(
        reinterpret_cast<float *>(&out),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        shapeKey,
        flag ? 1 : 0);
    return out;
}

// Binary VA: 0x683a80
void PhysicsHavokRigidBody::setMass(float mass)
{
    sub_683A80(static_cast<int>(reinterpret_cast<uintptr_t>(this)), mass); // G4_PTR32
}

// Binary VA: 0x6841f0 (softfp double)
double PhysicsHavokRigidBody::getMass() const
{
    return static_cast<double>(sub_6841F0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

// Binary VA: 0x684630
void PhysicsHavokRigidBody::setFriction(float friction)
{
    sub_684630(static_cast<int>(reinterpret_cast<uintptr_t>(this)), friction); // G4_PTR32
}

// Binary VA: 0x682af0 (softfp double)
double PhysicsHavokRigidBody::getFricton() const
{
    return static_cast<double>(sub_682AF0(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

// Binary VA: 0x683a20
void PhysicsHavokRigidBody::setRestitution(float restitution)
{
    sub_683A20(static_cast<int>(reinterpret_cast<uintptr_t>(this)), restitution); // G4_PTR32
}

// Binary VA: 0x682b30 (softfp double)
double PhysicsHavokRigidBody::getRestitution() const
{
    return static_cast<double>(sub_682B30(static_cast<int>(reinterpret_cast<uintptr_t>(this)))); // G4_PTR32
}

// Binary VA: 0x682b70 (sret)
G4Quatf PhysicsHavokRigidBody::getInertiaAndMassInv() const
{
    G4Quatf out{};
    sub_682B70(reinterpret_cast<uint32_t *>(&out), static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}

// Binary VA: 0x682c10 (sret)
G4Vec3f PhysicsHavokRigidBody::getCenterOfMassLocal() const
{
    G4Vec3f out{};
    sub_682C10(&out.x, static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}

// Binary VA: 0x684490 [g4r]
void PhysicsHavokRigidBody::setCenterOfMassLocal(const G4Vec3f &com)
{
    g4r_684490(reinterpret_cast<int32_t *>(this), const_cast<float *>(&com.x));
}

// Binary VA: 0x682cd0
bool PhysicsHavokRigidBody::isFixed() const
{
    return sub_682CD0(static_cast<int>(reinterpret_cast<uintptr_t>(this))) != 0; // G4_PTR32
}

// Binary VA: 0x689030
bool PhysicsHavokRigidBody::CreateWaterEnvironment(const PhysicsWaterCInfo &info)
{
    return sub_689030(
        reinterpret_cast<int *>(this),
        static_cast<int>(reinterpret_cast<uintptr_t>(&info))) != 0; // G4_PTR32
}

// Binary VA: 0x687120 [g4r] (sret; bypasses phantom long double DFD wrapper!)
G4Vec3f PhysicsHavokRigidBody::getPositionApprox() const
{
    G4Vec3f out{};
    g4r_687120(&out.x, static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}

// Binary VA: 0x6861a0 [g4r] (sret; bypasses phantom long double DFD wrapper!)
G4Quatf PhysicsHavokRigidBody::getRotationApprox() const
{
    G4Quatf out{};
    g4r_6861a0(
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(&out)), // G4_PTR32
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}

// Binary VA: 0x68bfd0 [g4r] (sret; bypasses phantom long double DFD wrapper!)
G4Mat4f PhysicsHavokRigidBody::getTransformApprox() const
{
    G4Mat4f out{};
    g4r_68bfd0(
        reinterpret_cast<uint8_t *>(&out),
        static_cast<int32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}

// Binary VA: 0x688820 [g4r]
bool PhysicsHavokRigidBody::_isRigidBodyTouchingGround() const
{
    return g4r_688820(reinterpret_cast<int32_t *>(const_cast<PhysicsHavokRigidBody *>(this))) != 0;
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
        sub_684850(static_cast<int>(reinterpret_cast<uintptr_t>(this)), 0); // G4_PTR32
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
    return sub_6BB610(
        reinterpret_cast<uint32_t *>(this),
        static_cast<int>(reinterpret_cast<uintptr_t>(&info))) != 0; // G4_PTR32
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
        sub_6B4810(static_cast<int>(reinterpret_cast<uintptr_t>(m_characterRigidBody))); // G4_PTR32
        m_characterRigidBody = nullptr;
    }
}

// Binary VA: 0x68f170 [g4r]
bool PhysicsHavokCharacterBody::Create(const PhysicsBodyCInfo &info)
{
    return static_cast<uint8_t>(g4r_68f170(
        reinterpret_cast<int32_t *>(this),
        reinterpret_cast<float *>(const_cast<PhysicsBodyCInfo *>(&info)))) != 0;
}

// Binary VA: 0x685240
void PhysicsHavokCharacterBody::setLinearVelocity(const G4Vec3f &vel, float dt)
{
    sub_685240(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        static_cast<int>(reinterpret_cast<uintptr_t>(&vel)), // G4_PTR32
        dt);
}

// Binary VA: 0x681fb0
void PhysicsHavokCharacterBody::checkSupport(float dt, PhysicsSurfaceInfo &outInfo)
{
    sub_681FB0(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        dt,
        static_cast<int>(reinterpret_cast<uintptr_t>(&outInfo))); // G4_PTR32
}

// Binary VA: 0x684f10
void PhysicsHavokCharacterBody::enableCrouch(bool enable)
{
    sub_684F10(static_cast<int>(reinterpret_cast<uintptr_t>(this)), enable ? 1u : 0u); // G4_PTR32
}

// Binary VA: 0x684ac0
bool PhysicsHavokCharacterBody::isCrouched() const
{
    return sub_684AC0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x6b1310
bool PhysicsHavokCharacterBody::isFixed() const
{
    return false;
}

// Binary VA: 0x68d950
void PhysicsHavokCharacterBody::Destroy()
{
    sub_68D950(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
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
    sub_684B30(&out.x, static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}

// Binary VA: 0x6850d0
void PhysicsHavokCharacterBody::setPosition(const G4Vec3f &pos, bool flag)
{
    sub_6850D0(
        static_cast<int>(reinterpret_cast<uintptr_t>(this)), // G4_PTR32
        const_cast<float *>(&pos.x),
        flag ? 1 : 0);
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
