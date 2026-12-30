#include "Core/Utils/DecompTypes.h"
#include "VoxLegacyDecls.h"
#include "Game/Combat/WorldCombatEntities.h"

#include <cfloat>
#include <cstring>

extern "C" {
void g4r_8e48e0(void);
void g4r_8e47e0(void);
int32_t g4r_643bb0(int32_t g4p_g4x0, int32_t g4p_a2);
}

namespace {

static uint32_t *GetGameObjectManagerSingleton()
{
    if (byte_20D4A50 == 0 && _cxa_guard_acquire(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50)) != 0)
    {
        sub_5B3AF0(static_cast<int>(reinterpret_cast<uintptr_t>(&dword_20D4A60))); // G4_PTR32
        _cxa_guard_release(reinterpret_cast<g4_cxa_guard_t *>(&byte_20D4A50));
        __cxa_atexit(reinterpret_cast<void (*)(void *)>(sub_5ABAF0), &dword_20D4A60, &unk_20D1280);
    }
    return (byte_20D4A64 == 0) ? reinterpret_cast<uint32_t *>(&dword_20D4A60) : nullptr;
}

static void DestroyRawListNodes(G4ListRaw &list)
{
    void **node = static_cast<void **>(list.m_next);
    void **sentinel = reinterpret_cast<void **>(&list);
    while (node != sentinel)
    {
        void **next = static_cast<void **>(*node);
        opDelete(node);
        node = next;
    }
}

static void ResolveStrafePoint(const G4CowStringSlot &nameSlot, G4VectorRaw &outVec)
{
    char *str = nameSlot.data;
    if (reinterpret_cast<const uint32_t *>(str)[-3] == 0)
        return;

    uint32_t *gom = GetGameObjectManagerSingleton();
    uint32_t found = static_cast<uint32_t>(sub_5C8D90(gom, str, 0));
    if (found == 0)
        return;

    uint32_t *finish = static_cast<uint32_t *>(outVec.m_finish);
    if (finish == static_cast<uint32_t *>(outVec.m_endOfStorage))
    {
        sub_8DF400(static_cast<int>(reinterpret_cast<uintptr_t>(&outVec)), &found); // G4_PTR32
    }
    else
    {
        if (finish != nullptr)
            *finish = found;
        outVec.m_finish = finish + 1;
    }
}

} // namespace

// ============================================================================
// CoverObject
// ============================================================================

void CoverObject::VerifyLayout()
{
    static_assert(sizeof(CoverObject) == 0x21c, "CoverObject size mismatch");
    static_assert(alignof(CoverObject) == 4, "CoverObject align mismatch");
    static_assert(offsetof(CoverObject, m_coverType) == 0x1e8, "CoverObject::m_coverType");
    static_assert(offsetof(CoverObject, m_user) == 0x1ec, "CoverObject::m_user");
    static_assert(offsetof(CoverObject, m_strafePoint1) == 0x1f0, "CoverObject::m_strafePoint1");
    static_assert(offsetof(CoverObject, m_strafePoint2) == 0x1f4, "CoverObject::m_strafePoint2");
    static_assert(offsetof(CoverObject, m_strafePoints) == 0x1f8, "CoverObject::m_strafePoints");
    static_assert(offsetof(CoverObject, m_eligibleList) == 0x204, "CoverObject::m_eligibleList");
    static_assert(offsetof(CoverObject, m_ineligibleList) == 0x20c, "CoverObject::m_ineligibleList");
    static_assert(offsetof(CoverObject, m_coverVehicle) == 0x214, "CoverObject::m_coverVehicle");
    static_assert(offsetof(CoverObject, m_attachNode) == 0x218, "CoverObject::m_attachNode");
}

// Binary VA: 0x923f90
CoverObject::CoverObject(const char *className)
    : RioTransformation(className)
    , m_coverType(-1)
    , m_user(nullptr)
    , m_strafePoint1{reinterpret_cast<char *>(&dword_213B814)}
    , m_strafePoint2{reinterpret_cast<char *>(&dword_213B814)}
    , m_strafePoints{nullptr, nullptr, nullptr}
    , m_eligibleList()
    , m_ineligibleList()
    , m_coverVehicle{nullptr}
    , m_attachNode(nullptr)
{
    sub_8E1420(reinterpret_cast<uint32_t *>(&m_attachNode), nullptr);
}

// Binary VA: 0x8e58e0 (non-circular forwarder to TU16)
void CoverObject::DeclareProperties()
{
    sub_8E58E0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x8dd1c0
void CoverObject::PostLoadProperties()
{
    LevelObject::PostLoadProperties();
}

// Binary VA: 0x923e80 (D1) / 0x927ce0 (D0), -12: 0x923e70 / 0x927cd0
CoverObject::~CoverObject()
{
    m_strafePoints.m_finish = m_strafePoints.m_start;
    sub_5EDFE0(reinterpret_cast<uint32_t **>(&m_attachNode));

    if (m_coverVehicle.ptr != nullptr)
    {
        sub_5459F0(
            static_cast<int>(reinterpret_cast<uintptr_t>(&m_coverVehicle)), // G4_PTR32
            static_cast<int>(reinterpret_cast<uintptr_t>(m_coverVehicle.ptr)) + 16); // G4_PTR32
    }
    m_coverVehicle.ptr = nullptr;

    DestroyRawListNodes(m_ineligibleList);
    DestroyRawListNodes(m_eligibleList);
    if (m_strafePoints.m_start != nullptr)
        opDelete(m_strafePoints.m_start);
    g4_std::string::Destroy(&m_strafePoint2);
    g4_std::string::Destroy(&m_strafePoint1);
}

// Binary VA: 0x95ecc0
const void *CoverObject::GetRtti() const
{
    return GetRttiStatic();
}

const void *CoverObject::GetRttiStatic()
{
    return &dword_20D70F4;
}

// Binary VA: 0x8db660
void CoverObject::DBG_Draw()
{
}

// Binary VA: 0x8e2b00
void CoverObject::PostLoad()
{
    ResolveStrafePoint(m_strafePoint1, m_strafePoints);
    ResolveStrafePoint(m_strafePoint2, m_strafePoints);
}

// Binary VA: 0x8e5a00 (sret)
G4Vec3f CoverObject::GetPosition() const
{
    if (m_attachNode != nullptr)
    {
        const uint8_t flags = reinterpret_cast<const uint8_t *>(m_attachNode)[245];
        if ((flags & 8) != 0)
        {
            const float *bbox = G4_VCALL<const float *>(m_attachNode, 64);
            return G4Vec3f{
                (bbox[3] + bbox[0]) * 0.5f,
                (bbox[4] + bbox[1]) * 0.5f,
                (bbox[5] + bbox[2]) * 0.5f,
            };
        }
        const float *mat = G4_VCALL<const float *>(m_attachNode, 72);
        return G4Vec3f{mat[12], mat[13], mat[14]};
    }
    return m_rioPosition;
}

// Binary VA: 0x8ddf30
const G4Quatf &CoverObject::GetRotation() const
{
    if (m_attachNode != nullptr)
        return *G4_VCALL<const G4Quatf *>(m_attachNode, 172);
    return m_rioRotation;
}

// Binary VA: 0x8e48e0 (sret, g4r)
G4Vec3f CoverObject::GetRight() const
{
    G4Vec3f out{0.0f, 0.0f, 0.0f};
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_8e48e0)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&out)), // G4_PTR32
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}

// Binary VA: 0x8e47e0 (sret, g4r)
G4Vec3f CoverObject::GetFront() const
{
    G4Vec3f out{0.0f, 0.0f, 0.0f};
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(&g4r_8e47e0)(
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&out)), // G4_PTR32
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
    return out;
}

// ============================================================================
// Exoskeleton
// ============================================================================

void Exoskeleton::VerifyLayout()
{
    static_assert(sizeof(Exoskeleton) == 0x90, "Exoskeleton size mismatch");
    static_assert(alignof(Exoskeleton) == 4, "Exoskeleton align mismatch");
    static_assert(offsetof(Exoskeleton, m_module) == 0x3c, "Exoskeleton::m_module");
    static_assert(offsetof(Exoskeleton, m_templateName) == 0x40, "Exoskeleton::m_templateName");
    static_assert(offsetof(Exoskeleton, m_stockItem) == 0x44, "Exoskeleton::m_stockItem");
    static_assert(offsetof(Exoskeleton, m_owner) == 0x48, "Exoskeleton::m_owner");
    static_assert(offsetof(Exoskeleton, m_weapon) == 0x4c, "Exoskeleton::m_weapon");
    static_assert(offsetof(Exoskeleton, m_useDefaultHead) == 0x50, "Exoskeleton::m_useDefaultHead");
    static_assert(offsetof(Exoskeleton, m_defaultHead) == 0x54, "Exoskeleton::m_defaultHead");
    static_assert(offsetof(Exoskeleton, m_defaultTorso) == 0x58, "Exoskeleton::m_defaultTorso");
    static_assert(offsetof(Exoskeleton, m_defaultLegs) == 0x5c, "Exoskeleton::m_defaultLegs");
    static_assert(offsetof(Exoskeleton, m_rotation) == 0x60, "Exoskeleton::m_rotation");
    static_assert(offsetof(Exoskeleton, m_sprintSpeedFactor) == 0x70, "Exoskeleton::m_sprintSpeedFactor");
    static_assert(offsetof(Exoskeleton, m_meleeFactor) == 0x8c, "Exoskeleton::m_meleeFactor");
}

// Binary VA: 0x923ad0
Exoskeleton::Exoskeleton(const char *className)
    : GameObjectInterface(className)
    , m_module{reinterpret_cast<char *>(&dword_213B814)}
    , m_templateName{reinterpret_cast<char *>(&dword_213B814)}
    , m_stockItem(nullptr)
    , m_owner{nullptr}
    , m_weapon(0)
    , m_useDefaultHead(false)
    , m_defaultHead{reinterpret_cast<char *>(&dword_213B814)}
    , m_defaultTorso{reinterpret_cast<char *>(&dword_213B814)}
    , m_defaultLegs{reinterpret_cast<char *>(&dword_213B814)}
    , m_rotation{0.0f, 0.0f, 0.0f, 1.0f}
    , m_sprintSpeedFactor(0.0f)
    , m_sprintLengthFactor(0.0f)
    , m_bulletResistance(0.0f)
    , m_explosionResistance(0.0f)
    , m_collisionResistance(0.0f)
    , m_meleeResistance(0.0f)
    , m_fallResistance(0.0f)
    , m_meleeFactor(0.0f)
{
}

// Binary VA: 0x91b470 (non-circular forwarder to TU16)
void Exoskeleton::DeclareProperties()
{
    sub_91B470(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x95ef70
void Exoskeleton::PostLoadProperties()
{
}

// Binary VA: 0x923c10 (D1) / 0x923b60 (D0), -12: 0x923c00 / 0x923b50
Exoskeleton::~Exoskeleton()
{
    g4_std::string::Destroy(&m_defaultLegs);
    g4_std::string::Destroy(&m_defaultTorso);
    g4_std::string::Destroy(&m_defaultHead);
    if (m_owner.ptr != nullptr)
    {
        sub_5459F0(
            static_cast<int>(reinterpret_cast<uintptr_t>(&m_owner)), // G4_PTR32
            static_cast<int>(reinterpret_cast<uintptr_t>(m_owner.ptr)) + 16); // G4_PTR32
    }
    m_owner.ptr = nullptr;
    g4_std::string::Destroy(&m_templateName);
    g4_std::string::Destroy(&m_module);
}

// Binary VA: 0x95ef50
const void *Exoskeleton::GetRtti() const
{
    return GetRttiStatic();
}

const void *Exoskeleton::GetRttiStatic()
{
    return &dword_20D70E0;
}

// Binary VA: 0x95efb0
int32_t Exoskeleton::getFrameActions() const
{
    return -1;
}

// Binary VA: 0x95ef80 (sret)
G4Vec3f Exoskeleton::GetPosition() const
{
    return G4Vec3f{0.0f, 0.0f, 0.0f};
}

// Binary VA: 0x95efa0
const G4Quatf &Exoskeleton::GetRotation() const
{
    return m_rotation;
}

// ============================================================================
// Arrow
// ============================================================================

void Arrow::VerifyLayout()
{
    static_assert(sizeof(Arrow) == 0x498, "Arrow size mismatch");
    static_assert(alignof(Arrow) == 4, "Arrow align mismatch");
    static_assert(offsetof(Arrow, m_field1CC) == 0x1cc, "Arrow::m_field1CC");
    static_assert(offsetof(Arrow, m_currentPos) == 0x1f4, "Arrow::m_currentPos");
    static_assert(offsetof(Arrow, m_prevPos) == 0x200, "Arrow::m_prevPos");
    static_assert(offsetof(Arrow, m_quat20C) == 0x20c, "Arrow::m_quat20C");
    static_assert(offsetof(Arrow, m_mat21C) == 0x21c, "Arrow::m_mat21C");
    static_assert(offsetof(Arrow, m_quat25C) == 0x25c, "Arrow::m_quat25C");
    static_assert(offsetof(Arrow, m_field28C) == 0x28c, "Arrow::m_field28C");
    static_assert(offsetof(Arrow, m_field2D4) == 0x2d4, "Arrow::m_field2D4");
    static_assert(offsetof(Arrow, m_isPooled) == 0x2d8, "Arrow::m_isPooled");
    static_assert(offsetof(Arrow, m_centerOfMassPosCoeff) == 0x2ec, "Arrow::m_centerOfMassPosCoeff");
    static_assert(offsetof(Arrow, m_boundingBoxesBdaePath) == 0x30c, "Arrow::m_boundingBoxesBdaePath");
    static_assert(offsetof(Arrow, m_boundingBoxes) == 0x314, "Arrow::m_boundingBoxes");
    static_assert(offsetof(Arrow, m_state) == 0x494, "Arrow::m_state");
}

// Binary VA: 0x635f70
Arrow::Arrow(const char *className)
    : LevelObject(className)
    , m_currentPos{0.0f, 0.0f, 0.0f}
    , m_prevPos{0.0f, 0.0f, 0.0f}
    , m_quat20C{0.0f, 0.0f, 0.0f, 1.0f}
    , m_quat25C{0.0f, 0.0f, 0.0f, 1.0f}
    , m_quat26C{0.0f, 0.0f, 0.0f, 1.0f}
    , m_quat27C{0.0f, 0.0f, 0.0f, 1.0f}
    , m_field2D4(0)
    , m_isPooled(false)
    , m_centerOfMassPosCoeff(0.0f)
    , m_hitGroundOffset(0.0f)
    , m_hitVehicleOffset(0.0f)
    , m_arrowCapsulePenetrating(0.0f)
    , m_arrowMinBodyPenetrating(0.0f)
    , m_arrowVehiclePenetrating(0.0f)
    , m_bodyRelativeCorrection(0.0f)
    , m_vehicleAbsoluteCorrection(0.0f)
    , m_boundingBoxesBdaePath{reinterpret_cast<char *>(&dword_213B814)}
    , m_field310(0)
    , m_state(nullptr)
{
    std::memset(m_field1CC, 0, sizeof(m_field1CC));
    std::memset(&m_mat21C, 0, sizeof(m_mat21C));
    m_mat21C.m[0] = 1.0f;
    m_mat21C.m[5] = 1.0f;
    m_mat21C.m[10] = 1.0f;
    m_mat21C.m[15] = 1.0f;
    std::memset(m_field28C, 0, sizeof(m_field28C));
    std::memset(m_field2DC, 0, sizeof(m_field2DC));

    for (int i = 0; i < 16; ++i)
    {
        m_boundingBoxes[i].minEdge = G4Vec3f{FLT_MAX, FLT_MAX, FLT_MAX};
        m_boundingBoxes[i].maxEdge = G4Vec3f{-FLT_MAX, -FLT_MAX, -FLT_MAX};
    }
}

// Binary VA: 0x6235d0 (non-circular forwarder to TU04)
void Arrow::DeclareProperties()
{
    sub_6235D0(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x6531b0
void Arrow::PostLoadProperties()
{
}

// Binary VA: 0x61f6c0 (D1) / 0x621550 (D0), -12: 0x61f6b0 / 0x621540
Arrow::~Arrow()
{
    if (m_state != nullptr)
        opDelete(m_state);
    g4_std::string::Destroy(&m_boundingBoxesBdaePath);
}

// Binary VA: 0x653170
const void *Arrow::GetRtti() const
{
    return GetRttiStatic();
}

const void *Arrow::GetRttiStatic()
{
    return &dword_20D566C;
}

// Binary VA: 0x61fba0
void Arrow::Update(int32_t dt)
{
    if (GetGlitchSceneNode() != nullptr)
    {
        LevelObject::Update(dt);
        m_prevPos = m_currentPos;
        if (m_state != nullptr)
        {
            void *nextState = G4_VCALL<void *>(m_state, 0, dt);
            if (nextState != m_state)
            {
                if (m_state != nullptr)
                    opDelete(m_state);
                m_state = nextState;
                *reinterpret_cast<Arrow **>(reinterpret_cast<char *>(nextState) + 12) = this;
            }
        }
    }
}

// Binary VA: 0x653190
void Arrow::grabSceneNode(bool /*load*/)
{
}

// Binary VA: 0x6531a0
void Arrow::dropSceneNode()
{
}

// Binary VA: 0x6531c0
void Arrow::OnReturnToPool()
{
    hide(false);
    m_isPooled = true;
}

// Binary VA: 0x61f290
void Arrow::CopyFromTemplate(const Arrow *src)
{
    uint32_t *dstWords = reinterpret_cast<uint32_t *>(this);
    const uint32_t *srcWords = reinterpret_cast<const uint32_t *>(src);

    dstWords[16] = srcWords[16];
    dstWords[17] = srcWords[17];
    dstWords[42] = srcWords[42];
    g4_std::string::assign_str(dstWords + 43, srcWords + 43);
    dstWords[44] = srcWords[44];

    for (int i = 0; i < 10; ++i)
        m_field1CC[i] = src->m_field1CC[i];

    m_field2D4 = src->m_field2D4;
    m_isPooled = true;
    m_field2DC[0] = src->m_field2DC[0];
    m_field2DC[1] = src->m_field2DC[1];
    m_centerOfMassPosCoeff = src->m_centerOfMassPosCoeff;
    m_hitGroundOffset = src->m_hitGroundOffset;
    m_hitVehicleOffset = src->m_hitVehicleOffset;
    m_arrowCapsulePenetrating = src->m_arrowCapsulePenetrating;
    m_arrowMinBodyPenetrating = src->m_arrowMinBodyPenetrating;
    m_arrowVehiclePenetrating = src->m_arrowVehiclePenetrating;
    m_bodyRelativeCorrection = src->m_bodyRelativeCorrection;
    m_vehicleAbsoluteCorrection = src->m_vehicleAbsoluteCorrection;

    for (int i = 0; i < 16; ++i)
        m_boundingBoxes[i] = src->m_boundingBoxes[i];
}

// ============================================================================
// Cannonball
// ============================================================================

void Cannonball::VerifyLayout()
{
    static_assert(sizeof(G4VoxEmitterHandleFull) == 32, "G4VoxEmitterHandleFull size mismatch");
    static_assert(alignof(G4VoxEmitterHandleFull) == 4, "G4VoxEmitterHandleFull align mismatch");
    static_assert(sizeof(Cannonball) == 0x260, "Cannonball size mismatch");
    static_assert(alignof(Cannonball) == 4, "Cannonball align mismatch");
    static_assert(offsetof(Cannonball, m_physicsBody) == 0x1cc, "Cannonball::m_physicsBody");
    static_assert(offsetof(Cannonball, m_physicsFile) == 0x1d0, "Cannonball::m_physicsFile");
    static_assert(offsetof(Cannonball, m_emitter) == 0x1e4, "Cannonball::m_emitter");
    static_assert(offsetof(Cannonball, m_collisionEnergySoft) == 0x204, "Cannonball::m_collisionEnergySoft");
    static_assert(offsetof(Cannonball, m_soundSet) == 0x20c, "Cannonball::m_soundSet");
    static_assert(offsetof(Cannonball, m_collisionSoftSound) == 0x224, "Cannonball::m_collisionSoftSound");
    static_assert(offsetof(Cannonball, m_collisionHardSound) == 0x228, "Cannonball::m_collisionHardSound");
    static_assert(offsetof(Cannonball, m_timer) == 0x23c, "Cannonball::m_timer");
    static_assert(offsetof(Cannonball, m_useAbility) == 0x240, "Cannonball::m_useAbility");
    static_assert(offsetof(Cannonball, m_projectileOID) == 0x250, "Cannonball::m_projectileOID");
    static_assert(offsetof(Cannonball, m_aoeOuterRadius) == 0x25c, "Cannonball::m_aoeOuterRadius");
}

// Binary VA: 0x637360
Cannonball::Cannonball(const char *className)
    : LevelObject(className)
    , m_physicsBody(nullptr)
    , m_physicsFile{reinterpret_cast<char *>(&dword_213B814)}
    , m_restitution(0.0f)
    , m_friction(0.0f)
    , m_field1DC(0)
    , m_field1E0(0)
    , m_emitter{&off_208D8A8, -1, -1, {0, 0, 0, 0, 0}}
    , m_collisionEnergySoft(0.0f)
    , m_collisionEnergyHard(0.0f)
    , m_soundSet(-1)
    , m_mass(0.0f)
    , m_npcMass(0.0f)
    , m_elasticity(0.0f)
    , m_energyAbsorbtion(0.0f)
    , m_vfxMinEnergy(0.0f)
    , m_collisionSoftSound{reinterpret_cast<char *>(&dword_213B814)}
    , m_collisionHardSound{reinterpret_cast<char *>(&dword_213B814)}
    , m_maxAfterHitVelocity(0.0f)
    , m_speedReductionStep(0.0f)
    , m_afterHitVelocitySameness(0.0f)
    , m_field238(0)
    , m_timer(0)
    , m_useAbility(false)
    , m_force(0.0f)
    , m_physicsInnerRadius(0.0f)
    , m_physicsOuterRadius(0.0f)
    , m_projectileOID(0)
    , m_damage(0.0f)
    , m_aoeInnerRadius(0.0f)
    , m_aoeOuterRadius(0.0f)
{
}

// Binary VA: 0x623b20 (non-circular forwarder to TU04)
void Cannonball::DeclareProperties()
{
    sub_623B20(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x653220
void Cannonball::PostLoadProperties()
{
}

// Binary VA: 0x61f630 (D1) / 0x6215d0 (D0), -12: 0x61f620 / 0x6215c0
Cannonball::~Cannonball()
{
    g4_std::string::Destroy(&m_collisionHardSound);
    g4_std::string::Destroy(&m_collisionSoftSound);
    vox::EmitterHandle::Destroy(reinterpret_cast<vox::EmitterHandle::Self *>(&m_emitter));
    g4_std::string::Destroy(&m_physicsFile);
}

// Binary VA: 0x6531f0
const void *Cannonball::GetRtti() const
{
    return GetRttiStatic();
}

const void *Cannonball::GetRttiStatic()
{
    return &dword_20D5660;
}

// Binary VA: 0x643bb0 (g4r in recovered_vslots.c)
void Cannonball::Update(int32_t dt)
{
    g4r_643bb0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(this)), dt); // G4_PTR32
}

// Binary VA: 0x64bf30
void Cannonball::grabSceneNode(bool /*load*/)
{
    sub_64B050(static_cast<int>(reinterpret_cast<uintptr_t>(this))); // G4_PTR32
}

// Binary VA: 0x653210
void Cannonball::dropSceneNode()
{
}

// Binary VA: 0x653250
PhysicsBody *Cannonball::GetPhysicsBody() const
{
    return m_physicsBody;
}

// Binary VA: 0x653230
void Cannonball::OnReturnToPool()
{
    hide(false);
}

// Binary VA: 0x61f220
void Cannonball::CopyFromTemplate(const Cannonball *src)
{
    uint32_t *dstWords = reinterpret_cast<uint32_t *>(this);
    const uint32_t *srcWords = reinterpret_cast<const uint32_t *>(src);

    dstWords[16] = srcWords[16];
    dstWords[42] = srcWords[42];
    g4_std::string::assign_str(dstWords + 43, srcWords + 43);
    dstWords[44] = srcWords[44];
}

// === P3A_VTABLE_BIND_BEGIN (Slice 3A-8: Core Game & CoreStates) ===
#include "Core/Utils/G4VtableBind.h"
G4_BIND_VTABLE(off_204B688, _ZTV5Arrow, 8); // [ZTV] 0x204b688
G4_BIND_VTABLE(off_204B804, _ZTV5Arrow, 388); // [ZTV] 0x204b804
G4_BIND_VTABLE(off_204BA48, _ZTV10Cannonball, 8); // [ZTV] 0x204ba48
G4_BIND_VTABLE(off_204BBC4, _ZTV10Cannonball, 388); // [ZTV] 0x204bbc4
G4_BIND_VTABLE(off_2063FC8, _ZTV11CoverObject, 8); // [ZTV] 0x2063fc8
G4_BIND_VTABLE(off_206413C, _ZTV11CoverObject, 380); // [ZTV] 0x206413c
G4_BIND_VTABLE(off_2064168, _ZTV11Exoskeleton, 8); // [ZTV] 0x2064168
G4_BIND_VTABLE(off_20641AC, _ZTV11Exoskeleton, 76); // [ZTV] 0x20641ac
// Bound 8 in-TU GlobalSymbols off_XXXX aliases
// === P3A_VTABLE_BIND_END ===
