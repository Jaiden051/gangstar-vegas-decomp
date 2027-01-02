#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "Game/Physics/PhysicsCollisionAndListeners.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" uint8_t g4r_5e6550(const void *g4p_a1);

extern "C" {
extern const uint32_t dword_1C82100[15];
extern uint8_t unk_20308C0[];
extern uint8_t unk_2030974[];
} // extern "C"

namespace {

template <typename OutPtr, typename... Args>
inline void VCallSret(OutPtr out, const void *obj, size_t byteOffset, Args... args)
{
    const uintptr_t vtbl = *reinterpret_cast<const uintptr_t *>(obj);
    using Fn = void (*)(OutPtr, const void *, Args...);
    (*reinterpret_cast<const Fn *>(vtbl + byteOffset))(out, obj, args...);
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

void hkAddReference(void *refObj)
{
    auto *const bytes = static_cast<uint8_t *>(refObj);
    if (*reinterpret_cast<const uint16_t *>(bytes + 6) == 0)
        return;
    auto *const wordPtr = reinterpret_cast<volatile int32_t *>(bytes + 4);
    int32_t prev = 0;
    uint32_t next = 0;
    do
    {
        prev = *wordPtr;
        const uint32_t hi = static_cast<uint32_t>(prev) & 0xFFFF0000u;
        const uint32_t lo = static_cast<uint16_t>(static_cast<uint32_t>(prev) + 1u);
        next = hi | lo;
    } while (prev != __sync_val_compare_and_swap(wordPtr, prev, static_cast<int32_t>(next)));
}

struct W3ePhysW1CollisionInputRaw {
    G4Vec3f  localPoint;            // +0x00..+0x0b
    G4Vec3f  contactPoint;          // +0x0c..+0x17
    G4Vec3f  contactNormal;         // +0x18..+0x23
    float    ownerPreNormalSpeed;   // +0x24
    float    otherPreNormalSpeed;   // +0x28
    float    impactEnergy;          // +0x2c
    int32_t  field30;               // +0x30
    int32_t  field34;               // +0x34
    uint8_t  flag38;                // +0x38
    uint8_t  processed;             // +0x39
    uint8_t  pad3a[2];              // +0x3a..+0x3b
    void    *otherBody;             // +0x3c
};

struct W3ePhysW1RagdollBoneEntry {
    int32_t     boneIndex;
    const char *boneName;
    uint32_t    field08;
};

struct W3ePhysW1ExplosionCInfoRaw {
    G4Vec3f position;               // +0x00..+0x0b
    float   force;                  // +0x0c
    float   minRadius;              // +0x10
    float   innerRadius;            // +0x14
    float   outerRadius;            // +0x18
    uint8_t activeFlag;             // +0x1c
};

struct W3ePhysW1PhysicsSystemRaw {
    uint32_t  vtable;               // +0x00
    uint32_t  memSizeAndRefCount;   // +0x04
    void    **rigidBodies;          // +0x08
    int32_t   numRigidBodies;       // +0x0c
    int32_t   capRigidBodies;       // +0x10
    void    **constraints;          // +0x14
    int32_t   numConstraints;       // +0x18
};

void pushCollisionInputPtr(G4VectorRaw &vec, W3ePhysW1CollisionInputRaw *entry)
{
    auto **const finish = static_cast<W3ePhysW1CollisionInputRaw **>(vec.m_finish);
    auto **const storageEnd = static_cast<W3ePhysW1CollisionInputRaw **>(vec.m_endOfStorage);
    if (finish != storageEnd)
    {
        if (finish != nullptr)
        {
            *finish = entry;
        }
        vec.m_finish = finish + 1;
        return;
    }

    auto **const start = static_cast<W3ePhysW1CollisionInputRaw **>(vec.m_start);
    const size_t oldCount = static_cast<size_t>(finish - start);
    uint32_t allocBytes = 4u;
    if (oldCount != 0)
    {
        const uint32_t doubled = static_cast<uint32_t>(2u * oldCount);
        if (oldCount > doubled || doubled > 0x3FFFFFFFu)
            allocBytes = static_cast<uint32_t>(-4);
        else
            allocBytes = 4u * doubled;
    }

    auto **const newBuf = reinterpret_cast<W3ePhysW1CollisionInputRaw **>(
        static_cast<uintptr_t>(opNew(allocBytes)));
    if (newBuf + oldCount != nullptr)
    {
        newBuf[oldCount] = entry;
    }
    if (oldCount != 0)
    {
        std::memmove(newBuf, start, oldCount * sizeof(void *));
    }
    if (start != nullptr)
    {
        opDelete(start);
    }
    vec.m_start = newBuf;
    vec.m_finish = newBuf + oldCount + 1;
    vec.m_endOfStorage = reinterpret_cast<uint8_t *>(newBuf) + allocBytes;
}

void destroyPhysicsBoxVector(G4VectorRaw &vec)
{
    PhysicsBox *cur = static_cast<PhysicsBox *>(vec.m_start);
    PhysicsBox *const end = static_cast<PhysicsBox *>(vec.m_finish);
    while (cur != end)
    {
        cur->~PhysicsBox();
        ++cur;
    }
    if (vec.m_start != nullptr)
    {
        opDelete(vec.m_start);
    }
}

void destroyStreamerArray(void **&arr)
{
    if (arr != nullptr)
    {
        const uint32_t count = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(*(arr - 1)));
        void **cur = arr + 3 * count;
        while (cur != arr)
        {
            cur -= 3;
            if (*cur != nullptr)
            {
                opDelete(*cur);
            }
        }
        opDeleteArray(arr - 1);
        arr = nullptr;
    }
}

} // namespace

// ============================================================================
// 1. PhysicsBox & Physics*BodyCInfo hierarchy (11 classes)
// ============================================================================

void PhysicsBox::VerifyLayout()
{
    static_assert(sizeof(G4Plane3Df) == 0x10, "G4Plane3Df size mismatch");
    static_assert(alignof(G4Plane3Df) == 4, "G4Plane3Df align mismatch");
    static_assert(sizeof(PhysicsBox) == 0x74, "PhysicsBox size mismatch");
    static_assert(alignof(PhysicsBox) == 4, "PhysicsBox align mismatch");
    static_assert(offsetof(PhysicsBox, m_flags04) == 0x04, "PhysicsBox::m_flags04 offset mismatch");
    static_assert(offsetof(PhysicsBox, m_aabb) == 0x08, "PhysicsBox::m_aabb offset mismatch");
    static_assert(offsetof(PhysicsBox, m_entries30) == 0x30, "PhysicsBox::m_entries30 offset mismatch");
}

PhysicsBox::~PhysicsBox()
{
    if (m_entries30.m_start != nullptr)
    {
        opDelete(m_entries30.m_start);
    }
}

// Binary VA: 0x5e6550 [g4r]
bool PhysicsBox::IsDestructible() const
{
    return g4r_5e6550(this) != 0;
}

void PhysicsBodyCInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsBodyCInfo) == 0x94, "PhysicsBodyCInfo size mismatch");
    static_assert(alignof(PhysicsBodyCInfo) == 4, "PhysicsBodyCInfo align mismatch");
    static_assert(offsetof(PhysicsBodyCInfo, m_userData) == 0x04, "PhysicsBodyCInfo::m_userData offset mismatch");
    static_assert(offsetof(PhysicsBodyCInfo, m_name08) == 0x08, "PhysicsBodyCInfo::m_name08 offset mismatch");
    static_assert(offsetof(PhysicsBodyCInfo, m_name0C) == 0x0c, "PhysicsBodyCInfo::m_name0C offset mismatch");
    static_assert(offsetof(PhysicsBodyCInfo, m_boxes) == 0x10, "PhysicsBodyCInfo::m_boxes offset mismatch");
    static_assert(offsetof(PhysicsBodyCInfo, m_waterCInfo) == 0x1c, "PhysicsBodyCInfo::m_waterCInfo offset mismatch");
    static_assert(offsetof(PhysicsBodyCInfo, m_bodyFlag34) == 0x34, "PhysicsBodyCInfo::m_bodyFlag34 offset mismatch");
    static_assert(offsetof(PhysicsBodyCInfo, m_collisionEnabled) == 0x35, "PhysicsBodyCInfo::m_collisionEnabled offset mismatch");
    static_assert(offsetof(PhysicsBodyCInfo, m_collisionFilterInfo) == 0x38, "PhysicsBodyCInfo::m_collisionFilterInfo offset mismatch");
    static_assert(offsetof(PhysicsBodyCInfo, m_absorptionFactor) == 0x3c, "PhysicsBodyCInfo::m_absorptionFactor offset mismatch");
    static_assert(offsetof(PhysicsBodyCInfo, m_restitutionFactor) == 0x40, "PhysicsBodyCInfo::m_restitutionFactor offset mismatch");
    static_assert(offsetof(PhysicsBodyCInfo, m_initialPosition) == 0x44, "PhysicsBodyCInfo::m_initialPosition offset mismatch");
    static_assert(offsetof(PhysicsBodyCInfo, m_initialRotation) == 0x50, "PhysicsBodyCInfo::m_initialRotation offset mismatch");
    static_assert(offsetof(PhysicsBodyCInfo, m_mass) == 0x60, "PhysicsBodyCInfo::m_mass offset mismatch");
    static_assert(offsetof(PhysicsBodyCInfo, m_restitution) == 0x64, "PhysicsBodyCInfo::m_restitution offset mismatch");
    static_assert(offsetof(PhysicsBodyCInfo, m_friction) == 0x68, "PhysicsBodyCInfo::m_friction offset mismatch");
    static_assert(offsetof(PhysicsBodyCInfo, m_defaultPosition) == 0x88, "PhysicsBodyCInfo::m_defaultPosition offset mismatch");
}

PhysicsBodyCInfo::PhysicsBodyCInfo()
    : m_userData(nullptr),
      m_name08{ reinterpret_cast<char *>(&dword_213B814) },
      m_name0C{ reinterpret_cast<char *>(&dword_213B814) },
      m_boxes{ nullptr, nullptr, nullptr },
      m_waterCInfo{},
      m_bodyFlag34(false),
      m_collisionEnabled(false),
      m_collisionFilterInfo(0),
      m_absorptionFactor(0.0f),
      m_restitutionFactor(0.0f),
      m_initialPosition{ 0.0f, 0.0f, 0.0f },
      m_initialRotation{ 0.0f, 0.0f, 0.0f, 0.0f },
      m_mass(0.0f),
      m_restitution(0.0f),
      m_friction(0.0f),
      m_pad6C{},
      m_defaultPosition{ 0.0f, 0.0f, 0.0f }
{
}

// Binary VA: 0x6b4fb0 (non-virtual)
PhysicsBodyCInfo::~PhysicsBodyCInfo()
{
    destroyPhysicsBoxVector(m_boxes);
    g4_std::string::Destroy(&m_name0C);
    g4_std::string::Destroy(&m_name08);
}

// Binary VA: 0x5e6560
uint32_t PhysicsBodyCInfo::GetType() const
{
    return 0x2u;
}

void PhysicsCharacterBodyCInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsCharacterBodyCInfo) == 0xa4, "PhysicsCharacterBodyCInfo size mismatch");
    static_assert(alignof(PhysicsCharacterBodyCInfo) == 4, "PhysicsCharacterBodyCInfo align mismatch");
    static_assert(offsetof(PhysicsCharacterBodyCInfo, m_charField94) == 0x94, "m_charField94 offset mismatch");
}

// Binary VA: 0x6b10b0 [g4r]
uint32_t PhysicsCharacterBodyCInfo::GetType() const
{
    return 0x4u;
}

void PhysicsVehicleBodyCInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsVehicleBodyCInfo) == 0x7c0, "PhysicsVehicleBodyCInfo size mismatch");
    static_assert(alignof(PhysicsVehicleBodyCInfo) == 4, "PhysicsVehicleBodyCInfo align mismatch");
    static_assert(offsetof(PhysicsVehicleBodyCInfo, m_vehicleData94) == 0x94, "m_vehicleData94 offset mismatch");
}

// Binary VA: 0x8b4140
PhysicsVehicleBodyCInfo::PhysicsVehicleBodyCInfo()
{
    uint32_t *const words = reinterpret_cast<uint32_t *>(this);
    const uint32_t savedVptr = words[0];

    sub_8B4140(this);

    words[0] = savedVptr;
}

// Binary VA: 0x67d5f0
uint32_t PhysicsVehicleBodyCInfo::GetType() const
{
    return 0x0u;
}

void PhysicsCarBodyCInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsCarBodyCInfo) == 0x7c8, "PhysicsCarBodyCInfo size mismatch");
    static_assert(alignof(PhysicsCarBodyCInfo) == 4, "PhysicsCarBodyCInfo align mismatch");
    static_assert(offsetof(PhysicsCarBodyCInfo, m_carParam7C0) == 0x7c0, "m_carParam7C0 offset mismatch");
    static_assert(offsetof(PhysicsCarBodyCInfo, m_carParam7C4) == 0x7c4, "m_carParam7C4 offset mismatch");
}

// Binary VA: 0x8ad4a0 [g4r]
uint32_t PhysicsCarBodyCInfo::GetType() const
{
    return 0x8u;
}

// Binary VA: 0x8b0690 (D1) / 0x8b0720 (D0)
// C++ automatically runs PhysicsVehicleBodyCInfo::~PhysicsVehicleBodyCInfo() -> PhysicsBodyCInfo::~PhysicsBodyCInfo() once.
PhysicsCarBodyCInfo::~PhysicsCarBodyCInfo()
{
}

void PhysicsMotoBodyCInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsMotoBodyCInfo) == 0x838, "PhysicsMotoBodyCInfo size mismatch");
    static_assert(alignof(PhysicsMotoBodyCInfo) == 4, "PhysicsMotoBodyCInfo align mismatch");
}

// Binary VA: 0x8ad3b0 [g4r]
uint32_t PhysicsMotoBodyCInfo::GetType() const
{
    return 0x10u;
}

void PhysicsBoatBodyCInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsBoatBodyCInfo) == 0x824, "PhysicsBoatBodyCInfo size mismatch");
    static_assert(alignof(PhysicsBoatBodyCInfo) == 4, "PhysicsBoatBodyCInfo align mismatch");
}

// Binary VA: 0x95eff0 [g4r]
uint32_t PhysicsBoatBodyCInfo::GetType() const
{
    return 0x20u;
}

void PhysicsAirplaneBodyCInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsAirplaneBodyCInfo) == 0xba4, "PhysicsAirplaneBodyCInfo size mismatch");
    static_assert(alignof(PhysicsAirplaneBodyCInfo) == 4, "PhysicsAirplaneBodyCInfo align mismatch");
}

// Binary VA: 0x6b1730 [g4r]
uint32_t PhysicsAirplaneBodyCInfo::GetType() const
{
    return 0x40u;
}

void PhysicsHelicopterBodyCInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsHelicopterBodyCInfo) == 0x934, "PhysicsHelicopterBodyCInfo size mismatch");
    static_assert(alignof(PhysicsHelicopterBodyCInfo) == 4, "PhysicsHelicopterBodyCInfo align mismatch");
}

// Binary VA: 0x67d780 [g4r]
uint32_t PhysicsHelicopterBodyCInfo::GetType() const
{
    return 0x80u;
}

void PhysicsJetpackBodyCInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsJetpackBodyCInfo) == 0x93c, "PhysicsJetpackBodyCInfo size mismatch");
    static_assert(alignof(PhysicsJetpackBodyCInfo) == 4, "PhysicsJetpackBodyCInfo align mismatch");
    static_assert(offsetof(PhysicsJetpackBodyCInfo, m_jetFlag884) == 0x884, "m_jetFlag884 offset mismatch");
    static_assert(offsetof(PhysicsJetpackBodyCInfo, m_jetController888) == 0x888, "m_jetController888 offset mismatch");
}

// Binary VA: 0x67d830 [g4r]
uint32_t PhysicsJetpackBodyCInfo::GetType() const
{
    return 0x100u;
}

void PhysicsVTOLBodyCInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsVTOLBodyCInfo) == 0xc58, "PhysicsVTOLBodyCInfo size mismatch");
    static_assert(alignof(PhysicsVTOLBodyCInfo) == 4, "PhysicsVTOLBodyCInfo align mismatch");
    static_assert(offsetof(PhysicsVTOLBodyCInfo, m_vtolTransitionTime) == 0xc54, "m_vtolTransitionTime offset mismatch");
}

// Binary VA: 0x67d8e0 [g4r]
uint32_t PhysicsVTOLBodyCInfo::GetType() const
{
    return 0x200u;
}

// ============================================================================
// 2. PhysicsCollision & PhysicsCharacterCollision (2 classes)
// ============================================================================

void PhysicsCollision::VerifyLayout()
{
    static_assert(sizeof(PhysicsCollisionInput) == 0x40, "PhysicsCollisionInput size mismatch");
    static_assert(alignof(PhysicsCollisionInput) == 4, "PhysicsCollisionInput align mismatch");
    static_assert(offsetof(PhysicsCollisionInput, m_contactPoint) == 0x0c, "PhysicsCollisionInput::m_contactPoint offset mismatch");
    static_assert(offsetof(PhysicsCollisionInput, m_otherBody) == 0x3c, "PhysicsCollisionInput::m_otherBody offset mismatch");
    static_assert(sizeof(PhysicsCollision) == 0x24, "PhysicsCollision size mismatch");
    static_assert(alignof(PhysicsCollision) == 4, "PhysicsCollision align mismatch");
    static_assert(offsetof(PhysicsCollision, m_collisionInputs) == 0x04, "m_collisionInputs offset mismatch");
    static_assert(offsetof(PhysicsCollision, m_physicsBoxes) == 0x10, "m_physicsBoxes offset mismatch");
    static_assert(offsetof(PhysicsCollision, m_world) == 0x1c, "m_world offset mismatch");
    static_assert(offsetof(PhysicsCollision, m_ownerBody) == 0x20, "m_ownerBody offset mismatch");
}

// Binary VA: 0x6a0b40
PhysicsCollision::PhysicsCollision(void *world, PhysicsBody *owner)
    : m_collisionInputs{ nullptr, nullptr, nullptr }
    , m_physicsBoxes{ nullptr, nullptr, nullptr }
    , m_world(world)
    , m_ownerBody(owner)
{
}

// Binary VA: 0x688660 (D1) / 0x6886e0 (D0)
PhysicsCollision::~PhysicsCollision()
{
    destroyPhysicsBoxVector(m_physicsBoxes);
    if (m_collisionInputs.m_start != nullptr)
    {
        opDelete(m_collisionInputs.m_start);
    }
}

// Binary VA: 0x6ab490
bool PhysicsCollision::Create(const PhysicsCollisionCInfo &info)
{
    return sub_6AB490(
        reinterpret_cast<int *>(this),
        reinterpret_cast<uint32_t *>(const_cast<PhysicsCollisionCInfo *>(&info))) != 0;
}

// Binary VA: 0x6835f0
void PhysicsCollision::PreUpdate()
{
    sub_6835F0(this);
}

// Binary VA: 0x68a550
void PhysicsCollision::ProcessCollision()
{
    auto **const inputsBegin = static_cast<W3ePhysW1CollisionInputRaw **>(m_collisionInputs.m_start);
    auto **const inputsEnd = static_cast<W3ePhysW1CollisionInputRaw **>(m_collisionInputs.m_finish);
    if (inputsBegin == inputsEnd)
        return;

    // Pass 1: compute kinetic impact energy for each unprocessed collision input.
    for (auto **it = inputsBegin; it != inputsEnd; ++it)
    {
        W3ePhysW1CollisionInputRaw *const input = *it;
        if (input->processed != 0)
            continue;

        G4Vec3f ownerVel{};
        VCallSret(&ownerVel, m_ownerBody, 100); // PhysicsBody::getLinearVelocity (+0x64)
        const float ownerPostNormalSpeed =
            (input->contactNormal.y * ownerVel.y + input->contactNormal.x * ownerVel.x
             + input->contactNormal.z * ownerVel.z) * 0.01f;
        const float ownerDeltaSpeed =
            std::fabs(input->ownerPreNormalSpeed) - std::fabs(ownerPostNormalSpeed);
        const float ownerMass = static_cast<float>(G4_VCALL<double>(m_ownerBody, 180)); // getMass (+0xb4)
        input->impactEnergy = (ownerDeltaSpeed * ownerDeltaSpeed * 0.5f) * ownerMass;

        void *const otherBody = input->otherBody;
        if (otherBody == nullptr || G4_VCALL<bool>(otherBody, 232)) // isFixed (+0xe8)
        {
            const float absorption = static_cast<float>(G4_VCALL<double>(m_ownerBody, 200)); // getAbsorptionFactor (+0xc8)
            const float worldRestitution = static_cast<float>(G4_VCALL<double>(m_world, 124)); // PhysicsWorld::GetCollisionRestitution (+0x7c)
            input->impactEnergy = (worldRestitution * absorption) * input->impactEnergy;
            continue;
        }

        G4Vec3f otherVel{};
        VCallSret(&otherVel, otherBody, 100); // getLinearVelocity (+0x64)
        const float otherPostNormalSpeed =
            (input->contactNormal.y * otherVel.y + input->contactNormal.x * otherVel.x
             + input->contactNormal.z * otherVel.z) * 0.01f;
        const float otherDeltaSpeed =
            std::fabs(input->otherPreNormalSpeed) - std::fabs(otherPostNormalSpeed);
        const float otherMass = static_cast<float>(G4_VCALL<double>(otherBody, 180));
        const float otherEnergy = (otherDeltaSpeed * otherDeltaSpeed * 0.5f) * otherMass;

        const float ownerAbsorption = static_cast<float>(G4_VCALL<double>(m_ownerBody, 200));
        const float otherRestitution = static_cast<float>(G4_VCALL<double>(otherBody, 204)); // getRestitutionFactor (+0xcc)
        if (input->otherPreNormalSpeed * input->ownerPreNormalSpeed <= 0.0f)
        {
            input->impactEnergy = (otherRestitution * ownerAbsorption) * (otherEnergy + input->impactEnergy);
        }
        else
        {
            input->impactEnergy = (otherRestitution * ownerAbsorption) * std::fabs(input->impactEnergy - otherEnergy);
        }
    }

    // Pass 2: deduplicate nearby contacts against the same otherBody with similar normals, keeping highest energy.
    auto **const dedupBegin = static_cast<W3ePhysW1CollisionInputRaw **>(m_collisionInputs.m_start);
    auto **const dedupEnd = static_cast<W3ePhysW1CollisionInputRaw **>(m_collisionInputs.m_finish);
    if (dedupBegin == dedupEnd)
        return;

    for (auto **itA = dedupBegin; itA + 1 != dedupEnd; ++itA)
    {
        W3ePhysW1CollisionInputRaw *const inputA = *itA;
        if (inputA->processed != 0)
            continue;

        for (auto **itB = itA + 1; itB != dedupEnd; ++itB)
        {
            W3ePhysW1CollisionInputRaw *const inputB = *itB;
            if (inputB->processed != 0 || inputA->otherBody != inputB->otherBody)
                continue;

            const float normalDot =
                inputB->contactNormal.y * inputA->contactNormal.y
                + inputB->contactNormal.x * inputA->contactNormal.x
                + inputB->contactNormal.z * inputA->contactNormal.z;
            if (normalDot <= 0.7f)
                continue;

            const float dx = inputA->contactPoint.x - inputB->contactPoint.x;
            const float dy = inputA->contactPoint.y - inputB->contactPoint.y;
            const float dz = inputA->contactPoint.z - inputB->contactPoint.z;
            const float distSq = dy * dy + dx * dx + dz * dz;
            if (distSq >= 10000.0f)
                continue;

            if (inputB->impactEnergy > inputA->impactEnergy)
            {
                inputA->processed = 1;
                break;
            }
            inputB->processed = 1;
        }
    }

    // Pass 3: distribute surviving collision inputs into overlapping PhysicsBox regions and accumulate damage.
    auto **const boxPassBegin = static_cast<W3ePhysW1CollisionInputRaw **>(m_collisionInputs.m_start);
    auto **const boxPassEnd = static_cast<W3ePhysW1CollisionInputRaw **>(m_collisionInputs.m_finish);
    for (auto **it = boxPassBegin; it != boxPassEnd; ++it)
    {
        W3ePhysW1CollisionInputRaw *const input = *it;
        if (input->processed != 0)
            continue;

        input->processed = 1;

        auto *box = static_cast<PhysicsBox *>(m_physicsBoxes.m_start);
        auto *const boxesEnd = static_cast<PhysicsBox *>(m_physicsBoxes.m_finish);
        for (; box != boxesEnd; ++box)
        {
            if (input->localPoint.x < box->m_aabb.minEdge.x || input->localPoint.x > box->m_aabb.maxEdge.x ||
                input->localPoint.y < box->m_aabb.minEdge.y || input->localPoint.y > box->m_aabb.maxEdge.y ||
                input->localPoint.z < box->m_aabb.minEdge.z || input->localPoint.z > box->m_aabb.maxEdge.z)
            {
                continue;
            }

            pushCollisionInputPtr(box->m_entries30, input);

            // PhysicsBox tail layout (+0x20..+0x73):
            //   +0x20 destructionDamage, +0x24 visualDamage, +0x28 damageStage (0..6), +0x2c maxImpactEnergy
            //   +0x3c..+0x54 energyThresholds[7], +0x58..+0x70 visualDamageWeights[7]
            uint8_t *const boxBytes = reinterpret_cast<uint8_t *>(box);
            auto *const destructionDamage = reinterpret_cast<float *>(boxBytes + 0x20);
            auto *const visualDamage = reinterpret_cast<float *>(boxBytes + 0x24);
            auto *const damageStage = reinterpret_cast<int32_t *>(boxBytes + 0x28);
            auto *const maxImpactEnergy = reinterpret_cast<float *>(boxBytes + 0x2c);
            const auto *const thresholds = reinterpret_cast<const float *>(boxBytes + 0x3c);
            const auto *const weights = reinterpret_cast<const float *>(boxBytes + 0x58);

            const float maxThreshold = thresholds[6];
            if (maxThreshold <= 0.0f)
                continue;

            float energy = input->impactEnergy;
            if (energy > *maxImpactEnergy)
            {
                *maxImpactEnergy = energy;
                energy = input->impactEnergy;
            }

            // Piecewise-linear interpolation of visual damage across the 7 energy thresholds.
            int32_t loIdx = -1;
            int32_t hiIdx = 0;
            float loThresh = 0.0f;
            float hiThresh = 0.0f;
            if (thresholds[0] > energy)
            {
                // Original v1.8.2f behavior: when energy < thresholds[0], reads thresholds[-1] (+0x38,
                // m_entries30.m_endOfStorage as float) and weights[-1] (+0x54, thresholds[6]).
                loIdx = -1;
                hiIdx = 0;
                loThresh = *reinterpret_cast<const float *>(boxBytes + 0x38);
                hiThresh = thresholds[0];
            }
            else if (thresholds[1] > energy)
            {
                loIdx = 0; hiIdx = 1; loThresh = thresholds[0]; hiThresh = thresholds[1];
            }
            else if (thresholds[2] > energy)
            {
                loIdx = 1; hiIdx = 2; loThresh = thresholds[1]; hiThresh = thresholds[2];
            }
            else if (thresholds[3] > energy)
            {
                loIdx = 2; hiIdx = 3; loThresh = thresholds[2]; hiThresh = thresholds[3];
            }
            else if (thresholds[4] > energy)
            {
                loIdx = 3; hiIdx = 4; loThresh = thresholds[3]; hiThresh = thresholds[4];
            }
            else if (thresholds[5] > energy)
            {
                loIdx = 4; hiIdx = 5; loThresh = thresholds[4]; hiThresh = thresholds[5];
            }
            else if (maxThreshold > energy)
            {
                loIdx = 5; hiIdx = 6; loThresh = thresholds[5]; hiThresh = maxThreshold;
            }
            else
            {
                *visualDamage += weights[6];
                loIdx = -2;
            }

            if (loIdx != -2)
            {
                const float span = hiThresh - loThresh;
                if (span > 0.0f)
                {
                    const float loWeight = *reinterpret_cast<const float *>(boxBytes + 0x58 + 4 * loIdx);
                    const float hiWeight = weights[hiIdx];
                    *visualDamage = (*visualDamage + loWeight) + (hiWeight - loWeight) * ((energy - loThresh) / span);
                }
            }

            // Advance destruction stage (0..6) for destructible boxes.
            if (*damageStage <= 5 && box->IsDestructible())
            {
                int32_t stage = *damageStage;
                const float impact = input->impactEnergy;
                int32_t nextStage = stage + 1;
                float curDamage = *destructionDamage;

                if (impact > thresholds[nextStage])
                {
                    if (nextStage <= 6 && thresholds[nextStage] <= impact)
                    {
                        do
                        {
                            ++nextStage;
                        } while (nextStage != 7 && impact >= thresholds[nextStage]);
                    }
                    if (nextStage != stage)
                    {
                        stage = nextStage - 1;
                        *damageStage = stage;
                        curDamage = thresholds[stage];
                        *destructionDamage = curDamage;
                    }
                }

                const float capThreshold = thresholds[6];
                if (curDamage < capThreshold)
                {
                    if (stage != 6)
                    {
                        const float excess = input->impactEnergy - thresholds[stage];
                        if (excess > 0.0f)
                        {
                            *destructionDamage = std::fmin(excess + curDamage, thresholds[stage + 1]);
                        }
                    }
                }
                else
                {
                    *destructionDamage = capThreshold;
                    *damageStage = 6;
                }
            }
        }
    }
}

// Binary VA: 0x683610
void PhysicsCollision::ResetCollision()
{
    sub_683610(this);
}

// Binary VA: 0x683640
void PhysicsCollision::CleanPhysicsBox()
{
    sub_683640(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x6a4720
void PhysicsCollision::CleanCollisionInputs()
{
    sub_6A4720(this);
}

// Binary VA: 0x683680
bool PhysicsCollision::IsDestructible() const
{
    return sub_683680(this) != 0;
}

// Binary VA: 0x6836c0
bool PhysicsCollision::isTouchingGround() const
{
    return sub_6836C0(reinterpret_cast<uint32_t *>(const_cast<PhysicsCollision *>(this))) != 0;
}

void PhysicsCharacterCollision::VerifyLayout()
{
    static_assert(sizeof(PhysicsCharacterCollision) == 0x2c, "PhysicsCharacterCollision size mismatch");
    static_assert(alignof(PhysicsCharacterCollision) == 4, "PhysicsCharacterCollision align mismatch");
    static_assert(offsetof(PhysicsCharacterCollision, m_charCollisionField24) == 0x24, "m_charCollisionField24 offset mismatch");
    static_assert(offsetof(PhysicsCharacterCollision, m_halfRadius) == 0x28, "m_halfRadius offset mismatch");
}

PhysicsCharacterCollision::PhysicsCharacterCollision(void *world, PhysicsBody *owner)
    : PhysicsCollision(world, owner)
    , m_charCollisionField24(0)
    , m_halfRadius(0.0f)
{
}

// Binary VA: 0x6b2e60 (D1) / 0x6b2ee0 (D0)
PhysicsCharacterCollision::~PhysicsCharacterCollision()
{
}

// Binary VA: 0x68ad60
void PhysicsCharacterCollision::ProcessCollision()
{
    sub_68AD60(this);
}

// ============================================================================
// 3. Havok Listener Interfaces & Zero-PCH Concrete Listeners (5 classes)
// ============================================================================

void hkpContactListener::VerifyLayout()
{
    static_assert(sizeof(hkpContactListener) == 0x04, "hkpContactListener size mismatch");
    static_assert(alignof(hkpContactListener) == 4, "hkpContactListener align mismatch");
}

void hkpContactListener::contactPointCallback(const hkpContactPointEvent & /*e*/) {}
void hkpContactListener::collisionAddedCallback(const hkpCollisionEvent & /*e*/) {}
void hkpContactListener::collisionRemovedCallback(const hkpCollisionEvent & /*e*/) {}
hkpContactListener::~hkpContactListener() {}
void hkpContactListener::contactPointAddedCallback(hkpContactPointAddedEvent & /*e*/) {}
void hkpContactListener::contactPointRemovedCallback(hkpContactPointRemovedEvent & /*e*/) {}
void hkpContactListener::contactProcessCallback(hkpContactProcessEvent & /*e*/) {}

void hkpEntityListener::VerifyLayout()
{
    static_assert(sizeof(hkpEntityListener) == 0x04, "hkpEntityListener size mismatch");
    static_assert(alignof(hkpEntityListener) == 4, "hkpEntityListener align mismatch");
}

hkpEntityListener::~hkpEntityListener() {}
void hkpEntityListener::entityAddedCallback(void * /*entity*/) {}
void hkpEntityListener::entityRemovedCallback(void * /*entity*/) {}

// Binary VA: 0x6b0cc0
void hkpEntityListener::entityShapeSetCallback(void *entity)
{
    if (*reinterpret_cast<const uint32_t *>(static_cast<const char *>(entity) + 8) != 0)
    {
        entityRemovedCallback(entity);
        entityAddedCallback(entity);
    }
}

void hkpEntityListener::entitySetMotionTypeCallback(void * /*entity*/) {}
void hkpEntityListener::entityDeletedCallback(void * /*entity*/) {}

void PhysicsContactListener::VerifyLayout()
{
    static_assert(sizeof(PhysicsContactListener) == 0x08, "PhysicsContactListener size mismatch");
    static_assert(alignof(PhysicsContactListener) == 4, "PhysicsContactListener align mismatch");
    static_assert(offsetof(PhysicsContactListener, m_havokWorld) == 0x04, "m_havokWorld offset mismatch");
}

// Binary VA: 0x6b5ec0 (TU06/DFD lifts with phantom leading long double a1)
void PhysicsContactListener::contactPointCallback(const hkpContactPointEvent &e)
{
    sub_6B5EC0(
        0.0L,
        this,
        reinterpret_cast<uint32_t *>(const_cast<hkpContactPointEvent *>(&e)));
}

// Binary VA: 0x6b19e0 (D1) / 0x6b1a20 (D0)
PhysicsContactListener::~PhysicsContactListener()
{
}

void PhysicsHavokOneSidedCollisionListener::VerifyLayout()
{
    static_assert(sizeof(PhysicsHavokOneSidedCollisionListener) == 0x08, "PhysicsHavokOneSidedCollisionListener size mismatch");
    static_assert(alignof(PhysicsHavokOneSidedCollisionListener) == 4, "PhysicsHavokOneSidedCollisionListener align mismatch");
}

void PhysicsHavokOneSidedCollisionListener::operator delete(void *ptr)
{
    hkRouterFree(ptr, 8);
}

// Binary VA: 0x6b2fc0
void PhysicsHavokOneSidedCollisionListener::contactPointCallback(const hkpContactPointEvent &e)
{
    sub_6B2FC0(
        this,
        &e);
}

// Binary VA: 0x6b1940 (D1) / 0x6b23c0 (D0)
PhysicsHavokOneSidedCollisionListener::~PhysicsHavokOneSidedCollisionListener()
{
}

// Binary VA: 0x6b1f50, Thn4: 0x6b1f40
void PhysicsHavokOneSidedCollisionListener::entityDeletedCallback(void *entity)
{
    sub_6B1F50(
        this,
        entity);
}

// Binary VA: 0x6b1980 (nop), Thn4: 0x6b1970
void PhysicsHavokOneSidedCollisionListener::entityRemovedCallback(void * /*entity*/)
{
}

void CachedTriangleInfo::VerifyLayout()
{
    static_assert(sizeof(CachedTriangleInfo) == 0x70, "CachedTriangleInfo size mismatch");
    static_assert(alignof(CachedTriangleInfo) == 4, "CachedTriangleInfo align mismatch");
    static_assert(offsetof(CachedTriangleInfo, m_shapeOrRef) == 0x04, "m_shapeOrRef offset mismatch");
    static_assert(offsetof(CachedTriangleInfo, m_triData10) == 0x10, "m_triData10 offset mismatch");
    static_assert(offsetof(CachedTriangleInfo, m_entity) == 0x54, "m_entity offset mismatch");
}

void CachedTriangleInfo::operator delete(void *ptr)
{
    hkRouterFree(ptr, 112);
}

// Binary VA: 0x6b4ad0 (D1) / 0x6b4970 (D0)
CachedTriangleInfo::~CachedTriangleInfo()
{
    if (m_entity != nullptr && *reinterpret_cast<const uint8_t *>(static_cast<const char *>(m_entity) + 24) == 1)
    {
        const int8_t offset = *reinterpret_cast<const int8_t *>(static_cast<const char *>(m_entity) + 16);
        hkpEntity::removeEntityListener(
            reinterpret_cast<const uint8_t *>(m_entity) + offset,
            this);
    }
    if (m_shapeOrRef != nullptr)
    {
        sub_6B4810(m_shapeOrRef);
    }
    uint32_t *const words = reinterpret_cast<uint32_t *>(this);
    words[1] = 0;
    words[21] = 0;
    words[8] = 0x3f800000u; // 1.0f
    words[9] = 0xffffffffu;
    words[20] = 0;
    words[12] = 0xffffffffu;
    words[24] = 0;
    words[25] = 0xffffffffu;
}

// Binary VA: 0x6b48d0
void CachedTriangleInfo::entityRemovedCallback(void * /*entity*/)
{
    sub_6B48D0(reinterpret_cast<int *>(this));
}

// Binary VA: 0x6b4a30
void CachedTriangleInfo::entityDeletedCallback(void * /*entity*/)
{
    sub_6B4A30(reinterpret_cast<int *>(this));
}

// ============================================================================
// 4. Physics Support Wrappers (11 classes)
// ============================================================================

void PhysicsFilterInfoBase::VerifyLayout()
{
    static_assert(sizeof(PhysicsFilterInfoBase) == 0x04, "PhysicsFilterInfoBase size mismatch");
    static_assert(alignof(PhysicsFilterInfoBase) == 4, "PhysicsFilterInfoBase align mismatch");
}

void PhysicsFilterInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsFilterInfo) == 0x88, "PhysicsFilterInfo size mismatch");
    static_assert(alignof(PhysicsFilterInfo) == 4, "PhysicsFilterInfo align mismatch");
    static_assert(offsetof(PhysicsFilterInfo, m_layerMasks) == 0x04, "m_layerMasks offset mismatch");
}

// Binary VA: 0x67da70
bool PhysicsFilterInfo::isCollisionEnabled(uint32_t layerA, uint32_t layerB, bool flag) const
{
    return sub_67DA70(
        this,
        layerA,
        layerB,
        flag ? 1 : 0) != 0;
}

void PhysicsMaterialInfo::VerifyLayout()
{
    static_assert(sizeof(PhysicsMaterialInfo) == 0x24, "PhysicsMaterialInfo size mismatch");
    static_assert(alignof(PhysicsMaterialInfo) == 4, "PhysicsMaterialInfo align mismatch");
    static_assert(offsetof(PhysicsMaterialInfo, m_materialMap) == 0x04, "m_materialMap offset mismatch");
    static_assert(offsetof(PhysicsMaterialInfo, m_tableData) == 0x1c, "m_tableData offset mismatch");
    static_assert(offsetof(PhysicsMaterialInfo, m_tableCount) == 0x20, "m_tableCount offset mismatch");
}

// Binary VA: 0x674f50 (D1) / 0x674fb0 (D0)
PhysicsMaterialInfo::~PhysicsMaterialInfo()
{
    if (m_tableData != nullptr)
    {
        opDelete(m_tableData);
    }
    m_tableData = nullptr;
    g4_std::Rb_tree_string_pair_string_const_6e8774::M_erase(
        &m_materialMap,
        static_cast<uint32_t *>(m_materialMap.m_parent));
}

void PhysicsWaterEnvironment::VerifyLayout()
{
    static_assert(sizeof(PhysicsWaterEnvironment) == 0x20, "PhysicsWaterEnvironment size mismatch");
    static_assert(alignof(PhysicsWaterEnvironment) == 4, "PhysicsWaterEnvironment align mismatch");
}

// Binary VA: 0x67d560 (D1) / 0x67d980 (D0)
PhysicsWaterEnvironment::~PhysicsWaterEnvironment()
{
}

// Binary VA: 0x6586b0
void PhysicsWaterEnvironment::getWaterPlaneInWorldSpace(const G4Vec3f & /*pos*/, G4Plane3Df &outPlane) const
{
    void *const ownerBody = reinterpret_cast<void *>(static_cast<uintptr_t>(m_waterData04[6]));
    if (ownerBody != nullptr &&
        *reinterpret_cast<void *const *>(static_cast<const uint8_t *>(ownerBody) + 0x1c) != nullptr)
    {
        outPlane.m_normal = { 0.0f, 0.0f, 1.0f };
        // PhysicsBody::getPropertyReal(key=2 [water height], defVal=0.0f) — softfp double return on ARM32.
        const float waterHeight = static_cast<float>(G4_VCALL<double>(ownerBody, 72, 2u, 0.0f));
        outPlane.m_d = -(waterHeight * 100.0f) * 0.01f;
    }
}

void PhysicsStreamer::VerifyLayout()
{
    struct TailProbe : public PhysicsStreamer {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsStreamer) == 0xa0, "PhysicsStreamer size mismatch");
    static_assert(alignof(PhysicsStreamer) == 4, "PhysicsStreamer align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x9d, "PhysicsStreamer dsize mismatch");
    static_assert(offsetof(PhysicsStreamer, m_world) == 0x04, "m_world offset mismatch");
    static_assert(offsetof(PhysicsStreamer, m_stringVec08) == 0x08, "m_stringVec08 offset mismatch");
    static_assert(offsetof(PhysicsStreamer, m_vec14) == 0x14, "m_vec14 offset mismatch");
    static_assert(offsetof(PhysicsStreamer, m_list20) == 0x20, "m_list20 offset mismatch");
    static_assert(offsetof(PhysicsStreamer, m_array40) == 0x40, "m_array40 offset mismatch");
    static_assert(offsetof(PhysicsStreamer, m_array44) == 0x44, "m_array44 offset mismatch");
    static_assert(offsetof(PhysicsStreamer, m_listenerMap60) == 0x60, "m_listenerMap60 offset mismatch");
    static_assert(offsetof(PhysicsStreamer, m_vec78) == 0x78, "m_vec78 offset mismatch");
    static_assert(offsetof(PhysicsStreamer, m_intMap84) == 0x84, "m_intMap84 offset mismatch");
    static_assert(offsetof(PhysicsStreamer, m_flag9C) == 0x9c, "m_flag9C offset mismatch");
}

// Binary VA: 0x6652b0
PhysicsStreamer::PhysicsStreamer(void *world, bool flag)
{
    std::memset(reinterpret_cast<char *>(this) + 4, 0, sizeof(PhysicsStreamer) - 4);
    m_world = world;
    m_list20.m_next = &m_list20;
    m_list20.m_prev = &m_list20;
    m_listenerMap60.m_left = &m_listenerMap60.m_headerColor;
    m_listenerMap60.m_right = &m_listenerMap60.m_headerColor;
    m_intMap84.m_left = &m_intMap84.m_headerColor;
    m_intMap84.m_right = &m_intMap84.m_headerColor;
    m_flag9C = flag;
}

// Binary VA: 0x6757b0 (D1) / 0x6758f0 (D0)
PhysicsStreamer::~PhysicsStreamer()
{
    destroyStreamerArray(m_array40);
    destroyStreamerArray(m_array44);

    g4_std::Rb_tree_int_const_pair_int_const_195f4d::M_erase(
        &m_intMap84,
        m_intMap84.m_parent);

    if (m_vec78.m_start != nullptr)
    {
        opDelete(m_vec78.m_start);
    }

    g4_std::Rb_tree_PhysicsStreamerListener_69b871::M_erase(
        &m_listenerMap60,
        m_listenerMap60.m_parent);

    uint32_t *const sentinel = reinterpret_cast<uint32_t *>(&m_list20);
    uint32_t *node = reinterpret_cast<uint32_t *>(*sentinel);
    while (node != sentinel)
    {
        uint32_t *const next = reinterpret_cast<uint32_t *>(*node);
        opDelete(node);
        node = next;
    }

    if (m_vec14.m_start != nullptr)
    {
        opDelete(m_vec14.m_start);
    }

    G4CowStringSlot *cur = static_cast<G4CowStringSlot *>(m_stringVec08.m_start);
    G4CowStringSlot *const end = static_cast<G4CowStringSlot *>(m_stringVec08.m_finish);
    while (cur != end)
    {
        g4_std::string::Destroy(cur);
        ++cur;
    }
    if (m_stringVec08.m_start != nullptr)
    {
        opDelete(m_stringVec08.m_start);
    }
}

void PhysicsExplosion::VerifyLayout()
{
    struct TailProbe : public PhysicsExplosion {
        uint8_t m_probe;
    };
    static_assert(sizeof(PhysicsExplosion) == 0x24, "PhysicsExplosion size mismatch");
    static_assert(alignof(PhysicsExplosion) == 4, "PhysicsExplosion align mismatch");
    static_assert(offsetof(TailProbe, m_probe) == 0x21, "PhysicsExplosion dsize mismatch");
    static_assert(offsetof(PhysicsExplosion, m_world) == 0x1c, "m_world offset mismatch");
    static_assert(offsetof(PhysicsExplosion, m_activeFlag20) == 0x20, "m_activeFlag20 offset mismatch");
}

// Binary VA: 0x68adc0 (D1) / 0x68ae60 (D0)
// Stops before Handleable cleanup so Gangstar::Handleable::~Handleable() runs once automatically.
PhysicsExplosion::~PhysicsExplosion()
{
    sub_664630(
        m_world,
        this);
}

// Binary VA: 0x6837e0
bool PhysicsExplosion::Create(const PhysicsExplosionCInfo &info)
{
    return sub_6837E0(
        this,
        &info) != 0;
}

// Binary VA: 0x6b13e0 (nop)
void PhysicsExplosion::Destroy()
{
}

void PhysicsHavokWindRegionListener::VerifyLayout()
{
    static_assert(sizeof(PhysicsHavokWindRegionListener) == 0x04, "PhysicsHavokWindRegionListener size mismatch");
    static_assert(alignof(PhysicsHavokWindRegionListener) == 4, "PhysicsHavokWindRegionListener align mismatch");
}

// Binary VA: 0x6b1410 (nop)
void PhysicsHavokWindRegionListener::BeginPostSimulation(float /*dt*/) {}

// Binary VA: 0x6b1420 (nop)
void PhysicsHavokWindRegionListener::EndPostSimulation(float /*dt*/) {}

void PhysicsHavokExplosion::VerifyLayout()
{
    static_assert(sizeof(PhysicsHavokExplosion) == 0x284, "PhysicsHavokExplosion size mismatch");
    static_assert(alignof(PhysicsHavokExplosion) == 4, "PhysicsHavokExplosion align mismatch");
    static_assert(offsetof(PhysicsHavokExplosion, m_windRegion28) == 0x28, "m_windRegion28 offset mismatch");
    static_assert(offsetof(PhysicsHavokExplosion, m_listener2C) == 0x2c, "m_listener2C offset mismatch");
    static_assert(offsetof(PhysicsHavokExplosion, m_phantom30) == 0x30, "m_phantom30 offset mismatch");
    static_assert(offsetof(PhysicsHavokExplosion, m_physicsSystem34) == 0x34, "m_physicsSystem34 offset mismatch");
    static_assert(offsetof(PhysicsHavokExplosion, m_hkArrayData78) == 0x78, "m_hkArrayData78 offset mismatch");
    static_assert(offsetof(PhysicsHavokExplosion, m_hkArraySize7C) == 0x7c, "m_hkArraySize7C offset mismatch");
    static_assert(offsetof(PhysicsHavokExplosion, m_hkArrayCap80) == 0x80, "m_hkArrayCap80 offset mismatch");
}

void PhysicsHavokExplosion::operator delete(void *ptr)
{
    hkRouterFree(ptr, 644);
}

// Binary VA: 0x68e8b0 (D1) / 0x68ea20 (D0)
// Stops before PhysicsExplosion/Handleable cleanup so each base destructor runs once automatically.
PhysicsHavokExplosion::~PhysicsHavokExplosion()
{
    if (m_windRegion28 != nullptr)
    {
        G4_VCALL<void>(m_windRegion28, 4);
    }
    m_windRegion28 = nullptr;

    if (m_listener2C != nullptr)
    {
        hkpWorld::Self *const world = *reinterpret_cast<hkpWorld::Self **>(static_cast<char *>(m_world) + 180);
        hkpWorld::lock(world);
        hkpWorld::removePhantom(world, reinterpret_cast<hkpPhantom::Self *>(m_phantom30));
        const void *listenerAddr = reinterpret_cast<const uint8_t *>(m_listener2C) + 8;
        hkpWorld::removeWorldPostCollideListener(world, listenerAddr);
        sub_6B4810(m_phantom30);
        sub_6B4810(m_listener2C);
        hkpWorld::unlock(world);
    }

    m_hkArraySize7C = 0;
    if (m_hkArrayCap80 >= 0)
    {
        (*(void (**)(uint32_t *, void *, int))(hkContainerHeapAllocator::s_alloc + 20))(
            reinterpret_cast<uint32_t *>(&hkContainerHeapAllocator::s_alloc),
            m_hkArrayData78,
            4 * m_hkArrayCap80);
    }
    m_hkArrayData78 = nullptr;
    m_hkArrayCap80 = static_cast<int32_t>(0x80000000u);

    hkpPhysicsSystem::Destroy(reinterpret_cast<hkpPhysicsSystem::Self *>(&m_physicsSystem34));
}

// Binary VA: 0x68b640
bool PhysicsHavokExplosion::Create(const PhysicsExplosionCInfo &info)
{
    if (m_windRegion28 != nullptr)
        return false;

    const auto &cinfo = *reinterpret_cast<const W3ePhysW1ExplosionCInfoRaw *>(&info);
    m_activeFlag20 = (cinfo.activeFlag != 0);

    hkpWorld::Self *const world =
        *reinterpret_cast<hkpWorld::Self **>(static_cast<uint8_t *>(m_world) + 180);

    // Allocate and initialize PhysicsHavokWind (80 bytes, vtable off_204EB28).
    auto *const wind = static_cast<uint8_t *>(hkRouterAlloc(80));
    *reinterpret_cast<uint32_t *>(wind + 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_204EB28));
    *reinterpret_cast<int32_t *>(wind + 0x04) = -65535; // memSizeAndFlags=-1, refCount=1
    std::memcpy(wind + 0x08, &cinfo, 29);

    auto *const windFloats = reinterpret_cast<float *>(wind);
    windFloats[15] = 0.0f;
    windFloats[16] = 0.0f;
    windFloats[17] = 0.0f;
    windFloats[18] = 0.0f;
    windFloats[19] = 0.0f;

    // Convert centimeters to meters for Havok wind origin and radii.
    constexpr float kCmToMeters = 0.01f;
    const float posX = cinfo.position.x * kCmToMeters;
    const float posY = cinfo.position.y * kCmToMeters;
    const float posZ = cinfo.position.z * kCmToMeters;
    windFloats[12] = posX;
    windFloats[13] = posY;
    windFloats[14] = posZ;

    const float innerMeters = cinfo.innerRadius * kCmToMeters;
    const float outerMeters = cinfo.outerRadius * kCmToMeters;
    windFloats[6] = cinfo.minRadius * kCmToMeters;
    windFloats[7] = innerMeters;
    windFloats[8] = std::fmax(innerMeters, outerMeters);
    windFloats[2] = posX;
    windFloats[3] = posY;
    windFloats[4] = posZ;
    m_windRegion28 = wind;

    // Build AABB in meters around the explosion center.
    alignas(16) float aabb[8] = {
        posX - outerMeters, posY - outerMeters, posZ - outerMeters, 0.0f,
        posX + outerMeters, posY + outerMeters, posZ + outerMeters, 0.0f,
    };

    if (m_phantom30 != nullptr)
    {
        hkpAabbPhantom::setAabb(
            reinterpret_cast<hkpAabbPhantom::Self *>(m_phantom30),
            reinterpret_cast<const hkAabb::Self *>(aabb));
    }
    else
    {
        void *const phantom = hkRouterAlloc(208);
        hkpAabbPhantom::Construct(
            reinterpret_cast<hkpAabbPhantom::Self *>(phantom),
            reinterpret_cast<const hkAabb::Self *>(aabb),
            0u);
        m_phantom30 = phantom;
    }

    if (m_phantom30 == nullptr)
        return true;

    // Allocate and initialize hkpWindRegion (36 bytes, MI vtables off_2052208 / off_2052228).
    auto *const region = static_cast<uint32_t *>(hkRouterAlloc(36));
    region[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2052208));
    region[1] = static_cast<uint32_t>(-65535);
    region[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&off_2052228));
    region[3] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(
        static_cast<PhysicsHavokWindRegionListener *>(this)));
    region[4] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m_phantom30));
    region[5] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m_windRegion28));
    region[6] = 0x3DCCCCCDu; // 0.1f resistance factor
    region[7] = 0u;
    region[8] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m_world));

    hkAddReference(m_phantom30);
    hkAddReference(reinterpret_cast<void *>(static_cast<uintptr_t>(region[5])));
    m_listener2C = region;

    hkpWorld::lock(world);
    hkpWorld::addPhantom(world, m_phantom30);
    const uintptr_t postCollideListener =
        (m_listener2C != nullptr) ? (reinterpret_cast<uintptr_t>(m_listener2C) + 8u) : 0u;
    hkpWorld::addWorldPostCollideListener(
        reinterpret_cast<uint32_t *>(world),
        static_cast<int>(postCollideListener));
    hkpWorld::unlock(world);
    return true;
}

// Binary VA: 0x68dba0
void PhysicsHavokExplosion::Destroy()
{
    sub_68DBA0(this);
}

// Binary VA: 0x687a80
bool PhysicsHavokExplosion::IsActive() const
{
    return sub_687A80(this);
}

// Binary VA: 0x6821d0, Thn36: 0x6821c0
void PhysicsHavokExplosion::BeginPostSimulation(float dt)
{
    sub_6821D0(this, dt);
}

// Binary VA: 0x682220, Thn36: 0x682210
void PhysicsHavokExplosion::BreakOffParts(const BreakOffSubPartCInfo &info)
{
    sub_682220(
        this,
        &info);
}

// Binary VA: 0x682260 (nop), Thn36: 0x682250
void PhysicsHavokExplosion::EndPostSimulation(float /*dt*/)
{
}

void PhysicsRagdoll::VerifyLayout()
{
    static_assert(sizeof(PhysicsRagdoll) == 0x50, "PhysicsRagdoll size mismatch");
    static_assert(alignof(PhysicsRagdoll) == 4, "PhysicsRagdoll align mismatch");
    static_assert(offsetof(PhysicsRagdoll, m_boneHandles04) == 0x04, "m_boneHandles04 offset mismatch");
    static_assert(offsetof(PhysicsRagdoll, m_str44) == 0x44, "m_str44 offset mismatch");
    static_assert(offsetof(PhysicsRagdoll, m_str48) == 0x48, "m_str48 offset mismatch");
    static_assert(offsetof(PhysicsRagdoll, m_owner4C) == 0x4c, "m_owner4C offset mismatch");
}

// Binary VA: 0x672250
PhysicsRagdoll::PhysicsRagdoll(void *world)
{
    for (int i = 0; i < 15; ++i)
    {
        m_boneHandles04[i] = 0;
        sub_67E990(&m_boneHandles04[i], 0);
    }
    m_owner4C = nullptr;
    m_field40 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(world));
    m_str44.data = reinterpret_cast<char *>(&dword_213B814);
    m_str48.data = reinterpret_cast<char *>(&dword_213B814);
    for (int i = 0; i < 15; ++i)
    {
        sub_67E990(&m_boneHandles04[i], 0);
    }
}

// Binary VA: 0x672570 [g4r] (D1) / 0x674790 (D0)
PhysicsRagdoll::~PhysicsRagdoll()
{
    g4_std::string::Destroy(&m_str48);
    g4_std::string::Destroy(&m_str44);
    for (int i = 14; i >= 0; --i)
    {
        sub_67E990(&m_boneHandles04[i], 0);
    }
}

// Binary VA: 0x658600
bool PhysicsRagdoll::Create(const PhysicsRagdollCInfo &info)
{
    return sub_658600(
        this,
        &info) != 0;
}

// Binary VA: 0x658b30
void PhysicsRagdoll::Destroy()
{
    sub_658B30(reinterpret_cast<uint32_t *>(this));
}

void PhysicsHavokRagdoll::VerifyLayout()
{
    static_assert(sizeof(PhysicsHavokRagdoll) == 0x54, "PhysicsHavokRagdoll size mismatch");
    static_assert(alignof(PhysicsHavokRagdoll) == 4, "PhysicsHavokRagdoll align mismatch");
    static_assert(offsetof(PhysicsHavokRagdoll, m_havokRagdollInstance) == 0x50, "m_havokRagdollInstance offset mismatch");
}

PhysicsHavokRagdoll::PhysicsHavokRagdoll(void *world)
    : PhysicsRagdoll(world)
    , m_havokRagdollInstance(nullptr)
{
}

// Binary VA: 0x68e200 (D1) / 0x68e190 (D0)
// Stops before PhysicsRagdoll::~PhysicsRagdoll() so C++ runs base dtor once automatically.
PhysicsHavokRagdoll::~PhysicsHavokRagdoll()
{
    sub_658B30(reinterpret_cast<uint32_t *>(this));
    if (m_havokRagdollInstance != nullptr)
    {
        Stop();
        sub_6B4810(m_havokRagdollInstance);
        m_havokRagdollInstance = nullptr;
    }
}

// Binary VA: 0x68d840
void PhysicsHavokRagdoll::Destroy()
{
    sub_68D840(reinterpret_cast<uint32_t *>(this));
}

// Binary VA: 0x6aa960
void PhysicsHavokRagdoll::Start()
{
    auto *const physWorld = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(m_field40));
    auto *const havokWorld = reinterpret_cast<hkpWorld::Self *>(static_cast<uintptr_t>(physWorld[45]));

    auto activateSystemInWorld = [&]() {
        if (!IsInRagdoll())
        {
            hkpWorld::lock(havokWorld);
            hkpWorld::addPhysicsSystem(
                havokWorld,
                reinterpret_cast<const hkpPhysicsSystem::Self *>(m_havokRagdollInstance));
            hkpWorld::unlock(havokWorld);
        }
    };

    if (m_havokRagdollInstance != nullptr)
    {
        activateSystemInWorld();
        return;
    }

    // Empty ragdoll asset name: nothing to load.
    const auto *const nameHeader = reinterpret_cast<const uint32_t *>(m_str48.data);
    if (*(nameHeader - 3) == 0)
        return;

    // Build a temporary PhysicsBodyCInfo and default bounding PhysicsBox for loading the ragdoll.
    constexpr uint32_t kUninitializedPosBits = 0x4B3C614Fu; // "Oa<K" (~12345679.0f)
    float uninitCoord = 0.0f;
    std::memcpy(&uninitCoord, &kUninitializedPosBits, sizeof(uninitCoord));

    PhysicsBodyCInfo bodyCInfo;
    bodyCInfo.m_userData = m_owner4C;
    auto *const waterFloats = reinterpret_cast<float *>(bodyCInfo.m_waterCInfo);
    waterFloats[0] = 1.0f;
    waterFloats[1] = 1000.0f;
    waterFloats[2] = 1000.0f;
    waterFloats[3] = 1.0f;
    bodyCInfo.m_waterCInfo[16] = 1;
    bodyCInfo.m_waterCInfo[17] = 1;
    bodyCInfo.m_bodyFlag34 = false;
    bodyCInfo.m_collisionEnabled = false;
    bodyCInfo.m_collisionFilterInfo = 0;
    bodyCInfo.m_absorptionFactor = 1.0f;
    bodyCInfo.m_restitutionFactor = 0.0f;
    bodyCInfo.m_initialPosition = { uninitCoord, uninitCoord, uninitCoord };
    bodyCInfo.m_initialRotation = { 0.0f, 0.0f, 0.0f, 1.0f };
    bodyCInfo.m_mass = -1.0f;
    bodyCInfo.m_restitution = -1.0f;
    bodyCInfo.m_friction = -1.0f;
    auto *const padFloats = reinterpret_cast<float *>(bodyCInfo.m_pad6C);
    padFloats[0] = 0.0f;
    padFloats[1] = 0.0f;
    padFloats[2] = 0.0f;
    padFloats[3] = 1.0f;
    padFloats[4] = 1.0f;
    padFloats[5] = 1.0f;
    padFloats[6] = 1.0f;
    bodyCInfo.m_defaultPosition = { uninitCoord, uninitCoord, uninitCoord };

    g4_std::string::assign_str(
        reinterpret_cast<uint32_t **>(&bodyCInfo.m_name0C),
        reinterpret_cast<uint32_t **>(&m_str48));

    PhysicsBox defaultBox;
    std::memset(reinterpret_cast<uint8_t *>(&defaultBox) + 4, 0, sizeof(PhysicsBox) - 4);
    defaultBox.m_aabb.minEdge = { -100.0f, -100.0f, -100.0f };
    defaultBox.m_aabb.maxEdge = { 100.0f, 100.0f, 100.0f };
    g4_std::vector_PhysicsBox_543af4::M_insert_aux(
        reinterpret_cast<int *>(&bodyCInfo.m_boxes),
        static_cast<void **>(bodyCInfo.m_boxes.m_finish),
        reinterpret_cast<uint32_t *>(&defaultBox));

    G4VectorRaw loadedBodies{ nullptr, nullptr, nullptr };
    auto cleanupLoadedBodies = [&]() {
        auto *cur = static_cast<uint32_t *>(loadedBodies.m_start);
        auto *const end = static_cast<uint32_t *>(loadedBodies.m_finish);
        while (cur != end)
        {
            sub_67E990(cur, 0);
            ++cur;
        }
        if (loadedBodies.m_start != nullptr)
        {
            opDelete(loadedBodies.m_start);
            loadedBodies = { nullptr, nullptr, nullptr };
        }
    };

    // Load the Havok physics system for this ragdoll via PhysicsHavokWorld::vslot_39 (+156).
    G4CowStringRaw emptyFilter{};
    g4_std::string::construct_from_cstr(
        reinterpret_cast<uint32_t *>(&emptyFilter),
        reinterpret_cast<char *>(unk_1B15112));
    m_havokRagdollInstance = G4_VCALL<void *>(
        physWorld, 156, m_str48.data, 0, 0, &emptyFilter);
    g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&emptyFilter));

    if (m_havokRagdollInstance == nullptr)
    {
        cleanupLoadedBodies();
        return;
    }

    auto *const sys = static_cast<W3ePhysW1PhysicsSystemRaw *>(m_havokRagdollInstance);
    auto *const filterInfo = reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(physWorld[8]));
    const uint32_t systemGroup = filterInfo[1] + 1u;
    filterInfo[1] = systemGroup;

    hkpGroupFilterUtil::disableCollisionsBetweenConstraintBodies(
        reinterpret_cast<hkpGroupFilterUtil::Self *>(sys->constraints),
        reinterpret_cast<const hkpConstraintInstance::Self *const *>(static_cast<uintptr_t>(sys->numConstraints)),
        static_cast<int>(systemGroup));
    hkpInertiaTensorComputer::optimizeInertiasOfConstraintTree(
        reinterpret_cast<hkpInertiaTensorComputer::Self *>(sys->constraints),
        sys->numConstraints,
        reinterpret_cast<hkpRigidBody::Self *>(sys->rigidBodies[0]),
        reinterpret_cast<hkpRigidBody::Self *>(static_cast<uintptr_t>(0x3FC00000u))); // 1.5f

    const uint32_t defaultFilterBits = (systemGroup < 0x10000u) ? ((systemGroup << 16) | 9u) : 0u;
    for (int32_t i = 0; i < sys->numRigidBodies; ++i)
    {
        auto *const rb = static_cast<uint8_t *>(sys->rigidBodies[i]);
        const uint8_t motionType = rb[232];
        if (motionType == 5 || motionType == 4)
        {
            Destroy();
            cleanupLoadedBodies();
            return;
        }
        const float massInv = *reinterpret_cast<const float *>(rb + 428);
        hkpRigidBody::setMassInv(reinterpret_cast<hkpRigidBody::Self *>(rb), 1.5f * massInv);
        rb[42] = 3;
        *reinterpret_cast<uint32_t *>(rb + 44) = defaultFilterBits;
        const float maxLinVel = 50.0f;
        hkUFloat8::opAssign(reinterpret_cast<hkUFloat8::Self *>(rb + 410), &maxLinVel);
        *reinterpret_cast<uint16_t *>(rb + 166) = 10u;
    }

    for (int32_t i = 0; i < sys->numConstraints; ++i)
    {
        hkpConstraintInstance::setPriority(
            static_cast<int>(reinterpret_cast<uintptr_t>(sys->constraints[i])),
            3);
    }

    // Create wrapper PhysicsBody handles for each ragdoll bone via PhysicsHavokWorld::vslot_46 (+184).
    if (!G4_VCALL<bool>(physWorld, 184, m_havokRagdollInstance, &bodyCInfo, &loadedBodies))
    {
        Destroy();
        cleanupLoadedBodies();
        return;
    }

    const auto *const boneTableBegin = reinterpret_cast<const W3ePhysW1RagdollBoneEntry *>(unk_20308C0);
    const auto *const boneTableEnd = reinterpret_cast<const W3ePhysW1RagdollBoneEntry *>(unk_2030974);

    auto *const bodiesBegin = static_cast<uint32_t *>(loadedBodies.m_start);
    auto *const bodiesEnd = static_cast<uint32_t *>(loadedBodies.m_finish);
    for (auto *it = bodiesBegin; it != bodiesEnd; ++it)
    {
        void *const boneBody = reinterpret_cast<void *>(static_cast<uintptr_t>(*it));
        if (boneBody == nullptr)
            continue;

        bool matchedBone = false;
        for (const auto *entry = boneTableBegin; entry != boneTableEnd; ++entry)
        {
            G4CowStringRaw boneName{};
            VCallSret(&boneName, boneBody, 260); // PhysicsBody::getName (+0x104, sret)
            const uint32_t patternLen = static_cast<uint32_t>(std::strlen(entry->boneName));
            const int32_t pos = g4_std::string::find(
                reinterpret_cast<uint32_t *>(&boneName),
                entry->boneName,
                0u,
                patternLen);
            g4_std::string::Destroy(reinterpret_cast<uint32_t *>(&boneName));

            if (pos != -1 && entry->boneIndex >= 0 && entry->boneIndex <= 14)
            {
                sub_67E990(&m_boneHandles04[entry->boneIndex], static_cast<int>(reinterpret_cast<uintptr_t>(boneBody)));
                matchedBone = true;
            }
        }
        if (!matchedBone)
        {
            G4_VCALL<void>(boneBody, 4); // delete unmatched PhysicsBody
        }
    }

    // Assign per-bone sub-system collision filter bits; fail if any required bone is missing.
    for (const auto *entry = boneTableBegin; entry != boneTableEnd; ++entry)
    {
        void *const boneBody = reinterpret_cast<void *>(static_cast<uintptr_t>(m_boneHandles04[entry->boneIndex]));
        if (boneBody == nullptr)
        {
            Destroy();
            cleanupLoadedBodies();
            return;
        }
        uint32_t filterBits = 0;
        if (systemGroup <= 0xFFFFu)
        {
            const uint32_t boneIdx = static_cast<uint32_t>(entry->boneIndex);
            const uint32_t collideWith = dword_1C82100[boneIdx];
            if (boneIdx <= 31u && collideWith <= 31u)
            {
                filterBits = (collideWith << 10) | (systemGroup << 16) | 9u | (32u * boneIdx);
            }
        }
        G4_VCALL<void>(boneBody, 48, filterBits); // PhysicsBody::setCollisionFilterInfo (+0x30)
    }

    cleanupLoadedBodies();
    if (m_havokRagdollInstance != nullptr)
    {
        activateSystemInWorld();
    }
}

// Binary VA: 0x6849a0
void PhysicsHavokRagdoll::Stop()
{
    sub_6849A0(this);
}

// Binary VA: 0x682790
bool PhysicsHavokRagdoll::IsInRagdoll() const
{
    return sub_682790(this);
}

void PhysicsHavokVehicleBody::VerifyLayout()
{
    static_assert(sizeof(PhysicsHavokVehicleBody) == 0xe0, "PhysicsHavokVehicleBody size mismatch");
    static_assert(alignof(PhysicsHavokVehicleBody) == 4, "PhysicsHavokVehicleBody align mismatch");
    static_assert(offsetof(PhysicsHavokVehicleBody, m_coastTimer) == 0x04, "m_coastTimer offset mismatch");
    static_assert(offsetof(PhysicsHavokVehicleBody, m_coastBoostRemaining) == 0x14, "m_coastBoostRemaining offset mismatch");
    static_assert(offsetof(PhysicsHavokVehicleBody, m_vehicleInstance) == 0x18, "m_vehicleInstance offset mismatch");
    static_assert(offsetof(PhysicsHavokVehicleBody, m_flag9C) == 0x9c, "m_flag9C offset mismatch");
    static_assert(offsetof(PhysicsHavokVehicleBody, m_pidSteerOut) == 0xa0, "m_pidSteerOut offset mismatch");
    static_assert(offsetof(PhysicsHavokVehicleBody, m_pidThrottleIntegral) == 0xb4, "m_pidThrottleIntegral offset mismatch");
    static_assert(offsetof(PhysicsHavokVehicleBody, m_ownerVehicleBody) == 0xb8, "m_ownerVehicleBody offset mismatch");
    static_assert(offsetof(PhysicsHavokVehicleBody, m_nameBC) == 0xbc, "m_nameBC offset mismatch");
    static_assert(offsetof(PhysicsHavokVehicleBody, m_driverActiveNoHandbrake) == 0xd4, "m_driverActiveNoHandbrake offset mismatch");
}

void PhysicsHavokVehicleBody::operator delete(void *ptr)
{
    hkRouterFree(ptr, 224);
}

// Binary VA: 0x690b00
PhysicsHavokVehicleBody::PhysicsHavokVehicleBody()
{
    uint32_t *const words = reinterpret_cast<uint32_t *>(this);
    const uint32_t savedVptr = words[0];

    sub_690B00(this);

    words[0] = savedVptr;
}

// Binary VA: 0x68e800 (D1) / 0x68e730 (D0)
PhysicsHavokVehicleBody::~PhysicsHavokVehicleBody()
{
    if (m_vehicleInstance != nullptr)
    {
        const uintptr_t ownerAddr = reinterpret_cast<uintptr_t>(m_ownerVehicleBody);
        const int32_t vbaseOff = *reinterpret_cast<const int32_t *>(
            *reinterpret_cast<const uintptr_t *>(ownerAddr) - 12);
        char *const physWorld = *reinterpret_cast<char **>(ownerAddr + vbaseOff + 28);
        hkpWorld::Self *const world = *reinterpret_cast<hkpWorld::Self **>(physWorld + 180);
        hkpWorld::lock(world);
        hkpAction::Self *action = reinterpret_cast<hkpAction::Self *>(m_vehicleInstance);
        if (*reinterpret_cast<uint32_t *>(reinterpret_cast<uint32_t *>(action) + 2) != 0)
        {
            hkpWorld::removeAction(world, action);
            G4_VCALL<void>(m_vehicleInstance, 48);
            action = reinterpret_cast<hkpAction::Self *>(m_vehicleInstance);
        }
        sub_6B4810(action);
        hkpWorld::unlock(world);
        m_vehicleInstance = nullptr;
    }
    g4_std::string::Destroy(&m_nameBC);
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-12d: Game Physics Subclasses) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204A1F0, _ZTV16PhysicsBodyCInfo, 8); // [ZTV_PRIMARY] 0x204a1f0
G4_BIND_VTABLE(off_204A200, _ZTV10PhysicsBox, 8); // [ZTV_PRIMARY] 0x204a200
G4_BIND_VTABLE(off_204D000, _ZTV19PhysicsMaterialInfo, 8); // [ZTV_PRIMARY] 0x204d000
G4_BIND_VTABLE(off_204D5A8, _ZTV14PhysicsRagdoll, 8); // [ZTV_PRIMARY] 0x204d5a8
G4_BIND_VTABLE(off_204DDF8, _ZTV23PhysicsWaterEnvironment, 8); // [ZTV_PRIMARY] 0x204ddf8
G4_BIND_VTABLE(off_204DEC8, _ZTV15PhysicsStreamer, 8); // [ZTV_PRIMARY] 0x204dec8
G4_BIND_VTABLE(off_204E010, _ZTV17PhysicsFilterInfo, 8); // [ZTV_PRIMARY] 0x204e010
G4_BIND_VTABLE(off_204E020, _ZTV26PhysicsHelicopterBodyCInfo, 8); // [ZTV_PRIMARY] 0x204e020
G4_BIND_VTABLE(off_204E030, _ZTV23PhysicsVehicleBodyCInfo, 8); // [ZTV_PRIMARY] 0x204e030
G4_BIND_VTABLE(off_204E040, _ZTV23PhysicsJetpackBodyCInfo, 8); // [ZTV_PRIMARY] 0x204e040
G4_BIND_VTABLE(off_204E050, _ZTV20PhysicsVTOLBodyCInfo, 8); // [ZTV_PRIMARY] 0x204e050
G4_BIND_VTABLE(off_204EAE8, _ZTV21PhysicsHavokExplosion, 8); // [ZTV_PRIMARY] 0x204eae8
G4_BIND_VTABLE(off_204EB10, _ZTV21PhysicsHavokExplosion, 48); // [ZTV_MI_1] 0x204eb10
G4_BIND_VTABLE(off_20511C8, _ZTV19PhysicsHavokRagdoll, 8); // [ZTV_PRIMARY] 0x20511c8
G4_BIND_VTABLE(off_2051520, _ZTV23PhysicsHavokVehicleBody, 8); // [ZTV_PRIMARY] 0x2051520
G4_BIND_VTABLE(off_2053708, _ZTV16PhysicsCollision, 8); // [ZTV_PRIMARY] 0x2053708
G4_BIND_VTABLE(off_20539E8, _ZTV25PhysicsCharacterCollision, 8); // [ZTV_PRIMARY] 0x20539e8
G4_BIND_VTABLE(off_2053A18, _ZTV16PhysicsExplosion, 8); // [ZTV_PRIMARY] 0x2053a18
G4_BIND_VTABLE(off_2054DE8, _ZTV17hkpEntityListener, 8); // [ZTV_PRIMARY] 0x2054de8
G4_BIND_VTABLE(off_2054FC8, _ZTV18hkpContactListener, 8); // [ZTV_PRIMARY] 0x2054fc8
G4_BIND_VTABLE(off_2055008, _ZTV22PhysicsContactListener, 8); // [ZTV_PRIMARY] 0x2055008
G4_BIND_VTABLE(off_20550E8, _ZTV37PhysicsHavokOneSidedCollisionListener, 8); // [ZTV_PRIMARY] 0x20550e8
G4_BIND_VTABLE(off_2055118, _ZTV37PhysicsHavokOneSidedCollisionListener, 56); // [ZTV_MI_1] 0x2055118
G4_BIND_VTABLE(off_2055308, _ZTV18CachedTriangleInfo, 8); // [ZTV_PRIMARY] 0x2055308
G4_BIND_VTABLE(off_2055348, _ZTV24PhysicsAirplaneBodyCInfo, 8); // [ZTV_PRIMARY] 0x2055348
G4_BIND_VTABLE(off_2055358, _ZTV25PhysicsCharacterBodyCInfo, 8); // [ZTV_PRIMARY] 0x2055358
G4_BIND_VTABLE(off_2061998, _ZTV20PhysicsMotoBodyCInfo, 8); // [ZTV_PRIMARY] 0x2061998
G4_BIND_VTABLE(off_2061A58, _ZTV19PhysicsCarBodyCInfo, 8); // [ZTV_PRIMARY] 0x2061a58
G4_BIND_VTABLE(off_20668F8, _ZTV20PhysicsBoatBodyCInfo, 8); // [ZTV_PRIMARY] 0x20668f8
// Bound 29 in-TU GlobalSymbols off_XXXX aliases (STRONG/LOCAL)
// === P3A_VTABLE_BIND_END ===
