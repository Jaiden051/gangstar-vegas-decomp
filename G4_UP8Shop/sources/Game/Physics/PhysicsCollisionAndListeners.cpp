#include "Core/Utils/DecompTypes.h"
#include "havok/HavokPhysicsLegacyDecls.h"
#include "Game/Physics/PhysicsCollisionAndListeners.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" uint8_t g4r_5e6550(const void *g4p_a1);
extern "C" void g4r_6586b0(const void *g4p_a1, const void *g4p_a2, void *g4p_a3);
extern "C" int32_t g4r_672250(uint32_t *g4p_a1, void *g4p_a2);
extern "C" void g4r_68a550(void *g4p_a1);
extern "C" int32_t g4r_68b640(void *g4p_a1, const void *g4p_a2);
extern "C" int32_t g4r_6aa960(uint32_t **g4p_a1);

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

// Binary VA: 0x68a550 [g4r]
void PhysicsCollision::ProcessCollision()
{
    g4r_68a550(this);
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

// Binary VA: 0x6586b0 [g4r]
void PhysicsWaterEnvironment::getWaterPlaneInWorldSpace(const G4Vec3f &pos, G4Plane3Df &outPlane) const
{
    g4r_6586b0(
        this, &pos, &outPlane);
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

// Binary VA: 0x68b640 [g4r]
bool PhysicsHavokExplosion::Create(const PhysicsExplosionCInfo &info)
{
    return g4r_68b640(this, &info) != 0;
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

// Binary VA: 0x672250 [g4r]
PhysicsRagdoll::PhysicsRagdoll(void *world)
{
    uint32_t *const words = reinterpret_cast<uint32_t *>(this);
    const uint32_t savedVptr = words[0];

    g4r_672250(words, world);

    words[0] = savedVptr;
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

// Binary VA: 0x6aa960 [g4r]
void PhysicsHavokRagdoll::Start()
{
    g4r_6aa960(reinterpret_cast<uint32_t **>(this));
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
